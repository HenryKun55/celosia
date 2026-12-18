// nb_native_09.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// ReleaseStrHashKeyAll (0x1cbec8)
int32_t ReleaseStrHashKeyAll(gptr<S2249> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::iosFree(p1->i32_0004, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1cbee0u);
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
    r_f0 = x1;
    return n8;
}

// DeleteStrHashKey (0x1cbef8)
void DeleteStrHashKey(gptr<S2250> p1, gptr<S2251> p2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n3{}, n5{}, n4{};
    uint32_t n2{}, p3{}, p4{}, n6{}, nd{};
    float xd{};
    n1 = p1->i32_0000;
    n2 = p1->i32_0004;
    n3 = at<int32_t>(((p2->i32_0000 & n1 - 1) << 2) + n2);
    if (n3 != 0)
    {
        p3 = n3;
        p4 = 0;
        for (;;)
        {
            n5 = at<int32_t>(p3 + 12);
            if ((uint32_t)p2 == p3)
                break;
            if (n5 == 0)
            {
                n4 = p3;
                goto L_1cbf5c;
            }
            p4 = p3;
            p3 = n5;
        }
        if (p4 == 0)
        {
            n6 = at<int32_t>(p3);
            at<int32_t>(((n6 & n1 - 1) << 2) + n2) = n5;
            return;
        }
        at<int32_t>(p4 + 12) = n5;
        return;
    }
    n4 = 0;
L_1cbf5c:;
    slot::iosJumpRecoverPoint(g::a_001e45d8, p2, n5, n4, n1, 0, 0, 0, fr + 16, xd, nd, 0x0u);
}

// kernel_sub_001DCDC0 (0x1dcdc0)
int32_t kernel_sub_001DCDC0(gptr<S2514> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n1{}, n5{}, n6{}, p2{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    int32_t n2{}, n3{}, n4{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    bool b1{};
    n1 = p1->i32_0000;
    if (n1 >= 60u)
    {
        w1 = div_(n1, 60, fr);
        n2 = p1->i32_0004;
        at<int32_t>(fr + 16) = (int32_t)w1;
        at<int32_t>(fr + 20) = (uint32_t)(w1 >> 32);
        at<un64>(fr) = at<un64>(fr + 16);
        n3 = at<int32_t>(fr + 4);
        n4 = n2 + at<int32_t>(fr);
        p1->i32_0004 = n4;
        p1->i32_0000 = n3;
        if (n3 < 0)
        {
            p1->i32_0000 = n3 + 60;
            p1->i32_0004 = n4 - 1;
        }
    }
    n5 = p1->i32_0004;
    if (n5 < 60u)
        n6 = p1->i32_0008;
    else
    {
        w2 = div_(n5, 60, fr);
        n7 = p1->i32_0008;
        at<int32_t>(fr + 32) = (int32_t)w2;
        at<int32_t>(fr + 36) = (uint32_t)(w2 >> 32);
        at<un64>(fr) = at<un64>(fr + 32);
        n8 = at<int32_t>(fr + 4);
        n9 = n7 + at<int32_t>(fr);
        p1->i32_0008 = n9;
        p1->i32_0004 = n8;
        if (n8 < 0)
        {
            p1->i32_0004 = n8 + 60;
            p1->i32_0008 = n9 - 1;
        }
        n6 = p1->i32_0008;
    }
    if (n6 < 24u)
        n10 = p1->i32_0010;
    else
    {
        w3 = div_(n6, 24, fr);
        n11 = p1->i32_000c;
        at<int32_t>(fr + 48) = (int32_t)w3;
        at<int32_t>(fr + 52) = (uint32_t)(w3 >> 32);
        at<un64>(fr) = at<un64>(fr + 48);
        n12 = at<int32_t>(fr + 4);
        n13 = n11 + at<int32_t>(fr);
        p1->i32_000c = n13;
        p1->i32_0008 = n12;
        if (n12 < 0)
        {
            p1->i32_0008 = n12 + 24;
            p1->i32_000c = n13 - 1;
        }
        n10 = p1->i32_0010;
    }
    if (n10 < 12)
        n14 = p1->i32_0014;
    else
    {
        w4 = div_(n10, 12, fr);
        n15 = p1->i32_0014;
        at<int32_t>(fr + 64) = (int32_t)w4;
        at<int32_t>(fr + 68) = (uint32_t)(w4 >> 32);
        at<un64>(fr) = at<un64>(fr + 64);
        n10 = at<int32_t>(fr + 4);
        n16 = n15 + at<int32_t>(fr);
        p1->i32_0014 = n16;
        p1->i32_0010 = n10;
        if (n10 < 0)
        {
            p1->i32_0014 = n16 - 1;
            p1->i32_0010 = n10 + 12;
            n10 += 12;
        }
        n14 = p1->i32_0014;
    }
    if ((n14 & 3) != 0)
    {
        n17 = p1->i32_000c;
        n18 = 28;
    }
    else
    {
        if (100 == 0)
            trap(0x1dcfa0u);
        if (n14 % 100 == 0)
        {
            if (400 == 0)
                trap(0x1dcfc0u);
            if ((n14 + 1900) % 400 != 0)
            {
                n17 = p1->i32_000c;
                n18 = 28;
                goto L_1dcfd8;
            }
        }
        n17 = p1->i32_000c;
        n18 = 29;
    }
L_1dcfd8:;
    if (n17 > 0)
    {
        for (;;)
        {
            if (n10 == 1)
            {
                b1 = n18 < n17;
                if (!b1)
                    break;
            }
            else
            {
                p2 = (n10 << 2) + g::a_001e4a08;
                if (at<int32_t>(p2) >= n17)
                    return p2;
            }
            n17 = n10 == 1 ? int32_t(n17 - n18) : int32_t(n17 - at<int32_t>((n10 << 2) + g::a_001e4a08));
            p1->i32_000c = n17;
            p1->i32_0010 = n10 + 1;
            if (n10 + 1 != 12)
                n10 += 1;
            else
            {
                n19 = p1->i32_0014;
                p1->i32_0010 = 0;
                p1->i32_0014 = n19 + 1;
                if ((n19 + 1 & 3) == 0)
                {
                    if (100 == 0)
                        trap(0x1dd0f4u);
                    if ((n19 + 1) % 100 == 0)
                    {
                        if (400 == 0)
                            trap(0x1dd10cu);
                        if ((n19 + 1901) % 400 != 0)
                            goto L_1dd134;
                    }
                    n10 = 0;
                    n18 = 29;
                    continue;
                }
L_1dd134:;
                n10 = p1->i32_0010;
                n17 = p1->i32_000c;
                n18 = 28;
            }
        }
        return (int32_t)(b1);
    }
    do
    {
        p1->i32_0010 = n10 - 1;
        if (n10 - 1 == -1)
        {
            n20 = p1->i32_0014;
            p1->i32_0010 = 11;
            p1->i32_0014 = n20 - 1;
            if ((n20 - 1 & 3) != 0)
                n18 = 28;
            else
            {
                if (100 == 0)
                    trap(0x1dd030u);
                if ((n20 - 1) % 100 != 0)
                    n18 = 29;
                else
                {
                    if (400 == 0)
                        trap(0x1dd050u);
                    n18 = (n20 + 1899) % 400 != 0 ? 28 : 29;
                }
            }
        }
        n10 = p1->i32_0010;
        n17 = n10 == 1 ? int32_t(n17 + n18) : int32_t(n17 + at<int32_t>((n10 << 2) + 1985032));
        p1->i32_000c = n17;
    } while (n17 <= 0);
    return n17;
}

// div (0x1dd4b0)
uint64_t div_(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n3 = idiv(n1, n2);
    const int32_t n4 = irem(n1, n2);
    if (n2 == 0)
        trap(0x1dd4bcu);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 4) = n4;
    uint32_t n5{};
    uint64_t w1{};
    int32_t n6{}, n7{};
    if (n1 < 0)
    {
        if (n4 <= 0)
        {
            n5 = n3;
            w1 = (uint64_t)at<uint32_t>(fr);
            return (sx64(n5) & 0xffffffff00000000ull | w1) & 0xffffffffull | (uint64_t)at<uint32_t>(fr + 4) << 32;
        }
        n6 = n3 - 1;
        n7 = n4 + n2;
    }
    else
    {
        if (n4 >= 0)
        {
            n5 = n3;
            w1 = (uint64_t)at<uint32_t>(fr);
            return (sx64(n5) & 0xffffffff00000000ull | w1) & 0xffffffffull | (uint64_t)at<uint32_t>(fr + 4) << 32;
        }
        n6 = n3 + 1;
        n7 = n4 - n2;
    }
    at<int32_t>(fr) = n6;
    at<int32_t>(fr + 4) = n7;
    n5 = n6;
    w1 = (uint64_t)at<uint32_t>(fr);
    return (sx64(n5) & 0xffffffff00000000ull | w1) & 0xffffffffull | (uint64_t)at<uint32_t>(fr + 4) << 32;
}

// asinf (0x1dd9e0)
int32_t asinf_(float x1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x2{};
    const int32_t n1 = slot::__ieee754_asinf(x1, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n1;
}

// powf (0x1dda28)
int32_t powf_(float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x3{};
    const int32_t n1 = slot::__ieee754_powf(x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return n1;
}

// __ieee754_sqrt (0x1dda58)
uint64_t __ieee754_sqrt(uint64_t w1, uint64_t w2)
{
    uint64_t w3{}, w4{};
    int32_t n1{}, n6{}, n9{}, n10{}, n11{}, n12{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n24{}, n26{}, n27{}, n30{};
    double d1{};
    uint32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n13{}, n15{}, n23{}, n25{}, n28{}, n29{}, n31{}, n32{}, n33{}, n34{};
    bool b1{};
    w3 = (uint64_t)((int64_t)w1 >> 32);
    if ((w3 & 0x7ff00000ull) != 0x7ff00000ull)
    {
        n1 = (int32_t)(uint32_t)w3 >> 20;
        if ((int64_t)w3 <= 0)
        {
            if ((w3 & 0x7fffffffull | sx64((int32_t)w1)) == 0ull)
                return w1;
            if ((int64_t)w3 < 0)
            {
                d1 = asdouble(w1) - asdouble(w1);
                return asbits(d1 / d1);
            }
        }
        if (n1 != 0)
        {
            n2 = (uint32_t)w3;
            n3 = (int32_t)w1;
        }
        else
        {
            if (w3 != 0ull)
                n4 = (int32_t)w1;
            else
            {
                n5 = (int32_t)w1;
                for (;;)
                {
                    n6 = n5 << 21;
                    w4 = w3 | sx64(n5 >> 11);
                    if (w4 != 0ull)
                        break;
                    n5 = n6;
                    w3 = w4;
                    n1 -= 21;
                }
                w3 = w4;
                n1 -= 21;
                n4 = n6;
            }
            if ((w3 & 0x100000ull) != 0ull)
            {
                n7 = 0;
                n8 = (uint32_t)w3;
            }
            else
            {
                n9 = (uint32_t)w3;
                n10 = 0;
                for (;;)
                {
                    n8 = n9 << 1;
                    if ((n8 & 0x100000u) != 0)
                    {
                        n7 = n10 + 1;
                        break;
                    }
                    n9 = n8;
                    n10 += 1;
                }
            }
            n1 = n1 - n7 + 1;
            n2 = n8 | n4 >> (0 - n7 & 0x1fu);
            n3 = n4 << (n7 & 0x1fu);
        }
        n11 = n2 & 0xfffffu | 0x100000u;
        if ((n1 - 1023 & 1) != 0)
        {
            n11 = n11 + (n11 + ((n3 & 0x80000000u) >> 31));
            n3 = n3 << 1;
        }
        n12 = 0;
        n13 = 2097152;
        n14 = n11 + (n11 + ((n3 & 0x80000000u) >> 31));
        n15 = n3 << 1;
        n16 = 0;
        for (;;)
        {
            n17 = n12 + n13;
            if (n14 < n17)
                n18 = n14;
            else
            {
                n18 = n14 - n17;
                n12 = n17 + n13;
                n16 += n13;
            }
            n19 = n15 << 1;
            n20 = n13 >> 1;
            n14 = n18 + (n18 + ((n15 & 0x80000000u) >> 31));
            if (n20 == 0)
                break;
            n13 = n20;
            n15 = n19;
        }
        n21 = 0;
        n22 = INT32_MIN;
        n23 = n19;
        n24 = 0;
        for (;;)
        {
            n25 = n21 + n22;
            b1 = n23 < n25;
            if (n12 >= n14)
            {
                n26 = n23 & 0x80000000u;
                if (n12 != n14)
                {
                    n27 = n23;
                    goto L_1ddc70;
                }
                if (b1)
                {
                    n28 = n26;
                    n23 = n23 << 1;
                    goto L_1ddc74;
                }
            }
            n29 = n25 + n22;
            if ((n25 & 0x80000000u) != 0x80000000u)
                n30 = n12;
            else
                n30 = (n29 & 0x80000000u) == 0 ? n12 + 1 : n12;
            n31 = n23 - n25;
            n27 = n31;
            n26 = n31 & 0x80000000u;
            n14 = n14 - n12 - (int32_t)(b1);
            n12 = n30;
            n21 = n29;
            n24 += n22;
L_1ddc70:;
            n28 = n26;
            n23 = n27 << 1;
L_1ddc74:;
            n22 = (uint32_t)n22 >> 1;
            n32 = n14 + (n14 + (n28 >> 31));
            if (n22 == 0)
                break;
            n14 = n32;
        }
        if ((n32 | n23) == 0)
            n33 = (uint32_t)n24 >> 1;
        else
        {
            if (cmp(1.0, 1.0) < 0)
                n34 = n24;
            else if (n24 != -1)
            {
                if (cmp(1.0, 1.0) <= 0)
                    n34 = n24 + (n24 & 1);
                else
                {
                    n34 = n24 + 2;
                    n16 = n24 == -2 ? n16 + 1 : n16;
                }
            }
            else
            {
                n34 = 0;
                n16 += 1;
            }
            n33 = n34 >> 1;
        }
        return (w2 & 0xffffffffull | sx64((n16 >> 1) + 1071644672 + ((n1 - 1023 >> 1) << 20)) << 32) & 0xffffffff00000000ull | (uint64_t)((n16 & 1) != 0 ? n33 | 0x80000000u : n33);
    }
    return asbits(asdouble(w1) * asdouble(w1) + asdouble(w1));
}

// manager_sub_0107B2C8 (0x107b2c8)
void manager_sub_0107B2C8(uint32_t sp)
{
    const uint32_t fr = sp - 192;
    tick(8);
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = toint((float)(0 - n1) * 0.5f);
    tick(8);
    const int32_t n3 = getDrawScreenHeight();
    tick(8);
    const int32_t n4 = getDrawScreenHeight();
    const int32_t n5 = g::i32_01185cf4;
    const int32_t n6 = at<un32>(g::a_0118fec0);
    const int32_t n7 = g::i8_0118fec4;
    at<un64>(fr) = at<un64>(g::a_0118feb8);
    at<un32>(fr + 8) = n6;
    at<int8_t>(fr + 12) = n7;
    float xd{}, x1{};
    if (n5 == 0)
    {
        tick(8);
        const int32_t n8 = getDrawScreenWidth();
        tick(8);
        iosSPrintf(fr + 16, g::a_0118fef0, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
        x1 = (float)n2 + (float)n8 * 0.13f;
    }
    else
    {
        tick(8);
        const int32_t n9 = getDrawScreenWidth();
        tick(8);
        iosSPrintf(fr + 16, g::a_0118fec8, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
        x1 = (float)n2 + (float)n9 * 0.16f;
    }
    tick(8);
    kColor(0, 1.0f, 0.39999998f, 0.39999998f, 1.0f);
    uint32_t nd{};
    slot::kPrintf(toint(x1), toint((float)toint((float)(0 - n3) * 0.5f) + (float)n4 * 0.45f), g::a_0118ff20, sx64(fr + 16), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107b46cu);
    tick(8);
    kColor(0, 1.0f, 1.0f, 1.0f, 1.0f);
}

// DEBUG_update_direction (0x107b4a8)
int32_t DEBUG_update_direction(gptr<S2559> p1, gptr<S2560> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 288;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, xd{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{};
    q128 q1{};
    int32_t n2{}, n3{}, n4{};
    bool b1{}, b2{}, b3{}, b4{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{};
    x2 = fin(x1);
    q1 = p2->q_0000;
    p1->q_0000 = q1;
    if (g::i32_01185cf4 == 0)
    {
        n2 = 0;
        vu.hset(2, q1.hi);
        return n2;
    }
    if ((g::i32_0118d680 & 3) != 0 || (g::i32_0118e618 & 3) != 0)
    {
        n2 = 0;
        vu.hset(2, q1.hi);
        return n2;
    }
    if (n1 == 0)
    {
        n3 = g::u8_0118e66f;
        n4 = g::u8_0118e66e;
        x3 = (float)n3;
    }
    else
    {
        n4 = g::u8_0118d6d6;
        x3 = (float)g::u8_0118d6d7;
    }
    x4 = -(fdiv(x3, 127.5f) - 1.0f);
    x5 = fdiv((float)n4, 127.5f) - 1.0f;
    x6 = x5 * x5 + x4 * x4;
    if (x6 >= 0.15999997f)
    {
        x7 = fsqrt(x6);
        x8 = fdiv(1.0f, x7);
        x9 = x4 * x8;
        x10 = x5 * x8;
        if (1.0f >= x7)
        {
            if (x10 < 0.0f)
                x10 = -x10;
            if (x9 < 0.0f)
                x9 = -x9;
            x11 = x9 * 0.39999998f;
            x12 = x10 * 0.39999998f;
            b1 = x5 >= 0.0f ? x5 < x12 : -x5 < x12;
            if (b1)
                x10 = 0.0f;
            else
            {
                b2 = x5 < 0.0f;
                if (b2)
                {
                    x13 = -x5;
                    x14 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x15 = x5 - x12;
                        x14 = 1.0f;
                        goto L_107b684;
                    }
                    x13 = -x5;
                    x14 = 1.0f;
                }
                x15 = x13 - x12;
L_107b684:;
                x10 = x14 * (x15 * fdiv(x10, x10 - x12));
            }
            b3 = x4 >= 0.0f ? x4 < x11 : -x4 < x11;
            if (b3)
                x9 = 0.0f;
            else
            {
                b4 = x4 < 0.0f;
                if (b4)
                {
                    x16 = -x4;
                    x17 = -1.0f;
                }
                else
                {
                    if (!b4)
                    {
                        x18 = x4 - x11;
                        x17 = 1.0f;
                        goto L_107b70c;
                    }
                    x16 = -x4;
                    x17 = 1.0f;
                }
                x18 = x16 - x11;
L_107b70c:;
                x9 = x17 * (x18 * fdiv(x9, x9 - x11));
            }
        }
    }
    else
    {
        x10 = 0.0f;
        x9 = 0.0f;
    }
    x19 = x10 >= 0.0f ? x10 * x10 : x10 * -x10;
    x20 = x9 >= 0.0f ? x9 * x9 : x9 * -x9;
    if (x19 != 0.0f || x20 != 0.0f)
    {
        x21 = fin(g::f32_01185cf0) * 6.5f;
        vu.hset(2, q1.hi);
        p3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x107b78cu);
        x22 = fin(at<float>(p3 + 336));
        x23 = fin(at<float>(p3 + 340));
        x24 = fin(at<float>(p3 + 344));
        x25 = fin(g::f32_001e0fb0);
        x26 = fin(g::f32_001e0fb4);
        x27 = fin(g::f32_001e0fb8);
        x28 = vusub(x2, x2);
        p4 = fr;
        at<float>(p4) = vusub(vumul(x23, x27), vumul(x26, x24));
        at<float>(p4 + 4) = vusub(vumul(x24, x25), vumul(x27, x22));
        at<float>(p4 + 8) = vusub(vumul(x22, x26), vumul(x25, x23));
        at<float>(p4 + 12) = x28;
        p5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x107b7b8u);
        x29 = fin(at<float>(p5 + 336));
        x30 = fin(at<float>(p5 + 340));
        x31 = fin(at<float>(p5 + 344));
        p6 = fr;
        x32 = fin(at<float>(p6));
        x33 = fin(at<float>(p6 + 4));
        x34 = fin(at<float>(p6 + 8));
        at<float>(fr + 16) = vusub(vumul(x30, x34), vumul(x33, x31));
        at<float>(fr + 20) = vusub(vumul(x31, x32), vumul(x34, x29));
        at<float>(fr + 24) = vusub(vumul(x29, x33), vumul(x32, x30));
        at<float>(fr + 28) = vusub(x28, x28);
        slot::iosRotMatrixAxis(fr + 96, fr + 16, 0, x19 * x21, fr, xd, nd, 0x107b7ecu);
        slot::iosRotMatrixAxis(fr + 160, fr, 0, x20 * x21, fr, xd, nd, 0x107b804u);
        x35 = fin(at<float>(fr + 160));
        x36 = fin(at<float>(fr + 164));
        x37 = fin(at<float>(fr + 168));
        x38 = fin(at<float>(fr + 172));
        x39 = fin(at<float>(fr + 176));
        x40 = fin(at<float>(fr + 180));
        x41 = fin(at<float>(fr + 184));
        x42 = fin(at<float>(fr + 188));
        x43 = fin(at<float>(fr + 192));
        x44 = fin(at<float>(fr + 196));
        x45 = fin(at<float>(fr + 200));
        x46 = fin(at<float>(fr + 204));
        x47 = fin(at<float>(fr + 208));
        x48 = fin(at<float>(fr + 212));
        x49 = fin(at<float>(fr + 216));
        x50 = fin(at<float>(fr + 220));
        x51 = fin(at<float>(fr + 96));
        x52 = fin(at<float>(fr + 100));
        x53 = fin(at<float>(fr + 104));
        x54 = fin(at<float>(fr + 108));
        x55 = fin(at<float>(fr + 112));
        x56 = fin(at<float>(fr + 116));
        x57 = fin(at<float>(fr + 120));
        x58 = fin(at<float>(fr + 124));
        x59 = fin(at<float>(fr + 128));
        x60 = fin(at<float>(fr + 132));
        x61 = fin(at<float>(fr + 136));
        x62 = fin(at<float>(fr + 140));
        x63 = fin(at<float>(fr + 144));
        x64 = fin(at<float>(fr + 148));
        x65 = fin(at<float>(fr + 152));
        x66 = fin(at<float>(fr + 156));
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x35, x51), vumul(x39, x52)), vumul(x43, x53)), vumul(x47, x54));
        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x36, x51), vumul(x40, x52)), vumul(x44, x53)), vumul(x48, x54));
        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x37, x51), vumul(x41, x52)), vumul(x45, x53)), vumul(x49, x54));
        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x38, x51), vumul(x42, x52)), vumul(x46, x53)), vumul(x50, x54));
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x35, x55), vumul(x39, x56)), vumul(x43, x57)), vumul(x47, x58));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x36, x55), vumul(x40, x56)), vumul(x44, x57)), vumul(x48, x58));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x37, x55), vumul(x41, x56)), vumul(x45, x57)), vumul(x49, x58));
        at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x38, x55), vumul(x42, x56)), vumul(x46, x57)), vumul(x50, x58));
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(x35, x59), vumul(x39, x60)), vumul(x43, x61)), vumul(x47, x62));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(x36, x59), vumul(x40, x60)), vumul(x44, x61)), vumul(x48, x62));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(x37, x59), vumul(x41, x60)), vumul(x45, x61)), vumul(x49, x62));
        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(x38, x59), vumul(x42, x60)), vumul(x46, x61)), vumul(x50, x62));
        at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(x35, x63), vumul(x39, x64)), vumul(x43, x65)), vumul(x47, x66));
        at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(x36, x63), vumul(x40, x64)), vumul(x44, x65)), vumul(x48, x66));
        at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(x37, x63), vumul(x41, x64)), vumul(x45, x65)), vumul(x49, x66));
        at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(x38, x63), vumul(x42, x64)), vumul(x46, x65)), vumul(x50, x66));
        x67 = fin(p2->f32_0000);
        x68 = fin(p2->f32_0004);
        x69 = fin(p2->f32_0008);
        x70 = fin(p2->f32_000c);
        x71 = at<float>(fr + 36);
        x72 = at<float>(fr + 40);
        x73 = at<float>(fr + 44);
        x74 = at<float>(fr + 52);
        x75 = at<float>(fr + 56);
        x76 = at<float>(fr + 60);
        x77 = at<float>(fr + 68);
        x78 = at<float>(fr + 72);
        x79 = at<float>(fr + 76);
        x80 = at<float>(fr + 84);
        x81 = at<float>(fr + 88);
        x82 = at<float>(fr + 92);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x67), vumul(fin(at<float>(fr + 48)), x68)), vumul(fin(at<float>(fr + 64)), x69)), vumul(fin(at<float>(fr + 80)), x70));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x71), x67), vumul(fin(x74), x68)), vumul(fin(x77), x69)), vumul(fin(x80), x70));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x72), x67), vumul(fin(x75), x68)), vumul(fin(x78), x69)), vumul(fin(x81), x70));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x73), x67), vumul(fin(x76), x68)), vumul(fin(x79), x69)), vumul(fin(x82), x70));
        n2 = 1;
        vu.hset(2, q1.hi);
        return n2;
    }
    n2 = 0;
    vu.hset(2, q1.hi);
    return n2;
}

