// nb_native_12.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// rotLightVector (0x1092680)
void rotLightVector(int32_t n1, gptr<S1409> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    iosUnitCurrentMatrix();
    iosRotCurrentMatrixY(fin(p1->f32_0000) * 0.017453292f, fr);
    iosRotCurrentMatrixX(fin(-p1->f32_0004) * 0.017453292f, fr);
    iosRotCurrentMatrixZ(fin(p1->f32_0008) * 0.017453292f, fr);
    if (n1 == 1)
    {
        iosApplyCurrentMatrix(18963200, g::a_0118baa0);
        return;
    }
    if (n1 >= 2)
    {
        if (n1 == 2)
        {
            iosApplyCurrentMatrix(18963216, g::a_0118baa0);
            return;
        }
        return;
    }
    if (n1 == 0)
    {
        iosApplyCurrentMatrix(18963184, g::a_0118baa0);
        return;
    }
}

// getLightVector (0x10927b0)
int32_t getLightVector(gptr<S3154> p1)
{
    const float x1 = fin(g::f32_01215af0);
    const float x2 = fin(g::f32_01215af4);
    const float x3 = fin(g::f32_01215af8);
    const float x4 = g::f32_01215afc;
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    p1->f32_0000 = vumul(x1, x5);
    p1->f32_0004 = vumul(x2, x5);
    p1->f32_0008 = vumul(x3, x5);
    p1->f32_000c = x4;
    return 18963184;
}

// lineObjectCreatef (0x1092c28)
uint32_t lineObjectCreatef(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{};
    int32_t n6{};
    p1 = slot::_isysCreateObj(g::a_001e0c88, 27, 416, 256, g::a_010965c8, 16, n4, n5, fr, xd, nd, 0x1092cc0u);
    at<int32_t>(p1 + 400) = at<int32_t>((n1 << 2) + 18963312);
    at<uint64_t>(p1 + 32) = 0x60000005ull;
    at<int32_t>(p1 + 40) = 268435456;
    at<int32_t>(p1 + 48) = 16777473;
    at<int32_t>(p1 + 52) = 50331648;
    at<int32_t>(p1 + 56) = 33554880;
    at<int32_t>(p1 + 60) = 1342177284;
    at<uint64_t>(p1 + 64) = 0x1000000000008003ull;
    at<uint64_t>(p1 + 72) = 0xeull;
    at<uint64_t>(p1 + 80) = (uint64_t)(uint32_t)toint(fin(x1) * 255.0f) | 0x3f80000000000000ull | (sx64(toint(fin(x3) * 255.0f)) << 32 >> 16 | sx64(toint(fin(x2) * 255.0f)) << 32 >> 24) | sx64(toint(fin(x4) * 128.0f)) << 32 >> 8;
    at<uint64_t>(p1 + 88) = 1ull;
    at<uint64_t>(p1 + 96) = sx64(n3 == 0 ? 196608 : 327680);
    at<uint64_t>(p1 + 104) = 0x47ull;
    at<int32_t>(p1 + 44) = 0;
    if (n2 == 2)
        at<uint64_t>(p1 + 112) = 0x8000000048ull;
    else if (n2 >= 3)
    {
        if (n2 != 3)
            goto L_1092e08;
        at<uint64_t>(p1 + 112) = 0x8000000042ull;
    }
    else
    {
        if (n2 < 0)
            goto L_1092e04;
        at<uint64_t>(p1 + 112) = 0x8000000044ull;
    }
L_1092e04:;
L_1092e08:;
    at<uint64_t>(p1 + 32 + 88) = 0x42ull;
    tick(8);
    iosUnitMatrix(p1 + 320);
    p2 = p1 + 32 + 288;
    p3 = p1 + 32;
    n6 = 1;
    for (;;)
    {
        tick(32);
        at<uint64_t>(p3 + 96) = 0x60000005ull;
        at<int32_t>(p3 + 104) = 0;
        at<int32_t>(p3 + 108) = 1812234240;
        p4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1092e48u);
        x5 = fin(at<float>(p4 + 416));
        x6 = fin(at<float>(p4 + 420));
        x7 = fin(at<float>(p4 + 424));
        x8 = fin(at<float>(p4 + 428));
        x9 = fin(at<float>(p4 + 432));
        x10 = fin(at<float>(p4 + 436));
        x11 = fin(at<float>(p4 + 440));
        x12 = fin(at<float>(p4 + 444));
        x13 = fin(at<float>(p4 + 448));
        x14 = fin(at<float>(p4 + 452));
        x15 = fin(at<float>(p4 + 456));
        x16 = fin(at<float>(p4 + 460));
        x17 = fin(at<float>(p4 + 464));
        x18 = fin(at<float>(p4 + 468));
        x19 = fin(at<float>(p4 + 472));
        x20 = fin(at<float>(p4 + 476));
        p5 = p2;
        x21 = fin(at<float>(p5));
        x22 = fin(at<float>(p5 + 4));
        x23 = fin(at<float>(p5 + 8));
        x24 = fin(at<float>(p5 + 12));
        x25 = fin(at<float>(p2 + 16));
        x26 = fin(at<float>(p2 + 20));
        x27 = fin(at<float>(p2 + 24));
        x28 = fin(at<float>(p2 + 28));
        x29 = fin(at<float>(p2 + 32));
        x30 = fin(at<float>(p2 + 36));
        x31 = fin(at<float>(p2 + 40));
        x32 = fin(at<float>(p2 + 44));
        x33 = fin(at<float>(p2 + 48));
        x34 = fin(at<float>(p2 + 52));
        x35 = fin(at<float>(p2 + 56));
        x36 = fin(at<float>(p2 + 60));
        at<float>(p3 + 112) = vuadd(vuadd(vuadd(vumul(x5, x21), vumul(x9, x22)), vumul(x13, x23)), vumul(x17, x24));
        at<float>(p3 + 116) = vuadd(vuadd(vuadd(vumul(x6, x21), vumul(x10, x22)), vumul(x14, x23)), vumul(x18, x24));
        at<float>(p3 + 120) = vuadd(vuadd(vuadd(vumul(x7, x21), vumul(x11, x22)), vumul(x15, x23)), vumul(x19, x24));
        at<float>(p3 + 124) = vuadd(vuadd(vuadd(vumul(x8, x21), vumul(x12, x22)), vumul(x16, x23)), vumul(x20, x24));
        at<float>(p3 + 128) = vuadd(vuadd(vuadd(vumul(x5, x25), vumul(x9, x26)), vumul(x13, x27)), vumul(x17, x28));
        at<float>(p3 + 132) = vuadd(vuadd(vuadd(vumul(x6, x25), vumul(x10, x26)), vumul(x14, x27)), vumul(x18, x28));
        at<float>(p3 + 136) = vuadd(vuadd(vuadd(vumul(x7, x25), vumul(x11, x26)), vumul(x15, x27)), vumul(x19, x28));
        at<float>(p3 + 140) = vuadd(vuadd(vuadd(vumul(x8, x25), vumul(x12, x26)), vumul(x16, x27)), vumul(x20, x28));
        at<float>(p3 + 144) = vuadd(vuadd(vuadd(vumul(x5, x29), vumul(x9, x30)), vumul(x13, x31)), vumul(x17, x32));
        at<float>(p3 + 148) = vuadd(vuadd(vuadd(vumul(x6, x29), vumul(x10, x30)), vumul(x14, x31)), vumul(x18, x32));
        at<float>(p3 + 152) = vuadd(vuadd(vuadd(vumul(x7, x29), vumul(x11, x30)), vumul(x15, x31)), vumul(x19, x32));
        at<float>(p3 + 156) = vuadd(vuadd(vuadd(vumul(x8, x29), vumul(x12, x30)), vumul(x16, x31)), vumul(x20, x32));
        at<float>(p3 + 160) = vuadd(vuadd(vuadd(vumul(x5, x33), vumul(x9, x34)), vumul(x13, x35)), vumul(x17, x36));
        at<float>(p3 + 164) = vuadd(vuadd(vuadd(vumul(x6, x33), vumul(x10, x34)), vumul(x14, x35)), vumul(x18, x36));
        at<float>(p3 + 168) = vuadd(vuadd(vuadd(vumul(x7, x33), vumul(x11, x34)), vumul(x15, x35)), vumul(x19, x36));
        at<float>(p3 + 172) = vuadd(vuadd(vuadd(vumul(x8, x33), vumul(x12, x34)), vumul(x16, x35)), vumul(x20, x36));
        at<int32_t>(p3 + 176) = 335544336;
        at<int32_t>(p3 + 180) = 0;
        at<int32_t>(p3 + 184) = 0;
        at<int32_t>(p3 + 188) = 0;
        if (n6 - 1 < 0)
            break;
        p3 += 96;
        n6 -= 1;
    }
    at<uint64_t>(p1 + 400) = (at<uint64_t>(p1 + 400) | 0x100000000ull) & 0xfffffffdffffffffull;
    slot::isysAddGroupWithLinkParam(p1, 18963416, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1092f20u);
    return p1;
}

// manager_sub_010934B8 (0x10934b8)
uint32_t manager_sub_010934B8(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 384, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x1093534u);
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 208;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008005ull;
        at<uint64_t>(p2) = 0x6000000aull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812365312;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        int32_t n8 = g::a_0118bbf0;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 5u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01093680 (0x1093680)
uint32_t manager_sub_01093680(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 352, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10936fcu);
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 192;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008004ull;
        at<uint64_t>(p2) = 0x60000009ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812299776;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        int32_t n8 = g::a_0118bc40;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 4u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01093848 (0x1093848)
uint32_t manager_sub_01093848(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 384, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10938bcu);
    at<int32_t>(p1) = 4;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 208;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2) = 0x6000000aull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812365312;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008005ull;
        int32_t n8 = g::a_0118bc80;
        int32_t n9 = 4;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if (n9 - 1 < 0)
                break;
            n8 += 16;
            n9 -= 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01093A08 (0x1093a08)
uint32_t manager_sub_01093A08(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 1280, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1093a70u);
    uint64_t w2 = vu.hget(2);
    at<int32_t>(p1) = 6;
    at<int32_t>(p1 + 8) = p1 + 32;
    const uint64_t w3 = w1 << 7;
    at<int32_t>(p1 + 12) = p1 + 656;
    at<int32_t>(p1 + 4) = 0;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p2 = at<int32_t>(n6);
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2) = 0x60000026ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        const uint32_t n8 = w1 != 0ull ? 2 : 66;
        const uint64_t w4 = (w3 | sx64(n8)) << 47;
        at<uint64_t>(p2 + 32) = w4 | 0x1000400000008002ull;
        at<int32_t>(p2 + 60) = 1814200320;
        at<uint64_t>(p2 + 64) = w4 | 0x1000400000008021ull;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 268435456;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        float x3{};
        q128 q1{};
        for (;;)
        {
            tick(32);
            const float x1 = (float)n9 * 6.283185f * 0.03125f;
            vu.hset(2, w2);
            float x2{};
            slot::iosGetCosf(x1, x2, nd, 0x1093b8cu);
            at<float>(fr + 16) = x2;
            slot::iosGetSinf(x1, x3, nd, 0x1093b98u);
            at<float>(fr + 20) = x3;
            at<int32_t>(fr + 24) = 0;
            at<float>(fr + 28) = 1.0f;
            const uint64_t w5 = at<uint64_t>(fr + 24);
            at<uint64_t>(fr) = at<uint64_t>(fr + 16);
            at<uint64_t>(fr + 8) = w5;
            q1 = at<q128>(fr);
            at<q128>(p3) = q1;
            if (n9 + 1 >= 33)
                break;
            n9 += 1;
            w2 = q1.hi;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x3;
            return p1;
        }
        n6 += 4;
        w2 = q1.hi;
        n7 += 1;
    }
}

// manager_sub_01093C40 (0x1093c40)
uint32_t manager_sub_01093C40(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 1696, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x1093cacu);
    at<int32_t>(p1) = 8;
    at<int32_t>(fr) = 16777216;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 864;
    const uint64_t w2 = w1 << 7;
    at<int32_t>(p1 + 4) = 0;
    at<int32_t>(fr) = at<int32_t>(fr) | 0x101u;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p2 = at<int32_t>(n6);
        const uint64_t w3 = w1 << 7;
        at<int32_t>(p2 + 12) = 0;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<uint64_t>(p2) = 0x60000033ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        const int32_t n8 = at<int32_t>(fr);
        at<int32_t>(p2 + 28) = 1812005792;
        at<int32_t>(p2 + 24) = n8;
        at<uint64_t>(p2 + 40) = 4ull;
        const uint64_t w4 = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812168704;
        uint32_t p3 = p2 + 64;
        int32_t n9 = 0;
        uint32_t p4 = g::a_0118bcd0;
        q128 q1{};
        for (;;)
        {
            tick(32);
            at<uint64_t>(p3) = w4;
            at<uint64_t>(p3 + 8) = 0xdf00000004ull;
            at<q128>(p3 + 16) = at<q128>(p4);
            q1 = at<q128>(p4 + 16);
            at<q128>(p3 + 32) = q1;
            at<int32_t>(p3 + 48) = 335544338;
            at<int32_t>(p3 + 52) = 0;
            at<int32_t>(p3 + 56) = 0;
            at<int32_t>(p3 + 60) = n9 != 11 ? 1812168704 : 268435456;
            if (n9 + 1 >= 12)
                break;
            p3 += 64;
            n9 += 1;
            p4 += 32;
        }
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_010942D0 (0x10942d0)
int32_t manager_sub_010942D0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    at<int32_t>(fr + 64) = n1;
    at<uint64_t>(fr + 88) = sx64(at<int32_t>(fr + 64));
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, 6048, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x109433cu);
    uint64_t w1 = vu.hget(2);
    at<int32_t>(fr + 72) = n7;
    const int32_t n8 = at<int32_t>(fr + 72);
    const uint32_t p1 = at<int32_t>(fr + 72);
    at<int32_t>(p1) = 12;
    at<int32_t>(fr + 68) = 0;
    at<int32_t>(p1 + 8) = n8 + 32;
    at<int32_t>(fr + 96) = p1 + 8;
    at<int32_t>(p1 + 12) = n8 + 3040;
    at<int32_t>(p1 + 4) = 0;
    at<uint64_t>(fr + 80) = at<uint64_t>(fr + 88) << 7;
    float x10{};
    q128 q2{};
    for (;;)
    {
        tick(32);
        const uint64_t w2 = at<uint64_t>(fr + 80);
        const uint32_t p2 = at<int32_t>(at<int32_t>(fr + 96) + (at<int32_t>(fr + 68) << 2));
        const uint64_t w3 = at<uint64_t>(fr + 88) << 7;
        const uint64_t w4 = (at<int32_t>(fr + 64) != 0 ? w3 | 2ull : w3 | 0x42ull) << 47;
        at<uint64_t>(p2 + 32) = (at<int32_t>(fr + 64) != 0 ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<int32_t>(p2 + 60) = 1812824064;
        at<uint64_t>(p2) = 0x600000bbull;
        const uint64_t w5 = w4 | 0x100040000000800cull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 64;
        uint32_t p4{};
        q128 q1{};
        for (;;)
        {
            tick(32);
            at<uint64_t>(p3) = w5;
            at<uint64_t>(p3 + 8) = 0xdf00000004ull;
            const float x1 = padd(fdiv((float)n9, 9.0f), -0.5f);
            int32_t n10 = 0;
            p4 = p3 + 16;
            for (;;)
            {
                tick(32);
                const float x2 = fdiv((float)n10 * 6.283185f, 11.0f);
                vu.hset(2, w1);
                float x3{};
                slot::iosGetCosf(x2, x3, nd, 0x109450cu);
                at<float>(fr + 20) = x1;
                at<float>(fr + 16) = fin(x3) * 0.5f;
                float x4{};
                slot::iosGetSinf(x2, x4, nd, 0x1094520u);
                at<float>(fr + 28) = 1.0f;
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                at<float>(fr + 24) = fin(x4) * 0.5f;
                at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
                q1 = at<q128>(fr);
                at<q128>(p4) = q1;
                if (n10 + 1 >= 12)
                    break;
                n10 += 1;
                w1 = q1.hi;
                p4 += 16;
            }
            at<int32_t>(p4 + 16) = 335544338;
            at<int32_t>(p4 + 20) = 0;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = n9 != 9 ? 1812824064 : 1812168704;
            if (n9 + 1 >= 10)
                break;
            n9 += 1;
            p3 = p4 + 32;
            w1 = q1.hi;
        }
        const uint64_t w6 = w4 | 0x1000400000008002ull;
        int32_t n11 = 0;
        uint64_t w7 = q1.hi;
        uint32_t p5 = p4 + 32;
        for (;;)
        {
            tick(32);
            const float x5 = fdiv((float)n11 * 6.283185f, 11.0f);
            vu.hset(2, w7);
            float x6{};
            slot::iosGetCosf(x5, x6, nd, 0x1094604u);
            at<float>(fr + 36) = -0.5f;
            at<float>(fr + 32) = fin(x6) * 0.5f;
            float x7{};
            slot::iosGetSinf(x5, x7, nd, 0x1094620u);
            const uint64_t w8 = at<uint64_t>(fr + 32);
            at<float>(fr + 44) = 1.0f;
            at<uint64_t>(fr + 16) = w8;
            at<float>(fr + 40) = fin(x7) * 0.5f;
            at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
            float x8{};
            slot::iosGetCosf(x5, x8, nd, 0x1094644u);
            at<float>(fr + 52) = 0.5f;
            at<float>(fr + 48) = fin(x8) * 0.5f;
            float x9{};
            slot::iosGetSinf(x5, x9, nd, 0x1094658u);
            x10 = fin(x9) * 0.5f;
            const uint64_t w9 = at<uint64_t>(fr + 48);
            at<float>(fr + 60) = 1.0f;
            at<uint64_t>(fr + 32) = w9;
            at<float>(fr + 56) = x10;
            at<uint64_t>(fr + 40) = at<uint64_t>(fr + 56);
            at<uint64_t>(p5) = w6;
            at<uint64_t>(p5 + 8) = 0xdf00000004ull;
            at<q128>(p5 + 16) = at<q128>(fr + 16);
            q2 = at<q128>(fr + 32);
            at<q128>(p5 + 32) = q2;
            at<int32_t>(p5 + 48) = 385875968;
            at<int32_t>(p5 + 52) = 0;
            at<int32_t>(p5 + 56) = 0;
            at<int32_t>(p5 + 60) = n11 != 10 ? 1812168704 : 268435456;
            if (n11 + 1 >= 11)
                break;
            n11 += 1;
            w7 = q2.hi;
            p5 += 64;
        }
        const int32_t n12 = at<int32_t>(fr + 68);
        at<int32_t>(fr + 68) = n12 + 1;
        if (n12 + 1 >= 2)
            break;
        w1 = q2.hi;
    }
    const int32_t n13 = at<int32_t>(fr + 72);
    vu.hset(2, q2.hi);
    r_f0 = x10;
    return n13;
}

// manager_sub_01094748 (0x1094748)
uint32_t manager_sub_01094748(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    at<int32_t>(fr + 64) = n1;
    at<uint64_t>(fr + 96) = sx64(at<int32_t>(fr + 64));
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 6976, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x10947b4u);
    uint64_t w1 = vu.hget(2);
    at<int32_t>(p1) = 14;
    at<int32_t>(fr + 68) = 0;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(fr + 88) = p1 + 8;
    at<int32_t>(p1 + 12) = p1 + 3504;
    at<int32_t>(p1 + 4) = 0;
    at<uint64_t>(fr + 72) = at<uint64_t>(fr + 96) << 7;
    for (;;)
    {
        tick(32);
        const uint64_t w2 = at<uint64_t>(fr + 72);
        const int32_t n7 = at<int32_t>(fr + 64);
        const uint64_t w3 = at<uint64_t>(fr + 96) << 7;
        const uint32_t p2 = at<int32_t>(at<int32_t>(fr + 88) + (at<int32_t>(fr + 68) << 2));
        const uint64_t w4 = (at<int32_t>(fr + 64) != 0 ? w3 | 2ull : w3 | 0x42ull) << 47;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 8) = 268435456;
        const uint64_t w5 = w4 | 0x100040000000800dull;
        at<uint64_t>(fr + 80) = w4;
        at<uint64_t>(p2 + 32) = (n7 != 0 ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<int32_t>(p2 + 28) = 1812005792;
        at<int32_t>(p2 + 60) = 1812889600;
        at<uint64_t>(p2) = 0x600000d8ull;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        int32_t n8 = 0;
        uint32_t p3 = p2 + 64;
        uint32_t p4{};
        q128 q1{};
        for (;;)
        {
            tick(32);
            at<uint64_t>(p3) = w5;
            at<uint64_t>(p3 + 8) = 0xdf00000004ull;
            const float x1 = fdiv((float)n8, 1e+01f);
            int32_t n9 = 0;
            p4 = p3 + 16;
            for (;;)
            {
                tick(32);
                const float x2 = x1 * 0.5f;
                const float x3 = fdiv((float)n9 * 6.283185f, 12.0f);
                vu.hset(2, w1);
                float x4{};
                slot::iosGetCosf(x3, x4, nd, 0x1094978u);
                at<float>(fr + 16) = x2 * fin(x4);
                float x5{};
                slot::iosGetSinf(x3, x5, nd, 0x1094988u);
                at<float>(fr + 24) = x1;
                at<float>(fr + 28) = 1.0f;
                const uint64_t w6 = at<uint64_t>(fr + 24);
                at<float>(fr + 20) = x2 * fin(x5);
                at<uint64_t>(fr + 8) = w6;
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                q1 = at<q128>(fr);
                at<q128>(p4) = q1;
                if (n9 + 1 >= 13)
                    break;
                n9 += 1;
                w1 = q1.hi;
                p4 += 16;
            }
            at<int32_t>(p4 + 16) = 335544338;
            at<int32_t>(p4 + 20) = 0;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = n8 != 10 ? 1812889600 : 1812168704;
            if (n8 + 1 >= 11)
                break;
            n8 += 1;
            p3 = p4 + 32;
            w1 = q1.hi;
        }
        const uint64_t w7 = at<uint64_t>(fr + 80) | 0x1000400000008002ull;
        int32_t n10 = 0;
        uint64_t w8 = q1.hi;
        uint32_t p5 = p4 + 32;
        float x9{};
        q128 q2{};
        for (;;)
        {
            tick(32);
            vu.hset(2, w8);
            tick(8);
            lib::memset(fr + 16, 0, 16);
            at<float>(fr + 28) = 1.0f;
            const float x6 = fdiv((float)n10 * 6.283185f, 12.0f);
            float x7{};
            slot::iosGetCosf(x6, x7, nd, 0x1094a90u);
            at<float>(fr + 48) = fin(x7) * 0.5f;
            float x8{};
            slot::iosGetSinf(x6, x8, nd, 0x1094aa0u);
            x9 = fin(x8) * 0.5f;
            at<float>(fr + 56) = 1.0f;
            at<float>(fr + 60) = 1.0f;
            const uint64_t w9 = at<uint64_t>(fr + 56);
            at<float>(fr + 52) = x9;
            at<uint64_t>(fr + 40) = w9;
            at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
            at<uint64_t>(p5) = w7;
            at<uint64_t>(p5 + 8) = 0xdf00000004ull;
            at<q128>(p5 + 16) = at<q128>(fr + 16);
            q2 = at<q128>(fr + 32);
            at<q128>(p5 + 32) = q2;
            at<int32_t>(p5 + 48) = 385875968;
            at<int32_t>(p5 + 52) = 0;
            at<int32_t>(p5 + 56) = 0;
            at<int32_t>(p5 + 60) = n10 != 11 ? 1812168704 : 268435456;
            if (n10 + 1 >= 12)
                break;
            n10 += 1;
            w8 = q2.hi;
            p5 += 64;
        }
        const int32_t n11 = at<int32_t>(fr + 68);
        at<int32_t>(fr + 68) = n11 + 1;
        if (n11 + 1 >= 2)
        {
            vu.hset(2, q2.hi);
            r_f0 = x9;
            return p1;
        }
        w1 = q2.hi;
    }
}

// manager_sub_01094E08 (0x1094e08)
uint32_t manager_sub_01094E08(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 4) = 0;
    at<float>(fr + 8) = 1.0f;
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 16) = -0.8660254f;
    at<int32_t>(fr + 20) = 0;
    at<float>(fr + 24) = -0.5f;
    at<float>(fr + 28) = 1.0f;
    at<int32_t>(fr + 32) = 0;
    at<float>(fr + 36) = 2.0f;
    at<int32_t>(fr + 40) = 0;
    at<float>(fr + 44) = 1.0f;
    at<int32_t>(fr + 48) = 0;
    at<int32_t>(fr + 52) = 0;
    at<float>(fr + 56) = 1.0f;
    at<float>(fr + 60) = 1.0f;
    at<float>(fr + 64) = 0.8660254f;
    at<int32_t>(fr + 68) = 0;
    at<float>(fr + 72) = -0.5f;
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 84) = 2.0f;
    at<int32_t>(fr + 80) = 0;
    at<int32_t>(fr + 88) = 0;
    at<float>(fr + 92) = 1.0f;
    at<float>(fr + 96) = -0.8660254f;
    at<int32_t>(fr + 100) = 0;
    at<float>(fr + 104) = -0.5f;
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 112) = 0.8660254f;
    at<float>(fr + 120) = -0.5f;
    at<float>(fr + 124) = 1.0f;
    at<int32_t>(fr + 116) = 0;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 480, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x1094f34u);
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1) = 18;
    at<int32_t>(p1 + 12) = p1 + 256;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008008ull;
        at<uint64_t>(p2) = 0x6000000dull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812561920;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        int32_t n8 = fr;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 8u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01095070 (0x1095070)
uint32_t manager_sub_01095070(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 352, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10950f4u);
    at<int32_t>(p1) = 20;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 192;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 4ull : w3 | 0x44ull) << 47 | 0x1000400000008004ull;
        at<uint64_t>(p2) = 0x60000009ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812299776;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 5ull : w2 | 0x45ull) << 47 | 0x1000400000008000ull;
        int32_t n8 = g::a_0118be50;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 4u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544340;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01095248 (0x1095248)
uint32_t manager_sub_01095248(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 320, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10952ccu);
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 176;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 4ull : w3 | 0x44ull) << 47 | 0x1000400000008003ull;
        at<uint64_t>(p2) = 0x60000008ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812234240;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 5ull : w2 | 0x45ull) << 47 | 0x1000400000008002ull;
        int32_t n8 = g::a_0118be90;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 3u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544340;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01095420 (0x1095420)
uint32_t manager_sub_01095420(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 544, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10954a4u);
    at<int32_t>(p1) = 20;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 288;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 4ull : w3 | 0x44ull) << 47 | 0x100040000000800aull;
        at<uint64_t>(p2) = 0x6000000full;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812692992;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 5ull : w2 | 0x45ull) << 47 | 0x1000400000008000ull;
        int32_t n8 = g::a_0118bec0;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 10u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544340;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// lineObjectFlip (0x10955f8)
