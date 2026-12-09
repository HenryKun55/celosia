// nb_native_04.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// _init_signal_r (0x128688)
int32_t _init_signal_r(gptr<S0931> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i32_01d4 != 0)
        return 0;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::_malloc_r(p1, 128, fr, xd, nd, 0x1286acu);
    p1->i32_01d4 = n2;
    if (n2 == 0)
        return -1;
    int32_t n3 = 31;
    int32_t n4 = n2 + 124;
    for (;;)
    {
        at<int32_t>(n4) = 0;
        if (n3 - 1 < 0)
            break;
        n3 -= 1;
        n4 -= 4;
    }
    return 0;
}

// _signal_r (0x1286f8)
int32_t _signal_r(gptr<S0931> p1, uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 < 32u)
    {
        const int32_t n3 = p1->i32_01d4;
        uint32_t n4{}, n5{};
        if (n3 != 0)
        {
            n4 = n1 << 2;
            n5 = n3;
        }
        else
        {
            const int32_t n6 = _init_signal_r(p1, fr);
            if (n6 != 0)
                return -1;
            n4 = n1 << 2;
            n5 = p1->i32_01d4;
        }
        const uint32_t p2 = n4 + n5;
        const int32_t n7 = at<int32_t>(p2);
        at<int32_t>(p2) = n2;
        return n7;
    }
    p1->i32_0000 = 22;
    return -1;
}

// _raise_r (0x128778)
int32_t _raise_r(gptr<S0931> p1, uint32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 < 32u)
    {
        const int32_t n2 = p1->i32_01d4;
        uint32_t n3{}, n4{};
        if (n2 != 0)
        {
            n3 = n1 << 2;
            n4 = n2;
        }
        else
        {
            tick(8);
            const int32_t n5 = _init_signal_r(p1, fr);
            if (n5 != 0)
                return -1;
            n3 = n1 << 2;
            n4 = p1->i32_01d4;
        }
        const uint32_t p2 = n3 + n4;
        const int32_t n7 = at<int32_t>(p2);
        float xd{};
        if (n7 != 0)
        {
            if (n7 == 1)
                return 0;
            if (n7 != -1)
            {
                at<int32_t>(p2) = 0;
                slot::dyn(n7, n1, n7, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x128838u);
                return 0;
            }
            p1->i32_0000 = 22;
            return 1;
        }
        tick(8);
        const int32_t n8 = _getpid_r(fr, xd);
        return _kill_r(p1, n8, n1, fr + 32);
    }
    p1->i32_0000 = 22;
    return -1;
}

// __sigtramp_r (0x128850)
int32_t __sigtramp_r(gptr<S0931> p1, uint32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 >= 32u)
        return -1;
    const int32_t n3 = p1->i32_01d4;
    uint32_t n4{}, n5{};
    if (n3 != 0)
    {
        n4 = n1 << 2;
        n5 = n3;
    }
    else
    {
        tick(8);
        const int32_t n6 = _init_signal_r(p1, fr);
        if (n6 != 0)
            return -1;
        const int32_t n7 = p1->i32_01d4;
        n4 = n1 << 2;
        n5 = n7;
    }
    const uint32_t p2 = n4 + n5;
    const int32_t n8 = at<int32_t>(p2);
    if (n8 == 0)
        return 1;
    if (n8 == -1)
        return 2;
    if (n8 == 1)
        return 3;
    at<int32_t>(p2) = 0;
    float xd{};
    slot::dyn(n8, n1, n8, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1288d0u);
    return 0;
}

// raise (0x1288e8)
int32_t raise(int32_t n1, uint32_t sp)
{
    const int32_t n2 = g::i32_00135c60;
    return _raise_r(n2, n1, sp);
}

// signal (0x128908)
int32_t signal(int32_t n1, int32_t n2, uint32_t sp)
{
    const int32_t n3 = g::i32_00135c60;
    return _signal_r(n3, n1, n2, sp);
}

// _init_signal (0x128930)
int32_t _init_signal(uint32_t sp)
{
    const int32_t n1 = g::i32_00135c60;
    return _init_signal_r(n1, sp);
}

// __sigtramp (0x128950)
int32_t __sigtramp(int32_t n1, uint32_t sp)
{
    const int32_t n2 = g::i32_00135c60;
    return __sigtramp_r(n2, n1, sp);
}

// _kill_r (0x128970)
int32_t _kill_r(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_0013a18c = 0;
    const int32_t n4 = kill(n2, n3, fr);
    if (n4 != -1)
        return n4;
    const int32_t n5 = g::i32_0013a18c;
    if (n5 != 0)
        at<int32_t>(n1) = n5;
    return n4;
}

// _getpid_r (0x1289d0)
int32_t _getpid_r(uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::getpid(sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// _sprintf_r (0x1289e8)
int32_t _sprintf_r(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    at<int32_t>(fr + 84) = n1;
    at<int32_t>(fr + 16) = n2;
    at<int32_t>(fr) = n2;
    at<uint64_t>(fr + 152) = w1;
    at<uint64_t>(fr + 160) = w2;
    at<uint64_t>(fr + 168) = w3;
    at<uint64_t>(fr + 176) = w4;
    at<uint64_t>(fr + 184) = w5;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = x3;
    at<float>(fr + 132) = x4;
    at<float>(fr + 136) = x5;
    at<float>(fr + 140) = x6;
    at<float>(fr + 144) = x7;
    at<float>(fr + 148) = x8;
    at<int16_t>(fr + 12) = 520;
    at<int32_t>(fr + 20) = 2147483647;
    at<int32_t>(fr + 8) = 2147483647;
    uint32_t nd{};
    float x9{};
    const int32_t n4 = slot::vfprintf(fr, n3, fr + 152, fr, x9, nd, 0x128a5cu);
    at<int8_t>(at<int32_t>(fr)) = 0;
    r_f0 = x9;
    return n4;
}

// sscanf (0x128b08)
void sscanf_(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    at<uint64_t>(fr + 144) = w1;
    at<uint64_t>(fr + 152) = w2;
    at<int16_t>(fr + 12) = 4;
    at<uint64_t>(fr + 160) = w3;
    at<uint64_t>(fr + 168) = w4;
    at<uint64_t>(fr + 176) = w5;
    at<uint64_t>(fr + 184) = w6;
    at<float>(fr + 112) = x1;
    at<float>(fr + 116) = x2;
    at<float>(fr + 120) = x3;
    at<float>(fr + 124) = x4;
    at<float>(fr + 128) = x5;
    at<float>(fr + 132) = x6;
    at<float>(fr + 136) = x7;
    at<float>(fr + 140) = x8;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr) = n1;
    tick(8);
    const int32_t n3 = lib::strlen(n1);
    const int32_t n4 = g::i32_00135c60;
    at<int32_t>(fr + 20) = n3;
    at<int32_t>(fr + 32) = g::a_00128b00;
    at<int32_t>(fr + 84) = n4;
    at<int32_t>(fr + 4) = n3;
    at<int32_t>(fr + 48) = 0;
    at<int32_t>(fr + 68) = 0;
    uint32_t nd{};
    float xd{};
    slot::__svfscanf(fr, n2, fr + 144, n4, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x128ba0u);
}

// _strtol_r (0x1295c8)
uint64_t _strtol_r(int32_t n1, gptr<S0952> p1, gptr<S0824> p2, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t p3{}, p4{}, p5{}, p6{}, n8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{};
    at<int32_t>(fr) = n1;
    p3 = p1;
    for (;;)
    {
        p4 = at<int8_t>(p3);
        if ((at<uint8_t>(p4 + 1282849) & 8) == 0)
            break;
        p3 += 1;
    }
    if (p4 != 45)
    {
        if (p4 != 43)
        {
            n2 = p4;
            p5 = p3 + 1;
            n3 = 0;
        }
        else
        {
            n2 = at<int8_t>(p3 + 1);
            p5 = p3 + 2;
            n3 = 0;
        }
    }
    else
    {
        n2 = at<int8_t>(p3 + 1);
        p5 = p3 + 2;
        n3 = 1;
    }
    if ((w1 != 0ull && w1 != 0x10ull) || n2 != 48)
        n4 = p5;
    else
    {
        n5 = at<int8_t>(p5);
        if (n5 == 120 || n5 == 88)
        {
            w1 = 0x10ull;
            n2 = at<int8_t>(p5 + 1);
            n4 = p5 + 2;
        }
        else
            n4 = p5;
    }
    if (w1 == 0ull)
        w1 = sx64(n2 != 48 ? 10 : 8);
    w3 = n3 == 0 ? 0x7fffffffffffffffull : 0x8000000000000000ull;
    n6 = __umoddi3(w3, w1, w2, fr);
    w4 = __udivdi3(w3, w1, sx64(0));
    p6 = n2;
    n7 = 0;
    w5 = 0ull;
    for (;;)
    {
        n8 = at<uint8_t>(p6 + 1282849);
        if ((n8 & 4) == 0)
        {
            if ((n8 & 3) == 0)
                break;
            n9 = (n8 & 1) == 0 ? p6 - 87 : p6 - 55;
        }
        else
            n9 = p6 - 48;
        if ((int64_t)sx64(n9) >= (int64_t)w1)
            break;
        if (n7 >= 0)
        {
            if (w4 < w5)
            {
                n7 = -1;
                goto L_129740;
            }
            if (w5 != w4 || n6 >= n9)
            {
                w6 = __muldi3(w5, w1, sx64(n10));
                n7 = 1;
                w5 = sx64(n9) + w6;
                goto L_129740;
            }
        }
        n7 = -1;
L_129740:;
        p6 = at<int8_t>(n4);
        n4 += 1;
    }
    if (n7 >= 0)
        w7 = n3 != 0 ? 0ull - w5 : w5;
    else
    {
        at<int32_t>(at<int32_t>(fr)) = 34;
        w7 = n3 == 0 ? 0x7fffffffffffffffull : 0x8000000000000000ull;
    }
    if (p2 == 0)
        return w7;
    p2->i32_0000 = n7 != 0 ? (uint32_t)(n4 - 1) : (uint32_t)p1;
    return w7;
}

// strtol (0x129800)
uint64_t strtol_(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const int32_t n3 = g::i32_00135c60;
    return _strtol_r(n3, n1, n2, w1, w2, sp);
}

// sub_00129830 (0x129830)
int32_t sub_00129830(gptr<S0953> p1, gptr<S0954> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p2->i32_0008 != 0)
    {
        tick(8);
        const int32_t n8 = __sfvwrite(p1, p2, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
        p2->i32_0004 = 0;
        p2->i32_0008 = 0;
        return n8;
    }
    p2->i32_0004 = 0;
    return 0;
}

// sub_00129878 (0x129878)
int32_t sub_00129878(gptr<S0961> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 1152;
    at<int32_t>(fr + 16) = fr + 96;
    const uint32_t n3 = p1->u16_000c;
    const int32_t n4 = p1->u16_000e;
    const int32_t n5 = p1->i32_001c;
    const int32_t n6 = p1->i32_0024;
    at<int32_t>(fr + 84) = p1->i32_0054;
    at<int16_t>(fr + 12) = n3 & 0xfffdu;
    at<int16_t>(fr + 14) = n4;
    at<int32_t>(fr + 28) = n5;
    at<int32_t>(fr + 36) = n6;
    at<int32_t>(fr + 20) = 1024;
    at<int32_t>(fr) = fr + 96;
    at<int32_t>(fr + 8) = 1024;
    at<int32_t>(fr + 24) = 0;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::vfprintf(fr, n1, n2, fr, x1, nd, 0x1298dcu);
    if (n7 >= 0)
    {
        const int32_t n8 = slot::fflush(fr, fr, x1, nd, 0x1298f0u);
        n7 = n8 != 0 ? -1 : n7;
    }
    if ((at<uint16_t>(fr + 12) & 0x40u) == 0)
    {
        r_f0 = x1;
        return n7;
    }
    p1->i16_000c = p1->u16_000c | 0x40u;
    r_f0 = x1;
    return n7;
}

// sub_0012B1D8 (0x12b1d8)
int32_t sub_0012B1D8(gptr<S0972> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 320;
    p1->i8_0000 = n2;
    int32_t n3{};
    if (n1 >= 0)
        n3 = 43;
    else
    {
        n3 = 45;
        n1 = 0 - n1;
    }
    at<int8_t>((uint32_t)p1 + 1) = n3;
    const uint32_t n4 = fr + 308;
    int32_t n5{};
    if (n1 < 10)
    {
        p1->i8_0002 = 48;
        p1->i8_0003 = n1 + 48;
        n5 = (uint32_t)p1 + 4;
    }
    else
    {
        int32_t n6 = n4;
        int32_t n7 = n1 / 10;
        int32_t n8 = n1 % 10;
        for (;;)
        {
            if (10 == 0)
                trap(0x12b228u);
            at<int8_t>(n6 - 1) = n8 + 48;
            if (n7 < 10)
                break;
            n6 -= 1;
            n8 = n7 % 10;
            n7 = n7 / 10;
        }
        const uint32_t p2 = n6 - 1 - 1;
        at<int8_t>(n6 - 1 - 1) = n7 + 48;
        if (p2 < n4)
        {
            int32_t n9 = p2;
            int32_t n10 = (uint32_t)p1 + 2;
            for (;;)
            {
                at<int8_t>(n10) = at<uint8_t>(n9);
                if ((uint32_t)(n9 + 1) >= n4)
                    break;
                n9 += 1;
                n10 += 1;
            }
            return n10 + 1 - (uint32_t)p1;
        }
        n5 = (uint32_t)p1 + 2;
    }
    return n5 - (uint32_t)p1;
}

// __sccl (0x12bf48)
int32_t __sccl(uint32_t n1, gptr<S0979> p1)
{
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p2{};
    n2 = p1->i8_0000;
    if (n2 != 94)
    {
        n3 = 0;
        n4 = (uint32_t)p1 + 1;
    }
    else
    {
        n3 = 1;
        n2 = p1->i8_0001;
        n4 = (uint32_t)p1 + 2;
    }
    n5 = 255;
    n6 = n1 + 255;
    for (;;)
    {
        at<int8_t>(n6) = n3;
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 -= 1;
    }
    if (n2 == 0)
        return n4 - 1;
    n8 = 1 - n3;
L_12bfb0:;
    for (;;)
    {
        n9 = n1 + n2;
        for (;;)
        {
            at<int8_t>(n9) = n8;
            p2 = n4;
            n10 = n2;
            n2 = at<int8_t>(n4);
            while (n2 == 45)
            {
                n11 = at<int8_t>(p2 + 1);
                if (n11 == 93)
                {
                    n2 = 45;
                    n4 = p2 + 1;
                    goto L_12bfb0;
                }
                if (n11 < n10)
                {
                    n2 = 45;
                    n4 = p2 + 1;
                    goto L_12bfb0;
                }
                for (;;)
                {
                    at<int8_t>(n1 + (n10 + 1)) = n8;
                    if (n10 + 1 >= n11)
                        break;
                    n10 += 1;
                }
                n2 = at<int8_t>(p2 + 2);
                p2 += 2;
                n10 += 1;
            }
            if (n2 < 46)
                break;
            if (n2 == 93)
                return p2 + 1;
            n9 = n1 + n2;
            n4 = p2 + 1;
        }
        if (n2 == 0)
            return p2;
        n4 = p2 + 1;
    }
}

// vsprintf_r (0x12c0a0)
int32_t vsprintf_r(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    at<int32_t>(fr + 84) = n1;
    at<int32_t>(fr + 20) = 2147483647;
    at<int32_t>(fr + 8) = 2147483647;
    at<int16_t>(fr + 12) = 520;
    at<int32_t>(fr + 16) = n2;
    at<int32_t>(fr) = n2;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::vfprintf(fr, n3, n4, fr, x1, nd, 0x12c0e0u);
    at<int8_t>(at<int32_t>(fr)) = 0;
    r_f0 = x1;
    return n5;
}

// __swsetup (0x12c0f8)
int32_t __swsetup(gptr<S0953> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S0594> p2 = p1->p_0054;
    int32_t n1{}, n2{};
    if (p2 != 0)
    {
        n1 = p2->i32_0038;
        n2 = p2;
    }
    else
    {
        const uint32_t p3 = g::i32_00135c60;
        p1->p_0054 = p3;
        n1 = at<int32_t>(p3 + 56);
        n2 = p3;
    }
    uint32_t n3{};
    if (n1 != 0)
        n3 = p1->u16_000c;
    else
    {
        __sinit(n2);
        n3 = p1->u16_000c;
    }
    int32_t n4{};
    if ((n3 & 8) != 0)
        n4 = p1->i32_0010;
    else
    {
        if ((n3 & 0x10u) == 0)
            return -1;
        if ((n3 & 4) == 0)
            n4 = p1->i32_0010;
        else
        {
            const int32_t n6 = p1->i32_0030;
            if (n6 != 0)
            {
                if (n6 == (uint32_t)p1 + 64)
                    p1->i32_0030 = 0;
                else
                {
                    uint32_t nd{};
                    slot::_free_r(p1->p_0054, n6, fr, x1, nd, 0x12c17cu);
                    const int32_t n7 = p1->u16_000c;
                    p1->i32_0030 = 0;
                    n3 = n7;
                }
            }
            n4 = p1->i32_0010;
            const int32_t n8 = n3 & 0xffffffdbu;
            p1->i32_0004 = 0;
            p1->i16_000c = n8;
            p1->p_0000 = n4;
            n3 = n8;
        }
        p1->i16_000c = n3 | 8;
    }
    uint32_t n9{};
    if (n4 != 0)
        n9 = p1->u16_000c;
    else
    {
        __smakebuf(p1, x1, fr);
        n9 = p1->u16_000c;
    }
    if ((n9 & 1) == 0)
    {
        const int32_t n10 = (n9 & 2) != 0 ? int32_t(0) : int32_t(p1->i32_0014);
        p1->i32_0008 = n10;
    }
    else
    {
        const int32_t n11 = p1->i32_0014;
        p1->i32_0008 = 0;
        p1->i32_0018 = 0 - n11;
    }
    return 0;
}

// atof (0x12c208)
uint64_t atof_(int32_t n1, uint32_t sp)
{
    return strtod_(n1, 0ull, sp);
}

// atol (0x12c220)
uint64_t atol_(int32_t n1, uint64_t w1, uint32_t sp)
{
    return strtol_(n1, 0, 0xaull, w1, sp);
}

// sub_0012C240 (0x12c240)
int32_t sub_0012C240(gptr<S0987> p1, gptr<S0988> p2)
{
    int32_t n1{}, n4{}, n2{}, n6{}, n7{}, n8{}, n9{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n24{}, n25{};
    uint32_t n3{}, p3{}, p4{}, n5{}, p5{}, n10{}, n11{}, n12{}, n13{}, p6{}, p7{}, n20{}, n21{}, n22{}, n23{}, p8{}, p9{};
    n1 = p2->i32_0010;
    if (p1->i32_0010 < n1)
        return 0;
    n3 = n1 - 1 << 2;
    p3 = (uint32_t)p2 + 20 + n3;
    p4 = (uint32_t)p1 + 20 + n3;
    n4 = at<int32_t>(p3);
    n5 = at<int32_t>(p4);
    n2 = udiv(n5, (uint32_t)(n4 + 1));
    if (n4 + 1 == 0)
        trap(0x12c2b4u);
    if (n2 == 0)
        n6 = n1 - 1;
    else
    {
        n7 = (uint32_t)p2 + 20;
        p5 = (uint32_t)p1 + 20;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            n10 = at<int32_t>(n7);
            n11 = at<int32_t>(p5);
            n12 = (uint16_t)n10 * n2 + n8;
            n13 = (n10 >> 16) * n2 + (n12 >> 16);
            n14 = (uint16_t)n11 - (uint16_t)n12 + n9;
            at<int16_t>(p5) = n14;
            n15 = (n11 >> 16) - (uint16_t)n13 + (n14 >> 16);
            at<int16_t>(p5 + 2) = n15;
            if (p3 < (uint32_t)(n7 + 4))
                break;
            n7 += 4;
            p5 += 4;
            n8 = n13 >> 16;
            n9 = n15 >> 16;
        }
        if (n5 != 0)
        {
            n6 = n1 - 1;
            goto L_12c374;
        }
        p6 = p4 - 4;
        n6 = n1 - 1;
        while ((uint32_t)p1 + 20 < p6)
        {
            if (at<int32_t>(p6) != 0)
            {
                p1->i32_0010 = n6;
                goto L_12c370;
            }
            p6 -= 4;
            n6 -= 1;
        }
        p1->i32_0010 = n6;
    }
L_12c370:;
L_12c374:;
    n16 = __mcmp(p1, p2);
    if (n16 >= 0)
    {
        n2 += 1;
        n17 = (uint32_t)p2 + 20;
        p7 = (uint32_t)p1 + 20;
        n18 = 0;
        n19 = 0;
        for (;;)
        {
            n20 = at<int32_t>(n17);
            n21 = at<int32_t>(p7);
            n22 = (uint16_t)n20 + n18;
            n23 = (n20 >> 16) + (n22 >> 16);
            n24 = (uint16_t)n21 - (uint16_t)n22 + n19;
            at<int16_t>(p7) = n24;
            n25 = (n21 >> 16) - (uint16_t)n23 + (n24 >> 16);
            at<int16_t>(p7 + 2) = n25;
            if (p3 < (uint32_t)(n17 + 4))
                break;
            n17 += 4;
            p7 += 4;
            n18 = n23 >> 16;
            n19 = n25 >> 16;
        }
        p8 = (uint32_t)p1 + 20 + (n6 << 2);
        if (at<int32_t>(p8) != 0)
            return n2;
        p9 = p8 - 4;
        while ((uint32_t)p1 + 20 < p9)
        {
            if (at<int32_t>(p9) != 0)
            {
                p1->i32_0010 = n6;
                goto L_12c440;
            }
            p9 -= 4;
            n6 -= 1;
        }
        p1->i32_0010 = n6;
    }
L_12c440:;
    return n2;
}

// __sfmoreglue (0x12d850)
uint32_t __sfmoreglue(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = n2 * 88;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_malloc_r(n1, n3 + 12, fr, xd, nd, 0x12d884u);
    if (p1 == 0)
        return p1;
    at<int32_t>(p1 + 4) = n2;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 8) = p1 + 12;
    lib::memset(p1 + 12, 0, n3);
    return p1;
}

