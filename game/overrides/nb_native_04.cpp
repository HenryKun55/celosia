// nb_native_04.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// sub_00125080 (0x125080)
int32_t sub_00125080(gptr<S0836> p1, gptr<S0837> p2, gptr<S0838> p3)
{
    const uint32_t n1 = p1->i32_0000;
    if (n1 < 2u)
        return p1;
    const uint32_t n3 = p2->i32_0000;
    if (n3 < 2u)
        return p2;
    if (n1 != 4)
    {
        if (n3 == 4)
            return p2;
        if (n3 != 2)
        {
            if (n1 == 2)
                return p2;
            int32_t n4 = p1->i32_0008;
            int32_t n5 = p2->i32_0008;
            uint64_t w1 = p1->u64_0010;
            const int32_t n6 = n4 - n5;
            uint64_t w2 = p2->u64_0010;
            int32_t n7{};
            uint64_t w3{};
            if ((n6 < 0 ? 0 - n6 : n6) >= 64)
            {
                if (n5 >= n4)
                {
                    w1 = 0ull;
                    n4 = n5;
                }
                else
                    w2 = 0ull;
                n7 = p1->i32_0004;
                w3 = w1;
            }
            else
            {
                int32_t n8{};
                if (n5 >= n4)
                    n8 = (int32_t)(n4 < n5);
                else
                {
                    int32_t n9 = n4 - n5;
                    uint64_t w4{};
                    for (;;)
                    {
                        w4 = w2 & 1ull | w2 >> 1;
                        if (n9 - 1 == 0)
                            break;
                        w2 = w4;
                        n9 -= 1;
                    }
                    n8 = (int32_t)(n4 < n4);
                    n5 = n4;
                    w2 = w4;
                }
                if (n8 == 0)
                {
                    n7 = p1->i32_0004;
                    w3 = w1;
                }
                else
                {
                    for (;;)
                    {
                        w3 = w1 & 1ull | w1 >> 1;
                        if (n4 + 1 >= n5)
                            break;
                        n4 += 1;
                        w1 = w3;
                    }
                    n7 = p1->i32_0004;
                    n4 += 1;
                }
            }
            uint64_t w5{};
            if (n7 == p2->i32_0004)
            {
                w5 = w3 + w2;
                p3->i32_0004 = n7;
                p3->i32_0008 = n4;
                p3->u64_0010 = w5;
            }
            else
            {
                const uint64_t w6 = n7 == 0 ? w3 - w2 : w2 - w3;
                if ((int64_t)w6 < 0)
                {
                    p3->i32_0004 = 1;
                    p3->i32_0008 = n4;
                    p3->u64_0010 = 0ull - w6;
                }
                else
                {
                    p3->i32_0008 = n4;
                    p3->u64_0010 = w6;
                    p3->i32_0004 = 0;
                }
                w5 = p3->u64_0010;
                if (0xffffffffffffffeull >= w5 + 0xffffffffffffffffull)
                {
                    uint64_t w7{};
                    for (;;)
                    {
                        w7 = w5 << 1;
                        p3->i32_0008 = p3->i32_0008 - 1;
                        p3->u64_0010 = w7;
                        if (0xffffffffffffffeull < w7 + 0xffffffffffffffffull)
                            break;
                        w5 = w7;
                    }
                    w5 = w7;
                }
            }
            p3->i32_0000 = 3;
            if (0x1fffffffffffffffull < w5)
            {
                const int32_t n10 = p3->i32_0008;
                p3->u64_0010 = w5 & 1ull | w5 >> 1;
                p3->i32_0008 = n10 + 1;
            }
            return p3;
        }
        if (n1 != 2)
            return p1;
        p3->u64_0000 = p1->u64_0000;
        p3->u64_0008 = p1->u64_0008;
        p3->u64_0010 = p1->u64_0010;
        p3->i32_0004 = p1->i32_0004 & p2->i32_0004;
        return p3;
    }
    if (n3 != 4 || p1->i32_0004 == p2->i32_0004)
        return p1;
    return g::a_00139238;
}

// __make_dp (0x125870)
uint64_t __make_dp(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = (uint32_t)w1;
    at<uint64_t>(fr + 16) = w2;
    const uint64_t w3 = __pack_d(fr, w1);
    return w3;
}

// sub_00125998 (0x125998)
int32_t sub_00125998(gptr<S0841> p1, gptr<S0842> p2)
{
    const uint32_t n1 = p1->u8_0000;
    int32_t n2 = n1 & 0x7fu;
    int32_t n3{};
    if ((n1 & 0x80u) == 0)
    {
        n3 = (uint32_t)p1 + 1;
        p2->i32_0000 = n2;
        return n3;
    }
    int32_t n4 = (uint32_t)p1 + 1;
    int32_t n5 = 0;
    uint32_t n6 = n2;
    for (;;)
    {
        const uint32_t n7 = at<uint8_t>(n4);
        n2 = n6 | (n7 & 0x7fu) << (n5 + 7 & 0x1fu);
        if ((n7 & 0x80u) == 0)
        {
            n3 = n4 + 1;
            p2->i32_0000 = n2;
            return n3;
        }
        n4 += 1;
        n5 += 7;
        n6 = n2;
    }
}

// sub_001259E0 (0x1259e0)
int32_t sub_001259E0(gptr<S0848> p1, gptr<S0849> p2)
{
    int32_t n1 = p1;
    uint32_t n2 = 0;
    uint32_t n3 = 0;
    uint32_t n4{}, n5{};
    for (;;)
    {
        n4 = at<uint8_t>(n1);
        n5 = n3 | (n4 & 0x7fu) << (n2 & 0x1fu);
        if ((n4 & 0x80u) == 0)
            break;
        n1 += 1;
        n2 += 7;
        n3 = n5;
    }
    if (n2 + 7 >= 32u)
    {
        p2->i32_0000 = n5;
        return n1 + 1;
    }
    if ((n4 & 0x40u) == 0)
    {
        p2->i32_0000 = n5;
        return n1 + 1;
    }
    p2->i32_0000 = n5 | -1 << (n2 + 7 & 0x1fu);
    return n1 + 1;
}

// sub_00125A38 (0x125a38)
void sub_00125A38(gptr<S0856> p1, gptr<S0857> p2)
{
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{};
    uint32_t n3{}, p3{}, n8{}, p4{}, p5{}, p6{}, n12{};
    n1 = p2->i32_0004;
    if (n1 == 0)
        return;
    n2 = p1->i32_0004;
    n3 = p1->i32_0000;
    n4 = n2 << 2;
    p3 = (n1 << 2) + p2->i32_0000;
    n5 = n1;
    n6 = n2;
    n7 = n4 + n3 - 4;
    n8 = n4;
    for (;;)
    {
        p4 = at<int32_t>(p3 - 4);
        if (n6 == 0)
            n9 = n8;
        else
        {
            n10 = at<int32_t>(p4 + 8);
            if (at<int32_t>(at<int32_t>(n7) + 8) - n10 <= 0)
            {
                n11 = n6 + (n5 - 1);
                n9 = n8;
                goto L_125b08;
            }
            p5 = n8 + n3;
            p6 = p5 - 4;
            n12 = n8 + (n5 - 1 << 2);
            n13 = n8;
            n14 = at<int32_t>(p5 - 4);
            n15 = n8;
            for (;;)
            {
                at<int32_t>(n12 + n3) = n14;
                if (n6 - 1 == 0 || at<int32_t>(at<int32_t>(n3 + (n13 - 4) - 4) + 8) - n10 <= 0)
                {
                    n6 -= 1;
                    n7 -= 4;
                    n9 = n15 - 4;
                    break;
                }
                n12 -= 4;
                n13 -= 4;
                n6 -= 1;
                n14 = at<int32_t>(p6 - 4);
                p6 -= 4;
                n7 -= 4;
                n15 -= 4;
            }
        }
        n11 = n6 + (n5 - 1);
L_125b08:;
        at<int32_t>((n11 << 2) + n3) = p4;
        if (n5 - 1 == 0)
            break;
        p3 -= 4;
        n5 -= 1;
        n8 = n9;
    }
    p1->i32_0004 = n2 + n1;
}

// __register_frame_info (0x1260a8)
int32_t __register_frame_info(int32_t n1, gptr<S0865> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    p1->i32_0008 = n1;
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_001329a4, fr, xd, nd, 0x1260e0u);
    const int32_t n2 = g::i32_001329a4;
    p1->i32_0014 = g::i32_00169f90;
    g::i32_00169f90 = p1;
    float x1{};
    const int32_t n3 = slot::SignalSema(n2, fr, x1, nd, 0x1260fcu);
    r_f0 = x1;
    return n3;
}

// __register_frame (0x126110)
int32_t __register_frame(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::malloc_(24, fr, xd, nd, 0x126128u);
    float x1{};
    const int32_t n3 = __register_frame_info(n1, n2, sp, x1);
    r_f0 = x1;
    return n3;
}

// __register_frame_info_table (0x126140)
int32_t __register_frame_info_table(int32_t n1, gptr<S0866> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    p1->i32_000c = n1;
    p1->i32_0008 = n1;
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_001329a4, fr, xd, nd, 0x126178u);
    const int32_t n2 = g::i32_001329a4;
    p1->i32_0014 = g::i32_00169f90;
    g::i32_00169f90 = p1;
    float x1{};
    const int32_t n3 = slot::SignalSema(n2, fr, x1, nd, 0x126194u);
    r_f0 = x1;
    return n3;
}

// __register_frame_table (0x1261a8)
int32_t __register_frame_table(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::malloc_(24, fr, xd, nd, 0x1261c0u);
    float x1{};
    const int32_t n3 = __register_frame_info_table(n1, n2, sp, x1);
    r_f0 = x1;
    return n3;
}

// __deregister_frame (0x126298)
int32_t __deregister_frame(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::__deregister_frame_info(n1, n2, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x1262a8u);
    float x1{};
    const int32_t n10 = slot::free_(n9, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// sub_001262B8 (0x1262b8)
int32_t sub_001262B8(gptr<S0875> p1)
{
    const int32_t n1 = p1->i32_0000;
    if (n1 == 0)
        return 0;
    uint32_t p2 = p1;
    int32_t n2 = 0;
    uint32_t n3 = n1;
    for (;;)
    {
        if (at<int32_t>(p2 + 4) != 0)
            n2 = at<int32_t>(p2 + 8) != 0 ? n2 + 1 : n2;
        const uint32_t p3 = p2 + n3;
        const int32_t n4 = at<int32_t>(p3 + 4);
        if (n4 == 0)
            return n2;
        p2 = p3 + 4;
        n3 = n4;
    }
}

// sub_001262F8 (0x1262f8)
void sub_001262F8(gptr<S0883> p1, gptr<S0884> p2, gptr<S0885> p3, gptr<S0886> p4)
{
    int32_t n1 = p1->i32_0000;
    int32_t n2 = p3->i32_0000;
    int32_t n3 = p4->i32_0000;
    if (n1 != 0)
    {
        uint32_t p5 = p1;
        uint32_t n4 = n2;
        uint32_t n5 = n3;
        for (;;)
        {
            uint32_t p6{};
            if (at<int32_t>(p5 + 4) == 0)
            {
                p6 = p5 + n1;
                n2 = n4;
                n3 = n5;
            }
            else
            {
                const uint32_t n6 = at<int32_t>(p5 + 8);
                if (n6 == 0)
                {
                    n2 = n4;
                    n3 = n5;
                }
                else
                {
                    const uint32_t n7 = p2->i32_0000;
                    int32_t n8{};
                    if (n7 == 0)
                        n8 = at<int32_t>(p5 + 12);
                    else
                    {
                        const int32_t n9 = at<int32_t>((uint32_t)p2 + 4);
                        at<int32_t>((uint32_t)p2 + 4) = n9 + 1;
                        at<int32_t>((n9 << 2) + n7) = p5;
                        n8 = at<int32_t>(p5 + 12);
                        n1 = at<int32_t>(p5);
                    }
                    const uint32_t n10 = n6 + n8;
                    n2 = n6 < n4 ? n6 : n4;
                    n3 = n5 < n10 ? n10 : n5;
                }
                p6 = p5 + n1;
            }
            n1 = at<int32_t>(p6 + 4);
            if (n1 == 0)
                break;
            p5 = p6 + 4;
            n4 = n2;
            n5 = n3;
        }
    }
    p3->i32_0000 = n2;
    p4->i32_0000 = n3;
}

// sub_00126388 (0x126388)
int32_t sub_00126388(gptr<S0887> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_0000;
    if (n2 == 0)
        return 0;
    uint32_t p2 = p1;
    uint32_t n4 = n2;
    for (;;)
    {
        const uint32_t p3 = p2 + n4;
        if (at<int32_t>(p2 + 4) != 0)
        {
            const int32_t n5 = at<int32_t>(p2 + 8);
            if (n5 != 0 && (uint32_t)(n1 - n5) < (uint32_t)at<int32_t>(p2 + 12))
                return p2;
        }
        const int32_t n6 = at<int32_t>(p3 + 4);
        if (n6 == 0)
            break;
        p2 = p3 + 4;
        n4 = n6;
    }
    return 0;
}

// sub_001263E0 (0x1263e0)
void sub_001263E0(gptr<S0888> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S9503> p2{}, p4{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t p3{}, nd{}, p5{};
    float xd{};
    if (p1->i32_0000 == 0)
    {
        p2 = p1->p_000c;
        if (p2 == 0)
        {
            tick(8);
            n7 = sub_001262B8(p1->p_0008);
        }
        else
        {
            n8 = p2->i32_0000;
            if (n8 != 0)
            {
                p3 = p2;
                n7 = 0;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n9 = sub_001262B8(n8);
                    n8 = at<int32_t>(p3 + 4);
                    n7 += n9;
                    if (n8 == 0)
                        break;
                    p3 += 4;
                }
                p1->i32_0010 = n7;
                goto L_126458;
            }
            n7 = 0;
        }
    }
    else
        n7 = p1->i32_0010;
    p1->i32_0010 = n7;
L_126458:;
    if (n7 == 0)
    {
        at<int32_t>(fr) = 0;
        n10 = 0;
    }
    else
    {
        n10 = slot::malloc_(n7 << 2, fr, xd, nd, 0x126468u);
        at<int32_t>(fr) = n10;
    }
    n11 = n10 == 0 ? int32_t(0) : int32_t(slot::malloc_(n7 << 2, fr, xd, nd, 0x126488u));
    n12 = at<int32_t>(fr);
    at<int32_t>(fr + 8) = n11;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 12) = 0;
    if (n12 != 0 || p1->i32_0000 == 0)
    {
        p4 = p1->p_000c;
        at<int32_t>(fr + 16) = -1;
        at<int32_t>(fr + 20) = 0;
        if (p4 == 0)
        {
            tick(8);
            sub_001262F8(p1->p_0008, fr, fr + 16, fr + 20);
        }
        else
        {
            n13 = p4->i32_0000;
            if (n13 != 0)
            {
                p5 = p4;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    sub_001262F8(n13, fr, fr + 16, fr + 20);
                    n13 = at<int32_t>(p5 + 4);
                    if (n13 == 0)
                        break;
                    p5 += 4;
                }
            }
        }
        n14 = slot::sub_00125B30(fr, n7, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x126518u);
        if (n14 != 0)
            p1->p_000c = n14;
        n15 = at<int32_t>(fr + 20);
        p1->i32_0000 = at<int32_t>(fr + 16);
        p1->i32_0004 = n15;
        return;
    }
}

// sub_00126548 (0x126548)
int32_t sub_00126548(uint32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, n3{}, n15{}, n16{}, p3{}, n19{}, n20{}, n21{}, p2{};
    float xd{}, x1{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    int32_t n4{}, n6{}, n10{}, n7{}, n5{}, n8{}, n9{}, n11{}, n12{}, n14{}, n17{}, n18{}, n13{}, n2{};
    slot::WaitSema(g::i32_001329a4, fr, xd, nd, 0x126574u);
    p1 = g::i32_00169f90;
    for (;;)
    {
        tick(32);
        if (p1 == 0)
        {
            slot::SignalSema(g::i32_001329a4, fr, x1, nd, 0x1265d0u);
            r_f0 = x1;
            return 0;
        }
        n3 = at<int32_t>(p1);
        if (n3 != 0)
            n4 = (int32_t)(n1 < n3);
        else
        {
            tick(8);
            sub_001263E0(p1, n5, n6, n7, n8, n9, n10, x2, x3, x4, x5, x6, x7, x8, x9, fr);
            n4 = (int32_t)(n1 < (uint32_t)at<int32_t>(p1));
        }
        if (n4 != 0)
            p1 = at<int32_t>(p1 + 20);
        else
        {
            if (n1 < (uint32_t)at<int32_t>(p1 + 4))
            {
                n11 = at<int32_t>(p1 + 12);
                if (n11 != 0)
                {
                    n12 = at<int32_t>(p1 + 8);
                    if (n11 != n12)
                        goto L_1265fc;
                }
                tick(8);
                sub_001263E0(p1, n5, n6, n7, n8, n9, n10, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                n11 = at<int32_t>(p1 + 12);
                n12 = at<int32_t>(p1 + 8);
L_1265fc:;
                if (n11 != 0)
                {
                    if (n11 != n12)
                    {
                        slot::SignalSema(g::i32_001329a4, fr, x1, nd, 0x126614u);
                        n14 = at<int32_t>(p1 + 16);
                        if (n14 == 0)
                        {
                            r_f0 = x1;
                            return 0;
                        }
                        n15 = at<int32_t>(p1 + 12);
                        n16 = n14;
                        n17 = 0;
                        for (;;)
                        {
                            tick(32);
                            n18 = n16 >> 1;
                            p3 = at<int32_t>((n18 << 2) + n15);
                            n19 = at<int32_t>(p3 + 8);
                            if (n1 >= n19)
                            {
                                if (n1 < n19 + at<int32_t>(p3 + 12))
                                {
                                    r_f0 = x1;
                                    return p3;
                                }
                                n20 = n18 + 1;
                                n21 = n14;
                            }
                            else
                            {
                                n20 = n17;
                                n21 = n18;
                            }
                            if (n20 >= n21)
                                break;
                            n16 = n20 + n21;
                            n17 = n20;
                            n14 = n21;
                        }
                        r_f0 = x1;
                        return 0;
                    }
                    if (n11 != 0)
                    {
                        n13 = at<int32_t>(n11);
                        p2 = n11;
                        for (;;)
                        {
                            tick(32);
                            tick(8);
                            n2 = sub_00126388(n13, n1);
                            if (n2 != 0)
                                goto L_1266bc;
                            n13 = at<int32_t>(p2 + 4);
                            if (n13 == 0)
                                break;
                            p2 += 4;
                        }
                        goto L_1266bc;
                    }
                }
                tick(8);
                n2 = sub_00126388(n12, n1);
L_1266bc:;
                slot::SignalSema(g::i32_001329a4, fr, x1, nd, 0x1266c4u);
                r_f0 = x1;
                return n2;
            }
            p1 = at<int32_t>(p1 + 20);
        }
    }
}

// sub_001266F0 (0x1266f0)
int32_t sub_001266F0(gptr<S0896> p1, gptr<S0897> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = (uint32_t)p1 - p1->i32_0004 + 13;
    p2->p_0000 = n1;
    const int32_t n2 = lib::strcmp(n1, g::a_00139250);
    int32_t n3 = p2->p_0000;
    if (n2 != 0)
    {
        const int32_t n4 = lib::strcmp(n3, g::a_00139258);
        if (n4 == 0)
            n3 = p2->p_0000;
        else
        {
            const gptr<S9504> p3 = p2->p_0000;
            if (p3->i8_0000 != 122)
                return 0;
            n3 = p3;
        }
    }
    const uint32_t n6 = lib::strlen(n3);
    const uint32_t n7 = p2->p_0000;
    const uint32_t p4 = n7 + n6;
    const int32_t n8 = lib::strcmp(n7, g::a_00139258);
    int32_t n9{};
    if (n8 != 0)
    {
        p2->i32_0004 = 0;
        n9 = p4 + 1;
    }
    else
    {
        p2->i32_0004 = at<un32>(p4 + 1);
        n9 = p4 + 5;
    }
    const int32_t n10 = sub_00125998(n9, (uint32_t)p2 + 8);
    const int32_t n11 = sub_001259E0(n10, (uint32_t)p2 + 12);
    const gptr<S9504> p5 = p2->p_0000;
    p2->i32_0010 = at<uint8_t>(n11);
    int32_t n5{};
    if (p5->i8_0000 != 122)
        n5 = n11 + 1;
    else
    {
        const int32_t n12 = sub_00125998(n11 + 1, fr);
        n5 = n12 + at<int32_t>(fr);
    }
    return n5;
}

// __frame_state_for (0x126d70)
int32_t __frame_state_for(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 1264;
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x16{}, x14{};
    uint32_t p1{}, n3{}, p2{}, n5{}, n11{}, nd{}, n12{}, n18{}, n19{}, n21{}, p3{}, p4{};
    int32_t n4{}, n6{}, n10{}, n7{}, n8{}, n9{}, n17{}, n20{}, n14{}, n16{}, n13{}, n15{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    tick(8);
    p1 = sub_00126548(n1, fr, xd);
    if (p1 == 0)
        return p1;
    tick(8);
    n3 = sub_001266F0(p1, fr, fr);
    if (n3 == 0)
        return n3;
    tick(8);
    lib::memset(fr + 32, 0, 1152);
    p2 = p1 - at<int32_t>(p1 + 4);
    n4 = at<int32_t>(fr + 4);
    at<int16_t>(fr + 1050) = at<uint16_t>(fr + 16);
    n5 = p2 + 4 + at<int32_t>(p2 + 4) + 4;
    at<int32_t>(fr + 36) = n4;
    if (n3 < n5)
    {
        n6 = n3;
        for (;;)
        {
            tick(32);
            n11 = slot::sub_00126920(n6, fr + 32, fr, 0, n7, n8, n9, n10, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x126e10u);
            if (n11 >= n5)
                break;
            n6 = n11;
        }
    }
    if (at<int8_t>(at<int32_t>(fr)) != 122)
        n12 = p1 + 16;
    else
    {
        tick(8);
        n17 = sub_00125998(p1 + 16, fr + 1184);
        n12 = n17 + at<int32_t>(fr + 1184);
    }
    n18 = at<int32_t>(p1 + 8);
    n19 = p1 + at<int32_t>(p1) + 4;
    at<int32_t>(fr + 1188) = n18;
    if (n12 < n19)
    {
        if (n1 < n18)
            goto L_126eac;
        n20 = n12;
        for (;;)
        {
            tick(32);
            n21 = slot::sub_00126920(n20, fr + 32, fr, fr + 1188, n13, n14, n15, n16, x9, x10, x11, x12, x13, x14, x15, x16, fr, xd, nd, 0x126e88u);
            if (n21 >= n19)
                goto L_126eac;
            if (n1 < (uint32_t)at<int32_t>(fr + 1188))
                break;
            n20 = n21;
        }
    }
L_126eac:;
    p3 = fr + 32;
    p4 = n2;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p3 + 8);
        w2 = at<uint64_t>(p3 + 16);
        w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 1152)
            break;
        p3 += 32;
        p4 += 32;
    }
    w4 = at<uint64_t>(p3 + 40);
    w5 = at<uint64_t>(p3 + 48);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    at<uint64_t>(p4 + 48) = w5;
    return n2;
}

// __floatdidf (0x126fa0)
uint64_t __floatdidf(uint64_t w1)
{
    const int32_t n1 = (uint32_t)w1 & 0xffffffffu;
    const double d1 = (double)n1;
    const uint64_t w2 = n1 >= 0 ? asbits(d1) : asbits(d1 + 4294967296.0);
    return asbits(asdouble(asbits((double)(int32_t)(uint32_t)((uint64_t)((int64_t)w1 >> 32)) * 65536.0 * 65536.0)) + asdouble(w2));
}

// __unpack_f (0x127048)
int32_t __unpack_f(gptr<S0910> p1, gptr<S0911> p2)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = (uint8_t)(n1 >> 23);
    p2->i32_0004 = n1 >> 31;
    if (n2 != 0)
    {
        const int32_t n3 = (n1 & 0x7fffffu) << 7 | 0x40000000u;
        p2->i32_0008 = n2 - 127;
        p2->i32_0000 = 3;
        p2->i32_000c = n3;
        return n3;
    }
    p2->i32_0000 = 2;
    return 2;
}

// __make_fp (0x1270a8)
int32_t __make_fp(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = n3;
    at<int32_t>(fr + 12) = n4;
    float x1{};
    const int32_t n5 = __pack_f(fr, n3, x1);
    r_f0 = x1;
    return n5;
}