int32_t lineObjectFlip(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(18963416, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1095628u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            n8 = at<int32_t>(n7);
            const int32_t n11 = slot::isysGroupForNext(n7, x1, nd, 0x1095640u);
            if (n11 == 0)
            {
                n9 = n10 + 1;
                break;
            }
            n7 = n11;
            n10 += 1;
        }
    }
    if (n8 != 0)
        slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1095658u);
    if (n9 != 0)
    {
        float xd{};
        slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1095668u);
        slot::transMicroCode(11, fr, xd, nd, 0x1095670u);
        const int32_t n12 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1095678u);
        slot::iosCopyMatrix(fr, n12 + 416, xd, nd, 0x1095684u);
        int32_t n13 = slot::isysGroupForFirst(18963416, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1095690u);
        int32_t n14{};
        if (n13 == 0)
            n14 = 0;
        else
        {
            uint32_t p1 = at<int32_t>(n13);
            for (;;)
            {
                tick(32);
                const uint64_t w1 = at<uint64_t>(p1 + 400);
                if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
                {
                    if ((w1 >> 33 & 1ull) == 0ull)
                    {
                        slot::iosScaleMatrixV(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112, p1 + 320, p1 + 384, xd, nd, 0x10957ccu);
                        const uint32_t p2 = at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + (p1 + 32);
                        const uint32_t p3 = fr;
                        const float x2 = fin(at<float>(p3));
                        const float x3 = fin(at<float>(p3 + 4));
                        const float x4 = fin(at<float>(p3 + 8));
                        const float x5 = fin(at<float>(p3 + 12));
                        const float x6 = fin(at<float>(fr + 16));
                        const float x7 = fin(at<float>(fr + 20));
                        const float x8 = fin(at<float>(fr + 24));
                        const float x9 = fin(at<float>(fr + 28));
                        const float x10 = fin(at<float>(fr + 32));
                        const float x11 = fin(at<float>(fr + 36));
                        const float x12 = fin(at<float>(fr + 40));
                        const float x13 = fin(at<float>(fr + 44));
                        const float x14 = fin(at<float>(fr + 48));
                        const float x15 = fin(at<float>(fr + 52));
                        const float x16 = fin(at<float>(fr + 56));
                        const float x17 = fin(at<float>(fr + 60));
                        const float x18 = fin(at<float>(p2 + 112));
                        const float x19 = fin(at<float>(p2 + 116));
                        const float x20 = fin(at<float>(p2 + 120));
                        const float x21 = fin(at<float>(p2 + 124));
                        const float x22 = fin(at<float>(p2 + 128));
                        const float x23 = fin(at<float>(p2 + 132));
                        const float x24 = fin(at<float>(p2 + 136));
                        const float x25 = fin(at<float>(p2 + 140));
                        const float x26 = fin(at<float>(p2 + 144));
                        const float x27 = fin(at<float>(p2 + 148));
                        const float x28 = fin(at<float>(p2 + 152));
                        const float x29 = fin(at<float>(p2 + 156));
                        const float x30 = fin(at<float>(p2 + 160));
                        const float x31 = fin(at<float>(p2 + 164));
                        const float x32 = fin(at<float>(p2 + 168));
                        const float x33 = fin(at<float>(p2 + 172));
                        at<float>(p2 + 112) = vuadd(vuadd(vuadd(vumul(x2, x18), vumul(x6, x19)), vumul(x10, x20)), vumul(x14, x21));
                        at<float>(p2 + 116) = vuadd(vuadd(vuadd(vumul(x3, x18), vumul(x7, x19)), vumul(x11, x20)), vumul(x15, x21));
                        at<float>(p2 + 120) = vuadd(vuadd(vuadd(vumul(x4, x18), vumul(x8, x19)), vumul(x12, x20)), vumul(x16, x21));
                        at<float>(p2 + 124) = vuadd(vuadd(vuadd(vumul(x5, x18), vumul(x9, x19)), vumul(x13, x20)), vumul(x17, x21));
                        at<float>(p2 + 128) = vuadd(vuadd(vuadd(vumul(x2, x22), vumul(x6, x23)), vumul(x10, x24)), vumul(x14, x25));
                        at<float>(p2 + 132) = vuadd(vuadd(vuadd(vumul(x3, x22), vumul(x7, x23)), vumul(x11, x24)), vumul(x15, x25));
                        at<float>(p2 + 136) = vuadd(vuadd(vuadd(vumul(x4, x22), vumul(x8, x23)), vumul(x12, x24)), vumul(x16, x25));
                        at<float>(p2 + 140) = vuadd(vuadd(vuadd(vumul(x5, x22), vumul(x9, x23)), vumul(x13, x24)), vumul(x17, x25));
                        at<float>(p2 + 144) = vuadd(vuadd(vuadd(vumul(x2, x26), vumul(x6, x27)), vumul(x10, x28)), vumul(x14, x29));
                        at<float>(p2 + 148) = vuadd(vuadd(vuadd(vumul(x3, x26), vumul(x7, x27)), vumul(x11, x28)), vumul(x15, x29));
                        at<float>(p2 + 152) = vuadd(vuadd(vuadd(vumul(x4, x26), vumul(x8, x27)), vumul(x12, x28)), vumul(x16, x29));
                        at<float>(p2 + 156) = vuadd(vuadd(vuadd(vumul(x5, x26), vumul(x9, x27)), vumul(x13, x28)), vumul(x17, x29));
                        at<float>(p2 + 160) = vuadd(vuadd(vuadd(vumul(x2, x30), vumul(x6, x31)), vumul(x10, x32)), vumul(x14, x33));
                        at<float>(p2 + 164) = vuadd(vuadd(vuadd(vumul(x3, x30), vumul(x7, x31)), vumul(x11, x32)), vumul(x15, x33));
                        at<float>(p2 + 168) = vuadd(vuadd(vuadd(vumul(x4, x30), vumul(x8, x31)), vumul(x12, x32)), vumul(x16, x33));
                        at<float>(p2 + 172) = vuadd(vuadd(vuadd(vumul(x5, x30), vumul(x9, x31)), vumul(x13, x32)), vumul(x17, x33));
                    }
                    else
                    {
                        const uint32_t p4 = at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + (p1 + 32);
                        const uint32_t p5 = fr;
                        const float x34 = fin(at<float>(p5));
                        const float x35 = fin(at<float>(p5 + 4));
                        const float x36 = fin(at<float>(p5 + 8));
                        const float x37 = fin(at<float>(p5 + 12));
                        const float x38 = fin(at<float>(fr + 16));
                        const float x39 = fin(at<float>(fr + 20));
                        const float x40 = fin(at<float>(fr + 24));
                        const float x41 = fin(at<float>(fr + 28));
                        const float x42 = fin(at<float>(fr + 32));
                        const float x43 = fin(at<float>(fr + 36));
                        const float x44 = fin(at<float>(fr + 40));
                        const float x45 = fin(at<float>(fr + 44));
                        const float x46 = fin(at<float>(fr + 48));
                        const float x47 = fin(at<float>(fr + 52));
                        const float x48 = fin(at<float>(fr + 56));
                        const float x49 = fin(at<float>(fr + 60));
                        const float x50 = fin(at<float>(p1 + 320));
                        const float x51 = fin(at<float>(p1 + 324));
                        const float x52 = fin(at<float>(p1 + 328));
                        const float x53 = fin(at<float>(p1 + 332));
                        const float x54 = fin(at<float>(p1 + 336));
                        const float x55 = fin(at<float>(p1 + 340));
                        const float x56 = fin(at<float>(p1 + 344));
                        const float x57 = fin(at<float>(p1 + 348));
                        const float x58 = fin(at<float>(p1 + 352));
                        const float x59 = fin(at<float>(p1 + 356));
                        const float x60 = fin(at<float>(p1 + 360));
                        const float x61 = fin(at<float>(p1 + 364));
                        const float x62 = fin(at<float>(p1 + 368));
                        const float x63 = fin(at<float>(p1 + 372));
                        const float x64 = fin(at<float>(p1 + 376));
                        const float x65 = fin(at<float>(p1 + 380));
                        at<float>(p4 + 112) = vuadd(vuadd(vuadd(vumul(x34, x50), vumul(x38, x51)), vumul(x42, x52)), vumul(x46, x53));
                        at<float>(p4 + 116) = vuadd(vuadd(vuadd(vumul(x35, x50), vumul(x39, x51)), vumul(x43, x52)), vumul(x47, x53));
                        at<float>(p4 + 120) = vuadd(vuadd(vuadd(vumul(x36, x50), vumul(x40, x51)), vumul(x44, x52)), vumul(x48, x53));
                        at<float>(p4 + 124) = vuadd(vuadd(vuadd(vumul(x37, x50), vumul(x41, x51)), vumul(x45, x52)), vumul(x49, x53));
                        at<float>(p4 + 128) = vuadd(vuadd(vuadd(vumul(x34, x54), vumul(x38, x55)), vumul(x42, x56)), vumul(x46, x57));
                        at<float>(p4 + 132) = vuadd(vuadd(vuadd(vumul(x35, x54), vumul(x39, x55)), vumul(x43, x56)), vumul(x47, x57));
                        at<float>(p4 + 136) = vuadd(vuadd(vuadd(vumul(x36, x54), vumul(x40, x55)), vumul(x44, x56)), vumul(x48, x57));
                        at<float>(p4 + 140) = vuadd(vuadd(vuadd(vumul(x37, x54), vumul(x41, x55)), vumul(x45, x56)), vumul(x49, x57));
                        at<float>(p4 + 144) = vuadd(vuadd(vuadd(vumul(x34, x58), vumul(x38, x59)), vumul(x42, x60)), vumul(x46, x61));
                        at<float>(p4 + 148) = vuadd(vuadd(vuadd(vumul(x35, x58), vumul(x39, x59)), vumul(x43, x60)), vumul(x47, x61));
                        at<float>(p4 + 152) = vuadd(vuadd(vuadd(vumul(x36, x58), vumul(x40, x59)), vumul(x44, x60)), vumul(x48, x61));
                        at<float>(p4 + 156) = vuadd(vuadd(vuadd(vumul(x37, x58), vumul(x41, x59)), vumul(x45, x60)), vumul(x49, x61));
                        at<float>(p4 + 160) = vuadd(vuadd(vuadd(vumul(x34, x62), vumul(x38, x63)), vumul(x42, x64)), vumul(x46, x65));
                        at<float>(p4 + 164) = vuadd(vuadd(vuadd(vumul(x35, x62), vumul(x39, x63)), vumul(x43, x64)), vumul(x47, x65));
                        at<float>(p4 + 168) = vuadd(vuadd(vuadd(vumul(x36, x62), vumul(x40, x63)), vumul(x44, x64)), vumul(x48, x65));
                        at<float>(p4 + 172) = vuadd(vuadd(vuadd(vumul(x37, x62), vumul(x41, x63)), vumul(x45, x64)), vumul(x49, x65));
                        tick(8);
                        iosUnitRotation(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112);
                        const int32_t n15 = p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112;
                        slot::iosScaleMatrixV(n15, n15, p1 + 384, xd, nd, 0x10957a0u);
                    }
                    slot::iosDlLockObj(p1, fr, xd, nd, 0x1095860u);
                    slot::iosDlChainTailCurrent(sx64(p1 + 32), xd, nd, 0x1095868u);
                    slot::iosDlChainTailCurrent(sx64(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 32 + 368) + 4) * 96 + 96), xd, nd, 0x1095888u);
                    const uint32_t p6 = at<int32_t>(p1 + 32 + 368);
                    slot::iosDlChainTailCurrent(sx64(at<int32_t>(p6 + (at<int32_t>(p6 + 4) << 2) + 8)), xd, nd, 0x10958a0u);
                }
                const int32_t n16 = slot::isysGroupForNext(n13, xd, nd, 0x10958acu);
                if (n16 == 0)
                {
                    n14 = p1;
                    break;
                }
                p1 = at<int32_t>(n16);
                n13 = n16;
            }
        }
        if (n14 != 0)
            slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10958c8u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x10958d0u);
    }
    int32_t n17 = 18963312;
    int32_t n18 = 25;
    for (;;)
    {
        tick(32);
        const uint32_t p7 = at<int32_t>(n17);
        const int32_t n19 = at<int32_t>(p7 + 4) ^ 1;
        at<int32_t>(p7 + 4) = n19;
        if (n18 - 1 < 0)
        {
            r_f0 = x1;
            return n19;
        }
        n17 += 4;
        n18 -= 1;
    }
}

// debugLineObjectSetup (0x1095918)
void debugLineObjectSetup(uint32_t sp)
{
    g::i32_0118bb68 = -1;
    uint32_t nd{};
    float xd{};
    slot::transMicroCode(11, sp, xd, nd, 0x0u);
}

// debugLineObjectSetAttribute (0x1095940)
uint64_t debugLineObjectSetAttribute(uint64_t w1)
{
    const int32_t n1 = g::i32_0118bb68;
    if (n1 == -1 || w1 != sx64(n1))
    {
        uint64_t w2{};
        if (w1 == 0xffffffffffffffffull)
        {
            at<int32_t>(g::a_0118bb68) = (uint32_t)w1;
            w2 = sx64(n1);
        }
        else
        {
            uint32_t nd{};
            float xd{};
            w2 = slot::iosDlChainTailCurrent(w1, xd, nd, 0x1095980u);
            at<int32_t>(g::a_0118bb68) = (uint32_t)w1;
        }
        return w2;
    }
    return sx64(n1);
}

// debugLineObjectCreateAttributre (0x1095998)
uint32_t debugLineObjectCreateAttributre(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float &r_f0)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(96);
    const float x5 = fin(x1) * 255.0f;
    at<uint64_t>(p1) = 0x60000005ull;
    at<int32_t>(p1 + 8) = 268435456;
    at<int32_t>(p1 + 16) = 16777473;
    at<int32_t>(p1 + 20) = 50331648;
    at<int32_t>(p1 + 24) = 33554880;
    at<int32_t>(p1 + 28) = 1342177284;
    at<uint64_t>(p1 + 32) = 0x1000000000008003ull;
    at<uint64_t>(p1 + 40) = 0xeull;
    at<int32_t>(p1 + 12) = 0;
    const int32_t n4 = 2.1474836e+09f > x5 ? int32_t(toint(x5)) : int32_t(toint(psub(x5, 2.1474836e+09f)) | 0x80000000u);
    const float x6 = fin(x3) * 255.0f;
    const int32_t n5 = 2.1474836e+09f > x6 ? int32_t(toint(x6)) : int32_t(toint(psub(x6, 2.1474836e+09f)) | 0x80000000u);
    const float x7 = fin(x2) * 255.0f;
    const int32_t n6 = 2.1474836e+09f > x7 ? int32_t(toint(x7)) : int32_t(toint(psub(x7, 2.1474836e+09f)) | 0x80000000u);
    float x8 = fin(x4) * 128.0f;
    uint64_t w1{};
    if (2.1474836e+09f > x8)
        w1 = sx64(toint(x8)) << 32;
    else
    {
        x8 = psub(x8, 2.1474836e+09f);
        w1 = sx64(toint(x8) | 0x80000000u) << 32;
    }
    at<uint64_t>(p1 + 48) = (uint64_t)(uint32_t)n4 | 0x3f80000000000000ull | (sx64(n5) << 32 >> 16 | sx64(n6) << 32 >> 24) | w1 >> 8;
    const uint64_t w2 = sx64(n2 + 1) << 17;
    at<uint64_t>(p1 + 56) = 1ull;
    const uint64_t w3 = n3 != 0 ? w2 | 0x11000ull : w2 | 0x11001ull;
    at<uint64_t>(p1 + 64) = w3;
    at<uint64_t>(p1 + 72) = 0x47ull;
    uint64_t w4{};
    if (n1 == 2)
        w4 = 0x8000000048ull;
    else
        w4 = n1 != 3 ? 0x8000000044ull : 0x8000000042ull;
    at<uint64_t>(p1 + 88) = 0x42ull;
    at<uint64_t>(p1 + 80) = w4;
    r_f0 = x8;
    return p1;
}

// debugLineObjectSetMatrix (0x1095c20)
void debugLineObjectSetMatrix(gptr<S1447> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t p2 = iosAllocPacketPtrPath1(64);
    at<uint64_t>(p2) = g::u64_0118bb70;
    at<uint64_t>(p2 + 8) = g::u64_0118bb78;
    at<uint64_t>(p2 + 16) = g::u64_0118bb80;
    at<uint64_t>(p2 + 24) = g::u64_0118bb88;
    at<uint64_t>(p2 + 32) = g::u64_0118bb90;
    at<uint64_t>(p2 + 40) = g::u64_0118bb98;
    at<uint64_t>(p2 + 48) = g::u64_0118bba0;
    at<uint64_t>(p2 + 56) = g::u64_0118bba8;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1095c8cu);
    const float x1 = fin(at<float>(p3 + 416));
    const float x2 = fin(at<float>(p3 + 420));
    const float x3 = fin(at<float>(p3 + 424));
    const float x4 = fin(at<float>(p3 + 428));
    const float x5 = fin(at<float>(p3 + 432));
    const float x6 = fin(at<float>(p3 + 436));
    const float x7 = fin(at<float>(p3 + 440));
    const float x8 = fin(at<float>(p3 + 444));
    const float x9 = fin(at<float>(p3 + 448));
    const float x10 = fin(at<float>(p3 + 452));
    const float x11 = fin(at<float>(p3 + 456));
    const float x12 = fin(at<float>(p3 + 460));
    const float x13 = fin(at<float>(p3 + 464));
    const float x14 = fin(at<float>(p3 + 468));
    const float x15 = fin(at<float>(p3 + 472));
    const float x16 = fin(at<float>(p3 + 476));
    const float x17 = fin(p1->f32_0000);
    const float x18 = fin(p1->f32_0004);
    const float x19 = fin(p1->f32_0008);
    const float x20 = fin(p1->f32_000c);
    const float x21 = fin(p1->f32_0010);
    const float x22 = fin(p1->f32_0014);
    const float x23 = fin(p1->f32_0018);
    const float x24 = fin(p1->f32_001c);
    const float x25 = fin(p1->f32_0020);
    const float x26 = fin(p1->f32_0024);
    const float x27 = fin(p1->f32_0028);
    const float x28 = fin(p1->f32_002c);
    const float x29 = fin(p1->f32_0030);
    const float x30 = fin(p1->f32_0034);
    const float x31 = fin(p1->f32_0038);
    const float x32 = fin(p1->f32_003c);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(x1, x17), vumul(x5, x18)), vumul(x9, x19)), vumul(x13, x20));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(x2, x17), vumul(x6, x18)), vumul(x10, x19)), vumul(x14, x20));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(x3, x17), vumul(x7, x18)), vumul(x11, x19)), vumul(x15, x20));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(x4, x17), vumul(x8, x18)), vumul(x12, x19)), vumul(x16, x20));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x1, x21), vumul(x5, x22)), vumul(x9, x23)), vumul(x13, x24));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x2, x21), vumul(x6, x22)), vumul(x10, x23)), vumul(x14, x24));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x3, x21), vumul(x7, x22)), vumul(x11, x23)), vumul(x15, x24));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x4, x21), vumul(x8, x22)), vumul(x12, x23)), vumul(x16, x24));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x1, x25), vumul(x5, x26)), vumul(x9, x27)), vumul(x13, x28));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x2, x25), vumul(x6, x26)), vumul(x10, x27)), vumul(x14, x28));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x3, x25), vumul(x7, x26)), vumul(x11, x27)), vumul(x15, x28));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x4, x25), vumul(x8, x26)), vumul(x12, x27)), vumul(x16, x28));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x1, x29), vumul(x5, x30)), vumul(x9, x31)), vumul(x13, x32));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x2, x29), vumul(x6, x30)), vumul(x10, x31)), vumul(x14, x32));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x3, x29), vumul(x7, x30)), vumul(x11, x31)), vumul(x15, x32));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x4, x29), vumul(x8, x30)), vumul(x12, x31)), vumul(x16, x32));
    int32_t n1 = 0;
    int32_t n2 = 0;
    int32_t n3 = 0;
    for (;;)
    {
        int32_t n4 = (n3 << 2) + fr;
        int32_t n5 = 2;
        int32_t n6 = (n1 + n2 << 2) + (p2 + 12);
        for (;;)
        {
            at<float>(n6) = at<float>(n4);
            if (n5 - 1 < 0)
                break;
            n4 += 4;
            n5 -= 1;
            n6 += 4;
        }
        if (n2 + 1 >= 4)
            break;
        n1 += 2;
        n2 += 1;
        n3 += 4;
    }
    slot::iosDlChainTailCurrent(sx64(p2), xd, nd, 0x1095d60u);
}

// debugLineObjectSetBillboardMatrix (0x1095d78)
uint64_t debugLineObjectSetBillboardMatrix(uint32_t p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    const uint32_t p2 = iosAllocPacketPtrPath1(64);
    const uint64_t w1 = g::u64_0118bbb0;
    at<float>(fr + 64) = x1;
    at<float>(fr + 68) = x2;
    at<float>(fr + 72) = x3;
    at<float>(fr + 76) = 1.0f;
    at<uint64_t>(p2) = w1;
    at<uint64_t>(p2 + 8) = g::u64_0118bbb8;
    at<uint64_t>(p2 + 16) = g::u64_0118bbc0;
    at<uint64_t>(p2 + 24) = g::u64_0118bbc8;
    at<uint64_t>(p2 + 32) = g::u64_0118bbd0;
    at<uint64_t>(p2 + 40) = g::u64_0118bbd8;
    at<uint64_t>(p2 + 48) = g::u64_0118bbe0;
    at<uint64_t>(p2 + 56) = g::u64_0118bbe8;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1095e14u);
    const float x4 = fin(at<float>(p3 + 416));
    const float x5 = fin(at<float>(p3 + 420));
    const float x6 = fin(at<float>(p3 + 424));
    const float x7 = fin(at<float>(p3 + 428));
    const float x8 = fin(at<float>(p3 + 432));
    const float x9 = fin(at<float>(p3 + 436));
    const float x10 = fin(at<float>(p3 + 440));
    const float x11 = fin(at<float>(p3 + 444));
    const float x12 = fin(at<float>(p3 + 448));
    const float x13 = fin(at<float>(p3 + 452));
    const float x14 = fin(at<float>(p3 + 456));
    const float x15 = fin(at<float>(p3 + 460));
    const float x16 = fin(at<float>(p3 + 464));
    const float x17 = fin(at<float>(p3 + 468));
    const float x18 = fin(at<float>(p3 + 472));
    const float x19 = fin(at<float>(p3 + 476));
    const float x20 = fin(at<float>(p1));
    const float x21 = fin(at<float>(p1 + 4));
    const float x22 = fin(at<float>(p1 + 8));
    const float x23 = fin(at<float>(p1 + 12));
    const float x24 = fin(at<float>(p1 + 16));
    const float x25 = fin(at<float>(p1 + 20));
    const float x26 = fin(at<float>(p1 + 24));
    const float x27 = fin(at<float>(p1 + 28));
    const float x28 = fin(at<float>(p1 + 32));
    const float x29 = fin(at<float>(p1 + 36));
    const float x30 = fin(at<float>(p1 + 40));
    const float x31 = fin(at<float>(p1 + 44));
    const float x32 = fin(at<float>(p1 + 48));
    const float x33 = fin(at<float>(p1 + 52));
    const float x34 = fin(at<float>(p1 + 56));
    const float x35 = fin(at<float>(p1 + 60));
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(x4, x20), vumul(x8, x21)), vumul(x12, x22)), vumul(x16, x23));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(x5, x20), vumul(x9, x21)), vumul(x13, x22)), vumul(x17, x23));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(x6, x20), vumul(x10, x21)), vumul(x14, x22)), vumul(x18, x23));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(x7, x20), vumul(x11, x21)), vumul(x15, x22)), vumul(x19, x23));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x4, x24), vumul(x8, x25)), vumul(x12, x26)), vumul(x16, x27));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x5, x24), vumul(x9, x25)), vumul(x13, x26)), vumul(x17, x27));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x6, x24), vumul(x10, x25)), vumul(x14, x26)), vumul(x18, x27));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x7, x24), vumul(x11, x25)), vumul(x15, x26)), vumul(x19, x27));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x4, x28), vumul(x8, x29)), vumul(x12, x30)), vumul(x16, x31));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x5, x28), vumul(x9, x29)), vumul(x13, x30)), vumul(x17, x31));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x6, x28), vumul(x10, x29)), vumul(x14, x30)), vumul(x18, x31));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x7, x28), vumul(x11, x29)), vumul(x15, x30)), vumul(x19, x31));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x4, x32), vumul(x8, x33)), vumul(x12, x34)), vumul(x16, x35));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x5, x32), vumul(x9, x33)), vumul(x13, x34)), vumul(x17, x35));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x6, x32), vumul(x10, x33)), vumul(x14, x34)), vumul(x18, x35));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x7, x32), vumul(x11, x33)), vumul(x15, x34)), vumul(x19, x35));
    iosUnitRotation(fr);
    slot::iosScaleMatrixV(fr, fr, fr + 64, xd, nd, 0x1095ea0u);
    int32_t n1 = 0;
    int32_t n2 = 0;
    int32_t n3 = 0;
    for (;;)
    {
        int32_t n4 = (n3 << 2) + fr;
        int32_t n5 = 2;
        int32_t n6 = (n1 + n2 << 2) + (p2 + 12);
        for (;;)
        {
            at<float>(n6) = at<float>(n4);
            if (n5 - 1 < 0)
                break;
            n4 += 4;
            n5 -= 1;
            n6 += 4;
        }
        if (n2 + 1 >= 4)
            break;
        n1 += 2;
        n2 += 1;
        n3 += 4;
    }
    float x36{};
    const uint64_t w2 = slot::iosDlChainTailCurrent(sx64(p2), x36, nd, 0x1095f00u);
    r_f0 = x36;
    return w2;
}

// debugLineObjectDisp (0x1095f20)
void debugLineObjectDisp(int32_t n1)
{
    const uint32_t n2 = at<int32_t>((n1 << 2) + 18963312);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::iosDlGetWorkBufId(xd, nd, 0x1095f44u);
    slot::iosDlChainTailCurrent(sx64(at<int32_t>(n2 + (n3 << 2) + 8)), xd, nd, 0x0u);
}