// DEBUG_get_cur_using_anb_file_name (0x107b8d0)
int32_t DEBUG_get_cur_using_anb_file_name(int32_t n1, int32_t n2)
{
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107b8ecu);
        if (p1 != 0)
        {
            if (p1 + 448 == 0)
                return 0;
            const uint32_t p2 = at<int32_t>(p1 + 448);
            if (p2 == 0)
                return 0;
            const int32_t n3 = at<int32_t>(p2 + 80) & 0x3ffffu;
            const int32_t n4 = n3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 80 - n3));
            const uint32_t p3 = n4 == 0 || n4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n4);
            if (at<int32_t>(p3 + 8) != linked<0x107b944u, 0x107b94cu>())
                return n2;
            const uint32_t n5 = at<int32_t>(p2 + 80);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 80 - n6));
            int32_t n7{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n7 = 0;
            const int32_t n8 = at<int32_t>(n7);
            return DEBUG_get_base_name(n8);
        }
    }
    return 0;
}

// DEBUG_disp_object_info (0x107b9e8)
void DEBUG_disp_object_info(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    x4 = fin(x3);
    if (n1 != 0)
    {
        p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107ba3cu);
        if (p1 != 0)
        {
            p2 = slot::GetCharacterClass(n1, xd, nd, 0x107ba50u);
            x5 = fin(x2) + x4;
            tick(8);
            iosSetKPrintfLocateContext(n2, x1, x2);
            slot::kprintfContext(n2, g::a_0118ff20, sx64(at<int32_t>(p1 + 304)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107ba80u);
            x6 = x5 + x4;
            tick(8);
            iosSetKPrintfLocateContext(n2, x1, x5);
            p3 = at<int32_t>(p1 + 308);
            x7 = at<float>(p3);
            x8 = at<float>(p3 + 4);
            x9 = at<float>(p3 + 8);
            slot::kprintfContext(n2, g::a_0118ff28, asbits((double)x7), asbits((double)x8), asbits((double)x9), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bad0u);
            if (p2 != 0)
            {
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x6);
                p4 = slot::GetCharacterClass(n1, xd, nd, 0x107baf0u);
                n3 = p4 == 0 ? int32_t(g::a_0118feb0) : int32_t(at<int32_t>(at<int32_t>(p4 + 1872) + 8));
                x10 = x6 + x4;
                slot::kprintfContext(n2, g::a_0118ff40, sx64(n3), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x107bb14u);
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x10);
                p5 = slot::GetCharacterClass(n1, xd, nd, 0x107bb30u);
                if (p5 == 0)
                    n4 = g::a_0118feb0;
                else
                {
                    p6 = at<int32_t>(p5 + 1400);
                    if (p6 == 0)
                    {
                        n4 = g::a_0118feb0;
                        x11 = x10 + x4;
                        goto L_107bb4c;
                    }
                    n4 = at<int32_t>(p6);
                }
                x11 = x10 + x4;
L_107bb4c:;
                slot::kprintfContext(n2, g::a_0118ff50, sx64(n4), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x107bb5cu);
                x12 = x11 + x4;
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x11);
                tick(8);
                n5 = DEBUG_get_cur_using_anb_file_name(n1, g::a_0118ff60);
                slot::kprintfContext(n2, g::a_0118ff58, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bb98u);
                x13 = x12 + x4;
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x12);
                slot::kprintfContext(n2, g::a_0118ff70, sx64(toint(at<float>(p2 + 1824))), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bbc8u);
                x14 = x13 + x4;
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x13);
                tick(8);
                n6 = GetCharacterClassCurAnimationTotalFrame(p2, fr);
                slot::kprintfContext(n2, g::a_0118ff80, sx64(n6), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bbf8u);
                x15 = x14 + x4;
                tick(8);
                iosSetKPrintfLocateContext(n2, x1, x14);
                tick(8);
                x16 = GetCharacterClassCurAnimationCurFrame(p2);
                slot::kprintfContext(n2, g::a_0118ff90, asbits((double)x16), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bc30u);
                n7 = at<int32_t>(p2 + 1020);
                n8 = at<int32_t>(p2 + 780);
                x17 = fin(x1) - 1e+02f;
                if (n7 <= 0)
                    n9 = 0;
                else
                {
                    p7 = n8;
                    n9 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p7 + 68) != -2)
                        {
                            if (n9 == 0)
                            {
                                tick(8);
                                iosSetKPrintfLocateContext(n2, x17, x15);
                                slot::kprintfContext(n2, g::a_0118ffa0, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bc8cu);
                                x15 += x4;
                            }
                            tick(8);
                            iosSetKPrintfLocateContext(n2, x17, x15);
                            tick(8);
                            n10 = DebugGetAnimObjName(at<int32_t>(p7 + 4) + 80);
                            slot::kprintfContext(n2, g::a_0118ffc0, sx64(n10), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bcc0u);
                            n9 += 1;
                            x15 += x4;
                        }
                        if (n7 - 1 == 0)
                            break;
                        p7 += 128;
                        n7 -= 1;
                    }
                }
                if (n9 != 0)
                    return;
                tick(8);
                iosSetKPrintfLocateContext(n2, x17, x15);
                slot::kprintfContext(n2, g::a_0118ffc8, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107bcf8u);
            }
        }
    }
}

// DEBUG_disp_ray (0x107bd38)
int32_t DEBUG_disp_ray(gptr<S2562> p1, gptr<S2563> p2, int32_t n1, gptr<S2564> p3, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    at<float>(fr + 32) = 1.0f;
    at<float>(fr + 36) = 0.19999999f;
    at<float>(fr + 40) = 0.19999999f;
    at<float>(fr + 44) = x1;
    at<float>(fr + 48) = 0.19999999f;
    at<float>(fr + 52) = 0.19999999f;
    at<float>(fr + 56) = 1.0f;
    at<float>(fr + 60) = x1;
    float xd{};
    if (n1 == 0)
    {
        q128 q1 = p1->q_0000;
        q128 q2 = p2->q_0000;
        at<float>(fr + 116) = 1.0f;
        at<float>(fr + 120) = 0.19999999f;
        at<float>(fr + 124) = x1;
        at<q128>(fr) = q1;
        at<q128>(fr + 16) = q2;
        at<float>(fr + 112) = 0.19999999f;
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        slot::dyn(linkjal<0x107be90u>(), fr, 2, g::a_001e0f00, fr + 112, n2, 0, 0, 0, x1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x107be98u);
    }
    else
    {
        at<float>(fr + 64) = 1.0f;
        at<float>(fr + 68) = 1.0f;
        at<float>(fr + 72) = 0.19999999f;
        at<float>(fr + 76) = x1;
        tick(8);
        lib::memset(fr + 80, 0, 16);
        q128 q3 = p1->q_0000;
        q128 q4 = p3->q_0000;
        at<q128>(fr) = q3;
        at<q128>(fr + 16) = q4;
        at<float>(fr + 92) = x1;
        at<float>(fr + 96) = 0.19999999f;
        at<float>(fr + 108) = x1;
        at<float>(fr + 100) = 1.0f;
        at<float>(fr + 104) = 1.0f;
        vu.hset(2, q4.hi);
        vu.hset(3, q3.hi);
        slot::dyn(linkjal<0x107be18u>(), fr, 2, g::a_001e0f00, fr + 64, n2, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x107be20u);
        q128 q5 = p3->q_0000;
        q128 q6 = p2->q_0000;
        at<q128>(fr) = q5;
        at<q128>(fr + 16) = q6;
        vu.hset(2, q6.hi);
        vu.hset(3, q5.hi);
        slot::dyn(linkjal<0x107be40u>(), fr, 2, g::a_001e0f00, fr + 80, n2, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107be48u);
        slot::dyn(linkjal<0x107be54u>(), p3, fr + 96, n2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107be5cu);
    }
    slot::dyn(linkjal<0x107beacu>(), p1, fr + 32, n2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107beb4u);
    const int32_t n3 = slot::dyn(linkjal<0x107bec0u>(), p2, fr + 48, n2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x107bec8u);
    return n3;
}

// DEBUG_disp_collision_attribute_info (0x107c260)
float DEBUG_disp_collision_attribute_info(uint64_t w1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x4 = fin(x3);
    const float x5 = fin(x2) + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x2);
    uint32_t nd{};
    float xd{};
    slot::kprintfContext(n1, g::a_01191360, w1 & 1ull, (w1 & 2ull) >> 1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c2b8u);
    const float x6 = x5 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x5);
    slot::kprintfContext(n1, g::a_01191380, (w1 & 4ull) >> 2, (w1 & 8ull) >> 3, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c2ecu);
    const float x7 = x6 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x6);
    slot::kprintfContext(n1, g::a_011913a0, w1 >> 15 & 0x3full, w1 >> 21 & 0xfull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c320u);
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x7);
    slot::kprintfContext(n1, g::a_011913c0, w1 >> 61 & 1ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c34cu);
    const float x8 = x7 + x4 + x4 * 0.29999998f;
    const float x9 = x8 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x8);
    slot::kprintfContext(n1, g::a_011913d0, sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x3f0ull) << 28) >> 32)) << 2) + 18373896)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c3a0u);
    const float x10 = x9 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x9);
    slot::kprintfContext(n1, g::a_011913e0, sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x7c00ull) << 22) >> 32)) << 2) + 18374136)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c3e0u);
    const float x11 = x10 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x10);
    slot::kprintfContext(n1, g::a_011913f0, sx64(at<int32_t>((((uint32_t)(w1 >> 26) & 0x1fu) << 2) + 18374264)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c424u);
    const float x12 = x11 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x11);
    slot::kprintfContext(n1, g::a_01191400, sx64(at<int32_t>((((uint32_t)(w1 >> 31) & 0x1fu) << 2) + 18374608)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c468u);
    const float x13 = x12 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x12);
    slot::kprintfContext(n1, g::a_01191410, sx64(at<int32_t>((((uint32_t)(w1 >> 36) & 0x3fu) << 2) + 18374392)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c4acu);
    const float x14 = x13 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x13);
    slot::kprintfContext(n1, g::a_01191420, sx64(at<int32_t>((((uint32_t)(w1 >> 42) & 0xfu) << 2) + 18374560)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c504u);
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x14);
    slot::kprintfContext(n1, g::a_01191430, sx64(at<int32_t>((((uint32_t)(w1 >> 47) & 0x7fu) << 2) + 18374736)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x107c530u);
    return x14 + x4;
}

// DEBUG_disp_center_collision_attribute_info (0x107c558)
int32_t DEBUG_disp_center_collision_attribute_info(uint64_t w1, int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::kprintfContextCentering(n1, g::a_01191448, w1 & 1ull, (w1 & 2ull) >> 1, (w1 & 4ull) >> 2, w1 >> 21 & 0xfull, (w1 & 8ull) >> 3, w1 >> 61 & 1ull, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x107c5acu);
    const uint32_t p1 = ((uint32_t)(w1 >> 47) & 0x7fu) << 2;
    slot::kprintfContextCentering(n1, g::a_01191480, sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x3f0ull) << 28) >> 32)) << 2) + 18373896)), sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x7c00ull) << 22) >> 32)) << 2) + 18374136)), sx64(at<int32_t>((((uint32_t)(w1 >> 26) & 0x1fu) << 2) + 18374264)), sx64(at<int32_t>((((uint32_t)(w1 >> 31) & 0x1fu) << 2) + 18374608)), sx64(at<int32_t>(p1 + 18374736)), sx64(p1), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x107c654u);
    const int32_t n2 = at<int32_t>((((uint32_t)(w1 >> 36) & 0x3fu) << 2) + 18374392);
    const int32_t n3 = at<int32_t>((((uint32_t)(w1 >> 42) & 0xfu) << 2) + 18374560);
    return slot::kprintfContextCentering(n1, g::a_011914b0, w1 >> 15 & 0x3full, sx64(n2), sx64(n3), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// doit_debug_utility (0x107c6c0)
void doit_debug_utility(float x1)
{
    const uint32_t n1 = g::i32_0118e620;
    g::f32_01185cf0 = x1;
    if ((n1 & 0x800u) == 0)
    {
        g::f32_01185cf8 = fin(g::f32_01185cf8) - fin(x1);
        return;
    }
    const uint32_t n2 = g::i32_01185cf4;
    g::f32_01185cf8 = 2.0f;
    g::i32_01185cf4 = (int32_t)(n2 == 0);
}

// disp_debug_utility (0x107c718)
void disp_debug_utility(uint32_t sp)
{
    if (0.0f >= fin(g::f32_01185cf8))
        return;
    manager_sub_0107B2C8(sp);
}

// DEBUG_update_position (0x107c770)
float DEBUG_update_position(int32_t n1, gptr<S2575> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    uint64_t w1{}, w2{};
    if (g::i32_01185cf4 == 0)
    {
        q128 q1 = p1->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        const int32_t n2 = g::i32_01185cfc;
        if (n2 != 0)
        {
            slot::dyn(n2, n1, p1, p1, n1, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x107c7a4u);
            w2 = vu.hget(3);
            vu.hset(3, w2);
            return x1;
        }
        q128 q2 = p1->q_0000;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(n1) = q128{w1, w2};
    vu.hset(3, w2);
    return x1;
}

// DEBUG_get_2d_font_disp_position (0x107c7c8)
void DEBUG_get_2d_font_disp_position(gptr<S2576> p1, gptr<S2577> p2, float x1, float x2)
{
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenWidth();
    p1->f32_0000 = (float)(0 - n1) * 0.5f + (float)n2 * fin(x1);
    const int32_t n3 = getDrawScreenHeight();
    const int32_t n4 = getDrawScreenHeight();
    p2->f32_0000 = (float)(0 - n3) * 0.5f + (float)n4 * fin(x2);
}

// DEBUG_get_2d_font_default_height_offset (0x107c888)
float DEBUG_get_2d_font_default_height_offset()
{
    const int32_t n1 = getDrawScreenHeight();
    return (float)n1 * 0.04f;
}

// DEBUG_get_cntrl_mode_name (0x107c8c0)
int32_t DEBUG_get_cntrl_mode_name(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107c8d4u);
    if (p1 == 0)
        return n2;
    return at<int32_t>(at<int32_t>(p1 + 1872) + 8);
}

// DEBUG_get_latest_motion_name (0x107c8f8)
int32_t DEBUG_get_latest_motion_name(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107c90cu);
    if (p1 == 0)
        return n2;
    const uint32_t p2 = at<int32_t>(p1 + 1400);
    if (p2 == 0)
        return n2;
    return at<int32_t>(p2);
}

// DEBUG_get_base_name (0x107c938)
int32_t DEBUG_get_base_name(int32_t n1)
{
    const int32_t n2 = lib::strlen(n1);
    if (n2 - 2 == -1)
        return n1;
    int32_t n3 = n2 - 2;
    int32_t n4 = n1 + (n2 - 2);
    for (;;)
    {
        if (at<int8_t>(n4) == 47)
            return n4 + 1;
        if (n3 - 1 == -1)
            break;
        n4 = n1 + (n3 - 1);
        n3 -= 1;
    }
    return n1;
}

// DEBUG_get_base_name_extention_cut (0x107c9a0)
int32_t DEBUG_get_base_name_extention_cut(int32_t n1)
{
    const int32_t n2 = lib::strrchr(n1, 46);
    if (n2 != 0)
        at<int8_t>(n2) = 0;
    const int32_t n3 = lib::strlen(n1);
    if (n3 - 2 == -1)
        return n1;
    int32_t n4 = n3 - 2;
    int32_t n5 = n1 + (n3 - 2);
    for (;;)
    {
        if (at<int8_t>(n5) == 47)
            return n5 + 1;
        if (n4 - 1 == -1)
            break;
        n5 = n1 + (n4 - 1);
        n4 -= 1;
    }
    return n1;
}

// DEBUG_get_parent_layout_name (0x107ca20)
int32_t DEBUG_get_parent_layout_name(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107ca34u);
    const int32_t n4 = GetLayoutParentObj(n3);
    if (n4 == 0)
        return n2;
    const uint32_t p1 = slot::GetLayoutClass(n4, fr, xd, nd, 0x107ca54u);
    return at<int32_t>(p1 + 304);
}

// DEBUG_disp_region_object (0x107ca68)
float DEBUG_disp_region_object(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    uint32_t nd{};
    if (n1 != 0)
    {
        if (n1 != 1)
        {
            if (n1 != 2)
            {
                if (n1 != 3)
                    return x1;
                float x9{};
                slot::DEBUG_disp_box_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
                return x9;
            }
            float x10{};
            slot::DEBUG_disp_cylinder_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, sp, x10, nd, 0x0u);
            return x10;
        }
        float x11{};
        slot::DEBUG_disp_sphere_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, sp, x11, nd, 0x0u);
        return x11;
    }
    float x12{};
    slot::DEBUG_disp_sphere_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x1, x1, x4, x5, x6, x7, x8, sp, x12, nd, 0x0u);
    return x12;
}

// DEBUG_disp_collision_attribute_info_extend (0x107cd98)
void DEBUG_disp_collision_attribute_info_extend(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<uint64_t>(fr) = 0ull;
    tick(8);
    const int32_t n3 = DebugGetParentCharColAttr(fr, n1, fr);
    if (n3 != 1)
        return;
    tick(8);
    iosSetKPrintfLocateContext(n2, x1, x2);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107ce00u);
    tick(8);
    const int32_t n5 = GetLayoutParentObj(n4);
    int32_t n6{};
    if (n5 == 0)
        n6 = g::a_01191440;
    else
    {
        const uint32_t p1 = slot::GetLayoutClass(n5, fr, xd, nd, 0x107ce20u);
        n6 = at<int32_t>(p1 + 304);
    }
    int32_t n10{}, n7{}, n8{}, n11{}, n9{};
    float x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    slot::kprintfContext(n2, g::a_0118ff20, sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), x4, x5, x6, x7, x8, x9, x10, x11, fr, xd, nd, 0x107ce34u);
    tick(8);
    DEBUG_disp_collision_attribute_info(at<uint64_t>(fr), n2, x1, fin(x2) + fin(x3) * 1.1999999f, x3, fr);
}

// DEBUG_disp_collision_name (0x107ce88)
float DEBUG_disp_collision_name(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<uint64_t>(fr) = 0ull;
    tick(8);
    const int32_t n3 = DebugGetParentCharColAttr(fr, n1, fr);
    if (n3 != 1)
        return x2;
    tick(8);
    iosSetKPrintfLocateContext(n2, x1, x2);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107cef0u);
    tick(8);
    const int32_t n5 = GetLayoutParentObj(n4);
    int32_t n6{};
    if (n5 == 0)
        n6 = g::a_01191440;
    else
    {
        const uint32_t p1 = slot::GetLayoutClass(n5, fr, xd, nd, 0x107cf10u);
        n6 = at<int32_t>(p1 + 304);
    }
    int32_t n10{}, n7{}, n8{}, n11{}, n9{};
    float x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    slot::kprintfContext(n2, g::a_0118ff20, sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), x4, x5, x6, x7, x8, x9, x10, x11, fr, xd, nd, 0x107cf24u);
    return fin(x2) + fin(x3) * 1.1999999f;
}

// GAMEUTIL_increase_yaw_limit_extend (0x107cf60)
int32_t GAMEUTIL_increase_yaw_limit_extend(gptr<S2583> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    float x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t nd{};
    x5 = fin(x2);
    at<int32_t>(fr) = 0;
    if (x5 >= 0.0f)
        n4 = x5 > 0.0001f ? 0 : 1;
    else
        n4 = fin(-x2) <= 0.0001f ? 1 : 0;
    if (n4 != 0)
    {
        n5 = 0;
        x6 = x1;
    }
    else
    {
        x6 = manager_sub_01082BD8(fin(x1) + x5);
        n5 = 1;
    }
    if (fr != 0)
        at<int32_t>(fr) = n5;
    n6 = at<int32_t>(fr);
    if (n6 == 1)
    {
        n7 = GAMEUTIL_is_between_yaw_and_yaw(x1, x3, x4, xd);
        if (n7 != n6)
        {
            x7 = z2c::GAMEUTIL_get_difference_yaw_and_yaw(x1, x3);
            x8 = z2c::GAMEUTIL_get_difference_yaw_and_yaw(x1, x4);
            if (fin(x8) < fin(x7))
            {
                n1 = n2;
                x3 = x4;
            }
            if (n1 == n6)
            {
                n8 = slot::GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(0, x1, 1.0f, x3, fr, xd, nd, 0x107d100u);
                if (!(n8 == n1 && x5 < 0.0f) && (n8 != -1 || 0.0f >= x5))
                {
                    if (n3 != 1)
                        goto L_107d164;
                    n9 = GAMEUTIL_is_between_yaw_and_yaw(x3, x1, x6, xd);
                    if (n9 == n3)
                    {
                        x6 = x3;
                        goto L_107d164;
                    }
                    goto L_107d164;
                }
                at<int32_t>(fr) = 0;
                x6 = x1;
            }
        }
        else
        {
            n10 = GAMEUTIL_is_between_yaw_and_yaw(x6, x3, x4, xd);
            if (n10 == 0)
            {
                x9 = z2c::GAMEUTIL_get_difference_yaw_and_yaw(x6, x3);
                x10 = z2c::GAMEUTIL_get_difference_yaw_and_yaw(x6, x4);
                if (fin(x9) > fin(x10))
                {
                    if (n2 == n6)
                        x6 = x4;
                }
                else if (n1 == n6)
                    x6 = x3;
            }
        }
    }
L_107d164:;
    n11 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x6;
        return n11;
    }
    p1->i32_0000 = n11;
    r_f0 = x6;
    return n11;
}

// GAMEUTIL_get_limit_clip_yaw_rel (0x107d1b8)
int32_t GAMEUTIL_get_limit_clip_yaw_rel(gptr<S2583> p1, float x1, float x2, float x3, float x4, float &r_f0)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x3);
    int32_t n1{};
    if (x7 >= 0.0f)
        n1 = x7 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x6 + x7);
    int32_t n2{};
    if (x5 >= 0.0f)
        n2 = x5 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x4) <= 0.0001f ? 1 : 0;
    const float x9 = n2 != 0 ? x2 : manager_sub_01082BD8(x6 + x5);
    float x10{};
    const int32_t n3 = GAMEUTIL_get_limit_clip_yaw_abs(p1, x1, x2, x8, x9, x10);
    r_f0 = x10;
    return n3;
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_rel (0x107d4c8)
int32_t GAMEUTIL_is_between_yaw_and_yaw_extend_rel(float x1, float x2, float x3, float x4, float &r_f0)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x3);
    int32_t n1{};
    if (x7 >= 0.0f)
        n1 = x7 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x6 + x7);
    int32_t n2{};
    if (x5 >= 0.0f)
        n2 = x5 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x4) <= 0.0001f ? 1 : 0;
    const float x9 = n2 != 0 ? x2 : manager_sub_01082BD8(x6 + x5);
    float x10{};
    const int32_t n3 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x2, x8, x9, x10);
    r_f0 = x10;
    return n3;
}

