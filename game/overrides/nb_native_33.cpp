// nb_native_33.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// nico_setHorseBridleDoubleShort (0x1396fa0)
int32_t nico_setHorseBridleDoubleShort(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396fb0u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 0, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleLeftLong (0x1396fe0)
int32_t nico_setHorseBridleLeftLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396ff0u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 1, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleRightLong (0x1397020)
int32_t nico_setHorseBridleRightLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1397030u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 2, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleDoubleLong (0x1397060)
int32_t nico_setHorseBridleDoubleLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1397070u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 3, sp, x2);
    r_f0 = x2;
    return n3;
}

// gamecore_sub_013970F8 (0x13970f8)
int32_t gamecore_sub_013970F8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    return gStatUnloadHorseChara(n1, n2, n3, n4, sp);
}

// nico_resetHorseBridleTerminalParentPoint (0x1397528)
int32_t nico_resetHorseBridleTerminalParentPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139755cu);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n2 = at<int16_t>(p2 + 4);
    int32_t n3 = at<int32_t>(p2);
    if (n2 > 0)
    {
        uint32_t p3 = g::a_0146891c;
        int32_t n4 = g::u8_0146891c;
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            tick(8);
            SetClothSingleFixedChainLeafFixNodeOffset(n3, n4);
            tick(8);
            SetClothWorkDispFlag(p2, n5, at<int8_t>(n5 + g::a_01468920), 0, 0, 0, 0, fr);
            w1 = vu.hget(2);
            if (n5 + 1 >= n2)
                break;
            n3 += 144;
            n4 = at<uint8_t>(p3 + 1);
            p3 += 1;
            n5 += 1;
        }
    }
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13975ccu);
    const float x1 = g::f32_01468930;
    const int32_t n6 = at<int32_t>(p4 + 404);
    q128 q1 = g::q_01468930;
    at<q128>(fr + 128) = q1;
    at<float>(fr + 128) = fin(x1) - 0.0f;
    vu.hset(2, q1.hi);
    slot::SetGeometryPointerNodePosState(fr, n6, 0, g::a_001e0f40, fr + 128, xd, nd, 0x139760cu);
    at<float>(fr + 128) = fin(g::f32_01468930) + 0.0f;
    slot::SetGeometryPointerNodePosState(fr + 64, n6, 0, g::a_001e0f40, fr + 128, xd, nd, 0x1397630u);
    const uint64_t w2 = vu.hget(2);
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139763cu);
    const uint32_t p6 = at<int32_t>(p5 + 376);
    const int32_t n7 = at<int16_t>(p6 + 4);
    int32_t n8 = at<int32_t>(p6);
    if (n7 > 0)
    {
        int32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w2);
            tick(8);
            SetClothSingleFixedChainLeafFixGeometryPointer(n8, n10 == 0 ? fr + 64 : fr);
            if (n9 + 1 >= n7)
                break;
            n8 += 144;
            n10 = n9 + 1 & 1;
            n9 += 1;
        }
    }
    float x2{};
    const int32_t n11 = slot::ParentLayoutObj(n1, fr, fr, x2, nd, 0x1397688u);
    r_f0 = x2;
    return n11;
}

// nico_execHorseCloth (0x1397bf0)
int32_t nico_execHorseCloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 496;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1397c34u);
    slot::iosTransMatrixF(fr, at<int32_t>(p1 + 344) + 1472, 0.0f, 0.03999999f, 0.049999997f, fr, xd, nd, 0x1397c6cu);
    slot::iosMulRotMatrixXInt16(fr, fr, 2816, fr, xd, nd, 0x1397c7cu);
    const float x5 = vusub(0.0f, 1.0f);
    const float x6 = vumul(fin(at<float>(fr + 48)), x5);
    const float x7 = vumul(fin(at<float>(fr + 52)), x5);
    const float x8 = vumul(fin(at<float>(fr + 56)), x5);
    const float x9 = vusub(x4, x4);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x10 = asfloat((uint32_t)w3);
    const float x11 = asfloat((uint32_t)(w3 >> 32));
    const float x12 = asfloat((uint32_t)w6);
    const float x13 = asfloat((uint32_t)(w6 >> 32));
    const float x14 = asfloat((uint32_t)w4);
    const float x15 = asfloat((uint32_t)(w4 >> 32));
    const float x16 = asfloat((uint32_t)w7);
    const float x17 = asfloat((uint32_t)(w7 >> 32));
    const float x18 = asfloat((uint32_t)w5);
    const float x19 = asfloat((uint32_t)(w5 >> 32));
    const float x20 = asfloat((uint32_t)w8);
    const float x21 = asfloat((uint32_t)(w8 >> 32));
    const float x22 = vuadd(vuadd(vuadd(vumul(fin(x13), x6), vumul(fin(x17), x7)), vumul(fin(x21), x8)), vumul(1.0f, x9));
    at<float>(fr + 64) = x10;
    at<float>(fr + 68) = x11;
    at<float>(fr + 72) = x12;
    at<float>(fr + 76) = x13;
    at<float>(fr + 80) = x14;
    at<float>(fr + 84) = x15;
    at<float>(fr + 88) = x16;
    at<float>(fr + 92) = x17;
    at<float>(fr + 96) = x18;
    at<float>(fr + 100) = x19;
    at<float>(fr + 104) = x20;
    at<float>(fr + 108) = x21;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x10), x6), vumul(fin(x14), x7)), vumul(fin(x18), x8)), vumul(0.0f, x9));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x11), x6), vumul(fin(x15), x7)), vumul(fin(x19), x8)), vumul(0.0f, x9));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x12), x6), vumul(fin(x16), x7)), vumul(fin(x20), x8)), vumul(0.0f, x9));
    at<float>(fr + 124) = vuadd(vusub(x22, x22), 1.0f);
    at<float>(fr + 384) = 0.03999999f;
    const int32_t n3 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosTransMatrixF(fr + 128, n3 + 1408, 0.0f, -0.07999998f, 0.0f, fr, xd, nd, 0x1397d20u);
    slot::iosMulRotMatrixXInt16(fr + 128, fr + 128, 3840, fr, xd, nd, 0x1397d30u);
    const float x23 = vusub(0.0f, 1.0f);
    const float x24 = vumul(fin(at<float>(fr + 176)), x23);
    const float x25 = vumul(fin(at<float>(fr + 180)), x23);
    const float x26 = vumul(fin(at<float>(fr + 184)), x23);
    const float x27 = vusub(x9, x9);
    q128 q4 = at<q128>(fr + 128);
    q128 q5 = at<q128>(fr + 144);
    q128 q6 = at<q128>(fr + 160);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w15 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    const uint64_t w16 = q6.lo >> 32 | w10 >> 32 << 32;
    const uint64_t w17 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    const uint64_t w18 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x28 = asfloat((uint32_t)w12);
    const float x29 = asfloat((uint32_t)(w12 >> 32));
    const float x30 = asfloat((uint32_t)w15);
    const float x31 = asfloat((uint32_t)(w15 >> 32));
    const float x32 = asfloat((uint32_t)w13);
    const float x33 = asfloat((uint32_t)(w13 >> 32));
    const float x34 = asfloat((uint32_t)w16);
    const float x35 = asfloat((uint32_t)(w16 >> 32));
    const float x36 = asfloat((uint32_t)w14);
    const float x37 = asfloat((uint32_t)(w14 >> 32));
    const float x38 = asfloat((uint32_t)w17);
    const float x39 = asfloat((uint32_t)(w17 >> 32));
    const float x40 = vuadd(vuadd(vuadd(vumul(fin(x31), x24), vumul(fin(x35), x25)), vumul(fin(x39), x26)), vumul(1.0f, x27));
    at<float>(fr + 192) = x28;
    at<float>(fr + 196) = x29;
    at<float>(fr + 200) = x30;
    at<float>(fr + 204) = x31;
    at<float>(fr + 208) = x32;
    at<float>(fr + 212) = x33;
    at<float>(fr + 216) = x34;
    at<float>(fr + 220) = x35;
    at<float>(fr + 224) = x36;
    at<float>(fr + 228) = x37;
    at<float>(fr + 232) = x38;
    at<float>(fr + 236) = x39;
    at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x32), x25)), vumul(fin(x36), x26)), vumul(0.0f, x27));
    at<float>(fr + 244) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x33), x25)), vumul(fin(x37), x26)), vumul(0.0f, x27));
    at<float>(fr + 248) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x34), x25)), vumul(fin(x38), x26)), vumul(0.0f, x27));
    at<float>(fr + 252) = vuadd(vusub(x40, x40), 1.0f);
    at<float>(fr + 388) = 0.048399996f;
    const int32_t n4 = at<int32_t>(p1 + 344);
    vu.hset(8, w15);
    vu.hset(9, w16);
    vu.hset(10, w17);
    vu.hset(11, w18);
    vu.hset(12, w13);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w16);
    vu.hset(15, w18);
    slot::iosTransMatrixF(fr + 256, n4 + 64, 0.0f, 0.22999999f, 0.0f, fr, xd, nd, 0x1397de0u);
    slot::iosMulRotMatrixXInt16(fr + 256, fr + 256, -3072, fr, xd, nd, 0x1397df0u);
    const float x41 = vusub(0.0f, 1.0f);
    const float x42 = vumul(fin(at<float>(fr + 304)), x41);
    const float x43 = vumul(fin(at<float>(fr + 308)), x41);
    const float x44 = vumul(fin(at<float>(fr + 312)), x41);
    float x45 = vusub(x27, x27);
    q128 q7 = at<q128>(fr + 256);
    q128 q8 = at<q128>(fr + 272);
    q128 q9 = at<q128>(fr + 288);
    const uint64_t w19 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w20 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w21 = (uint64_t)(uint32_t)q7.lo | q8.lo << 32;
    uint64_t w22 = q7.lo >> 32 | q8.lo >> 32 << 32;
    const uint64_t w23 = (uint64_t)(uint32_t)q7.hi | q8.hi << 32;
    uint64_t w24 = q7.hi >> 32 | q8.hi >> 32 << 32;
    uint64_t w25 = (uint64_t)(uint32_t)q9.lo | w19 << 32;
    uint64_t w26 = q9.lo >> 32 | w19 >> 32 << 32;
    uint64_t w27 = (uint64_t)(uint32_t)q9.hi | w20 << 32;
    uint64_t w28 = q9.hi >> 32 | w20 >> 32 << 32;
    const float x46 = asfloat((uint32_t)w21);
    const float x47 = asfloat((uint32_t)(w21 >> 32));
    const float x48 = asfloat((uint32_t)w25);
    const float x49 = asfloat((uint32_t)(w25 >> 32));
    const float x50 = asfloat((uint32_t)w22);
    const float x51 = asfloat((uint32_t)(w22 >> 32));
    const float x52 = asfloat((uint32_t)w26);
    const float x53 = asfloat((uint32_t)(w26 >> 32));
    const float x54 = asfloat((uint32_t)w23);
    const float x55 = asfloat((uint32_t)(w23 >> 32));
    const float x56 = asfloat((uint32_t)w27);
    const float x57 = asfloat((uint32_t)(w27 >> 32));
    const float x58 = vuadd(vuadd(vuadd(vumul(fin(x49), x42), vumul(fin(x53), x43)), vumul(fin(x57), x44)), vumul(1.0f, x45));
    at<float>(fr + 320) = x46;
    at<float>(fr + 324) = x47;
    at<float>(fr + 328) = x48;
    at<float>(fr + 332) = x49;
    at<float>(fr + 336) = x50;
    at<float>(fr + 340) = x51;
    at<float>(fr + 344) = x52;
    at<float>(fr + 348) = x53;
    at<float>(fr + 352) = x54;
    at<float>(fr + 356) = x55;
    at<float>(fr + 360) = x56;
    at<float>(fr + 364) = x57;
    at<float>(fr + 368) = vuadd(vuadd(vuadd(vumul(fin(x46), x42), vumul(fin(x50), x43)), vumul(fin(x54), x44)), vumul(0.0f, x45));
    at<float>(fr + 372) = vuadd(vuadd(vuadd(vumul(fin(x47), x42), vumul(fin(x51), x43)), vumul(fin(x55), x44)), vumul(0.0f, x45));
    at<float>(fr + 376) = vuadd(vuadd(vuadd(vumul(fin(x48), x42), vumul(fin(x52), x43)), vumul(fin(x56), x44)), vumul(0.0f, x45));
    at<float>(fr + 380) = vuadd(vusub(x58, x58), 1.0f);
    at<float>(fr + 392) = 0.10889999f;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n5 = at<int16_t>(p2 + 4);
    int32_t n6 = at<int32_t>(p2);
    uint64_t w29{}, w30{};
    int32_t n7{};
    float x59{};
    if (n5 <= 0)
    {
        w29 = w26;
        w30 = w28;
        n7 = p2;
        x59 = 0.10889999f;
    }
    else
    {
        int32_t n8 = 0;
        w29 = w26;
        w30 = w28;
        for (;;)
        {
            tick(32);
            if (n8 >= 2)
            {
                vu.hset(8, w25);
                vu.hset(9, w26);
                vu.hset(10, w27);
                vu.hset(11, w28);
                vu.hset(12, w22);
                vu.hset(13, w24);
                vu.hset(14, w29);
                vu.hset(15, w30);
                vu.set(115, x45);
                slot::getClothDynamics(n6, p1, n2, g::a_013976b8, 0, x1, x2, fr, x59, nd, 0x1397ef0u);
                x45 = vu.get(115);
                w25 = vu.hget(8);
                w26 = vu.hget(9);
                w27 = vu.hget(10);
                w28 = vu.hget(11);
                w22 = vu.hget(12);
                w24 = vu.hget(13);
                w29 = vu.hget(14);
                w30 = vu.hget(15);
                n7 = (int32_t)(n8 + 1 < n5);
            }
            else
            {
                vu.hset(8, w25);
                vu.hset(9, w26);
                vu.hset(10, w27);
                vu.hset(11, w28);
                vu.hset(12, w22);
                vu.hset(13, w24);
                vu.hset(14, w29);
                vu.hset(15, w30);
                vu.set(115, x45);
                slot::getClothDynamics(n6, p1, n2, g::a_013978e8, fr, x1, x2, fr, x59, nd, 0x1397ec4u);
                x45 = vu.get(115);
                w25 = vu.hget(8);
                w26 = vu.hget(9);
                w27 = vu.hget(10);
                w28 = vu.hget(11);
                w22 = vu.hget(12);
                w24 = vu.hget(13);
                w29 = vu.hget(14);
                w30 = vu.hget(15);
                n7 = (int32_t)(n8 + 1 < n5);
            }
            if (n7 == 0)
                break;
            n8 += 1;
            n6 += 144;
        }
    }
    vu.hset(8, w25);
    vu.hset(9, w26);
    vu.hset(10, w27);
    vu.hset(11, w28);
    vu.hset(12, w22);
    vu.hset(13, w24);
    vu.hset(14, w29);
    vu.hset(15, w30);
    r_f0 = x59;
    return n7;
}

// gamecore_sub_01397F38 (0x1397f38)
int32_t gamecore_sub_01397F38(gptr<S7780> p1, gptr<S7781> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 32;
    const gptr<S9957> p3 = p1->p_0000;
    const gptr<S9958> p4 = p1->p_000c;
    const int32_t n1 = p3->i32_0004;
    const uint32_t p5 = p3->i32_0028;
    int32_t n2 = p3->i32_0008;
    const float x1 = fin(at<float>(p5 + 8));
    const float x2 = fin(at<float>(p5 + 4));
    if (n1 - 1 == -1)
    {
        vu.hset(2, w1);
        return n2;
    }
    uint32_t p6 = p4;
    int32_t n3 = n1 - 1;
    int32_t n4 = n2;
    for (;;)
    {
        int32_t n5 = at<int32_t>(p6 + 16);
        if (n2 - 2 != -1)
        {
            int32_t n6 = n2 - 2;
            for (;;)
            {
                const int32_t n7 = p2->i32_0120;
                if (n7 - 1 != -1)
                {
                    uint32_t p7 = p2;
                    int32_t n8 = n7 - 1;
                    for (;;)
                    {
                        const uint32_t p8 = n5 + 16;
                        const float x3 = fin(at<float>(p8));
                        const float x4 = fin(at<float>(p8 + 4));
                        const float x5 = fin(at<float>(p8 + 8));
                        const float x6 = fin(at<float>(p8 + 12));
                        const float x7 = at<float>(p7 + 68);
                        const float x8 = at<float>(p7 + 72);
                        const float x9 = at<float>(p7 + 76);
                        const float x10 = at<float>(p7 + 84);
                        const float x11 = at<float>(p7 + 88);
                        const float x12 = at<float>(p7 + 92);
                        const float x13 = at<float>(p7 + 100);
                        const float x14 = at<float>(p7 + 104);
                        const float x15 = at<float>(p7 + 108);
                        const float x16 = at<float>(p7 + 116);
                        const float x17 = at<float>(p7 + 120);
                        const float x18 = at<float>(p7 + 124);
                        const uint32_t p9 = fr;
                        at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 64)), x3), vumul(fin(at<float>(p7 + 80)), x4)), vumul(fin(at<float>(p7 + 96)), x5)), vumul(fin(at<float>(p7 + 112)), x6));
                        at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
                        at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
                        at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
                        const float x19 = fin(at<float>(fr + 8));
                        if (fin(at<float>(p7 + 132)) < x19 && x19 < 0.0f)
                        {
                            const uint32_t p10 = fr;
                            const float x20 = fin(at<float>(p10));
                            const float x21 = fin(at<float>(p10 + 4));
                            const float x22 = vumul(x21, x21);
                            w1 = (uint64_t)(uint32_t)asint(at<float>(p10 + 8)) | sx64(asint(at<float>(p10 + 12))) << 32;
                            const float x23 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x20, x20), x22)) | 0)));
                            const float x24 = fin(at<float>(p7 + 128));
                            if (x23 < x24)
                            {
                                const float x25 = fsqrt(fdiv(x24, x23));
                                const uint32_t p11 = fr;
                                const float x26 = at<float>(p11 + 4);
                                const float x27 = at<float>(p11 + 8);
                                const float x28 = at<float>(p11 + 12);
                                const uint32_t p12 = fr;
                                at<float>(p12) = vumul(fin(at<float>(p11)), x25);
                                at<float>(p12 + 4) = vumul(fin(x26), x25);
                                at<float>(p12 + 8) = x27;
                                at<float>(p12 + 12) = x28;
                                const uint32_t p13 = fr;
                                const float x29 = fin(at<float>(p13));
                                const float x30 = fin(at<float>(p13 + 4));
                                const float x31 = fin(at<float>(p13 + 8));
                                const float x32 = fin(at<float>(p13 + 12));
                                const float x33 = at<float>(p7 + 4);
                                const float x34 = at<float>(p7 + 8);
                                const float x35 = at<float>(p7 + 12);
                                const float x36 = at<float>(p7 + 20);
                                const float x37 = at<float>(p7 + 24);
                                const float x38 = at<float>(p7 + 28);
                                const float x39 = at<float>(p7 + 36);
                                const float x40 = at<float>(p7 + 40);
                                const float x41 = at<float>(p7 + 44);
                                const float x42 = at<float>(p7 + 52);
                                const float x43 = at<float>(p7 + 56);
                                const float x44 = at<float>(p7 + 60);
                                const uint32_t p14 = n5 + 16;
                                at<float>(p14) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7)), x29), vumul(fin(at<float>(p7 + 16)), x30)), vumul(fin(at<float>(p7 + 32)), x31)), vumul(fin(at<float>(p7 + 48)), x32));
                                at<float>(p14 + 4) = vuadd(vuadd(vuadd(vumul(fin(x33), x29), vumul(fin(x36), x30)), vumul(fin(x39), x31)), vumul(fin(x42), x32));
                                at<float>(p14 + 8) = vuadd(vuadd(vuadd(vumul(fin(x34), x29), vumul(fin(x37), x30)), vumul(fin(x40), x31)), vumul(fin(x43), x32));
                                at<float>(p14 + 12) = vuadd(vuadd(vuadd(vumul(fin(x35), x29), vumul(fin(x38), x30)), vumul(fin(x41), x31)), vumul(fin(x44), x32));
                            }
                        }
                        if (n8 - 1 == -1)
                            break;
                        p7 += 144;
                        n8 -= 1;
                    }
                }
                const uint32_t p15 = n5 + 16;
                const float x45 = at<float>(p15 + 12);
                const float x46 = at<float>(n5 + 12);
                const float x47 = vusub(fin(at<float>(p15)), fin(at<float>(n5)));
                const float x48 = vusub(fin(at<float>(p15 + 4)), fin(at<float>(n5 + 4)));
                const float x49 = vusub(fin(at<float>(p15 + 8)), fin(at<float>(n5 + 8)));
                const float x50 = vursqrt(1.0f, vuadd(vuadd(vumul(x47, x47), vumul(x48, x48)), vumul(x49, x49)));
                const uint32_t p16 = fr + 16;
                at<float>(p16) = x47;
                at<float>(p16 + 4) = x48;
                at<float>(p16 + 8) = x49;
                at<float>(p16 + 12) = vusub(fin(x45), fin(x46));
                if (x50 < x1)
                {
                    const float x51 = x2 * x50;
                    const float x52 = at<float>(n5 + 4);
                    const float x53 = at<float>(n5 + 8);
                    const float x54 = at<float>(n5 + 12);
                    const uint32_t p17 = fr + 16;
                    const float x55 = at<float>(p17 + 4);
                    const float x56 = at<float>(p17 + 8);
                    const uint32_t p18 = n5 + 16;
                    at<float>(p18) = vuadd(fin(at<float>(n5)), vumul(fin(at<float>(p17)), x51));
                    at<float>(p18 + 4) = vuadd(fin(x52), vumul(fin(x55), x51));
                    at<float>(p18 + 8) = vuadd(fin(x53), vumul(fin(x56), x51));
                    at<float>(p18 + 12) = x54;
                }
                if (n6 - 1 == -1)
                {
                    n4 = asint(x50);
                    break;
                }
                n5 += 16;
                n6 -= 1;
            }
        }
        if (n3 - 1 == -1)
        {
            n2 = n4;
            vu.hset(2, w1);
            return n2;
        }
        p6 += 24;
        n3 -= 1;
    }
}

// nico_execMinotaurC_Cloth (0x13980e8)
int32_t nico_execMinotaurC_Cloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 400;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139812cu);
    at<int32_t>(fr + 288) = 2;
    const float x5 = -0.0f;
    const float x6 = fin(at<float>(p1 + 144));
    slot::iosTransMatrixF(fr, at<int32_t>(p1 + 344), x6 * x5, x6 * -1.0999999f, x6 * 3.0f, fr, xd, nd, 0x1398174u);
    tick(8);
    iosMulRotMatrixYInt16(fr, fr, 0, fr);
    slot::iosMulRotMatrixXInt16(fr, fr, 0, fr, xd, nd, 0x1398194u);
    const float x7 = vusub(0.0f, 1.0f);
    const float x8 = vumul(fin(at<float>(fr + 48)), x7);
    const float x9 = vumul(fin(at<float>(fr + 52)), x7);
    const float x10 = vumul(fin(at<float>(fr + 56)), x7);
    const float x11 = vusub(x4, x4);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x12 = asfloat((uint32_t)w3);
    const float x13 = asfloat((uint32_t)(w3 >> 32));
    const float x14 = asfloat((uint32_t)w6);
    const float x15 = asfloat((uint32_t)(w6 >> 32));
    const float x16 = asfloat((uint32_t)w4);
    const float x17 = asfloat((uint32_t)(w4 >> 32));
    const float x18 = asfloat((uint32_t)w7);
    const float x19 = asfloat((uint32_t)(w7 >> 32));
    const float x20 = asfloat((uint32_t)w5);
    const float x21 = asfloat((uint32_t)(w5 >> 32));
    const float x22 = asfloat((uint32_t)w8);
    const float x23 = asfloat((uint32_t)(w8 >> 32));
    const float x24 = vuadd(vuadd(vuadd(vumul(fin(x15), x8), vumul(fin(x19), x9)), vumul(fin(x23), x10)), vumul(1.0f, x11));
    at<float>(fr + 64) = x12;
    at<float>(fr + 68) = x13;
    at<float>(fr + 72) = x14;
    at<float>(fr + 76) = x15;
    at<float>(fr + 80) = x16;
    at<float>(fr + 84) = x17;
    at<float>(fr + 88) = x18;
    at<float>(fr + 92) = x19;
    at<float>(fr + 96) = x20;
    at<float>(fr + 100) = x21;
    at<float>(fr + 104) = x22;
    at<float>(fr + 108) = x23;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x12), x8), vumul(fin(x16), x9)), vumul(fin(x20), x10)), vumul(0.0f, x11));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x13), x8), vumul(fin(x17), x9)), vumul(fin(x21), x10)), vumul(0.0f, x11));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x14), x8), vumul(fin(x18), x9)), vumul(fin(x22), x10)), vumul(0.0f, x11));
    at<float>(fr + 124) = vuadd(vusub(x24, x24), 1.0f);
    at<float>(fr + 132) = x6 * -5.0f;
    at<float>(fr + 128) = x6 * 36.0f * x6 * 0.25f;
    const float x25 = fin(at<float>(p1 + 144));
    const int32_t n3 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosTransMatrixF(fr + 144, n3 + 640, x25 * x5, x25 * -1.67f, x25 + x25, fr, xd, nd, 0x139826cu);
    tick(8);
    iosMulRotMatrixYInt16(fr + 144, fr + 144, 0, fr);
    slot::iosMulRotMatrixXInt16(fr + 144, fr + 144, 3640, fr, xd, nd, 0x139828cu);
    const float x26 = vusub(0.0f, 1.0f);
    const float x27 = vumul(fin(at<float>(fr + 192)), x26);
    const float x28 = vumul(fin(at<float>(fr + 196)), x26);
    const float x29 = vumul(fin(at<float>(fr + 200)), x26);
    float x30 = vusub(x11, x11);
    q128 q4 = at<q128>(fr + 144);
    q128 q5 = at<q128>(fr + 160);
    q128 q6 = at<q128>(fr + 176);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    uint64_t w15 = q4.hi >> 32 | q5.hi >> 32 << 32;
    uint64_t w16 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    uint64_t w17 = q6.lo >> 32 | w10 >> 32 << 32;
    uint64_t w18 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    uint64_t w19 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x31 = asfloat((uint32_t)w12);
    const float x32 = asfloat((uint32_t)(w12 >> 32));
    const float x33 = asfloat((uint32_t)w16);
    const float x34 = asfloat((uint32_t)(w16 >> 32));
    const float x35 = asfloat((uint32_t)w13);
    const float x36 = asfloat((uint32_t)(w13 >> 32));
    const float x37 = asfloat((uint32_t)w17);
    const float x38 = asfloat((uint32_t)(w17 >> 32));
    const float x39 = asfloat((uint32_t)w14);
    const float x40 = asfloat((uint32_t)(w14 >> 32));
    const float x41 = asfloat((uint32_t)w18);
    const float x42 = asfloat((uint32_t)(w18 >> 32));
    const float x43 = vuadd(vuadd(vuadd(vumul(fin(x34), x27), vumul(fin(x38), x28)), vumul(fin(x42), x29)), vumul(1.0f, x30));
    at<float>(fr + 208) = x31;
    at<float>(fr + 212) = x32;
    at<float>(fr + 216) = x33;
    at<float>(fr + 220) = x34;
    at<float>(fr + 224) = x35;
    at<float>(fr + 228) = x36;
    at<float>(fr + 232) = x37;
    at<float>(fr + 236) = x38;
    at<float>(fr + 240) = x39;
    at<float>(fr + 244) = x40;
    at<float>(fr + 248) = x41;
    at<float>(fr + 252) = x42;
    at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x30));
    at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x30));
    at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(0.0f, x30));
    at<float>(fr + 268) = vuadd(vusub(x43, x43), 1.0f);
    at<float>(fr + 276) = x25 * -5.0f;
    float x44 = x25 * 49.0f * x25 * 0.25f;
    at<float>(fr + 272) = x44;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    int32_t n4 = at<int16_t>(p2 + 4);
    uint32_t p3 = at<int32_t>(p2);
    uint64_t w20{}, w21{};
    int32_t n5{};
    if (n4 <= 0)
    {
        w20 = w17;
        w21 = w19;
        n5 = p2;
    }
    else
    {
        int32_t n6 = at<int32_t>(p3);
        uint64_t w22 = w17;
        uint64_t w23 = w19;
        for (;;)
        {
            tick(32);
            const int32_t n7 = at<int16_t>(n6);
            vu.hset(8, w16);
            vu.hset(9, w17);
            vu.hset(10, w18);
            vu.hset(11, w19);
            vu.hset(12, w13);
            vu.hset(13, w15);
            vu.hset(14, w22);
            vu.hset(15, w23);
            vu.set(115, x30);
            n5 = slot::getClothDynamics(p3, p1, n2, n7 != 0 ? (uint32_t)0 : g::a_01397f38, fr, x1, x2, fr, x44, nd, 0x1398370u);
            const float x45 = vu.get(115);
            const uint64_t w24 = vu.hget(8);
            const uint64_t w25 = vu.hget(9);
            const uint64_t w26 = vu.hget(10);
            const uint64_t w27 = vu.hget(11);
            const uint64_t w28 = vu.hget(12);
            const uint64_t w29 = vu.hget(13);
            w20 = vu.hget(14);
            w21 = vu.hget(15);
            if (n4 - 1 == 0)
            {
                w16 = w24;
                w17 = w25;
                w18 = w26;
                w19 = w27;
                w13 = w28;
                w15 = w29;
                break;
            }
            n6 = at<int32_t>(p3 + 144);
            p3 += 144;
            n4 -= 1;
            w16 = w24;
            w17 = w25;
            w18 = w26;
            w19 = w27;
            w13 = w28;
            w15 = w29;
            w22 = w20;
            w23 = w21;
            x30 = x45;
        }
    }
    vu.hset(8, w16);
    vu.hset(9, w17);
    vu.hset(10, w18);
    vu.hset(11, w19);
    vu.hset(12, w13);
    vu.hset(13, w15);
    vu.hset(14, w20);
    vu.hset(15, w21);
    r_f0 = x44;
    return n5;
}

// nico_execMinotaurA_Cloth (0x13983b0)
int32_t nico_execMinotaurA_Cloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 400;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13983f4u);
    at<int32_t>(fr + 288) = 2;
    const float x5 = -0.0f;
    const float x6 = fin(at<float>(p1 + 144));
    slot::iosTransMatrixF(fr, at<int32_t>(p1 + 344) + 576, x6 * x5, x6 * 0.0f, x6 + x6, fr, xd, nd, 0x139842cu);
    tick(8);
    iosMulRotMatrixYInt16(fr, fr, 0, fr);
    slot::iosMulRotMatrixXInt16(fr, fr, 0, fr, xd, nd, 0x139844cu);
    const float x7 = vusub(0.0f, 1.0f);
    const float x8 = vumul(fin(at<float>(fr + 48)), x7);
    const float x9 = vumul(fin(at<float>(fr + 52)), x7);
    const float x10 = vumul(fin(at<float>(fr + 56)), x7);
    const float x11 = vusub(x4, x4);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x12 = asfloat((uint32_t)w3);
    const float x13 = asfloat((uint32_t)(w3 >> 32));
    const float x14 = asfloat((uint32_t)w6);
    const float x15 = asfloat((uint32_t)(w6 >> 32));
    const float x16 = asfloat((uint32_t)w4);
    const float x17 = asfloat((uint32_t)(w4 >> 32));
    const float x18 = asfloat((uint32_t)w7);
    const float x19 = asfloat((uint32_t)(w7 >> 32));
    const float x20 = asfloat((uint32_t)w5);
    const float x21 = asfloat((uint32_t)(w5 >> 32));
    const float x22 = asfloat((uint32_t)w8);
    const float x23 = asfloat((uint32_t)(w8 >> 32));
    const float x24 = vuadd(vuadd(vuadd(vumul(fin(x15), x8), vumul(fin(x19), x9)), vumul(fin(x23), x10)), vumul(1.0f, x11));
    at<float>(fr + 64) = x12;
    at<float>(fr + 68) = x13;
    at<float>(fr + 72) = x14;
    at<float>(fr + 76) = x15;
    at<float>(fr + 80) = x16;
    at<float>(fr + 84) = x17;
    at<float>(fr + 88) = x18;
    at<float>(fr + 92) = x19;
    at<float>(fr + 96) = x20;
    at<float>(fr + 100) = x21;
    at<float>(fr + 104) = x22;
    at<float>(fr + 108) = x23;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x12), x8), vumul(fin(x16), x9)), vumul(fin(x20), x10)), vumul(0.0f, x11));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x13), x8), vumul(fin(x17), x9)), vumul(fin(x21), x10)), vumul(0.0f, x11));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x14), x8), vumul(fin(x18), x9)), vumul(fin(x22), x10)), vumul(0.0f, x11));
    at<float>(fr + 124) = vuadd(vusub(x24, x24), 1.0f);
    at<float>(fr + 132) = x6 * -6.0f;
    at<float>(fr + 128) = x6 * 20.25f * x6 * 0.25f;
    const float x25 = fin(at<float>(p1 + 144));
    const int32_t n3 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosTransMatrixF(fr + 144, n3 + 640, x25 * x5, x25 * -0.59999996f, x25 * 1.8f, fr, xd, nd, 0x1398530u);
    tick(8);
    iosMulRotMatrixYInt16(fr + 144, fr + 144, 0, fr);
    slot::iosMulRotMatrixXInt16(fr + 144, fr + 144, 3640, fr, xd, nd, 0x1398550u);
    const float x26 = vusub(0.0f, 1.0f);
    const float x27 = vumul(fin(at<float>(fr + 192)), x26);
    const float x28 = vumul(fin(at<float>(fr + 196)), x26);
    const float x29 = vumul(fin(at<float>(fr + 200)), x26);
    float x30 = vusub(x11, x11);
    q128 q4 = at<q128>(fr + 144);
    q128 q5 = at<q128>(fr + 160);
    q128 q6 = at<q128>(fr + 176);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    uint64_t w15 = q4.hi >> 32 | q5.hi >> 32 << 32;
    uint64_t w16 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    uint64_t w17 = q6.lo >> 32 | w10 >> 32 << 32;
    uint64_t w18 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    uint64_t w19 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x31 = asfloat((uint32_t)w12);
    const float x32 = asfloat((uint32_t)(w12 >> 32));
    const float x33 = asfloat((uint32_t)w16);
    const float x34 = asfloat((uint32_t)(w16 >> 32));
    const float x35 = asfloat((uint32_t)w13);
    const float x36 = asfloat((uint32_t)(w13 >> 32));
    const float x37 = asfloat((uint32_t)w17);
    const float x38 = asfloat((uint32_t)(w17 >> 32));
    const float x39 = asfloat((uint32_t)w14);
    const float x40 = asfloat((uint32_t)(w14 >> 32));
    const float x41 = asfloat((uint32_t)w18);
    const float x42 = asfloat((uint32_t)(w18 >> 32));
    const float x43 = vuadd(vuadd(vuadd(vumul(fin(x34), x27), vumul(fin(x38), x28)), vumul(fin(x42), x29)), vumul(1.0f, x30));
    at<float>(fr + 208) = x31;
    at<float>(fr + 212) = x32;
    at<float>(fr + 216) = x33;
    at<float>(fr + 220) = x34;
    at<float>(fr + 224) = x35;
    at<float>(fr + 228) = x36;
    at<float>(fr + 232) = x37;
    at<float>(fr + 236) = x38;
    at<float>(fr + 240) = x39;
    at<float>(fr + 244) = x40;
    at<float>(fr + 248) = x41;
    at<float>(fr + 252) = x42;
    at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x30));
    at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x30));
    at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(0.0f, x30));
    at<float>(fr + 268) = vuadd(vusub(x43, x43), 1.0f);
    at<float>(fr + 276) = x25 * -6.0f;
    float x44 = x25 * 31.359999f * x25 * 0.25f;
    at<float>(fr + 272) = x44;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    int32_t n4 = at<int16_t>(p2 + 4);
    uint32_t p3 = at<int32_t>(p2);
    uint64_t w20{}, w21{};
    int32_t n5{};
    if (n4 <= 0)
    {
        w20 = w17;
        w21 = w19;
        n5 = p2;
    }
    else
    {
        int32_t n6 = at<int32_t>(p3);
        uint64_t w22 = w17;
        uint64_t w23 = w19;
        for (;;)
        {
            tick(32);
            const int32_t n7 = at<int16_t>(n6);
            vu.hset(8, w16);
            vu.hset(9, w17);
            vu.hset(10, w18);
            vu.hset(11, w19);
            vu.hset(12, w13);
            vu.hset(13, w15);
            vu.hset(14, w22);
            vu.hset(15, w23);
            vu.set(115, x30);
            n5 = slot::getClothDynamics(p3, p1, n2, n7 != 0 ? (uint32_t)0 : g::a_01397f38, fr, x1, x2, fr, x44, nd, 0x1398638u);
            const float x45 = vu.get(115);
            const uint64_t w24 = vu.hget(8);
            const uint64_t w25 = vu.hget(9);
            const uint64_t w26 = vu.hget(10);
            const uint64_t w27 = vu.hget(11);
            const uint64_t w28 = vu.hget(12);
            const uint64_t w29 = vu.hget(13);
            w20 = vu.hget(14);
            w21 = vu.hget(15);
            if (n4 - 1 == 0)
            {
                w16 = w24;
                w17 = w25;
                w18 = w26;
                w19 = w27;
                w13 = w28;
                w15 = w29;
                break;
            }
            n6 = at<int32_t>(p3 + 144);
            p3 += 144;
            n4 -= 1;
            w16 = w24;
            w17 = w25;
            w18 = w26;
            w19 = w27;
            w13 = w28;
            w15 = w29;
            w22 = w20;
            w23 = w21;
            x30 = x45;
        }
    }
    vu.hset(8, w16);
    vu.hset(9, w17);
    vu.hset(10, w18);
    vu.hset(11, w19);
    vu.hset(12, w13);
    vu.hset(13, w15);
    vu.hset(14, w20);
    vu.hset(15, w21);
    r_f0 = x44;
    return n5;
}