// lineObjectDispImmediatef (0x1095f60)
int32_t lineObjectDispImmediatef(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint64_t w1, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const uint32_t p1 = lineObjectCreatef(n1, n3, n4, n5, n6, x4, x5, x6, x7, fr);
    uint32_t nd{};
    float xd{};
    slot::iosCopyMatrix(p1 + 320, n2, xd, nd, 0x1095fd4u);
    at<float>(p1 + 384) = x1;
    const uint64_t w2 = at<uint64_t>(p1 + 400);
    at<float>(p1 + 388) = x2;
    at<float>(p1 + 392) = x3;
    at<uint64_t>(p1 + 400) = w2 & 0xfffffffdffffffffull | (w1 & 1ull) << 33;
    const int32_t n7 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1096008u);
    slot::iosCopyMatrix(fr, n7 + 416, xd, nd, 0x1096014u);
    const uint32_t p2 = at<int32_t>(p1 + 400);
    if ((at<uint64_t>(p1 + 400) >> 33 & 1ull) == 0ull)
    {
        slot::iosScaleMatrixV(p1 + 32 + at<int32_t>(p2 + 4) * 96 + 112, p1 + 320, p1 + 384, xd, nd, 0x1096124u);
        const uint32_t p3 = at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + (p1 + 32);
        const float x8 = fin(at<float>(fr));
        const float x9 = fin(at<float>(fr + 4));
        const float x10 = fin(at<float>(fr + 8));
        const float x11 = fin(at<float>(fr + 12));
        const float x12 = fin(at<float>(fr + 16));
        const float x13 = fin(at<float>(fr + 20));
        const float x14 = fin(at<float>(fr + 24));
        const float x15 = fin(at<float>(fr + 28));
        const float x16 = fin(at<float>(fr + 32));
        const float x17 = fin(at<float>(fr + 36));
        const float x18 = fin(at<float>(fr + 40));
        const float x19 = fin(at<float>(fr + 44));
        const float x20 = fin(at<float>(fr + 48));
        const float x21 = fin(at<float>(fr + 52));
        const float x22 = fin(at<float>(fr + 56));
        const float x23 = fin(at<float>(fr + 60));
        const float x24 = fin(at<float>(p3 + 112));
        const float x25 = fin(at<float>(p3 + 116));
        const float x26 = fin(at<float>(p3 + 120));
        const float x27 = fin(at<float>(p3 + 124));
        const float x28 = fin(at<float>(p3 + 128));
        const float x29 = fin(at<float>(p3 + 132));
        const float x30 = fin(at<float>(p3 + 136));
        const float x31 = fin(at<float>(p3 + 140));
        const float x32 = fin(at<float>(p3 + 144));
        const float x33 = fin(at<float>(p3 + 148));
        const float x34 = fin(at<float>(p3 + 152));
        const float x35 = fin(at<float>(p3 + 156));
        const float x36 = fin(at<float>(p3 + 160));
        const float x37 = fin(at<float>(p3 + 164));
        const float x38 = fin(at<float>(p3 + 168));
        const float x39 = fin(at<float>(p3 + 172));
        at<float>(p3 + 112) = vuadd(vuadd(vuadd(vumul(x8, x24), vumul(x12, x25)), vumul(x16, x26)), vumul(x20, x27));
        at<float>(p3 + 116) = vuadd(vuadd(vuadd(vumul(x9, x24), vumul(x13, x25)), vumul(x17, x26)), vumul(x21, x27));
        at<float>(p3 + 120) = vuadd(vuadd(vuadd(vumul(x10, x24), vumul(x14, x25)), vumul(x18, x26)), vumul(x22, x27));
        at<float>(p3 + 124) = vuadd(vuadd(vuadd(vumul(x11, x24), vumul(x15, x25)), vumul(x19, x26)), vumul(x23, x27));
        at<float>(p3 + 128) = vuadd(vuadd(vuadd(vumul(x8, x28), vumul(x12, x29)), vumul(x16, x30)), vumul(x20, x31));
        at<float>(p3 + 132) = vuadd(vuadd(vuadd(vumul(x9, x28), vumul(x13, x29)), vumul(x17, x30)), vumul(x21, x31));
        at<float>(p3 + 136) = vuadd(vuadd(vuadd(vumul(x10, x28), vumul(x14, x29)), vumul(x18, x30)), vumul(x22, x31));
        at<float>(p3 + 140) = vuadd(vuadd(vuadd(vumul(x11, x28), vumul(x15, x29)), vumul(x19, x30)), vumul(x23, x31));
        at<float>(p3 + 144) = vuadd(vuadd(vuadd(vumul(x8, x32), vumul(x12, x33)), vumul(x16, x34)), vumul(x20, x35));
        at<float>(p3 + 148) = vuadd(vuadd(vuadd(vumul(x9, x32), vumul(x13, x33)), vumul(x17, x34)), vumul(x21, x35));
        at<float>(p3 + 152) = vuadd(vuadd(vuadd(vumul(x10, x32), vumul(x14, x33)), vumul(x18, x34)), vumul(x22, x35));
        at<float>(p3 + 156) = vuadd(vuadd(vuadd(vumul(x11, x32), vumul(x15, x33)), vumul(x19, x34)), vumul(x23, x35));
        at<float>(p3 + 160) = vuadd(vuadd(vuadd(vumul(x8, x36), vumul(x12, x37)), vumul(x16, x38)), vumul(x20, x39));
        at<float>(p3 + 164) = vuadd(vuadd(vuadd(vumul(x9, x36), vumul(x13, x37)), vumul(x17, x38)), vumul(x21, x39));
        at<float>(p3 + 168) = vuadd(vuadd(vuadd(vumul(x10, x36), vumul(x14, x37)), vumul(x18, x38)), vumul(x22, x39));
        at<float>(p3 + 172) = vuadd(vuadd(vuadd(vumul(x11, x36), vumul(x15, x37)), vumul(x19, x38)), vumul(x23, x39));
    }
    else
    {
        const uint32_t p4 = at<int32_t>(p2 + 4) * 96 + (p1 + 32);
        const float x40 = fin(at<float>(fr));
        const float x41 = fin(at<float>(fr + 4));
        const float x42 = fin(at<float>(fr + 8));
        const float x43 = fin(at<float>(fr + 12));
        const float x44 = fin(at<float>(fr + 16));
        const float x45 = fin(at<float>(fr + 20));
        const float x46 = fin(at<float>(fr + 24));
        const float x47 = fin(at<float>(fr + 28));
        const float x48 = fin(at<float>(fr + 32));
        const float x49 = fin(at<float>(fr + 36));
        const float x50 = fin(at<float>(fr + 40));
        const float x51 = fin(at<float>(fr + 44));
        const float x52 = fin(at<float>(fr + 48));
        const float x53 = fin(at<float>(fr + 52));
        const float x54 = fin(at<float>(fr + 56));
        const float x55 = fin(at<float>(fr + 60));
        const float x56 = fin(at<float>(p1 + 320));
        const float x57 = fin(at<float>(p1 + 324));
        const float x58 = fin(at<float>(p1 + 328));
        const float x59 = fin(at<float>(p1 + 332));
        const float x60 = fin(at<float>(p1 + 336));
        const float x61 = fin(at<float>(p1 + 340));
        const float x62 = fin(at<float>(p1 + 344));
        const float x63 = fin(at<float>(p1 + 348));
        const float x64 = fin(at<float>(p1 + 352));
        const float x65 = fin(at<float>(p1 + 356));
        const float x66 = fin(at<float>(p1 + 360));
        const float x67 = fin(at<float>(p1 + 364));
        const float x68 = fin(at<float>(p1 + 368));
        const float x69 = fin(at<float>(p1 + 372));
        const float x70 = fin(at<float>(p1 + 376));
        const float x71 = fin(at<float>(p1 + 380));
        at<float>(p4 + 112) = vuadd(vuadd(vuadd(vumul(x40, x56), vumul(x44, x57)), vumul(x48, x58)), vumul(x52, x59));
        at<float>(p4 + 116) = vuadd(vuadd(vuadd(vumul(x41, x56), vumul(x45, x57)), vumul(x49, x58)), vumul(x53, x59));
        at<float>(p4 + 120) = vuadd(vuadd(vuadd(vumul(x42, x56), vumul(x46, x57)), vumul(x50, x58)), vumul(x54, x59));
        at<float>(p4 + 124) = vuadd(vuadd(vuadd(vumul(x43, x56), vumul(x47, x57)), vumul(x51, x58)), vumul(x55, x59));
        at<float>(p4 + 128) = vuadd(vuadd(vuadd(vumul(x40, x60), vumul(x44, x61)), vumul(x48, x62)), vumul(x52, x63));
        at<float>(p4 + 132) = vuadd(vuadd(vuadd(vumul(x41, x60), vumul(x45, x61)), vumul(x49, x62)), vumul(x53, x63));
        at<float>(p4 + 136) = vuadd(vuadd(vuadd(vumul(x42, x60), vumul(x46, x61)), vumul(x50, x62)), vumul(x54, x63));
        at<float>(p4 + 140) = vuadd(vuadd(vuadd(vumul(x43, x60), vumul(x47, x61)), vumul(x51, x62)), vumul(x55, x63));
        at<float>(p4 + 144) = vuadd(vuadd(vuadd(vumul(x40, x64), vumul(x44, x65)), vumul(x48, x66)), vumul(x52, x67));
        at<float>(p4 + 148) = vuadd(vuadd(vuadd(vumul(x41, x64), vumul(x45, x65)), vumul(x49, x66)), vumul(x53, x67));
        at<float>(p4 + 152) = vuadd(vuadd(vuadd(vumul(x42, x64), vumul(x46, x65)), vumul(x50, x66)), vumul(x54, x67));
        at<float>(p4 + 156) = vuadd(vuadd(vuadd(vumul(x43, x64), vumul(x47, x65)), vumul(x51, x66)), vumul(x55, x67));
        at<float>(p4 + 160) = vuadd(vuadd(vuadd(vumul(x40, x68), vumul(x44, x69)), vumul(x48, x70)), vumul(x52, x71));
        at<float>(p4 + 164) = vuadd(vuadd(vuadd(vumul(x41, x68), vumul(x45, x69)), vumul(x49, x70)), vumul(x53, x71));
        at<float>(p4 + 168) = vuadd(vuadd(vuadd(vumul(x42, x68), vumul(x46, x69)), vumul(x50, x70)), vumul(x54, x71));
        at<float>(p4 + 172) = vuadd(vuadd(vuadd(vumul(x43, x68), vumul(x47, x69)), vumul(x51, x70)), vumul(x55, x71));
        tick(8);
        iosUnitRotation(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112);
        const int32_t n8 = p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112;
        slot::iosScaleMatrixV(n8, n8, p1 + 384, xd, nd, 0x10960f8u);
    }
    slot::transMicroCode(11, fr, xd, nd, 0x10961b8u);
    slot::iosDlLockObj(p1, fr, xd, nd, 0x10961c0u);
    slot::iosDlChainTailCurrent(sx64(p1 + 32), xd, nd, 0x10961c8u);
    slot::iosDlChainTailCurrent(sx64(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 32 + 368) + 4) * 96 + 96), xd, nd, 0x10961e8u);
    const uint32_t p5 = at<int32_t>(p1 + 32 + 368);
    slot::iosDlChainTailCurrent(sx64(at<int32_t>(p5 + (at<int32_t>(p5 + 4) << 2) + 8)), xd, nd, 0x1096200u);
    float x72{};
    const int32_t n9 = slot::isysRequestDeleteObj(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x72, nd, 0x1096208u);
    r_f0 = x72;
    return n9;
}

// lineObjectCreate (0x1096230)
uint32_t lineObjectCreate(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    int32_t n6{};
    p1 = slot::_isysCreateObj(g::a_001e0c88, 27, 416, 256, g::a_010965c8, 16, n4, n5, fr, xd, nd, 0x10962a4u);
    at<int32_t>(p1 + 400) = at<int32_t>((n1 << 2) + 18963312);
    at<uint64_t>(p1 + 32) = 0x60000005ull;
    at<int32_t>(p1 + 40) = 268435456;
    at<int32_t>(p1 + 48) = 16777473;
    at<int32_t>(p1 + 52) = 50331648;
    at<int32_t>(p1 + 56) = 33554880;
    at<int32_t>(p1 + 60) = 1342177284;
    at<uint64_t>(p1 + 64) = 0x1000000000008003ull;
    at<uint64_t>(p1 + 72) = 0xeull;
    at<uint64_t>(p1 + 80) = (uint64_t)(uint32_t)n2 | 0x3f80000000000000ull | (w2 << 32 >> 16 | w1 << 32 >> 24) | w3 << 32 >> 8;
    at<uint64_t>(p1 + 88) = 1ull;
    at<uint64_t>(p1 + 96) = sx64(n4 == 0 ? 196608 : 327680);
    at<uint64_t>(p1 + 104) = 0x47ull;
    at<int32_t>(p1 + 44) = 0;
    if (n3 == 2)
        at<uint64_t>(p1 + 112) = 0x8000000048ull;
    else if (n3 >= 3)
    {
        if (n3 != 3)
            goto L_10963e0;
        at<uint64_t>(p1 + 112) = 0x8000000042ull;
    }
    else
    {
        if (n3 < 0)
            goto L_10963dc;
        at<uint64_t>(p1 + 112) = 0x8000000044ull;
    }
L_10963dc:;
L_10963e0:;
    at<uint64_t>(p1 + 32 + 88) = 0x42ull;
    tick(8);
    iosUnitMatrix(p1 + 320);
    p2 = p1 + 32 + 288;
    p3 = p1 + 32;
    n6 = 1;
    for (;;)
    {
        tick(32);
        at<uint64_t>(p3 + 96) = 0x60000005ull;
        at<int32_t>(p3 + 104) = 0;
        at<int32_t>(p3 + 108) = 1812234240;
        p4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1096420u);
        x1 = fin(at<float>(p4 + 416));
        x2 = fin(at<float>(p4 + 420));
        x3 = fin(at<float>(p4 + 424));
        x4 = fin(at<float>(p4 + 428));
        x5 = fin(at<float>(p4 + 432));
        x6 = fin(at<float>(p4 + 436));
        x7 = fin(at<float>(p4 + 440));
        x8 = fin(at<float>(p4 + 444));
        x9 = fin(at<float>(p4 + 448));
        x10 = fin(at<float>(p4 + 452));
        x11 = fin(at<float>(p4 + 456));
        x12 = fin(at<float>(p4 + 460));
        x13 = fin(at<float>(p4 + 464));
        x14 = fin(at<float>(p4 + 468));
        x15 = fin(at<float>(p4 + 472));
        x16 = fin(at<float>(p4 + 476));
        p5 = p2;
        x17 = fin(at<float>(p5));
        x18 = fin(at<float>(p5 + 4));
        x19 = fin(at<float>(p5 + 8));
        x20 = fin(at<float>(p5 + 12));
        x21 = fin(at<float>(p2 + 16));
        x22 = fin(at<float>(p2 + 20));
        x23 = fin(at<float>(p2 + 24));
        x24 = fin(at<float>(p2 + 28));
        x25 = fin(at<float>(p2 + 32));
        x26 = fin(at<float>(p2 + 36));
        x27 = fin(at<float>(p2 + 40));
        x28 = fin(at<float>(p2 + 44));
        x29 = fin(at<float>(p2 + 48));
        x30 = fin(at<float>(p2 + 52));
        x31 = fin(at<float>(p2 + 56));
        x32 = fin(at<float>(p2 + 60));
        at<float>(p3 + 112) = vuadd(vuadd(vuadd(vumul(x1, x17), vumul(x5, x18)), vumul(x9, x19)), vumul(x13, x20));
        at<float>(p3 + 116) = vuadd(vuadd(vuadd(vumul(x2, x17), vumul(x6, x18)), vumul(x10, x19)), vumul(x14, x20));
        at<float>(p3 + 120) = vuadd(vuadd(vuadd(vumul(x3, x17), vumul(x7, x18)), vumul(x11, x19)), vumul(x15, x20));
        at<float>(p3 + 124) = vuadd(vuadd(vuadd(vumul(x4, x17), vumul(x8, x18)), vumul(x12, x19)), vumul(x16, x20));
        at<float>(p3 + 128) = vuadd(vuadd(vuadd(vumul(x1, x21), vumul(x5, x22)), vumul(x9, x23)), vumul(x13, x24));
        at<float>(p3 + 132) = vuadd(vuadd(vuadd(vumul(x2, x21), vumul(x6, x22)), vumul(x10, x23)), vumul(x14, x24));
        at<float>(p3 + 136) = vuadd(vuadd(vuadd(vumul(x3, x21), vumul(x7, x22)), vumul(x11, x23)), vumul(x15, x24));
        at<float>(p3 + 140) = vuadd(vuadd(vuadd(vumul(x4, x21), vumul(x8, x22)), vumul(x12, x23)), vumul(x16, x24));
        at<float>(p3 + 144) = vuadd(vuadd(vuadd(vumul(x1, x25), vumul(x5, x26)), vumul(x9, x27)), vumul(x13, x28));
        at<float>(p3 + 148) = vuadd(vuadd(vuadd(vumul(x2, x25), vumul(x6, x26)), vumul(x10, x27)), vumul(x14, x28));
        at<float>(p3 + 152) = vuadd(vuadd(vuadd(vumul(x3, x25), vumul(x7, x26)), vumul(x11, x27)), vumul(x15, x28));
        at<float>(p3 + 156) = vuadd(vuadd(vuadd(vumul(x4, x25), vumul(x8, x26)), vumul(x12, x27)), vumul(x16, x28));
        at<float>(p3 + 160) = vuadd(vuadd(vuadd(vumul(x1, x29), vumul(x5, x30)), vumul(x9, x31)), vumul(x13, x32));
        at<float>(p3 + 164) = vuadd(vuadd(vuadd(vumul(x2, x29), vumul(x6, x30)), vumul(x10, x31)), vumul(x14, x32));
        at<float>(p3 + 168) = vuadd(vuadd(vuadd(vumul(x3, x29), vumul(x7, x30)), vumul(x11, x31)), vumul(x15, x32));
        at<float>(p3 + 172) = vuadd(vuadd(vuadd(vumul(x4, x29), vumul(x8, x30)), vumul(x12, x31)), vumul(x16, x32));
        at<int32_t>(p3 + 176) = 335544336;
        at<int32_t>(p3 + 180) = 0;
        at<int32_t>(p3 + 184) = 0;
        at<int32_t>(p3 + 188) = 0;
        if (n6 - 1 < 0)
            break;
        p3 += 96;
        n6 -= 1;
    }
    at<uint64_t>(p1 + 400) = (at<uint64_t>(p1 + 400) | 0x100000000ull) & 0xfffffffdffffffffull;
    slot::isysAddGroupWithLinkParam(p1, 18963416, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x33, nd, 0x10964f8u);
    r_f0 = x33;
    return p1;
}

// lineObjectDelete (0x1096528)
int32_t lineObjectDelete(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// manager_sub_010965D0 (0x10965d0)
int32_t manager_sub_010965D0(gptr<S3162> p1, gptr<S3163> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint64_t w1 = p2->u64_0018;
    if (((uint64_t)((int64_t)(w1 << 20) >> 32) & 1ull) == 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 27) >> 32) & 1ull) == 0ull)
        {
            const uint32_t n1 = p2->p_001c;
            if (n1 == 0)
            {
                if ((p1->i32_0018 & 1) != 0)
                {
                    if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull)
                        return 24;
                    return 16;
                }
                return ((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull ? 26 : 24;
            }
            if (n1 >= 2u)
            {
                if (n1 != 2)
                    return 16;
                if ((p1->i32_0018 & 1) != 0)
                {
                    if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) == 0ull || ((uint64_t)((int64_t)(w1 << 4) >> 32) & 1ull) != 0ull)
                        return 16;
                    return ((uint64_t)((int64_t)(w1 << 12) >> 32) & 7ull) == 0ull ? 18 : 22;
                }
                return ((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull ? 22 : 18;
            }
            uint64_t w2{};
            if ((p1->i32_0018 & 1) != 0)
            {
                if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) == 0ull)
                    return 16;
                if (((uint64_t)((int64_t)(w1 << 4) >> 32) & 1ull) != 0ull)
                    return 30;
                if (((uint64_t)((int64_t)(w1 << 15) >> 32) & 1ull) != 0ull)
                    return 26;
                if (((uint64_t)((int64_t)(w1 << 12) >> 32) & 7ull) != 0ull)
                    return 20;
                w2 = (uint64_t)((int64_t)(w1 << 5) >> 32);
            }
            else
            {
                if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull)
                    return 20;
                w2 = (uint64_t)((int64_t)(w1 << 15) >> 32);
            }
            return (w2 & 1ull) == 0ull ? 16 : 28;
        }
        uint32_t n4{};
        if ((p1->i32_0018 & 1) == 0)
        {
            const int32_t n3 = p2->i32_0040;
            const uint64_t w3 = at<un64>(g::a_01191f90);
            const uint64_t w4 = at<un64>(g::a_01191f98);
            at<un64>(fr) = at<un64>(g::a_01191f88);
            at<un64>(fr + 8) = w3;
            at<un64>(fr + 16) = w4;
            n4 = n3 << 2;
        }
        else
        {
            const int32_t n5 = p2->i32_0040;
            const uint64_t w5 = at<un64>(g::a_01191f78);
            const uint64_t w6 = at<un64>(g::a_01191f80);
            at<un64>(fr) = at<un64>(g::a_01191f70);
            at<un64>(fr + 8) = w5;
            at<un64>(fr + 16) = w6;
            n4 = n5 << 2;
        }
        return at<int32_t>(fr + n4);
    }
    const int32_t n6 = p2->p_001c;
    if (n6 == 1)
        return 20;
    if (n6 != 2)
        return 16;
    return 22;
}

// modelCreatePacketTransPacket (0x1096840)
float modelCreatePacketTransPacket(int32_t n1, gptr<S3162> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::iosMallocAlign(n1, 8, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1096884u);
    const int32_t n7 = p1->i32_0054;
    p1->p_0014 = p2;
    const int32_t n8 = slot::iosMallocAlign(n1, n7 << 6, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10968a0u);
    at<int32_t>(p2 + 4) = n8;
    int32_t n9{}, n14{}, n15{}, n16{}, n17{};
    if (p1->i32_0054 == 0)
        n9 = p1->i32_0064;
    else
    {
        int32_t n10 = 0;
        uint32_t n11 = p1->i32_0050;
        uint32_t n12 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p3 = n11 + n12;
            const uint32_t p4 = at<int32_t>(p2 + 4) + (n10 << 6);
            at<int32_t>(p4 + 8) = 0;
            at<int32_t>(p4 + 12) = 0;
            at<uint64_t>(p4) = sx64(p3 + 96) << 32 | 0x50000000ull;
            at<uint64_t>(p4 + 16) = 0x60000000ull;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = 0;
            const uint64_t w1 = at<uint64_t>(p3 + 24);
            int32_t n13{};
            if (((uint64_t)((int64_t)(w1 << 7) >> 32) & 1ull) != 0ull || (w1 & 0x2200ull) == 0x2200ull)
            {
                at<uint64_t>(p4 + 32) = sx64(p3 + 192) << 32 | 0x50000000ull;
                at<int32_t>(p4 + 60) = 0;
                at<int32_t>(p4 + 40) = 0;
                at<int32_t>(p4 + 44) = 0;
                at<uint64_t>(p4 + 48) = 0x60000000ull;
                at<int32_t>(p4 + 56) = 0;
                n13 = at<int32_t>(p3 + 268);
            }
            else
                n13 = at<int32_t>(p3 + 268);
            at<int32_t>(p3 + 268) = (uint32_t)(n13 * 255) >> 7;
            if (!((uint32_t)(n10 + 1) < (uint32_t)p1->i32_0054))
                break;
            n10 += 1;
            n11 = p1->i32_0050;
            n12 += 288;
        }
        n9 = p1->i32_0064;
        n14 = n12 + 288;
        n15 = 8704;
        n16 = 1610612736;
        n17 = 1342177280;
    }
    float x1{};
    const int32_t n18 = slot::iosMallocAlign(n1, n9 * 48, 16, n14, n15, n16, n17, slot::reg(11), fr, x1, nd, 0x109698cu);
    at<int32_t>(p2) = n18;
    const gptr<S9564> p5 = p1->p_0060;
    if (p1->i32_0064 == 0)
        return x1;
    uint32_t p6 = p5;
    int32_t n19 = 0;
    uint32_t n20 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p7 = at<int32_t>(p2) + n20;
        const int32_t n21 = p1->i32_0050 + at<int32_t>(p6 + 8) * 288;
        at<int32_t>(p7 + 8) = 0;
        at<int32_t>(p7 + 12) = 0;
        at<uint64_t>(p7) = sx64(n21 + 96) << 32 | 0x50000000ull;
        at<uint64_t>(p7 + 16) = (uint64_t)((uint32_t)at<int32_t>(p6) >> 4 | 0x30000000u) | (uint64_t)at<uint32_t>(p6 + 16) << 32;
        tick(8);
        const uint32_t n22 = manager_sub_010965D0(p1, n21, fr);
        at<int32_t>(p7 + 28) = 0;
        at<uint64_t>(p7 + 32) = 0x60000000ull;
        at<int32_t>(p7 + 24) = n22 | 0x14000000u;
        at<int32_t>(p7 + 40) = 0;
        at<int32_t>(p7 + 44) = 0;
        at<int32_t>(p6 + 28) = p7;
        if (!((uint32_t)(n19 + 1) < (uint32_t)p1->i32_0064))
            return 0.0f;
        p6 += 32;
        n19 += 1;
        n20 += 48;
    }
}

// modelGetDlLayer (0x1096a80)
int32_t modelGetDlLayer(gptr<S3059> p1, gptr<S3173> p2, int32_t n1)
{
    const gptr<S9565> p3 = p1->p_0008;
    const uint32_t n2 = p3 == 0 ? uint32_t(0) : uint32_t(p3->i32_0038);
    const uint64_t w1 = p2->u64_0018;
    if ((w1 & 0x1020000ull) != 0ull)
        return 8;
    if (((uint64_t)((int64_t)(w1 << 9) >> 32) & 1ull) != 0ull)
        return 10;
    if (((uint64_t)((int64_t)(w1 << 7) >> 32) & 1ull) != 0ull)
        return 16;
    if (((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) != 0ull)
        return 17;
    if (((uint64_t)((int64_t)(w1 << 22) >> 32) & 1ull) == 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 18) >> 32) & 1ull) != 0ull)
            return 1;
        if (((uint64_t)((int64_t)(w1 << 17) >> 32) & 1ull) != 0ull)
            return 18;
        if (((uint64_t)((int64_t)(w1 << 24) >> 32) & 1ull) != 0ull || n1 != 0)
            return (n2 ^ 1) != 0 ? 3 : 6;
        return n2 != 1 ? 2 : 5;
    }
    if (((uint64_t)((int64_t)(w1 << 24) >> 32) & 1ull) != 0ull || n1 != 0)
        return 13;
    return 12;
}