// GAMEUTIL_is_inside_of_region_pitch (0x107d5c8)
int32_t GAMEUTIL_is_inside_of_region_pitch(gptr<S2594> p1, gptr<S2595> p2, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{}, n2{};
    bool b1{}, b2{};
    x4 = fin(x1);
    x5 = fin(x2);
    x6 = fin(x3) * 0.5f;
    if (x6 >= 0.0f)
    {
        x7 = -x6;
        n1 = x6 > 0.0001f ? 0 : 1;
    }
    else
    {
        x7 = -x6;
        n1 = x7 <= 0.0001f ? 1 : 0;
    }
    if (n1 != 0)
        x8 = x2;
    else
    {
        if (1.4835298f >= x5)
        {
            if (x5 >= -1.4835298f)
            {
                x8 = x5 + x6;
                if (1.4835298f >= x8)
                {
                    if (x8 < -1.4835298f)
                    {
                        x8 = -1.4835298f;
                        goto L_107d6ec;
                    }
                    goto L_107d6ec;
                }
                x8 = 1.4835298f;
                goto L_107d6ec;
            }
            b1 = 0.0f < x6;
        }
        else
            b1 = x6 < 0.0f;
        x8 = b1 ? x5 + x6 : x2;
    }
L_107d6ec:;
    x9 = fin(x8);
    if (x7 >= 0.0f)
        n2 = x7 > 0.0001f ? 0 : 1;
    else
        n2 = x6 <= 0.0001f ? 1 : 0;
    if (n2 == 0)
    {
        if (1.4835298f >= x5)
        {
            if (x5 >= -1.4835298f)
            {
                x2 = x5 + x7;
                if (1.4835298f >= x2)
                {
                    if (x2 < -1.4835298f)
                    {
                        x2 = -1.4835298f;
                        goto L_107d7f4;
                    }
                    goto L_107d7f4;
                }
                x2 = 1.4835298f;
                goto L_107d7f4;
            }
            b2 = 0.0f < x7;
        }
        else
            b2 = x7 < 0.0f;
        if (b2)
            x2 = x5 + x7;
    }
L_107d7f4:;
    x10 = fin(x2);
    if (p1 != 0)
        p1->f32_0000 = x8;
    if (p2 != 0)
        p2->f32_0000 = x2;
    if ((x9 <= x4 && x4 <= x10) || (x10 <= x4 && x4 <= x9))
        return 1;
    return 0;
}

// GAMEUTIL_act_yaw_rot_region_check (0x107dec0)
int32_t GAMEUTIL_act_yaw_rot_region_check(gptr<S2610> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    float x3{}, x4{}, xd{}, x5{}, x6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    x3 = fin(x1);
    q1 = p2->q_0000;
    at<q128>(fr) = q1;
    if (x3 >= 0.0f)
    {
        if (x3 > 0.0001f)
        {
            n2 = 0;
            x4 = 0.0f;
        }
        else
        {
            n2 = 1;
            x4 = 0.0f;
        }
    }
    else
    {
        x4 = -x1;
        n2 = fin(x4) <= 0.0001f ? 1 : 0;
    }
    if (n2 != 1)
    {
        vu.hset(2, q1.hi);
        iosRotMatrixY(fr + 48, x1, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 48, fr, x4, nd, 0x107df84u);
        n3 = 1;
        w1 = q1.hi;
    }
    else
    {
        q2 = at<q128>(fr);
        p1->q_0000 = q2;
        n3 = 0;
        w1 = q2.hi;
    }
    if (n3 != 1)
    {
        vu.hset(2, w1);
        r_f0 = x4;
        return n3;
    }
    vu.hset(2, w1);
    n4 = GAMEUTIL_is_yaw_dir_inside_of_region(fr + 16, fr + 32, fr, p3, x2, fr);
    w1 = vu.hget(2);
    if (n4 != n3)
    {
        x5 = GAMEUTIL_get_difference_radi_yaw_dir(fr, fr + 16, fr);
        x6 = GAMEUTIL_get_difference_radi_yaw_dir(fr, fr + 32, fr);
        if (fin(x5) >= fin(x6))
        {
            q3 = at<q128>(fr + 32);
            w2 = q3.lo;
            w3 = q3.hi;
        }
        else
        {
            q4 = at<q128>(fr + 16);
            w2 = q4.lo;
            w3 = q4.hi;
        }
        at<q128>(fr + 48) = q128{w2, w3};
        vu.hset(2, w3);
        n5 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, fr, fr + 48, 0.0f, fr, x4);
        w1 = vu.hget(2);
        if (n5 == 1)
        {
            q5 = at<q128>(fr);
            if (x3 < 0.0f)
            {
                w4 = q5.lo;
                w1 = q5.hi;
                goto L_107e074;
            }
            w1 = q5.hi;
        }
        if (n5 == -1)
        {
            q6 = at<q128>(fr);
            if (0.0f < x3)
            {
                w4 = q6.lo;
                w1 = q6.hi;
                goto L_107e074;
            }
            w1 = q6.hi;
        }
        if (n1 == 0)
            goto L_107e0a8;
        vu.hset(2, w1);
        n6 = GAMEUTIL_is_yaw_dir_sandwich(fr + 48, fr, p1, fr, x4);
        if (n6 != 1)
        {
            vu.hset(2, w1);
            r_f0 = x4;
            return n3;
        }
        q7 = at<q128>(fr + 48);
        w4 = q7.lo;
        w1 = q7.hi;
        goto L_107e0a4;
L_107e074:;
        n3 = 0;
    }
    else
    {
        n7 = GAMEUTIL_is_yaw_dir_sandwich(fr + 16, fr, p1, fr, x4);
        if (n7 != n3)
        {
            n8 = GAMEUTIL_is_yaw_dir_sandwich(fr + 32, fr, p1, fr, x4);
            if (n8 != n3)
            {
                vu.hset(2, w1);
                r_f0 = x4;
                return n3;
            }
            q8 = at<q128>(fr + 32);
            w4 = q8.lo;
            w1 = q8.hi;
        }
        else
        {
            q9 = at<q128>(fr + 16);
            w4 = q9.lo;
            w1 = q9.hi;
        }
    }
L_107e0a4:;
    p1->q_0000 = q128{w4, w1};
L_107e0a8:;
    vu.hset(2, w1);
    r_f0 = x4;
    return n3;
}

// GAMEUTIL_act_pitch_rot (0x107e0d8)
int32_t GAMEUTIL_act_pitch_rot(gptr<S2611> p1, gptr<S2612> p2, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 272;
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint32_t nd{};
    uint64_t w2{}, w3{};
    bool b1{}, b2{};
    x4 = fin(x1);
    if (x4 >= 0.0f)
        n2 = x4 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x1) <= 0.0001f ? 1 : 0;
    if (n2 != 1)
    {
        if (1.4835298f >= fin(x2))
        {
            if (fin(x3) < -1.4835298f)
                x3 = -1.4835298f;
        }
        else
            x2 = 1.4835298f;
        x5 = fin(x3);
        x6 = fin(x2);
        q1 = p2->q_0000;
        at<q128>(fr) = q1;
        x7 = at<float>(fr + 8);
        vu.hset(2, q1.hi);
        slot::iosGetACosfExact(x7, fr, x8, nd, 0x107e1b8u);
        if (fin(at<float>(fr + 4)) < 0.0f)
            x8 = -x8;
        x9 = fin(x8);
        if (1.4835298f < x9)
            x8 = 1.4835298f;
        else
        {
            if (x9 >= -1.4835298f)
            {
                x10 = -x1;
                goto L_107e208;
            }
            x8 = -1.4835298f;
        }
        x10 = -x1;
L_107e208:;
        x11 = fin(x8);
        vu.hset(2, q1.hi);
        iosRotMatrixX(fr + 16, x10, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 16, fr, xd, nd, 0x107e224u);
        if (x6 >= x11)
        {
            if (x11 >= x5)
            {
                slot::iosGetACosfExact(p1->f32_0008, fr, x12, nd, 0x107e3f0u);
                if (fin(p1->f32_0004) < 0.0f)
                    x12 = -x12;
                x13 = fin(x12);
                if (1.4835298f < x13)
                    x12 = 1.4835298f;
                else if (x13 < -1.4835298f)
                    x12 = -1.4835298f;
                x14 = fin(x12);
                if (x6 >= x14)
                {
                    if (x14 >= x5)
                    {
                        w2 = q1.hi;
                        n3 = 1;
                        goto L_107e5c0;
                    }
                    if (x5 >= 0.0f)
                        n4 = x5 > 0.0001f ? 0 : 1;
                    else
                        n4 = fin(-x3) <= 0.0001f ? 1 : 0;
                    if (n4 != 1)
                    {
                        if (1.4835298f < x5)
                            x15 = 1.4835298f;
                        else
                        {
                            if (x5 >= -1.4835298f)
                            {
                                x16 = -x3;
                                goto L_107e5a0;
                            }
                            x15 = -1.4835298f;
                        }
                        x16 = -x15;
L_107e5a0:;
                        vu.hset(2, q1.hi);
                        iosRotMatrixX(fr + 144, x16, fr, xd);
                        slot::iosApplyRotMatrix(p1, fr + 144, g::a_001e0fc0, xd, nd, 0x107e5bcu);
                        n3 = 1;
                        w2 = q1.hi;
                        goto L_107e5bc;
                    }
                    w2 = q1.hi;
                    goto L_107e554;
                }
                if (x6 >= 0.0f)
                {
                    b1 = x6 <= 0.0001f;
                    w2 = q1.hi;
                    goto L_107e47c;
                }
                x17 = -x2;
                w2 = q1.hi;
                goto L_107e464;
            }
            q2 = at<q128>(fr);
            if (x4 > 0.0f)
            {
                if (n1 == 0)
                {
                    w2 = q2.hi;
                    n3 = 1;
                    goto L_107e5c0;
                }
                x18 = p1->f32_0008;
                vu.hset(2, q2.hi);
                slot::iosGetACosfExact(x18, fr, x19, nd, 0x107e310u);
                if (fin(p1->f32_0004) < 0.0f)
                    x19 = -x19;
                x20 = fin(x19);
                if (1.4835298f < x20)
                    x19 = 1.4835298f;
                else if (x20 < -1.4835298f)
                    x19 = -1.4835298f;
                if (x5 >= fin(x19))
                {
                    w2 = q2.hi;
                    n3 = 1;
                    goto L_107e5c0;
                }
                if (x5 >= 0.0f)
                    n5 = x5 > 0.0001f ? 0 : 1;
                else
                    n5 = fin(-x3) <= 0.0001f ? 1 : 0;
                if (n5 == 1)
                {
                    w2 = q2.hi;
                    goto L_107e554;
                }
                if (1.4835298f < x5)
                {
                    x21 = 1.4835298f;
                    w2 = q2.hi;
                    goto L_107e4c8;
                }
                b2 = x5 < -1.4835298f;
                w2 = q2.hi;
                goto L_107e4bc;
            }
            w3 = q2.lo;
            w2 = q2.hi;
        }
        else
        {
            q3 = at<q128>(fr);
            if (0.0f > x4)
            {
                if (n1 == 0)
                {
                    w2 = q3.hi;
                    n3 = 1;
                    goto L_107e5c0;
                }
                x22 = p1->f32_0008;
                vu.hset(2, q3.hi);
                slot::iosGetACosfExact(x22, fr, x23, nd, 0x107e250u);
                if (fin(p1->f32_0004) < 0.0f)
                    x23 = -x23;
                x24 = fin(x23);
                if (1.4835298f < x24)
                    x23 = 1.4835298f;
                else if (x24 < -1.4835298f)
                    x23 = -1.4835298f;
                if (fin(x23) >= x6)
                {
                    w2 = q3.hi;
                    n3 = 1;
                    goto L_107e5c0;
                }
                if (x6 >= 0.0f)
                {
                    b1 = x6 <= 0.0001f;
                    w2 = q3.hi;
                    goto L_107e47c;
                }
                x17 = -x2;
                w2 = q3.hi;
                goto L_107e464;
            }
            w3 = q3.lo;
            w2 = q3.hi;
        }
        p1->q_0000 = q128{w3, w2};
        n3 = 0;
        goto L_107e5bc;
L_107e464:;
        if (fin(x17) <= 0.0001f)
        {
            n6 = 1;
            goto L_107e488;
        }
        n6 = 0;
        goto L_107e488;
L_107e47c:;
        n6 = !b1 ? 0 : 1;
L_107e488:;
        if (n6 == 1)
            goto L_107e554;
        if (1.4835298f < x6)
        {
            x21 = 1.4835298f;
            goto L_107e4c8;
        }
        b2 = x6 < -1.4835298f;
        x3 = x2;
L_107e4bc:;
        if (!b2)
        {
            x25 = -x3;
            goto L_107e4cc;
        }
        x21 = -1.4835298f;
L_107e4c8:;
        x25 = -x21;
L_107e4cc:;
        vu.hset(2, w2);
        iosRotMatrixX(fr + 80, x25, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 80, g::a_001e0fc0, xd, nd, 0x107e4e8u);
        n3 = 1;
        goto L_107e5c0;
L_107e554:;
        q4 = g::q_001e0fc0;
        p1->q_0000 = q4;
        n3 = 1;
        w1 = q4.hi;
    }
    else
    {
        q5 = p2->q_0000;
        p1->q_0000 = q5;
        n3 = 0;
        w2 = q5.hi;
    }
L_107e5bc:;
L_107e5c0:;
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n3;
}

// GAMEUTIL_act_pitch_rot_limit_clip (0x107e5e8)
int32_t GAMEUTIL_act_pitch_rot_limit_clip(gptr<S2611> p1, gptr<S2612> p2, int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{};
    int32_t n2{}, n3{}, n4{};
    uint64_t w1{};
    uint32_t nd{};
    bool b1{};
    q128 q1{};
    x4 = fin(x3);
    x5 = fin(x2);
    n2 = GAMEUTIL_act_pitch_rot(p1, p2, n1, x1, x2, x3, fr);
    w1 = vu.hget(3);
    slot::iosGetACosfExact(p1->f32_0008, fr, x6, nd, 0x107e624u);
    if (fin(p1->f32_0004) < 0.0f)
        x6 = -x6;
    x7 = fin(x6);
    if (1.4835298f < x7)
    {
        x6 = 1.4835298f;
        x8 = 1.4835298f;
    }
    else if (x7 < -1.4835298f)
    {
        x6 = -1.4835298f;
        x8 = -1.4835298f;
    }
    else
        x8 = -1.4835298f;
    x9 = fin(x6);
    if (x5 >= x9)
    {
        if (x9 >= x4)
        {
            vu.hset(3, w1);
            r_f0 = x8;
            return n2;
        }
        if (x4 >= 0.0f)
        {
            if (x4 > 0.0001f)
            {
                n3 = 0;
                x8 = 0.0f;
            }
            else
            {
                n3 = 1;
                x8 = 0.0f;
            }
        }
        else
        {
            x8 = -x3;
            n3 = fin(x8) <= 0.0001f ? 1 : 0;
        }
        if (n3 != 1)
        {
            if (1.4835298f < x4)
            {
                x10 = 1.4835298f;
                goto L_107e7a4;
            }
            b1 = x4 < -1.4835298f;
            x2 = x3;
            goto L_107e798;
        }
    }
    else
    {
        if (x5 >= 0.0f)
        {
            if (x5 > 0.0001f)
            {
                n4 = 0;
                x8 = 0.0f;
            }
            else
            {
                n4 = 1;
                x8 = 0.0f;
            }
        }
        else
        {
            x8 = -x2;
            n4 = fin(x8) <= 0.0001f ? 1 : 0;
        }
        if (n4 != 1)
        {
            if (1.4835298f < x5)
            {
                x10 = 1.4835298f;
                goto L_107e7a4;
            }
            b1 = x5 < -1.4835298f;
            goto L_107e798;
        }
    }
    q1 = g::q_001e0fc0;
    p1->q_0000 = q1;
    w1 = q1.hi;
    goto L_107e7c4;
L_107e798:;
    if (!b1)
    {
        x11 = -x2;
        goto L_107e7a8;
    }
    x10 = -1.4835298f;
L_107e7a4:;
    x11 = -x10;
L_107e7a8:;
    iosRotMatrixX(fr, x11, fr, xd);
    slot::iosApplyRotMatrix(p1, fr, g::a_001e0fc0, x8, nd, 0x107e7c4u);
L_107e7c4:;
    n2 = 1;
    vu.hset(3, w1);
    r_f0 = x8;
    return n2;
}

// GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir (0x107e7f0)
int32_t GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(gptr<S2617> p1, gptr<S2618> p2, gptr<S1105> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 176;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, xd{};
    int32_t n1{}, n2{}, n3{};
    uint32_t nd{};
    q128 q1{};
    x3 = fin(x1);
    x4 = fin(x2);
    x5 = fin(p2->f32_0000);
    x6 = fin(p2->f32_0004);
    x7 = fin(p2->f32_0008);
    x8 = fin(p3->f32_0000);
    x9 = fin(p3->f32_0004);
    x10 = fin(p3->f32_0008);
    x11 = vusub(x4, x4);
    at<float>(fr) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 4) = vusub(vumul(x7, x8), vumul(x10, x5));
    at<float>(fr + 8) = vusub(vumul(x5, x9), vumul(x8, x6));
    at<float>(fr + 12) = x11;
    x12 = at<float>(fr + 4);
    x13 = fin(x12);
    if (0.0f < x13)
        n1 = 1;
    else if (x13 >= 0.0f)
    {
        x14 = vuadd(0.0f, 1.0f);
        x15 = vumul(fin(p2->f32_0004), fin(p3->f32_0004));
        x16 = vumul(fin(p2->f32_0008), fin(p3->f32_0008));
        w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(p3->f32_000c)) << 32;
        x12 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p3->f32_0000))), vumul(x14, x15)), vumul(x14, x16))) | 0));
        n1 = fin(x12) < 0.0f ? 1 : 0;
    }
    else
        n1 = -1;
    if (p1 != 0)
    {
        if (n1 != 0)
        {
            if (n1 != 1)
            {
                x17 = -x1;
                x18 = fin(x17);
                if (x18 >= 0.0f)
                    n2 = x18 > 0.0001f ? 0 : 1;
                else
                    n2 = x3 <= 0.0001f ? 1 : 0;
                if (n2 != 1)
                {
                    vu.hset(2, w1);
                    iosRotMatrixY(fr + 80, x17, fr, xd);
                    slot::iosApplyRotMatrix(p1, fr + 80, p2, x12, nd, 0x107e988u);
                    goto L_107e988;
                }
                x12 = 0.0f;
            }
            else
            {
                if (x3 >= 0.0f)
                {
                    n3 = x3 > 0.0001f ? 0 : 1;
                    x12 = 0.0f;
                }
                else
                {
                    x12 = -x1;
                    n3 = fin(x12) <= 0.0001f ? 1 : 0;
                }
                if (n3 != 1)
                {
                    vu.hset(2, w1);
                    iosRotMatrixY(fr + 16, x1, fr, xd);
                    slot::iosApplyRotMatrix(p1, fr + 16, p2, x12, nd, 0x107e90cu);
                    goto L_107e98c;
                }
            }
        }
        q1 = p2->q_0000;
        p1->q_0000 = q1;
        w1 = q1.hi;
L_107e988:;
    }
L_107e98c:;
    vu.set(31, x11);
    vu.hset(2, w1);
    r_f0 = x12;
    return n1;
}

// GAMEUTIL_near_to_aim_pitch_dir (0x107e9a8)
int32_t GAMEUTIL_near_to_aim_pitch_dir(gptr<S2611> p1, gptr<S2619> p2, gptr<S2620> p3, gptr<S1105> p4, int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    q128 q1 = p3->q_0000;
    at<int32_t>(fr + 36) = 0;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 44) = 0;
    const float x4 = at<float>(fr + 8);
    at<float>(fr + 32) = at<float>(fr + 4);
    at<float>(fr + 40) = x4;
    const uint64_t w1 = at<uint64_t>(fr + 32);
    const float x5 = p4->f32_0004;
    const float x6 = p4->f32_0008;
    const uint64_t w2 = at<uint64_t>(fr + 40);
    at<int32_t>(fr + 52) = 0;
    at<float>(fr + 48) = x5;
    at<float>(fr + 56) = x6;
    at<int32_t>(fr + 60) = 0;
    at<uint64_t>(fr + 16) = w1;
    at<uint64_t>(fr + 24) = w2;
    const uint64_t w3 = at<uint64_t>(fr + 56);
    const float x7 = at<float>(fr + 52);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w3;
    vu.hset(2, q1.hi);
    float xd{};
    const int32_t n2 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, fr + 16, fr + 32, x7, fr, xd);
    const float x8 = fin(vu.get(31));
    uint64_t w4 = vu.hget(2);
    if (p1 != 0)
    {
        if (n2 != 0)
        {
            if (n2 != 1)
            {
                GAMEUTIL_act_pitch_rot(p1, fr, n1, -x1, x2, x3, fr);
                w4 = vu.hget(2);
            }
            else
            {
                GAMEUTIL_act_pitch_rot(p1, fr, n1, x1, x2, x3, fr);
                w4 = vu.hget(2);
            }
        }
        else
        {
            q128 q2 = at<q128>(fr);
            p1->q_0000 = q2;
            w4 = q2.hi;
        }
    }
    if (p2 != 0)
        p2->i32_0000 = n2;
    const float x9 = p4->f32_0008;
    at<float>(fr + 80) = p4->f32_0004;
    at<float>(fr + 88) = x9;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 92) = 0;
    const uint64_t w5 = at<uint64_t>(fr + 80);
    const uint64_t w6 = at<uint64_t>(fr + 88);
    const float x10 = at<float>(fr + 8);
    at<float>(fr + 96) = at<float>(fr + 4);
    at<float>(fr + 104) = x10;
    at<int32_t>(fr + 100) = 0;
    at<int32_t>(fr + 108) = 0;
    at<uint64_t>(fr + 64) = w5;
    at<uint64_t>(fr + 72) = w6;
    const uint64_t w7 = at<uint64_t>(fr + 96);
    const float x11 = p1->f32_0008;
    const uint64_t w8 = at<uint64_t>(fr + 104);
    at<float>(fr + 112) = p1->f32_0004;
    at<float>(fr + 120) = x11;
    at<int32_t>(fr + 116) = 0;
    at<int32_t>(fr + 124) = 0;
    at<uint64_t>(fr + 80) = w7;
    at<uint64_t>(fr + 88) = w8;
    const uint64_t w9 = at<uint64_t>(fr + 120);
    at<uint64_t>(fr + 96) = at<uint64_t>(fr + 112);
    at<uint64_t>(fr + 104) = w9;
    const float x12 = fin(at<float>(fr + 80));
    const float x13 = fin(at<float>(fr + 84));
    const float x14 = fin(at<float>(fr + 88));
    const float x15 = fin(at<float>(fr + 64));
    const float x16 = fin(at<float>(fr + 68));
    const float x17 = fin(at<float>(fr + 72));
    const float x18 = vusub(x8, x8);
    at<float>(fr + 128) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 132) = vusub(vumul(x14, x15), vumul(x17, x12));
    at<float>(fr + 136) = vusub(vumul(x12, x16), vumul(x15, x13));
    at<float>(fr + 140) = x18;
    const float x19 = fin(at<float>(fr + 80));
    const float x20 = fin(at<float>(fr + 84));
    const float x21 = fin(at<float>(fr + 88));
    const float x22 = fin(at<float>(fr + 96));
    const float x23 = fin(at<float>(fr + 100));
    const float x24 = fin(at<float>(fr + 104));
    const float x25 = vusub(x18, x18);
    at<float>(fr + 144) = vusub(vumul(x20, x24), vumul(x23, x21));
    at<float>(fr + 148) = vusub(vumul(x21, x22), vumul(x24, x19));
    at<float>(fr + 152) = vusub(vumul(x19, x23), vumul(x22, x20));
    at<float>(fr + 156) = x25;
    float x26 = fin(at<float>(fr + 132)) * fin(at<float>(fr + 148));
    int32_t n3{};
    if (0.0f >= x26)
        n3 = 0;
    else
    {
        const float x27 = fin(at<float>(fr + 64));
        const float x28 = fin(at<float>(fr + 68));
        const float x29 = fin(at<float>(fr + 72));
        const float x30 = fin(at<float>(fr + 96));
        const float x31 = fin(at<float>(fr + 100));
        const float x32 = fin(at<float>(fr + 104));
        at<float>(fr + 160) = vusub(vumul(x28, x32), vumul(x31, x29));
        at<float>(fr + 164) = vusub(vumul(x29, x30), vumul(x32, x27));
        at<float>(fr + 168) = vusub(vumul(x27, x31), vumul(x30, x28));
        at<float>(fr + 172) = vusub(x25, x25);
        x26 = fin(at<float>(fr + 148)) * fin(at<float>(fr + 164));
        n3 = 0.0f < x26 ? 1 : 0;
    }
    int32_t n4{};
    if (n3 != 1)
        n4 = 0;
    else
    {
        if (p1 == 0)
        {
            n4 = 1;
            vu.hset(2, w4);
            r_f0 = x26;
            return n4;
        }
        q128 q3 = p4->q_0000;
        p1->q_0000 = q3;
        w4 = q3.hi;
        n4 = 1;
    }
    vu.hset(2, w4);
    r_f0 = x26;
    return n4;
}

