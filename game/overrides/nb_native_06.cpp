// nb_native_06.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// PushQuaternion (0x1bbb48)
uint64_t PushQuaternion()
{
    int32_t n1 = g::i32_001e0f60;
    if (n1 < 0)
    {
        z2c::InitQuaternionDrive();
        n1 = g::i32_001e0f60;
    }
    at<int32_t>(g::a_001e0f60) = n1 + 1;
    if (n1 + 1 >= 64)
        at<int32_t>(g::a_001e0f60) = 63;
    const uint32_t p1 = at<int32_t>(g::a_001e0f60) << 4;
    q128 q1 = at<q128>(p1 + 2108080);
    at<q128>(p1 + 2108096) = q1;
    return q1.lo;
}

// PushQuaternionWithNoCopy (0x1bbbb8)
int32_t PushQuaternionWithNoCopy()
{
    int32_t n1 = g::i32_001e0f60;
    if (n1 < 0)
    {
        z2c::InitQuaternionDrive();
        n1 = g::i32_001e0f60;
    }
    at<int32_t>(g::a_001e0f60) = n1 + 1;
    if (n1 + 1 < 64)
        return n1 + 1;
    at<int32_t>(g::a_001e0f60) = 63;
    return 63;
}

// GetMirrorQuaternion (0x1bbf90)
uint64_t GetMirrorQuaternion(gptr<S1694> p1, gptr<S1695> p2, uint32_t n1, float &r_f0)
{
    q128 q1;
    uint64_t w1;
    int32_t n2;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12;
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
            r_f0 = x1;
            return sx64(n2);
        }
        case 1:
        {
            x2 = -p1->f32_0004;
            p1->f32_0004 = x2;
            r_f0 = x2;
            return sx64(n2);
        }
        case 2:
        {
            x3 = -p1->f32_0008;
            p1->f32_0008 = x3;
            r_f0 = x3;
            return sx64(n2);
        }
        case 3:
        {
            x4 = p1->f32_0008;
            x5 = -p1->f32_0000;
            p1->f32_0000 = x5;
            p1->f32_0008 = -x4;
            r_f0 = x5;
            return sx64(n2);
        }
        case 4:
        {
            x6 = p1->f32_0004;
            x7 = -p1->f32_0000;
            p1->f32_0000 = x7;
            p1->f32_0004 = -x6;
            r_f0 = x7;
            return sx64(n2);
        }
        case 5:
        {
            x8 = p1->f32_0008;
            x9 = -p1->f32_0004;
            p1->f32_0004 = x9;
            p1->f32_0008 = -x8;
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
    r_f0 = x12;
    return w1;
}

// GetQuaternionFromMatrix (0x1bc298)
float GetQuaternionFromMatrix(gptr<S1620> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    slot::iosTransposeMatrix(fr, n1, xd, nd, 0x1bc2b0u);
    const float x1 = kernel_sub_001BA690(p1, fr);
    return x1;
}

// GetEulerYXZFromQuaternionZHalfPI (0x1bcf40)
void GetEulerYXZFromQuaternionZHalfPI(gptr<S1622> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::GetEulerYXZFromQuaternion(p1, n1, fr, xd, nd, 0x1bcf54u);
    const float x1 = fin(p1->f32_0008);
    float x2;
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

// iosGetAlignSinCosf (0x1bdd78)
void iosGetAlignSinCosf(gptr<S1751> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x1bdd90u);
    const float x2 = at<float>(fr);
    p1->f32_0000 = at<float>(fr + 4);
    p1->f32_0004 = x2;
}

// iosGetTanf (0x1be138)
int32_t iosGetTanf(float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::iosGetSinCosf(fr, x1, xd, nd, 0x1be148u);
    r_f0 = fdiv(fin(at<float>(fr + 4)), fin(at<float>(fr)));
    return n1;
}

// iosGetSinCos (0x1be168)
int32_t iosGetSinCos(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    return slot::iosGetSinCosf(n1, (float)n2 * 4.6566098e-10f * 3.1415925f, xd, nd, 0x0u);
}