// modelInitDispModelClass (0x1096b88)
void modelInitDispModelClass(gptr<S3174> p1, int32_t n1, gptr<S3059> p2, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    gptr<S9566> p3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    int32_t n3{}, n4{}, n5{}, n8{}, n9{}, n12{}, n14{}, n15{};
    float x1{}, x2{};
    uint32_t n6{}, p4{}, n7{}, p5{}, n10{}, n11{}, n13{};
    q128 q1{};
    p3 = p2->p_0014;
    p1->i32_0000 = n1;
    w1 = p2->u64_0018;
    p2->u64_0018 = w1 & 0xffffffffff0001ffull | sx64(((uint32_t)((uint64_t)((int64_t)(w1 << 23) >> 32)) & 0x7fffu) + 1 & 0x7fffu) << 9;
    if (p3 == 0)
    {
        p1->i32_0004 = 0;
        p1->i32_0008 = 0;
    }
    else
    {
        p1->i32_0004 = p3->i32_0000;
        p1->i32_0008 = p3->i32_0004;
    }
    w2 = (uint64_t)p1->u32_0110;
    p1->i32_000c = (uint32_t)p1 + 16;
    p1->u64_0010 = w2 << 32 | 0x2000000full;
    p1->i32_0018 = 16777473;
    p1->i32_001c = 1812857816;
    setLight((uint32_t)p1 + 96, (uint32_t)p1 + 32, fr);
    iosUnitMatrix((uint32_t)p1 + 160);
    p1->f32_00e0 = 0.0f;
    p1->f32_00e4 = 0.0f;
    p1->f32_00e8 = 0.0f;
    p1->f32_00ec = 1.0f;
    p1->f32_00f0 = 0.0f;
    p1->f32_00f4 = 0.0f;
    p1->f32_00f8 = 0.0f;
    p1->f32_00fc = 1.0f;
    n3 = getSpecularity();
    x1 = at<float>(n3);
    p1->f32_00e4 = x1;
    p1->f32_00e8 = x1;
    p1->i32_010c = 0;
    p1->f32_00ec = 1.0f;
    p1->i32_0100 = 335544328;
    p1->i32_0104 = 0;
    p1->i32_0108 = 0;
    w3 = (uint64_t)p1->u32_0220;
    p1->i32_0128 = 16777473;
    p1->i32_012c = 1812857816;
    p1->u64_0120 = w3 << 32 | 0x2000000full;
    setLight((uint32_t)p1 + 368, (uint32_t)p1 + 304, fr);
    w4 = vu.hget(2);
    iosUnitMatrix((uint32_t)p1 + 432);
    p1->f32_01f0 = 0.0f;
    p1->f32_01f4 = 0.0f;
    p1->f32_01f8 = 0.0f;
    p1->f32_01fc = 1.0f;
    p1->f32_0200 = 0.0f;
    p1->f32_0204 = 0.0f;
    p1->f32_0208 = 0.0f;
    p1->f32_020c = 1.0f;
    n4 = getSpecularity();
    x2 = at<float>(n4);
    p1->f32_01fc = 1.0f;
    p1->f32_01f4 = x2;
    p1->i32_0210 = 335544328;
    p1->i32_021c = 0;
    p1->f32_01f8 = x2;
    p1->i32_0214 = 0;
    p1->i32_0218 = 0;
    p1->u64_0260 = p1->u64_0260 & 0xfffffffffffffffdull & 0xfffffffffffffffbull & 0xfffffffffffffff7ull;
    if (p2->i32_0054 != 0)
    {
        n5 = 0;
        n6 = 0;
        for (;;)
        {
            w5 = p1->u64_0260;
            p4 = p2->i32_0050 + n6;
            w6 = w5 & 0xfffffffffffffffdull | sx64(((uint8_t)(uint32_t)(w5 >> 1) | (uint8_t)(uint32_t)(at<uint64_t>(p4 + 24) >> 4)) & 1 & 1) << 1;
            p1->u64_0260 = w6;
            p1->u64_0260 = w6 & 0xfffffffffffffffbull | sx64(((uint8_t)(uint32_t)(w6 >> 2) | (uint8_t)(uint32_t)(at<uint64_t>(p4 + 24) >> 12)) & 1 & 1) << 2;
            if (!((uint32_t)(n5 + 1) < (uint32_t)p2->i32_0054))
                break;
            n5 += 1;
            n6 += 288;
        }
    }
    p1->i32_0258 = 0;
    if (p2->i32_0054 != 0)
    {
        n7 = 0;
        n8 = 0;
        for (;;)
        {
            p5 = p2->i32_0050 + n7;
            n9 = 0;
            for (;;)
            {
                vu.hset(2, w4);
                n10 = modelGetDlLayer(p2, p5, n9);
                n11 = p1->i32_0258 | 1 << (n10 & 0x1fu);
                p1->i32_0258 = n11;
                if (n9 + 1 >= 2)
                    break;
                n9 += 1;
            }
            w7 = at<uint64_t>(p5 + 24);
            if (((uint64_t)((int64_t)(w7 << 7) >> 32) & 1ull) != 0ull)
                n12 = n11 | 0x4000u;
            else
            {
                if ((w7 & 0x2200ull) != 0x2200ull)
                {
                    n13 = p2->i32_0054;
                    goto L_1096e64;
                }
                n12 = n11 | 0x8200u;
            }
            p1->i32_0258 = n12;
            n13 = p2->i32_0054;
L_1096e64:;
            if ((uint32_t)(n8 + 1) >= n13)
                break;
            n7 += 288;
            n8 += 1;
        }
    }
    w8 = p1->u64_0260;
    p1->i8_0254 = n2;
    p1->u64_0250 = p1->u64_0250 & 0xfffff8ffffffffffull | 0x20000000000ull;
    p1->f32_0250 = 1.0f;
    p1->i32_0244 = 0;
    p1->i32_0248 = 0;
    p1->i32_024c = 0;
    p1->u64_0260 = w8 & 0xffffffffffffffefull & 0xffffffffffffffdfull & 0xffffffffffffffbfull & 0xffffffffffffff7full & 0xfffffffffffffeffull & 0xfffffffffffffdffull & 0xfffffffffffffbffull;
    n14 = 2;
    n15 = (uint32_t)p1 + 568;
    for (;;)
    {
        at<int32_t>(n15) = 0;
        if (n14 - 1 < 0)
            break;
        n14 -= 1;
        n15 -= 4;
    }
    q1 = p2->q_0020;
    p1->q_0270 = q1;
    vu.hset(2, q1.hi);
}

// modelReInitialize (0x1096f60)
int32_t modelReInitialize(gptr<S3162> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const gptr<S3164> p2 = p1->p_0014;
    const int32_t n1 = p2->i32_0000;
    if (p1->i32_0054 != 0)
    {
        int32_t n2 = 0;
        uint32_t n3 = p1->i32_0050;
        uint32_t n4 = 0;
        for (;;)
        {
            const uint32_t p3 = n3 + n4;
            const uint32_t p4 = p2->i32_0004 + (n2 << 6);
            at<uint64_t>(p4) = sx64(p3 + 96) << 32 | 0x50000000ull;
            const uint64_t w1 = at<uint64_t>(p3 + 24);
            uint32_t n5{};
            if (((uint64_t)((int64_t)(w1 << 7) >> 32) & 1ull) != 0ull || (w1 & 0x2200ull) == 0x2200ull)
            {
                at<uint64_t>(p4 + 32) = sx64(p3 + 192) << 32 | 0x50000000ull;
                n5 = p1->i32_0054;
            }
            else
                n5 = p1->i32_0054;
            if ((uint32_t)(n2 + 1) >= n5)
                break;
            n2 += 1;
            n3 = p1->i32_0050;
            n4 += 288;
        }
    }
    const gptr<S9564> p5 = p1->p_0060;
    if (p1->i32_0064 != 0)
    {
        uint32_t p6 = p5;
        int32_t n6 = 0;
        uint32_t p7 = n1;
        for (;;)
        {
            const int32_t n7 = p1->i32_0050 + at<int32_t>(p6 + 8) * 288;
            at<uint64_t>(p7) = sx64(n7 + 96) << 32 | 0x50000000ull;
            at<uint64_t>(p7 + 16) = (uint64_t)((uint32_t)at<int32_t>(p6) >> 4 | 0x30000000u) | (uint64_t)at<uint32_t>(p6 + 16) << 32;
            const uint32_t n8 = manager_sub_010965D0(p1, n7, fr);
            at<int32_t>(p7 + 24) = n8 | 0x14000000u;
            at<int32_t>(p6 + 28) = p7;
            if (!((uint32_t)(n6 + 1) < (uint32_t)p1->i32_0064))
                break;
            p6 += 32;
            n6 += 1;
            p7 += 48;
        }
    }
    if (p1->i32_0044 == 0)
        return 1;
    int32_t n9 = 0;
    uint32_t n10 = p1->i32_0040;
    for (;;)
    {
        const uint32_t p8 = (n9 << 5) + n10;
        at<int32_t>(p8 + 16) = at<int32_t>(at<int32_t>(at<int32_t>(p8 + 16) + 12) + 40);
        if (!((uint32_t)(n9 + 1) < (uint32_t)p1->i32_0044))
            return 1;
        n9 += 1;
        n10 = p1->i32_0040;
    }
}

// manager_sub_01097F88 (0x1097f88)
uint64_t manager_sub_01097F88(gptr<S3176> p1, gptr<S3177> p2, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 160;
    gptr<S9568> p3{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x108{}, x109{}, x110{}, x111{}, x107{}, x112{}, x113{};
    uint64_t w3{}, w4{}, w5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    p3 = p1->p_000c;
    slot::iosCopyMatrix(fr, n1, xd, nd, 0x1097fd4u);
    w3 = p1->u64_0018;
    w4 = (uint64_t)((int64_t)(w3 << 29) >> 32) & 7ull;
    if (w4 >= 7ull)
        x2 = -1.0f;
    else
    {
        switch ((uint32_t)w4)
        {
        case 0:
        {
            w5 = sx64((uint32_t)w4 << 2);
            goto L_1098424;
        }
        case 1:
        {
            x2 = p2->f32_0234;
            goto L_10982f0;
        }
        case 2:
        {
            q1 = p1->q_0020;
            at<q128>(fr + 64) = q1;
            at<float>(fr + 76) = 1.0f;
            x3 = fin(at<float>(fr + 64));
            x4 = fin(at<float>(fr + 68));
            x5 = fin(at<float>(fr + 72));
            x6 = fin(at<float>(fr + 76));
            x7 = at<float>(fr + 4);
            x8 = at<float>(fr + 8);
            x9 = at<float>(fr + 12);
            x10 = at<float>(fr + 20);
            x11 = at<float>(fr + 24);
            x12 = at<float>(fr + 28);
            x13 = at<float>(fr + 36);
            x14 = at<float>(fr + 40);
            x15 = at<float>(fr + 44);
            x16 = at<float>(fr + 52);
            x17 = at<float>(fr + 56);
            x18 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x3), vumul(fin(at<float>(fr + 16)), x4)), vumul(fin(at<float>(fr + 32)), x5)), vumul(fin(at<float>(fr + 48)), x6));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
            vu.hset(2, q1.hi);
            p4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098058u);
            x19 = at<float>(fr + 68);
            x20 = at<float>(fr + 72);
            x21 = at<float>(fr + 76);
            x22 = at<float>(p4 + 324);
            x23 = at<float>(p4 + 328);
            at<float>(fr + 64) = vusub(fin(at<float>(fr + 64)), fin(at<float>(p4 + 320)));
            at<float>(fr + 68) = vusub(fin(x19), fin(x22));
            at<float>(fr + 72) = vusub(fin(x20), fin(x23));
            at<float>(fr + 76) = x21;
            at<int32_t>(fr + 68) = 0;
            x24 = fin(at<float>(fr + 64));
            x25 = fin(at<float>(fr + 68));
            x26 = fin(at<float>(fr + 72));
            w3 = p1->u64_0018;
            w1 = q1.hi;
            x2 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
            goto L_10982f0;
        }
        case 3:
        {
            q2 = p1->q_0020;
            at<q128>(fr + 64) = q2;
            at<float>(fr + 76) = 1.0f;
            x27 = fin(at<float>(fr + 64));
            x28 = fin(at<float>(fr + 68));
            x29 = fin(at<float>(fr + 72));
            x30 = fin(at<float>(fr + 76));
            x31 = at<float>(fr + 4);
            x32 = at<float>(fr + 8);
            x33 = at<float>(fr + 12);
            x34 = at<float>(fr + 20);
            x35 = at<float>(fr + 24);
            x36 = at<float>(fr + 28);
            x37 = at<float>(fr + 36);
            x38 = at<float>(fr + 40);
            x39 = at<float>(fr + 44);
            x40 = at<float>(fr + 52);
            x41 = at<float>(fr + 56);
            x42 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x27), vumul(fin(at<float>(fr + 16)), x28)), vumul(fin(at<float>(fr + 32)), x29)), vumul(fin(at<float>(fr + 48)), x30));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x34), x28)), vumul(fin(x37), x29)), vumul(fin(x40), x30));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x35), x28)), vumul(fin(x38), x29)), vumul(fin(x41), x30));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x36), x28)), vumul(fin(x39), x29)), vumul(fin(x42), x30));
            vu.hset(2, q2.hi);
            p5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10980e8u);
            x43 = vusub(fin(at<float>(fr + 64)), fin(at<float>(p5 + 320)));
            x44 = vusub(fin(at<float>(fr + 68)), fin(at<float>(p5 + 324)));
            x45 = vusub(fin(at<float>(fr + 72)), fin(at<float>(p5 + 328)));
            w3 = p1->u64_0018;
            w1 = q2.hi;
            x2 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45))));
            goto L_10982f0;
        }
        case 4:
        {
            q3 = p1->q_0020;
            at<q128>(fr + 64) = q3;
            at<float>(fr + 76) = 1.0f;
            x46 = fin(at<float>(fr + 64));
            x47 = fin(at<float>(fr + 68));
            x48 = fin(at<float>(fr + 72));
            x49 = fin(at<float>(fr + 76));
            x50 = at<float>(fr + 4);
            x51 = at<float>(fr + 8);
            x52 = at<float>(fr + 12);
            x53 = at<float>(fr + 20);
            x54 = at<float>(fr + 24);
            x55 = at<float>(fr + 28);
            x56 = at<float>(fr + 36);
            x57 = at<float>(fr + 40);
            x58 = at<float>(fr + 44);
            x59 = at<float>(fr + 52);
            x60 = at<float>(fr + 56);
            x61 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x46), vumul(fin(at<float>(fr + 16)), x47)), vumul(fin(at<float>(fr + 32)), x48)), vumul(fin(at<float>(fr + 48)), x49));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x50), x46), vumul(fin(x53), x47)), vumul(fin(x56), x48)), vumul(fin(x59), x49));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x51), x46), vumul(fin(x54), x47)), vumul(fin(x57), x48)), vumul(fin(x60), x49));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x52), x46), vumul(fin(x55), x47)), vumul(fin(x58), x48)), vumul(fin(x61), x49));
            vu.hset(3, q3.hi);
            p6 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098168u);
            if (psub(fin(at<float>(fr + 64)), fin(at<float>(p6 + 320))) < 0.0f)
            {
                p7 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10981a8u);
                x62 = at<float>(fr + 64);
                x63 = at<float>(p7 + 320);
                w3 = p1->u64_0018;
                w2 = q3.hi;
                goto L_10982c8;
            }
            p8 = slot::iosgluGetCameraContext(fr, xd, nd, 0x109818cu);
            x64 = at<float>(fr + 64);
            x65 = at<float>(p8 + 320);
            w3 = p1->u64_0018;
            w2 = q3.hi;
            goto L_10982ec;
        }
        case 5:
        {
            q4 = p1->q_0020;
            at<q128>(fr + 64) = q4;
            at<float>(fr + 76) = 1.0f;
            x66 = fin(at<float>(fr + 64));
            x67 = fin(at<float>(fr + 68));
            x68 = fin(at<float>(fr + 72));
            x69 = fin(at<float>(fr + 76));
            x70 = at<float>(fr + 4);
            x71 = at<float>(fr + 8);
            x72 = at<float>(fr + 12);
            x73 = at<float>(fr + 20);
            x74 = at<float>(fr + 24);
            x75 = at<float>(fr + 28);
            x76 = at<float>(fr + 36);
            x77 = at<float>(fr + 40);
            x78 = at<float>(fr + 44);
            x79 = at<float>(fr + 52);
            x80 = at<float>(fr + 56);
            x81 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x66), vumul(fin(at<float>(fr + 16)), x67)), vumul(fin(at<float>(fr + 32)), x68)), vumul(fin(at<float>(fr + 48)), x69));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
            vu.hset(3, q4.hi);
            p9 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098200u);
            if (psub(fin(at<float>(fr + 68)), fin(at<float>(p9 + 324))) < 0.0f)
            {
                p10 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098240u);
                x62 = at<float>(fr + 68);
                x63 = at<float>(p10 + 324);
                w3 = p1->u64_0018;
                w2 = q4.hi;
                goto L_10982c8;
            }
            p11 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098224u);
            x64 = at<float>(fr + 68);
            x65 = at<float>(p11 + 324);
            w3 = p1->u64_0018;
            w2 = q4.hi;
            goto L_10982ec;
        }
        case 6:
        {
            q5 = p1->q_0020;
            at<q128>(fr + 64) = q5;
            at<float>(fr + 76) = 1.0f;
            x82 = fin(at<float>(fr + 64));
            x83 = fin(at<float>(fr + 68));
            x84 = fin(at<float>(fr + 72));
            x85 = fin(at<float>(fr + 76));
            x86 = at<float>(fr + 4);
            x87 = at<float>(fr + 8);
            x88 = at<float>(fr + 12);
            x89 = at<float>(fr + 20);
            x90 = at<float>(fr + 24);
            x91 = at<float>(fr + 28);
            x92 = at<float>(fr + 36);
            x93 = at<float>(fr + 40);
            x94 = at<float>(fr + 44);
            x95 = at<float>(fr + 52);
            x96 = at<float>(fr + 56);
            x97 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x82), vumul(fin(at<float>(fr + 16)), x83)), vumul(fin(at<float>(fr + 32)), x84)), vumul(fin(at<float>(fr + 48)), x85));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x86), x82), vumul(fin(x89), x83)), vumul(fin(x92), x84)), vumul(fin(x95), x85));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x87), x82), vumul(fin(x90), x83)), vumul(fin(x93), x84)), vumul(fin(x96), x85));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x88), x82), vumul(fin(x91), x83)), vumul(fin(x94), x84)), vumul(fin(x97), x85));
            vu.hset(3, q5.hi);
            p12 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098298u);
            if (psub(fin(at<float>(fr + 72)), fin(at<float>(p12 + 328))) >= 0.0f)
            {
                p13 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10982e0u);
                x64 = at<float>(fr + 72);
                x65 = at<float>(p13 + 328);
                w3 = p1->u64_0018;
                w2 = q5.hi;
                goto L_10982ec;
            }
            p14 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10982bcu);
            x62 = at<float>(fr + 72);
            x63 = at<float>(p14 + 328);
            w3 = p1->u64_0018;
            w2 = q5.hi;
            goto L_10982c8;
        }
        default: __builtin_unreachable();
        }
L_10982ec:;
        x2 = psub(fin(x64), fin(x65));
        goto L_10982f0;
L_10982c8:;
        x2 = -psub(fin(x62), fin(x63));
    }
L_10982f0:;
    x98 = fin(x2);
    w5 = (uint64_t)((int64_t)(w3 << 26) >> 32) & 1ull;
    if (w5 != 0ull)
    {
        vu.hset(2, w1);
        vu.hset(3, w2);
        lib::memset(fr + 80, 0, 16);
        w2 = vu.hget(3);
        at<float>(fr + 88) = -1.0f;
        slot::iosApplyRotMatrix(fr + 80, n1, fr + 80, xd, nd, 0x1098330u);
        p15 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098338u);
        x99 = vuadd(0.0f, 1.0f);
        x100 = vumul(fin(at<float>(fr + 84)), fin(at<float>(p15 + 340)));
        x101 = vumul(fin(at<float>(fr + 88)), fin(at<float>(p15 + 344)));
        w5 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(at<float>(p15 + 336)))), vumul(x99, x100)), vumul(x99, x101))) | sx64(asint(x100)) << 32;
        w1 = (uint64_t)(uint32_t)asint(x101) | sx64(asint(at<float>(p15 + 348))) << 32;
        if (fin(asfloat((uint32_t)w5)) < 0.0f)
        {
            x1 = -3.0f;
            goto L_109842c;
        }
    }
    x102 = p3->f32_0000;
    x103 = fin(x102);
    if (x98 >= x103)
    {
        x104 = p3->f32_0008;
        x105 = fin(x104);
        if (x98 >= x105)
        {
            x102 = p3->f32_0010;
            x106 = fin(x102);
            if (x98 < x106)
            {
                x108 = p3->f32_0014;
                x109 = p3->f32_000c;
                x110 = psub(x98, x105);
                x111 = psub(x106, x105);
                goto L_10983ec;
            }
            x104 = p3->f32_0018;
            if (x98 >= fin(x104))
            {
                x107 = p3->f32_001c;
                goto L_1098404;
            }
            x108 = p3->f32_001c;
            x109 = p3->f32_0014;
            x110 = psub(x98, x106);
        }
        else
        {
            x108 = p3->f32_000c;
            x109 = p3->f32_0004;
            x110 = psub(x98, x103);
        }
        x111 = psub(fin(x104), fin(x102));
L_10983ec:;
        x112 = fin(x109);
        x107 = padd(x112, fdiv(psub(fin(x108), x112) * x110, x111));
    }
    else
        x107 = p3->f32_0004;
L_1098404:;
    x113 = psub(1.0f, fin(x107));
    p2->f32_0248 = x113;
    if (x113 == 1.0f)
    {
        x1 = -3.0f;
        goto L_1098428;
    }
L_1098424:;
L_1098428:;
L_109842c:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return w5;
}

// manager_sub_01098CC0 (0x1098cc0)
int32_t manager_sub_01098CC0(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(2ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1098cd0u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098cd8u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098ce0u);
    slot::iosDlPushLayer(3ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098ce8u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098cf0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098cf8u);
    slot::iosDlPushLayer(5ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d00u);
    slot::transMicroCode(5, fr, xd, nd, 0x1098d08u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d10u);
    slot::iosDlPushLayer(6ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d18u);
    slot::transMicroCode(5, fr, xd, nd, 0x1098d20u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d28u);
    slot::iosDlPushLayer(0xaull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d30u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d38u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d40u);
    slot::iosDlPushLayer(8ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d48u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d50u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d58u);
    slot::iosDlPushLayer(0x12ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d60u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d68u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d70u);
    slot::iosDlPushLayer(1ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d78u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d80u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d88u);
    slot::iosDlPushLayer(9ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d90u);
    slot::transMicroCode(2, fr, xd, nd, 0x1098d98u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098da0u);
    slot::iosDlPushLayer(0x11ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098da8u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098db0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098db8u);
    slot::iosDlPushLayer(0xcull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098dc0u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098dc8u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098dd0u);
    slot::iosDlPushLayer(0xdull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098dd8u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098de0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098de8u);
    slot::iosDlPushLayer(0xfull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098df0u);
    slot::transMicroCode(1, fr, xd, nd, 0x1098df8u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098e00u);
    slot::iosDlPushLayer(0xeull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098e08u);
    slot::transMicroCode(1, fr, xd, nd, 0x1098e10u);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// modelResetLayer (0x10993e0)
uint64_t modelResetLayer(int32_t n1)
{
    const uint32_t p1 = (n1 << 2) + g::i32_0118bfcc;
    const int32_t n2 = at<int32_t>(p1);
    if (n2 == 0)
        return sx64(p1);
    return iosDlChainTail(n1, sx64(n2));
}

// modelSetMatrixTransTag (0x1099438)
void modelSetMatrixTransTag(gptr<S3188> p1, uint64_t w1, int32_t n1)
{
    const int32_t n2 = (int64_t)w1 >= (int64_t)0x40ull ? (uint32_t)63 : (uint32_t)w1;
    const int32_t n3 = ((int32_t)(uint32_t)w1 >> 6) + 1;
    uint64_t w2{};
    uint32_t n4{}, n5{};
    if (n1 == 0)
    {
        w2 = sx64(n3) + (w1 << 2);
        n4 = n2 << 18;
        n5 = 1811972096;
    }
    else
    {
        w2 = sx64(n3) + (w1 << 2);
        n4 = n2 << 18;
        n5 = 1811939328;
    }
    p1->i32_000c = n4 | n5;
    p1->u64_0000 = w2 | 0x60000000ull;
    p1->i32_0008 = 16777473;
    const int32_t n6 = (uint32_t)p1 + (n2 << 6) + 16;
    uint32_t p2{};
    if (1 >= n3)
        p2 = n6;
    else
    {
        int32_t n7 = (uint32_t)w1 - n2;
        uint32_t n8 = 252;
        uint32_t p3 = n6;
        int32_t n9 = n3 - 1;
        for (;;)
        {
            const int32_t n10 = n7 >= 64 ? 63 : n7;
            if (n1 == 0)
                at<int32_t>(p3 + 12) = n10 << 18 | 0x6c008000u;
            else
                at<int32_t>(p3 + 12) = n8 | n10 << 18 | 0x6c000000u;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 4) = 0;
            at<int32_t>(p3) = 0;
            const int32_t n11 = p3 + (n10 << 6) + 16;
            if (n9 - 1 == 0)
            {
                p2 = n11;
                break;
            }
            n7 -= n10;
            n8 += 252;
            p3 = n11;
            n9 -= 1;
        }
    }
    at<int32_t>(p2 + 12) = 0;
    at<int32_t>(p2) = 0;
    at<int32_t>(p2 + 4) = 335544326;
    at<int32_t>(p2 + 8) = 0;
}

// modelInit (0x1099980)
void modelInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_0118bfd0 = n1;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, n1 << 2, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x10999c0u);
    const int32_t n8 = g::i32_0118bfd0;
    g::i32_0118bfc8 = n7;
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8 << 2, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10999e0u);
    g::i32_0118bfcc = n9;
}

// ptclDisplayListGet (0x109a1a8)
int32_t ptclDisplayListGet(int32_t n1)
{
    const int32_t n2 = iosGetPacketPtrPath1();
    const uint32_t n3 = iosDlGetEndAdrs();
    return n3 < (uint32_t)(n2 + n1 * 48) ? 0 : n2;
}

// ptclmanBegin (0x109a1f8)
void ptclmanBegin()
{
    const int32_t n1 = iosGetPacketPtrPath1();
    g::i32_01215be8 = n1;
    g::i32_01215bec = 0;
}

// ptclmanFrameInit (0x109a410)
void ptclmanFrameInit(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x109a42cu);
    const int32_t n1 = g::i32_0118bff0 ^ 1;
    g::i32_0118bff0 = n1;
    const int32_t n2 = n1 * 288 + 18963456;
    g::i32_0118bff4 = n2;
    slot::iosCopyMatrix(n2, p1 + 416, xd, nd, 0x109a46cu);
    slot::iosCopyMatrix(g::i32_0118bff4 + 64, p1 + 1184, xd, nd, 0x109a47cu);
    slot::iosCopyMatrix(g::i32_0118bff4 + 128, p1 + 1632, xd, nd, 0x109a48cu);
    slot::iosCopyMatrix(g::i32_0118bff4 + 192, p1 + 1440, xd, nd, 0x109a49cu);
    at<q128>(g::i32_0118bff4 + 256) = at<q128>(p1 + 320);
    q128 q1 = at<q128>(p1 + 336);
    at<q128>(g::i32_0118bff4 + 272) = q1;
    vu.hset(2, q1.hi);
}