// GAMEUTIL_is_nearly_equal_zero3D (0x107ec70)
int32_t GAMEUTIL_is_nearly_equal_zero3D(gptr<S2629> p1, float x1, float &r_f0)
{
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    float x5{};
    if (x4 >= 0.0f)
    {
        if (x4 > x2)
        {
            r_f0 = 0.0f;
            return 0;
        }
        x5 = p1->f32_0004;
    }
    else
    {
        const float x6 = -x3;
        if (fin(x6) > x2)
        {
            r_f0 = x6;
            return 0;
        }
        x5 = p1->f32_0004;
    }
    const float x7 = fin(x5);
    float x8{};
    if (x7 >= 0.0f)
    {
        if (x7 > x2)
        {
            r_f0 = 0.0f;
            return 0;
        }
        x8 = p1->f32_0008;
    }
    else
    {
        const float x9 = -x5;
        if (fin(x9) > x2)
        {
            r_f0 = x9;
            return 0;
        }
        x8 = p1->f32_0008;
    }
    const float x10 = fin(x8);
    if (x10 >= 0.0f)
    {
        if (x10 > x2)
        {
            r_f0 = 0.0f;
            return 0;
        }
        r_f0 = 0.0f;
        return 1;
    }
    const float x11 = -x8;
    if (fin(x11) <= x2)
    {
        r_f0 = x11;
        return 1;
    }
    r_f0 = x11;
    return 0;
}

// GAMEUTIL_is_diff_nearly_equal_zero3D (0x107ed80)
int32_t GAMEUTIL_is_diff_nearly_equal_zero3D(gptr<S2630> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = p1->f32_000c;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    at<float>(fr) = vusub(fin(p1->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 4) = vusub(fin(x3), fin(x6));
    at<float>(fr + 8) = vusub(fin(x4), fin(x7));
    at<float>(fr + 12) = x5;
    const float x8 = at<float>(fr);
    const float x9 = fin(x8);
    float x10{};
    if (x9 >= 0.0f)
    {
        if (x9 > x2)
            return 0;
        x10 = at<float>(fr + 4);
    }
    else
    {
        if (fin(-x8) > x2)
            return 0;
        x10 = at<float>(fr + 4);
    }
    const float x11 = fin(x10);
    float x12{};
    if (x11 >= 0.0f)
    {
        if (x11 > x2)
            return 0;
        x12 = at<float>(fr + 8);
    }
    else
    {
        if (fin(-x10) > x2)
            return 0;
        x12 = at<float>(fr + 8);
    }
    const float x13 = fin(x12);
    if (x13 >= 0.0f)
    {
        if (x13 > x2)
            return 0;
        return 1;
    }
    if (fin(-x12) <= x2)
        return 1;
    return 0;
}

// GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor (0x107eec8)
int32_t GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(gptr<S2637> p1, gptr<S2638> p2, uint32_t n1, uint32_t n2, uint32_t n3, float x1)
{
    const float x2 = fin(x1);
    int32_t n4 = 0;
    float x3 = 0.0f;
    float x4 = 0.0f;
    float x5 = 0.0f;
    float x9{}, x10{}, x11{};
    for (;;)
    {
        const uint32_t n5 = n4 << 2;
        const float x6 = fin(at<float>(n5 + n2));
        const float x7 = fin(at<float>(n5 + n3)) - x6;
        const float x8 = x6 - fin(at<float>(n5 + n1));
        x9 = x3 + x8 * x8;
        x10 = x4 + x7 * x7;
        x11 = x5 + (x7 + x7) * x8;
        if (n4 + 1 >= 3)
            break;
        n4 += 1;
        x3 = x9;
        x4 = x10;
        x5 = x11;
    }
    const float x12 = x11 * x11 - x10 * 4.0f * (x9 - x2 * x2);
    const int32_t n6 = x12 >= 0.0f ? 1 : 0;
    const float x13 = fsqrt(x12);
    const float x14 = x10 + x10;
    const float x15 = fdiv(-x11 - x13, x14);
    p1->f32_0000 = fdiv(x13 - x11, x14);
    p2->f32_0000 = x15;
    const float x16 = p1->f32_0000;
    if (fin(x16) >= x15)
        return n6;
    p1->f32_0000 = x15;
    p2->f32_0000 = x16;
    return n6;
}

// GAMEUTIL_get_xyz_axis_from_quaternion (0x107efb8)
void GAMEUTIL_get_xyz_axis_from_quaternion(gptr<S2642> p1, gptr<S2643> p2, gptr<S2644> p3, gptr<S2645> p4)
{
    const float x1 = fin(p4->f32_0000);
    const float x2 = fin(p4->f32_0004);
    const float x3 = fin(p4->f32_0008);
    const float x4 = fin(p4->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x5), 1.0f);
    p1->f32_0004 = vumul(vuadd(0.0f, vusub(vumul(x2, x1), vumul(x4, x3))), x5);
    p1->f32_0008 = vumul(vuadd(vumul(x1, x3), vumul(x2, x4)), x5);
    p1->f32_000c = vusub(1.0f, 1.0f);
    const float x6 = fin(p4->f32_0000);
    const float x7 = fin(p4->f32_0004);
    const float x8 = fin(p4->f32_0008);
    const float x9 = fin(p4->f32_000c);
    const float x10 = vuadd(1.0f, 1.0f);
    p2->f32_0000 = vumul(vuadd(vumul(x7, x6), vumul(x9, x8)), x10);
    p2->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x8, x8)), x10), 1.0f);
    p2->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x8, x7)), vumul(x6, x9)), x10);
    p2->f32_000c = vusub(1.0f, 1.0f);
    const float x11 = fin(p4->f32_0000);
    const float x12 = fin(p4->f32_0004);
    const float x13 = fin(p4->f32_0008);
    const float x14 = fin(p4->f32_000c);
    const float x15 = vuadd(1.0f, 1.0f);
    p3->f32_0000 = vumul(vusub(vumul(x13, x11), vumul(x14, x12)), x15);
    p3->f32_0004 = vumul(vuadd(vumul(x13, x12), vumul(x11, x14)), x15);
    p3->f32_0008 = vuadd(vumul(vusub(vusub(0.0f, vumul(x11, x11)), vumul(x12, x12)), x15), 1.0f);
    p3->f32_000c = vusub(1.0f, 1.0f);
}

// GAMEUTIL_get_segment_num_and_data (0x107f078)
int32_t GAMEUTIL_get_segment_num_and_data(gptr<S2646> p1, gptr<S2647> p2)
{
    if (p1 != 0)
    {
        const int32_t n1 = p2->i32_0000 & 0x3ffffu;
        const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
        int32_t n2{};
        if (p3 == 0)
            n2 = 0;
        else
            n2 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
        p1->i32_0000 = n2;
    }
    const int32_t n3 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p4 == 0 || p4 == g::i32_001e0ed4)
        return 0;
    return at<int32_t>(p4 + 16);
}

// GAMEUTIL_check_parent_flag (0x107f118)
int32_t GAMEUTIL_check_parent_flag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f128u);
    if (p1 == 0 || at<int32_t>(p1 + 292) == 0)
        return 0;
    return 1;
}

// GAMEUTIL_get_parent_collision_attribute (0x107f150)
int32_t GAMEUTIL_get_parent_collision_attribute(int32_t n1, int32_t n2, uint32_t sp)
{
    return GetParentCharColAttr(n1, n2, sp);
}

// GAMEUTIL_get_parent_object (0x107f168)
int32_t GAMEUTIL_get_parent_object(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f178u);
    if (n2 == 0)
        return n2;
    return GetLayoutParentObj(n2);
}

// GAMEUTIL_get_parent_plane (0x107f1a0)
int32_t GAMEUTIL_get_parent_plane(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{};
    float xd{};
    int32_t n4{}, n3{};
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f1c0u);
    if (p1 != 0)
    {
        if (at<int32_t>(p1 + 292) == 0)
            return 0;
        if (n2 != 0)
        {
            n4 = slot::GetCharacterClass(n1, xd, nd, 0x107f1e8u);
            if (n4 != 0)
            {
                n3 = n4 + 1696;
                goto L_107f210;
            }
        }
        return GetGeometryPointerSurfacePlane(p1 + 192, fr + 32);
    }
    n3 = 0;
L_107f210:;
    return n3;
}

// GAMEUTIL_get_local_quaternion (0x107f228)
void GAMEUTIL_get_local_quaternion(gptr<S2674> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f248u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f260u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0000 = q128{w1, w2};
    vu.hset(2, w2);
}

// GAMEUTIL_get_local_directionX (0x107f280)
void GAMEUTIL_get_local_directionX(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f2a0u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f2b8u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    const uint32_t p4 = fr;
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(x2, x2);
    const float x6 = vumul(x3, x3);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vuadd(vumul(vusub(vusub(0.0f, x5), x6), x7), 1.0f);
    p1->f32_0004 = vumul(vuadd(0.0f, vusub(vumul(x2, x1), vumul(x4, x3))), x7);
    p1->f32_0008 = vumul(vuadd(vumul(x1, x3), vumul(x2, x4)), x7);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, x5);
    vu.set(22, x6);
    vu.set(23, x7);
    vu.set(31, vumul(x1, x4));
    vu.hset(2, w2);
}

// GAMEUTIL_get_local_directionY (0x107f320)
void GAMEUTIL_get_local_directionY(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f340u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f358u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    const uint32_t p4 = fr;
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(x3, x3);
    const float x6 = vumul(x1, x4);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x7);
    p1->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), x5), x7), 1.0f);
    p1->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), x6), x7);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, vumul(x2, x2));
    vu.set(22, x5);
    vu.set(23, x7);
    vu.set(31, x6);
    vu.hset(2, w2);
}

// GAMEUTIL_get_local_directionZ (0x107f3b0)
uint64_t GAMEUTIL_get_local_directionZ(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f3d0u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f3e8u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    const uint32_t p4 = fr;
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(x2, x2);
    const float x6 = vumul(x1, x4);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x7);
    p1->f32_0004 = vumul(vuadd(vumul(x3, x2), x6), x7);
    p1->f32_0008 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), x5), x7), 1.0f);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, x5);
    vu.set(22, vumul(x3, x3));
    vu.set(23, x7);
    vu.set(31, x6);
    vu.set(35, vumul(x2, x4));
    vu.hset(2, w2);
    return w1;
}

// GAMEUTIL_get_offset_position_by_option_space (0x107f448)
int32_t GAMEUTIL_get_offset_position_by_option_space(gptr<S2686> p1, gptr<S2687> p2, gptr<S2688> p3, int32_t n1, gptr<S2689> p4, gptr<S2690> p5, gptr<S2691> p6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(5));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 64;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint64_t w5{};
    x1 = p3->f32_0000;
    x2 = fin(x1);
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x3 = p3->f32_0004;
    }
    else
    {
        if (fin(-x1) > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x3 = p3->f32_0004;
    }
    x4 = fin(x3);
    if (x4 >= 0.0f)
    {
        if (x4 > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x5 = p3->f32_0008;
    }
    else
    {
        if (fin(-x3) > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x5 = p3->f32_0008;
    }
    x6 = fin(x5);
    if (x6 >= 0.0f)
        n2 = x6 > 0.0009999999f ? 0 : 1;
    else
        n2 = fin(-x5) <= 0.0009999999f ? 1 : 0;
L_107f510:;
    if (n2 != 0)
    {
        q1 = p2->q_0000;
        p1->q_0000 = q1;
        w1 = q1.hi;
        n3 = 0;
    }
    else
    {
        if (n1 != 1)
        {
            q2 = g::q_001e0fa0;
            q3 = g::q_001e0fb0;
            q4 = g::q_001e0fc0;
            at<q128>(fr) = q2;
            at<q128>(fr + 16) = q3;
            at<q128>(fr + 32) = q4;
            w5 = q4.hi;
            w3 = q2.hi;
            w4 = q3.hi;
        }
        else
        {
            q5 = p4->q_0000;
            q6 = p5->q_0000;
            q7 = p6->q_0000;
            at<q128>(fr) = q5;
            at<q128>(fr + 16) = q6;
            at<q128>(fr + 32) = q7;
            w5 = q5.hi;
            w1 = q6.hi;
            w2 = q7.hi;
        }
        vu.hset(2, w5);
        vu.hset(3, w1);
        vu.hset(4, w2);
        vu.hset(5, w3);
        vu.hset(6, w4);
        GetOffsetPositionAxis(p1, p2, p3, fr, fr + 16, fr + 32, fr);
        n3 = 1;
    }
    vu.hset(3, w1);
    vu.hset(4, w2);
    vu.hset(5, w3);
    vu.hset(6, w4);
    return n3;
}

// GAMEUTIL_add_local_offset_root_position (0x107f5a8)
void GAMEUTIL_add_local_offset_root_position(gptr<S2686> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<int32_t>(fr + 12) = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f5e4u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f600u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr + 16) = q128{w1, w2};
    const float x4 = fin(at<float>(fr + 16));
    const float x5 = fin(at<float>(fr + 20));
    const float x6 = fin(at<float>(fr + 24));
    const float x7 = fin(at<float>(fr + 28));
    const float x8 = vuadd(1.0f, 1.0f);
    at<float>(fr + 32) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x8), 1.0f);
    at<float>(fr + 36) = vumul(vuadd(0.0f, vusub(vumul(x5, x4), vumul(x7, x6))), x8);
    at<float>(fr + 40) = vumul(vuadd(vumul(x4, x6), vumul(x5, x7)), x8);
    at<float>(fr + 44) = vusub(1.0f, 1.0f);
    const float x9 = fin(at<float>(fr + 16));
    const float x10 = fin(at<float>(fr + 20));
    const float x11 = fin(at<float>(fr + 24));
    const float x12 = fin(at<float>(fr + 28));
    const float x13 = vuadd(1.0f, 1.0f);
    at<float>(fr + 48) = vumul(vuadd(vumul(x10, x9), vumul(x12, x11)), x13);
    at<float>(fr + 52) = vuadd(vumul(vusub(vusub(0.0f, vumul(x9, x9)), vumul(x11, x11)), x13), 1.0f);
    at<float>(fr + 56) = vumul(vusub(vuadd(0.0f, vumul(x11, x10)), vumul(x9, x12)), x13);
    at<float>(fr + 60) = vusub(1.0f, 1.0f);
    const float x14 = fin(at<float>(fr + 16));
    const float x15 = fin(at<float>(fr + 20));
    const float x16 = fin(at<float>(fr + 24));
    const float x17 = fin(at<float>(fr + 28));
    const float x18 = vumul(x14, x17);
    const float x19 = vuadd(1.0f, 1.0f);
    at<float>(fr + 64) = vumul(vusub(vumul(x16, x14), vumul(x17, x15)), x19);
    at<float>(fr + 68) = vumul(vuadd(vumul(x16, x15), x18), x19);
    at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x14, x14)), vumul(x15, x15)), x19), 1.0f);
    at<float>(fr + 76) = vusub(1.0f, 1.0f);
    vu.hset(2, w2);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f6dcu);
    GAMEUTIL_get_offset_position_by_option_space(p1, at<int32_t>(p4 + 308), fr, 1, fr + 32, fr + 48, fr + 64, fr);
    vu.set(31, x18);
}

// GAMEUTIL_get_node_posi_by_id (0x107f720)
int32_t GAMEUTIL_get_node_posi_by_id(gptr<S2687> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 16;
    int32_t n3{};
    if (n1 == 0)
    {
        n3 = 0;
        vu.hset(2, w1);
        return n3;
    }
    if (n2 != -1)
    {
        GetMotionNodePos(p1, n1, n2, 1, fr);
        w1 = vu.hget(2);
    }
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f754u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        p1->q_0000 = q1;
        w1 = q1.hi;
    }
    n3 = 1;
    vu.hset(2, w1);
    return n3;
}

// GAMEUTIL_get_node_quaternion_posi_by_id (0x107f788)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    return GAMEUTIL_get_node_quaternion_posi_by_id_extend(n1, n2, n3, n4, 0, 0, sp);
}

// GAMEUTIL_get_node_quaternion_posi_by_id_extend (0x107f7a8)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id_extend(gptr<S2697> p1, gptr<S2687> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 32;
    int32_t n5{};
    if (n1 == 0)
    {
        n5 = 0;
        vu.hset(2, w1);
        return n5;
    }
    uint32_t nd{};
    float xd{};
    if (n2 != -1)
    {
        const int32_t n6 = n2 <= 0 ? int32_t(0) : int32_t((int32_t)((n2 & 0x10000u) != 0));
        if (n6 == 1)
        {
            if (n4 != 1)
            {
                slot::GetMotionNodeQuaternionPos(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f870u);
                w1 = vu.hget(2);
                n5 = 1;
                vu.hset(2, w1);
                return n5;
            }
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f860u);
            w1 = vu.hget(2);
            n5 = 1;
            vu.hset(2, w1);
            return n5;
        }
        if (n3 == 1)
        {
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, n3, fr, xd, nd, 0x107f888u);
            w1 = vu.hget(2);
            n5 = 1;
            vu.hset(2, w1);
            return n5;
        }
        slot::GetMotionNodeQuaternionPos(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f898u);
        w1 = vu.hget(2);
    }
    else
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x107f7ecu);
        uint64_t w2{}, w3{};
        if (p3 == 0)
        {
            const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f808u);
            q128 q1 = at<q128>(at<int32_t>(p4 + 316));
            w2 = q1.lo;
            w3 = q1.hi;
        }
        else
        {
            q128 q2 = at<q128>(p3 + 1136);
            w2 = q2.lo;
            w3 = q2.hi;
        }
        p1->q_0000 = q128{w2, w3};
        vu.hset(2, w3);
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f81cu);
        q128 q3 = at<q128>(at<int32_t>(p5 + 308));
        p2->q_0000 = q3;
        w1 = q3.hi;
    }
    n5 = 1;
    vu.hset(2, w1);
    return n5;
}

// GAMEUTIL_is_inside_of_region_ratio (0x107f8b8)
float GAMEUTIL_is_inside_of_region_ratio(int32_t n1, gptr<S2700> p1, gptr<S2701> p2, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x7 = vu.get(31);
    const uint32_t fr = sp - 144;
    float x29{};
    if (n1 != 0)
    {
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = vuadd(0.0f, 1.0f);
        const float x11 = fin(at<float>(n2 + 12));
        const float x12 = vumul(fin(at<float>(n2 + 4)), x10);
        const float x13 = vumul(fin(at<float>(n2 + 8)), x8);
        const float x14 = vumul(fin(at<float>(n2)), x9);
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
        at<float>(fr) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
        at<float>(fr + 4) = vusub(x25, vumul(x19, x11));
        at<float>(fr + 8) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
        at<float>(fr + 24) = vusub(x26, vumul(x20, x11));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x24, vumul(x18, x11));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
        at<float>(fr + 44) = 0.0f;
        const float x27 = p2->f32_0004;
        const float x28 = p2->f32_0008;
        at<float>(fr + 48) = p2->f32_0000;
        at<float>(fr + 52) = x27;
        at<float>(fr + 56) = x28;
        at<float>(fr + 60) = 1.0f;
        if (n1 == 1)
        {
            at<float>(fr + 64) = x1;
            at<float>(fr + 68) = x2;
            at<float>(fr + 72) = x3;
            at<float>(fr + 76) = 1.0f;
            at<float>(fr + 80) = x4;
            at<float>(fr + 84) = x5;
            at<float>(fr + 88) = x6;
            at<float>(fr + 92) = 1.0f;
            x29 = GetRateInOutEllipticalSphereVolume(fr, p1, fr + 64, fr + 80, fr);
            x7 = vu.get(31);
            vu.set(31, x7);
            return x29;
        }
        if (n1 == 2)
        {
            trap(0x107f9f8u);
            x29 = 0.0f;
            vu.set(31, x7);
            return x29;
        }
        if (n1 == 3)
        {
            at<float>(fr + 96) = x1;
            at<float>(fr + 100) = x2;
            at<float>(fr + 104) = x3;
            at<float>(fr + 108) = 1.0f;
            at<float>(fr + 112) = x4;
            at<float>(fr + 116) = x5;
            at<float>(fr + 120) = x6;
            at<float>(fr + 124) = 1.0f;
            x29 = GetRateInOutCubeVolume(fr, p1, fr + 96, fr + 112, fr);
            vu.set(31, x7);
            return x29;
        }
        trap(0x107fa50u);
        x29 = 0.0f;
    }
    else
    {
        const float x30 = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        const float x31 = vusub(fin(p1->f32_0004), fin(p2->f32_0004));
        const float x32 = vusub(fin(p1->f32_0008), fin(p2->f32_0008));
        x7 = vuadd(vuadd(vumul(1.0f, vumul(x30, x30)), vumul(1.0f, vumul(x31, x31))), vumul(1.0f, vumul(x32, x32)));
        const float x33 = GAMEUTIL_get_dist_ratio(vusqrt(x7), x1, x4);
        x29 = 1.0f - fin(x33);
    }
    vu.set(31, x7);
    return x29;
}

// GAMEUTIL_get_new_velocity (0x107fa60)
float GAMEUTIL_get_new_velocity(float x1, float x2, float x3, float x4, float x5)
{
    float x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{};
    x6 = fin(x5);
    x7 = fin(x3);
    x8 = fin(x1);
    x9 = x8 - fin(x2);
    if (0.0f <= x9)
        x10 = x7 * x6;
    else
    {
        if (x9 >= 0.0f)
            n1 = x9 > 0.01f ? 0 : 1;
        else
            n1 = -x9 <= 0.01f ? 1 : 0;
        if (n1 != 1)
            goto L_107facc;
        x10 = x7 * x6;
    }
    x2 = x8 + x10;
L_107facc:;
    if (fin(x4) < fin(x2))
        return x4;
    return x2;
}

// GAMEUTIL_get_new_velocity_by_brake (0x107fae0)
float GAMEUTIL_get_new_velocity_by_brake(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    if (x5 < 0.0f)
        x1 = -x1;
    const float x6 = GAMEUTIL_get_new_velocity_by_brake_abs(x1, x2, x3, x4);
    if (0.0f <= x5)
        return x6;
    return -x6;
}