// gamecore_sub_01398678 (0x1398678)
int32_t gamecore_sub_01398678(gptr<S7782> p1, uint32_t p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    const gptr<S9959> p3 = p1->p_0000;
    const gptr<S9960> p4 = p1->p_000c;
    const int32_t n1 = p3->i32_0004;
    const uint32_t p5 = p3->i32_0028;
    int32_t n2 = p3->i32_0008;
    const float x1 = fin(at<float>(p5 + 8));
    const float x2 = fin(at<float>(p5 + 4));
    if (n1 - 1 == -1)
    {
        vu.hset(2, w1);
        return n2;
    }
    uint32_t p6 = p4;
    int32_t n3 = n1 - 1;
    int32_t n4 = n2;
    for (;;)
    {
        const int32_t n5 = at<int32_t>(p6 + 16);
        if (n2 - 2 != -1)
        {
            uint32_t p7 = n5;
            int32_t n6 = n2 - 2;
            for (;;)
            {
                const float x3 = at<float>(p7 + 28);
                const float x4 = at<float>(p7 + 12);
                const float x5 = vusub(fin(at<float>(p7 + 16)), fin(at<float>(p7)));
                const float x6 = vusub(fin(at<float>(p7 + 20)), fin(at<float>(p7 + 4)));
                const float x7 = vusub(fin(at<float>(p7 + 24)), fin(at<float>(p7 + 8)));
                const float x8 = vursqrt(1.0f, vuadd(vuadd(vumul(x5, x5), vumul(x6, x6)), vumul(x7, x7)));
                const uint32_t p8 = fr;
                at<float>(p8) = x5;
                at<float>(p8 + 4) = x6;
                at<float>(p8 + 8) = x7;
                at<float>(p8 + 12) = vusub(fin(x3), fin(x4));
                int32_t n7{};
                if (x8 >= x1)
                    n7 = at<int32_t>(p2 + 288);
                else
                {
                    const float x9 = x2 * x8;
                    const float x10 = at<float>(p7 + 4);
                    const float x11 = at<float>(p7 + 8);
                    const float x12 = at<float>(p7 + 12);
                    const uint32_t p9 = fr;
                    const float x13 = at<float>(p9 + 4);
                    const float x14 = at<float>(p9 + 8);
                    at<float>(p7 + 16) = vuadd(fin(at<float>(p7)), vumul(fin(at<float>(p9)), x9));
                    at<float>(p7 + 20) = vuadd(fin(x10), vumul(fin(x13), x9));
                    at<float>(p7 + 24) = vuadd(fin(x11), vumul(fin(x14), x9));
                    at<float>(p7 + 28) = x12;
                    n7 = at<int32_t>(p2 + 288);
                }
                if (n7 - 1 != -1)
                {
                    uint32_t p10 = p2;
                    int32_t n8 = n7 - 1;
                    for (;;)
                    {
                        const uint32_t p11 = p7 + 16;
                        const float x15 = fin(at<float>(p11));
                        const float x16 = fin(at<float>(p11 + 4));
                        const float x17 = fin(at<float>(p11 + 8));
                        const float x18 = fin(at<float>(p11 + 12));
                        const float x19 = at<float>(p10 + 68);
                        const float x20 = at<float>(p10 + 72);
                        const float x21 = at<float>(p10 + 76);
                        const float x22 = at<float>(p10 + 84);
                        const float x23 = at<float>(p10 + 88);
                        const float x24 = at<float>(p10 + 92);
                        const float x25 = at<float>(p10 + 100);
                        const float x26 = at<float>(p10 + 104);
                        const float x27 = at<float>(p10 + 108);
                        const float x28 = at<float>(p10 + 116);
                        const float x29 = at<float>(p10 + 120);
                        const float x30 = at<float>(p10 + 124);
                        const uint32_t p12 = fr + 16;
                        at<float>(p12) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 64)), x15), vumul(fin(at<float>(p10 + 80)), x16)), vumul(fin(at<float>(p10 + 96)), x17)), vumul(fin(at<float>(p10 + 112)), x18));
                        at<float>(p12 + 4) = vuadd(vuadd(vuadd(vumul(fin(x19), x15), vumul(fin(x22), x16)), vumul(fin(x25), x17)), vumul(fin(x28), x18));
                        at<float>(p12 + 8) = vuadd(vuadd(vuadd(vumul(fin(x20), x15), vumul(fin(x23), x16)), vumul(fin(x26), x17)), vumul(fin(x29), x18));
                        at<float>(p12 + 12) = vuadd(vuadd(vuadd(vumul(fin(x21), x15), vumul(fin(x24), x16)), vumul(fin(x27), x17)), vumul(fin(x30), x18));
                        const float x31 = fin(at<float>(fr + 24));
                        if (fin(at<float>(p10 + 132)) < x31 && x31 < 0.0f)
                        {
                            const uint32_t p13 = fr + 16;
                            const float x32 = fin(at<float>(p13));
                            const float x33 = fin(at<float>(p13 + 4));
                            const float x34 = vumul(x33, x33);
                            w1 = (uint64_t)(uint32_t)asint(at<float>(p13 + 8)) | sx64(asint(at<float>(p13 + 12))) << 32;
                            const float x35 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x32, x32), x34)) | 0)));
                            const float x36 = fin(at<float>(p10 + 128));
                            if (x35 < x36)
                            {
                                const float x37 = fsqrt(fdiv(x36, x35));
                                const uint32_t p14 = fr + 16;
                                const float x38 = at<float>(p14 + 4);
                                const float x39 = at<float>(p14 + 8);
                                const float x40 = at<float>(p14 + 12);
                                const uint32_t p15 = fr + 16;
                                at<float>(p15) = vumul(fin(at<float>(p14)), x37);
                                at<float>(p15 + 4) = vumul(fin(x38), x37);
                                at<float>(p15 + 8) = x39;
                                at<float>(p15 + 12) = x40;
                                const uint32_t p16 = fr + 16;
                                const float x41 = fin(at<float>(p16));
                                const float x42 = fin(at<float>(p16 + 4));
                                const float x43 = fin(at<float>(p16 + 8));
                                const float x44 = fin(at<float>(p16 + 12));
                                const float x45 = at<float>(p10 + 4);
                                const float x46 = at<float>(p10 + 8);
                                const float x47 = at<float>(p10 + 12);
                                const float x48 = at<float>(p10 + 20);
                                const float x49 = at<float>(p10 + 24);
                                const float x50 = at<float>(p10 + 28);
                                const float x51 = at<float>(p10 + 36);
                                const float x52 = at<float>(p10 + 40);
                                const float x53 = at<float>(p10 + 44);
                                const float x54 = at<float>(p10 + 52);
                                const float x55 = at<float>(p10 + 56);
                                const float x56 = at<float>(p10 + 60);
                                const uint32_t p17 = p7 + 16;
                                at<float>(p17) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x41), vumul(fin(at<float>(p10 + 16)), x42)), vumul(fin(at<float>(p10 + 32)), x43)), vumul(fin(at<float>(p10 + 48)), x44));
                                at<float>(p17 + 4) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
                                at<float>(p17 + 8) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
                                at<float>(p17 + 12) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
                            }
                        }
                        if (n8 - 1 == -1)
                            break;
                        p10 += 144;
                        n8 -= 1;
                    }
                }
                const uint32_t p18 = p7 + 16;
                const float x57 = at<float>(p18 + 12);
                const float x58 = at<float>(p7 + 12);
                const float x59 = vusub(fin(at<float>(p18)), fin(at<float>(p7)));
                const float x60 = vusub(fin(at<float>(p18 + 4)), fin(at<float>(p7 + 4)));
                const float x61 = vusub(fin(at<float>(p18 + 8)), fin(at<float>(p7 + 8)));
                const float x62 = vursqrt(1.0f, vuadd(vuadd(vumul(x59, x59), vumul(x60, x60)), vumul(x61, x61)));
                const uint32_t p19 = fr + 16;
                at<float>(p19) = x59;
                at<float>(p19 + 4) = x60;
                at<float>(p19 + 8) = x61;
                at<float>(p19 + 12) = vusub(fin(x57), fin(x58));
                if (x62 < x1)
                {
                    const float x63 = x2 * x62;
                    const float x64 = at<float>(p7 + 4);
                    const float x65 = at<float>(p7 + 8);
                    const float x66 = at<float>(p7 + 12);
                    const uint32_t p20 = fr + 16;
                    const float x67 = at<float>(p20 + 4);
                    const float x68 = at<float>(p20 + 8);
                    const uint32_t p21 = p7 + 16;
                    at<float>(p21) = vuadd(fin(at<float>(p7)), vumul(fin(at<float>(p20)), x63));
                    at<float>(p21 + 4) = vuadd(fin(x64), vumul(fin(x67), x63));
                    at<float>(p21 + 8) = vuadd(fin(x65), vumul(fin(x68), x63));
                    at<float>(p21 + 12) = x66;
                }
                if (n6 - 1 == -1)
                {
                    n4 = asint(x62);
                    break;
                }
                p7 += 16;
                n6 -= 1;
            }
        }
        if (n3 - 1 == -1)
        {
            n2 = n4;
            vu.hset(2, w1);
            return n2;
        }
        p6 += 24;
        n3 -= 1;
    }
}

// nico_execGuardACloth (0x1398888)
int32_t nico_execGuardACloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(15));
    float x3 = vu.get(115);
    const uint32_t fr = sp - 400;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13988c8u);
    at<int32_t>(fr + 288) = -1;
    int32_t n3{};
    if (at<int32_t>(p1 + 292) == 0)
        n3 = at<int32_t>(fr + 288);
    else
    {
        const int32_t n4 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x13988e8u);
        if (n4 == 0)
            n3 = at<int32_t>(fr + 288);
        else
        {
            const uint32_t p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13988f8u);
            at<int32_t>(fr + 288) = 2;
            const float x5 = fin(at<float>(p2 + 144));
            slot::iosTransMatrixF(fr, at<int32_t>(p2 + 344) + 768, x5 * 0.14999999f, x5 * 0.088f, x5 * 0.036f, fr, xd, nd, 0x139894cu);
            tick(8);
            iosMulRotMatrixYInt16(fr, fr, 16384, fr);
            slot::iosMulRotMatrixXInt16(fr, fr, 0, fr, xd, nd, 0x139896cu);
            const float x6 = vusub(0.0f, 1.0f);
            const float x7 = vumul(fin(at<float>(fr + 48)), x6);
            const float x8 = vumul(fin(at<float>(fr + 52)), x6);
            const float x9 = vumul(fin(at<float>(fr + 56)), x6);
            const float x10 = vusub(x4, x4);
            q128 q1 = at<q128>(fr);
            q128 q2 = at<q128>(fr + 16);
            q128 q3 = at<q128>(fr + 32);
            const uint64_t w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
            const uint64_t w12 = q1.lo >> 32 | q2.lo >> 32 << 32;
            const uint64_t w13 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
            const uint64_t w14 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
            const uint64_t w15 = q3.lo >> 32 | w9 >> 32 << 32;
            const uint64_t w16 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
            const uint64_t w17 = q3.hi >> 32 | w10 >> 32 << 32;
            const float x11 = asfloat((uint32_t)w11);
            const float x12 = asfloat((uint32_t)(w11 >> 32));
            const float x13 = asfloat((uint32_t)w14);
            const float x14 = asfloat((uint32_t)(w14 >> 32));
            const float x15 = asfloat((uint32_t)w12);
            const float x16 = asfloat((uint32_t)(w12 >> 32));
            const float x17 = asfloat((uint32_t)w15);
            const float x18 = asfloat((uint32_t)(w15 >> 32));
            const float x19 = asfloat((uint32_t)w13);
            const float x20 = asfloat((uint32_t)(w13 >> 32));
            const float x21 = asfloat((uint32_t)w16);
            const float x22 = asfloat((uint32_t)(w16 >> 32));
            const float x23 = vuadd(vuadd(vuadd(vumul(fin(x14), x7), vumul(fin(x18), x8)), vumul(fin(x22), x9)), vumul(1.0f, x10));
            at<float>(fr + 64) = x11;
            at<float>(fr + 68) = x12;
            at<float>(fr + 72) = x13;
            at<float>(fr + 76) = x14;
            at<float>(fr + 80) = x15;
            at<float>(fr + 84) = x16;
            at<float>(fr + 88) = x17;
            at<float>(fr + 92) = x18;
            at<float>(fr + 96) = x19;
            at<float>(fr + 100) = x20;
            at<float>(fr + 104) = x21;
            at<float>(fr + 108) = x22;
            at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x11), x7), vumul(fin(x15), x8)), vumul(fin(x19), x9)), vumul(0.0f, x10));
            at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x12), x7), vumul(fin(x16), x8)), vumul(fin(x20), x9)), vumul(0.0f, x10));
            at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x13), x7), vumul(fin(x17), x8)), vumul(fin(x21), x9)), vumul(0.0f, x10));
            at<float>(fr + 124) = vuadd(vusub(x23, x23), 1.0f);
            at<float>(fr + 132) = x5 * -0.29999998f;
            at<float>(fr + 128) = x5 * 0.08999999f * x5 * 0.25f;
            const float x24 = fin(at<float>(p2 + 144));
            const int32_t n5 = at<int32_t>(p2 + 344);
            const float x25 = x24 * 0.25f;
            vu.hset(8, w14);
            vu.hset(9, w15);
            vu.hset(10, w16);
            vu.hset(11, w17);
            vu.hset(12, w12);
            vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
            vu.hset(14, w15);
            vu.hset(15, w17);
            slot::iosTransMatrixF(fr + 144, n5 + 640, x25, x24 * 0.12f, x24 * -0.17999999f, fr, xd, nd, 0x1398a5cu);
            tick(8);
            iosMulRotMatrixYInt16(fr + 144, fr + 144, 16384, fr);
            slot::iosMulRotMatrixXInt16(fr + 144, fr + 144, 0, fr, xd, nd, 0x1398a7cu);
            const float x26 = vusub(0.0f, 1.0f);
            const float x27 = vumul(fin(at<float>(fr + 192)), x26);
            const float x28 = vumul(fin(at<float>(fr + 196)), x26);
            const float x29 = vumul(fin(at<float>(fr + 200)), x26);
            x3 = vusub(x10, x10);
            q128 q4 = at<q128>(fr + 144);
            q128 q5 = at<q128>(fr + 160);
            q128 q6 = at<q128>(fr + 176);
            const uint64_t w18 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w19 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w20 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
            w5 = q4.lo >> 32 | q5.lo >> 32 << 32;
            const uint64_t w21 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
            w1 = (uint64_t)(uint32_t)q6.lo | w18 << 32;
            w2 = q6.lo >> 32 | w18 >> 32 << 32;
            w3 = (uint64_t)(uint32_t)q6.hi | w19 << 32;
            w4 = q6.hi >> 32 | w19 >> 32 << 32;
            const float x30 = asfloat((uint32_t)w20);
            const float x31 = asfloat((uint32_t)(w20 >> 32));
            const float x32 = asfloat((uint32_t)w1);
            const float x33 = asfloat((uint32_t)(w1 >> 32));
            const float x34 = asfloat((uint32_t)w5);
            const float x35 = asfloat((uint32_t)(w5 >> 32));
            const float x36 = asfloat((uint32_t)w2);
            const float x37 = asfloat((uint32_t)(w2 >> 32));
            const float x38 = asfloat((uint32_t)w21);
            const float x39 = asfloat((uint32_t)(w21 >> 32));
            const float x40 = asfloat((uint32_t)w3);
            const float x41 = asfloat((uint32_t)(w3 >> 32));
            const float x42 = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(1.0f, x3));
            at<float>(fr + 208) = x30;
            at<float>(fr + 212) = x31;
            at<float>(fr + 216) = x32;
            at<float>(fr + 220) = x33;
            at<float>(fr + 224) = x34;
            at<float>(fr + 228) = x35;
            at<float>(fr + 232) = x36;
            at<float>(fr + 236) = x37;
            at<float>(fr + 240) = x38;
            at<float>(fr + 244) = x39;
            at<float>(fr + 248) = x40;
            at<float>(fr + 252) = x41;
            at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x30), x27), vumul(fin(x34), x28)), vumul(fin(x38), x29)), vumul(0.0f, x3));
            at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x3));
            at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x3));
            at<float>(fr + 268) = vuadd(vusub(x42, x42), 1.0f);
            at<float>(fr + 276) = x24 * -0.5f;
            at<float>(fr + 272) = x25 * x24 * 0.25f;
            n3 = at<int32_t>(fr + 288);
            w6 = q4.hi >> 32 | q5.hi >> 32 << 32;
            w7 = w2;
            w8 = w4;
        }
    }
    if (n3 >= 0)
    {
        const uint32_t p3 = at<int32_t>(p1 + 376);
        int32_t n6 = at<int16_t>(p3 + 4);
        int32_t n7 = at<int32_t>(p3);
        if (n6 <= 0)
            n3 = p3;
        else
        {
            int32_t n8 = n7;
            uint64_t w22{}, w23{}, w24{}, w25{}, w26{}, w27{}, w28{}, w29{};
            for (;;)
            {
                tick(32);
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w7);
                vu.hset(15, w8);
                vu.set(115, x3);
                n3 = slot::getClothDynamics(n8, p1, n2, g::a_01398678, fr, x1, x2, fr, xd, nd, 0x1398b5cu);
                const float x43 = vu.get(115);
                w22 = vu.hget(8);
                w23 = vu.hget(9);
                w24 = vu.hget(10);
                w25 = vu.hget(11);
                w26 = vu.hget(12);
                w27 = vu.hget(13);
                w28 = vu.hget(14);
                w29 = vu.hget(15);
                if (n6 - 1 == 0)
                    break;
                n6 -= 1;
                w1 = w22;
                w2 = w23;
                w3 = w24;
                w4 = w25;
                w5 = w26;
                w6 = w27;
                w7 = w28;
                w8 = w29;
                x3 = x43;
                n8 = n7 + 144;
                n7 += 144;
            }
            w1 = w22;
            w2 = w23;
            w3 = w24;
            w4 = w25;
            w5 = w26;
            w6 = w27;
            w7 = w28;
            w8 = w29;
        }
    }
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    return n3;
}

// nico_setHorseBridleType (0x1398b98)
int32_t nico_setHorseBridleType(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = n2 << 2;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1398bd4u);
    const uint32_t p3 = at<int32_t>(p2 + 376);
    const int32_t n3 = at<int16_t>(p3 + 4);
    int32_t n4 = at<int32_t>(p3);
    if (n3 <= 0)
    {
        r_f0 = x1;
        return p2;
    }
    uint32_t p4 = p1 + g::a_01468910;
    int32_t n6 = at<uint8_t>(p1 + 21399824);
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        SetClothSingleFixedChainLeafFixNodeOffset(n4, n6);
        tick(8);
        x1 = SetClothWorkDispFlag(p3, n7, at<int8_t>(n7 + g::a_01468920), 0, 0, 0, 0, fr);
        const bool b1 = n7 + 1 < n3;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n4 += 144;
        n6 = at<uint8_t>(p4 + 1);
        p4 += 1;
        n7 += 1;
    }
}

// nico_setHorseBridleTerminalParentPoint (0x1398c48)
int32_t nico_setHorseBridleTerminalParentPoint(int32_t n1, int32_t n2, int32_t n3, gptr<S7783> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    q128 q1 = p1->q_0000;
    at<q128>(fr + 128) = q1;
    at<float>(fr + 128) = fin(x3) - x2;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, fr + 128, xd, nd, 0x1398cb4u);
    at<float>(fr + 128) = fin(p1->f32_0000) + x2;
    slot::SetGeometryPointerNodePosState(fr + 64, n2, n3, g::a_001e0f40, fr + 128, xd, nd, 0x1398ce0u);
    const uint64_t w1 = vu.hget(2);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398cecu);
    const uint32_t p3 = at<int32_t>(p2 + 376);
    const int32_t n4 = at<int16_t>(p3 + 4);
    int32_t n5 = at<int32_t>(p3);
    if (n4 > 0)
    {
        int32_t n6 = 0;
        int32_t n7 = 0;
        for (;;)
        {
            vu.hset(2, w1);
            SetClothSingleFixedChainLeafFixGeometryPointer(n5, n7 == 0 ? fr + 64 : fr);
            if (n6 + 1 >= n4)
                break;
            n5 += 144;
            n7 = n6 + 1 & 1;
            n6 += 1;
        }
    }
    float x4{};
    const int32_t n8 = slot::ParentLayoutObj(n1, fr, fr, x4, nd, 0x1398d30u);
    r_f0 = x4;
    return n8;
}

// nico_setHorseBridleTerminalParentPointIndep (0x1398d60)
int32_t nico_setHorseBridleTerminalParentPointIndep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, n4, xd, nd, 0x1398da8u);
    slot::SetGeometryPointerNodePosState(fr + 64, n2, n5, g::a_001e0f40, n6, xd, nd, 0x1398dc4u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398dd0u);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n7 = at<int16_t>(p2 + 4);
    int32_t n8 = at<int32_t>(p2);
    if (n7 > 0)
    {
        int32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            SetClothSingleFixedChainLeafFixGeometryPointer(n8, n10 == 0 ? fr + 64 : fr);
            if (n9 + 1 >= n7)
                break;
            n8 += 144;
            n10 = n9 + 1 & 1;
            n9 += 1;
        }
    }
    float x1{};
    const int32_t n11 = slot::ParentLayoutObj(n1, fr, fr, x1, nd, 0x1398e18u);
    r_f0 = x1;
    return n11;
}

// nico_execHorseBriddle (0x1398e40)
int32_t nico_execHorseBriddle(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 256;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398e8cu);
    slot::iosTransMatrixF(fr, at<int32_t>(p1 + 344) + 64, 0.0f, 0.22999999f, 0.0f, fr, xd, nd, 0x1398eb4u);
    float x5{};
    slot::iosMulRotMatrixXInt16(fr, fr, -2048, fr, x5, nd, 0x1398ec4u);
    const float x6 = vusub(0.0f, 1.0f);
    const float x7 = vumul(fin(at<float>(fr + 48)), x6);
    const float x8 = vumul(fin(at<float>(fr + 52)), x6);
    const float x9 = vumul(fin(at<float>(fr + 56)), x6);
    float x10 = vusub(x4, x4);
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
    const float x11 = asfloat((uint32_t)w3);
    const float x12 = asfloat((uint32_t)(w3 >> 32));
    const float x13 = asfloat((uint32_t)w7);
    const float x14 = asfloat((uint32_t)(w7 >> 32));
    const float x15 = asfloat((uint32_t)w4);
    const float x16 = asfloat((uint32_t)(w4 >> 32));
    const float x17 = asfloat((uint32_t)w8);
    const float x18 = asfloat((uint32_t)(w8 >> 32));
    const float x19 = asfloat((uint32_t)w5);
    const float x20 = asfloat((uint32_t)(w5 >> 32));
    const float x21 = asfloat((uint32_t)w9);
    const float x22 = asfloat((uint32_t)(w9 >> 32));
    const float x23 = vuadd(vuadd(vuadd(vumul(fin(x14), x7), vumul(fin(x18), x8)), vumul(fin(x22), x9)), vumul(1.0f, x10));
    at<float>(fr + 64) = x11;
    at<float>(fr + 68) = x12;
    at<float>(fr + 72) = x13;
    at<float>(fr + 76) = x14;
    at<float>(fr + 80) = x15;
    at<float>(fr + 84) = x16;
    at<float>(fr + 88) = x17;
    at<float>(fr + 92) = x18;
    at<float>(fr + 96) = x19;
    at<float>(fr + 100) = x20;
    at<float>(fr + 104) = x21;
    at<float>(fr + 108) = x22;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x11), x7), vumul(fin(x15), x8)), vumul(fin(x19), x9)), vumul(0.0f, x10));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x12), x7), vumul(fin(x16), x8)), vumul(fin(x20), x9)), vumul(0.0f, x10));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x13), x7), vumul(fin(x17), x8)), vumul(fin(x21), x9)), vumul(0.0f, x10));
    at<float>(fr + 124) = vuadd(vusub(x23, x23), 1.0f);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n3 = at<int16_t>(p2 + 4);
    int32_t n4 = at<int32_t>(p2);
    uint64_t w11{}, w12{};
    int32_t n5{};
    if (n3 <= 0)
    {
        w11 = w8;
        w12 = w10;
        n5 = fr + 64;
    }
    else
    {
        n5 = 0;
        int32_t n6 = 0;
        w11 = w8;
        w12 = w10;
        for (;;)
        {
            tick(32);
            if (n5 != 0)
            {
                at<float>(fr + 128) = 0.01f;
                at<int32_t>(fr + 136) = 1;
            }
            else
            {
                at<float>(fr + 128) = -0.01f;
                at<int32_t>(fr + 136) = -1;
            }
            at<float>(fr + 132) = -0.59999996f;
            vu.hset(8, w7);
            vu.hset(9, w8);
            vu.hset(10, w9);
            vu.hset(11, w10);
            vu.hset(12, w4);
            vu.hset(13, w6);
            vu.hset(14, w11);
            vu.hset(15, w12);
            vu.set(115, x10);
            slot::getClothDynamics(n4, p1, n2, g::a_01397110, fr, x1, x2, fr, x5, nd, 0x1398fd0u);
            x10 = vu.get(115);
            w7 = vu.hget(8);
            w8 = vu.hget(9);
            w9 = vu.hget(10);
            w10 = vu.hget(11);
            w4 = vu.hget(12);
            w6 = vu.hget(13);
            w11 = vu.hget(14);
            w12 = vu.hget(15);
            n5 = n6 + 1 & 1;
            if (n6 + 1 >= n3)
                break;
            n6 += 1;
            n4 += 144;
        }
    }
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
    r_f0 = x5;
    return n5;
}

// nico_initHorseBriddle (0x1399020)
int32_t nico_initHorseBriddle(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = nico_resetHorseBridleTerminalParentPoint(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// drawbar (0x1399088)
int32_t drawbar(gptr<S7784> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    const uint64_t w1 = g::u64_01468940;
    at<uint64_t>(fr + 56) = g::u64_01468948;
    at<uint64_t>(fr + 48) = w1;
    lib::memset(fr + 64, 0, 16);
    const float x3 = p1->f32_0048;
    const float x4 = fin(x3);
    const float x5 = fin(p1->f32_0040);
    at<float>(fr + 76) = 0.29999998f;
    if (x4 < x5)
    {
        const float x6 = x5 - fin(p1->f32_0050) * fin(g::f32_014657d0) * 3e+01f;
        p1->f32_0040 = x6;
        if (x6 <= x4)
        {
            p1->f32_0040 = x3;
            p1->f32_0044 = x3;
            p1->i32_0050 = 0;
        }
    }
    const int32_t n1 = p1->i32_003c;
    at<float>(fr + 76) = fin(at<float>(fr + 76)) * x2;
    float x7{}, x8{};
    if (n1 != 0)
    {
        x7 = fdiv((x4 + fin(p1->f32_004c)) * fin(p1->f32_000c), fin(p1->f32_0038));
        x8 = p1->f32_0008;
        if (x7 < 0.0f)
            x7 = 0.0f;
    }
    else
    {
        x8 = fdiv((x4 + fin(p1->f32_004c)) * fin(p1->f32_0008), fin(p1->f32_0038));
        if (x8 < 0.0f)
            x8 = 0.0f;
        x7 = p1->f32_000c;
    }
    const float x9 = fin(x7);
    const float x10 = fin(x8);
    q128 q1 = p1->q_0020;
    at<q128>(fr) = q1;
    at<float>(fr + 12) = fin(at<float>(fr + 12)) * (x2 * 0.7f);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x19ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13991f0u);
    const float x11 = fin(p1->f32_0038);
    const float x12 = fdiv(fin(p1->f32_0044), x11);
    const float x13 = fdiv(fin(p1->f32_0040), x11);
    const float x14 = fdiv(fin(p1->f32_0048), x11);
    const float x15 = p1->f32_0024;
    const float x16 = p1->f32_0028;
    const float x17 = p1->f32_002c;
    const float x18 = p1->f32_0014;
    const float x19 = p1->f32_0018;
    const float x20 = p1->f32_001c;
    at<float>(fr + 32) = vusub(fin(p1->f32_0020), fin(p1->f32_0010));
    at<float>(fr + 36) = vusub(fin(x15), fin(x18));
    at<float>(fr + 40) = vusub(fin(x16), fin(x19));
    at<float>(fr + 44) = vusub(fin(x17), fin(x20));
    const float x21 = at<float>(fr + 36);
    const float x22 = at<float>(fr + 40);
    const float x23 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x14);
    at<float>(fr + 36) = vumul(fin(x21), x14);
    at<float>(fr + 40) = vumul(fin(x22), x14);
    at<float>(fr + 44) = vumul(fin(x23), x14);
    const float x24 = at<float>(fr + 36);
    const float x25 = at<float>(fr + 40);
    const float x26 = at<float>(fr + 44);
    const float x27 = p1->f32_0014;
    const float x28 = p1->f32_0018;
    const float x29 = p1->f32_001c;
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(p1->f32_0010));
    at<float>(fr + 36) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 40) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 44) = vuadd(fin(x26), fin(x29));
    q128 q2 = p1->q_0010;
    const float x30 = fin(p1->f32_0054);
    at<q128>(fr + 16) = q2;
    const float x31 = at<float>(fr + 20);
    const float x32 = at<float>(fr + 24);
    const float x33 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x30);
    at<float>(fr + 20) = vumul(fin(x31), x30);
    at<float>(fr + 24) = vumul(fin(x32), x30);
    at<float>(fr + 28) = x33;
    const float x34 = fin(p1->f32_0054);
    const float x35 = at<float>(fr + 36);
    const float x36 = at<float>(fr + 40);
    const float x37 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x34);
    at<float>(fr + 36) = vumul(fin(x35), x34);
    at<float>(fr + 40) = vumul(fin(x36), x34);
    at<float>(fr + 44) = x37;
    const float x38 = at<float>(fr + 44);
    at<float>(fr + 28) = fin(at<float>(fr + 28)) * x2;
    at<float>(fr + 44) = fin(x38) * x2;
    vu.hset(3, q2.hi);
    slot::glEnable(3, xd, nd, 0x13992c0u);
    slot::glBegin(7, fr, xd, nd, 0x13992c8u);
    glBlendFunc(5, 6);
    if (p1->i32_003c != 0)
    {
        glColor4fv(fr, xd);
        const float x39 = fin(p1->f32_000c);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x39 - x39 * x12 + 0.5f, fr, xd, nd, 0x13993b4u);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 - 0.5f, fr, xd, nd, 0x13993dcu);
        glBlendFunc(5, 1);
        const float x40 = fin(p1->f32_000c);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x40 - x40 * x13 + 0.5f, fr, xd, nd, 0x139940cu);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 - 0.5f, fr, xd, nd, 0x1399434u);
    }
    else
    {
        glColor4fv(fr, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x1399308u);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) * x12 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x139932cu);
        glBlendFunc(5, 1);
        slot::glVertex2f(fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x1399350u);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) * x13 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x1399374u);
    }
    slot::glEnd(fr, xd, nd, 0x139943cu);
    slot::glBegin(5, fr, xd, nd, 0x1399444u);
    glBlendFunc(5, 6);
    if (p1->i32_003c != 0)
    {
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 + 0.5f, fr, xd, nd, 0x1399520u);
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 + 0.5f, fr, xd, nd, 0x139954cu);
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x1399570u);
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x1399598u);
    }
    else
    {
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x1399480u);
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x13994a0u);
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x13994c0u);
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x13994e4u);
    }
    slot::glEnd(fr, xd, nd, 0x13995a0u);
    slot::glBegin(7, fr, xd, nd, 0x13995a8u);
    glColor4fv(fr + 64, xd);
    slot::glVertex2f(fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x13995d0u);
    slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x13995f4u);
    slot::glEnd(fr, xd, nd, 0x13995fcu);
    const float x41 = fin(p1->f32_0054);
    const float x42 = at<float>(fr + 52);
    const float x43 = at<float>(fr + 56);
    const float x44 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x41);
    at<float>(fr + 52) = vumul(fin(x42), x41);
    at<float>(fr + 56) = vumul(fin(x43), x41);
    at<float>(fr + 60) = x44;
    q128 q3 = at<q128>(fr + 48);
    at<q128>(fr) = q3;
    at<float>(fr + 12) = fin(at<float>(fr + 12)) * x2;
    vu.hset(2, q3.hi);
    slot::glBegin(2, fr, xd, nd, 0x1399634u);
    glColor4fv(fr, xd);
    slot::glVertex2f(p1->f32_0000, p1->f32_0004, fr, xd, nd, 0x1399648u);
    slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008), p1->f32_0004, fr, xd, nd, 0x139965cu);
    slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008), fin(p1->f32_0004) + fin(p1->f32_000c), fr, xd, nd, 0x1399678u);
    slot::glVertex2f(p1->f32_0000, fin(p1->f32_0004) + fin(p1->f32_000c), fr, xd, nd, 0x139968cu);
    slot::glVertex2f(p1->f32_0000, p1->f32_0004, fr, xd, nd, 0x1399698u);
    slot::glEnd(fr, xd, nd, 0x13996a0u);
    slot::glDisable(3, xd, nd, 0x13996a8u);
    float x45{};
    if (0.5f >= x2)
        x45 = p1->f32_0054;
    else
    {
        slot::glEnable(7, xd, nd, 0x13996bcu);
        slot::glBegin(2, fr, xd, nd, 0x13996c4u);
        glColor4fv(fr, xd);
        if (p1->i32_003c != 0)
        {
            const float x46 = p1->f32_000c;
            slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(x46) - x9 + 0.5f, fr, xd, nd, 0x139972cu);
            slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 - 0.5f, fr, xd, nd, 0x1399750u);
        }
        else
        {
            slot::glVertex2f(fin(p1->f32_0000) + x10, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x13996ecu);
            slot::glVertex2f(fin(p1->f32_0000) + x10, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x1399708u);
        }
        slot::glEnd(fr, xd, nd, 0x1399758u);
        slot::glDisable(7, xd, nd, 0x1399760u);
        x45 = p1->f32_0054;
    }
    const float x47 = fin(x45);
    const float x48 = 1.0f >= x47 ? 1.0f : x47 * 0.97999996f;
    p1->f32_0054 = x48;
    const int32_t n2 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1399790u);
    const float x49 = fin(p1->f32_004c);
    float x50{};
    if (x49 == 0.0f)
    {
        x50 = 0.0f;
        r_f0 = x50;
        return n2;
    }
    x50 = x49 * -0.79999995f;
    p1->f32_004c = x50;
    r_f0 = x50;
    return n2;
}

// SpriteInitStatusClut (0x13997f0)
int32_t SpriteInitStatusClut(uint32_t n1)
{
    const int32_t n2 = texGetCSM1Idx(255);
    const int32_t n3 = at<uint8_t>((n2 << 2) + n1 + 3);
    const int32_t n4 = texGetCSM1Idx(0);
    const int32_t n5 = texGetCSM1Idx(0);
    const int32_t n6 = texGetCSM1Idx(0);
    const int32_t n7 = texGetCSM1Idx(0);
    const uint32_t p1 = (n7 << 2) + n1;
    at<int8_t>(p1 + 3) = 0;
    at<int8_t>((n6 << 2) + n1 + 2) = 0;
    at<int8_t>((n5 << 2) + n1 + 1) = 0;
    at<int8_t>((n4 << 2) + n1) = 0;
    if (n3 == 0)
        return p1;
    int32_t n9 = 1;
    for (;;)
    {
        const int32_t n10 = texGetCSM1Idx(n9);
        const int32_t n11 = texGetCSM1Idx(252);
        const int32_t n12 = texGetCSM1Idx(253);
        const int32_t n13 = texGetCSM1Idx(252);
        const int32_t n14 = at<uint8_t>((n13 << 2) + n1);
        const int32_t n15 = at<uint8_t>((n12 << 2) + n1);
        if (n3 == 0)
            trap(0x13998e0u);
        at<int8_t>((n10 << 2) + n1) = at<uint8_t>((n11 << 2) + n1) + idiv((n15 - n14) * n9, n3);
        const int32_t n16 = texGetCSM1Idx(n9);
        const int32_t n17 = texGetCSM1Idx(252);
        const int32_t n18 = texGetCSM1Idx(253);
        const int32_t n19 = texGetCSM1Idx(252);
        const int32_t n20 = at<uint8_t>((n19 << 2) + n1 + 1);
        const int32_t n21 = at<uint8_t>((n18 << 2) + n1 + 1);
        if (n3 == 0)
            trap(0x1399958u);
        at<int8_t>((n16 << 2) + n1 + 1) = at<uint8_t>((n17 << 2) + n1 + 1) + idiv((n21 - n20) * n9, n3);
        const int32_t n22 = texGetCSM1Idx(n9);
        const int32_t n23 = texGetCSM1Idx(252);
        const int32_t n24 = texGetCSM1Idx(253);
        const int32_t n25 = texGetCSM1Idx(252);
        const int32_t n26 = at<uint8_t>((n25 << 2) + n1 + 2);
        const int32_t n27 = at<uint8_t>((n24 << 2) + n1 + 2);
        if (n3 == 0)
            trap(0x13999d0u);
        at<int8_t>((n22 << 2) + n1 + 2) = at<uint8_t>((n23 << 2) + n1 + 2) + idiv((n27 - n26) * n9, n3);
        const int32_t n28 = texGetCSM1Idx(n9);
        const int32_t n29 = texGetCSM1Idx(252);
        const int32_t n30 = texGetCSM1Idx(253);
        const int32_t n31 = texGetCSM1Idx(252);
        const int32_t n32 = at<uint8_t>((n31 << 2) + n1 + 3);
        const int32_t n33 = at<uint8_t>((n30 << 2) + n1 + 3);
        if (n3 == 0)
            trap(0x1399a48u);
        const int32_t n8 = at<uint8_t>((n29 << 2) + n1 + 3) + idiv((n33 - n32) * n9, n3);
        at<int8_t>((n28 << 2) + n1 + 3) = n8;
        if (n3 < n9 + 1)
            return n8;
        n9 += 1;
    }
}