// __sfp (0x12d8c8)
int32_t __sfp(gptr<S1000> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{}, p3{};
    int32_t n1{}, n2{}, n4{}, n3{};
    if (p1->i32_0038 == 0)
        __sinit(p1);
    p2 = (uint32_t)p1 + 472;
    for (;;)
    {
        n1 = at<int32_t>(p2 + 4);
        if (n1 - 1 >= 0)
        {
            p3 = at<int32_t>(p2 + 8);
            n2 = n1 - 1;
            while (at<int16_t>(p3 + 12) != 0)
            {
                if (n2 - 1 < 0)
                    goto L_12d92c;
                p3 += 88;
                n2 -= 1;
            }
            at<int16_t>(p3 + 14) = -1;
            at<int32_t>(p3 + 84) = p1;
            at<int32_t>(p3) = 0;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 4) = 0;
            at<int32_t>(p3 + 16) = 0;
            at<int32_t>(p3 + 20) = 0;
            at<int32_t>(p3 + 24) = 0;
            at<int32_t>(p3 + 48) = 0;
            at<int32_t>(p3 + 52) = 0;
            at<int32_t>(p3 + 68) = 0;
            at<int32_t>(p3 + 72) = 0;
            at<int16_t>(p3 + 12) = 1;
            return p3;
        }
L_12d92c:;
        n4 = at<int32_t>(p2);
        if (n4 != 0)
            p2 = n4;
        else
        {
            n3 = __sfmoreglue(p1, 4, fr);
            at<int32_t>(p2) = n3;
            if (n3 == 0)
            {
                p1->i32_0000 = 12;
                return n3;
            }
            p2 = n3;
        }
    }
}