// GAMEUTIL_get_vector_velocity_by_diff_move3D (0x107fbf0)
void GAMEUTIL_get_vector_velocity_by_diff_move3D(gptr<S2711> p1, gptr<S2712> p2, gptr<S2713> p3, gptr<S2714> p4, float x1)
{
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    if (x2 > 0.0f)
    {
        const float x3 = p4->f32_0004;
        const float x4 = p4->f32_0008;
        const float x5 = p4->f32_000c;
        const float x6 = p3->f32_0004;
        const float x7 = p3->f32_0008;
        p1->f32_0000 = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
        p1->f32_0004 = vusub(fin(x3), fin(x6));
        p1->f32_0008 = vusub(fin(x4), fin(x7));
        p1->f32_000c = x5;
        const float x8 = fdiv(1.0f, x2);
        const float x9 = p1->f32_0004;
        const float x10 = p1->f32_0008;
        const float x11 = p1->f32_000c;
        p1->f32_0000 = vumul(fin(p1->f32_0000), x8);
        p1->f32_0004 = vumul(fin(x9), x8);
        p1->f32_0008 = vumul(fin(x10), x8);
        p1->f32_000c = x11;
        return;
    }
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
}

// GAMEUTIL_get_move_limit_position (0x107fc50)
float GAMEUTIL_get_move_limit_position(gptr<S2715> p1, float x1, float x2, float x3, float x4)
{
    float x5{}, x6{}, x7{}, x8{}, x9{};
    x5 = fin(x4);
    x6 = fin(x1);
    x7 = fin(x2) - x6;
    x8 = fin(x3) * x5;
    if (x7 >= 0.0f)
    {
        if (x7 > x8)
            goto L_107fcc8;
    }
    else if (-x7 > x8)
        goto L_107fcc8;
    if (p1 == 0)
        return x2;
    if (x5 == 0.0f)
    {
        p1->f32_0000 = x3;
        return x2;
    }
    x9 = fdiv(x7, x5);
    if (x9 < 0.0f)
        x9 = -x9;
    p1->f32_0000 = x9;
    return x2;
L_107fcc8:;
    if (p1 != 0)
        p1->f32_0000 = x3;
    if (0.0f >= x7)
        return x6 - x8;
    return x6 + x8;
}

// GAMEUTIL_get_move_limit_position3D (0x107fcf0)
int32_t GAMEUTIL_get_move_limit_position3D(gptr<S2716> p1, int32_t n1, gptr<S2717> p2, gptr<S2718> p3, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * x3;
    at<q128>(fr) = p2->q_0000;
    const float x5 = p3->f32_0004;
    const float x6 = p3->f32_0008;
    const float x7 = p3->f32_000c;
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    at<float>(fr + 16) = vusub(fin(p3->f32_0000), fin(at<float>(fr)));
    at<float>(fr + 20) = vusub(fin(x5), fin(x8));
    at<float>(fr + 24) = vusub(fin(x6), fin(x9));
    at<float>(fr + 28) = x7;
    const float x10 = fin(at<float>(fr + 16));
    const float x11 = fin(at<float>(fr + 20));
    const float x12 = fin(at<float>(fr + 24));
    const float x13 = at<float>(fr + 28);
    const float x14 = vumul(x11, x11);
    const float x15 = vumul(x12, x12);
    const float x16 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x14), x15)) | 0));
    float x17 = x4 * x4;
    uint64_t w1{};
    int32_t n2{};
    if (fin(x16) > x17)
    {
        x17 = fdiv(x4, fsqrt(x16));
        const float x18 = at<float>(fr + 20);
        const float x19 = at<float>(fr + 24);
        const float x20 = at<float>(fr + 28);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x17);
        at<float>(fr + 36) = vumul(fin(x18), x17);
        at<float>(fr + 40) = vumul(fin(x19), x17);
        at<float>(fr + 44) = x20;
        const float x21 = at<float>(fr + 4);
        const float x22 = at<float>(fr + 8);
        const float x23 = at<float>(fr + 12);
        const float x24 = at<float>(fr + 36);
        const float x25 = at<float>(fr + 40);
        p1->f32_0000 = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 32)));
        p1->f32_0004 = vuadd(fin(x21), fin(x24));
        p1->f32_0008 = vuadd(fin(x22), fin(x25));
        p1->f32_000c = x23;
        if (n1 != 0)
            at<float>(n1) = x1;
        w1 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(x13)) << 32;
        n2 = 1;
        vu.hset(2, w1);
        r_f0 = x17;
        return n2;
    }
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    if (n1 != 0)
    {
        if (x3 == 0.0f)
        {
            at<float>(n1) = x1;
            x17 = 0.0f;
        }
        else
        {
            const float x26 = vusub(fin(at<float>(fr)), fin(p1->f32_0000));
            const float x27 = vusub(fin(at<float>(fr + 4)), fin(p1->f32_0004));
            const float x28 = vusub(fin(at<float>(fr + 8)), fin(p1->f32_0008));
            x17 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x26, x26)), vumul(1.0f, vumul(x27, x27))), vumul(1.0f, vumul(x28, x28))));
            at<float>(n1) = fdiv(x17, x3);
        }
    }
    w1 = q1.hi;
    n2 = 0;
    vu.hset(2, w1);
    r_f0 = x17;
    return n2;
}

// GAMEUTIL_get_vel_limit_position (0x107fdf0)
float GAMEUTIL_get_vel_limit_position(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    const float x6 = fin(x3);
    if (0.0f > x6)
        return x2;
    const float x7 = fin(x2) - x5;
    const float x8 = x6 * fin(x4);
    if (x7 >= 0.0f)
    {
        if (x7 <= x8)
            return x2;
    }
    else if (-x7 <= x8)
        return x2;
    if (0.0f <= x7)
        return x5 + x8;
    return x5 - x8;
}

// GAMEUTIL_is_inverse_move_direction (0x107fe68)
int32_t GAMEUTIL_is_inverse_move_direction(gptr<S2719> p1, gptr<S2720> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p1->f32_0004;
    const float x5 = p1->f32_0008;
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    const float x8 = at<float>(n1 + 12);
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    at<float>(fr + 16) = vusub(fin(at<float>(n1)), fin(p2->f32_0000));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    const float x11 = at<float>(fr + 28);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
    const float x14 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
    int32_t n2{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr)), fin(at<float>(fr + 16)))), vumul(x12, x13)), vumul(x12, x14))) | 0))) < 0.0f)
    {
        n2 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
        r_f0 = 0.0f;
        return n2;
    }
    n2 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
    r_f0 = 0.0f;
    return n2;
}

// GAMEUTIL_mul_ratio (0x107fed0)
float GAMEUTIL_mul_ratio(int32_t n1, float x1, float x2)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    if (n1 == 0)
        return x4 * x3;
    if (x4 <= 0.0f)
        return 0.0f;
    if (1.0f <= x4)
        return x1;
    return x4 * x3;
}

// GAMEUTIL_check_and_get_normalize_vector (0x107ff08)
int32_t GAMEUTIL_check_and_get_normalize_vector(gptr<S1105> p1, gptr<S2721> p2, gptr<S1105> p3, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x5 = vusqrt(x4);
    if (p2 != 0)
        p2->f32_0000 = x5;
    int32_t n1{};
    float x6{};
    if (x5 >= 0.0f)
    {
        if (x5 > 0.0001f)
        {
            n1 = 0;
            x6 = 0.0f;
        }
        else
        {
            n1 = 1;
            x6 = 0.0f;
        }
    }
    else
    {
        x6 = -x5;
        n1 = x6 <= 0.0001f ? 1 : 0;
    }
    if (n1 != 0)
    {
        vu.set(31, x4);
        r_f0 = x6;
        return 0;
    }
    const float x7 = fdiv(1.0f, x5);
    const float x8 = p3->f32_000c;
    const float x9 = vumul(fin(p3->f32_0004), x7);
    const float x10 = vumul(fin(p3->f32_0008), x7);
    p1->f32_0000 = vumul(fin(p3->f32_0000), x7);
    p1->f32_0004 = x9;
    p1->f32_0008 = x10;
    p1->f32_000c = x8;
    vu.set(21, x9);
    vu.set(22, x10);
    vu.set(23, x8);
    vu.set(31, x4);
    r_f0 = x7;
    return 1;
}

// GAMEUTIL_get_motion_kind (0x107ffb8)
int32_t GAMEUTIL_get_motion_kind(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107ffc8u);
    if (p1 != 0)
        return at<int32_t>(p1 + 1400);
    return p1;
}

// GAMEUTIL_get_divide_vector_value (0x107ffe0)
void GAMEUTIL_get_divide_vector_value(gptr<S2729> p1, int32_t n1, int32_t n2, gptr<S2730> p2, gptr<S2731> p3, gptr<S2732> p4, gptr<S2733> p5)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    if (p1 != 0)
    {
        const float x1 = p3->f32_000c;
        const float x2 = vuadd(0.0f, 1.0f);
        const float x3 = vumul(fin(p2->f32_0004), fin(p3->f32_0004));
        const float x4 = vumul(fin(p2->f32_0008), fin(p3->f32_0008));
        p1->f32_0000 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p3->f32_0000))), vumul(x2, x3)), vumul(x2, x4))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(x1)) << 32;
    }
    if (n1 != 0)
    {
        const float x5 = p4->f32_000c;
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = vumul(fin(p2->f32_0004), fin(p4->f32_0004));
        const float x8 = vumul(fin(p2->f32_0008), fin(p4->f32_0008));
        at<float>(n1) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p4->f32_0000))), vumul(x6, x7)), vumul(x6, x8))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x5)) << 32;
    }
    if (n2 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    const float x9 = p5->f32_000c;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(p2->f32_0004), fin(p5->f32_0004));
    const float x12 = vumul(fin(p2->f32_0008), fin(p5->f32_0008));
    at<float>(n2) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p5->f32_0000))), vumul(x10, x11)), vumul(x10, x12))) | 0));
    w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(x9)) << 32;
    vu.hset(2, w1);
}

// GAMEUTIL_get_except_axis_vector (0x1080078)
int32_t GAMEUTIL_get_except_axis_vector(int32_t n1, int32_t n2, int32_t n3, float &r_f0)
{
    float x1{};
    const int32_t n4 = iosGetExceptAxisVector(n1, n2, n3, x1);
    r_f0 = x1;
    return n4;
}

// GAMEUTIL_act_axis_rot_root_quaternion (0x10800d0)
int32_t GAMEUTIL_act_axis_rot_root_quaternion(int32_t n1, gptr<S2736> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10800f8u);
    SetQuaternionByAxisRotate(fr, (int16_t)(0 - toint(fdiv(fin(x1) * 32768.0f, 3.1415925f))), p1->f32_0000, p1->f32_0004, p1->f32_0008, fr);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x2 = fin(at<float>(p3));
    const float x3 = fin(at<float>(p3 + 4));
    const float x4 = fin(at<float>(p3 + 8));
    const float x5 = fin(at<float>(p3 + 12));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(fr + 16) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(fr + 20) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(fr + 24) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 28) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    const int32_t n2 = manager_sub_01082B58(n1, fr + 16, fr);
    return n2;
}

// GAMEUTIL_act_axis_rot_root_quaternion_abs (0x10801a8)
void GAMEUTIL_act_axis_rot_root_quaternion_abs(int32_t n1, gptr<S2737> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    SetQuaternionByAxisRotate(fr, (int16_t)(0 - toint(fdiv(fin(x1) * 32768.0f, 3.1415925f))), p1->f32_0000, p1->f32_0004, p1->f32_0008, fr);
    manager_sub_01082B58(n1, fr, fr);
}

// GAMEUTIL_is_between_value (0x1080290)
int32_t GAMEUTIL_is_between_value(int32_t n1, float x1, float x2, float x3)
{
    if (n1 != 1)
        return GAMEUTIL_is_between_pitch_and_pitch(x1, x2, x3);
    float xd{};
    return GAMEUTIL_is_between_yaw_and_yaw(x1, x2, x3, xd);
}

// GAMEUTIL_is_max_input (0x10802c0)
int32_t GAMEUTIL_is_max_input(float x1, float x2, float &r_f0)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    if (0.98999995f < x4 * x4 + x3 * x3)
    {
        r_f0 = 0.98999995f;
        return 1;
    }
    r_f0 = 0.98999995f;
    return 0;
}

// GAMEUTIL_increase_yaw_limit (0x10803a0)
int32_t GAMEUTIL_increase_yaw_limit(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    float x5{};
    const int32_t n3 = GAMEUTIL_increase_yaw_limit_extend(n1, 1, 1, n2, x1, x2, x3, x4, sp, x5);
    r_f0 = x5;
    return n3;
}

// GAMEUTIL_increase_yaw_region (0x10803c0)
float GAMEUTIL_increase_yaw_region(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4) * 0.5f;
    float x7{};
    int32_t n2{};
    if (x6 >= 0.0f)
    {
        x7 = -x6;
        n2 = x6 > 0.0001f ? 0 : 1;
    }
    else
    {
        x7 = -x6;
        n2 = x7 <= 0.0001f ? 1 : 0;
    }
    const float x8 = n2 != 0 ? x3 : manager_sub_01082BD8(x5 + x6);
    int32_t n3{};
    if (x7 >= 0.0f)
        n3 = x7 > 0.0001f ? 0 : 1;
    else
        n3 = x6 <= 0.0001f ? 1 : 0;
    if (n3 == 0)
        x3 = manager_sub_01082BD8(x5 + x7);
    float x9{};
    GAMEUTIL_increase_yaw_limit_extend(0, 1, 1, n1, x1, x2, x8, x3, fr, x9);
    return x9;
}

// GAMEUTIL_increase_yaw_limit_clip (0x1080508)
int32_t GAMEUTIL_increase_yaw_limit_clip(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    float x5{};
    const int32_t n3 = GAMEUTIL_increase_yaw_limit_clip_extend(n1, 1, 1, n2, x1, x2, x3, x4, sp, x5);
    r_f0 = x5;
    return n3;
}

// GAMEUTIL_increase_yaw_limit_clip_extend (0x1080528)
int32_t GAMEUTIL_increase_yaw_limit_clip_extend(gptr<S2751> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = 0;
    float x5{};
    GAMEUTIL_increase_yaw_limit_extend(fr, n1, n2, n3, x1, x2, x3, x4, fr, x5);
    float xd{};
    const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw(x5, x3, x4, xd);
    if (n4 == 0)
    {
        const float x6 = z2c::GAMEUTIL_get_difference_yaw_and_yaw(x5, x3);
        const float x7 = z2c::GAMEUTIL_get_difference_yaw_and_yaw(x5, x4);
        if (fin(x6) > fin(x7))
        {
            if (n2 == 1)
            {
                at<int32_t>(fr) = n2;
                x5 = x4;
            }
        }
        else if (n1 == 1)
        {
            at<int32_t>(fr) = n1;
            x5 = x3;
        }
    }
    const int32_t n5 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x5;
        return n5;
    }
    p1->i32_0000 = n5;
    r_f0 = x5;
    return n5;
}

// GAMEUTIL_get_limit_clip_yaw_abs (0x1080610)
int32_t GAMEUTIL_get_limit_clip_yaw_abs(gptr<S2752> p1, float x1, float x2, float x3, float x4, float &r_f0)
{
    float xd{};
    int32_t n1 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x2, x3, x4, xd);
    int32_t n2{};
    if (n1 != 0)
        n2 = 0;
    else
    {
        float x5{};
        n1 = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x1, x5);
        if (0.0f > fin(x5))
            x3 = x4;
        n2 = 1;
        x1 = x3;
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        r_f0 = x1;
        return n1;
    }
    r_f0 = x1;
    return n1;
}

// GAMEUTIL_increase_pitch_limit_clip (0x10807e0)
int32_t GAMEUTIL_increase_pitch_limit_clip(gptr<S2767> p1, int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    int32_t n2{}, n3{}, n4{};
    x5 = fin(x1);
    x6 = fin(x4);
    x7 = fin(x3);
    x8 = fin(x2);
    at<int32_t>(fr) = 0;
    if (x8 >= 0.0f)
        n2 = x8 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x2) <= 0.0001f ? 1 : 0;
    if (n2 != 0)
        n3 = 0;
    else
    {
        if (1.4835298f >= x7)
        {
            if (x6 < -1.4835298f)
            {
                x9 = x3;
                x10 = -1.4835298f;
            }
            else
            {
                x9 = x3;
                x10 = x4;
            }
        }
        else
        {
            x9 = 1.4835298f;
            x10 = x4;
        }
        x11 = fin(x10);
        x12 = fin(x9);
        if (x12 >= x5)
        {
            if (x5 >= x11)
            {
                x1 = x5 + x8;
                if (x12 < x1)
                    x1 = x9;
                else if (x1 < x11)
                    x1 = x10;
                n3 = 1;
            }
            else if (0.0f >= x8)
                n3 = 0;
            else
            {
                x1 = x5 + x8;
                if (x11 >= x1 || n1 == 0)
                    n3 = 1;
                else
                {
                    n3 = 1;
                    x1 = x10;
                }
            }
        }
        else if (x8 >= 0.0f)
            n3 = 0;
        else
        {
            x1 = x5 + x8;
            if (x1 >= x12 || n1 == 0)
                n3 = 1;
            else
            {
                n3 = 1;
                x1 = x9;
            }
        }
    }
    x13 = fin(x1);
    if (fr != 0)
        at<int32_t>(fr) = n3;
    if (x7 >= x13)
    {
        if (x13 >= x6)
            goto L_1080954;
        x3 = x4;
    }
    at<int32_t>(fr) = 1;
    x1 = x3;
L_1080954:;
    n4 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    p1->i32_0000 = n4;
    r_f0 = x1;
    return n4;
}

// GAMEUTIL_get_difference_yaw_and_yaw_extend (0x10809b0)
float GAMEUTIL_get_difference_yaw_and_yaw_extend(gptr<S2588> p1, int32_t n1, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    float x7 = x6 - x5;
    if (x7 < 0.0f)
        x7 = -x7;
    if (3.1415925f < x7)
        x7 = 6.283185f - x7;
    int32_t n2{};
    if (n1 != 1)
        n2 = 1;
    else
    {
        float xd{};
        const int32_t n3 = GAMEUTIL_is_between_yaw_and_yaw(x3, x1, x2, xd);
        if (n3 != 0)
            n2 = 1;
        else
        {
            float x8 = x4 - x5;
            if (x8 < 0.0f)
                x8 = -x8;
            float x9 = x4 - x6;
            if (3.1415925f < x8)
                x8 = 6.283185f - x8;
            if (x9 < 0.0f)
                x9 = -x9;
            if (3.1415925f < x9)
                x9 = 6.283185f - x9;
            if (x9 < x8)
                x8 = x9;
            if (3.1415925f >= x7 + x8)
                n2 = 1;
            else
            {
                n2 = 0;
                x7 = 6.283185f - x7;
            }
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        return x7;
    }
    return x7;
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2 (0x1080b28)
int32_t GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    float x5 = x4 - x3;
    if (x5 < 0.0f)
        x5 = -x5;
    const uint32_t n1 = x4 >= x3 ? 1 : 0;
    int32_t n2{};
    if (3.1415925f >= x5)
        n2 = n1;
    else
    {
        n2 = (int32_t)(n1 == 0);
        x5 = 6.283185f - x5;
    }
    if (n2 != 0)
    {
        r_f0 = x5;
        return n2;
    }
    x5 = -x5;
    r_f0 = x5;
    return n2;
}

// GAMEUTIL_is_between_yaw_and_yaw (0x1080b98)
int32_t GAMEUTIL_is_between_yaw_and_yaw(float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const float x7 = x6 - x5;
    uint32_t n1{};
    float x8{};
    if (x7 >= 0.0f)
    {
        if (3.1415925f < x7)
        {
            n1 = 1;
            x8 = 3.1415925f;
        }
        else
        {
            n1 = 0;
            x8 = 3.1415925f;
        }
    }
    else if (x7 < -3.1415925f)
    {
        n1 = 1;
        x8 = -3.1415925f;
    }
    else
    {
        n1 = 0;
        x8 = -3.1415925f;
    }
    if ((x6 <= x4 && x4 <= x5) || (x5 <= x4 && x4 <= x6))
    {
        r_f0 = x8;
        return (int32_t)(n1 == 0);
    }
    r_f0 = x8;
    return (int32_t)(n1 != 0);
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_abs (0x1080c28)
int32_t GAMEUTIL_is_between_yaw_and_yaw_extend_abs(float x1, float x2, float x3, float x4, float &r_f0)
{
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    uint32_t n1{}, n4{};
    int32_t n2{}, n5{};
    x5 = fin(x4);
    x6 = fin(x1);
    x7 = fin(x3);
    x8 = fin(x2);
    x9 = x8 - x7;
    if (x9 >= 0.0f)
    {
        if (3.1415925f < x9)
        {
            n1 = 1;
            x10 = 3.1415925f;
        }
        else
        {
            n1 = 0;
            x10 = 3.1415925f;
        }
    }
    else if (x9 < -3.1415925f)
    {
        n1 = 1;
        x10 = -3.1415925f;
    }
    else
    {
        n1 = 0;
        x10 = -3.1415925f;
    }
    if (x8 > x6 || x6 > x7)
    {
        n2 = (int32_t)(n1 != 0);
        if (x7 <= x6)
        {
            if (x6 > x8)
                goto L_1080cb0;
            n2 = (int32_t)(n1 == 0);
        }
    }
    else
        n2 = (int32_t)(n1 == 0);
L_1080cb0:;
    if (n2 == 1)
    {
        r_f0 = x10;
        return 1;
    }
    x11 = x8 - x5;
    if (x11 >= 0.0f)
    {
        if (3.1415925f < x11)
        {
            n4 = 1;
            x10 = 3.1415925f;
        }
        else
        {
            n4 = 0;
            x10 = 3.1415925f;
        }
    }
    else if (x11 < -3.1415925f)
    {
        n4 = 1;
        x10 = -3.1415925f;
    }
    else
    {
        n4 = 0;
        x10 = -3.1415925f;
    }
    if (x8 > x6 || x6 > x5)
    {
        n5 = (int32_t)(n4 != 0);
        if (x5 <= x6)
        {
            if (x6 > x8)
                goto L_1080d44;
            n5 = (int32_t)(n4 == 0);
            goto L_1080d44;
        }
    }
    else
        n5 = (int32_t)(n4 == 0);
L_1080d44:;
    if (n5 != 1)
    {
        r_f0 = x10;
        return 0;
    }
    r_f0 = x10;
    return 1;
}

// GAMEUTIL_is_inside_of_region_yaw (0x1080d98)
int32_t GAMEUTIL_is_inside_of_region_yaw(gptr<S2583> p1, gptr<S2584> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = fin(x3) * 0.5f;
    float x7{};
    int32_t n1{};
    if (x6 >= 0.0f)
    {
        x7 = -x6;
        n1 = x6 > 0.0001f ? 0 : 1;
    }
    else
    {
        x7 = -x6;
        n1 = x7 <= 0.0001f ? 1 : 0;
    }
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x5 + x6);
    const float x9 = fin(x8);
    int32_t n2{};
    if (x7 >= 0.0f)
        n2 = x7 > 0.0001f ? 0 : 1;
    else
        n2 = x6 <= 0.0001f ? 1 : 0;
    if (n2 == 0)
        x2 = manager_sub_01082BD8(x5 + x7);
    const float x10 = fin(x2);
    if (p1 != 0)
        p1->f32_0000 = x8;
    if (p2 != 0)
        p2->f32_0000 = x2;
    const float x11 = x9 - x10;
    uint32_t n3{};
    if (x11 >= 0.0f)
        n3 = 3.1415925f < x11 ? 1 : 0;
    else
        n3 = x11 < -3.1415925f ? 1 : 0;
    if (x9 > x4 || x4 > x10)
    {
        if (x10 > x4 || x4 > x9)
            return (int32_t)(n3 != 0);
        return (int32_t)(n3 == 0);
    }
    return (int32_t)(n3 == 0);
}

// GAMEUTIL_is_reach_aim_yaw_angle (0x1080f50)
int32_t GAMEUTIL_is_reach_aim_yaw_angle(gptr<S2802> p1, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{}, x8{};
    uint32_t n1{};
    int32_t n2{}, n3{};
    x4 = fin(x3);
    x5 = fin(x2);
    x6 = fin(x1);
    x7 = x6 - x5;
    if (x7 >= 0.0f)
        n1 = 3.1415925f < x7 ? 1 : 0;
    else
        n1 = x7 < -3.1415925f ? 1 : 0;
    if (x6 > x4 || x4 > x5)
    {
        n2 = (int32_t)(n1 != 0);
        if (x5 <= x4)
        {
            if (x4 > x6)
                goto L_1080fd8;
            n2 = (int32_t)(n1 == 0);
        }
    }
    else
        n2 = (int32_t)(n1 == 0);
L_1080fd8:;
    if (n2 != 1)
    {
        x8 = x4 - x5;
        if (x8 < 0.0f)
            x8 = -x8;
        if (3.1415925f < x8)
            x8 = 6.283185f - x8;
        if (x8 >= 0.0f)
            n3 = x8 > 0.0001f ? 0 : 1;
        else
            n3 = -x8 <= 0.0001f ? 1 : 0;
        if (n3 != 1)
        {
            if (p1 != 0)
            {
                p1->f32_0000 = x2;
                return 0;
            }
            return 0;
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x3;
        return 1;
    }
    return 1;
}

// GAMEUTIL_is_reach_aim_pitch_angle (0x1081090)
int32_t GAMEUTIL_is_reach_aim_pitch_angle(gptr<S2803> p1, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{};
    int32_t n1{}, n2{};
    x4 = fin(x2);
    x5 = fin(x3);
    x6 = fin(x1);
    if (x6 > x5 || x5 > x4)
    {
        if (x4 <= x5)
        {
            if (x5 > x6)
            {
                n1 = 0;
                goto L_10810cc;
            }
            n1 = 1;
            goto L_10810cc;
        }
        n1 = 0;
    }
    else
        n1 = 1;
L_10810cc:;
    if (n1 != 1)
    {
        x7 = x5 - x4;
        if (x7 < 0.0f)
            x7 = -x7;
        if (x7 >= 0.0f)
            n2 = x7 > 0.0001f ? 0 : 1;
        else
            n2 = -x7 <= 0.0001f ? 1 : 0;
        if (n2 != 1)
        {
            if (p1 != 0)
            {
                p1->f32_0000 = x2;
                return 0;
            }
            return 0;
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x3;
        return 1;
    }
    return 1;
}

// GAMEUTIL_near_to_aim_yaw_angle (0x1081158)
int32_t GAMEUTIL_near_to_aim_yaw_angle(gptr<S2596> p1, gptr<S2597> p2, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{};
    uint32_t nd{}, n2{};
    int32_t n1{}, n3{}, n4{};
    x4 = fin(x3);
    x5 = fin(x1);
    n1 = slot::GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(p1, x1, x2, x3, fr, xd, nd, 0x1081184u);
    if (p2 != 0)
        p2->i32_0000 = n1;
    x6 = p1->f32_0000;
    x7 = fin(x6);
    x8 = x5 - x7;
    if (x8 >= 0.0f)
    {
        if (3.1415925f < x8)
        {
            n2 = 1;
            x9 = 3.1415925f;
        }
        else
        {
            n2 = 0;
            x9 = 3.1415925f;
        }
    }
    else if (x8 < -3.1415925f)
    {
        n2 = 1;
        x9 = -3.1415925f;
    }
    else
    {
        n2 = 0;
        x9 = -3.1415925f;
    }
    if (x5 > x4 || x4 > x7)
    {
        n3 = (int32_t)(n2 != 0);
        if (x7 <= x4)
        {
            if (x4 > x5)
                goto L_1081218;
            n3 = (int32_t)(n2 == 0);
        }
    }
    else
        n3 = (int32_t)(n2 == 0);
L_1081218:;
    if (n3 == 1)
        p1->f32_0000 = x3;
    else
    {
        x10 = x4 - x7;
        if (x10 < 0.0f)
            x10 = -x10;
        if (3.1415925f >= x10)
            x9 = 3.1415925f;
        else
        {
            x10 = 6.283185f - x10;
            x9 = 6.283185f;
        }
        if (x10 >= 0.0f)
            n4 = x10 > 0.0001f ? 0 : 1;
        else
        {
            x9 = -x10;
            n4 = x9 <= 0.0001f ? 1 : 0;
        }
        if (n4 != 1)
        {
            p1->f32_0000 = x6;
            r_f0 = x9;
            return 0;
        }
        p1->f32_0000 = x3;
    }
    r_f0 = x9;
    return 1;
}

// GAMEUTIL_get_yaw_matrix (0x10813e0)
int32_t GAMEUTIL_get_yaw_matrix(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    float x2{};
    const int32_t n2 = iosRotMatrixY(n1, x1, sp, x2);
    r_f0 = x2;
    return n2;
}

// GAMEUTIL_get_pitch_matrix (0x10813f8)
int32_t GAMEUTIL_get_pitch_matrix(gptr<S2805> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    const float x3 = fin(x2);
    const float x4 = fin(g::f32_001e0fb0);
    const float x5 = fin(g::f32_001e0fb4);
    const float x6 = fin(g::f32_001e0fb8);
    const float x7 = fin(at<float>(n1));
    const float x8 = fin(at<float>(n1 + 4));
    const float x9 = fin(at<float>(n1 + 8));
    at<float>(fr) = vusub(vumul(x5, x9), vumul(x8, x6));
    at<float>(fr + 4) = vusub(vumul(x6, x7), vumul(x9, x4));
    at<float>(fr + 8) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 12) = vusub(x3, x3);
    float x10{};
    uint32_t nd{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(fin(x1) * 32768.0f, 3.1415925f)), fr, fr, x10, nd, 0x1081470u);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = fin(at<float>(fr + 28));
    const float x15 = vumul(fin(at<float>(fr + 20)), x13);
    const float x16 = vumul(fin(at<float>(fr + 24)), x11);
    const float x17 = vumul(fin(at<float>(fr + 16)), x12);
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x19, x23);
    const float x28 = vumul(x20, x21);
    const float x29 = vumul(x18, x22);
    p1->f32_0000 = vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11)));
    p1->f32_0004 = vusub(x28, vumul(x22, x14));
    p1->f32_0008 = vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
    p1->f32_000c = 0.0f;
    p1->f32_0010 = vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f));
    p1->f32_0014 = vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12)));
    p1->f32_0018 = vusub(x29, vumul(x23, x14));
    p1->f32_001c = 0.0f;
    p1->f32_0020 = vusub(x27, vumul(x21, x14));
    p1->f32_0024 = vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f));
    p1->f32_0028 = vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13)));
    p1->f32_002c = 0.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    r_f0 = x10;
    return n2;
}