// meshCreate (0x109a570)
uint32_t meshCreate(int32_t n1, uint64_t w1, uint64_t w2, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    at<int32_t>(fr) = n3;
    const int32_t n6 = (((uint32_t)w2 << 6) + 16) * (uint32_t)w1 + 176;
    at<int32_t>(fr + 8) = (uint32_t)w2 << 18;
    at<int32_t>(fr + 4) = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 35, 144, (n6 << 1) + 102, g::a_0109acf8, 16, n4, n5, fr, xd, nd, 0x109a5f4u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_0109ad00);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
    tick(8);
    iosSPrintf(p2 + 48, g::a_01192028, w1, w2, sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
    const int32_t n7 = at<int32_t>(p1);
    at<int32_t>(p2 + 24) = (uint32_t)w2 << 1;
    at<int32_t>(p2 + 8) = (uint32_t)w1;
    at<int32_t>(p2 + 12) = (uint32_t)w2;
    at<int32_t>(p2 + 20) = (n6 >> 4) - 1;
    at<int32_t>(p2 + 16) = 0;
    const int32_t n8 = slot::iosMallocAlign(n7, n6, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x109a668u);
    at<int32_t>(p2) = n8;
    const int32_t n9 = slot::iosMallocAlign(n7, n6, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x109a67cu);
    at<int32_t>(p2 + 4) = n9;
    const int32_t n10 = at<int32_t>(fr + 8) | 0x6c008005u;
    uint32_t n11 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = at<int32_t>((at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32) + n11);
        at<uint64_t>(p3) = sx64(at<int32_t>(p2 + 20) | 0x60000000u);
        at<int32_t>(p3 + 8) = 285212672;
        at<int32_t>(p3 + 12) = 16777473;
        at<int32_t>(p3 + 16) = 50331648;
        at<int32_t>(p3 + 20) = 33554854;
        at<int32_t>(p3 + 28) = 1812005792;
        at<int32_t>(p3 + 24) = 0;
        uint64_t w3{};
        int32_t n12{};
        if (n2 == 0)
        {
            w3 = 0x2036c00000008000ull;
            n12 = 65;
        }
        else
        {
            w3 = 0x303ec00000008000ull;
            n12 = 1042;
        }
        at<uint64_t>(p3 + 32) = w3;
        at<uint64_t>(p3 + 40) = sx64(n12);
        at<int32_t>(p3 + 56) = 268435456;
        at<int32_t>(p3 + 60) = 1812234240;
        at<int32_t>(p3 + 48) = 0;
        at<int32_t>(p3 + 52) = 0;
        tick(8);
        iosUnitMatrix(p3 + 64);
        at<int32_t>(p3 + 128) = 335544326;
        at<int32_t>(p3 + 140) = 1812004864;
        at<int32_t>(p3 + 132) = 0;
        at<int32_t>(p3 + 136) = 268435456;
        uint32_t n13{};
        int32_t n14{};
        uint64_t w4{}, w5{};
        if (n2 == 0)
        {
            n13 = at<int32_t>(p2 + 24);
            n14 = 65;
            w4 = 0x36000000000000ull;
            w5 = 0x2000400000000000ull;
        }
        else
        {
            n13 = at<int32_t>(p2 + 24);
            n14 = 1042;
            w4 = 0x3e000000000000ull;
            w5 = 0x3000400000000000ull;
        }
        at<uint64_t>(p3 + 152) = sx64(n14);
        at<uint64_t>(p3 + 144) = sx64(n13 | 0x8000u) | w4 | w5;
        at<int32_t>(p3 + 164) = 33554854;
        at<int32_t>(p3 + 160) = 50331648;
        at<int32_t>(p3 + 168) = 16778248;
        const int32_t n15 = at<int32_t>(fr);
        at<int32_t>(p3 + 172) = n10;
        const uint32_t p4 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p4 + n11) + (at<int32_t>(p4 + 12) << 6) + 176) = (n15 << 1 | n2) << 1 | 0x14000010u;
        const uint32_t p5 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p5 + n11) + (at<int32_t>(p5 + 12) << 6) + 180) = 0;
        const uint32_t p6 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p6 + n11) + (at<int32_t>(p6 + 12) << 6) + 184) = 268435456;
        const uint32_t p7 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
        at<int32_t>(at<int32_t>(p7 + n11) + (at<int32_t>(p7 + 12) << 6) + 188) = n10;
        if (1 < (int32_t)((uint32_t)w1 - 1))
        {
            const int32_t n16 = at<int32_t>(fr + 8) | 0x6c008005u;
            int32_t n17 = 1;
            for (;;)
            {
                tick(32);
                const uint32_t p8 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
                const int32_t n18 = at<int32_t>(p8 + 12) << 6;
                const uint32_t p9 = at<int32_t>(p8 + n11) + n18 + n17 * (n18 + 16);
                at<int32_t>(p9 + 188) = n16;
                at<int32_t>(p9 + 176) = 385875968;
                at<int32_t>(p9 + 180) = 0;
                at<int32_t>(p9 + 184) = 268435456;
                if (n17 + 1 >= (int32_t)((uint32_t)w1 - 1))
                    break;
                n17 += 1;
            }
        }
        const int32_t n19 = at<uint8_t>(p1 + 8);
        at<int32_t>(fr + 4) = at<int32_t>(fr + 4) + 1;
        const uint32_t p10 = n19 == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n20 = at<int32_t>(fr + 4);
        const int32_t n21 = at<int32_t>(p10 + 12) << 6;
        at<int32_t>(n21 + at<int32_t>(p10 + n11) + ((uint32_t)w1 - 1) * (n21 + 16) + 176) = 385875968;
        const uint32_t p11 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n22 = at<int32_t>(p11 + 12) << 6;
        at<int32_t>(n22 + at<int32_t>(p11 + n11) + ((uint32_t)w1 - 1) * (n22 + 16) + 180) = 0;
        const uint32_t p12 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n23 = at<int32_t>(p12 + 12) << 6;
        at<int32_t>(n23 + at<int32_t>(p12 + n11) + ((uint32_t)w1 - 1) * (n23 + 16) + 184) = 0;
        const uint32_t p13 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
        const int32_t n24 = at<int32_t>(p13 + 12) << 6;
        at<int32_t>(n24 + at<int32_t>(p13 + n11) + ((uint32_t)w1 - 1) * (n24 + 16) + 188) = 285212672;
        if (n20 >= 2)
            return p1;
        n11 += 4;
    }
}

// meshTransMatrix (0x109aa68)
uint64_t meshTransMatrix(int32_t n1)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(96);
    at<uint64_t>(p1) = 0x60000005ull;
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812234240;
    uint32_t nd{};
    float xd{};
    slot::iosCopyMatrix(p1 + 16, n1, xd, nd, 0x109aab8u);
    at<int32_t>(p1 + 84) = 0;
    at<int32_t>(p1 + 80) = 352321542;
    at<int32_t>(p1 + 88) = 0;
    at<int32_t>(p1 + 92) = 0;
    return slot::iosDlChainTailCurrent(sx64(p1), xd, nd, 0x0u);
}

// meshTransLightMatrix (0x109aae8)
uint64_t meshTransLightMatrix(int32_t n1, int32_t n2)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(160);
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812464600;
    at<uint64_t>(p1) = 0x60000009ull;
    uint32_t nd{};
    float xd{};
    slot::iosCopyMatrix(p1 + 16, n1, xd, nd, 0x109ab40u);
    slot::iosCopyMatrix(p1 + 80, n2, xd, nd, 0x109ab4cu);
    at<int32_t>(p1 + 148) = 0;
    at<int32_t>(p1 + 144) = 335544322;
    at<int32_t>(p1 + 152) = 0;
    at<int32_t>(p1 + 156) = 0;
    return slot::iosDlChainTailCurrent(sx64(p1), xd, nd, 0x0u);
}

// meshInstanceFree (0x109abe8)
int32_t meshInstanceFree(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n9 = slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

// meshCreateInstanceCopy (0x109ac00)
uint32_t meshCreateInstanceCopy(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 208, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x109ac20u);
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812234240;
    at<int32_t>(p1 + 192) = n2;
    at<uint64_t>(p1) = 0x60000005ull;
    tick(8);
    iosUnitMatrix(p1 + 16);
    at<int32_t>(p1 + 84) = 0;
    at<int32_t>(p1 + 88) = 0;
    at<int32_t>(p1 + 92) = 0;
    at<int32_t>(p1 + 80) = 352321542;
    uint32_t p2 = p1;
    uint32_t p3 = p1 + 96;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == p1 + 96)
            return p1;
        p2 += 32;
        p3 += 32;
    }
}

// meshObjectFree (0x109ace0)
float meshObjectFree(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float x9{};
    uint32_t nd{};
    slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    return x9;
}

// CreateMeshObj (0x109ad08)
int32_t CreateMeshObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::_isysCreateObj(n1, 35, 144, n2, g::a_0109acf8, 16, n3, n4, fr, xd, nd, 0x109ad30u);
    tick(8);
    isysSetObjImmediateDeleteFunc(n5, g::a_0109ad00);
    return n5;
}

// reflectionEnd (0x109be58)
int32_t reflectionEnd(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0xfull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x109be68u);
    texResetVRAMRequest(0);
    iosSetRootDC();
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// refractionBegin (0x109bea0)
void refractionBegin(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = getDrawScreenWidth();
    const uint32_t n2 = getDrawScreenHeight();
    g::f32_0118c054 = x1;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x13ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x109bee8u);
    gsRegBegin();
    const uint32_t n3 = getFrameBufferSizeFBP();
    slot::gsReg(0x4cull, sx64(n3 | 0x40000u), xd, nd, 0x109bf08u);
    slot::gsReg(0x18ull, 0x780000007800ull, xd, nd, 0x109bf1cu);
    slot::gsReg(0x40ull, 0xff000000ff0000ull, xd, nd, 0x109bf34u);
    slot::gsReg(0x4aull, 0ull, xd, nd, 0x109bf40u);
    slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x109bf54u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x109bf64u);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x109bf70u);
    slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x109bf7cu);
    const uint64_t w1 = g::u64_011920a8;
    at<uint64_t>(fr + 16) = g::u64_011920a0;
    at<uint64_t>(fr + 24) = w1;
    at<int32_t>(fr + 36) = 4;
    at<int32_t>(fr + 40) = n1 << 4;
    at<int32_t>(fr + 44) = n2 << 4;
    at<int32_t>(fr + 32) = 4;
    const uint32_t n4 = getDrawBufferAddressTBP();
    slot::gsReg(6ull, sx64(n4) | sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 14 | 0x664100000ull, xd, nd, 0x109bff8u);
    slot::spriteTexFast(-2048, -2048, 4096, 4096, 0xffffffull, fr + 32, fr + 16, 0, fr, xd, nd, 0x109c020u);
    slot::gsReg(0x47ull, 0x5000dull, xd, nd, 0x109c030u);
    const uint32_t n5 = getFrameBufferSizeTBP();
    slot::gsReg(6ull, sx64(n5 | 0x10000u) | 0x620100000ull, xd, nd, 0x109c054u);
    const uint32_t n6 = getDrawBufferAddressFBP();
    slot::gsReg(0x4cull, sx64(n6) | sx64(n1 >> 6 & 0x3fu) << 16, xd, nd, 0x109c074u);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n1 + ((uint32_t)n1 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n2 + (n2 >> 31)) >> 1) << 4) << 32, xd, nd, 0x109c0bcu);
    slot::gsReg(0x40ull, sx64(n1 - 1) << 16 | sx64(n2 - 1) << 48, xd, nd, 0x109c0c8u);
    slot::gsReg(8ull, 5ull, xd, nd, 0x109c0d4u);
    slot::gsRegEnd(fr, xd, nd, 0x109c0dcu);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109c0e4u);
}

// waterRefractionEnd (0x109d078)
void waterRefractionEnd(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(9ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x109d088u);
    gsRegBegin();
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x109d09cu);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x109d0a8u);
    slot::gsReg(0x47ull, 0x5078dull, xd, nd, 0x109d0b8u);
    slot::gsRegEnd(fr, xd, nd, 0x109d0c0u);
    iosSetRootDC();
    slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// shadowReset (0x109d158)
int32_t shadowReset(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    if (g::i32_0118c07c == 0)
        return 18415616;
    g::i32_0118c080 = 1;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(7ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x109d1a0u);
    texResetVRAMRequest(n1 * n2 + 65536 >> 6);
    const int32_t n4 = slot::iosDlGetWorkBufId(xd, nd, 0x109d1bcu);
    iosSetDC(sx64(at<int32_t>(g::i32_0118c08c + 28) + n4 * 400));
    gsRegBegin();
    const uint32_t n5 = 0 - n1;
    const uint32_t n6 = 0 - n2;
    at<int32_t>(fr + 8) = n1 << 4;
    at<int32_t>(fr + 12) = n2 << 4;
    at<int32_t>(fr) = ((int32_t)(n5 + (n5 >> 31)) >> 1) << 4;
    at<int32_t>(fr + 4) = ((int32_t)(n6 + (n6 >> 31)) >> 1) << 4;
    lib::memset(fr + 16, 0, 16);
    at<int32_t>(fr + 28) = 128;
    slot::gsReg(0x4aull, 0ull, xd, nd, 0x109d254u);
    slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x109d268u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x109d278u);
    slot::gsReg(0x42ull, 0x8000000064ull, xd, nd, 0x109d28cu);
    slot::gsReg(0x46ull, 1ull, xd, nd, 0x109d298u);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x109d2a4u);
    slot::spriteNoTexFast(at<int32_t>(fr), at<int32_t>(fr + 4), at<int32_t>(fr + 8), at<int32_t>(fr + 12), 0xffffffull, fr + 16, 0, fr, xd, nd, 0x109d2c8u);
    slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x109d2d8u);
    slot::gsReg(0x42ull, 0x8000000068ull, xd, nd, 0x109d2ecu);
    slot::gsReg(0x46ull, 0ull, xd, nd, 0x109d2f8u);
    slot::gsRegEnd(fr, xd, nd, 0x109d300u);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109d308u);
}

// shadowModelInit (0x109deb8)
void shadowModelInit(int32_t n1, gptr<S3244> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::iosMallocAlign(n1, 32, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x109dedcu);
    const int32_t n7 = p1->i32_0014;
    const uint64_t w1 = (uint64_t)p1->u32_0010;
    at<uint64_t>(p2 + 16) = 0x60000000ull;
    at<uint64_t>(p2) = sx64(n7 >> 4 | 0x30000000u) | w1 << 32;
    at<int32_t>(p2 + 8) = 0;
    at<int32_t>(p2 + 12) = 0;
    at<int32_t>(p2 + 24) = 0;
    at<int32_t>(p2 + 28) = 0;
    p1->f32_0018 = x1;
    p1->i32_001c = p2;
}

// shadowReInit (0x109df58)
void shadowReInit()
{
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    int32_t n3 = 1;
    int32_t n4 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::getFrameBufferSize(xd, nd, 0x109dfa0u);
        const int32_t n6 = getZBufferAddressFBP();
        iosSetDCParam(at<int32_t>(g::i32_0118c08c + 28) + n4, n5 + 81920 >> 11, n6, n1, n2);
        if (n3 - 1 < 0)
            return;
        n3 -= 1;
        n4 += 400;
    }
}

// shadowInit (0x109e000)
void shadowInit(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n1 = getDrawScreenWidth();
    tick(8);
    const int32_t n2 = getDrawScreenHeight();
    tick(8);
    const int32_t n3 = iosCreateDC(g::a_001e0c88, 2, 0, 0, fr);
    g::i32_0118c08c = n3;
    int32_t n4 = 1;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const int32_t n6 = slot::getFrameBufferSize(xd, nd, 0x109e060u);
        tick(8);
        const int32_t n7 = getZBufferAddressFBP();
        tick(8);
        iosSetDCParam(at<int32_t>(at<int32_t>(g::a_0118c08c) + 28) + n5, n6 + 81920 >> 11, n7, n1, n2);
        tick(8);
        iosSetDCClearParam(at<int32_t>(at<int32_t>(g::a_0118c08c) + 28) + n5, 0ull, 0, 0, 0, 128);
        if (n4 - 1 < 0)
            return;
        n4 -= 1;
        n5 += 400;
    }
}