// _cleanup_r (0x12d9c0)
int32_t _cleanup_r(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    return _fwalk(n1, g::a_0012d6d8, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// _cleanup (0x12d9e0)
int32_t _cleanup(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const int32_t n7 = g::i32_00135c60;
    return _cleanup_r(n7, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// __sinit (0x12da00)
void __sinit(gptr<S0995> p1)
{
    p1->i32_003c = g::a_0012d9c0;
    p1->i32_0038 = 1;
    z2c::sub_0012D7F0((uint32_t)p1 + 484, 4, 0, p1);
    z2c::sub_0012D7F0((uint32_t)p1 + 572, 9, 1, p1);
    z2c::sub_0012D7F0((uint32_t)p1 + 660, 10, 2, p1);
    p1->i32_01d8 = 0;
    p1->i32_01e0 = (uint32_t)p1 + 484;
    p1->i32_01dc = 3;
}

// __sfvwrite (0x12e018)
int32_t __sfvwrite(gptr<S0953> p1, gptr<S0954> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n9{}, n15{}, p4{}, n17{}, n18{}, nd{}, n25{}, n33{}, p5{}, n35{}, n36{}, n37{}, n45{}, p6{}, n49{};
    int32_t n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n46{}, n47{}, n48{}, n50{}, n51{};
    gptr<S9520> p3{};
    float xd{};
    if (p2->i32_0008 == 0)
        return 0;
    n9 = p1->u16_000c;
    if ((n9 & 8) == 0 || p1->i32_0010 == 0)
    {
        tick(8);
        n10 = __swsetup(p1, x1, fr);
        if (n10 != 0)
            return -1;
        n9 = p1->u16_000c;
        n11 = n9 & 2;
    }
    else
        n11 = n9 & 2;
    p3 = p2->p_0000;
    if (n11 == 0)
    {
        if ((n9 & 1) != 0)
        {
            n12 = 0;
            n13 = p3;
            n14 = 0;
            for (;;)
            {
                tick(32);
                if (n12 != 0)
                    n15 = n12;
                else
                {
                    p4 = n13;
                    for (;;)
                    {
                        tick(32);
                        n16 = at<int32_t>(p4 + 4);
                        if (n16 != 0)
                        {
                            n14 = 0;
                            n6 = at<int32_t>(p4);
                            n15 = n16;
                            n13 = p4 + 8;
                            break;
                        }
                        p4 += 8;
                    }
                }
                if (n14 != 0)
                {
                    n17 = n7;
                    n18 = p1->p_0000;
                }
                else
                {
                    n19 = slot::memchr_(n6, 10, n15, fr, xd, nd, 0x12e29cu);
                    n20 = n19 == 0 ? int32_t(n15 + 1) : int32_t(n19 - n6 + 1);
                    n17 = n20;
                    n18 = p1->p_0000;
                    n14 = 1;
                }
                n21 = n15 >= n17 ? n17 : n15;
                n22 = p1->i32_0014;
                n23 = p1->i32_0008 + n22;
                if ((uint32_t)p1->i32_0010 < n18 && n23 < n21)
                {
                    tick(8);
                    lib::memmove(n18, n6, n23);
                    p1->p_0000 = (uint32_t)p1->p_0000 + n23;
                    n24 = slot::fflush(p1, fr, xd, nd, 0x12e310u);
                    if (n24 == 0)
                    {
                        n7 = n17 - n23;
                        goto L_12e384;
                    }
                    n25 = p1->u16_000c;
                    goto L_12e3c0;
                }
                if (n21 < n22)
                {
                    tick(8);
                    lib::memmove(n18, n6, n21);
                    n26 = p1->p_0000;
                    p1->i32_0008 = p1->i32_0008 - n21;
                    p1->p_0000 = n26 + n21;
                    n7 = n17 - n21;
                    n23 = n21;
                }
                else
                {
                    n23 = slot::dyn(p1->i32_0024, p1->i32_001c, n6, n22, n22, n18, n3, n4, n5, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x12e344u);
                    if (n23 <= 0)
                    {
                        n25 = p1->u16_000c;
                        goto L_12e3c0;
                    }
                    n7 = n17 - n23;
                }
L_12e384:;
                if (n7 != 0)
                    n27 = p2->i32_0008;
                else
                {
                    n28 = slot::fflush(p1, fr, xd, nd, 0x12e394u);
                    if (n28 != 0)
                    {
                        n25 = p1->u16_000c;
                        goto L_12e3c0;
                    }
                    n27 = p2->i32_0008;
                    n14 = 0;
                }
                n29 = n27 - n23;
                p2->i32_0008 = n29;
                if (n29 == 0)
                    break;
                n12 = n15 - n23;
                n6 += n23;
            }
            return 0;
        }
        n30 = 0;
        n31 = p3;
        for (;;)
        {
            tick(32);
            if (n30 != 0)
            {
                n32 = n9 & 0x200u;
                n33 = n30;
            }
            else
            {
                p5 = n31;
                for (;;)
                {
                    tick(32);
                    n34 = at<int32_t>(p5 + 4);
                    n6 = at<int32_t>(p5);
                    if (n34 != 0)
                        break;
                    p5 += 8;
                }
                n32 = n9 & 0x200u;
                n33 = n34;
                n31 = p5 + 8;
            }
            n35 = p1->i32_0008;
            if (n32 == 0)
            {
                n36 = p1->p_0000;
                if ((uint32_t)p1->i32_0010 >= n36)
                    n37 = p1->i32_0014;
                else
                {
                    if (n35 < n33)
                    {
                        tick(8);
                        lib::memmove(n36, n6, n35);
                        p1->p_0000 = (uint32_t)p1->p_0000 + n35;
                        n38 = slot::fflush(p1, fr, xd, nd, 0x12e1c8u);
                        if (n38 == 0)
                        {
                            n39 = n35;
                            n40 = p2->i32_0008;
                            goto L_12e238;
                        }
                        n25 = p1->u16_000c;
                        goto L_12e3c0;
                    }
                    n37 = p1->i32_0014;
                }
                if (n33 >= n37)
                {
                    n39 = slot::dyn(p1->i32_0024, p1->i32_001c, n6, n37, n1, n2, n3, n4, n5, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x12e1f8u);
                    if (n39 > 0)
                    {
                        n40 = p2->i32_0008;
                        goto L_12e238;
                    }
                    n25 = p1->u16_000c;
                    goto L_12e3c0;
                }
                tick(8);
                lib::memmove(n36, n6, n33);
                n41 = p1->i32_0008 - n33;
                n42 = (uint32_t)p1->p_0000 + n33;
            }
            else
            {
                n43 = n33 < n35 ? n33 : n35;
                tick(8);
                lib::memmove(p1->p_0000, n6, n43);
                n41 = p1->i32_0008 - n43;
                n42 = (uint32_t)p1->p_0000 + n43;
            }
            p1->i32_0008 = n41;
            p1->p_0000 = n42;
            n39 = n33;
            n40 = p2->i32_0008;
L_12e238:;
            n44 = n40 - n39;
            p2->i32_0008 = n44;
            if (n44 == 0)
                break;
            n30 = n33 - n39;
            n9 = p1->u16_000c;
            n6 += n39;
        }
        return 0;
    }
    n45 = 0;
    n46 = p3;
    for (;;)
    {
        tick(32);
        if (n45 != 0)
        {
            n47 = (int32_t)(n45 < 1025u);
            n48 = n45;
        }
        else
        {
            p6 = n46;
            for (;;)
            {
                tick(32);
                n49 = at<int32_t>(p6 + 4);
                n6 = at<int32_t>(p6);
                if (n49 != 0)
                    break;
                p6 += 8;
            }
            n47 = (int32_t)(n49 < 1025u);
            n48 = n49;
            n46 = p6 + 8;
        }
        n50 = slot::dyn(p1->i32_0024, p1->i32_001c, n6, n47 != 0 ? n48 : 1024, n1, n2, n3, n4, n5, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x12e0d8u);
        if (n50 <= 0)
            break;
        n51 = p2->i32_0008 - n50;
        p2->i32_0008 = n51;
        if (n51 == 0)
            return 0;
        n45 = n48 - n50;
        n6 += n50;
    }
    n25 = p1->u16_000c;
L_12e3c0:;
    p1->i16_000c = n25 | 0x40u;
    return -1;
}

// _fwalk (0x12e3f8)
int32_t _fwalk(gptr<S0594> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if ((uint32_t)p1 + 472 == 0)
        return 0;
    int32_t n9 = p1->i32_01dc;
    uint32_t p2 = (uint32_t)p1 + 472;
    const int32_t n10 = n1;
    int32_t n8 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n11 = at<int32_t>(p2 + 8);
        if (n9 - 1 >= 0)
        {
            uint32_t p3 = n11;
            uint32_t n12 = n8;
            int32_t n13 = n9 - 1;
            for (;;)
            {
                tick(32);
                if (at<int16_t>(p3 + 12) == 0)
                    n8 = n12;
                else
                {
                    float xd{};
                    const uint32_t n14 = slot::dyn(n1, p3, n10, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x12e44cu);
                    n8 = n12 | n14;
                }
                if (n13 - 1 < 0)
                    break;
                p3 += 88;
                n12 = n8;
                n13 -= 1;
            }
        }
        p2 = at<int32_t>(p2);
        if (p2 == 0)
            return n8;
        n9 = at<int32_t>(p2 + 4);
    }
}

// _setlocale_r (0x12e490)
int32_t _setlocale_r(gptr<S1003> p1, int32_t n1, int32_t n2)
{
    if (n2 != 0)
    {
        const int32_t n3 = lib::strcmp(n2, g::a_00139b48);
        if (n3 != 0)
        {
            const int32_t n4 = lib::strcmp(n2, g::a_00139b38);
            if (n4 != 0)
                return 0;
        }
        p1->i32_0034 = n2;
        p1->i32_0030 = n1;
    }
    return g::a_00139b48;
}

// setlocale (0x12e530)
int32_t setlocale(int32_t n1, int32_t n2)
{
    const int32_t n3 = g::i32_00135c60;
    return _setlocale_r(n3, n1, n2);
}

// localeconv (0x12e558)
int32_t localeconv()
{
    return _localeconv_r();
}

// __smakebuf (0x12e578)
float __smakebuf(gptr<S0953> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t n1{}, n5{}, n6{}, n7{}, nd{}, n11{};
    int32_t n2{}, n3{}, n4{}, n8{}, n9{}, n10{}, n12{};
    gptr<S0594> p2{};
    n1 = p1->u16_000c;
    if ((n1 & 2) == 0)
    {
        n2 = p1->i16_000e;
        if (n2 < 0)
            n3 = n1 | 0x800u;
        else
        {
            n4 = _fstat_r(p1->p_0054, n2, fr, fr);
            n5 = at<int32_t>(fr + 4);
            if (n4 >= 0)
            {
                n6 = n5 & 0xf000u;
                if (n6 != 32768)
                    n7 = p1->u16_000c;
                else
                {
                    n7 = p1->u16_000c;
                    if (p1->i32_0028 == g::a_0012fb28)
                    {
                        p1->i32_004c = 1024;
                        n8 = n7 | 0x400u;
                        goto L_12e630;
                    }
                }
                n8 = n7 | 0x800u;
L_12e630:;
                p1->i16_000c = n8;
                n9 = (int32_t)((n6 ^ 0x2000u) == 0);
                goto L_12e634;
            }
            n3 = p1->u16_000c | 0x800u;
        }
        p1->i16_000c = n3;
        n9 = 0;
L_12e634:;
        n10 = slot::_malloc_r(p1->p_0054, 1024, fr, x1, nd, 0x12e640u);
        n11 = p1->u16_000c;
        if (n10 != 0)
        {
            p2 = p1->p_0054;
            p1->i32_0010 = n10;
            p2->i32_003c = g::a_0012d9c0;
            p1->i16_000c = n11 | 0x80u;
            p1->i32_0014 = 1024;
            p1->p_0000 = n10;
            if (n9 != 0)
            {
                n12 = isatty();
                if (n12 == 0)
                    return 0.0f;
                p1->i16_000c = p1->u16_000c | 1;
            }
        }
        else
        {
            p1->i32_0010 = (uint32_t)p1 + 67;
            p1->i32_0014 = 1;
            p1->i16_000c = n11 | 2;
            p1->p_0000 = (uint32_t)p1 + 67;
        }
    }
    else
    {
        p1->i32_0014 = 1;
        p1->i32_0010 = (uint32_t)p1 + 67;
        p1->p_0000 = (uint32_t)p1 + 67;
    }
    return x1;
}

// _Balloc (0x12e7e8)
int32_t _Balloc(gptr<S0971> p1, uint32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2{}, n4{}, n5{};
    uint32_t n3{}, nd{}, p2{}, p3{};
    float xd{};
    n2 = p1->i32_004c;
    if (n2 != 0)
        n3 = n2;
    else
    {
        n4 = slot::_calloc_r(p1, 4, 16, fr, xd, nd, 0x12e814u);
        p1->i32_004c = n4;
        if (n4 == 0)
            goto L_12e878;
        n3 = n4;
    }
    p2 = (n1 << 2) + n3;
    p3 = at<int32_t>(p2);
    if (p3 == 0)
    {
        n5 = 1 << (n1 & 0x1fu);
        p3 = slot::_calloc_r(p1, 1, (n5 << 2) + 20, fr, xd, nd, 0x12e858u);
        if (p3 == 0)
            return p3;
        at<int32_t>(p3 + 4) = n1;
        at<int32_t>(p3 + 8) = n5;
    }
    else
        at<int32_t>(p2) = at<int32_t>(p3);
    at<int32_t>(p3 + 16) = 0;
    at<int32_t>(p3 + 12) = 0;
    n4 = p3;
L_12e878:;
    return n4;
}

// _multadd (0x12e8c0)
int32_t _multadd(gptr<S0971> p1, gptr<S1013> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = p2->i32_0010;
    int32_t n4 = (uint32_t)p2 + 20;
    int32_t n5 = 0;
    int32_t n9{};
    for (;;)
    {
        const uint32_t n6 = at<int32_t>(n4);
        const uint32_t n7 = (uint16_t)n6 * n1 + n2;
        const uint32_t n8 = (n6 >> 16) * n1 + (n7 >> 16);
        n9 = n8 >> 16;
        at<int32_t>(n4) = (n8 << 16) + (uint16_t)n7;
        if (n5 + 1 >= n3)
            break;
        n4 += 4;
        n5 += 1;
        n2 = n9;
    }
    if (n9 == 0)
        return p2;
    uint32_t n11{}, p3{};
    if (n3 < p2->i32_0008)
    {
        n11 = n3 << 2;
        p3 = p2;
    }
    else
    {
        const int32_t n12 = _Balloc(p1, p2->i32_0004 + 1, fr);
        lib::memcpy(n12 + 12, (uint32_t)p2 + 12, (p2->i32_0010 << 2) + 8);
        _Bfree(p1, p2);
        n11 = n3 << 2;
        p3 = n12;
    }
    at<int32_t>(n11 + p3 + 20) = n9;
    at<int32_t>(p3 + 16) = n3 + 1;
    return p3;
}

// _s2b (0x12e9c8)
int32_t _s2b(gptr<S0971> p1, gptr<S1016> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n4 = (n2 + 8) / 9;
    if (9 == 0)
        trap(0x12ea08u);
    int32_t n5{};
    if (1 >= n4)
        n5 = 0;
    else
    {
        int32_t n6 = 1;
        int32_t n7 = 0;
        for (;;)
        {
            const int32_t n8 = n6 << 1;
            if (n8 >= n4)
            {
                n5 = n7 + 1;
                break;
            }
            n6 = n8;
            n7 += 1;
        }
    }
    const uint32_t p3 = _Balloc(p1, n5, fr);
    at<int32_t>(p3 + 20) = n3;
    at<int32_t>(p3 + 16) = 1;
    int32_t n9{}, n10{}, n11{};
    if (n1 < 10)
    {
        n9 = 9;
        n10 = (uint32_t)p2 + 10;
        n11 = p3;
    }
    else
    {
        uint32_t p4 = (uint32_t)p2 + 9;
        int32_t n12 = p2->i8_0009;
        int32_t n13 = 9;
        int32_t n14 = p3;
        for (;;)
        {
            n11 = _multadd(p1, n14, 10, n12 - 48, fr);
            if (n13 + 1 >= n1)
                break;
            n12 = at<int8_t>(p4 + 1);
            p4 += 1;
            n13 += 1;
            n14 = n11;
        }
        n9 = n13 + 1;
        n10 = p4 + 2;
    }
    if (n9 >= n2)
        return n11;
    int32_t n16 = n2 - n9;
    int32_t n15{};
    for (;;)
    {
        n15 = _multadd(p1, n11, 10, at<int8_t>(n10) - 48, fr);
        if (n16 - 1 == 0)
            break;
        n10 += 1;
        n16 -= 1;
        n11 = n15;
    }
    return n15;
}

// _hi0bits (0x12eaf8)
int32_t _hi0bits(uint32_t n1)
{
    int32_t n2{};
    if ((n1 & 0xffff0000u) != 0)
        n2 = 0;
    else
    {
        n1 = n1 << 16;
        n2 = 16;
    }
    if ((n1 & 0xff000000u) == 0)
    {
        n1 = n1 << 8;
        n2 += 8;
    }
    if ((n1 & 0xf0000000u) == 0)
    {
        n1 = n1 << 4;
        n2 += 4;
    }
    int32_t n3{};
    if ((n1 & 0xc0000000u) != 0)
        n3 = n1;
    else
    {
        n3 = n1 << 2;
        n2 += 2;
    }
    if (n3 < 0)
        return n2;
    if ((n3 & 0x40000000u) == 0)
        return 32;
    return n2 + 1;
}

// _lo0bits (0x12eb78)
int32_t _lo0bits(gptr<S1024> p1)
{
    uint32_t n1 = p1->i32_0000;
    if ((n1 & 7) == 0)
    {
        int32_t n2{};
        if ((uint16_t)n1 != 0)
            n2 = 0;
        else
        {
            n1 = n1 >> 16;
            n2 = 16;
        }
        int32_t n3{};
        if ((uint8_t)n1 != 0)
            n3 = n1 & 0xfu;
        else
        {
            n1 = n1 >> 8;
            n3 = n1 & 0xfu;
            n2 += 8;
        }
        int32_t n4{};
        if (n3 != 0)
            n4 = n1 & 3;
        else
        {
            n1 = n1 >> 4;
            n4 = n1 & 3;
            n2 += 4;
        }
        int32_t n5{};
        if (n4 != 0)
            n5 = n1 & 1;
        else
        {
            n1 = n1 >> 2;
            n5 = n1 & 1;
            n2 += 2;
        }
        if (n5 != 0)
            p1->i32_0000 = n1;
        else
        {
            const int32_t n6 = n1 >> 1;
            if (n6 == 0)
                return 32;
            p1->i32_0000 = n6;
            n2 += 1;
        }
        return n2;
    }
    if ((n1 & 1) != 0)
        return 0;
    if ((n1 & 2) == 0)
    {
        p1->i32_0000 = n1 >> 2;
        return 2;
    }
    p1->i32_0000 = n1 >> 1;
    return 1;
}

// _i2b (0x12ec38)
uint32_t _i2b(gptr<S0971> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = _Balloc(p1, 1, fr);
    at<int32_t>(p2 + 20) = n1;
    at<int32_t>(p2 + 16) = 1;
    return p2;
}

// _multiply (0x12ec70)
uint32_t _multiply(gptr<S0971> p1, gptr<S1025> p2, gptr<S1008> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p2->i32_0010;
    int32_t n2 = p3->i32_0010;
    int32_t n3{}, n4{}, n5{};
    uint32_t p4{};
    if (n1 >= n2)
    {
        n3 = n2;
        n2 = n1;
        p4 = p2;
        n4 = p2->i32_0008;
        n5 = p3;
    }
    else
    {
        n3 = p2->i32_0010;
        p4 = p3;
        n4 = p3->i32_0008;
        n5 = p2;
    }
    int32_t n6 = n2 + n3;
    const uint32_t p5 = _Balloc(p1, at<int32_t>(p4 + 4) + (int32_t)(n4 < n6), fr);
    const int32_t n7 = n6 << 2;
    const uint32_t n8 = p5 + 20 + n7;
    if (p5 + 20 < n8)
    {
        at<int32_t>(p5 + 20) = 0;
        uint32_t p6 = p5 + 20;
        while (p6 + 4 < n8)
        {
            at<int32_t>(p6 + 4) = 0;
            p6 += 4;
        }
    }
    const uint32_t n9 = n5 + 20 + (n3 << 2);
    const uint32_t n10 = p4 + 20 + (n2 << 2);
    if ((uint32_t)(n5 + 20) < n9)
    {
        int32_t n11 = n5 + 20;
        int32_t n12 = p5 + 20;
        for (;;)
        {
            const int32_t n13 = at<int32_t>(n11);
            const int32_t n14 = (uint16_t)n13;
            uint32_t n15{};
            if (n14 == 0)
                n15 = n13;
            else
            {
                int32_t n16 = p4 + 20;
                uint32_t p7 = n12;
                int32_t n17 = 0;
                int32_t n22{};
                for (;;)
                {
                    const uint32_t n18 = at<int32_t>(n16);
                    const uint32_t n19 = at<int32_t>(p7);
                    const uint32_t n20 = (uint16_t)n18 * n14 + (uint16_t)n19 + n17;
                    at<int16_t>(p7) = n20;
                    const uint32_t n21 = (n18 >> 16) * n14 + (n19 >> 16) + (n20 >> 16);
                    at<int16_t>(p7 + 2) = n21;
                    n22 = n21 >> 16;
                    if ((uint32_t)(n16 + 4) >= n10)
                        break;
                    n16 += 4;
                    p7 += 4;
                    n17 = n22;
                }
                at<int32_t>(p7 + 4) = n22;
                n15 = at<int32_t>(n11);
            }
            const int32_t n23 = n15 >> 16;
            if (n23 != 0)
            {
                int32_t n24 = at<int32_t>(n12);
                int32_t n25 = p4 + 20;
                uint32_t p8 = n12;
                uint32_t n26 = n24;
                int32_t n27 = 0;
                uint32_t n31{};
                for (;;)
                {
                    const uint32_t n28 = at<int32_t>(n25);
                    at<int16_t>(p8) = n24;
                    const uint32_t n29 = (uint16_t)n28 * n23 + (n26 >> 16) + n27;
                    at<int16_t>(p8 + 2) = n29;
                    const int32_t n30 = at<int32_t>(p8 + 4);
                    n31 = (n28 >> 16) * n23 + (uint16_t)n30 + (n29 >> 16);
                    if ((uint32_t)(n25 + 4) >= n10)
                        break;
                    n25 += 4;
                    p8 += 4;
                    n24 = n31;
                    n26 = n30;
                    n27 = n31 >> 16;
                }
                at<int32_t>(p8 + 4) = n31;
            }
            if ((uint32_t)(n11 + 4) >= n9)
                break;
            n11 += 4;
            n12 += 4;
        }
    }
    uint32_t p9 = p5 + 20 + n7;
    for (;;)
    {
        if (n6 <= 0)
        {
            at<int32_t>(p5 + 16) = n6;
            return p5;
        }
        if (at<int32_t>(p9 - 4) != 0)
        {
            at<int32_t>(p5 + 16) = n6;
            return p5;
        }
        n6 -= 1;
        p9 -= 4;
    }
}

// _lshift (0x12ef80)
uint32_t _lshift(gptr<S0971> p1, gptr<S1013> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2 = n1 >> 5;
    int32_t n3 = p2->i32_0008;
    int32_t n4 = n2 + p2->i32_0010 + 1;
    int32_t n5 = p2->i32_0004;
    if (n3 < n4)
    {
        for (;;)
        {
            const int32_t n6 = n3 << 1;
            if (n6 >= n4)
            {
                n5 += 1;
                break;
            }
            n3 = n6;
            n5 += 1;
        }
    }
    const uint32_t p3 = _Balloc(p1, n5, fr);
    int32_t n7{};
    if (n2 <= 0)
        n7 = p3 + 20;
    else
    {
        int32_t n8 = p3 + 20;
        for (;;)
        {
            at<int32_t>(n8) = 0;
            if (n2 - 1 == 0)
            {
                n7 = n8 + 4;
                break;
            }
            n2 -= 1;
            n8 += 4;
        }
    }
    const uint32_t n9 = n1 & 0x1fu;
    const uint32_t n10 = (uint32_t)p2 + 20 + (p2->i32_0010 << 2);
    if (n9 == 0)
    {
        int32_t n11 = (uint32_t)p2 + 20;
        for (;;)
        {
            at<int32_t>(n7) = at<int32_t>(n11);
            if ((uint32_t)(n11 + 4) >= n10)
                break;
            n11 += 4;
            n7 += 4;
        }
    }
    else
    {
        const uint32_t n12 = 32 - n9;
        int32_t n13 = (uint32_t)p2 + 20;
        uint32_t n14 = 0;
        uint32_t p4 = n7;
        int32_t n15{};
        for (;;)
        {
            at<int32_t>(p4) = at<int32_t>(n13) << (n9 & 0x1fu) | n14;
            n15 = (uint32_t)at<int32_t>(n13) >> (n12 & 0x1fu);
            if ((uint32_t)(n13 + 4) >= n10)
                break;
            n13 += 4;
            n14 = n15;
            p4 += 4;
        }
        at<int32_t>(p4 + 4) = n15;
        if (n15 != 0)
            n4 += 1;
    }
    at<int32_t>(p3 + 16) = n4 - 1;
    _Bfree(p1, p2);
    return p3;
}

// __mcmp (0x12f0d8)
int32_t __mcmp(gptr<S0987> p1, gptr<S0988> p2)
{
    const int32_t n1 = p2->i32_0010;
    const int32_t n2 = p1->i32_0010 - n1;
    if (n2 != 0)
        return n2;
    const int32_t n3 = n1 << 2;
    uint32_t p3 = (uint32_t)p2 + 20 + n3;
    uint32_t p4 = (uint32_t)p1 + 20 + n3 - 4;
    for (;;)
    {
        const uint32_t n4 = at<int32_t>(p4);
        const uint32_t n5 = at<int32_t>(p3 - 4);
        if (n4 != n5)
            return n4 >= n5 ? 1 : -1;
        if ((uint32_t)p1 + 20 >= p4)
            break;
        p3 -= 4;
        p4 -= 4;
    }
    return 0;
}

// __mdiff (0x12f140)
int32_t __mdiff(gptr<S0971> p1, gptr<S0987> p2, gptr<S0988> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = __mcmp(p2, p3);
    if (n1 != 0)
    {
        uint32_t p4{}, p5{};
        int32_t n2{};
        if (n1 >= 0)
        {
            p4 = p2;
            p5 = p3;
            n2 = 0;
        }
        else
        {
            p4 = p3;
            p5 = p2;
            n2 = 1;
        }
        const uint32_t p6 = _Balloc(p1, at<int32_t>(p4 + 4), fr);
        at<int32_t>(p6 + 12) = n2;
        int32_t n3 = at<int32_t>(p4 + 16);
        const uint32_t n4 = p4 + 20 + (n3 << 2);
        const uint32_t n5 = p5 + 20 + (at<int32_t>(p5 + 16) << 2);
        int32_t n6 = p4 + 20;
        int32_t n7 = p5 + 20;
        int32_t n8 = 0;
        uint32_t p7 = p6 + 20;
        int32_t n13{};
        for (;;)
        {
            const uint32_t n9 = at<int32_t>(n6);
            const uint32_t n10 = at<int32_t>(n7);
            const int32_t n11 = (uint16_t)n9 - (uint16_t)n10 + n8;
            at<int16_t>(p7) = n11;
            const int32_t n12 = (n9 >> 16) - (n10 >> 16) + (n11 >> 16);
            at<int16_t>(p7 + 2) = n12;
            n13 = n12 >> 16;
            if ((uint32_t)(n7 + 4) >= n5)
                break;
            n6 += 4;
            n7 += 4;
            n8 = n13;
            p7 += 4;
        }
        int32_t n14{};
        if ((uint32_t)(n6 + 4) >= n4)
            n14 = p7;
        else
        {
            int32_t n15 = n6 + 4;
            uint32_t p8 = p7 + 4;
            for (;;)
            {
                const uint32_t n16 = at<int32_t>(n15);
                const int32_t n17 = (uint16_t)n16 + n13;
                at<int16_t>(p8) = n17;
                const int32_t n18 = (n16 >> 16) + (n17 >> 16);
                at<int16_t>(p8 + 2) = n18;
                if ((uint32_t)(n15 + 4) >= n4)
                    break;
                n15 += 4;
                n13 = n18 >> 16;
                p8 += 4;
            }
            n14 = p8;
        }
        if (at<int32_t>(n14) != 0)
            at<int32_t>(p6 + 16) = n3;
        else
        {
            uint32_t p9 = n14;
            while (at<int32_t>(p9 - 4) == 0)
            {
                p9 -= 4;
                n3 -= 1;
            }
            at<int32_t>(p6 + 16) = n3 - 1;
        }
        return p6;
    }
    const uint32_t p10 = _Balloc(p1, 0, fr);
    at<int32_t>(p10 + 16) = 1;
    at<int32_t>(p10 + 20) = 0;
    return p10;
}

// _ulp (0x12f2d0)
uint64_t _ulp(uint64_t w1, uint64_t w2)
{
    const int32_t n1 = ((uint32_t)((uint64_t)((int64_t)w1 >> 32)) & 0x7ff00000u) - 54525952;
    if (n1 <= 0)
    {
        const int32_t n2 = 0 - n1 >> 20;
        if (n2 >= 20)
        {
            const int32_t n3 = n2 - 20;
            const int32_t n4 = n3 >= 31 ? int32_t(1) : int32_t(1 << (~(uint32_t)n3 & 0x1fu));
            return w2 & 0xffffffffull & 0xffffffff00000000ull | (uint64_t)(uint32_t)n4;
        }
        return (w2 & 0xffffffffull | sx64(524288 >> (n2 & 0x1fu)) << 32) & 0xffffffff00000000ull;
    }
    return (w2 & 0xffffffffull | sx64(n1) << 32) & 0xffffffff00000000ull;
}

// _b2d (0x12f3a0)
uint64_t _b2d(gptr<S1031> p1, gptr<S1017> p2, uint64_t w1)
{
    const uint32_t p3 = (uint32_t)p1 + 20 + ((uint32_t)p1->p_0010 << 2);
    uint32_t p4 = p3 - 4;
    const uint32_t n1 = at<int32_t>(p3 - 4);
    const int32_t n2 = _hi0bits(n1);
    p2->i32_0000 = 32 - n2;
    uint64_t w2{}, w3{};
    if (n2 >= 11)
    {
        uint32_t n3{};
        if ((uint32_t)p1 + 20 >= p4)
            n3 = 0;
        else
        {
            n3 = at<int32_t>(p3 - 8);
            p4 = p3 - 8;
        }
        if (n2 - 11 == 0)
        {
            w2 = (w1 & 0xffffffffull | sx64(n1 | 0x3ff00000u) << 32) & 0xffffffff00000000ull;
            w3 = (uint64_t)n3;
            return w2 | w3;
        }
        const uint32_t n4 = (uint32_t)p1 + 20 >= p4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - 4));
        w2 = (w1 & 0xffffffffull | sx64(n1 << (n2 - 11 & 0x1fu) | n3 >> (0 - (n2 - 11) & 0x1fu) | 0x3ff00000u) << 32) & 0xffffffff00000000ull;
        w3 = (uint64_t)(n3 << (n2 - 11 & 0x1fu) | n4 >> (0 - (n2 - 11) & 0x1fu));
        return w2 | w3;
    }
    const uint32_t n5 = (uint32_t)p1 + 20 >= p4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - 8));
    w2 = (w1 & 0xffffffffull | sx64(n1 >> (11 - n2 & 0x1fu) | 0x3ff00000u) << 32) & 0xffffffff00000000ull;
    w3 = (uint64_t)(n1 << (n2 + 21 & 0x1fu) | n5 >> (11 - n2 & 0x1fu));
    return w2 | w3;
}