// GAMEUTIL_get_direction_by_yaw (0x10814f8)
void GAMEUTIL_get_direction_by_yaw(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd{};
    iosRotMatrixY(fr, x1, fr, xd);
    uint32_t nd{};
    slot::iosApplyRotMatrix(n1, fr, g::a_001e0fc0, xd, nd, 0x1081524u);
}

// GAMEUTIL_get_direction_by_yaw_pitch (0x1081538)
float GAMEUTIL_get_direction_by_yaw_pitch(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(31);
    const uint32_t fr = sp - 192;
    const float x4 = fin(x3);
    float xd{};
    iosRotMatrixY(fr + 64, x1, fr, xd);
    uint32_t nd{};
    slot::iosApplyRotMatrix(p1, fr + 64, g::a_001e0fc0, xd, nd, 0x1081570u);
    const float x5 = fin(g::f32_001e0fb0);
    const float x6 = g::f32_001e0fb4;
    const float x7 = fin(x6);
    const float x8 = g::f32_001e0fb8;
    const float x9 = fin(x8);
    const float x10 = g::f32_001e0fbc;
    const float x11 = fin(p1->f32_0000);
    const float x12 = fin(p1->f32_0004);
    const float x13 = fin(p1->f32_0008);
    const float x14 = vusub(x4, x4);
    at<float>(fr + 128) = vusub(vumul(x7, x13), vumul(x12, x9));
    at<float>(fr + 132) = vusub(vumul(x9, x11), vumul(x13, x5));
    at<float>(fr + 136) = vusub(vumul(x5, x12), vumul(x11, x7));
    at<float>(fr + 140) = x14;
    vu.set(21, x6);
    vu.set(22, x8);
    vu.set(23, x10);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, (int16_t)toint(fdiv(fin(x2) * 32768.0f, 3.1415925f)), fr + 128, fr, xd, nd, 0x10815d4u);
    const float x15 = vuadd(0.0f, 1.0f);
    const float x16 = vuadd(0.0f, 1.0f);
    const float x17 = vuadd(0.0f, 1.0f);
    const float x18 = fin(at<float>(fr + 156));
    const float x19 = vumul(fin(at<float>(fr + 148)), x17);
    const float x20 = vumul(fin(at<float>(fr + 152)), x15);
    const float x21 = vumul(fin(at<float>(fr + 144)), x16);
    const float x22 = vuadd(x19, vumul(0.0f, 0.0f));
    const float x23 = vuadd(x20, vumul(0.0f, 0.0f));
    const float x24 = vuadd(x21, vumul(0.0f, 0.0f));
    const float x25 = vuadd(x19, vumul(x22, x15));
    const float x26 = vuadd(x20, vumul(x23, x16));
    const float x27 = vuadd(x21, vumul(x24, x17));
    const float x28 = vumul(x22, x25);
    const float x29 = vumul(x23, x26);
    const float x30 = vumul(x24, x27);
    const float x31 = vumul(x23, x27);
    const float x32 = vumul(x24, x25);
    const float x33 = vumul(x22, x26);
    at<float>(fr) = vusub(x15, vuadd(vumul(x29, x17), vumul(x28, x15)));
    at<float>(fr + 4) = vusub(x32, vumul(x26, x18));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x31, vumul(x25, x18)), x16), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x32, vumul(x26, x18)), x17), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x16, vuadd(vumul(x30, x15), vumul(x29, x16)));
    at<float>(fr + 24) = vusub(x33, vumul(x27, x18));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x31, vumul(x25, x18));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x33, vumul(x27, x18)), x15), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x17, vuadd(vumul(x28, x16), vumul(x30, x17)));
    at<float>(fr + 44) = 0.0f;
    vu.set(41, x26);
    vu.set(42, x27);
    float x34{};
    slot::iosApplyRotMatrix(p1, fr, p1, x34, nd, 0x108165cu);
    vu.set(31, x14);
    return x34;
}

// GAMEUTIL_get_yaw_by_direction (0x1081678)
float GAMEUTIL_get_yaw_by_direction(gptr<S2806> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosGetACosfExact(p1->f32_0008, fr, x1, nd, 0x1081690u);
    if (fin(p1->f32_0000) < 0.0f)
        return -x1;
    return x1;
}

// GAMEUTIL_get_yaw_pitch_by_direction (0x10816c0)
int32_t GAMEUTIL_get_yaw_pitch_by_direction(gptr<S2811> p1, gptr<S2812> p2, gptr<S1105> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x1 = p3->f32_0008;
    at<float>(fr + 16) = p3->f32_0000;
    at<float>(fr + 24) = x1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    const float x2 = fin(at<float>(fr));
    const float x3 = fin(at<float>(fr + 4));
    const float x4 = fin(at<float>(fr + 8));
    const float x5 = at<float>(fr + 12);
    const float x6 = vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4)));
    const float x7 = vursqrt(1.0f, x6);
    at<float>(fr) = vumul(x2, x7);
    at<float>(fr + 4) = vumul(x3, x7);
    at<float>(fr + 8) = vumul(x4, x7);
    at<float>(fr + 12) = x5;
    float x8{};
    uint32_t nd{};
    slot::iosGetACosfExact(at<float>(fr + 8), fr, x8, nd, 0x108173cu);
    if (fin(at<float>(fr)) < 0.0f)
        x8 = -x8;
    p1->f32_0000 = x8;
    const uint32_t p4 = fr;
    const float x9 = at<float>(p4);
    const float x10 = at<float>(p4 + 4);
    const float x11 = at<float>(p4 + 8);
    const float x12 = at<float>(p4 + 12);
    const float x13 = p3->f32_0000;
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = vumul(fin(x10), fin(p3->f32_0004));
    const float x16 = vumul(fin(x11), fin(p3->f32_0008));
    vu.hset(2, (uint64_t)(uint32_t)asint(x16) | sx64(asint(p3->f32_000c)) << 32);
    float x17{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x9), fin(x13))), vumul(x14, x15)), vumul(x14, x16))) | 0)), fr, x17, nd, 0x1081780u);
    p2->f32_0000 = x17;
    if (fin(p3->f32_0004) < 0.0f)
        p2->f32_0000 = -x17;
    float x18{};
    const int32_t n1 = GAMEUTIL_is_yaw_pitch_get_direction(p3, x18);
    vu.set(21, x10);
    vu.set(22, x11);
    vu.set(23, x12);
    vu.set(31, x6);
    r_f0 = x18;
    return n1;
}

// GAMEUTIL_is_yaw_pitch_get_direction (0x10817c8)
int32_t GAMEUTIL_is_yaw_pitch_get_direction(gptr<S1105> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0004);
    if (x1 >= 0.0f)
    {
        if (x1 > 0.9999f)
        {
            r_f0 = 0.9999f;
            return 0;
        }
        r_f0 = 0.9999f;
        return 1;
    }
    if (-0.9999f <= x1)
    {
        r_f0 = -0.9999f;
        return 1;
    }
    r_f0 = -0.9999f;
    return 0;
}

// GAMEUTIL_get_pitch_radi (0x1081920)
float GAMEUTIL_get_pitch_radi(gptr<S2823> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosGetACosfExact(p1->f32_0008, fr, x1, nd, 0x1081938u);
    if (fin(p1->f32_0004) < 0.0f)
        x1 = -x1;
    const float x2 = fin(x1);
    if (1.4835298f >= x2)
    {
        if (x2 < -1.4835298f)
            return -1.4835298f;
        return x1;
    }
    return 1.4835298f;
}

// GAMEUTIL_get_pitch_dir (0x10819a0)
int32_t GAMEUTIL_get_pitch_dir(gptr<S2824> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, xd{};
    int32_t n1{}, n2{};
    uint32_t nd{};
    q128 q1{};
    x2 = fin(x1);
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0001f)
        {
            n1 = 0;
            x3 = 0.0f;
        }
        else
        {
            n1 = 1;
            x3 = 0.0f;
        }
    }
    else
    {
        x3 = -x1;
        n1 = fin(x3) <= 0.0001f ? 1 : 0;
    }
    if (n1 != 1)
    {
        if (1.4835298f < x2)
            x4 = 1.4835298f;
        else
        {
            if (x2 >= -1.4835298f)
            {
                x5 = -x1;
                goto L_1081a48;
            }
            x4 = -1.4835298f;
        }
        x5 = -x4;
L_1081a48:;
        iosRotMatrixX(fr, x5, fr, xd);
        n2 = slot::iosApplyRotMatrix(p1, fr, g::a_001e0fc0, x3, nd, 0x1081a64u);
        vu.hset(3, w1);
        r_f0 = x3;
        return n2;
    }
    q1 = g::q_001e0fc0;
    p1->q_0000 = q1;
    w1 = q1.hi;
    n2 = g::a_001e0fc0;
    vu.hset(3, w1);
    r_f0 = x3;
    return n2;
}

// GAMEUTIL_divide_yaw_pitch_dir (0x1081a78)
void GAMEUTIL_divide_yaw_pitch_dir(gptr<S2825> p1, uint32_t p2, gptr<S2826> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 16;
    const float x2 = fin(p3->f32_0004);
    int32_t n1{};
    if (x2 >= 0.0f)
        n1 = x2 > 0.9999f ? 0 : 1;
    else
        n1 = -0.9999f <= x2 ? 1 : 0;
    if (n1 != 1)
    {
        if (p1 != 0)
        {
            q128 q1 = g::q_001e0fc0;
            p1->q_0000 = q1;
            w2 = q1.hi;
        }
        if (p2 != 0)
        {
            q128 q2 = g::q_001e0fc0;
            at<q128>(p2) = q2;
            w2 = q2.hi;
        }
    }
    else
    {
        at<q128>(fr) = p3->q_0000;
        at<int32_t>(fr + 4) = 0;
        const uint32_t p4 = fr;
        const float x3 = fin(at<float>(p4));
        const float x4 = fin(at<float>(p4 + 4));
        const float x5 = fin(at<float>(p4 + 8));
        const float x6 = at<float>(p4 + 12);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5)));
        const float x7 = vursqrt(1.0f, x1);
        const uint32_t p5 = fr;
        at<float>(p5) = vumul(x3, x7);
        at<float>(p5 + 4) = vumul(x4, x7);
        at<float>(p5 + 8) = vumul(x5, x7);
        at<float>(p5 + 12) = x6;
        q128 q3 = at<q128>(fr);
        if (p1 != 0)
            p1->q_0000 = q3;
        if (p2 == 0)
            w1 = q3.hi;
        else
        {
            at<int32_t>(p2) = 0;
            at<float>(p2 + 4) = p3->f32_0004;
            const uint32_t p6 = fr;
            const float x8 = at<float>(p6 + 12);
            const float x9 = vuadd(0.0f, 1.0f);
            const float x10 = vumul(fin(p3->f32_0004), fin(at<float>(p6 + 4)));
            const float x11 = vumul(fin(p3->f32_0008), fin(at<float>(p6 + 8)));
            at<float>(p2 + 8) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p3->f32_0000), fin(at<float>(p6)))), vumul(x9, x10)), vumul(x9, x11))) | 0));
            at<int32_t>(p2 + 12) = 0;
            w1 = (uint64_t)(uint32_t)asint(x11) | sx64(asint(x8)) << 32;
        }
    }
    vu.set(31, x1);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// GAMEUTIL_get_yaw_pitch_merge_dir (0x1081b98)
int32_t GAMEUTIL_get_yaw_pitch_merge_dir(int32_t n1, gptr<S2828> p1, gptr<S2829> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_001e0fb0);
    const float x4 = fin(g::f32_001e0fb4);
    const float x5 = fin(g::f32_001e0fb8);
    const float x6 = fin(p1->f32_0000);
    const float x7 = fin(p1->f32_0004);
    const float x8 = fin(p1->f32_0008);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = vusub(x2, x2);
    float x9{};
    uint32_t nd{};
    slot::iosGetACosfExact(p2->f32_0008, fr, x9, nd, 0x1081be4u);
    if (fin(p2->f32_0004) < 0.0f)
        x9 = -x9;
    const float x10 = fin(x9);
    if (1.4835298f >= x10)
    {
        if (x10 < -1.4835298f)
            x9 = -1.4835298f;
    }
    else
        x9 = 1.4835298f;
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(fin(x9) * 32768.0f, 3.1415925f)), fr, fr, xd, nd, 0x1081c7cu);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const uint32_t p3 = fr + 16;
    const float x14 = fin(at<float>(p3 + 12));
    const float x15 = vumul(fin(at<float>(p3 + 4)), x13);
    const float x16 = vumul(fin(at<float>(p3 + 8)), x11);
    const float x17 = vumul(fin(at<float>(p3)), x12);
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x19, x23);
    const float x28 = vumul(x20, x21);
    const float x29 = vumul(x18, x22);
    at<float>(fr + 32) = vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11)));
    at<float>(fr + 36) = vusub(x28, vumul(x22, x14));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12)));
    at<float>(fr + 56) = vusub(x29, vumul(x23, x14));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x27, vumul(x21, x14));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13)));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    float x30{};
    const int32_t n2 = slot::iosApplyRotMatrix(n1, fr + 32, p1, x30, nd, 0x1081d04u);
    r_f0 = x30;
    return n2;
}

// GAMEUTIL_act_yaw_rot (0x1081d20)
int32_t GAMEUTIL_act_yaw_rot(gptr<S2830> p1, gptr<S1105> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 96;
    const float x2 = fin(x1);
    int32_t n1{};
    float x3{};
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0001f)
        {
            n1 = 0;
            x3 = 0.0f;
        }
        else
        {
            n1 = 1;
            x3 = 0.0f;
        }
    }
    else
    {
        x3 = -x1;
        n1 = fin(x3) <= 0.0001f ? 1 : 0;
    }
    int32_t n2{};
    if (n1 != 1)
    {
        float xd{};
        iosRotMatrixY(fr, x1, fr, xd);
        uint32_t nd{};
        slot::iosApplyRotMatrix(p1, fr, p2, x3, nd, 0x1081db0u);
        n2 = 1;
        vu.hset(3, w1);
        r_f0 = x3;
        return n2;
    }
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    w1 = q1.hi;
    n2 = 0;
    vu.hset(3, w1);
    r_f0 = x3;
    return n2;
}

// GAMEUTIL_is_yaw_dir_sandwich (0x1081dc8)
int32_t GAMEUTIL_is_yaw_dir_sandwich(gptr<S2831> p1, gptr<S2832> p2, gptr<S2610> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    const float x2 = fin(x1);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p1->f32_0000);
    const float x7 = fin(p1->f32_0004);
    const float x8 = fin(p1->f32_0008);
    const float x9 = vusub(x2, x2);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = x9;
    const float x10 = fin(p2->f32_0000);
    const float x11 = fin(p2->f32_0004);
    const float x12 = fin(p2->f32_0008);
    const float x13 = fin(p3->f32_0000);
    const float x14 = fin(p3->f32_0004);
    const float x15 = fin(p3->f32_0008);
    float x16 = vusub(x9, x9);
    at<float>(fr + 16) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 20) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 24) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 28) = x16;
    float x17 = fin(at<float>(fr + 4)) * fin(at<float>(fr + 20));
    int32_t n1{};
    if (0.0f < x17)
    {
        const float x18 = fin(p1->f32_0000);
        const float x19 = fin(p1->f32_0004);
        const float x20 = fin(p1->f32_0008);
        const float x21 = fin(p3->f32_0000);
        const float x22 = fin(p3->f32_0004);
        const float x23 = fin(p3->f32_0008);
        x16 = vusub(x16, x16);
        at<float>(fr + 32) = vusub(vumul(x19, x23), vumul(x22, x20));
        at<float>(fr + 36) = vusub(vumul(x20, x21), vumul(x23, x18));
        at<float>(fr + 40) = vusub(vumul(x18, x22), vumul(x21, x19));
        at<float>(fr + 44) = x16;
        x17 = fin(at<float>(fr + 20)) * fin(at<float>(fr + 36));
        if (0.0f < x17)
        {
            n1 = 1;
            vu.set(31, x16);
            r_f0 = x17;
            return n1;
        }
    }
    n1 = 0;
    vu.set(31, x16);
    r_f0 = x17;
    return n1;
}

// GAMEUTIL_is_pitch_dir_sandwich (0x1081e58)
int32_t GAMEUTIL_is_pitch_dir_sandwich(gptr<S2833> p1, gptr<S2834> p2, gptr<S2835> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0004;
    at<float>(fr + 24) = p1->f32_0008;
    at<float>(fr + 16) = x3;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 16);
    const float x4 = p2->f32_0008;
    const uint64_t w2 = at<uint64_t>(fr + 24);
    at<float>(fr + 32) = p2->f32_0004;
    at<float>(fr + 40) = x4;
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 44) = 0;
    at<uint64_t>(fr) = w1;
    at<uint64_t>(fr + 8) = w2;
    const uint64_t w3 = at<uint64_t>(fr + 32);
    const float x5 = p3->f32_0008;
    const uint64_t w4 = at<uint64_t>(fr + 40);
    at<float>(fr + 48) = p3->f32_0004;
    at<float>(fr + 56) = x5;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 60) = 0;
    at<uint64_t>(fr + 16) = w3;
    at<uint64_t>(fr + 24) = w4;
    const uint64_t w5 = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w5;
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = fin(at<float>(fr));
    const float x10 = fin(at<float>(fr + 4));
    const float x11 = fin(at<float>(fr + 8));
    const float x12 = vusub(x2, x2);
    at<float>(fr + 64) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 68) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 72) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 76) = x12;
    const float x13 = fin(at<float>(fr + 16));
    const float x14 = fin(at<float>(fr + 20));
    const float x15 = fin(at<float>(fr + 24));
    const float x16 = fin(at<float>(fr + 32));
    const float x17 = fin(at<float>(fr + 36));
    const float x18 = fin(at<float>(fr + 40));
    const float x19 = vusub(x12, x12);
    at<float>(fr + 80) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 84) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 88) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 92) = x19;
    float x20 = fin(at<float>(fr + 68)) * fin(at<float>(fr + 84));
    if (0.0f < x20)
    {
        const float x21 = fin(at<float>(fr));
        const float x22 = fin(at<float>(fr + 4));
        const float x23 = fin(at<float>(fr + 8));
        const float x24 = fin(at<float>(fr + 32));
        const float x25 = fin(at<float>(fr + 36));
        const float x26 = fin(at<float>(fr + 40));
        at<float>(fr + 96) = vusub(vumul(x22, x26), vumul(x25, x23));
        at<float>(fr + 100) = vusub(vumul(x23, x24), vumul(x26, x21));
        at<float>(fr + 104) = vusub(vumul(x21, x25), vumul(x24, x22));
        at<float>(fr + 108) = vusub(x19, x19);
        x20 = fin(at<float>(fr + 84)) * fin(at<float>(fr + 100));
        if (0.0f < x20)
        {
            r_f0 = x20;
            return 1;
        }
    }
    r_f0 = x20;
    return 0;
}