// manager_sub_0109FB08 (0x109fb08)
int32_t manager_sub_0109FB08(uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 736;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n91{}, n92{}, n93{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n109{}, n110{}, n111{}, n112{}, n113{}, n114{}, n119{}, n120{}, n121{}, n122{}, n123{}, n124{}, n125{}, n126{}, n131{}, n132{}, n136{}, n137{}, n138{}, n139{}, n140{}, n141{}, n142{}, n146{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n29{}, n30{}, p5{}, p6{}, p7{}, p8{}, p9{}, n44{}, n45{}, n46{}, n47{}, n56{}, n57{}, n58{}, n59{}, n68{}, n69{}, n70{}, n71{}, n78{}, n79{}, n80{}, n87{}, n88{}, n89{}, n90{}, n94{}, n95{}, n96{}, n97{}, n115{}, n116{}, n117{}, n118{}, n127{}, n128{}, n129{}, n130{}, n133{}, n134{}, n135{}, n143{}, n144{}, n145{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{};
    at<int32_t>(fr + 176) = 0;
    n1 = getDrawBufferAddressFBP();
    at<int32_t>(fr + 180) = n1;
    n2 = getDrawBufferAddressTBP();
    at<int32_t>(fr + 188) = 9;
    at<int32_t>(fr + 192) = 9;
    at<int32_t>(fr + 184) = n2;
    n3 = getDrawScreenWidth();
    at<int32_t>(fr + 196) = n3;
    n4 = getDrawScreenHeight();
    at<int32_t>(fr + 200) = n4;
    at<int32_t>(fr + 204) = 0;
    n5 = slot::getFrameBufferSize(xd, nd, 0x109fb90u);
    at<int32_t>(fr + 208) = n5 >> 11;
    n6 = slot::getFrameBufferSize(xd, nd, 0x109fb9cu);
    at<int32_t>(fr + 220) = 9;
    at<int32_t>(fr + 216) = 9;
    at<int32_t>(fr + 212) = n6 >> 6;
    n7 = getDrawScreenWidth();
    at<int32_t>(fr + 224) = n7;
    n8 = getDrawScreenHeight();
    at<int32_t>(fr + 228) = n8;
    at<int32_t>(fr + 232) = 0;
    n9 = slot::getFrameBufferSize(xd, nd, 0x109fbc4u);
    n10 = getDrawScreenWidth();
    n11 = getDrawScreenHeight();
    at<int32_t>(fr + 236) = (n9 >> 11) + (n10 * n11 >> 11);
    n12 = slot::getFrameBufferSize(xd, nd, 0x109fbecu);
    n13 = getDrawScreenWidth();
    n14 = getDrawScreenHeight();
    at<int32_t>(fr + 256) = 256;
    at<int32_t>(fr + 252) = 256;
    at<int32_t>(fr + 248) = 8;
    at<int32_t>(fr + 244) = 8;
    at<int32_t>(fr + 240) = (n12 >> 6) + (n13 * n14 >> 6);
    at<int32_t>(fr + 260) = 0;
    n15 = slot::getFrameBufferSize(xd, nd, 0x109fc30u);
    n16 = getDrawScreenWidth();
    n17 = getDrawScreenHeight();
    at<int32_t>(fr + 264) = (n15 >> 11) + (n16 * n17 >> 11) + 32;
    n18 = slot::getFrameBufferSize(xd, nd, 0x109fc5cu);
    n19 = getDrawScreenWidth();
    n20 = getDrawScreenHeight();
    at<int32_t>(fr + 284) = 128;
    at<int32_t>(fr + 280) = 128;
    at<int32_t>(fr + 276) = 7;
    at<int32_t>(fr + 272) = 7;
    at<int32_t>(fr + 288) = 0;
    at<int32_t>(fr + 268) = (n18 >> 6) + (n19 * n20 >> 6) + 1024;
    n21 = slot::getFrameBufferSize(xd, nd, 0x109fca4u);
    n22 = getDrawScreenWidth();
    n23 = getDrawScreenHeight();
    at<int32_t>(fr + 292) = (n21 >> 11) + (n22 * n23 >> 11) + 40;
    n24 = slot::getFrameBufferSize(xd, nd, 0x109fcd0u);
    n25 = getDrawScreenWidth();
    n26 = getDrawScreenHeight();
    at<int32_t>(fr + 300) = 6;
    at<int32_t>(fr + 304) = 6;
    at<int32_t>(fr + 308) = 64;
    at<int32_t>(fr + 312) = 64;
    at<int32_t>(fr + 296) = (n24 >> 6) + (n25 * n26 >> 6) + 1280;
    at<int32_t>(fr + 332) = 6;
    at<int32_t>(fr + 340) = 64;
    at<int32_t>(fr + 316) = 0;
    at<int32_t>(fr + 328) = 6;
    at<int32_t>(fr + 336) = 64;
    at<int32_t>(fr + 320) = 510;
    at<int32_t>(fr + 324) = 16320;
    p1 = fr + 176;
    p2 = fr;
    for (;;)
    {
        w1 = at<uint64_t>(p1 + 8);
        w2 = at<uint64_t>(p1 + 16);
        w3 = at<uint64_t>(p1 + 24);
        at<uint64_t>(p2) = at<uint64_t>(p1);
        at<uint64_t>(p2 + 8) = w1;
        at<uint64_t>(p2 + 16) = w2;
        at<uint64_t>(p2 + 24) = w3;
        if (p1 + 32 == fr + 336)
            break;
        p1 += 32;
        p2 += 32;
    }
    at<un64>(p2 + 32) = at<un64>(p1 + 32);
    w4 = g::u64_011921b0;
    at<uint64_t>(fr + 184) = g::u64_011921b8;
    at<uint64_t>(fr + 176) = w4;
    n27 = getDrawScreenWidth();
    x1 = (float)n27;
    n28 = getDrawScreenHeight();
    x2 = fin(at<float>(fr + 176));
    x3 = (float)n28;
    x4 = fin(at<float>(fr + 180));
    at<float>(fr + 184) = fsqrt(1.0f - x2 * x2 - x4 * x4);
    p3 = fr + 176;
    x5 = at<float>(p3 + 4);
    x6 = at<float>(p3 + 8);
    x7 = at<float>(p3 + 12);
    at<float>(fr + 192) = vumul(fin(at<float>(p3)), 4e+04f);
    at<float>(fr + 196) = vumul(fin(x5), 4e+04f);
    at<float>(fr + 200) = vumul(fin(x6), 4e+04f);
    at<float>(fr + 204) = x7;
    p4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x109fe10u);
    x8 = fin(at<float>(fr + 192));
    x9 = fin(at<float>(fr + 196));
    x10 = fin(at<float>(fr + 200));
    x11 = at<float>(fr + 204);
    x12 = fin(x11);
    x13 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 1444)), x8), vumul(fin(at<float>(p4 + 1460)), x9)), vumul(fin(at<float>(p4 + 1476)), x10)), vumul(fin(at<float>(p4 + 1492)), x12));
    x14 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 1448)), x8), vumul(fin(at<float>(p4 + 1464)), x9)), vumul(fin(at<float>(p4 + 1480)), x10)), vumul(fin(at<float>(p4 + 1496)), x12));
    x15 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 1452)), x8), vumul(fin(at<float>(p4 + 1468)), x9)), vumul(fin(at<float>(p4 + 1484)), x10)), vumul(fin(at<float>(p4 + 1500)), x12));
    at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 1440)), x8), vumul(fin(at<float>(p4 + 1456)), x9)), vumul(fin(at<float>(p4 + 1472)), x10)), vumul(fin(at<float>(p4 + 1488)), x12));
    at<float>(fr + 212) = x13;
    at<float>(fr + 216) = x14;
    at<float>(fr + 220) = x15;
    x16 = fin(at<float>(fr + 220));
    x17 = at<float>(fr + 212);
    x18 = fdiv(fin(at<float>(fr + 208)), x16);
    at<float>(fr + 208) = x18;
    at<float>(fr + 212) = fdiv(fin(x17), x16);
    if (x18 >= 0.0f)
    {
        if (x18 >= 1.0699999f)
            goto L_10a1358;
        x19 = at<float>(fr + 212);
    }
    else
    {
        if (-1.0699999f >= x18)
            goto L_10a1358;
        x19 = at<float>(fr + 212);
    }
    x20 = fin(x19);
    if (x20 >= 0.0f)
    {
        if (x20 >= 1.0699999f)
            goto L_10a1358;
        x21 = at<float>(fr + 216);
    }
    else
    {
        if (-1.0699999f >= x20)
            goto L_10a1358;
        x21 = at<float>(fr + 216);
    }
    if (0.0f < fin(x21))
    {
        slot::iosDlPushLayer(0x14ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109ff10u);
        gsRegBegin();
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x109ff28u);
        slot::gsReg(0x4cull, sx64(at<int32_t>(fr + 32)) | sx64(at<int32_t>(fr + 48) >> 6 & 0x3fu) << 16 | sx64(at<int32_t>(fr + 28) & 0xfu) << 24, xd, nd, 0x109ff60u);
        n29 = at<int32_t>(fr + 52);
        n30 = at<int32_t>(fr + 48);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n30 + (n30 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n29 + (n29 >> 31)) >> 1) << 4) << 32, xd, nd, 0x109ffa4u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 48) - 1) << 16 | sx64(at<int32_t>(fr + 52) - 1) << 48, xd, nd, 0x109ffc8u);
        n31 = at<int32_t>(fr + 48);
        if (g::a_0118c0c0 != 0)
        {
            n32 = at<int32_t>(fr + 52);
            slot::spriteNoTexFast(0 - n31 << 3, 0 - n32 << 3, n31 << 4, n32 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0000u);
        }
        slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x10a0010u);
        slot::gsReg(0x42ull, 0x48ull, xd, nd, 0x10a001cu);
        p5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10a0024u);
        p6 = fr + 192;
        x22 = fin(at<float>(p6));
        x23 = fin(at<float>(p6 + 4));
        x24 = fin(at<float>(p6 + 8));
        x11 = at<float>(p6 + 12);
        x25 = fin(x11);
        x13 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 1636)), x22), vumul(fin(at<float>(p5 + 1652)), x23)), vumul(fin(at<float>(p5 + 1668)), x24)), vumul(fin(at<float>(p5 + 1684)), x25));
        x14 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 1640)), x22), vumul(fin(at<float>(p5 + 1656)), x23)), vumul(fin(at<float>(p5 + 1672)), x24)), vumul(fin(at<float>(p5 + 1688)), x25));
        x15 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 1644)), x22), vumul(fin(at<float>(p5 + 1660)), x23)), vumul(fin(at<float>(p5 + 1676)), x24)), vumul(fin(at<float>(p5 + 1692)), x25));
        p7 = fr + 192;
        at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 1632)), x22), vumul(fin(at<float>(p5 + 1648)), x23)), vumul(fin(at<float>(p5 + 1664)), x24)), vumul(fin(at<float>(p5 + 1680)), x25));
        at<float>(p7 + 4) = x13;
        at<float>(p7 + 8) = x14;
        at<float>(p7 + 12) = x15;
        x26 = fin(at<float>(fr + 204));
        x27 = at<float>(fr + 196);
        at<float>(fr + 192) = fdiv(fin(at<float>(fr + 192)), x26);
        at<float>(fr + 196) = fdiv(fin(x27), x26);
        n33 = 0;
        for (;;)
        {
            n34 = g::i32_0118c094;
            slot::iosFTOI4Vector(fr + 224, fr + 192, xd, nd, 0x10a00b0u);
            slot::gsReg(0ull, 0x4dull, xd, nd, 0x10a00bcu);
            n35 = g::i32_0118c148;
            if (n33 != 0)
            {
                slot::gsReg(1ull, sx64(at<int32_t>(g::a_0118c140)) | 0x3f80000000000000ull | (sx64(n35) << 16 | 0x8000000ull) | sx64(g::i32_0118c144) << 8, xd, nd, 0x10a012cu);
                n36 = at<int32_t>(fr + 228);
            }
            else
            {
                slot::gsReg(1ull, sx64(at<int32_t>(g::a_0118c140)) | 0x3f80000000000000ull | (sx64(n35) << 16 | 0x80000000ull) | sx64(g::i32_0118c144) << 8, xd, nd, 0x10a00f4u);
                n36 = at<int32_t>(fr + 228);
            }
            w5 = sx64(n34) << 32;
            x28 = (float)n33;
            slot::gsReg(4ull, sx64(at<int32_t>(fr + 224)) | (w5 | sx64(n36) << 16) | 0xff00000000000000ull, xd, nd, 0x10a0174u);
            slot::gsReg(1ull, 0x3f80000000000000ull, xd, nd, 0x10a018cu);
            n37 = 0;
            for (;;)
            {
                slot::iosGetSinCosf(fr + 208, (float)n37 * 3.1415925f * 0.0625f, xd, nd, 0x10a01c8u);
                x29 = (x28 + 0.25f) * 96.0f;
                p8 = fr + 208;
                x30 = at<float>(p8 + 4);
                x31 = at<float>(p8 + 8);
                x32 = at<float>(p8 + 12);
                p9 = fr + 208;
                at<float>(p9) = vumul(fin(at<float>(p8)), x29);
                at<float>(p9 + 4) = vumul(fin(x30), x29);
                at<float>(p9 + 8) = vumul(fin(x31), x29);
                at<float>(p9 + 12) = x32;
                x33 = at<float>(fr + 212);
                x34 = at<float>(fr + 196);
                at<float>(fr + 208) = fin(at<float>(fr + 192)) + fdiv(fin(at<float>(fr + 208)) * x1, 6.4e+02f);
                at<float>(fr + 212) = fin(x34) + fdiv(fin(x33) * x3, 4.8e+02f);
                slot::iosFTOI4Vector(fr + 224, fr + 208, xd, nd, 0x10a0238u);
                slot::gsReg(4ull, sx64(at<int32_t>(fr + 224)) | (w5 | sx64(at<int32_t>(fr + 228)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a0258u);
                if (n37 + 1 >= 33)
                    break;
                n37 += 1;
            }
            if (n33 + 1 >= 5)
                break;
            n33 += 1;
        }
        n38 = at<int32_t>(fr + 48);
        n39 = at<int32_t>(fr + 52);
        n40 = g::i32_0118b750;
        n41 = g::i32_0118b754;
        at<int32_t>(fr + 256) = n40;
        at<int32_t>(fr + 260) = n41;
        at<int32_t>(fr + 264) = n38 << 4;
        at<int32_t>(fr + 268) = n39 << 4;
        w6 = at<uint64_t>(fr + 264);
        n42 = at<int32_t>(fr + 80);
        at<uint64_t>(fr + 240) = at<uint64_t>(fr + 256);
        n43 = at<int32_t>(fr + 76);
        at<uint64_t>(fr + 248) = w6;
        n44 = at<int32_t>(fr + 56);
        at<int32_t>(fr + 284) = n42 << 4;
        at<int32_t>(fr + 272) = n40 - (n43 << 3);
        at<int32_t>(fr + 276) = n41 - (n42 << 3);
        at<int32_t>(fr + 280) = n43 << 4;
        n45 = at<int32_t>(fr + 60);
        w7 = at<uint64_t>(fr + 272);
        at<uint64_t>(fr + 264) = at<uint64_t>(fr + 280);
        at<uint64_t>(fr + 256) = w7;
        slot::gsReg(0x4cull, sx64(n45) | sx64(n43 >> 6 & 0x3fu) << 16 | sx64(n44 & 0xfu) << 24, xd, nd, 0x10a0334u);
        n46 = at<int32_t>(fr + 80);
        n47 = at<int32_t>(fr + 76);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n47 + (n47 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n46 + (n46 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0374u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 76) - 1) << 16 | sx64(at<int32_t>(fr + 80) - 1) << 48, xd, nd, 0x10a0398u);
        n48 = at<int32_t>(fr + 76);
        if (g::a_0118c0c0 != 0)
        {
            n49 = at<int32_t>(fr + 80);
            slot::spriteNoTexFast(0 - n48 << 3, 0 - n49 << 3, n48 << 4, n49 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a03d0u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 36)) | 0x400000000ull | (sx64(at<int32_t>(fr + 40)) << 26 | sx64(at<int32_t>(fr + 28)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 48)) >> 6) << 14 | sx64(at<int32_t>(fr + 44)) << 30), xd, nd, 0x10a041cu);
        slot::spriteTexFast(at<int32_t>(fr + 256), at<int32_t>(fr + 260), at<int32_t>(fr + 264), at<int32_t>(fr + 268), 0xffffffull, fr + 240, g::a_0118c0e0, 0, fr, xd, nd, 0x10a0444u);
        n50 = at<int32_t>(g::a_0118b750);
        n51 = g::i32_0118b754;
        n52 = at<int32_t>(fr + 76);
        n53 = at<int32_t>(fr + 80);
        at<int32_t>(fr + 304) = n50;
        at<int32_t>(fr + 308) = n51;
        at<int32_t>(fr + 312) = n52 << 4;
        at<int32_t>(fr + 316) = n53 << 4;
        w8 = at<uint64_t>(fr + 312);
        n54 = at<int32_t>(fr + 108);
        at<uint64_t>(fr + 288) = at<uint64_t>(fr + 304);
        n55 = at<int32_t>(fr + 104);
        at<uint64_t>(fr + 296) = w8;
        n56 = at<int32_t>(fr + 84);
        at<int32_t>(fr + 332) = n54 << 4;
        at<int32_t>(fr + 320) = n50 - (n55 << 3);
        at<int32_t>(fr + 324) = n51 - (n54 << 3);
        at<int32_t>(fr + 328) = n55 << 4;
        n57 = at<int32_t>(fr + 88);
        w9 = at<uint64_t>(fr + 320);
        at<uint64_t>(fr + 312) = at<uint64_t>(fr + 328);
        at<uint64_t>(fr + 304) = w9;
        slot::gsReg(0x4cull, sx64(n57) | sx64(n55 >> 6 & 0x3fu) << 16 | sx64(n56 & 0xfu) << 24, xd, nd, 0x10a04e8u);
        n58 = at<int32_t>(fr + 108);
        n59 = at<int32_t>(fr + 104);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n59 + (n59 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n58 + (n58 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0528u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 104) - 1) << 16 | sx64(at<int32_t>(fr + 108) - 1) << 48, xd, nd, 0x10a054cu);
        n60 = at<int32_t>(fr + 104);
        if (g::a_0118c0c0 != 0)
        {
            n61 = at<int32_t>(fr + 108);
            slot::spriteNoTexFast(0 - n60 << 3, 0 - n61 << 3, n60 << 4, n61 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0584u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 64)) | 0x400000000ull | (sx64(at<int32_t>(fr + 68)) << 26 | sx64(at<int32_t>(fr + 56)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 76)) >> 6) << 14 | sx64(at<int32_t>(fr + 72)) << 30), xd, nd, 0x10a05c8u);
        slot::spriteTexFast(at<int32_t>(fr + 304), at<int32_t>(fr + 308), at<int32_t>(fr + 312), at<int32_t>(fr + 316), 0xffffffull, fr + 288, g::a_0118c0e0, 0, fr, xd, nd, 0x10a05f0u);
        n62 = at<int32_t>(g::a_0118b750);
        n63 = g::i32_0118b754;
        n64 = at<int32_t>(fr + 104);
        n65 = at<int32_t>(fr + 108);
        at<int32_t>(fr + 368) = n62;
        at<int32_t>(fr + 372) = n63;
        at<int32_t>(fr + 376) = n64 << 4;
        at<int32_t>(fr + 380) = n65 << 4;
        w10 = at<uint64_t>(fr + 376);
        n66 = at<int32_t>(fr + 136);
        at<uint64_t>(fr + 352) = at<uint64_t>(fr + 368);
        n67 = at<int32_t>(fr + 132);
        at<uint64_t>(fr + 360) = w10;
        n68 = at<int32_t>(fr + 112);
        at<int32_t>(fr + 396) = n66 << 4;
        at<int32_t>(fr + 384) = n62 - (n67 << 3);
        at<int32_t>(fr + 388) = n63 - (n66 << 3);
        at<int32_t>(fr + 392) = n67 << 4;
        n69 = at<int32_t>(fr + 116);
        w11 = at<uint64_t>(fr + 384);
        at<uint64_t>(fr + 376) = at<uint64_t>(fr + 392);
        at<uint64_t>(fr + 368) = w11;
        slot::gsReg(0x4cull, sx64(n69) | sx64(n67 >> 6 & 0x3fu) << 16 | sx64(n68 & 0xfu) << 24, xd, nd, 0x10a0694u);
        n70 = at<int32_t>(fr + 136);
        n71 = at<int32_t>(fr + 132);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n71 + (n71 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n70 + (n70 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a06d4u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 132) - 1) << 16 | sx64(at<int32_t>(fr + 136) - 1) << 48, xd, nd, 0x10a06f8u);
        n72 = at<int32_t>(fr + 132);
        if (g::a_0118c0c0 != 0)
        {
            n73 = at<int32_t>(fr + 136);
            slot::spriteNoTexFast(0 - n72 << 3, 0 - n73 << 3, n72 << 4, n73 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0730u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 92)) | 0x400000000ull | (sx64(at<int32_t>(fr + 96)) << 26 | sx64(at<int32_t>(fr + 84)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 104)) >> 6) << 14 | sx64(at<int32_t>(fr + 100)) << 30), xd, nd, 0x10a0774u);
        slot::spriteTexFast(at<int32_t>(fr + 368), at<int32_t>(fr + 372), at<int32_t>(fr + 376), at<int32_t>(fr + 380), 0xffffffull, fr + 352, g::a_0118c0e0, 0, fr, xd, nd, 0x10a079cu);
        n74 = at<int32_t>(fr + 160);
        if (g::i32_0118c12c != 0)
        {
            n75 = at<int32_t>(fr + 164);
            at<int32_t>(fr + 416) = 0;
            at<int32_t>(fr + 424) = n74 << 4;
            at<int32_t>(fr + 420) = 0;
            at<int32_t>(fr + 428) = n75 << 4;
            w12 = at<uint64_t>(fr + 424);
            n76 = at<int32_t>(fr + 132);
            n77 = at<int32_t>(fr + 136);
            at<uint64_t>(fr + 400) = at<uint64_t>(fr + 416);
            at<uint64_t>(fr + 408) = w12;
            at<int32_t>(fr + 432) = 0 - (n76 << 3);
            at<int32_t>(fr + 440) = n76 << 4;
            at<int32_t>(fr + 436) = 0 - (n77 << 3);
            at<int32_t>(fr + 444) = n77 << 4;
            n78 = at<int32_t>(fr + 116);
            w13 = at<uint64_t>(fr + 440);
            at<uint64_t>(fr + 416) = at<uint64_t>(fr + 432);
            at<uint64_t>(fr + 424) = w13;
            slot::gsReg(0x4cull, sx64(n78) | sx64(n76 >> 6 & 0x3fu) << 16, xd, nd, 0x10a0838u);
            n79 = at<int32_t>(fr + 136);
            n80 = at<int32_t>(fr + 132);
            slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n80 + (n80 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n79 + (n79 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0878u);
            slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 132) - 1) << 16 | sx64(at<int32_t>(fr + 136) - 1) << 48, xd, nd, 0x10a089cu);
            slot::gsReg(6ull, sx64(at<int32_t>(fr + 148)) | 0x400000000ull | (sx64(at<int32_t>(fr + 152)) << 26 | 0x100000ull) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 160)) >> 6) << 14 | sx64(at<int32_t>(fr + 156)) << 30), xd, nd, 0x10a08dcu);
            slot::spriteTexFast(at<int32_t>(fr + 416), at<int32_t>(fr + 420), at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c120, 1, fr, xd, nd, 0x10a0908u);
            n81 = at<int32_t>(g::a_0118b750);
            n82 = g::i32_0118b754;
            n83 = at<int32_t>(fr + 132);
            n84 = at<int32_t>(fr + 136);
            at<int32_t>(fr + 464) = n81;
            at<int32_t>(fr + 468) = n82;
            at<int32_t>(fr + 472) = n83 << 4;
            at<int32_t>(fr + 476) = n84 << 4;
            w14 = at<uint64_t>(fr + 472);
            n85 = at<int32_t>(fr + 164);
            at<uint64_t>(fr + 448) = at<uint64_t>(fr + 464);
            n86 = at<int32_t>(fr + 160);
            at<uint64_t>(fr + 456) = w14;
            n87 = at<int32_t>(fr + 140);
            at<int32_t>(fr + 492) = n85 << 4;
            at<int32_t>(fr + 480) = n81 - (n86 << 3);
            at<int32_t>(fr + 484) = n82 - (n85 << 3);
            at<int32_t>(fr + 488) = n86 << 4;
            n88 = at<int32_t>(fr + 144);
            w15 = at<uint64_t>(fr + 480);
            at<uint64_t>(fr + 472) = at<uint64_t>(fr + 488);
            at<uint64_t>(fr + 464) = w15;
            slot::gsReg(0x4cull, sx64(n88) | sx64(n86 >> 6 & 0x3fu) << 16 | sx64(n87 & 0xfu) << 24, xd, nd, 0x10a09acu);
            n89 = at<int32_t>(fr + 164);
            n90 = at<int32_t>(fr + 160);
            slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n90 + (n90 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n89 + (n89 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a09ecu);
            slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 160) - 1) << 16 | sx64(at<int32_t>(fr + 164) - 1) << 48, xd, nd, 0x10a0a10u);
            n91 = at<int32_t>(fr + 160);
            if (g::a_0118c0c0 != 0)
            {
                n92 = at<int32_t>(fr + 164);
                slot::spriteNoTexFast(0 - n91 << 3, 0 - n92 << 3, n91 << 4, n92 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0a48u);
            }
            slot::gsReg(6ull, sx64(at<int32_t>(fr + 120)) | 0x400000000ull | (sx64(at<int32_t>(fr + 124)) << 26 | sx64(at<int32_t>(fr + 112)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 132)) >> 6) << 14 | sx64(at<int32_t>(fr + 128)) << 30), xd, nd, 0x10a0a94u);
            slot::spriteTexFast(at<int32_t>(fr + 464), at<int32_t>(fr + 468), at<int32_t>(fr + 472), at<int32_t>(fr + 476), 0xffffffull, fr + 448, g::a_0118c0e0, 0, fr, xd, nd, 0x10a0abcu);
            slot::spriteTexFast(at<int32_t>(fr + 416) - 16, at<int32_t>(fr + 420) - 16, at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c0f0, 1, fr, xd, nd, 0x10a0aecu);
            slot::spriteTexFast(at<int32_t>(fr + 416) + 16, at<int32_t>(fr + 420) - 16, at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c0f0, 1, fr, xd, nd, 0x10a0b1cu);
            slot::spriteTexFast(at<int32_t>(fr + 416) - 16, at<int32_t>(fr + 420) + 16, at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c0f0, 1, fr, xd, nd, 0x10a0b4cu);
            slot::spriteTexFast(at<int32_t>(fr + 416) + 16, at<int32_t>(fr + 420) + 16, at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c0f0, 1, fr, xd, nd, 0x10a0b7cu);
        }
        x35 = at<float>(fr + 192);
        n93 = at<int32_t>(fr + 160);
        n94 = at<int32_t>(fr + 144);
        at<float>(fr + 196) = fdiv(fin(at<float>(fr + 196)) - 2048.0f + x3 * 0.5f, x3);
        at<float>(fr + 192) = fdiv(fin(x35) - 2048.0f + x1 * 0.5f, x1);
        slot::gsReg(0x4cull, sx64(n94) | sx64(n93 >> 6 & 0x3fu) << 16, xd, nd, 0x10a0c10u);
        n95 = at<int32_t>(fr + 164);
        n96 = at<int32_t>(fr + 160);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n96 + (n96 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n95 + (n95 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0c54u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 160) - 1) << 16 | sx64(at<int32_t>(fr + 164) - 1) << 48, xd, nd, 0x10a0c78u);
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 120)) | 0x400000000ull | (sx64(at<int32_t>(fr + 124)) << 26 | 0x100000ull) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 132)) >> 6) << 14 | sx64(at<int32_t>(fr + 128)) << 30), xd, nd, 0x10a0cc0u);
        slot::gsReg(8ull, sx64(at<int32_t>(fr + 132) - 3) << 14 | sx64(at<int32_t>(fr + 136) - 3) << 34 | 0x200002aull, xd, nd, 0x10a0cf0u);
        n97 = 0;
        for (;;)
        {
            x36 = at<float>(fr + 196);
            at<float>(fr + 208) = fin(at<float>(fr + 192)) * (float)asint(at<float>(fr + 112 + 20));
            at<float>(fr + 212) = fin(x36) * (float)asint(at<float>(fr + 112 + 24));
            slot::iosFTOI4Vector(fr + 224, fr + 208, xd, nd, 0x10a0d2cu);
            n98 = g::i32_0118c098;
            n99 = at<int32_t>(fr + 224);
            n100 = n98 << 4 >> (n97 & 0x1fu);
            n101 = n98 << 5 >> (n97 & 0x1fu);
            at<int32_t>(fr + 420) = at<int32_t>(fr + 228) - n100;
            at<int32_t>(fr + 416) = n99 - n100;
            at<int32_t>(fr + 428) = n101;
            at<int32_t>(fr + 424) = n101;
            x37 = at<float>(fr + 196);
            at<float>(fr + 208) = fin(at<float>(fr + 192)) * (float)asint(at<float>(fr + 140 + 20));
            at<float>(fr + 212) = fin(x37) * (float)asint(at<float>(fr + 140 + 24));
            slot::iosFTOI4Vector(fr + 224, fr + 208, xd, nd, 0x10a0d98u);
            n102 = at<int32_t>(fr + 140 + 20);
            n103 = at<int32_t>(fr + 228);
            n104 = at<int32_t>(fr + 224) - (n102 << 4) - (n102 << 3) - 512;
            at<int32_t>(fr + 432) = n104;
            n105 = at<int32_t>(fr + 140 + 24);
            n106 = n103 - (n105 << 4) - (n105 << 3) - 512;
            at<int32_t>(fr + 436) = n106;
            n107 = (at<int32_t>(fr + 140 + 20) << 5) + 1024;
            at<int32_t>(fr + 440) = n107;
            n108 = (at<int32_t>(fr + 140 + 24) << 5) + 1024;
            at<int32_t>(fr + 444) = n108;
            slot::spriteTexFast(n104, n106, n107, n108, 0xffffffull, fr + 416, g::a_0118c130, 1, fr, xd, nd, 0x10a0e14u);
            if ((int32_t)(n97 + 1) >= 4)
                break;
            n97 += 1;
        }
        slot::gsReg(8ull, 5ull, xd, nd, 0x10a0e28u);
        n109 = at<int32_t>(fr + 136);
        n110 = g::i32_0118b758;
        n111 = g::i32_0118b75c;
        n112 = at<int32_t>(fr + 132);
        at<int32_t>(fr + 448) = n110;
        at<int32_t>(fr + 452) = n111;
        at<int32_t>(fr + 460) = n109 << 4;
        at<int32_t>(fr + 456) = n112 << 4;
        n113 = at<int32_t>(fr + 108);
        at<uint64_t>(fr + 432) = at<uint64_t>(fr + 448);
        n114 = at<int32_t>(fr + 104);
        at<uint64_t>(fr + 440) = at<uint64_t>(fr + 456);
        n115 = at<int32_t>(fr + 84);
        at<int32_t>(fr + 476) = n113 << 4;
        at<int32_t>(fr + 464) = n110 - (n114 << 3);
        at<int32_t>(fr + 468) = n111 - (n113 << 3);
        at<int32_t>(fr + 472) = n114 << 4;
        n116 = at<int32_t>(fr + 88);
        w16 = at<uint64_t>(fr + 464);
        at<uint64_t>(fr + 456) = at<uint64_t>(fr + 472);
        at<uint64_t>(fr + 448) = w16;
        slot::gsReg(0x4cull, sx64(n116) | sx64(n114 >> 6 & 0x3fu) << 16 | sx64(n115 & 0xfu) << 24, xd, nd, 0x10a0ee4u);
        n117 = at<int32_t>(fr + 108);
        n118 = at<int32_t>(fr + 104);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n118 + (n118 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n117 + (n117 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0f24u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 104) - 1) << 16 | sx64(at<int32_t>(fr + 108) - 1) << 48, xd, nd, 0x10a0f48u);
        n119 = at<int32_t>(fr + 104);
        if (g::a_0118c0c0 != 0)
        {
            n120 = at<int32_t>(fr + 108);
            slot::spriteNoTexFast(0 - n119 << 3, 0 - n120 << 3, n119 << 4, n120 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0f80u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 120)) | 0x400000000ull | (sx64(at<int32_t>(fr + 124)) << 26 | sx64(at<int32_t>(fr + 112)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 132)) >> 6) << 14 | sx64(at<int32_t>(fr + 128)) << 30), xd, nd, 0x10a0fccu);
        slot::spriteTexFast(at<int32_t>(fr + 448), at<int32_t>(fr + 452), at<int32_t>(fr + 456), at<int32_t>(fr + 460), 0xffffffull, fr + 432, g::a_0118c0e0, 0, fr, xd, nd, 0x10a0ff4u);
        n121 = g::i32_0118b758;
        n122 = g::i32_0118b75c;
        n123 = at<int32_t>(fr + 104);
        n124 = at<int32_t>(fr + 108);
        at<int32_t>(fr + 512) = n121;
        at<int32_t>(fr + 516) = n122;
        at<int32_t>(fr + 520) = n123 << 4;
        at<int32_t>(fr + 524) = n124 << 4;
        w17 = at<uint64_t>(fr + 520);
        n125 = at<int32_t>(fr + 80);
        at<uint64_t>(fr + 496) = at<uint64_t>(fr + 512);
        n126 = at<int32_t>(fr + 76);
        at<uint64_t>(fr + 504) = w17;
        n127 = at<int32_t>(fr + 56);
        at<int32_t>(fr + 540) = n125 << 4;
        at<int32_t>(fr + 528) = n121 - (n126 << 3);
        at<int32_t>(fr + 532) = n122 - (n125 << 3);
        at<int32_t>(fr + 536) = n126 << 4;
        n128 = at<int32_t>(fr + 60);
        w18 = at<uint64_t>(fr + 528);
        at<uint64_t>(fr + 520) = at<uint64_t>(fr + 536);
        at<uint64_t>(fr + 512) = w18;
        slot::gsReg(0x4cull, sx64(n128) | sx64(n126 >> 6 & 0x3fu) << 16 | sx64(n127 & 0xfu) << 24, xd, nd, 0x10a1098u);
        n129 = at<int32_t>(fr + 80);
        n130 = at<int32_t>(fr + 76);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n130 + (n130 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n129 + (n129 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a10d8u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 76) - 1) << 16 | sx64(at<int32_t>(fr + 80) - 1) << 48, xd, nd, 0x10a10fcu);
        n131 = at<int32_t>(fr + 76);
        if (g::a_0118c0c0 != 0)
        {
            n132 = at<int32_t>(fr + 80);
            slot::spriteNoTexFast(0 - n131 << 3, 0 - n132 << 3, n131 << 4, n132 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a1134u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 92)) | 0x400000000ull | (sx64(at<int32_t>(fr + 96)) << 26 | sx64(at<int32_t>(fr + 84)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 104)) >> 6) << 14 | sx64(at<int32_t>(fr + 100)) << 30), xd, nd, 0x10a1178u);
        slot::spriteTexFast(at<int32_t>(fr + 512), at<int32_t>(fr + 516), at<int32_t>(fr + 520), at<int32_t>(fr + 524), 0xffffffull, fr + 496, g::a_0118c0e0, 0, fr, xd, nd, 0x10a11a0u);
        n133 = getDrawBufferAddressFBP();
        slot::gsReg(0x4cull, sx64(n133) | sx64(at<int32_t>(fr + 20) >> 6 & 0x3fu) << 16, xd, nd, 0x10a11c4u);
        n134 = at<int32_t>(fr + 24);
        n135 = at<int32_t>(fr + 20);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n135 + (n135 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n134 + (n134 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a1204u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 20) - 1) << 16 | sx64(at<int32_t>(fr + 24) - 1) << 48, xd, nd, 0x10a1228u);
        n136 = at<int32_t>(fr + 76);
        n137 = at<int32_t>(fr + 80);
        at<int32_t>(fr + 544) = 0;
        at<int32_t>(fr + 552) = n136 << 4;
        at<int32_t>(fr + 556) = n137 << 4;
        at<int32_t>(fr + 548) = 0;
        w19 = at<uint64_t>(fr + 544);
        n138 = at<int32_t>(fr + 20);
        n139 = at<int32_t>(fr + 24);
        at<uint64_t>(fr + 488) = at<uint64_t>(fr + 552);
        at<uint64_t>(fr + 480) = w19;
        at<int32_t>(fr + 560) = 0 - (n138 << 3);
        at<int32_t>(fr + 568) = n138 << 4;
        at<int32_t>(fr + 572) = n139 << 4;
        at<int32_t>(fr + 564) = 0 - (n139 << 3);
        w20 = at<uint64_t>(fr + 560);
        at<uint64_t>(fr + 552) = at<uint64_t>(fr + 568);
        at<uint64_t>(fr + 544) = w20;
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x10a12a8u);
        slot::gsReg(0x42ull, 0x48ull, xd, nd, 0x10a12b4u);
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 64)) | 0x400000000ull | (sx64(at<int32_t>(fr + 68)) << 26 | 0x100000ull) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 76)) >> 6) << 14 | sx64(at<int32_t>(fr + 72)) << 30), xd, nd, 0x10a12f4u);
        slot::spriteTexFast(at<int32_t>(fr + 544), at<int32_t>(fr + 548), at<int32_t>(fr + 552), at<int32_t>(fr + 556), 0xffffffull, fr + 480, g::a_0118c140, 1, fr, xd, nd, 0x10a1320u);
        slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x10a132cu);
        slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x10a133cu);
        slot::gsRegEnd(fr, xd, nd, 0x10a1344u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a134cu);
        goto L_10a14ac;
    }
