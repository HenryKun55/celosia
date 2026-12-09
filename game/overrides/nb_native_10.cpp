// nb_native_10.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
        slot::iosUnitMatrix(p3 + 64, xd, nd, 0x109a750u);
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
uint32_t meshCreateInstanceCopy(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 208, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x109ac20u);
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812234240;
    at<int32_t>(p1 + 192) = n2;
    at<uint64_t>(p1) = 0x60000005ull;
    float x1{};
    slot::iosUnitMatrix(p1 + 16, x1, nd, 0x109ac54u);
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
        {
            r_f0 = x1;
            return p1;
        }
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
    slot::texResetVRAMRequest(0, fr, xd, nd, 0x109be70u);
    iosSetRootDC();
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// refractionBegin (0x109bea0)
void refractionBegin(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x109beccu);
    const uint32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x109bed4u);
    g::f32_0118c054 = x1;
    slot::iosDlPushLayer(0x13ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109bee8u);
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

// inWaterEffectInit (0x109cd28)
int32_t inWaterEffectInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    if (n1 != 0)
    {
        const int32_t n9 = g::i32_0118c058;
        if (n9 != 0)
            slot::iosFree(n9, n2, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x109cd78u);
        const int32_t n10 = slot::iosMallocAlign(g::a_001e0c88, 4620, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x109cd8cu);
        at<int32_t>(g::a_0118c058) = n10;
    }
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        float x1{};
        const int32_t n12 = slot::getDrawScreenHeight(x1, nd, 0x109cfb0u);
        const bool b1 = n11 < ((n12 < 0 ? n12 + 31 : n12) >> 5) + 1;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        int32_t n13 = 0;
        for (;;)
        {
            tick(32);
            const int32_t n14 = slot::getDrawScreenWidth(xd, nd, 0x109cf84u);
            if (!(n13 < ((n14 < 0 ? n14 + 63 : n14) >> 6) + 1))
                break;
            const int32_t n15 = slot::getDrawScreenWidth(xd, nd, 0x109cde0u);
            float x2{};
            slot::iosGetRandom(x2, nd, 0x109cde8u);
            const float x3 = fin(x2) * 3.1415925f;
            at<float>((((n15 < 0 ? n15 + 63 : n15) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 20) = x3 + x3;
            const int32_t n16 = slot::getDrawScreenWidth(xd, nd, 0x109ce28u);
            float x4{};
            slot::iosGetRandom(x4, nd, 0x109ce30u);
            const float x5 = fin(x4) * 3.1415925f;
            at<float>((((n16 < 0 ? n16 + 63 : n16) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 24) = x5 + x5;
            const int32_t n17 = slot::getDrawScreenWidth(xd, nd, 0x109ce70u);
            float x6{};
            slot::iosGetRandom(x6, nd, 0x109ce78u);
            const float x7 = fin(x6);
            at<float>((((n17 < 0 ? n17 + 63 : n17) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 12) = (x7 + x7 - 1.0f) * fin(at<float>(g::a_0118c03c)) * 0.5f + fin(at<float>(g::a_0118c038));
            const int32_t n18 = slot::getDrawScreenWidth(xd, nd, 0x109ceccu);
            float x8{};
            slot::iosGetRandom(x8, nd, 0x109ced4u);
            const float x9 = fin(x8);
            at<float>((((n18 < 0 ? n18 + 63 : n18) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 16) = (x9 + x9 - 1.0f) * fin(at<float>(g::a_0118c03c)) * 0.5f + fin(at<float>(g::a_0118c038));
            const int32_t n19 = slot::getDrawScreenWidth(xd, nd, 0x109cf28u);
            float x10{};
            slot::iosGetRandom(x10, nd, 0x109cf30u);
            at<float>((((n19 < 0 ? n19 + 63 : n19) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 8) = fin(x10) * fin(g::f32_0118c044) + fin(g::f32_0118c040);
            n13 += 1;
        }
        n11 += 1;
    }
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
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x109df88u);
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x109df90u);
    int32_t n3 = 1;
    int32_t n4 = 0;
    for (;;)
    {
        const int32_t n5 = slot::getFrameBufferSize(xd, nd, 0x109dfa0u);
        const int32_t n6 = getZBufferAddressFBP();
        iosSetDCParam(at<int32_t>(g::i32_0118c08c + 28) + n4, n5 + 81920 >> 11, n6, n1, n2);
        if (n3 - 1 < 0)
            return;
        n3 -= 1;
        n4 += 400;
    }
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
int32_t manager_sub_010A21F8(uint32_t p1, float &r_f0)
{
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    n1 = slot::getDrawScreenWidth(xd, nd, 0x10a221cu);
    n2 = slot::getDrawScreenWidth(xd, nd, 0x10a2224u);
    n3 = slot::getDrawScreenHeight(xd, nd, 0x10a2234u);
    n4 = slot::getDrawScreenHeight(x1, nd, 0x10a2240u);
    x2 = (float)(2048 - (n1 >> 1));
    x3 = fin(at<float>(p1));
    if (x3 < x2)
    {
        x1 = at<float>(p1 + 8);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 12);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 20);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 24);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 32);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 36);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 44);
        if (fin(x1) < x2)
        {
            n5 = 1;
            goto L_10a22d0;
        }
    }
    n5 = 0;
L_10a22d0:;
    if (n5 == 0)
    {
        x4 = (float)(2048 - (n3 >> 1));
        x5 = fin(at<float>(p1 + 4));
        if (x5 >= x4)
            n6 = 0;
        else
        {
            x1 = at<float>(p1 + 12);
            if (fin(x1) >= x4)
                n6 = 0;
            else
            {
                x1 = at<float>(p1 + 16);
                if (fin(x1) >= x4)
                    n6 = 0;
                else
                {
                    x1 = at<float>(p1 + 24);
                    if (fin(x1) >= x4)
                        n6 = 0;
                    else
                    {
                        x1 = at<float>(p1 + 28);
                        if (fin(x1) >= x4)
                            n6 = 0;
                        else
                        {
                            x1 = at<float>(p1 + 36);
                            if (fin(x1) >= x4)
                                n6 = 0;
                            else
                            {
                                x1 = at<float>(p1 + 40);
                                if (fin(x1) >= x4)
                                    n6 = 0;
                                else
                                {
                                    x1 = at<float>(p1 + 48);
                                    n6 = fin(x1) < x4 ? 1 : 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (n6 == 0)
        {
            x6 = (float)((n2 >> 1) + 2048);
            if (x6 >= x3)
                n7 = 0;
            else
            {
                x1 = at<float>(p1 + 8);
                if (x6 >= fin(x1))
                    n7 = 0;
                else
                {
                    x1 = at<float>(p1 + 12);
                    if (x6 >= fin(x1))
                        n7 = 0;
                    else
                    {
                        x1 = at<float>(p1 + 20);
                        if (x6 >= fin(x1))
                            n7 = 0;
                        else
                        {
                            x1 = at<float>(p1 + 24);
                            if (x6 >= fin(x1))
                                n7 = 0;
                            else
                            {
                                x1 = at<float>(p1 + 32);
                                if (x6 >= fin(x1))
                                    n7 = 0;
                                else
                                {
                                    x1 = at<float>(p1 + 36);
                                    if (x6 >= fin(x1))
                                        n7 = 0;
                                    else
                                    {
                                        x1 = at<float>(p1 + 44);
                                        n7 = x6 < fin(x1) ? 1 : 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (n7 == 0)
            {
                x7 = (float)((n4 >> 1) + 2048);
                if (x7 >= x5)
                    n8 = 0;
                else
                {
                    x1 = at<float>(p1 + 12);
                    if (x7 >= fin(x1))
                        n8 = 0;
                    else
                    {
                        x1 = at<float>(p1 + 16);
                        if (x7 >= fin(x1))
                            n8 = 0;
                        else
                        {
                            x1 = at<float>(p1 + 24);
                            if (x7 >= fin(x1))
                                n8 = 0;
                            else
                            {
                                x1 = at<float>(p1 + 28);
                                if (x7 >= fin(x1))
                                    n8 = 0;
                                else
                                {
                                    x1 = at<float>(p1 + 36);
                                    if (x7 >= fin(x1))
                                        n8 = 0;
                                    else
                                    {
                                        x1 = at<float>(p1 + 40);
                                        if (x7 >= fin(x1))
                                            n8 = 0;
                                        else
                                        {
                                            x1 = at<float>(p1 + 48);
                                            n8 = x7 < fin(x1) ? 1 : 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (n8 == 0)
                {
                    n9 = manager_sub_010A2040(p1, x1);
                    if (n9 == 0)
                    {
                        r_f0 = x1;
                        return n9;
                    }
                }
            }
        }
    }
    r_f0 = x1;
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
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    uint32_t nd{};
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
    n2 = slot::getDrawScreenWidth(xd, nd, 0x10a4528u);
    n3 = n2 >> 1;
    n4 = slot::getDrawScreenHeight(x9, nd, 0x10a4530u);
    x10 = fin(p1->f32_0000);
    x11 = (float)(0 - n3);
    n5 = n4 >> 1;
    if (x10 < x11)
    {
        x9 = p1->f32_0008;
        if (fin(x9) < x11)
        {
            n6 = 1;
            goto L_10a45d8;
        }
    }
    x12 = (float)n3;
    if (x12 >= x10)
        n7 = 0 - n5;
    else
    {
        x9 = p1->f32_0008;
        if (x12 < fin(x9))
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
        x9 = p1->f32_000c;
        if (fin(x9) < x14)
        {
            n6 = 1;
            goto L_10a45d8;
        }
    }
    x15 = (float)n5;
    if (x15 < x13)
    {
        x9 = p1->f32_000c;
        if (x15 >= fin(x9))
        {
            r_f0 = x9;
            return 0;
        }
        r_f0 = x9;
        return 1;
    }
    n6 = 0;
L_10a45d8:;
    r_f0 = x9;
    return n6;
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

// spriteSetTextureCoordinateSTFromUV (0x10a5310)
void spriteSetTextureCoordinateSTFromUV(gptr<S3297> p1, float x1, float x2, float x3, float x4)
{
    const uint32_t n1 = at<int32_t>((uint32_t)p1->p_0000->i32_0020 + 28);
    const float x5 = fin(x2) + 0.5f;
    p1->u64_0048 = p1->u64_0048 | 0x1000000000000ull;
    const float x6 = fin(x1) + 0.5f;
    const float x7 = fdiv(1.0f, (float)(1 << (n1 >> 16 & 0xfu & 0x1fu)));
    const float x8 = fdiv(1.0f, (float)(1 << (n1 >> 20 & 0xfu & 0x1fu)));
    p1->f32_0028 = (x6 + fin(x3)) * x7;
    p1->f32_0020 = x6 * x7;
    p1->f32_002c = (x5 + fin(x4)) * x8;
    p1->f32_0024 = x5 * x8;
}

// manager_sub_010A8E38 (0x10a8e38)
gptr<S9575> manager_sub_010A8E38(gptr<S3302> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S9575> p2{}, p3{};
    uint32_t n1{}, n5{}, nd{}, p4{}, n8{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    float xd{};
    p2 = p1->p_0020;
    n1 = (p2->i32_001c & 0x3fu) - 19;
    if (n1 >= 26u)
        n2 = 0;
    else
    {
        switch (n1)
        {
        case 0: case 8:
        {
            n2 = 1024;
            goto L_10a8e9c;
        }
        case 1: case 17: case 25:
        {
            n2 = 64;
            goto L_10a8e9c;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n2 = 0;
            goto L_10a8e9c;
        }
        default: __builtin_unreachable();
        }
    }
L_10a8e9c:;
    tick(8);
    n3 = lib::strchr((uint32_t)p2 + p2->i32_0018 + n2, 46);
    if (n3 == 0)
        n4 = p1->i32_0000;
    else
    {
        p3 = p1->p_0020;
        n5 = (p3->i32_001c & 0x3fu) - 19;
        if (n5 >= 26u)
            n6 = 0;
        else
        {
            switch (n5)
            {
            case 0: case 8:
            {
                n6 = 1024;
                goto L_10a8efc;
            }
            case 1: case 17: case 25:
            {
                n6 = 64;
                goto L_10a8efc;
            }
            case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
            {
                n6 = 0;
                goto L_10a8efc;
            }
            default: __builtin_unreachable();
            }
        }
L_10a8efc:;
        tick(8);
        n7 = lib::strchr((uint32_t)p3 + p3->i32_0018 + n6, 46);
        at<int8_t>(n7) = 0;
        n4 = p1->i32_0000;
    }
    p4 = slot::iosMallocAlign(n4, 76, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10a8f24u);
    at<int32_t>(p4 + 40) = p1;
    at<int32_t>(p4 + 20) = 0;
    at<int32_t>(p4 + 16) = 0;
    at<int32_t>(p4 + 28) = 0;
    at<int32_t>(p4 + 24) = 0;
    at<int32_t>(p4 + 32) = 0;
    at<int32_t>(p4 + 36) = 0;
    at<int16_t>(p4 + 4) = 0;
    at<int16_t>(p4) = 0;
    at<int16_t>(p4 + 6) = 0;
    at<int16_t>(p4 + 2) = 0;
    at<int16_t>(p4 + 8) = 0;
    at<int16_t>(p4 + 10) = 0;
    n8 = (p2->i32_001c & 0x3fu) - 19;
    if (n8 < 26u)
    {
        switch (n8)
        {
        case 0: case 8:
        {
            n9 = slot::iosMallocAlign(p1->i32_0000, 1024, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10a8fa4u);
            at<int32_t>(p4 + 64) = n9;
            tick(8);
            lib::memcpy(n9, (uint32_t)p2 + p2->i32_0018, 1024);
            n10 = 0;
            n11 = p1->i32_0000;
            n12 = p4 + 68;
            for (;;)
            {
                tick(32);
                n13 = slot::iosMallocAlign(n11, 1024, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10a8fd8u);
                at<int32_t>(n12) = n13;
                tick(8);
                lib::memcpy(n13, (uint32_t)p2 + p2->i32_0018, 1024);
                if (n10 + 1 >= 2)
                    break;
                n10 += 1;
                n11 = p1->i32_0000;
                n12 += 4;
            }
            n14 = at<int32_t>(p4 + 64);
            goto L_10a90a8;
        }
        case 1: case 17: case 25:
        {
            n15 = slot::iosMallocAlign(p1->i32_0000, 64, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10a901cu);
            at<int32_t>(p4 + 64) = n15;
            tick(8);
            lib::memcpy(n15, (uint32_t)p2 + p2->i32_0018, 64);
            n16 = 0;
            n17 = p1->i32_0000;
            n18 = p4 + 68;
            for (;;)
            {
                tick(32);
                n19 = slot::iosMallocAlign(n17, 64, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10a9050u);
                at<int32_t>(n18) = n19;
                tick(8);
                lib::memcpy(n19, (uint32_t)p2 + p2->i32_0018, 64);
                if (n16 + 1 >= 2)
                    break;
                n16 += 1;
                n17 = p1->i32_0000;
                n18 += 4;
            }
            n14 = at<int32_t>(p4 + 64);
            goto L_10a90a8;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            goto L_10a9084;
        }
        default: __builtin_unreachable();
        }
    }
L_10a9084:;
    n20 = 1;
    n21 = p4 + 72;
    for (;;)
    {
        tick(32);
        at<int32_t>(n21) = 0;
        if (n20 - 1 < 0)
            break;
        n20 -= 1;
        n21 -= 4;
    }
    n14 = at<int32_t>(p4 + 64);
L_10a90a8:;
    at<int32_t>(p4 + 12) = n14;
    p2->i32_000c = p4;
    return p2;
}

// texInit (0x10aa748)
void texInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_01215e4c = n1;
    tick(8);
    isysInitGroup(18964032);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosMallocAlign(g::a_001e0c88, g::i32_01215e4c << 2, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10aa798u);
    const int32_t n3 = g::i32_01215e4c;
    g::i32_01215e44 = n2;
    const int32_t n4 = slot::iosMallocAlign(g::a_001e0c88, n3 << 2, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10aa7b8u);
    g::i32_01215e48 = n4;
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10aa7c0u);
    int32_t n5{};
    if (p1 == 0)
        n5 = g::i32_01215e4c;
    else
    {
        g::f32_0118c180 = fdiv(fin(at<float>(p1 + 12)), 5e+02f);
        n5 = g::i32_01215e4c;
    }
    if (n5 > 0)
    {
        int32_t n6 = 0;
        uint32_t n7 = at<int32_t>(18964036);
        for (;;)
        {
            tick(32);
            const uint32_t n8 = n6 << 2;
            at<int32_t>(n8 + at<int32_t>(18964040)) = 0;
            at<int32_t>(n8 + n7) = 0;
            if (!(n6 + 1 < at<int32_t>(18964044)))
                break;
            n6 += 1;
            n7 = at<int32_t>(18964036);
        }
    }
    slot::vramReset(fr, xd, nd, 0x10aa83cu);
    uint32_t p2 = g::i32_0118c184;
    if (p2 == 0)
    {
        g::i32_0118c178 = 1;
        return;
    }
    uint32_t p3 = at<int32_t>(p2 + 4);
    for (;;)
    {
        tick(32);
        const uint32_t p4 = at<int32_t>(at<int32_t>(at<int32_t>(p3 + 40) + 32) + 12);
        at<int32_t>(p4 + 24) = 0;
        at<int32_t>(p4 + 20) = 0;
        at<int32_t>(p4 + 16) = 0;
        at<int32_t>(p4 + 28) = 0;
        const uint32_t p5 = at<int32_t>(p2 + 12);
        if (p5 == 0)
            break;
        p3 = at<int32_t>(p5 + 4);
        p2 = p5;
    }
    g::i32_0118c178 = 1;
}

// texScaleClutAlphaByName (0x10aa8a0)
int32_t texScaleClutAlphaByName(int32_t n1, float x1)
{
    float x2{};
    uint32_t p1{}, p2{}, p3{}, p4{}, n3{}, p5{}, n5{}, n6{}, n7{}, n9{}, p6{};
    int32_t n2{}, n4{}, n8{}, n10{}, n11{};
    bool b1{}, b2{};
    x2 = fin(x1);
    p1 = g::i32_0118c184;
    if (p1 == 0)
    {
        p2 = 0;
        n2 = 18415616;
    }
    else
    {
        p3 = at<int32_t>(p1 + 4);
        for (;;)
        {
            p2 = at<int32_t>(p3 + 40);
            p4 = at<int32_t>(p2 + 32);
            n3 = (at<int32_t>(p4 + 28) & 0x3fu) - 19;
            if (n3 >= 26u)
                n4 = 0;
            else
            {
                switch (n3)
                {
                case 0: case 8:
                {
                    n4 = 1024;
                    goto L_10aa91c;
                }
                case 1: case 17: case 25:
                {
                    n4 = 64;
                    goto L_10aa91c;
                }
                case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
                {
                    n4 = 0;
                    goto L_10aa91c;
                }
                default: __builtin_unreachable();
                }
            }
L_10aa91c:;
            n2 = lib::strcmp(n1, p4 + at<int32_t>(p4 + 24) + n4);
            if (n2 == 0)
                break;
            p1 = at<int32_t>(p1 + 12);
            if (p1 == 0)
            {
                p2 = 0;
                goto L_10aa944;
            }
            p3 = at<int32_t>(p1 + 4);
        }
    }
L_10aa944:;
    if (p2 == 0)
        return n2;
    p5 = at<int32_t>(p2 + 32);
    n5 = (at<int32_t>(p5 + 28) & 0x3fu) - 19;
    n6 = at<int32_t>(at<int32_t>(p5 + 12) + 64);
    b1 = n5 < 26u;
    n7 = p5 + at<int32_t>(p5 + 24);
    if (!b1)
    {
        n8 = 0;
        n2 = (int32_t)(b1);
    }
    else
    {
        n2 = n5 << 2;
        switch (n5)
        {
        case 0: case 8:
        {
            n8 = 256;
            goto L_10aa99c;
        }
        case 1: case 17: case 25:
        {
            n8 = 16;
            goto L_10aa99c;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n8 = 0;
            goto L_10aa99c;
        }
        default: __builtin_unreachable();
        }
    }
L_10aa99c:;
    if (n8 == 0 || n8 == 0)
        return n2;
    n9 = 0;
    n10 = 0;
    for (;;)
    {
        p6 = n9 + n6;
        n11 = toint((float)at<uint8_t>(n9 + n7 + 3) * x2);
        if (n11 >= 256)
            at<int8_t>(p6 + 3) = -1;
        else
            at<int8_t>(p6 + 3) = n11 < 0 ? 0 : n11;
        b2 = n10 + 1 < n8;
        if (!b2)
            break;
        n9 = n10 + 1 << 2;
        n10 += 1;
    }
    return (int32_t)(b2);
}

// texScaleClut (0x10aaa20)
int32_t texScaleClut(gptr<S3311> p1, gptr<S3312> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    gptr<S9577> p3{};
    uint32_t n1{}, n2{}, n3{}, n6{}, p4{};
    bool b1{}, b2{};
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    float x1{}, x2{}, x3{};
    uint64_t w1{};
    p3 = p1->p_0020;
    n1 = (p3->i32_001c & 0x3fu) - 19;
    n2 = at<int32_t>(p3->i32_000c + 64);
    b1 = n1 < 26u;
    n3 = (uint32_t)p3 + p3->i32_0018;
    if (!b1)
    {
        n4 = 0;
        n5 = (int32_t)(b1);
    }
    else
    {
        n5 = n1 << 2;
        switch (n1)
        {
        case 0: case 8:
        {
            n4 = 256;
            goto L_10aaa7c;
        }
        case 1: case 17: case 25:
        {
            n4 = 16;
            goto L_10aaa7c;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n4 = 0;
            goto L_10aaa7c;
        }
        default: __builtin_unreachable();
        }
    }
L_10aaa7c:;
    if (n4 == 0 || n4 == 0)
        return n5;
    n6 = 0;
    n7 = 0;
    for (;;)
    {
        p4 = n6 + n3;
        x1 = p2->f32_0004;
        x2 = p2->f32_0008;
        x3 = p2->f32_000c;
        at<float>(fr + 16) = asfloat((uint32_t)toint((float)at<uint8_t>(p4) * fin(p2->f32_0000)));
        at<float>(fr + 20) = asfloat((uint32_t)toint((float)at<uint8_t>(p4 + 1) * fin(x1)));
        w1 = at<uint64_t>(fr + 16);
        at<float>(fr + 24) = asfloat((uint32_t)toint((float)at<uint8_t>(p4 + 2) * fin(x2)));
        n8 = at<uint8_t>(p4 + 3);
        at<uint64_t>(fr) = w1;
        n9 = at<int32_t>(fr);
        at<float>(fr + 28) = asfloat((uint32_t)toint((float)n8 * fin(x3)));
        at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
        if (n9 >= 256)
            n10 = -1;
        else
            n10 = n9 < 0 ? 0 : n9;
        at<int8_t>(n6 + n2) = n10;
        n11 = at<int32_t>(fr + 4);
        if (n11 >= 256)
            n12 = -1;
        else
            n12 = n11 < 0 ? 0 : n11;
        at<int8_t>(n6 + n2 + 1) = n12;
        n13 = at<int32_t>(fr + 8);
        if (n13 >= 256)
            n14 = -1;
        else
            n14 = n13 < 0 ? 0 : n13;
        at<int8_t>(n6 + n2 + 2) = n14;
        n15 = at<int32_t>(fr + 12);
        if (n15 >= 256)
            n16 = -1;
        else
            n16 = n15 < 0 ? 0 : n15;
        at<int8_t>(n6 + n2 + 3) = n16;
        b2 = n7 + 1 < n4;
        if (!b2)
            return (int32_t)(b2);
        n6 = n7 + 1 << 2;
        n7 += 1;
    }
}

// texName (0x10aabd0)
int32_t texName(gptr<S3313> p1)
{
    const gptr<S9578> p2 = p1->p_0020;
    const uint32_t n1 = (p2->i32_001c & 0x3fu) - 19;
    int32_t n2{};
    if (n1 >= 26u)
    {
        n2 = 0;
        return (uint32_t)p2 + p2->i32_0018 + n2;
    }
    switch (n1)
    {
    case 0: case 8:
    {
        n2 = 1024;
        return (uint32_t)p2 + p2->i32_0018 + n2;
    }
    case 1: case 17: case 25:
    {
        n2 = 64;
        return (uint32_t)p2 + p2->i32_0018 + n2;
    }
    case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
    {
        n2 = 0;
        return (uint32_t)p2 + p2->i32_0018 + n2;
    }
    default: __builtin_unreachable();
    }
}

// texNameRes (0x10aac28)
int32_t texNameRes(gptr<S3314> p1)
{
    const uint32_t n1 = (p1->i32_001c & 0x3fu) - 19;
    int32_t n2{};
    if (n1 >= 26u)
    {
        n2 = 0;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    switch (n1)
    {
    case 0: case 8:
    {
        n2 = 1024;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    case 1: case 17: case 25:
    {
        n2 = 64;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
    {
        n2 = 0;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    default: __builtin_unreachable();
    }
}

// texGetSize (0x10aacf0)
void texGetSize(gptr<S1447> p1, gptr<S3328> p2, gptr<S3329> p3)
{
    const gptr<S9579> p4 = p1->p_0020;
    if (p4 == 0)
    {
        p3->i32_0000 = 0;
        p2->i32_0000 = 0;
        return;
    }
    if (p4->i32_0000 != 844059726)
        return;
    p2->i32_0000 = 1 << (p4->u16_001e & 0xfu & 0x1fu);
    p3->i32_0000 = 1 << ((uint32_t)p4->i32_001c >> 20 & 0xfu & 0x1fu);
}

// texGetWorkSize (0x10ab098)
int32_t texGetWorkSize(gptr<S3330> p1)
{
    uint32_t n2{};
    int32_t n3{};
    if (p1 == 0)
        return 0;
    n2 = (p1->i32_001c & 0x3fu) - 19;
    if (n2 >= 26u)
        n3 = 0;
    else
    {
        switch (n2)
        {
        case 0: case 8:
        {
            n3 = 1024;
            goto L_10ab0e4;
        }
        case 1: case 17: case 25:
        {
            n3 = 64;
            goto L_10ab0e4;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n3 = 0;
            goto L_10ab0e4;
        }
        default: __builtin_unreachable();
        }
    }
L_10ab0e4:;
    return n3 * 3 + 280;
}

// texClutReset (0x10ab200)
void texClutReset(gptr<S3332> p1)
{
    const gptr<S9581> p2 = p1->p_0020;
    const uint32_t p3 = p2->i32_000c;
    const uint32_t n1 = at<int32_t>(p3 + 64);
    uint32_t n2 = p2->i32_001c;
    int32_t n3 = p3 + 68;
    int32_t n4 = 1;
    for (;;)
    {
        const uint32_t n5 = at<int32_t>(n3);
        int32_t n6{};
        if (at<int32_t>(((n2 & 0x3fu) << 2) + g::a_01192280) <= 0)
            n6 = n2;
        else
        {
            int32_t n7 = 0;
            uint32_t n8 = 0;
            for (;;)
            {
                at<int32_t>(n8 + n5) = at<int32_t>(n8 + n1);
                const uint32_t n9 = p2->i32_001c;
                if (!(n7 + 1 < at<int32_t>(((n9 & 0x3fu) << 2) + g::a_01192280)))
                {
                    n6 = n9;
                    break;
                }
                n8 = n7 + 1 << 2;
                n7 += 1;
            }
        }
        if (n4 - 1 < 0)
            return;
        n2 = n6;
        n3 += 4;
        n4 -= 1;
    }
}

// texScaleClutAlpha (0x10ab468)
int32_t texScaleClutAlpha(gptr<S3341> p1, float x1)
{
    float x2{};
    gptr<S9582> p2{};
    uint32_t n1{}, n2{}, n3{}, n6{}, p3{};
    bool b1{}, b2{};
    int32_t n4{}, n5{}, n7{}, n8{};
    x2 = fin(x1);
    p2 = p1->p_0020;
    n1 = (p2->i32_001c & 0x3fu) - 19;
    n2 = at<int32_t>(p2->i32_000c + 64);
    b1 = n1 < 26u;
    n3 = (uint32_t)p2 + p2->i32_0018;
    if (!b1)
    {
        n4 = 0;
        n5 = (int32_t)(b1);
    }
    else
    {
        n5 = n1 << 2;
        switch (n1)
        {
        case 0: case 8:
        {
            n4 = 256;
            goto L_10ab4bc;
        }
        case 1: case 17: case 25:
        {
            n4 = 16;
            goto L_10ab4bc;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n4 = 0;
            goto L_10ab4bc;
        }
        default: __builtin_unreachable();
        }
    }
L_10ab4bc:;
    if (n4 == 0 || n4 == 0)
        return n5;
    n6 = 0;
    n7 = 0;
    for (;;)
    {
        p3 = n6 + n2;
        n8 = toint((float)at<uint8_t>(n6 + n3 + 3) * x2);
        if (n8 >= 256)
            at<int8_t>(p3 + 3) = -1;
        else
            at<int8_t>(p3 + 3) = n8 < 0 ? 0 : n8;
        b2 = n7 + 1 < n4;
        if (!b2)
            return (int32_t)(b2);
        n6 = n7 + 1 << 2;
        n7 += 1;
    }
}

// texScaleClutByName (0x10ab528)
int32_t texScaleClutByName(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, p2{}, p3{}, p4{}, n5{};
    int32_t n3{}, n4{}, n6{};
    p1 = g::i32_0118c184;
    if (p1 == 0)
    {
        n3 = 0;
        n4 = 18415616;
    }
    else
    {
        p2 = at<int32_t>(p1 + 4);
        for (;;)
        {
            p3 = at<int32_t>(p2 + 40);
            p4 = at<int32_t>(p3 + 32);
            n5 = (at<int32_t>(p4 + 28) & 0x3fu) - 19;
            if (n5 >= 26u)
                n6 = 0;
            else
            {
                switch (n5)
                {
                case 0: case 8:
                {
                    n6 = 1024;
                    goto L_10ab5a4;
                }
                case 1: case 17: case 25:
                {
                    n6 = 64;
                    goto L_10ab5a4;
                }
                case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
                {
                    n6 = 0;
                    goto L_10ab5a4;
                }
                default: __builtin_unreachable();
                }
            }
L_10ab5a4:;
            n4 = lib::strcmp(n1, p4 + at<int32_t>(p4 + 24) + n6);
            if (n4 == 0)
                break;
            p1 = at<int32_t>(p1 + 12);
            if (p1 == 0)
            {
                n3 = 0;
                goto L_10ab5cc;
            }
            p2 = at<int32_t>(p1 + 4);
        }
        n3 = p3;
    }
L_10ab5cc:;
    if (n3 == 0)
        return n4;
    return texScaleClut(n3, n2, fr + 48);
}

// texNameResErrorCheck (0x10ab660)
int32_t texNameResErrorCheck(gptr<S3342> p1)
{
    const uint32_t n1 = (p1->i32_001c & 0x3fu) - 19;
    int32_t n2{};
    if (n1 >= 26u)
    {
        n2 = 0;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    switch (n1)
    {
    case 0: case 8:
    {
        n2 = 1024;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    case 1: case 17: case 25:
    {
        n2 = 64;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
    {
        n2 = 0;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    default: __builtin_unreachable();
    }
}

// manager_sub_010ABC48 (0x10abc48)
void manager_sub_010ABC48(gptr<S3353> p1)
{
    const uint32_t n1 = p1->i32_0044;
    const uint32_t p2 = g::i32_0118c464;
    const uint32_t n2 = p1->i32_0048;
    if (p2 == p2)
        g::i32_0118c464 = at<int32_t>(p2 + 4);
    const uint32_t p3 = at<int32_t>(p2);
    int32_t n3{};
    if (p3 == 0)
        n3 = at<int32_t>(p2 + 4);
    else
    {
        at<int32_t>(p3 + 4) = at<int32_t>(p2 + 4);
        n3 = at<int32_t>(p2 + 4);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = g::i32_0118c468;
    else
    {
        at<int32_t>(n3) = at<int32_t>(p2);
        n4 = g::i32_0118c468;
    }
    g::i32_0118c468 = n4 - 1;
    const uint32_t p4 = at<int32_t>((uint32_t)p1 + 84);
    if (p4 != 0)
        at<int32_t>(p4) = p2;
    at<int32_t>(p2) = 0;
    at<int32_t>(p2 + 4) = at<int32_t>((uint32_t)p1 + 84);
    at<int32_t>((uint32_t)p1 + 84) = p2;
    at<int32_t>((uint32_t)p1 + 84 + 4) = at<int32_t>((uint32_t)p1 + 84 + 4) + 1;
    at<int32_t>(p2 + 8) = 1;
    const uint32_t n5 = at<int32_t>(p2 + 8 + 4);
    at<int32_t>(p2 + 8 + 20) = 0;
    at<int32_t>(p2 + 8 + 12) = p2;
    at<int32_t>(p2 + 8 + 8) = p1;
    at<int32_t>(p2 + 8 + 16) = 0;
    at<int32_t>(p2 + 8 + 4) = (n5 & 0xfffffffeu & 0x8000ffffu | (n1 & 0x7fffu) << 16) & 0xffff0001u | (n2 & 0x7fffu) << 1;
    p1->i32_0050 = p2;
}

// vramCreateBlock (0x10abdd0)
uint32_t vramCreateBlock(uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{};
    float xd{};
    int32_t n8{};
    p1 = slot::iosMallocAlign(g::a_001e0c88, 104, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x10abe08u);
    at<int32_t>(p1 + 100) = g::i32_0118c458;
    g::i32_0118c458 = p1;
    if (n1 < 5u)
    {
        switch (n1)
        {
        case 0:
        {
            at<int32_t>(p1 + 68) = n2;
            at<int32_t>(p1 + 72) = n3;
            at<int32_t>(p1 + 64) = 0;
            goto L_10abe80;
        }
        case 1:
        {
            at<int32_t>(p1 + 68) = n2;
            at<int32_t>(p1 + 72) = n3;
            at<int32_t>(p1 + 64) = 0;
            goto L_10abe80;
        }
        case 2:
        {
            n8 = 1;
            goto L_10abe74;
        }
        case 3:
        {
            n8 = 2;
            goto L_10abe74;
        }
        case 4:
        {
            n8 = 3;
            goto L_10abe74;
        }
        default: __builtin_unreachable();
        }
L_10abe74:;
        at<int32_t>(p1 + 68) = n2;
        at<int32_t>(p1 + 64) = n8;
        at<int32_t>(p1 + 72) = n3;
L_10abe80:;
        at<int32_t>(p1 + 76) = 0;
    }
    at<int32_t>(p1 + 88) = 0;
    at<int32_t>(p1 + 84) = 0;
    at<int32_t>(p1 + 96) = 0;
    at<int32_t>(p1 + 92) = 0;
    tick(8);
    manager_sub_010ABC48(p1);
    return p1;
}

// vramDeleteBlock (0x10abec8)
void vramDeleteBlock(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, xd, nd, 0x0u);
}

// vramEnd (0x10abfc0)
void vramEnd(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::iosFree(g::i32_0118c460, n1, n2, n3, n4, n5, n6, n7, sp, xd, nd, 0x0u);
}

// vramInit (0x10abfe0)
void vramInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_0118c458 = 0;
    g::i32_0118c464 = 0;
    g::i32_0118c468 = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, 12288, 4, n1, n2, n3, n4, n5, fr, xd, nd, 0x10ac01cu);
    g::i32_0118c460 = n6;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p1 = g::i32_0118c460;
        at<int32_t>(p1) = 0;
        at<int32_t>(p1 + 4) = 0;
        const uint32_t p2 = at<int32_t>(g::a_0118c464);
        const uint32_t p3 = (n7 << 5) + g::i32_0118c460;
        if (p2 != 0)
            at<int32_t>(p2) = p3;
        at<int32_t>(p3) = 0;
        at<int32_t>(p3 + 4) = at<int32_t>(g::a_0118c464);
        at<int32_t>(g::a_0118c464) = p3;
        g::i32_0118c468 = g::i32_0118c468 + 1;
        if (n7 + 1 >= 384)
            break;
        n7 += 1;
    }
    memprintf();
}

// vramAllocByTBPSize (0x10ac090)
int32_t vramAllocByTBPSize(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::manager_sub_010AB848(n1, n2, sp, xd, nd, 0x0u);
}

// GetMotionColSphereInfoIntFrame (0x10adfc0)
int32_t GetMotionColSphereInfoIntFrame(gptr<S3384> p1, gptr<S3385> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p2->i16_0000 >= 4 && p2->p_0030 != 0)
    {
        const int32_t n2 = p2->u8_002e;
        const gptr<S9597> p3 = p2->p_0030;
        const int32_t n3 = p2->i32_002c;
        p1->f32_000c = 1.0f;
        float x1{};
        if (n2 == 0)
        {
            p1->f32_0000 = p3->f32_0000;
            p1->f32_0004 = p3->f32_0004;
            x1 = p3->f32_0008;
        }
        else if (n2 == 2)
        {
            const uint32_t p4 = p3->i32_0018 + n1 * 6;
            p1->f32_0000 = (float)at<int16_t>(p4) * fin(p3->f32_0004) * 3.051851e-05f + fin(p3->f32_0000);
            p1->f32_0004 = (float)at<int16_t>(p4 + 2) * fin(p3->f32_000c) * 3.051851e-05f + fin(p3->f32_0008);
            x1 = (float)at<int16_t>(p4 + 4) * fin(p3->f32_0014) * 3.051851e-05f + fin(p3->f32_0010);
        }
        else
        {
            const uint32_t p5 = (uint32_t)p3 + n1 * 12;
            p1->f32_0000 = at<float>(p5);
            p1->f32_0004 = at<float>(p5 + 4);
            x1 = at<float>(p5 + 8);
        }
        p1->f32_0008 = x1;
        uint32_t nd{};
        float xd{};
        slot::manager_sub_010ADE08(fr, (uint8_t)n3, at<int32_t>((uint32_t)p2 + 44 + 8), n1, xd, nd, 0x10ae0f0u);
        p1->f32_000c = fin(at<float>(fr + 4)) * 0.5f;
        return 1;
    }
    return 0;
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
    uint32_t nd{};
    slot::iosGetCurrentMatrix(fr + 16, xd, nd, 0x10b23ecu);
    slot::iosScaleMatrixV(fr + 16, fr + 16, fr, xd, nd, 0x10b23fcu);
    slot::glLoadMatrixf(fr + 16, fr, xd, nd, 0x10b2404u);
    const int32_t n3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10b240cu);
    float x3{};
    slot::GetScreenRadius(n3, fr + 64, x1, fr, x3, nd, 0x10b241cu);
    return x3;
}

// DebugDispMotion (0x10b2438)
int32_t DebugDispMotion(gptr<S1408> p1, int32_t n1, int32_t n2, gptr<S1409> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{};
    gptr<S9602> p3{}, p4{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    at<int32_t>(fr) = 0;
    slot::iosUnitCurrentMatrix(xd, nd, 0x10b2488u);
    slot::glEnable(3, xd, nd, 0x10b2490u);
    slot::glEnable(7, xd, nd, 0x10b2498u);
    slot::glEnable(8, xd, nd, 0x10b24a0u);
    slot::glBegin(1, fr, xd, nd, 0x10b24a8u);
    tick(8);
    glBlendFunc(5, 6);
    p3 = p1->p_0008;
    x2 = p2->f32_0008;
    x3 = fin(x2);
    n3 = p3->i32_0034;
    slot::iosPushCurrentMatrix(xd, nd, 0x10b24d0u);
    n4 = p3->i32_0030;
    if (p3->i32_0038 != -1)
    {
        n5 = slot::dyn(g::a_010b8d28, n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p3->f32_0018) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b24f8u);
        if (n5 == 0)
            goto L_10b250c;
    }
    at<int32_t>(fr) = at<int32_t>(fr) + 1;
L_10b250c:;
    slot::iosSetCurrentMatrix(n1, xd, nd, 0x10b2514u);
    if (n4 == -1)
        slot::dyn(g::a_010b8d28, n2, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p3->f32_0018) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b2560u);
    else
    {
        tick(8);
        manager_sub_010B8E10(n4, p1, n1, g::a_010b8d28, n2, fr, x1, x2, fr);
    }
    slot::iosPopCurrentMatrix(xd, nd, 0x10b2568u);
    if (n3 != -1)
    {
        tick(8);
        manager_sub_010B8E10(n3, p1, n1, g::a_010b8d28, n2, fr, x1, x2, fr);
    }
    slot::glEnd(fr, xd, nd, 0x10b2598u);
    if (!(at<int32_t>(fr) == p1->i32_0004))
    {
        p4 = p1->p_0008;
        x4 = p2->f32_0008;
        x5 = fin(x4);
        n6 = p4->i32_0034;
        slot::iosPushCurrentMatrix(xd, nd, 0x10b25bcu);
        n7 = p4->i32_0030;
        if (p4->i32_0038 != -1)
        {
            n8 = slot::dyn(g::a_010b8db0, n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p4->f32_0018) * x5, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b25e4u);
            if (n8 == 0)
                goto L_10b25f8;
        }
        at<int32_t>(fr) = at<int32_t>(fr) + 1;
L_10b25f8:;
        slot::iosSetCurrentMatrix(n1, xd, nd, 0x10b2600u);
        if (n7 == -1)
            slot::dyn(g::a_010b8db0, n2, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p4->f32_0018) * x5, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b2650u);
        else
        {
            tick(8);
            manager_sub_010B8E10(n7, p1, n1, g::a_010b8db0, n2, fr, x1, x4, fr);
        }
        slot::iosPopCurrentMatrix(xd, nd, 0x10b2658u);
        if (n6 != -1)
        {
            tick(8);
            manager_sub_010B8E10(n6, p1, n1, g::a_010b8db0, n2, fr, x1, x4, fr);
        }
    }
    n9 = slot::glDisable(8, xd, nd, 0x10b268cu);
    return n9;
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

// SetTRS_Onake_From_ObjectAnimation (0x10b61b0)
void SetTRS_Onake_From_ObjectAnimation(gptr<S3528> p1, gptr<S3529> p2, gptr<S3530> p3, gptr<S3531> p4, gptr<S3532> p5)
{
    const int32_t n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) >= 48u)
        return;
    switch (n1 - 1)
    {
    case 0: case 4:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0010 = p3->q_0000;
        p1->q_0030 = p4->q_0000;
        p1->f32_0040 = p5->f32_0000;
        return;
    }
    case 1: case 6: case 8: case 10: case 37:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p3->q_0000;
        return;
    }
    case 2:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p4->q_0000;
        return;
    }
    case 3: case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 31: case 47:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p3->q_0000;
        p1->q_0030 = p4->q_0000;
        return;
    }
    case 5: case 26: case 27: case 32: case 33: case 34:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p3->q_0000;
        p1->f32_0034 = p4->f32_0000;
        p1->f32_0030 = p4->f32_0004;
        p1->f32_0038 = p4->f32_000c;
        p1->f32_003c = p5->f32_0000;
        p1->f32_0040 = p5->f32_0004;
        return;
    }
    case 7: case 12: case 28: case 29: case 30: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46:
    {
        return;
    }
    case 11:
    {
        p1->q_0010 = p2->q_0000;
        return;
    }
    case 25:
    {
        p1->q_0010 = p3->q_0000;
        p1->f32_0020 = p4->f32_0004;
        p1->f32_0028 = p4->f32_000c;
        p1->f32_002c = p5->f32_0000;
        p1->f32_0030 = p5->f32_0004;
        return;
    }
    case 44:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p3->q_0000;
        p1->f32_0050 = p5->f32_0000;
        return;
    }
    default: __builtin_unreachable();
    }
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
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010B5238(n1, at<int32_t>(n4 + n2 * 12 + 8), n6, n6 + 1, x3 - (float)n6, fr + 16, xd, nd, 0x0u);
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
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010ADBD0(n1 + (n3 << 4), n2, n3, n4, n5, x1, fr + 80, xd, nd, 0x0u);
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
        slot::iosSetCurrentMatrix(n2 + n5, xd, nd, 0x10b8eb8u);
        if (n7 == -1)
            slot::dyn(n3, n4, 1, n2, n3, n4, p2, slot::reg(10), slot::reg(11), x1, fin(at<float>(p3 + 24)) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b8f04u);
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

// get_animation_designer_node_quater_motion_ik_base (0x10b9590)
int32_t get_animation_designer_node_quater_motion_ik_base(gptr<S3646> p1, gptr<S3647> p2, uint32_t sp)
{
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
        p1->q_0000 = g::q_001e0f40;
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
        at<q128>(fr) = g::q_001e0f40;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::DivQuaternion(fr, p2->i32_0004 + (n4 << 4), at<int32_t>(p2->i32_0010 + 8) + (n4 << 6) + 32, fr, xd, nd, 0x10b9710u);
    }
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
    uint32_t nd{};
    float xd{};
    if (n3 == 0)
    {
        slot::GetEulerYXZFromQuaternion(n1, n2, sp, xd, nd, 0x0u);
        return;
    }
    if (n3 == 1)
    {
        slot::GetEulerZXYFromQuaternion(n1, n2, sp, xd, nd, 0x0u);
        return;
    }
    trap(0x10b97e0u);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::modelInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099980u); nb::modelInit(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void modelInit_0x1099980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelInit(m, c, r); }
void lift_d1::meshCreate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a570u); e.si(2, nb::meshCreate(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8), e.i(10), e.i(11), e.i(29))); }
void meshCreate_0x109a570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshCreate(m, c, r); }
void meshTransMatrix_0x109aa68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aa68u); e.sl(2, nb::meshTransMatrix(e.i(4))); }
void meshTransLightMatrix_0x109aae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aae8u); e.sl(2, nb::meshTransLightMatrix(e.i(4), e.i(5))); }
void meshInstanceFree_0x109abe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109abe8u); float r1; e.si(2, nb::meshInstanceFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void meshCreateInstanceCopy_0x109ac00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ac00u); float r1; e.si(2, nb::meshCreateInstanceCopy(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void a6ad::meshGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109acc8u); e.si(2, nb::meshGetWorkSize(e.i(4), e.i(5))); }
void meshGetWorkSize_0x109acc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::meshGetWorkSize(m, c, r); }
void lift_d1::meshObjectFree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ace0u); e.sf(0, nb::meshObjectFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void meshObjectFree_0x109ace0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshObjectFree(m, c, r); }
void CreateMeshObj_0x109ad08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ad08u); e.si(2, nb::CreateMeshObj(e.i(4), e.i(6), e.i(10), e.i(11), e.i(29))); }
void lift_d1::reflectionEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be58u); e.si(2, nb::reflectionEnd(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void reflectionEnd_0x109be58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reflectionEnd(m, c, r); }
void lift_d1::getRefBlurLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be88u); e.si(2, nb::getRefBlurLevel()); }
void getRefBlurLevel_0x109be88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefBlurLevel(m, c, r); }
void lift_d1::refractionBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109bea0u); nb::refractionBegin(e.f(12), e.i(29)); }
void refractionBegin_0x109bea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::refractionBegin(m, c, r); }
void lift_d1::inWaterEffectInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109cd28u); float r1; e.si(2, nb::inWaterEffectInit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void inWaterEffectInit_0x109cd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::inWaterEffectInit(m, c, r); }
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
void lift_d1::getShadowIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de78u); e.si(2, nb::getShadowIntensity()); }
void getShadowIntensity_0x109de78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getShadowIntensity(m, c, r); }
void a6ad::getShadowDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de88u); e.si(2, nb::getShadowDebug()); }
void getShadowDebug_0x109de88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getShadowDebug(m, c, r); }
void a6ad::setShadowIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de98u); e.si(2, nb::setShadowIntensity(e.i(4))); }
void setShadowIntensity_0x109de98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setShadowIntensity(m, c, r); }
void lift_d1::GetShadowLength(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109dea8u); e.sf(0, nb::GetShadowLength(e.i(4))); }
void GetShadowLength_0x109dea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetShadowLength(m, c, r); }
void lift_d1::shadowModelInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109deb8u); nb::shadowModelInit(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void shadowModelInit_0x109deb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowModelInit(m, c, r); }
void lift_d1::shadowModelReInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109df30u); e.sl(2, nb::shadowModelReInit(e.i(4))); }
void shadowModelReInit_0x109df30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowModelReInit(m, c, r); }
void shadowReInit_0x109df58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109df58u); nb::shadowReInit(); }
void a6ad::getShadowDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109e290u); e.si(2, nb::getShadowDispFlag()); }
void getShadowDispFlag_0x109e290(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getShadowDispFlag(m, c, r); }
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
void lift_d1::manager_sub_010A1F10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1f10u); nb::manager_sub_010A1F10(e.i(4), e.i(5), e.i(6)); }
void manager_sub_010A1F10_0x10a1f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A1F10(m, c, r); }
void lift_d1::manager_sub_010A2040(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a2040u); float r1; e.si(2, nb::manager_sub_010A2040(e.i(4), r1)); e.sf(0, r1); }
void manager_sub_010A2040_0x10a2040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A2040(m, c, r); }
void lift_d1::manager_sub_010A21F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a21f8u); float r1; e.si(2, nb::manager_sub_010A21F8(e.i(4), r1)); e.sf(0, r1); }
void manager_sub_010A21F8_0x10a21f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A21F8(m, c, r); }
void lift_d1::manager_sub_010A4120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4120u); e.si(2, nb::manager_sub_010A4120(e.i(4))); }
void manager_sub_010A4120_0x10a4120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A4120(m, c, r); }
void a6ad::setVertexPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a43c8u); float r1; e.si(2, nb::setVertexPos(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void setVertexPos_0x10a43c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setVertexPos(m, c, r); }
void lift_d1::spriteDeleteObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a52b8u); float r1; e.si(2, nb::spriteDeleteObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void spriteDeleteObject_0x10a52b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDeleteObject(m, c, r); }
void lift_d1::spriteSetTextureCoordinateST(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a52e0u); nb::spriteSetTextureCoordinateST(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void spriteSetTextureCoordinateST_0x10a52e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetTextureCoordinateST(m, c, r); }
void lift_d1::spriteSetTextureCoordinateSTFromUV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5310u); nb::spriteSetTextureCoordinateSTFromUV(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void spriteSetTextureCoordinateSTFromUV_0x10a5310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetTextureCoordinateSTFromUV(m, c, r); }
void a6ad::getSpriteDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a54e0u); e.si(2, nb::getSpriteDispFlag()); }
void getSpriteDispFlag_0x10a54e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSpriteDispFlag(m, c, r); }
void lift_d1::manager_sub_010A8E38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a8e38u); e.si(2, nb::manager_sub_010A8E38(e.i(4), e.i(29))); }
void manager_sub_010A8E38_0x10a8e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A8E38(m, c, r); }
void lift_d1::texInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aa748u); nb::texInit(e.i(4), e.i(29)); }
void texInit_0x10aa748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texInit(m, c, r); }
void a6ad::texScaleClutAlphaByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aa8a0u); e.si(2, nb::texScaleClutAlphaByName(e.i(4), e.f(12))); }
void texScaleClutAlphaByName_0x10aa8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texScaleClutAlphaByName(m, c, r); }
void lift_d1::texScaleClut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aaa20u); e.si(2, nb::texScaleClut(e.i(4), e.i(5), e.i(29))); }
void texScaleClut_0x10aaa20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texScaleClut(m, c, r); }
void a6ad::texName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aabd0u); e.si(2, nb::texName(e.i(4))); }
void texName_0x10aabd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texName(m, c, r); }
void a6ad::texNameRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aac28u); e.si(2, nb::texNameRes(e.i(4))); }
void texNameRes_0x10aac28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texNameRes(m, c, r); }
void a6ad::texGetCSM1Idx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aac78u); e.si(2, nb::texGetCSM1Idx(e.i(4))); }
void texGetCSM1Idx_0x10aac78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texGetCSM1Idx(m, c, r); }
void a6ad::texGetTexByteSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aac90u); e.si(2, nb::texGetTexByteSize(e.i(4), e.i(5), e.i(6))); }
void texGetTexByteSize_0x10aac90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texGetTexByteSize(m, c, r); }
void lift_d1::texGetTexTBPSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aacb8u); e.si(2, nb::texGetTexTBPSize(e.i(4), e.i(5), e.i(6))); }
void texGetTexTBPSize_0x10aacb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texGetTexTBPSize(m, c, r); }
void a6ad::texGetSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aacf0u); nb::texGetSize(e.i(4), e.i(5), e.i(6)); }
void texGetSize_0x10aacf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texGetSize(m, c, r); }
void a6ad::texGetTextureModuleGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab088u); e.si(2, nb::texGetTextureModuleGroup()); }
void texGetTextureModuleGroup_0x10ab088(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texGetTextureModuleGroup(m, c, r); }
void lift_d1::texGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab098u); e.si(2, nb::texGetWorkSize(e.i(4))); }
void texGetWorkSize_0x10ab098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texGetWorkSize(m, c, r); }
void texClutReset_0x10ab200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab200u); nb::texClutReset(e.i(4)); }
void lift_d1::texScaleClutAlpha(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab468u); e.si(2, nb::texScaleClutAlpha(e.i(4), e.f(12))); }
void texScaleClutAlpha_0x10ab468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texScaleClutAlpha(m, c, r); }
void a6ad::texScaleClutByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab528u); e.si(2, nb::texScaleClutByName(e.i(4), e.i(5), e.i(29))); }
void texScaleClutByName_0x10ab528(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texScaleClutByName(m, c, r); }
void a6ad::texNameResErrorCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab660u); e.si(2, nb::texNameResErrorCheck(e.i(4))); }
void texNameResErrorCheck_0x10ab660(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texNameResErrorCheck(m, c, r); }
void a6ad::getTexTransEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab6b0u); e.si(2, nb::getTexTransEnableFlag()); }
void getTexTransEnableFlag_0x10ab6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getTexTransEnableFlag(m, c, r); }
void a6ad::texSetModelName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab6c0u); e.si(2, nb::texSetModelName(e.i(4))); }
void texSetModelName_0x10ab6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texSetModelName(m, c, r); }
void lift_d1::manager_sub_010ABC48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abc48u); nb::manager_sub_010ABC48(e.i(4)); }
void manager_sub_010ABC48_0x10abc48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ABC48(m, c, r); }
void lift_d1::vramCreateBlock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abdd0u); e.si(2, nb::vramCreateBlock(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void vramCreateBlock_0x10abdd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::vramCreateBlock(m, c, r); }
void vramDeleteBlock_0x10abec8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abec8u); nb::vramDeleteBlock(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void vramEnd_0x10abfc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abfc0u); nb::vramEnd(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::vramInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abfe0u); nb::vramInit(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void vramInit_0x10abfe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::vramInit(m, c, r); }
void vramAllocByTBPSize_0x10ac090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac090u); e.si(2, nb::vramAllocByTBPSize(e.i(4), e.i(5), e.i(29))); }
void lift_d1::getZFogDivide(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac400u); e.si(2, nb::getZFogDivide()); }
void getZFogDivide_0x10ac400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZFogDivide(m, c, r); }
void a6ad::getZFogWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac410u); e.si(2, nb::getZFogWidth()); }
void getZFogWidth_0x10ac410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getZFogWidth(m, c, r); }
void a6ad::getZFogFarMargin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac420u); e.si(2, nb::getZFogFarMargin()); }
void getZFogFarMargin_0x10ac420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getZFogFarMargin(m, c, r); }
void a6ad::getZFogFar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac430u); e.si(2, nb::getZFogFar()); }
void getZFogFar_0x10ac430(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getZFogFar(m, c, r); }
void lift_d1::getZFogScissorMargin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac440u); e.si(2, nb::getZFogScissorMargin()); }
void getZFogScissorMargin_0x10ac440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZFogScissorMargin(m, c, r); }
void a6ad::getBgFogOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac450u); e.si(2, nb::getBgFogOffset()); }
void getBgFogOffset_0x10ac450(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBgFogOffset(m, c, r); }
void lift_d1::setZFogFar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac460u); nb::setZFogFar(e.f(12)); }
void setZFogFar_0x10ac460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setZFogFar(m, c, r); }
void lift_d1::getZFogNear(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac478u); e.sf(0, nb::getZFogNear()); }
void getZFogNear_0x10ac478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZFogNear(m, c, r); }
void lift_d1::GetMotionColSphereInfoIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10adfc0u); e.si(2, nb::GetMotionColSphereInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetMotionColSphereInfoIntFrame_0x10adfc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionColSphereInfoIntFrame(m, c, r); }
void a8ad::manager_sub_010B2318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2318u); e.sf(0, nb::manager_sub_010B2318(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void manager_sub_010B2318_0x10b2318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010B2318(m, c, r); }
void DebugDispMotion_0x10b2438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2438u); e.si(2, nb::DebugDispMotion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void lift_d1::getBlendBaseMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2790u); e.si(2, nb::getBlendBaseMotion(e.i(4))); }
void getBlendBaseMotion_0x10b2790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlendBaseMotion(m, c, r); }
void DebugGetAnimObjName_0x10b2f68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2f68u); e.si(2, nb::DebugGetAnimObjName(e.i(4))); }
void lift_d1::GetMotionOptionNodeNextSwitchFrameDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b30c0u); float r1; e.si(2, nb::GetMotionOptionNodeNextSwitchFrameDirectResource(e.i(5), e.i(6), e.i(7), e.f(12), r1)); e.sf(0, r1); }
void GetMotionOptionNodeNextSwitchFrameDirectResource_0x10b30c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeNextSwitchFrameDirectResource(m, c, r); }
void a6ad::SetTRS_Onake_From_ObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b61b0u); nb::SetTRS_Onake_From_ObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void SetTRS_Onake_From_ObjectAnimation_0x10b61b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetTRS_Onake_From_ObjectAnimation(m, c, r); }
void lift_d1::GetMotionFrameDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b62f0u); float r1; e.si(2, nb::GetMotionFrameDirectResource(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetMotionFrameDirectResource_0x10b62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionFrameDirectResource(m, c, r); }
void GetMotionOptionNodeFloatFrameDirectResource_0x10b6398(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6398u); float r1; e.si(2, nb::GetMotionOptionNodeFloatFrameDirectResource(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetMotionNodePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6470u); e.sf(0, nb::GetMotionNodePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetMotionNodePos_0x10b6470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNodePos(m, c, r); }
void lift_d1::GetMotionNodeGeoToolCoord(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b64a8u); nb::GetMotionNodeGeoToolCoord(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void GetMotionNodeGeoToolCoord_0x10b64a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNodeGeoToolCoord(m, c, r); }
void lift_d1::GetObjectAnimationParentNodeId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6788u); e.si(2, nb::GetObjectAnimationParentNodeId(e.i(4), e.i(5))); }
void GetObjectAnimationParentNodeId_0x10b6788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetObjectAnimationParentNodeId(m, c, r); }
void a6ad::GetMotionFrameWithOutsideLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6c78u); float r1; e.si(2, nb::GetMotionFrameWithOutsideLimit(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetMotionFrameWithOutsideLimit_0x10b6c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionFrameWithOutsideLimit(m, c, r); }
void GetMotionNodeExistNodeAnimationData_0x10b7050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7050u); e.si(2, nb::GetMotionNodeExistNodeAnimationData(e.i(4), e.i(5), e.i(29))); }
void lift_d1::GetMotionNS_RootDirInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7428u); nb::GetMotionNS_RootDirInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void GetMotionNS_RootDirInfo_0x10b7428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootDirInfo(m, c, r); }
void lift_d1::IsFullFixFormat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74c0u); e.si(2, nb::IsFullFixFormat(e.i(4))); }
void IsFullFixFormat_0x10b74c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsFullFixFormat(m, c, r); }
void a6ad::getPosPQSAnimIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74d8u); nb::getPosPQSAnimIntFrame(e.i(4), e.i(5), e.i(6)); }
void getPosPQSAnimIntFrame_0x10b74d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPosPQSAnimIntFrame(m, c, r); }
void getQuatPQSAnimIntFrame_0x10b75e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b75e0u); e.si(2, nb::getQuatPQSAnimIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::InitMotionBoolInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7618u); nb::InitMotionBoolInfo(e.i(4)); }
void InitMotionBoolInfo_0x10b7618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitMotionBoolInfo(m, c, r); }
void a6ad::SetMotionDynamicCallFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7640u); nb::SetMotionDynamicCallFunc(e.i(4), e.i(5), e.i(6)); }
void SetMotionDynamicCallFunc_0x10b7640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetMotionDynamicCallFunc(m, c, r); }
void GetMotionRootDirInfoIntFrame_0x10b8348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8348u); e.si(2, nb::GetMotionRootDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetMotionGazeDirInfoIntFrame_0x10b8390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8390u); e.si(2, nb::GetMotionGazeDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::manager_sub_010B84B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b84b0u); nb::manager_sub_010B84B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void manager_sub_010B84B0_0x10b84b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B84B0(m, c, r); }
void a8ad::manager_sub_010B8D28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8d28u); float r1; e.si(2, nb::manager_sub_010B8D28(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8D28_0x10b8d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010B8D28(m, c, r); }
void manager_sub_010B8E10_0x10b8e10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8e10u); e.sf(0, nb::manager_sub_010B8E10(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29))); }
void a6ad::getBlendFirstMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8f58u); e.si(2, nb::getBlendFirstMotion(e.i(4))); }
void getBlendFirstMotion_0x10b8f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBlendFirstMotion(m, c, r); }
void GetMotionOptionNodeBooleanInfoFloatFrameDirectResource_0x10b9020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9020u); float r1; e.si(2, nb::GetMotionOptionNodeBooleanInfoFloatFrameDirectResource(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::constructor_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92a8u); nb::constructor_motion_ik_base(e.i(4)); }
void constructor_motion_ik_base_0x10b92a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_motion_ik_base(m, c, r); }
void lift_d1::init_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b0u); nb::init_motion_ik_base(e.i(4)); }
void init_motion_ik_base_0x10b92b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_motion_ik_base(m, c, r); }
void lift_d1::doit_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b8u); nb::doit_motion_ik_base(e.i(4), e.i(5)); }
void doit_motion_ik_base_0x10b92b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_motion_ik_base(m, c, r); }
void lift_d1::get_type_parameter_segment_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92c0u); e.si(2, nb::get_type_parameter_segment_motion_ik_base(e.i(4))); }
void get_type_parameter_segment_motion_ik_base_0x10b92c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_type_parameter_segment_motion_ik_base(m, c, r); }
void a6ad::get_animation_designer_node_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9590u); e.si(2, nb::get_animation_designer_node_quater_motion_ik_base(e.i(4), e.i(5), e.i(29))); }
void get_animation_designer_node_quater_motion_ik_base_0x10b9590(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_animation_designer_node_quater_motion_ik_base(m, c, r); }
void lift_d1::get_animation_designer_node_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9658u); nb::get_animation_designer_node_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.i(29)); }
void get_animation_designer_node_rotXYZ_motion_ik_base_0x10b9658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_animation_designer_node_rotXYZ_motion_ik_base(m, c, r); }
void lift_d1::convert_from_quater_to_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9748u); nb::convert_from_quater_to_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.i(6), e.i(29)); }
void convert_from_quater_to_rotXYZ_motion_ik_base_0x10b9748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_quater_to_rotXYZ_motion_ik_base(m, c, r); }
void lift_d1::convert_from_quater_to_rotXYZ_direct_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b97c8u); nb::convert_from_quater_to_rotXYZ_direct_motion_ik_base(e.i(4), e.i(5), e.i(6), e.i(29)); }
void convert_from_quater_to_rotXYZ_direct_motion_ik_base_0x10b97c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_quater_to_rotXYZ_direct_motion_ik_base(m, c, r); }
#endif