// __pack_d (0x1270d8)
uint64_t __pack_d(gptr<S0919> p1, uint64_t w1)
{
    const uint32_t n1 = p1->i32_0000;
    uint64_t w2 = p1->u64_0010;
    const int32_t n2 = p1->i32_0004;
    uint32_t n3{};
    if (n1 >= 2u)
    {
        if (n1 != 4)
        {
            if (n1 == 2)
            {
                w2 = 0ull;
                n3 = 0;
                return ((w1 & 0xfff0000000000000ull | w2 & 0xfffffffffffffull) & 0x800fffffffffffffull | sx64(n3 & 0x7ffu) << 52) & 0x7fffffffffffffffull | sx64(n2) << 63;
            }
            if (w2 == 0ull)
            {
                n3 = 0;
                return ((w1 & 0xfff0000000000000ull | w2 & 0xfffffffffffffull) & 0x800fffffffffffffull | sx64(n3 & 0x7ffu) << 52) & 0x7fffffffffffffffull | sx64(n2) << 63;
            }
            const int32_t n4 = p1->i32_0008;
            if (n4 < -1022)
            {
                w2 = 0ull;
                n3 = 0;
                return ((w1 & 0xfff0000000000000ull | w2 & 0xfffffffffffffull) & 0x800fffffffffffffull | sx64(n3 & 0x7ffu) << 52) & 0x7fffffffffffffffull | sx64(n2) << 63;
            }
            if (n4 < 1024)
            {
                w2 = w2 >> 8;
                n3 = n4 + 1023;
                return ((w1 & 0xfff0000000000000ull | w2 & 0xfffffffffffffull) & 0x800fffffffffffffull | sx64(n3 & 0x7ffu) << 52) & 0x7fffffffffffffffull | sx64(n2) << 63;
            }
        }
        w2 = 0ull;
        n3 = 2047;
        return ((w1 & 0xfff0000000000000ull | w2 & 0xfffffffffffffull) & 0x800fffffffffffffull | sx64(n3 & 0x7ffu) << 52) & 0x7fffffffffffffffull | sx64(n2) << 63;
    }
    w2 = w2 | 0x8000000000000ull;
    n3 = 2047;
    return ((w1 & 0xfff0000000000000ull | w2 & 0xfffffffffffffull) & 0x800fffffffffffffull | sx64(n3 & 0x7ffu) << 52) & 0x7fffffffffffffffull | sx64(n2) << 63;
}

// __unpack_d (0x1271b0)
uint64_t __unpack_d(gptr<S0920> p1, gptr<S0921> p2)
{
    const uint64_t w1 = p1->u64_0000;
    const uint64_t w2 = w1 >> 52 & 0x7ffull;
    const uint64_t w3 = w1 & 0xfffffffffffffull;
    p2->i32_0004 = (uint32_t)(w1 >> 63);
    if (w2 != 0ull)
    {
        if (w2 != 0x7ffull)
        {
            p2->u64_0010 = w3 << 8 | 0x1000000000000000ull;
            p2->i32_0008 = (uint32_t)w2 - 1023;
            p2->i32_0000 = 3;
            return 3ull;
        }
        p2->i32_0008 = 1023;
        if (w3 != 0ull)
        {
            if ((w3 & 0x8000000000000ull) == 0ull)
            {
                p2->i32_0000 = 0;
                p2->u64_0010 = w3;
                return 1ull;
            }
            p2->i32_0000 = 1;
            p2->u64_0010 = w3;
            return 1ull;
        }
        p2->u64_0010 = 0x1000000000000000ull;
        p2->i32_0000 = 4;
        return 0x1000000000000000ull;
    }
    p2->i32_0000 = 2;
    return 2ull;
}

// __fpcmp_parts_d (0x127270)
int32_t __fpcmp_parts_d(gptr<S0922> p1, gptr<S0923> p2)
{
    const uint32_t n1 = p1->i32_0000;
    if (n1 < 2u)
        return 1;
    const uint32_t n2 = p2->i32_0000;
    if (n2 >= 2u)
    {
        int32_t n6{};
        if (n1 != 4)
        {
            if (n2 != 4)
            {
                if (n1 != 2)
                {
                    if (n2 != 2)
                    {
                        const int32_t n3 = p1->p_0004;
                        if (n3 != (uint32_t)p2->p_0004)
                            return n3 == 0 ? 1 : -1;
                        const int32_t n4 = p1->i32_0008;
                        const int32_t n5 = p2->i32_0008;
                        if (n5 < n4)
                            return n3 == 0 ? 1 : -1;
                        if (n4 < n5)
                            return n3 == 0 ? -1 : 1;
                        const uint64_t w1 = p1->u64_0010;
                        const uint64_t w2 = p2->u64_0010;
                        if (w2 >= w1)
                        {
                            if (w1 >= w2)
                                return 0;
                            return n3 == 0 ? -1 : 1;
                        }
                        return n3 == 0 ? 1 : -1;
                    }
                    n6 = p1->p_0004;
                    return n6 == 0 ? 1 : -1;
                }
                if (n2 == 2)
                    return 0;
                return p2->p_0004 != 0 ? 1 : -1;
            }
            return p2->p_0004 == 0 ? -1 : 1;
        }
        if (n2 != 4)
        {
            n6 = p1->p_0004;
            return n6 == 0 ? 1 : -1;
        }
        return (uint32_t)p2->p_0004 - (uint32_t)p1->p_0004;
    }
    return 1;
}

// __pack_f (0x127390)
int32_t __pack_f(gptr<S0924> p1, uint32_t n1, float &r_f0)
{
    uint32_t n2{};
    int32_t n3{}, n4{}, n5{}, n6{};
    n2 = p1->i32_000c;
    n3 = p1->i32_0004;
    if (p1->i32_0000 == 2)
        n4 = 0;
    else
    {
        if (n2 == 0)
        {
            n4 = 0;
            r_f0 = asfloat(((n1 & 0xff800000u | n2 & 0x7fffffu) & 0x807fffffu | (uint8_t)n4 << 23) & 0x7fffffffu | n3 << 31);
            return 2147483647;
        }
        n5 = p1->i32_0008;
        if (n5 < -126)
        {
            n6 = 0;
            n4 = 0;
            goto L_1273f4;
        }
        if (n5 >= 129)
            n4 = 255;
        else
        {
            if (n5 != 128)
            {
                n6 = n2 >> 7;
                n4 = n5 + 127;
                goto L_1273f4;
            }
            if ((int32_t)n2 >= 0)
            {
                n6 = n2 >> 7;
                n4 = n5 + 127;
                goto L_1273f4;
            }
            n4 = 255;
        }
    }
    n6 = 0;
L_1273f4:;
    n2 = n6;
    r_f0 = asfloat(((n1 & 0xff800000u | n2 & 0x7fffffu) & 0x807fffffu | (uint8_t)n4 << 23) & 0x7fffffffu | n3 << 31);
    return 2147483647;
}

// atexit (0x127460)
void atexit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_00135c60;
    const int32_t n2 = at<int32_t>(p1 + 328);
    uint32_t n3{};
    if (n2 != 0)
        n3 = n2;
    else
    {
        at<int32_t>(p1 + 328) = p1 + 332;
        n3 = p1 + 332;
    }
    int32_t n4{};
    if (at<int32_t>(n3 + 4) < 32)
        n4 = n3 + 4;
    else
    {
        uint32_t nd{};
        float xd{};
        n3 = slot::malloc_(136, fr, xd, nd, 0x1274acu);
        if (n3 == 0)
            return;
        const uint32_t p2 = at<int32_t>(g::a_00135c60);
        at<int32_t>(n3 + 4) = 0;
        at<int32_t>(n3) = at<int32_t>(p2 + 328);
        at<int32_t>(p2 + 328) = n3;
        n4 = n3 + 4;
    }
    const int32_t n5 = at<int32_t>(n4);
    at<int32_t>(n4) = n5 + 1;
    at<int32_t>(n3 + (n5 << 2) + 8) = n1;
}

// atoi (0x127500)
int32_t atoi_(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = strtol_(n1, 0, 0xaull, w1, fr);
    return n2;
}