L_10a1358:;
    slot::iosDlPushLayer(0x14ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a1360u);
    gsRegBegin();
    n140 = at<int32_t>(fr + 160);
    n141 = at<int32_t>(fr + 164);
    at<int32_t>(fr + 452) = 0 - (n141 << 3);
    at<int32_t>(fr + 456) = n140 << 4;
    at<int32_t>(fr + 460) = n141 << 4;
    at<int32_t>(fr + 448) = 0 - (n140 << 3);
    w21 = at<uint64_t>(fr + 448);
    at<uint64_t>(fr + 440) = at<uint64_t>(fr + 456);
    at<uint64_t>(fr + 432) = w21;
    lib::memset(fr + 448, 0, 16);
    n142 = at<int32_t>(fr + 160);
    n143 = at<int32_t>(fr + 144);
    at<int32_t>(fr + 460) = 8;
    slot::gsReg(0x4cull, sx64(n143) | sx64(n142 >> 6 & 0x3fu) << 16, xd, nd, 0x10a13e4u);
    n144 = at<int32_t>(fr + 164);
    n145 = at<int32_t>(fr + 160);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n145 + (n145 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n144 + (n144 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a1428u);
    slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 160) - 1) << 16 | sx64(at<int32_t>(fr + 164) - 1) << 48, xd, nd, 0x10a144cu);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x10a145cu);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x10a1468u);
    slot::spriteNoTexFast(at<int32_t>(fr + 432), at<int32_t>(fr + 436), at<int32_t>(fr + 440), at<int32_t>(fr + 444), 0xffffffull, fr + 448, 1, fr, xd, nd, 0x10a148cu);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x10a149cu);
    slot::gsRegEnd(fr, xd, nd, 0x10a14a4u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a14acu);
L_10a14ac:;
    slot::iosDlPushLayer(0x14ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a14b4u);
    iosSetRootDC();
    n146 = slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x38, nd, 0x10a14c4u);
    vu.set(35, x11);
    vu.set(41, x13);
    vu.set(42, x14);
    vu.set(43, x15);
    r_f0 = x38;
    return n146;
}

// solarFlareReset (0x10a1518)
int32_t solarFlareReset(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x13ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10a152cu);
    gsRegBegin();
    const uint64_t w5 = at<un64>(g::a_011921c8);
    const uint64_t w6 = at<un64>(g::a_011921d0);
    at<un64>(fr) = at<un64>(g::a_011921c0);
    at<un64>(fr + 8) = w5;
    at<un64>(fr + 16) = w6;
    const uint32_t n1 = g::i32_011921d8;
    const int32_t n2 = at<int32_t>(fr + 20);
    at<int32_t>(fr + 48) = 0 - (n2 << 3);
    at<int32_t>(fr + 56) = n2 << 4;
    at<int32_t>(fr + 60) = n1 << 4;
    at<int32_t>(fr + 52) = 0 - (n1 << 3);
    const uint64_t w7 = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = w7;
    lib::memset(fr + 48, 0, 16);
    const int32_t n3 = at<int32_t>(fr + 20);
    const uint32_t n4 = at<int32_t>(fr + 4);
    at<int32_t>(fr + 60) = 128;
    slot::gsReg(0x4cull, sx64(n4) | sx64(n3 >> 6 & 0x3fu) << 16, xd, nd, 0x10a15f0u);
    const uint32_t n5 = at<int32_t>(fr + 20);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n5 + (n5 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n1 + (n1 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a1634u);
    slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 20) - 1) << 16 | sx64(n1 - 1) << 48, xd, nd, 0x10a1658u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x10a1668u);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x10a1674u);
    slot::spriteNoTexFast(at<int32_t>(fr + 32), at<int32_t>(fr + 36), at<int32_t>(fr + 40), at<int32_t>(fr + 44), 0xffffffull, fr + 48, 1, fr, xd, nd, 0x10a1698u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x10a16a8u);
    slot::gsRegEnd(fr, xd, nd, 0x10a16b0u);
    float x9{};
    const int32_t n6 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, nd, 0x10a16b8u);
    r_f0 = x9;
    return n6;
}

// solarFlare (0x10a16c8)
int32_t solarFlare(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_0118c090;
    const bool b1 = n1 < 2;
    uint32_t nd{};
    float xd{};
    if (n1 == 1)
        return slot::manager_sub_0109E2A0(sp, xd, nd, 0x0u);
    if (b1)
        return (int32_t)(b1);
    if (n1 == 2)
    {
        const int32_t n2 = slot::manager_sub_0109FB08(fr, xd, nd, 0x10a1718u);
        return n2;
    }
    return 2;
}

