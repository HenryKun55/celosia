// nb_native_07.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
void iosSetRootDC()
{
    uint32_t nd{};
    float xd{};
    slot::iosDlChainTailCurrent(sx64(g::i32_001e1094), xd, nd, 0x0u);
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

// iosSetBGColor (0x1c2928)
uint64_t iosSetBGColor(int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::iosDlGetWorkBufId(xd, nd, 0x1c294cu);
    const uint32_t n5 = g::i32_00213898;
    g::i32_001e10f0 = n1;
    g::i32_001e10f4 = n2;
    const uint32_t p1 = n5 + n4 * 400;
    g::i32_001e10f8 = n3;
    const int32_t n6 = at<int32_t>(p1 + 368) & 1;
    if (n6 == 0)
        return sx64(n6);
    const int32_t n7 = g::i32_001e10f0;
    at<int8_t>(p1 + 364) = n7;
    at<int8_t>(p1 + 365) = g::i32_001e10f4;
    const int32_t n8 = at<uint8_t>(p1 + 365);
    at<int8_t>(p1 + 366) = g::i32_001e10f8;
    at<int8_t>(p1 + 367) = -128;
    const uint64_t w1 = sx64(at<uint8_t>(p1 + 366)) << 16 | sx64(n8) << 8;
    at<uint64_t>(p1 + 272) = sx64((uint8_t)n7) | 0x3f80000000000000ull | w1 | 0x80000000ull;
    return w1;
}

// iosGsInitDC (0x1c2b10)
void iosGsInitDC(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::iosDlGetWorkBufId(xd, nd, 0x1c2b20u);
    iosResetDC(sx64(g::i32_00213898 + n1 * 400), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp);
}

// InitGp (0x1c2b50)
void InitGp(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::sceGsResetPath(fr, xd, nd, 0x1c2b60u);
    slot::sceGsSyncPath(0, fr, xd, nd, 0x1c2b6cu);
    iosInitDC();
    g::i32_002138b0 = 1;
    g::i32_002138b4 = 0;
}

// ClearVRAM (0x1c2c08)
int32_t ClearVRAM(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, 262144, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1c2c38u);
    tick(8);
    lib::memset(n6, 0, 4);
    int32_t n7 = 0;
    int32_t n8 = 0;
    int32_t n9 = 15;
    for (;;)
    {
        tick(32);
        slot::sceGsSetDefLoadImage(fr, n8 >> 16, 4, 0, 0, 0, 256, 256, fr, xd, nd, 0x1c2c78u);
        tick(8);
        lib::SyncDCache();
        slot::sceGsExecLoadImage(fr, n6, fr, xd, nd, 0x1c2c90u);
        slot::sceGsSyncPath(0, fr, xd, nd, 0x1c2c9cu);
        if (n9 - 1 < 0)
            break;
        n8 = n7 + 1024 << 16;
        n7 += 1024;
        n9 -= 1;
    }
    float x1{};
    const int32_t n10 = slot::iosFree(n6, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1c2cacu);
    r_f0 = x1;
    return n10;
}

// iosGsChangeScreenOffset (0x1c2cc8)
uint64_t iosGsChangeScreenOffset(uint64_t w1)
{
    return kernel_sub_001C12A8(w1);
}

// iosTransGP (0x1c3588)
int32_t iosTransGP(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_001e1170;
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1c35a4u);
    tick(8);
    z2c::iosGsResetCRTC();
    g::i32_001e1160 = 1;
    uint32_t nd{};
    const uint32_t n2 = slot::sceGsGetIMR(0, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c35c4u);
    slot::sceGsPutIMR(n2 & 0xfffffdffu, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c35d0u);
    tick(8);
    iosDlSwap(fr, xd);
    float x1{};
    const int32_t n3 = slot::iosDlTrans(0, 0, 0, 0, 0, 0, 0, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// iosWaitGPFinish (0x1c3788)
int32_t iosWaitGPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint64_t w1 = sx64(n1) + g::u64_001e1158;
    const bool b1 = (int64_t)g::u64_001e1158 < (int64_t)w1;
    if (!b1)
        return (int32_t)(b1);
    bool b2{};
    do
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::isysSleepSubThread(fr, xd, nd, 0x1c37c8u);
        b2 = (int64_t)at<uint64_t>(g::a_001e1158) < (int64_t)w1;
    } while (b2);
    return (int32_t)(b2);
}

// iStart (0x1c3878)
void iStart(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_001e1164;
    if (n1 == 0)
        return;
    float xd{};
    slot::dyn(n1, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1c3894u);
}

// iFinish (0x1c38a0)
void iFinish(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_001e1168;
    if (n1 == 0)
    {
        g::i32_001e1150 = 1;
        return;
    }
    float xd{};
    slot::dyn(n1, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1c38bcu);
    g::i32_001e1150 = 1;
}

// gsRegBegin (0x1c39e8)
int32_t gsRegBegin()
{
    at<int32_t>(g::i32_001e11a4 + 28) = 0;
    const int32_t n1 = iosGetPacketPtrPath1();
    at<int32_t>(g::i32_001e11a4 + 12) = n1;
    const uint32_t p1 = g::i32_001e11a4;
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 != 0)
    {
        at<int32_t>(p1) = n2;
        const uint32_t p2 = g::i32_001e11a4;
        at<int32_t>(p2 + 12) = at<int32_t>(p2 + 12) + 8;
    }
    else
        at<int32_t>(p1 + 28) = 1;
    const uint32_t p3 = at<int32_t>(g::a_001e11a4);
    uint32_t p4{};
    if (at<int32_t>(p3 + 28) != 0)
    {
        p4 = g::i32_001e11a4;
        return at<int32_t>(p4 + 12);
    }
    at<int32_t>(p3 + 4) = at<int32_t>(p3 + 12);
    const uint32_t p5 = at<int32_t>(g::a_001e11a4);
    const uint32_t p6 = at<int32_t>(p5 + 12);
    at<uint64_t>(p6) = 0ull;
    at<int32_t>(p5 + 12) = p6 + 8;
    uint32_t p7 = at<int32_t>(g::a_001e11a4);
    if ((at<int32_t>(p7 + 12) & 3) != 0)
    {
        const uint32_t p8 = at<int32_t>(p7 + 12);
        at<uint64_t>(p8) = 0ull;
        at<int32_t>(p7 + 12) = p8 + 8;
        p7 = at<int32_t>(g::a_001e11a4);
    }
    at<int32_t>(p7 + 8) = at<int32_t>(p7 + 12);
    const uint32_t p9 = at<int32_t>(g::a_001e11a4);
    at<int32_t>(p9 + 12) = at<int32_t>(p9 + 12) + 16;
    p4 = g::i32_001e11a4;
    return at<int32_t>(p4 + 12);
}