// _sbrk_r (0x128630)
int32_t _sbrk_r(gptr<S0925> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    g::i32_0013a18c = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::sbrk(n1, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x128658u);
    if (n8 != -1)
    {
        r_f0 = x1;
        return n8;
    }
    const int32_t n9 = g::i32_0013a18c;
    if (n9 != 0)
        p1->i32_0000 = n9;
    r_f0 = x1;
    return n8;
}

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
void sscanf_(int32_t n1, gptr<S0939> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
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
    const int32_t n2 = lib::strlen(n1);
    const int32_t n3 = g::i32_00135c60;
    at<int32_t>(fr + 20) = n2;
    at<int32_t>(fr + 32) = g::a_00128b00;
    at<int32_t>(fr + 84) = n3;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 48) = 0;
    at<int32_t>(fr + 68) = 0;
    tick(8);
    __svfscanf(fr, p1, fr + 144, n3, 0, 0, sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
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

// _vfprintf_r (0x1299a8)
int32_t _vfprintf_r(int32_t n1, int32_t n2, int32_t n3, gptr<S0963> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(7));
    const uint32_t fr = sp - 656;
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n24{}, n25{}, n26{}, n28{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n18{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n22{}, n54{}, n55{}, n56{}, n57{}, n58{}, n19{}, n20{}, n21{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n120{}, n121{}, n122{}, n123{}, n124{}, n125{}, n126{}, n127{}, n128{}, n129{}, n130{}, n131{}, n132{}, n133{}, n134{}, n135{}, n136{}, n137{}, n138{}, n139{}, n140{}, n141{}, n142{}, n143{}, n144{}, n145{}, n146{}, n147{}, n148{}, n149{}, n150{}, n151{}, n152{}, n153{}, n119{}, n154{}, n155{}, n156{}, n157{}, n158{}, n159{}, n160{}, n161{}, n162{}, n163{}, n164{}, n165{}, n166{}, n167{}, n168{}, n169{}, n170{}, n171{}, n172{}, n173{}, n174{}, n175{}, n176{}, n177{}, n178{}, n179{}, n180{}, n181{}, n182{}, n183{}, n184{}, n185{}, n186{}, n187{}, n188{}, n189{}, n190{}, n191{}, n192{}, n92{}, n93{}, n94{}, n95{}, n96{}, n97{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n109{}, n110{}, n111{}, n112{}, n113{}, n114{}, n115{}, n116{}, n117{}, n118{}, n193{}, n194{}, n195{}, n196{}, n197{}, n198{}, n199{}, n200{}, n201{}, n202{}, n203{}, n204{}, n205{}, n206{}, n207{}, n208{}, n209{}, n210{}, n211{}, n212{}, n213{}, n214{}, n215{}, n23{}, n216{}, n217{};
    uint32_t p2{}, n5{}, p3{}, p4{}, nd{}, p5{}, n27{}, n29{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p12{}, p13{}, p22{};
    float xd{}, x1{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w17{}, w18{}, w19{}, w20{}, w15{}, w16{}, w21{}, w22{}, w23{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q8{}, q9{}, q10{}, q7{}, q11{};
    at<int32_t>(fr + 484) = n1;
    at<int32_t>(fr + 488) = n2;
    tick(8);
    n4 = localeconv();
    p2 = at<int32_t>(fr + 488);
    n5 = at<uint16_t>(p2 + 12);
    at<int32_t>(fr + 500) = at<int32_t>(n4);
    at<int32_t>(fr + 472) = 0;
    if ((n5 & 8) == 0 || at<int32_t>(p2 + 16) == 0)
    {
        tick(8);
        n6 = __swsetup(at<int32_t>(fr + 488), 0.0f, fr);
        w1 = vu.hget(6);
        w2 = vu.hget(7);
        if (n6 != 0)
        {
            n7 = -1;
            goto L_12afe8;
        }
        n8 = at<uint16_t>(at<int32_t>(fr + 488) + 12) & 0x1au;
    }
    else
        n8 = n5 & 0x1au;
    if (n8 == 10)
    {
        p3 = at<int32_t>(fr + 488);
        if (at<int16_t>(p3 + 14) >= 0)
        {
            tick(8);
            n7 = sub_00129878(p3, n3, p1, fr, xd);
            w1 = vu.hget(6);
            w2 = vu.hget(7);
            goto L_12afec;
        }
    }
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 16) = fr + 32;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 492) = 0;
    p4 = fr + 32;
    n9 = p1;
L_129a78:;
    for (;;)
    {
        tick(32);
        n10 = n3;
        for (;;)
        {
            tick(32);
            n11 = g::i32_00135c60;
            n12 = g::i32_001360c8;
            vu.hset(6, w1);
            vu.hset(7, w2);
            n13 = slot::_mbtowc_r(n11, fr + 468, n10, n12, fr, x1, nd, 0x129aa0u);
            w3 = vu.hget(6);
            w4 = vu.hget(7);
            if (n13 <= 0)
                break;
            n10 += n13;
            if (at<int32_t>(fr + 468) != 37)
            {
                w1 = w3;
                w2 = w4;
                continue;
            }
            n10 -= 1;
            n14 = n10 - n3;
L_129ac0:;
            if (n14 == 0)
            {
                w1 = w3;
                w2 = w4;
            }
            else
            {
                at<int32_t>(p4 + 4) = n14;
                at<int32_t>(p4) = n3;
                n15 = at<int32_t>(fr + 20);
                at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + n14;
                at<int32_t>(fr + 20) = n15 + 1;
                if (n15 + 1 < 8)
                    n16 = p4 + 8;
                else
                {
                    tick(8);
                    n17 = sub_00129830(at<int32_t>(fr + 488), fr + 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), p4 + 8, n3, x1, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
                    w3 = vu.hget(6);
                    w4 = vu.hget(7);
                    if (n17 != 0)
                    {
                        p5 = at<int32_t>(fr + 488);
                        goto L_12afd4;
                    }
                    n16 = fr + 32;
                }
                at<int32_t>(fr + 492) = at<int32_t>(fr + 492) + n14;
                w1 = w3;
                w2 = w4;
                p4 = n16;
            }
            if (n13 > 0)
            {
                at<int8_t>(fr + 465) = 0;
                at<int32_t>(fr + 516) = 0;
                at<int32_t>(fr + 496) = 0;
                n3 = n10 + 1;
                n24 = -1;
                n25 = 0;
L_129b3c:;
                for (;;)
                {
                    tick(32);
                    n26 = at<uint8_t>(n3);
                    n27 = n25;
L_129b40:;
                    for (;;)
                    {
                        tick(32);
                        n28 = (int8_t)n26;
                        n3 += 1;
L_129b4c:;
                        for (;;)
                        {
                            tick(32);
                            n29 = n28 - 32;
L_129b50:;
                            for (;;)
                            {
                                tick(32);
                                if (n29 >= 89u)
                                    break;
                                switch (n29)
                                {
                                case 0:
                                {
                                    if (at<int8_t>(fr + 465) != 0)
                                    {
                                        n26 = at<uint8_t>(n3);
                                        goto L_129b40;
                                    }
                                    n30 = 32;
                                    goto L_129bbc;
                                }
                                case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 15: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 38: case 40: case 41: case 42: case 43: case 45: case 46: case 48: case 49: case 50: case 51: case 52: case 54: case 55: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 74: case 75: case 77: case 82: case 84: case 86: case 87:
                                {
                                    goto L_12a220;
                                }
                                case 3:
                                {
                                    n25 = n27 | 1;
                                    goto L_129b3c;
                                }
                                case 10:
                                {
                                    n31 = at<int32_t>(n9);
                                    at<int32_t>(fr + 496) = n31;
                                    if (n31 >= 0)
                                    {
                                        n9 += 8;
                                        n25 = n27;
                                        goto L_129b3c;
                                    }
                                    at<int32_t>(fr + 496) = 0 - n31;
                                    n9 += 8;
                                    goto L_129bac;
                                }
                                case 11:
                                {
                                    n30 = 43;
                                    goto L_129bbc;
                                }
                                case 13:
                                {
                                    goto L_129bac;
                                }
                                case 14:
                                {
                                    n28 = at<int8_t>(n3);
                                    if (n28 != 42)
                                    {
                                        if ((uint32_t)(n28 - 48) >= 10u)
                                        {
                                            n24 = 0;
                                            n3 += 1;
                                        }
                                        else
                                        {
                                            n32 = 0;
                                            n33 = n3 + 1;
                                            for (;;)
                                            {
                                                tick(32);
                                                n34 = at<int8_t>(n33);
                                                n24 = n32 * 10 + n28 - 48;
                                                if ((uint32_t)(n34 - 48) >= 10u)
                                                {
                                                    n28 = n34;
                                                    n3 = n33 + 1;
                                                    break;
                                                }
                                                n32 = n24;
                                                n28 = n34;
                                                n33 += 1;
                                            }
                                        }
                                        if (n24 < -1)
                                        {
                                            n24 = -1;
                                            goto L_129b4c;
                                        }
                                        n29 = n28 - 32;
                                        goto L_129b50;
                                    }
                                    n24 = at<int32_t>(n9);
                                    if (n24 >= -1)
                                    {
                                        n3 += 1;
                                        n9 += 8;
                                        n25 = n27;
                                        goto L_129b3c;
                                    }
                                    n3 += 1;
                                    n9 += 8;
                                    n24 = -1;
                                    n25 = n27;
                                    goto L_129b3c;
                                }
                                case 16:
                                {
                                    n25 = n27 | 0x80u;
                                    goto L_129b3c;
                                }
                                case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25:
                                {
                                    n35 = 0;
                                    n36 = n28;
                                    for (;;)
                                    {
                                        tick(32);
                                        n28 = at<int8_t>(n3);
                                        n37 = n35 * 10 + n36 - 48;
                                        if ((uint32_t)(n28 - 48) >= 10u)
                                            break;
                                        n35 = n37;
                                        n36 = n28;
                                        n3 += 1;
                                    }
                                    at<int32_t>(fr + 496) = n37;
                                    n3 += 1;
                                    goto L_129b4c;
                                }
                                case 36:
                                {
                                    n27 = n27 | 0x10u;
                                    goto L_129ce4;
                                }
                                case 37: case 39: case 69: case 70: case 71:
                                {
                                    goto L_129d38;
                                }
                                case 44:
                                {
                                    n25 = n27 | 8;
                                    goto L_129b3c;
                                }
                                case 47:
                                {
                                    n27 = n27 | 0x10u;
                                    goto L_129f7c;
                                }
                                case 53:
                                {
                                    n27 = n27 | 0x10u;
                                    goto L_12a04c;
                                }
                                case 56:
                                {
                                    n38 = g::a_00139480;
                                    goto L_12a0a8;
                                }
                                case 67:
                                {
                                    at<int8_t>(fr + 96) = at<uint8_t>(n9);
                                    n24 = 1;
                                    n39 = fr + 96;
                                    n9 += 8;
                                    goto L_12a230;
                                }
                                case 68: case 73:
                                {
                                    goto L_129ce4;
                                }
                                case 72:
                                {
                                    n25 = n27 | 0x40u;
                                    goto L_129b3c;
                                }
                                case 76:
                                {
                                    n26 = at<uint8_t>(n3);
                                    if (at<int8_t>(n3) != 108)
                                    {
                                        n27 = n27 | 0x10u;
                                        goto L_129b40;
                                    }
                                    n3 += 1;
                                    goto L_129cac;
                                }
                                case 78:
                                {
                                    goto L_129f18;
                                }
                                case 79:
                                {
                                    goto L_129f7c;
                                }
                                case 80:
                                {
                                    n40 = at<int32_t>(n9);
                                    at<int32_t>(fr + 524) = g::a_00139460;
                                    n41 = n27 | 2;
                                    w5 = sx64(n40);
                                    n42 = 2;
                                    n28 = 120;
                                    goto L_12a0fc;
                                }
                                case 81:
                                {
                                    goto L_129cac;
                                }
                                case 83:
                                {
                                    goto L_129fe8;
                                }
                                case 85:
                                {
                                    goto L_12a04c;
                                }
                                case 88:
                                {
                                    n38 = g::a_00139460;
                                    goto L_12a0a8;
                                }
                                default: __builtin_unreachable();
                                }
L_129cac:;
                                n25 = n27 | 0x20u;
                                goto L_129b3c;
L_12a0a8:;
                                at<int32_t>(fr + 524) = n38;
                                if ((n27 & 0x10u) == 0)
                                    w5 = (n27 & 0x40u) == 0 ? (uint64_t)at<uint32_t>(n9) : sx64(at<uint16_t>(n9));
                                else
                                    w5 = at<uint64_t>(n9);
                                if ((n27 & 1) == 0)
                                {
                                    n41 = n27;
                                    n42 = 2;
                                    goto L_12a0fc;
                                }
                                n41 = w5 != 0ull ? n27 | 2 : n27;
                                n42 = 2;
                                goto L_12a0fc;
L_12a04c:;
                                if ((n27 & 0x10u) == 0)
                                    w5 = (n27 & 0x40u) == 0 ? (uint64_t)at<uint32_t>(n9) : sx64(at<uint16_t>(n9));
                                else
                                    w5 = at<uint64_t>(n9);
                                n41 = n27;
                                n42 = 1;
                                goto L_12a0fc;
L_129f7c:;
                                if ((n27 & 0x10u) == 0)
                                    w5 = (n27 & 0x40u) == 0 ? (uint64_t)at<uint32_t>(n9) : sx64(at<uint16_t>(n9));
                                else
                                    w5 = at<uint64_t>(n9);
                                n41 = n27;
                                n42 = 0;
L_12a0fc:;
                                at<int8_t>(fr + 465) = 0;
                                n27 = n41;
                                goto L_12a100;
L_129ce4:;
                                if ((n27 & 0x10u) == 0)
                                    w5 = (n27 & 0x40u) == 0 ? sx64(at<int32_t>(n9)) : sx64(at<int16_t>(n9));
                                else
                                    w5 = at<uint64_t>(n9);
                                if ((int64_t)w5 >= 0)
                                    n42 = 1;
                                else
                                {
                                    at<int8_t>(fr + 465) = 45;
                                    w5 = 0ull - w5;
                                    n42 = 1;
                                }
L_12a100:;
                                at<int32_t>(fr + 516) = n24;
                                if (n24 >= 0)
                                    n27 = n27 & 0xffffff7fu;
                                if (w5 != 0ull || at<int32_t>(fr + 516) != 0)
                                {
                                    if (n42 == 1)
                                    {
                                        n43 = (int32_t)(w5 < 0xaull);
                                        p6 = fr + 444;
                                        while (n43 == 0)
                                        {
                                            tick(32);
                                            vu.hset(6, w1);
                                            vu.hset(7, w2);
                                            tick(8);
                                            n44 = __umoddi3(w5, 0xaull, sx64(n18), fr);
                                            at<int8_t>(p6 - 1) = n44 + 48;
                                            tick(8);
                                            w6 = __udivdi3(w5, 0xaull, sx64(0));
                                            n43 = (int32_t)(w6 < 0xaull);
                                            w5 = w6;
                                            p6 -= 1;
                                        }
                                        at<int8_t>(p6 - 1) = (uint32_t)w5 + 48;
                                        n39 = p6 - 1;
                                    }
                                    else if (n42 == 0)
                                    {
                                        p7 = fr + 444;
                                        for (;;)
                                        {
                                            tick(32);
                                            w7 = w5 >> 3;
                                            n45 = ((uint32_t)w5 & 7) + 48;
                                            at<int8_t>(p7 - 1) = n45;
                                            if (w7 == 0ull)
                                                break;
                                            w5 = w7;
                                            p7 -= 1;
                                        }
                                        if ((n27 & 1) == 0)
                                            n39 = p7 - 1;
                                        else
                                        {
                                            if ((uint8_t)n45 == 48)
                                            {
                                                n46 = fr - (p7 - 1);
                                                n39 = p7 - 1;
                                                goto L_12a214;
                                            }
                                            at<int8_t>(p7 - 2) = 48;
                                            n39 = p7 - 2;
                                        }
                                    }
                                    else
                                    {
                                        if (n42 != 2)
                                        {
                                            vu.hset(6, w1);
                                            vu.hset(7, w2);
                                            tick(8);
                                            n47 = lib::strlen(g::a_00139498);
                                            w1 = vu.hget(6);
                                            w2 = vu.hget(7);
                                            n39 = g::a_00139498;
                                            n9 += 8;
                                            goto L_12a234;
                                        }
                                        p8 = fr + 444;
                                        for (;;)
                                        {
                                            tick(32);
                                            w8 = w5 >> 4;
                                            at<int8_t>(p8 - 1) = at<uint8_t>(at<int32_t>(fr + 524) + ((uint32_t)w5 & 0xfu));
                                            if (w8 == 0ull)
                                            {
                                                n39 = p8 - 1;
                                                break;
                                            }
                                            w5 = w8;
                                            p8 -= 1;
                                        }
                                    }
                                    n46 = fr - n39;
                                }
                                else
                                {
                                    n46 = fr - (fr + 444);
                                    n39 = fr + 444;
                                }
L_12a214:;
                                n47 = n46 + 444;
                                n9 += 8;
                                goto L_12a234;
L_129bac:;
                                n25 = n27 | 4;
                                goto L_129b3c;
L_129bbc:;
                                n26 = at<uint8_t>(n3);
                                at<int8_t>(fr + 465) = n30;
                                goto L_129b40;
                            }
L_12a220:;
                            if (n28 == 0)
                                goto L_12afb0;
                            at<int8_t>(fr + 96) = n28;
                            n24 = 1;
                            n39 = fr + 96;
L_12a230:;
                            at<int8_t>(fr + 465) = 0;
                            n47 = n24;
L_12a234:;
                            n48 = at<int32_t>(fr + 516);
                            n49 = at<int8_t>(fr + 465);
                            n50 = at<uint8_t>(fr + 465);
                            n51 = n47 >= n48 ? n47 : n48;
                            at<int32_t>(fr + 520) = n47;
                            at<int32_t>(fr + 520) = n51;
                            if (n49 == 0)
                                at<int32_t>(fr + 520) = (n27 & 2) + at<int32_t>(fr + 520);
                            else
                                at<int32_t>(fr + 520) = n51 + 1;
                            n52 = n27 & 0x84u;
                            at<int32_t>(fr + 528) = n52;
                            if (n52 == 0)
                            {
                                n53 = at<int32_t>(fr + 496) - at<int32_t>(fr + 520);
                                if (n53 > 0)
                                {
                                    if (n53 < 17)
                                    {
                                        at<int32_t>(p4 + 4) = n53;
                                        n22 = 1310720;
                                        n54 = p4;
                                    }
                                    else
                                    {
                                        at<int32_t>(p4 + 4) = 16;
                                        n55 = p4;
                                        w9 = 0x10ull;
                                        w10 = 0x140000ull;
                                        for (;;)
                                        {
                                            tick(32);
                                            at<int32_t>(n55) = g::a_00139430;
                                            n56 = at<int32_t>(fr + 20);
                                            at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 16;
                                            at<int32_t>(fr + 20) = n56 + 1;
                                            if (n56 + 1 < 8)
                                                p9 = n55 + 8;
                                            else
                                            {
                                                n57 = at<int32_t>(fr + 488);
                                                at<q128>(fr + 544) = q128{w9, w1};
                                                at<q128>(fr + 560) = q128{w10, w2};
                                                vu.hset(6, w1);
                                                vu.hset(7, w2);
                                                tick(8);
                                                n58 = sub_00129830(n57, fr + 16, (uint32_t)w10, n19, n20, n21, n18, n55 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                                q1 = at<q128>(fr + 544);
                                                q2 = at<q128>(fr + 560);
                                                if (n58 != 0)
                                                {
                                                    w1 = q1.hi;
                                                    w2 = q2.hi;
                                                    goto L_12afd0;
                                                }
                                                p9 = fr + 32;
                                                w9 = q1.lo;
                                                w1 = q1.hi;
                                                w10 = q2.lo;
                                                w2 = q2.hi;
                                            }
                                            if (n53 - 16 < 17)
                                                break;
                                            at<int32_t>(p9 + 4) = (uint32_t)w9;
                                            n55 = p9;
                                            n53 -= 16;
                                        }
                                        at<int32_t>(p9 + 4) = n53 - 16;
                                        n22 = (uint32_t)w10;
                                        n54 = p9;
                                        n53 -= 16;
                                    }
                                    at<int32_t>(n54) = n22 - 27600;
                                    n59 = at<int32_t>(fr + 20);
                                    at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + n53;
                                    at<int32_t>(fr + 20) = n59 + 1;
                                    if (n59 + 1 < 8)
                                        n60 = n54 + 8;
                                    else
                                    {
                                        n61 = at<int32_t>(fr + 488);
                                        vu.hset(6, w1);
                                        vu.hset(7, w2);
                                        tick(8);
                                        n62 = sub_00129830(n61, fr + 16, n22, n19, n20, n21, n18, n54 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                        w1 = vu.hget(6);
                                        w2 = vu.hget(7);
                                        if (n62 != 0)
                                        {
                                            p5 = at<int32_t>(fr + 488);
                                            w3 = w1;
                                            w4 = w2;
                                            goto L_12afd4;
                                        }
                                        n60 = fr + 32;
                                    }
                                    n50 = at<uint8_t>(fr + 465);
                                    p4 = n60;
                                }
                            }
                            if (n50 == 0)
                            {
                                if ((n27 & 2) != 0)
                                {
                                    at<int8_t>(fr + 448) = 48;
                                    at<int8_t>(fr + 449) = n28;
                                    at<int32_t>(p4 + 4) = 2;
                                    at<int32_t>(p4) = fr + 448;
                                    n63 = at<int32_t>(fr + 20);
                                    at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 2;
                                    at<int32_t>(fr + 20) = n63 + 1;
                                    if (n63 + 1 < 8)
                                        p4 += 8;
                                    else
                                    {
                                        n64 = at<int32_t>(fr + 488);
                                        vu.hset(6, w1);
                                        vu.hset(7, w2);
                                        tick(8);
                                        n65 = sub_00129830(n64, fr + 16, n22, n19, n20, n21, n18, p4 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                        w1 = vu.hget(6);
                                        w2 = vu.hget(7);
                                        if (n65 != 0)
                                        {
                                            p5 = at<int32_t>(fr + 488);
                                            w3 = w1;
                                            w4 = w2;
                                            goto L_12afd4;
                                        }
                                        p4 = fr + 32;
                                    }
                                }
                            }
                            else
                            {
                                at<int32_t>(p4 + 4) = 1;
                                at<int32_t>(p4) = fr + 465;
                                n66 = at<int32_t>(fr + 20);
                                at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 1;
                                at<int32_t>(fr + 20) = n66 + 1;
                                if (n66 + 1 < 8)
                                    p4 += 8;
                                else
                                {
                                    n67 = at<int32_t>(fr + 488);
                                    vu.hset(6, w1);
                                    vu.hset(7, w2);
                                    tick(8);
                                    n68 = sub_00129830(n67, fr + 16, n22, n19, n20, n21, n18, p4 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                    w1 = vu.hget(6);
                                    w2 = vu.hget(7);
                                    if (n68 != 0)
                                    {
                                        p5 = at<int32_t>(fr + 488);
                                        w3 = w1;
                                        w4 = w2;
                                        goto L_12afd4;
                                    }
                                    p4 = fr + 32;
                                }
                            }
                            if (at<int32_t>(fr + 528) != 128)
                                n69 = at<int32_t>(fr + 516);
                            else
                            {
                                n70 = at<int32_t>(fr + 496) - at<int32_t>(fr + 520);
                                if (n70 <= 0)
                                    n69 = at<int32_t>(fr + 516);
                                else
                                {
                                    if (n70 < 17)
                                    {
                                        at<int32_t>(p4 + 4) = n70;
                                        n22 = 1310720;
                                        n71 = p4;
                                    }
                                    else
                                    {
                                        at<int32_t>(p4 + 4) = 16;
                                        n72 = p4;
                                        w11 = 0x10ull;
                                        w12 = 0x140000ull;
                                        for (;;)
                                        {
                                            tick(32);
                                            at<int32_t>(n72) = g::a_00139440;
                                            n73 = at<int32_t>(fr + 20);
                                            at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 16;
                                            at<int32_t>(fr + 20) = n73 + 1;
                                            if (n73 + 1 < 8)
                                                p10 = n72 + 8;
                                            else
                                            {
                                                n74 = at<int32_t>(fr + 488);
                                                at<q128>(fr + 544) = q128{w11, w1};
                                                at<q128>(fr + 560) = q128{w12, w2};
                                                vu.hset(6, w1);
                                                vu.hset(7, w2);
                                                tick(8);
                                                n75 = sub_00129830(n74, fr + 16, (uint32_t)w12, n19, n20, n21, n18, n72 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                                q3 = at<q128>(fr + 544);
                                                q4 = at<q128>(fr + 560);
                                                if (n75 != 0)
                                                {
                                                    w1 = q3.hi;
                                                    w2 = q4.hi;
                                                    goto L_12afd0;
                                                }
                                                p10 = fr + 32;
                                                w11 = q3.lo;
                                                w1 = q3.hi;
                                                w12 = q4.lo;
                                                w2 = q4.hi;
                                            }
                                            if (n70 - 16 < 17)
                                                break;
                                            at<int32_t>(p10 + 4) = (uint32_t)w11;
                                            n72 = p10;
                                            n70 -= 16;
                                        }
                                        at<int32_t>(p10 + 4) = n70 - 16;
                                        n22 = (uint32_t)w12;
                                        n71 = p10;
                                        n70 -= 16;
                                    }
                                    at<int32_t>(n71) = n22 - 27584;
                                    n76 = at<int32_t>(fr + 20);
                                    at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + n70;
                                    at<int32_t>(fr + 20) = n76 + 1;
                                    if (n76 + 1 < 8)
                                        n77 = n71 + 8;
                                    else
                                    {
                                        n78 = at<int32_t>(fr + 488);
                                        vu.hset(6, w1);
                                        vu.hset(7, w2);
                                        tick(8);
                                        n79 = sub_00129830(n78, fr + 16, n22, n19, n20, n21, n18, n71 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                        w1 = vu.hget(6);
                                        w2 = vu.hget(7);
                                        if (n79 != 0)
                                        {
                                            p5 = at<int32_t>(fr + 488);
                                            w3 = w1;
                                            w4 = w2;
                                            goto L_12afd4;
                                        }
                                        n77 = fr + 32;
                                    }
                                    n69 = at<int32_t>(fr + 516);
                                    p4 = n77;
                                }
                            }
                            n80 = n69 - n47;
                            if (n80 <= 0)
                                n81 = n27 & 0x100u;
                            else
                            {
                                if (n80 < 17)
                                {
                                    at<int32_t>(p4 + 4) = n80;
                                    n22 = 1310720;
                                    n82 = p4;
                                }
                                else
                                {
                                    at<int32_t>(p4 + 4) = 16;
                                    n83 = p4;
                                    w13 = 0x10ull;
                                    w14 = 0x140000ull;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(n83) = g::a_00139440;
                                        n84 = at<int32_t>(fr + 20);
                                        at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 16;
                                        at<int32_t>(fr + 20) = n84 + 1;
                                        if (n84 + 1 < 8)
                                            p11 = n83 + 8;
                                        else
                                        {
                                            n85 = at<int32_t>(fr + 488);
                                            at<q128>(fr + 544) = q128{w13, w1};
                                            at<q128>(fr + 560) = q128{w14, w2};
                                            vu.hset(6, w1);
                                            vu.hset(7, w2);
                                            tick(8);
                                            n86 = sub_00129830(n85, fr + 16, (uint32_t)w14, n19, n20, n21, n18, n83 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                            q5 = at<q128>(fr + 544);
                                            q6 = at<q128>(fr + 560);
                                            if (n86 != 0)
                                            {
                                                w1 = q5.hi;
                                                w2 = q6.hi;
                                                goto L_12afd0;
                                            }
                                            p11 = fr + 32;
                                            w13 = q5.lo;
                                            w1 = q5.hi;
                                            w14 = q6.lo;
                                            w2 = q6.hi;
                                        }
                                        if (n80 - 16 < 17)
                                            break;
                                        at<int32_t>(p11 + 4) = (uint32_t)w13;
                                        n83 = p11;
                                        n80 -= 16;
                                    }
                                    at<int32_t>(p11 + 4) = n80 - 16;
                                    n22 = (uint32_t)w14;
                                    n82 = p11;
                                    n80 -= 16;
                                }
                                at<int32_t>(n82) = n22 - 27584;
                                n87 = at<int32_t>(fr + 20);
                                at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + n80;
                                at<int32_t>(fr + 20) = n87 + 1;
                                if (n87 + 1 < 8)
                                    n88 = n82 + 8;
                                else
                                {
                                    n89 = at<int32_t>(fr + 488);
                                    vu.hset(6, w1);
                                    vu.hset(7, w2);
                                    tick(8);
                                    n90 = sub_00129830(n89, fr + 16, n22, n19, n20, n21, n18, n82 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                    w1 = vu.hget(6);
                                    w2 = vu.hget(7);
                                    if (n90 != 0)
                                    {
                                        p5 = at<int32_t>(fr + 488);
                                        w3 = w1;
                                        w4 = w2;
                                        goto L_12afd4;
                                    }
                                    n88 = fr + 32;
                                }
                                n81 = n27 & 0x100u;
                                p4 = n88;
                            }
                            if (n81 != 0)
                            {
                                n91 = at<int32_t>(fr + 480);
                                if (n28 >= 102)
                                {
                                    w17 = at<uint64_t>(fr + 504);
                                    n120 = at<int32_t>(fr + 476);
                                    if (cmp(asdouble(w17), 0.0) != 0)
                                    {
                                        n121 = at<int32_t>(fr + 480);
                                        if (n120 > 0)
                                        {
                                            at<int32_t>(p4) = n39;
                                            if (n120 < n121)
                                            {
                                                at<int32_t>(p4 + 4) = at<int32_t>(fr + 476);
                                                n122 = at<int32_t>(fr + 20);
                                                n123 = at<int32_t>(fr + 24);
                                                n22 = at<int32_t>(fr + 476);
                                                at<int32_t>(fr + 20) = n122 + 1;
                                                at<int32_t>(fr + 24) = n123 + n22;
                                                if (n122 + 1 < 8)
                                                    p14 = p4 + 8;
                                                else
                                                {
                                                    n124 = at<int32_t>(fr + 488);
                                                    vu.hset(6, w1);
                                                    vu.hset(7, w2);
                                                    tick(8);
                                                    n125 = sub_00129830(n124, fr + 16, n22, 0, 0, 0, 0, p4 + 8, n39, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                                    w1 = vu.hget(6);
                                                    w2 = vu.hget(7);
                                                    if (n125 != 0)
                                                    {
                                                        p5 = at<int32_t>(fr + 488);
                                                        w3 = w1;
                                                        w4 = w2;
                                                        goto L_12afd4;
                                                    }
                                                    p14 = fr + 32;
                                                    n22 = at<int32_t>(fr + 476);
                                                }
                                                at<int32_t>(p14 + 4) = 1;
                                                at<int32_t>(p14) = g::a_001394c0;
                                                n126 = at<int32_t>(fr + 20);
                                                n39 += n22;
                                                at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 1;
                                                at<int32_t>(fr + 20) = n126 + 1;
                                                if (n126 + 1 < 8)
                                                    p15 = p14 + 8;
                                                else
                                                {
                                                    n127 = at<int32_t>(fr + 488);
                                                    vu.hset(6, w1);
                                                    vu.hset(7, w2);
                                                    tick(8);
                                                    n128 = sub_00129830(n127, fr + 16, n22, 0, 0, 0, 0, p14 + 8, n39, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                                    w1 = vu.hget(6);
                                                    w2 = vu.hget(7);
                                                    if (n128 != 0)
                                                    {
                                                        p5 = at<int32_t>(fr + 488);
                                                        w3 = w1;
                                                        w4 = w2;
                                                        goto L_12afd4;
                                                    }
                                                    p15 = fr + 32;
                                                }
                                                at<int32_t>(p15) = n39;
                                                at<int32_t>(p15 + 4) = at<int32_t>(fr + 480) - at<int32_t>(fr + 476);
                                                n129 = at<int32_t>(fr + 20);
                                                n130 = at<int32_t>(fr + 480);
                                                n131 = at<int32_t>(fr + 476);
                                                n132 = at<int32_t>(fr + 24);
                                                at<int32_t>(fr + 20) = n129 + 1;
                                                at<int32_t>(fr + 24) = n132 + (n130 - n131);
                                                if (n129 + 1 < 8)
                                                {
                                                    n133 = p15 + 8;
                                                    goto L_12ae88;
                                                }
                                                n134 = at<int32_t>(fr + 488);
                                                vu.hset(6, w1);
                                                vu.hset(7, w2);
                                                tick(8);
                                                n135 = sub_00129830(n134, fr + 16, n22, 0, 0, 0, 0, p15 + 8, n39, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                                w1 = vu.hget(6);
                                                w2 = vu.hget(7);
                                                if (n135 != 0)
                                                {
                                                    p5 = at<int32_t>(fr + 488);
                                                    w3 = w1;
                                                    w4 = w2;
                                                    goto L_12afd4;
                                                }
                                                n133 = fr + 32;
                                                goto L_12ae88;
                                            }
                                            at<int32_t>(p4 + 4) = at<int32_t>(fr + 480);
                                            n136 = at<int32_t>(fr + 20);
                                            n137 = at<int32_t>(fr + 24);
                                            n138 = at<int32_t>(fr + 480);
                                            at<int32_t>(fr + 20) = n136 + 1;
                                            at<int32_t>(fr + 24) = n137 + n138;
                                            if (n136 + 1 < 8)
                                                p16 = p4 + 8;
                                            else
                                            {
                                                n139 = at<int32_t>(fr + 488);
                                                vu.hset(6, w1);
                                                vu.hset(7, w2);
                                                tick(8);
                                                n140 = sub_00129830(n139, fr + 16, 0, 0, 0, 0, 0, p4 + 8, n39, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                                w1 = vu.hget(6);
                                                w2 = vu.hget(7);
                                                if (n140 != 0)
                                                {
                                                    p5 = at<int32_t>(fr + 488);
                                                    w3 = w1;
                                                    w4 = w2;
                                                    goto L_12afd4;
                                                }
                                                n138 = at<int32_t>(fr + 480);
                                                p16 = fr + 32;
                                            }
                                            n141 = at<int32_t>(fr + 476) - n138;
                                            if (n141 <= 0)
                                                n142 = n27 & 1;
                                            else
                                            {
                                                if (n141 < 17)
                                                {
                                                    at<int32_t>(p16 + 4) = n141;
                                                    n22 = 1310720;
                                                    n143 = p16;
                                                }
                                                else
                                                {
                                                    at<int32_t>(p16 + 4) = 16;
                                                    n144 = p16;
                                                    w18 = 0x140000ull;
                                                    for (;;)
                                                    {
                                                        tick(32);
                                                        at<int32_t>(n144) = g::a_00139440;
                                                        n145 = at<int32_t>(fr + 20);
                                                        at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 16;
                                                        at<int32_t>(fr + 20) = n145 + 1;
                                                        if (n145 + 1 < 8)
                                                            p17 = n144 + 8;
                                                        else
                                                        {
                                                            n146 = at<int32_t>(fr + 488);
                                                            at<q128>(fr + 560) = q128{w18, w2};
                                                            vu.hset(6, w1);
                                                            vu.hset(7, w2);
                                                            tick(8);
                                                            n147 = sub_00129830(n146, fr + 16, (uint32_t)w18, n19, n20, n21, n18, n144 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                                            w1 = vu.hget(6);
                                                            q8 = at<q128>(fr + 560);
                                                            if (n147 != 0)
                                                            {
                                                                w2 = q8.hi;
                                                                goto L_12afd0;
                                                            }
                                                            p17 = fr + 32;
                                                            w18 = q8.lo;
                                                            w2 = q8.hi;
                                                        }
                                                        if (n141 - 16 < 17)
                                                            break;
                                                        at<int32_t>(p17 + 4) = 16;
                                                        n144 = p17;
                                                        n141 -= 16;
                                                    }
                                                    at<int32_t>(p17 + 4) = n141 - 16;
                                                    n22 = (uint32_t)w18;
                                                    n143 = p17;
                                                    n141 -= 16;
                                                }
                                                at<int32_t>(n143) = n22 - 27584;
                                                n148 = at<int32_t>(fr + 20);
                                                at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + n141;
                                                at<int32_t>(fr + 20) = n148 + 1;
                                                if (n148 + 1 < 8)
                                                    n149 = n143 + 8;
                                                else
                                                {
                                                    n150 = at<int32_t>(fr + 488);
                                                    vu.hset(6, w1);
                                                    vu.hset(7, w2);
                                                    tick(8);
                                                    n151 = sub_00129830(n150, fr + 16, n22, n19, n20, n21, n18, n143 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                                    w1 = vu.hget(6);
                                                    w2 = vu.hget(7);
                                                    if (n151 != 0)
                                                    {
                                                        p5 = at<int32_t>(fr + 488);
                                                        w3 = w1;
                                                        w4 = w2;
                                                        goto L_12afd4;
                                                    }
                                                    n149 = fr + 32;
                                                }
                                                n142 = n27 & 1;
                                                p16 = n149;
                                            }
                                            if (n142 == 0)
                                            {
                                                n133 = p16;
                                                goto L_12ae88;
                                            }
                                            at<int32_t>(p16 + 4) = 1;
                                            at<int32_t>(p16) = g::a_001394c0;
                                            n152 = at<int32_t>(fr + 20);
                                            at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 1;
                                            at<int32_t>(fr + 20) = n152 + 1;
                                            n153 = (int32_t)(n152 + 1 < 8);
                                            n119 = p16 + 8;
                                            goto L_12ae64;
                                        }
                                        at<int32_t>(p4 + 4) = 1;
                                        at<int32_t>(p4) = g::a_001394b8;
                                        n154 = at<int32_t>(fr + 20);
                                        at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 1;
                                        at<int32_t>(fr + 20) = n154 + 1;
                                        if (n154 + 1 < 8)
                                            p18 = p4 + 8;
                                        else
                                        {
                                            n155 = at<int32_t>(fr + 488);
                                            vu.hset(6, w1);
                                            vu.hset(7, w2);
                                            tick(8);
                                            n156 = sub_00129830(n155, fr + 16, 0, 0, 0, 0, 0, p4 + 8, n39, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                            w1 = vu.hget(6);
                                            w2 = vu.hget(7);
                                            if (n156 != 0)
                                            {
                                                p5 = at<int32_t>(fr + 488);
                                                w3 = w1;
                                                w4 = w2;
                                                goto L_12afd4;
                                            }
                                            p18 = fr + 32;
                                        }
                                        if (at<int32_t>(fr + 476) != 0)
                                            at<int32_t>(p18 + 4) = 1;
                                        else
                                        {
                                            if (at<int32_t>(fr + 480) == 0)
                                            {
                                                n157 = n27 & 4;
                                                goto L_12ae8c;
                                            }
                                            at<int32_t>(p18 + 4) = 1;
                                        }
                                        n158 = at<int32_t>(fr + 20);
                                        n159 = at<int32_t>(fr + 24);
                                        at<int32_t>(p18) = at<int32_t>(fr + 500);
                                        at<int32_t>(fr + 24) = n159 + 1;
                                        at<int32_t>(fr + 20) = n158 + 1;
                                        if (n158 + 1 < 8)
                                            p19 = p18 + 8;
                                        else
                                        {
                                            n160 = at<int32_t>(fr + 488);
                                            vu.hset(6, w1);
                                            vu.hset(7, w2);
                                            tick(8);
                                            n161 = sub_00129830(n160, fr + 16, 0, 0, 0, 0, 0, p18 + 8, n39, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                            w1 = vu.hget(6);
                                            w2 = vu.hget(7);
                                            if (n161 != 0)
                                            {
                                                p5 = at<int32_t>(fr + 488);
                                                w3 = w1;
                                                w4 = w2;
                                                goto L_12afd4;
                                            }
                                            p19 = fr + 32;
                                        }
                                        n162 = 0 - at<int32_t>(fr + 476);
                                        if (n162 <= 0)
                                            at<int32_t>(p19) = n39;
                                        else
                                        {
                                            if (n162 < 17)
                                            {
                                                at<int32_t>(p19 + 4) = n162;
                                                n22 = 1310720;
                                                n163 = p19;
                                            }
                                            else
                                            {
                                                at<int32_t>(p19 + 4) = 16;
                                                n164 = p19;
                                                w19 = 0x140000ull;
                                                for (;;)
                                                {
                                                    tick(32);
                                                    at<int32_t>(n164) = g::a_00139440;
                                                    n165 = at<int32_t>(fr + 20);
                                                    at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 16;
                                                    at<int32_t>(fr + 20) = n165 + 1;
                                                    if (n165 + 1 < 8)
                                                        p20 = n164 + 8;
                                                    else
                                                    {
                                                        n166 = at<int32_t>(fr + 488);
                                                        at<q128>(fr + 560) = q128{w19, w2};
                                                        vu.hset(6, w1);
                                                        vu.hset(7, w2);
                                                        tick(8);
                                                        n167 = sub_00129830(n166, fr + 16, (uint32_t)w19, n19, n20, n21, n18, n164 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                                        w1 = vu.hget(6);
                                                        q9 = at<q128>(fr + 560);
                                                        if (n167 != 0)
                                                        {
                                                            w2 = q9.hi;
                                                            goto L_12afd0;
                                                        }
                                                        p20 = fr + 32;
                                                        w19 = q9.lo;
                                                        w2 = q9.hi;
                                                    }
                                                    if (n162 - 16 < 17)
                                                        break;
                                                    at<int32_t>(p20 + 4) = 16;
                                                    n164 = p20;
                                                    n162 -= 16;
                                                }
                                                at<int32_t>(p20 + 4) = n162 - 16;
                                                n22 = (uint32_t)w19;
                                                n163 = p20;
                                                n162 -= 16;
                                            }
                                            at<int32_t>(n163) = n22 - 27584;
                                            n168 = at<int32_t>(fr + 20);
                                            at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + n162;
                                            at<int32_t>(fr + 20) = n168 + 1;
                                            if (n168 + 1 < 8)
                                                n169 = n163 + 8;
                                            else
                                            {
                                                n170 = at<int32_t>(fr + 488);
                                                vu.hset(6, w1);
                                                vu.hset(7, w2);
                                                tick(8);
                                                n171 = sub_00129830(n170, fr + 16, n22, n19, n20, n21, n18, n163 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                                w1 = vu.hget(6);
                                                w2 = vu.hget(7);
                                                if (n171 != 0)
                                                {
                                                    p5 = at<int32_t>(fr + 488);
                                                    w3 = w1;
                                                    w4 = w2;
                                                    goto L_12afd4;
                                                }
                                                n169 = fr + 32;
                                            }
                                            at<int32_t>(n169) = n39;
                                            p19 = n169;
                                        }
                                        at<int32_t>(p19 + 4) = at<int32_t>(fr + 480);
                                        n172 = at<int32_t>(fr + 20);
                                        n173 = at<int32_t>(fr + 24);
                                        n174 = at<int32_t>(fr + 480);
                                        at<int32_t>(fr + 20) = n172 + 1;
                                        at<int32_t>(fr + 24) = n173 + n174;
                                        if (n172 + 1 < 8)
                                        {
                                            n133 = p19 + 8;
                                            goto L_12ae88;
                                        }
                                        n175 = at<int32_t>(fr + 488);
                                        vu.hset(6, w1);
                                        vu.hset(7, w2);
                                        tick(8);
                                        n176 = sub_00129830(n175, fr + 16, n22, n19, n20, n21, n18, p19 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                        w1 = vu.hget(6);
                                        w2 = vu.hget(7);
                                        if (n176 != 0)
                                        {
                                            p5 = at<int32_t>(fr + 488);
                                            w3 = w1;
                                            w4 = w2;
                                            goto L_12afd4;
                                        }
                                        n133 = fr + 32;
                                        goto L_12ae88;
                                    }
                                    at<int32_t>(p4 + 4) = 1;
                                    at<int32_t>(p4) = g::a_001394b8;
                                    n177 = at<int32_t>(fr + 20);
                                    at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 1;
                                    at<int32_t>(fr + 20) = n177 + 1;
                                    if (n177 + 1 < 8)
                                        p18 = p4 + 8;
                                    else
                                    {
                                        n178 = at<int32_t>(fr + 488);
                                        vu.hset(6, w1);
                                        vu.hset(7, w2);
                                        tick(8);
                                        n179 = sub_00129830(n178, fr + 16, 0, 0, 0, 0, 0, p4 + 8, n39, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                        w1 = vu.hget(6);
                                        w2 = vu.hget(7);
                                        if (n179 != 0)
                                        {
                                            p5 = at<int32_t>(fr + 488);
                                            w3 = w1;
                                            w4 = w2;
                                            goto L_12afd4;
                                        }
                                        p18 = fr + 32;
                                    }
                                    if (at<int32_t>(fr + 476) < at<int32_t>(fr + 480))
                                        at<int32_t>(p18 + 4) = 1;
                                    else
                                    {
                                        if ((n27 & 1) == 0)
                                        {
                                            n157 = n27 & 4;
                                            goto L_12ae8c;
                                        }
                                        at<int32_t>(p18 + 4) = 1;
                                    }
                                    n180 = at<int32_t>(fr + 20);
                                    n181 = at<int32_t>(fr + 24);
                                    at<int32_t>(p18) = at<int32_t>(fr + 500);
                                    at<int32_t>(fr + 24) = n181 + 1;
                                    at<int32_t>(fr + 20) = n180 + 1;
                                    if (n180 + 1 < 8)
                                        p18 += 8;
                                    else
                                    {
                                        n182 = at<int32_t>(fr + 488);
                                        vu.hset(6, w1);
                                        vu.hset(7, w2);
                                        tick(8);
                                        n183 = sub_00129830(n182, fr + 16, 0, 0, 0, 0, 0, p18 + 8, n39, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                        w1 = vu.hget(6);
                                        w2 = vu.hget(7);
                                        if (n183 != 0)
                                        {
                                            p5 = at<int32_t>(fr + 488);
                                            w3 = w1;
                                            w4 = w2;
                                            goto L_12afd4;
                                        }
                                        p18 = fr + 32;
                                    }
                                    n184 = at<int32_t>(fr + 480);
                                    if (n184 - 1 <= 0)
                                    {
                                        n157 = n27 & 4;
                                        goto L_12ae8c;
                                    }
                                    if (n184 - 1 < 17)
                                    {
                                        at<int32_t>(p18 + 4) = n184 - 1;
                                        n22 = 1310720;
                                        n185 = p18;
                                        n186 = n184 - 1;
                                    }
                                    else
                                    {
                                        at<int32_t>(p18 + 4) = 16;
                                        n187 = p18;
                                        w20 = 0x140000ull;
                                        n188 = n184 - 1;
                                        for (;;)
                                        {
                                            tick(32);
                                            at<int32_t>(n187) = g::a_00139440;
                                            n189 = at<int32_t>(fr + 20);
                                            at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 16;
                                            at<int32_t>(fr + 20) = n189 + 1;
                                            if (n189 + 1 < 8)
                                                p21 = n187 + 8;
                                            else
                                            {
                                                n190 = at<int32_t>(fr + 488);
                                                at<q128>(fr + 560) = q128{w20, w2};
                                                vu.hset(6, w1);
                                                vu.hset(7, w2);
                                                tick(8);
                                                n191 = sub_00129830(n190, fr + 16, (uint32_t)w20, n19, n20, n21, n18, n187 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                                w1 = vu.hget(6);
                                                q10 = at<q128>(fr + 560);
                                                if (n191 != 0)
                                                {
                                                    w2 = q10.hi;
                                                    goto L_12afd0;
                                                }
                                                p21 = fr + 32;
                                                w20 = q10.lo;
                                                w2 = q10.hi;
                                            }
                                            if (n188 - 16 < 17)
                                                break;
                                            at<int32_t>(p21 + 4) = 16;
                                            n187 = p21;
                                            n188 -= 16;
                                        }
                                        at<int32_t>(p21 + 4) = n188 - 16;
                                        n22 = (uint32_t)w20;
                                        n185 = p21;
                                        n186 = n188 - 16;
                                    }
                                    at<int32_t>(n185) = n22 - 27584;
                                    n192 = at<int32_t>(fr + 20);
                                    at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + n186;
                                    at<int32_t>(fr + 20) = n192 + 1;
                                    n153 = (int32_t)(n192 + 1 < 8);
                                    n119 = n185 + 8;
                                    goto L_12ae64;
                                }
                                if (n91 >= 2)
                                    n92 = at<uint8_t>(n39);
                                else
                                {
                                    if ((n27 & 1) == 0)
                                    {
                                        at<int32_t>(p4) = n39;
                                        at<int32_t>(p4 + 4) = 1;
                                        n93 = at<int32_t>(fr + 20);
                                        at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 1;
                                        at<int32_t>(fr + 20) = n93 + 1;
                                        if (n93 + 1 < 8)
                                        {
                                            n94 = p4 + 8;
                                            goto L_12ae38;
                                        }
                                        n95 = at<int32_t>(fr + 488);
                                        vu.hset(6, w1);
                                        vu.hset(7, w2);
                                        tick(8);
                                        n96 = sub_00129830(n95, fr + 16, n22, n19, n20, n21, n18, p4 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                        w1 = vu.hget(6);
                                        w2 = vu.hget(7);
                                        if (n96 != 0)
                                        {
                                            p5 = at<int32_t>(fr + 488);
                                            w3 = w1;
                                            w4 = w2;
                                            goto L_12afd4;
                                        }
                                        n94 = fr + 32;
                                        goto L_12ae38;
                                    }
                                    n92 = at<uint8_t>(n39);
                                }
                                at<int8_t>(fr + 448) = n92;
                                at<int8_t>(fr + 449) = 46;
                                at<int32_t>(p4 + 4) = 2;
                                at<int32_t>(p4) = fr + 448;
                                n97 = at<int32_t>(fr + 20);
                                at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 2;
                                at<int32_t>(fr + 20) = n97 + 1;
                                if (n97 + 1 < 8)
                                    p12 = p4 + 8;
                                else
                                {
                                    n98 = at<int32_t>(fr + 488);
                                    vu.hset(6, w1);
                                    vu.hset(7, w2);
                                    tick(8);
                                    n99 = sub_00129830(n98, fr + 16, n22, n19, n20, n21, n18, p4 + 8, n39 + 1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                    w1 = vu.hget(6);
                                    w2 = vu.hget(7);
                                    if (n99 != 0)
                                    {
                                        p5 = at<int32_t>(fr + 488);
                                        w3 = w1;
                                        w4 = w2;
                                        goto L_12afd4;
                                    }
                                    p12 = fr + 32;
                                }
                                w15 = at<uint64_t>(fr + 504);
                                n100 = at<int32_t>(fr + 480);
                                if (cmp(asdouble(w15), 0.0) == 0)
                                {
                                    if (n100 - 1 <= 0)
                                    {
                                        n101 = at<int32_t>(fr + 512);
                                        n39 += 1;
                                        goto L_12ae3c;
                                    }
                                    if (n100 - 1 < 17)
                                    {
                                        at<int32_t>(p12 + 4) = n100 - 1;
                                        n22 = 1310720;
                                        n102 = p12;
                                        n103 = n100 - 1;
                                    }
                                    else
                                    {
                                        at<int32_t>(p12 + 4) = 16;
                                        n104 = p12;
                                        w16 = 0x140000ull;
                                        n105 = n100 - 1;
                                        for (;;)
                                        {
                                            tick(32);
                                            at<int32_t>(n104) = g::a_00139440;
                                            n106 = at<int32_t>(fr + 20);
                                            at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 16;
                                            at<int32_t>(fr + 20) = n106 + 1;
                                            if (n106 + 1 < 8)
                                                p13 = n104 + 8;
                                            else
                                            {
                                                n107 = at<int32_t>(fr + 488);
                                                at<q128>(fr + 560) = q128{w16, w2};
                                                vu.hset(6, w1);
                                                vu.hset(7, w2);
                                                tick(8);
                                                n108 = sub_00129830(n107, fr + 16, (uint32_t)w16, n19, n20, n21, n18, n104 + 8, n39 + 1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                                w1 = vu.hget(6);
                                                q7 = at<q128>(fr + 560);
                                                if (n108 != 0)
                                                {
                                                    w2 = q7.hi;
                                                    goto L_12afd0;
                                                }
                                                p13 = fr + 32;
                                                w16 = q7.lo;
                                                w2 = q7.hi;
                                            }
                                            if (n105 - 16 < 17)
                                                break;
                                            at<int32_t>(p13 + 4) = 16;
                                            n104 = p13;
                                            n105 -= 16;
                                        }
                                        at<int32_t>(p13 + 4) = n105 - 16;
                                        n22 = (uint32_t)w16;
                                        n102 = p13;
                                        n103 = n105 - 16;
                                    }
                                    at<int32_t>(n102) = n22 - 27584;
                                    n109 = at<int32_t>(fr + 20);
                                    at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + n103;
                                    at<int32_t>(fr + 20) = n109 + 1;
                                    if (n109 + 1 < 8)
                                    {
                                        n94 = n102 + 8;
                                        n39 += 1;
                                    }
                                    else
                                    {
                                        n110 = at<int32_t>(fr + 488);
                                        vu.hset(6, w1);
                                        vu.hset(7, w2);
                                        tick(8);
                                        n111 = sub_00129830(n110, fr + 16, n22, n19, n20, n21, n18, n102 + 8, n39 + 1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                        w1 = vu.hget(6);
                                        w2 = vu.hget(7);
                                        if (n111 != 0)
                                        {
                                            p5 = at<int32_t>(fr + 488);
                                            w3 = w1;
                                            w4 = w2;
                                            goto L_12afd4;
                                        }
                                        n94 = fr + 32;
                                        n39 += 1;
                                    }
                                }
                                else
                                {
                                    at<int32_t>(p12) = n39 + 1;
                                    at<int32_t>(p12 + 4) = at<int32_t>(fr + 480) - 1;
                                    n112 = at<int32_t>(fr + 24);
                                    n113 = at<int32_t>(fr + 20);
                                    n114 = at<int32_t>(fr + 480);
                                    at<int32_t>(fr + 20) = n113 + 1;
                                    at<int32_t>(fr + 24) = n112 + n114 - 1;
                                    if (n113 + 1 < 8)
                                    {
                                        n94 = p12 + 8;
                                        n39 += 1;
                                    }
                                    else
                                    {
                                        n115 = at<int32_t>(fr + 488);
                                        vu.hset(6, w1);
                                        vu.hset(7, w2);
                                        tick(8);
                                        n116 = sub_00129830(n115, fr + 16, 0, 0, 0, 0, 0, p12 + 8, n39 + 1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                        w1 = vu.hget(6);
                                        w2 = vu.hget(7);
                                        if (n116 != 0)
                                        {
                                            p5 = at<int32_t>(fr + 488);
                                            w3 = w1;
                                            w4 = w2;
                                            goto L_12afd4;
                                        }
                                        n94 = fr + 32;
                                        n39 += 1;
                                    }
                                }
L_12ae38:;
                                p12 = n94;
                                n101 = at<int32_t>(fr + 512);
L_12ae3c:;
                                at<int32_t>(p12) = fr;
                                at<int32_t>(p12 + 4) = n101;
                                n117 = at<int32_t>(fr + 20) + 1;
                                n118 = at<int32_t>(fr + 24) + n101;
                                n119 = p12 + 8;
                            }
                            else
                            {
                                at<int32_t>(p4 + 4) = n47;
                                at<int32_t>(p4) = n39;
                                n117 = at<int32_t>(fr + 20) + 1;
                                n118 = at<int32_t>(fr + 24) + n47;
                                n119 = p4 + 8;
                            }
                            at<int32_t>(fr + 24) = n118;
                            at<int32_t>(fr + 20) = n117;
                            n153 = (int32_t)(n117 < 8);
L_12ae64:;
                            if (n153 != 0)
                            {
                                n157 = n27 & 4;
                                p18 = n119;
                                goto L_12ae8c;
                            }
                            n193 = at<int32_t>(fr + 488);
                            vu.hset(6, w1);
                            vu.hset(7, w2);
                            tick(8);
                            n194 = sub_00129830(n193, fr + 16, n22, n19, n20, n21, n18, n119, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                            w1 = vu.hget(6);
                            w2 = vu.hget(7);
                            if (n194 != 0)
                            {
                                p5 = at<int32_t>(fr + 488);
                                w3 = w1;
                                w4 = w2;
                                goto L_12afd4;
                            }
                            n133 = fr + 32;
L_12ae88:;
                            n157 = n27 & 4;
                            p18 = n133;
L_12ae8c:;
                            n195 = at<int32_t>(fr + 496);
                            if (n157 == 0)
                                n196 = p18;
                            else
                            {
                                n197 = n195 - at<int32_t>(fr + 520);
                                if (n197 <= 0)
                                {
                                    n198 = at<int32_t>(fr + 520);
                                    n196 = p18;
                                    goto L_12af68;
                                }
                                if (n197 < 17)
                                {
                                    at<int32_t>(p18 + 4) = n197;
                                    n22 = 1310720;
                                    n196 = p18;
                                }
                                else
                                {
                                    at<int32_t>(p18 + 4) = 16;
                                    n199 = p18;
                                    w21 = 0x140000ull;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(n199) = g::a_00139430;
                                        n200 = at<int32_t>(fr + 20);
                                        at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 16;
                                        at<int32_t>(fr + 20) = n200 + 1;
                                        if (n200 + 1 < 8)
                                            p22 = n199 + 8;
                                        else
                                        {
                                            n201 = at<int32_t>(fr + 488);
                                            at<q128>(fr + 560) = q128{w21, w2};
                                            vu.hset(6, w1);
                                            vu.hset(7, w2);
                                            tick(8);
                                            n202 = sub_00129830(n201, fr + 16, (uint32_t)w21, n19, n20, n21, n18, n199 + 8, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                            w1 = vu.hget(6);
                                            q11 = at<q128>(fr + 560);
                                            if (n202 != 0)
                                            {
                                                w2 = q11.hi;
                                                goto L_12afd0;
                                            }
                                            p22 = fr + 32;
                                            w21 = q11.lo;
                                            w2 = q11.hi;
                                        }
                                        if (n197 - 16 < 17)
                                            break;
                                        at<int32_t>(p22 + 4) = 16;
                                        n199 = p22;
                                        n197 -= 16;
                                    }
                                    at<int32_t>(p22 + 4) = n197 - 16;
                                    n22 = (uint32_t)w21;
                                    n196 = p22;
                                    n197 -= 16;
                                }
                                at<int32_t>(n196) = n22 - 27600;
                                n203 = at<int32_t>(fr + 20);
                                at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + n197;
                                at<int32_t>(fr + 20) = n203 + 1;
                                if (n203 + 1 >= 8)
                                {
                                    n204 = at<int32_t>(fr + 488);
                                    vu.hset(6, w1);
                                    vu.hset(7, w2);
                                    tick(8);
                                    n205 = sub_00129830(n204, fr + 16, n22, n19, n20, n21, n18, n196, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                    w1 = vu.hget(6);
                                    w2 = vu.hget(7);
                                    if (n205 != 0)
                                    {
                                        p5 = at<int32_t>(fr + 488);
                                        w3 = w1;
                                        w4 = w2;
                                        goto L_12afd4;
                                    }
                                }
                            }
                            n198 = at<int32_t>(fr + 520);
                            n195 = at<int32_t>(fr + 496);
L_12af68:;
                            n206 = at<int32_t>(fr + 24);
                            at<int32_t>(fr + 492) = at<int32_t>(fr + 492) + (n198 >= n195 ? n198 : at<int32_t>(fr + 496));
                            if (n206 != 0)
                            {
                                n207 = at<int32_t>(fr + 488);
                                vu.hset(6, w1);
                                vu.hset(7, w2);
                                tick(8);
                                n208 = sub_00129830(n207, fr + 16, n22, n19, n20, n21, n18, n196, n39, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                w1 = vu.hget(6);
                                w2 = vu.hget(7);
                                if (n208 != 0)
                                {
                                    p5 = at<int32_t>(fr + 488);
                                    w3 = w1;
                                    w4 = w2;
                                    goto L_12afd4;
                                }
                            }
                            at<int32_t>(fr + 20) = 0;
                            p4 = fr + 32;
                            goto L_129a78;
                        }
L_129d38:;
                        if (n24 != -1)
                        {
                            if (n28 != 103 && n28 != 71)
                                goto L_129d6c;
                            n24 = n24 == 0 ? 1 : n24;
                        }
                        else
                            n24 = 6;
L_129d6c:;
                        at<uint64_t>(fr + 504) = at<uint64_t>(n9);
                        w22 = at<uint64_t>(fr + 504);
                        vu.hset(6, w1);
                        vu.hset(7, w2);
                        tick(8);
                        n209 = isinf_(w22);
                        if (n209 == 0)
                        {
                            tick(8);
                            n210 = isnan_(at<uint64_t>(fr + 504));
                            if (n210 == 0)
                            {
                                n27 = n27 | 0x100u;
                                n39 = slot::sub_0012B018(at<int32_t>(fr + 484), at<uint64_t>(fr + 504), n24, n27, fr + 464, fr + 476, n28, fr + 480, fr, x1, nd, 0x129e08u);
                                w1 = vu.hget(6);
                                w2 = vu.hget(7);
                                if (n28 == 103 || n28 == 71)
                                {
                                    n47 = at<int32_t>(fr + 476);
                                    if (n47 >= -3 && n24 >= n47)
                                    {
                                        n28 = 103;
                                        goto L_129e50;
                                    }
                                    n28 = n28 != 103 ? 69 : 101;
                                }
                                else
                                    n47 = at<int32_t>(fr + 476);
L_129e50:;
                                if (n28 >= 102)
                                {
                                    n211 = at<int32_t>(fr + 480);
                                    if (n28 != 102)
                                    {
                                        if (n47 < n211)
                                        {
                                            if (n47 > 0)
                                            {
                                                n22 = n47;
                                                n47 = n211 + 1;
                                            }
                                            else
                                            {
                                                n22 = n47;
                                                n47 = n211 - n47 + 2;
                                            }
                                        }
                                        else if ((n27 & 1) == 0)
                                            n22 = n47;
                                        else
                                        {
                                            n22 = n47;
                                            n47 += 1;
                                        }
                                    }
                                    else if (n47 <= 0)
                                    {
                                        n22 = n47;
                                        n47 = n24 + 2;
                                    }
                                    else
                                    {
                                        if (n24 == 0 && (n27 & 1) == 0)
                                        {
                                            n212 = at<int8_t>(fr + 464);
                                            n22 = n47;
                                            goto L_129f04;
                                        }
                                        n22 = n47;
                                        n47 = n47 + n24 + 1;
                                    }
                                }
                                else
                                {
                                    at<int32_t>(fr + 476) = n47 - 1;
                                    tick(8);
                                    n213 = sub_0012B1D8(fr, n47 - 1, n28, fr);
                                    at<int32_t>(fr + 512) = n213;
                                    n214 = at<int32_t>(fr + 480);
                                    n47 = at<int32_t>(fr + 512) + n214;
                                    if (n214 < 2 && (n27 & 1) == 0)
                                    {
                                        n212 = at<int8_t>(fr + 464);
                                        goto L_129f04;
                                    }
                                    n47 += 1;
                                }
                                n212 = at<int8_t>(fr + 464);
L_129f04:;
                                if (n212 == 0)
                                {
                                    n9 += 8;
                                    goto L_12a234;
                                }
                                at<int8_t>(fr + 465) = 45;
                                n9 += 8;
                                goto L_12a234;
                            }
                            n47 = 3;
                            n39 = g::a_00139458;
                            n9 += 8;
                            goto L_12a234;
                        }
                        w23 = at<uint64_t>(fr + 504);
                        if (cmp(asdouble(w23), 0.0) < 0)
                            at<int8_t>(fr + 465) = 45;
                        n47 = 3;
                        n39 = g::a_00139450;
                        n9 += 8;
                        goto L_12a234;
                    }
L_129fe8:;
                    n39 = at<int32_t>(n9);
                    if (n39 == 0)
                        n39 = g::a_00139478;
                    if (n24 < 0)
                    {
                        vu.hset(6, w1);
                        vu.hset(7, w2);
                        tick(8);
                        n24 = lib::strlen(n39);
                        w1 = vu.hget(6);
                        w2 = vu.hget(7);
                        n9 += 8;
                        goto L_12a230;
                    }
                    vu.hset(6, w1);
                    vu.hset(7, w2);
                    n215 = slot::memchr_(n39, 0, n24, fr, x1, nd, 0x12a014u);
                    w1 = vu.hget(6);
                    w2 = vu.hget(7);
                    if (n215 == 0)
                    {
                        n9 += 8;
                        goto L_12a230;
                    }
                    n47 = n215 - n39;
                    if (n24 >= n47)
                    {
                        at<int8_t>(fr + 465) = 0;
                        n9 += 8;
                        goto L_12a234;
                    }
                    n9 += 8;
                    goto L_12a230;
                }
L_129f18:;
                if ((n27 & 0x10u) == 0)
                {
                    if ((n27 & 0x40u) == 0)
                    {
                        at<int32_t>(at<int32_t>(n9)) = at<int32_t>(fr + 492);
                        n9 += 8;
                        goto L_129a78;
                    }
                    at<int16_t>(at<int32_t>(n9)) = at<int32_t>(fr + 492);
                    n9 += 8;
                    goto L_129a78;
                }
                at<uint64_t>(at<int32_t>(n9)) = sx64(at<int32_t>(fr + 492));
                n9 += 8;
                goto L_129a78;
            }
            n23 = at<int32_t>(fr + 24);
L_12afb4:;
            n216 = at<int32_t>(fr + 488);
            if (n23 != 0)
            {
                tick(8);
                n217 = sub_00129830(n216, fr + 16, n22, n19, n20, n21, n18, p4, n3, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                w1 = vu.hget(6);
                w2 = vu.hget(7);
                if (n217 != 0)
                {
                    p5 = at<int32_t>(fr + 488);
                    w3 = w1;
                    w4 = w2;
                    goto L_12afd4;
                }
            }
            at<int32_t>(fr + 20) = 0;
L_12afd0:;
            p5 = at<int32_t>(fr + 488);
            w3 = w1;
            w4 = w2;
L_12afd4:;
            w1 = w3;
            w2 = w4;
            n7 = (at<uint16_t>(p5 + 12) & 0x40u) == 0 ? at<int32_t>(fr + 492) : -1;
            goto L_12afe8;
        }
        n14 = n10 - n3;
        goto L_129ac0;
    }
L_12afb0:;
    n23 = at<int32_t>(fr + 24);
    n3 = fr + 96;
    goto L_12afb4;
L_12afe8:;
L_12afec:;
    vu.hset(6, w1);
    vu.hset(7, w2);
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
    int32_t n4{};
    if (n1 < 10)
    {
        p1->i8_0002 = 48;
        p1->i8_0003 = n1 + 48;
        n4 = (uint32_t)p1 + 4;
    }
    else
    {
        int32_t n5 = fr + 308;
        int32_t n6 = n1 / 10;
        int32_t n7 = n1 % 10;
        for (;;)
        {
            if (10 == 0)
                trap(0x12b228u);
            at<int8_t>(n5 - 1) = n7 + 48;
            if (n6 < 10)
                break;
            n5 -= 1;
            n7 = n6 % 10;
            n6 = n6 / 10;
        }
        const uint32_t p2 = n5 - 1 - 1;
        at<int8_t>(n5 - 1 - 1) = n6 + 48;
        if (p2 < fr + 308)
        {
            int32_t n8 = p2;
            int32_t n9 = (uint32_t)p1 + 2;
            for (;;)
            {
                at<int8_t>(n9) = at<uint8_t>(n8);
                if ((uint32_t)(n8 + 1) >= fr + 308)
                    break;
                n8 += 1;
                n9 += 1;
            }
            return n9 + 1 - (uint32_t)p1;
        }
        n4 = (uint32_t)p1 + 2;
    }
    return n4 - (uint32_t)p1;
}

// __svfscanf (0x12b2b8)
void __svfscanf(gptr<S0953> p1, gptr<S0939> p2, gptr<S0973> p3, int32_t n1, int32_t n2, int32_t n3, uint64_t w1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w2 = static_cast<uint64_t>(vu.hget(7));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    const uint32_t fr = sp - 752;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n13{}, n11{}, n14{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n29{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n88{}, n89{}, n90{}, n91{}, n92{}, n93{};
    uint64_t w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    uint32_t p4{}, p6{}, n12{}, p7{}, n15{}, n19{}, nd{}, n28{}, n30{}, n54{}, p14{}, n61{}, n74{}, p16{}, n87{}, p17{}, p19{};
    gptr<S0939> p5{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p15{}, p18{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{}, q18{}, q19{}, q20{}, q21{}, q22{}, q23{}, q24{}, q25{};
    float xd{};
    at<int32_t>(fr + 612) = 0;
    at<int32_t>(fr + 608) = 0;
    n4 = p2;
    w4 = 0ull;
    n5 = p3;
    n6 = p3;
    n7 = 0;
L_12b300:;
    for (;;)
    {
        tick(32);
        p4 = at<int8_t>(n4);
L_12b304:;
        for (;;)
        {
            tick(32);
            if (p4 == 0)
                break;
            if (1 == 1 && (at<uint8_t>(p4 + 1282849) & 8) != 0)
            {
                n8 = p1->i32_0004;
                for (;;)
                {
                    tick(32);
                    if (n8 > 0)
                        p5 = p1->p_0000;
                    else
                    {
                        at<q128>(fr + 656) = q128{w4, w3};
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        tick(8);
                        n9 = __srefill(p1, n5, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                        w2 = vu.hget(7);
                        q1 = at<q128>(fr + 656);
                        if (n9 != 0)
                        {
                            w3 = q1.hi;
                            goto L_12bf14;
                        }
                        p5 = p1->p_0000;
                        w4 = q1.lo;
                        w3 = q1.hi;
                    }
                    if ((at<uint8_t>(p5->u8_0000 + 1282849) & 8) == 0)
                        break;
                    n10 = p1->i32_0004;
                    p1->p_0000 = (uint32_t)p5 + 1;
                    p1->i32_0004 = n10 - 1;
                    n8 = p1->i32_0004;
                    w4 = sx64((uint32_t)w4 + 1);
                }
                p4 = at<int8_t>(n4 + 1);
                n4 += 1;
                continue;
            }
            if (p4 == 37)
            {
                p6 = n4 + 1;
                n12 = 0;
                n13 = 0;
L_12b3b0:;
                for (;;)
                {
                    tick(32);
                    p7 = at<int8_t>(p6);
                    if (p7 >= 121u)
                        break;
                    switch (p7)
                    {
                    case 0:
                    {
                        goto L_12bf14;
                    }
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 38: case 39: case 40: case 41: case 43: case 44: case 45: case 46: case 47: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 70: case 72: case 73: case 74: case 75: case 77: case 78: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 89: case 90: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 106: case 107: case 109: case 113: case 114: case 116: case 118: case 119:
                    {
                        goto L_12b5b8;
                    }
                    case 37:
                    {
                        n11 = p6;
                        n4 = p6 + 1;
                        goto L_12b3dc;
                    }
                    case 42:
                    {
                        p6 += 1;
                        n12 = n12 | 8;
                        goto L_12b3b0;
                    }
                    case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57:
                    {
                        p6 += 1;
                        n13 = n13 * 10 + p7 - 48;
                        goto L_12b3b0;
                    }
                    case 68:
                    {
                        n14 = n12 | 1;
                        goto L_12b47c;
                    }
                    case 69: case 71: case 101: case 102: case 103:
                    {
                        n15 = 4;
                        n4 = p6 + 1;
                        goto L_12b5e0;
                    }
                    case 76:
                    {
                        p6 += 1;
                        n12 = n12 | 2;
                        goto L_12b3b0;
                    }
                    case 79:
                    {
                        n16 = n12 | 1;
                        goto L_12b4ac;
                    }
                    case 88: case 120:
                    {
                        n17 = n12 | 0x100u;
                        goto L_12b540;
                    }
                    case 91:
                    {
                        at<q128>(fr + 656) = q128{w4, w3};
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        tick(8);
                        n4 = __sccl(fr, p6 + 1);
                        q2 = at<q128>(fr + 656);
                        w4 = q2.lo;
                        w3 = q2.hi;
                        n12 = n12 | 0x20u;
                        n15 = 1;
                        goto L_12b5e0;
                    }
                    case 99:
                    {
                        n12 = n12 | 0x20u;
                        n15 = 0;
                        n4 = p6 + 1;
                        goto L_12b5e0;
                    }
                    case 100:
                    {
                        n14 = n12;
                        goto L_12b47c;
                    }
                    case 104:
                    {
                        p6 += 1;
                        n12 = n12 | 4;
                        goto L_12b3b0;
                    }
                    case 105:
                    {
                        at<int32_t>(fr + 612) = g::a_00129800;
                        n15 = 3;
                        n4 = p6 + 1;
                        n7 = 0;
                        goto L_12b5e0;
                    }
                    case 108:
                    {
                        p6 += 1;
                        n12 = n12 | 1;
                        goto L_12b3b0;
                    }
                    case 110:
                    {
                        if ((n12 & 8) != 0)
                        {
                            n4 = p6 + 1;
                            p4 = at<int8_t>(p6 + 1);
                            goto L_12b304;
                        }
                        if ((n12 & 4) == 0)
                        {
                            if ((n12 & 1) == 0)
                            {
                                at<int32_t>(at<int32_t>(n6)) = (uint32_t)w4;
                                n4 = p6 + 1;
                                n6 += 8;
                                goto L_12b300;
                            }
                            at<uint64_t>(at<int32_t>(n6)) = w4;
                            n4 = p6 + 1;
                            n6 += 8;
                            goto L_12b300;
                        }
                        at<int16_t>(at<int32_t>(n6)) = (uint32_t)w4;
                        n4 = p6 + 1;
                        n6 += 8;
                        goto L_12b300;
                    }
                    case 111:
                    {
                        n16 = n12;
                        goto L_12b4ac;
                    }
                    case 112:
                    {
                        n17 = n12 | 0x110u;
                        goto L_12b540;
                    }
                    case 115:
                    {
                        n15 = 2;
                        n4 = p6 + 1;
                        goto L_12b5e0;
                    }
                    case 117:
                    {
                        n18 = g::a_00130d48;
                        n14 = n12;
                        goto L_12b4d4;
                    }
                    default: __builtin_unreachable();
                    }
L_12b540:;
                    at<int32_t>(fr + 612) = g::a_00130d48;
                    n12 = n17;
                    n15 = 3;
                    n4 = p6 + 1;
                    n7 = 16;
                    goto L_12b5e0;
L_12b4ac:;
                    at<int32_t>(fr + 612) = g::a_00130d48;
                    n12 = n16;
                    n15 = 3;
                    n4 = p6 + 1;
                    n7 = 8;
                    goto L_12b5e0;
L_12b47c:;
                    n18 = g::a_00129800;
L_12b4d4:;
                    at<int32_t>(fr + 612) = n18;
                    n12 = n14;
                    n15 = 3;
                    n4 = p6 + 1;
                    n7 = 10;
                    goto L_12b5e0;
                }
L_12b5b8:;
                n19 = at<uint8_t>(p7 + 1282849);
                at<int32_t>(fr + 612) = g::a_00129800;
                n12 = n12 | n19 & 1;
                n15 = 3;
                n4 = p6 + 1;
                n7 = 10;
L_12b5e0:;
                if (p1->i32_0004 > 0)
                    n20 = n12 & 0x20u;
                else
                {
                    at<q128>(fr + 656) = q128{w4, w3};
                    vu.hset(7, w2);
                    vu.hset(8, w3);
                    tick(8);
                    n21 = __srefill(p1, n5, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                    w2 = vu.hget(7);
                    q3 = at<q128>(fr + 656);
                    if (n21 != 0)
                    {
                        w3 = q3.hi;
                        goto L_12bf00;
                    }
                    n20 = n12 & 0x20u;
                    w4 = q3.lo;
                    w3 = q3.hi;
                }
                if (n20 != 0)
                    n22 = (int32_t)(n15 < 5u);
                else
                {
                    p8 = p1->p_0000;
                    while ((at<uint8_t>(p8->u8_0000 + 1282849) & 8) != 0)
                    {
                        tick(32);
                        n23 = p1->i32_0004;
                        p1->i32_0004 = n23 - 1;
                        if (n23 - 1 <= 0)
                        {
                            at<q128>(fr + 656) = q128{sx64((uint32_t)w4 + 1), w3};
                            vu.hset(7, w2);
                            vu.hset(8, w3);
                            tick(8);
                            n24 = __srefill(p1, n5, n1, (uint32_t)w4 + 1, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                            w2 = vu.hget(7);
                            q4 = at<q128>(fr + 656);
                            if (n24 != 0)
                            {
                                w3 = q4.hi;
                                goto L_12bf00;
                            }
                            w4 = q4.lo;
                            w3 = q4.hi;
                        }
                        else
                        {
                            p1->p_0000 = (uint32_t)p8 + 1;
                            w4 = sx64((uint32_t)w4 + 1);
                        }
                        p8 = p1->p_0000;
                    }
                    n22 = (int32_t)(n15 < 5u);
                }
                if (n22 == 0)
                {
                    p4 = at<int8_t>(n4);
                    continue;
                }
                switch (n15)
                {
                case 0:
                {
                    n25 = n13 == 0 ? 1 : n13;
                    if ((n12 & 8) == 0)
                    {
                        n26 = at<int32_t>(n6);
                        at<q128>(fr + 656) = q128{w4, w3};
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        n27 = slot::fread(n26, 1, n25, p1, fr, x1, nd, 0x12b730u);
                        w2 = vu.hget(7);
                        q5 = at<q128>(fr + 656);
                        if (n27 == 0)
                        {
                            w3 = q5.hi;
                            goto L_12bf00;
                        }
                        at<int32_t>(fr + 608) = at<int32_t>(fr + 608) + 1;
                        w4 = sx64((uint32_t)q5.lo + n27);
                        w3 = q5.hi;
                        n6 += 8;
                        goto L_12b300;
                    }
                    n28 = n25;
                    n29 = 0;
                    for (;;)
                    {
                        tick(32);
                        n30 = p1->i32_0004;
                        if (n30 >= n28)
                        {
                            n31 = p1->p_0000;
                            p1->i32_0004 = n30 - n28;
                            p1->p_0000 = n31 + n28;
                            w4 = sx64((uint32_t)w4 + (n29 + n28));
                            goto L_12b300;
                        }
                        n32 = p1->p_0000;
                        at<q128>(fr + 656) = q128{w4, w3};
                        n29 += n30;
                        p1->p_0000 = n32 + n30;
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        tick(8);
                        n33 = __srefill(p1, n5, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                        w2 = vu.hget(7);
                        q6 = at<q128>(fr + 656);
                        if (n33 != 0)
                            break;
                        n28 -= n30;
                        w4 = q6.lo;
                        w3 = q6.hi;
                    }
                    if (n29 != 0)
                    {
                        w4 = sx64((uint32_t)q6.lo + n29);
                        w3 = q6.hi;
                        goto L_12b300;
                    }
                    w3 = q6.hi;
                    goto L_12bf04;
                }
                case 1:
                {
                    n34 = n13 == 0 ? -1 : n13;
                    if ((n12 & 8) == 0)
                    {
                        n35 = at<int32_t>(n6);
                        n36 = n35;
L_12b7e0:;
                        for (;;)
                        {
                            tick(32);
                            p9 = p1->p_0000;
                            for (;;)
                            {
                                tick(32);
                                if (at<int8_t>(fr + p9->u8_0000) == 0)
                                {
                                    n37 = (uint32_t)w4;
                                    break;
                                }
                                p1->i32_0004 = p1->i32_0004 - 1;
                                at<int8_t>(n36) = p9->u8_0000;
                                p1->p_0000 = (uint32_t)p9 + 1;
                                if (n34 - 1 == 0)
                                {
                                    n36 += 1;
                                    n37 = (uint32_t)w4;
                                    break;
                                }
                                if (p1->i32_0004 <= 0)
                                {
                                    at<q128>(fr + 656) = q128{w4, w3};
                                    vu.hset(7, w2);
                                    vu.hset(8, w3);
                                    tick(8);
                                    n38 = __srefill(p1, n5, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                    w2 = vu.hget(7);
                                    q7 = at<q128>(fr + 656);
                                    if (n38 == 0)
                                    {
                                        n34 -= 1;
                                        n36 += 1;
                                        w4 = q7.lo;
                                        w3 = q7.hi;
                                        goto L_12b7e0;
                                    }
                                    goto L_12b83c;
                                }
                                p9 = p1->p_0000;
                                n34 -= 1;
                                n36 += 1;
                            }
L_12b844:;
                            n39 = n36 - n35;
                            if (n39 == 0)
                                goto L_12bf14;
                            at<int8_t>(n36) = 0;
                            at<int32_t>(fr + 608) = at<int32_t>(fr + 608) + 1;
                            n6 += 8;
                            goto L_12b8dc;
                        }
L_12b83c:;
                        if (n36 + 1 == n35)
                        {
                            w3 = q7.hi;
                            goto L_12bf04;
                        }
                        n36 += 1;
                        n37 = (uint32_t)q7.lo;
                        w3 = q7.hi;
                        goto L_12b844;
                    }
                    n40 = 0;
L_12b768:;
                    for (;;)
                    {
                        tick(32);
                        p10 = p1->p_0000;
                        for (;;)
                        {
                            tick(32);
                            if (at<int8_t>(fr + p10->u8_0000) == 0)
                            {
                                n41 = (uint32_t)w4;
                                break;
                            }
                            n42 = p1->i32_0004;
                            p1->p_0000 = (uint32_t)p10 + 1;
                            p1->i32_0004 = n42 - 1;
                            if (n34 - 1 == 0)
                            {
                                n40 += 1;
                                n41 = (uint32_t)w4;
                                break;
                            }
                            if (n42 - 1 <= 0)
                            {
                                at<q128>(fr + 656) = q128{w4, w3};
                                vu.hset(7, w2);
                                vu.hset(8, w3);
                                tick(8);
                                n43 = __srefill(p1, n5, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                w2 = vu.hget(7);
                                q8 = at<q128>(fr + 656);
                                if (n43 == 0)
                                {
                                    n34 -= 1;
                                    n40 += 1;
                                    w4 = q8.lo;
                                    w3 = q8.hi;
                                    goto L_12b768;
                                }
                                goto L_12b7b8;
                            }
                            p10 = p1->p_0000;
                            n34 -= 1;
                            n40 += 1;
                        }
L_12b7c0:;
                        if (n40 != 0)
                        {
                            w4 = sx64(n41 + n40);
                            goto L_12b300;
                        }
                        goto L_12bf14;
                    }
L_12b7b8:;
                    if (n40 + 1 == 0)
                    {
                        w3 = q8.hi;
                        goto L_12bf04;
                    }
                    n40 += 1;
                    n41 = (uint32_t)q8.lo;
                    w3 = q8.hi;
                    goto L_12b7c0;
                }
                case 2:
                {
                    n44 = n13 == 0 ? -1 : n13;
                    if ((n12 & 8) == 0)
                    {
                        n45 = at<int32_t>(n6);
                        n46 = n45;
L_12b8f8:;
                        for (;;)
                        {
                            tick(32);
                            p11 = p1->p_0000;
                            for (;;)
                            {
                                tick(32);
                                if ((at<uint8_t>(p11->u8_0000 + 1282849) & 8) != 0)
                                    goto L_12b915;
                                p1->i32_0004 = p1->i32_0004 - 1;
                                at<int8_t>(n46) = p11->u8_0000;
                                p1->p_0000 = (uint32_t)p11 + 1;
                                if (n44 - 1 == 0)
                                    n47 = (uint32_t)w4;
                                else
                                {
                                    if (p1->i32_0004 > 0)
                                    {
                                        p11 = p1->p_0000;
                                        n44 -= 1;
                                        n46 += 1;
                                        continue;
                                    }
                                    at<q128>(fr + 656) = q128{w4, w3};
                                    vu.hset(7, w2);
                                    vu.hset(8, w3);
                                    tick(8);
                                    n48 = __srefill(p1, n5, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                    w2 = vu.hget(7);
                                    q9 = at<q128>(fr + 656);
                                    if (n48 == 0)
                                    {
                                        n44 -= 1;
                                        n46 += 1;
                                        w4 = q9.lo;
                                        w3 = q9.hi;
                                        goto L_12b8f8;
                                    }
                                    n47 = (uint32_t)q9.lo;
                                    w3 = q9.hi;
                                }
                                at<int8_t>(n46 + 1) = 0;
                                n46 += 1;
                                break;
                            }
L_12b964:;
                            at<int32_t>(fr + 608) = at<int32_t>(fr + 608) + 1;
                            w4 = sx64(n47 + (n46 - n45));
                            n6 += 8;
                            goto L_12b300;
                        }
L_12b915:;
                        at<int8_t>(n46) = 0;
                        n47 = (uint32_t)w4;
                        goto L_12b964;
                    }
                    n49 = 0;
                    for (;;)
                    {
                        tick(32);
                        p12 = p1->p_0000;
                        for (;;)
                        {
                            tick(32);
                            if ((at<uint8_t>(p12->u8_0000 + 1282849) & 8) != 0)
                                goto L_12b89d;
                            n50 = p1->i32_0004;
                            p1->p_0000 = (uint32_t)p12 + 1;
                            p1->i32_0004 = n50 - 1;
                            if (n44 - 1 == 0)
                            {
                                n37 = (uint32_t)w4;
                                n39 = n49 + 1;
                                goto L_12b8dc;
                            }
                            if (n50 - 1 <= 0)
                                break;
                            p12 = p1->p_0000;
                            n44 -= 1;
                            n49 += 1;
                        }
                        at<q128>(fr + 656) = q128{w4, w3};
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        tick(8);
                        n51 = __srefill(p1, n5, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                        w2 = vu.hget(7);
                        q10 = at<q128>(fr + 656);
                        if (n51 != 0)
                        {
                            n37 = (uint32_t)q10.lo;
                            n39 = n49 + 1;
                            w3 = q10.hi;
                            goto L_12b8dc;
                        }
                        n44 -= 1;
                        n49 += 1;
                        w4 = q10.lo;
                        w3 = q10.hi;
                    }
L_12b89d:;
                    w4 = sx64((uint32_t)w4 + n49);
                    goto L_12b300;
                }
                case 3:
                {
                    n52 = n12 | 0x2c0u;
                    n53 = ((uint32_t)(n13 - 1) >= 349u ? 348 : n13 - 1) + 1;
                    if (n53 != 0)
                    {
                        p13 = p1->p_0000;
                        n54 = n52;
                        n55 = fr + 256;
                        for (;;)
                        {
                            tick(32);
                            n56 = p13->u8_0000;
                            if ((uint32_t)(n56 - 43) >= 78u)
                            {
                                n57 = n54 & 0x80u;
                                p14 = n55;
                                goto L_12bae4;
                            }
                            switch (n56 - 43)
                            {
                            case 0: case 2:
                            {
                                if ((n54 & 0x40u) == 0)
                                    goto L_12bae0;
                                n58 = n54 & 0xffffffbfu;
                                goto L_12ba98;
                            }
                            case 1: case 3: case 4: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76:
                            {
                                goto L_12bae0;
                            }
                            case 5:
                            {
                                if (n7 != 0)
                                {
                                    n59 = n54 & 0x200u;
                                    n60 = n54;
                                }
                                else
                                {
                                    n61 = n54 | 0x100u;
                                    n59 = n61 & 0x200u;
                                    n60 = n61;
                                    n7 = 8;
                                }
                                if (n59 == 0)
                                {
                                    n54 = n60;
                                    n62 = -449;
                                    goto L_12ba94;
                                }
                                n54 = n60;
                                n62 = -705;
                                goto L_12ba94;
                            }
                            case 6: case 7: case 8: case 9: case 10: case 11: case 12:
                            {
                                n58 = n54 & 0xfffffe3fu;
                                n7 = at<int16_t>((n7 << 1) + 1283648);
                                goto L_12ba98;
                            }
                            case 13: case 14:
                            {
                                n7 = at<int16_t>((n7 << 1) + 1283648);
                                if (n7 < 9)
                                    goto L_12ba39;
                                n62 = -449;
                                goto L_12ba94;
                            }
                            case 22: case 23: case 24: case 25: case 26: case 27: case 54: case 55: case 56: case 57: case 58: case 59:
                            {
                                if (n7 < 11)
                                {
                                    n57 = n54 & 0x80u;
                                    p14 = n55;
                                    goto L_12bae4;
                                }
                                n62 = -449;
                                goto L_12ba94;
                            }
                            case 45: case 77:
                            {
                                if ((n54 & 0x100u) == 0)
                                    goto L_12bae0;
                                if (n55 != fr + 257)
                                {
                                    n57 = n54 & 0x80u;
                                    p14 = n55;
                                    goto L_12bae4;
                                }
                                n62 = -257;
                                n7 = 16;
                                goto L_12ba94;
                            }
                            default: __builtin_unreachable();
                            }
L_12ba94:;
                            n58 = n54 & n62;
L_12ba98:;
                            at<int8_t>(n55) = n56;
                            n63 = p1->i32_0004;
                            p1->i32_0004 = n63 - 1;
                            if (n63 - 1 <= 0)
                            {
                                at<q128>(fr + 656) = q128{w4, w3};
                                vu.hset(7, w2);
                                vu.hset(8, w3);
                                tick(8);
                                n64 = __srefill(p1, n5, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                w2 = vu.hget(7);
                                q11 = at<q128>(fr + 656);
                                if (n64 != 0)
                                {
                                    n54 = n58;
                                    n55 += 1;
                                    w3 = q11.hi;
                                    w4 = q11.lo;
                                    goto L_12bae0;
                                }
                                w4 = q11.lo;
                                w3 = q11.hi;
                            }
                            else
                                p1->p_0000 = (uint32_t)p1->p_0000 + 1;
                            if (n53 - 1 == 0)
                            {
                                n54 = n58;
                                n55 += 1;
                                goto L_12bae0;
                            }
                            p13 = p1->p_0000;
                            n54 = n58;
                            n55 += 1;
                            n53 -= 1;
                        }
L_12ba39:;
                        n57 = n54 & 0x80u;
                        p14 = n55;
                        goto L_12bae4;
                    }
                    n54 = n52;
                    n55 = fr + 256;
L_12bae0:;
                    n57 = n54 & 0x80u;
                    p14 = n55;
L_12bae4:;
                    if (n57 == 0)
                    {
                        n65 = at<int8_t>(p14 - 1);
                        if (n65 == 120 || n65 == 88)
                        {
                            at<q128>(fr + 656) = q128{w4, w3};
                            vu.hset(7, w2);
                            vu.hset(8, w3);
                            tick(8);
                            ungetc(n65, p1, fr);
                            w2 = vu.hget(7);
                            q12 = at<q128>(fr + 656);
                            n66 = n54 & 8;
                            n67 = p14 - 1;
                            w4 = q12.lo;
                            w3 = q12.hi;
                        }
                        else
                        {
                            n66 = n54 & 8;
                            n67 = p14;
                        }
                        if (n66 != 0)
                            n68 = (uint32_t)w4;
                        else
                        {
                            at<int8_t>(n67) = 0;
                            at<q128>(fr + 656) = q128{w4, w3};
                            n69 = at<int32_t>(fr + 612);
                            vu.hset(7, w2);
                            vu.hset(8, w3);
                            n70 = slot::dyn(n69, fr + 256, 0, n7, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x12bb68u);
                            w2 = vu.hget(7);
                            q13 = at<q128>(fr + 656);
                            if ((n54 & 0x10u) == 0)
                            {
                                if ((n54 & 4) == 0)
                                {
                                    if ((n54 & 1) == 0)
                                        at<int32_t>(at<int32_t>(n6)) = n70;
                                    else
                                        at<uint64_t>(at<int32_t>(n6)) = sx64(n70);
                                }
                                else
                                    at<int16_t>(at<int32_t>(n6)) = n70;
                            }
                            else
                                at<int32_t>(at<int32_t>(n6)) = n70;
                            at<int32_t>(fr + 608) = at<int32_t>(fr + 608) + 1;
                            n68 = (uint32_t)q13.lo;
                            w3 = q13.hi;
                            n6 += 8;
                        }
                        w4 = sx64(n68 + (n67 - (fr + 256)));
                        goto L_12b300;
                    }
                    if (fr + 256 >= p14)
                        goto L_12bf14;
                    n71 = at<int8_t>(p14 - 1);
                    vu.hset(7, w2);
                    vu.hset(8, w3);
                    tick(8);
                    ungetc(n71, p1, fr);
                    w2 = vu.hget(7);
                    w3 = vu.hget(8);
                    goto L_12bf14;
                }
                case 4:
                {
                    n72 = n12 | 0x3c0u;
                    n73 = ((uint32_t)(n13 - 1) >= 349u ? 348 : n13 - 1) + 1;
                    if (n73 == 0)
                    {
                        w5 = 0ull;
                        n74 = n72;
                        n75 = fr + 256;
                        w6 = 0ull;
                    }
                    else
                    {
                        p15 = p1->p_0000;
                        n74 = n72;
                        w5 = 0ull;
                        n75 = fr + 256;
                        w6 = 0ull;
                        for (;;)
                        {
                            tick(32);
                            n76 = p15->u8_0000;
                            if ((uint32_t)(n76 - 43) >= 59u)
                                break;
                            switch (n76 - 43)
                            {
                            case 0: case 2:
                            {
                                if ((n74 & 0x40u) == 0)
                                    goto L_12bd54;
                                n77 = n74 & 0xffffffbfu;
                                goto L_12bd00;
                            }
                            case 1: case 4: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57:
                            {
                                goto L_12bd54;
                            }
                            case 3:
                            {
                                if ((n74 & 0x100u) == 0)
                                    goto L_12bd54;
                                at<uint64_t>(fr + 616) = w5;
                                n77 = n74 & 0xfffffebfu;
                                goto L_12bd00;
                            }
                            case 5:
                            {
                                if ((n74 & 0x80u) == 0)
                                    goto L_12bc78;
                                n77 = n74 & 0xffffffbfu;
                                w5 += 1ull;
                                goto L_12bd0c;
                            }
                            case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14:
                            {
                                goto L_12bc78;
                            }
                            case 26: case 58:
                            {
                                if ((n74 & 0x280u) != 512)
                                {
                                    if ((n74 & 0x200u) == 0)
                                        goto L_12bd54;
                                    if (w5 == 0ull)
                                    {
                                        n78 = n74 & 0x80u;
                                        p16 = n75;
                                        goto L_12bd64;
                                    }
                                }
                                if ((n74 & 0x100u) == 0)
                                {
                                    w7 = at<uint64_t>(fr + 616);
                                    at<int32_t>(fr + 624) = n75;
                                    w6 = w5 - w7;
                                }
                                n77 = n74 & 0xfffffcffu | 0xc0u;
                                w5 = 0ull;
                                goto L_12bd00;
                            }
                            default: __builtin_unreachable();
                            }
L_12bc78:;
                            n77 = n74 & 0xffffff3fu;
L_12bd00:;
                            at<int8_t>(n75) = n76;
                            n73 -= 1;
                            n75 += 1;
L_12bd0c:;
                            n79 = p1->i32_0004;
                            p1->i32_0004 = n79 - 1;
                            if (n79 - 1 <= 0)
                            {
                                at<q128>(fr + 640) = q128{w6, w2};
                                at<q128>(fr + 656) = q128{sx64((uint32_t)w4 + 1), w3};
                                vu.hset(7, w2);
                                vu.hset(8, w3);
                                tick(8);
                                n80 = __srefill(p1, n5, (uint32_t)w6, (uint32_t)w4 + 1, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                                q14 = at<q128>(fr + 640);
                                q15 = at<q128>(fr + 656);
                                if (n80 != 0)
                                {
                                    n74 = n77;
                                    w2 = q14.hi;
                                    w3 = q15.hi;
                                    w4 = q15.lo;
                                    w6 = q14.lo;
                                    break;
                                }
                                w4 = q15.lo;
                                w6 = q14.lo;
                                w2 = q14.hi;
                                w3 = q15.hi;
                            }
                            else
                            {
                                p1->p_0000 = (uint32_t)p1->p_0000 + 1;
                                w4 = sx64((uint32_t)w4 + 1);
                            }
                            if (n73 == 0)
                            {
                                n74 = n77;
                                break;
                            }
                            p15 = p1->p_0000;
                            n74 = n77;
                        }
                    }
L_12bd54:;
                    if (w5 != 0ull)
                        n74 = n74 & 0xffffff7fu;
                    n78 = n74 & 0x80u;
                    p16 = n75;
L_12bd64:;
                    if (n78 == 0)
                        n81 = p16;
                    else
                    {
                        if ((n74 & 0x200u) != 0)
                            goto L_12bd74;
                        n82 = at<int8_t>(p16 - 1);
                        if (n82 == 101 || n82 == 69)
                        {
                            n83 = (uint32_t)w4 - 1;
                            n81 = p16 - 1;
                        }
                        else
                        {
                            at<q128>(fr + 640) = q128{w6, w2};
                            at<q128>(fr + 656) = q128{sx64((uint32_t)w4 - 1), w3};
                            vu.hset(7, w2);
                            vu.hset(8, w3);
                            tick(8);
                            ungetc(n82, p1, fr);
                            q16 = at<q128>(fr + 656);
                            q17 = at<q128>(fr + 640);
                            n82 = at<int8_t>(p16 - 2);
                            w6 = q17.lo;
                            w2 = q17.hi;
                            n83 = (uint32_t)q16.lo - 1;
                            w3 = q16.hi;
                            n81 = p16 - 2;
                        }
                        at<q128>(fr + 640) = q128{w6, w2};
                        at<q128>(fr + 656) = q128{sx64(n83), w3};
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        tick(8);
                        ungetc(n82, p1, fr);
                        q18 = at<q128>(fr + 656);
                        q19 = at<q128>(fr + 640);
                        w6 = q19.lo;
                        w2 = q19.hi;
                        w4 = q18.lo;
                        w3 = q18.hi;
                    }
                    if ((n74 & 8) != 0)
                    {
                        p4 = at<int8_t>(n4);
                        n1 = (uint32_t)w6;
                        goto L_12b304;
                    }
                    at<int8_t>(n81) = 0;
                    if ((n74 & 0x300u) != 512)
                    {
                        n84 = at<int32_t>(fr + 624);
                        if (w6 == 0ull)
                        {
                            w8 = w2;
                            goto L_12be94;
                        }
                        at<q128>(fr + 640) = q128{w6, w2};
                        at<q128>(fr + 656) = q128{w4, w3};
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        tick(8);
                        n85 = atol_(n84 + 1, w1, fr);
                        q20 = at<q128>(fr + 640);
                        q21 = at<q128>(fr + 656);
                        w9 = q20.lo;
                        w4 = q21.lo;
                        w3 = q21.hi;
                        w2 = q20.hi;
                        n86 = n85 - (uint32_t)q20.lo;
                    }
                    else
                    {
                        w10 = at<uint64_t>(fr + 616);
                        at<int32_t>(fr + 624) = n81;
                        w9 = w5 - w10;
                        n86 = 0 - (uint32_t)w9;
                    }
                    if (w9 == 0ull)
                        w8 = w2;
                    else
                    {
                        n87 = at<int32_t>(fr + 624);
                        n88 = n87 >= fr + 585 ? fr + 584 : n87;
                        at<q128>(fr + 656) = q128{w4, w3};
                        at<int32_t>(fr + 624) = n88;
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        slot::sprintf__n3(n88, g::a_00139668, n86, fr, xd, nd, 0x12be90u);
                        w8 = vu.hget(7);
                        q22 = at<q128>(fr + 656);
                        w4 = q22.lo;
                        w3 = q22.hi;
                    }
L_12be94:;
                    at<q128>(fr + 656) = q128{w4, w3};
                    vu.hset(7, w8);
                    vu.hset(8, w3);
                    tick(8);
                    w11 = atof_(fr + 256, fr);
                    w2 = vu.hget(7);
                    q23 = at<q128>(fr + 656);
                    if ((n74 & 1) != 0 || (n74 & 2) != 0)
                    {
                        at<uint64_t>(at<int32_t>(n6)) = w11;
                        w4 = q23.lo;
                        w3 = q23.hi;
                    }
                    else
                    {
                        p17 = at<int32_t>(n6);
                        at<q128>(fr + 656) = q23;
                        x1 = (float)asdouble(w11);
                        at<float>(p17) = x1;
                        q24 = at<q128>(fr + 656);
                        w4 = q24.lo;
                        w3 = q24.hi;
                    }
                    at<int32_t>(fr + 608) = at<int32_t>(fr + 608) + 1;
                    n6 += 8;
                    goto L_12b300;
                }
                default: __builtin_unreachable();
                }
L_12b8dc:;
                w4 = sx64(n37 + n39);
                goto L_12b300;
            }
            n11 = n4 + 1 - 1;
            n4 += 1;
L_12b3dc:;
            n89 = 0;
            for (;;)
            {
                tick(32);
                if (p1->i32_0004 > 0)
                {
                    p18 = p1->p_0000;
                    n90 = (uint32_t)w4;
                }
                else
                {
                    at<q128>(fr + 656) = q128{w4, w3};
                    vu.hset(7, w2);
                    vu.hset(8, w3);
                    tick(8);
                    n91 = __srefill(p1, n5, n1, (uint32_t)w4, n2, n3, (uint32_t)w1, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                    w2 = vu.hget(7);
                    q25 = at<q128>(fr + 656);
                    if (n91 != 0)
                    {
                        w3 = q25.hi;
                        goto L_12bf00;
                    }
                    p18 = p1->p_0000;
                    n90 = (uint32_t)q25.lo;
                    w3 = q25.hi;
                }
                if (p18->u8_0000 != at<int8_t>(n11))
                    goto L_12bf14;
                n92 = p1->i32_0004;
                p1->p_0000 = (uint32_t)p18 + 1;
                p1->i32_0004 = n92 - 1;
                if (n89 + 1 > 0)
                    break;
                w4 = sx64(n90 + 1);
                n11 += 1;
                n89 += 1;
            }
            p4 = at<int8_t>(n4);
            w4 = sx64(n90 + 1);
            continue;
L_12bf00:;
L_12bf04:;
            break;
        }
L_12bf14:;
        vu.hset(7, w2);
        vu.hset(8, w3);
        return;
    }
L_12bd74:;
    if (fr + 256 >= p16)
        goto L_12bf14;
    p19 = p16 - 1;
    for (;;)
    {
        tick(32);
        n93 = at<int8_t>(p19);
        vu.hset(7, w2);
        vu.hset(8, w3);
        tick(8);
        ungetc(n93, p1, fr);
        w12 = vu.hget(7);
        w13 = vu.hget(8);
        if (fr + 256 >= p19)
            break;
        p19 -= 1;
        w2 = w12;
        w3 = w13;
    }
    w2 = w12;
    w3 = w13;
    goto L_12bf14;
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

// _dtoa_r (0x12c470)
int32_t _dtoa_r(gptr<S0971> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, gptr<S0990> p2, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    gptr<S1013> p3{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{}, n92{}, n93{}, n94{}, n95{}, n96{}, n97{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n115{}, n116{}, n117{}, n118{}, n119{}, n120{}, n121{}, n122{}, n123{}, n124{}, n125{}, n126{}, n127{}, n128{}, n129{}, n130{}, n131{}, n112{}, n114{}, n132{}, n133{}, n134{}, n135{}, n108{}, n109{}, n110{}, n111{}, n136{}, n137{}, n138{}, n139{}, n140{}, n141{}, n142{}, n143{}, n144{}, n145{}, n146{}, n147{}, n148{}, n149{};
    uint32_t p4{}, n15{}, n20{}, n23{}, n24{}, n33{}, n58{}, n59{}, nd{}, p5{}, n91{}, p6{}, p7{}, p8{}, n113{}, p9{}, p10{}, p11{}, p12{};
    double d1{}, d2{}, d3{}, d4{}, d5{}, d6{}, d7{}, d8{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{};
    bool b1{};
    float xd{};
    at<int32_t>(fr + 8) = n1;
    p3 = p1->p_0040;
    at<int32_t>(fr + 12) = n2;
    at<int32_t>(fr + 16) = n3;
    at<int32_t>(fr + 20) = n4;
    if (p3 != 0)
    {
        p3->i32_0004 = p1->i32_0044;
        p3->i32_0008 = 1 << (p1->i32_0044 & 0x1fu);
        _Bfree(p1, p3);
        p1->p_0040 = 0;
    }
    n5 = (uint32_t)(w1 >> 32);
    n6 = n5;
    if (n6 >= 0)
        p2->i32_0000 = 0;
    else
    {
        p2->i32_0000 = 1;
        w1 = w1 & 0xffffffffull | sx64(n6 & 0x7fffffffu) << 32;
        n5 = (uint32_t)(w1 >> 32);
    }
    p4 = at<int32_t>(fr + 16);
    if ((n5 & 0x7ff00000u) != 2146435072)
    {
        if (cmp(asdouble(w1), 0.0) != 0)
        {
            n7 = _d2b(p1, w1, fr, fr + 4, fr);
            at<int32_t>(fr + 68) = n7;
            n8 = (uint32_t)n5 >> 20 & 0x7ffu;
            if (n8 == 0)
            {
                n9 = at<int32_t>(fr + 4);
                n10 = n9 + at<int32_t>(fr);
                n11 = n10 + 1074;
                if (n11 < 33)
                    n12 = (int32_t)w1 << (0 - n11 & 0x1fu);
                else
                    n12 = n5 << (0 - n11 & 0x1fu) | (uint32_t)(int32_t)w1 >> (n10 + 1042 & 0x1fu);
                d1 = (double)n12;
                w2 = n12 >= 0 ? asbits(d1) : asbits(d1 + 4294967296.0);
                at<int32_t>(fr + 64) = 1;
                w3 = w2 & 0xffffffffull | sx64((uint32_t)((uint64_t)((int64_t)w2 >> 32)) - 32505856) << 32;
                n13 = n11 - 1075;
            }
            else
            {
                w4 = w1 & 0xffffffffull | ((uint64_t)((int64_t)w1 >> 32) & 0xfffffull) << 32;
                at<int32_t>(fr + 64) = 0;
                w3 = w4 & 0xffffffffull | ((uint64_t)((int64_t)w4 >> 32) | 0x3ff00000ull) << 32;
                n13 = n8 - 1023;
                n9 = at<int32_t>(fr + 4);
            }
            w5 = g::u64_00139ad0;
            w6 = g::u64_00139ad8;
            w7 = g::u64_00139ae0;
            d2 = (asdouble(w3) - 1.5) * asdouble(w5) + asdouble(w6) + (double)n13 * asdouble(w7);
            n14 = toint(d2);
            if (cmp(d2, 0.0) >= 0)
                n15 = n14;
            else
                n15 = cmp(d2, (double)n14) != 0 ? n14 - 1 : n14;
            at<int32_t>(fr + 48) = 1;
            if (n15 >= 23u)
                n16 = n15;
            else
            {
                w8 = at<uint64_t>((n15 << 3) + 1284960);
                at<int32_t>(fr + 48) = 0;
                n16 = cmp(asdouble(w1), asdouble(w8)) < 0 ? n15 - 1 : n15;
            }
            n17 = n9 - n13 - 1;
            if (n17 < 0)
            {
                at<int32_t>(fr + 56) = 0;
                at<int32_t>(fr + 24) = 0 - n17;
            }
            else
            {
                at<int32_t>(fr + 56) = n17;
                at<int32_t>(fr + 24) = 0;
            }
            n18 = at<int32_t>(fr + 56);
            if (n16 < 0)
            {
                n19 = at<int32_t>(fr + 24);
                at<int32_t>(fr + 28) = 0 - n16;
                at<int32_t>(fr + 60) = 0;
                at<int32_t>(fr + 24) = n19 - n16;
            }
            else
            {
                at<int32_t>(fr + 28) = 0;
                at<int32_t>(fr + 60) = n16;
                at<int32_t>(fr + 56) = n18 + n16;
            }
            n20 = at<int32_t>(fr + 8);
            n21 = n20 >= 10u ? (uint32_t)0 : n20;
            at<int32_t>(fr + 8) = n21;
            if (n21 < 6)
                n22 = 1;
            else
            {
                at<int32_t>(fr + 8) = n21 - 4;
                n22 = 0;
            }
            n23 = at<int32_t>(fr + 8);
            at<int32_t>(fr + 52) = 1;
            at<int32_t>(fr + 40) = -1;
            at<int32_t>(fr + 32) = -1;
            if (n23 >= 6u)
                n24 = n13;
            else
            {
                switch (at<int32_t>(fr + 8))
                {
                case 0: case 1:
                {
                    at<int32_t>(fr + 12) = 0;
                    n24 = 18;
                    goto L_12c8f4;
                }
                case 2:
                {
                    at<int32_t>(fr + 52) = 0;
                    goto L_12c8ac;
                }
                case 3:
                {
                    at<int32_t>(fr + 52) = 0;
                    goto L_12c8d4;
                }
                case 4:
                {
                    goto L_12c8ac;
                }
                case 5:
                {
                    goto L_12c8d4;
                }
                default: __builtin_unreachable();
                }
L_12c8d4:;
                n25 = at<int32_t>(fr + 12) + n16;
                n26 = n25 + 1;
                at<int32_t>(fr + 40) = n25;
                at<int32_t>(fr + 32) = n26;
                n24 = 0 >= n26 ? 1 : n26;
                goto L_12c8f4;
L_12c8ac:;
                n27 = at<int32_t>(fr + 12);
                n28 = 0 < n27 ? n27 : 1;
                at<int32_t>(fr + 12) = n28;
                at<int32_t>(fr + 40) = n28;
                at<int32_t>(fr + 32) = n28;
                n24 = n28;
            }
L_12c8f4:;
            p1->i32_0044 = 0;
            if (n24 >= 24u)
            {
                n29 = 4;
                n30 = 0;
                for (;;)
                {
                    n31 = n29 << 1;
                    if (n24 < (uint32_t)(n31 + 20))
                        break;
                    n29 = n31;
                    n30 += 1;
                }
                p1->i32_0044 = n30 + 1;
            }
            n32 = _Balloc(p1, p1->i32_0044, fr);
            at<int32_t>(fr + 84) = n32;
            n33 = at<int32_t>(fr + 32);
            p1->p_0040 = at<int32_t>(fr + 84);
            n34 = at<int32_t>(fr + 84);
            if (n33 < 15u)
            {
                if (n22 == 0)
                {
                    n35 = at<int32_t>(fr);
                    goto L_12cd9c;
                }
                at<int32_t>(fr + 44) = n16;
                at<int32_t>(fr + 36) = n33;
                if (n16 <= 0)
                {
                    n36 = 0 - n16;
                    if (n36 == 0)
                    {
                        w9 = w1;
                        n37 = 2;
                    }
                    else
                    {
                        n38 = n36 >> 4;
                        w9 = asbits(asdouble(at<uint64_t>(((n36 & 0xfu) << 3) + 1284960)) * asdouble(w1));
                        if (n38 == 0)
                            n37 = 2;
                        else
                        {
                            n39 = g::a_00139c28;
                            n37 = 2;
                            for (;;)
                            {
                                if ((n38 & 1) == 0)
                                    n38 = n38 >> 1;
                                else
                                {
                                    w10 = at<uint64_t>(n39);
                                    n38 = n38 >> 1;
                                    w9 = asbits(asdouble(w10) * asdouble(w9));
                                    n37 += 1;
                                }
                                if (n38 == 0)
                                    break;
                                n39 += 8;
                            }
                        }
                    }
                }
                else
                {
                    n40 = n16 >> 4;
                    w11 = at<uint64_t>(((n16 & 0xfu) << 3) + 1284960);
                    if ((n40 & 0x10u) == 0)
                    {
                        n37 = 2;
                        w12 = w1;
                    }
                    else
                    {
                        w13 = g::u64_00139c48;
                        n40 = n40 & 0xfu;
                        n37 = 3;
                        w12 = asbits(asdouble(w1) / asdouble(w13));
                    }
                    if (n40 != 0)
                    {
                        n41 = g::a_00139c28;
                        for (;;)
                        {
                            if ((n40 & 1) == 0)
                                n40 = n40 >> 1;
                            else
                            {
                                w14 = at<uint64_t>(n41);
                                n40 = n40 >> 1;
                                w11 = asbits(asdouble(w11) * asdouble(w14));
                                n37 += 1;
                            }
                            if (n40 == 0)
                                break;
                            n41 += 8;
                        }
                    }
                    w9 = asbits(asdouble(w12) / asdouble(w11));
                }
                if (at<int32_t>(fr + 48) != 0)
                {
                    n42 = at<int32_t>(fr + 32);
                    if (cmp(asdouble(w9), 1.0) < 0)
                    {
                        n43 = at<int32_t>(fr + 40);
                        if (n42 > 0)
                        {
                            if (n43 <= 0)
                            {
                                n44 = at<int32_t>(fr + 36);
                                goto L_12cd88;
                            }
                            at<int32_t>(fr + 32) = at<int32_t>(fr + 40);
                            n37 += 1;
                            w9 = asbits(10.0 * asdouble(w9));
                            n16 -= 1;
                        }
                    }
                }
                w15 = asbits((double)n37 * asdouble(w9) + 7.0);
                w16 = w15 & 0xffffffffull | sx64((uint32_t)((uint64_t)((int64_t)w15 >> 32)) - 54525952) << 32;
                n45 = at<int32_t>(fr + 52);
                if (at<int32_t>(fr + 32) != 0)
                {
                    n46 = at<int32_t>(fr + 32);
                    if (n45 == 0)
                    {
                        w17 = asbits(asdouble(at<uint64_t>((n46 << 3) + 1284952)) * asdouble(w16));
                        n47 = 1;
                        for (;;)
                        {
                            n48 = toint(asdouble(w9));
                            d3 = asdouble(w9) - (double)n48;
                            at<int8_t>(n34) = n48 + 48;
                            if (!(n47 != at<int32_t>(fr + 32)))
                                break;
                            w9 = asbits(10.0 * d3);
                            n34 += 1;
                            n47 += 1;
                        }
                        if (cmp(d3, 0.5 + asdouble(w17)) > 0)
                        {
                            n49 = n34 + 1;
                            goto L_12cec4;
                        }
                        if (cmp(d3, 0.5 - asdouble(w17)) < 0)
                        {
                            n50 = n34;
                            while (at<int8_t>(n50) == 48)
                                n50 -= 1;
                            n34 = n50 + 1;
                            goto L_12d678;
                        }
                        n44 = at<int32_t>(fr + 36);
                    }
                    else
                    {
                        w18 = at<uint64_t>((n46 << 3) + 1284952);
                        w19 = asbits(0.5 / asdouble(w18) - asdouble(w16));
                        n51 = 0;
                        for (;;)
                        {
                            n52 = toint(asdouble(w9));
                            d4 = asdouble(w9) - (double)n52;
                            at<int8_t>(n34) = n52 + 48;
                            if (cmp(d4, asdouble(w19)) < 0)
                            {
                                n53 = at<int32_t>(fr + 68);
                                n34 += 1;
                                goto L_12d67c;
                            }
                            if (cmp(1.0 - d4, asdouble(w19)) < 0)
                            {
                                n49 = n34 + 1;
                                goto L_12cec4;
                            }
                            n44 = at<int32_t>(fr + 36);
                            if (!(n51 + 1 < at<int32_t>(fr + 32)))
                                break;
                            w9 = asbits(10.0 * d4);
                            w19 = asbits(10.0 * asdouble(w19));
                            n34 += 1;
                            n51 += 1;
                        }
                    }
                }
                else
                {
                    at<int32_t>(fr + 76) = 0;
                    at<int32_t>(fr + 80) = 0;
                    d5 = asdouble(w9) - 5.0;
                    if (cmp(d5, asdouble(w16)) > 0)
                    {
                        n54 = at<int32_t>(fr + 84);
                        goto L_12d2d8;
                    }
                    n44 = at<int32_t>(fr + 36);
                    if (cmp(d5, 0.0 - asdouble(w16)) < 0)
                        goto L_12d2c8;
                }
L_12cd88:;
                n16 = at<int32_t>(fr + 44);
                at<int32_t>(fr + 32) = n44;
                n34 = at<int32_t>(fr + 84);
            }
            n35 = at<int32_t>(fr);
L_12cd9c:;
            if (n35 < 0)
                n55 = at<int32_t>(fr + 8);
            else
            {
                if (n16 < 15)
                {
                    w20 = at<uint64_t>((n16 << 3) + 1284960);
                    if (at<int32_t>(fr + 12) >= 0)
                        n56 = 1;
                    else
                    {
                        n57 = at<int32_t>(fr + 32);
                        if (n57 <= 0)
                        {
                            at<int32_t>(fr + 76) = 0;
                            at<int32_t>(fr + 80) = 0;
                            if (n57 < 0)
                                goto L_12d2c8;
                            if (cmp(asdouble(w1), asdouble(w20) * 5.0) <= 0)
                            {
                                n58 = at<int32_t>(fr + 12);
                                goto L_12d2cc;
                            }
                            n54 = at<int32_t>(fr + 84);
                            goto L_12d2d8;
                        }
                        n56 = 1;
                    }
                    for (;;)
                    {
                        n59 = toint(asdouble(w1) / asdouble(w20));
                        d6 = asdouble(w1) - (double)(int32_t)n59 * asdouble(w20);
                        at<int8_t>(n34) = n59 + 48;
                        if (!(n56 != at<int32_t>(fr + 32)))
                            break;
                        d7 = 10.0 * d6;
                        if (cmp(d7, 0.0) == 0)
                        {
                            n34 += 1;
                            goto L_12d678;
                        }
                        w1 = asbits(d7);
                        n34 += 1;
                        n56 += 1;
                    }
                    d8 = d6 + d6;
                    if (cmp(d8, asdouble(w20)) > 0)
                    {
                        n49 = n34 + 1;
                        goto L_12cec4;
                    }
                    n53 = at<int32_t>(fr + 68);
                    if (cmp(d8, asdouble(w20)) != 0 || (n59 & 1) == 0)
                    {
                        n34 += 1;
                        goto L_12d67c;
                    }
                    n49 = n34 + 1;
                    goto L_12cec4;
                }
                n55 = at<int32_t>(fr + 8);
            }
            n60 = at<int32_t>(fr + 52);
            n61 = at<int32_t>(fr + 24);
            b1 = n55 < 2;
            n62 = at<int32_t>(fr + 28);
            at<int32_t>(fr + 72) = 0;
            at<int32_t>(fr + 76) = 0;
            if (n60 != 0)
            {
                if (!b1)
                {
                    n63 = at<int32_t>(fr + 32);
                    n64 = at<int32_t>(fr + 28);
                    if (n64 >= n63 - 1)
                        n62 = n64 - (n63 - 1);
                    else
                    {
                        n65 = at<int32_t>(fr + 28);
                        n66 = at<int32_t>(fr + 60);
                        n67 = n63 - 1 - n65;
                        at<int32_t>(fr + 28) = n65 + n67;
                        at<int32_t>(fr + 60) = n66 + n67;
                        n62 = 0;
                    }
                    n68 = at<int32_t>(fr + 32);
                    if (n68 >= 0)
                    {
                        n69 = at<int32_t>(fr + 56);
                        goto L_12cfe0;
                    }
                    n61 = at<int32_t>(fr + 24) - n68;
                    n68 = 0;
                }
                else
                    n68 = at<int32_t>(fr + 64) != 0 ? int32_t(n35 + 1075) : int32_t(54 - at<int32_t>(fr + 4));
                n69 = at<int32_t>(fr + 56);
L_12cfe0:;
                at<int32_t>(fr + 56) = n69 + n68;
                n70 = _i2b(p1, 1, fr);
                n71 = at<int32_t>(fr + 24);
                at<int32_t>(fr + 76) = n70;
                at<int32_t>(fr + 24) = n71 + n68;
            }
            n72 = at<int32_t>(fr + 28);
            if (n61 > 0)
            {
                n73 = at<int32_t>(fr + 56);
                if (n73 > 0)
                {
                    n74 = n61 < n73 ? n61 : n73;
                    n75 = at<int32_t>(fr + 24);
                    at<int32_t>(fr + 56) = n73 - n74;
                    at<int32_t>(fr + 24) = n75 - n74;
                    n72 = at<int32_t>(fr + 28);
                    n61 -= n74;
                }
            }
            if (n72 > 0)
            {
                n76 = at<int32_t>(fr + 68);
                if (at<int32_t>(fr + 52) == 0)
                {
                    n77 = slot::_pow5mult(p1, n76, at<int32_t>(fr + 28), fr, xd, nd, 0x12d0c4u);
                    at<int32_t>(fr + 68) = n77;
                }
                else
                {
                    if (n62 <= 0)
                        n78 = at<int32_t>(fr + 28);
                    else
                    {
                        n79 = slot::_pow5mult(p1, at<int32_t>(fr + 76), n62, fr, xd, nd, 0x12d068u);
                        n80 = at<int32_t>(fr + 68);
                        at<int32_t>(fr + 76) = n79;
                        n81 = _multiply(p1, n79, n80, fr);
                        _Bfree(p1, at<int32_t>(fr + 68));
                        at<int32_t>(fr + 68) = n81;
                        n78 = at<int32_t>(fr + 28);
                    }
                    n82 = n78 - n62;
                    if (n82 == 0)
                        goto L_12d0cc;
                    n83 = slot::_pow5mult(p1, at<int32_t>(fr + 68), n82, fr, xd, nd, 0x12d0b0u);
                    at<int32_t>(fr + 68) = n83;
                }
            }
L_12d0cc:;
            n84 = _i2b(p1, 1, fr);
            n85 = at<int32_t>(fr + 60);
            at<int32_t>(fr + 80) = n84;
            if (n85 > 0)
            {
                n86 = slot::_pow5mult(p1, n84, n85, fr, xd, nd, 0x12d0f0u);
                at<int32_t>(fr + 80) = n86;
            }
            if (!b1)
                n87 = 0;
            else
            {
                if ((w1 & 0xfffffffffffffull) != 0ull)
                {
                    n88 = at<int32_t>(fr + 60);
                    n87 = 0;
                    goto L_12d140;
                }
                n89 = at<int32_t>(fr + 24);
                if (((uint64_t)((int64_t)w1 >> 32) & 0x7ff00000ull) == 0ull)
                    n87 = 0;
                else
                {
                    n90 = at<int32_t>(fr + 56);
                    at<int32_t>(fr + 24) = n89 + 1;
                    at<int32_t>(fr + 56) = n90 + 1;
                    n87 = 1;
                }
            }
            n88 = at<int32_t>(fr + 60);
L_12d140:;
            p5 = at<int32_t>(fr + 80);
            if (n88 == 0)
                n91 = at<int32_t>(fr + 56) + 1;
            else
            {
                n92 = _hi0bits(at<int32_t>((at<int32_t>(p5 + 16) << 2) + p5 + 16));
                n91 = at<int32_t>(fr + 56) - n92;
            }
            n93 = n91 & 0x1fu;
            if (n93 != 0)
                n93 = 32 - n93;
            if (n93 < 5)
            {
                if (n93 >= 4)
                {
                    n94 = at<int32_t>(fr + 24);
                    goto L_12d1dc;
                }
                n95 = at<int32_t>(fr + 24);
                at<int32_t>(fr + 56) = at<int32_t>(fr + 56) + (n93 + 28);
                at<int32_t>(fr + 24) = n95 + (n93 + 28);
                n61 = n61 + (n93 + 28);
            }
            else
            {
                n96 = at<int32_t>(fr + 24);
                at<int32_t>(fr + 56) = at<int32_t>(fr + 56) + (n93 - 4);
                at<int32_t>(fr + 24) = n96 + (n93 - 4);
                n61 = n61 + (n93 - 4);
            }
            n94 = at<int32_t>(fr + 24);
L_12d1dc:;
            if (n94 <= 0)
                n97 = at<int32_t>(fr + 56);
            else
            {
                n98 = _lshift(p1, at<int32_t>(fr + 68), n94, fr);
                at<int32_t>(fr + 68) = n98;
                n97 = at<int32_t>(fr + 56);
            }
            if (n97 <= 0)
                n99 = at<int32_t>(fr + 48);
            else
            {
                n100 = _lshift(p1, at<int32_t>(fr + 80), n97, fr);
                at<int32_t>(fr + 80) = n100;
                n99 = at<int32_t>(fr + 48);
            }
            n101 = at<int32_t>(fr + 68);
            if (n99 != 0)
            {
                n102 = __mcmp(n101, at<int32_t>(fr + 80));
                if (n102 >= 0)
                {
                    n103 = at<int32_t>(fr + 32);
                    goto L_12d27c;
                }
                n104 = _multadd(p1, at<int32_t>(fr + 68), 10, 0, fr);
                n105 = at<int32_t>(fr + 52);
                at<int32_t>(fr + 68) = n104;
                if (n105 != 0)
                {
                    n106 = _multadd(p1, at<int32_t>(fr + 76), 10, 0, fr);
                    at<int32_t>(fr + 76) = n106;
                }
                at<int32_t>(fr + 32) = at<int32_t>(fr + 40);
                n16 -= 1;
            }
            n103 = at<int32_t>(fr + 32);
L_12d27c:;
            n107 = at<int32_t>(fr + 52);
            if (n103 > 0 || at<int32_t>(fr + 8) < 3)
            {
                if (n107 != 0)
                {
                    if (n61 <= 0)
                        p6 = at<int32_t>(fr + 76);
                    else
                    {
                        n115 = _lshift(p1, at<int32_t>(fr + 76), n61, fr);
                        at<int32_t>(fr + 76) = n115;
                        p6 = at<int32_t>(fr + 76);
                    }
                    at<int32_t>(fr + 72) = p6;
                    if (n87 != 0)
                    {
                        n116 = _Balloc(p1, at<int32_t>(p6 + 4), fr);
                        p7 = at<int32_t>(fr + 72);
                        at<int32_t>(fr + 76) = n116;
                        lib::memcpy(n116 + 12, p7 + 12, (at<int32_t>(p7 + 16) << 2) + 8);
                        n117 = _lshift(p1, at<int32_t>(fr + 76), 1, fr);
                        at<int32_t>(fr + 76) = n117;
                    }
                    n118 = (int32_t)w1 & 1;
                    n119 = 1;
                    for (;;)
                    {
                        n120 = sub_0012C240(at<int32_t>(fr + 68), at<int32_t>(fr + 80));
                        n121 = __mcmp(at<int32_t>(fr + 68), at<int32_t>(fr + 72));
                        p8 = __mdiff(p1, at<int32_t>(fr + 80), at<int32_t>(fr + 76), fr);
                        n122 = at<int32_t>(p8 + 12) != 0 ? int32_t(1) : int32_t(__mcmp(at<int32_t>(fr + 68), p8));
                        _Bfree(p1, p8);
                        n123 = at<int32_t>(fr + 8);
                        if (n122 != 0 || n123 != 0 || n118 != 0)
                        {
                            if (n121 >= 0)
                            {
                                n124 = at<int32_t>(fr + 8);
                                if (n121 != 0 || n124 != 0 || n118 != 0)
                                {
                                    if (n122 <= 0)
                                    {
                                        at<int8_t>(n34) = n120 + 48;
                                        if (n119 != at<int32_t>(fr + 32))
                                        {
                                            n125 = _multadd(p1, at<int32_t>(fr + 68), 10, 0, fr);
                                            at<int32_t>(fr + 68) = n125;
                                            n126 = at<int32_t>(fr + 76);
                                            n127 = at<int32_t>(fr + 72);
                                            if (at<int32_t>(fr + 72) != n126)
                                            {
                                                n128 = _multadd(p1, n127, 10, 0, fr);
                                                n129 = at<int32_t>(fr + 76);
                                                at<int32_t>(fr + 72) = n128;
                                                n130 = _multadd(p1, n129, 10, 0, fr);
                                                at<int32_t>(fr + 76) = n130;
                                            }
                                            else
                                            {
                                                n131 = _multadd(p1, n126, 10, 0, fr);
                                                at<int32_t>(fr + 76) = n131;
                                                at<int32_t>(fr + 72) = n131;
                                            }
                                            n34 += 1;
                                            n119 += 1;
                                            continue;
                                        }
                                        n112 = at<int32_t>(fr + 68);
                                        n113 = n120 + 48;
                                        n114 = n34 + 1;
                                        goto L_12d584;
                                    }
                                    break;
                                }
                            }
                            if (n122 <= 0)
                            {
                                at<int8_t>(n34) = n120 + 48;
                                goto L_12d638;
                            }
                            n132 = _lshift(p1, at<int32_t>(fr + 68), 1, fr);
                            n133 = at<int32_t>(fr + 80);
                            at<int32_t>(fr + 68) = n132;
                            n134 = __mcmp(n132, n133);
                            if (n134 <= 0)
                            {
                                if (n134 != 0)
                                {
                                    at<int8_t>(n34) = n120 + 48;
                                    goto L_12d638;
                                }
                                if ((n120 + 48 & 1) == 0)
                                {
                                    at<int8_t>(n34) = n120 + 48;
                                    goto L_12d638;
                                }
                            }
                            n135 = n120 + 48 + 1;
                            if (n135 == 58)
                                goto L_12d510;
                            at<int8_t>(n34) = n135;
                            goto L_12d638;
                        }
                        if (n120 + 48 != 57)
                        {
                            at<int8_t>(n34) = n120 + 48 + (int32_t)(n122 < n121);
                            goto L_12d638;
                        }
L_12d50c:;
L_12d510:;
                        at<int8_t>(n34) = 57;
                        n114 = n34 + 1;
                        goto L_12d5c0;
                    }
                    if (n120 + 48 != 57)
                    {
                        at<int8_t>(n34) = n120 + 48 + 1;
                        goto L_12d638;
                    }
                    goto L_12d50c;
                }
                n108 = 1;
                for (;;)
                {
                    n109 = sub_0012C240(at<int32_t>(fr + 68), at<int32_t>(fr + 80));
                    n110 = at<int32_t>(fr + 32);
                    at<int8_t>(n34) = n109 + 48;
                    if (n108 >= n110)
                        break;
                    n111 = _multadd(p1, at<int32_t>(fr + 68), 10, 0, fr);
                    at<int32_t>(fr + 68) = n111;
                    n34 += 1;
                    n108 += 1;
                }
                n112 = at<int32_t>(fr + 68);
                n113 = n109 + 48;
                n114 = n34 + 1;
L_12d584:;
                n136 = _lshift(p1, n112, 1, fr);
                n137 = at<int32_t>(fr + 80);
                at<int32_t>(fr + 68) = n136;
                n138 = __mcmp(n136, n137);
                if (n138 > 0)
                {
                    n34 = n114 - 1;
                    goto L_12d5c4;
                }
                if (n138 != 0)
                    n34 = n114 - 1;
                else
                {
                    if ((n113 & 1) != 0)
                        goto L_12d5c0;
                    n34 = n114 - 1;
                }
                for (;;)
                {
                    if (at<int8_t>(n34) != 48)
                        goto L_12d638;
                    n34 -= 1;
                }
L_12d5c0:;
                n34 = n114 - 1;
L_12d5c4:;
                for (;;)
                {
                    n139 = at<uint8_t>(n34);
                    if (at<int8_t>(n34) != 57)
                    {
                        at<int8_t>(n34) = n139 + 1;
                        goto L_12d638;
                    }
                    if (n34 == at<int32_t>(fr + 84))
                        break;
                    n34 -= 1;
                }
                p9 = at<int32_t>(fr + 84);
                at<int8_t>(p9) = 49;
                n34 = p9 + 1;
                n16 += 1;
                goto L_12d63c;
L_12d638:;
                n34 += 1;
                goto L_12d63c;
            }
            n140 = at<int32_t>(fr + 80);
            if (at<int32_t>(fr + 32) < 0)
                goto L_12d2c8;
            n141 = _multadd(p1, n140, 5, 0, fr);
            n142 = at<int32_t>(fr + 68);
            at<int32_t>(fr + 80) = n141;
            n143 = __mcmp(n142, n141);
            if (n143 > 0)
            {
                n54 = at<int32_t>(fr + 84);
                goto L_12d2d8;
            }
            goto L_12d2c8;
L_12cec4:;
            n144 = n49 - 1;
            for (;;)
            {
                if (at<int8_t>(n144) != 57)
                {
                    n145 = at<uint8_t>(n144);
                    break;
                }
                p10 = at<int32_t>(fr + 84);
                if (n144 == p10)
                {
                    at<int8_t>(p10) = 48;
                    n145 = 48;
                    n16 += 1;
                    break;
                }
                n144 -= 1;
            }
            at<int8_t>(n144) = n145 + 1;
            n34 = n144 + 1;
            goto L_12d678;
L_12d2d8:;
            at<int8_t>(n54) = 49;
            n34 = n54 + 1;
            n16 += 1;
            goto L_12d63c;
L_12d2c8:;
            n58 = at<int32_t>(fr + 12);
L_12d2cc:;
            n16 = ~n58;
L_12d63c:;
            _Bfree(p1, at<int32_t>(fr + 80));
            n146 = at<int32_t>(fr + 76);
            n147 = at<int32_t>(fr + 72);
            if (n146 != 0)
            {
                if (n147 == 0)
                    n148 = at<int32_t>(fr + 76);
                else
                {
                    if (n147 != n146)
                        _Bfree(p1, n147);
                    n148 = at<int32_t>(fr + 76);
                }
                _Bfree(p1, n148);
            }
L_12d678:;
            n53 = at<int32_t>(fr + 68);
L_12d67c:;
            _Bfree(p1, n53);
            at<int8_t>(n34) = 0;
            at<int32_t>(at<int32_t>(fr + 16)) = n16 + 1;
            p11 = at<int32_t>(fr + 20);
            if (p11 != 0)
                at<int32_t>(p11) = n34;
            return at<int32_t>(fr + 84);
        }
        at<int32_t>(at<int32_t>(fr + 16)) = 1;
        if (at<int32_t>(fr + 20) == 0)
            n149 = g::a_00139ac8;
        else
        {
            at<int32_t>(at<int32_t>(fr + 20)) = g::a_00139ac9;
            n149 = g::a_00139ac8;
        }
    }
    else
    {
        at<int32_t>(p4) = 9999;
        p12 = (w1 & 0xfffffffffffffull) != 0ull ? uint32_t(g::a_00139ac0) : uint32_t(g::a_00139ab0);
        if (at<int32_t>(fr + 20) == 0)
            n149 = p12;
        else
        {
            at<int32_t>(at<int32_t>(fr + 20)) = at<int8_t>(p12 + 3) == 0 ? p12 + 3 : p12 + 8;
            n149 = p12;
        }
    }
    return n149;
}

// sub_0012D7F0 (0x12d7f0)
void sub_0012D7F0(gptr<S0994> p1, int32_t n1, int32_t n2, int32_t n3)
{
    p1->i32_0054 = n3;
    p1->i16_000c = n1;
    p1->i16_000e = n2;
    p1->i32_0020 = g::a_0012fa40;
    p1->i32_0024 = g::a_0012faa8;
    p1->i32_0028 = g::a_0012fb28;
    p1->i32_002c = g::a_0012fb90;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->i32_0018 = 0;
    p1->i32_001c = p1;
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
    sub_0012D7F0((uint32_t)p1 + 484, 4, 0, p1);
    sub_0012D7F0((uint32_t)p1 + 572, 9, 1, p1);
    sub_0012D7F0((uint32_t)p1 + 660, 10, 2, p1);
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
    float x1{};
    const int32_t n1 = _close_r(p1->i32_0054, p1->i16_000e, sp, x1);
    r_f0 = x1;
    return n1;
}

// _strtod_r (0x12fbb0)
uint64_t _strtod_r(gptr<S0971> p1, gptr<S1037> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t p3{}, n2{}, p4{}, p5{}, p6{}, p7{}, n19{}, p8{}, n26{}, n29{}, p9{}, p10{}, n39{}, nd{}, p11{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n27{}, n28{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{}, w22{}, w23{}, w24{}, w25{}, w26{}, w27{}, w28{}, w29{}, w30{}, w31{}, w32{}, w33{}, w34{}, w35{}, w36{}, w37{}, w38{}, w39{};
    double d1{}, d2{}, d3{}, d4{}, d5{}, d6{};
    float xd{};
    at<int32_t>(fr + 8) = n1;
    at<int32_t>(fr + 12) = 0;
    p3 = p2;
L_12fbf8:;
    for (;;)
    {
        n2 = at<int8_t>(p3);
        n3 = at<uint8_t>(p3);
        if (n2 >= 46u)
        {
            n4 = p3;
            break;
        }
        switch (n2)
        {
        case 0:
        {
            n5 = p2;
            goto L_12ffa4;
        }
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 44:
        {
            n4 = p3;
            goto L_12fc48;
        }
        case 9: case 10: case 11: case 12: case 13: case 32:
        {
            p3 += 1;
            goto L_12fbf8;
        }
        case 43:
        {
            goto L_12fc28;
        }
        case 45:
        {
            at<int32_t>(fr + 12) = 1;
            goto L_12fc28;
        }
        default: __builtin_unreachable();
        }
L_12fc28:;
        if (at<int8_t>(p3 + 1) != 0)
        {
            n3 = at<uint8_t>(p3 + 1);
            n4 = p3 + 1;
            break;
        }
        n5 = p2;
        w1 = 0ull;
        goto L_130a68;
    }
L_12fc48:;
    if ((int8_t)n3 != 48)
    {
        n6 = n3 << 24;
        n7 = 0;
    }
    else
    {
        p4 = n4;
        for (;;)
        {
            n8 = at<int8_t>(p4 + 1);
            n9 = at<uint8_t>(p4 + 1);
            if (n8 != 48)
                break;
            p4 += 1;
        }
        if (n8 == 0)
        {
            n5 = p4 + 1;
            w1 = 0ull;
            goto L_130a68;
        }
        n4 = p4 + 1;
        n6 = n9 << 24;
        n7 = 1;
    }
    at<int32_t>(fr + 24) = n4;
    n10 = n6 >> 24;
    at<int32_t>(fr + 32) = 0;
    n11 = (int32_t)(n10 < 48);
    n12 = 0;
    w2 = 0ull;
    p5 = n4;
    for (;;)
    {
        if (n11 != 0 || n10 >= 58)
            break;
        if (n12 >= 9)
        {
            if (n12 >= 16)
                goto L_12fcf0;
            w2 = sx64(n10) + ((w2 << 2) + w2 << 1) + 0xffffffffffffffd0ull;
        }
        else
            at<int32_t>(fr + 32) = at<int32_t>(fr + 32) * 10 + n10 - 48;
L_12fcf0:;
        n10 = at<int8_t>(p5 + 1);
        n11 = (int32_t)(n10 < 48);
        n12 += 1;
        p5 += 1;
    }
    if (n10 != 46)
    {
        n13 = n12;
        n14 = 0;
        n15 = p5;
        n16 = 0;
    }
    else
    {
        n10 = at<int8_t>(p5 + 1);
        if (n12 != 0)
        {
            if ((uint32_t)(n10 - 48) >= 10u)
            {
                n13 = n12;
                n16 = 0;
                p6 = p5 + 1;
                n17 = 0;
                goto L_12fe60;
            }
            n18 = n10 - 48;
            n14 = 0;
            n16 = 0;
            n13 = n12;
            p7 = p5 + 1;
        }
        else
        {
            if (n10 != 48)
            {
                n19 = n10 - 49;
                n16 = 0;
                n20 = p5 + 1;
            }
            else
            {
                p8 = p5 + 1;
                n21 = 0;
                for (;;)
                {
                    n10 = at<int8_t>(p8 + 1);
                    if (n10 != 48)
                        break;
                    p8 += 1;
                    n21 += 1;
                }
                n19 = n10 - 49;
                n16 = n21 + 1;
                n20 = p8 + 1;
            }
            if (n19 >= 9u)
            {
                n13 = n12;
                p6 = n20;
                n17 = 0;
                goto L_12fe60;
            }
            at<int32_t>(fr + 24) = n20;
            n18 = n10 - 48;
            n14 = 0;
            n13 = n12;
            p7 = n20;
        }
        for (;;)
        {
            if (n18 == 0)
                n14 += 1;
            else
            {
                n16 = n16 + (n14 + 1);
                if (1 < n14 + 1)
                {
                    n22 = n13;
                    n23 = n14;
                    for (;;)
                    {
                        if (n13 >= 9)
                        {
                            if (n22 + 1 >= 17)
                                goto L_12fdec;
                            w2 = (w2 << 2) + w2 << 1;
                        }
                        else
                            at<int32_t>(fr + 32) = at<int32_t>(fr + 32) * 10;
L_12fdec:;
                        if (n23 - 1 == 0)
                        {
                            n13 = n22 + 1;
                            break;
                        }
                        n13 = n22 + 1;
                        n22 += 1;
                        n23 -= 1;
                    }
                }
                if (n13 >= 9)
                {
                    if (n13 + 1 >= 17)
                    {
                        n14 = 0;
                        n13 += 1;
                        goto L_12fe40;
                    }
                    w2 = sx64(n18) + ((w2 << 2) + w2 << 1);
                }
                else
                    at<int32_t>(fr + 32) = at<int32_t>(fr + 32) * 10 + n18;
                n14 = 0;
                n13 += 1;
            }
L_12fe40:;
            n10 = at<int8_t>(p7 + 1);
            if ((uint32_t)(n10 - 48) >= 10u)
            {
                n15 = p7 + 1;
                break;
            }
            n18 = n10 - 48;
            p7 += 1;
        }
    }
    p6 = n15;
    n17 = n16;
    n16 = n14;
L_12fe60:;
    at<uint64_t>(fr + 16) = 0ull;
    if (n10 == 101 || n10 == 69)
    {
        if (n13 == 0 && n16 == 0 && n7 == 0)
        {
            n5 = p2;
            w1 = 0ull;
            goto L_130a68;
        }
        n24 = at<int8_t>(p6 + 1);
        if (n24 == 43)
            n25 = 0;
        else
        {
            if (n24 != 45)
            {
                n26 = n24 - 48;
                n27 = p6 + 1;
                n25 = 0;
                goto L_12fec0;
            }
            n25 = 1;
        }
        n24 = at<int8_t>(p6 + 1 + 1);
        n26 = n24 - 48;
        n27 = p6 + 1 + 1;
L_12fec0:;
        if (n26 >= 10u)
        {
            n5 = p6;
            n28 = p6;
        }
        else
        {
            if (n24 != 48)
            {
                n29 = n24 - 49;
                p9 = n27;
            }
            else
            {
                n30 = n27 + 1;
                for (;;)
                {
                    n24 = at<int8_t>(n30);
                    if (n24 != 48)
                        break;
                    n30 += 1;
                }
                n29 = n24 - 49;
                p9 = n30;
            }
            if (n29 >= 9u)
            {
                at<uint64_t>(fr + 16) = 0ull;
                n5 = p6;
                n28 = p9;
            }
            else
            {
                at<uint64_t>(fr + 16) = sx64(n24 - 48);
                n31 = at<int8_t>(p9 + 1);
                if (n31 < 48)
                {
                    n28 = p9 + 1;
                    w3 = at<uint64_t>(fr + 16);
                }
                else
                {
                    p10 = p9 + 1;
                    while (n31 < 58)
                    {
                        w4 = at<uint64_t>(fr + 16);
                        n32 = at<int8_t>(p10 + 1);
                        at<uint64_t>(fr + 16) = sx64(n31) + ((w4 << 2) + w4 << 1) + 0xffffffffffffffd0ull;
                        if (n32 < 48)
                        {
                            n28 = p10 + 1;
                            w3 = at<uint64_t>(fr + 16);
                            goto L_12ff68;
                        }
                        n31 = n32;
                        p10 += 1;
                    }
                    n28 = p10;
                    w3 = at<uint64_t>(fr + 16);
                }
L_12ff68:;
                w5 = (int32_t)(n28 - p9) >= 9 ? 0x98967full : w3;
                at<uint64_t>(fr + 16) = w5;
                if (n25 == 0)
                    n5 = p6;
                else
                {
                    at<uint64_t>(fr + 16) = 0ull - w5;
                    n5 = p6;
                }
            }
        }
    }
    else
    {
        n5 = p2;
        n28 = p6;
    }
    w6 = at<uint64_t>(fr + 16);
    if (n13 != 0)
    {
        n33 = at<int32_t>(fr + 32);
        at<uint64_t>(fr + 16) = w6 - sx64(n17);
        n34 = n13 < 17 ? n13 : 16;
        at<int32_t>(fr + 72) = (uint32_t)at<uint64_t>(fr + 16);
        d1 = (double)n33;
        n35 = at<int32_t>(fr + 72);
        w1 = at<int32_t>(fr + 32) >= 0 ? asbits(d1) : asbits(d1 + 4294967296.0);
        if (n34 < 10)
            n36 = n13 - n34;
        else
        {
            w7 = at<uint64_t>((n34 << 3) + 1284888);
            if ((int32_t)(uint32_t)w2 < 0)
            {
                w8 = __floatdidf(w2 & 1ull | w2 >> 1);
                w9 = asbits(asdouble(w8) + asdouble(w8));
            }
            else
                w9 = __floatdidf(w2);
            n36 = n13 - n34;
            w1 = asbits(asdouble(asbits(asdouble(w7) * asdouble(w1))) + asdouble(w9));
        }
        n37 = n35 + n36;
        at<int32_t>(fr + 56) = 0;
        if (n37 <= 0)
        {
            if (n37 >= 0)
            {
                n38 = at<int32_t>(fr + 24);
                goto L_13034c;
            }
            n39 = 0 - n37;
            n40 = n39 & 0xfu;
            if (n40 != 0)
            {
                w10 = at<uint64_t>((n40 << 3) + 1284960);
                w1 = asbits(asdouble(w1) / asdouble(w10));
            }
            n41 = n39 & 0xfffffff0u;
            n42 = n41 >> 4;
            if (n41 != 0)
            {
                if (n42 >= 32)
                    goto L_130304;
                if (n42 < 2)
                    n43 = 0;
                else
                {
                    n44 = g::a_00139c50;
                    n45 = 0;
                    for (;;)
                    {
                        n46 = n42 >> 1;
                        if ((n42 & 1) != 0)
                        {
                            w11 = at<uint64_t>(n44);
                            w1 = asbits(asdouble(w11) * asdouble(w1));
                        }
                        if (n46 < 2)
                            break;
                        n42 = n46;
                        n44 += 8;
                        n45 += 1;
                    }
                    n43 = n45 + 1;
                }
                w12 = at<uint64_t>((n43 << 3) + g::a_00139c50);
                d2 = asdouble(w12) * asdouble(w1);
                if (cmp(d2, 0.0) != 0)
                {
                    n38 = at<int32_t>(fr + 24);
                    w1 = asbits(d2);
                    goto L_13034c;
                }
                if (cmp(asdouble(w12) * (asdouble(w1) + asdouble(w1)), 0.0) == 0)
                    goto L_130300;
                w1 = 1ull;
            }
        }
        else
        {
            n47 = n37 & 0xfu;
            if (n47 != 0)
            {
                w13 = at<uint64_t>((n47 << 3) + 1284960);
                w1 = asbits(asdouble(w13) * asdouble(w1));
            }
            n48 = n37 & 0xfffffff0u;
            if (n48 != 0)
            {
                if (n48 >= 309)
                    goto L_1300d4;
                n49 = n48 >> 4;
                if (n49 != 0)
                {
                    if (n49 < 2)
                        n50 = 0;
                    else
                    {
                        n51 = g::a_00139c28;
                        n52 = 0;
                        for (;;)
                        {
                            n53 = n49 >> 1;
                            if ((n49 & 1) != 0)
                            {
                                w14 = at<uint64_t>(n51);
                                w1 = asbits(asdouble(w14) * asdouble(w1));
                            }
                            if (n53 < 2)
                                break;
                            n49 = n53;
                            n51 += 8;
                            n52 += 1;
                        }
                        n50 = n52 + 1;
                    }
                    w15 = asbits(asdouble(at<uint64_t>((n50 << 3) + g::a_00139c28)) * asdouble(w1 & 0xffffffffull | sx64((uint32_t)((uint64_t)((int64_t)w1 >> 32)) - 55574528) << 32));
                    w16 = (uint64_t)((int64_t)w15 >> 32);
                    w17 = w16 & 0x7ff00000ull;
                    if (0x7ca00000ull < w17)
                        goto L_1300d4;
                    w18 = w15 & 0xffffffffull;
                    if (0x7c900000ull >= w17)
                        w1 = w18 | sx64((uint32_t)w16 + 55574528) << 32;
                    else
                        w1 = w18 | 0x7fefffff00000000ull | 0xffffffffull;
                }
            }
        }
        n38 = at<int32_t>(fr + 24);
L_13034c:;
        n54 = _s2b(p1, n38, n12 == 0 ? n13 : n12, n13, at<int32_t>(fr + 32), fr);
        at<int32_t>(fr + 56) = n54;
        at<int32_t>(fr + 68) = n54 + 12;
        for (;;)
        {
            n55 = _Balloc(p1, at<int32_t>(at<int32_t>(fr + 56) + 4), fr);
            at<int32_t>(fr + 52) = n55;
            lib::memcpy(n55 + 12, at<int32_t>(fr + 68), (at<int32_t>(at<int32_t>(fr + 56) + 16) << 2) + 8);
            n56 = _d2b(p1, w1, fr, fr + 4, fr);
            at<int32_t>(fr + 48) = n56;
            n57 = _i2b(p1, 1, fr);
            w19 = at<uint64_t>(fr + 16);
            at<int32_t>(fr + 60) = n57;
            if ((int32_t)(uint32_t)w19 < 0)
            {
                n58 = 0 - at<int32_t>(fr + 72);
                n59 = 0;
                n60 = n58;
                n61 = 0;
            }
            else
            {
                n59 = at<int32_t>(fr + 72);
                n58 = 0;
                n60 = 0;
                n61 = n59;
            }
            n62 = at<int32_t>(fr);
            if (n62 < 0)
                n59 -= n62;
            else
                n58 += n62;
            n63 = at<int32_t>(fr + 4);
            n64 = n62 + n63 - 1 < -1022 ? int32_t(n62 + 1075) : int32_t(54 - n63);
            n65 = n59 + n64;
            n66 = n58 + n64;
            n67 = n66 < n65 ? n66 : n65;
            n68 = n58 < n67 ? n58 : n67;
            if (n68 > 0)
            {
                n66 -= n68;
                n65 -= n68;
                n58 -= n68;
            }
            n69 = at<int32_t>(fr + 60);
            if (n60 > 0)
            {
                n70 = slot::_pow5mult(p1, n69, n60, fr, xd, nd, 0x130950u);
                n71 = at<int32_t>(fr + 48);
                at<int32_t>(fr + 60) = n70;
                n72 = _multiply(p1, n70, n71, fr);
                _Bfree(p1, at<int32_t>(fr + 48));
                at<int32_t>(fr + 48) = n72;
            }
            n73 = at<int32_t>(fr + 48);
            if (n66 > 0)
            {
                n74 = _lshift(p1, n73, n66, fr);
                at<int32_t>(fr + 48) = n74;
            }
            n75 = at<int32_t>(fr + 52);
            if (n61 > 0)
            {
                n76 = slot::_pow5mult(p1, n75, n61, fr, xd, nd, 0x1309a4u);
                at<int32_t>(fr + 52) = n76;
            }
            n77 = at<int32_t>(fr + 52);
            if (n65 > 0)
            {
                n78 = _lshift(p1, n77, n65, fr);
                at<int32_t>(fr + 52) = n78;
            }
            if (n58 <= 0)
                n79 = at<int32_t>(fr + 48);
            else
            {
                n80 = _lshift(p1, at<int32_t>(fr + 60), n58, fr);
                at<int32_t>(fr + 60) = n80;
                n79 = at<int32_t>(fr + 48);
            }
            p11 = __mdiff(p1, n79, at<int32_t>(fr + 52), fr);
            at<int32_t>(fr + 64) = p11;
            n81 = at<int32_t>(fr + 60);
            n82 = at<int32_t>(p11 + 12);
            at<int32_t>(p11 + 12) = 0;
            n83 = __mcmp(p11, n81);
            if (n83 >= 0)
            {
                n84 = at<int32_t>(fr + 60);
                if (n83 != 0)
                {
                    w20 = _ratio(at<int32_t>(fr + 64), sx64(n84), fr);
                    if (cmp(asdouble(w20), 2.0) > 0)
                    {
                        d3 = asdouble(w20) * 0.5;
                        w21 = asbits(d3);
                        w22 = n82 != 0 ? w21 : asbits(0.0 - d3);
                        w23 = asbits(asdouble(w22) + asdouble(0x3fe0000000000000ull));
                    }
                    else
                    {
                        if (n82 != 0)
                        {
                            w23 = 0x3ff0000000000000ull;
                            w21 = 0x3ff0000000000000ull;
                            goto L_1305e0;
                        }
                        if ((w1 & 0xfffffffffffffull) != 0ull)
                        {
                            if (w1 == 1ull)
                                goto L_130304;
                            w23 = 0xbff0000000000000ull;
                            w21 = 0x3ff0000000000000ull;
                            goto L_1305e0;
                        }
                        w21 = cmp(asdouble(w20), 1.0) >= 0 ? asbits(asdouble(w20) * 0.5) : 0x3fe0000000000000ull;
                        w23 = asbits(0.0 - asdouble(w21));
                    }
L_1305e0:;
                    w24 = (uint64_t)((int64_t)w1 >> 32);
                    w25 = w24 & 0x7ff00000ull;
                    at<int32_t>(fr + 32) = (uint32_t)w25;
                    if (w25 != 0x7fe00000ull)
                    {
                        if (!((uint32_t)54525952 < (uint32_t)at<int32_t>(fr + 32)) && cmp(asdouble(w21), 1.0) >= 0)
                        {
                            d4 = (double)toint(asdouble(w21) + 0.5);
                            w23 = n82 != 0 ? asbits(d4) : asbits(0.0 - d4);
                        }
                        w26 = _ulp(w1, sx64(0));
                        w1 = asbits(asdouble(w23) * asdouble(w26) + asdouble(w1));
                    }
                    else
                    {
                        w27 = w1 & 0xffffffffull | sx64((uint32_t)w24 - 55574528) << 32;
                        w28 = _ulp(w27, sx64(0));
                        w29 = asbits(asdouble(w23) * asdouble(w28) + asdouble(w27));
                        w30 = (uint64_t)((int64_t)w29 >> 32);
                        w31 = w29 & 0xffffffffull;
                        if (0x7c9fffffull < (w30 & 0x7ff00000ull))
                        {
                            if (w1 == 0x7fefffffffffffffull)
                                goto L_1300d4;
                            w1 = w31 | 0x7fefffff00000000ull | 0xffffffffull;
                            goto L_130824;
                        }
                        w1 = w31 | sx64((uint32_t)w30 + 55574528) << 32;
                    }
                    if ((uint64_t)(uint32_t)at<int32_t>(fr + 32) != ((uint64_t)((int64_t)w1 >> 32) & 0x7ff00000ull))
                    {
                        n85 = at<int32_t>(fr + 48);
                        goto L_130828;
                    }
                    w32 = __fixdfdi(w21, fr);
                    w33 = __floatdidf(w32);
                    d5 = asdouble(w21) - asdouble(w33);
                    w34 = asbits(d5);
                    if (n82 != 0 || (w1 & 0xfffffffffffffull) != 0ull)
                    {
                        w35 = g::u64_00139d38;
                        if (cmp(asdouble(w34), asdouble(w35)) < 0)
                        {
                            n85 = at<int32_t>(fr + 48);
                            goto L_130a30;
                        }
                        w36 = g::u64_00139d40;
                        n85 = at<int32_t>(fr + 48);
                        if (cmp(asdouble(w34), asdouble(w36)) > 0)
                            goto L_130a30;
                        goto L_130828;
                    }
                    w37 = g::u64_00139d48;
                    if (cmp(d5, asdouble(w37)) < 0)
                    {
                        n85 = at<int32_t>(fr + 48);
                        goto L_130a30;
                    }
L_130824:;
                    n85 = at<int32_t>(fr + 48);
L_130828:;
                    _Bfree(p1, n85);
                    _Bfree(p1, at<int32_t>(fr + 52));
                    _Bfree(p1, at<int32_t>(fr + 60));
                    _Bfree(p1, at<int32_t>(fr + 64));
                    continue;
                }
                break;
            }
            if (n82 != 0)
            {
                n85 = at<int32_t>(fr + 48);
                goto L_130a30;
            }
            n86 = at<int32_t>(fr + 64);
            if ((w1 & 0xfffffffffffffull) != 0ull)
                goto L_130a2c;
            n87 = _lshift(p1, n86, 1, fr);
            n88 = at<int32_t>(fr + 60);
            at<int32_t>(fr + 64) = n87;
            n89 = __mcmp(n87, n88);
            if (n89 <= 0)
            {
                n85 = at<int32_t>(fr + 48);
                goto L_130a30;
            }
L_13040c:;
            w1 = w1 & 0xffffffffull | (sx64(((uint32_t)((uint64_t)((int64_t)w1 >> 32)) & 0x7ff00000u) - 1048576) << 32 | 0xfffff00000000ull) | 0xffffffffull;
L_130a2c:;
            n85 = at<int32_t>(fr + 48);
            goto L_130a30;
        }
        if (n82 == 0)
        {
            if ((w1 & 0xfffffffffffffull) == 0ull)
                goto L_13040c;
        }
        else if ((w1 & 0xfffffffffffffull) == 0xfffffffffffffull)
        {
            w1 = (w1 & 0xffffffffull | ((uint64_t)((int64_t)w1 >> 32) & 0x7ff00000ull) + 0x100000ull << 32) & 0xffffffff00000000ull;
            goto L_130a2c;
        }
        n85 = at<int32_t>(fr + 48);
        if (((int32_t)w1 & 1) == 0)
            goto L_130a30;
        if (n82 != 0)
        {
            w38 = _ulp(w1, sx64(n85));
            w1 = asbits(asdouble(w38) + asdouble(w1));
            goto L_130a2c;
        }
        w39 = _ulp(w1, sx64(n85));
        d6 = asdouble(w1) - asdouble(w39);
        n85 = at<int32_t>(fr + 48);
        if (cmp(d6, 0.0) != 0)
        {
            w1 = asbits(d6);
            goto L_130a30;
        }
L_130300:;
L_130304:;
        p1->i32_0000 = 34;
        if (at<int32_t>(fr + 56) == 0)
        {
            n90 = at<int32_t>(fr + 8);
            w1 = 0ull;
            goto L_130a6c;
        }
        n85 = at<int32_t>(fr + 48);
        w1 = 0ull;
        goto L_130a30;
L_1300d4:;
        p1->i32_0000 = 34;
        w1 = g::u64_00139d50;
        if (at<int32_t>(fr + 56) == 0)
        {
            n90 = at<int32_t>(fr + 8);
            goto L_130a6c;
        }
        n85 = at<int32_t>(fr + 48);
L_130a30:;
        _Bfree(p1, n85);
        _Bfree(p1, at<int32_t>(fr + 52));
        _Bfree(p1, at<int32_t>(fr + 60));
        _Bfree(p1, at<int32_t>(fr + 56));
        _Bfree(p1, at<int32_t>(fr + 64));
        n5 = n28;
        goto L_130a68;
    }
    n90 = at<int32_t>(fr + 8);
    if (n16 != 0 || n7 != 0)
    {
        w1 = 0ull;
        goto L_130a6c;
    }
L_12ffa4:;
    w1 = 0ull;
L_130a68:;
    n90 = at<int32_t>(fr + 8);
    n28 = n5;
L_130a6c:;
    if (n90 != 0)
        at<int32_t>(n90) = n28;
    if (at<int32_t>(fr + 12) == 0)
        return w1;
    return asbits(0.0 - asdouble(w1));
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

// _close_r (0x131100)
int32_t _close_r(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    g::i32_0013a18c = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::close_(n2, fr, x1, nd, 0x131128u);
    if (n3 != -1)
    {
        r_f0 = x1;
        return n3;
    }
    const int32_t n4 = g::i32_0013a18c;
    if (n4 != 0)
        at<int32_t>(n1) = n4;
    r_f0 = x1;
    return n3;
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

// _iosAssert (0x1ac998)
int32_t _iosAssert(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::iosJumpRecoverPoint(g::a_001e1ae0, n1, n2, n3, 0, 0, 0, 0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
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
    tick(8);
    const int32_t n1 = iosCreateThread(g::a_001ad270, 2082960, 4096, 125, fr);
    g::i32_001fd890 = n1;
    iosStartThread(n1, 0, sp);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::sub_00125080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x125080u); e.si(2, nb::sub_00125080(e.i(4), e.i(5), e.i(6))); }
void sub_00125080_0x125080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00125080(m, c, r); }
void a8ad::ps2___make_dp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x125870u); e.sl(2, nb::__make_dp(e.i(4), e.i(5), e.l(6), e.l(7), e.i(29))); }
void ps2___make_dp_0x125870(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::ps2___make_dp(m, c, r); }
void lift_d1::sub_00125998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x125998u); e.si(2, nb::sub_00125998(e.i(4), e.i(5))); }
void sub_00125998_0x125998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00125998(m, c, r); }
void lift_d1::sub_001259E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1259e0u); e.si(2, nb::sub_001259E0(e.i(4), e.i(5))); }
void sub_001259E0_0x1259e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001259E0(m, c, r); }
void lift_d1::sub_00125A38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x125a38u); nb::sub_00125A38(e.i(4), e.i(5)); }
void sub_00125A38_0x125a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00125A38(m, c, r); }
void lift_d1::ps2___register_frame_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1260a8u); float r1; e.si(2, nb::__register_frame_info(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void ps2___register_frame_info_0x1260a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___register_frame_info(m, c, r); }
void ps2___register_frame_0x126110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x126110u); float r1; e.si(2, nb::__register_frame(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void ps2___register_frame_info_table_0x126140(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x126140u); float r1; e.si(2, nb::__register_frame_info_table(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void ps2___register_frame_table_0x1261a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1261a8u); float r1; e.si(2, nb::__register_frame_table(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void ps2___deregister_frame_0x126298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x126298u); float r1; e.si(2, nb::__deregister_frame(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sub_001262B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1262b8u); e.si(2, nb::sub_001262B8(e.i(4))); }
void sub_001262B8_0x1262b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001262B8(m, c, r); }
void lift_d1::sub_001262F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1262f8u); nb::sub_001262F8(e.i(4), e.i(5), e.i(6), e.i(7)); }
void sub_001262F8_0x1262f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001262F8(m, c, r); }
void lift_d1::sub_00126388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x126388u); e.si(2, nb::sub_00126388(e.i(4), e.i(5))); }
void sub_00126388_0x126388(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00126388(m, c, r); }
void sub_001263E0_0x1263e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1263e0u); nb::sub_001263E0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void sub_00126548_0x126548(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x126548u); float r1; e.si(2, nb::sub_00126548(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a7ad::sub_001266F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1266f0u); e.si(2, nb::sub_001266F0(e.i(4), e.i(5), e.i(29))); }
void sub_001266F0_0x1266f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::sub_001266F0(m, c, r); }
void ps2___frame_state_for_0x126d70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x126d70u); e.si(2, nb::__frame_state_for(e.i(4), e.i(5), e.i(29))); }
void lift_d1::ps2___muldi3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x126f28u); e.sl(2, nb::__muldi3(e.l(4), e.l(5), e.l(9))); }
void ps2___muldi3_0x126f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___muldi3(m, c, r); }
void lift_d1::ps2___floatdidf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x126fa0u); e.sl(2, nb::__floatdidf(e.l(4))); }
void ps2___floatdidf_0x126fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___floatdidf(m, c, r); }
void lift_d1::ps2___unpack_f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x127048u); e.si(2, nb::__unpack_f(e.i(4), e.i(5))); }
void ps2___unpack_f_0x127048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___unpack_f(m, c, r); }
void a6ad::ps2___make_fp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1270a8u); float r1; e.si(2, nb::__make_fp(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void ps2___make_fp_0x1270a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2___make_fp(m, c, r); }
void lift_d1::ps2___pack_d(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1270d8u); e.sl(2, nb::__pack_d(e.i(4), e.l(6))); }
void ps2___pack_d_0x1270d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___pack_d(m, c, r); }
void lift_d1::ps2___unpack_d(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1271b0u); e.sl(2, nb::__unpack_d(e.i(4), e.i(5))); }
void ps2___unpack_d_0x1271b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___unpack_d(m, c, r); }
void lift_d1::ps2___fpcmp_parts_d(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x127270u); e.si(2, nb::__fpcmp_parts_d(e.i(4), e.i(5))); }
void ps2___fpcmp_parts_d_0x127270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___fpcmp_parts_d(m, c, r); }
void lift_d1::ps2___pack_f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x127390u); float r1; e.si(2, nb::__pack_f(e.i(4), e.i(6), r1)); e.sf(0, r1); }
void ps2___pack_f_0x127390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___pack_f(m, c, r); }
void lift_d1::atexit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x127460u); nb::atexit(e.i(4), e.i(29)); }
void atexit_0x127460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::atexit(m, c, r); }
void atoi_0x127500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x127500u); e.si(2, nb::atoi_(e.i(4), e.l(11), e.i(29))); }
void lift_d1::ps2___errno(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x127528u); e.si(2, nb::__errno()); }
void ps2___errno_0x127528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___errno(m, c, r); }
void _sbrk_r_0x128630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x128630u); float r1; e.si(2, nb::_sbrk_r(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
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
void _vfprintf_r_0x1299a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1299a8u); e.si(2, nb::_vfprintf_r(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sub_0012B1D8_0x12b1d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12b1d8u); e.si(2, nb::sub_0012B1D8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ps2___svfscanf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12b2b8u); nb::__svfscanf(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.l(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void ps2___svfscanf_0x12b2b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___svfscanf(m, c, r); }
void a6ad::ps2___sccl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12bf48u); e.si(2, nb::__sccl(e.i(4), e.i(5))); }
void ps2___sccl_0x12bf48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2___sccl(m, c, r); }
void vsprintf_r_0x12c0a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c0a0u); float r1; e.si(2, nb::vsprintf_r(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void ps2___swsetup_0x12c0f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c0f8u); e.si(2, nb::__swsetup(e.i(4), e.f(0), e.i(29))); }
void lift_d1::atof_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c208u); e.sl(2, nb::atof_(e.i(4), e.i(29))); }
void atof_0x12c208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::atof_lift(m, c, r); }
void atol_0x12c220(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c220u); e.sl(2, nb::atol_(e.i(4), e.l(11), e.i(29))); }
void sub_0012C240_0x12c240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c240u); e.si(2, nb::sub_0012C240(e.i(4), e.i(5))); }
void _dtoa_r_0x12c470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12c470u); e.si(2, nb::_dtoa_r(e.i(4), e.l(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void lift_d1::sub_0012D7F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12d7f0u); nb::sub_0012D7F0(e.i(4), e.i(5), e.i(6), e.i(7)); }
void sub_0012D7F0_0x12d7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0012D7F0(m, c, r); }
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
void lift_d1::_strtod_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x12fbb0u); e.sl(2, nb::_strtod_r(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _strtod_r_0x12fbb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_strtod_r(m, c, r); }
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
void _close_r_0x131100(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x131100u); float r1; e.si(2, nb::_close_r(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void _fstat_r_0x131158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x131158u); e.si(2, nb::_fstat_r(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _lseek_r_0x1311b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1311b8u); float r1; e.si(2, nb::_lseek_r(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void _read_r_0x131218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x131218u); float r1; e.si(2, nb::_read_r(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void iInvalidDCache_0x131a80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x131a80u); float r1; e.si(2, nb::iInvalidDCache(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void ps2___fixdfdi_0x131a98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x131a98u); e.sl(2, nb::__fixdfdi(e.l(4), e.i(29))); }
void a7ad::_iosAssert(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ac998u); float r1; e.si(2, nb::_iosAssert(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void _iosAssert_0x1ac998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::_iosAssert(m, c, r); }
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
#endif