// _d2b (0x12f538)
uint32_t _d2b(gptr<S0971> p1, uint64_t w1, gptr<S1008> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t p3 = _Balloc(p1, 1, fr);
    const uint64_t w2 = (uint64_t)((int64_t)w1 >> 32);
    const uint64_t w3 = w1 & 0xffffffffull | (w2 & 0x7fffffffull) << 32;
    const uint32_t n2 = (uint32_t)w2 & 0xfffffu;
    const uint64_t w4 = w3 >> 52;
    at<int32_t>(fr + 4) = n2;
    if (w4 != 0ull)
        at<int32_t>(fr + 4) = n2 | 0x100000u;
    const int32_t n3 = (int32_t)w3;
    int32_t n5{}, n6{};
    if (n3 == 0)
    {
        const int32_t n4 = _lo0bits(fr + 4);
        at<int32_t>(p3 + 20) = at<int32_t>(fr + 4);
        at<int32_t>(p3 + 16) = 1;
        n5 = n4 + 32;
        n6 = 1;
    }
    else
    {
        at<int32_t>(fr) = n3;
        const uint32_t n7 = _lo0bits(fr);
        const int32_t n8 = at<int32_t>(fr + 4);
        if (n7 == 0)
            at<int32_t>(p3 + 20) = at<int32_t>(fr);
        else
        {
            at<int32_t>(p3 + 20) = at<int32_t>(fr) | n8 << (0 - n7 & 0x1fu);
            at<int32_t>(fr + 4) = (uint32_t)at<int32_t>(fr + 4) >> (n7 & 0x1fu);
        }
        const int32_t n9 = at<int32_t>(fr + 4);
        n6 = n9 == 0 ? 1 : 2;
        at<int32_t>(p3 + 20 + 4) = n9;
        at<int32_t>(p3 + 16) = n6;
        n5 = n7;
    }
    int32_t n11{};
    if (w4 == 0ull)
    {
        p2->i32_0000 = n5 - 1074;
        const int32_t n10 = _hi0bits(at<int32_t>(p3 + 20 + (n6 << 2) - 4));
        n11 = (n6 << 5) - n10;
        at<int32_t>(n1) = n11;
        return p3;
    }
    p2->i32_0000 = (uint32_t)w4 + n5 - 1075;
    n11 = 53 - n5;
    at<int32_t>(n1) = n11;
    return p3;
}

// _ratio (0x12f6c0)
uint64_t _ratio(gptr<S1031> p1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint64_t w2 = _b2d(p1, fr, w1);
    uint64_t w3 = _b2d((uint32_t)w1, fr + 4, w1);
    const int32_t n1 = at<int32_t>(fr) - at<int32_t>(fr + 4) + ((uint32_t)p1->p_0010 - at<int32_t>((uint32_t)w1 + 16) << 5);
    const int32_t n2 = n1 << 20;
    if (n1 <= 0)
        w3 = w3 & 0xffffffffull | sx64((uint32_t)((uint64_t)((int64_t)w3 >> 32)) - n2) << 32;
    else
        w2 = w2 & 0xffffffffull | sx64((uint32_t)((uint64_t)((int64_t)w2 >> 32)) + n2) << 32;
    return asbits(asdouble(w2) / asdouble(w3));
}

// _mprec_log10 (0x12f790)
uint64_t _mprec_log10(int32_t n1)
{
    if (n1 >= 24)
    {
        uint64_t w1{};
        if (n1 <= 0)
            w1 = 0x3ff0000000000000ull;
        else
        {
            uint64_t w2 = 0x3ff0000000000000ull;
            for (;;)
            {
                w1 = asbits(asdouble(w2) * 10.0);
                if (n1 - 1 <= 0)
                    break;
                n1 -= 1;
                w2 = w1;
            }
        }
        return w1;
    }
    return at<uint64_t>((n1 << 3) + 1284960);
}

// sub_0012F800 (0x12f800)
int32_t sub_0012F800(gptr<S1032> p1, uint32_t sp)
{
    if ((p1->u16_000c & 9) != 9)
        return 0;
    uint32_t nd{};
    float xd{};
    return slot::fflush(p1, sp, xd, nd, 0x0u);
}

// __srefill (0x12f838)
int32_t __srefill(gptr<S0953> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S0594> p2 = p1->p_0054;
    int32_t n7{}, n8{};
    if (p2 != 0)
    {
        n7 = p2->i32_0038;
        n8 = p2;
    }
    else
    {
        const uint32_t p3 = g::i32_00135c60;
        p1->p_0054 = p3;
        n7 = at<int32_t>(p3 + 56);
        n8 = p3;
    }
    uint32_t n9{};
    if (n7 != 0)
        n9 = p1->u16_000c;
    else
    {
        tick(8);
        __sinit(n8);
        n9 = p1->u16_000c;
    }
    p1->i32_0004 = 0;
    if ((n9 & 0x20u) != 0)
        return -1;
    uint32_t nd{};
    if ((n9 & 4) != 0)
    {
        const int32_t n11 = p1->i32_0030;
        if (n11 != 0)
        {
            int32_t n12{};
            if (n11 == (uint32_t)p1 + 64)
                n12 = p1->i32_003c;
            else
            {
                slot::_free_r(p1->p_0054, n11, fr, x1, nd, 0x12f900u);
                n12 = p1->i32_003c;
            }
            p1->i32_0030 = 0;
            p1->i32_0004 = n12;
            if (n12 != 0)
            {
                p1->p_0000 = p1->i32_0038;
                return 0;
            }
        }
    }
    else
    {
        if ((n9 & 0x10u) == 0)
            return -1;
        int32_t n13{};
        if ((n9 & 8) == 0)
            n13 = n9 | 4;
        else
        {
            const int32_t n14 = slot::fflush(p1, fr, x1, nd, 0x12f8b8u);
            if (n14 != 0)
                return -1;
            const uint32_t n15 = p1->u16_000c;
            p1->i32_0008 = 0;
            const uint32_t n16 = n15 & 0xfff7u;
            p1->i32_0018 = 0;
            p1->i16_000c = n16;
            n13 = n16 | 4;
        }
        p1->i16_000c = n13;
    }
    uint32_t n17{};
    if (p1->i32_0010 != 0)
        n17 = p1->u16_000c;
    else
    {
        tick(8);
        __smakebuf(p1, x1, fr);
        n17 = p1->u16_000c;
    }
    if ((n17 & 3) != 0)
    {
        tick(8);
        _fwalk(p1->p_0054, g::a_0012f800, n1, n2, n3, n4, n5, n6, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    }
    const int32_t n18 = p1->i32_0010;
    const int32_t n19 = p1->i32_001c;
    const int32_t n20 = p1->i32_0020;
    p1->p_0000 = n18;
    float xd{};
    const int32_t n21 = slot::dyn(n20, n19, n18, p1->i32_0014, n2, n3, n4, n5, n6, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x12f968u);
    const uint32_t n22 = p1->u16_000c & 0xdfffu;
    p1->i32_0004 = n21;
    p1->i16_000c = n22;
    if (n21 > 0)
        return 0;
    int32_t n23{};
    if (n21 != 0)
    {
        p1->i32_0004 = 0;
        n23 = n22 | 0x40u;
    }
    else
        n23 = n22 | 0x20u;
    p1->i16_000c = n23;
    return -1;
}

// __sread (0x12fa40)
int32_t __sread(gptr<S1033> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x1{};
    const int32_t n3 = _read_r(p1->p_0054, p1->i16_000e, n1, n2, fr, x1);
    if (n3 < 0)
    {
        p1->i16_000c = p1->u16_000c & 0xefffu;
        r_f0 = x1;
        return n3;
    }
    p1->i32_0050 = p1->i32_0050 + n3;
    r_f0 = x1;
    return n3;
}

// __swrite (0x12faa8)
int32_t __swrite(gptr<S1034> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if ((p1->u16_000c & 0x100u) != 0)
    {
        float xd{};
        _lseek_r(p1->p_0054, p1->i16_000e, 0, 2, fr, xd);
    }
    const int32_t n3 = p1->i16_000e;
    const gptr<S1039> p2 = p1->p_0054;
    p1->i16_000c = p1->u16_000c & 0xefffu;
    float x1{};
    const int32_t n4 = _write_r(p2, n3, n1, n2, fr, x1);
    r_f0 = x1;
    return n4;
}

// __sseek (0x12fb28)
int32_t __sseek(gptr<S1035> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x1{};
    const int32_t n3 = _lseek_r(p1->p_0054, p1->i16_000e, n1, n2, fr, x1);
    const uint32_t n4 = p1->u16_000c;
    int32_t n5{};
    if (n3 != -1)
    {
        p1->i32_0050 = n3;
        n5 = n4 | 0x1000u;
        p1->i16_000c = n5;
        r_f0 = x1;
        return n3;
    }
    n5 = n4 & 0xefffu;
    p1->i16_000c = n5;
    r_f0 = x1;
    return n3;
}

// __sclose (0x12fb90)
int32_t __sclose(gptr<S1036> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::_close_r(p1->i32_0054, p1->i16_000e, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// strtod (0x130ac8)
uint64_t strtod_(int32_t n1, uint64_t w1, uint32_t sp)
{
    const int32_t n2 = g::i32_00135c60;
    uint32_t nd{};
    float xd{};
    return slot::_strtod_r(n2, n1, w1, sp, xd, nd, 0x0u);
}

// strtodf (0x130af0)
float strtodf(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint64_t w2 = strtod_(n1, w1, fr);
    return (float)asdouble(w2);
}

// _strtoul_r (0x130b18)
uint64_t _strtoul_r(int32_t n1, gptr<S1038> p1, gptr<S0538> p2, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t p3{}, p4{}, p5{}, p6{}, n8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{};
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = 0;
    p3 = p1;
    for (;;)
    {
        p4 = at<int8_t>(p3);
        if ((at<uint8_t>(p4 + 1282849) & 8) == 0)
            break;
        p3 += 1;
    }
    if (p4 != 45)
    {
        if (p4 != 43)
        {
            n2 = p4;
            p5 = p3 + 1;
        }
        else
        {
            n2 = at<int8_t>(p3 + 1);
            p5 = p3 + 2;
        }
    }
    else
    {
        n2 = at<int8_t>(p3 + 1);
        at<int32_t>(fr + 4) = 1;
        p5 = p3 + 2;
    }
    if ((w1 != 0ull && w1 != 0x10ull) || n2 != 48)
        n3 = p5;
    else
    {
        n4 = at<int8_t>(p5);
        if (n4 == 120 || n4 == 88)
        {
            w1 = 0x10ull;
            n2 = at<int8_t>(p5 + 1);
            n3 = p5 + 2;
        }
        else
            n3 = p5;
    }
    if (w1 != 0ull)
        w3 = w1;
    else
    {
        n5 = n2 != 48 ? 10 : 8;
        w1 = sx64(n5);
        w3 = sx64(n5);
    }
    w4 = __udivdi3(0xffffffffffffffffull, w1, w2);
    n6 = __umoddi3(0xffffffffffffffffull, w1, sx64(0), fr);
    p6 = n2;
    n7 = 0;
    w5 = 0ull;
    for (;;)
    {
        n8 = at<uint8_t>(p6 + 1282849);
        if ((n8 & 4) == 0)
        {
            if ((n8 & 3) == 0)
                break;
            n9 = (n8 & 1) == 0 ? p6 - 87 : p6 - 55;
        }
        else
            n9 = p6 - 48;
        if ((int64_t)sx64(n9) >= (int64_t)w3)
            break;
        if (n7 >= 0)
        {
            if (w4 < w5)
            {
                n7 = -1;
                goto L_130c90;
            }
            if (w5 != w4 || n6 >= n9)
            {
                w6 = __muldi3(w5, w1, sx64(n10));
                n7 = 1;
                w5 = sx64(n9) + w6;
                goto L_130c90;
            }
        }
        n7 = -1;
L_130c90:;
        p6 = at<int8_t>(n3);
        n3 += 1;
    }
    n11 = at<int32_t>(fr + 4);
    if (n7 >= 0)
        w7 = n11 != 0 ? 0ull - w5 : w5;
    else
    {
        at<int32_t>(at<int32_t>(fr)) = 34;
        w7 = 0xffffffffffffffffull;
    }
    if (p2 == 0)
        return w7;
    p2->i32_0000 = n7 != 0 ? (uint32_t)(n3 - 1) : (uint32_t)p1;
    return w7;
}

// strtoul (0x130d48)
uint64_t strtoul_(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const int32_t n3 = g::i32_00135c60;
    return _strtoul_r(n3, n1, n2, w1, w2, sp);
}

// __submore (0x130d78)
int32_t __submore(gptr<S0953> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0030;
    uint32_t nd{};
    float xd{};
    if (n1 != (uint32_t)p1 + 64)
    {
        const int32_t n2 = p1->i32_0034;
        const int32_t n3 = n2 << 1;
        const int32_t n4 = slot::_realloc_r(p1->p_0054, n1, n3, fr, xd, nd, 0x130e10u);
        if (n4 == 0)
            return -1;
        const int32_t n6 = n4 + n2;
        lib::memcpy(n6, n4, n2);
        p1->p_0000 = n6;
        p1->i32_0034 = n3;
        p1->i32_0030 = n4;
        return 0;
    }
    const int32_t n7 = slot::_malloc_r(p1->p_0054, 1024, fr, xd, nd, 0x130db4u);
    if (n7 == 0)
        return -1;
    p1->i32_0030 = n7;
    p1->i32_0034 = 1024;
    int32_t n8 = (uint32_t)p1 + 66;
    uint32_t n9 = 2;
    for (;;)
    {
        at<int8_t>(n7 + 1021 + n9) = at<uint8_t>(n8);
        if ((int32_t)(n9 - 1) < 0)
            break;
        n8 -= 1;
        n9 -= 1;
    }
    p1->p_0000 = n7 + 1021;
    return 0;
}

// ungetc (0x130e60)
void ungetc(int32_t n1, gptr<S0953> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    gptr<S0594> p2{};
    int32_t n2{}, n3{}, n7{}, n9{}, n11{}, n12{};
    uint32_t p3{}, n4{}, n5{}, n6{}, nd{}, n8{}, n10{};
    float xd{};
    gptr<S0939> p4{}, p5{};
    if (n1 == -1)
        return;
    p2 = p1->p_0054;
    if (p2 != 0)
    {
        n2 = p2->i32_0038;
        n3 = p2;
    }
    else
    {
        p3 = g::i32_00135c60;
        p1->p_0054 = p3;
        n2 = at<int32_t>(p3 + 56);
        n3 = p3;
    }
    if (n2 != 0)
        n4 = p1->u16_000c;
    else
    {
        __sinit(n3);
        n4 = p1->u16_000c;
    }
    n5 = n4 & 0xffdfu;
    p1->i16_000c = n5;
    if ((n5 & 4) == 0)
    {
        if ((n5 & 0x10u) == 0)
            return;
        if ((n5 & 8) == 0)
            n6 = p1->u16_000c;
        else
        {
            n7 = slot::fflush(p1, fr, xd, nd, 0x130ee4u);
            if (n7 != 0)
                return;
            n8 = p1->u16_000c;
            p1->i32_0008 = 0;
            p1->i32_0018 = 0;
            p1->i16_000c = n8 & 0xfff7u;
            n6 = p1->u16_000c;
        }
        p1->i16_000c = n6 | 4;
    }
    n9 = (uint8_t)n1;
    if (p1->i32_0030 == 0)
    {
        n10 = p1->i32_0010;
        p4 = p1->p_0000;
        if (n10 == 0)
            n11 = p1->i32_0004;
        else
        {
            n11 = p1->i32_0004;
            if (n10 < (uint32_t)p4 && at<uint8_t>((uint32_t)p4 - 1) == n9)
            {
                p1->p_0000 = (uint32_t)p4 - 1;
                goto L_130f90;
            }
        }
        p1->i32_003c = n11;
        p1->i32_0038 = p4;
        p1->i32_0030 = (uint32_t)p1 + 64;
        p1->i32_0034 = 3;
        p1->p_0000 = (uint32_t)p1 + 66;
        p1->i8_0042 = n9;
        p1->i32_0004 = 1;
        return;
    }
    if (p1->i32_0004 < p1->i32_0034)
        p5 = p1->p_0000;
    else
    {
        n12 = __submore(p1, fr);
        if (n12 != 0)
            return;
        p5 = p1->p_0000;
    }
    p1->p_0000 = (uint32_t)p5 - 1;
    at<int8_t>((uint32_t)p5 - 1) = n9;
    n11 = p1->i32_0004;
L_130f90:;
    p1->i32_0004 = n11 + 1;
}

// _write_r (0x130fe8)
int32_t _write_r(gptr<S1039> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    g::i32_0013a18c = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::write_(n1, n2, n3, fr, x1, nd, 0x131018u);
    if (n4 != -1)
    {
        r_f0 = x1;
        return n4;
    }
    const int32_t n5 = g::i32_0013a18c;
    if (n5 != 0)
    {
        p1->i32_0000 = n5;
        r_f0 = x1;
        return n4;
    }
    r_f0 = x1;
    return n4;
}

// _fstat_r (0x131158)
int32_t _fstat_r(gptr<S0594> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_0013a18c = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::fstat(n1, n2, fr, xd, nd, 0x131184u);
    if (n3 != -1)
        return n3;
    const int32_t n4 = g::i32_0013a18c;
    if (n4 != 0)
        p1->i32_0000 = n4;
    return n3;
}

// _lseek_r (0x1311b8)
int32_t _lseek_r(gptr<S1039> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    g::i32_0013a18c = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::lseek(n1, n2, n3, fr, x1, nd, 0x1311e8u);
    if (n4 != -1)
    {
        r_f0 = x1;
        return n4;
    }
    const int32_t n5 = g::i32_0013a18c;
    if (n5 != 0)
        p1->i32_0000 = n5;
    r_f0 = x1;
    return n4;
}

// _read_r (0x131218)
int32_t _read_r(gptr<S1040> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    g::i32_0013a18c = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::read_(n1, n2, n3, fr, x1, nd, 0x131248u);
    if (n4 != -1)
    {
        r_f0 = x1;
        return n4;
    }
    const int32_t n5 = g::i32_0013a18c;
    if (n5 != 0)
    {
        p1->i32_0000 = n5;
        r_f0 = x1;
        return n4;
    }
    r_f0 = x1;
    return n4;
}

// iInvalidDCache (0x131a80)
int32_t iInvalidDCache(uint32_t n1, uint32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::_sceIDC(n1 & 0xffffffc0u, n2 & 0xffffffc0u, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// __fixdfdi (0x131a98)
uint64_t __fixdfdi(uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (cmp(asdouble(w1), 0.0) >= 0)
        return __fixunsdfdi(w1, sp);
    const uint64_t w2 = __fixunsdfdi(asbits(0.0 - asdouble(w1)), fr);
    return 0ull - w2;
}

// iosCdSetMode (0x1acfd0)
void iosCdSetMode(int32_t n1)
{
    int32_t n2{};
    if (n1 != 1)
    {
        n2 = 2050056;
        at<int32_t>(2050064) = n2;
        return;
    }
    n2 = 2050048;
    at<int32_t>(2050064) = n2;
}

// iosCdInit (0x1ad0e0)
void iosCdInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::sceCdInit(fr, xd, nd, 0x1ad0f0u);
    slot::sceCdMmode(2, fr, xd, nd, 0x1ad0f8u);
    g::i32_001f480c = 2050048;
    g::i8_001f4801 = 1;
    g::i8_001f480a = 0;
    g::i32_001f4810 = 2050048;
    g::i8_001f4800 = 0;
    g::i8_001f4802 = 0;
    g::i8_001f4808 = 0;
}

// iosWaitIdleThread (0x1ad170)
void iosWaitIdleThread(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::iosSendMsg(2082928, 0, 1, n1, n2, n3, n4, n5, sp, xd, nd, 0x0u);
}

// iosCreateIdleThread (0x1ad198)
void iosCreateIdleThread(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosCreateMsgQueue(2082928, 0, 0);
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::iosCreateThread(g::a_001ad270, 2082960, 4096, 125, 0, 0, 0, 0, fr, xd, nd, 0x1ad1d4u);
    g::i32_001fd890 = n1;
    iosStartThread(n1, 0, sp);
}

// iosGetClockSecond (0x1ad200)
uint64_t iosGetClockSecond(gptr<S1084> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (p1->u8_0000 != 0)
        return 0ull;
    const int32_t n1 = p1->u8_0007;
    const int32_t n2 = p1->u8_0006;
    const int32_t n3 = p1->u8_0002;
    const int32_t n4 = p1->u8_0003;
    const int32_t n5 = p1->u8_0005;
    at<int32_t>(fr) = p1->u8_0001;
    at<int32_t>(fr + 4) = n3;
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr + 12) = n5;
    at<int32_t>(fr + 16) = n2 - 1;
    at<int32_t>(fr + 20) = n1 - 1900;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    uint32_t nd{};
    float xd{};
    return slot::mktime(fr, fr, xd, nd, 0x1ad264u);
}

// kernel_sub_001AD270 (0x1ad270)
void kernel_sub_001AD270(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::iosRecvMsg(2082928, 0, 0, n1, n2, n3, n4, n5, fr, xd, nd, 0x1ad2c0u);
        const int32_t n6 = at<int32_t>(g::a_001e0b48);
        at<int32_t>(g::a_001e0b48) = n6 - 1;
        if (n6 - 1 < 0)
        {
            const int32_t n7 = slot::sceCdReadClock(fr, fr, xd, nd, 0x1ad2dcu);
            if (n7 != 1)
                g::i32_001e0b48 = 1000000;
            else if (at<uint8_t>(fr) != 0)
                g::i32_001e0b48 = 1000000;
            else
            {
                g::u64_001fd898 = at<uint64_t>(fr);
                g::i32_001e0b48 = 1000000;
            }
        }
    }
}

// iosInit (0x1ad300)
void iosInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosInitThreadSystem(fr);
    tick(8);
    iosInitMessageSystem();
    tick(8);
    iosCreateIdleThread(fr);
    tick(8);
    iosCreatePrintMgr();
    iosCreateIopMgr();
}

// iosCreateSema (0x1ad3f8)
int32_t iosCreateSema(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr + 8) = n1;
    at<int32_t>(fr + 4) = n2;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CreateSema(fr, fr, xd, nd, 0x1ad414u);
    LoaderSysEntryExternalSemaList(n3);
    return n3;
}