// iosGetSin (0x1be1a8)
int32_t iosGetSin(int32_t n1, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n2 = slot::iosGetSinf((float)n1 * 4.6566098e-10f * 3.1415925f, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// iosGetCos (0x1be1e8)
int32_t iosGetCos(int32_t n1, float &r_f0)
{
    uint32_t nd;
    float x1;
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

// iosGetASinfExact (0x1be3e0)
float iosGetASinfExact(float x1, uint32_t sp)
{
    const float x2 = fin(x1);
    if (1.0f <= x2)
        return 1.5707963f;
    if (x2 <= -1.0f)
        return -1.5707963f;
    float x4;
    asinf_(x1, sp, x4);
    return x4;
}

// iosGetATanfExact (0x1be440)
float iosGetATanfExact(float x1, uint32_t sp)
{
    uint32_t nd;
    float x2;
    slot::atanf_(x1, sp, x2, nd, 0x0u);
    return x2;
}

// iosGetATan2fExact2 (0x1be4c0)
float iosGetATan2fExact2(float x1, float x2, uint32_t sp)
{
    uint32_t nd;
    float x3;
    slot::atan2f_(x1, x2, sp, x3, nd, 0x0u);
    return x3;
}

// InitTableSinCos (0x1be5b8)
int32_t InitTableSinCos(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = g::i32_001e0f84;
    if (n1 != 0)
        return n1;
    int32_t n2 = 0;
    int32_t n3 = 2109120;
    int32_t n4 = 2109120;
    for (;;)
    {
        const float x1 = (float)n2 * 6.1035156e-05f;
        if (0.5f >= x1)
        {
            const float x2 = cosf_(x1 * 1.5707963f, fr);
            at<float>(n4) = x2;
        }
        else
        {
            const float x3 = fin(sinf_(x1 * 1.5707963f, fr));
            const float x4 = 1.0f - x3 * x3;
            float x5 = fsqrt(x4);
            if (x5 != x5)
            {
                uint32_t nd;
                slot::sqrtf_(x4, fr, x5, nd, 0x1be670u);
            }
            at<float>(n3) = x5;
        }
        if (n2 + 1 >= 16385)
            break;
        n2 += 1;
        n3 += 4;
        n4 += 4;
    }
    g::i32_001e0f84 = 1;
    return 1;
}

// kernel_sub_001BEC18 (0x1bec18)
void kernel_sub_001BEC18(gptr<S1854> p1)
{
    p1->q_0010 = q128{0, 0};
    const uint32_t n1 = p1->u16_0168;
    const uint32_t n2 = p1->u16_016a;
    const uint64_t w1 = (p1->u64_0010 & 0xffffffffffff8000ull | 0xaull | 0x8000ull) & 0xfffffffffffffffull | 0x1000000000000000ull;
    const uint64_t w2 = w1 & 0xaull;
    const uint64_t w3 = p1->u64_0018;
    const uint64_t w4 = p1->u64_0170;
    const int32_t n3 = n1 >> 1;
    const int32_t n4 = n2 >> 1;
    const uint64_t w5 = sx64(p1->i32_0160) | sx64(n1 >> 6 & 0x3fu) << 16;
    const int32_t n5 = p1->i32_0164 | 0x31000000u;
    const uint64_t w6 = sx64(2048 - n3) << 4 | sx64(2048 - n4) << 36;
    const uint64_t w7 = sx64(n1 - 1) << 16 | sx64(n2 - 1) << 48;
    p1->u64_0028 = 0x4cull;
    p1->u64_0038 = 0x4dull;
    p1->u64_0020 = w5;
    p1->u64_0048 = 0x4eull;
    p1->u64_0058 = 0x4full;
    p1->u64_0040 = sx64(n5);
    p1->u64_0068 = 0x18ull;
    p1->u64_0078 = 0x19ull;
    p1->u64_0060 = w6;
    p1->u64_0088 = 0x40ull;
    p1->u64_0098 = 0x41ull;
    p1->u64_0080 = w7;
    p1->u64_00a8 = 0x45ull;
    p1->u64_00a0 = (uint64_t)((int64_t)(w4 << 31) >> 32) & 1ull;
    p1->u64_00b8 = 0x1aull;
    p1->u64_0018 = w3 & 0xfffffffffffffff0ull | 0xeull;
    p1->u64_0000 = w2 + 1ull | 0x60000000ull;
    const uint32_t n6 = p1->i32_0170;
    p1->u64_0030 = w5;
    p1->u64_0050 = sx64(n5);
    p1->u64_0070 = w6;
    p1->u64_0090 = w7;
    p1->u64_00b0 = 1ull;
    p1->u64_0010 = w1;
    p1->i32_0008 = 285212672;
    p1->i32_000c = (int32_t)w2 + 1 | 0x50000000u;
    p1->i32_00c0 = 0;
    p1->i32_00c4 = 0;
    p1->i32_00c8 = 0;
    p1->i32_00cc = 285212672;
    if ((n6 & 1) == 0)
        return;
    p1->q_00e0 = q128{0, 0};
    const int32_t n7 = p1->u8_016d;
    const int32_t n8 = p1->u8_016e;
    const int32_t n9 = p1->u8_016f;
    const uint64_t w8 = p1->u64_00e8;
    const uint64_t w9 = (p1->u64_00e0 & 0xffffffffffff8000ull | 6ull | 0x8000ull) & 0xfffffffffffffffull | 0x1000000000000000ull;
    const uint32_t n10 = p1->u8_016c;
    const uint64_t w10 = w9 & 0x7fffull;
    p1->i32_015c = 285212672;
    p1->u64_00f0 = 0x30000ull;
    p1->u64_0118 = 1ull;
    p1->u64_0110 = sx64(n10) | sx64(n9) << 24 | (sx64(n8) << 16 | sx64(n7) << 8);
    p1->u64_0120 = sx64(0 - n3) << 4 | sx64(0 - n4) << 20;
    p1->u64_0138 = 4ull;
    p1->u64_0130 = sx64(n3) << 4 | sx64(n4) << 20;
    p1->u64_0148 = 0x47ull;
    p1->u64_0140 = 0x5000dull;
    p1->u64_00e8 = w8 & 0xfffffffffffffff0ull | 0xeull;
    p1->u64_00d0 = w10 + 1ull | 0x60000000ull;
    p1->i32_00dc = (int32_t)w10 + 1 | 0x50000000u;
    p1->u64_00f8 = 0x47ull;
    p1->u64_0108 = 0ull;
    p1->u64_0100 = 6ull;
    p1->u64_0128 = 4ull;
    p1->u64_00e0 = w9;
    p1->i32_00d8 = 0;
    p1->i32_0150 = 0;
    p1->i32_0154 = 0;
    p1->i32_0158 = 0;
}

// iosCreateDC (0x1bef28)
uint32_t iosCreateDC(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = n2 * 400;
    tick(8);
    float xd;
    const uint32_t p1 = _isysCreateObj(n1, 31, 36, n4 + 51, g::a_001bf430, 16, n3, fr, xd);
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_001bf438);
    at<int32_t>(p1 + 32) = n2;
    uint32_t nd;
    const uint32_t p2 = slot::iosMallocAlign(at<int32_t>(p1), n4, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1bef98u);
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
    float xd;
    uint32_t nd;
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
    float xd;
    uint32_t nd;
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf26cu);
    g::i32_001e1090 = (uint32_t)w1;
}

// iosPopDC (0x1bf288)
void iosPopDC()
{
    const int32_t n1 = g::i32_001e1098;
    g::i32_001e1098 = n1 - 1;
    const int32_t n2 = at<int32_t>((n1 - 1 << 2) + 2174660);
    uint32_t nd;
    float xd;
    slot::iosDlChainTailCurrent(sx64(n2), xd, nd, 0x1bf2c0u);
    g::i32_001e1090 = n2;
}

// iosSetRootDC (0x1bf2e8)
void iosSetRootDC()
{
    uint32_t nd;
    float xd;
    slot::iosDlChainTailCurrent(sx64(g::i32_001e1094), xd, nd, 0x0u);
}

// iosSetCurrentDC (0x1bf318)
uint64_t iosSetCurrentDC()
{
    const int32_t n1 = g::i32_001e1090;
    uint32_t nd;
    float xd;
    return slot::iosDlChainTailCurrent(sx64(n1), xd, nd, 0x0u);
}

// iosResetDC (0x1bf338)
void iosResetDC(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    int32_t n1, n2;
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
    float xd;
    uint32_t nd;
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
    float xd;
    uint32_t nd;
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
    float xd;
    uint32_t nd;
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
    uint32_t nd;
    float xd;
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
    float x2;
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
    uint32_t nd;
    float xd;
    slot::WaitSema(g::i32_002132d0, fr, xd, nd, 0x1bff88u);
    g::i32_002132f0 = g::i32_002132f0 ^ 1;
    const int32_t n1 = g::i32_002132f0 << 2;
    const int32_t n2 = n1 + 2175736;
    slot::isysObjWaitSema(2175736, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1bffb0u);
    int32_t n3 = slot::isysGroupForFirstForce(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1bffbcu);
    int32_t n4;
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
    float x1;
    const int32_t n7 = slot::SignalSema(g::i32_002132d0, fr + 64, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// iosDlTrans (0x1c0058)
int32_t iosDlTrans(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::WaitSema(g::i32_002132d0, fr, xd, nd, 0x1c0078u);
    slot::iosDmaSendSChainPath1(at<int32_t>((g::i32_002132f0 != 0 ? 0 : 4) + 2175712), slot::reg(11), fr, xd, nd, 0x1c00a0u);
    const int32_t n1 = g::i32_002132d0;
    g::i32_001e10a4 = g::i32_001e10a4 + 1;
    float x1;
    const int32_t n2 = slot::SignalSema(n1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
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
        uint32_t nd;
        float xd;
        if (at<int32_t>(n9 + 2175712) != 0)
            slot::iosFree(at<int32_t>(n9 + 2175712), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1c0330u);
        int32_t n10;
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
    uint32_t nd;
    float xd;
    slot::SignalSema(g::i32_002132d0, fr, xd, nd, 0x1c039cu);
    g::i32_001e10a0 = 1;
}

// iosDlTransNow (0x1c04a8)
int32_t iosDlTransNow(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::WaitSema(g::i32_002132d0, fr, xd, nd, 0x1c04c8u);
    slot::iosDmaSendSChainPath1(at<int32_t>((g::i32_002132f0 != 0 ? 0 : 4) + 2175712), slot::reg(11), fr, xd, nd, 0x1c04f0u);
    float x1;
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
void iosSetRootContext(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t p1 = iosCreateDC(g::a_001e0c88, 2, n1, fr);
    const int32_t n2 = at<int32_t>(p1 + 28);
    int32_t n3 = n2;
    int32_t n4 = 1;
    int32_t n5 = g::i32_00213818;
    for (;;)
    {
        tick(32);
        const int32_t n6 = g::i32_0021381c;
        const int32_t n7 = at<int32_t>(2177040) * g::i32_00213814 >> 11;
        tick(8);
        iosSetDCParam(n3, n7 + (n5 * n6 >> 11), n7, n5, n6);
        tick(8);
        iosSetDCClearParam(n3, 1ull, 0, 0, 0, 128);
        tick(8);
        iosSetDCViewPort(n3, 0ull, 0ull, g::i32_00213818, g::i32_0021381c);
        if (n4 - 1 < 0)
        {
            g::i32_00213898 = n2;
            return;
        }
        n3 += 400;
        n4 -= 1;
        n5 = g::i32_00213818;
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
    uint32_t nd;
    float xd;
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

// InitGp (0x1c2b50)
void InitGp(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    float x1;
    const int32_t n10 = slot::iosFree(n6, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1c2cacu);
    r_f0 = x1;
    return n10;
}

// iosGsChangeScreenOffset (0x1c2cc8)
uint64_t iosGsChangeScreenOffset(uint64_t w1)
{
    return kernel_sub_001C12A8(w1);
}

// set_nowloadingflag (0x1c30d0)
int32_t set_nowloadingflag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n7 = g::i32_001e1180;
    int32_t n8;
    if (n7 == 1 || n1 == 0)
    {
        n8 = at<int32_t>(g::a_001e1180);
        if (n8 == 0)
            return n8;
        if (n1 == 0)
        {
            at<int32_t>(g::a_001e1180) = n8 + 1;
            return n8 + 1;
        }
        if (n1 == -1)
        {
            at<int32_t>(g::a_001e1180) = 0;
            n8 = -1;
        }
        else
            n8 = -1;
    }
    else
    {
        uint32_t nd;
        if (g::i32_001e117c != 0)
            n8 = 1966080;
        else
        {
            float xd;
            n8 = slot::iosMallocAlign(g::a_001e0c88, 512, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1c3144u);
            n7 = g::i32_001e1180;
            g::i32_001e117c = n8;
        }
        if (n7 != 0)
            g::i32_001e1180 = n1;
        else
        {
            int32_t n9 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const uint32_t n10 = getDrawScreenWidth();
                const float x1 = (float)n9 * 3.1415925f;
                const float x2 = (x1 + x1) * 0.0625f;
                float x3;
                slot::iosGetCosf(x2, x3, nd, 0x1c31acu);
                tick(8);
                const int32_t n11 = getDrawScreenWidth();
                tick(8);
                const int32_t n12 = getDispScreenWidth();
                at<float>(fr + 16) = (float)(((int32_t)(n10 + (n10 >> 31)) >> 1) - 36) + fdiv(fin(x3) * 2e+01f * (float)n11, (float)n12);
                tick(8);
                const uint32_t n13 = getDrawScreenHeight();
                float x4;
                slot::iosGetSinf(x2, x4, nd, 0x1c3210u);
                tick(8);
                const int32_t n14 = getDrawScreenHeight();
                tick(8);
                const int32_t n15 = getDispScreenHeight();
                at<int32_t>(fr + 24) = 0;
                at<float>(fr + 28) = 1.0f;
                const uint32_t n16 = n9 << 5;
                const uint32_t n17 = at<int32_t>(g::a_001e117c);
                at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
                at<float>(fr + 20) = (float)(((int32_t)(n13 + (n13 >> 31)) >> 1) - 36) + fdiv(fin(x4) * 2e+01f * (float)n14, (float)n15);
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                at<float>(n16 + n17) = asfloat((uint32_t)toint(fin(at<float>(fr)) * 16.0f));
                at<float>(n16 + at<int32_t>(g::a_001e117c) + 4) = asfloat((uint32_t)toint(fin(at<float>(fr + 4)) * 16.0f));
                at<int32_t>(n16 + at<int32_t>(g::a_001e117c) + 16) = 0;
                if (n9 + 1 >= 16)
                    break;
                n9 += 1;
            }
            g::i32_001e1188 = 0;
            g::i32_001e1180 = n1;
            n8 = 1966080;
        }
    }
    return n8;
}

// iosTransGP (0x1c3588)
int32_t iosTransGP(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_001e1170;
    float xd;
    if (n1 != 0)
        slot::dyn(n1, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1c35a4u);
    tick(8);
    z2c::iosGsResetCRTC();
    g::i32_001e1160 = 1;
    uint32_t nd;
    const uint32_t n2 = slot::sceGsGetIMR(0, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c35c4u);
    slot::sceGsPutIMR(n2 & 0xfffffdffu, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c35d0u);
    tick(8);
    iosDlSwap(fr, xd);
    float x1;
    const int32_t n3 = iosDlTrans(fr + 16, x1);
    r_f0 = x1;
    return n3;
}

// iStart (0x1c3878)
void iStart(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_001e1164;
    if (n1 == 0)
        return;
    float xd;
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
    float xd;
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
    uint32_t p4;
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
        }
    }
    const uint32_t p12 = at<int32_t>(g::a_001e11a4);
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
            uint32_t nd;
            float xd;
            slot::iosSetPacketPtrPath1(at<int32_t>(at<int32_t>(g::a_001e11a4) + 12), xd, nd, 0x1c3e88u);
            slot::iosDlChainTailCurrent(sx64(at<int32_t>(at<int32_t>(g::a_001e11a4))), xd, nd, 0x1c3e94u);
            at<int32_t>(at<int32_t>(g::a_001e11a4) + 12) = 0;
            return at<int32_t>(at<int32_t>(g::a_001e11a4));
        }
        at<int32_t>(p13 + 12) = 0;
    }
    return 0;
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
    const uint32_t p1 = g::i32_001e11a4;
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
                return (int32_t)(b1);
            }
            at<uint64_t>(at<int32_t>(p15)) = sx64(n3 | 0x60000000u);
            uint32_t nd;
            float xd;
            slot::iosSetPacketPtrPath1(at<int32_t>(g::i32_001e11a4 + 12), xd, nd, 0x1c41e4u);
            slot::iosDlChainTailCurrent(sx64(at<int32_t>(g::i32_001e11a4)), xd, nd, 0x1c41f0u);
            const uint32_t p16 = g::i32_001e11a4;
            at<int32_t>(p16 + 12) = 0;
            return p16;
        }
    }
    const uint32_t p17 = g::i32_001e11a4;
    at<int32_t>(p17 + 12) = 0;
    return p17;
}