// GAMEUTIL_is_yaw_dir_inside_of_region (0x1081f70)
int32_t GAMEUTIL_is_yaw_dir_inside_of_region(gptr<S2836> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 272;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * 0.5f;
    float x5{};
    int32_t n1{};
    if (x4 >= 0.0f)
    {
        x5 = -x4;
        n1 = x4 > 0.0001f ? 0 : 1;
    }
    else
    {
        x5 = -x4;
        n1 = x5 <= 0.0001f ? 1 : 0;
    }
    float xd{};
    uint32_t nd{};
    if (n1 != 1)
    {
        iosRotMatrixY(fr + 32, x4, fr, xd);
        slot::iosApplyRotMatrix(fr, fr + 32, p4, xd, nd, 0x1082038u);
    }
    else
    {
        q128 q1 = p4->q_0000;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    int32_t n2{};
    if (x5 >= 0.0f)
        n2 = x5 > 0.0001f ? 0 : 1;
    else
        n2 = x4 <= 0.0001f ? 1 : 0;
    if (n2 != 1)
    {
        vu.hset(2, w1);
        iosRotMatrixY(fr + 96, x5, fr, xd);
        slot::iosApplyRotMatrix(fr + 16, fr + 96, p4, xd, nd, 0x10820a8u);
    }
    else
        at<q128>(fr + 16) = p4->q_0000;
    q128 q2 = at<q128>(fr);
    if (p1 != 0)
        p1->q_0000 = q2;
    q128 q3 = at<q128>(fr + 16);
    if (p2 != 0)
        p2->q_0000 = q3;
    const uint32_t p5 = fr;
    const float x6 = fin(at<float>(p5));
    const float x7 = fin(at<float>(p5 + 4));
    const float x8 = fin(at<float>(p5 + 8));
    const float x9 = fin(p3->f32_0000);
    const float x10 = fin(p3->f32_0004);
    const float x11 = fin(p3->f32_0008);
    const float x12 = vusub(x3, x3);
    at<float>(fr + 160) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 164) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 168) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 172) = x12;
    const uint32_t p6 = fr;
    const float x13 = fin(at<float>(p6));
    const float x14 = fin(at<float>(p6 + 4));
    const float x15 = fin(at<float>(p6 + 8));
    const float x16 = fin(at<float>(fr + 16));
    const float x17 = fin(at<float>(fr + 20));
    const float x18 = fin(at<float>(fr + 24));
    float x19 = vusub(x12, x12);
    at<float>(fr + 176) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 180) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 184) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 188) = x19;
    int32_t n3{};
    if (!(0.0f < fin(at<float>(fr + 164)) * fin(at<float>(fr + 180))))
        n3 = 0;
    else
    {
        const float x20 = fin(p3->f32_0000);
        const float x21 = fin(p3->f32_0004);
        const float x22 = fin(p3->f32_0008);
        const float x23 = fin(at<float>(fr + 16));
        const float x24 = fin(at<float>(fr + 20));
        const float x25 = fin(at<float>(fr + 24));
        x19 = vusub(x19, x19);
        at<float>(fr + 192) = vusub(vumul(x21, x25), vumul(x24, x22));
        at<float>(fr + 196) = vusub(vumul(x22, x23), vumul(x25, x20));
        at<float>(fr + 200) = vusub(vumul(x20, x24), vumul(x23, x21));
        at<float>(fr + 204) = x19;
        n3 = 0.0f < fin(at<float>(fr + 180)) * fin(at<float>(fr + 196)) ? 1 : 0;
    }
    vu.set(31, x19);
    vu.hset(2, q3.hi);
    return n3;
}

// GAMEUTIL_is_pitch_dir_inside_of_region (0x1082180)
int32_t GAMEUTIL_is_pitch_dir_inside_of_region(gptr<S2837> p1, gptr<S2838> p2, gptr<S2839> p3, gptr<S2612> p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 208;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * 0.5f;
    GAMEUTIL_act_pitch_rot(fr, p4, 0, x4, 1.4835298f, -1.4835298f, fr);
    GAMEUTIL_act_pitch_rot(fr + 16, p4, 0, -x4, 1.4835298f, -1.4835298f, fr);
    q128 q1 = at<q128>(fr);
    if (p1 != 0)
        p1->q_0000 = q1;
    float x5{};
    uint64_t w1{};
    if (p2 == 0)
    {
        x5 = p3->f32_0008;
        w1 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(fr + 16);
        p2->q_0000 = q2;
        x5 = p3->f32_0008;
        w1 = q2.hi;
    }
    const float x6 = p3->f32_0004;
    at<float>(fr + 56) = x5;
    at<float>(fr + 48) = x6;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 60) = 0;
    const float x7 = at<float>(fr + 8);
    const uint64_t w2 = at<uint64_t>(fr + 48);
    const uint64_t w3 = at<uint64_t>(fr + 56);
    at<float>(fr + 64) = at<float>(fr + 4);
    at<float>(fr + 72) = x7;
    at<int32_t>(fr + 68) = 0;
    at<int32_t>(fr + 76) = 0;
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    at<uint64_t>(fr + 32) = w2;
    at<uint64_t>(fr + 40) = w3;
    const uint64_t w4 = at<uint64_t>(fr + 64);
    const uint64_t w5 = at<uint64_t>(fr + 72);
    at<int32_t>(fr + 84) = 0;
    at<float>(fr + 80) = x8;
    at<float>(fr + 88) = x9;
    at<int32_t>(fr + 92) = 0;
    at<uint64_t>(fr + 48) = w4;
    at<uint64_t>(fr + 56) = w5;
    const uint64_t w6 = at<uint64_t>(fr + 80);
    at<uint64_t>(fr + 72) = at<uint64_t>(fr + 88);
    at<uint64_t>(fr + 64) = w6;
    const float x10 = fin(at<float>(fr + 48));
    const float x11 = fin(at<float>(fr + 52));
    const float x12 = fin(at<float>(fr + 56));
    const float x13 = fin(at<float>(fr + 32));
    const float x14 = fin(at<float>(fr + 36));
    const float x15 = fin(at<float>(fr + 40));
    const float x16 = vusub(x3, x3);
    at<float>(fr + 96) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 100) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 104) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 108) = x16;
    const float x17 = fin(at<float>(fr + 48));
    const float x18 = fin(at<float>(fr + 52));
    const float x19 = fin(at<float>(fr + 56));
    const float x20 = fin(at<float>(fr + 64));
    const float x21 = fin(at<float>(fr + 68));
    const float x22 = fin(at<float>(fr + 72));
    const float x23 = vusub(x16, x16);
    at<float>(fr + 112) = vusub(vumul(x18, x22), vumul(x21, x19));
    at<float>(fr + 116) = vusub(vumul(x19, x20), vumul(x22, x17));
    at<float>(fr + 120) = vusub(vumul(x17, x21), vumul(x20, x18));
    at<float>(fr + 124) = x23;
    float x24 = fin(at<float>(fr + 100)) * fin(at<float>(fr + 116));
    int32_t n1{};
    if (0.0f < x24)
    {
        const float x25 = fin(at<float>(fr + 32));
        const float x26 = fin(at<float>(fr + 36));
        const float x27 = fin(at<float>(fr + 40));
        const float x28 = fin(at<float>(fr + 64));
        const float x29 = fin(at<float>(fr + 68));
        const float x30 = fin(at<float>(fr + 72));
        at<float>(fr + 128) = vusub(vumul(x26, x30), vumul(x29, x27));
        at<float>(fr + 132) = vusub(vumul(x27, x28), vumul(x30, x25));
        at<float>(fr + 136) = vusub(vumul(x25, x29), vumul(x28, x26));
        at<float>(fr + 140) = vusub(x23, x23);
        x24 = fin(at<float>(fr + 116)) * fin(at<float>(fr + 132));
        if (0.0f < x24)
        {
            n1 = 1;
            vu.hset(2, w1);
            r_f0 = x24;
            return n1;
        }
    }
    n1 = 0;
    vu.hset(2, w1);
    r_f0 = x24;
    return n1;
}

// GAMEUTIL_get_difference_radi_yaw_dir (0x1082360)
float GAMEUTIL_get_difference_radi_yaw_dir(gptr<S2840> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p1->f32_0000;
    const float x2 = at<float>(n1);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vumul(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x5 = vumul(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x5) | sx64(asint(at<float>(n1 + 12))) << 32);
    uint32_t nd{};
    float x6{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0)), sp, x6, nd, 0x0u);
    return x6;
}

// GAMEUTIL_get_difference_radi_pitch_dir (0x1082398)
int32_t GAMEUTIL_get_difference_radi_pitch_dir(gptr<S2841> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const float x1 = p1->f32_0000;
    const float x2 = at<float>(n1);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vumul(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x5 = vumul(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x5) | sx64(asint(at<float>(n1 + 12))) << 32);
    uint32_t nd{};
    float x6{};
    const int32_t n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0)), fr, x6, nd, 0x10823ccu);
    r_f0 = x6;
    return n2;
}

// GAMEUTIL_get_move_radi_yaw_dir (0x10823d8)
int32_t GAMEUTIL_get_move_radi_yaw_dir(gptr<S2618> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    float xd{};
    const int32_t n1 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, p1, p2, 0.0f, fr, xd);
    uint64_t w1 = vu.hget(2);
    int32_t n2{};
    float x1{};
    uint32_t nd{};
    if (n1 != 1)
    {
        if (n1 != -1)
        {
            n2 = 1;
            x1 = 0.0f;
        }
        else
        {
            const float x2 = p1->f32_0000;
            const float x3 = p2->f32_0000;
            const float x4 = vuadd(0.0f, 1.0f);
            const float x5 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
            const float x6 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(p2->f32_000c)) << 32;
            vu.hset(2, w1);
            float x7{};
            n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x2), fin(x3))), vumul(x4, x5)), vumul(x4, x6))) | 0)), fr, x7, nd, 0x1082484u);
            x1 = -x7;
        }
        vu.hset(2, w1);
        r_f0 = x1;
        return n2;
    }
    const float x8 = p1->f32_0000;
    const float x9 = p2->f32_0000;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
    const float x12 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
    w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(p2->f32_000c)) << 32;
    vu.hset(2, w1);
    n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x8), fin(x9))), vumul(x10, x11)), vumul(x10, x12))) | 0)), fr, x1, nd, 0x1082448u);
    vu.hset(2, w1);
    r_f0 = x1;
    return n2;
}

// GAMEUTIL_get_move_radi_pitch_dir (0x10824a0)
int32_t GAMEUTIL_get_move_radi_pitch_dir(gptr<S2612> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const int32_t n1 = GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(0, p1, p2, 0, 0.0f, 1.4835298f, -1.4835298f, fr);
    uint64_t w1 = vu.hget(2);
    int32_t n2{};
    float x1{};
    uint32_t nd{};
    if (n1 != 1)
    {
        if (n1 != -1)
        {
            n2 = 1;
            x1 = 0.0f;
        }
        else
        {
            const float x2 = p1->f32_0000;
            const float x3 = p2->f32_0000;
            const float x4 = vuadd(0.0f, 1.0f);
            const float x5 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
            const float x6 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(p2->f32_000c)) << 32;
            vu.hset(2, w1);
            float x7{};
            n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x2), fin(x3))), vumul(x4, x5)), vumul(x4, x6))) | 0)), fr, x7, nd, 0x108256cu);
            x1 = -x7;
        }
        vu.hset(2, w1);
        r_f0 = x1;
        return n2;
    }
    const float x8 = p1->f32_0000;
    const float x9 = p2->f32_0000;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
    const float x12 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
    w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(p2->f32_000c)) << 32;
    vu.hset(2, w1);
    n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x8), fin(x9))), vumul(x10, x11)), vumul(x10, x12))) | 0)), fr, x1, nd, 0x108252cu);
    vu.hset(2, w1);
    r_f0 = x1;
    return n2;
}

// GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir (0x1082588)
int32_t GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(gptr<S2611> p1, gptr<S2612> p2, gptr<S1105> p3, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const float x4 = p2->f32_0008;
    at<float>(fr + 16) = p2->f32_0004;
    at<float>(fr + 24) = x4;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 16);
    const float x5 = p3->f32_0008;
    const float x6 = p3->f32_0004;
    const uint64_t w2 = at<uint64_t>(fr + 24);
    at<int32_t>(fr + 36) = 0;
    at<float>(fr + 32) = x6;
    at<float>(fr + 40) = x5;
    at<int32_t>(fr + 44) = 0;
    at<uint64_t>(fr) = w1;
    at<uint64_t>(fr + 8) = w2;
    const uint64_t w3 = at<uint64_t>(fr + 40);
    const float x7 = at<float>(fr + 36);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w3;
    float xd{};
    const int32_t n2 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, fr, fr + 16, x7, fr, xd);
    uint64_t w4 = vu.hget(2);
    if (p1 != 0)
    {
        if (n2 != 0)
        {
            if (n2 == 1)
            {
                GAMEUTIL_act_pitch_rot(p1, p2, n1, x1, x2, x3, fr);
                w4 = vu.hget(2);
                vu.hset(2, w4);
                return n2;
            }
            GAMEUTIL_act_pitch_rot(p1, p2, n1, -x1, x2, x3, fr);
            w4 = vu.hget(2);
        }
        else
        {
            q128 q1 = p2->q_0000;
            p1->q_0000 = q1;
            w4 = q1.hi;
        }
    }
    vu.hset(2, w4);
    return n2;
}

// GAMEUTIL_is_reach_aim_yaw_dir (0x10826c0)
int32_t GAMEUTIL_is_reach_aim_yaw_dir(gptr<S2843> p1, gptr<S2844> p2, int32_t n1, gptr<S2845> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    const float x2 = fin(x1);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p3->f32_0000);
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p3->f32_0008);
    const float x9 = vusub(x2, x2);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = x9;
    const float x10 = fin(p2->f32_0000);
    const float x11 = fin(p2->f32_0004);
    const float x12 = fin(p2->f32_0008);
    const float x13 = fin(at<float>(n1));
    const float x14 = fin(at<float>(n1 + 4));
    const float x15 = fin(at<float>(n1 + 8));
    const float x16 = vusub(x9, x9);
    at<float>(fr + 16) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 20) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 24) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 28) = x16;
    float x17 = fin(at<float>(fr + 4)) * fin(at<float>(fr + 20));
    int32_t n2{};
    if (0.0f >= x17)
        n2 = 0;
    else
    {
        const float x18 = fin(p3->f32_0000);
        const float x19 = fin(p3->f32_0004);
        const float x20 = fin(p3->f32_0008);
        const float x21 = fin(at<float>(n1));
        const float x22 = fin(at<float>(n1 + 4));
        const float x23 = fin(at<float>(n1 + 8));
        at<float>(fr + 32) = vusub(vumul(x19, x23), vumul(x22, x20));
        at<float>(fr + 36) = vusub(vumul(x20, x21), vumul(x23, x18));
        at<float>(fr + 40) = vusub(vumul(x18, x22), vumul(x21, x19));
        at<float>(fr + 44) = vusub(x16, x16);
        x17 = fin(at<float>(fr + 20)) * fin(at<float>(fr + 36));
        n2 = 0.0f < x17 ? 1 : 0;
    }
    int32_t n3{};
    if (n2 != 1)
    {
        if (p1 == 0)
        {
            n3 = 0;
            vu.hset(2, w1);
            r_f0 = x17;
            return n3;
        }
        q128 q1 = at<q128>(n1);
        p1->q_0000 = q1;
        w1 = q1.hi;
        n3 = 0;
        vu.hset(2, w1);
        r_f0 = x17;
        return n3;
    }
    if (p1 == 0)
    {
        n3 = 1;
        vu.hset(2, w1);
        r_f0 = x17;
        return n3;
    }
    q128 q2 = p3->q_0000;
    p1->q_0000 = q2;
    w1 = q2.hi;
    n3 = 1;
    vu.hset(2, w1);
    r_f0 = x17;
    return n3;
}

// GAMEUTIL_is_reach_aim_pitch_dir (0x1082790)
int32_t GAMEUTIL_is_reach_aim_pitch_dir(gptr<S2846> p1, gptr<S2847> p2, gptr<S2848> p3, gptr<S2849> p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    const float x3 = p4->f32_0008;
    at<float>(fr + 16) = p4->f32_0004;
    at<float>(fr + 24) = x3;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w2 = at<uint64_t>(fr + 16);
    const float x4 = p2->f32_0008;
    const uint64_t w3 = at<uint64_t>(fr + 24);
    at<float>(fr + 32) = p2->f32_0004;
    at<float>(fr + 40) = x4;
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 44) = 0;
    at<uint64_t>(fr) = w2;
    at<uint64_t>(fr + 8) = w3;
    const uint64_t w4 = at<uint64_t>(fr + 32);
    const float x5 = p3->f32_0008;
    const uint64_t w5 = at<uint64_t>(fr + 40);
    at<float>(fr + 48) = p3->f32_0004;
    at<float>(fr + 56) = x5;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 60) = 0;
    at<uint64_t>(fr + 16) = w4;
    at<uint64_t>(fr + 24) = w5;
    const uint64_t w6 = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w6;
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = fin(at<float>(fr));
    const float x10 = fin(at<float>(fr + 4));
    const float x11 = fin(at<float>(fr + 8));
    const float x12 = vusub(x2, x2);
    at<float>(fr + 64) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 68) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 72) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 76) = x12;
    const float x13 = fin(at<float>(fr + 16));
    const float x14 = fin(at<float>(fr + 20));
    const float x15 = fin(at<float>(fr + 24));
    const float x16 = fin(at<float>(fr + 32));
    const float x17 = fin(at<float>(fr + 36));
    const float x18 = fin(at<float>(fr + 40));
    const float x19 = vusub(x12, x12);
    at<float>(fr + 80) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 84) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 88) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 92) = x19;
    float x20 = fin(at<float>(fr + 68)) * fin(at<float>(fr + 84));
    int32_t n1{};
    if (0.0f >= x20)
        n1 = 0;
    else
    {
        const float x21 = fin(at<float>(fr));
        const float x22 = fin(at<float>(fr + 4));
        const float x23 = fin(at<float>(fr + 8));
        const float x24 = fin(at<float>(fr + 32));
        const float x25 = fin(at<float>(fr + 36));
        const float x26 = fin(at<float>(fr + 40));
        at<float>(fr + 96) = vusub(vumul(x22, x26), vumul(x25, x23));
        at<float>(fr + 100) = vusub(vumul(x23, x24), vumul(x26, x21));
        at<float>(fr + 104) = vusub(vumul(x21, x25), vumul(x24, x22));
        at<float>(fr + 108) = vusub(x19, x19);
        x20 = fin(at<float>(fr + 84)) * fin(at<float>(fr + 100));
        n1 = 0.0f < x20 ? 1 : 0;
    }
    int32_t n2{};
    if (n1 != 1)
    {
        if (p1 == 0)
        {
            n2 = 0;
            vu.hset(2, w1);
            r_f0 = x20;
            return n2;
        }
        q128 q1 = p3->q_0000;
        p1->q_0000 = q1;
        w1 = q1.hi;
        n2 = 0;
        vu.hset(2, w1);
        r_f0 = x20;
        return n2;
    }
    if (p1 == 0)
    {
        n2 = 1;
        vu.hset(2, w1);
        r_f0 = x20;
        return n2;
    }
    q128 q2 = p4->q_0000;
    p1->q_0000 = q2;
    w1 = q2.hi;
    n2 = 1;
    vu.hset(2, w1);
    r_f0 = x20;
    return n2;
}

// GAMEUTIL_near_to_aim_yaw_dir (0x10828f0)
int32_t GAMEUTIL_near_to_aim_yaw_dir(gptr<S2617> p1, gptr<S2850> p2, gptr<S2851> p3, gptr<S1105> p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    q128 q1 = p3->q_0000;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    float xd{};
    const int32_t n1 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(p1, fr, p4, x1, fr, xd);
    const float x2 = fin(vu.get(31));
    uint64_t w1 = vu.hget(2);
    if (p2 != 0)
        p2->i32_0000 = n1;
    const uint32_t p5 = fr;
    const float x3 = fin(at<float>(p5));
    const float x4 = fin(at<float>(p5 + 4));
    const float x5 = fin(at<float>(p5 + 8));
    const float x6 = fin(p4->f32_0000);
    const float x7 = fin(p4->f32_0004);
    const float x8 = fin(p4->f32_0008);
    const float x9 = vusub(x2, x2);
    at<float>(fr + 16) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 20) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 24) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 28) = x9;
    const uint32_t p6 = fr;
    const float x10 = fin(at<float>(p6));
    const float x11 = fin(at<float>(p6 + 4));
    const float x12 = fin(at<float>(p6 + 8));
    const float x13 = fin(p1->f32_0000);
    const float x14 = fin(p1->f32_0004);
    const float x15 = fin(p1->f32_0008);
    const float x16 = vusub(x9, x9);
    at<float>(fr + 32) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 36) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 40) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 44) = x16;
    float x17 = fin(at<float>(fr + 20)) * fin(at<float>(fr + 36));
    int32_t n2{};
    if (0.0f >= x17)
        n2 = 0;
    else
    {
        const float x18 = fin(p4->f32_0000);
        const float x19 = fin(p4->f32_0004);
        const float x20 = fin(p4->f32_0008);
        const float x21 = fin(p1->f32_0000);
        const float x22 = fin(p1->f32_0004);
        const float x23 = fin(p1->f32_0008);
        at<float>(fr + 48) = vusub(vumul(x19, x23), vumul(x22, x20));
        at<float>(fr + 52) = vusub(vumul(x20, x21), vumul(x23, x18));
        at<float>(fr + 56) = vusub(vumul(x18, x22), vumul(x21, x19));
        at<float>(fr + 60) = vusub(x16, x16);
        x17 = fin(at<float>(fr + 36)) * fin(at<float>(fr + 52));
        n2 = 0.0f < x17 ? 1 : 0;
    }
    int32_t n3{};
    if (n2 != 1)
        n3 = 0;
    else
    {
        if (p1 == 0)
        {
            n3 = 1;
            vu.hset(2, w1);
            r_f0 = x17;
            return n3;
        }
        q128 q2 = p4->q_0000;
        p1->q_0000 = q2;
        w1 = q2.hi;
        n3 = 1;
    }
    vu.hset(2, w1);
    r_f0 = x17;
    return n3;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::AddStrHashKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbd70u); nb::AddStrHashKey(e.i(4), e.i(5)); }