// gsRegEndWithPtr (0x1c3cc0)
int32_t gsRegEndWithPtr()
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t p1 = g::i32_001e11a4;
    if (at<int32_t>(p1 + 28) == 0)
    {
        at<int32_t>(p1 + 20) = (uint32_t)(at<int32_t>(p1 + 12) - at<int32_t>(p1 + 8)) >> 4;
        const uint32_t p2 = g::i32_001e11a4;
        at<int32_t>(p2 + 24) = at<int32_t>(p2 + 20) - 1;
        const uint32_t p3 = g::i32_001e11a4;
        if (at<int32_t>(p3 + 24) <= 0)
        {
            const int32_t n1 = at<int32_t>(p3 + 4);
            at<int32_t>(p3 + 12) = n1;
        }
        else
        {
            at<q128>(at<int32_t>(p3 + 8)) = q128{0, 0};
            const uint32_t p4 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p4) = at<uint64_t>(p4) & 0xf3ffffffffffffffull;
            const uint32_t p5 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p5) = at<uint64_t>(p5) & 0xffffbfffffffffffull;
            const uint32_t p6 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p6) = at<uint64_t>(p6) | 0x8000ull;
            const uint32_t p7 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p7) = at<uint64_t>(p7) & 0xfffffffffffffffull | 0x1000000000000000ull;
            const uint32_t p8 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p8 + 8) = at<uint64_t>(p8 + 8) & 0xfffffffffffffff0ull | 0xeull;
            const uint32_t p9 = g::i32_001e11a4;
            const uint32_t p10 = at<int32_t>(p9 + 8);
            at<uint64_t>(p10) = at<uint64_t>(p10) & 0xffffffffffff8000ull | sx64(at<int32_t>(p9 + 24) & 0x7fffu);
            const uint32_t p11 = g::i32_001e11a4;
            at<int32_t>(at<int32_t>(p11 + 8) - 4) = at<int32_t>(p11 + 20) | 0x50000000u;
            at<int32_t>(at<int32_t>(g::i32_001e11a4 + 8) - 8) = 268435456;
            w1 = 0ull;
        }
    }
    const uint32_t p12 = at<int32_t>(g::a_001e11a4);
    int32_t n4{};
    if (at<int32_t>(p12 + 28) != 0)
        at<int32_t>(p12 + 12) = 0;
    else
    {
        at<int32_t>(p12 + 16) = ((uint32_t)(at<int32_t>(p12 + 12) - at<int32_t>(p12)) >> 4) - 1;
        const uint32_t p13 = at<int32_t>(g::a_001e11a4);
        const int32_t n2 = at<int32_t>(p13 + 16);
        if (n2 >= 2)
        {
            at<uint64_t>(at<int32_t>(p13)) = sx64(n2 | 0x60000000u);
            const int32_t n3 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 12);
            vu.hset(4, w1);
            uint32_t nd{};
            float xd{};
            slot::iosSetPacketPtrPath1(n3, xd, nd, 0x1c3e88u);
            slot::iosDlChainTailCurrent(sx64(at<int32_t>(at<int32_t>(g::a_001e11a4))), xd, nd, 0x1c3e94u);
            at<int32_t>(at<int32_t>(g::a_001e11a4) + 12) = 0;
            n4 = at<int32_t>(at<int32_t>(g::a_001e11a4));
            vu.hset(4, w1);
            return n4;
        }
        at<int32_t>(p13 + 12) = 0;
    }
    n4 = 0;
    vu.hset(4, w1);
    return n4;
}

// gsReglistBegin (0x1c3ec0)
int32_t gsReglistBegin()
{
    at<int32_t>(g::i32_001e11a4 + 28) = 0;
    const int32_t n1 = iosGetPacketPtrPath1();
    at<int32_t>(g::i32_001e11a4 + 12) = n1;
    const uint32_t p1 = g::i32_001e11a4;
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 != 0)
    {
        at<int32_t>(p1) = n2;
        const uint32_t p2 = g::i32_001e11a4;
        at<int32_t>(p2 + 12) = at<int32_t>(p2 + 12) + 8;
    }
    else
        at<int32_t>(p1 + 28) = 1;
    const uint32_t p3 = at<int32_t>(g::a_001e11a4);
    const int32_t n3 = at<int32_t>(p3 + 28);
    if (n3 != 0)
        return n3;
    at<int32_t>(p3 + 4) = at<int32_t>(p3 + 12);
    const uint32_t p4 = at<int32_t>(g::a_001e11a4);
    const uint32_t p5 = at<int32_t>(p4 + 12);
    at<uint64_t>(p5) = 0ull;
    at<int32_t>(p4 + 12) = p5 + 8;
    uint32_t p6 = at<int32_t>(g::a_001e11a4);
    if ((at<int32_t>(p6 + 12) & 3) != 0)
    {
        const uint32_t p7 = at<int32_t>(p6 + 12);
        at<uint64_t>(p7) = 0ull;
        at<int32_t>(p6 + 12) = p7 + 8;
        p6 = at<int32_t>(g::a_001e11a4);
    }
    at<int32_t>(p6 + 8) = at<int32_t>(p6 + 12);
    const uint32_t p8 = at<int32_t>(g::a_001e11a4);
    const int32_t n4 = at<int32_t>(p8 + 12);
    at<int32_t>(p8 + 12) = n4 + 16;
    return n4 + 16;
}

// gsReglistEnd (0x1c3fa8)
int32_t gsReglistEnd(uint64_t w1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t p1 = g::i32_001e11a4;
    int32_t n4{};
    if (at<int32_t>(p1 + 28) == 0)
    {
        at<int32_t>(p1 + 20) = (uint32_t)(at<int32_t>(p1 + 12) - at<int32_t>(p1 + 8)) >> 4;
        if (3 == 0)
            trap(0x1c3fecu);
        const uint32_t p2 = at<int32_t>(g::a_001e11a4);
        at<int32_t>(p2 + 24) = (at<int32_t>(p2 + 20) - 1) / 3;
        const uint32_t p3 = at<int32_t>(g::a_001e11a4);
        if (at<int32_t>(p3 + 24) <= 0)
        {
            const int32_t n1 = at<int32_t>(p3 + 4);
            at<int32_t>(p3 + 12) = n1;
        }
        else
        {
            at<q128>(at<int32_t>(p3 + 8)) = q128{0, 0};
            const uint32_t p4 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p4) = at<uint64_t>(p4) & 0xf3ffffffffffffffull;
            const uint32_t p5 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p5) = at<uint64_t>(p5) | 0x400000000000ull;
            const uint32_t p6 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p6) = at<uint64_t>(p6) | 0x8000ull;
            const uint32_t p7 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p7) = at<uint64_t>(p7) & 0xfffffffffffffffull | 0x3000000000000000ull;
            const uint32_t p8 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p8 + 8) = at<uint64_t>(p8 + 8) & 0xfffffffffffffff0ull | 2ull;
            const uint32_t p9 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p9 + 8) = at<uint64_t>(p9 + 8) & 0xffffffffffffff0full | 0x10ull;
            const uint32_t p10 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p10 + 8) = at<uint64_t>(p10 + 8) & 0xfffffffffffff0ffull | 0x400ull;
            const uint32_t p11 = at<int32_t>(g::a_001e11a4);
            const uint32_t p12 = at<int32_t>(p11 + 8);
            at<uint64_t>(p12) = at<uint64_t>(p12) & 0xffffffffffff8000ull | sx64(at<int32_t>(p11 + 24) * 3 & 0x7fffu);
            const uint32_t p13 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p13) = at<uint64_t>(p13) & 0xfc007fffffffffffull | (w1 & 0x7ffull) << 47;
            w2 = 0ull;
        }
        const uint32_t p14 = g::i32_001e11a4;
        if (at<int32_t>(p14 + 28) == 0)
        {
            const int32_t n2 = at<int32_t>(p14);
            at<int32_t>(p14 + 16) = ((uint32_t)(at<int32_t>(p14 + 12) - n2) >> 4) - 1;
            const uint32_t p15 = g::i32_001e11a4;
            const int32_t n3 = at<int32_t>(p15 + 16);
            const bool b1 = n3 < 2;
            if (b1)
            {
                at<int32_t>(p15 + 12) = 0;
                n4 = (int32_t)(b1);
                vu.hset(3, w2);
                return n4;
            }
            at<uint64_t>(at<int32_t>(p15)) = sx64(n3 | 0x60000000u);
            const int32_t n5 = at<int32_t>(g::i32_001e11a4 + 12);
            vu.hset(3, w2);
            float xd{};
            uint32_t nd{};
            slot::iosSetPacketPtrPath1(n5, xd, nd, 0x1c41e4u);
            slot::iosDlChainTailCurrent(sx64(at<int32_t>(g::i32_001e11a4)), xd, nd, 0x1c41f0u);
            const uint32_t p16 = g::i32_001e11a4;
            at<int32_t>(p16 + 12) = 0;
            n4 = p16;
            vu.hset(3, w2);
            return n4;
        }
    }
    const uint32_t p17 = g::i32_001e11a4;
    at<int32_t>(p17 + 12) = 0;
    n4 = p17;
    vu.hset(3, w2);
    return n4;
}