// gsBox (0x1c4210)
int32_t gsBox(int32_t n1, gptr<S1892> p1, gptr<S1893> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gsRegBegin();
    uint32_t nd;
    float xd;
    slot::iosFTOI4Vector(fr, n1, xd, nd, 0x1c4240u);
    uint32_t p3 = g::i32_001e11a4;
    int32_t n2;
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
    uint32_t nd;
    float xd;
    slot::iosFTOI4Vector(fr, n1, xd, nd, 0x1c4690u);
    uint32_t p3 = g::i32_001e11a4;
    int32_t n3;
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
    uint32_t nd;
    float xd;
    slot::iosFTOI4Vector(fr, n1, xd, nd, 0x1c4c28u);
    const uint32_t p2 = g::i32_001e11a4;
    int32_t n3;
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
    int32_t n6;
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
    int32_t n2;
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

// isysDeleteAllGroup (0x1c6f50)
int32_t isysDeleteAllGroup(uint32_t p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd, p2;
    int32_t n2, n3, n4, n5, n6, n10, n7, n8, n11, n12, n13, n9, n14, n15, n16, n17, n18;
    float x1, x4, x3, x9, x7, x2, x5, x8, x6, x10;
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
    uint32_t nd;
    float x1;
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
    int32_t n5;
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

// _isysCreateObj (0x1c7488)
int32_t _isysCreateObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    float x1;
    int32_t n8 = iosCreatePartitionWithPc(n1, n3 + n4 + 36, n7, fr, x1);
    if (n8 != 0)
    {
        uint32_t nd;
        const uint32_t p1 = slot::iosMallocAlign(n8, n3, n6, 0, 0, 0, 0, 0, fr, x1, nd, 0x1c74e8u);
        if (p1 == 0)
        {
            r_f0 = x1;
            return p1;
        }
        at<int8_t>(p1 + 8) = n2;
        at<int8_t>(p1 + 9) = 0;
        at<int32_t>(p1) = n8;
        const int32_t n9 = at<uint16_t>(p1 + 8);
        at<int32_t>(p1 + 4) = n7;
        at<int32_t>(p1 + 20) = n5;
        at<int32_t>(p1 + 24) = 0;
        at<int32_t>(p1 + 8) = n9;
        at<int16_t>(p1 + 14) = 0;
        at<int16_t>(p1 + 12) = 0;
        n8 = p1;
    }
    r_f0 = x1;
    return n8;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::SetCurrentQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb988u); e.si(2, nb::SetCurrentQuaternion(e.i(4))); }