// SpriteSetStatusClut (0x1399aa0)
int32_t SpriteSetStatusClut(uint32_t n1, gptr<S3315> p1, int32_t n2)
{
    const int32_t n3 = texGetCSM1Idx(255);
    float x1 = p1->f32_0008;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    const int32_t n4 = at<uint8_t>((n3 << 2) + n1 + 3);
    int32_t n5{};
    if (x4 >= x2)
        n5 = n2 + 1;
    else
    {
        x1 = x2 - 0.01f;
        p1->f32_0008 = x1;
        if (x1 > x4)
            n5 = n2 + 1;
        else
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n5 = 0;
        }
    }
    const float x5 = fin(x1);
    if (x5 < x4)
    {
        x1 = x5 + 0.01f;
        p1->f32_0008 = x1;
        if (x4 <= x1)
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n5 = 0;
        }
    }
    const float x6 = (float)n4;
    const int32_t n6 = toint(fin(x1) * x6 + 1.5f);
    const int32_t n7 = toint(x4 * x6 + 1.5f);
    int32_t n8{};
    if (n4 < n6)
        n8 = (int32_t)(n7 < n6);
    else
    {
        int32_t n9 = n6;
        for (;;)
        {
            const int32_t n10 = texGetCSM1Idx(n9);
            const int32_t n11 = texGetCSM1Idx(254);
            at<int8_t>((n10 << 2) + n1) = at<uint8_t>((n11 << 2) + n1);
            const int32_t n12 = texGetCSM1Idx(n9);
            const int32_t n13 = texGetCSM1Idx(254);
            at<int8_t>((n12 << 2) + n1 + 1) = at<uint8_t>((n13 << 2) + n1 + 1);
            const int32_t n14 = texGetCSM1Idx(n9);
            const int32_t n15 = texGetCSM1Idx(254);
            at<int8_t>((n14 << 2) + n1 + 2) = at<uint8_t>((n15 << 2) + n1 + 2);
            const int32_t n16 = texGetCSM1Idx(n9);
            const int32_t n17 = texGetCSM1Idx(254);
            at<int8_t>((n16 << 2) + n1 + 3) = at<uint8_t>((n17 << 2) + n1 + 3);
            if (n4 < n9 + 1)
                break;
            n9 += 1;
        }
        n8 = (int32_t)(n7 < n6);
    }
    if (n8 != 0)
    {
        int32_t n18 = n7;
        for (;;)
        {
            const int32_t n19 = texGetCSM1Idx(n18);
            const int32_t n20 = texGetCSM1Idx(252);
            const int32_t n21 = texGetCSM1Idx(253);
            const int32_t n22 = texGetCSM1Idx(252);
            const int32_t n23 = at<uint8_t>((n22 << 2) + n1);
            const int32_t n24 = at<uint8_t>((n21 << 2) + n1);
            const int32_t n25 = at<uint8_t>((n20 << 2) + n1);
            if (n4 == 0)
                trap(0x1399cd0u);
            at<int8_t>((n19 << 2) + n1) = n25 + idiv((n24 - n23) * n18, n4) >> 1;
            const int32_t n26 = texGetCSM1Idx(n18);
            const int32_t n27 = texGetCSM1Idx(252);
            const int32_t n28 = texGetCSM1Idx(253);
            const int32_t n29 = texGetCSM1Idx(252);
            const int32_t n30 = at<uint8_t>((n29 << 2) + n1 + 1);
            const int32_t n31 = at<uint8_t>((n28 << 2) + n1 + 1);
            const int32_t n32 = at<uint8_t>((n27 << 2) + n1 + 1);
            if (n4 == 0)
                trap(0x1399d4cu);
            at<int8_t>((n26 << 2) + n1 + 1) = n32 + idiv((n31 - n30) * n18, n4) >> 1;
            const int32_t n33 = texGetCSM1Idx(n18);
            const int32_t n34 = texGetCSM1Idx(252);
            const int32_t n35 = texGetCSM1Idx(253);
            const int32_t n36 = texGetCSM1Idx(252);
            const int32_t n37 = at<uint8_t>((n36 << 2) + n1 + 2);
            const int32_t n38 = at<uint8_t>((n35 << 2) + n1 + 2);
            const int32_t n39 = at<uint8_t>((n34 << 2) + n1 + 2);
            if (n4 == 0)
                trap(0x1399dc8u);
            at<int8_t>((n33 << 2) + n1 + 2) = n39 + idiv((n38 - n37) * n18, n4) >> 1;
            const int32_t n40 = texGetCSM1Idx(n18);
            const int32_t n41 = texGetCSM1Idx(252);
            const int32_t n42 = texGetCSM1Idx(253);
            const int32_t n43 = texGetCSM1Idx(252);
            const int32_t n44 = at<uint8_t>((n43 << 2) + n1 + 3);
            const int32_t n45 = at<uint8_t>((n42 << 2) + n1 + 3);
            if (n4 == 0)
                trap(0x1399e2cu);
            at<int8_t>((n40 << 2) + n1 + 3) = at<uint8_t>((n41 << 2) + n1 + 3) + idiv((n45 - n44) * n18, n4);
            if (n18 + 1 >= n6)
                break;
            n18 += 1;
        }
    }
    if (1 >= n7)
        return n5;
    int32_t n46 = 1;
    for (;;)
    {
        const int32_t n47 = texGetCSM1Idx(n46);
        const int32_t n48 = texGetCSM1Idx(252);
        const int32_t n49 = texGetCSM1Idx(253);
        const int32_t n50 = texGetCSM1Idx(252);
        const int32_t n51 = at<uint8_t>((n50 << 2) + n1);
        const int32_t n52 = at<uint8_t>((n49 << 2) + n1);
        if (n4 == 0)
            trap(0x1399ec0u);
        at<int8_t>((n47 << 2) + n1) = at<uint8_t>((n48 << 2) + n1) + idiv((n52 - n51) * n46, n4);
        const int32_t n53 = texGetCSM1Idx(n46);
        const int32_t n54 = texGetCSM1Idx(252);
        const int32_t n55 = texGetCSM1Idx(253);
        const int32_t n56 = texGetCSM1Idx(252);
        const int32_t n57 = at<uint8_t>((n56 << 2) + n1 + 1);
        const int32_t n58 = at<uint8_t>((n55 << 2) + n1 + 1);
        if (n4 == 0)
            trap(0x1399f38u);
        at<int8_t>((n53 << 2) + n1 + 1) = at<uint8_t>((n54 << 2) + n1 + 1) + idiv((n58 - n57) * n46, n4);
        const int32_t n59 = texGetCSM1Idx(n46);
        const int32_t n60 = texGetCSM1Idx(252);
        const int32_t n61 = texGetCSM1Idx(253);
        const int32_t n62 = texGetCSM1Idx(252);
        const int32_t n63 = at<uint8_t>((n62 << 2) + n1 + 2);
        const int32_t n64 = at<uint8_t>((n61 << 2) + n1 + 2);
        if (n4 == 0)
            trap(0x1399fb0u);
        at<int8_t>((n59 << 2) + n1 + 2) = at<uint8_t>((n60 << 2) + n1 + 2) + idiv((n64 - n63) * n46, n4);
        const int32_t n65 = texGetCSM1Idx(n46);
        const int32_t n66 = texGetCSM1Idx(252);
        const int32_t n67 = texGetCSM1Idx(253);
        const int32_t n68 = texGetCSM1Idx(252);
        const int32_t n69 = at<uint8_t>((n68 << 2) + n1 + 3);
        const int32_t n70 = at<uint8_t>((n67 << 2) + n1 + 3);
        if (n4 == 0)
            trap(0x139a028u);
        at<int8_t>((n65 << 2) + n1 + 3) = at<uint8_t>((n66 << 2) + n1 + 3) + idiv((n70 - n69) * n46, n4);
        if (n46 + 1 >= n7)
            break;
        n46 += 1;
    }
    return n5;
}

// initbar (0x139a090)
uint64_t initbar(gptr<S7785> p1, int32_t n1, gptr<S7786> p2, gptr<S7787> p3, gptr<S7788> p4, float x1, float x2, float x3, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    p1->f32_0000 = p2->f32_0000;
    p1->f32_0004 = p2->f32_0004;
    p1->f32_0008 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    p1->i32_003c = n1;
    p1->f32_000c = x4;
    q128 q1 = p3->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p4->q_0000;
    p1->f32_0030 = x2;
    p1->q_0020 = q2;
    p1->f32_0034 = x3;
    p1->f32_0048 = x1;
    p1->f32_0054 = 1.0f;
    p1->i32_004c = 0;
    p1->f32_0038 = x1;
    p1->f32_0040 = x1;
    p1->f32_0044 = x1;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    r_f0 = x4;
    return q1.lo;
}

// setbar (0x139a0f0)
float setbar(gptr<S7789> p1, float x1)
{
    const float x2 = fin(x1);
    float x3 = p1->f32_0048;
    if (fin(x3) == x2)
        return x3;
    float x4 = p1->f32_0040;
    const float x5 = fin(x4);
    p1->f32_0048 = x1;
    p1->f32_0044 = x4;
    if (x2 < x5)
    {
        const float x6 = fin(p1->f32_0038);
        if (0.0f < x2)
            p1->f32_004c = fdiv(x5 - x2, x6) * fin(p1->f32_0030);
        x4 = p1->f32_0044;
        x1 = p1->f32_0048;
        p1->f32_0054 = fdiv(fin(x4) - fin(x1), x6) * fin(p1->f32_0034) + 1.0f;
    }
    x3 = (fin(x4) - fin(x1)) * 0.03f;
    p1->f32_0050 = x3;
    return x3;
}

// SpriteSetStatus (0x139a198)
int32_t SpriteSetStatus(gptr<S7790> p1, int32_t n1)
{
    float x1 = p1->f32_0008;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    int32_t n2{};
    if (x4 >= x2)
        n2 = n1 + 1;
    else
    {
        x1 = x2 - 0.01f;
        p1->f32_0008 = x1;
        if (x1 > x4)
            n2 = n1 + 1;
        else
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n2 = 0;
        }
    }
    const float x5 = fin(x1);
    if (x5 >= x4)
        return n2;
    const float x6 = x5 + 0.01f;
    p1->f32_0008 = x6;
    if (x4 > x6)
        return n2;
    p1->f32_0008 = x3;
    return 0;
}

// Update_TimeFloatInter (0x139a230)
int32_t Update_TimeFloatInter(gptr<S7792> p1, float &r_f0)
{
    float x1 = p1->f32_0010;
    const float x2 = fin(x1);
    if (0.0f >= x2)
    {
        r_f0 = x1;
        return 21364736;
    }
    const float x3 = fin(p1->f32_0000);
    const float x4 = x2 - fin(g::f32_014657d0);
    const float x5 = p1->f32_0008;
    const float x6 = p1->f32_0004;
    p1->f32_0010 = x4;
    const float x7 = fdiv(x3 - x4, x3);
    x1 = fin(x5) * x7 + fin(x6) * (1.0f - x7);
    p1->f32_000c = x1;
    if (x4 > 0.0f)
    {
        r_f0 = x1;
        return 21364736;
    }
    p1->f32_000c = x5;
    r_f0 = x1;
    return 21364736;
}

// Init_TimeFVECTORInter (0x139a2a0)
uint64_t Init_TimeFVECTORInter(gptr<S7793> p1, gptr<S7794> p2, gptr<S7795> p3, float x1, float x2)
{
    const slot::Vu vu = slot::vufile();
    p1->q_0000 = p3->q_0000;
    q128 q1 = p2->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p3->q_0000;
    p1->f32_0034 = x2;
    p1->q_0020 = q2;
    p1->f32_0030 = x1;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    return q2.lo;
}

// Update_TimeFVECTORInter (0x139a2c8)
uint64_t Update_TimeFVECTORInter(int32_t n1, gptr<S7796> p1, float x1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const float x2 = fin(p1->f32_0034);
    uint64_t w2{};
    if (0.0f >= x2)
    {
        w2 = sx64(n1);
        vu.hset(2, w1);
        r_f0 = x1;
        return w2;
    }
    const float x3 = fin(p1->f32_0030);
    const float x4 = x2 - fin(g::f32_014657d0);
    p1->f32_0034 = x4;
    const float x5 = fdiv(x3 - x4, x3);
    const float x6 = p1->f32_0014;
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const float x9 = p1->f32_0004;
    const float x10 = p1->f32_0008;
    const float x11 = vusub(1.0f, x5);
    p1->f32_0020 = vuadd(vumul(fin(p1->f32_0010), x5), vumul(fin(p1->f32_0000), x11));
    p1->f32_0024 = vuadd(vumul(fin(x6), x5), vumul(fin(x9), x11));
    p1->f32_0028 = vuadd(vumul(fin(x7), x5), vumul(fin(x10), x11));
    p1->f32_002c = x8;
    x1 = p1->f32_0034;
    if (fin(x1) > 0.0f)
    {
        w2 = 0x1460000ull;
        vu.hset(2, w1);
        r_f0 = x1;
        return w2;
    }
    q128 q1 = p1->q_0010;
    p1->q_0020 = q1;
    w1 = q1.hi;
    w2 = q1.lo;
    vu.hset(2, w1);
    r_f0 = x1;
    return w2;
}

// Update_TimeFloatSpeed (0x139a360)
int32_t Update_TimeFloatSpeed(gptr<S7798> p1, float &r_f0)
{
    const float x1 = p1->f32_0004;
    const float x2 = fin(x1);
    const float x3 = p1->f32_000c;
    const float x4 = !(x2 < fin(p1->f32_0000)) ? 1.0f : -1.0f;
    const float x5 = fin(x3) * x4 * fin(g::f32_014657d0);
    const float x6 = fin(p1->f32_0008) + x5;
    p1->f32_0008 = x6;
    const bool b1 = 0.0f >= x4 ? x6 < x2 : x2 < x6;
    if (b1)
    {
        p1->f32_0008 = x1;
        r_f0 = x5;
        return 21364736;
    }
    r_f0 = x5;
    return 21364736;
}

// ColCont2_Update (0x139a3d0)
void ColCont2_Update(gptr<S7799> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p2{}, p3{}, p4{}, n7{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    tick(8);
    n2 = nico_GetPlayerCharacterRidingHorseObject(n1);
    n3 = n2 != 0 ? n2 : n1;
    p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x139a410u);
    p3 = slot::GetCharacterClass(n3, xd, nd, 0x139a41cu);
    if (at<int32_t>(p2 + 292) == 0)
    {
        n4 = at<int8_t>(p3 + 866);
        if (n4 != 0)
        {
            w1 = g::u64_01468950;
            at<uint64_t>(fr + 8) = g::u64_01468958;
            at<uint64_t>(fr) = w1;
            p4 = at<int32_t>(p2 + 308);
            x1 = at<float>(fr + 4);
            x2 = at<float>(fr + 8);
            x3 = at<float>(fr + 12);
            x4 = at<float>(p4 + 4);
            x5 = at<float>(p4 + 8);
            at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(p4)));
            at<float>(fr + 4) = vuadd(fin(x1), fin(x4));
            at<float>(fr + 8) = vuadd(fin(x2), fin(x5));
            at<float>(fr + 12) = x3;
            n5 = slot::ClipCollisionDirect(fr + 16, at<int32_t>(p2 + 308), fr, g::a_01465880, fr, xd, nd, 0x139a504u);
            if (n5 == 0)
                p1->u64_0000 = 0ull;
            else
            {
                w2 = slot::GetGeometryPointerCharColAttr(fr + 16, fr, xd, nd, 0x139a514u);
                p1->u64_0000 = w2;
            }
            w3 = p1->u64_0000;
            n6 = p1->i32_0020;
            p1->u64_0008 = w3;
            p1->i32_0010 = 0;
            if (n6 == 0)
            {
                n7 = (uint32_t)w3;
                goto L_139a53c;
            }
            p1->i32_0020 = 0;
            slot::DeleteTwoWayLink((uint32_t)p1 + 20, xd, nd, 0x139a538u);
        }
    }
    else
    {
        w4 = slot::GetGeometryPointerCharColAttr(p2 + 192, fr, xd, nd, 0x139a438u);
        n8 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x139a444u);
        if (n3 != n2)
        {
            n9 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139a458u);
            if (n8 == n9)
            {
                n7 = (uint32_t)p1->u64_0000;
                goto L_139a53c;
            }
        }
        n10 = p1->i32_0020;
        p1->u64_0008 = w4;
        p1->u64_0000 = w4;
        if (n10 != 0)
        {
            p1->i32_0010 = 0;
            p1->i32_0020 = 0;
            slot::DeleteTwoWayLink((uint32_t)p1 + 20, xd, nd, 0x139a480u);
        }
        n11 = slot::GetLayoutClass(n3, fr, xd, nd, 0x139a488u);
        n12 = slot::GetGeometryPointerObject(n11 + 192, xd, nd, 0x139a490u);
        p1->i32_0010 = n12;
        if (n12 != 0)
        {
            n13 = slot::GetLayoutClass(n12, fr, xd, nd, 0x139a4a0u);
            slot::AddTwoWayLinkNext(n13 + 280, (uint32_t)p1 + 20, xd, nd, 0x139a4acu);
            p1->i32_0020 = 1;
        }
    }
    n7 = (uint32_t)p1->u64_0000;
L_139a53c:;
    if ((n7 & 1) == 0)
    {
        p1->i32_0024 = 0;
        return;
    }
    p1->f32_0024 = fin(p1->f32_0024) + fin(g::f32_014657d0);
}

// MotSpdCtrl_Update (0x139a590)
void MotSpdCtrl_Update(gptr<S7800> p1, int32_t n1)
{
    const gptr<S9961> p2 = p1->p_0014;
    if (p2 != 0)
    {
        const float x1 = fin(p1->f32_0000);
        uint32_t nd{};
        float xd{};
        if (0.0f >= x1)
        {
            if (x1 >= 0.0f)
                return;
            p1->f32_0000 = 0.0f;
            const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x139a6d8u);
            at<float>(p3 + 1316) = p1->f32_0004;
            p1->i8_0011 = 0;
            p1->i8_0010 = 0;
        }
        else
        {
            const float x2 = 3.1415925f > x1 ? p2->f32_0008 : p2->f32_0004;
            const int32_t n2 = p1->u8_0011;
            const float x3 = x1 - fdiv(3.1415925f, fin(x2)) * fin(g::f32_014657d0);
            p1->f32_0000 = x3;
            float x4{};
            if (n2 == 0 || 3.1415925f <= x3)
            {
                slot::iosGetCosf((x3 + 1.0f) * 0.5f * fin(p1->f32_0004), x4, nd, 0x139a648u);
                const float x5 = p1->p_0014->f32_0000;
                if (fin(x4) < fin(x5))
                    x4 = x5;
                p1->i8_0011 = 0;
            }
            else
            {
                const float x6 = p2->f32_0000;
                const float x7 = 6.283185f - x3;
                x4 = (fin(p1->f32_0008) * (3.1415925f - x7) + fin(x6) * x7) * 0.31830987f;
            }
            const float x8 = fin(x4);
            const float x9 = fin(p1->f32_000c) * (x8 * x8);
            const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x139a6b0u);
            at<float>(p4 + 1316) = x9 * x9;
        }
    }
}

// SearchNearestObjByGroup (0x139a700)
int32_t SearchNearestObjByGroup(int32_t n1, gptr<S7801> p1, gptr<S7802> p2, gptr<S7803> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    float x1 = g::f32_01468960;
    uint32_t nd{};
    float xd{};
    int32_t n6 = slot::isysGroupForFirst(n1, 0, p2, p3, n2, n3, n4, n5, fr, xd, nd, 0x139a748u);
    uint64_t w1 = vu.hget(2);
    int32_t n7{}, n8{};
    if (n6 == 0)
    {
        n7 = 0;
        n8 = 0;
    }
    else
    {
        n7 = at<int32_t>(n6);
        n8 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            const uint32_t p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x139a760u);
            const uint32_t p5 = at<int32_t>(p4 + 308);
            const float x2 = vusub(fin(at<float>(p5)), fin(p1->f32_0000));
            const float x3 = vusub(fin(at<float>(p5 + 4)), fin(p1->f32_0004));
            const float x4 = vusub(fin(at<float>(p5 + 8)), fin(p1->f32_0008));
            const float x5 = vumul(x3, x3);
            const float x6 = vumul(x4, x4);
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(vusub(fin(at<float>(p5 + 12)), fin(p1->f32_000c)))) << 32;
            const float x7 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x2, x2), x5), x6)) | 0));
            if (at<int8_t>(p4 + 440) != 0 && fin(x7) < fin(x1))
            {
                p2->i32_0000 = p4;
                x1 = x7;
                n8 = n7;
            }
            vu.hset(2, w1);
            const int32_t n9 = slot::isysGroupForNext(n6, xd, nd, 0x139a7b8u);
            if (n9 == 0)
                break;
            n7 = at<int32_t>(n9);
            n6 = n9;
        }
    }
    if (n7 != 0)
    {
        vu.hset(2, w1);
        slot::isysGroupForExit(n7, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139a7d4u);
        w1 = vu.hget(2);
    }
    p3->f32_0000 = x1;
    vu.hset(2, w1);
    return n8;
}

// ColCont_Update (0x139a888)
void ColCont_Update(gptr<S7805> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139a8b0u);
    if (at<int32_t>(p2 + 292) != 0)
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x139a908u);
        p1->u64_0000 = at<uint64_t>(p3 + 1680);
        return;
    }
    const float x1 = fin(p1->f32_0008) + fin(g::f32_014657d0);
    p1->f32_0008 = x1;
    if (n2 != 0)
        return;
    const float x2 = x1 + fin(g::f32_014657d0);
    p1->f32_0008 = x2;
    if (0.5f >= x2)
        return;
    p1->u64_0000 = 0ull;
    p1->i32_0008 = 0;
}

// ColCont_IsColStatus (0x139a928)
int32_t ColCont_IsColStatus(gptr<S7806> p1, uint64_t w1, uint64_t w2)
{
    if (w2 == 0xffffffffffffffffull)
    {
        const uint64_t w3 = p1->u64_0000;
        if ((w3 & w1) != 0ull)
            return 1;
        return 0;
    }
    if ((p1->u64_0000 & w1) != w2)
        return 0;
    return 1;
}

// ColCont2_Init (0x139a968)
void ColCont2_Init(gptr<S7807> p1)
{
    p1->u64_0000 = 0ull;
    p1->u64_0008 = 0ull;
    p1->i32_0010 = 0;
    p1->i32_0024 = 0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 20, (uint32_t)p1 + 32, xd, nd, 0x139a998u);
    p1->i32_0020 = 0;
}

// ColCont2_Release (0x139a9b0)
void ColCont2_Release(gptr<S7808> p1)
{
    p1->u64_0008 = 0ull;
    const int32_t n1 = p1->i32_0020;
    p1->u64_0000 = 0ull;
    p1->i32_0010 = 0;
    p1->i32_0024 = 0;
    if (n1 == 0)
        return;
    p1->i32_0020 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 20, xd, nd, 0x0u);
}

// MotSpdCtrl_Init (0x139aaf8)
void MotSpdCtrl_Init(gptr<S7814> p1, int32_t n1)
{
    MotSpdCtrl_Reset(p1);
    p1->i32_0014 = n1;
}

// MotSpdCtrl_Start (0x139ab30)
void MotSpdCtrl_Start(int32_t n1, int32_t n2)
{
    MotSpdCtrl_StartExt(n1, n2, 1.0f);
}

// MotSpdCtrl_StartExt (0x139ab50)
void MotSpdCtrl_StartExt(gptr<S7822> p1, int32_t n1, float x1)
{
    const gptr<S9962> p2 = p1->p_0014;
    if (p2 != 0)
    {
        p1->f32_000c = x1;
        int32_t n2{};
        if (fin(p2->f32_0004) != 0.0f)
            n2 = p1->u8_0010;
        else
        {
            if (fin(p2->f32_0008) == 0.0f)
                return;
            n2 = p1->u8_0010;
        }
        uint32_t nd{};
        float xd{};
        if (n2 != 0)
        {
            p1->i8_0011 = 1;
            p1->f32_0000 = 6.283185f;
            const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x139abe8u);
            p1->f32_0008 = at<float>(p3 + 1316);
        }
        else
        {
            p1->i8_0010 = 1;
            const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x139abacu);
            const float x2 = at<float>(p4 + 1316);
            p1->f32_0000 = 6.283185f;
            p1->f32_0004 = x2;
            p1->i8_0011 = 0;
        }
    }
}

// MotSpdCtrl_SetSpeed (0x139ac18)
int32_t MotSpdCtrl_SetSpeed(gptr<S7823> p1, int32_t n1, float x1)
{
    if (p1->i32_0014 == 0 || p1->u8_0010 != 0)
        return 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x139ac48u);
    at<float>(p2 + 1316) = x1;
    return 1;
}

// IsColStatus (0x139ac68)
int32_t IsColStatus(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139ac98u);
        const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x139aca4u);
        if (at<int32_t>(p1 + 292) != 0 && (at<uint64_t>(p2 + 1680) & w1) == w2)
            return 1;
    }
    return 0;
}

// IsColStatusCUP (0x139ace8)
int32_t IsColStatusCUP(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139ad18u);
        const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x139ad24u);
        if (at<int32_t>(p1 + 292) != 0 && (at<uint64_t>(p2 + 1680) & w1 & w2) != 0ull)
            return 1;
    }
    return 0;
}

// IsGeoColStatus (0x139ad68)
int32_t IsGeoColStatus(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint64_t w3 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x139ad84u);
    return (int32_t)((w3 & w1 ^ w2) < 1ull);
}

// gamecore_sub_0139ADA8 (0x139ada8)
void gamecore_sub_0139ADA8(gptr<S7825> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n7 = g::i32_011e6854;
    at<int32_t>(fr) = (uint32_t)p1->p_0000->i32_0040 + 1;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if (n7 <= 0)
        n8 = p1;
    else
    {
        uint32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = g::i32_011e6850 + n9;
            const uint32_t n11 = at<int32_t>(p2 + 8);
            const int32_t n12 = n11 & 0x3ffffu;
            const uint32_t p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n12));
            const int32_t n13 = g::i32_001e0ed4;
            uint32_t p4{};
            if (p3 != 0 && p3 != n13)
                p4 = at<int32_t>(p3 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            int32_t n14{};
            if (p4 == 0)
                n14 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139ae88u);
            else
                n14 = at<int32_t>(p4 + 8);
            tick(8);
            SetCharacterObjDemoMotionMode(n14, 0, 0, 0.0f, fr);
            const uint32_t p5 = slot::GetScriptCharacterClass(n14, xd, nd, 0x139aea8u);
            at<int32_t>(p5 + 4612) = 0;
            if (n10 + 1 >= g::i32_011e6854)
                break;
            n9 += 12;
            n10 += 1;
        }
    }
    slot::isysRequestDeleteObj(p1->i32_0004, n8, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x139aec8u);
    tick(8);
    FinishDemoCameraOrient(p1->p_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n15 = z2c::get_main_cameraman();
    const int32_t n16 = slot::get_game_camera(n15, xd, nd, 0x139aee0u);
    tick(8);
    z2c::end_stream_lws_movie_playing_game_camera(n16);
    tick(8);
    demoManEnd(g::i32_011e6844, fr);
    jumphokoraflowDemoEnd(g::i32_011e6858 == 0 ? 0 : at<int32_t>(fr));
}

// demo_battle (0x139af38)
int32_t demo_battle(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, p2{}, p3{}, n3{}, p4{}, n4{}, p5{}, p6{}, p7{}, n8{}, p8{}, p9{}, p10{}, p11{}, n11{}, p12{}, p13{}, n13{}, p14{}, p15{}, p16{}, n25{}, p17{}, n27{}, p18{}, p19{}, p20{}, p21{}, p22{};
    float xd{}, x1{};
    int32_t n1{}, n2{}, n5{}, n6{}, n7{}, n9{}, n10{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n26{}, n28{}, n30{}, n34{}, n29{}, n31{}, n32{}, n33{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x139af6cu);
    n2 = slot::iosCreatePartition(g::a_001e0c88, 59, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139af80u);
    p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x139af8cu);
    at<int32_t>(p1 + 724) = n2;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x139afa4u);
    tick(8);
    p3 = _SCRMallocAlign(n2, 8, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    n3 = at<int32_t>(linked<0x139afbcu, 0x139afd0u>());
    g::i32_011e6858 = 0;
    tick(8);
    jumphokoraGetDemoInfo(fr, fr + 4);
    p4 = n3 + at<int32_t>(fr) * 20;
    n4 = at<int32_t>(p4 + 4);
    n5 = n4 & 0x3ffffu;
    p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n5));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    n7 = at<int32_t>(n6) & 0x3ffffu;
    p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    if (p6 == 0)
        p7 = 0;
    else if (p6 == g::i32_001e0ed4)
        p7 = 0;
    else
        p7 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    n8 = at<int32_t>(p7 + 4);
    n9 = n8 & 0x3ffffu;
    p8 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 4 - n9));
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        p9 = at<int32_t>(p8 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        p9 = 0;
    g::i32_011e6844 = at<int32_t>(p9 + 8);
    n10 = at<int32_t>(p9) & 0x3ffffu;
    p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n10));
    if (p10 == 0)
        p11 = 0;
    else if (p10 == g::i32_001e0ed4)
        p11 = 0;
    else
        p11 = at<int32_t>(p10 + 16) + ((uint32_t)at<int32_t>(p9) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    n11 = at<int32_t>(p11 + 48);
    n12 = n11 & 0x3ffffu;
    p12 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 + 48 - n12));
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        p13 = at<int32_t>(p12 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        p13 = 0;
    n13 = at<int32_t>(p13 + 4);
    n14 = n13 & 0x3ffffu;
    p14 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 4 - n14));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n15 = at<int32_t>(p14 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n15 = 0;
    n16 = at<int32_t>(p13 + 4) & 0x3ffffu;
    p15 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 4 - n16));
    if (p15 == 0)
        n17 = 0;
    else
        n17 = p15 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p15 + 12));
    x1 = at<float>(p13 + 16);
    n18 = g::i32_011e6844;
    g::i32_011e684c = n15 + n17 * 12 - 12;
    g::f32_011e685c = x1;
    g::i32_011e6854 = n17 < 2 ? 0 : n17 - 2;
    g::i32_011e6850 = n15 + 12;
    g::i32_011e6848 = n15;
    tick(8);
    demoManBootRequest(n18, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n19 = demoManBootChk(g::i32_011e6844, fr);
        if (n19 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x139b300u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        n20 = jumphokoraflowDemoStart();
        if (n20 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x139b320u);
    }
    n21 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x139b338u);
    p16 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b344u);
    tick(8);
    n22 = PlayDemoCameraOrient(n21, g::i32_011e6848 + 4, at<int32_t>(p16 + 308), n1, g::i32_011e6844, g::f32_011e685c, fr);
    at<int32_t>(p3) = n22;
    tick(8);
    n23 = z2c::get_main_cameraman();
    n24 = slot::get_game_camera(n23, xd, nd, 0x139b374u);
    tick(8);
    z2c::begin_stream_lws_movie_playing_game_camera(n24);
    if (g::i32_011e6854 > 0)
    {
        n25 = 0;
        n26 = 0;
        for (;;)
        {
            tick(32);
            p17 = g::i32_011e6850 + n25;
            n27 = at<int32_t>(p17 + 8);
            n28 = n27 & 0x3ffffu;
            p18 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 8 - n28));
            if (p18 != 0 && p18 != g::i32_001e0ed4)
                p19 = at<int32_t>(p18 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
            else
                p19 = 0;
            if (p19 == 0)
                n34 = slot::SCRGetFirstObj(g::a_01465904, n29, 21364736, n30, n31, n32, n33, fr, xd, nd, 0x139b418u);
            else
                n34 = at<int32_t>(p19 + 8);
            p20 = slot::GetScriptCharacterClass(n34, xd, nd, 0x139b428u);
            at<int32_t>(p20 + 4612) = 1;
            p21 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b43cu);
            tick(8);
            SetCharacterObjDemoMotionMode(n34, p17 + 4, at<int32_t>(p21 + 308), 0.0f, fr);
            slot::isysAddGroupWithLinkParam(n34, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139b464u);
            if (n26 + 1 >= g::i32_011e6854)
                break;
            n25 += 12;
            n26 += 1;
        }
    }
    p22 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b47cu);
    tick(8);
    n35 = _SCRStartLwsDemoOrient(at<int32_t>(p3), g::i32_011e684c + 4, at<int32_t>(p22 + 308), n1, fr);
    n36 = at<int32_t>(p3);
    at<int32_t>(p3 + 4) = n35;
    tick(8);
    demoManStart(g::i32_011e6844, n36, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_0139ada8, p3, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n37 = z2c::CheckDemoCameraOrientFinished(at<int32_t>(p3));
        if (n37 != 0)
            break;
        tick(8);
        n38 = demoscrCheckDemoFinish();
        g::i32_011e6858 = n38;
        if (n38 == 0)
        {
            tick(8);
            n39 = demoscrCheckDemoCutSkip();
            if (n39 != 0)
            {
                tick(8);
                n40 = demoManChkLoadFinish(g::i32_011e6844, fr);
                if (n40 != 0)
                {
                    tick(8);
                    demoManSkip(g::i32_011e6844, at<int32_t>(p3), fr);
                }
            }
            slot::scrRun(fr, xd, nd, 0x139b4fcu);
            continue;
        }
        n41 = at<int32_t>(fr + 4);
L_139b524:;
        if (n41 != 0 || g::i32_011e6858 != 0)
        {
            tick(8);
            fadeOut(1, 0, 1.0f, fr);
        }
        else
            n42 = 18743296;
        tick(8);
        gamecore_sub_0139ADA8(p3, 0, n42, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        n43 = SetScriptObjDeleteCallBackFunc(n1, 0, 0, fr);
        return n43;
    }
    n41 = at<int32_t>(fr + 4);
    goto L_139b524;
}

// nico_kirinBodyExpression (0x139b6b0)
int32_t nico_kirinBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x139b700u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const int32_t n3 = at<int32_t>(p1 + 856);
    const int32_t n4 = at<int32_t>(p1 + 744);
    const uint64_t w1 = g::u64_01468968;
    const float x1 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b704u, 0x139b708u>()) + 4) >> 18 & 0xfffu);
    const float x2 = fin(x1);
    const float x3 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b738u, 0x139b73cu>()) + 4) >> 18 & 0xfffu);
    const float x4 = fin(x3);
    const float x5 = x4 - x2;
    const float x6 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b758u, 0x139b75cu>()) + 4) >> 18 & 0xfffu);
    const float x7 = fin(x6);
    float x8 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b780u, 0x139b784u>()) + 4) >> 18 & 0xfffu);
    const float x9 = fin(x8);
    const float x10 = x9 + x7;
    const float x11 = x7 - x9;
    const float x12 = x4 + x2 - x9 - x7;
    slot::_setRootXYZHPB(n3, n4, p1 + 1136, p1 + 64, p1 + 144, (float)((double)(x2 + x7 * 5.0f - x4 - x9 * 5.0f) * asdouble(w1)), (float)((double)(x10 + x10 - x4 - x2) * asdouble(w1)), (float)((double)x12 * asdouble(w1)), x5 + x11 * 3.0f, x12, -(x4 + x9 - x2 - x7), fr, xd, nd, 0x139b890u);
    const float x13 = x4 <= x2 ? x3 : x1;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b8a8u, 0x139b8acu>()) + 8), n3, n4, p1 + 1136, 0.0f, fin(x13) * -2.0f, x5, fr, xd, nd, 0x139b8d0u);
    const float x14 = x4 <= x2 ? x3 : x1;
    const float x15 = x2 - x4;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b8f8u, 0x139b900u>()) + 8), n3, n4, p1 + 1136, x5 + x5, fin(x14) * -2.0f + x10, -(x15 * 4.0f), fr, xd, nd, 0x139b924u);
    const float x16 = x4 <= x2 ? x3 : x1;
    const float x17 = fin(x16);
    const float x18 = x9 - x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b940u, 0x139b94cu>()) + 8), n3, n4, p1 + 1136, x15 * 5.0f + (x18 + x18), x17 + x17, 0.0f, fr, xd, nd, 0x139b97cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b97cu, 0x139b984u>()) + 8), n3, n4, p1 + 1136, 0.0f, 0.0f, -(x5 * 3.0f), fr, xd, nd, 0x139b9acu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b9acu, 0x139b9d8u>()) + 8), n3, n4, p1 + 1136, x3, x4 * -8.0f + x2 * -3.0f, x4 * 2e+01f, fr, xd, nd, 0x139b9f4u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b9f4u, 0x139ba14u>()) + 8), n3, n4, p1 + 1136, -x1, -(x2 * 8.0f) - x4 * 3.0f, x2 * -2e+01f, fr, xd, nd, 0x139ba34u);
    const float x19 = x9 <= x7 ? x8 : x6;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139ba4cu, 0x139ba60u>()) + 8), n3, n4, p1 + 1136, 0.0f, fin(x19) * -4.0f, -(x18 * 5.0f), fr, xd, nd, 0x139ba88u);
    const float x20 = x9 * -1e+01f;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139ba88u, 0x139ba90u>()) + 8), n3, n4, p1 + 1136, x9 * 5.0f, x20, x20, fr, xd, nd, 0x139bab0u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139bab0u, 0x139baccu>()) + 8), n3, n4, p1 + 1136, x7 * -5.0f, x7 * -1e+01f, x7 * 1e+01f, fr, xd, nd, 0x139bae8u);
    const int32_t n5 = at<int32_t>(at<int32_t>(linked<0x139bae8u, 0x139baf0u>()) + 8);
    if (x9 > x7)
        x8 = x6;
    float x21{};
    const int32_t n6 = slot::_setNodeHPBIllegal(n5, n3, n4, p1 + 1136, x11 * 3.0f, x8, 0.0f, fr + 144, x21, nd, 0x0u);
    r_f0 = x21;
    return n6;
}

// gamecore_sub_0139BB70 (0x139bb70)
void gamecore_sub_0139BB70(gptr<S7826> p1, int32_t n1, int32_t n2, gptr<S7827> p2)
{
    int32_t n3{};
    if (n1 <= 0)
        n3 = 0;
    else
    {
        int32_t n4 = n1;
        int32_t n5 = p1;
        for (;;)
        {
            at<int32_t>(n5) = 0;
            if (n4 - 1 == 0)
                break;
            n4 -= 1;
            n5 += 4;
        }
        n3 = n1;
    }
    float x1 = at<float>((n3 << 2) + (uint32_t)p2);
    if (n2 > 0)
    {
        float x2 = p2->f32_0000;
        int32_t n6 = p2;
        int32_t n7 = 0;
        for (;;)
        {
            if (fin(x1) < fin(x2))
            {
                p1->i32_0000 = n7;
                x1 = x2;
            }
            if (n7 + 1 >= n2)
                break;
            x2 = at<float>(n6 + 4);
            n6 += 4;
            n7 += 1;
        }
    }
    if (n2 <= 0)
        return;
    int32_t n8 = p2;
    int32_t n9 = 0;
    for (;;)
    {
        if (0 < n1)
        {
            int32_t n10 = 0 + (uint32_t)p1;
            int32_t n11 = 0;
            for (;;)
            {
                int32_t n12 = at<int32_t>(n10);
                if (!(fin(at<float>(n8)) <= fin(at<float>((n12 << 2) + (uint32_t)p2))) || n12 == n9)
                    n11 += 1;
                else
                {
                    at<int32_t>(n10) = n9;
                    int32_t n13{};
                    if (n11 + 1 >= n1)
                    {
                        n13 = n11 + 1;
                        n10 += 4;
                    }
                    else
                    {
                        int32_t n14 = (n11 + 1 << 2) + (uint32_t)p1;
                        int32_t n15 = n1 - (n11 + 1);
                        int32_t n16 = n10 + 4;
                        for (;;)
                        {
                            const int32_t n17 = at<int32_t>(n14);
                            at<int32_t>(n14) = n12;
                            if (n15 - 1 == 0)
                                break;
                            n14 += 4;
                            n15 -= 1;
                            n12 = n17;
                            n16 += 4;
                        }
                        n13 = n1;
                        n10 = n16 + 4;
                    }
                    n11 = n13 + 1;
                }
                if (n11 >= n1)
                    break;
                n10 += 4;
            }
        }
        if (n9 + 1 >= n2)
            return;
        n8 += 4;
        n9 += 1;
    }
}