// manager_sub_010A17F8 (0x10a17f8)
int32_t manager_sub_010A17F8(gptr<S3256> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x1aull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10a1828u);
    gsRegBegin();
    slot::gsReg(0ull, 0x82ull, xd, nd, 0x10a1844u);
    slot::gsReg(1ull, 0x3f80000080808080ull, xd, nd, 0x10a1860u);
    const float x9 = p1->f32_0000;
    const float x10 = p1->f32_0004;
    const int32_t n1 = toint(x9);
    const int32_t n2 = toint(x10);
    slot::gsReg(4ull, sx64((n1 << 4) + toint((fin(x9) - (float)n1) * 16.0f) + 32768) | sx64((n2 << 4) + toint((fin(x10) - (float)n2) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a18d4u);
    const float x11 = p1->f32_0008;
    const float x12 = p1->f32_0004;
    const int32_t n3 = toint(x11);
    const int32_t n4 = toint(x12);
    slot::gsReg(4ull, sx64((n3 << 4) + toint((fin(x11) - (float)n3) * 16.0f) + 32768) | sx64((n4 << 4) + toint((fin(x12) - (float)n4) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1948u);
    const float x13 = p1->f32_0008;
    const float x14 = p1->f32_000c;
    const int32_t n5 = toint(x13);
    const int32_t n6 = toint(x14);
    slot::gsReg(4ull, sx64((n5 << 4) + toint((fin(x13) - (float)n5) * 16.0f) + 32768) | sx64((n6 << 4) + toint((fin(x14) - (float)n6) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a19bcu);
    const float x15 = p1->f32_0000;
    const float x16 = p1->f32_000c;
    const int32_t n7 = toint(x15);
    const int32_t n8 = toint(x16);
    slot::gsReg(4ull, sx64((n7 << 4) + toint((fin(x15) - (float)n7) * 16.0f) + 32768) | sx64((n8 << 4) + toint((fin(x16) - (float)n8) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1a30u);
    const float x17 = p1->f32_0000;
    const float x18 = p1->f32_0004;
    const int32_t n9 = toint(x17);
    const int32_t n10 = toint(x18);
    slot::gsReg(4ull, sx64((n9 << 4) + toint((fin(x17) - (float)n9) * 16.0f) + 32768) | sx64((n10 << 4) + toint((fin(x18) - (float)n10) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1aa4u);
    slot::gsRegEnd(fr, xd, nd, 0x10a1aacu);
    float x19{};
    const int32_t n11 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x19, nd, 0x0u);
    r_f0 = x19;
    return n11;
}

// manager_sub_010A1AC8 (0x10a1ac8)
int32_t manager_sub_010A1AC8(gptr<S1447> p1, uint32_t sp, float &r_f0)
{
    gsRegBegin();
    uint32_t nd{};
    float xd{};
    slot::gsReg(0ull, 0x82ull, xd, nd, 0x10a1af8u);
    slot::gsReg(1ull, 0x3f800000808080ffull, xd, nd, 0x10a1b1cu);
    const float x1 = p1->f32_0000;
    const float x2 = p1->f32_0004;
    const int32_t n1 = toint(x1);
    const int32_t n2 = toint(x2);
    slot::gsReg(4ull, sx64((n1 << 4) + toint((fin(x1) - (float)n1) * 16.0f)) | sx64((n2 << 4) + toint((fin(x2) - (float)n2) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1b88u);
    const float x3 = p1->f32_000c;
    const float x4 = p1->f32_0010;
    const int32_t n3 = toint(x3);
    const int32_t n4 = toint(x4);
    slot::gsReg(4ull, sx64((n3 << 4) + toint((fin(x3) - (float)n3) * 16.0f)) | sx64((n4 << 4) + toint((fin(x4) - (float)n4) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1bf4u);
    const float x5 = p1->f32_0024;
    const float x6 = p1->f32_0028;
    const int32_t n5 = toint(x5);
    const int32_t n6 = toint(x6);
    slot::gsReg(4ull, sx64((n5 << 4) + toint((fin(x5) - (float)n5) * 16.0f)) | sx64((n6 << 4) + toint((fin(x6) - (float)n6) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1c60u);
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const int32_t n7 = toint(x7);
    const int32_t n8 = toint(x8);
    slot::gsReg(4ull, sx64((n7 << 4) + toint((fin(x7) - (float)n7) * 16.0f)) | sx64((n8 << 4) + toint((fin(x8) - (float)n8) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1cccu);
    const float x9 = p1->f32_0000;
    const float x10 = p1->f32_0004;
    const int32_t n9 = toint(x9);
    const int32_t n10 = toint(x10);
    slot::gsReg(4ull, sx64((n9 << 4) + toint((fin(x9) - (float)n9) * 16.0f)) | sx64((n10 << 4) + toint((fin(x10) - (float)n10) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1d38u);
    float x11{};
    const int32_t n11 = slot::gsRegEnd(sp, x11, nd, 0x0u);
    r_f0 = x11;
    return n11;
}

// spriteInitObject (0x10a1d50)
float spriteInitObject(gptr<S3257> p1, gptr<S3258> p2)
{
    const gptr<S9573> p3 = p2->p_0020;
    p1->p_0000 = p2;
    p1->f32_0034 = 0.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->i32_000c = 16777215;
    p1->f32_0028 = 1.0f;
    p1->f32_002c = 1.0f;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->i32_0018 = (1 << (p3->u16_001e & 0xfu & 0x1fu)) - 1;
    const uint32_t n1 = p3->i32_001c;
    p1->f32_0048 = 0.0f;
    p1->i8_0004 = -128;
    const uint64_t w1 = p1->u64_0048;
    p1->f32_0008 = 1.0f;
    p1->i32_001c = (1 << (n1 >> 20 & 0xfu & 0x1fu)) - 1;
    p1->f32_0044 = 1.0f;
    p1->f32_0040 = 1.0f;
    p1->i8_0007 = -128;
    p1->i8_0006 = -128;
    p1->i8_0005 = -128;
    p1->u64_0048 = (((w1 & 0xfffff0ffffffffffull | 0x10000000000ull) & 0xffffcfffffffffffull & 0xffff3fffffffffffull | 0x400000000000ull) & 0xfffeffffffffffffull & 0xfff9ffffffffffffull | 0x2000000000000ull) & 0xffe7ffffffffffffull | 0x8000000000000ull;
    p1->f32_0038 = (float)(1 << (p3->u16_001e & 0xfu & 0x1fu));
    const float x1 = (float)(1 << ((uint32_t)p3->i32_001c >> 20 & 0xfu & 0x1fu));
    p1->f32_003c = x1;
    return x1;
}

// manager_sub_010A1F10 (0x10a1f10)
void manager_sub_010A1F10(gptr<S3265> p1, gptr<S3257> p2, uint32_t n1)
{
    const int32_t n2 = ~n1 == 0 ? (uint32_t)4 : n1;
    if (3 == 0)
        trap(0x10a1f34u);
    const uint32_t p3 = n2 % 3 << 2;
    const uint32_t p4 = n2 / 3 << 2;
    p1->f32_0000 = fin(p2->f32_0038) * fin(p2->f32_0040) * fin(at<float>(p3 + 18399576));
    const float x1 = p2->f32_0044;
    const float x2 = p2->f32_003c;
    const float x3 = at<float>(p4 + 18399576);
    p1->f32_0008 = 1.0f;
    p1->f32_0004 = fin(x2) * fin(x1) * fin(x3);
    p1->f32_000c = fin(p2->f32_0038) * fin(p2->f32_0040) * fin(at<float>(p3 + 18399592));
    const float x4 = p2->f32_0044;
    const float x5 = p2->f32_003c;
    const float x6 = at<float>(p4 + 18399576);
    p1->f32_0014 = 1.0f;
    p1->f32_0010 = fin(x5) * fin(x4) * fin(x6);
    p1->f32_0018 = fin(p2->f32_0038) * fin(p2->f32_0040) * fin(at<float>(p3 + 18399576));
    const float x7 = p2->f32_0044;
    const float x8 = p2->f32_003c;
    const float x9 = at<float>(p4 + 18399592);
    p1->f32_0020 = 1.0f;
    p1->f32_001c = fin(x8) * fin(x7) * fin(x9);
    p1->f32_0024 = fin(p2->f32_0038) * fin(p2->f32_0040) * fin(at<float>(p3 + 18399592));
    p1->f32_0028 = fin(p2->f32_003c) * fin(p2->f32_0044) * fin(at<float>(p4 + 18399592));
    p1->f32_002c = 1.0f;
}

// manager_sub_010A2040 (0x10a2040)
int32_t manager_sub_010A2040(gptr<S3271> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0000);
    if (x1 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x3 = fin(p1->f32_0004);
    if (x3 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x4 = fin(p1->f32_0008);
    if (x4 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x5 = fin(p1->f32_000c);
    const bool b1 = x5 < 0.0f;
    if (b1 || b1)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x6 = fin(p1->f32_0010);
    if (x6 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x7 = fin(p1->f32_0014);
    if (x7 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x8 = fin(p1->f32_0018);
    const bool b2 = x8 < 0.0f;
    if (b2 || b2)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x9 = fin(p1->f32_001c);
    if (x9 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x10 = fin(p1->f32_0020);
    if (x10 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x11 = fin(p1->f32_0024);
    const bool b3 = x11 < 0.0f;
    if (b3 || b3)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x12 = fin(p1->f32_0028);
    if (x12 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x13 = fin(p1->f32_002c);
    if (x13 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x14 = fin(p1->f32_0030);
    if (x14 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    if (4096.0f <= x1 || 4096.0f <= x3 || 4096.0f <= x4)
    {
        r_f0 = 4096.0f;
        return 1;
    }
    const bool b4 = 4096.0f <= x5;
    if (b4 || b4 || 4096.0f <= x6 || 4096.0f <= x7)
    {
        r_f0 = 4096.0f;
        return 1;
    }
    const bool b5 = 4096.0f <= x8;
    if (b5 || b5 || 4096.0f <= x9 || 4096.0f <= x10)
    {
        r_f0 = 4096.0f;
        return 1;
    }
    const bool b6 = 4096.0f <= x11;
    if (b6 || b6 || 4096.0f <= x12 || 4096.0f <= x13)
    {
        r_f0 = 4096.0f;
        return 1;
    }
    if (4096.0f > x14)
    {
        r_f0 = 4096.0f;
        return 0;
    }
    r_f0 = 4096.0f;
    return 1;
}

// manager_sub_010A21F8 (0x10a21f8)
int32_t manager_sub_010A21F8(uint32_t p1)
{
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{};
    n1 = getDrawScreenWidth();
    n2 = getDrawScreenWidth();
    n3 = getDrawScreenHeight();
    n4 = getDrawScreenHeight();
    x1 = (float)(2048 - (n1 >> 1));
    x2 = fin(at<float>(p1));
    if (x2 < x1)
    {
        if (fin(at<float>(p1 + 8)) >= x1 || fin(at<float>(p1 + 12)) >= x1 || fin(at<float>(p1 + 20)) >= x1 || fin(at<float>(p1 + 24)) >= x1 || fin(at<float>(p1 + 32)) >= x1 || fin(at<float>(p1 + 36)) >= x1)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        if (fin(at<float>(p1 + 44)) < x1)
        {
            n5 = 1;
            goto L_10a22d0;
        }
    }
    n5 = 0;
L_10a22d0:;
    if (n5 == 0)
    {
        x3 = (float)(2048 - (n3 >> 1));
        x4 = fin(at<float>(p1 + 4));
        if (x4 >= x3)
            n6 = 0;
        else if (fin(at<float>(p1 + 12)) >= x3)
            n6 = 0;
        else if (fin(at<float>(p1 + 16)) >= x3)
            n6 = 0;
        else if (fin(at<float>(p1 + 24)) >= x3)
            n6 = 0;
        else if (fin(at<float>(p1 + 28)) >= x3 || fin(at<float>(p1 + 36)) >= x3 || fin(at<float>(p1 + 40)) >= x3)
            n6 = 0;
        else
            n6 = fin(at<float>(p1 + 48)) < x3 ? 1 : 0;
        if (n6 == 0)
        {
            x5 = (float)((n2 >> 1) + 2048);
            if (x5 >= x2)
                n7 = 0;
            else if (!(x5 < fin(at<float>(p1 + 8))))
                n7 = 0;
            else if (!(x5 < fin(at<float>(p1 + 12))))
                n7 = 0;
            else if (!(x5 < fin(at<float>(p1 + 20))))
                n7 = 0;
            else if (!(x5 < fin(at<float>(p1 + 24))) || !(x5 < fin(at<float>(p1 + 32))) || !(x5 < fin(at<float>(p1 + 36))))
                n7 = 0;
            else
                n7 = x5 < fin(at<float>(p1 + 44)) ? 1 : 0;
            if (n7 == 0)
            {
                x6 = (float)((n4 >> 1) + 2048);
                if (x6 >= x4)
                    n8 = 0;
                else if (!(x6 < fin(at<float>(p1 + 12))))
                    n8 = 0;
                else if (!(x6 < fin(at<float>(p1 + 16))))
                    n8 = 0;
                else if (!(x6 < fin(at<float>(p1 + 24))))
                    n8 = 0;
                else if (!(x6 < fin(at<float>(p1 + 28))) || !(x6 < fin(at<float>(p1 + 36))) || !(x6 < fin(at<float>(p1 + 40))))
                    n8 = 0;
                else
                    n8 = x6 < fin(at<float>(p1 + 48)) ? 1 : 0;
                if (n8 == 0)
                {
                    n9 = manager_sub_010A2040(p1, xd);
                    if (n9 == 0)
                        return n9;
                }
            }
        }
    }
    return 1;
}

// manager_sub_010A4120 (0x10a4120)
int32_t manager_sub_010A4120(gptr<S3275> p1)
{
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{};
    uint32_t n3{}, n8{}, nd{};
    float xd{};
    w1 = p1->u64_0048;
    w2 = w1 >> 49 & 3ull;
    if (w2 != 3ull)
        n1 = p1->i32_0010;
    else
    {
        n2 = p1->i32_0018;
        if (2 >= n2)
            n3 = 0;
        else
        {
            n4 = 1;
            n5 = 1;
            for (;;)
            {
                if (n4 + 1 >= 11 || 1 << (n4 + 1 & 0x1fu) >= n2)
                {
                    n3 = n5;
                    break;
                }
                n5 = n4 + 1;
                n4 += 1;
            }
        }
        n1 = (1 << (n3 & 0x1fu)) - 1;
    }
    w3 = w2 | (w1 >> 51 & 3ull) << 2 | sx64(n1) << 4;
    if ((w1 >> 49 & 3ull) != 3ull)
        w3 = w3 | sx64(p1->i32_0018 - 1) << 14;
    if ((w1 >> 51 & 3ull) != 3ull)
        n6 = p1->i32_0014;
    else
    {
        n7 = p1->i32_001c;
        if (2 >= n7)
            n8 = 0;
        else
        {
            n9 = 1;
            n10 = 1;
            for (;;)
            {
                if (n9 + 1 >= 11 || 1 << (n9 + 1 & 0x1fu) >= n7)
                {
                    n8 = n10;
                    break;
                }
                n10 = n9 + 1;
                n9 += 1;
            }
        }
        n6 = (1 << (n8 & 0x1fu)) - 1;
    }
    w4 = w3 | sx64(n6) << 24;
    if ((w1 >> 51 & 3ull) != 3ull)
        w4 = w4 | sx64(p1->i32_001c - 1) << 34;
    slot::gsReg(8ull, w4, xd, nd, 0x10a4290u);
    w5 = p1->u64_0048;
    w6 = w5 >> 44 & 3ull;
    if (w6 == 1ull)
    {
        slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a42c4u);
        n11 = 258049;
    }
    else
    {
        if (w6 == 2ull)
            goto L_10a42f8;
        slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a42e0u);
        n11 = 364557;
    }
    slot::gsReg(0x47ull, sx64(n11), xd, nd, 0x10a42f4u);
    w5 = p1->u64_0048;
L_10a42f8:;
    w7 = w5 >> 40 & 0xfull;
    if (w7 < 7ull)
    {
        switch ((uint32_t)w7)
        {
        case 0:
        {
            goto L_10a43ac;
        }
        case 1:
        {
            slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x10a433cu);
            return 1;
        }
        case 2:
        {
            slot::gsReg(0x42ull, 0x8000000048ull, xd, nd, 0x10a435cu);
            return 1;
        }
        case 3:
        {
            slot::gsReg(0x42ull, 0x8000000042ull, xd, nd, 0x10a437cu);
            return 1;
        }
        case 4: case 5: case 6:
        {
            slot::gsReg(0x42ull, 0x8000000054ull, xd, nd, 0x10a439cu);
            return 1;
        }
        default: __builtin_unreachable();
        }
    }
L_10a43ac:;
    return 0;
}

// setVertexPos (0x10a43c8)
int32_t setVertexPos(gptr<S3277> p1, gptr<S3275> p2, int32_t n1, float x1, float x2, float &r_f0)
{
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    x3 = fin(x1);
    x4 = fin(x2);
    if (n1 == 4)
    {
        p1->f32_0000 = fin(p2->f32_0030) - x3 * fin(p2->f32_0040) * 0.5f;
        p1->f32_0004 = fin(p2->f32_0034) - x4 * fin(p2->f32_0044) * 0.5f;
        p1->f32_0008 = fin(p2->f32_0030) + x3 * fin(p2->f32_0040) * 0.5f;
        x5 = p2->f32_0034;
        x6 = x4 * fin(p2->f32_0044) * 0.5f;
    }
    else if (n1 >= 5)
    {
        if (n1 != 5)
            goto L_10a4520;
        x7 = p2->f32_0040;
        p1->f32_0000 = fin(p2->f32_0030) - x3 * fin(x7);
        p1->f32_0004 = fin(p2->f32_0034) - x4 * fin(p2->f32_0044) * 0.5f;
        p1->f32_0008 = p2->f32_0030;
        x5 = p2->f32_0034;
        x6 = x4 * fin(p2->f32_0044) * 0.5f;
    }
    else
    {
        if (n1 != 3)
            goto L_10a4520;
        x8 = p2->f32_0030;
        p1->f32_0000 = x8;
        p1->f32_0004 = fin(p2->f32_0034) - x4 * fin(p2->f32_0044) * 0.5f;
        p1->f32_0008 = fin(p2->f32_0030) + x3 * fin(p2->f32_0040);
        x5 = p2->f32_0034;
        x6 = x4 * fin(p2->f32_0044) * 0.5f;
    }
    p1->f32_000c = fin(x5) + x6;
L_10a4520:;
    n2 = getDrawScreenWidth();
    n3 = n2 >> 1;
    n4 = getDrawScreenHeight();
    x9 = fin(p1->f32_0000);
    x10 = (float)(0 - n3);
    n5 = n4 >> 1;
    if (x9 < x10)
    {
        x11 = p1->f32_0008;
        if (fin(x11) < x10)
        {
            n6 = 1;
            goto L_10a45d8;
        }
    }
    x12 = (float)n3;
    if (x12 >= x9)
        n7 = 0 - n5;
    else
    {
        x11 = p1->f32_0008;
        if (x12 < fin(x11))
        {
            n6 = 1;
            goto L_10a45d8;
        }
        n7 = 0 - n5;
    }
    x13 = fin(p1->f32_0004);
    x14 = (float)n7;
    if (x13 < x14)
    {
        x11 = p1->f32_000c;
        if (fin(x11) < x14)
        {
            n6 = 1;
            goto L_10a45d8;
        }
    }
    x15 = (float)n5;
    if (x15 < x13)
    {
        x11 = p1->f32_000c;
        if (x15 >= fin(x11))
        {
            r_f0 = x11;
            return 0;
        }
        r_f0 = x11;
        return 1;
    }
    n6 = 0;
L_10a45d8:;
    r_f0 = x11;
    return n6;
}

// spriteDrawSpriteUV2 (0x10a4b38)
int32_t spriteDrawSpriteUV2(gptr<S3275> p1, gptr<S3276> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{};
    x3 = fin(x1);
    x4 = fin(x2);
    n1 = getDrawScreenWidth();
    n2 = n1 >> 1;
    n3 = getDrawScreenHeight();
    x5 = fin(p2->f32_0000);
    x6 = (float)(0 - n2);
    n4 = n3 >> 1;
    if (x5 >= x6 || fin(p2->f32_0008) >= x6)
    {
        x7 = (float)n2;
        if (x7 >= x5)
            n5 = 0 - n4;
        else
        {
            if (x7 < fin(p2->f32_0008))
            {
                n6 = 1;
                goto L_10a4c18;
            }
            n5 = 0 - n4;
        }
        x8 = fin(p2->f32_0004);
        x9 = (float)n5;
        if (x8 >= x9 || fin(p2->f32_000c) >= x9)
        {
            x10 = (float)n4;
            n6 = x10 >= x8 || !(x10 < fin(p2->f32_000c)) ? 0 : 1;
        }
        else
            n6 = 1;
    }
    else
        n6 = 1;
L_10a4c18:;
    if (n6 == 0)
    {
        n6 = p1->u8_0007;
        x11 = x4 * (fin(p1->f32_0008) * (float)n6 * x4);
        if (0.0f >= x11)
            return n6;
        slot::iosDlPushLayer(0x1aull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10a4c54u);
        slot::texTransRequest(p1->p_0000, 0, 0, fr, xd, nd, 0x10a4c64u);
        gsRegBegin();
        n7 = manager_sub_010A4120(p1);
        slot::gsReg(0ull, sx64(n7) << 6 | 0x116ull, xd, nd, 0x10a4c8cu);
        n8 = p1->u8_0004;
        n9 = p1->u8_0006;
        n10 = p1->u8_0005;
        n11 = 2.1474836e+09f > x11 ? int32_t(toint(x11)) : int32_t(toint(psub(x11, 2.1474836e+09f)) | 0x80000000u);
        slot::gsReg(1ull, sx64(toint((float)n8 * x3)) | 0x3f80000000000000ull | (sx64(toint((float)n9 * x3)) << 16 | sx64(toint((float)n10 * x3)) << 8) | sx64(n11) << 32 >> 8, xd, nd, 0x10a4d38u);
        slot::gsReg(3ull, sx64((p1->i32_0010 << 4) + 8) | sx64((p1->i32_0014 << 4) + 8) << 16, xd, nd, 0x10a4d6cu);
        x12 = p2->f32_0000;
        x13 = p2->f32_0004;
        n12 = toint(x12);
        n13 = toint(x13);
        slot::gsReg(4ull, sx64((n12 << 4) + toint(psub(fin(x12), (float)n12) * 16.0f) + 32768) | sx64((n13 << 4) + toint(psub(fin(x13), (float)n13) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a4de0u);
        slot::gsReg(3ull, sx64((p1->i32_0018 << 4) + 8) | sx64((p1->i32_001c << 4) + 8) << 16, xd, nd, 0x10a4e08u);
        x14 = p2->f32_0008;
        x15 = p2->f32_000c;
        n14 = toint(x14);
        n15 = toint(x15);
        slot::gsReg(4ull, sx64((n14 << 4) + toint(psub(fin(x14), (float)n14) * 16.0f) + 32768) | sx64((n15 << 4) + toint(psub(fin(x15), (float)n15) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a4e7cu);
        slot::gsReg(0x47ull, 0x5900dull, xd, nd, 0x10a4e8cu);
        slot::gsReg(8ull, 5ull, xd, nd, 0x10a4e98u);
        slot::gsRegEnd(fr, xd, nd, 0x10a4ea0u);
        n6 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a4ea8u);
    }
    return n6;
}

// spriteDrawSpriteST2 (0x10a4ed0)
int32_t spriteDrawSpriteST2(gptr<S3284> p1, gptr<S3276> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    uint64_t w1{};
    uint32_t nd{};
    x3 = fin(x1);
    x4 = fin(x2);
    n1 = p1->i32_0020;
    n2 = p1->i32_0024;
    n3 = p1->i32_002c;
    at<int32_t>(fr + 24) = p1->i32_0028;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = n2;
    at<int32_t>(fr + 28) = n3;
    w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    n4 = getDrawScreenWidth();
    n5 = n4 >> 1;
    n6 = getDrawScreenHeight();
    x5 = fin(p2->f32_0000);
    x6 = (float)(0 - n5);
    n7 = n6 >> 1;
    if (x5 >= x6 || fin(p2->f32_0008) >= x6)
    {
        x7 = (float)n5;
        if (x7 >= x5)
            n8 = 0 - n7;
        else
        {
            if (x7 < fin(p2->f32_0008))
            {
                n9 = 1;
                goto L_10a4fdc;
            }
            n8 = 0 - n7;
        }
        x8 = fin(p2->f32_0004);
        x9 = (float)n8;
        if (x8 >= x9 || fin(p2->f32_000c) >= x9)
        {
            x10 = (float)n7;
            n9 = x10 >= x8 || !(x10 < fin(p2->f32_000c)) ? 0 : 1;
        }
        else
            n9 = 1;
    }
    else
        n9 = 1;
L_10a4fdc:;
    if (n9 != 0)
        return n9;
    n9 = p1->u8_0007;
    x11 = x4 * (fin(p1->f32_0008) * (float)n9 * x4);
    if (0.0f >= x11)
        return n9;
    slot::iosDlPushLayer(0x1aull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10a5018u);
    slot::texTransRequest(p1->i32_0000, 0, 0, fr, xd, nd, 0x10a5028u);
    gsRegBegin();
    n10 = manager_sub_010A4120(p1);
    slot::gsReg(0ull, sx64(n10) << 6 | 0x16ull, xd, nd, 0x10a5050u);
    n11 = p1->u8_0004;
    n12 = p1->u8_0005;
    n13 = p1->u8_0006;
    n14 = 2.1474836e+09f > x11 ? int32_t(toint(x11)) : int32_t(toint(psub(x11, 2.1474836e+09f)) | 0x80000000u);
    slot::gsReg(1ull, sx64(toint((float)n11 * x3)) | 0x3f80000000000000ull | (sx64(toint((float)n13 * x3)) << 16 | sx64(toint((float)n12 * x3)) << 8) | sx64(n14) << 32 >> 8, xd, nd, 0x10a50fcu);
    slot::gsReg(2ull, sx64(at<int32_t>(fr)) | sx64(at<int32_t>(fr + 4)) << 32, xd, nd, 0x10a5120u);
    x12 = p2->f32_0000;
    x13 = p2->f32_0004;
    n15 = toint(x12);
    n16 = toint(x13);
    slot::gsReg(4ull, sx64((n15 << 4) + toint(psub(fin(x12), (float)n15) * 16.0f) + 32768) | sx64((n16 << 4) + toint(psub(fin(x13), (float)n16) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a5194u);
    slot::gsReg(2ull, sx64(at<int32_t>(fr + 8)) | sx64(at<int32_t>(fr + 12)) << 32, xd, nd, 0x10a51acu);
    x14 = p2->f32_0008;
    x15 = p2->f32_000c;
    n17 = toint(x14);
    n18 = toint(x15);
    slot::gsReg(4ull, sx64((n17 << 4) + toint(psub(fin(x14), (float)n17) * 16.0f) + 32768) | sx64((n18 << 4) + toint(psub(fin(x15), (float)n18) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a5220u);
    slot::gsReg(0x47ull, 0x5900dull, xd, nd, 0x10a5230u);
    slot::gsReg(8ull, 5ull, xd, nd, 0x10a523cu);
    slot::gsRegEnd(fr, xd, nd, 0x10a5244u);
    n9 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a524cu);
    return n9;
}

// spriteCreateObject (0x10a5270)
int32_t spriteCreateObject(int32_t n1, gptr<S3258> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(n1, 80, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x10a5290u);
    tick(8);
    spriteInitObject(n7, p1);
    return n7;
}

// spriteDeleteObject (0x10a52b8)
int32_t spriteDeleteObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n9 = slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::getamb_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092638u); e.si(2, nb::getamb_r()); }
void getamb_r_0x1092638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getamb_r(m, c, r); }
void a6ad::getamb_g(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092648u); e.si(2, nb::getamb_g()); }
void getamb_g_0x1092648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getamb_g(m, c, r); }
void a6ad::getamb_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092658u); e.si(2, nb::getamb_b()); }
void getamb_b_0x1092658(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getamb_b(m, c, r); }
void lift_d1::rotLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092680u); nb::rotLightVector(e.i(4), e.i(5), e.i(29)); }
void rotLightVector_0x1092680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::rotLightVector(m, c, r); }
void a6ad::CopyAmbFromAmbdef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092790u); e.si(2, nb::CopyAmbFromAmbdef()); }
void CopyAmbFromAmbdef_0x1092790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyAmbFromAmbdef(m, c, r); }
void a6ad::getLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10927b0u); e.si(2, nb::getLightVector(e.i(4))); }
void getLightVector_0x10927b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLightVector(m, c, r); }
void lineObjectCreatef_0x1092c28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092c28u); e.si(2, nb::lineObjectCreatef(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void lift_d1::manager_sub_010934B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10934b8u); float r1; e.si(2, nb::manager_sub_010934B8(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010934B8_0x10934b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010934B8(m, c, r); }
void lift_d1::manager_sub_01093680(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093680u); float r1; e.si(2, nb::manager_sub_01093680(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01093680_0x1093680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01093680(m, c, r); }
void lift_d1::manager_sub_01093848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093848u); float r1; e.si(2, nb::manager_sub_01093848(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01093848_0x1093848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01093848(m, c, r); }
void lift_d1::manager_sub_01093A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093a08u); float r1; e.si(2, nb::manager_sub_01093A08(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01093A08_0x1093a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01093A08(m, c, r); }
void lift_d1::manager_sub_01093C40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093c40u); float r1; e.si(2, nb::manager_sub_01093C40(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01093C40_0x1093c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01093C40(m, c, r); }
void lift_d1::manager_sub_010942D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10942d0u); float r1; e.si(2, nb::manager_sub_010942D0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010942D0_0x10942d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010942D0(m, c, r); }
void lift_d1::manager_sub_01094748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1094748u); float r1; e.si(2, nb::manager_sub_01094748(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01094748_0x1094748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01094748(m, c, r); }
void lift_d1::manager_sub_01094E08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1094e08u); float r1; e.si(2, nb::manager_sub_01094E08(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01094E08_0x1094e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01094E08(m, c, r); }
void lift_d1::manager_sub_01095070(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095070u); float r1; e.si(2, nb::manager_sub_01095070(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01095070_0x1095070(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01095070(m, c, r); }
void lift_d1::manager_sub_01095248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095248u); float r1; e.si(2, nb::manager_sub_01095248(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01095248_0x1095248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01095248(m, c, r); }
void lift_d1::manager_sub_01095420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095420u); float r1; e.si(2, nb::manager_sub_01095420(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01095420_0x1095420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01095420(m, c, r); }
void lineObjectFlip_0x10955f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10955f8u); float r1; e.si(2, nb::lineObjectFlip(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void debugLineObjectSetup_0x1095918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095918u); nb::debugLineObjectSetup(e.i(29)); }
void debugLineObjectSetAttribute_0x1095940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095940u); e.sl(2, nb::debugLineObjectSetAttribute(e.l(4))); }
void a6ad::debugLineObjectCreateAttributre(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095998u); float r1; e.si(2, nb::debugLineObjectCreateAttributre(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void debugLineObjectCreateAttributre_0x1095998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::debugLineObjectCreateAttributre(m, c, r); }
void debugLineObjectSetMatrix_0x1095c20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095c20u); nb::debugLineObjectSetMatrix(e.i(4), e.i(29)); }
void debugLineObjectSetBillboardMatrix_0x1095d78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095d78u); float r1; e.sl(2, nb::debugLineObjectSetBillboardMatrix(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void debugLineObjectDisp_0x1095f20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095f20u); nb::debugLineObjectDisp(e.i(4)); }
void lineObjectDispImmediatef_0x1095f60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095f60u); float r1; e.si(2, nb::lineObjectDispImmediatef(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.i(29), r1)); e.sf(0, r1); }
void lineObjectCreate_0x1096230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096230u); float r1; e.si(2, nb::lineObjectCreate(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lineObjectDelete_0x1096528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096528u); float r1; e.si(2, nb::lineObjectDelete(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_010965C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10965c8u); nb::manager_sub_010965C8(); }
void manager_sub_010965C8_0x10965c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010965C8(m, c, r); }
void lift_d1::manager_sub_010965D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10965d0u); e.si(2, nb::manager_sub_010965D0(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010965D0_0x10965d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010965D0(m, c, r); }
void lift_d1::modelCreatePacketTransPacket(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096840u); e.sf(0, nb::modelCreatePacketTransPacket(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void modelCreatePacketTransPacket_0x1096840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelCreatePacketTransPacket(m, c, r); }
void lift_d1::modelGetDlLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096a80u); e.si(2, nb::modelGetDlLayer(e.i(4), e.i(5), e.i(6))); }
void modelGetDlLayer_0x1096a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelGetDlLayer(m, c, r); }
void lift_d1::modelInitDispModelClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096b88u); nb::modelInitDispModelClass(e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void modelInitDispModelClass_0x1096b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelInitDispModelClass(m, c, r); }
void modelReInitialize_0x1096f60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096f60u); e.si(2, nb::modelReInitialize(e.i(5), e.i(29))); }
void lift_d1::manager_sub_01097F88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1097f88u); float r1; e.sl(2, nb::manager_sub_01097F88(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01097F88_0x1097f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01097F88(m, c, r); }
void lift_d1::manager_sub_01098CC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1098cc0u); e.si(2, nb::manager_sub_01098CC0(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_01098CC0_0x1098cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01098CC0(m, c, r); }
void a6ad::modelResetLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10993e0u); e.sl(2, nb::modelResetLayer(e.i(4))); }
void modelResetLayer_0x10993e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelResetLayer(m, c, r); }
void a6ad::modelNameByObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099420u); e.si(2, nb::modelNameByObj(e.i(4))); }
void modelNameByObj_0x1099420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelNameByObj(m, c, r); }
void a6ad::modelNameByHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099430u); e.si(2, nb::modelNameByHeader(e.i(4))); }
void modelNameByHeader_0x1099430(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelNameByHeader(m, c, r); }
void lift_d1::modelSetMatrixTransTag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099438u); nb::modelSetMatrixTransTag(e.i(5), e.l(6), e.i(7)); }
void modelSetMatrixTransTag_0x1099438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelSetMatrixTransTag(m, c, r); }
void a6ad::modelGetTextureObjByIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099560u); e.si(2, nb::modelGetTextureObjByIndex(e.i(4), e.i(5))); }
void modelGetTextureObjByIndex_0x1099560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetTextureObjByIndex(m, c, r); }
void a6ad::modelGetTextureResourceByIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099578u); e.si(2, nb::modelGetTextureResourceByIndex(e.i(4), e.i(5))); }
void modelGetTextureResourceByIndex_0x1099578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetTextureResourceByIndex(m, c, r); }
void lift_d1::modelDeleteDispModelClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099590u); nb::modelDeleteDispModelClass(e.i(4)); }
void modelDeleteDispModelClass_0x1099590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelDeleteDispModelClass(m, c, r); }
void a6ad::modelGetLinkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10995d0u); e.sl(2, nb::modelGetLinkCount(e.i(4))); }
void modelGetLinkCount_0x10995d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetLinkCount(m, c, r); }
void a6ad::modelIncLinkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10995e8u); e.sl(2, nb::modelIncLinkCount(e.i(4))); }
void modelIncLinkCount_0x10995e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelIncLinkCount(m, c, r); }
void a6ad::modelDecLinkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099620u); e.sl(2, nb::modelDecLinkCount(e.i(4))); }
void modelDecLinkCount_0x1099620(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelDecLinkCount(m, c, r); }
void lift_d1::modelGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099658u); e.si(2, nb::modelGetWorkSize(e.i(4))); }
void modelGetWorkSize_0x1099658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelGetWorkSize(m, c, r); }
void a6ad::modelGetName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099750u); e.si(2, nb::modelGetName(e.i(4))); }
void modelGetName_0x1099750(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetName(m, c, r); }
void lift_d1::SetDisplayModelNearClippingSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099758u); nb::SetDisplayModelNearClippingSwitch(e.i(4)); }
void SetDisplayModelNearClippingSwitch_0x1099758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDisplayModelNearClippingSwitch(m, c, r); }
void lift_d1::modelInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099980u); nb::modelInit(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void modelInit_0x1099980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelInit(m, c, r); }
void lift_d1::ModelDispGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099a00u); e.si(2, nb::ModelDispGetWorkSize()); }
void ModelDispGetWorkSize_0x1099a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ModelDispGetWorkSize(m, c, r); }
void lift_d1::ptclDisplayListGet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a1a8u); e.si(2, nb::ptclDisplayListGet(e.i(4))); }
void ptclDisplayListGet_0x109a1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclDisplayListGet(m, c, r); }
void lift_d1::ptclmanBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a1f8u); nb::ptclmanBegin(); }
void ptclmanBegin_0x109a1f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclmanBegin(m, c, r); }
void lift_d1::ptclmanGet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a3d8u); e.si(2, nb::ptclmanGet()); }
void ptclmanGet_0x109a3d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclmanGet(m, c, r); }
void lift_d1::ptclmanPut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a3f8u); nb::ptclmanPut(e.i(4)); }
void ptclmanPut_0x109a3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclmanPut(m, c, r); }
void lift_d1::ptclmanFrameInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a410u); nb::ptclmanFrameInit(e.i(29)); }
void ptclmanFrameInit_0x109a410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclmanFrameInit(m, c, r); }
void lift_d1::ptclCounterInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a4c8u); nb::ptclCounterInit(); }
void ptclCounterInit_0x109a4c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclCounterInit(m, c, r); }
void lift_d1::ptclCounterGet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a4d0u); e.si(2, nb::ptclCounterGet()); }
void ptclCounterGet_0x109a4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclCounterGet(m, c, r); }
void lift_d1::meshCreate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a570u); e.si(2, nb::meshCreate(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8), e.i(10), e.i(11), e.i(29))); }
void meshCreate_0x109a570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshCreate(m, c, r); }
void meshTransMatrix_0x109aa68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aa68u); e.sl(2, nb::meshTransMatrix(e.i(4))); }
void meshTransLightMatrix_0x109aae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aae8u); e.sl(2, nb::meshTransLightMatrix(e.i(4), e.i(5))); }
void meshInstanceFree_0x109abe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109abe8u); float r1; e.si(2, nb::meshInstanceFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void meshCreateInstanceCopy_0x109ac00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ac00u); e.si(2, nb::meshCreateInstanceCopy(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::meshGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109acc8u); e.si(2, nb::meshGetWorkSize(e.i(4), e.i(5))); }
void meshGetWorkSize_0x109acc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::meshGetWorkSize(m, c, r); }
void lift_d1::meshObjectFree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ace0u); e.sf(0, nb::meshObjectFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void meshObjectFree_0x109ace0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshObjectFree(m, c, r); }
void lift_d1::manager_sub_0109ACF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109acf8u); nb::manager_sub_0109ACF8(); }
void manager_sub_0109ACF8_0x109acf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0109ACF8(m, c, r); }
void lift_d1::manager_sub_0109AD00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ad00u); nb::manager_sub_0109AD00(); }
void manager_sub_0109AD00_0x109ad00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0109AD00(m, c, r); }
void CreateMeshObj_0x109ad08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ad08u); e.si(2, nb::CreateMeshObj(e.i(4), e.i(6), e.i(10), e.i(11), e.i(29))); }
void lift_d1::reflectionEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be58u); e.si(2, nb::reflectionEnd(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void reflectionEnd_0x109be58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reflectionEnd(m, c, r); }
void lift_d1::getRefBlurLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be88u); e.si(2, nb::getRefBlurLevel()); }
void getRefBlurLevel_0x109be88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefBlurLevel(m, c, r); }
void a6ad::reflectionInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be98u); nb::reflectionInit(); }
void reflectionInit_0x109be98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::reflectionInit(m, c, r); }
void lift_d1::refractionBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109bea0u); nb::refractionBegin(e.f(12), e.i(29)); }
void refractionBegin_0x109bea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::refractionBegin(m, c, r); }
void lift_d1::waterRefractionEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d078u); nb::waterRefractionEnd(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void waterRefractionEnd_0x109d078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::waterRefractionEnd(m, c, r); }
void lift_d1::getIsInWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d0d8u); e.si(2, nb::getIsInWater()); }
void getIsInWater_0x109d0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getIsInWater(m, c, r); }
void lift_d1::getRefractBlurSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d0e8u); e.si(2, nb::getRefractBlurSpeed()); }
void getRefractBlurSpeed_0x109d0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurSpeed(m, c, r); }
void lift_d1::getRefractBlurSpeedRand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d0f8u); e.si(2, nb::getRefractBlurSpeedRand()); }
void getRefractBlurSpeedRand_0x109d0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurSpeedRand(m, c, r); }
void lift_d1::getRefractBlurLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d108u); e.si(2, nb::getRefractBlurLevel()); }
void getRefractBlurLevel_0x109d108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurLevel(m, c, r); }
void lift_d1::getRefractBlurLevelRand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d118u); e.si(2, nb::getRefractBlurLevelRand()); }
void getRefractBlurLevelRand_0x109d118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurLevelRand(m, c, r); }
void lift_d1::getRefractLengthRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d128u); e.si(2, nb::getRefractLengthRatio()); }
void getRefractLengthRatio_0x109d128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractLengthRatio(m, c, r); }
void lift_d1::getRefractBlendRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d138u); e.si(2, nb::getRefractBlendRatio()); }
void getRefractBlendRatio_0x109d138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlendRatio(m, c, r); }
void lift_d1::getRefractBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d148u); e.si(2, nb::getRefractBrightness()); }
void getRefractBrightness_0x109d148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBrightness(m, c, r); }
void lift_d1::shadowReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d158u); e.si(2, nb::shadowReset(e.i(29))); }
void shadowReset_0x109d158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowReset(m, c, r); }
void lift_d1::getShadowIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de78u); e.si(2, nb::getShadowIntensity()); }
void getShadowIntensity_0x109de78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getShadowIntensity(m, c, r); }
void a6ad::getShadowDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de88u); e.si(2, nb::getShadowDebug()); }
void getShadowDebug_0x109de88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getShadowDebug(m, c, r); }
void a6ad::setShadowIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de98u); e.si(2, nb::setShadowIntensity(e.i(4))); }
void setShadowIntensity_0x109de98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setShadowIntensity(m, c, r); }
void lift_d1::GetShadowLength(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109dea8u); e.sf(0, nb::GetShadowLength(e.i(4))); }
void GetShadowLength_0x109dea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetShadowLength(m, c, r); }
void lift_d1::shadowGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109deb0u); e.si(2, nb::shadowGetWorkSize()); }
void shadowGetWorkSize_0x109deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowGetWorkSize(m, c, r); }
void lift_d1::shadowModelInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109deb8u); nb::shadowModelInit(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void shadowModelInit_0x109deb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowModelInit(m, c, r); }
void lift_d1::shadowModelReInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109df30u); e.sl(2, nb::shadowModelReInit(e.i(4))); }
void shadowModelReInit_0x109df30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowModelReInit(m, c, r); }
void shadowReInit_0x109df58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109df58u); nb::shadowReInit(); }
void lift_d1::shadowInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109e000u); nb::shadowInit(e.i(29)); }
void shadowInit_0x109e000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowInit(m, c, r); }
void a6ad::getShadowDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109e290u); e.si(2, nb::getShadowDispFlag()); }
void getShadowDispFlag_0x109e290(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getShadowDispFlag(m, c, r); }
void lift_d1::manager_sub_0109FB08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109fb08u); float r1; e.si(2, nb::manager_sub_0109FB08(e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0109FB08_0x109fb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0109FB08(m, c, r); }
void lift_d1::solarFlareReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1518u); float r1; e.si(2, nb::solarFlareReset(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void solarFlareReset_0x10a1518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::solarFlareReset(m, c, r); }
void lift_d1::solarFlare(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a16c8u); e.si(2, nb::solarFlare(e.i(29))); }
void solarFlare_0x10a16c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::solarFlare(m, c, r); }
void lift_d1::getSolarFlareSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1728u); e.si(2, nb::getSolarFlareSw()); }
void getSolarFlareSw_0x10a1728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareSw(m, c, r); }
void lift_d1::getSolarFlareBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1738u); e.si(2, nb::getSolarFlareBlur()); }
void getSolarFlareBlur_0x10a1738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareBlur(m, c, r); }
void lift_d1::getSolarFlareColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1748u); e.si(2, nb::getSolarFlareColorR()); }
void getSolarFlareColorR_0x10a1748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareColorR(m, c, r); }
void lift_d1::getSolarFlareColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1758u); e.si(2, nb::getSolarFlareColorG()); }
void getSolarFlareColorG_0x10a1758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareColorG(m, c, r); }
void lift_d1::getSolarFlareColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1768u); e.si(2, nb::getSolarFlareColorB()); }
void getSolarFlareColorB_0x10a1768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareColorB(m, c, r); }
void lift_d1::getSolarFlareSolarLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1778u); e.si(2, nb::getSolarFlareSolarLevel()); }
void getSolarFlareSolarLevel_0x10a1778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareSolarLevel(m, c, r); }
void lift_d1::getSolarGlowLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1788u); e.si(2, nb::getSolarGlowLevel()); }
void getSolarGlowLevel_0x10a1788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarGlowLevel(m, c, r); }
void lift_d1::getSolarFlareSamplePix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1798u); e.si(2, nb::getSolarFlareSamplePix()); }
void getSolarFlareSamplePix_0x10a1798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareSamplePix(m, c, r); }
void a6ad::getSolarFlarePanelZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17a8u); e.si(2, nb::getSolarFlarePanelZ()); }
void getSolarFlarePanelZ_0x10a17a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlarePanelZ(m, c, r); }
void a6ad::getSolarFlareReduceOfsU(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17b8u); e.si(2, nb::getSolarFlareReduceOfsU()); }
void getSolarFlareReduceOfsU_0x10a17b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlareReduceOfsU(m, c, r); }
void a6ad::getSolarFlareReduceOfsV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17c8u); e.si(2, nb::getSolarFlareReduceOfsV()); }
void getSolarFlareReduceOfsV_0x10a17c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlareReduceOfsV(m, c, r); }
void a6ad::getSolarFlareZoomOfsU(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17d8u); e.si(2, nb::getSolarFlareZoomOfsU()); }
void getSolarFlareZoomOfsU_0x10a17d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlareZoomOfsU(m, c, r); }
void a6ad::getSolarFlareZoomOfsV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17e8u); e.si(2, nb::getSolarFlareZoomOfsV()); }
void getSolarFlareZoomOfsV_0x10a17e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlareZoomOfsV(m, c, r); }
void manager_sub_010A17F8_0x10a17f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17f8u); float r1; e.si(2, nb::manager_sub_010A17F8(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010A1AC8_0x10a1ac8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1ac8u); float r1; e.si(2, nb::manager_sub_010A1AC8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::spriteInitObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1d50u); e.sf(0, nb::spriteInitObject(e.i(4), e.i(5))); }
void spriteInitObject_0x10a1d50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteInitObject(m, c, r); }
void lift_d1::manager_sub_010A1F10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1f10u); nb::manager_sub_010A1F10(e.i(4), e.i(5), e.i(6)); }
void manager_sub_010A1F10_0x10a1f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A1F10(m, c, r); }
void lift_d1::manager_sub_010A2040(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a2040u); float r1; e.si(2, nb::manager_sub_010A2040(e.i(4), r1)); e.sf(0, r1); }
void manager_sub_010A2040_0x10a2040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A2040(m, c, r); }
void lift_d1::manager_sub_010A21F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a21f8u); e.si(2, nb::manager_sub_010A21F8(e.i(4))); }
void manager_sub_010A21F8_0x10a21f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A21F8(m, c, r); }
void lift_d1::manager_sub_010A4120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4120u); e.si(2, nb::manager_sub_010A4120(e.i(4))); }
void manager_sub_010A4120_0x10a4120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A4120(m, c, r); }
void a6ad::setVertexPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a43c8u); float r1; e.si(2, nb::setVertexPos(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void setVertexPos_0x10a43c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setVertexPos(m, c, r); }
void lift_d1::spriteDrawSpriteUV2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4b38u); e.si(2, nb::spriteDrawSpriteUV2(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void spriteDrawSpriteUV2_0x10a4b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDrawSpriteUV2(m, c, r); }
void lift_d1::spriteDrawSpriteST2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4ed0u); e.si(2, nb::spriteDrawSpriteST2(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void spriteDrawSpriteST2_0x10a4ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDrawSpriteST2(m, c, r); }
void lift_d1::spriteCreateObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5270u); e.si(2, nb::spriteCreateObject(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void spriteCreateObject_0x10a5270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteCreateObject(m, c, r); }
void lift_d1::spriteDeleteObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a52b8u); float r1; e.si(2, nb::spriteDeleteObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void spriteDeleteObject_0x10a52b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDeleteObject(m, c, r); }
#endif