void SetCurrentQuaternion_0x1bb988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCurrentQuaternion(m, c, r); }
void a6ad::PushQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbb48u); e.sl(2, nb::PushQuaternion()); }
void PushQuaternion_0x1bbb48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::PushQuaternion(m, c, r); }
void a6ad::PushQuaternionWithNoCopy(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbbb8u); e.si(2, nb::PushQuaternionWithNoCopy()); }
void PushQuaternionWithNoCopy_0x1bbbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::PushQuaternionWithNoCopy(m, c, r); }
void lift_d1::PopQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbc08u); e.si(2, nb::PopQuaternion()); }
void PopQuaternion_0x1bbc08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PopQuaternion(m, c, r); }
void lift_d1::GetMirrorQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbf90u); float r1; e.sl(2, nb::GetMirrorQuaternion(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GetMirrorQuaternion_0x1bbf90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMirrorQuaternion(m, c, r); }
void lift_d1::GetQuaternionFromMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc298u); e.sf(0, nb::GetQuaternionFromMatrix(e.i(4), e.i(5), e.i(29))); }
void GetQuaternionFromMatrix_0x1bc298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionFromMatrix(m, c, r); }
void lift_d1::GetEulerYXZFromQuaternionZHalfPI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bcf40u); nb::GetEulerYXZFromQuaternionZHalfPI(e.i(4), e.i(5), e.i(29)); }
void GetEulerYXZFromQuaternionZHalfPI_0x1bcf40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetEulerYXZFromQuaternionZHalfPI(m, c, r); }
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
void lift_d1::iosGetACos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be2e8u); e.sf(0, nb::iosGetACos(e.i(4))); }
void iosGetACos_0x1be2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetACos(m, c, r); }
void lift_d1::iosGetASinfExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be3e0u); e.sf(0, nb::iosGetASinfExact(e.f(12), e.i(29))); }
void iosGetASinfExact_0x1be3e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetASinfExact(m, c, r); }
void lift_d1::iosGetATanfExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be440u); e.sf(0, nb::iosGetATanfExact(e.f(12), e.i(29))); }
void iosGetATanfExact_0x1be440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetATanfExact(m, c, r); }
void iosGetATan2fExact2_0x1be4c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4c0u); e.sf(0, nb::iosGetATan2fExact2(e.f(12), e.f(13), e.i(29))); }
void lift_d1::iosGetASin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4d8u); e.sf(0, nb::iosGetASin()); }
void iosGetASin_0x1be4d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetASin(m, c, r); }
void lift_d1::iosGetATan2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4e8u); e.sf(0, nb::iosGetATan2()); }
void iosGetATan2_0x1be4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetATan2(m, c, r); }
void lift_d1::resetArcFuncCall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4f8u); e.si(2, nb::resetArcFuncCall()); }
void resetArcFuncCall_0x1be4f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetArcFuncCall(m, c, r); }
void InitTableSinCos_0x1be5b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be5b8u); e.si(2, nb::InitTableSinCos(e.i(29))); }
void lift_d1::iosDumpFVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be8e0u); nb::iosDumpFVector(); }
void iosDumpFVector_0x1be8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDumpFVector(m, c, r); }
void lift_d1::iosDumpIVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be8e8u); nb::iosDumpIVector(); }
void iosDumpIVector_0x1be8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDumpIVector(m, c, r); }
void lift_d1::kernel_sub_001BEC18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bec18u); nb::kernel_sub_001BEC18(e.i(4)); }
void kernel_sub_001BEC18_0x1bec18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001BEC18(m, c, r); }
void lift_d1::iosCreateDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bef28u); e.si(2, nb::iosCreateDC(e.i(4), e.i(5), e.i(31), e.i(29))); }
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
void iosDlTrans_0x1c0058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0058u); float r1; e.si(2, nb::iosDlTrans(e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::iosSetRootContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c1690u); nb::iosSetRootContext(e.i(31), e.i(29)); }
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
void lift_d1::getFrameBufferSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2058u); e.si(2, nb::getFrameBufferSize()); }
void getFrameBufferSize_0x1c2058(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFrameBufferSize(m, c, r); }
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
void lift_d1::InitGp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2b50u); nb::InitGp(e.i(29)); }
void InitGp_0x1c2b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitGp(m, c, r); }
void lift_d1::getCRTCoffsetU(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2be8u); e.si(2, nb::getCRTCoffsetU()); }
void getCRTCoffsetU_0x1c2be8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getCRTCoffsetU(m, c, r); }
void lift_d1::getCRTCoffsetV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2bf8u); e.si(2, nb::getCRTCoffsetV()); }
void getCRTCoffsetV_0x1c2bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getCRTCoffsetV(m, c, r); }
void ClearVRAM_0x1c2c08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2c08u); float r1; e.si(2, nb::ClearVRAM(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosGsChangeScreenOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2cc8u); e.sl(2, nb::iosGsChangeScreenOffset(e.l(9))); }
void iosGsChangeScreenOffset_0x1c2cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGsChangeScreenOffset(m, c, r); }
void lift_d1::set_nowloadingflag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c30d0u); e.si(2, nb::set_nowloadingflag(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void set_nowloadingflag_0x1c30d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_nowloadingflag(m, c, r); }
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
void lift_d1::isysDeleteAllGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c6f50u); float r1; e.si(2, nb::isysDeleteAllGroup(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void isysDeleteAllGroup_0x1c6f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysDeleteAllGroup(m, c, r); }
void isysGroupGetObjNumForce_0x1c7360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7360u); float r1; e.si(2, nb::isysGroupGetObjNumForce(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void _isysCreateObj_0x1c7488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7488u); float r1; e.si(2, nb::_isysCreateObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(31), e.i(29), r1)); e.sf(0, r1); }
#endif