// SCRFuncKirinCaveFallRockLWSLoad (0x139bca0)
int32_t SCRFuncKirinCaveFallRockLWSLoad(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 432;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139bcd8u);
    float x1{};
    const int32_t n3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x139bce4u);
    at<int32_t>(fr + 336) = n3;
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const bool b1 = at<int32_t>(p1 + 16816) < 7;
    int32_t n6 = (int32_t)(b1);
    if (!b1)
    {
        vu.hset(3, w1);
        return n6;
    }
    if (p3 == 0)
    {
        vu.hset(3, w1);
        return n6;
    }
    const uint32_t n7 = at<int32_t>(p3 + 4);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n8));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        at<int32_t>(fr + 340) = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        at<int32_t>(fr + 340) = 0;
    if (at<int32_t>(fr + 340) == 0)
        n6 = 21430272;
    else
    {
        const uint64_t w2 = at<un64>(g::a_01468978);
        const uint64_t w3 = at<un64>(g::a_01468980);
        at<un64>(fr + 80) = at<un64>(g::a_01468970);
        at<un64>(fr + 88) = w2;
        at<un64>(fr + 96) = w3;
        const uint64_t w4 = at<un64>(g::a_01468990);
        const uint64_t w5 = at<un64>(g::a_01468998);
        at<un64>(fr + 104) = at<un64>(g::a_01468988);
        at<un64>(fr + 112) = w4;
        at<un64>(fr + 120) = w5;
        const uint64_t w6 = at<un64>(g::a_014689a8);
        at<un64>(fr + 128) = at<un64>(g::a_014689a0);
        at<un64>(fr + 136) = w6;
        at<un64>(fr + 144) = at<un64>(g::a_014689b0);
        const uint64_t w7 = at<un64>(g::a_014689c0);
        const uint64_t w8 = at<un64>(g::a_014689c8);
        at<un64>(fr + 160) = at<un64>(g::a_014689b8);
        at<un64>(fr + 168) = w7;
        at<un64>(fr + 176) = w8;
        at<un64>(fr + 184) = at<un64>(g::a_014689d0);
        const uint64_t w9 = at<un64>(g::a_014689e0);
        at<un64>(fr + 192) = at<un64>(g::a_014689d8);
        at<un64>(fr + 200) = w9;
        const uint32_t p5 = at<int32_t>(fr + 336);
        q128 q1 = at<q128>(at<int32_t>(p5 + 308));
        at<q128>(fr) = q1;
        const int32_t n9 = at<int32_t>(p5 + 308);
        vu.hset(2, q1.hi);
        tick(8);
        GetStageCenter(fr + 16, n9, x1, fr);
        uint64_t w10 = vu.hget(2);
        w1 = vu.hget(3);
        uint32_t n10 = 0;
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p6 = fr + n10;
            const float x2 = fin(at<float>(p6)) - fin(at<float>(fr + 16 + n10));
            at<float>(p6) = x2;
            if (n11 != 1)
                at<float>(p6) = -x2;
            if (n11 + 1 >= 3)
                break;
            n10 = n11 + 1 << 2;
            n11 += 1;
        }
        at<float>(fr + 28) = 1.0f;
        int32_t n12 = 0;
        uint32_t p7 = fr + 80;
        int32_t n13 = fr + 32;
        for (;;)
        {
            tick(32);
            at<float>(fr + 16) = at<float>(p7);
            at<float>(fr + 20) = at<float>(fr + 144 + (((n12 < 0 ? n12 + 3 : n12) >> 2) << 2));
            at<float>(fr + 24) = at<float>(p7 + 4);
            const uint32_t p8 = fr;
            const uint32_t p9 = fr + 16;
            const float x3 = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
            const float x4 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p9 + 8)));
            at<float>(n13) = vusqrt(vuadd(vumul(x3, x3), vumul(x4, x4)));
            if (n12 + 1 >= 8)
                break;
            n12 += 1;
            p7 += 8;
            n13 += 4;
        }
        tick(8);
        gamecore_sub_0139BB70(fr + 64, 3, 8, fr + 32);
        at<float>(fr + 320) = at<float>(p3 + 48);
        at<float>(fr + 324) = at<float>(p3 + 52);
        const float x5 = at<float>(p3 + 56);
        at<float>(fr + 332) = 1.0f;
        at<float>(fr + 328) = x5;
        const uint64_t w11 = at<uint64_t>(fr + 328);
        at<uint64_t>(fr + 304) = at<uint64_t>(fr + 320);
        at<uint64_t>(fr + 312) = w11;
        at<float>(fr + 272) = -at<float>(p3 + 24);
        at<float>(fr + 276) = at<float>(p3 + 28);
        const float x6 = at<float>(p3 + 32);
        at<float>(fr + 284) = 1.0f;
        at<float>(fr + 280) = -x6;
        slot::GetQuaternionByDegEulerYXZ(fr + 288, at<float>(p3 + 36), -at<float>(p3 + 40), at<float>(p3 + 44), fr, xd, nd, 0x139c068u);
        at<int32_t>(fr + 212) = fr + 272;
        at<int32_t>(fr + 216) = fr + 288;
        at<int32_t>(fr + 220) = fr + 304;
        at<int32_t>(fr + 208) = 0;
        at<int32_t>(fr + 240) = 0;
        at<int32_t>(fr + 224) = at<int32_t>(p3 + 8);
        const uint32_t n14 = at<int32_t>(p3 + 60);
        const int32_t n15 = n14 & 0x3ffffu;
        const uint32_t p10 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 60 - n15));
        int32_t n16{};
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n16 = at<int32_t>(p10 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n16 = 0;
        at<int32_t>(fr + 228) = n16;
        const float x7 = at<float>(p3 + 64);
        at<int32_t>(fr + 344) = fr + 16;
        at<float>(fr + 232) = x7;
        const int32_t n17 = at<int32_t>(p3 + 68);
        at<int32_t>(fr + 252) = 1;
        at<int32_t>(fr + 236) = n17;
        at<int32_t>(fr + 244) = 0;
        at<int32_t>(fr + 248) = 0;
        const int32_t n18 = at<int32_t>(p3 + 20);
        at<int32_t>(fr + 208) = g::a_001e0fd0;
        at<int32_t>(fr + 256) = n18;
        at<float>(fr + 12) = 1.0f;
        at<int32_t>(fr + 260) = 0;
        at<int32_t>(fr + 264) = 0;
        int32_t n19 = 0;
        for (;;)
        {
            tick(32);
            const int32_t n20 = at<int32_t>(fr + 64 + (n19 << 2));
            const uint32_t p11 = at<int32_t>(fr + 336);
            const uint32_t n21 = n20 << 3;
            const bool b2 = n20 < 0;
            at<float>(fr) = at<float>(fr + 80 + n21);
            const float x8 = at<float>(fr + 144 + (((b2 ? n20 + 3 : n20) >> 2) << 2));
            at<float>(fr + 4) = x8;
            at<float>(fr + 8) = at<float>(n21 + (fr + 80) + 4);
            const int32_t n22 = at<int32_t>(p11 + 308);
            vu.hset(2, w10);
            vu.hset(3, w1);
            tick(8);
            GetStageCenter(fr + 16, n22, x8, fr);
            const uint64_t w12 = vu.hget(2);
            int32_t n23 = 0;
            uint32_t n24 = at<int32_t>(fr + 344);
            for (;;)
            {
                tick(32);
                const uint32_t n25 = n23 << 2;
                const uint32_t p12 = fr + n25;
                float x9 = at<float>(n24 + n25);
                const float x10 = at<float>(p12);
                if (n23 != 1)
                    x9 = -x9;
                const float x11 = fin(x10) + fin(x9);
                at<float>(p12) = x11;
                if (n23 != 1)
                    at<float>(p12) = -x11;
                if (n23 + 1 >= 3)
                    break;
                n23 += 1;
                n24 = at<int32_t>(fr + 344);
            }
            q128 q2 = at<q128>(at<int32_t>(at<int32_t>(fr + 336) + 308));
            at<q128>(fr + 16) = q2;
            const uint32_t p13 = fr;
            const float x12 = at<float>(p13 + 12);
            const uint32_t p14 = fr + 16;
            const float x13 = at<float>(p14 + 12);
            const float x14 = vusub(fin(at<float>(p13)), fin(at<float>(p14)));
            const float x15 = vusub(fin(at<float>(p13 + 8)), fin(at<float>(p14 + 8)));
            int32_t n26{};
            if (vusqrt(vuadd(vumul(x14, x14), vumul(x15, x15))) >= 3e+01f)
            {
                n26 = at<int32_t>(p1 + 16816);
                w10 = w12;
                w1 = q2.hi;
            }
            else
            {
                const uint32_t n27 = ((b2 ? n20 + 3 : n20) >> 2) << 3;
                at<float>(fr + 16) = at<float>(fr + 160 + (n20 << 2));
                const int32_t n28 = at<int32_t>(fr + 340);
                at<float>(fr + 20) = at<float>(fr + 192 + n27);
                const float x16 = at<float>(n27 + (fr + 192) + 4);
                at<float>(fr + 28) = 1.0f;
                at<float>(fr + 24) = x16;
                at<int32_t>(fr + 212) = fr;
                at<int32_t>(fr + 216) = fr + 16;
                vu.hset(3, q2.hi);
                vu.set(31, vusub(fin(x12), fin(x13)));
                const int32_t n29 = slot::loadObj(n28, fr + 208, g::a_001e0c88, g::a_014658d0, 1, 4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x139c2bcu);
                w10 = vu.hget(2);
                w1 = vu.hget(3);
                if (n29 != 0)
                {
                    slot::isysAddGroupWithLinkParam(n29, g::a_01465954, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139c2d4u);
                    w10 = vu.hget(2);
                    w1 = vu.hget(3);
                    at<int32_t>(p1 + 16816) = at<int32_t>(p1 + 16816) + 1;
                }
                n26 = at<int32_t>(p1 + 16816);
            }
            const bool b3 = n26 < 6;
            n19 = !b3 ? 3 : n19 + 1;
            if (n19 >= 3)
            {
                n6 = (int32_t)(b3);
                break;
            }
        }
    }
    vu.hset(3, w1);
    return n6;
}

// SCRFuncKirinSlopeFallRockLWSLoad (0x139c330)
int32_t SCRFuncKirinSlopeFallRockLWSLoad(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 608;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139c368u);
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x139c374u);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    int32_t n5 = at<int32_t>(p1 + 16828);
    if (n5 == 0)
        return n5;
    const bool b1 = at<int32_t>(p1 + 16816) < 7;
    n5 = (int32_t)(b1);
    if (b1)
    {
        if (p4 != 0)
        {
            const uint32_t n6 = at<int32_t>(p4 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n7));
            int32_t n8{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n8 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n8 = 0;
            if (n8 == 0)
                n5 = 21430272;
            else
            {
                int32_t n9{}, n10{};
                if (0 == 0)
                {
                    uint32_t p6 = g::a_014689e8;
                    uint32_t p7 = fr + 112;
                    for (;;)
                    {
                        tick(32);
                        const uint64_t w1 = at<uint64_t>(p6 + 8);
                        const uint64_t w2 = at<uint64_t>(p6 + 16);
                        const uint64_t w3 = at<uint64_t>(p6 + 24);
                        at<uint64_t>(p7) = at<uint64_t>(p6);
                        at<uint64_t>(p7 + 8) = w1;
                        at<uint64_t>(p7 + 16) = w2;
                        at<uint64_t>(p7 + 24) = w3;
                        if (p6 + 32 == g::a_01468a68)
                        {
                            n9 = p6 + 32;
                            n10 = p7 + 32;
                            break;
                        }
                        p6 += 32;
                        p7 += 32;
                    }
                }
                else
                {
                    uint32_t p8 = g::a_014689e8;
                    uint32_t p9 = fr + 112;
                    for (;;)
                    {
                        tick(32);
                        const uint64_t w4 = at<un64>(p8 + 8);
                        const uint64_t w5 = at<un64>(p8 + 16);
                        const uint64_t w6 = at<un64>(p8 + 24);
                        at<un64>(p9) = at<un64>(p8);
                        at<un64>(p9 + 8) = w4;
                        at<un64>(p9 + 16) = w5;
                        at<un64>(p9 + 24) = w6;
                        if (p8 + 32 == g::a_01468a68)
                            break;
                        p8 += 32;
                        p9 += 32;
                    }
                    n9 = p8 + 32;
                    n10 = p9 + 32;
                }
                at<int32_t>(n10) = at<int32_t>(n9);
                const uint64_t w7 = at<un64>(g::a_01468a78);
                const uint64_t w8 = at<un64>(g::a_01468a80);
                at<un64>(fr + 256) = at<un64>(g::a_01468a70);
                at<un64>(fr + 264) = w7;
                at<un64>(fr + 272) = w8;
                const uint64_t w9 = at<un64>(g::a_01468a90);
                const int32_t n11 = g::i32_01468a98;
                at<un64>(fr + 280) = at<un64>(g::a_01468a88);
                at<un64>(fr + 288) = w9;
                at<int32_t>(fr + 296) = n11;
                const uint64_t w10 = at<un64>(g::a_01468aa8);
                const uint64_t w11 = at<un64>(g::a_01468ab0);
                at<un64>(fr + 304) = at<un64>(g::a_01468aa0);
                at<un64>(fr + 312) = w10;
                at<un64>(fr + 320) = w11;
                const uint64_t w12 = at<un64>(g::a_01468ac0);
                const uint64_t w13 = at<un64>(g::a_01468ac8);
                at<un64>(fr + 328) = at<un64>(g::a_01468ab8);
                at<un64>(fr + 336) = w12;
                at<un64>(fr + 344) = w13;
                const int32_t n12 = g::i32_01468ad8;
                at<un64>(fr + 352) = at<un64>(g::a_01468ad0);
                at<int32_t>(fr + 360) = n12;
                const uint64_t w14 = at<un64>(g::a_01468ae8);
                const int32_t n13 = g::i32_01468af0;
                at<un64>(fr + 368) = at<un64>(g::a_01468ae0);
                at<un64>(fr + 376) = w14;
                at<int32_t>(fr + 384) = n13;
                q128 q1 = at<q128>(at<int32_t>(p2 + 308));
                at<q128>(fr) = q1;
                const int32_t n14 = at<int32_t>(p2 + 308);
                vu.hset(2, q1.hi);
                tick(8);
                GetStageCenter(fr + 16, n14, x1, fr);
                uint64_t w15 = vu.hget(2);
                uint32_t n15 = 0;
                int32_t n16 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t p10 = fr + n15;
                    const float x2 = fin(at<float>(p10)) - fin(at<float>(fr + 16 + n15));
                    at<float>(p10) = x2;
                    if (n16 != 1)
                        at<float>(p10) = -x2;
                    if (n16 + 1 >= 3)
                        break;
                    n15 = n16 + 1 << 2;
                    n16 += 1;
                }
                at<float>(fr + 28) = 1.0f;
                uint32_t p11 = fr + 304;
                int32_t n17 = 4;
                int32_t n18 = fr + 32;
                float x3{}, x4{};
                for (;;)
                {
                    tick(32);
                    at<float>(fr + 16) = at<float>(p11);
                    at<float>(fr + 20) = at<float>(p11 + 4);
                    at<float>(fr + 24) = at<float>(p11 + 8);
                    const uint32_t p12 = fr;
                    x3 = at<float>(p12 + 12);
                    const uint32_t p13 = fr + 16;
                    x4 = at<float>(p13 + 12);
                    const float x5 = vusub(fin(at<float>(p12)), fin(at<float>(p13)));
                    const float x6 = vusub(fin(at<float>(p12 + 8)), fin(at<float>(p13 + 8)));
                    at<float>(n18) = vusqrt(vuadd(vumul(x5, x5), vumul(x6, x6)));
                    if (n17 - 1 < 0)
                        break;
                    p11 += 12;
                    n17 -= 1;
                    n18 += 4;
                }
                tick(8);
                gamecore_sub_0139BB70(fr + 64, 3, 5, fr + 32);
                int32_t n19 = fr + 64;
                int32_t n20 = 2;
                uint32_t p14 = fr + 80;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p14 - 4) = at<int32_t>(n19) << 1;
                    at<int32_t>(p14) = (at<int32_t>(n19) << 1) + 1;
                    if (n20 - 1 < 0)
                        break;
                    n19 += 4;
                    n20 -= 1;
                    p14 += 8;
                }
                at<float>(fr + 512) = at<float>(p4 + 48);
                at<float>(fr + 516) = at<float>(p4 + 52);
                const float x7 = at<float>(p4 + 56);
                at<float>(fr + 524) = 1.0f;
                at<float>(fr + 520) = x7;
                const uint64_t w16 = at<uint64_t>(fr + 520);
                at<uint64_t>(fr + 496) = at<uint64_t>(fr + 512);
                at<uint64_t>(fr + 504) = w16;
                at<float>(fr + 464) = -at<float>(p4 + 24);
                at<float>(fr + 468) = at<float>(p4 + 28);
                const float x8 = at<float>(p4 + 32);
                at<float>(fr + 476) = 1.0f;
                at<float>(fr + 472) = -x8;
                slot::GetQuaternionByDegEulerYXZ(fr + 480, at<float>(p4 + 36), -at<float>(p4 + 40), at<float>(p4 + 44), fr, xd, nd, 0x139c7c8u);
                at<int32_t>(fr + 404) = fr + 464;
                at<int32_t>(fr + 408) = fr + 480;
                at<int32_t>(fr + 412) = fr + 496;
                at<int32_t>(fr + 400) = 0;
                at<int32_t>(fr + 432) = 0;
                at<int32_t>(fr + 416) = at<int32_t>(p4 + 8);
                const uint32_t n21 = at<int32_t>(p4 + 60);
                const int32_t n22 = n21 & 0x3ffffu;
                const uint32_t p15 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 60 - n22));
                int32_t n23{};
                if (p15 != 0 && p15 != g::i32_001e0ed4)
                    n23 = at<int32_t>(p15 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
                else
                    n23 = 0;
                at<int32_t>(fr + 420) = n23;
                at<float>(fr + 424) = at<float>(p4 + 64);
                const int32_t n24 = at<int32_t>(p4 + 68);
                at<int32_t>(fr + 444) = 1;
                at<int32_t>(fr + 428) = n24;
                at<int32_t>(fr + 436) = 0;
                at<int32_t>(fr + 440) = 0;
                const int32_t n25 = at<int32_t>(p4 + 20);
                at<int32_t>(fr + 400) = g::a_001e0fd0;
                at<int32_t>(fr + 448) = n25;
                at<float>(fr + 12) = 1.0f;
                at<int32_t>(fr + 452) = 0;
                at<int32_t>(fr + 456) = 0;
                uint32_t n26 = 0;
                int32_t n27 = 0;
                float x9 = vusub(fin(x3), fin(x4));
                for (;;)
                {
                    tick(32);
                    const int32_t n28 = at<int32_t>(fr + 64 + n26);
                    int32_t n33{};
                    if (n27 >= 3)
                    {
                        const uint32_t n29 = n28 * 12;
                        const uint32_t p16 = n29 + (fr + 112);
                        at<float>(fr) = at<float>(fr + 112 + n29);
                        const float x10 = at<float>(p16 + 4);
                        at<float>(fr + 4) = x10;
                        at<float>(fr + 8) = at<float>(p16 + 8);
                        const int32_t n30 = at<int32_t>(p2 + 308);
                        vu.hset(2, w15);
                        tick(8);
                        GetStageCenter(fr + 16, n30, x10, fr);
                        uint32_t n31 = 0;
                        int32_t n32 = 0;
                        for (;;)
                        {
                            tick(32);
                            const uint32_t p17 = fr + n31;
                            float x11 = at<float>(fr + 16 + n31);
                            const float x12 = at<float>(p17);
                            if (n32 != 1)
                                x11 = -x11;
                            const float x13 = fin(x12) + fin(x11);
                            at<float>(p17) = x13;
                            if (n32 != 1)
                                at<float>(p17) = -x13;
                            if (n32 + 1 >= 3)
                                break;
                            n31 = n32 + 1 << 2;
                            n32 += 1;
                        }
                        n33 = fr + 256 + (n28 << 2);
                    }
                    else
                    {
                        const uint32_t n34 = n28 * 12;
                        const uint32_t p18 = n34 + (fr + 304);
                        at<float>(fr) = at<float>(fr + 304 + n34);
                        const float x14 = at<float>(p18 + 4);
                        at<float>(fr + 4) = x14;
                        at<float>(fr + 8) = at<float>(p18 + 8);
                        const int32_t n35 = at<int32_t>(p2 + 308);
                        vu.hset(2, w15);
                        tick(8);
                        GetStageCenter(fr + 16, n35, x14, fr);
                        uint32_t n36 = 0;
                        int32_t n37 = 0;
                        for (;;)
                        {
                            tick(32);
                            const uint32_t p19 = fr + n36;
                            float x15 = at<float>(fr + 16 + n36);
                            const float x16 = at<float>(p19);
                            if (n37 != 1)
                                x15 = -x15;
                            const float x17 = fin(x16) + fin(x15);
                            at<float>(p19) = x17;
                            if (n37 != 1)
                                at<float>(p19) = -x17;
                            if (n37 + 1 >= 3)
                                break;
                            n36 = n37 + 1 << 2;
                            n37 += 1;
                        }
                        n33 = fr + 368 + (n28 << 2);
                    }
                    at<float>(fr + 20) = at<float>(n33);
                    at<float>(fr + 28) = 1.0f;
                    at<int32_t>(fr + 16) = 0;
                    at<int32_t>(fr + 24) = 0;
                    at<int32_t>(fr + 404) = fr;
                    at<int32_t>(fr + 408) = fr + 16;
                    vu.set(31, x9);
                    const int32_t n38 = slot::loadObj(n8, fr + 400, g::a_001e0c88, g::a_014658d0, 1, 4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x139ca40u);
                    x9 = vu.get(31);
                    w15 = vu.hget(2);
                    if (n38 != 0)
                    {
                        slot::isysAddGroupWithLinkParam(n38, g::a_01465954, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139ca58u);
                        w15 = vu.hget(2);
                        at<int32_t>(p1 + 16816) = at<int32_t>(p1 + 16816) + 1;
                    }
                    if (at<int32_t>(p1 + 16816) < 6)
                        n27 += 1;
                    else
                    {
                        at<int32_t>(p1 + 16828) = 0;
                        n27 = 9;
                    }
                    n5 = n27 << 2;
                    if (n27 >= 9)
                        break;
                    n26 = n5;
                }
            }
        }
        return n5;
    }
    at<int32_t>(p1 + 16828) = 0;
    return n5;
}

// gamecore_sub_0139CAB8 (0x139cab8)
void gamecore_sub_0139CAB8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139cad0u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x139cad8u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x139caecu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x139cafcu);
        slot::SCRExecBossPostProcess(xd, nd, 0x139cb04u);
        slot::scrRunM(1, fr, xd, nd, 0x139cb0cu);
    }
}

// gamecore_sub_0139CB18 (0x139cb18)
int32_t gamecore_sub_0139CB18(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465954, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139cb3cu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            tick(8);
            float xd{};
            unloadObj(n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x139cb64u);
            if (n9 == 0)
            {
                n7 = n9;
                break;
            }
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    float x2{};
    const int32_t n10 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// SCRKirinFallRockEnd (0x139cbf0)
int32_t SCRKirinFallRockEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139ce08);
}

// SCRFuncSetFallRockTimerAndSetGroundDestFlag (0x139cc10)
int32_t SCRFuncSetFallRockTimerAndSetGroundDestFlag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139cc24u);
    if (n7 != 0)
    {
        const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x139cc34u);
        n7 = at<int32_t>(p1 + 16824);
        if (n7 == 0)
        {
            r_f0 = x1;
            return n7;
        }
        x1 = fin(at<float>(p1 + 16820)) + 0.5f;
        at<float>(p1 + 16820) = x1;
        if (5.0f < x1)
            at<float>(p1 + 16820) = 5.0f;
        at<int32_t>(p1 + 16828) = 1;
        n7 = 1;
    }
    r_f0 = x1;
    return n7;
}

// SCRFuncSetFallRockTimer (0x139cc80)
int32_t SCRFuncSetFallRockTimer(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139cc94u);
    if (n7 != 0)
    {
        const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x139cca4u);
        n7 = at<int32_t>(p1 + 16824);
        if (n7 == 0)
        {
            r_f0 = x1;
            return n7;
        }
        x1 = fin(at<float>(p1 + 16820)) + 0.5f;
        at<float>(p1 + 16820) = x1;
        if (5.0f >= x1)
        {
            r_f0 = x1;
            return n7;
        }
        at<float>(p1 + 16820) = 5.0f;
    }
    r_f0 = x1;
    return n7;
}

// SCRFuncKirinFallRockMain (0x139cce8)
int32_t SCRFuncKirinFallRockMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139ccf8u);
    const float x1 = fin(at<float>(p1 + 16820));
    if (0.0f >= x1)
        return p1;
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16820) = x2;
    if (x2 >= 0.0f)
        return 21364736;
    at<float>(p1 + 16820) = 0.0f;
    return 21364736;
}

// SCRConditionFallRockChack (0x139cd38)
int32_t SCRConditionFallRockChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139cd48u);
    if (0.0f < fin(at<float>(p1 + 16820)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncKirinFallRockTimerSetFlagOn (0x139cd70)
uint32_t SCRFuncKirinFallRockTimerSetFlagOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139cd80u);
    at<int32_t>(p1 + 16824) = 1;
    return p1;
}

// SCRFuncKirinFallRockTimerSetFlagOff (0x139cd98)
uint32_t SCRFuncKirinFallRockTimerSetFlagOff(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139cda8u);
    at<int32_t>(p1 + 16824) = 0;
    return p1;
}

// SCRConditionKirinIntervalOfMovement (0x139cdb8)
int32_t SCRConditionKirinIntervalOfMovement(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x139cdd4u);
    float x1{};
    if (n2 == 0)
    {
        trap(0x139cdd8u);
        x1 = at<float>(p1 + 16548);
        r_f0 = x1;
        return (int32_t)(irem(toint(x1), n2) < n3);
    }
    x1 = at<float>(p1 + 16548);
    r_f0 = x1;
    return (int32_t)(irem(toint(x1), n2) < n3);
}

// gamecore_sub_0139CE08 (0x139ce08)
int32_t gamecore_sub_0139CE08(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139ce1cu);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x139ce2cu);
    n7 = at<int32_t>(p1 + 16816);
    if (n7 <= 0)
    {
        r_f0 = x1;
        return n7;
    }
    at<int32_t>(p1 + 16816) = n7 - 1;
    r_f0 = x1;
    return n7;
}

// gamecore_sub_0139CFD0 (0x139cfd0)
int32_t gamecore_sub_0139CFD0(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    const uint32_t p1 = linked<0x139cfd4u, 0x139cfdcu>();
    tick(8);
    const int32_t n2 = chkGameFlagForGameObj(at<int32_t>(at<int32_t>(p1) + 8), fr);
    if (n2 != 0)
        return n2;
    tick(8);
    _SCRStartLWS(at<int32_t>(at<int32_t>(linked<0x139d014u, 0x139d018u>()) + 8), -1, 6, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(at<int32_t>(linked<0x139d024u, 0x139d028u>()) + 8), -1, 6, 0, fr);
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPos(fr + 32, fr, n1, at<int32_t>(at<int32_t>(linked<0x139d040u, 0x139d044u>()) + 8), 1, fr, xd, nd, 0x139d064u);
    slot::StabilizeToYRotQuaternion(fr + 32, fr, xd, nd, 0x139d06cu);
    const float x1 = fin(at<float>(fr + 32));
    const float x2 = fin(at<float>(fr + 36));
    const float x3 = fin(at<float>(fr + 40));
    const float x4 = fin(at<float>(fr + 44));
    const float x5 = vumul(x1, x4);
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x6);
    at<float>(fr + 20) = vumul(vuadd(vumul(x3, x2), x5), x6);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x6), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    const int32_t n3 = at<int32_t>(at<int32_t>(p1) + 8);
    vu.set(31, x5);
    slot::SCRSetLWSGeometryWithZY(n3, 0, fr, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x139d0d0u);
    slot::GetMotionNodeQuaternionPos(fr + 32, fr, n1, at<int32_t>(at<int32_t>(linked<0x139d0d0u, 0x139d0d4u>()) + 8), 0, fr, xd, nd, 0x139d0f0u);
    slot::StabilizeToYRotQuaternion(fr + 32, fr, xd, nd, 0x139d0f8u);
    const float x7 = fin(at<float>(fr + 32));
    const float x8 = fin(at<float>(fr + 36));
    const float x9 = fin(at<float>(fr + 40));
    const float x10 = fin(at<float>(fr + 44));
    const float x11 = vumul(x7, x10);
    const float x12 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x9, x7), vumul(x10, x8)), x12);
    at<float>(fr + 20) = vumul(vuadd(vumul(x9, x8), x11), x12);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x7, x7)), vumul(x8, x8)), x12), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    const uint32_t p2 = linked<0x139d134u, 0x139d13cu>();
    const int32_t n4 = at<int32_t>(at<int32_t>(p2) + 8);
    vu.set(31, x11);
    slot::SCRSetLWSGeometryWithZY(n4, 0, fr, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x139d158u);
    tick(8);
    _SCRStartLWS(at<int32_t>(at<int32_t>(p1) + 8), -1, 6, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(at<int32_t>(p2) + 8), -1, 6, 0, fr);
    tick(8);
    setGameFlagForGameObj(at<int32_t>(at<int32_t>(p1) + 8), fr);
    const int32_t n5 = at<int32_t>(at<int32_t>(p2) + 8);
    return setGameFlagForGameObj(n5, fr);
}

// SCRFuncKnightParentMoveControlScriptKey (0x139d1c0)
uint64_t SCRFuncKnightParentMoveControlScriptKey(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{};
    uint32_t nd{}, p1{}, p2{}, n2{}, n8{}, n13{}, n32{}, n45{}, n58{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n59{};
    uint64_t w1{};
    x4 = fin(x3);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d1f4u);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x139d200u);
    n2 = at<int32_t>(p1 + 16816);
    if ((n2 & 2) == 0)
        n3 = n2 & 4;
    else
    {
        x5 = at<float>(p1 + 16820);
        x6 = fin(x5);
        if (x6 < x4)
        {
            x5 = x6 + fin(g::f32_014657d0);
            at<float>(p1 + 16820) = x5;
        }
        if (x4 > fin(x5))
            n4 = n2 & 1;
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x139d240u, 0x139d248u>()) + 4), fr, xd, nd, 0x139d254u);
            n2 = at<int32_t>(p1 + 16816);
            n4 = n2 & 1;
        }
        if (n4 != 0)
        {
            x7 = fin(at<float>(p1 + 16820)) + fin(g::f32_014657d0);
            at<float>(p1 + 16820) = x7;
            if (fin(x2) + x4 <= x7)
            {
                n5 = n2 ^ 3;
                at<int32_t>(p1 + 16820) = 0;
                at<int32_t>(p1 + 16816) = n5;
                n2 = n5;
            }
        }
        n3 = n2 & 4;
    }
    if (n3 == 0)
    {
        n6 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d330u);
        n7 = slot::ColCont2_IsColStatus(n6, 0x3f0ull, 0x10ull, xd, nd, 0x139d340u);
        if (n7 != 0)
            n8 = linkhi<0x139d344u>();
        else
        {
            n9 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d350u);
            n10 = slot::ColCont2_IsColStatus(n9, 0x3f0ull, 0x20ull, xd, nd, 0x139d360u);
            if (n10 == 0)
                goto L_139d378;
            n8 = linkhi<0x139d364u>();
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n8 + linklo<0x139d36cu>()) + 4), fr, xd, nd, 0x139d378u);
L_139d378:;
        n11 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d380u);
        n12 = slot::ColCont2_IsColStatus(n11, 0x3f0ull, 0x160ull, xd, nd, 0x139d390u);
        if (n12 != 0)
            n13 = linkhi<0x139d394u>();
        else
        {
            n14 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d3a0u);
            n15 = slot::ColCont2_IsColStatus(n14, 0x3f0ull, 0x170ull, xd, nd, 0x139d3b0u);
            if (n15 != 0)
                n13 = linkhi<0x139d3b4u>();
            else
            {
                n16 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d3c0u);
                n17 = slot::ColCont2_IsColStatus(n16, 0x3f0ull, 0x180ull, xd, nd, 0x139d3d0u);
                if (n17 != 0)
                    n13 = linkhi<0x139d3d4u>();
                else
                {
                    n18 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d3e0u);
                    n19 = slot::ColCont2_IsColStatus(n18, 0x3f0ull, 0x190ull, xd, nd, 0x139d3f0u);
                    if (n19 != 0)
                        n13 = linkhi<0x139d3f4u>();
                    else
                    {
                        n20 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d400u);
                        n21 = slot::ColCont2_IsColStatus(n20, 0x3f0ull, 0x1a0ull, xd, nd, 0x139d410u);
                        if (n21 != 0)
                            n13 = linkhi<0x139d414u>();
                        else
                        {
                            n22 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d420u);
                            n23 = slot::ColCont2_IsColStatus(n22, 0x3f0ull, 0x1c0ull, xd, nd, 0x139d430u);
                            if (n23 != 0)
                                n13 = linkhi<0x139d434u>();
                            else
                            {
                                n24 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d440u);
                                n25 = slot::ColCont2_IsColStatus(n24, 0x3f0ull, 0x1e0ull, xd, nd, 0x139d450u);
                                if (n25 != 0)
                                    n13 = linkhi<0x139d454u>();
                                else
                                {
                                    n26 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d460u);
                                    n27 = slot::ColCont2_IsColStatus(n26, 0x3f0ull, 0x1f0ull, xd, nd, 0x139d470u);
                                    if (n27 != 0)
                                        n13 = linkhi<0x139d474u>();
                                    else
                                    {
                                        n28 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d480u);
                                        n29 = slot::ColCont2_IsColStatus(n28, 0x3f0ull, 0x50ull, xd, nd, 0x139d490u);
                                        if (n29 == 0)
                                            goto L_139d4a8;
                                        n13 = linkhi<0x139d494u>();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n13 + linklo<0x139d49cu>()) + 4), fr, xd, nd, 0x139d4a8u);
L_139d4a8:;
        n30 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d4b0u);
        n31 = slot::ColCont2_IsColStatus(n30, 0x3f0ull, 0x60ull, xd, nd, 0x139d4c0u);
        if (n31 != 0)
            n32 = linkhi<0x139d4c4u>();
        else
        {
            n33 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d4d0u);
            n34 = slot::ColCont2_IsColStatus(n33, 0x3f0ull, 0xe0ull, xd, nd, 0x139d4e0u);
            if (n34 != 0)
                n32 = linkhi<0x139d4e4u>();
            else
            {
                n35 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d4f0u);
                n36 = slot::ColCont2_IsColStatus(n35, 0x3f0ull, 0xf0ull, xd, nd, 0x139d500u);
                if (n36 != 0)
                    n32 = linkhi<0x139d504u>();
                else
                {
                    n37 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d510u);
                    n38 = slot::ColCont2_IsColStatus(n37, 0x3f0ull, 0xa0ull, xd, nd, 0x139d520u);
                    if (n38 != 0)
                        n32 = linkhi<0x139d524u>();
                    else
                    {
                        n39 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d530u);
                        n40 = slot::ColCont2_IsColStatus(n39, 0x3f0ull, 0xb0ull, xd, nd, 0x139d540u);
                        if (n40 != 0)
                            n32 = linkhi<0x139d544u>();
                        else
                        {
                            n41 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d550u);
                            n42 = slot::ColCont2_IsColStatus(n41, 0x3f0ull, 0x40ull, xd, nd, 0x139d560u);
                            if (n42 == 0)
                                goto L_139d578;
                            n32 = linkhi<0x139d564u>();
                        }
                    }
                }
            }
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n32 + linklo<0x139d56cu>()) + 4), fr, xd, nd, 0x139d578u);
L_139d578:;
        n43 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d580u);
        n44 = slot::ColCont2_IsColStatus(n43, 0x3f0ull, 0x80ull, xd, nd, 0x139d590u);
        if (n44 != 0)
            n45 = linkhi<0x139d594u>();
        else
        {
            n46 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d5a0u);
            n47 = slot::ColCont2_IsColStatus(n46, 0x3f0ull, 0x100ull, xd, nd, 0x139d5b0u);
            if (n47 != 0)
                n45 = linkhi<0x139d5b4u>();
            else
            {
                n48 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d5c0u);
                n49 = slot::ColCont2_IsColStatus(n48, 0x3f0ull, 0x110ull, xd, nd, 0x139d5d0u);
                if (n49 != 0)
                    n45 = linkhi<0x139d5d4u>();
                else
                {
                    n50 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d5e0u);
                    n51 = slot::ColCont2_IsColStatus(n50, 0x3f0ull, 0xc0ull, xd, nd, 0x139d5f0u);
                    if (n51 != 0)
                        n45 = linkhi<0x139d5f4u>();
                    else
                    {
                        n52 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d600u);
                        n53 = slot::ColCont2_IsColStatus(n52, 0x3f0ull, 0xd0ull, xd, nd, 0x139d610u);
                        if (n53 == 0)
                        {
                            w1 = sx64(n53);
                            goto L_139d628;
                        }
                        n45 = linkhi<0x139d614u>();
                    }
                }
            }
        }
        n54 = at<int32_t>(at<int32_t>(n45 + linklo<0x139d61cu>()) + 4);
        w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, n54, fr, xd, nd, 0x139d628u);
    }
    else
    {
        at<float>(p1 + 16824) = fin(at<float>(p1 + 16824)) + fin(g::f32_014657d0);
        n55 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d2b8u);
        n56 = slot::ColCont2_IsColStatus(n55, 0x3f0ull, 0x10ull, xd, nd, 0x139d2c8u);
        if (n56 != 0)
            x8 = g::f32_014657d0;
        else
        {
            n57 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d2d8u);
            n56 = slot::ColCont2_IsColStatus(n57, 0x3f0ull, 0x20ull, xd, nd, 0x139d2e8u);
            if (n56 == 0)
            {
                x9 = at<float>(p1 + 16824);
                goto L_139d304;
            }
            x8 = g::f32_014657d0;
        }
        at<float>(p1 + 16824) = fin(at<float>(p1 + 16824)) + fin(x8);
        x9 = at<float>(p1 + 16824);
L_139d304:;
        if (fin(x1) > fin(x9))
            return sx64(n56);
        n58 = at<int32_t>(p1 + 16816);
        at<int32_t>(p1 + 16824) = 0;
        n59 = n58 ^ 4;
        at<int32_t>(p1 + 16816) = n59;
        w1 = sx64(n59);
    }
L_139d628:;
    return w1;
}

// gamecore_sub_0139D650 (0x139d650)
void gamecore_sub_0139D650(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139d668u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x139d670u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x139d684u);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x139d694u);
        slot::SCRExecBossPostProcess(xd, nd, 0x139d69cu);
        slot::scrRunM(1, fr, xd, nd, 0x139d6a4u);
    }
}

// SCRKnightBossPartsBroken (0x139d6b0)
int32_t SCRKnightBossPartsBroken(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139cfd0);
}

// SCRKnightBossPartsDelete (0x139d6d0)
int32_t SCRKnightBossPartsDelete(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139d7b0);
}

// SCRFuncKnightSetStand (0x139d6f0)
uint32_t SCRFuncKnightSetStand(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d700u);
    at<int32_t>(p1 + 16816) = at<int32_t>(p1 + 16816) | 1;
    return p1;
}

// SCRFuncKnightSetWalk (0x139d718)
int32_t SCRFuncKnightSetWalk(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d728u);
    const uint32_t n2 = at<int32_t>(p1 + 16816);
    const int32_t n3 = n2 & 4;
    if (n3 == 0)
    {
        at<int32_t>(p1 + 16816) = n2 | 2;
        return n3;
    }
    return n3;
}

// SCRFuncKnightSetShakeStop (0x139d750)
int32_t SCRFuncKnightSetShakeStop(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d760u);
    const uint32_t n2 = at<int32_t>(p1 + 16816);
    const int32_t n3 = n2 & 4;
    if (n3 == 0)
    {
        at<int32_t>(p1 + 16816) = n2 | 4;
        return n3;
    }
    return n3;
}