void AddStrHashKey_0x1cbd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddStrHashKey(m, c, r); }
void ReleaseStrHashKeyAll_0x1cbec8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbec8u); float r1; e.si(2, nb::ReleaseStrHashKeyAll(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::DeleteStrHashKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cbef8u); nb::DeleteStrHashKey(e.i(4), e.i(5), e.i(29)); }
void DeleteStrHashKey_0x1cbef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteStrHashKey(m, c, r); }
void kernel_sub_001DCDC0_0x1dcdc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dcdc0u); e.si(2, nb::kernel_sub_001DCDC0(e.i(4), e.i(29))); }
void div_0x1dd4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dd4b0u); e.sl(2, nb::div_(e.i(4), e.i(5), e.i(29))); }
void lift_d1::fabsf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dd8a0u); e.sf(0, nb::fabsf_(e.f(12))); }
void fabsf_0x1dd8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fabsf(m, c, r); }
void lift_d1::asinf_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dd9e0u); float r1; e.si(2, nb::asinf_(e.f(12), e.i(29), r1)); e.sf(0, r1); }
void asinf_0x1dd9e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::asinf_lift(m, c, r); }
void lift_d1::powf_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dda28u); float r1; e.si(2, nb::powf_(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void powf_0x1dda28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::powf_lift(m, c, r); }
void ps2___ieee754_sqrt_0x1dda58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1dda58u); e.sl(2, nb::__ieee754_sqrt(e.l(4), e.l(21))); }
void lift_d1::copysignf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1e01b0u); float r1; e.si(2, nb::copysignf_(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void copysignf_0x1e01b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::copysignf(m, c, r); }
void manager_sub_0107B2C8_0x107b2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b2c8u); nb::manager_sub_0107B2C8(e.i(29)); }
void a9ad::DEBUG_update_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b4a8u); e.si(2, nb::DEBUG_update_direction(e.i(4), e.i(5), e.i(6), e.i(29))); }
void DEBUG_update_direction_0x107b4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::DEBUG_update_direction(m, c, r); }
void a7ad::DEBUG_get_cur_using_anb_file_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b8d0u); e.si(2, nb::DEBUG_get_cur_using_anb_file_name(e.i(4), e.i(5))); }
void DEBUG_get_cur_using_anb_file_name_0x107b8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DEBUG_get_cur_using_anb_file_name(m, c, r); }
void DEBUG_disp_object_info_0x107b9e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b9e8u); nb::DEBUG_disp_object_info(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void DEBUG_disp_ray_0x107bd38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107bd38u); e.si(2, nb::DEBUG_disp_ray(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void DEBUG_disp_collision_attribute_info_0x107c260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c260u); e.sf(0, nb::DEBUG_disp_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void DEBUG_disp_center_collision_attribute_info_0x107c558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c558u); e.si(2, nb::DEBUG_disp_center_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::doit_debug_utility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c6c0u); nb::doit_debug_utility(e.f(12)); }
void doit_debug_utility_0x107c6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::doit_debug_utility(m, c, r); }
void disp_debug_utility_0x107c718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c718u); nb::disp_debug_utility(e.i(29)); }
void a6ad::DEBUG_set_update_position_method_pointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c750u); e.si(2, nb::DEBUG_set_update_position_method_pointer(e.i(4))); }
void DEBUG_set_update_position_method_pointer_0x107c750(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_set_update_position_method_pointer(m, c, r); }
void a6ad::DEBUG_is_locking_debug_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c760u); e.si(2, nb::DEBUG_is_locking_debug_camera()); }
void DEBUG_is_locking_debug_camera_0x107c760(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_is_locking_debug_camera(m, c, r); }
void DEBUG_update_position_0x107c770(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c770u); e.sf(0, nb::DEBUG_update_position(e.i(4), e.i(5), e.f(0), e.i(29))); }
void a6ad::DEBUG_get_2d_font_disp_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c7c8u); nb::DEBUG_get_2d_font_disp_position(e.i(4), e.i(5), e.f(12), e.f(13)); }
void DEBUG_get_2d_font_disp_position_0x107c7c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_2d_font_disp_position(m, c, r); }
void a6ad::DEBUG_get_2d_font_default_height_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c888u); e.sf(0, nb::DEBUG_get_2d_font_default_height_offset()); }
void DEBUG_get_2d_font_default_height_offset_0x107c888(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_2d_font_default_height_offset(m, c, r); }
void a6ad::DEBUG_get_cntrl_mode_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c8c0u); e.si(2, nb::DEBUG_get_cntrl_mode_name(e.i(4), e.i(5))); }
void DEBUG_get_cntrl_mode_name_0x107c8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_cntrl_mode_name(m, c, r); }
void a6ad::DEBUG_get_latest_motion_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c8f8u); e.si(2, nb::DEBUG_get_latest_motion_name(e.i(4), e.i(5))); }
void DEBUG_get_latest_motion_name_0x107c8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_latest_motion_name(m, c, r); }
void a6ad::DEBUG_get_base_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c938u); e.si(2, nb::DEBUG_get_base_name(e.i(4))); }
void DEBUG_get_base_name_0x107c938(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_base_name(m, c, r); }
void DEBUG_get_base_name_extention_cut_0x107c9a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c9a0u); e.si(2, nb::DEBUG_get_base_name_extention_cut(e.i(4))); }
void a7ad::DEBUG_get_parent_layout_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ca20u); e.si(2, nb::DEBUG_get_parent_layout_name(e.i(4), e.i(5), e.i(29))); }
void DEBUG_get_parent_layout_name_0x107ca20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DEBUG_get_parent_layout_name(m, c, r); }
void DEBUG_disp_region_object_0x107ca68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ca68u); e.sf(0, nb::DEBUG_disp_region_object(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void DEBUG_disp_collision_attribute_info_extend_0x107cd98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107cd98u); nb::DEBUG_disp_collision_attribute_info_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void DEBUG_disp_collision_name_0x107ce88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ce88u); e.sf(0, nb::DEBUG_disp_collision_name(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::GAMEUTIL_increase_yaw_limit_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107cf60u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_yaw_limit_extend_0x107cf60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_yaw_limit_extend(m, c, r); }
void a7ad::GAMEUTIL_get_limit_clip_yaw_rel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d1b8u); float r1; e.si(2, nb::GAMEUTIL_get_limit_clip_yaw_rel(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_get_limit_clip_yaw_rel_0x107d1b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_get_limit_clip_yaw_rel(m, c, r); }
void a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d4c8u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_extend_rel_0x107d4c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d5c8u); e.si(2, nb::GAMEUTIL_is_inside_of_region_pitch(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_inside_of_region_pitch_0x107d5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_pitch(m, c, r); }
void a9ad::GAMEUTIL_act_yaw_rot_region_check(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107dec0u); float r1; e.si(2, nb::GAMEUTIL_act_yaw_rot_region_check(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_yaw_rot_region_check_0x107dec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_yaw_rot_region_check(m, c, r); }
void a9ad::GAMEUTIL_act_pitch_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e0d8u); e.si(2, nb::GAMEUTIL_act_pitch_rot(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GAMEUTIL_act_pitch_rot_0x107e0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_pitch_rot(m, c, r); }
void a9ad::GAMEUTIL_act_pitch_rot_limit_clip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e5e8u); float r1; e.si(2, nb::GAMEUTIL_act_pitch_rot_limit_clip(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_pitch_rot_limit_clip_0x107e5e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_pitch_rot_limit_clip(m, c, r); }
void a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e7f0u); float r1; e.si(2, nb::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir_0x107e7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(m, c, r); }
void a9ad::GAMEUTIL_near_to_aim_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e9a8u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_near_to_aim_pitch_dir_0x107e9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_near_to_aim_pitch_dir(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_zero3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ec70u); float r1; e.si(2, nb::GAMEUTIL_is_nearly_equal_zero3D(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void GAMEUTIL_is_nearly_equal_zero3D_0x107ec70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_zero3D(m, c, r); }
void lift_d1::GAMEUTIL_is_diff_nearly_equal_zero3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ed80u); e.si(2, nb::GAMEUTIL_is_diff_nearly_equal_zero3D(e.i(4), e.i(5), e.f(12), e.i(29))); }
void GAMEUTIL_is_diff_nearly_equal_zero3D_0x107ed80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_diff_nearly_equal_zero3D(m, c, r); }
void lift_d1::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107eec8u); e.si(2, nb::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12))); }
void GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_0x107eec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(m, c, r); }
void lift_d1::GAMEUTIL_get_xyz_axis_from_quaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107efb8u); nb::GAMEUTIL_get_xyz_axis_from_quaternion(e.i(4), e.i(5), e.i(6), e.i(7)); }
void GAMEUTIL_get_xyz_axis_from_quaternion_0x107efb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_xyz_axis_from_quaternion(m, c, r); }
void lift_d1::GAMEUTIL_get_segment_num_and_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f078u); e.si(2, nb::GAMEUTIL_get_segment_num_and_data(e.i(4), e.i(5))); }
void GAMEUTIL_get_segment_num_and_data_0x107f078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_segment_num_and_data(m, c, r); }
void lift_d1::GAMEUTIL_check_parent_flag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f118u); e.si(2, nb::GAMEUTIL_check_parent_flag(e.i(4), e.i(29))); }
void GAMEUTIL_check_parent_flag_0x107f118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_check_parent_flag(m, c, r); }
void lift_d1::GAMEUTIL_get_parent_collision_attribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f150u); e.si(2, nb::GAMEUTIL_get_parent_collision_attribute(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_parent_collision_attribute_0x107f150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_parent_collision_attribute(m, c, r); }
void lift_d1::GAMEUTIL_get_parent_object(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f168u); e.si(2, nb::GAMEUTIL_get_parent_object(e.i(4), e.i(29))); }
void GAMEUTIL_get_parent_object_0x107f168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_parent_object(m, c, r); }
void GAMEUTIL_get_parent_plane_0x107f1a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f1a0u); e.si(2, nb::GAMEUTIL_get_parent_plane(e.i(4), e.i(5), e.i(29))); }
void lift_d1::GAMEUTIL_get_local_quaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f228u); nb::GAMEUTIL_get_local_quaternion(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_local_quaternion_0x107f228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_quaternion(m, c, r); }
void lift_d1::GAMEUTIL_get_local_directionX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f280u); nb::GAMEUTIL_get_local_directionX(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_local_directionX_0x107f280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_directionX(m, c, r); }
void lift_d1::GAMEUTIL_get_local_directionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f320u); nb::GAMEUTIL_get_local_directionY(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_local_directionY_0x107f320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_directionY(m, c, r); }
void lift_d1::GAMEUTIL_get_local_directionZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f3b0u); e.sl(2, nb::GAMEUTIL_get_local_directionZ(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_local_directionZ_0x107f3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_directionZ(m, c, r); }
void lift_d1::GAMEUTIL_get_offset_position_by_option_space(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f448u); e.si(2, nb::GAMEUTIL_get_offset_position_by_option_space(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void GAMEUTIL_get_offset_position_by_option_space_0x107f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_offset_position_by_option_space(m, c, r); }
void lift_d1::GAMEUTIL_add_local_offset_root_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f5a8u); nb::GAMEUTIL_add_local_offset_root_position(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GAMEUTIL_add_local_offset_root_position_0x107f5a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_add_local_offset_root_position(m, c, r); }
void lift_d1::GAMEUTIL_get_node_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f720u); e.si(2, nb::GAMEUTIL_get_node_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GAMEUTIL_get_node_posi_by_id_0x107f720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f788u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_0x107f788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f7a8u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_extend_0x107f7a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f8b8u); e.sf(0, nb::GAMEUTIL_is_inside_of_region_ratio(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void GAMEUTIL_is_inside_of_region_ratio_0x107f8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_ratio(m, c, r); }
void lift_d1::GAMEUTIL_get_new_velocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fa60u); e.sf(0, nb::GAMEUTIL_get_new_velocity(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void GAMEUTIL_get_new_velocity_0x107fa60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_new_velocity(m, c, r); }
void a6ad::GAMEUTIL_get_new_velocity_by_brake(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fae0u); e.sf(0, nb::GAMEUTIL_get_new_velocity_by_brake(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_new_velocity_by_brake_0x107fae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_new_velocity_by_brake(m, c, r); }
void lift_d1::GAMEUTIL_get_new_velocity_by_brake_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fb30u); e.sf(0, nb::GAMEUTIL_get_new_velocity_by_brake_abs(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_new_velocity_by_brake_abs_0x107fb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_new_velocity_by_brake_abs(m, c, r); }
void lift_d1::GAMEUTIL_get_velocity_by_diff_move(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fb60u); e.sf(0, nb::GAMEUTIL_get_velocity_by_diff_move(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_velocity_by_diff_move_0x107fb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_velocity_by_diff_move(m, c, r); }
void a6ad::GAMEUTIL_get_velocity_by_diff_move3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fba0u); e.sf(0, nb::GAMEUTIL_get_velocity_by_diff_move3D(e.i(4), e.i(5), e.f(12), e.f(13))); }
void GAMEUTIL_get_velocity_by_diff_move3D_0x107fba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_velocity_by_diff_move3D(m, c, r); }
void lift_d1::GAMEUTIL_get_vector_velocity_by_diff_move3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fbf0u); nb::GAMEUTIL_get_vector_velocity_by_diff_move3D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void GAMEUTIL_get_vector_velocity_by_diff_move3D_0x107fbf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_vector_velocity_by_diff_move3D(m, c, r); }
void a6ad::GAMEUTIL_get_move_limit_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fc50u); e.sf(0, nb::GAMEUTIL_get_move_limit_position(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_move_limit_position_0x107fc50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_move_limit_position(m, c, r); }
void a6ad::GAMEUTIL_get_move_limit_position3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fcf0u); float r1; e.si(2, nb::GAMEUTIL_get_move_limit_position3D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_limit_position3D_0x107fcf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_move_limit_position3D(m, c, r); }
void a6ad::GAMEUTIL_get_vel_limit_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fdf0u); e.sf(0, nb::GAMEUTIL_get_vel_limit_position(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_vel_limit_position_0x107fdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_vel_limit_position(m, c, r); }
void a6ad::GAMEUTIL_is_inverse_move_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fe68u); float r1; e.si(2, nb::GAMEUTIL_is_inverse_move_direction(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_inverse_move_direction_0x107fe68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_inverse_move_direction(m, c, r); }
void lift_d1::GAMEUTIL_mul_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fed0u); e.sf(0, nb::GAMEUTIL_mul_ratio(e.i(4), e.f(12), e.f(13))); }
void GAMEUTIL_mul_ratio_0x107fed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_mul_ratio(m, c, r); }
void lift_d1::GAMEUTIL_check_and_get_normalize_vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ff08u); float r1; e.si(2, nb::GAMEUTIL_check_and_get_normalize_vector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GAMEUTIL_check_and_get_normalize_vector_0x107ff08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_check_and_get_normalize_vector(m, c, r); }
void lift_d1::GAMEUTIL_get_motion_kind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ffb8u); e.si(2, nb::GAMEUTIL_get_motion_kind(e.i(4))); }
void GAMEUTIL_get_motion_kind_0x107ffb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_motion_kind(m, c, r); }
void lift_d1::GAMEUTIL_get_divide_vector_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ffe0u); nb::GAMEUTIL_get_divide_vector_value(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10)); }
void GAMEUTIL_get_divide_vector_value_0x107ffe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_divide_vector_value(m, c, r); }
void lift_d1::GAMEUTIL_get_except_axis_vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080078u); float r1; e.si(2, nb::GAMEUTIL_get_except_axis_vector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GAMEUTIL_get_except_axis_vector_0x1080078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_except_axis_vector(m, c, r); }
void GAMEUTIL_act_axis_rot_root_quaternion_0x10800d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10800d0u); e.si(2, nb::GAMEUTIL_act_axis_rot_root_quaternion(e.i(4), e.i(5), e.f(12), e.i(29))); }
void lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10801a8u); nb::GAMEUTIL_act_axis_rot_root_quaternion_abs(e.i(4), e.i(5), e.f(12), e.i(29)); }
void GAMEUTIL_act_axis_rot_root_quaternion_abs_0x10801a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(m, c, r); }
void lift_d1::GAMEUTIL_is_between_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080290u); e.si(2, nb::GAMEUTIL_is_between_value(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_between_value_0x1080290(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_value(m, c, r); }
void a6ad::GAMEUTIL_is_max_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10802c0u); float r1; e.si(2, nb::GAMEUTIL_is_max_input(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GAMEUTIL_is_max_input_0x10802c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_max_input(m, c, r); }
void lift_d1::GAMEUTIL_convert_from_lw_to_game_coord(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10802f0u); nb::GAMEUTIL_convert_from_lw_to_game_coord(e.i(4)); }
void GAMEUTIL_convert_from_lw_to_game_coord_0x10802f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_convert_from_lw_to_game_coord(m, c, r); }
void GAMEUTIL_increase_yaw_limit_0x10803a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10803a0u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_increase_yaw_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10803c0u); e.sf(0, nb::GAMEUTIL_increase_yaw_region(e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void GAMEUTIL_increase_yaw_region_0x10803c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_yaw_region(m, c, r); }
void GAMEUTIL_increase_yaw_limit_clip_0x1080508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080508u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_yaw_limit_clip_extend_0x1080528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080528u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GAMEUTIL_get_limit_clip_yaw_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080610u); float r1; e.si(2, nb::GAMEUTIL_get_limit_clip_yaw_abs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_get_limit_clip_yaw_abs_0x1080610(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_limit_clip_yaw_abs(m, c, r); }
void lift_d1::GAMEUTIL_increase_pitch_limit_clip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10807e0u); float r1; e.si(2, nb::GAMEUTIL_increase_pitch_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_pitch_limit_clip_0x10807e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_pitch_limit_clip(m, c, r); }
void a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10809b0u); e.sf(0, nb::GAMEUTIL_get_difference_yaw_and_yaw_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_difference_yaw_and_yaw_extend_0x10809b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b28u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_0x1080b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b90u); e.sf(0, nb::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(e.f(12), e.f(13))); }
void GAMEUTIL_get_move_radi_from_pitch1_to_pitch2_0x1080b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(m, c, r); }
void lift_d1::GAMEUTIL_is_between_yaw_and_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b98u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_0x1080b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_yaw_and_yaw(m, c, r); }
void a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080c28u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_extend_abs_0x1080c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(m, c, r); }
void lift_d1::GAMEUTIL_is_between_pitch_and_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080d58u); e.si(2, nb::GAMEUTIL_is_between_pitch_and_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_between_pitch_and_pitch_0x1080d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_pitch_and_pitch(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080d98u); e.si(2, nb::GAMEUTIL_is_inside_of_region_yaw(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_inside_of_region_yaw_0x1080d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_yaw(m, c, r); }
void lift_d1::GAMEUTIL_is_reach_aim_yaw_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080f50u); e.si(2, nb::GAMEUTIL_is_reach_aim_yaw_angle(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_reach_aim_yaw_angle_0x1080f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_reach_aim_yaw_angle(m, c, r); }
void lift_d1::GAMEUTIL_is_reach_aim_pitch_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081090u); e.si(2, nb::GAMEUTIL_is_reach_aim_pitch_angle(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_reach_aim_pitch_angle_0x1081090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_reach_aim_pitch_angle(m, c, r); }
void GAMEUTIL_near_to_aim_yaw_angle_0x1081158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081158u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_yaw_angle(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_get_yaw_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10813e0u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_matrix(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_matrix_0x10813e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_matrix(m, c, r); }
void lift_d1::GAMEUTIL_get_pitch_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10813f8u); float r1; e.si(2, nb::GAMEUTIL_get_pitch_matrix(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_pitch_matrix_0x10813f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_pitch_matrix(m, c, r); }
void lift_d1::GAMEUTIL_get_direction_by_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10814f8u); nb::GAMEUTIL_get_direction_by_yaw(e.i(4), e.f(12), e.i(29)); }
void GAMEUTIL_get_direction_by_yaw_0x10814f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_direction_by_yaw(m, c, r); }
void lift_d1::GAMEUTIL_get_direction_by_yaw_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081538u); e.sf(0, nb::GAMEUTIL_get_direction_by_yaw_pitch(e.i(4), e.f(12), e.f(13), e.i(29))); }
void GAMEUTIL_get_direction_by_yaw_pitch_0x1081538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_direction_by_yaw_pitch(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_by_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081678u); e.sf(0, nb::GAMEUTIL_get_yaw_by_direction(e.i(4), e.i(29))); }
void GAMEUTIL_get_yaw_by_direction_0x1081678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_by_direction(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_pitch_by_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10816c0u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_pitch_by_direction(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_pitch_by_direction_0x10816c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_pitch_by_direction(m, c, r); }
void lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10817c8u); float r1; e.si(2, nb::GAMEUTIL_is_yaw_pitch_get_direction(e.i(4), r1)); e.sf(0, r1); }
void GAMEUTIL_is_yaw_pitch_get_direction_0x10817c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_radi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081920u); e.sf(0, nb::GAMEUTIL_get_pitch_radi(e.i(4), e.i(29))); }
void GAMEUTIL_get_pitch_radi_0x1081920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_radi(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10819a0u); float r1; e.si(2, nb::GAMEUTIL_get_pitch_dir(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_pitch_dir_0x10819a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_dir(m, c, r); }
void lift_d1::GAMEUTIL_divide_yaw_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081a78u); nb::GAMEUTIL_divide_yaw_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GAMEUTIL_divide_yaw_pitch_dir_0x1081a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_divide_yaw_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_get_yaw_pitch_merge_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081b98u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_pitch_merge_dir(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_pitch_merge_dir_0x1081b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_yaw_pitch_merge_dir(m, c, r); }
void a9ad::GAMEUTIL_act_yaw_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081d20u); float r1; e.si(2, nb::GAMEUTIL_act_yaw_rot(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_yaw_rot_0x1081d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_yaw_rot(m, c, r); }
void a6ad::GAMEUTIL_is_yaw_dir_sandwich(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081dc8u); float r1; e.si(2, nb::GAMEUTIL_is_yaw_dir_sandwich(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_yaw_dir_sandwich_0x1081dc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_yaw_dir_sandwich(m, c, r); }
void a6ad::GAMEUTIL_is_pitch_dir_sandwich(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081e58u); float r1; e.si(2, nb::GAMEUTIL_is_pitch_dir_sandwich(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_pitch_dir_sandwich_0x1081e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_pitch_dir_sandwich(m, c, r); }
void a9ad::GAMEUTIL_is_yaw_dir_inside_of_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081f70u); e.si(2, nb::GAMEUTIL_is_yaw_dir_inside_of_region(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void GAMEUTIL_is_yaw_dir_inside_of_region_0x1081f70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_is_yaw_dir_inside_of_region(m, c, r); }
void a9ad::GAMEUTIL_is_pitch_dir_inside_of_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082180u); float r1; e.si(2, nb::GAMEUTIL_is_pitch_dir_inside_of_region(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_pitch_dir_inside_of_region_0x1082180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_is_pitch_dir_inside_of_region(m, c, r); }
void a9ad::GAMEUTIL_get_difference_radi_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082360u); e.sf(0, nb::GAMEUTIL_get_difference_radi_yaw_dir(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_difference_radi_yaw_dir_0x1082360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_difference_radi_yaw_dir(m, c, r); }
void a9ad::GAMEUTIL_get_difference_radi_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082398u); float r1; e.si(2, nb::GAMEUTIL_get_difference_radi_pitch_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_difference_radi_pitch_dir_0x1082398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_difference_radi_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_get_move_radi_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10823d8u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_yaw_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_yaw_dir_0x10823d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_move_radi_yaw_dir(m, c, r); }
void a9ad::GAMEUTIL_get_move_radi_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10824a0u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_pitch_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_pitch_dir_0x10824a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_move_radi_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082588u); e.si(2, nb::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir_0x1082588(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(m, c, r); }
void a6ad::GAMEUTIL_is_reach_aim_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10826c0u); float r1; e.si(2, nb::GAMEUTIL_is_reach_aim_yaw_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_reach_aim_yaw_dir_0x10826c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_reach_aim_yaw_dir(m, c, r); }
void a6ad::GAMEUTIL_is_reach_aim_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082790u); float r1; e.si(2, nb::GAMEUTIL_is_reach_aim_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_reach_aim_pitch_dir_0x1082790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_reach_aim_pitch_dir(m, c, r); }
void GAMEUTIL_near_to_aim_yaw_dir_0x10828f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10828f0u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_yaw_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
#endif