// gsBox (0x1c4210)
int32_t gsBox(int32_t n1, gptr<S1892> p1, gptr<S1893> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gsRegBegin();
    uint32_t nd{};
    float xd{};
    slot::iosFTOI4Vector(fr, n1, xd, nd, 0x1c4240u);
    uint32_t p3 = g::i32_001e11a4;
    int32_t n2{};
    if (at<int32_t>(p3 + 28) != 0)
        n2 = p1->i32_0008;
    else
    {
        const uint32_t p4 = at<int32_t>(p3 + 12);
        at<uint64_t>(p4) = 0x4eull;
        at<int32_t>(p3 + 12) = p4 + 8;
        const uint32_t p5 = g::i32_001e11a4;
        const uint32_t p6 = at<int32_t>(p5 + 12);
        at<uint64_t>(p6) = 0ull;
        at<int32_t>(p5 + 12) = p6 + 8;
        n2 = p1->i32_0008;
        p3 = g::i32_001e11a4;
    }
    const int32_t n3 = p1->i32_0004;
    const uint32_t n4 = p1->i32_0000;
    const int32_t n5 = p1->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p7 = at<int32_t>(p3 + 12);
        at<uint64_t>(p7) = sx64(n4) | 0x3f80000000000000ull | (sx64(n2) << 16 | sx64(n3) << 8) | sx64(n5) << 24;
        at<int32_t>(p3 + 12) = p7 + 8;
        const uint32_t p8 = at<int32_t>(g::a_001e11a4);
        const uint32_t p9 = at<int32_t>(p8 + 12);
        at<uint64_t>(p9) = 1ull;
        at<int32_t>(p8 + 12) = p9 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n6 = at<int32_t>(fr + 4);
    const int32_t n7 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p10 = at<int32_t>(p3 + 12);
        at<uint64_t>(p10) = sx64(n7 + 32768) | sx64(n6 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p10 + 8;
        const uint32_t p11 = at<int32_t>(g::a_001e11a4);
        const uint32_t p12 = at<int32_t>(p11 + 12);
        at<uint64_t>(p12) = 4ull;
        at<int32_t>(p11 + 12) = p12 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n8 = at<int32_t>(fr + 12);
    const int32_t n9 = at<int32_t>(fr + 8);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p13 = at<int32_t>(p3 + 12);
        at<uint64_t>(p13) = sx64(n9 + 32768) | sx64(n8 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p13 + 8;
        const uint32_t p14 = at<int32_t>(g::a_001e11a4);
        const uint32_t p15 = at<int32_t>(p14 + 12);
        at<uint64_t>(p15) = 4ull;
        at<int32_t>(p14 + 12) = p15 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n10 = p2->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p16 = at<int32_t>(p3 + 12);
        at<uint64_t>(p16) = sx64(n10 != 128 ? 74 : 202);
        at<int32_t>(p3 + 12) = p16 + 8;
        const uint32_t p17 = at<int32_t>(g::a_001e11a4);
        const uint32_t p18 = at<int32_t>(p17 + 12);
        at<uint64_t>(p18) = 0ull;
        at<int32_t>(p17 + 12) = p18 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n11 = p2->i32_0008;
    const int32_t n12 = p2->i32_0004;
    const uint32_t n13 = p2->i32_0000;
    const int32_t n14 = p2->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p19 = at<int32_t>(p3 + 12);
        at<uint64_t>(p19) = sx64(n13) | 0x3f80000000000000ull | (sx64(n11) << 16 | sx64(n12) << 8) | sx64(n14) << 24;
        at<int32_t>(p3 + 12) = p19 + 8;
        const uint32_t p20 = at<int32_t>(g::a_001e11a4);
        const uint32_t p21 = at<int32_t>(p20 + 12);
        at<uint64_t>(p21) = 1ull;
        at<int32_t>(p20 + 12) = p21 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n15 = at<int32_t>(fr + 4);
    int32_t n16 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p22 = at<int32_t>(p3 + 12);
        at<uint64_t>(p22) = sx64(n16 + 32768) | sx64(n15 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p22 + 8;
        const uint32_t p23 = at<int32_t>(g::a_001e11a4);
        const uint32_t p24 = at<int32_t>(p23 + 12);
        at<uint64_t>(p24) = 4ull;
        at<int32_t>(p23 + 12) = p24 + 8;
        n16 = at<int32_t>(fr);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n17 = at<int32_t>(fr + 12);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p25 = at<int32_t>(p3 + 12);
        at<uint64_t>(p25) = sx64(n16 + 32768) | sx64(n17 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p25 + 8;
        const uint32_t p26 = at<int32_t>(g::a_001e11a4);
        const uint32_t p27 = at<int32_t>(p26 + 12);
        at<uint64_t>(p27) = 4ull;
        at<int32_t>(p26 + 12) = p27 + 8;
        n17 = at<int32_t>(fr + 12);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n18 = at<int32_t>(fr + 8);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p28 = at<int32_t>(p3 + 12);
        at<uint64_t>(p28) = sx64(n18 + 32768) | sx64(n17 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p28 + 8;
        const uint32_t p29 = at<int32_t>(g::a_001e11a4);
        const uint32_t p30 = at<int32_t>(p29 + 12);
        at<uint64_t>(p30) = 4ull;
        at<int32_t>(p29 + 12) = p30 + 8;
        n18 = at<int32_t>(fr + 8);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n19 = at<int32_t>(fr + 4);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p31 = at<int32_t>(p3 + 12);
        at<uint64_t>(p31) = sx64(n18 + 32768) | sx64(n19 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p31 + 8;
        const uint32_t p32 = at<int32_t>(g::a_001e11a4);
        const uint32_t p33 = at<int32_t>(p32 + 12);
        at<uint64_t>(p33) = 4ull;
        at<int32_t>(p32 + 12) = p33 + 8;
        n19 = at<int32_t>(fr + 4);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n20 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p34 = at<int32_t>(p3 + 12);
        at<uint64_t>(p34) = sx64(n20 + 32768) | sx64(n19 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p34 + 8;
        const uint32_t p35 = at<int32_t>(g::a_001e11a4);
        const uint32_t p36 = at<int32_t>(p35 + 12);
        at<uint64_t>(p36) = 4ull;
        at<int32_t>(p35 + 12) = p36 + 8;
    }
    const int32_t n21 = slot::gsRegEnd(fr, xd, nd, 0x1c463cu);
    return n21;
}

// gsBox2 (0x1c4658)
int32_t gsBox2(int32_t n1, gptr<S1892> p1, gptr<S1893> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gsRegBegin();
    uint32_t nd{};
    float xd{};
    slot::iosFTOI4Vector(fr, n1, xd, nd, 0x1c4690u);
    uint32_t p3 = g::i32_001e11a4;
    int32_t n3{};
    if (at<int32_t>(p3 + 28) != 0)
        n3 = p1->i32_0008;
    else
    {
        const uint32_t p4 = at<int32_t>(p3 + 12);
        at<uint64_t>(p4) = 0x4eull;
        at<int32_t>(p3 + 12) = p4 + 8;
        const uint32_t p5 = g::i32_001e11a4;
        const uint32_t p6 = at<int32_t>(p5 + 12);
        at<uint64_t>(p6) = 0ull;
        at<int32_t>(p5 + 12) = p6 + 8;
        n3 = p1->i32_0008;
        p3 = g::i32_001e11a4;
    }
    const int32_t n4 = p1->i32_0004;
    const uint32_t n5 = p1->i32_0000;
    const int32_t n6 = p1->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p7 = at<int32_t>(p3 + 12);
        at<uint64_t>(p7) = sx64(n5) | 0x3f80000000000000ull | (sx64(n3) << 16 | sx64(n4) << 8) | sx64(n6) << 24;
        at<int32_t>(p3 + 12) = p7 + 8;
        const uint32_t p8 = at<int32_t>(g::a_001e11a4);
        const uint32_t p9 = at<int32_t>(p8 + 12);
        at<uint64_t>(p9) = 1ull;
        at<int32_t>(p8 + 12) = p9 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n7 = at<int32_t>(fr + 4);
    const int32_t n8 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p10 = at<int32_t>(p3 + 12);
        at<uint64_t>(p10) = sx64(n8 + 32768) | sx64(n7 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p10 + 8;
        const uint32_t p11 = at<int32_t>(g::a_001e11a4);
        const uint32_t p12 = at<int32_t>(p11 + 12);
        at<uint64_t>(p12) = 4ull;
        at<int32_t>(p11 + 12) = p12 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n9 = at<int32_t>(fr + 12);
    const int32_t n10 = at<int32_t>(fr + 8);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p13 = at<int32_t>(p3 + 12);
        at<uint64_t>(p13) = sx64(n10 + 32768) | sx64(n9 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p13 + 8;
        const uint32_t p14 = at<int32_t>(g::a_001e11a4);
        const uint32_t p15 = at<int32_t>(p14 + 12);
        at<uint64_t>(p15) = 4ull;
        at<int32_t>(p14 + 12) = p15 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n11 = p2->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p16 = at<int32_t>(p3 + 12);
        at<uint64_t>(p16) = sx64(n11 != 128 ? 73 : 201);
        at<int32_t>(p3 + 12) = p16 + 8;
        const uint32_t p17 = at<int32_t>(g::a_001e11a4);
        const uint32_t p18 = at<int32_t>(p17 + 12);
        at<uint64_t>(p18) = 0ull;
        at<int32_t>(p17 + 12) = p18 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n12 = p2->i32_0008;
    const int32_t n13 = p2->i32_0004;
    const uint32_t n14 = p2->i32_0000;
    const int32_t n15 = p2->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p19 = at<int32_t>(p3 + 12);
        at<uint64_t>(p19) = sx64(n14) | 0x3f80000000000000ull | (sx64(n12) << 16 | sx64(n13) << 8) | sx64(n15) << 24;
        at<int32_t>(p3 + 12) = p19 + 8;
        const uint32_t p20 = at<int32_t>(g::a_001e11a4);
        const uint32_t p21 = at<int32_t>(p20 + 12);
        at<uint64_t>(p21) = 1ull;
        at<int32_t>(p20 + 12) = p21 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n16 = at<int32_t>(fr + 4);
    int32_t n17 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p22 = at<int32_t>(p3 + 12);
        at<uint64_t>(p22) = sx64(n17 + 32768) | sx64(n16 - n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p22 + 8;
        const uint32_t p23 = at<int32_t>(g::a_001e11a4);
        const uint32_t p24 = at<int32_t>(p23 + 12);
        at<uint64_t>(p24) = 4ull;
        at<int32_t>(p23 + 12) = p24 + 8;
        n17 = at<int32_t>(fr);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n18 = at<int32_t>(fr + 12);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p25 = at<int32_t>(p3 + 12);
        at<uint64_t>(p25) = sx64(n17 + 32768) | sx64(n18 + n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p25 + 8;
        const uint32_t p26 = at<int32_t>(g::a_001e11a4);
        const uint32_t p27 = at<int32_t>(p26 + 12);
        at<uint64_t>(p27) = 4ull;
        at<int32_t>(p26 + 12) = p27 + 8;
        n18 = at<int32_t>(fr + 12);
        n17 = at<int32_t>(fr);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p28 = at<int32_t>(p3 + 12);
        at<uint64_t>(p28) = sx64(n17 - n2 + 32768) | sx64(n18 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p28 + 8;
        const uint32_t p29 = at<int32_t>(g::a_001e11a4);
        const uint32_t p30 = at<int32_t>(p29 + 12);
        at<uint64_t>(p30) = 4ull;
        at<int32_t>(p29 + 12) = p30 + 8;
        n18 = at<int32_t>(fr + 12);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n19 = at<int32_t>(fr + 8);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p31 = at<int32_t>(p3 + 12);
        at<uint64_t>(p31) = sx64(n19 + n2 + 32768) | sx64(n18 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p31 + 8;
        const uint32_t p32 = at<int32_t>(g::a_001e11a4);
        const uint32_t p33 = at<int32_t>(p32 + 12);
        at<uint64_t>(p33) = 4ull;
        at<int32_t>(p32 + 12) = p33 + 8;
        n18 = at<int32_t>(fr + 12);
        n19 = at<int32_t>(fr + 8);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p34 = at<int32_t>(p3 + 12);
        at<uint64_t>(p34) = sx64(n19 + 32768) | sx64(n18 + n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p34 + 8;
        const uint32_t p35 = at<int32_t>(g::a_001e11a4);
        const uint32_t p36 = at<int32_t>(p35 + 12);
        at<uint64_t>(p36) = 4ull;
        at<int32_t>(p35 + 12) = p36 + 8;
        n19 = at<int32_t>(fr + 8);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n20 = at<int32_t>(fr + 4);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p37 = at<int32_t>(p3 + 12);
        at<uint64_t>(p37) = sx64(n19 + 32768) | sx64(n20 - n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p37 + 8;
        const uint32_t p38 = at<int32_t>(g::a_001e11a4);
        const uint32_t p39 = at<int32_t>(p38 + 12);
        at<uint64_t>(p39) = 4ull;
        at<int32_t>(p38 + 12) = p39 + 8;
        n20 = at<int32_t>(fr + 4);
        n19 = at<int32_t>(fr + 8);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p40 = at<int32_t>(p3 + 12);
        at<uint64_t>(p40) = sx64(n19 + n2 + 32768) | sx64(n20 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p40 + 8;
        const uint32_t p41 = at<int32_t>(g::a_001e11a4);
        const uint32_t p42 = at<int32_t>(p41 + 12);
        at<uint64_t>(p42) = 4ull;
        at<int32_t>(p41 + 12) = p42 + 8;
        n20 = at<int32_t>(fr + 4);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n21 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p43 = at<int32_t>(p3 + 12);
        at<uint64_t>(p43) = sx64(n21 - n2 + 32768) | sx64(n20 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p43 + 8;
        const uint32_t p44 = at<int32_t>(g::a_001e11a4);
        const uint32_t p45 = at<int32_t>(p44 + 12);
        at<uint64_t>(p45) = 4ull;
        at<int32_t>(p44 + 12) = p45 + 8;
    }
    const int32_t n22 = slot::gsRegEnd(fr, xd, nd, 0x1c4bd8u);
    return n22;
}

// gsBoxLine (0x1c4bf8)
int32_t gsBoxLine(int32_t n1, gptr<S1892> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gsRegBegin();
    uint32_t nd{};
    float xd{};
    slot::iosFTOI4Vector(fr, n1, xd, nd, 0x1c4c28u);
    const uint32_t p2 = g::i32_001e11a4;
    int32_t n3{};
    if (at<int32_t>(p2 + 28) != 0)
        n3 = p1->i32_000c;
    else
    {
        const uint32_t p3 = at<int32_t>(p2 + 12);
        at<uint64_t>(p3) = 0x8000000044ull;
        at<int32_t>(p2 + 12) = p3 + 8;
        const uint32_t p4 = g::i32_001e11a4;
        const uint32_t p5 = at<int32_t>(p4 + 12);
        at<uint64_t>(p5) = 0x42ull;
        at<int32_t>(p4 + 12) = p5 + 8;
        const uint32_t p6 = g::i32_001e11a4;
        if (at<int32_t>(p6 + 28) != 0)
            n3 = p1->i32_000c;
        else
        {
            const uint32_t p7 = at<int32_t>(p6 + 12);
            at<uint64_t>(p7) = 0x31001ull;
            at<int32_t>(p6 + 12) = p7 + 8;
            const uint32_t p8 = g::i32_001e11a4;
            const uint32_t p9 = at<int32_t>(p8 + 12);
            at<uint64_t>(p9) = 0x47ull;
            at<int32_t>(p8 + 12) = p9 + 8;
            n3 = p1->i32_000c;
        }
    }
    const uint32_t n4 = n3 == 128 ? 9 : 73;
    const int32_t n5 = n3 != 128 ? int32_t(n4) : int32_t(n4 | 0x80u);
    uint32_t p10 = g::i32_001e11a4;
    int32_t n6{};
    if (at<int32_t>(p10 + 28) != 0)
        n6 = p1->i32_0008;
    else
    {
        const uint32_t p11 = at<int32_t>(p10 + 12);
        at<uint64_t>(p11) = sx64(n5);
        at<int32_t>(p10 + 12) = p11 + 8;
        const uint32_t p12 = g::i32_001e11a4;
        const uint32_t p13 = at<int32_t>(p12 + 12);
        at<uint64_t>(p13) = 0ull;
        at<int32_t>(p12 + 12) = p13 + 8;
        n6 = p1->i32_0008;
        p10 = g::i32_001e11a4;
    }
    const int32_t n7 = p1->i32_0004;
    const uint32_t n8 = p1->i32_0000;
    const int32_t n9 = p1->i32_000c;
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p14 = at<int32_t>(p10 + 12);
        at<uint64_t>(p14) = sx64(n8) | 0x3f80000000000000ull | (sx64(n6) << 16 | sx64(n7) << 8) | sx64(n9) << 24;
        at<int32_t>(p10 + 12) = p14 + 8;
        const uint32_t p15 = at<int32_t>(g::a_001e11a4);
        const uint32_t p16 = at<int32_t>(p15 + 12);
        at<uint64_t>(p16) = 1ull;
        at<int32_t>(p15 + 12) = p16 + 8;
        p10 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n10 = at<int32_t>(fr + 4);
    int32_t n11 = at<int32_t>(fr);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p17 = at<int32_t>(p10 + 12);
        at<uint64_t>(p17) = sx64(n11 + 32768) | sx64(n10 - n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p17 + 8;
        const uint32_t p18 = at<int32_t>(g::a_001e11a4);
        const uint32_t p19 = at<int32_t>(p18 + 12);
        at<uint64_t>(p19) = 4ull;
        at<int32_t>(p18 + 12) = p19 + 8;
        n11 = at<int32_t>(fr);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n12 = at<int32_t>(fr + 12);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p20 = at<int32_t>(p10 + 12);
        at<uint64_t>(p20) = sx64(n11 + 32768) | sx64(n12 + n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p20 + 8;
        const uint32_t p21 = at<int32_t>(g::a_001e11a4);
        const uint32_t p22 = at<int32_t>(p21 + 12);
        at<uint64_t>(p22) = 4ull;
        at<int32_t>(p21 + 12) = p22 + 8;
        n12 = at<int32_t>(fr + 12);
        n11 = at<int32_t>(fr);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p23 = at<int32_t>(p10 + 12);
        at<uint64_t>(p23) = sx64(n11 - n2 + 32768) | sx64(n12 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p23 + 8;
        const uint32_t p24 = at<int32_t>(g::a_001e11a4);
        const uint32_t p25 = at<int32_t>(p24 + 12);
        at<uint64_t>(p25) = 4ull;
        at<int32_t>(p24 + 12) = p25 + 8;
        n12 = at<int32_t>(fr + 12);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n13 = at<int32_t>(fr + 8);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p26 = at<int32_t>(p10 + 12);
        at<uint64_t>(p26) = sx64(n13 + n2 + 32768) | sx64(n12 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p26 + 8;
        const uint32_t p27 = at<int32_t>(g::a_001e11a4);
        const uint32_t p28 = at<int32_t>(p27 + 12);
        at<uint64_t>(p28) = 4ull;
        at<int32_t>(p27 + 12) = p28 + 8;
        n12 = at<int32_t>(fr + 12);
        n13 = at<int32_t>(fr + 8);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p29 = at<int32_t>(p10 + 12);
        at<uint64_t>(p29) = sx64(n13 + 32768) | sx64(n12 + n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p29 + 8;
        const uint32_t p30 = at<int32_t>(g::a_001e11a4);
        const uint32_t p31 = at<int32_t>(p30 + 12);
        at<uint64_t>(p31) = 4ull;
        at<int32_t>(p30 + 12) = p31 + 8;
        n13 = at<int32_t>(fr + 8);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n14 = at<int32_t>(fr + 4);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p32 = at<int32_t>(p10 + 12);
        at<uint64_t>(p32) = sx64(n13 + 32768) | sx64(n14 - n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p32 + 8;
        const uint32_t p33 = at<int32_t>(g::a_001e11a4);
        const uint32_t p34 = at<int32_t>(p33 + 12);
        at<uint64_t>(p34) = 4ull;
        at<int32_t>(p33 + 12) = p34 + 8;
        n14 = at<int32_t>(fr + 4);
        n13 = at<int32_t>(fr + 8);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p35 = at<int32_t>(p10 + 12);
        at<uint64_t>(p35) = sx64(n13 + n2 + 32768) | sx64(n14 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p35 + 8;
        const uint32_t p36 = at<int32_t>(g::a_001e11a4);
        const uint32_t p37 = at<int32_t>(p36 + 12);
        at<uint64_t>(p37) = 4ull;
        at<int32_t>(p36 + 12) = p37 + 8;
        n14 = at<int32_t>(fr + 4);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n15 = at<int32_t>(fr);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p38 = at<int32_t>(p10 + 12);
        at<uint64_t>(p38) = sx64(n15 - n2 + 32768) | sx64(n14 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p38 + 8;
        const uint32_t p39 = at<int32_t>(g::a_001e11a4);
        const uint32_t p40 = at<int32_t>(p39 + 12);
        at<uint64_t>(p40) = 4ull;
        at<int32_t>(p39 + 12) = p40 + 8;
        p10 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p41 = at<int32_t>(p10 + 12);
        at<uint64_t>(p41) = 0x5164dull;
        at<int32_t>(p10 + 12) = p41 + 8;
        const uint32_t p42 = at<int32_t>(g::a_001e11a4);
        const uint32_t p43 = at<int32_t>(p42 + 12);
        at<uint64_t>(p43) = 0x47ull;
        at<int32_t>(p42 + 12) = p43 + 8;
    }
    const int32_t n16 = slot::gsRegEnd(fr, xd, nd, 0x1c50f8u);
    return n16;
}

// getTWH (0x1c5e00)
int32_t getTWH(int32_t n1)
{
    int32_t n2{};
    if (1 < n1)
    {
        n2 = 1;
        for (;;)
        {
            if (n2 >= 11)
            {
                n2 = -1;
                return 0 < n2 ? n2 : 1;
            }
            if (1 << (n2 & 0x1fu) >= n1)
                break;
            n2 += 1;
        }
    }
    else
        n2 = 0;
    return 0 < n2 ? n2 : 1;
}

// _isysDeleteGroup (0x1c69f8)
int32_t _isysDeleteGroup(gptr<S1105> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{};
    float x1{}, x2{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    n3 = slot::GetThreadId(fr, x1, nd, 0x1c6a34u);
    if (n3 != g::i32_001e130c)
    {
        slot::WaitSema(g::i32_0026d98c, fr, x1, nd, 0x1c6a6cu);
        g::i32_001e130c = n3;
        g::i32_001e1310 = 1;
    }
    else
        g::i32_001e1310 = g::i32_001e1310 + 1;
    n4 = p1->u16_000c;
    p2 = n4 == 0 ? uint32_t(0) : uint32_t(n4 * 24 + 2210048);
    if (p2 != 0)
    {
        n5 = at<int32_t>(p2 + 4);
        while (n5 != n1)
        {
            tick(32);
            n6 = at<uint16_t>(p2 + 18);
            p2 = n6 == 0 ? uint32_t(0) : uint32_t(n6 * 24 + 2210048);
            if (p2 == 0)
                goto L_1c6af8;
            n5 = at<int32_t>(p2 + 4);
        }
        n7 = at<uint8_t>(p2 + 12);
        goto L_1c6b10;
    }
L_1c6af8:;
    if (n2 != 0)
        goto L_1c6b60;
    slot::iosJumpRecoverPoint(g::a_001e3fd8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1c6b0cu);
    n7 = at<uint8_t>(p2 + 12);
L_1c6b10:;
    if (n7 != 1)
    {
        at<int8_t>(p2 + 12) = 1;
        n8 = g::i32_0026d984;
        if (n8 == 0)
            at<int16_t>(p2 + 22) = 0;
        else
            at<int16_t>(p2 + 22) = (n8 - 2210048 >> 3) * -1431655765;
        g::i32_0026d984 = p2;
    }
L_1c6b60:;
    n9 = at<int32_t>(g::a_001e1310);
    at<int32_t>(g::a_001e1310) = n9 - 1;
    if (n9 - 1 != 0)
    {
        r_f0 = x1;
        return n9 - 1;
    }
    g::i32_001e130c = -1;
    n10 = slot::SignalSema(g::i32_0026d98c, fr + 64, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// isysDeleteAllGroup (0x1c6f50)
int32_t isysDeleteAllGroup(uint32_t p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n10{}, n7{}, n8{}, n11{}, n12{}, n13{}, n9{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float x1{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x10{};
    n2 = slot::GetThreadId(fr, x1, nd, 0x1c6f84u);
    if (n2 != g::i32_001e130c)
    {
        slot::WaitSema(g::i32_0026d98c, fr, x1, nd, 0x1c6fbcu);
        g::i32_001e130c = n2;
        g::i32_001e1310 = 1;
    }
    else
        g::i32_001e1310 = g::i32_001e1310 + 1;
    n3 = at<uint16_t>(p1 + 12);
    n4 = n3 == 0 ? int32_t(0) : int32_t(n3 * 24 + 2210048);
    if (n4 != 0)
    {
        p2 = n4;
        for (;;)
        {
            tick(32);
            if (n1 == 0)
                n5 = at<uint8_t>(p2 + 12);
            else
            {
                n13 = slot::dyn(n1, at<int32_t>(p2 + 8), n6, n7, n8, n9, n10, n11, n12, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x1c7020u);
                if (n13 == 0)
                {
                    n14 = at<uint16_t>(p2 + 18);
                    goto L_1c7070;
                }
                n5 = at<uint8_t>(p2 + 12);
            }
            if (n5 == 1)
                n14 = at<uint16_t>(p2 + 18);
            else
            {
                at<int8_t>(p2 + 12) = 1;
                n15 = g::i32_0026d984;
                if (n15 == 0)
                    at<int16_t>(p2 + 22) = 0;
                else
                    at<int16_t>(p2 + 22) = (n15 - 2210048 >> 3) * -1431655765;
                g::i32_0026d984 = p2;
                n14 = at<uint16_t>(p2 + 18);
            }
L_1c7070:;
            n16 = n14 == 0 ? int32_t(0) : int32_t(n14 * 24 + 2210048);
            if (n16 == 0)
                break;
            p2 = n16;
        }
    }
    n17 = g::i32_001e1310;
    g::i32_001e1310 = n17 - 1;
    if (n17 - 1 != 0)
    {
        r_f0 = x1;
        return n17 - 1;
    }
    g::i32_001e130c = -1;
    n18 = slot::SignalSema(g::i32_0026d98c, fr + 64, x10, nd, 0x0u);
    r_f0 = x10;
    return n18;
}

// isysGroupGetObjNumForce (0x1c7360)
int32_t isysGroupGetObjNumForce(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::GetThreadId(fr, x1, nd, 0x1c7388u);
    if (n2 != g::i32_001e130c)
    {
        slot::WaitSema(g::i32_0026d98c, fr, x1, nd, 0x1c73b8u);
        g::i32_001e130c = n2;
        g::i32_001e1310 = 1;
    }
    else
        g::i32_001e1310 = g::i32_001e1310 + 1;
    const int32_t n3 = at<uint16_t>(n1);
    const int32_t n4 = n3 == 0 ? int32_t(0) : int32_t(n3 * 24 + 2210048);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        uint32_t p1 = n4;
        int32_t n6 = 0;
        for (;;)
        {
            tick(32);
            const int32_t n7 = at<uint16_t>(p1 + 14);
            const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(n7 * 24 + 2210048);
            if (n8 == 0)
            {
                n5 = n6 + 1;
                break;
            }
            p1 = n8;
            n6 += 1;
        }
    }
    const int32_t n9 = g::i32_001e1310;
    g::i32_001e1310 = n9 - 1;
    if (n9 - 1 != 0)
    {
        r_f0 = x1;
        return n5;
    }
    const int32_t n10 = g::i32_0026d98c;
    g::i32_001e130c = -1;
    slot::SignalSema(n10, fr, x1, nd, 0x1c7468u);
    r_f0 = x1;
    return n5;
}

// isysInitObjSystem (0x1c7890)
void isysInitObjSystem(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_0026d988 = 0;
    g::i32_0026d984 = 0;
    lib::memset(2210048, 0, 336000);
    int32_t n1 = 0;
    int32_t n2 = 13998;
    for (;;)
    {
        if (n1 + 2210072 == 0)
            at<int16_t>(n1 + 2210048 + 14) = 0;
        else
            at<int16_t>(n1 + 2210048 + 14) = (n1 + 24 >> 3) * -1431655765;
        if (n2 - 1 < 0)
            break;
        n1 += 24;
        n2 -= 1;
    }
    g::i32_0026d980 = 2210072;
    const int32_t n3 = iosCreateSema(1, 1, fr);
    g::i32_0026d98c = n3;
}

// isysGetLinkNum (0x1c7948)
int32_t isysGetLinkNum()
{
    const uint32_t p1 = g::i32_0026d980;
    int32_t n1{};
    if (p1 == 0)
    {
        n1 = 0;
        return 14000 - n1;
    }
    int32_t n2 = at<uint16_t>(p1 + 14);
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(n2 * 24 + 2210048);
        if (p2 == 0)
        {
            n1 = n3 + 1;
            return 14000 - n1;
        }
        n2 = at<uint16_t>(p2 + 14);
        n3 += 1;
    }
}

// waitVscheduler (0x1c7e98)
float waitVscheduler(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::iosSendMsg(2550224, 0, 1, n1, n2, n3, n4, n5, sp, x1, nd, 0x0u);
    return x1;
}

// bootSchedulerThread (0x1c7ec0)
void bootSchedulerThread(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosPadInit();
    g::i32_001e1320 = 0;
    tick(8);
    iosCreateIVArbitrationSema(fr);
    tick(8);
    const int32_t n1 = iosCreateThread(g::a_001c80a0, 2546128, 4096, 40, fr);
    g::i32_0026d9c4 = n1;
    tick(8);
    iosStartThread(n1, 0, fr);
    tick(8);
    iosAddIntcHandler(2, g::a_001c8180, fr);
    tick(8);
    const int32_t n2 = iosCreateThread(g::a_001c7ae0, 2550288, 8192, 45, fr);
    g::i32_0026ea08 = n2;
    iosStartThread(n2, 0, sp);
}

// iosAddISchedulerTaskList (0x1c7f60)
void iosAddISchedulerTaskList(int32_t n1, int32_t n2)
{
    uint32_t p1 = 2550256;
    int32_t n3 = 0;
    while (at<int32_t>(p1) != 0)
    {
        if (n3 + 1 >= 3)
        {
            trap(0x1c7f94u);
            return;
        }
        p1 += 8;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n2;
    at<int32_t>(p1) = n1;
}

// kernel_sub_001C80A0 (0x1c80a0)
void kernel_sub_001C80A0(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    iosCreateMsgQueue(2550224, 0, 0);
    for (;;)
    {
        tick(32);
        tick(8);
        iosSleepThread(fr);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1c8110u);
        const int32_t n1 = at<int32_t>(2546080);
        g::u64_0026d990 = w1;
        if (n1 == 0)
            at<int32_t>(g::a_001e1314) = at<int32_t>(g::a_001e1314) + 1;
        if (g::i32_001e1340 != 0)
            at<int32_t>(g::a_001e133c) = at<int32_t>(g::a_001e133c) + 1;
        slot::tickProcSound(at<int32_t>(2546080), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c814cu);
        const int32_t n2 = g::i32_001e1318;
        if (n2 != 0)
            slot::dyn(n2, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1c8160u);
        tick(8);
        iosPadTickProc(fr);
        slot::iosRecvMsg(2550224, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c8178u);
    }
}

// isysInitISYSLetterObj (0x1c8258)
void isysInitISYSLetterObj(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n6 = create_letter_post(n1, n2, n3, n4, n5, fr);
    at<int32_t>(p1 + 28) = n6;
}

// isysFlushISYSLetterObj (0x1c8280)
int32_t isysFlushISYSLetterObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    return check_free_letter_post(n1 + 28, n2, n3, n4, n5, n6, n7, sp);
}

// isysGetLetterObj (0x1c8298)
gptr<S2061> isysGetLetterObj(gptr<S2061> p1)
{
    const int32_t n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 6) >= 17u)
        return 0;
    switch (n1 - 6)
    {
    case 0: case 3: case 5: case 7: case 16:
    {
        return p1;
    }
    case 1: case 2: case 4: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
    {
        return 0;
    }
    default: __builtin_unreachable();
    }
}

// create_letter (0x1c8388)
int32_t create_letter(gptr<S2068> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const uint32_t p2 = get_letter_type(n2);
    if (p2 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::iosMallocAlign(g::i32_001e1344, at<int32_t>(p2 + 4) + at<int32_t>(p2 + 16) + 48, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c83f0u);
        if (p3 != 0)
        {
            at<int32_t>(p3 + 12) = n2;
            at<int32_t>(p3) = 1;
            at<int32_t>(p3 + 4) = 0;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 16) = p2;
            tick(8);
            kernel_sub_001C84F0(p3, n3, n4, p2);
            at<int32_t>(p3 + 24) = p3 + 48;
            uint32_t p4 = at<int32_t>(p3 + 16);
            const int32_t n5 = at<int32_t>(p4 + 8);
            int32_t n6{};
            if (n5 == 0)
                n6 = at<int32_t>(p4 + 4);
            else
            {
                slot::dyn(n5, p3 + 48, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1c8444u);
                p4 = at<int32_t>(p3 + 16);
                n6 = at<int32_t>(p4 + 4);
            }
            int32_t n7 = at<int32_t>(p3 + 24);
            const int32_t n8 = n7 + n6;
            at<int32_t>(p3 + 28) = n8;
            const int32_t n9 = at<int32_t>(p4 + 20);
            if (n9 == 0)
                at<int32_t>(p3 + 32) = 0;
            else
            {
                int32_t n10{}, n14{}, n11{}, n12{}, n13{}, n15{};
                float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                slot::dyn(n9, n8, n7, n10, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1c8470u);
                n7 = at<int32_t>(p3 + 24);
                at<int32_t>(p3 + 32) = 0;
            }
            p1->i32_0000 = n7;
            at<int32_t>(n1) = at<int32_t>(p3 + 28);
            return p3;
        }
    }
    return 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::iosSetRootDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf2e8u); nb::iosSetRootDC(); }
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
void lift_d1::getFrameBufferSizeFBP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2088u); e.si(2, nb::getFrameBufferSizeFBP()); }
void getFrameBufferSizeFBP_0x1c2088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFrameBufferSizeFBP(m, c, r); }
void lift_d1::getFrameBufferSizeTBP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c20b8u); e.si(2, nb::getFrameBufferSizeTBP()); }
void getFrameBufferSizeTBP_0x1c20b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFrameBufferSizeTBP(m, c, r); }
void lift_d1::getDispBufferAddressTBP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c20e8u); e.si(2, nb::getDispBufferAddressTBP()); }
void getDispBufferAddressTBP_0x1c20e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDispBufferAddressTBP(m, c, r); }
void lift_d1::getDispBufferAddressFBP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c20f0u); e.si(2, nb::getDispBufferAddressFBP()); }
void getDispBufferAddressFBP_0x1c20f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDispBufferAddressFBP(m, c, r); }
void lift_d1::getDrawBufferAddressTBP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c20f8u); e.si(2, nb::getDrawBufferAddressTBP()); }
void getDrawBufferAddressTBP_0x1c20f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDrawBufferAddressTBP(m, c, r); }
void lift_d1::getDrawBufferAddressFBP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2128u); e.si(2, nb::getDrawBufferAddressFBP()); }
void getDrawBufferAddressFBP_0x1c2128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDrawBufferAddressFBP(m, c, r); }
void lift_d1::getZBufferAddressTBP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2158u); e.si(2, nb::getZBufferAddressTBP()); }
void getZBufferAddressTBP_0x1c2158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZBufferAddressTBP(m, c, r); }
void lift_d1::getZBufferAddressFBP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2178u); e.si(2, nb::getZBufferAddressFBP()); }
void getZBufferAddressFBP_0x1c2178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZBufferAddressFBP(m, c, r); }
void getTextureAreaAddressTBP_0x1c2198(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2198u); e.si(2, nb::getTextureAreaAddressTBP()); }
void getTextureAreaAddressFBP_0x1c21d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c21d0u); e.si(2, nb::getTextureAreaAddressFBP()); }
void lift_d1::getScreenOffsetX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2208u); e.si(2, nb::getScreenOffsetX()); }
void getScreenOffsetX_0x1c2208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getScreenOffsetX(m, c, r); }
void lift_d1::getScreenOffsetY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2218u); e.si(2, nb::getScreenOffsetY()); }
void getScreenOffsetY_0x1c2218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getScreenOffsetY(m, c, r); }
void lift_d1::getAntiAlias(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2228u); e.si(2, nb::getAntiAlias()); }
void getAntiAlias_0x1c2228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAntiAlias(m, c, r); }
void lift_d1::getProgressiveMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2238u); e.si(2, nb::getProgressiveMode()); }
void getProgressiveMode_0x1c2238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getProgressiveMode(m, c, r); }
void lift_d1::iosSetBGColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2928u); e.sl(2, nb::iosSetBGColor(e.i(4), e.i(5), e.i(6))); }
void iosSetBGColor_0x1c2928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetBGColor(m, c, r); }
void lift_d1::iosSetSyncNoReturnFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2a68u); e.si(2, nb::iosSetSyncNoReturnFunc(e.i(4))); }
void iosSetSyncNoReturnFunc_0x1c2a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetSyncNoReturnFunc(m, c, r); }
void iosGsInitDC_0x1c2b10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2b10u); nb::iosGsInitDC(e.i(29)); }
void lift_d1::InitGp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2b50u); nb::InitGp(e.i(29)); }
void InitGp_0x1c2b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitGp(m, c, r); }
void lift_d1::getCRTCoffsetU(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2be8u); e.si(2, nb::getCRTCoffsetU()); }
void getCRTCoffsetU_0x1c2be8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getCRTCoffsetU(m, c, r); }
void lift_d1::getCRTCoffsetV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2bf8u); e.si(2, nb::getCRTCoffsetV()); }
void getCRTCoffsetV_0x1c2bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getCRTCoffsetV(m, c, r); }
void ClearVRAM_0x1c2c08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2c08u); float r1; e.si(2, nb::ClearVRAM(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosGsChangeScreenOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2cc8u); e.sl(2, nb::iosGsChangeScreenOffset(e.l(9))); }
void iosGsChangeScreenOffset_0x1c2cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGsChangeScreenOffset(m, c, r); }
void iosTransGP_0x1c3588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3588u); float r1; e.si(2, nb::iosTransGP(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosSetIStartFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3720u); nb::iosSetIStartFunc(e.i(4)); }
void iosSetIStartFunc_0x1c3720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetIStartFunc(m, c, r); }
void lift_d1::iosSetGpFinishFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3730u); nb::iosSetGpFinishFunc(e.i(4)); }
void iosSetGpFinishFunc_0x1c3730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetGpFinishFunc(m, c, r); }
void lift_d1::iosSetIFinishFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3740u); nb::iosSetIFinishFunc(e.i(4)); }
void iosSetIFinishFunc_0x1c3740(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetIFinishFunc(m, c, r); }
void lift_d1::getIntrGpCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3750u); nb::getIntrGpCount(); }
void getIntrGpCount_0x1c3750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getIntrGpCount(m, c, r); }
void lift_d1::iosSetDlTransFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3768u); nb::iosSetDlTransFunc(e.i(4)); }
void iosSetDlTransFunc_0x1c3768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDlTransFunc(m, c, r); }
void lift_d1::iosSetVSchedulerFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3778u); e.si(2, nb::iosSetVSchedulerFunc(e.i(4))); }
void iosSetVSchedulerFunc_0x1c3778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetVSchedulerFunc(m, c, r); }
void iosWaitGPFinish_0x1c3788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3788u); e.si(2, nb::iosWaitGPFinish(e.i(5), e.i(29))); }
void lift_d1::iStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3878u); nb::iStart(e.i(29)); }
void iStart_0x1c3878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iStart(m, c, r); }
void iFinish_0x1c38a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c38a0u); nb::iFinish(e.i(29)); }
void a7ad::gsRegBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c39e8u); e.si(2, nb::gsRegBegin()); }
void gsRegBegin_0x1c39e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gsRegBegin(m, c, r); }
void gsRegEndWithPtr_0x1c3cc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3cc0u); e.si(2, nb::gsRegEndWithPtr()); }
void gsReglistBegin_0x1c3ec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3ec0u); e.si(2, nb::gsReglistBegin()); }
void gsReglistEnd_0x1c3fa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3fa8u); e.si(2, nb::gsReglistEnd(e.l(4))); }
void gsBox_0x1c4210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c4210u); e.si(2, nb::gsBox(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gsBox2_0x1c4658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c4658u); e.si(2, nb::gsBox2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gsBoxLine_0x1c4bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c4bf8u); e.si(2, nb::gsBoxLine(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::getSpriteDrawFirst(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c5b48u); e.si(2, nb::getSpriteDrawFirst()); }
void getSpriteDrawFirst_0x1c5b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSpriteDrawFirst(m, c, r); }
void lift_d1::gsReglist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c5b58u); nb::gsReglist(); }
void gsReglist_0x1c5b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gsReglist(m, c, r); }
void lift_d1::getTWH(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c5e00u); e.si(2, nb::getTWH(e.i(4))); }
void getTWH_0x1c5e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTWH(m, c, r); }
void lift_d1::_isysDeleteGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c69f8u); float r1; e.si(2, nb::_isysDeleteGroup(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void _isysDeleteGroup_0x1c69f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_isysDeleteGroup(m, c, r); }
void lift_d1::isysDeleteAllGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c6f50u); float r1; e.si(2, nb::isysDeleteAllGroup(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void isysDeleteAllGroup_0x1c6f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysDeleteAllGroup(m, c, r); }
void isysGroupGetObjNumForce_0x1c7360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7360u); float r1; e.si(2, nb::isysGroupGetObjNumForce(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::isysSetObjImmediateDeleteFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7540u); nb::isysSetObjImmediateDeleteFunc(e.i(4), e.i(5)); }
void isysSetObjImmediateDeleteFunc_0x1c7540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysSetObjImmediateDeleteFunc(m, c, r); }
void lift_d1::isysInitGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7658u); nb::isysInitGroup(e.i(4)); }
void isysInitGroup_0x1c7658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysInitGroup(m, c, r); }
void lift_d1::isysObjDeleteLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7680u); nb::isysObjDeleteLock(e.i(4)); }
void isysObjDeleteLock_0x1c7680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysObjDeleteLock(m, c, r); }
void lift_d1::isysInitObjSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7890u); nb::isysInitObjSystem(e.i(29)); }
void isysInitObjSystem_0x1c7890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysInitObjSystem(m, c, r); }
void lift_d1::isysGetLinkNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7948u); e.si(2, nb::isysGetLinkNum()); }
void isysGetLinkNum_0x1c7948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetLinkNum(m, c, r); }
void lift_d1::isysGetLinkMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c79a8u); e.si(2, nb::isysGetLinkMax()); }
void isysGetLinkMax_0x1c79a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetLinkMax(m, c, r); }
void lift_d1::isysGetObjIdentifierByObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c79b0u); e.si(2, nb::isysGetObjIdentifierByObj(e.i(4))); }
void isysGetObjIdentifierByObj_0x1c79b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetObjIdentifierByObj(m, c, r); }
void lift_d1::waitVscheduler(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7e98u); e.sf(0, nb::waitVscheduler(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void waitVscheduler_0x1c7e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::waitVscheduler(m, c, r); }
void lift_d1::bootSchedulerThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7ec0u); nb::bootSchedulerThread(e.i(29)); }
void bootSchedulerThread_0x1c7ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootSchedulerThread(m, c, r); }
void lift_d1::iosAddISchedulerTaskList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7f60u); nb::iosAddISchedulerTaskList(e.i(4), e.i(5)); }
void iosAddISchedulerTaskList_0x1c7f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosAddISchedulerTaskList(m, c, r); }
void lift_d1::iosGetISchedulerExecCnt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7fa0u); e.si(2, nb::iosGetISchedulerExecCnt()); }
void iosGetISchedulerExecCnt_0x1c7fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetISchedulerExecCnt(m, c, r); }
void lift_d1::iosSetISchedulerSubthreadTask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8028u); nb::iosSetISchedulerSubthreadTask(e.i(4)); }
void iosSetISchedulerSubthreadTask_0x1c8028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetISchedulerSubthreadTask(m, c, r); }
void lift_d1::iosSetIVSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8038u); nb::iosSetIVSyncMode(e.i(4)); }
void iosSetIVSyncMode_0x1c8038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetIVSyncMode(m, c, r); }
void lift_d1::iosGetIVSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8048u); e.si(2, nb::iosGetIVSyncMode()); }
void iosGetIVSyncMode_0x1c8048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetIVSyncMode(m, c, r); }
void lift_d1::vschedSetNextFrameForceGarbage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8058u); nb::vschedSetNextFrameForceGarbage(); }
void vschedSetNextFrameForceGarbage_0x1c8058(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::vschedSetNextFrameForceGarbage(m, c, r); }
void lift_d1::GetGarbageTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8068u); e.sl(2, nb::GetGarbageTime()); }
void GetGarbageTime_0x1c8068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGarbageTime(m, c, r); }
void lift_d1::kernel_sub_001C80A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c80a0u); nb::kernel_sub_001C80A0(e.i(29)); }
void kernel_sub_001C80A0_0x1c80a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001C80A0(m, c, r); }
void lift_d1::isysInitISYSLetterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8258u); nb::isysInitISYSLetterObj(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void isysInitISYSLetterObj_0x1c8258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysInitISYSLetterObj(m, c, r); }
void lift_d1::isysFlushISYSLetterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8280u); e.si(2, nb::isysFlushISYSLetterObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void isysFlushISYSLetterObj_0x1c8280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysFlushISYSLetterObj(m, c, r); }
void lift_d1::isysGetLetterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8298u); e.si(2, nb::isysGetLetterObj(e.i(4))); }
void isysGetLetterObj_0x1c8298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetLetterObj(m, c, r); }
void lift_d1::create_letter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8388u); e.si(2, nb::create_letter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void create_letter_0x1c8388(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_letter(m, c, r); }
#endif