// SCRConditionKnightGetStandKeyFlag (0x139d788)
int32_t SCRConditionKnightGetStandKeyFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d798u);
    return at<int32_t>(p1 + 16816) & 1;
}

// gamecore_sub_0139D7B0 (0x139d7b0)
int32_t gamecore_sub_0139D7B0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139d7b4u, 0x139d7bcu>();
    tick(8);
    const int32_t n1 = chkGameFlagForGameObj(at<int32_t>(at<int32_t>(p1) + 8), fr);
    if (n1 != 0)
        return n1;
    tick(8);
    _SCRStartLWS(at<int32_t>(at<int32_t>(linked<0x139d7e0u, 0x139d7e4u>()) + 8), -1, 1, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(at<int32_t>(linked<0x139d7f0u, 0x139d7f4u>()) + 8), -1, 1, 0, fr);
    tick(8);
    setGameFlagForGameObj(at<int32_t>(at<int32_t>(p1) + 8), fr);
    const int32_t n2 = at<int32_t>(at<int32_t>(linked<0x139d818u, 0x139d81cu>()) + 8);
    return setGameFlagForGameObj(n2, sp);
}

// leoTorch (0x139d848)
void leoTorch(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(73);
    float x6 = vu.get(74);
    float x7 = vu.get(75);
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139d884u);
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139d89cu);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139d8a8u);
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x139d8b4u);
    at<int32_t>(fr + 96) = n3;
    at<q128>(fr) = at<q128>(at<int32_t>(p1 + 308));
    q128 q1 = at<q128>(at<int32_t>(p1 + 308));
    at<q128>(fr) = q1;
    uint32_t p2 = at<int32_t>(fr + 96);
    uint64_t w1 = q1.hi;
    int32_t n4 = fr + 48;
    for (;;)
    {
        tick(32);
        q128 q2 = at<q128>(at<int32_t>(p2 + 308));
        at<q128>(fr + 16) = q2;
        const uint32_t p3 = fr;
        const uint32_t p4 = fr + 16;
        const float x8 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
        const float x9 = vusub(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
        const float x10 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
        float x11 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
        uint64_t w2{}, w3{};
        float x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
        if (vusqrt(x11) >= 2.0f)
        {
            w2 = w1;
            w3 = q2.hi;
            x12 = x1;
            x13 = x2;
            x14 = x3;
            x15 = x4;
            x16 = x5;
            x17 = x6;
            x18 = x7;
        }
        else
        {
            vu.hset(2, w1);
            vu.hset(3, q2.hi);
            vu.set(73, x5);
            vu.set(74, x6);
            vu.set(75, x7);
            slot::GetMotionNodeQuaternionPosToolCoord(fr + 64, fr + 32, n2, 65536, 1, fr, xd, nd, 0x139d964u);
            w2 = vu.hget(2);
            w3 = vu.hget(3);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 80, -32768, g::a_001e0fb0, fr, xd, nd, 0x139d978u);
            const uint32_t p5 = fr + 64;
            const float x19 = fin(at<float>(p5));
            const float x20 = fin(at<float>(p5 + 4));
            const float x21 = fin(at<float>(p5 + 8));
            const float x22 = fin(at<float>(p5 + 12));
            const uint32_t p6 = fr + 80;
            const float x23 = fin(at<float>(p6));
            const float x24 = fin(at<float>(p6 + 4));
            const float x25 = fin(at<float>(p6 + 8));
            const float x26 = fin(at<float>(p6 + 12));
            const uint32_t p7 = fr + 64;
            at<float>(p7) = vuadd(vuadd(vumul(x23, x22), vumul(x19, x26)), vusub(vumul(x24, x21), vumul(x20, x25)));
            at<float>(p7 + 4) = vuadd(vuadd(vumul(x24, x22), vumul(x20, x26)), vusub(vumul(x25, x19), vumul(x21, x23)));
            at<float>(p7 + 8) = vuadd(vuadd(vumul(x25, x22), vumul(x21, x26)), vusub(vumul(x23, x20), vumul(x19, x24)));
            at<float>(p7 + 12) = vusub(vumul(x22, x26), vuadd(vuadd(vumul(x19, x23), vumul(x20, x24)), vumul(x21, x25)));
            const uint32_t p8 = g::a_001e0fc0;
            const float x27 = at<float>(p8 + 4);
            const float x28 = at<float>(p8 + 8);
            const float x29 = at<float>(p8 + 12);
            const float x30 = fin(asfloat((uint32_t)1059481190));
            at<float>(n4) = vumul(fin(at<float>(p8)), x30);
            at<float>(n4 + 4) = vumul(fin(x27), x30);
            at<float>(n4 + 8) = vumul(fin(x28), x30);
            at<float>(n4 + 12) = x29;
            at<float>(fr + 60) = 1.0f;
            const float x31 = fin(at<float>(n4));
            const float x32 = fin(at<float>(n4 + 4));
            const float x33 = fin(at<float>(n4 + 8));
            x12 = at<float>(n4 + 12);
            const float x34 = fin(x12);
            const uint32_t p9 = fr + 32;
            x16 = at<float>(p9 + 4);
            x17 = at<float>(p9 + 8);
            const float x35 = vuadd(0.0f, 1.0f);
            const float x36 = vuadd(0.0f, 1.0f);
            const float x37 = vuadd(0.0f, 1.0f);
            const uint32_t p10 = fr + 64;
            const float x38 = fin(at<float>(p10 + 12));
            const float x39 = vumul(fin(at<float>(p10 + 4)), x37);
            const float x40 = vumul(fin(at<float>(p10 + 8)), x35);
            const float x41 = vumul(fin(at<float>(p10)), x36);
            const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
            const float x43 = vuadd(x40, vumul(0.0f, 0.0f));
            const float x44 = vuadd(x41, vumul(0.0f, 0.0f));
            const float x45 = vuadd(x39, vumul(x42, x35));
            const float x46 = vuadd(x40, vumul(x43, x36));
            const float x47 = vuadd(x41, vumul(x44, x37));
            const float x48 = vumul(x42, x45);
            const float x49 = vumul(x43, x46);
            const float x50 = vumul(x44, x47);
            const float x51 = vumul(x43, x47);
            const float x52 = vumul(x44, x45);
            const float x53 = vumul(x42, x46);
            x13 = vuadd(vuadd(vuadd(vumul(vusub(x52, vumul(x46, x38)), x31), vumul(vusub(x36, vuadd(vumul(x50, x35), vumul(x49, x36))), x32)), vumul(vuadd(vumul(vuadd(x53, vumul(x47, x38)), x35), vumul(0.0f, 0.0f)), x33)), vumul(fin(x16), x34));
            x14 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x51, vumul(x45, x38)), x36), vumul(0.0f, 0.0f)), x31), vumul(vusub(x53, vumul(x47, x38)), x32)), vumul(vusub(x37, vuadd(vumul(x48, x36), vumul(x50, x37))), x33)), vumul(fin(x17), x34));
            x15 = vuadd(vuadd(vuadd(vumul(0.0f, x31), vumul(0.0f, x32)), vumul(0.0f, x33)), vumul(1.0f, x34));
            at<float>(n4) = vuadd(vuadd(vuadd(vumul(vusub(x35, vuadd(vumul(x49, x37), vumul(x48, x35))), x31), vumul(vuadd(vumul(vuadd(x52, vumul(x46, x38)), x37), vumul(0.0f, 0.0f)), x32)), vumul(vusub(x51, vumul(x45, x38)), x33)), vumul(fin(at<float>(p9)), x34));
            at<float>(n4 + 4) = x13;
            at<float>(n4 + 8) = x14;
            at<float>(n4 + 12) = x15;
            const uint32_t p11 = fr;
            const uint32_t p12 = fr + 48;
            const float x54 = vusub(fin(at<float>(p11)), fin(at<float>(p12)));
            const float x55 = vusub(fin(at<float>(p11 + 4)), fin(at<float>(p12 + 4)));
            const float x56 = vusub(fin(at<float>(p11 + 8)), fin(at<float>(p12 + 8)));
            x11 = vuadd(vuadd(vumul(1.0f, vumul(x54, x54)), vumul(1.0f, vumul(x55, x55))), vumul(1.0f, vumul(x56, x56)));
            if (vusqrt(x11) >= 1.0f)
            {
                x18 = 1.0f;
                n4 = fr + 48;
            }
            else
            {
                tick(8);
                torchAttached(n2, at<float>(at<int32_t>(linked<0x139da80u, 0x139da84u>()) + 4), fr);
                x18 = 1.0f;
                n4 = fr + 48;
            }
        }
        vu.hset(2, w2);
        vu.hset(3, w3);
        vu.set(31, x11);
        vu.set(35, x12);
        vu.set(41, x13);
        vu.set(42, x14);
        vu.set(43, x15);
        vu.set(73, x16);
        vu.set(74, x17);
        vu.set(75, x18);
        slot::scrRunM(1, fr, xd, nd, 0x139da98u);
        x1 = vu.get(35);
        x2 = vu.get(41);
        x3 = vu.get(42);
        x4 = vu.get(43);
        x5 = vu.get(73);
        x6 = vu.get(74);
        x7 = vu.get(75);
        w1 = vu.hget(2);
        p2 = at<int32_t>(fr + 96);
    }
}

// gamecore_sub_0139DAA0 (0x139daa0)
void gamecore_sub_0139DAA0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139dad4u);
    const int32_t n2 = linked<0x139dad4u, 0x139dadcu>();
    const int32_t n3 = linked<0x139dad8u, 0x139dae0u>();
    for (;;)
    {
        tick(32);
        const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x139daf0u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n4, fr, xd, nd, 0x139db04u);
        tick(8);
        updateScriptDataSystem(n4, fr);
        if (at<int32_t>(at<int32_t>(linked<0x139db0cu, 0x139db10u>()) + 72) != 0)
        {
            const uint32_t p1 = linked<0x139db20u, 0x139db24u>();
            if (at<int32_t>(at<int32_t>(p1) + 72) != 0)
            {
                const uint32_t p2 = linked<0x139db34u, 0x139db38u>();
                if (at<int32_t>(at<int32_t>(p2) + 72) != 0)
                {
                    const uint32_t p3 = linked<0x139db48u, 0x139db4cu>();
                    if (at<int32_t>(at<int32_t>(p3) + 72) != 0)
                    {
                        const int32_t n5 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139db68u);
                        tick(8);
                        const int32_t n6 = getTorchObj(n5, fr);
                        tick(8);
                        const int32_t n7 = _omakeGetFlagChk(16);
                        if (n7 != 0)
                        {
                            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139db80u, 0x139db84u>()) + 72), at<int32_t>(at<int32_t>(n2) + 4), fr, xd, nd, 0x139db98u);
                            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139db98u, 0x139db9cu>()) + 72), at<int32_t>(at<int32_t>(n2) + 4), fr, xd, nd, 0x139dbb0u);
                            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dbb0u, 0x139dbb4u>()) + 72), at<int32_t>(at<int32_t>(n2) + 4), fr, xd, nd, 0x139dbc8u);
                            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dbc8u, 0x139dbccu>()) + 72), at<int32_t>(at<int32_t>(n2) + 4), fr, xd, nd, 0x139dbe0u);
                            g::i32_011e6860 = 1;
                        }
                        uint32_t n8{};
                        if (g::i32_011e6860 != 2)
                            n8 = linkhi<0x139dc00u>();
                        else
                        {
                            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dc04u, 0x139dc08u>()) + 72), fr, xd, nd, 0x139dc14u);
                            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dc14u, 0x139dc18u>()) + 72), fr, xd, nd, 0x139dc24u);
                            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dc24u, 0x139dc28u>()) + 72), fr, xd, nd, 0x139dc34u);
                            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dc34u, 0x139dc38u>()) + 72), fr, xd, nd, 0x139dc44u);
                            g::i32_011e6860 = 0;
                            n8 = linkhi<0x139dc48u>();
                        }
                        const uint32_t p4 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(n8 + linklo<0x139dc4cu>()) + 72), fr, xd, nd, 0x139dc5cu);
                        if (at<int8_t>(p4 + 440) == 0)
                        {
                            const uint32_t p5 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(p1) + 72), fr, xd, nd, 0x139dc74u);
                            if (at<int8_t>(p5 + 440) == 0)
                            {
                                const uint32_t p6 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(p2) + 72), fr, xd, nd, 0x139dc8cu);
                                if (at<int8_t>(p6 + 440) == 0)
                                {
                                    const uint32_t p7 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(p3) + 72), fr, xd, nd, 0x139dca4u);
                                    if (at<int8_t>(p7 + 440) == 0 && at<int32_t>(18770016) == 1 && n6 != 0)
                                    {
                                        const uint32_t p8 = slot::GetLayoutClass(n6, fr, xd, nd, 0x139dcccu);
                                        if (at<int32_t>(p8 + 292) != 0)
                                        {
                                            const int32_t n9 = slot::GetLayoutClass(n6, fr, xd, nd, 0x139dce0u);
                                            const uint64_t w1 = slot::nico_GetGeometryPointerAttr(n9 + 192, fr, xd, nd, 0x139dce8u);
                                            if ((w1 & 0x1e00000ull) != 0x200000ull)
                                            {
                                                const int32_t n10 = slot::GetLayoutClass(n6, fr, xd, nd, 0x139dd00u);
                                                const uint64_t w2 = slot::nico_GetGeometryPointerAttr(n10 + 192, fr, xd, nd, 0x139dd08u);
                                                if ((w2 & 0x1e00000ull) != 0x400000ull)
                                                {
                                                    slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd14u, 0x139dd18u>()) + 72), fr, xd, nd, 0x139dd28u);
                                                    slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd28u, 0x139dd2cu>()) + 72), fr, xd, nd, 0x139dd3cu);
                                                    slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd3cu, 0x139dd40u>()) + 72), fr, xd, nd, 0x139dd50u);
                                                    slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd50u, 0x139dd54u>()) + 72), fr, xd, nd, 0x139dd64u);
                                                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd64u, 0x139dd68u>()) + 72), at<int32_t>(at<int32_t>(n3) + 4), fr, xd, nd, 0x139dd80u);
                                                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd80u, 0x139dd84u>()) + 72), at<int32_t>(at<int32_t>(n3) + 4), fr, xd, nd, 0x139dd9cu);
                                                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd9cu, 0x139dda0u>()) + 72), at<int32_t>(at<int32_t>(n3) + 4), fr, xd, nd, 0x139ddb8u);
                                                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139ddb8u, 0x139ddbcu>()) + 72), at<int32_t>(at<int32_t>(n3) + 4), fr, xd, nd, 0x139ddd4u);
                                                    at<int32_t>(18770016) = 2;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        slot::isysGetThisSubThread(xd, nd, 0x139dde0u);
        slot::SCRExecBossPostProcess(xd, nd, 0x139dde8u);
        slot::scrRunM(1, fr, xd, nd, 0x139ddf0u);
    }
}

// gamecore_sub_0139E030 (0x139e030)
int32_t gamecore_sub_0139E030(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e044u);
    float x1{};
    const int32_t n8 = torchObjRelease(n7, sp, x1);
    r_f0 = x1;
    return n8;
}

// SCRLeoTorch0_Disp (0x139e058)
int32_t SCRLeoTorch0_Disp(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e1a0);
}

// SCRLeoTorch1_Disp (0x139e078)
int32_t SCRLeoTorch1_Disp(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e240);
}

// SCRLeoTorch2_Disp (0x139e098)
int32_t SCRLeoTorch2_Disp(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e2e0);
}

// SCRLeoTorch3_Disp (0x139e0b8)
int32_t SCRLeoTorch3_Disp(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e380);
}

// SCRConditionLeoCheckArmorBroken (0x139e0d8)
int32_t SCRConditionLeoCheckArmorBroken(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139e0e8u);
    return (int32_t)(at<int32_t>(p1 + 16832) != 0);
}

// SCRLeoArmorBroken (0x139e100)
int32_t SCRLeoArmorBroken(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e420);
}

// SCRLeoFall (0x139e120)
int32_t SCRLeoFall(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e490);
}

// SCRLeoDamage (0x139e140)
int32_t SCRLeoDamage(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e498);
}

// SCRLeoDashAttackEnd (0x139e160)
int32_t SCRLeoDashAttackEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e4a0);
}

// SCRLeoDashAttack (0x139e180)
int32_t SCRLeoDashAttack(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e4a8);
}

// gamecore_sub_0139E1A0 (0x139e1a0)
uint64_t gamecore_sub_0139E1A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139e1acu, 0x139e1bcu>();
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitch(at<int32_t>(at<int32_t>(linked<0x139e1a4u, 0x139e1b8u>()) + 72), 1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e1c8u);
    g::i32_011e6860 = 1;
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139e1e0u);
    tick(8);
    torchObjRelease(n7, fr, xd);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e1e8u, 0x139e1ecu>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e200u);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e200u, 0x139e204u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e218u);
    float x1{};
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e218u, 0x139e220u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// gamecore_sub_0139E240 (0x139e240)
uint64_t gamecore_sub_0139E240(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139e24cu, 0x139e25cu>();
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitch(at<int32_t>(at<int32_t>(linked<0x139e244u, 0x139e258u>()) + 72), 1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e268u);
    g::i32_011e6860 = 1;
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139e280u);
    tick(8);
    torchObjRelease(n7, fr, xd);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e288u, 0x139e28cu>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e2a0u);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e2a0u, 0x139e2a4u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e2b8u);
    float x1{};
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e2b8u, 0x139e2c0u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// gamecore_sub_0139E2E0 (0x139e2e0)
uint64_t gamecore_sub_0139E2E0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139e2ecu, 0x139e2fcu>();
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitch(at<int32_t>(at<int32_t>(linked<0x139e2e4u, 0x139e2f8u>()) + 72), 1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e308u);
    g::i32_011e6860 = 1;
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139e320u);
    tick(8);
    torchObjRelease(n7, fr, xd);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e328u, 0x139e32cu>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e340u);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e340u, 0x139e344u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e358u);
    float x1{};
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e358u, 0x139e360u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// gamecore_sub_0139E380 (0x139e380)
uint64_t gamecore_sub_0139E380(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139e38cu, 0x139e39cu>();
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitch(at<int32_t>(at<int32_t>(linked<0x139e384u, 0x139e398u>()) + 72), 1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e3a8u);
    g::i32_011e6860 = 1;
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139e3c0u);
    tick(8);
    torchObjRelease(n7, fr, xd);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e3c8u, 0x139e3ccu>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e3e0u);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e3e0u, 0x139e3e4u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e3f8u);
    float x1{};
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e3f8u, 0x139e400u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// gamecore_sub_0139E420 (0x139e420)
int32_t gamecore_sub_0139E420(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139e434u);
    int32_t n2 = at<int32_t>(p1 + 16832);
    if (n2 != 0)
    {
        if (n2 != 1)
            return n2;
        n2 = 2;
    }
    else
    {
        slot::isysRequestDeleteObj(at<int32_t>(p1 + 16824), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x139e44cu);
        slot::isysRequestDeleteObj(at<int32_t>(p1 + 16828), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x139e454u);
        slot::isysRequestDeleteObj(at<int32_t>(p1 + 16816), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x139e45cu);
        slot::isysRequestDeleteObj(at<int32_t>(p1 + 16820), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x139e464u);
        n2 = at<int32_t>(p1 + 16832) + 1;
    }
    at<int32_t>(p1 + 16832) = n2;
    return n2;
}

// gamecore_sub_0139E5C8 (0x139e5c8)
int32_t gamecore_sub_0139E5C8(gptr<S7828> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, n9{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x139e604u);
    n2 = slot::texSearchMopByName(g::a_01468b38, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x139e614u);
    x2 = g::f32_014657b8;
    if (g::i32_01466714 == 0)
    {
        tick(8);
        n3 = _SCRSetupLWSSetScriptSetStackSize(at<int32_t>(linked<0x139e62cu, 0x139e648u>()), 0, g::a_001e0fd0, g::a_001e0f40, n1, g::a_0139e4b0, 6144, fr, xd);
        n4 = at<int32_t>(linked<0x139e670u, 0x139e674u>());
        g::i32_011e6868 = n3;
        tick(8);
        n5 = _SCRSetupLWSSetScriptSetStackSize(n4, 0, g::a_001e0fd0, g::a_001e0f40, n1, g::a_0139e4b0, 6144, fr, xd);
        n6 = at<int32_t>(linked<0x139e698u, 0x139e69cu>());
        g::i32_011e686c = n5;
        tick(8);
        n7 = _SCRSetupLWSSetScriptSetStackSize(n6, 0, g::a_001e0fd0, g::a_001e0f40, n1, g::a_0139e4b0, 6144, fr, x1);
        g::i32_011e6870 = n7;
    }
    tick(8);
    x3 = _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6868), -1, 1, 0, x1, fr);
    tick(8);
    x4 = _SCRStartLWSIgnorePause(uint32_t(g::i32_011e686c), -1, 1, 0, x3, fr);
    tick(8);
    x5 = _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6870), -1, 1, 0, x4, fr);
    g::i32_0146671c = 0;
    n8 = g::i32_01466710;
    if (n8 == 0)
        return n8;
    do
    {
        tick(32);
        if (g::i32_014657fc != 0)
        {
            slot::texAnimationOne(n2, x2, g::f32_014657c0, fr, x5, nd, 0x139e740u);
            x2 = x5;
        }
        n9 = g::i32_0146671c;
        if (n9 < 10u)
        {
            switch (n9)
            {
            case 0:
            {
                g::i32_0146671c = 1;
                goto L_139e82c;
            }
            case 1:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6868), -1, 3, 0, x5, fr);
                g::i32_0146671c = 2;
                goto L_139e82c;
            }
            case 2: case 6: case 8:
            {
                goto L_139e82c;
            }
            case 3:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e686c), -1, 5, 0, x5, fr);
                g::i32_0146671c = 4;
                goto L_139e7b8;
            }
            case 4:
            {
                goto L_139e7b8;
            }
            case 5:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e686c), -1, 3, 0, x5, fr);
                g::i32_0146671c = 6;
                goto L_139e82c;
            }
            case 7:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6870), -1, 3, 0, x5, fr);
                g::i32_0146671c = 8;
                goto L_139e82c;
            }
            case 9:
            {
                g::i32_01466710 = 0;
                goto L_139e82c;
            }
            default: __builtin_unreachable();
            }
L_139e7b8:;
            if (p1 != 0 && p1->i32_0000 != 0)
                g::i32_0146671c = 5;
        }
L_139e82c:;
        slot::scrRun(fr, x5, nd, 0x139e834u);
        n8 = g::i32_01466710;
    } while (n8 != 0);
    return n8;
}

// setNowLoadingMessageDisplayFlag (0x139e878)
void setNowLoadingMessageDisplayFlag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::set_nowloadingflag(n1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// nowLoadingScript (0x139e890)
void nowLoadingScript(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x12{}, x11{}, x9{}, x7{}, x10{}, x8{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x139e8c8u);
    tick(8);
    p1 = GetSpriteMenuClass(n1);
    n2 = slot::texSearchMopByName(g::a_01468b00, 0, 0, 0, 0, fr, xd, nd, 0x139e8e4u);
    g::i32_0146670c = 0;
    x1 = g::f32_014657b8;
    tick(8);
    SpriteMenuSetLayer(n1, 0);
    n3 = -1;
    n4 = g::i32_0146670c;
    for (;;)
    {
        tick(32);
        if (n3 != n4)
        {
            tick(8);
            SpriteMenuSetDispFlagAll(n1, n4, x2);
            n4 = at<int32_t>(g::a_0146670c);
        }
        if (n4 != 0)
            x3 = g::f32_014657c0;
        else
        {
            tick(8);
            n5 = SpriteMenuIsFadeCheckAllLayer(n1);
            if (n5 == 0)
            {
                x4 = g::f32_014657c0;
                goto L_139e954;
            }
            x3 = g::f32_014657c0;
        }
        slot::texAnimationOne(n2, x1, x3, fr, x5, nd, 0x139e94cu);
        x4 = g::f32_014657c0;
        x1 = x5;
L_139e954:;
        slot::dyn(at<int32_t>(p1 + 40), n1, 0, 0, 0, n6, n7, n8, n9, x4, x6, x7, x8, x9, x10, x11, x12, fr, xd, 0x139e96cu);
        slot::dyn(at<int32_t>(p1 + 44), n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x139e978u);
        n3 = g::i32_0146670c;
        slot::scrRun(fr, x2, nd, 0x139e980u);
        n4 = at<int32_t>(g::a_0146670c);
    }
}

// setNowLoadingEffectDisplayFlagHokoraBack (0x139e998)
void setNowLoadingEffectDisplayFlagHokoraBack(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = g::i32_01466710;
    g::i32_01466718 = 1;
    if (n4 != n1)
    {
        g::i32_01466710 = n1;
        if (n1 != 0)
        {
            g::i32_01466714 = 0;
            g::i32_0146671c = 0;
            tick(8);
            float xd{};
            gcCreateScriptObj(g::a_0139e5c8, n2, g::a_001e0c88, 4608, 0, 8, fr, xd);
            if (n3 == 0 || g::i32_0146671c >= 4)
                return;
            do
            {
                tick(32);
                uint32_t nd{};
                slot::scrRun(fr, xd, nd, 0x139ea38u);
            } while (g::i32_0146671c < 4);
        }
    }
}

// gamecore_sub_0139EB48 (0x139eb48)
void gamecore_sub_0139EB48(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139eb60u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x139eb68u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x139eb7cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x139eb8cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x139eb94u);
        slot::scrRunM(1, fr, xd, nd, 0x139eb9cu);
    }
}

// nico_mammothArmRightTexEnd (0x139eba8)
int32_t nico_mammothArmRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ebb8u);
    return bootTexAlphaAnim(n1, g::a_01466720, 0.0f, -0.049999997f, sp);
}

// nico_mammothArmRightTexStart (0x139ebe0)
int32_t nico_mammothArmRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ebf0u);
    return bootTexAlphaAnim(n1, g::a_01466720, 1.0f, 0.049999997f, sp);
}

// nico_mammothArmLeftTexEnd (0x139ec20)
int32_t nico_mammothArmLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ec30u);
    return bootTexAlphaAnim(n1, g::a_01466738, 0.0f, -0.049999997f, sp);
}

// nico_mammothArmLeftTexStart (0x139ec58)
int32_t nico_mammothArmLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ec68u);
    return bootTexAlphaAnim(n1, g::a_01466738, 1.0f, 0.049999997f, sp);
}

// nico_mammothLegRightTexEnd (0x139ec98)
int32_t nico_mammothLegRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139eca8u);
    return bootTexAlphaAnim(n1, g::a_01466750, 0.0f, -0.049999997f, sp);
}

// nico_mammothLegRightTexStart (0x139ecd0)
int32_t nico_mammothLegRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ece0u);
    return bootTexAlphaAnim(n1, g::a_01466750, 1.0f, 0.049999997f, sp);
}

// nico_mammothLegLeftTexEnd (0x139ed10)
int32_t nico_mammothLegLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ed20u);
    return bootTexAlphaAnim(n1, g::a_01466768, 0.0f, -0.049999997f, sp);
}

// nico_mammothLegLeftTexStart (0x139ed48)
int32_t nico_mammothLegLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ed58u);
    return bootTexAlphaAnim(n1, g::a_01466768, 1.0f, 0.049999997f, sp);
}

// nico_mammothAllTexEnd (0x139ed88)
int32_t nico_mammothAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139eda0u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466720, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466738, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466750, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466768, 0.0f, -0.049999997f, sp);
}

// mc_save_scr_begin (0x139ee28)
int32_t mc_save_scr_begin(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1{};
    if (n1 == 0)
        p1 = 0;
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139ee3cu);
        p1 = at<int32_t>(p2 + 420);
    }
    int32_t n4{};
    if (p1 == 0)
        n4 = 0;
    else
    {
        const uint32_t n5 = at<int32_t>(p1 + 16);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        const int32_t n8 = at<int32_t>(n7) & 0x3ffffu;
        const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n8));
        if (p4 == 0)
            n4 = 0;
        else if (p4 == g::i32_001e0ed4)
            n4 = 0;
        else
            n4 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n7) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    }
    return bootMemoryCardSaveScriptNoBlock(n4, n2, n3, fr + 16);
}