// iosDeleteSema (0x1ad438)
int32_t iosDeleteSema(int32_t n1, uint32_t sp, float &r_f0)
{
    tick(8);
    LoaderSysDeleteExternalSemaList(n1);
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::DeleteSema(n1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// iosGetSecondFromTCount (0x1ad550)
float iosGetSecondFromTCount(uint64_t w1, uint64_t w2)
{
    const uint64_t w3 = __udivdi3(w1, 0x8f0d180ull, w2);
    const uint64_t w4 = (w3 << 5) - w3;
    const uint64_t w5 = ((w4 << 6) - w4 << 3) + w3;
    const uint64_t w6 = w5 + (w5 << 2);
    const uint64_t w7 = w1 - ((w6 << 4) - w6 << 7);
    float x2{};
    if ((int64_t)w3 < 0)
    {
        const float x1 = fin((float)(int64_t)(w3 & 1ull | w3 >> 1));
        x2 = x1 + x1;
    }
    else
        x2 = (float)(int64_t)w3;
    float x4{};
    if ((int64_t)w7 < 0)
    {
        const float x3 = fin((float)(int64_t)(w7 & 1ull | w7 >> 1));
        x4 = x3 + x3;
        return fin(x2) + fin(x4) * 6.6666663e-09f;
    }
    x4 = (float)(int64_t)w7;
    return fin(x2) + fin(x4) * 6.6666663e-09f;
}

// kernel_sub_001AD888 (0x1ad888)
int32_t kernel_sub_001AD888(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n9 = g::i32_001fd8b0;
    int32_t n10 = 2087088;
    int32_t n11 = 1;
    for (;;)
    {
        tick(32);
        if (n9 != 0)
        {
            float xd{};
            n9 = slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1ad8b8u);
        }
        if (n11 - 1 < 0)
            return n9;
        n9 = at<int32_t>(n10 + 4);
        n10 += 4;
        n11 -= 1;
    }
}

// iosEE2IopRequest (0x1ad8d8)
void iosEE2IopRequest(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = n3;
    at<int32_t>(fr + 12) = 0;
    tick(8);
    lib::SyncDCache();
    tick(8);
    iosWaitIopSema(fr);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::sceSifSetDma(fr, 1, fr, xd, nd, 0x1ad910u);
    int32_t n5{};
    do
    {
        tick(32);
        n5 = slot::sceSifDmaStat(n4, fr, xd, nd, 0x1ad920u);
    } while (n5 >= 0);
    tick(8);
    iosSignalIopSema(fr);
    tick(8);
    lib::SyncDCache();
}

// kernel_sub_001AE270 (0x1ae270)
uint32_t kernel_sub_001AE270(gptr<S1143> p1, gptr<S1144> p2, gptr<S0013> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n23{}, n25{}, n27{}, n31{}, n32{}, n34{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{};
    uint32_t n2{}, n11{}, p4{}, p5{}, n12{}, n13{}, n14{}, p7{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n24{}, n26{}, n28{}, p8{}, n29{}, nd{}, p9{}, n30{}, n33{}, p10{}, n35{}, n36{}, n46{}, p11{}, p12{}, p13{}, n47{}, p14{}, n48{}, n49{}, n50{};
    gptr<S9523> p6{};
    float xd{};
    n1 = (p1->i32_0000 & 0xffffffu) << 2;
    n2 = (p3->i32_0000 & 0xffffffu) << 2;
    if ((uint32_t)p3 != g::a_001e0c88)
    {
        n3 = (uint32_t)n1 >> 11;
        if (n3 == 0)
            n4 = 1;
        else
        {
            n5 = 1;
            for (;;)
            {
                n6 = n3 >> 1;
                if (n6 == 0)
                {
                    n4 = n5 + 1;
                    break;
                }
                n3 = n6;
                n5 += 1;
            }
        }
    }
    else if (n1 >= 1025)
    {
        n7 = n1 < 0 ? n1 + 1023 : n1;
        n8 = n7 >> 10;
        if ((n8 & 0xff00u) == 0)
            n4 = 12;
        else
        {
            n8 = n7 >> 18;
            n4 = 20;
        }
        n9 = n8 >> 1;
        if (n9 != 0)
        {
            for (;;)
            {
                n10 = n9 >> 1;
                if (n10 == 0)
                    break;
                n9 = n10;
                n4 += 1;
            }
            n4 += 1;
        }
    }
    else
    {
        if (n1 < 129)
        {
            n4 = at<int8_t>(n1 + 1969152);
            n11 = p1->i32_0014;
            goto L_1ae3bc;
        }
        if (n1 < 193)
            n4 = 8;
        else if (n1 < 257)
            n4 = 9;
        else
            n4 = n1 >= 513 ? 11 : 10;
    }
    n11 = p1->i32_0014;
L_1ae3bc:;
    p4 = (n11 & 0xffffffu) << 2;
    p5 = n2 + (n4 - 1 << 3);
    p6 = p1->p_001c;
    if (p4 == 0)
        at<int32_t>(p5) = p6;
    else
        at<int32_t>(p4 + 28) = p6;
    if (p6 == 0)
        at<int32_t>(p5 + 4) = p4;
    else
        p6->i32_0014 = p6->i32_0014 & 0xff000000u | p1->i32_0014 & 0xffffffu;
    n12 = (uint32_t)p2 + 32 + ((p2->i32_0000 & 0xffffffu) << 2);
    n13 = p1->i32_0008;
    p1->i32_0000 = p1->i32_0000 & 0xff000000u | (int32_t)(n12 - (uint32_t)p1 - 32) >> 2 & 0xffffffu;
    n14 = p2->i32_0008 & 0xffffffu;
    p1->i32_0008 = n13 & 0xff000000u | n14;
    if (n14 != 0)
    {
        p7 = (p2->i32_0008 & 0xffffffu) << 2;
        at<int32_t>(p7 + 12) = at<int32_t>(p7 + 12) & 0xff000000u | p2->i32_000c & 0xffffffu;
    }
    n15 = p1->i32_000c & 0xfeffffffu | (p2->u8_000f & 1) << 24;
    p1->i32_000c = n15;
    n16 = p1->i32_0004;
    n17 = n15 & 0xe3ffffffu | p2->i32_000c & 0x1c000000u;
    p1->i32_000c = n17;
    n18 = p1->i32_0010;
    n19 = p1->i32_0014;
    n20 = p1->i32_0018;
    p1->i32_0004 = n16 & 0xff000000u | p2->i32_0004 & 0xffffffu;
    n21 = n17 & 0xfdffffffu | p2->i32_000c & 0x2000000u;
    p1->i32_000c = n21;
    p1->i32_0010 = n18 & 0xff000000u | p2->i32_0010 & 0xffffffu;
    p1->i32_0014 = n19 & 0xff000000u | p2->i32_0014 & 0xffffffu;
    p1->i32_0018 = n20 & 0xff000000u | p2->i32_0018 & 0xffffffu;
    n22 = p2->u8_001b << 18 | (uint32_t)p2->i32_000c >> 29 & 3;
    n23 = n22 | (p2->u8_0013 << 2 | p2->u8_0017 << 10);
    p1->i32_000c = n21 & 0x9fffffffu | n22 << 29;
    p1->i8_0013 = n23 >> 2;
    p1->i8_0017 = n23 >> 10;
    p1->i8_001b = n23 >> 18;
    n24 = (p2->i32_0004 & 0xffffffu) << 2;
    n25 = n24 & 0xfffffff0u;
    n26 = (1 << (((uint32_t)p2->i32_000c >> 26 & 7) + 2 & 0x1fu)) - 1;
    n27 = n24 & 0xfu;
    n28 = ~n26;
    p8 = (uint32_t)p1 + 36 + n26 & n28;
    n29 = (uint32_t)p2 + 36 + n26 & n28;
    if ((p8 & 0xfu) != 0 || (n29 & 0xfu) != 0)
        lib::memmove(p8, n29, n24);
    else
    {
        lib::SyncDCache();
        if (n25 != 0)
            slot::kernel_sub_001AD958(p8, n29, n25, fr, xd, nd, 0x1ae65cu);
        if (n27 != 0)
            lib::memmove(p8 + n25, n29 + n25, n27);
        p9 = p8 + n24;
    }
    at<int32_t>(p8 - 4) = p1;
    if (p9 + 32 >= n12)
        return p8;
    n30 = p1->i32_0008;
    n31 = p3->u16_0004;
    at<int32_t>(p9 + 12) = at<int32_t>(p9 + 12) & 0xff000000u | (int32_t)p1 >> 2 & 0xffffffu;
    n32 = (int32_t)p9 >> 2;
    n33 = n32 & 0xffffffu;
    p10 = (n30 & 0xffffffu) << 2;
    at<int32_t>(p9 + 8) = at<int32_t>(p9 + 8) & 0xff000000u | p1->i32_0008 & 0xffffffu;
    p1->i32_0008 = p1->i32_0008 & 0xff000000u | n33;
    if (p10 == 0)
        n34 = n12;
    else
    {
        n35 = at<int32_t>(p10 + 12);
        if ((n35 >> 24 & 1) == 0)
        {
            n36 = at<int32_t>(p10);
            n37 = (n36 & 0xffffffu) << 2;
            if ((uint32_t)p3 != g::a_001e0c88)
            {
                n38 = (uint32_t)n37 >> 11;
                if (n38 == 0)
                    n39 = 1;
                else
                {
                    n40 = 1;
                    for (;;)
                    {
                        n41 = n38 >> 1;
                        if (n41 == 0)
                        {
                            n39 = n40 + 1;
                            break;
                        }
                        n38 = n41;
                        n40 += 1;
                    }
                }
            }
            else if (n37 >= 1025)
            {
                n42 = n37 < 0 ? n37 + 1023 : n37;
                n43 = n42 >> 10;
                if ((n43 & 0xff00u) == 0)
                    n39 = 12;
                else
                {
                    n43 = n42 >> 18;
                    n39 = 20;
                }
                n44 = n43 >> 1;
                if (n44 != 0)
                {
                    for (;;)
                    {
                        n45 = n44 >> 1;
                        if (n45 == 0)
                            break;
                        n44 = n45;
                        n39 += 1;
                    }
                    n39 += 1;
                }
            }
            else
            {
                if (n37 < 129)
                {
                    n39 = at<int8_t>(n37 + 1969152);
                    n46 = at<int32_t>(p10 + 20);
                    goto L_1ae81c;
                }
                if (n37 < 193)
                    n39 = 8;
                else if (n37 < 257)
                    n39 = 9;
                else
                    n39 = n37 >= 513 ? 11 : 10;
            }
            n46 = at<int32_t>(p10 + 20);
L_1ae81c:;
            p11 = n2 + (n39 << 3);
            p12 = (n46 & 0xffffffu) << 2;
            p13 = at<int32_t>(p10 + 28);
            if (p12 == 0)
                at<int32_t>(p11 - 8) = p13;
            else
                at<int32_t>(p12 + 28) = p13;
            if (p13 == 0)
                at<int32_t>(p11 - 8 + 4) = p12;
            else
                at<int32_t>(p13 + 20) = at<int32_t>(p13 + 20) & 0xff000000u | at<int32_t>(p10 + 20) & 0xffffffu;
            n47 = at<int32_t>(p10 + 8) & 0xffffffu;
            at<int32_t>(p9 + 8) = at<int32_t>(p9 + 8) & 0xff000000u | n47;
            if (n47 != 0)
            {
                p14 = (at<int32_t>(p10 + 8) & 0xffffffu) << 2;
                at<int32_t>(p14 + 12) = at<int32_t>(p14 + 12) & 0xff000000u | n32 & 0xffffffu;
            }
            n34 = p10 + 32 + ((at<int32_t>(p10) & 0xffffffu) << 2);
        }
        else
        {
            at<int32_t>(p10 + 12) = n35 & 0xff000000u | n33;
            n34 = n12;
        }
    }
    n48 = p1->u8_000b << 16 | p1->u8_0007 << 8 | p1->u8_0003;
    at<int8_t>(p9 + 3) = n48;
    n49 = at<int32_t>(p9 + 12);
    n50 = at<int32_t>(p9);
    at<int8_t>(p9 + 11) = n48 >> 16;
    at<int8_t>(p9 + 7) = n48 >> 8;
    at<int32_t>(p9) = n50 & 0xff000000u | (int32_t)(n34 - p9 - 32) >> 2 & 0xffffffu;
    at<int32_t>(p9 + 12) = n49 & 0xfeffffffu;
    slot::kernel_sub_001ADBC0(p9, n2, n31, p3, xd, nd, 0x1ae95cu);
    p1->i32_0000 = p1->i32_0000 & 0xff000000u | (int32_t)(p9 - (uint32_t)p1 - 32) >> 2 & 0xffffffu;
    return p8;
}

// kernel_sub_001AE9B0 (0x1ae9b0)
void kernel_sub_001AE9B0(uint32_t p1)
{
    uint32_t p2{}, p3{}, p4{}, p5{}, n1{}, n11{}, p6{}, p7{}, p8{}, n12{}, n13{}, p9{}, n24{}, p10{}, p11{}, p12{}, nd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    float xd{};
    p2 = at<int32_t>(p1 - 4);
    p3 = (at<uint8_t>(p2 + 11) << 16 | at<uint8_t>(p2 + 7) << 8 | at<uint8_t>(p2 + 3)) << 2;
    p4 = (at<int32_t>(p2 + 8) & 0xffffffu) << 2;
    p5 = (at<int32_t>(p2 + 12) & 0xffffffu) << 2;
    n1 = (at<int32_t>(p3) & 0xffffffu) << 2;
    if (p3 == g::a_001e0c88)
        g::i32_001e0bf0 = g::i32_001e0bf0 + (at<int32_t>(p2) & 0xffffffu);
    if (p5 != 0 && (at<uint8_t>(p5 + 15) & 1) == 0)
    {
        at<int32_t>(p5 + 8) = at<int32_t>(p5 + 8) & 0xff000000u | at<int32_t>(p2 + 8) & 0xffffffu;
        if (p4 != 0)
            at<int32_t>(p4 + 12) = at<int32_t>(p4 + 12) & 0xff000000u | at<int32_t>(p2 + 12) & 0xffffffu;
        n2 = (at<int32_t>(p5) & 0xffffffu) << 2;
        if (p3 != g::a_001e0c88)
        {
            n3 = (uint32_t)n2 >> 11;
            if (n3 == 0)
                n4 = 1;
            else
            {
                n5 = 1;
                for (;;)
                {
                    n6 = n3 >> 1;
                    if (n6 == 0)
                    {
                        n4 = n5 + 1;
                        break;
                    }
                    n3 = n6;
                    n5 += 1;
                }
            }
        }
        else if (n2 >= 1025)
        {
            n7 = n2 < 0 ? n2 + 1023 : n2;
            n8 = n7 >> 10;
            if ((n8 & 0xff00u) == 0)
                n4 = 12;
            else
            {
                n8 = n7 >> 18;
                n4 = 20;
            }
            n9 = n8 >> 1;
            if (n9 != 0)
            {
                for (;;)
                {
                    n10 = n9 >> 1;
                    if (n10 == 0)
                        break;
                    n9 = n10;
                    n4 += 1;
                }
                n4 += 1;
            }
        }
        else
        {
            if (n2 < 129)
            {
                n4 = at<int8_t>(n2 + 1969152);
                n11 = at<int32_t>(p5 + 20);
                goto L_1aeb7c;
            }
            if (n2 < 193)
                n4 = 8;
            else if (n2 < 257)
                n4 = 9;
            else
                n4 = n2 >= 513 ? 11 : 10;
        }
        n11 = at<int32_t>(p5 + 20);
L_1aeb7c:;
        p6 = (n11 & 0xffffffu) << 2;
        p7 = (n4 - 1 << 3) + n1;
        p8 = at<int32_t>(p5 + 28);
        if (p6 == 0)
            at<int32_t>(p7) = p8;
        else
            at<int32_t>(p6 + 28) = p8;
        if (p8 == 0)
            at<int32_t>(p7 + 4) = p6;
        else
            at<int32_t>(p8 + 20) = at<int32_t>(p8 + 20) & 0xff000000u | at<int32_t>(p5 + 20) & 0xffffffu;
        at<int32_t>(p5) = at<int32_t>(p5) & 0xff000000u | (int32_t)(p2 + ((at<int32_t>(p2) & 0xffffffu) << 2) - p5) >> 2 & 0xffffffu;
        p2 = p5;
    }
    if (p4 == 0)
        n12 = at<int32_t>(p2 + 12);
    else if ((at<uint8_t>(p4 + 15) & 1) != 0)
        n12 = at<int32_t>(p2 + 12);
    else
    {
        n13 = at<int32_t>(p2);
        at<int32_t>(p2 + 8) = at<int32_t>(p2 + 8) & 0xff000000u | at<int32_t>(p4 + 8) & 0xffffffu;
        at<int32_t>(p2) = n13 & 0xff000000u | (int32_t)(p4 + ((at<int32_t>(p4) & 0xffffffu) << 2) - p2) >> 2 & 0xffffffu;
        n14 = at<int32_t>(p4 + 8) & 0xffffffu;
        p9 = n14 << 2;
        if (n14 != 0)
            at<int32_t>(p9 + 12) = at<int32_t>(p9 + 12) & 0xff000000u | at<int32_t>(p4 + 12) & 0xffffffu;
        n15 = (at<int32_t>(p4) & 0xffffffu) << 2;
        if (p3 != g::a_001e0c88)
        {
            n16 = (uint32_t)n15 >> 11;
            if (n16 == 0)
                n17 = 1;
            else
            {
                n18 = 1;
                for (;;)
                {
                    n19 = n16 >> 1;
                    if (n19 == 0)
                    {
                        n17 = n18 + 1;
                        break;
                    }
                    n16 = n19;
                    n18 += 1;
                }
            }
        }
        else if (n15 >= 1025)
        {
            n20 = n15 < 0 ? n15 + 1023 : n15;
            n21 = n20 >> 10;
            if ((n21 & 0xff00u) == 0)
                n17 = 12;
            else
            {
                n21 = n20 >> 18;
                n17 = 20;
            }
            n22 = n21 >> 1;
            if (n22 != 0)
            {
                for (;;)
                {
                    n23 = n22 >> 1;
                    if (n23 == 0)
                        break;
                    n22 = n23;
                    n17 += 1;
                }
                n17 += 1;
            }
        }
        else
        {
            if (n15 < 129)
            {
                n17 = at<int8_t>(n15 + 1969152);
                n24 = at<int32_t>(p4 + 20);
                goto L_1aedac;
            }
            if (n15 < 193)
                n17 = 8;
            else if (n15 < 257)
                n17 = 9;
            else
                n17 = n15 >= 513 ? 11 : 10;
        }
        n24 = at<int32_t>(p4 + 20);
L_1aedac:;
        p10 = (n24 & 0xffffffu) << 2;
        p11 = (n17 - 1 << 3) + n1;
        p12 = at<int32_t>(p4 + 28);
        if (p10 == 0)
            at<int32_t>(p11) = p12;
        else
            at<int32_t>(p10 + 28) = p12;
        if (p12 == 0)
            at<int32_t>(p11 + 4) = p10;
        else
            at<int32_t>(p12 + 20) = at<int32_t>(p12 + 20) & 0xff000000u | at<int32_t>(p4 + 20) & 0xffffffu;
        n12 = at<int32_t>(p2 + 12);
    }
    at<int32_t>(p2 + 12) = n12 & 0xfeffffffu;
    slot::kernel_sub_001ADBC0(p2, n1, at<uint16_t>(p3 + 4), p3, xd, nd, 0x0u);
}

// kernel_sub_001AEE40 (0x1aee40)
int32_t kernel_sub_001AEE40(uint32_t p1, gptr<S1146> p2, int32_t n1)
{
    const uint32_t p3 = at<int32_t>(p1 - 4);
    const uint32_t n2 = at<int32_t>(p3 + 4);
    const int32_t n3 = n1 < 4 ? 4 : n1;
    const uint32_t n4 = at<int32_t>(p3);
    uint32_t p4{}, p5{};
    if (n1 != 0)
    {
        p4 = (uint32_t)p2 - 36;
        p5 = p2;
    }
    else
    {
        p4 = p2;
        p5 = (uint32_t)p2 + 36;
    }
    int32_t n5{};
    if (p4 < p3 + 36)
        n5 = 0;
    else
    {
        if (!(p5 < p3 + 32 + ((n4 & 0xffffffu) << 2)))
            return 0;
        const uint32_t n6 = at<int32_t>(p3 + 8);
        at<int32_t>(p4 + 12) = at<int32_t>(p4 + 12) & 0xff000000u | (int32_t)p3 >> 2 & 0xffffffu;
        const uint32_t n7 = (int32_t)p4 >> 2 & 0xffffffu;
        const uint32_t n8 = n6 & 0xffffffu;
        at<int32_t>(p3 + 8) = at<int32_t>(p3 + 8) & 0xff000000u | n7;
        at<int32_t>(p4 + 8) = at<int32_t>(p4 + 8) & 0xff000000u | n8;
        if (n8 != 0)
        {
            const uint32_t p6 = n8 << 2;
            at<int32_t>(p6 + 12) = at<int32_t>(p6 + 12) & 0xff000000u | n7;
        }
        const uint32_t n9 = at<uint8_t>(p3 + 11) << 16 | at<uint8_t>(p3 + 7) << 8 | at<uint8_t>(p3 + 3);
        at<int8_t>(p4 + 3) = n9;
        at<int8_t>(p4 + 11) = n9 >> 16;
        at<int8_t>(p4 + 7) = n9 >> 8;
        at<int32_t>(p4) = at<int32_t>(p4) & 0xff000000u | (int32_t)(p3 + 32 + ((at<int32_t>(p3) & 0xffffffu) << 2) - p4 - 32) >> 2 & 0xffffffu;
        const int32_t n10 = at<uint8_t>(p3 + 11);
        const int32_t n11 = at<uint8_t>(p3 + 7);
        at<int32_t>(p3) = at<int32_t>(p3) & 0xff000000u | (int32_t)(p4 - p3 - 32) >> 2 & 0xffffffu;
        uint32_t n12{};
        if ((n10 << 16 | n11 << 8 | at<uint8_t>(p3 + 3)) << 2 != g::a_001e0c88)
            n12 = at<int32_t>(p3 + 12);
        else
        {
            const int32_t n13 = g::i32_001e0bf0 + (n4 & 0xffffffu);
            g::i32_001e0bf0 = n13;
            g::i32_001e0bf0 = n13 - ((at<int32_t>(p4) & 0xffffffu) + (at<int32_t>(p3) & 0xffffffu));
            n12 = at<int32_t>(p3 + 12);
        }
        const uint32_t n14 = at<int32_t>(p4 + 12);
        const uint32_t n15 = at<uint8_t>(p3 + 27) << 18 | n12 >> 29 & 3;
        const int32_t n16 = n15 | (at<uint8_t>(p3 + 19) << 2 | at<uint8_t>(p3 + 23) << 10);
        at<int8_t>(p4 + 19) = n16 >> 2;
        at<int32_t>(p4 + 12) = n14 & 0x9fffffffu | n15 << 29;
        at<int8_t>(p4 + 23) = n16 >> 10;
        at<int8_t>(p4 + 27) = n16 >> 18;
        at<int32_t>(p5 - 4) = p4;
        if (n1 == 0)
        {
            at<int32_t>(p3 + 12) = at<int32_t>(p3 + 12) | 0x1000000u;
            at<int32_t>(p4 + 12) = at<int32_t>(p4 + 12) & 0xfeffffffu;
            at<int32_t>(p3 + 4) = at<int32_t>(p3 + 4) & 0xff000000u | (int32_t)(p4 - p1) >> 2 & 0xffffffu;
            kernel_sub_001AE9B0(p5);
            n5 = p1;
        }
        else
        {
            uint32_t n17{};
            if (n3 >> 3 == 0)
                n17 = 0;
            else
            {
                int32_t n18 = 1;
                for (;;)
                {
                    if (n3 >> (n18 + 3 & 0x1fu) == 0)
                    {
                        n17 = n18;
                        break;
                    }
                    n18 += 1;
                }
            }
            const uint32_t n19 = at<int32_t>(p4 + 16);
            at<int32_t>(p4 + 12) = at<int32_t>(p4 + 12) & 0xe3ffffffu | (n17 & 7) << 26;
            const uint32_t n20 = at<int32_t>(p4 + 20);
            const uint32_t n21 = at<int32_t>(p4 + 4);
            at<int32_t>(p4 + 16) = n19 & 0xff000000u | at<int32_t>(p3 + 16) & 0xffffffu;
            const uint32_t n22 = at<int32_t>(p3 + 20);
            at<int32_t>(p4 + 4) = n21 & 0xff000000u | (int32_t)(p1 + ((n2 & 0xffffffu) << 2) - p5) >> 2 & 0xffffffu;
            at<int32_t>(p4 + 20) = n20 & 0xff000000u | n22 & 0xffffffu;
            at<int32_t>(p3 + 12) = at<int32_t>(p3 + 12) & 0xfeffffffu;
            at<int32_t>(p4 + 12) = at<int32_t>(p4 + 12) | 0x1000000u;
            kernel_sub_001AE9B0(p1);
            n5 = p5;
        }
    }
    return n5;
}

// kernel_sub_001AF1C8 (0x1af1c8)
int32_t kernel_sub_001AF1C8(int32_t n1, uint32_t p1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t n5{}, nd{}, p2{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, p3{}, p4{}, n15{};
    int32_t n6{}, n7{}, n14{}, n16{};
    float xd{};
    n5 = n2 + 3 & 0xfffffffcu;
    n6 = n3 < 4 ? 4 : n3;
    if (p1 == 0)
    {
        n7 = slot::kernel_sub_001ADDC0(n1, n5, n6, n4, fr, xd, nd, 0x1af3f0u);
        return n7;
    }
    p2 = at<int32_t>(p1 - 4);
    n8 = n6 - 1;
    n9 = at<int32_t>(p2);
    n10 = at<int32_t>(p2 + 4);
    n11 = (n10 & 0xffffffu) << 2;
    if (!(n1 != (at<uint8_t>(p2 + 11) << 16 | at<uint8_t>(p2 + 7) << 8 | at<uint8_t>(p2 + 3)) << 2))
    {
        n12 = at<int32_t>(p2 + 12);
        if (1 << ((n12 >> 26 & 7) + 2 & 0x1fu) >= n6)
        {
            if (((n9 & 0xffffffu) << 2) - 4 - ((p2 + 36 + n8 & ~n8) - (p2 + 36)) < n5)
                goto L_1af340;
            at<int32_t>(p2 + 4) = n10 & 0xff000000u | (int32_t)n5 >> 2 & 0xffffffu;
            if (n6 >> 3 == 0)
                n13 = 0;
            else
            {
                n14 = 1;
                for (;;)
                {
                    if (n6 >> (n14 + 3 & 0x1fu) == 0)
                    {
                        n13 = n14;
                        break;
                    }
                    n14 += 1;
                }
            }
            at<int32_t>(p2 + 24) = at<int32_t>(p2 + 24) & 0xff000000u | n4 >> 2 & 0xffffffu;
            at<int32_t>(p2 + 12) = n12 & 0xe3ffffffu | (n13 & 7) << 26;
            return p1;
        }
    }
L_1af340:;
    p3 = slot::kernel_sub_001ADDC0(n1, n5, n6, n4, fr, xd, nd, 0x1af34cu);
    lib::memcpy(p3, p1, n5 >= n11 ? n11 : n5);
    p4 = at<int32_t>(p3 - 4);
    n15 = at<uint8_t>(p2 + 27) << 18 | (uint32_t)at<int32_t>(p2 + 12) >> 29 & 3;
    n16 = n15 | (at<uint8_t>(p2 + 19) << 2 | at<uint8_t>(p2 + 23) << 10);
    at<int32_t>(p4 + 12) = at<int32_t>(p4 + 12) & 0x9fffffffu | n15 << 29;
    at<int8_t>(p4 + 27) = n16 >> 18;
    at<int8_t>(p4 + 19) = n16 >> 2;
    at<int8_t>(p4 + 23) = n16 >> 10;
    kernel_sub_001AE9B0(p1);
    return p3;
}

// kernel_sub_001AF418 (0x1af418)
uint32_t kernel_sub_001AF418(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, n13{}, nd{}, p2{}, p3{}, p4{}, n14{}, n15{}, n16{}, n17{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float xd{};
    p1 = n2 + 3 & 0xfffffffcu;
    n4 = p1 + 4;
    if (g::a_001e0c88 != 0)
    {
        n5 = (int32_t)(n4 >= 0 ? (uint32_t)n4 : p1 + 1027) >> 11;
        if (n5 == 0)
            n6 = 1;
        else
        {
            n7 = 1;
            for (;;)
            {
                n8 = n5 >> 1;
                if (n8 == 0)
                {
                    n6 = n7 + 1;
                    break;
                }
                n5 = n8;
                n7 += 1;
            }
        }
    }
    else
    {
        if (n4 >= 1025)
        {
            n9 = n4 < 0 ? p1 + 1027 : (uint32_t)n4;
            n10 = n9 >> 10;
            if ((n10 & 0xff00u) == 0)
                n6 = 12;
            else
            {
                n10 = n9 >> 18;
                n6 = 20;
            }
            n11 = n10 >> 1;
            if (n11 == 0)
                goto L_1af540;
            for (;;)
            {
                n12 = n11 >> 1;
                if (n12 == 0)
                    break;
                n11 = n12;
                n6 += 1;
            }
            n6 += 1;
            goto L_1af540;
        }
        if (n4 < 129)
        {
            n6 = at<int8_t>(p1 + 1969156);
            n13 = n6 << 3;
            goto L_1af544;
        }
        if (n4 < 193)
            n6 = 8;
        else if (n4 < 257)
            n6 = 9;
        else
            n6 = n4 >= 513 ? 11 : 10;
    }
L_1af540:;
    n13 = n6 << 3;
L_1af544:;
    p2 = slot::kernel_sub_001ADDC0(n1, n13 + 48 + p1, 4, n3, fr, xd, nd, 0x1af554u);
    if (p2 == 0)
        return p2;
    p3 = at<int32_t>(p2 - 4);
    p4 = p2 + 12 + n13;
    at<int32_t>(p3 + 12) = at<int32_t>(p3 + 12) | 0x2000000u;
    lib::memset(p2 + 12, 0, n13);
    at<int16_t>(p2 + 4) = n6;
    n14 = (int32_t)p2 >> 2;
    at<int32_t>(p2) = at<int32_t>(p2) & 0xff000000u | (int32_t)(p2 + 12) >> 2 & 0xffffffu;
    at<int8_t>(p4 + 3) = n14;
    at<int8_t>(p4 + 11) = n14 >> 16;
    n15 = at<int32_t>(p4);
    n16 = at<int32_t>(p4 + 12);
    n17 = at<int32_t>(p4 + 8);
    at<int8_t>(p4 + 7) = n14 >> 8;
    at<int32_t>(p4 + 8) = n17 & 0xff000000u;
    at<int32_t>(p4) = n15 & 0xff000000u | n4 >> 2 & 0xffffffu;
    at<int32_t>(p4 + 12) = n16 & 0xfeffffffu & 0xff000000u;
    at<int32_t>(p2 + 8) = at<int32_t>(p2 + 8) & 0xff000000u | (int32_t)p4 >> 2 & 0xffffffu;
    slot::kernel_sub_001ADBC0(p4, p2 + 12, n6, p2, xd, nd, 0x1af630u);
    return p2;
}

// kernel_sub_001AF988 (0x1af988)
void kernel_sub_001AF988(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    int32_t n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n16{}, n18{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{};
    uint32_t p1{}, n7{}, p2{}, n13{}, p3{}, n15{}, n17{}, n19{}, n24{}, n28{}, p4{};
    at<int32_t>(fr + 24) = fr;
    n4 = fr - (((uint32_t)(n1 + 16) >> 4) << 4);
    n5 = n4 + 16;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = n2;
    at<int32_t>(fr + 28) = n5;
    if (n1 != 0)
        lib::memset(n5, 32, at<int32_t>(fr + 16));
    p1 = at<int32_t>(fr + 28) + at<int32_t>(fr + 16);
    at<int8_t>(p1) = 0;
    n6 = z2c::kernel_sub_001AF8E0(p1, n3, g::a_001e1d58, sx64(at<int32_t>(fr + 28)), w1, w2, w3, w4, w5, n4, x1, x2, x3, x4, x5, x6, x7, x8);
    z2c::kernel_sub_001AF8E0(n6, n3, g::a_001e1d70, sx64(at<uint16_t>((uint32_t)w1 + 4)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), n4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    n7 = at<int32_t>((int32_t)w1);
    if (at<uint16_t>((uint32_t)w1 + 4) != 0)
    {
        n8 = (n7 & 0xffffffu) << 2;
        n9 = 16777215;
        n10 = 0;
        for (;;)
        {
            p2 = at<int32_t>(n8);
            if (p2 == 0)
                n11 = 0;
            else
            {
                n12 = 0;
                n13 = at<int32_t>(p2);
                for (;;)
                {
                    n14 = z2c::kernel_sub_001AF8E0(n9, n3, g::a_001e1d80, sx64(n12), sx64((n13 & 0xffffffu) << 2), sx64(0), sx64(0), sx64(0), sx64(0), n4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    p2 = at<int32_t>(p2 + 28);
                    if (p2 == 0)
                    {
                        n11 = n12 + 1;
                        break;
                    }
                    n12 += 1;
                    n13 = at<int32_t>(p2);
                    n9 = n14;
                }
            }
            n9 = z2c::kernel_sub_001AF8E0(1966080, n3, g::a_001e1d90, sx64(n10), sx64(n11), sx64(0), sx64(0), sx64(0), sx64(0), n4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            if (!(n10 + 1 < at<uint16_t>((uint32_t)w1 + 4)))
                break;
            n8 += 8;
            n10 += 1;
        }
    }
    p3 = (at<int32_t>((uint32_t)w1 + 8) & 0xffffffu) << 2;
    if (p3 == 0 || p3 == 0)
        return;
    n15 = at<int32_t>(p3 + 8);
    for (;;)
    {
        n16 = n15 & 0xffffffu;
        if (n16 != 0)
        {
            n17 = at<int32_t>(p3);
            n18 = p3 + ((n17 & 0xffffffu) << 2) + 32;
            if (n18 == n16 << 2)
                goto L_1afb40;
            z2c::kernel_sub_001AF8E0(n18, n3, g::a_001e1e08, sx64(0), sx64(0), sx64(0), sx64(0), sx64(n17), sx64(0), n4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        n17 = at<int32_t>(p3);
L_1afb40:;
        n19 = at<int32_t>(p3 + 12);
        n20 = n19 >> 24 & 1;
        if (n20 == 0)
        {
            n21 = (n17 & 0xffffffu) << 2;
            z2c::kernel_sub_001AF8E0(n20, n3, g::a_001e1e48, sx64(at<int32_t>(fr + 28)), sx64(p3), sx64(p3 + n21 + 32), sx64((n19 & 0xffffffu) << 2), sx64(n21), sx64(0), n4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        else
        {
            n22 = at<uint8_t>(p3 + 27) << 18 | n19 >> 29 & 3 | (at<uint8_t>(p3 + 19) << 2 | at<uint8_t>(p3 + 23) << 10);
            if (n22 != 0)
                n23 = n22;
            else
            {
                n22 = g::a_001e1e10;
                n23 = 1966080;
            }
            n24 = at<int32_t>(p3 + 24);
            at<int32_t>(n4) = n22;
            n25 = (n17 & 0xffffffu) << 2;
            z2c::kernel_sub_001AF8E0(n23, n3, g::a_001e1e18, sx64(at<int32_t>(fr + 28)), sx64(p3), sx64(p3 + n25 + 32), sx64((n19 & 0xffffffu) << 2), sx64(n25), sx64((n24 & 0xffffffu) << 2), n4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            n26 = g::i32_001e0bf4;
            if (((uint32_t)at<int32_t>(p3 + 12) >> 25 & 1) != 0)
            {
                n27 = at<int32_t>(fr + 20);
                if (p3 + 36 == n26 || n27 == 0)
                {
                    kernel_sub_001AF988(sx64(p3 + 36), at<int32_t>(fr + 16) + 1, at<int32_t>(fr + 20), n3, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n4);
                    n28 = at<int32_t>(p3 + 8);
                    goto L_1afc40;
                }
                n28 = at<int32_t>(p3 + 8);
                goto L_1afc40;
            }
        }
        n28 = at<int32_t>(p3 + 8);
L_1afc40:;
        p4 = (n28 & 0xffffffu) << 2;
        if (p4 == 0 || p3 >= p4)
            break;
        n15 = at<int32_t>(p4 + 8);
        p3 = p4;
    }
}

// kernel_sub_001AFC90 (0x1afc90)
void kernel_sub_001AFC90(uint64_t w1, uint64_t w2, gptr<S1156> p1, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p2{}, p3{};
    int32_t n1{}, n2{};
    p2 = (at<int32_t>((uint32_t)w1 + 8) & 0xffffffu) << 2;
    if (p2 == 0)
        return;
    n1 = (int32_t)(p2 < p2);
    for (;;)
    {
        if (n1 != 0 || (uint32_t)33554432 < p2)
        {
            if (w2 != 0ull)
            {
                kernel_sub_001AF988(w2, 0, 0, -1, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
                LoaderSysPrintf(g::a_001e1e70, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            }
            kernel_sub_001AF988(w1, 0, 1, -1, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            LoaderSysPrintf(g::a_001e1ec0, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            LoaderSysPrintf(g::a_001e1f08, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            n2 = p1->i32_0000;
        }
        else
            n2 = p1->i32_0000;
        p1->i32_0000 = n2 + 1;
        if ((at<int32_t>(p2 + 12) & 0x3000000u) == 50331648)
            kernel_sub_001AFC90(sx64(p2 + 36), w1, p1, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        p3 = (at<int32_t>(p2 + 8) & 0xffffffu) << 2;
        if (p3 != 0)
        {
            if (p3 < p2 || (uint32_t)33554432 < p3)
            {
                LoaderSysPrintf(g::a_001e1f50, sx64(p2), sx64(p3), w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
                trap(0x1afdc4u);
                kernel_sub_001AF988(0x1e0c88ull, 0, 0, -1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                trap(0x1afde0u);
            }
            if ((p3 == 0 || (at<uint8_t>(p2 + 15) & 1) != 0) || (at<uint8_t>(p3 + 15) & 1) != 0)
                goto L_1afe34;
            LoaderSysPrintf(g::a_001e1f90, sx64(p2), sx64(p3), w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            kernel_sub_001AF988(w1, 0, 1, -1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        }
L_1afe34:;
        if (p3 == 0)
            return;
        n1 = (int32_t)(p3 < p2);
        p2 = p3;
    }
}

// iosWaitMalloc (0x1afe70)
void iosWaitMalloc(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_001fd8b8, sp, xd, nd, 0x0u);
}

// iosSignalMalloc (0x1afe90)
void iosSignalMalloc(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::SignalSema(g::i32_001fd8b8, sp, xd, nd, 0x0u);
}

// iosMallocSetExecGarbageCallback (0x1b0210)
int32_t iosMallocSetExecGarbageCallback(uint32_t p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_001fd8b8, fr, xd, nd, 0x1b024cu);
    const uint32_t p2 = at<int32_t>(p1 - 4);
    const uint32_t n3 = at<int32_t>(p2 + 16);
    at<int32_t>(p2 + 20) = at<int32_t>(p2 + 20) & 0xff000000u | n2 >> 2 & 0xffffffu;
    at<int32_t>(p2 + 16) = n3 & 0xff000000u | n1 >> 2 & 0xffffffu;
    float x1{};
    const int32_t n4 = slot::SignalSema(g::i32_001fd8b8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// iosInitMallocSystem (0x1b04c0)
void iosInitMallocSystem(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n4 = iosCreateSema(1, 1, fr);
    g::i32_001e0c94 = n1;
    g::i32_001fd8b8 = n4;
    uint32_t nd{};
    float xd{};
    slot::kernel_sub_001AF658(g::a_001e0c88, n1, n2, n3, 2097152, 0, 0, 0, sp, xd, nd, 0x0u);
}

// kernel_sub_001B0688 (0x1b0688)
void kernel_sub_001B0688(uint64_t w1, int32_t n1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    kernel_sub_001AF988(w1, 0, n1, -1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// iosMcInit (0x1b06f8)
void iosMcInit(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1 = 1;
    int32_t n2 = 2087660;
    for (;;)
    {
        tick(32);
        at<int32_t>(n2) = -1;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        n2 -= 40;
    }
    tick(8);
    z2c::iosLoaderResetEntry(g::a_001b0f20, w1, w2, w3, w4, w5, w6, w7, fr, x1, x2, x3, x4, x5, x6, x7, x8);
    tick(8);
    const int32_t n3 = sceMc2Init(0, 0, 0, 0, 0, 0, 0, fr);
    if (n3 != 0)
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2238, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    }
    uint32_t p1 = 2087616;
    int32_t n4 = 0;
    int32_t n5 = 2087104;
    for (;;)
    {
        tick(32);
        at<int32_t>(p1) = n5;
        at<int32_t>(p1 + 12) = n4 != 0 ? 3 : 2;
        at<int32_t>(p1 + 8) = 2;
        at<int32_t>(p1 + 16) = 0;
        tick(8);
        const int32_t n6 = sceMc2CreateSocket(p1 + 8, fr);
        at<int32_t>(p1 + 4) = n6;
        tick(8);
        sceMc2Sync(0, 0, fr);
        if (n4 + 1 >= 2)
            return;
        p1 += 40;
        n4 += 1;
        n5 += 256;
    }
}

// iosMcGetInfo (0x1b07f0)
int32_t iosMcGetInfo(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1{}, n2{}, p2{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    if (w1 != 0ull)
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2150, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    p1 = n1 * 40 + 2087616;
    n2 = 0;
    n3 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        n4 = sceMc2GetInfo(at<int32_t>(p1 + 4), fr, fr);
        n5 = (uint16_t)n4;
        at<int32_t>((int32_t)w2) = at<int32_t>(fr + 8);
        if (n5 != 19)
        {
            if (n5 >= 20)
            {
                if (n5 == 36867)
                    goto L_1b0890;
                n6 = n5 ^ n2;
            }
            else
            {
                if (n5 == 0)
                    goto L_1b0890;
                n6 = n5 ^ n2;
            }
            n7 = n6 != 0 ? 8 : n3;
            n8 = n5;
            goto L_1b08a4;
        }
L_1b0890:;
        n7 = 0;
        n8 = n2;
L_1b08a4:;
        if (n7 - 1 <= 0)
            break;
        n2 = n8;
        n3 = n7 - 1;
    }
    p2 = g::a_001e0c98;
    n9 = 0;
    for (;;)
    {
        tick(32);
        if (!(n5 != at<int32_t>(p2)))
            return at<int32_t>(p2 + 4);
        if ((uint32_t)(n9 + 1) >= 22u)
            return 8;
        p2 += 12;
        n9 += 1;
    }
}

// iosMcChDir (0x1b0918)
int32_t iosMcChDir(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (w1 != 0ull)
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2150, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    tick(8);
    const int32_t n2 = sceMc2Chdir(at<int32_t>(n1 * 40 + 2087620), (uint32_t)w2, 0, fr);
    const int32_t n3 = (uint16_t)n2;
    uint32_t p1 = g::a_001e0c98;
    int32_t n4 = 0;
    for (;;)
    {
        tick(32);
        if (!(n3 != at<int32_t>(p1)))
            return at<int32_t>(p1 + 4);
        if ((uint32_t)(n4 + 1) >= 22u)
            return 8;
        p1 += 12;
        n4 += 1;
    }
}

// iosMcMkDir (0x1b09c0)
int32_t iosMcMkDir(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (w1 != 0ull)
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2150, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    tick(8);
    const int32_t n2 = sceMc2Mkdir(at<int32_t>(n1 * 40 + 2087620), (uint32_t)w2, fr);
    const int32_t n3 = (uint16_t)n2;
    uint32_t p1 = g::a_001e0c98;
    int32_t n4 = 0;
    for (;;)
    {
        tick(32);
        if (!(n3 != at<int32_t>(p1)))
            return at<int32_t>(p1 + 4);
        if ((uint32_t)(n4 + 1) >= 22u)
            return 8;
        p1 += 12;
        n4 += 1;
    }
}

// iosMcCreateFile (0x1b0a68)
int32_t iosMcCreateFile(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (w1 != 0ull)
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2150, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    tick(8);
    const int32_t n2 = sceMc2CreateFile(at<int32_t>(n1 * 40 + 2087620), (uint32_t)w2, fr);
    const int32_t n3 = (uint16_t)n2;
    uint32_t p1 = g::a_001e0c98;
    int32_t n4 = 0;
    for (;;)
    {
        tick(32);
        if (!(n3 != at<int32_t>(p1)))
            return at<int32_t>(p1 + 4);
        if ((uint32_t)(n4 + 1) >= 22u)
            return 8;
        p1 += 12;
        n4 += 1;
    }
}

// iosMcDeleteFile (0x1b0b10)
int32_t iosMcDeleteFile(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (w1 != 0ull)
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2150, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    tick(8);
    const int32_t n2 = sceMc2Delete(at<int32_t>(n1 * 40 + 2087620), (uint32_t)w2, fr);
    const int32_t n3 = (uint16_t)n2;
    uint32_t p1 = g::a_001e0c98;
    int32_t n4 = 0;
    for (;;)
    {
        tick(32);
        if (!(n3 != at<int32_t>(p1)))
            return at<int32_t>(p1 + 4);
        if ((uint32_t)(n4 + 1) >= 22u)
            return 8;
        p1 += 12;
        n4 += 1;
    }
}

// iosMcReadFile (0x1b0bb8)
int32_t iosMcReadFile(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (w1 != 0ull)
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2150, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    tick(8);
    const int32_t n2 = sceMc2ReadFile(at<int32_t>(n1 * 40 + 2087620), (uint32_t)w2, (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, fr);
    if (n2 < 0)
    {
        const int32_t n3 = (uint16_t)n2;
        int32_t n4 = g::a_001e0c98;
        int32_t n5 = 0;
        uint32_t n6 = 0;
        int32_t n7{};
        for (;;)
        {
            tick(32);
            if (n3 == at<int32_t>(n4))
            {
                n7 = at<int32_t>(g::a_001e0c98 + n6 + 4);
                break;
            }
            if ((uint32_t)(n5 + 1) >= 22u)
            {
                n7 = 8;
                break;
            }
            n4 += 12;
            n5 += 1;
            n6 += 12;
        }
        return n7;
    }
    return 0;
}

// iosMcWriteFile (0x1b0cb0)
int32_t iosMcWriteFile(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (w1 != 0ull)
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2150, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    tick(8);
    const int32_t n2 = sceMc2WriteFile(at<int32_t>(n1 * 40 + 2087620), (uint32_t)w2, (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, fr);
    if (n2 < 0)
    {
        const int32_t n3 = (uint16_t)n2;
        int32_t n4 = g::a_001e0c98;
        int32_t n5 = 0;
        uint32_t n6 = 0;
        int32_t n7{};
        for (;;)
        {
            tick(32);
            if (n3 == at<int32_t>(n4))
            {
                n7 = at<int32_t>(g::a_001e0c98 + n6 + 4);
                break;
            }
            if ((uint32_t)(n5 + 1) >= 22u)
            {
                n7 = 8;
                break;
            }
            n4 += 12;
            n5 += 1;
            n6 += 12;
        }
        return n7;
    }
    return 0;
}

// iosMcFormat (0x1b0da8)
int32_t iosMcFormat(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{};
    if (w1 == 0ull)
        n2 = (uint32_t)w1;
    else
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2150, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    const int32_t n3 = at<int32_t>(n1 * 40 + 2087620);
    return sceMc2Format(n3, n2, fr + 16);
}

}

#ifndef NB_UNITTEST // the function table's entries
void _init_signal_r_0x128688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128688u); e.si(2, nb::_init_signal_r(e.i(4), e.i(29))); }
void _signal_r_0x1286f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1286f8u); e.si(2, nb::_signal_r(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _raise_r_0x128778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128778u); e.si(2, nb::_raise_r(e.i(4), e.i(5), e.i(29))); }
void ps2___sigtramp_r_0x128850(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128850u); e.si(2, nb::__sigtramp_r(e.i(4), e.i(5), e.i(29))); }
void raise_0x1288e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1288e8u); e.si(2, nb::raise(e.i(4), e.i(29))); }
void signal_0x128908(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128908u); e.si(2, nb::signal(e.i(4), e.i(5), e.i(29))); }
void _init_signal_0x128930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128930u); e.si(2, nb::_init_signal(e.i(29))); }
void ps2___sigtramp_0x128950(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128950u); e.si(2, nb::__sigtramp(e.i(4), e.i(29))); }
void _kill_r_0x128970(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128970u); e.si(2, nb::_kill_r(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _getpid_r_0x1289d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1289d0u); float r1; e.si(2, nb::_getpid_r(e.i(29), r1)); e.sf(0, r1); }
void _sprintf_r_0x1289e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1289e8u); float r1; e.si(2, nb::_sprintf_r(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sub_00128B00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128b00u); e.si(2, nb::sub_00128B00()); }
void sub_00128B00_0x128b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00128B00(m, c, r); }
void lift_d1::sscanf_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128b08u); nb::sscanf_(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void sscanf_0x128b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sscanf_lift(m, c, r); }
void _strtol_r_0x1295c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1295c8u); e.sl(2, nb::_strtol_r(e.i(4), e.i(5), e.i(6), e.l(7), e.l(11), e.i(29))); }
void strtol_0x129800(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x129800u); e.sl(2, nb::strtol_(e.i(4), e.i(5), e.l(6), e.l(11), e.i(29))); }
void sub_00129830_0x129830(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x129830u); e.si(2, nb::sub_00129830(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(19), e.i(21), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void sub_00129878_0x129878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x129878u); float r1; e.si(2, nb::sub_00129878(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sub_0012B1D8_0x12b1d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12b1d8u); e.si(2, nb::sub_0012B1D8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void a6ad::ps2___sccl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12bf48u); e.si(2, nb::__sccl(e.i(4), e.i(5))); }
void ps2___sccl_0x12bf48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2___sccl(m, c, r); }
void vsprintf_r_0x12c0a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c0a0u); float r1; e.si(2, nb::vsprintf_r(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void ps2___swsetup_0x12c0f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c0f8u); e.si(2, nb::__swsetup(e.i(4), e.f(0), e.i(29))); }
void lift_d1::atof_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c208u); e.sl(2, nb::atof_(e.i(4), e.i(29))); }
void atof_0x12c208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::atof_lift(m, c, r); }
void atol_0x12c220(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c220u); e.sl(2, nb::atol_(e.i(4), e.l(11), e.i(29))); }
void sub_0012C240_0x12c240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c240u); e.si(2, nb::sub_0012C240(e.i(4), e.i(5))); }
void ps2___sfmoreglue_0x12d850(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12d850u); e.si(2, nb::__sfmoreglue(e.i(4), e.i(5), e.i(29))); }
void ps2___sfp_0x12d8c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12d8c8u); e.si(2, nb::__sfp(e.i(4), e.i(29))); }
void _cleanup_r_0x12d9c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12d9c0u); e.si(2, nb::_cleanup_r(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void _cleanup_0x12d9e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12d9e0u); e.si(2, nb::_cleanup(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::ps2___sinit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12da00u); nb::__sinit(e.i(4)); }
void ps2___sinit_0x12da00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___sinit(m, c, r); }
void ps2___sfvwrite_0x12e018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e018u); e.si(2, nb::__sfvwrite(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(19), e.i(21), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void _fwalk_0x12e3f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e3f8u); e.si(2, nb::_fwalk(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::_setlocale_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e490u); e.si(2, nb::_setlocale_r(e.i(4), e.i(5), e.i(6))); }
void _setlocale_r_0x12e490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_setlocale_r(m, c, r); }
void lift_d1::_localeconv_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e520u); e.si(2, nb::_localeconv_r()); }
void _localeconv_r_0x12e520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_localeconv_r(m, c, r); }
void a6ad::setlocale(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e530u); e.si(2, nb::setlocale(e.i(4), e.i(5))); }
void setlocale_0x12e530(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setlocale(m, c, r); }
void a6ad::localeconv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e558u); e.si(2, nb::localeconv()); }
void localeconv_0x12e558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::localeconv(m, c, r); }
void ps2___smakebuf_0x12e578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e578u); e.sf(0, nb::__smakebuf(e.i(4), e.f(0), e.i(29))); }
void lift_d1::ps2__Balloc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e7e8u); e.si(2, nb::_Balloc(e.i(4), e.i(5), e.i(29))); }
void ps2__Balloc_0x12e7e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__Balloc(m, c, r); }
void lift_d1::ps2__Bfree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e890u); nb::_Bfree(e.i(4), e.i(5)); }
void ps2__Bfree_0x12e890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__Bfree(m, c, r); }
void _multadd_0x12e8c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e8c0u); e.si(2, nb::_multadd(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::_s2b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12e9c8u); e.si(2, nb::_s2b(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void _s2b_0x12e9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_s2b(m, c, r); }
void lift_d1::_hi0bits(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12eaf8u); e.si(2, nb::_hi0bits(e.i(4))); }
void _hi0bits_0x12eaf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_hi0bits(m, c, r); }
void lift_d1::_lo0bits(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12eb78u); e.si(2, nb::_lo0bits(e.i(4))); }
void _lo0bits_0x12eb78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_lo0bits(m, c, r); }
void lift_d1::_i2b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12ec38u); e.si(2, nb::_i2b(e.i(4), e.i(5), e.i(29))); }
void _i2b_0x12ec38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_i2b(m, c, r); }
void _multiply_0x12ec70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12ec70u); e.si(2, nb::_multiply(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::_lshift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12ef80u); e.si(2, nb::_lshift(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _lshift_0x12ef80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_lshift(m, c, r); }
void lift_d1::ps2___mcmp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f0d8u); e.si(2, nb::__mcmp(e.i(4), e.i(5))); }
void ps2___mcmp_0x12f0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___mcmp(m, c, r); }
void lift_d1::ps2___mdiff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f140u); e.si(2, nb::__mdiff(e.i(4), e.i(5), e.i(6), e.i(29))); }
void ps2___mdiff_0x12f140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___mdiff(m, c, r); }
void lift_d1::_ulp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f2d0u); e.sl(2, nb::_ulp(e.l(4), e.l(5))); }
void _ulp_0x12f2d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_ulp(m, c, r); }
void a6ad::_b2d(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f3a0u); e.sl(2, nb::_b2d(e.i(4), e.i(5), e.l(17))); }
void _b2d_0x12f3a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_b2d(m, c, r); }
void lift_d1::_d2b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f538u); e.si(2, nb::_d2b(e.i(4), e.l(5), e.i(6), e.i(7), e.i(29))); }
void _d2b_0x12f538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_d2b(m, c, r); }
void _ratio_0x12f6c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f6c0u); e.sl(2, nb::_ratio(e.i(4), e.l(5), e.i(29))); }
void _mprec_log10_0x12f790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f790u); e.sl(2, nb::_mprec_log10(e.i(4))); }
void sub_0012F800_0x12f800(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f800u); e.si(2, nb::sub_0012F800(e.i(4), e.i(29))); }
void lift_d1::ps2___srefill(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f838u); e.si(2, nb::__srefill(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ps2___srefill_0x12f838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___srefill(m, c, r); }
void lift_d1::isinf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12f9b8u); e.si(2, nb::isinf_(e.l(4))); }
void isinf_0x12f9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isinf(m, c, r); }
void lift_d1::isnan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12fa00u); e.si(2, nb::isnan_(e.l(4))); }
void isnan_0x12fa00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isnan(m, c, r); }
void ps2___sread_0x12fa40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12fa40u); float r1; e.si(2, nb::__sread(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void ps2___swrite_0x12faa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12faa8u); float r1; e.si(2, nb::__swrite(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void ps2___sseek_0x12fb28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12fb28u); float r1; e.si(2, nb::__sseek(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void ps2___sclose_0x12fb90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12fb90u); float r1; e.si(2, nb::__sclose(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::strtod_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x130ac8u); e.sl(2, nb::strtod_(e.i(4), e.l(5), e.i(29))); }
void strtod_0x130ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::strtod_lift(m, c, r); }
void strtodf_0x130af0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x130af0u); e.sf(0, nb::strtodf(e.i(4), e.l(5), e.i(29))); }
void lift_d1::_strtoul_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x130b18u); e.sl(2, nb::_strtoul_r(e.i(4), e.i(5), e.i(6), e.l(7), e.l(14), e.i(29))); }
void _strtoul_r_0x130b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_strtoul_r(m, c, r); }
void lift_d1::strtoul_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x130d48u); e.sl(2, nb::strtoul_(e.i(4), e.i(5), e.l(6), e.l(14), e.i(29))); }
void strtoul_0x130d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::strtoul_lift(m, c, r); }
void ps2___submore_0x130d78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x130d78u); e.si(2, nb::__submore(e.i(4), e.i(29))); }
void ungetc_0x130e60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x130e60u); nb::ungetc(e.i(4), e.i(5), e.i(29)); }
void _write_r_0x130fe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x130fe8u); float r1; e.si(2, nb::_write_r(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void _fstat_r_0x131158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x131158u); e.si(2, nb::_fstat_r(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _lseek_r_0x1311b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1311b8u); float r1; e.si(2, nb::_lseek_r(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void _read_r_0x131218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x131218u); float r1; e.si(2, nb::_read_r(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void iInvalidDCache_0x131a80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x131a80u); float r1; e.si(2, nb::iInvalidDCache(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void ps2___fixdfdi_0x131a98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x131a98u); e.sl(2, nb::__fixdfdi(e.l(4), e.i(29))); }
void lift_d1::iosCdStStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ace28u); nb::iosCdStStop(); }
void iosCdStStop_0x1ace28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCdStStop(m, c, r); }
void lift_d1::iosCdSetErrorCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1acfb8u); nb::iosCdSetErrorCallback(e.i(4), e.i(5)); }
void iosCdSetErrorCallback_0x1acfb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCdSetErrorCallback(m, c, r); }
void lift_d1::iosCdSetMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1acfd0u); nb::iosCdSetMode(e.i(4)); }
void iosCdSetMode_0x1acfd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCdSetMode(m, c, r); }
void lift_d1::iosCdInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad0e0u); nb::iosCdInit(e.i(29)); }
void iosCdInit_0x1ad0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCdInit(m, c, r); }
void lift_d1::iosInitDebPc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad140u); nb::iosInitDebPc(); }
void iosInitDebPc_0x1ad140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitDebPc(m, c, r); }
void lift_d1::iosStopPc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad148u); nb::iosStopPc(); }
void iosStopPc_0x1ad148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosStopPc(m, c, r); }
void lift_d1::iosDebPcVsyncCounterCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad150u); nb::iosDebPcVsyncCounterCheck(); }
void iosDebPcVsyncCounterCheck_0x1ad150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDebPcVsyncCounterCheck(m, c, r); }
void lift_d1::iosGetCnt0Pc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad158u); e.si(2, nb::iosGetCnt0Pc()); }
void iosGetCnt0Pc_0x1ad158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetCnt0Pc(m, c, r); }
void lift_d1::iosGetCnt1Pc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad160u); e.si(2, nb::iosGetCnt1Pc()); }
void iosGetCnt1Pc_0x1ad160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetCnt1Pc(m, c, r); }
void lift_d1::InitDebPc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad168u); nb::InitDebPc(); }
void InitDebPc_0x1ad168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDebPc(m, c, r); }
void lift_d1::iosWaitIdleThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad170u); nb::iosWaitIdleThread(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void iosWaitIdleThread_0x1ad170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosWaitIdleThread(m, c, r); }
void lift_d1::iosCreateIdleThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad198u); nb::iosCreateIdleThread(e.i(29)); }
void iosCreateIdleThread_0x1ad198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateIdleThread(m, c, r); }
void lift_d1::iosGetClock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad1f0u); nb::iosGetClock(e.i(4)); }
void iosGetClock_0x1ad1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetClock(m, c, r); }
void lift_d1::iosGetClockSecond(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad200u); e.sl(2, nb::iosGetClockSecond(e.i(4), e.i(29))); }
void iosGetClockSecond_0x1ad200(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetClockSecond(m, c, r); }
void lift_d1::kernel_sub_001AD270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad270u); nb::kernel_sub_001AD270(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void kernel_sub_001AD270_0x1ad270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001AD270(m, c, r); }
void lift_d1::iosInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad300u); nb::iosInit(e.i(29)); }
void iosInit_0x1ad300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInit(m, c, r); }
void lift_d1::iosCreateSema(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad3f8u); e.si(2, nb::iosCreateSema(e.i(4), e.i(5), e.i(29))); }
void iosCreateSema_0x1ad3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateSema(m, c, r); }
void iosDeleteSema_0x1ad438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad438u); float r1; e.si(2, nb::iosDeleteSema(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosGetSecondFromTCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad550u); e.sf(0, nb::iosGetSecondFromTCount(e.l(4), e.l(14))); }
void iosGetSecondFromTCount_0x1ad550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetSecondFromTCount(m, c, r); }
void kernel_sub_001AD888_0x1ad888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad888u); e.si(2, nb::kernel_sub_001AD888(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::iosEE2IopRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad8d8u); nb::iosEE2IopRequest(e.i(4), e.i(5), e.i(6), e.i(29)); }
void iosEE2IopRequest_0x1ad8d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosEE2IopRequest(m, c, r); }
void lift_d1::iosEE2IopEndChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad948u); e.si(2, nb::iosEE2IopEndChk()); }
void iosEE2IopEndChk_0x1ad948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosEE2IopEndChk(m, c, r); }
void lift_d1::iosCreateIopMgr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad950u); nb::iosCreateIopMgr(); }
void iosCreateIopMgr_0x1ad950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateIopMgr(m, c, r); }
void lift_d1::kernel_sub_001AE270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ae270u); e.si(2, nb::kernel_sub_001AE270(e.i(4), e.i(5), e.i(6), e.i(29))); }
void kernel_sub_001AE270_0x1ae270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001AE270(m, c, r); }
void lift_d1::kernel_sub_001AE9B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ae9b0u); nb::kernel_sub_001AE9B0(e.i(4)); }
void kernel_sub_001AE9B0_0x1ae9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001AE9B0(m, c, r); }
void lift_d1::kernel_sub_001AEE40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1aee40u); e.si(2, nb::kernel_sub_001AEE40(e.i(4), e.i(5), e.i(6))); }
void kernel_sub_001AEE40_0x1aee40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001AEE40(m, c, r); }
void kernel_sub_001AF1C8_0x1af1c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1af1c8u); e.si(2, nb::kernel_sub_001AF1C8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(31), e.i(29))); }
void lift_d1::kernel_sub_001AF418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1af418u); e.si(2, nb::kernel_sub_001AF418(e.i(4), e.i(5), e.i(6), e.i(29))); }
void kernel_sub_001AF418_0x1af418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001AF418(m, c, r); }
void kernel_sub_001AF988_0x1af988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1af988u); nb::kernel_sub_001AF988(e.l(4), e.i(5), e.i(6), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void kernel_sub_001AFC90_0x1afc90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1afc90u); nb::kernel_sub_001AFC90(e.l(4), e.l(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void iosWaitMalloc_0x1afe70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1afe70u); nb::iosWaitMalloc(e.i(29)); }
void iosSignalMalloc_0x1afe90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1afe90u); nb::iosSignalMalloc(e.i(29)); }
void lift_d1::iosMallocSetExecGarbageCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0210u); float r1; e.si(2, nb::iosMallocSetExecGarbageCallback(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void iosMallocSetExecGarbageCallback_0x1b0210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMallocSetExecGarbageCallback(m, c, r); }
void lift_d1::iosInitMallocSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b04c0u); nb::iosInitMallocSystem(e.i(4), e.i(5), e.i(6), e.i(29)); }
void iosInitMallocSystem_0x1b04c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitMallocSystem(m, c, r); }
void lift_d1::iosGetMallocPtn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0530u); e.si(2, nb::iosGetMallocPtn(e.i(4))); }
void iosGetMallocPtn_0x1b0530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetMallocPtn(m, c, r); }
void lift_d1::iosGetMallocRootPtnRemainSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0558u); e.si(2, nb::iosGetMallocRootPtnRemainSize()); }
void iosGetMallocRootPtnRemainSize_0x1b0558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetMallocRootPtnRemainSize(m, c, r); }
void kernel_sub_001B0688_0x1b0688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0688u); nb::kernel_sub_001B0688(e.l(4), e.i(5), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::addMemoryDebugCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b06a8u); e.si(2, nb::addMemoryDebugCallback(e.i(4))); }
void addMemoryDebugCallback_0x1b06a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::addMemoryDebugCallback(m, c, r); }
void lift_d1::getMemorySafetyLockFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b06b8u); e.si(2, nb::getMemorySafetyLockFlag()); }
void getMemorySafetyLockFlag_0x1b06b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getMemorySafetyLockFlag(m, c, r); }
void lift_d1::iosMcInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b06f8u); nb::iosMcInit(e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void iosMcInit_0x1b06f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMcInit(m, c, r); }
void lift_d1::iosMcGetInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b07f0u); e.si(2, nb::iosMcGetInfo(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void iosMcGetInfo_0x1b07f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMcGetInfo(m, c, r); }
void lift_d1::iosMcChDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0918u); e.si(2, nb::iosMcChDir(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void iosMcChDir_0x1b0918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMcChDir(m, c, r); }
void iosMcMkDir_0x1b09c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b09c0u); e.si(2, nb::iosMcMkDir(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void iosMcCreateFile_0x1b0a68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0a68u); e.si(2, nb::iosMcCreateFile(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void iosMcDeleteFile_0x1b0b10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0b10u); e.si(2, nb::iosMcDeleteFile(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::iosMcReadFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0bb8u); e.si(2, nb::iosMcReadFile(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void iosMcReadFile_0x1b0bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMcReadFile(m, c, r); }
void iosMcWriteFile_0x1b0cb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0cb0u); e.si(2, nb::iosMcWriteFile(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void iosMcFormat_0x1b0da8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0da8u); e.si(2, nb::iosMcFormat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
#endif