// gamecore_sub_0139EF20 (0x139ef20)
int32_t gamecore_sub_0139EF20(gptr<S7829> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n24{}, n26{}, n27{}, n25{}, n23{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{};
    uint32_t n4{}, n8{}, n16{}, n22{}, p2{}, nd{};
    float xd{}, x10{}, x12{}, x11{}, x14{}, x15{}, x16{}, x13{}, x9{};
    n1 = p1->i32_0000;
    if (n1 == 0)
        return n1;
    n2 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        n3 = p1->i32_0014;
        if ((uint32_t)(n2 - 1) < 6u)
        {
            switch (n2 - 1)
            {
            case 0:
            {
                n4 = 0;
                n5 = (uint32_t)p1 + 8;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n6 = mcGetInfo(n4, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                    at<int32_t>(n5) = n6;
                    if (n6 != 0)
                    {
                        if (n6 == 2 || n6 == 3)
                        {
                            n7 = 1;
                            goto L_139efd0;
                        }
                        if (n6 != 5)
                        {
                            n7 = 0;
                            goto L_139efd0;
                        }
                    }
                    n7 = 1;
L_139efd0:;
                    if (n7 == 0)
                        p1->i32_0014 = p1->i32_0014 & ~(uint32_t)(1 << (n4 & 0x1fu));
                    else
                        p1->i32_0014 = p1->i32_0014 | 1 << (n4 & 0x1fu);
                    if ((int32_t)(n4 + 1) >= 2)
                        break;
                    n4 += 1;
                    n5 += 4;
                }
                if (n3 == p1->i32_0014)
                    goto L_139f370;
                p1->i32_0010 = 1;
                goto L_139f370;
            }
            case 1:
            {
                p1->i32_002c = 0;
                n8 = 0;
                n9 = (uint32_t)p1 + 8;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n10 = mcGetInfo(n8, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                    at<int32_t>(n9) = n10;
                    if (n10 != 0)
                    {
                        if (n10 == 2 || n10 == 3)
                        {
                            n11 = 1;
                            goto L_139f070;
                        }
                        if (n10 != 5)
                        {
                            n11 = 0;
                            goto L_139f070;
                        }
                    }
                    n11 = 1;
L_139f070:;
                    if (n11 == 0)
                        p1->i32_0014 = p1->i32_0014 & ~(uint32_t)(1 << (n8 & 0x1fu));
                    else
                        p1->i32_0014 = p1->i32_0014 | 1 << (n8 & 0x1fu);
                    if ((int32_t)(n8 + 1) >= 2)
                        break;
                    n8 += 1;
                    n9 += 4;
                }
                goto L_139f368;
            }
            case 2:
            {
                n12 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n13 = mcGetInfo(n12, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n13;
                n14 = n13 == 0 || n13 == 2 || n13 == 3 || n13 == 5 ? 1 : 0;
                if (n14 == 0)
                    goto L_139f364;
                tick(8);
                n15 = mcGetMainDataInfo(p1->i32_0024, 0ull, sx64((uint32_t)p1 + 56), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n15;
                if (n15 != 0)
                    goto L_139f364;
                tick(8);
                n16 = mcGetLastSaveGameDataIndex((uint32_t)p1 + 56);
                p1->i32_0028 = n16;
                if (n16 < 10u)
                    goto L_139f364;
                p1->i32_0028 = 0;
                goto L_139f364;
            }
            case 3:
            {
                n17 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n18 = mcGetInfo(n17, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n18;
                n19 = n18 == 0 || n18 == 2 || n18 == 3 || n18 == 5 ? 1 : 0;
                if (n19 != 0)
                {
                    n20 = g::i32_011e6f80;
                    if (n20 == 0)
                        n21 = 0;
                    else
                    {
                        n22 = slot::dyn(n20, n18, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x139f1bcu);
                        n21 = (int32_t)(n22 == 0);
                    }
                    tick(8);
                    n27 = mcLoadGameData(p1->i32_0024, 0ull, sx64(p1->i32_0028), sx64((uint32_t)p1 + 56), sx64(n23), sx64(n24), sx64(n25), sx64(n26), x9, x10, x11, x12, x13, x14, x15, x16, fr);
                    at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n27;
                    if (n27 == 0)
                    {
                        if (n21 == 0)
                            goto L_139f208;
                        tick(8);
                        n28 = mcLoadOptionData(p1->i32_0024, 0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                        if (n28 != 0)
                            goto L_139f2f4;
                        goto L_139f208;
                    }
                }
                goto L_139f2f4;
            }
            case 4:
            {
                n29 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n30 = mcGetInfo(n29, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n30;
                n31 = n30 == 0 || n30 == 2 || n30 == 3 || n30 == 5 ? 1 : 0;
                if (n31 == 0)
                    goto L_139f2f4;
                tick(8);
                n32 = getSavedPlaceId();
                p2 = p1->i32_0700;
                n33 = p2 == 0 ? int32_t(99) : int32_t(at<int8_t>(p2 + 1));
                tick(8);
                setSavedPlaceId(n33);
                tick(8);
                n34 = gStatGetOmakeStatAdrs();
                tick(8);
                n35 = mcSaveGameData(p1->i32_0024, 0ull, sx64(p1->i32_0028), sx64(n34), sx64((uint32_t)p1 + 56), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n35;
                if (n35 == 0)
                {
                    tick(8);
                    gstatBootMcCurSetLastSaveOmakeStat();
                    goto L_139f208;
                }
                p1->i32_0020 = 0;
                p1->i32_0028 = -1;
                tick(8);
                setSavedPlaceId(n32);
                goto L_139f368;
            }
            case 5:
            {
                n36 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n37 = mcGetInfo(n36, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n37;
                n38 = n37 == 3 || n37 == 5 ? 1 : 0;
                if (n38 == 0)
                    goto L_139f368;
                tick(8);
                n39 = mcFormat(p1->i32_0024, 0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n39;
                goto L_139f364;
            }
            default: __builtin_unreachable();
            }
L_139f208:;
            p1->i32_0020 = 1;
            goto L_139f364;
L_139f2f4:;
            p1->i32_0020 = 0;
            p1->i32_0028 = -1;
L_139f364:;
L_139f368:;
            p1->i32_0004 = 0;
            p1->i32_001c = 1;
        }
L_139f370:;
        slot::scrRun(fr, xd, nd, 0x139f378u);
        n1 = p1->i32_0000;
        if (n1 == 0)
            break;
        n2 = p1->i32_0004;
    }
    return n1;
}

// gamecore_sub_0139F3B0 (0x139f3b0)
int32_t gamecore_sub_0139F3B0(gptr<S7830> p1)
{
    int32_t n1{}, n3{}, n4{}, n5{}, n6{};
    n1 = p1->i32_0024;
    if (n1 == -1)
        return -3;
    n3 = at<int32_t>((uint32_t)p1 + (n1 << 2) + 8);
    if (n3 != 0)
    {
        if (n3 == 1)
            return -3;
        if (n3 == 3)
            return -2;
        if (n3 != 5)
            return -4;
        return -2;
    }
    if (p1->i32_011c != 1)
    {
        n4 = 1;
        for (;;)
        {
            if (n4 >= 10)
            {
                n5 = 0;
                goto L_139f41c;
            }
            if (at<int32_t>(n4 * 152 + (uint32_t)p1 + 284) == 1)
                break;
            n4 += 1;
        }
    }
    n5 = 1;
L_139f41c:;
    if (n5 == 0)
        return -1;
    n6 = p1->i32_0028;
    if (n6 < 0)
        return 0;
    return n6;
}

// gamecore_sub_0139F470 (0x139f470)
void gamecore_sub_0139F470(gptr<S1105> p1, int32_t n1, gptr<S7831> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    float x2{}, xd{}, x3{}, x4{};
    int32_t n7{}, n8{}, n9{}, n11{}, n27{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n47{}, n48{}, n49{}, n50{}, n52{}, n54{}, n55{};
    uint32_t nd{}, n10{}, p3{}, n51{}, p4{}, p5{}, n12{}, p6{}, n19{}, p7{}, p8{}, p9{}, p10{}, n33{}, p11{}, p12{}, n46{}, p13{}, p14{}, n53{}, p15{};
    x2 = fin(x1);
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 8) = n3;
    if (n2 == 0)
    {
        n7 = -1;
        n8 = p2;
    }
    else
    {
        n9 = slot::MakeStrHashValue(n2, p2, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f4ccu);
        n7 = SpriteMenuGetLayerNoByHash(p1, n9);
    }
    n10 = at<int32_t>(at<int32_t>(fr) + 4);
    at<int32_t>(fr + 16) = 0;
    p3 = n10 + n7 * 68;
    at<int32_t>(fr + 12) = p3;
    if (((uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu) == 0)
        n11 = at<int32_t>(fr + 4);
    else
    {
        at<int32_t>(fr + 28) = 0;
        at<int32_t>(fr + 20) = 1073741823;
        do
        {
            p4 = at<int32_t>(at<int32_t>(fr + 12) + 4) + at<int32_t>(fr + 28);
            p5 = at<int32_t>(p4);
            n12 = at<int32_t>(p5 + 16);
            if ((n12 & 0x10u) == 0)
            {
                n13 = at<int32_t>(p5 + 20);
                if ((n12 & 0x40u) == 0)
                {
                    p6 = n13 * 152 + (uint32_t)p2;
                    n14 = at<int32_t>(p6 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p6 + 296));
                    n15 = g::a_01466800;
                    n16 = g::i32_01466800;
                    n17 = 0;
                    for (;;)
                    {
                        n18 = slot::MakeStrHashValue(n16, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f8b0u);
                        if (at<int32_t>(p5 + 4) == n18)
                        {
                            n19 = at<int32_t>(p5 + 20) * 152;
                            p7 = n19 + (uint32_t)p2;
                            x3 = at<float>(n19 + ((uint32_t)p2 + 272) + 60);
                            n20 = at<int32_t>(p7 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p7 + 316));
                            x4 = (float)asint(x3) * x2;
                            at<float>(p4 + 20) = x4;
                            if (n20 == -1)
                                at<float>(p4 + 20) = x4 * 0.5f;
                        }
                        if ((uint32_t)(n17 + 1) >= 10u)
                            break;
                        n16 = at<int32_t>(n15 + 4);
                        n15 += 4;
                        n17 += 1;
                    }
                    n21 = g::a_01466828;
                    n22 = g::i32_01466828;
                    n23 = 0;
                    for (;;)
                    {
                        n24 = slot::MakeStrHashValue(n22, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139f948u);
                        if (at<int32_t>(p5 + 4) == n24)
                        {
                            p8 = at<int32_t>(p5 + 20) * 152 + (uint32_t)p2;
                            n25 = at<int32_t>(p8 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p8 + 316));
                            at<float>(p4 + 20) = x1;
                            if (n25 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                        }
                        if ((uint32_t)(n23 + 1) >= 10u)
                            break;
                        n22 = at<int32_t>(n21 + 4);
                        n21 += 4;
                        n23 += 1;
                    }
                    n26 = at<int32_t>(fr + 12);
                    if (n14 != 0)
                        goto L_139f9d4;
                    if (at<int32_t>(fr + 8) != 0)
                    {
                        p9 = n26;
                        n27 = at<int32_t>(fr + 16);
                        goto L_139f9d8;
                    }
                    n28 = at<int32_t>(p4 + 24) & at<int32_t>(fr + 20);
                }
                else
                {
                    p10 = n13 * 152 + (uint32_t)p2;
                    if (at<int32_t>(p10 + 284) != 1)
                        at<int32_t>(fr + 24) = 0;
                    else
                        at<int32_t>(fr + 24) = at<int8_t>(p10 + 296);
                    n29 = g::a_01466788;
                    n30 = g::i32_01466788;
                    n31 = 0;
                    for (;;)
                    {
                        n32 = slot::MakeStrHashValue(n30, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f620u);
                        if (at<int32_t>(p5 + 4) != n32)
                            n8 = 2;
                        else
                        {
                            n33 = at<int32_t>(p5 + 20) * 152;
                            p11 = n33 + (uint32_t)p2;
                            n34 = at<int32_t>(p11 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p11 + 316));
                            n35 = at<int32_t>(n33 + ((uint32_t)p2 + 272) + 48);
                            n36 = n35 < 0 ? 0 : n35;
                            at<int32_t>(p5 + 12) = n36;
                            if (n36 >= 17)
                                at<int32_t>(p5 + 12) = 16;
                            at<float>(p4 + 20) = x1;
                            if (n34 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                            SpriteMenuSetNumPartsFormatByPartsParam(p4, 2);
                        }
                        if ((uint32_t)(n31 + 1) >= 10u)
                            break;
                        n30 = at<int32_t>(n29 + 4);
                        n29 += 4;
                        n31 += 1;
                    }
                    n37 = g::a_014667b0;
                    n38 = g::i32_014667b0;
                    n39 = 0;
                    for (;;)
                    {
                        n40 = slot::MakeStrHashValue(n38, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f6e0u);
                        if (at<int32_t>(p5 + 4) != n40)
                            n8 = 0;
                        else
                        {
                            p12 = at<int32_t>(p5 + 20) * 152 + (uint32_t)p2;
                            n41 = at<int32_t>(p12 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p12 + 316));
                            at<int32_t>(p5 + 12) = n41;
                            at<float>(p4 + 20) = x1;
                            if (n41 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                            SpriteMenuSetNumPartsFormatByPartsParam(p4, 0);
                        }
                        if ((uint32_t)(n39 + 1) >= 10u)
                            break;
                        n38 = at<int32_t>(n37 + 4);
                        n37 += 4;
                        n39 += 1;
                    }
                    n42 = g::a_014667d8;
                    n43 = g::i32_014667d8;
                    n44 = 0;
                    for (;;)
                    {
                        n45 = slot::MakeStrHashValue(n43, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f780u);
                        if (at<int32_t>(p5 + 4) != n45)
                            n4 = 2;
                        else
                        {
                            n46 = at<int32_t>(p5 + 20) * 152;
                            p13 = n46 + (uint32_t)p2;
                            n47 = at<int32_t>(p13 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p13 + 316));
                            n48 = at<int32_t>(n46 + ((uint32_t)p2 + 272) + 52);
                            n49 = n48 + 1 < 0 ? 0 : n48 + 1;
                            at<int32_t>(p5 + 12) = n49;
                            if (n49 >= 100)
                                at<int32_t>(p5 + 12) = 99;
                            at<float>(p4 + 20) = x1;
                            if (n47 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                            SpriteMenuSetNumPartsFormatByPartsParam(p4, at<int32_t>(p5 + 12) >= 2 ? 2 : 0);
                        }
                        if ((uint32_t)(n44 + 1) >= 10u)
                            break;
                        n43 = at<int32_t>(n42 + 4);
                        n42 += 4;
                        n44 += 1;
                    }
                    n26 = at<int32_t>(fr + 12);
                    if (at<int32_t>(fr + 24) != 0)
                        goto L_139f9d4;
                    if (at<int32_t>(fr + 8) != 0)
                    {
                        p9 = n26;
                        n27 = at<int32_t>(fr + 16);
                        goto L_139f9d8;
                    }
                    n28 = at<int32_t>(p4 + 24) & at<int32_t>(fr + 20);
                }
            }
            else
            {
                p14 = at<int32_t>(p5 + 20) * 152 + (uint32_t)p2;
                n50 = at<int32_t>(p14 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p14 + 296));
                at<int32_t>(p5 + 12) = n50;
                at<float>(p4 + 20) = x1;
                if (n50 != 0)
                    goto L_139f9d0;
                at<float>(p4 + 20) = x2 * 0.5f;
                if (at<int32_t>(fr + 8) != 0)
                {
                    n26 = at<int32_t>(fr + 12);
                    goto L_139f9d4;
                }
                n28 = at<int32_t>(p4 + 24) & at<int32_t>(fr + 20);
            }
            at<int32_t>(p4 + 24) = n28;
L_139f9d0:;
            n26 = at<int32_t>(fr + 12);
L_139f9d4:;
            p9 = n26;
            n27 = at<int32_t>(fr + 16);
L_139f9d8:;
            n51 = at<int32_t>(p9 + 8);
            n52 = at<int32_t>(fr + 28);
            at<int32_t>(fr + 16) = n27 + 1;
            at<int32_t>(fr + 28) = n52 + 28;
        } while (n27 + 1 < (int32_t)(n51 >> 4 & 0x3ffu));
        n11 = at<int32_t>(fr + 4);
    }
    n53 = p2->i32_0028;
    if (n11 == 0)
        n54 = -1;
    else
    {
        n55 = slot::MakeStrHashValue(n11, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fa14u);
        n54 = SpriteMenuGetLayerNoByHash(p1, n55);
    }
    p15 = at<int32_t>(at<int32_t>(fr) + 4) + n54 * 68;
    at<int32_t>(p15 + 56) = at<int32_t>(p15 + 56) & 0xffe007ffu | (n53 & 0x3ffu) << 11;
}

// gamecore_sub_0139FAA0 (0x139faa0)
void gamecore_sub_0139FAA0(gptr<S4952> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t p2 = p1->i32_0004 + p1->i32_000c * 68;
    if (((uint32_t)at<int32_t>(p2 + 8) >> 4 & 0x3ffu) == 0)
        return;
    const int32_t n7 = n2 * 19;
    const uint32_t p3 = n2 * 152 + (n1 + 272);
    uint32_t n8 = 0;
    const int32_t n9 = n1;
    int32_t n10 = 0;
    for (;;)
    {
        const uint32_t p4 = at<int32_t>(p2 + 4) + n8;
        const uint32_t p5 = at<int32_t>(p4);
        uint32_t nd{}, n12{};
        float xd{};
        if ((at<int32_t>(p5 + 16) & 0x40u) == 0)
        {
            const int32_t n11 = slot::MakeStrHashValue(g::a_01468f88, n9, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fc24u);
            if (at<int32_t>(p5 + 4) != n11)
                n12 = at<int32_t>(p2 + 8);
            else
            {
                if (at<int32_t>(p3 + 60) != 0)
                    at<float>(p4 + 20) = 1.0f;
                else
                    at<float>(p4 + 20) = 0.0f;
                n12 = at<int32_t>(p2 + 8);
            }
        }
        else
        {
            const int32_t n13 = slot::MakeStrHashValue(g::a_01468f40, n9, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fb44u);
            if (at<int32_t>(p5 + 4) == n13)
            {
                const uint32_t p6 = (n7 << 3) + n1;
                const int32_t n14 = at<int32_t>(p6 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p6 + 316));
                at<int32_t>(p5 + 12) = n14;
                SpriteMenuSetNumPartsFormatByPartsParam(p4, 0);
            }
            int32_t n16{}, n17{}, n19{}, n20{}, n18{}, n15{};
            const int32_t n21 = slot::MakeStrHashValue(g::a_01468f58, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x139fb90u);
            if (at<int32_t>(p5 + 4) == n21)
            {
                at<int32_t>(p5 + 12) = at<int32_t>(p3 + 48);
                SpriteMenuSetNumPartsFormatByPartsParam(p4, 2);
            }
            int32_t n24{}, n26{}, n27{}, n25{}, n23{}, n22{};
            const int32_t n28 = slot::MakeStrHashValue(g::a_01468f70, n22, n23, n24, n25, n26, n27, fr, xd, nd, 0x139fbc0u);
            if (at<int32_t>(p5 + 4) != n28)
                n12 = at<int32_t>(p2 + 8);
            else
            {
                const int32_t n29 = at<int32_t>(p3 + 52);
                int32_t n30 = n29 + 1 < 0 ? 0 : n29 + 1;
                at<int32_t>(p5 + 12) = n30;
                if (n30 >= 100)
                {
                    at<int32_t>(p5 + 12) = 99;
                    n30 = 99;
                }
                SpriteMenuSetNumPartsFormatByPartsParam(p4, n30 < 2 ? 0 : 2);
                n12 = at<int32_t>(p2 + 8);
            }
        }
        if (!(n10 + 1 < (int32_t)(n12 >> 4 & 0x3ffu)))
            return;
        n8 += 28;
        n10 += 1;
    }
}

// gamecore_sub_0139FC98 (0x139fc98)
int32_t gamecore_sub_0139FC98(gptr<S1105> p1, gptr<S7832> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p2->i32_0010 != 0)
    {
        const int32_t n7 = p2->i32_0014;
        const uint32_t n8 = p2->i32_0024;
        p2->i32_0010 = 0;
        if ((n7 >> (n8 & 0x1fu) & 1) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n9 = slot::MakeStrHashValue(g::a_01468fa0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fce0u);
            SpriteMenuSetDispFlagByHash(p1, n9, 0);
            const int32_t n10 = slot::MakeStrHashValue(g::a_01468fb0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fcfcu);
            SpriteMenuSetDispFlagByHash(p1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_01468fc8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd18u);
            SpriteMenuSetDispFlagByHash(p1, n11, 0);
            const int32_t n12 = slot::MakeStrHashValue(g::a_01468fe0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd34u);
            SpriteMenuSetDispFlagByHash(p1, n12, 0);
            const int32_t n13 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd50u);
            SpriteMenuSetDispFlagByHash(p1, n13, 0);
            const int32_t n14 = slot::MakeStrHashValue(g::a_01469010, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd6cu);
            SpriteMenuSetDispFlagByHash(p1, n14, 0);
            const int32_t n15 = slot::MakeStrHashValue(g::a_01469020, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd88u);
            SpriteMenuSetDispFlagByHash(p1, n15, 0);
            const int32_t n16 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fda4u);
            SpriteMenuSetDispFlagByHash(p1, n16, 0);
            const int32_t n17 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fdc0u);
            SpriteMenuSetDispFlagByHash(p1, n17, 0);
            const int32_t n18 = slot::MakeStrHashValue(g::a_01469068, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fddcu);
            SpriteMenuSetDispFlagByHash(p1, n18, 0);
            const int32_t n19 = slot::MakeStrHashValue(g::a_01469080, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fdf8u);
            SpriteMenuSetDispFlagByHash(p1, n19, 0);
            const int32_t n20 = slot::MakeStrHashValue(g::a_01469090, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe14u);
            SpriteMenuSetDispFlagByHash(p1, n20, 0);
            const int32_t n21 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe30u);
            SpriteMenuSetDispFlagByHash(p1, n21, 0);
            const int32_t n22 = slot::MakeStrHashValue(g::a_014690c0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe4cu);
            SpriteMenuSetDispFlagByHash(p1, n22, 0);
            const int32_t n23 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe68u);
            SpriteMenuSetDispFlagByHash(p1, n23, 0);
            int32_t n24{};
            if (g::a_014690e8 == 0)
                n24 = -1;
            else
            {
                const int32_t n25 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe90u);
                n24 = SpriteMenuGetLayerNoByHash(p1, n25);
            }
            g::i32_01466850 = 18;
            if (n24 != -1)
            {
                SpriteMenuSetLayer(p1, n24);
                SpriteMenuSetDispFlag(p1, n24, 1);
            }
            p2->i32_0010 = 0;
            p2->i32_0004 = 1;
            p2->i32_001c = 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_0139FF08 (0x139ff08)
void gamecore_sub_0139FF08(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469080, g::a_014690f8, n1, n2, n3, n4, n5, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fc8, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fa0, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468ff8, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fe0, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469020, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_014690e8, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fb0, g::a_014690f8, n1, 0, 0, 0, 0, sp);
}

// gamecore_sub_013A0000 (0x13a0000)
int32_t gamecore_sub_013A0000(gptr<S1105> p1, gptr<S4952> p2, gptr<S6623> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n16{}, n22{}, n23{}, n26{}, n28{}, n30{}, n31{}, n35{}, n37{}, n39{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n67{}, n69{}, n71{}, n72{}, n73{}, n77{}, n79{}, n87{}, n88{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n89{}, n90{}, n91{}, n92{}, n93{}, n94{}, n96{}, n97{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n109{}, n110{}, n111{}, n112{}, n114{}, n115{}, n116{}, n118{}, n120{}, n121{}, n123{}, n124{}, n125{}, n126{}, n127{}, n128{}, n130{}, n131{}, n132{}, n133{}, n134{}, n135{}, n136{}, n139{}, n141{}, n143{}, n144{}, n145{}, n146{}, n147{}, n150{}, n152{}, n154{}, n156{}, n157{}, n158{}, n159{}, n160{}, n162{}, n163{}, n164{}, n165{}, n166{}, n167{}, n168{}, n169{}, n170{}, n171{}, n172{}, n173{}, n174{}, n177{}, n179{}, n181{}, n182{}, n183{}, n184{}, n185{}, n189{}, n191{}, n193{}, n194{}, n195{}, n196{}, n197{}, n198{}, n200{}, n201{}, n202{}, n203{}, n204{}, n205{}, n206{}, n207{}, n208{}, n209{}, n210{}, n211{}, n212{}, n213{};
    uint32_t nd{}, n13{}, p4{}, p5{}, n24{}, n25{}, p6{}, n27{}, n29{}, n32{}, p7{}, n33{}, n34{}, p8{}, n36{}, n38{}, n40{}, n47{}, p9{}, p10{}, n55{}, p11{}, p12{}, n65{}, n66{}, p13{}, n68{}, n70{}, n74{}, p14{}, n75{}, n76{}, p15{}, n78{}, n80{}, p16{}, n95{}, p17{}, p18{}, n113{}, n117{}, p19{}, n119{}, p20{}, n122{}, p21{}, n129{}, p22{}, n137{}, n138{}, p23{}, n140{}, n142{}, n148{}, p24{}, n149{}, n151{}, p25{}, n153{}, n155{}, n161{}, p26{}, p27{}, p28{}, n175{}, n176{}, p29{}, n178{}, n180{}, n186{}, p30{}, n187{}, n188{}, p31{}, n190{}, n192{}, n199{}, p32{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    uint64_t w1{};
    n6 = g::i32_01466850;
    if ((uint32_t)(n6 - 1) >= 24u)
        n7 = 0;
    else
    {
        switch (n6 - 1)
        {
        case 0:
        {
            n8 = slot::_gameFlagChk(27, xd, nd, 0x13a0074u);
            if (n8 != 0)
                n9 = 0;
            else
            {
                tick(8);
                w1 = getClearGameHotStartFlag();
                n9 = (int32_t)(w1 < 1ull);
            }
            at<int32_t>(g::a_01466854) = n9;
            p3->i32_0028 = -1;
            p3->i32_0000 = 1;
            p3->i32_000c = -1;
            p3->i32_0008 = -1;
            p3->i32_0024 = -1;
            p3->i32_0004 = 0;
            p3->i32_0010 = 0;
            p3->i32_0014 = 0;
            p3->i32_001c = 0;
            p3->i32_0020 = 0;
            p3->i32_0030 = 0;
            tick(8);
            mcReqSetWaitFunc(g::a_013cf9a8);
            tick(8);
            _gcCreateChildScriptObj(g::a_0139ef20, p3, g::a_001e0c88, 16384, 0, 4, p1, fr, xd);
            if (g::a_014690c0 == 0)
                n10 = -1;
            else
            {
                n11 = slot::MakeStrHashValue(g::a_014690c0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0114u);
                tick(8);
                n10 = SpriteMenuGetLayerNoByHash(p1, n11);
            }
            g::i32_01466850 = 2;
            if (n10 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n10);
                tick(8);
                SpriteMenuSetDispFlag(p1, n10, 1);
            }
            n12 = g::a_014690c0;
            goto L_13a1a1c;
        }
        case 1:
        {
            n13 = p2->i32_0010;
            if ((n13 & 1) == 0)
            {
                if (g::i32_01466854 == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                n14 = n13 & 2;
                goto L_13a1a78;
            }
            tick(8);
            n15 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n15 != 0)
            {
                if (g::i32_01466854 == 0)
                {
                    if (g::a_01469110 == 0)
                        n17 = -1;
                    else
                    {
                        n18 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a01a4u);
                        tick(8);
                        n17 = SpriteMenuGetLayerNoByHash(p1, n18);
                    }
                    g::i32_01466850 = 15;
                    if (n17 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n17);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n17, 1);
                    }
                    if (g::a_01469110 == 0)
                    {
                        n19 = -16;
                        n20 = -1;
                    }
                    else
                    {
                        n21 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a01f4u);
                        tick(8);
                        n20 = SpriteMenuGetLayerNoByHash(p1, n21);
                        n19 = n20 << 4;
                    }
                    p4 = p2->i32_0004 + (n19 + n20 << 2);
                    at<int32_t>(p4 + 56) = at<int32_t>(p4 + 56) & 0xffe007ffu | 0x800u;
                    goto L_13a023c;
                }
                n16 = 16;
            }
            else
                n16 = 3;
            g::i32_01466850 = n16;
L_13a023c:;
            n22 = g::a_014690c0;
            goto L_13a1954;
        }
        case 2:
        {
            p3->i32_0004 = 2;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            g::i32_01466850 = 4;
            n7 = 0;
            goto L_13a1a84;
        }
        case 3:
        {
            n23 = p3->i32_002c;
            p5 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n23 + 10;
            if (n23 + 10 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x2 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x2) * 1e+02f));
            n24 = at<int32_t>(p5 + 8);
            if ((n24 >> 4 & 0x3ffu) != 0)
            {
                n25 = 0;
                n26 = 0;
                for (;;)
                {
                    tick(32);
                    p6 = at<int32_t>(n25 + at<int32_t>(p5 + 4));
                    if ((at<int32_t>(p6 + 16) & 0x200u) == 0)
                    {
                        n27 = n24 >> 4;
                        n28 = n24;
                    }
                    else
                    {
                        at<int32_t>(p6 + 12) = p3->i32_002c;
                        n29 = at<int32_t>(p5 + 8);
                        n27 = n29 >> 4;
                        n28 = n29;
                    }
                    if (!(n26 + 1 < (int32_t)(n27 & 0x3ffu)))
                        break;
                    n25 += 28;
                    n24 = n28;
                    n26 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            p3->i32_001c = 0;
            n30 = p3->i32_002c;
            n31 = p2->i32_000c;
            n32 = p2->i32_0004;
            p3->i32_002c = n30 + 100;
            p7 = n32 + n31 * 68;
            if (n30 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x3 = mcGetProcessPer();
            x4 = fin(x3) * 1e+02f;
            p3->f32_002c = asfloat((uint32_t)toint(x4));
            n33 = at<int32_t>(p7 + 8);
            if ((n33 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n34 = 0;
                n35 = 0;
                for (;;)
                {
                    tick(32);
                    p8 = at<int32_t>(n34 + at<int32_t>(p7 + 4));
                    if ((at<int32_t>(p8 + 16) & 0x200u) == 0)
                    {
                        n36 = n33 >> 4;
                        n37 = n33;
                    }
                    else
                    {
                        at<int32_t>(p8 + 12) = p3->i32_002c;
                        n38 = at<int32_t>(p7 + 8);
                        n36 = n38 >> 4;
                        n37 = n38;
                    }
                    if (!(n35 + 1 < (int32_t)(n36 & 0x3ffu)))
                    {
                        n39 = n34 + 28;
                        n1 = n35 + 1;
                        break;
                    }
                    n34 += 28;
                    n33 = n37;
                    n35 += 1;
                }
            }
            n40 = p3->i32_0014;
            n41 = n40 & 3;
            if (n40 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(p1, 0, x4);
                if (g::a_014690e8 == 0)
                    n42 = -1;
                else
                {
                    n43 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a05acu);
                    tick(8);
                    n42 = SpriteMenuGetLayerNoByHash(p1, n43);
                }
                n44 = 18;
                goto L_13a12d8;
            }
            if (n41 != 3)
            {
                if (n41 == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                p3->i32_0024 = n40 - 1;
                if (g::a_01469120 == 0)
                    n45 = -1;
                else
                {
                    n46 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a04bcu);
                    tick(8);
                    n45 = SpriteMenuGetLayerNoByHash(p1, n46);
                }
                g::i32_01466850 = 5;
                if (n45 != -1)
                {
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n45, 1);
                }
                n47 = p3->i32_0024;
                if (g::a_01469120 == 0)
                    n48 = -1;
                else
                {
                    n49 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0504u);
                    tick(8);
                    n48 = SpriteMenuGetLayerNoByHash(p1, n49);
                }
                p9 = p2->i32_0004 + n48 * 68;
                at<int32_t>(p9 + 56) = at<int32_t>(p9 + 56) & 0xffe007ffu | (n47 & 0x3ffu) << 11;
                if (g::a_01468fa0 == 0)
                    n42 = -1;
                else
                {
                    n50 = slot::MakeStrHashValue(g::a_01468fa0, p9, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0564u);
                    tick(8);
                    n42 = SpriteMenuGetLayerNoByHash(p1, n50);
                }
                n44 = 6;
                goto L_13a12d8;
            }
            if (g::a_01469120 == 0)
                n51 = -1;
            else
            {
                n52 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a040cu);
                tick(8);
                n51 = SpriteMenuGetLayerNoByHash(p1, n52);
            }
            g::i32_01466850 = 5;
            if (n51 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n51);
                tick(8);
                SpriteMenuSetDispFlag(p1, n51, 1);
            }
            if (g::a_01469120 == 0)
                n53 = -1;
            else
            {
                n54 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a045cu);
                tick(8);
                n53 = SpriteMenuGetLayerNoByHash(p1, n54);
            }
            p10 = p2->i32_0004 + n53 * 68;
            at<int32_t>(p10 + 56) = at<int32_t>(p10 + 56) & 0xffe007ffu;
            n22 = g::a_01468fa0;
            goto L_13a1954;
        }
        case 4:
        {
            n55 = p2->i32_0010;
            if ((n55 & 1) == 0)
            {
                if ((n55 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                if (g::i32_01466854 == 0)
                {
                    if (g::a_01469110 == 0)
                    {
                        n56 = -1;
                        n39 = p3;
                    }
                    else
                    {
                        n57 = slot::MakeStrHashValue(g::a_01469110, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a0658u);
                        tick(8);
                        n56 = SpriteMenuGetLayerNoByHash(p1, n57);
                    }
                    g::i32_01466850 = 15;
                    if (n56 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n56);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n56, 1);
                    }
                    if (g::a_01469110 == 0)
                    {
                        n58 = -16;
                        n59 = -1;
                    }
                    else
                    {
                        n60 = slot::MakeStrHashValue(g::a_01469110, n39, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a06a8u);
                        tick(8);
                        n59 = SpriteMenuGetLayerNoByHash(p1, n60);
                        n58 = n59 << 4;
                    }
                    p11 = p2->i32_0004 + (n58 + n59 << 2);
                    at<int32_t>(p11 + 56) = at<int32_t>(p11 + 56) & 0xffe007ffu | 0x800u;
                }
                else
                {
                    g::i32_01466850 = 16;
                    n39 = p3;
                }
                n22 = g::a_01469120;
                goto L_13a1954;
            }
            p3->i32_0030 = 1;
            tick(8);
            n61 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0024 = n61;
            if (g::a_01468fa0 == 0)
                n42 = -1;
            else
            {
                n62 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a05fcu);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n62);
            }
            n44 = 6;
            goto L_13a12d8;
        }
        case 5:
        {
            tick(8);
            gamecore_sub_0139FF08(p1, p3->i32_0024, n2, n3, n4, n5, fr);
            p3->i32_0004 = 3;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            if (g::a_01468fa0 == 0)
                n42 = -1;
            else
            {
                n63 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0728u);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n63);
            }
            n44 = 7;
            goto L_13a12d8;
        }
        case 6:
        {
            n64 = p3->i32_002c;
            p12 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n64 + 2;
            if (n64 + 2 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x5 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x5) * 1e+02f));
            n65 = at<int32_t>(p12 + 8);
            if ((n65 >> 4 & 0x3ffu) != 0)
            {
                n66 = 0;
                n67 = 0;
                for (;;)
                {
                    tick(32);
                    p13 = at<int32_t>(n66 + at<int32_t>(p12 + 4));
                    if ((at<int32_t>(p13 + 16) & 0x200u) == 0)
                    {
                        n68 = n65 >> 4;
                        n69 = n65;
                    }
                    else
                    {
                        at<int32_t>(p13 + 12) = p3->i32_002c;
                        n70 = at<int32_t>(p12 + 8);
                        n68 = n70 >> 4;
                        n69 = n70;
                    }
                    if (!(n67 + 1 < (int32_t)(n68 & 0x3ffu)))
                        break;
                    n66 += 28;
                    n65 = n69;
                    n67 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            tick(8);
            n71 = gamecore_sub_0139F3B0(p3);
            p3->i32_001c = 0;
            n72 = p3->i32_002c;
            n73 = p2->i32_000c;
            n74 = p2->i32_0004;
            p3->i32_002c = n72 + 100;
            p14 = n74 + n73 * 68;
            if (n72 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x6 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x6) * 1e+02f));
            n75 = at<int32_t>(p14 + 8);
            if ((n75 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n76 = 0;
                n77 = 0;
                for (;;)
                {
                    tick(32);
                    p15 = at<int32_t>(n76 + at<int32_t>(p14 + 4));
                    if ((at<int32_t>(p15 + 16) & 0x200u) == 0)
                    {
                        n78 = n75 >> 4;
                        n79 = n75;
                    }
                    else
                    {
                        at<int32_t>(p15 + 12) = p3->i32_002c;
                        n80 = at<int32_t>(p14 + 8);
                        n78 = n80 >> 4;
                        n79 = n80;
                    }
                    if (!(n77 + 1 < (int32_t)(n78 & 0x3ffu)))
                    {
                        n39 = n76 + 28;
                        n1 = n77 + 1;
                        break;
                    }
                    n76 += 28;
                    n75 = n79;
                    n77 += 1;
                }
            }
            if (n71 < -1)
            {
                if (n71 == -3)
                {
                    if (g::a_014690e8 == 0)
                        n87 = -1;
                    else
                    {
                        n88 = slot::MakeStrHashValue(g::a_014690e8, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0988u);
                        tick(8);
                        n87 = SpriteMenuGetLayerNoByHash(p1, n88);
                    }
                    g::i32_01466850 = 18;
                    if (n87 == -1)
                        goto L_13a0ae0;
                    tick(8);
                    SpriteMenuSetLayer(p1, n87);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n87, 1);
                    goto L_13a0ae4;
                }
                if (n71 != -2)
                {
                    if (g::a_01468fc8 == 0)
                        n81 = -1;
                    else
                    {
                        n82 = slot::MakeStrHashValue(g::a_01468fc8, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0aa4u);
                        tick(8);
                        n81 = SpriteMenuGetLayerNoByHash(p1, n82);
                    }
                    g::i32_01466850 = 21;
                    if (n81 == -1)
                        goto L_13a0ae0;
                    tick(8);
                    SpriteMenuSetLayer(p1, n81);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n81, 1);
                    goto L_13a0ae0;
                }
                if (g::a_01468fe0 == 0)
                    n83 = -1;
                else
                {
                    n84 = slot::MakeStrHashValue(g::a_01468fe0, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a09f0u);
                    tick(8);
                    n83 = SpriteMenuGetLayerNoByHash(p1, n84);
                }
                g::i32_01466850 = 12;
                if (n83 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n83);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n83, 1);
                }
                if (g::a_01468fe0 == 0)
                    n85 = -1;
                else
                {
                    n86 = slot::MakeStrHashValue(g::a_01468fe0, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0a40u);
                    tick(8);
                    n85 = SpriteMenuGetLayerNoByHash(p1, n86);
                }
                p16 = p2->i32_0004 + n85 * 68;
                at<int32_t>(p16 + 56) = at<int32_t>(p16 + 56) & 0xffe007ffu | 0x800u;
                p3->i32_0004 = 1;
            }
            else
            {
                if (p3->i32_0038 == 2)
                {
                    if (g::a_01468fb0 == 0)
                        n89 = -1;
                    else
                    {
                        n90 = slot::MakeStrHashValue(g::a_01468fb0, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0904u);
                        tick(8);
                        n89 = SpriteMenuGetLayerNoByHash(p1, n90);
                    }
                    g::i32_01466850 = 20;
                    if (n89 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n89);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n89, 1);
                    }
                    tick(8);
                    SpriteMenuSetPartsDefValueByHashStr(p1, g::a_01468fb0, g::a_01469130, g::i32_0118d630, 0, 0, 0, 0, fr, xd);
                    goto L_13a0ae4;
                }
                g::i32_01466850 = 8;
                p3->i32_0004 = 1;
            }
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
L_13a0ae0:;
L_13a0ae4:;
            n22 = g::a_01468fa0;
            goto L_13a1954;
        }
        case 7:
        {
            tick(8);
            n91 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n91 != 0)
                return 0;
            if (g::a_01469038 == 0)
                n92 = -1;
            else
            {
                n93 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0b1cu);
                tick(8);
                n92 = SpriteMenuGetLayerNoByHash(p1, n93);
            }
            g::i32_01466850 = 9;
            if (n92 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n92);
                tick(8);
                SpriteMenuSetDispFlag(p1, n92, 1);
            }
            tick(8);
            gamecore_sub_0139F470(p1, p2, p3, g::a_01469038, 1, 0, 0, 0, 128.0f, fr);
            goto L_13a1060;
        }
        case 8:
        {
            tick(8);
            n94 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n94 != 0)
                return 0;
            n95 = p2->i32_0010;
            if ((n95 & 1) == 0)
            {
                if ((n95 & 2) == 0)
                    return 0;
                if (p3->i32_0030 == 0)
                {
                    if (g::i32_01466854 != 0)
                    {
                        g::i32_01466850 = 16;
                        goto L_13a0f2c;
                    }
                    if (g::a_01469110 == 0)
                        n96 = -1;
                    else
                    {
                        n97 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0e98u);
                        tick(8);
                        n96 = SpriteMenuGetLayerNoByHash(p1, n97);
                    }
                    g::i32_01466850 = 15;
                    if (n96 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n96);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n96, 1);
                    }
                    if (g::a_01469110 == 0)
                    {
                        n98 = -16;
                        n99 = -1;
                    }
                    else
                    {
                        n100 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0ee8u);
                        tick(8);
                        n99 = SpriteMenuGetLayerNoByHash(p1, n100);
                        n98 = n99 << 4;
                    }
                    p17 = p2->i32_0004 + (n98 + n99 << 2);
                    n101 = at<int32_t>(p17 + 56) & 0xffe007ffu | 0x800u;
                }
                else
                {
                    if (g::a_01469120 == 0)
                        n102 = -1;
                    else
                    {
                        n103 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0dd8u);
                        tick(8);
                        n102 = SpriteMenuGetLayerNoByHash(p1, n103);
                    }
                    g::i32_01466850 = 5;
                    if (n102 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n102);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n102, 1);
                    }
                    if (g::a_01469120 == 0)
                    {
                        n104 = -16;
                        n105 = -1;
                    }
                    else
                    {
                        n106 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0e28u);
                        tick(8);
                        n105 = SpriteMenuGetLayerNoByHash(p1, n106);
                        n104 = n105 << 4;
                    }
                    p17 = p2->i32_0004 + (n104 + n105 << 2);
                    n101 = at<int32_t>(p17 + 56) & 0xffe007ffu;
                }
                at<int32_t>(p17 + 56) = n101;
L_13a0f2c:;
                n107 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0f38u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n107, 0);
                n22 = g::a_014690d8;
                goto L_13a1954;
            }
            tick(8);
            n108 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0028 = n108;
            if (at<int32_t>(n108 * 152 + (uint32_t)p3 + 284) != 1)
            {
                p3->i32_0004 = 5;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_01469068 == 0)
                    n109 = -1;
                else
                {
                    n110 = slot::MakeStrHashValue(g::a_01469068, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0d58u);
                    tick(8);
                    n109 = SpriteMenuGetLayerNoByHash(p1, n110);
                }
                g::i32_01466850 = 11;
                if (n109 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n109);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n109, 1);
                }
            }
            else
            {
                if (g::a_01469048 == 0)
                    n111 = -1;
                else
                {
                    n112 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0bf0u);
                    tick(8);
                    n111 = SpriteMenuGetLayerNoByHash(p1, n112);
                }
                g::i32_01466850 = 10;
                if (n111 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n111);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n111, 1);
                }
                p18 = p2->i32_0004 + p2->i32_000c * 68;
                n113 = at<int32_t>(p18 + 8);
                n114 = p3->i32_0028;
                if ((n113 >> 4 & 0x3ffu) == 0)
                    n115 = 0;
                else
                {
                    n116 = n114 * 19;
                    n117 = 0;
                    n118 = 0;
                    for (;;)
                    {
                        tick(32);
                        p19 = at<int32_t>(n117 + at<int32_t>(p18 + 4));
                        if ((at<int32_t>(p19 + 16) & 0x10u) == 0)
                        {
                            n119 = n113 >> 4;
                            n120 = n113;
                        }
                        else
                        {
                            p20 = (n116 << 3) + (uint32_t)p3;
                            n121 = at<int32_t>(p20 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p20 + 296));
                            at<int32_t>(p19 + 12) = n121;
                            n122 = at<int32_t>(p18 + 8);
                            n119 = n122 >> 4;
                            n120 = n122;
                        }
                        if (!(n118 + 1 < (int32_t)(n119 & 0x3ffu)))
                            break;
                        n117 += 28;
                        n113 = n120;
                        n118 += 1;
                    }
                    n114 = p3->i32_0028;
                    n123 = n117 + 28;
                    n115 = n118 + 1;
                    n124 = 1;
                }
                tick(8);
                gamecore_sub_0139FAA0(p2, p3, n114, n123, n115, n124, 0, fr);
                if (g::a_01469048 == 0)
                {
                    n125 = -16;
                    n126 = -1;
                }
                else
                {
                    n127 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0cf4u);
                    tick(8);
                    n126 = SpriteMenuGetLayerNoByHash(p1, n127);
                    n125 = n126 << 4;
                }
                p21 = p2->i32_0004 + (n125 + n126 << 2);
                at<int32_t>(p21 + 56) = at<int32_t>(p21 + 56) & 0xffe007ffu | 0x800u;
            }
            n22 = g::a_014690d8;
            goto L_13a1954;
        }
        case 9:
        {
            tick(8);
            n128 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n128 != 0)
                return 0;
            n129 = p2->i32_0010;
            if ((n129 & 1) == 0)
            {
                if ((n129 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
            }
            else
            {
                tick(8);
                n130 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
                if (n130 == 0)
                {
                    p3->i32_0010 = 0;
                    p3->i32_0004 = 5;
                    p3->i32_001c = 0;
                    n131 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0fa4u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n131, 0);
                    if (g::a_01469068 == 0)
                        n42 = -1;
                    else
                    {
                        n132 = slot::MakeStrHashValue(g::a_01469068, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0fccu);
                        tick(8);
                        n42 = SpriteMenuGetLayerNoByHash(p1, n132);
                    }
                    n44 = 11;
                    goto L_13a12d8;
                }
            }
            n133 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0ff8u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n133, 0);
            if (g::a_01469038 == 0)
                n134 = -1;
            else
            {
                n135 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1020u);
                tick(8);
                n134 = SpriteMenuGetLayerNoByHash(p1, n135);
            }
            g::i32_01466850 = 9;
            if (n134 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n134);
                tick(8);
                SpriteMenuSetDispFlag(p1, n134, 1);
            }
            goto L_13a1060;
        }
        case 10:
        {
            n136 = p3->i32_002c;
            p22 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n136 + 1;
            if (n136 + 1 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x7 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x7) * 1e+02f));
            n137 = at<int32_t>(p22 + 8);
            if ((n137 >> 4 & 0x3ffu) != 0)
            {
                n138 = 0;
                n139 = 0;
                for (;;)
                {
                    tick(32);
                    p23 = at<int32_t>(n138 + at<int32_t>(p22 + 4));
                    if ((at<int32_t>(p23 + 16) & 0x200u) == 0)
                    {
                        n140 = n137 >> 4;
                        n141 = n137;
                    }
                    else
                    {
                        at<int32_t>(p23 + 12) = p3->i32_002c;
                        n142 = at<int32_t>(p22 + 8);
                        n140 = n142 >> 4;
                        n141 = n142;
                    }
                    if (!(n139 + 1 < (int32_t)(n140 & 0x3ffu)))
                        break;
                    n138 += 28;
                    n137 = n141;
                    n139 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n143 = p3->i32_0024;
            if (n143 == -1)
                n144 = -3;
            else
            {
                n145 = at<int32_t>((uint32_t)p3 + (n143 << 2) + 8);
                if (n145 != 0)
                {
                    if (n145 != 3 && n145 != 5)
                    {
                        p3->i32_001c = 0;
                        n144 = -3;
                        goto L_13a1178;
                    }
                    n144 = -2;
                }
                else
                    n144 = 0;
            }
            p3->i32_001c = 0;
L_13a1178:;
            n146 = p3->i32_002c;
            n147 = p2->i32_000c;
            n148 = p2->i32_0004;
            p3->i32_002c = n146 + 100;
            p24 = n148 + n147 * 68;
            if (n146 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x8 = mcGetProcessPer();
            x9 = fin(x8) * 1e+02f;
            p3->f32_002c = asfloat((uint32_t)toint(x9));
            n149 = at<int32_t>(p24 + 8);
            if ((n149 >> 4 & 0x3ffu) == 0)
                n150 = 0;
            else
            {
                n151 = 0;
                n152 = 0;
                for (;;)
                {
                    tick(32);
                    p25 = at<int32_t>(n151 + at<int32_t>(p24 + 4));
                    if ((at<int32_t>(p25 + 16) & 0x200u) == 0)
                    {
                        n153 = n149 >> 4;
                        n154 = n149;
                    }
                    else
                    {
                        at<int32_t>(p25 + 12) = p3->i32_002c;
                        n155 = at<int32_t>(p24 + 8);
                        n153 = n155 >> 4;
                        n154 = n155;
                    }
                    if (!(n152 + 1 < (int32_t)(n153 & 0x3ffu)))
                    {
                        n156 = n151 + 28;
                        n150 = n152 + 1;
                        break;
                    }
                    n151 += 28;
                    n149 = n154;
                    n152 += 1;
                }
            }
            if (n144 < 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(p1, 0, x9);
                if (g::a_01469080 == 0)
                    n42 = -1;
                else
                {
                    n157 = slot::MakeStrHashValue(g::a_01469080, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a12c4u);
                    tick(8);
                    n42 = SpriteMenuGetLayerNoByHash(p1, n157);
                }
                n44 = 22;
                goto L_13a12d8;
            }
            g::i32_01466854 = 1;
            n158 = slot::MakeStrHashValue(g::a_01469068, n156, n150, 0, 0, 0, 0, fr, xd, nd, 0x13a123cu);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n158, 0);
            tick(8);
            gamecore_sub_0139F470(p1, p2, p3, g::a_01469038, 1, 0, 0, 0, 128.0f, fr);
            if (g::a_01469090 == 0)
                n42 = -1;
            else
            {
                n159 = slot::MakeStrHashValue(g::a_01469090, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1288u);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n159);
            }
            n44 = 23;
            goto L_13a12d8;
        }
        case 11:
        {
            tick(8);
            n160 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n160 != 0)
                return 0;
            n161 = p2->i32_0010;
            if ((n161 & 1) == 0)
            {
                if ((n161 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                if (g::a_014690a8 == 0)
                    n162 = -1;
                else
                {
                    n163 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a147cu);
                    tick(8);
                    n162 = SpriteMenuGetLayerNoByHash(p1, n163);
                }
                g::i32_01466850 = 19;
                if (n162 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n162);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n162, 1);
                }
                if (g::a_014690a8 == 0)
                    n164 = -1;
                else
                {
                    n165 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a14ccu);
                    tick(8);
                    n164 = SpriteMenuGetLayerNoByHash(p1, n165);
                }
                p26 = p2->i32_0004 + n164 * 68;
                at<int32_t>(p26 + 56) = at<int32_t>(p26 + 56) & 0xffe007ffu;
                n22 = g::a_01468fe0;
                goto L_13a1954;
            }
            tick(8);
            n166 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n166 != 0)
            {
                if (g::a_014690a8 == 0)
                    n167 = -1;
                else
                {
                    n168 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a13c4u);
                    tick(8);
                    n167 = SpriteMenuGetLayerNoByHash(p1, n168);
                }
                g::i32_01466850 = 19;
                if (n167 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n167);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n167, 1);
                }
                if (g::a_014690a8 == 0)
                {
                    n169 = -16;
                    n170 = -1;
                }
                else
                {
                    n171 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1414u);
                    tick(8);
                    n170 = SpriteMenuGetLayerNoByHash(p1, n171);
                    n169 = n170 << 4;
                }
                p27 = p2->i32_0004 + (n169 + n170 << 2);
                at<int32_t>(p27 + 56) = at<int32_t>(p27 + 56) & 0xffe007ffu;
            }
            else
            {
                p3->i32_0004 = 6;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_01468ff8 == 0)
                    n172 = -1;
                else
                {
                    n173 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1360u);
                    tick(8);
                    n172 = SpriteMenuGetLayerNoByHash(p1, n173);
                }
                g::i32_01466850 = 13;
                if (n172 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n172);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n172, 1);
                    goto L_13a1454;
                }
            }
L_13a1454:;
            n22 = g::a_01468fe0;
            goto L_13a1954;
        }
        case 12:
        {
            n174 = p3->i32_002c;
            p28 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n174 + 1;
            if (n174 + 1 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x10 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x10) * 1e+02f));
            n175 = at<int32_t>(p28 + 8);
            if ((n175 >> 4 & 0x3ffu) != 0)
            {
                n176 = 0;
                n177 = 0;
                for (;;)
                {
                    tick(32);
                    p29 = at<int32_t>(n176 + at<int32_t>(p28 + 4));
                    if ((at<int32_t>(p29 + 16) & 0x200u) == 0)
                    {
                        n178 = n175 >> 4;
                        n179 = n175;
                    }
                    else
                    {
                        at<int32_t>(p29 + 12) = p3->i32_002c;
                        n180 = at<int32_t>(p28 + 8);
                        n178 = n180 >> 4;
                        n179 = n180;
                    }
                    if (!(n177 + 1 < (int32_t)(n178 & 0x3ffu)))
                        break;
                    n176 += 28;
                    n175 = n179;
                    n177 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n181 = p3->i32_0024;
            if (n181 == -1)
                n182 = -3;
            else
            {
                n183 = at<int32_t>((uint32_t)p3 + (n181 << 2) + 8);
                if (n183 != 0)
                {
                    if (n183 != 3 && n183 != 5)
                    {
                        p3->i32_001c = 0;
                        n182 = -3;
                        goto L_13a1608;
                    }
                    n182 = -2;
                }
                else
                    n182 = 0;
            }
            p3->i32_001c = 0;
L_13a1608:;
            n184 = p3->i32_002c;
            n185 = p2->i32_000c;
            n186 = p2->i32_0004;
            p3->i32_002c = n184 + 100;
            p30 = n186 + n185 * 68;
            if (n184 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x11 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x11) * 1e+02f));
            n187 = at<int32_t>(p30 + 8);
            if ((n187 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n188 = 0;
                n189 = 0;
                for (;;)
                {
                    tick(32);
                    p31 = at<int32_t>(n188 + at<int32_t>(p30 + 4));
                    if ((at<int32_t>(p31 + 16) & 0x200u) == 0)
                    {
                        n190 = n187 >> 4;
                        n191 = n187;
                    }
                    else
                    {
                        at<int32_t>(p31 + 12) = p3->i32_002c;
                        n192 = at<int32_t>(p30 + 8);
                        n190 = n192 >> 4;
                        n191 = n192;
                    }
                    if (!(n189 + 1 < (int32_t)(n190 & 0x3ffu)))
                    {
                        n39 = n188 + 28;
                        n1 = n189 + 1;
                        break;
                    }
                    n188 += 28;
                    n187 = n191;
                    n189 += 1;
                }
            }
            if (n182 != 0)
            {
                if (g::a_01469020 == 0)
                    n193 = -1;
                else
                {
                    n194 = slot::MakeStrHashValue(g::a_01469020, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a172cu);
                    tick(8);
                    n193 = SpriteMenuGetLayerNoByHash(p1, n194);
                }
                g::i32_01466850 = 24;
                if (n193 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n193);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n193, 1);
                }
            }
            else
            {
                if (g::a_01469010 == 0)
                    n195 = -1;
                else
                {
                    n196 = slot::MakeStrHashValue(g::a_01469010, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a16d0u);
                    tick(8);
                    n195 = SpriteMenuGetLayerNoByHash(p1, n196);
                }
                g::i32_01466850 = 14;
                if (n195 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n195);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n195, 1);
                    goto L_13a176c;
                }
            }
L_13a176c:;
            n22 = g::a_01468ff8;
            goto L_13a1954;
        }
        case 13:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            if (g::a_01468fa0 == 0)
            {
                n197 = -1;
                n39 = p3;
            }
            else
            {
                n198 = slot::MakeStrHashValue(g::a_01468fa0, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a179cu);
                tick(8);
                n197 = SpriteMenuGetLayerNoByHash(p1, n198);
            }
            g::i32_01466850 = 6;
            if (n197 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n197);
                tick(8);
                SpriteMenuSetDispFlag(p1, n197, 1);
            }
            n22 = g::a_01469010;
            goto L_13a1954;
        }
        case 14:
        {
            n199 = p2->i32_0010;
            if ((n199 & 1) == 0)
            {
                if ((n199 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                p3->i32_0010 = 0;
                p3->i32_0004 = 2;
                p3->i32_001c = 0;
                g::i32_01466850 = 4;
                n22 = g::a_01469110;
                n39 = p3;
                goto L_13a1954;
            }
            tick(8);
            n200 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n200 != 1)
                g::i32_01466850 = 16;
            else
            {
                p3->i32_0004 = 2;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                g::i32_01466850 = 4;
            }
            n22 = g::a_01469110;
            goto L_13a1954;
        }
        case 15:
        {
            tick(8);
            SpriteMenuSetDispFlagAll(p1, 0, x1);
            n201 = 17;
            goto L_13a1a80;
        }
        case 16:
        {
            tick(8);
            n202 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
            if (n202 != 0)
                return 0;
            p3->i32_0000 = 0;
            g::i32_01466850 = 0;
            n7 = 1;
            goto L_13a1a84;
        }
        case 17:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_014690e8;
            goto L_13a19b0;
        }
        case 18:
        {
            if ((p2->i32_0010 & 1) == 0)
                return 0;
            tick(8);
            n204 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n204 != 0)
            {
                n201 = 16;
                goto L_13a1a80;
            }
            p3->i32_0010 = 0;
            p3->i32_0004 = 2;
            p3->i32_001c = 0;
            g::i32_01466850 = 4;
            n205 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a193cu);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n205, 0);
            n22 = g::a_014690a8;
            goto L_13a1954;
        }
        case 19:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01468fb0;
            goto L_13a19b0;
        }
        case 20:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01468fc8;
            goto L_13a19b0;
        }
        case 21:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01469080;
            goto L_13a19b0;
        }
        case 22:
        {
            n14 = p2->i32_0010 & 3;
            goto L_13a1a78;
        }
        case 23:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01469020;
            goto L_13a19b0;
        }
        default: __builtin_unreachable();
        }
L_13a19b0:;
        n206 = slot::MakeStrHashValue(n203, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a19b8u);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n206, 0);
        if (g::a_014690a8 == 0)
            n207 = -1;
        else
        {
            n208 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a19dcu);
            tick(8);
            n207 = SpriteMenuGetLayerNoByHash(p1, n208);
        }
        g::i32_01466850 = 19;
        if (n207 != -1)
        {
            tick(8);
            SpriteMenuSetLayer(p1, n207);
            tick(8);
            SpriteMenuSetDispFlag(p1, n207, 1);
        }
        n12 = g::a_014690a8;
        goto L_13a1a1c;
L_13a1060:;
        n209 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1068u);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n209, 1);
        return 0;
L_13a12d8:;
        g::i32_01466850 = n44;
        if (n42 == -1)
        {
            n7 = 0;
            goto L_13a1a84;
        }
        tick(8);
        SpriteMenuSetLayer(p1, n42);
        tick(8);
        SpriteMenuSetDispFlag(p1, n42, 1);
        return 0;
L_13a1954:;
        n210 = slot::MakeStrHashValue(n22, n39, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a195cu);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n210, 0);
        return 0;
L_13a1a78:;
        if (n14 == 0)
        {
            n7 = 0;
            goto L_13a1a84;
        }
        n201 = 16;
L_13a1a80:;
        g::i32_01466850 = n201;
        n7 = 0;
        goto L_13a1a84;
L_13a1a1c:;
        if (n12 == 0)
        {
            n211 = -16;
            n212 = -1;
        }
        else
        {
            n213 = slot::MakeStrHashValue(n12, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1a2cu);
            tick(8);
            n212 = SpriteMenuGetLayerNoByHash(p1, n213);
            n211 = n212 << 4;
        }
        p32 = p2->i32_0004 + (n211 + n212 << 2);
        at<int32_t>(p32 + 56) = at<int32_t>(p32 + 56) & 0xffe007ffu;
        n7 = 0;
    }
L_13a1a84:;
    return n7;
}

// gamecore_sub_013A1E50 (0x13a1e50)
void gamecore_sub_013A1E50()
{
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    x1 = fin(g::f32_01466864);
    x2 = g::f32_0146685c;
    x3 = fin(x2);
    if (x1 != x3)
    {
        x2 = x3 + (x1 - x3) * 0.59999996f;
        g::f32_0146685c = x2;
    }
    x4 = fin(x2);
    x5 = fin(g::f32_01466868);
    x6 = fin(g::f32_01466860);
    if (x5 == x6)
        x7 = x1 - x4;
    else
    {
        g::f32_01466860 = x6 + (x5 - x6) * 0.59999996f;
        x7 = x1 - x4;
    }
    if (x7 >= 0.0f)
    {
        if (x7 >= 1.0f)
        {
            x8 = g::f32_01466868;
            goto L_13a1f20;
        }
        x9 = g::f32_01466864;
    }
    else
    {
        if (-1.0f >= x7)
        {
            x8 = g::f32_01466868;
            goto L_13a1f20;
        }
        x9 = g::f32_01466864;
    }
    g::f32_0146685c = x9;
    x8 = g::f32_01466868;
L_13a1f20:;
    x10 = fin(x8) - fin(g::f32_01466860);
    if (x10 >= 0.0f)
    {
        if (x10 >= 1.0f)
            goto L_13a1f78;
        x11 = g::f32_01466868;
    }
    else
    {
        if (-1.0f >= x10)
            goto L_13a1f78;
        x11 = g::f32_01466868;
    }
    g::f32_01466860 = x11;
L_13a1f78:;
    setLoadMapOffset(g::i32_0146686c, g::i32_01466870, g::f32_0146685c, g::f32_01466860);
}

// gamecore_sub_013A1F98 (0x13a1f98)
void gamecore_sub_013A1F98(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{};
    uint32_t p1{}, p2{}, p3{}, p4{}, p5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    uint64_t w1{};
    n2 = linked<0x13a1f9cu, 0x13a1fa8u>();
    p1 = g::i32_001e0ed4 != n2 ? n2 : 0;
    p2 = at<int32_t>(p1 + 16);
    if (n1 != 0)
        p3 = n1;
    else
    {
        n3 = at<int32_t>(p1 + 12);
        if (n1 < n3)
        {
            if (at<int8_t>(p2 + 1) != g::i32_0146686c)
            {
                n4 = 1;
                for (;;)
                {
                    if (n4 >= n3)
                        goto L_13a201c;
                    p4 = n4 * 68 + p2;
                    if (at<int8_t>(p4 + 1) == g::i32_0146686c)
                        break;
                    n4 += 1;
                }
                n1 = p4;
            }
            else
                n1 = p2;
        }
L_13a201c:;
        if (n1 == 0)
            return;
        p3 = n1;
    }
    at<float>(fr + 32) = -at<float>(p3 + 8);
    at<float>(fr + 36) = at<float>(p3 + 12);
    x1 = at<float>(p3 + 16);
    w1 = at<uint64_t>(fr + 32);
    at<float>(fr + 44) = 1.0f;
    at<uint64_t>(fr + 16) = w1;
    at<float>(fr + 40) = -x1;
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    YattsukeGetSeamlessAreaCenter(fr, at<int8_t>(p3));
    x2 = at<float>(fr + 20);
    x3 = at<float>(fr + 24);
    x4 = at<float>(fr + 28);
    p5 = fr;
    x5 = at<float>(p5 + 4);
    x6 = at<float>(p5 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p5)));
    at<float>(fr + 20) = vuadd(fin(x2), fin(x5));
    at<float>(fr + 24) = vuadd(fin(x3), fin(x6));
    at<float>(fr + 28) = x4;
    getPosOnMap(fr + 16, fr + 48, fr + 52);
    x7 = fin(at<float>(fr + 48)) * 512.0f * 0.099999994f;
    x8 = fin(-at<float>(fr + 52)) * 512.0f * 0.099999994f;
    at<float>(fr + 48) = x7;
    at<float>(fr + 52) = x8;
    g::f32_01466864 = -x7;
    g::f32_01466868 = -x8;
}

// gamecore_sub_013A20E8 (0x13a20e8)
int32_t gamecore_sub_013A20E8(gptr<S1105> p1, gptr<S7838> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p2->i32_0010 != 0)
    {
        const int32_t n7 = p2->i32_0024;
        const uint32_t n8 = n7 == -1 ? uint32_t(3) : uint32_t(1 << (n7 & 0x1fu));
        const uint32_t n9 = p2->i32_0014;
        p2->i32_0010 = 0;
        if ((n9 & n8) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n10 = slot::MakeStrHashValue(g::a_01468fa0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13a2140u);
            SpriteMenuSetDispFlagByHash(p1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_01468fc8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a215cu);
            SpriteMenuSetDispFlagByHash(p1, n11, 0);
            const int32_t n12 = slot::MakeStrHashValue(g::a_014691c0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2178u);
            SpriteMenuSetDispFlagByHash(p1, n12, 0);
            const int32_t n13 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2194u);
            SpriteMenuSetDispFlagByHash(p1, n13, 0);
            const int32_t n14 = slot::MakeStrHashValue(g::a_014691d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a21b0u);
            SpriteMenuSetDispFlagByHash(p1, n14, 0);
            const int32_t n15 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a21ccu);
            SpriteMenuSetDispFlagByHash(p1, n15, 0);
            const int32_t n16 = slot::MakeStrHashValue(g::a_01469200, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a21e8u);
            SpriteMenuSetDispFlagByHash(p1, n16, 0);
            const int32_t n17 = slot::MakeStrHashValue(g::a_01468fe0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2204u);
            SpriteMenuSetDispFlagByHash(p1, n17, 0);
            const int32_t n18 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2220u);
            SpriteMenuSetDispFlagByHash(p1, n18, 0);
            const int32_t n19 = slot::MakeStrHashValue(g::a_01469010, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a223cu);
            SpriteMenuSetDispFlagByHash(p1, n19, 0);
            const int32_t n20 = slot::MakeStrHashValue(g::a_01469020, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2258u);
            SpriteMenuSetDispFlagByHash(p1, n20, 0);
            const int32_t n21 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2274u);
            SpriteMenuSetDispFlagByHash(p1, n21, 0);
            p2->i32_0004 = 2;
            p2->i32_0010 = 0;
            p2->i32_001c = 0;
            int32_t n22{};
            if (g::a_014690e8 == 0)
                n22 = -1;
            else
            {
                const int32_t n23 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a22a8u);
                n22 = SpriteMenuGetLayerNoByHash(p1, n23);
            }
            g::i32_01466858 = 15;
            if (n22 != -1)
            {
                SpriteMenuSetLayer(p1, n22);
                SpriteMenuSetDispFlag(p1, n22, 1);
            }
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013A2318 (0x13a2318)
void gamecore_sub_013A2318(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469200, g::a_01469210, n1, n2, n3, n4, n5, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fc8, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fa0, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468ff8, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fe0, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469020, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_014690e8, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_014691c0, g::a_01469210, n1, 0, 0, 0, 0, sp);
}

// gamecore_sub_013A2410 (0x13a2410)
int32_t gamecore_sub_013A2410(gptr<S1105> p1, uint32_t p2, gptr<S6623> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6{}, n8{}, n9{}, n7{}, n10{}, n13{}, n15{}, n17{}, n18{}, n22{}, n24{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n45{}, n46{}, n47{}, n48{}, n49{}, n52{}, n54{}, n56{}, n57{}, n58{}, n62{}, n64{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n92{}, n93{}, n94{}, n95{}, n97{}, n98{}, n99{}, n101{}, n103{}, n104{}, n106{}, n107{}, n108{}, n109{}, n110{}, n112{}, n113{}, n114{}, n115{}, n116{}, n117{}, n118{}, n119{}, n120{}, n121{}, n124{}, n126{}, n128{}, n129{}, n130{}, n131{}, n132{}, n135{}, n137{}, n139{}, n141{}, n142{}, n143{}, n144{}, n145{}, n146{}, n147{}, n148{}, n150{}, n151{}, n152{}, n153{}, n154{}, n155{}, n158{}, n160{}, n162{}, n163{}, n164{}, n165{}, n166{}, n170{}, n172{}, n174{}, n175{}, n176{}, n177{}, n178{}, n179{}, n180{}, n181{}, n182{}, n183{}, n184{}, n185{}, n188{}, n189{}, n190{}, n191{}, n192{}, n193{}, n194{}, n195{}, n196{}, n197{}, n198{}, n199{}, n200{}, n201{}, n202{};
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    uint32_t nd{}, p4{}, n11{}, n12{}, p5{}, n14{}, n16{}, n19{}, p6{}, n20{}, n21{}, p7{}, n23{}, n25{}, n27{}, n34{}, p8{}, p9{}, n44{}, p10{}, n50{}, n51{}, p11{}, n53{}, n55{}, n59{}, p12{}, n60{}, n61{}, p13{}, n63{}, n65{}, p14{}, p15{}, p16{}, n85{}, p17{}, p18{}, n96{}, n100{}, p19{}, n102{}, p20{}, n105{}, p21{}, n111{}, p22{}, n122{}, n123{}, p23{}, n125{}, n127{}, n133{}, p24{}, n134{}, n136{}, p25{}, n138{}, n140{}, n149{}, p26{}, n156{}, n157{}, p27{}, n159{}, n161{}, n167{}, p28{}, n168{}, n169{}, p29{}, n171{}, n173{}, n186{}, n187{}, p30{};
    n6 = g::i32_01466858;
    if ((uint32_t)(n6 - 1) < 21u)
    {
        switch (n6 - 1)
        {
        case 0:
        {
            g::i32_0146686c = 23;
            g::i32_01466870 = 0;
            tick(8);
            gamecore_sub_013A1F98(0, fr);
            x2 = g::f32_01466864;
            g::f32_01466860 = g::f32_01466868;
            g::f32_0146685c = x2;
            p3->i32_0028 = -1;
            p3->i32_0000 = 1;
            p3->i32_000c = -1;
            p3->i32_0008 = -1;
            p3->i32_0024 = -1;
            p3->i32_0004 = 0;
            p3->i32_0010 = 0;
            p3->i32_0014 = 0;
            p3->i32_001c = 0;
            p3->i32_0020 = 0;
            p3->i32_0030 = 0;
            tick(8);
            mcReqSetWaitFunc(g::a_013cf9a8);
            tick(8);
            _gcCreateChildScriptObj(g::a_0139ef20, p3, g::a_001e0c88, 16384, 0, 4, p1, fr, xd);
            if (g::a_01468fa0 == 0)
                n8 = -1;
            else
            {
                n9 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a253cu);
                tick(8);
                n8 = SpriteMenuGetLayerNoByHash(p1, n9);
            }
            g::i32_01466858 = 2;
            if (n8 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n8);
                tick(8);
                SpriteMenuSetDispFlag(p1, n8, 1);
            }
            p3->i32_0004 = 2;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            n7 = 0;
            goto L_13a3d04;
        }
        case 1:
        {
            n10 = p3->i32_002c;
            p4 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n10 + 10;
            if (n10 + 10 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x3 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x3) * 1e+02f));
            n11 = at<int32_t>(p4 + 8);
            if ((n11 >> 4 & 0x3ffu) != 0)
            {
                n12 = 0;
                n13 = 0;
                for (;;)
                {
                    tick(32);
                    p5 = at<int32_t>(n12 + at<int32_t>(p4 + 4));
                    if ((at<int32_t>(p5 + 16) & 0x200u) == 0)
                    {
                        n14 = n11 >> 4;
                        n15 = n11;
                    }
                    else
                    {
                        at<int32_t>(p5 + 12) = p3->i32_002c;
                        n16 = at<int32_t>(p4 + 8);
                        n14 = n16 >> 4;
                        n15 = n16;
                    }
                    if (!(n13 + 1 < (int32_t)(n14 & 0x3ffu)))
                        break;
                    n12 += 28;
                    n11 = n15;
                    n13 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            p3->i32_001c = 0;
            n17 = p3->i32_002c;
            n18 = at<int32_t>(p2 + 12);
            n19 = at<int32_t>(p2 + 4);
            p3->i32_002c = n17 + 100;
            p6 = n19 + n18 * 68;
            if (n17 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x4 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x4) * 1e+02f));
            n20 = at<int32_t>(p6 + 8);
            if ((n20 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n21 = 0;
                n22 = 0;
                for (;;)
                {
                    tick(32);
                    p7 = at<int32_t>(n21 + at<int32_t>(p6 + 4));
                    if ((at<int32_t>(p7 + 16) & 0x200u) == 0)
                    {
                        n23 = n20 >> 4;
                        n24 = n20;
                    }
                    else
                    {
                        at<int32_t>(p7 + 12) = p3->i32_002c;
                        n25 = at<int32_t>(p6 + 8);
                        n23 = n25 >> 4;
                        n24 = n25;
                    }
                    if (!(n22 + 1 < (int32_t)(n23 & 0x3ffu)))
                    {
                        n26 = n21 + 28;
                        n1 = n22 + 1;
                        break;
                    }
                    n21 += 28;
                    n20 = n24;
                    n22 += 1;
                }
            }
            n27 = p3->i32_0014;
            n28 = n27 & 3;
            if (n27 == 0)
            {
                p3->i32_0004 = 2;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_014690e8 == 0)
                    n29 = -1;
                else
                {
                    n30 = slot::MakeStrHashValue(g::a_014690e8, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a28dcu);
                    tick(8);
                    n29 = SpriteMenuGetLayerNoByHash(p1, n30);
                }
                g::i32_01466858 = 15;
                if (n29 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n29);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n29, 1);
                }
                n31 = g::a_01468fa0;
                goto L_13a3ca0;
            }
            if (n28 != 3)
            {
                if (n28 == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                p3->i32_0024 = n27 - 1;
                if (g::a_01469120 == 0)
                    n32 = -1;
                else
                {
                    n33 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a27c4u);
                    tick(8);
                    n32 = SpriteMenuGetLayerNoByHash(p1, n33);
                }
                g::i32_01466858 = 3;
                if (n32 != -1)
                {
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n32, 1);
                }
                n34 = p3->i32_0024;
                if (g::a_01469120 == 0)
                    n35 = -1;
                else
                {
                    n36 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a280cu);
                    tick(8);
                    n35 = SpriteMenuGetLayerNoByHash(p1, n36);
                }
                p8 = at<int32_t>(p2 + 4) + n35 * 68;
                at<int32_t>(p8 + 56) = at<int32_t>(p8 + 56) & 0xffe007ffu | (n34 & 0x3ffu) << 11;
                if (g::a_01468fa0 == 0)
                    n37 = -1;
                else
                {
                    n38 = slot::MakeStrHashValue(g::a_01468fa0, p8, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a286cu);
                    tick(8);
                    n37 = SpriteMenuGetLayerNoByHash(p1, n38);
                }
                g::i32_01466858 = 4;
                if (n37 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n37);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n37, 1);
                }
                n39 = 3;
                goto L_13a3b20;
            }
            if (g::a_01469120 == 0)
                n40 = -1;
            else
            {
                n41 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2714u);
                tick(8);
                n40 = SpriteMenuGetLayerNoByHash(p1, n41);
            }
            g::i32_01466858 = 3;
            if (n40 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n40);
                tick(8);
                SpriteMenuSetDispFlag(p1, n40, 1);
            }
            if (g::a_01469120 == 0)
                n42 = -1;
            else
            {
                n43 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2764u);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n43);
            }
            p9 = at<int32_t>(p2 + 4) + n42 * 68;
            at<int32_t>(p9 + 56) = at<int32_t>(p9 + 56) & 0xffe007ffu;
            n31 = g::a_01468fa0;
            goto L_13a3ca0;
        }
        case 2:
        {
            g::i32_0146686c = 23;
            g::i32_01466870 = 0;
            tick(8);
            gamecore_sub_013A1F98(0, fr);
            n44 = at<int32_t>(p2 + 16);
            if ((n44 & 1) == 0)
            {
                if ((n44 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                n45 = 13;
                n31 = g::a_01469120;
                goto L_13a3c9c;
            }
            p3->i32_0030 = 1;
            tick(8);
            n46 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0024 = n46;
            if (g::a_01468fa0 == 0)
                n47 = -1;
            else
            {
                n48 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2984u);
                tick(8);
                n47 = SpriteMenuGetLayerNoByHash(p1, n48);
            }
            g::i32_01466858 = 4;
            if (n47 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n47);
                tick(8);
                SpriteMenuSetDispFlag(p1, n47, 1);
            }
            n39 = 3;
            goto L_13a3b20;
        }
        case 3:
        {
            tick(8);
            gamecore_sub_013A2318(p1, p3->i32_0024, n2, n3, n4, n5, fr);
            n49 = p3->i32_002c;
            p10 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n49 + 2;
            if (n49 + 2 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x5 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x5) * 1e+02f));
            n50 = at<int32_t>(p10 + 8);
            if ((n50 >> 4 & 0x3ffu) != 0)
            {
                n51 = 0;
                n52 = 0;
                for (;;)
                {
                    tick(32);
                    p11 = at<int32_t>(n51 + at<int32_t>(p10 + 4));
                    if ((at<int32_t>(p11 + 16) & 0x200u) == 0)
                    {
                        n53 = n50 >> 4;
                        n54 = n50;
                    }
                    else
                    {
                        at<int32_t>(p11 + 12) = p3->i32_002c;
                        n55 = at<int32_t>(p10 + 8);
                        n53 = n55 >> 4;
                        n54 = n55;
                    }
                    if (!(n52 + 1 < (int32_t)(n53 & 0x3ffu)))
                        break;
                    n51 += 28;
                    n50 = n54;
                    n52 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            tick(8);
            n56 = gamecore_sub_0139F3B0(p3);
            p3->i32_001c = 0;
            n57 = p3->i32_002c;
            n58 = at<int32_t>(p2 + 12);
            n59 = at<int32_t>(p2 + 4);
            p3->i32_002c = n57 + 100;
            p12 = n59 + n58 * 68;
            if (n57 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x6 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x6) * 1e+02f));
            n60 = at<int32_t>(p12 + 8);
            if ((n60 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n61 = 0;
                n62 = 0;
                for (;;)
                {
                    tick(32);
                    p13 = at<int32_t>(n61 + at<int32_t>(p12 + 4));
                    if ((at<int32_t>(p13 + 16) & 0x200u) == 0)
                    {
                        n63 = n60 >> 4;
                        n64 = n60;
                    }
                    else
                    {
                        at<int32_t>(p13 + 12) = p3->i32_002c;
                        n65 = at<int32_t>(p12 + 8);
                        n63 = n65 >> 4;
                        n64 = n65;
                    }
                    if (!(n62 + 1 < (int32_t)(n63 & 0x3ffu)))
                    {
                        n26 = n61 + 28;
                        n1 = n62 + 1;
                        break;
                    }
                    n61 += 28;
                    n60 = n64;
                    n62 += 1;
                }
            }
            p3->i32_0010 = 0;
            p3->i32_0004 = 1;
            p3->i32_001c = 0;
            if (n56 < 0)
            {
                if (n56 != -3)
                {
                    if ((uint32_t)(n56 + 2) >= 2u)
                    {
                        if (g::a_01468fc8 == 0)
                            n66 = -1;
                        else
                        {
                            n67 = slot::MakeStrHashValue(g::a_01468fc8, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2c5cu);
                            tick(8);
                            n66 = SpriteMenuGetLayerNoByHash(p1, n67);
                        }
                        g::i32_01466858 = 20;
                        if (n66 == -1)
                            goto L_13a2c98;
                        tick(8);
                        SpriteMenuSetLayer(p1, n66);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n66, 1);
                        goto L_13a2c98;
                    }
                    if (g::a_014691c0 == 0)
                        n68 = -1;
                    else
                    {
                        n69 = slot::MakeStrHashValue(g::a_014691c0, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2c04u);
                        tick(8);
                        n68 = SpriteMenuGetLayerNoByHash(p1, n69);
                    }
                    n70 = 18;
                }
                else
                {
                    p3->i32_0004 = 2;
                    p3->i32_0010 = 0;
                    p3->i32_001c = 0;
                    if (g::a_014690e8 == 0)
                        n68 = -1;
                    else
                    {
                        n71 = slot::MakeStrHashValue(g::a_014690e8, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2bb8u);
                        tick(8);
                        n68 = SpriteMenuGetLayerNoByHash(p1, n71);
                    }
                    n70 = 15;
                }
                g::i32_01466858 = n70;
                if (n68 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n68);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n68, 1);
                    goto L_13a2c9c;
                }
            }
            else
                g::i32_01466858 = 5;
L_13a2c98:;
L_13a2c9c:;
            n31 = g::a_01468fa0;
            goto L_13a3ca0;
        }
        case 4:
        {
            tick(8);
            n72 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n72 != 0)
                return 0;
            if (g::a_014691b0 == 0)
                n73 = -1;
            else
            {
                n74 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2cd4u);
                tick(8);
                n73 = SpriteMenuGetLayerNoByHash(p1, n74);
            }
            g::i32_01466858 = 6;
            if (n73 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n73);
                tick(8);
                SpriteMenuSetDispFlag(p1, n73, 1);
            }
            tick(8);
            gamecore_sub_0139F470(p1, p2, p3, g::a_014691b0, 0, 0, 0, 0, 128.0f, fr);
            n75 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2d3cu);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n75, 1);
            return 0;
        }
        case 5:
        {
            tick(8);
            n76 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n76 != 0)
                return 0;
            n77 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2d78u);
            tick(8);
            n78 = SpriteMenuGetLayerNoByHash(p1, n77);
            n79 = linked<0x13a2d94u, 0x13a2da0u>();
            p14 = at<int32_t>(p2 + 4) + n78 * 68;
            p15 = g::i32_001e0ed4 == n79 ? uint32_t(0) : uint32_t(n79);
            n80 = at<int32_t>(p15 + 12);
            n81 = at<int32_t>(p15 + 16);
            if (n80 > 0)
            {
                n82 = at<int8_t>((at<int32_t>(p14 + 56) << 11 >> 22) * 152 + (uint32_t)p3 + 296);
                p16 = n81;
                n83 = 0;
                for (;;)
                {
                    tick(32);
                    n84 = at<int8_t>(p16 + 1);
                    if (n84 == n82)
                        break;
                    if (n83 + 1 >= n80)
                        goto L_13a2e64;
                    p16 += 68;
                    n83 += 1;
                }
                g::i32_0146686c = n84;
                g::i32_01466870 = at<int32_t>((at<int32_t>(p14 + 56) << 11 >> 22) * 152 + (uint32_t)p3 + 320);
                tick(8);
                gamecore_sub_013A1F98(p16, fr);
                n85 = at<int32_t>(p2 + 16);
                goto L_13a2e88;
            }
L_13a2e64:;
            g::i32_0146686c = 23;
            g::i32_01466870 = 0;
            tick(8);
            gamecore_sub_013A1F98(0, fr);
            n85 = at<int32_t>(p2 + 16);
L_13a2e88:;
            if ((n85 & 1) == 0)
            {
                if ((n85 & 2) == 0)
                    return 0;
                if (p3->i32_0030 == 0)
                {
                    g::i32_01466858 = 13;
                    n86 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3128u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n86, 0);
                    n31 = g::a_014690d8;
                    goto L_13a3ca0;
                }
                if (g::a_01469120 == 0)
                    n87 = -1;
                else
                {
                    n88 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3068u);
                    tick(8);
                    n87 = SpriteMenuGetLayerNoByHash(p1, n88);
                }
                g::i32_01466858 = 3;
                if (n87 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n87);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n87, 1);
                }
                if (g::a_01469120 == 0)
                    n89 = -1;
                else
                {
                    n90 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a30b8u);
                    tick(8);
                    n89 = SpriteMenuGetLayerNoByHash(p1, n90);
                }
                p17 = at<int32_t>(p2 + 4) + n89 * 68;
                at<int32_t>(p17 + 56) = at<int32_t>(p17 + 56) & 0xffe007ffu;
                n91 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a30f8u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n91, 0);
                n31 = g::a_014690d8;
                goto L_13a3ca0;
            }
            tick(8);
            n92 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (at<int32_t>(n92 * 152 + (uint32_t)p3 + 284) != 1)
            {
                slot::sePlaySystemSound(at<int32_t>(linked<0x13a2ec0u, 0x13a3034u>()), 0, fr, xd, nd, 0x13a3038u);
                return 0;
            }
            tick(8);
            n93 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0028 = n93;
            if (g::a_014691d8 == 0)
                n94 = -1;
            else
            {
                n95 = slot::MakeStrHashValue(g::a_014691d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2ee4u);
                tick(8);
                n94 = SpriteMenuGetLayerNoByHash(p1, n95);
            }
            g::i32_01466858 = 7;
            if (n94 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n94);
                tick(8);
                SpriteMenuSetDispFlag(p1, n94, 1);
            }
            p18 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            n96 = at<int32_t>(p18 + 8);
            n97 = p3->i32_0028;
            if ((n96 >> 4 & 0x3ffu) == 0)
                n98 = 0;
            else
            {
                n99 = n97 * 19;
                n100 = 0;
                n101 = 0;
                for (;;)
                {
                    tick(32);
                    p19 = at<int32_t>(n100 + at<int32_t>(p18 + 4));
                    if ((at<int32_t>(p19 + 16) & 0x10u) == 0)
                    {
                        n102 = n96 >> 4;
                        n103 = n96;
                    }
                    else
                    {
                        p20 = (n99 << 3) + (uint32_t)p3;
                        n104 = at<int32_t>(p20 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p20 + 296));
                        at<int32_t>(p19 + 12) = n104;
                        n105 = at<int32_t>(p18 + 8);
                        n102 = n105 >> 4;
                        n103 = n105;
                    }
                    if (!(n101 + 1 < (int32_t)(n102 & 0x3ffu)))
                        break;
                    n100 += 28;
                    n96 = n103;
                    n101 += 1;
                }
                n97 = p3->i32_0028;
                n106 = n100 + 28;
                n98 = n101 + 1;
                n107 = 1;
            }
            tick(8);
            gamecore_sub_0139FAA0(p2, p3, n97, n106, n98, n107, 0, fr);
            if (g::a_014691d8 == 0)
                n108 = -1;
            else
            {
                n109 = slot::MakeStrHashValue(g::a_014691d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2fecu);
                tick(8);
                n108 = SpriteMenuGetLayerNoByHash(p1, n109);
            }
            p21 = at<int32_t>(p2 + 4) + n108 * 68;
            at<int32_t>(p21 + 56) = at<int32_t>(p21 + 56) & 0xffe007ffu;
            n31 = g::a_014690d8;
            goto L_13a3ca0;
        }
        case 6:
        {
            tick(8);
            n110 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n110 != 0)
                return 0;
            n111 = at<int32_t>(p2 + 16);
            if ((n111 & 1) == 0)
            {
                if ((n111 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                if (g::a_014691b0 == 0)
                    n112 = -1;
                else
                {
                    n113 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3284u);
                    tick(8);
                    n112 = SpriteMenuGetLayerNoByHash(p1, n113);
                }
                g::i32_01466858 = 6;
                if (n112 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n112);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n112, 1);
                }
                n114 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a32ccu);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n114, 1);
                n31 = g::a_014691d8;
                goto L_13a3ca0;
            }
            tick(8);
            n115 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n115 != 0)
            {
                if (g::a_014691b0 == 0)
                    n116 = -1;
                else
                {
                    n117 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3204u);
                    tick(8);
                    n116 = SpriteMenuGetLayerNoByHash(p1, n117);
                }
                g::i32_01466858 = 6;
                if (n116 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n116);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n116, 1);
                }
                n118 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a324cu);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n118, 1);
            }
            else
            {
                p3->i32_0004 = 4;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_014691e8 == 0)
                    n119 = -1;
                else
                {
                    n120 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a31a0u);
                    tick(8);
                    n119 = SpriteMenuGetLayerNoByHash(p1, n120);
                }
                g::i32_01466858 = 8;
                if (n119 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n119);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n119, 1);
                    goto L_13a3260;
                }
            }
L_13a3260:;
            n31 = g::a_014691d8;
            goto L_13a3ca0;
        }
        case 7:
        {
            n121 = p3->i32_002c;
            p22 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n121 + 8;
            if (n121 + 8 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x7 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x7) * 1e+02f));
            n122 = at<int32_t>(p22 + 8);
            if ((n122 >> 4 & 0x3ffu) != 0)
            {
                n123 = 0;
                n124 = 0;
                for (;;)
                {
                    tick(32);
                    p23 = at<int32_t>(n123 + at<int32_t>(p22 + 4));
                    if ((at<int32_t>(p23 + 16) & 0x200u) == 0)
                    {
                        n125 = n122 >> 4;
                        n126 = n122;
                    }
                    else
                    {
                        at<int32_t>(p23 + 12) = p3->i32_002c;
                        n127 = at<int32_t>(p22 + 8);
                        n125 = n127 >> 4;
                        n126 = n127;
                    }
                    if (!(n124 + 1 < (int32_t)(n125 & 0x3ffu)))
                        break;
                    n123 += 28;
                    n122 = n126;
                    n124 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n128 = p3->i32_0024;
            if (n128 == -1)
                n129 = -3;
            else
            {
                n130 = at<int32_t>((uint32_t)p3 + (n128 << 2) + 8);
                if (n130 != 0)
                {
                    if (n130 != 3 && n130 != 5)
                    {
                        p3->i32_001c = 0;
                        n129 = -3;
                        goto L_13a33e0;
                    }
                    n129 = -2;
                }
                else
                    n129 = 0;
            }
            p3->i32_001c = 0;
L_13a33e0:;
            n131 = p3->i32_002c;
            n132 = at<int32_t>(p2 + 12);
            n133 = at<int32_t>(p2 + 4);
            p3->i32_002c = n131 + 100;
            p24 = n133 + n132 * 68;
            if (n131 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x8 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x8) * 1e+02f));
            n134 = at<int32_t>(p24 + 8);
            if ((n134 >> 4 & 0x3ffu) == 0)
                n135 = 0;
            else
            {
                n136 = 0;
                n137 = 0;
                for (;;)
                {
                    tick(32);
                    p25 = at<int32_t>(n136 + at<int32_t>(p24 + 4));
                    if ((at<int32_t>(p25 + 16) & 0x200u) == 0)
                    {
                        n138 = n134 >> 4;
                        n139 = n134;
                    }
                    else
                    {
                        at<int32_t>(p25 + 12) = p3->i32_002c;
                        n140 = at<int32_t>(p24 + 8);
                        n138 = n140 >> 4;
                        n139 = n140;
                    }
                    if (!(n137 + 1 < (int32_t)(n138 & 0x3ffu)))
                    {
                        n141 = n136 + 28;
                        n135 = n137 + 1;
                        break;
                    }
                    n136 += 28;
                    n134 = n139;
                    n137 += 1;
                }
            }
            if (n129 != 0)
            {
                n142 = slot::MakeStrHashValue(g::a_014691b0, n141, n135, 0, 0, 0, 0, fr, xd, nd, 0x13a34d8u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n142, 0);
                n143 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a34f4u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n143, 0);
                if (g::a_01469200 == 0)
                    n144 = -1;
                else
                {
                    n145 = slot::MakeStrHashValue(g::a_01469200, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a351cu);
                    tick(8);
                    n144 = SpriteMenuGetLayerNoByHash(p1, n145);
                }
                g::i32_01466858 = 21;
                if (n144 == -1)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                tick(8);
                SpriteMenuSetLayer(p1, n144);
                tick(8);
                SpriteMenuSetDispFlag(p1, n144, 1);
                return 0;
            }
            n146 = slot::MakeStrHashValue(g::a_014691b0, n141, n135, 0, 0, 0, 0, fr, xd, nd, 0x13a3498u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n146, 0);
            n147 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a34b4u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n147, 0);
            g::i32_01466858 = 13;
            n7 = 0;
            goto L_13a3d04;
        }
        case 8:
        {
            tick(8);
            n148 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n148 != 0)
                return 0;
            n149 = at<int32_t>(p2 + 16);
            if ((n149 & 1) == 0)
            {
                if ((n149 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                n45 = 13;
                n31 = g::a_01468fe0;
                goto L_13a3c9c;
            }
            tick(8);
            n150 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n150 != 0)
            {
                p3->i32_0004 = 2;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_014690e8 == 0)
                    n151 = -1;
                else
                {
                    n152 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3630u);
                    tick(8);
                    n151 = SpriteMenuGetLayerNoByHash(p1, n152);
                }
                g::i32_01466850 = 15;
                if (n151 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n151);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n151, 1);
                }
                n31 = g::a_01468fe0;
                goto L_13a3ca0;
            }
            p3->i32_0004 = 6;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            if (g::a_01468ff8 == 0)
                n153 = -1;
            else
            {
                n154 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a35b8u);
                tick(8);
                n153 = SpriteMenuGetLayerNoByHash(p1, n154);
            }
            g::i32_01466850 = 10;
            if (n153 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n153);
                tick(8);
                SpriteMenuSetDispFlag(p1, n153, 1);
            }
            n31 = g::a_01468fe0;
            goto L_13a3ca0;
        }
        case 9:
        {
            n155 = p3->i32_002c;
            p26 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n155 + 1;
            if (n155 + 1 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x9 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x9) * 1e+02f));
            n156 = at<int32_t>(p26 + 8);
            if ((n156 >> 4 & 0x3ffu) != 0)
            {
                n157 = 0;
                n158 = 0;
                for (;;)
                {
                    tick(32);
                    p27 = at<int32_t>(n157 + at<int32_t>(p26 + 4));
                    if ((at<int32_t>(p27 + 16) & 0x200u) == 0)
                    {
                        n159 = n156 >> 4;
                        n160 = n156;
                    }
                    else
                    {
                        at<int32_t>(p27 + 12) = p3->i32_002c;
                        n161 = at<int32_t>(p26 + 8);
                        n159 = n161 >> 4;
                        n160 = n161;
                    }
                    if (!(n158 + 1 < (int32_t)(n159 & 0x3ffu)))
                        break;
                    n157 += 28;
                    n156 = n160;
                    n158 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n162 = p3->i32_0024;
            if (n162 == -1)
                n163 = -3;
            else
            {
                n164 = at<int32_t>((uint32_t)p3 + (n162 << 2) + 8);
                if (n164 != 0)
                {
                    if (n164 != 3 && n164 != 5)
                    {
                        p3->i32_001c = 0;
                        n163 = -3;
                        goto L_13a3798;
                    }
                    n163 = -2;
                }
                else
                    n163 = 0;
            }
            p3->i32_001c = 0;
L_13a3798:;
            n165 = p3->i32_002c;
            n166 = at<int32_t>(p2 + 12);
            n167 = at<int32_t>(p2 + 4);
            p3->i32_002c = n165 + 100;
            p28 = n167 + n166 * 68;
            if (n165 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x10 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x10) * 1e+02f));
            n168 = at<int32_t>(p28 + 8);
            if ((n168 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n169 = 0;
                n170 = 0;
                for (;;)
                {
                    tick(32);
                    p29 = at<int32_t>(n169 + at<int32_t>(p28 + 4));
                    if ((at<int32_t>(p29 + 16) & 0x200u) == 0)
                    {
                        n171 = n168 >> 4;
                        n172 = n168;
                    }
                    else
                    {
                        at<int32_t>(p29 + 12) = p3->i32_002c;
                        n173 = at<int32_t>(p28 + 8);
                        n171 = n173 >> 4;
                        n172 = n173;
                    }
                    if (!(n170 + 1 < (int32_t)(n171 & 0x3ffu)))
                    {
                        n26 = n169 + 28;
                        n1 = n170 + 1;
                        break;
                    }
                    n169 += 28;
                    n168 = n172;
                    n170 += 1;
                }
            }
            if (n163 != 0)
            {
                if (g::a_01469020 == 0)
                    n174 = -1;
                else
                {
                    n175 = slot::MakeStrHashValue(g::a_01469020, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a38c4u);
                    tick(8);
                    n174 = SpriteMenuGetLayerNoByHash(p1, n175);
                }
                g::i32_01466850 = 12;
                if (n174 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n174);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n174, 1);
                }
                n31 = g::a_01468ff8;
                goto L_13a3ca0;
            }
            if (g::a_01469010 == 0)
                n176 = -1;
            else
            {
                n177 = slot::MakeStrHashValue(g::a_01469010, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a3860u);
                tick(8);
                n176 = SpriteMenuGetLayerNoByHash(p1, n177);
            }
            g::i32_01466850 = 11;
            if (n176 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n176);
                tick(8);
                SpriteMenuSetDispFlag(p1, n176, 1);
            }
            n31 = g::a_01468ff8;
            goto L_13a3ca0;
        }
        case 10:
        {
            tick(8);
            n178 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n178 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            if (g::a_01468fa0 == 0)
                n179 = -1;
            else
            {
                n180 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3948u);
                tick(8);
                n179 = SpriteMenuGetLayerNoByHash(p1, n180);
            }
            g::i32_01466850 = 4;
            if (n179 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n179);
                tick(8);
                SpriteMenuSetDispFlag(p1, n179, 1);
            }
            n31 = g::a_01469010;
            goto L_13a3ca0;
        }
        case 11:
        {
            tick(8);
            n181 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n181 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            if (g::a_01468fa0 == 0)
                n182 = -1;
            else
            {
                n183 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a39d0u);
                tick(8);
                n182 = SpriteMenuGetLayerNoByHash(p1, n183);
            }
            g::i32_01466850 = 4;
            if (n182 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n182);
                tick(8);
                SpriteMenuSetDispFlag(p1, n182, 1);
            }
            n31 = g::a_01469020;
            goto L_13a3ca0;
        }
        case 12:
        {
            if (p3->i32_0020 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(p1, 0, x1);
            }
            g::i32_01466858 = 14;
            n7 = 0;
            goto L_13a3d04;
        }
        case 13:
        {
            if (p3->i32_0020 != 0)
                p3->i32_0000 = 0;
            else
            {
                tick(8);
                n184 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
                if (n184 != 0)
                    return 0;
                p3->i32_0000 = 0;
            }
            g::i32_01466858 = 0;
            n7 = 1;
            goto L_13a3d04;
        }
        case 14:
        {
            if (p3->i32_001c == 0)
            {
                if ((at<int32_t>(p2 + 16) & 3) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                n45 = 13;
                n31 = g::a_014690e8;
                n26 = p3;
                goto L_13a3c9c;
            }
            n185 = p3->i32_0024;
            n186 = n185 == -1 ? uint32_t(3) : uint32_t(1 << (n185 & 0x1fu));
            n187 = p3->i32_0014;
            p3->i32_001c = 0;
            if ((n187 & n186) != 0)
            {
                if (g::a_01468fa0 == 0)
                {
                    n188 = -1;
                    n189 = p3;
                }
                else
                {
                    n190 = slot::MakeStrHashValue(g::a_01468fa0, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a3ac4u);
                    tick(8);
                    n188 = SpriteMenuGetLayerNoByHash(p1, n190);
                }
                g::i32_01466858 = 2;
                if (n188 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n188);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n188, 1);
                }
                n191 = slot::MakeStrHashValue(g::a_014690e8, n189, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a3b0cu);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n191, 0);
            }
            n39 = 2;
            goto L_13a3b20;
        }
        case 15: case 18:
        {
            n7 = 0;
            goto L_13a3d04;
        }
        case 16:
        {
            tick(8);
            n192 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n192 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n45 = 5;
            n31 = g::a_014691c0;
            goto L_13a3c9c;
        }
        case 17:
        {
            tick(8);
            n193 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n193 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            if ((p3->i32_0014 & 3) != 3)
                g::i32_01466858 = 13;
            else
            {
                if (g::a_01469120 == 0)
                    n194 = -1;
                else
                {
                    n195 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3bccu);
                    tick(8);
                    n194 = SpriteMenuGetLayerNoByHash(p1, n195);
                }
                g::i32_01466858 = 3;
                if (n194 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n194);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n194, 1);
                }
                if (g::a_01469120 == 0)
                {
                    n196 = -16;
                    n197 = -1;
                }
                else
                {
                    n198 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3c1cu);
                    tick(8);
                    n197 = SpriteMenuGetLayerNoByHash(p1, n198);
                    n196 = n197 << 4;
                }
                p30 = at<int32_t>(p2 + 4) + (n196 + n197 << 2);
                at<int32_t>(p30 + 56) = at<int32_t>(p30 + 56) & 0xffe007ffu;
            }
            n31 = g::a_014691c0;
            goto L_13a3ca0;
        }
        case 19:
        {
            tick(8);
            n199 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n199 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n45 = 13;
            n31 = g::a_01468fc8;
            goto L_13a3c9c;
        }
        case 20:
        {
            tick(8);
            n200 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n200 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            g::i32_01466858 = 13;
            n201 = slot::MakeStrHashValue(g::a_01469200, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3cf4u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n201, 0);
            n7 = 0;
            goto L_13a3d04;
        }
        default: __builtin_unreachable();
        }
L_13a3c9c:;
        g::i32_01466858 = n45;
        goto L_13a3ca0;
L_13a3b20:;
        p3->i32_0010 = 0;
        p3->i32_0004 = n39;
        p3->i32_001c = 0;
        n7 = 0;
        goto L_13a3d04;
L_13a3ca0:;
        n202 = slot::MakeStrHashValue(n31, n26, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a3ca8u);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n202, 0);
        return 0;
    }
    n7 = 0;
L_13a3d04:;
    return n7;
}

// memoryCardLoadScript (0x13a3d30)
int32_t memoryCardLoadScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a3d58u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    g::i32_01466858 = 1;
    g::i32_011e68a0 = -1;
    g::i32_011e6884 = -1;
    g::i32_011e6880 = -1;
    g::i32_011e689c = -1;
    g::i32_011e68a8 = 0;
    g::i32_011e6878 = 0;
    g::i32_011e687c = 0;
    g::i32_011e6888 = 0;
    g::i32_011e688c = 0;
    g::i32_011e6894 = 0;
    g::i32_011e6898 = 0;
    tick(8);
    PauseGame(1, sx64(0));
    tick(8);
    SpriteMenuSetLayerPriorityAllLayer(n2, 4);
    int32_t n3{};
    do
    {
        tick(32);
        tick(8);
        gamecore_sub_013A1E50();
        tick(8);
        n3 = gamecore_sub_013A2410(n2, p1, 18770040, 0, 0, 0, 0, 0, 0.0f, fr);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13a3e08u);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13a3e14u);
        slot::scrRun(fr, xd, nd, 0x13a3e1cu);
    } while (n3 == 0);
    if (g::i32_011e6898 == 0)
    {
        tick(8);
        ScrSpriteParamEnd(fr, 0, fr);
        tick(8);
        LoadWaitCancel(0);
    }
    else
    {
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n4 = SpriteMenuIsFadeCheckAllLayer(n2);
            if (n4 == 0)
                break;
            slot::dyn(at<int32_t>(p1 + 40), n2, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13a3e44u);
            slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13a3e50u);
            slot::scrRun(fr, xd, nd, 0x13a3e58u);
        }
        tick(8);
        ScrSpriteParamEnd(fr, g::i32_011e6898, fr);
        tick(8);
        const int32_t n5 = gStatGetOmakeStatAdrs();
        if (((uint64_t)((int64_t)(at<uint64_t>(n5) << 24) >> 32) & 1ull) == 0ull)
        {
            tick(8);
            LoadWaitCancel(1);
        }
        else
        {
            tick(8);
            setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
            tick(8);
            fadeOut(1, 0, 1.0f, fr);
            tick(8);
            LoadWaitCancel(0);
        }
    }
    tick(8);
    const int32_t n6 = ReleaseGame(1);
    return n6;
}

}

#ifndef NB_UNITTEST // the function table's entries
void nico_setHorseBridleDoubleShort_0x1396fa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396fa0u); float r1; e.si(2, nb::nico_setHorseBridleDoubleShort(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleLeftLong_0x1396fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396fe0u); float r1; e.si(2, nb::nico_setHorseBridleLeftLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleRightLong_0x1397020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397020u); float r1; e.si(2, nb::nico_setHorseBridleRightLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleDoubleLong_0x1397060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397060u); float r1; e.si(2, nb::nico_setHorseBridleDoubleLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013970F8_0x13970f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13970f8u); e.si(2, nb::gamecore_sub_013970F8(e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::nico_resetHorseBridleTerminalParentPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397528u); float r1; e.si(2, nb::nico_resetHorseBridleTerminalParentPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_resetHorseBridleTerminalParentPoint_0x1397528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_resetHorseBridleTerminalParentPoint(m, c, r); }
void lift_d1::nico_execHorseCloth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397bf0u); float r1; e.si(2, nb::nico_execHorseCloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void nico_execHorseCloth_0x1397bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execHorseCloth(m, c, r); }
void lift_d1::gamecore_sub_01397F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397f38u); e.si(2, nb::gamecore_sub_01397F38(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01397F38_0x1397f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01397F38(m, c, r); }
void lift_d1::nico_execMinotaurC_Cloth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13980e8u); float r1; e.si(2, nb::nico_execMinotaurC_Cloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void nico_execMinotaurC_Cloth_0x13980e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execMinotaurC_Cloth(m, c, r); }
void lift_d1::nico_execMinotaurA_Cloth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13983b0u); float r1; e.si(2, nb::nico_execMinotaurA_Cloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void nico_execMinotaurA_Cloth_0x13983b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execMinotaurA_Cloth(m, c, r); }
void a6ad::gamecore_sub_01398678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398678u); e.si(2, nb::gamecore_sub_01398678(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01398678_0x1398678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01398678(m, c, r); }
void nico_execGuardACloth_0x1398888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398888u); e.si(2, nb::nico_execGuardACloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void nico_setHorseBridleType_0x1398b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398b98u); float r1; e.si(2, nb::nico_setHorseBridleType(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleTerminalParentPoint_0x1398c48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398c48u); float r1; e.si(2, nb::nico_setHorseBridleTerminalParentPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_setHorseBridleTerminalParentPointIndep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398d60u); float r1; e.si(2, nb::nico_setHorseBridleTerminalParentPointIndep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleTerminalParentPointIndep_0x1398d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseBridleTerminalParentPointIndep(m, c, r); }
void nico_execHorseBriddle_0x1398e40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398e40u); float r1; e.si(2, nb::nico_execHorseBriddle(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_initHorseBriddle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399020u); float r1; e.si(2, nb::nico_initHorseBriddle(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_initHorseBriddle_0x1399020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_initHorseBriddle(m, c, r); }
void drawbar_0x1399088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399088u); float r1; e.si(2, nb::drawbar(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SpriteInitStatusClut_0x13997f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13997f0u); e.si(2, nb::SpriteInitStatusClut(e.i(4))); }
void SpriteSetStatusClut_0x1399aa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399aa0u); e.si(2, nb::SpriteSetStatusClut(e.i(4), e.i(5), e.i(6))); }
void a6ad::initbar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a090u); float r1; e.sl(2, nb::initbar(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void initbar_0x139a090(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initbar(m, c, r); }
void a6ad::setbar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a0f0u); e.sf(0, nb::setbar(e.i(4), e.f(12))); }
void setbar_0x139a0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setbar(m, c, r); }
void a6ad::SpriteSetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a198u); e.si(2, nb::SpriteSetStatus(e.i(4), e.i(5))); }
void SpriteSetStatus_0x139a198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteSetStatus(m, c, r); }
void a6ad::Init_TimeFloatInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a218u); nb::Init_TimeFloatInter(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void Init_TimeFloatInter_0x139a218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Init_TimeFloatInter(m, c, r); }
void a6ad::Update_TimeFloatInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a230u); float r1; e.si(2, nb::Update_TimeFloatInter(e.i(4), r1)); e.sf(0, r1); }
void Update_TimeFloatInter_0x139a230(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Update_TimeFloatInter(m, c, r); }
void lift_d1::Init_TimeFVECTORInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a2a0u); e.sl(2, nb::Init_TimeFVECTORInter(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13))); }
void Init_TimeFVECTORInter_0x139a2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Init_TimeFVECTORInter(m, c, r); }
void lift_d1::Update_TimeFVECTORInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a2c8u); float r1; e.sl(2, nb::Update_TimeFVECTORInter(e.i(2), e.i(4), e.f(0), r1)); e.sf(0, r1); }
void Update_TimeFVECTORInter_0x139a2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Update_TimeFVECTORInter(m, c, r); }
void a6ad::Init_TimeFloatSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a348u); nb::Init_TimeFloatSpeed(e.i(4), e.f(12), e.f(13), e.f(14)); }
void Init_TimeFloatSpeed_0x139a348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Init_TimeFloatSpeed(m, c, r); }
void a6ad::Update_TimeFloatSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a360u); float r1; e.si(2, nb::Update_TimeFloatSpeed(e.i(4), r1)); e.sf(0, r1); }
void Update_TimeFloatSpeed_0x139a360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Update_TimeFloatSpeed(m, c, r); }
void lift_d1::ColCont2_Update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a3d0u); nb::ColCont2_Update(e.i(4), e.i(5), e.i(29)); }
void ColCont2_Update_0x139a3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_Update(m, c, r); }
void lift_d1::MotSpdCtrl_Update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a590u); nb::MotSpdCtrl_Update(e.i(4), e.i(5)); }
void MotSpdCtrl_Update_0x139a590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Update(m, c, r); }
void lift_d1::SearchNearestObjByGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a700u); e.si(2, nb::SearchNearestObjByGroup(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SearchNearestObjByGroup_0x139a700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchNearestObjByGroup(m, c, r); }
void lift_d1::ColCont_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a878u); nb::ColCont_Reset(e.i(4)); }
void ColCont_Reset_0x139a878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont_Reset(m, c, r); }
void lift_d1::ColCont_Update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a888u); nb::ColCont_Update(e.i(4), e.i(5), e.i(6), e.i(29)); }
void ColCont_Update_0x139a888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont_Update(m, c, r); }
void a6ad::ColCont_IsColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a928u); e.si(2, nb::ColCont_IsColStatus(e.i(4), e.l(5), e.l(6))); }
void ColCont_IsColStatus_0x139a928(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ColCont_IsColStatus(m, c, r); }
void lift_d1::ColCont2_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a968u); nb::ColCont2_Init(e.i(4)); }
void ColCont2_Init_0x139a968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_Init(m, c, r); }
void lift_d1::ColCont2_Release(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a9b0u); nb::ColCont2_Release(e.i(4)); }
void ColCont2_Release_0x139a9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_Release(m, c, r); }
void a6ad::ColCont2_EventAttrReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a9f8u); nb::ColCont2_EventAttrReset(e.i(4)); }
void ColCont2_EventAttrReset_0x139a9f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ColCont2_EventAttrReset(m, c, r); }
void lift_d1::MotSpdCtrl_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139aaf8u); nb::MotSpdCtrl_Init(e.i(4), e.i(5)); }
void MotSpdCtrl_Init_0x139aaf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Init(m, c, r); }
void lift_d1::MotSpdCtrl_Start(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ab30u); nb::MotSpdCtrl_Start(e.i(4), e.i(5)); }
void MotSpdCtrl_Start_0x139ab30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Start(m, c, r); }
void lift_d1::MotSpdCtrl_StartExt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ab50u); nb::MotSpdCtrl_StartExt(e.i(4), e.i(5), e.f(12)); }
void MotSpdCtrl_StartExt_0x139ab50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_StartExt(m, c, r); }
void lift_d1::MotSpdCtrl_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac08u); nb::MotSpdCtrl_Reset(e.i(4)); }
void MotSpdCtrl_Reset_0x139ac08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Reset(m, c, r); }
void a6ad::MotSpdCtrl_SetSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac18u); e.si(2, nb::MotSpdCtrl_SetSpeed(e.i(4), e.i(5), e.f(12))); }
void MotSpdCtrl_SetSpeed_0x139ac18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MotSpdCtrl_SetSpeed(m, c, r); }
void lift_d1::MotSpdCtrl_SetParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac60u); nb::MotSpdCtrl_SetParam(e.i(4), e.i(5)); }
void MotSpdCtrl_SetParam_0x139ac60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_SetParam(m, c, r); }
void a7ad::IsColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac68u); e.si(2, nb::IsColStatus(e.i(4), e.l(5), e.l(6), e.i(29))); }
void IsColStatus_0x139ac68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsColStatus(m, c, r); }
void a7ad::IsColStatusCUP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ace8u); e.si(2, nb::IsColStatusCUP(e.i(4), e.l(5), e.l(6), e.i(29))); }
void IsColStatusCUP_0x139ace8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsColStatusCUP(m, c, r); }
void lift_d1::IsGeoColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ad68u); e.si(2, nb::IsGeoColStatus(e.i(4), e.l(5), e.l(6), e.i(29))); }
void IsGeoColStatus_0x139ad68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsGeoColStatus(m, c, r); }
void lift_d1::gamecore_sub_0139ADA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ada8u); nb::gamecore_sub_0139ADA8(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_0139ADA8_0x139ada8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139ADA8(m, c, r); }
void lift_d1::demo_battle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139af38u); e.si(2, nb::demo_battle(e.i(29))); }
void demo_battle_0x139af38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_battle(m, c, r); }
void lift_d1::nico_kirinBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139b6b0u); float r1; e.si(2, nb::nico_kirinBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_kirinBodyExpression_0x139b6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_kirinBodyExpression(m, c, r); }
void a6ad::gamecore_sub_0139BB70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139bb70u); nb::gamecore_sub_0139BB70(e.i(4), e.i(5), e.i(6), e.i(7)); }
void gamecore_sub_0139BB70_0x139bb70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0139BB70(m, c, r); }
void SCRFuncKirinCaveFallRockLWSLoad_0x139bca0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139bca0u); e.si(2, nb::SCRFuncKirinCaveFallRockLWSLoad(e.i(4), e.i(10), e.i(29))); }
void SCRFuncKirinSlopeFallRockLWSLoad_0x139c330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139c330u); e.si(2, nb::SCRFuncKirinSlopeFallRockLWSLoad(e.i(4), e.i(10), e.i(29))); }
void lift_d1::gamecore_sub_0139CAB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cab8u); nb::gamecore_sub_0139CAB8(e.i(4), e.i(29)); }
void gamecore_sub_0139CAB8_0x139cab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139CAB8(m, c, r); }
void lift_d1::gamecore_sub_0139CB18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cb18u); float r1; e.si(2, nb::gamecore_sub_0139CB18(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139CB18_0x139cb18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139CB18(m, c, r); }
void a6ad::SCRKirinFallRockEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cbf0u); e.si(2, nb::SCRKirinFallRockEnd(e.i(4))); }
void SCRKirinFallRockEnd_0x139cbf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRKirinFallRockEnd(m, c, r); }
void lift_d1::SCRFuncSetFallRockTimerAndSetGroundDestFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cc10u); float r1; e.si(2, nb::SCRFuncSetFallRockTimerAndSetGroundDestFlag(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetFallRockTimerAndSetGroundDestFlag_0x139cc10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetFallRockTimerAndSetGroundDestFlag(m, c, r); }
void lift_d1::SCRFuncSetFallRockTimer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cc80u); float r1; e.si(2, nb::SCRFuncSetFallRockTimer(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetFallRockTimer_0x139cc80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetFallRockTimer(m, c, r); }
void lift_d1::SCRFuncKirinFallRockMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cce8u); e.si(2, nb::SCRFuncKirinFallRockMain(e.i(4), e.i(29))); }
void SCRFuncKirinFallRockMain_0x139cce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKirinFallRockMain(m, c, r); }
void a7ad::SCRConditionFallRockChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cd38u); float r1; e.si(2, nb::SCRConditionFallRockChack(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionFallRockChack_0x139cd38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionFallRockChack(m, c, r); }
void a7ad::SCRFuncKirinFallRockTimerSetFlagOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cd70u); e.si(2, nb::SCRFuncKirinFallRockTimerSetFlagOn(e.i(4), e.i(29))); }
void SCRFuncKirinFallRockTimerSetFlagOn_0x139cd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncKirinFallRockTimerSetFlagOn(m, c, r); }
void lift_d1::SCRFuncKirinFallRockTimerSetFlagOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cd98u); e.si(2, nb::SCRFuncKirinFallRockTimerSetFlagOff(e.i(4), e.i(29))); }
void SCRFuncKirinFallRockTimerSetFlagOff_0x139cd98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKirinFallRockTimerSetFlagOff(m, c, r); }
void SCRConditionKirinIntervalOfMovement_0x139cdb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cdb8u); float r1; e.si(2, nb::SCRConditionKirinIntervalOfMovement(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139CE08_0x139ce08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ce08u); float r1; e.si(2, nb::gamecore_sub_0139CE08(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139CFD0_0x139cfd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cfd0u); e.si(2, nb::gamecore_sub_0139CFD0(e.i(4), e.i(29))); }
void lift_d1::SCRFuncKnightParentMoveControlScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d1c0u); e.sl(2, nb::SCRFuncKnightParentMoveControlScriptKey(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncKnightParentMoveControlScriptKey_0x139d1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKnightParentMoveControlScriptKey(m, c, r); }
void lift_d1::gamecore_sub_0139D650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d650u); nb::gamecore_sub_0139D650(e.i(4), e.i(29)); }
void gamecore_sub_0139D650_0x139d650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139D650(m, c, r); }
void a6ad::SCRKnightBossPartsBroken(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d6b0u); e.si(2, nb::SCRKnightBossPartsBroken(e.i(4))); }
void SCRKnightBossPartsBroken_0x139d6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRKnightBossPartsBroken(m, c, r); }
void a6ad::SCRKnightBossPartsDelete(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d6d0u); e.si(2, nb::SCRKnightBossPartsDelete(e.i(4))); }
void SCRKnightBossPartsDelete_0x139d6d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRKnightBossPartsDelete(m, c, r); }
void lift_d1::SCRFuncKnightSetStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d6f0u); e.si(2, nb::SCRFuncKnightSetStand(e.i(4), e.i(29))); }
void SCRFuncKnightSetStand_0x139d6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKnightSetStand(m, c, r); }
void lift_d1::SCRFuncKnightSetWalk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d718u); e.si(2, nb::SCRFuncKnightSetWalk(e.i(4), e.i(29))); }
void SCRFuncKnightSetWalk_0x139d718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKnightSetWalk(m, c, r); }
void lift_d1::SCRFuncKnightSetShakeStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d750u); e.si(2, nb::SCRFuncKnightSetShakeStop(e.i(4), e.i(29))); }
void SCRFuncKnightSetShakeStop_0x139d750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKnightSetShakeStop(m, c, r); }
void lift_d1::SCRConditionKnightGetStandKeyFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d788u); e.si(2, nb::SCRConditionKnightGetStandKeyFlag(e.i(4), e.i(29))); }
void SCRConditionKnightGetStandKeyFlag_0x139d788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionKnightGetStandKeyFlag(m, c, r); }
void gamecore_sub_0139D7B0_0x139d7b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d7b0u); e.si(2, nb::gamecore_sub_0139D7B0(e.i(29))); }
void lift_d1::leoTorch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d848u); nb::leoTorch(e.i(29)); }
void leoTorch_0x139d848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::leoTorch(m, c, r); }
void lift_d1::gamecore_sub_0139DAA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139daa0u); nb::gamecore_sub_0139DAA0(e.i(4), e.i(29)); }
void gamecore_sub_0139DAA0_0x139daa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139DAA0(m, c, r); }
void lift_d1::gamecore_sub_0139E030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e030u); float r1; e.si(2, nb::gamecore_sub_0139E030(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E030_0x139e030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139E030(m, c, r); }
void a6ad::SCRLeoTorch0_Disp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e058u); e.si(2, nb::SCRLeoTorch0_Disp(e.i(4))); }
void SCRLeoTorch0_Disp_0x139e058(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoTorch0_Disp(m, c, r); }
void a6ad::SCRLeoTorch1_Disp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e078u); e.si(2, nb::SCRLeoTorch1_Disp(e.i(4))); }
void SCRLeoTorch1_Disp_0x139e078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoTorch1_Disp(m, c, r); }
void a6ad::SCRLeoTorch2_Disp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e098u); e.si(2, nb::SCRLeoTorch2_Disp(e.i(4))); }
void SCRLeoTorch2_Disp_0x139e098(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoTorch2_Disp(m, c, r); }
void a6ad::SCRLeoTorch3_Disp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e0b8u); e.si(2, nb::SCRLeoTorch3_Disp(e.i(4))); }
void SCRLeoTorch3_Disp_0x139e0b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoTorch3_Disp(m, c, r); }
void lift_d1::SCRConditionLeoCheckArmorBroken(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e0d8u); e.si(2, nb::SCRConditionLeoCheckArmorBroken(e.i(4), e.i(29))); }
void SCRConditionLeoCheckArmorBroken_0x139e0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLeoCheckArmorBroken(m, c, r); }
void a6ad::SCRLeoArmorBroken(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e100u); e.si(2, nb::SCRLeoArmorBroken(e.i(4))); }
void SCRLeoArmorBroken_0x139e100(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoArmorBroken(m, c, r); }
void a6ad::SCRLeoFall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e120u); e.si(2, nb::SCRLeoFall(e.i(4))); }
void SCRLeoFall_0x139e120(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoFall(m, c, r); }
void a6ad::SCRLeoDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e140u); e.si(2, nb::SCRLeoDamage(e.i(4))); }
void SCRLeoDamage_0x139e140(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoDamage(m, c, r); }
void a6ad::SCRLeoDashAttackEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e160u); e.si(2, nb::SCRLeoDashAttackEnd(e.i(4))); }
void SCRLeoDashAttackEnd_0x139e160(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoDashAttackEnd(m, c, r); }
void a6ad::SCRLeoDashAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e180u); e.si(2, nb::SCRLeoDashAttack(e.i(4))); }
void SCRLeoDashAttack_0x139e180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoDashAttack(m, c, r); }
void gamecore_sub_0139E1A0_0x139e1a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e1a0u); float r1; e.sl(2, nb::gamecore_sub_0139E1A0(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E240_0x139e240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e240u); float r1; e.sl(2, nb::gamecore_sub_0139E240(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E2E0_0x139e2e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e2e0u); float r1; e.sl(2, nb::gamecore_sub_0139E2E0(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E380_0x139e380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e380u); float r1; e.sl(2, nb::gamecore_sub_0139E380(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E420_0x139e420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e420u); e.si(2, nb::gamecore_sub_0139E420(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_0139E5C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e5c8u); e.si(2, nb::gamecore_sub_0139E5C8(e.i(4), e.i(29))); }
void gamecore_sub_0139E5C8_0x139e5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139E5C8(m, c, r); }
void lift_d1::setNowLoadingMessageDisplayFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e878u); nb::setNowLoadingMessageDisplayFlag(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void setNowLoadingMessageDisplayFlag_0x139e878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNowLoadingMessageDisplayFlag(m, c, r); }
void lift_d1::nowLoadingScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e890u); nb::nowLoadingScript(e.i(29)); }
void nowLoadingScript_0x139e890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nowLoadingScript(m, c, r); }
void lift_d1::setNowLoadingEffectDisplayFlagHokoraBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e998u); nb::setNowLoadingEffectDisplayFlagHokoraBack(e.i(4), e.i(5), e.i(6), e.i(29)); }
void setNowLoadingEffectDisplayFlagHokoraBack_0x139e998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNowLoadingEffectDisplayFlagHokoraBack(m, c, r); }
void lift_d1::gamecore_sub_0139EB48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139eb48u); nb::gamecore_sub_0139EB48(e.i(4), e.i(29)); }
void gamecore_sub_0139EB48_0x139eb48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139EB48(m, c, r); }
void nico_mammothArmRightTexEnd_0x139eba8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139eba8u); e.si(2, nb::nico_mammothArmRightTexEnd(e.i(29))); }
void nico_mammothArmRightTexStart_0x139ebe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ebe0u); e.si(2, nb::nico_mammothArmRightTexStart(e.i(29))); }
void nico_mammothArmLeftTexEnd_0x139ec20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ec20u); e.si(2, nb::nico_mammothArmLeftTexEnd(e.i(29))); }
void nico_mammothArmLeftTexStart_0x139ec58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ec58u); e.si(2, nb::nico_mammothArmLeftTexStart(e.i(29))); }
void nico_mammothLegRightTexEnd_0x139ec98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ec98u); e.si(2, nb::nico_mammothLegRightTexEnd(e.i(29))); }
void nico_mammothLegRightTexStart_0x139ecd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ecd0u); e.si(2, nb::nico_mammothLegRightTexStart(e.i(29))); }
void nico_mammothLegLeftTexEnd_0x139ed10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ed10u); e.si(2, nb::nico_mammothLegLeftTexEnd(e.i(29))); }
void nico_mammothLegLeftTexStart_0x139ed48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ed48u); e.si(2, nb::nico_mammothLegLeftTexStart(e.i(29))); }
void nico_mammothAllTexEnd_0x139ed88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ed88u); e.si(2, nb::nico_mammothAllTexEnd(e.i(29))); }
void mc_save_scr_begin_0x139ee28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ee28u); e.si(2, nb::mc_save_scr_begin(e.i(4), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_0139EF20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ef20u); e.si(2, nb::gamecore_sub_0139EF20(e.i(4), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_0139EF20_0x139ef20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139EF20(m, c, r); }
void lift_d1::gamecore_sub_0139F3B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139f3b0u); e.si(2, nb::gamecore_sub_0139F3B0(e.i(4))); }
void gamecore_sub_0139F3B0_0x139f3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139F3B0(m, c, r); }
void lift_d1::gamecore_sub_0139F470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139f470u); nb::gamecore_sub_0139F470(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void gamecore_sub_0139F470_0x139f470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139F470(m, c, r); }
void lift_d1::gamecore_sub_0139FAA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139faa0u); nb::gamecore_sub_0139FAA0(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0139FAA0_0x139faa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139FAA0(m, c, r); }
void lift_d1::gamecore_sub_0139FC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139fc98u); e.si(2, nb::gamecore_sub_0139FC98(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0139FC98_0x139fc98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139FC98(m, c, r); }
void lift_d1::gamecore_sub_0139FF08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ff08u); nb::gamecore_sub_0139FF08(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0139FF08_0x139ff08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139FF08(m, c, r); }
void lift_d1::gamecore_sub_013A0000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a0000u); e.si(2, nb::gamecore_sub_013A0000(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_013A0000_0x13a0000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A0000(m, c, r); }
void lift_d1::gamecore_sub_013A1E50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a1e50u); nb::gamecore_sub_013A1E50(); }
void gamecore_sub_013A1E50_0x13a1e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A1E50(m, c, r); }
void lift_d1::gamecore_sub_013A1F98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a1f98u); nb::gamecore_sub_013A1F98(e.i(5), e.i(29)); }
void gamecore_sub_013A1F98_0x13a1f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A1F98(m, c, r); }
void lift_d1::gamecore_sub_013A20E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a20e8u); e.si(2, nb::gamecore_sub_013A20E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013A20E8_0x13a20e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A20E8(m, c, r); }
void lift_d1::gamecore_sub_013A2318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a2318u); nb::gamecore_sub_013A2318(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013A2318_0x13a2318(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A2318(m, c, r); }
void lift_d1::gamecore_sub_013A2410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a2410u); e.si(2, nb::gamecore_sub_013A2410(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_013A2410_0x13a2410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A2410(m, c, r); }
void lift_d1::memoryCardLoadScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a3d30u); e.si(2, nb::memoryCardLoadScript(e.i(4), e.i(29))); }
void memoryCardLoadScript_0x13a3d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::memoryCardLoadScript(m, c, r); }
#endif
