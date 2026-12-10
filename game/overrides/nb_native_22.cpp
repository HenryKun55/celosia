// nb_native_22.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_0114B8B8 (0x114b8b8)
int32_t manager_sub_0114B8B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = g::i32_0121b050;
    if (p1 == 0)
        return 1;
    int32_t n9 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        float xd{};
        slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114b8e8u);
        p1 = at<int32_t>(p1 + 4);
        if (p1 == 0)
            return 1;
        n9 = at<int32_t>(p1);
    }
}

// manager_sub_0114B910 (0x114b910)
int32_t manager_sub_0114B910(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = g::i32_0121b0a8;
    if (p1 == 0)
        return 1;
    int32_t n9 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        float xd{};
        slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114b940u);
        p1 = at<int32_t>(p1 + 4);
        if (p1 == 0)
            return 1;
        n9 = at<int32_t>(p1);
    }
}

// manager_sub_0114B968 (0x114b968)
uint64_t manager_sub_0114B968(gptr<S5874> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S9836> p2{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, n8{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n17{}, p19{}, n18{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{};
    uint64_t w1{}, w2{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    float x1{}, x2{}, x3{}, xd{};
    at<int32_t>(fr + 20) = p1;
    p2 = p1->p_03e0;
    at<int32_t>(fr + 16) = p1->i32_03e8;
    p2->i32_0024 = (uint32_t)((uint64_t)((int64_t)(p1->u64_01b8 << 30) >> 32)) & 1;
    p3 = at<int32_t>(fr + 20);
    w1 = at<uint64_t>(p3 + 440);
    w2 = (uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull;
    if (w2 == 0ull)
        return w2;
    if (((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) == 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 29) >> 32) & 1ull) != 0ull)
        {
            n1 = toint(at<float>(p3 + 480));
            windowGetCursorPosOnWindow(at<int32_t>(p3 + 148), fr);
            p4 = at<int32_t>(fr + 16);
            n2 = toint(at<float>(fr + 4));
            at<int32_t>(p4 + 4) = ((n2 < 0 ? n2 + 15 : n2) >> 4) + at<int32_t>(p4 + 8);
            p5 = at<int32_t>(fr + 16);
            n3 = at<int32_t>(p5 + 8);
            if (at<int32_t>(p5 + 4) >= n3)
                n4 = at<int32_t>(p5 + 8);
            else
            {
                at<int32_t>(p5 + 4) = n3;
                p5 = at<int32_t>(fr + 16);
                n4 = at<int32_t>(p5 + 8);
            }
            n5 = n4 + at<int32_t>(p5) - 1;
            if (n5 < at<int32_t>(p5 + 4))
                at<int32_t>(p5 + 4) = n5;
            p6 = at<int32_t>(fr + 16);
            if (n1 != 0)
            {
                at<int32_t>(p6 + 8) = at<int32_t>(p6 + 8) - n1;
                p7 = at<int32_t>(fr + 16);
                if (at<int32_t>(p7 + 8) >= 0)
                    n6 = p2->i32_0010;
                else
                {
                    at<int32_t>(p7 + 8) = 0;
                    p7 = at<int32_t>(fr + 16);
                    n6 = p2->i32_0010;
                }
                n7 = n6 - at<int32_t>(p7);
                if (n7 < at<int32_t>(p7 + 8))
                    at<int32_t>(p7 + 8) = n7;
            }
        }
        if ((g::i32_0118d680 & 8) == 0)
        {
            n8 = g::i32_0118d690;
            x1 = fin(at<float>(fr + 4));
            if ((n8 & 0x1000u) == 0)
            {
                p8 = at<int32_t>(fr + 16);
                if ((n8 & 0x4000u) == 0)
                    goto L_114bcfc;
                x2 = fin(at<float>(fr + 4));
                if (!(x2 < (float)((at<int32_t>(p8) << 4) - 16)))
                {
                    n9 = at<int32_t>(p8 + 4);
                    at<int32_t>(p8 + 4) = n9 + 1;
                    if (n9 + 1 < p2->i32_0010)
                        p9 = at<int32_t>(fr + 16);
                    else
                    {
                        at<int32_t>(at<int32_t>(fr + 16) + 4) = 0;
                        p9 = at<int32_t>(fr + 16);
                    }
                    if (!(at<int32_t>(p9 + 4) < at<int32_t>(p9 + 8)))
                        n10 = p9;
                    else
                    {
                        n11 = at<int32_t>(p9 + 8);
                        for (;;)
                        {
                            at<int32_t>(p9 + 8) = n11 - 1;
                            p10 = at<int32_t>(fr + 16);
                            if (!(at<int32_t>(p10 + 4) < at<int32_t>(p10 + 8)))
                            {
                                n10 = p10;
                                break;
                            }
                            n11 = at<int32_t>(p10 + 8);
                            p9 = p10;
                        }
                    }
                    p11 = n10;
                    while (at<int32_t>(p11 + 8) + at<int32_t>(p11) - 1 < at<int32_t>(p11 + 4))
                    {
                        n12 = at<int32_t>(p11 + 8);
                        at<int32_t>(p11 + 8) = n12 + 1;
                        p11 = at<int32_t>(fr + 16);
                    }
                    p12 = at<int32_t>(fr + 16);
                    goto L_114be28;
                }
                x3 = x2 + 16.0f;
                p13 = at<int32_t>(fr + 20);
            }
            else
            {
                if (16.0f >= x1)
                {
                    p14 = at<int32_t>(fr + 16);
                    n13 = at<int32_t>(p14 + 4);
                    at<int32_t>(p14 + 4) = n13 - 1;
                    if (n13 - 1 < 0)
                        at<int32_t>(at<int32_t>(fr + 16) + 4) = p2->i32_0010 - 1;
                    p15 = at<int32_t>(fr + 16);
                    if (!(at<int32_t>(p15 + 4) < at<int32_t>(p15 + 8)))
                        n14 = p15;
                    else
                    {
                        n15 = at<int32_t>(p15 + 8);
                        for (;;)
                        {
                            at<int32_t>(p15 + 8) = n15 - 1;
                            p16 = at<int32_t>(fr + 16);
                            if (!(at<int32_t>(p16 + 4) < at<int32_t>(p16 + 8)))
                            {
                                n14 = p16;
                                break;
                            }
                            n15 = at<int32_t>(p16 + 8);
                            p15 = p16;
                        }
                    }
                    p17 = n14;
                    while (at<int32_t>(p17 + 8) + at<int32_t>(p17) - 1 < at<int32_t>(p17 + 4))
                    {
                        n16 = at<int32_t>(p17 + 8);
                        at<int32_t>(p17 + 8) = n16 + 1;
                        p17 = at<int32_t>(fr + 16);
                    }
                    p12 = at<int32_t>(fr + 16);
                    goto L_114be28;
                }
                x3 = x1 - 16.0f;
                p13 = at<int32_t>(fr + 20);
            }
            at<float>(fr + 4) = x3;
            windowSetCursorPosOnWindow(at<int32_t>(p13 + 148), fr, fr, xd);
            p18 = at<int32_t>(fr + 16);
            goto L_114bfd4;
        }
L_114bcfc:;
        n17 = g::i32_0118d690;
        if ((n17 & 0x8000u) != 0)
            p19 = at<int32_t>(fr + 16);
        else
        {
            if ((at<int32_t>(g::a_0118d680) & 8) == 0 || (n17 & 0x1000u) == 0)
            {
                n18 = g::i32_0118d690;
                if ((n18 & 0x2000u) != 0)
                    p20 = at<int32_t>(fr + 16);
                else
                {
                    if ((g::i32_0118d680 & 8) == 0 || (n18 & 0x4000u) == 0)
                        goto L_114bfd0;
                    p20 = at<int32_t>(fr + 16);
                }
                n19 = at<int32_t>(p20 + 4);
                if (n19 != p2->i32_0010 - 1)
                {
                    n20 = at<int32_t>(p20);
                    at<int32_t>(p20 + 4) = n19 + n20;
                    p21 = at<int32_t>(fr + 16);
                    at<int32_t>(p21 + 8) = at<int32_t>(p21 + 8) + at<int32_t>(p21);
                    p22 = at<int32_t>(fr + 16);
                    n21 = p2->i32_0010;
                    if (at<int32_t>(p22 + 4) < n21)
                        n22 = at<int32_t>(p22);
                    else
                    {
                        at<int32_t>(p22 + 4) = n21 - 1;
                        p22 = at<int32_t>(fr + 16);
                        n21 = p2->i32_0010;
                        n22 = at<int32_t>(p22);
                    }
                    n23 = n21 - n22;
                    if (at<int32_t>(p22 + 8) < n23)
                    {
                        n24 = at<int32_t>(p22 + 8);
                        goto L_114bf18;
                    }
                    at<int32_t>(p22 + 8) = n23;
                }
                else
                {
                    at<int32_t>(p20 + 4) = 0;
                    at<int32_t>(at<int32_t>(fr + 16) + 8) = 0;
                }
                p22 = at<int32_t>(fr + 16);
                n24 = at<int32_t>(p22 + 8);
L_114bf18:;
                if (at<int32_t>(p22 + 4) >= n24)
                    p23 = at<int32_t>(fr + 16);
                else
                {
                    p24 = at<int32_t>(fr + 16);
                    n25 = at<int32_t>(p24 + 8);
                    for (;;)
                    {
                        at<int32_t>(p24 + 8) = n25 - 1;
                        p23 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p23 + 4) < at<int32_t>(p23 + 8)))
                            break;
                        n25 = at<int32_t>(p23 + 8);
                        p24 = p23;
                    }
                }
                while (at<int32_t>(p23 + 8) + at<int32_t>(p23) - 1 < at<int32_t>(p23 + 4))
                {
                    n26 = at<int32_t>(p23 + 8);
                    at<int32_t>(p23 + 8) = n26 + 1;
                    p23 = at<int32_t>(fr + 16);
                }
                p25 = at<int32_t>(fr + 16);
                p26 = at<int32_t>(fr + 20);
                at<float>(fr + 4) = (float)((at<int32_t>(p25 + 4) - at<int32_t>(p25 + 8) << 4) + 8);
                windowSetCursorPosOnWindow(at<int32_t>(p26 + 148), fr, fr, xd);
L_114bfd0:;
                p18 = at<int32_t>(fr + 16);
                goto L_114bfd4;
            }
            p19 = at<int32_t>(fr + 16);
        }
        n27 = at<int32_t>(p19 + 4);
        if (n27 != 0)
        {
            n28 = at<int32_t>(p19);
            at<int32_t>(p19 + 4) = n27 - n28;
            p27 = at<int32_t>(fr + 16);
            at<int32_t>(p27 + 8) = at<int32_t>(p27 + 8) - at<int32_t>(p27);
            p28 = at<int32_t>(fr + 16);
            if (at<int32_t>(p28 + 4) >= 0)
                n29 = at<int32_t>(p28 + 8);
            else
            {
                at<int32_t>(p28 + 4) = 0;
                p28 = at<int32_t>(fr + 16);
                n29 = at<int32_t>(p28 + 8);
            }
            if (n29 >= 0)
            {
                n30 = at<int32_t>(p28 + 8);
                goto L_114bda4;
            }
            at<int32_t>(p28 + 8) = 0;
        }
        else
        {
            at<int32_t>(p19 + 4) = p2->i32_0010 - 1;
            p29 = at<int32_t>(fr + 16);
            at<int32_t>(p29 + 8) = p2->i32_0010 - at<int32_t>(p29);
        }
        p28 = at<int32_t>(fr + 16);
        n30 = at<int32_t>(p28 + 8);
L_114bda4:;
        if (at<int32_t>(p28 + 4) >= n30)
            p30 = at<int32_t>(fr + 16);
        else
        {
            p31 = at<int32_t>(fr + 16);
            n31 = at<int32_t>(p31 + 8);
            for (;;)
            {
                at<int32_t>(p31 + 8) = n31 - 1;
                p30 = at<int32_t>(fr + 16);
                if (!(at<int32_t>(p30 + 4) < at<int32_t>(p30 + 8)))
                    break;
                n31 = at<int32_t>(p30 + 8);
                p31 = p30;
            }
        }
        while (at<int32_t>(p30 + 8) + at<int32_t>(p30) - 1 < at<int32_t>(p30 + 4))
        {
            n32 = at<int32_t>(p30 + 8);
            at<int32_t>(p30 + 8) = n32 + 1;
            p30 = at<int32_t>(fr + 16);
        }
        p12 = at<int32_t>(fr + 16);
L_114be28:;
        p32 = at<int32_t>(fr + 20);
        at<float>(fr + 4) = (float)((at<int32_t>(p12 + 4) - at<int32_t>(p12 + 8) << 4) + 8);
        windowSetCursorPosOnWindow(at<int32_t>(p32 + 148), fr, fr, xd);
        p18 = at<int32_t>(fr + 16);
L_114bfd4:;
        n33 = 0 - at<int32_t>(p18 + 8) << 4;
        at<float>(at<int32_t>(fr + 20) + 412) = (float)n33;
        return sx64(n33);
    }
    at<uint64_t>(p3 + 440) = w1 & 0xfffffffffffffdffull;
    p33 = at<int32_t>(fr + 20);
    at<float>(fr) = fin(at<float>(p33 + 408)) + fin(at<float>(p33 + 432)) * 0.5f;
    at<float>(fr + 4) = fin(at<float>(p33 + 412)) + (float)(p2->i32_0028 << 4);
    n34 = windowSetCursorPosOnWindow(at<int32_t>(p33 + 148), fr, fr, xd);
    return sx64(n34);
}

// manager_sub_0114C008 (0x114c008)
uint64_t manager_sub_0114C008(gptr<S5880> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    gptr<S9837> p2{};
    gptr<S5891> p3{};
    int32_t n1{}, n3{}, n4{}, n9{}, n10{}, n11{}, n12{}, n6{}, n7{}, n5{}, n8{}, n13{}, n14{};
    uint32_t p4{}, n2{}, p5{}, p6{}, p7{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x9{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    p2 = p1->p_0000;
    p3 = p1->p_00bc;
    at<int32_t>(fr) = p2;
    n1 = p3->i32_0018;
    p4 = p2->i32_03e0;
    if (n1 != 0)
        slot::dyn(n1, p2, p1, p3, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114c044u);
    n2 = p1->i32_00b4;
    if ((n2 & 1) == 0)
        w1 = p1->u64_0050;
    else
    {
        if (at<int32_t>(p4 + 44) != 0)
        {
            at<int32_t>(p4 + 40) = p3->i32_0004;
            tick(8);
            windowCursorBlink((uint32_t)p1 + 64, (uint32_t)p1 + 96, xd);
            w2 = p1->u64_0098;
            n3 = p1->i32_00a8;
            p1->u64_0070 = p1->u64_0090;
            p1->u64_0078 = w2;
            p1->i32_00a0 = n3;
            n2 = p1->i32_00b4;
            goto L_114c0b8;
        }
        w1 = p1->u64_0050;
    }
    w3 = p1->u64_0058;
    w4 = p1->u64_0080;
    w5 = p1->u64_0088;
    n4 = p1->i32_00a4;
    p1->u64_0040 = w1;
    p1->u64_0048 = w3;
    p1->u64_0070 = w4;
    p1->u64_0078 = w5;
    p1->i32_00a0 = n4;
L_114c0b8:;
    if ((n2 & 0x20020u) == 0)
    {
        n9 = n2 & 0x40040u;
        if (n9 == 0)
            return sx64(n9);
        tick(8);
        n10 = windowCloseRequest(at<int32_t>(fr));
        return sx64(n10);
    }
    n11 = p3->i32_001c;
    n12 = at<int32_t>(fr);
    if (n11 != 0)
        slot::dyn(n11, n12, p1, p3, n2, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114c0e4u);
    p5 = at<int32_t>(fr);
    if (p3->i32_0020 == 0)
    {
        n13 = p3->i32_0024;
        if (n13 != 0 || p4 == 0)
            return sx64(n13);
        p6 = at<int32_t>(p4);
        for (;;)
        {
            tick(32);
            tick(8);
            n14 = windowCloseRequest(at<int32_t>(p6 + 4));
            p4 = at<int32_t>(p4 + 28);
            if (p4 == 0)
                break;
            p6 = at<int32_t>(p4);
        }
        return sx64(n14);
    }
    tick(8);
    windowGetCursorPosOnWindow(at<int32_t>(p5 + 148), fr + 32);
    x9 = at<float>(fr + 36);
    p7 = at<int32_t>(fr);
    at<float>(fr + 32) = fin(at<float>(fr + 32)) + 56.0f;
    at<float>(fr + 36) = fin(x9) + 32.0f;
    tick(8);
    windowSetCursorPosOnWindow(at<int32_t>(p7 + 148), fr + 32, fr, xd);
    tick(8);
    w6 = createMenu(p3->i32_0020, p4, fr);
    return w6;
}

// createMenu (0x114c1b8)
uint64_t createMenu(gptr<S5881> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 432;
    at<int32_t>(fr + 336) = n1;
    const int32_t n2 = p1->i32_0020;
    uint64_t w1{};
    if (n2 != 0)
        w1 = sx64(n2);
    else
    {
        const int32_t n3 = p1->i32_0010;
        if (n3 == 0)
            return sx64(n2);
        int32_t n4{}, n5{};
        if (n3 <= 0)
        {
            n4 = 0;
            n5 = 0;
        }
        else
        {
            uint32_t n6 = 0;
            uint32_t n7 = p1->i32_000c;
            int32_t n8 = n3;
            n4 = 0;
            n5 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const int32_t n9 = lib::strlen(at<int32_t>(n6 + n7 + 40));
                n7 = p1->i32_000c;
                n4 = n4 < n9 ? n9 : n4;
                n5 = at<int32_t>(n6 + n7 + 64) != 0 ? 1 : n5;
                if (n8 - 1 == 0)
                    break;
                n6 += 72;
                n8 -= 1;
            }
        }
        uint32_t nd{};
        float xd{};
        const int32_t n10 = slot::getDrawScreenWidth(xd, nd, 0x114c25cu);
        const int32_t n11 = slot::getDrawScreenHeight(xd, nd, 0x114c264u);
        tick(8);
        windowGetCursorPos(fr);
        const int32_t n12 = (n4 + n5) * 7;
        const int32_t n13 = n10 - 48 >> 1;
        float x1 = at<float>(fr);
        const int32_t n14 = n3 << 4;
        const float x2 = (float)(n13 - n12 - 24);
        const int32_t n15 = n11 - 48 >> 1;
        at<float>(fr + 8) = (float)n12;
        at<float>(fr + 12) = (float)n14;
        if (x2 < fin(x1))
        {
            at<float>(fr) = x2;
            x1 = x2;
        }
        const float x3 = (float)(24 - n13);
        if (fin(x1) < x3)
            at<float>(fr) = x3;
        float x4 = at<float>(fr + 4);
        const float x5 = (float)(n15 - n14 - 24);
        if (x5 < fin(x4))
        {
            at<float>(fr + 4) = x5;
            x4 = x5;
        }
        const float x6 = (float)(24 - n15);
        if (fin(x4) < x6)
            at<float>(fr + 4) = x6;
        const float x7 = (float)(n10 - 48);
        if (x7 < fin(at<float>(fr + 8)))
            at<float>(fr + 8) = x7;
        const float x8 = (float)(n11 - 48);
        if (x8 < fin(at<float>(fr + 12)))
            at<float>(fr + 12) = x8;
        const int32_t n16 = p1->i32_0008;
        const float x9 = at<float>(fr);
        const float x10 = at<float>(fr + 4);
        at<int32_t>(fr + 128) = p1->i32_0004;
        at<int32_t>(fr + 132) = n16;
        const float x11 = at<float>(fr + 12);
        const int32_t n17 = p1->i32_0010;
        const float x12 = at<float>(fr + 8);
        at<int32_t>(fr + 212) = 12;
        at<float>(fr + 144) = x12;
        at<float>(fr + 136) = fin(x9) + (float)n13;
        at<float>(fr + 140) = fin(x10) + (float)n15;
        at<float>(fr + 148) = x11;
        at<int32_t>(fr + 168) = 192;
        at<int32_t>(fr + 208) = 1;
        at<int32_t>(fr + 216) = n17;
        at<int32_t>(fr + 224) = g::a_0114f530;
        at<int32_t>(fr + 160) = 192;
        at<int32_t>(fr + 164) = 192;
        at<int32_t>(fr + 176) = 0;
        at<int32_t>(fr + 180) = 0;
        at<int32_t>(fr + 184) = 0;
        at<int32_t>(fr + 188) = 0;
        at<int32_t>(fr + 192) = 0;
        at<int32_t>(fr + 196) = 0;
        at<int32_t>(fr + 200) = 1;
        at<int32_t>(fr + 204) = 1;
        at<int32_t>(fr + 220) = p1;
        at<int32_t>(fr + 228) = g::a_0114b968;
        at<int32_t>(fr + 232) = g::a_0114f588;
        at<int32_t>(fr + 236) = g::a_0114f6f8;
        at<int32_t>(fr + 172) = 128;
        uint32_t p2 = fr + 128;
        uint32_t p3 = fr + 16;
        for (;;)
        {
            tick(32);
            const uint64_t w2 = at<uint64_t>(p2 + 8);
            const uint64_t w3 = at<uint64_t>(p2 + 16);
            const uint64_t w4 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w2;
            at<uint64_t>(p3 + 16) = w3;
            at<uint64_t>(p3 + 24) = w4;
            if (p2 + 32 == fr + 224)
                break;
            p2 += 32;
            p3 += 32;
        }
        const uint64_t w5 = at<uint64_t>(p2 + 40);
        at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
        at<uint64_t>(p3 + 40) = w5;
        const uint32_t p4 = at<int32_t>(fr + 336);
        const int32_t n18 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4));
        tick(8);
        const int32_t n19 = windowCreate(fr + 16, n18, 1, fr, xd);
        int32_t n20 = p1->i32_0010;
        p1->p_0000 = n19;
        if (n20 > 0)
        {
            uint32_t n21 = 0;
            int32_t n22 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t p5 = p1->i32_000c + n21;
                if (at<int32_t>(p5 + 36) == -1)
                    at<int32_t>(p5 + 36) = n22;
                if (at<int32_t>(p5 + 32) == -1)
                    at<int32_t>(p5 + 32) = n22;
                at<int32_t>(fr + 240) = p5;
                at<int32_t>(fr + 244) = at<int32_t>(p5 + 32);
                at<int32_t>(fr + 248) = 0;
                at<float>(fr + 256) = (float)(n22 << 4);
                at<float>(fr + 264) = 16.0f;
                at<int32_t>(fr + 252) = 0;
                at<int32_t>(fr + 260) = 0;
                tick(8);
                lib::memset(fr + 272, 0, 16);
                at<int32_t>(fr + 288) = 128;
                at<int32_t>(fr + 304) = 1;
                at<int32_t>(fr + 292) = 128;
                at<int32_t>(fr + 296) = 128;
                at<int32_t>(fr + 300) = 128;
                const int32_t n23 = at<int32_t>(p5 + 40);
                at<int32_t>(fr + 312) = p5 + 32;
                at<int32_t>(fr + 308) = n23;
                at<int32_t>(fr + 320) = g::a_0114f738;
                at<int32_t>(fr + 324) = g::a_0114c008;
                at<int32_t>(fr + 316) = 0;
                uint32_t p6 = fr + 240;
                uint32_t p7 = fr + 128;
                for (;;)
                {
                    tick(32);
                    const uint64_t w6 = at<uint64_t>(p6 + 8);
                    const uint64_t w7 = at<uint64_t>(p6 + 16);
                    const uint64_t w8 = at<uint64_t>(p6 + 24);
                    at<uint64_t>(p7) = at<uint64_t>(p6);
                    at<uint64_t>(p7 + 8) = w6;
                    at<uint64_t>(p7 + 16) = w7;
                    at<uint64_t>(p7 + 24) = w8;
                    if (p6 + 32 == fr + 336)
                        break;
                    p6 += 32;
                    p7 += 32;
                }
                tick(8);
                const uint32_t p8 = windowAddControl(p1->p_0000, fr + 128, p7 + 32, 0, 0, 0, 0, fr, xd);
                at<uint64_t>(p8 + 80) = at<uint64_t>(g::a_0118f5c0);
                at<uint64_t>(p8 + 88) = g::u64_0118f5c8;
                at<uint64_t>(p8 + 96) = at<uint64_t>(g::a_0118f600);
                at<uint64_t>(p8 + 104) = g::u64_0118f608;
                at<uint64_t>(p8 + 128) = at<uint64_t>(g::a_0118f5e0);
                at<uint64_t>(p8 + 136) = g::u64_0118f5e8;
                at<uint64_t>(p8 + 144) = at<uint64_t>(g::a_0118f5f0);
                at<uint64_t>(p8 + 152) = g::u64_0118f5f8;
                n20 = p1->i32_0010;
                if (n22 + 1 >= n20)
                    break;
                n21 += 72;
                n22 += 1;
            }
        }
        const float x13 = at<float>(fr + 12);
        const gptr<S5873> p9 = p1->p_0000;
        p1->i32_001c = at<int32_t>(fr + 336);
        p1->i32_0020 = 1;
        const int32_t n24 = toint(x13) >> 4;
        const uint32_t p10 = p9->p_0004->i32_03e8;
        const int32_t n25 = n24 >= n20 ? n20 : n24;
        at<int32_t>(p10) = n25;
        at<int32_t>(p10 + 4) = p1->i32_0028;
        int32_t n26 = p1->i32_0028;
        for (;;)
        {
            tick(32);
            at<int32_t>(p10 + 8) = n26;
            if (p1->i32_0010 - n25 >= n26)
                break;
            const int32_t n27 = at<int32_t>(p10 + 8);
            n26 = n27 - 1;
        }
        const int32_t n28 = p1->i32_0028;
        if (n28 == 0)
            w1 = sx64(n28);
        else
        {
            const gptr<S5873> p11 = p1->p_0000;
            at<float>(fr) = 2e+01f;
            at<float>(fr + 4) = (float)((at<int32_t>(p10 + 4) - at<int32_t>(p10 + 8) << 4) + 8);
            tick(8);
            windowSetCursorPosOnWindow(p11, fr, fr, xd);
            const gptr<S9855> p12 = p1->p_0000->p_0004;
            w1 = p12->u64_01b8 & 0xfffffffffffffffdull;
            p12->u64_01b8 = w1;
        }
    }
    return w1;
}

// manager_sub_0114C708 (0x114c708)
uint64_t manager_sub_0114C708(gptr<S4688> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    gptr<S5890> p2{};
    uint32_t p3{}, p4{}, p5{}, n1{}, p70{}, p71{}, p6{}, p7{}, nd{}, p8{}, p18{}, p19{}, p20{}, p21{}, n34{}, p34{}, p35{}, p36{}, p37{}, p27{}, p38{}, p39{}, p40{}, p41{}, p42{}, p16{}, p22{}, p23{}, p24{}, p25{}, p26{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p43{}, p13{}, p14{}, p15{}, p17{}, p9{}, p10{}, p11{}, p12{}, p44{}, p45{}, p46{}, n69{}, n71{}, p47{}, p48{}, p49{}, p50{}, p51{}, p52{}, p53{}, p54{}, p55{}, p56{}, p57{}, p58{}, n87{}, n88{}, p59{}, p60{}, p61{}, p62{}, p63{}, p64{}, p65{}, p66{}, p67{}, p68{}, p69{};
    uint64_t w1{}, w2{}, w3{};
    int32_t n2{}, n3{}, n105{}, n4{}, n5{}, n6{}, n7{}, n8{}, n14{}, n10{}, n11{}, n12{}, n13{}, n9{}, n15{}, n16{}, n17{}, n18{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n23{}, n24{}, n25{}, n19{}, n20{}, n21{}, n22{}, n62{}, n63{}, n64{}, n57{}, n58{}, n61{}, n60{}, n59{}, n65{}, n66{}, n67{}, n68{}, n70{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n89{}, n90{}, n91{}, n92{}, n93{}, n94{}, n95{}, n96{}, n97{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x9{}, x10{}, x11{}, x12{}, x19{}, x15{}, x18{}, x13{}, x16{}, x14{}, x17{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    bool b1{};
    at<int32_t>(fr + 20) = p1;
    at<int32_t>(fr + 16) = p1->i32_03e8;
    p2 = p1->p_03e0;
    p3 = p2->i32_0024;
    tick(8);
    p4 = windowGetMouseStatus();
    p5 = at<int32_t>(fr + 20);
    w1 = at<uint64_t>(p5 + 440);
    n1 = at<int32_t>(p5 + 452);
    w2 = (uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull;
    n2 = n1 & 0x20000u;
    n3 = n1 & 0x20u;
    if (w2 != 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) != 0ull)
        {
            at<uint64_t>(p5 + 440) = w1 & 0xfffffffffffffdffull;
            p70 = at<int32_t>(fr + 20);
            p71 = at<int32_t>(fr + 16);
            at<float>(fr) = fin(at<float>(p70 + 408)) + fin(at<float>(p70 + 432)) * 0.5f;
            at<float>(fr + 4) = fin(at<float>(p70 + 412)) + (float)(at<int32_t>(p71 + 4) - at<int32_t>(p71 + 8) << 4);
            tick(8);
            n105 = windowSetCursorPosOnWindow(at<int32_t>(p70 + 148), fr, fr, xd);
            return sx64(n105);
        }
        n4 = p2->i32_0028;
        if (n4 <= 0)
            n5 = p5;
        else
        {
            p6 = p3;
            n6 = 0;
            n7 = p5;
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(p6 + 4);
                if (n8 != 0)
                {
                    n14 = at<int32_t>(p6 + 20);
                    b1 = n14 < 3;
                    if (n14 != 2)
                    {
                        if (!b1)
                        {
                            if (n14 != 3)
                                goto L_114c858;
                        }
                        else if (n14 < 0)
                            goto L_114c858;
                    }
                    n15 = slot::dyn(n8, (int32_t)(b1), n4, n9, n7, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114c850u);
                    at<int32_t>(p6 + 16) = n15;
                    n4 = p2->i32_0028;
                }
L_114c858:;
                if (n6 + 1 >= n4)
                    break;
                p6 += 56;
                n6 += 1;
            }
            n5 = at<int32_t>(fr + 20);
        }
        n16 = p2->i32_0008;
        if (n16 == 0)
            p7 = n5;
        else
        {
            slot::dyn(n16, n5, p2, n9, n5, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114c87cu);
            p7 = at<int32_t>(fr + 20);
        }
        if ((at<int32_t>(p7 + 452) & 0x40040u) != 0)
        {
            tick(8);
            windowCloseRequest(p7);
        }
        n17 = slot::getDrawScreenWidth(xd, nd, 0x114c8a8u);
        p2->f32_0010 = fin(at<float>(at<int32_t>(fr + 20) + 424)) + (float)(n17 >> 1);
        n18 = slot::getDrawScreenHeight(xd, nd, 0x114c8c8u);
        p2->f32_0014 = fin(at<float>(at<int32_t>(fr + 20) + 428)) + (float)(n18 >> 1);
        p8 = at<int32_t>(fr + 20);
        w3 = at<uint64_t>(p8 + 440);
        if (((uint64_t)((int64_t)(w3 << 28) >> 32) & 1ull) != 0ull)
        {
            if (((uint64_t)((int64_t)(w3 << 29) >> 32) & 1ull) == 0ull)
            {
                n26 = at<int32_t>(p8 + 148);
                n27 = 0;
            }
            else
            {
                n26 = at<int32_t>(p8 + 148);
                n27 = toint(at<float>(p8 + 480));
            }
            tick(8);
            windowGetCursorPosOnWindow(n26, fr);
            p18 = at<int32_t>(fr + 16);
            n28 = toint(at<float>(fr + 4));
            at<int32_t>(p18 + 4) = ((n28 < 0 ? n28 + 15 : n28) >> 4) + at<int32_t>(p18 + 8);
            p19 = at<int32_t>(fr + 16);
            n29 = at<int32_t>(p19 + 8);
            if (at<int32_t>(p19 + 4) >= n29)
                n30 = at<int32_t>(p19 + 8);
            else
            {
                at<int32_t>(p19 + 4) = n29;
                p19 = at<int32_t>(fr + 16);
                n30 = at<int32_t>(p19 + 8);
            }
            n31 = n30 + at<int32_t>(p19) - 1;
            if (n31 < at<int32_t>(p19 + 4))
                at<int32_t>(p19 + 4) = n31;
            p20 = at<int32_t>(fr + 16);
            if (n27 != 0)
            {
                at<int32_t>(p20 + 8) = at<int32_t>(p20 + 8) - n27;
                p21 = at<int32_t>(fr + 16);
                if (at<int32_t>(p21 + 8) >= 0)
                    n32 = p2->i32_0028;
                else
                {
                    at<int32_t>(p21 + 8) = 0;
                    p21 = at<int32_t>(fr + 16);
                    n32 = p2->i32_0028;
                }
                n33 = n32 - at<int32_t>(p21);
                if (n33 < at<int32_t>(p21 + 8))
                    at<int32_t>(p21 + 8) = n33;
            }
            n34 = g::i32_0118d690;
            if ((g::i32_0118d680 & 8) == 0)
            {
                x9 = fin(at<float>(fr + 4));
                if ((n34 & 0x1000u) == 0)
                {
                    p34 = at<int32_t>(fr + 16);
                    if ((n34 & 0x4000u) == 0)
                        goto L_114cfcc;
                    x10 = fin(at<float>(fr + 4));
                    if (!(x10 < (float)((at<int32_t>(p34) << 4) - 16)))
                    {
                        n49 = at<int32_t>(p34 + 4);
                        at<int32_t>(p34 + 4) = n49 + 1;
                        if (n49 + 1 < p2->i32_0028)
                            p35 = at<int32_t>(fr + 16);
                        else
                        {
                            at<int32_t>(at<int32_t>(fr + 16) + 4) = 0;
                            p35 = at<int32_t>(fr + 16);
                        }
                        if (!(at<int32_t>(p35 + 4) < at<int32_t>(p35 + 8)))
                            n50 = p35;
                        else
                        {
                            n51 = at<int32_t>(p35 + 8);
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(p35 + 8) = n51 - 1;
                                p36 = at<int32_t>(fr + 16);
                                if (!(at<int32_t>(p36 + 4) < at<int32_t>(p36 + 8)))
                                {
                                    n50 = p36;
                                    break;
                                }
                                n51 = at<int32_t>(p36 + 8);
                                p35 = p36;
                            }
                        }
                        p37 = n50;
                        while (at<int32_t>(p37 + 8) + at<int32_t>(p37) - 1 < at<int32_t>(p37 + 4))
                        {
                            tick(32);
                            n52 = at<int32_t>(p37 + 8);
                            at<int32_t>(p37 + 8) = n52 + 1;
                            p37 = at<int32_t>(fr + 16);
                        }
                        p27 = at<int32_t>(fr + 16);
                        goto L_114ce10;
                    }
                    x11 = x10 + 16.0f;
                    p38 = at<int32_t>(fr + 20);
                }
                else
                {
                    if (16.0f >= x9)
                    {
                        p39 = at<int32_t>(fr + 16);
                        n53 = at<int32_t>(p39 + 4);
                        at<int32_t>(p39 + 4) = n53 - 1;
                        if (n53 - 1 < 0)
                            at<int32_t>(at<int32_t>(fr + 16) + 4) = p2->i32_0028 - 1;
                        p40 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p40 + 4) < at<int32_t>(p40 + 8)))
                            n54 = p40;
                        else
                        {
                            n55 = at<int32_t>(p40 + 8);
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(p40 + 8) = n55 - 1;
                                p41 = at<int32_t>(fr + 16);
                                if (!(at<int32_t>(p41 + 4) < at<int32_t>(p41 + 8)))
                                {
                                    n54 = p41;
                                    break;
                                }
                                n55 = at<int32_t>(p41 + 8);
                                p40 = p41;
                            }
                        }
                        p42 = n54;
                        while (at<int32_t>(p42 + 8) + at<int32_t>(p42) - 1 < at<int32_t>(p42 + 4))
                        {
                            tick(32);
                            n56 = at<int32_t>(p42 + 8);
                            at<int32_t>(p42 + 8) = n56 + 1;
                            p42 = at<int32_t>(fr + 16);
                        }
                        p27 = at<int32_t>(fr + 16);
                        goto L_114ce10;
                    }
                    x11 = x9 - 16.0f;
                    p38 = at<int32_t>(fr + 20);
                }
                at<float>(fr + 4) = x11;
                tick(8);
                windowSetCursorPosOnWindow(at<int32_t>(p38 + 148), fr, fr, xd);
                p16 = at<int32_t>(fr + 16);
                goto L_114cfd0;
            }
            if ((n34 & 0x1000u) == 0)
            {
                p22 = at<int32_t>(fr + 16);
                if ((n34 & 0x4000u) == 0)
                    goto L_114cfcc;
                n35 = at<int32_t>(p22 + 4);
                if (n35 != p2->i32_0028 - 1)
                {
                    n36 = at<int32_t>(p22);
                    at<int32_t>(p22 + 4) = n35 + n36;
                    p23 = at<int32_t>(fr + 16);
                    at<int32_t>(p23 + 8) = at<int32_t>(p23 + 8) + at<int32_t>(p23);
                    p24 = at<int32_t>(fr + 16);
                    n37 = p2->i32_0028;
                    if (at<int32_t>(p24 + 4) < n37)
                        n38 = at<int32_t>(p24);
                    else
                    {
                        at<int32_t>(p24 + 4) = n37 - 1;
                        p24 = at<int32_t>(fr + 16);
                        n37 = p2->i32_0028;
                        n38 = at<int32_t>(p24);
                    }
                    n39 = n37 - n38;
                    if (at<int32_t>(p24 + 8) < n39)
                    {
                        n40 = at<int32_t>(p24 + 8);
                        goto L_114cd88;
                    }
                    at<int32_t>(p24 + 8) = n39;
                }
                else
                {
                    at<int32_t>(p22 + 4) = 0;
                    at<int32_t>(at<int32_t>(fr + 16) + 8) = 0;
                }
                p24 = at<int32_t>(fr + 16);
                n40 = at<int32_t>(p24 + 8);
L_114cd88:;
                if (at<int32_t>(p24 + 4) >= n40)
                    p25 = at<int32_t>(fr + 16);
                else
                {
                    p26 = at<int32_t>(fr + 16);
                    n41 = at<int32_t>(p26 + 8);
                    for (;;)
                    {
                        tick(32);
                        at<int32_t>(p26 + 8) = n41 - 1;
                        p25 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p25 + 4) < at<int32_t>(p25 + 8)))
                            break;
                        n41 = at<int32_t>(p25 + 8);
                        p26 = p25;
                    }
                }
                while (at<int32_t>(p25 + 8) + at<int32_t>(p25) - 1 < at<int32_t>(p25 + 4))
                {
                    tick(32);
                    n42 = at<int32_t>(p25 + 8);
                    at<int32_t>(p25 + 8) = n42 + 1;
                    p25 = at<int32_t>(fr + 16);
                }
                p27 = at<int32_t>(fr + 16);
            }
            else
            {
                p28 = at<int32_t>(fr + 16);
                n43 = at<int32_t>(p28 + 4);
                if (n43 != 0)
                {
                    n44 = at<int32_t>(p28);
                    at<int32_t>(p28 + 4) = n43 - n44;
                    p29 = at<int32_t>(fr + 16);
                    at<int32_t>(p29 + 8) = at<int32_t>(p29 + 8) - at<int32_t>(p29);
                    p30 = at<int32_t>(fr + 16);
                    if (at<int32_t>(p30 + 4) >= 0)
                        n45 = at<int32_t>(p30 + 8);
                    else
                    {
                        at<int32_t>(p30 + 4) = 0;
                        p30 = at<int32_t>(fr + 16);
                        n45 = at<int32_t>(p30 + 8);
                    }
                    if (n45 >= 0)
                    {
                        n46 = at<int32_t>(p30 + 8);
                        goto L_114cc64;
                    }
                    at<int32_t>(p30 + 8) = 0;
                }
                else
                {
                    at<int32_t>(p28 + 4) = p2->i32_0028 - 1;
                    p31 = at<int32_t>(fr + 16);
                    at<int32_t>(p31 + 8) = p2->i32_0028 - at<int32_t>(p31);
                }
                p30 = at<int32_t>(fr + 16);
                n46 = at<int32_t>(p30 + 8);
L_114cc64:;
                if (at<int32_t>(p30 + 4) >= n46)
                    p32 = at<int32_t>(fr + 16);
                else
                {
                    p33 = at<int32_t>(fr + 16);
                    n47 = at<int32_t>(p33 + 8);
                    for (;;)
                    {
                        tick(32);
                        at<int32_t>(p33 + 8) = n47 - 1;
                        p32 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p32 + 4) < at<int32_t>(p32 + 8)))
                            break;
                        n47 = at<int32_t>(p32 + 8);
                        p33 = p32;
                    }
                }
                while (at<int32_t>(p32 + 8) + at<int32_t>(p32) - 1 < at<int32_t>(p32 + 4))
                {
                    tick(32);
                    n48 = at<int32_t>(p32 + 8);
                    at<int32_t>(p32 + 8) = n48 + 1;
                    p32 = at<int32_t>(fr + 16);
                }
                p27 = at<int32_t>(fr + 16);
            }
L_114ce10:;
            p43 = at<int32_t>(fr + 20);
            at<float>(fr + 4) = (float)((at<int32_t>(p27 + 4) - at<int32_t>(p27 + 8) << 4) + 8);
            tick(8);
            windowSetCursorPosOnWindow(at<int32_t>(p43 + 148), fr, fr, xd);
            p16 = at<int32_t>(fr + 16);
            goto L_114cfd0;
        }
        if ((g::i32_0118d690 & 0x1000u) != 0)
        {
            p13 = at<int32_t>(fr + 16);
            n23 = at<int32_t>(p13 + 4);
            at<int32_t>(p13 + 4) = n23 - 1;
            if (n23 - 1 < 0)
                at<int32_t>(at<int32_t>(fr + 16) + 4) = p2->i32_0028 - 1;
            p14 = at<int32_t>(fr + 16);
            if (at<int32_t>(p14 + 4) < at<int32_t>(p14 + 8))
            {
                n24 = at<int32_t>(p14 + 8);
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p14 + 8) = n24 - 1;
                    p15 = at<int32_t>(fr + 16);
                    if (!(at<int32_t>(p15 + 4) < at<int32_t>(p15 + 8)))
                    {
                        p14 = p15;
                        break;
                    }
                    n24 = at<int32_t>(p15 + 8);
                    p14 = p15;
                }
            }
            if (!(at<int32_t>(p14 + 8) + at<int32_t>(p14) - 1 < at<int32_t>(p14 + 4)))
            {
                p16 = at<int32_t>(fr + 16);
                goto L_114cfd0;
            }
            n25 = at<int32_t>(p14 + 8);
            for (;;)
            {
                tick(32);
                at<int32_t>(p14 + 8) = n25 + 1;
                p17 = at<int32_t>(fr + 16);
                if (!(at<int32_t>(p17 + 8) + at<int32_t>(p17) - 1 < at<int32_t>(p17 + 4)))
                    break;
                n25 = at<int32_t>(p17 + 8);
                p14 = p17;
            }
            p16 = at<int32_t>(fr + 16);
            goto L_114cfd0;
        }
        p9 = at<int32_t>(fr + 16);
        if ((g::i32_0118d690 & 0x4000u) != 0)
        {
            n19 = at<int32_t>(p9 + 4);
            at<int32_t>(p9 + 4) = n19 + 1;
            if (n19 + 1 < p2->i32_0028)
                p10 = at<int32_t>(fr + 16);
            else
            {
                at<int32_t>(at<int32_t>(fr + 16) + 4) = 0;
                p10 = at<int32_t>(fr + 16);
            }
            if (!(at<int32_t>(p10 + 4) < at<int32_t>(p10 + 8)))
                n20 = p10;
            else
            {
                n21 = at<int32_t>(p10 + 8);
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p10 + 8) = n21 - 1;
                    p11 = at<int32_t>(fr + 16);
                    if (!(at<int32_t>(p11 + 4) < at<int32_t>(p11 + 8)))
                    {
                        n20 = p11;
                        break;
                    }
                    n21 = at<int32_t>(p11 + 8);
                    p10 = p11;
                }
            }
            p12 = n20;
            while (at<int32_t>(p12 + 8) + at<int32_t>(p12) - 1 < at<int32_t>(p12 + 4))
            {
                tick(32);
                n22 = at<int32_t>(p12 + 8);
                at<int32_t>(p12 + 8) = n22 + 1;
                p12 = at<int32_t>(fr + 16);
            }
        }
L_114cfcc:;
        p16 = at<int32_t>(fr + 16);
L_114cfd0:;
        p44 = at<int32_t>(p16 + 4) * 56 + p3;
        n62 = at<int32_t>(p44 + 16);
        if (n62 == 0)
            return sx64(n62);
        n63 = at<int32_t>(p44 + 12);
        if (n63 == 0)
            n64 = at<int32_t>(p16 + 4);
        else
        {
            slot::dyn(n63, at<int32_t>(fr + 20), p44, p16, n57, n58, n59, n60, n61, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d004u);
            p16 = at<int32_t>(fr + 16);
            n64 = at<int32_t>(p16 + 4);
        }
        p45 = n64 * 56 + p3;
        n65 = at<int32_t>(p45 + 36);
        if (n65 != 0)
            return sx64(n65);
        if ((uint32_t)at<int32_t>(p45 + 20) >= 2u)
        {
            n66 = at<int32_t>(p16 + 4);
            n67 = p16;
        }
        else
        {
            p46 = at<int32_t>(p45 + 16);
            x20 = at<float>(p45 + 24);
            n68 = at<int32_t>(p46);
            if ((float)n68 < fin(x20))
            {
                n68 = toint(x20);
                at<int32_t>(p46) = n68;
                p16 = at<int32_t>(fr + 16);
            }
            x21 = at<float>(at<int32_t>(p16 + 4) * 56 + p3 + 28);
            if (fin(x21) < (float)n68)
                at<float>(p46) = asfloat((uint32_t)toint(x21));
            n69 = at<int32_t>(g::a_0118d680);
            n70 = (n69 & 8) != 0 ? 10 : 1;
            if ((n69 & 2) != 0)
                n70 *= 100;
            n71 = g::i32_0118d690;
            if ((n71 & 0x8000u) == 0)
            {
                if ((n71 & 0x2000u) != 0)
                    n72 = at<int32_t>(p46);
                else
                {
                    p47 = at<int32_t>(fr + 16);
                    if (n3 == 0 || at<int32_t>(at<int32_t>(p47 + 4) * 56 + p3 + 44) == 0)
                    {
                        p48 = at<int32_t>(fr + 16);
                        if (n2 == 0)
                        {
                            if (n3 == 0)
                                goto L_114d304;
                        }
                        else
                        {
                            p49 = at<int32_t>(p48 + 4) * 56 + p3;
                            if (at<int32_t>(p49 + 44) != 0)
                            {
                                n73 = at<int32_t>(p49 + 8);
                                n74 = at<int32_t>(fr + 20);
                                if (n73 == 0)
                                    goto L_114d308;
                                slot::dyn(n73, n74, p3, p48, n57, n58, n59, n60, n61, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d20cu);
                                p48 = at<int32_t>(fr + 16);
                                goto L_114d308;
                            }
                        }
                        p50 = slot::iosMallocAlign(g::a_001e0c88, 48, 16, n57, n58, n59, n60, n61, fr, xd, nd, 0x114d230u);
                        n75 = at<int32_t>(at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + p3);
                        at<int32_t>(p50 + 12) = p46;
                        at<int32_t>(p50) = n75;
                        at<int32_t>(p50 + 16) = p3 + at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + 24;
                        at<int32_t>(p50 + 20) = p3 + at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + 28;
                        n76 = slot::getDrawScreenWidth(xd, nd, 0x114d29cu);
                        at<float>(p50 + 4) = fin(at<float>(p4)) + (float)(n76 >> 1);
                        n77 = slot::getDrawScreenHeight(xd, nd, 0x114d2b8u);
                        x22 = at<float>(p4 + 4);
                        at<int32_t>(p50 + 24) = 0;
                        at<float>(p50 + 8) = fin(x22) + (float)(n77 >> 1);
                        n78 = at<int32_t>(fr + 20);
                        at<int32_t>(p50 + 32) = p3;
                        at<int32_t>(p50 + 28) = n78;
                        n79 = at<int32_t>(at<int32_t>(fr + 16) + 4);
                        at<int32_t>(p50 + 40) = 0;
                        at<int32_t>(p50 + 36) = n79;
                        at<int32_t>(p50 + 44) = 0;
                        tick(8);
                        createNumDialog(p50, at<int32_t>(at<int32_t>(fr + 20) + 148), fr, xd);
L_114d304:;
                        p48 = at<int32_t>(fr + 16);
                        goto L_114d308;
                    }
                    n72 = at<int32_t>(p46);
                }
                n80 = n72 + n70;
                at<int32_t>(p46) = n80;
                p51 = at<int32_t>(fr + 16);
                n81 = at<int32_t>(p51 + 4);
                p52 = n81 * 56 + p3;
                if (fin(at<float>(p52 + 28)) >= (float)n80)
                {
                    n82 = n81 << 3;
                    n83 = p51;
                    goto L_114d130;
                }
                x23 = at<float>(p52 + 24);
            }
            else
            {
                n84 = at<int32_t>(p46) - n70;
                at<int32_t>(p46) = n84;
                p53 = at<int32_t>(fr + 16);
                n81 = at<int32_t>(p53 + 4);
                p54 = n81 * 56 + p3;
                if (!((float)n84 < fin(at<float>(p54 + 24))))
                {
                    n82 = n81 << 3;
                    n83 = p53;
                    goto L_114d130;
                }
                x23 = at<float>(p54 + 28);
            }
            at<float>(p46) = asfloat((uint32_t)toint(x23));
            p55 = at<int32_t>(fr + 16);
            n81 = at<int32_t>(p55 + 4);
            n82 = n81 << 3;
            n83 = p55;
L_114d130:;
            n85 = at<int32_t>((n82 - n81 << 3) + p3 + 8);
            n86 = at<int32_t>(fr + 20);
            if (n85 == 0)
                p48 = n83;
            else
            {
                slot::dyn(n85, n86, p3, n83, n57, n58, n59, n60, n61, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d150u);
                p48 = at<int32_t>(fr + 16);
            }
L_114d308:;
            n66 = at<int32_t>(p48 + 4);
            n67 = p48;
        }
        p56 = n66 * 56 + p3;
        if (at<int32_t>(p56 + 20) != 2)
            return sx64(p56);
        p57 = at<int32_t>(p56 + 16);
        x24 = at<float>(p56 + 24);
        x25 = at<float>(p57);
        x26 = at<float>(p56 + 32);
        if (fin(x25) >= fin(x24))
            p58 = n67;
        else
        {
            at<float>(p57) = x24;
            p58 = at<int32_t>(fr + 16);
            x25 = x24;
        }
        x27 = at<float>(at<int32_t>(p58 + 4) * 56 + p3 + 28);
        if (fin(x27) < fin(x25))
            at<float>(p57) = x27;
        n87 = g::i32_0118d680;
        if ((n87 & 8) != 0)
            x26 = fin(x26) * 1e+01f;
        n88 = g::i32_0118d690;
        if ((n87 & 2) != 0)
            x26 = fin(x26) * 1e+02f;
        x28 = fin(x26);
        n89 = n88 & 0x2000u;
        if ((n88 & 0x8000u) == 0)
        {
            if (n89 == 0)
            {
                p59 = at<int32_t>(fr + 16);
                if (n3 != 0)
                {
                    p60 = at<int32_t>(p59 + 4) * 56 + p3;
                    if (at<int32_t>(p60 + 44) != 0)
                    {
                        x29 = at<float>(p57);
                        goto L_114d424;
                    }
                    n89 = p60;
                }
                p61 = at<int32_t>(fr + 16);
                if (n2 == 0)
                {
                    if (n3 == 0)
                    {
                        w2 = sx64(n89);
                        goto L_114d5c8;
                    }
                }
                else
                {
                    p62 = at<int32_t>(p61 + 4) * 56 + p3;
                    if (at<int32_t>(p62 + 44) != 0)
                    {
                        n90 = at<int32_t>(p62 + 8);
                        n91 = at<int32_t>(fr + 20);
                        if (n90 == 0)
                        {
                            w2 = sx64(n90);
                            goto L_114d5c8;
                        }
                        n92 = slot::dyn(n90, n91, p3, p58, n57, n58, n59, n60, n61, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d4ccu);
                        return sx64(n92);
                    }
                }
                p63 = slot::iosMallocAlign(g::a_001e0c88, 48, 16, n57, n58, n59, n60, n61, fr, xd, nd, 0x114d4f0u);
                at<int32_t>(p63) = at<int32_t>(at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + p3);
                n93 = slot::getDrawScreenWidth(xd, nd, 0x114d518u);
                at<float>(p63 + 4) = fin(at<float>(p4)) + (float)(n93 >> 1);
                n94 = slot::getDrawScreenHeight(xd, nd, 0x114d534u);
                x30 = at<float>(p4 + 4);
                at<int32_t>(p63 + 12) = p57;
                at<float>(p63 + 8) = fin(x30) + (float)(n94 >> 1);
                at<int32_t>(p63 + 16) = p3 + at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + 24;
                n95 = at<int32_t>(at<int32_t>(fr + 16) + 4);
                at<int32_t>(p63 + 24) = 2;
                at<int32_t>(p63 + 20) = p3 + n95 * 56 + 28;
                n96 = at<int32_t>(fr + 20);
                at<int32_t>(p63 + 32) = p3;
                at<int32_t>(p63 + 28) = n96;
                n97 = at<int32_t>(at<int32_t>(fr + 16) + 4);
                at<int32_t>(p63 + 40) = 0;
                at<int32_t>(p63 + 36) = n97;
                at<int32_t>(p63 + 44) = 0;
                n98 = at<int32_t>(at<int32_t>(fr + 20) + 148);
                w2 = sx64(createNumDialog(p63, n98, fr, xd));
                goto L_114d5c8;
            }
            x29 = at<float>(p57);
L_114d424:;
            x31 = fin(x29) + x28;
            at<float>(p57) = x31;
            p64 = at<int32_t>(fr + 16);
            n99 = at<int32_t>(p64 + 4);
            p65 = n99 * 56 + p3;
            if (fin(at<float>(p65 + 28)) >= x31)
            {
                n100 = n99 << 3;
                n101 = p64;
                goto L_114d468;
            }
            x32 = at<float>(p65 + 24);
        }
        else
        {
            x33 = fin(at<float>(p57)) - x28;
            at<float>(p57) = x33;
            p66 = at<int32_t>(fr + 16);
            n99 = at<int32_t>(p66 + 4);
            p67 = n99 * 56 + p3;
            if (!(x33 < fin(at<float>(p67 + 24))))
            {
                n100 = n99 << 3;
                n101 = p66;
                goto L_114d468;
            }
            x32 = at<float>(p67 + 28);
        }
        at<float>(p57) = x32;
        p68 = at<int32_t>(fr + 16);
        n99 = at<int32_t>(p68 + 4);
        n100 = n99 << 3;
        n101 = p68;
L_114d468:;
        p69 = (n100 - n99 << 3) + p3;
        n102 = at<int32_t>(p69 + 8);
        n103 = at<int32_t>(fr + 20);
        if (n102 != 0)
        {
            n104 = slot::dyn(n102, n103, p3, n101, n57, n58, n59, n60, n61, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d488u);
            return sx64(n104);
        }
        w2 = sx64(p69);
    }
L_114d5c8:;
    return w2;
}

// manager_sub_0114D5F8 (0x114d5f8)
int32_t manager_sub_0114D5F8(gptr<S4694> p1, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    gptr<S9838> p2{};
    gptr<S9839> p3{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n10{}, n8{}, n9{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n26{}, n27{}, n28{};
    float x1{}, x2{}, x3{}, xd{}, x4{}, x5{}, x12{}, x11{}, x9{}, x7{}, x10{}, x8{}, x6{}, x13{}, x14{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    uint32_t nd{}, n11{}, p4{}, p5{}, p6{};
    bool b1{}, b2{};
    p2 = p1->p_03e0;
    p3 = p1->p_03e8;
    n1 = p2->i32_0024;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 240) = n1;
    n2 = p3->i32_0008;
    n3 = p3->i32_0004;
    x1 = p1->f32_026c;
    x2 = fin(x1);
    at<float>(fr + 44) = 16.0f;
    at<float>(fr + 40) = x1;
    x3 = p1->f32_0270;
    at<float>(fr + 36) = (float)(n3 - n2 << 4);
    w1 = at<un64>(fr + 40);
    at<un64>(fr + 16) = at<un64>(fr + 32);
    at<un64>(fr + 24) = w1;
    tick(8);
    n4 = windowCursorBlink(fr, g::a_0118f600, xd);
    slot::windowSpriteNoTex(n4, 0, p1, fr + 16, fr, sx64(0), sx64(0), sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114d6d4u);
    tick(8);
    windowCursorBlink(fr, g::a_0118f610, xd);
    n5 = p3->i32_0008;
    if (n5 <= 0)
        n6 = p3->i32_0000;
    else
    {
        x4 = p1->f32_019c;
        at<float>(fr + 60) = 4.0f;
        at<float>(fr + 56) = 4.0f;
        at<float>(fr + 52) = fin(x4) + 2.0f;
        at<float>(fr + 48) = x2 - 6.0f;
        w2 = at<un64>(fr + 48);
        w3 = at<un64>(fr + 56);
        at<un64>(fr + 32) = w2;
        at<un64>(fr + 40) = w3;
        slot::windowSpriteNoTex((uint32_t)w2, (uint32_t)w3, p1, fr + 32, fr, sx64(0), sx64(fr + 32), sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114d758u);
        n5 = p3->i32_0008;
        n6 = p3->i32_0000;
    }
    if (!(n5 + n6 < p2->i32_0028))
        n7 = fr + 48;
    else
    {
        x5 = p1->f32_019c;
        at<float>(fr + 76) = 4.0f;
        at<float>(fr + 72) = 4.0f;
        at<float>(fr + 64) = x2 - 6.0f;
        at<float>(fr + 68) = fin(x5) + fin(x3) - 6.0f;
        w4 = at<un64>(fr + 64);
        w5 = at<un64>(fr + 72);
        at<un64>(fr + 48) = w4;
        at<un64>(fr + 56) = w5;
        n7 = slot::windowSpriteNoTex(fr + 48, (uint32_t)w5, p1, fr + 48, fr, sx64(n8), w4, sx64(n9), sx64(n10), 16777215.0f, x6, x7, x8, x9, x10, x11, x12, fr, xd, nd, 0x114d7d8u);
        n6 = p3->i32_0000;
    }
    if (n6 <= 0)
        return n7;
    n11 = 0;
    n12 = 0;
    for (;;)
    {
        tick(32);
        n13 = p3->i32_0008;
        n14 = p2->i32_0028;
        n15 = p3->i32_0004;
        if (n14 == 0)
            trap(0x114d80cu);
        n16 = g::i32_0118f5e8;
        n17 = g::i32_0118f5ec;
        b1 = (n11 ^ n15 - n13) == 0;
        n18 = at<int32_t>(g::a_0118f5e0);
        n19 = g::i32_0118f5e4;
        n20 = at<int32_t>(g::a_0118f5f0);
        w6 = at<uint64_t>(fr + 104);
        p4 = at<int32_t>(fr + 240) + irem((int32_t)(n13 + n11), n14) * 56;
        p5 = at<int32_t>(p4 + 40);
        at<int32_t>(fr + 80) = at<int32_t>(p5);
        at<int32_t>(fr + 84) = at<int32_t>(p5 + 4);
        w7 = at<uint64_t>(fr + 80);
        at<int32_t>(fr + 88) = at<int32_t>(p5 + 8);
        at<int32_t>(fr + 92) = at<int32_t>(p5 + 12);
        w8 = at<uint64_t>(fr + 88);
        at<int32_t>(fr + 96) = at<int32_t>(p5 + 16);
        at<uint64_t>(fr + 32) = w7;
        w9 = at<uint64_t>(fr + 96);
        at<uint64_t>(fr + 56) = w6;
        at<int32_t>(fr + 184) = n16;
        at<int32_t>(fr + 188) = n17;
        at<uint64_t>(fr + 40) = w8;
        at<uint64_t>(fr + 48) = w9;
        at<int32_t>(fr + 176) = n18;
        at<int32_t>(fr + 180) = n19;
        at<int32_t>(fr + 192) = 1;
        at<int32_t>(fr + 208) = n20;
        n21 = g::i32_0118f5f8;
        n22 = g::i32_0118f5fc;
        at<int32_t>(fr + 212) = g::i32_0118f5f4;
        at<int32_t>(fr + 216) = n21;
        at<int32_t>(fr + 220) = n22;
        at<int32_t>(fr + 224) = 0;
        w10 = at<uint64_t>(fr + 184);
        w11 = at<uint64_t>(fr + 192);
        w12 = at<uint64_t>(fr + 200);
        w13 = at<uint64_t>(fr + 208);
        w14 = at<uint64_t>(fr + 216);
        w15 = at<uint64_t>(fr + 224);
        w16 = at<uint64_t>(fr + 232);
        at<uint64_t>(fr + 112) = at<uint64_t>(fr + 176);
        at<uint64_t>(fr + 120) = w10;
        at<uint64_t>(fr + 128) = w11;
        at<uint64_t>(fr + 136) = w12;
        at<uint64_t>(fr + 144) = w13;
        at<uint64_t>(fr + 152) = w14;
        at<uint64_t>(fr + 160) = w15;
        at<uint64_t>(fr + 168) = w16;
        if (b1)
        {
            at<int32_t>(fr + 48) = 0;
            at<int32_t>(fr + 44) = 255;
        }
        x13 = (float)n12;
        tick(8);
        windowFontColor(p1, fr + 32);
        tick(8);
        windowPrintf(p1, g::a_01195b50, sx64(at<int32_t>(p4)), 0x1190000ull, sx64(0), sx64(0), sx64(0), sx64(0), 4.0f, x13, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
        tick(8);
        windowFontColor(p1, fr + 112 + ((int32_t)(b1) << 5));
        p6 = at<int32_t>(p4 + 16);
        if (p6 != 0)
        {
            n23 = at<int32_t>(p4 + 20);
            n24 = toint(fin(p1->f32_01b0) - 4.0f - 7e+01f);
            if (n23 == 2)
            {
                x14 = at<float>(p6);
                tick(8);
                windowPrintf(p1, g::a_01195b68, asbits((double)x14), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), (float)n24, x13, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                n25 = p3->i32_0000;
                goto L_114db28;
            }
            if (n23 < 3)
            {
                if (n23 < 0)
                {
                    n25 = p3->i32_0000;
                    goto L_114db28;
                }
                n29 = at<int32_t>(p4 + 44);
                if (n29 == 0)
                {
                    n30 = at<int32_t>(p6);
                    tick(8);
                    windowPrintf(p1, g::a_01195b60, sx64(n30), sx64(n29), sx64(0), sx64(0), sx64(0), sx64(0), (float)n24, (float)n12, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                    n25 = p3->i32_0000;
                    goto L_114db28;
                }
                n31 = at<int32_t>(n29 + at<int32_t>(p4 + 48) + at<int32_t>(p4 + 52) * (at<int32_t>(p6) - toint(at<float>(p4 + 24))));
                tick(8);
                n32 = lib::strlen(n31);
                if (n32 - 10 < 0)
                    n33 = 0;
                else
                {
                    if (n32 - 10 < 11)
                    {
                        n34 = n32 - 10 << 3;
                        n33 = n32 - 10;
                        goto L_114da30;
                    }
                    n33 = 10;
                }
                n34 = n33 << 3;
L_114da30:;
                tick(8);
                windowPrintf(p1, g::a_01195b58, sx64(n31), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), (float)(n24 - (n34 - n33)), (float)n12, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                n25 = p3->i32_0000;
                goto L_114db28;
            }
            if (n23 != 3)
            {
                n25 = p3->i32_0000;
                goto L_114db28;
            }
            tick(8);
            n26 = lib::strlen(p6);
            if (n26 - 10 < 0)
                n27 = 0;
            else
            {
                if (n26 - 10 < 11)
                {
                    n28 = n26 - 10 << 3;
                    n27 = n26 - 10;
                    goto L_114daf8;
                }
                n27 = 10;
            }
            n28 = n27 << 3;
L_114daf8:;
            tick(8);
            windowPrintf(p1, g::a_01195b58, sx64(at<int32_t>(p4 + 16)), 0x1190000ull, sx64(0), sx64(0), sx64(0), sx64(0), (float)(n24 - (n28 - n27)), (float)n12, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
        }
        n25 = p3->i32_0000;
L_114db28:;
        b2 = (int32_t)(n11 + 1) < n25;
        if (!b2)
            return (int32_t)(b2);
        n11 += 1;
        n12 += 16;
    }
}

// createParamMenu (0x114db78)
uint32_t createParamMenu(gptr<S5887> p1, gptr<S5888> p2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 288;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float x9{}, x10{}, xd{}, x11{};
    uint32_t p3{}, p4{}, p6{}, p7{}, p8{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    gptr<S9840> p5{};
    bool b1{};
    n1 = p1->i32_0004;
    n2 = p1->i32_0028;
    x9 = p1->f32_0010;
    x10 = p1->f32_0014;
    at<int32_t>(fr + 112) = p1->i32_0000;
    at<int32_t>(fr + 116) = n1;
    at<int32_t>(fr + 156) = 128;
    at<int32_t>(fr + 196) = 12;
    at<float>(fr + 120) = x9;
    at<float>(fr + 124) = x10;
    at<int32_t>(fr + 128) = 0;
    at<int32_t>(fr + 132) = 0;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 208) = g::a_0114f808;
    at<int32_t>(fr + 212) = g::a_0114c708;
    at<int32_t>(fr + 216) = g::a_0114d5f8;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 200) = n2;
    at<int32_t>(fr + 204) = p1;
    at<int32_t>(fr + 220) = g::a_0114f860;
    p3 = fr + 112;
    p4 = fr;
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
        if (p3 + 32 == fr + 208)
            break;
        p3 += 32;
        p4 += 32;
    }
    w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    p5 = p1->p_0024;
    if (n2 <= 0)
        n3 = 0;
    else
    {
        p6 = p5;
        n4 = (uint32_t)w4;
        n5 = (uint32_t)w1;
        n6 = (uint32_t)w2;
        n7 = (uint32_t)w3;
        n8 = g::a_0114f860;
        n9 = 1;
        n10 = 0;
        n3 = 0;
        for (;;)
        {
            tick(32);
            n11 = at<int32_t>(p6 + 4);
            if (n11 == 0)
                n12 = at<int32_t>(p6);
            else
            {
                n13 = at<int32_t>(p6 + 20);
                b1 = n13 < 3;
                if (n13 != 2)
                {
                    if (!b1)
                    {
                        if (n13 != 3)
                        {
                            n12 = at<int32_t>(p6);
                            goto L_114dd08;
                        }
                    }
                    else if (n13 < 0)
                    {
                        n12 = at<int32_t>(p6);
                        goto L_114dd08;
                    }
                }
                n14 = slot::dyn(n11, (int32_t)(b1), n4, n5, n6, n7, n8, n9, n2, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114dd00u);
                at<int32_t>(p6 + 16) = n14;
                n12 = at<int32_t>(p6);
            }
L_114dd08:;
            tick(8);
            n15 = lib::strlen(n12);
            n2 = p1->i32_0028;
            n3 = n3 < n15 ? n15 : n3;
            if (n10 + 1 >= n2)
                break;
            p6 += 56;
            n10 += 1;
        }
    }
    n16 = p1->i32_0018;
    n17 = p1->i32_001c;
    p1->i32_0030 = 1;
    n18 = n17 >= n2 ? n2 : n17;
    at<int32_t>(fr + 44) = p1->i32_0020;
    at<float>(fr + 16) = (float)((0 < n16 ? n16 : n3 + 12) * 7);
    at<float>(fr + 20) = (float)(n18 << 4);
    tick(8);
    p7 = windowCreate(fr, p2, 1, fr, x11);
    p1->i32_002c = p7;
    p8 = at<int32_t>(at<int32_t>(p7 + 4) + 1000);
    at<int32_t>(p8) = n18;
    r_f0 = x11;
    return p8;
}

// manager_sub_0114DDC0 (0x114ddc0)
int32_t manager_sub_0114DDC0(gptr<S5890> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n1{}, n2{}, n5{};
    int32_t n3{}, n4{}, n7{}, n6{}, n8{}, n9{};
    gptr<S5873> p2{}, p3{}, p5{}, p4{}, p6{};
    float xd{}, x1{}, x2{};
    windowGetCursorPosOnWindow(p1->p_0094, fr);
    if (g::i32_0121bcbc != 0)
    {
        n1 = p1->i32_01c4;
        if ((n1 & 0x40040u) == 0)
        {
            n2 = g::i32_0118d690;
            if ((n2 & 0x2000u) == 0)
            {
                if ((n2 & 0x8000u) != 0)
                {
                    n3 = g::i32_0121bcb0;
                    g::i32_0121bcb0 = n3 - 1;
                    if (n3 - 1 < 0)
                        g::i32_0121bcb0 = 2;
                    p2 = p1->p_0094;
                    at<float>(fr) = (float)(at<int32_t>(18988208) * 43 + 22);
                    windowSetCursorPosOnWindow(p2, fr, fr, xd);
                }
            }
            else
            {
                n4 = g::i32_0121bcb0;
                g::i32_0121bcb0 = n4 + 1;
                if (n4 + 1 >= 3)
                    g::i32_0121bcb0 = 0;
                p3 = p1->p_0094;
                at<float>(fr) = (float)(at<int32_t>(18988208) * 43 + 22);
                windowSetCursorPosOnWindow(p3, fr, fr, xd);
            }
            n5 = g::i32_0118d690;
            if ((n5 & 0x1000u) != 0)
            {
                n7 = g::i32_0121bcb4;
                g::i32_0121bcb4 = n7 - 1;
                if (n7 - 1 < 0)
                    g::i32_0121bcb4 = 4;
                p5 = p1->p_0094;
                at<float>(fr + 4) = (float)(g::i32_0121bcb4 * 18 + 29);
                windowSetCursorPosOnWindow(p5, fr, fr, xd);
                x1 = at<float>(fr + 4);
                goto L_114dfd4;
            }
            if ((n5 & 0x4000u) != 0)
            {
                n6 = g::i32_0121bcb4;
                g::i32_0121bcb4 = n6 + 1;
                if (n6 + 1 >= 5)
                    g::i32_0121bcb4 = 0;
                p4 = p1->p_0094;
                at<float>(fr + 4) = (float)(g::i32_0121bcb4 * 18 + 29);
                windowSetCursorPosOnWindow(p4, fr, fr, xd);
            }
        }
        else
        {
            windowCloseRequest(p1);
            p1->p_03e8->i8_0000 = 0;
        }
        x1 = at<float>(fr + 4);
    }
    else
    {
        n8 = g::i32_0121bcb0;
        n9 = g::i32_0121bcb4;
        g::i32_0121bcbc = 1;
        p6 = p1->p_0094;
        at<float>(fr) = (float)(n8 * 43 + 22);
        at<float>(fr + 4) = (float)(n9 * 18 + 29);
        windowSetCursorPosOnWindow(p6, fr, fr, xd);
        x1 = at<float>(fr + 4);
    }
L_114dfd4:;
    x2 = fdiv(fin(at<float>(fr)) - 1.0f - 21.0f, 43.0f);
    g::f32_0121bcb4 = asfloat((uint32_t)toint(fdiv(fin(x1) - 2.0f - 9.0f, 18.0f) - 1.0f));
    g::f32_0121bcb0 = asfloat((uint32_t)toint(x2));
    r_f0 = x2;
    return 18988208;
}

// manager_sub_0114E060 (0x114e060)
int32_t manager_sub_0114E060(gptr<S5897> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    gptr<S0980> p2{};
    gptr<S9842> p3{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n16{}, n13{}, n17{}, n18{}, n14{}, n15{};
    uint32_t p4{}, n9{}, p5{}, p6{}, p7{}, nd{};
    uint64_t w2{};
    float x1{}, x2{}, x3{}, xd{}, x4{};
    p2 = p1->p_03e8;
    p3 = p1->p_03e0;
    if (p2->i8_0000 == 0)
    {
        n1 = p1;
        n2 = (uint32_t)w1;
    }
    else
    {
        n3 = p3->i32_0018;
        if (n3 == 0)
        {
            tick(8);
            n4 = atol_(p2, w1, fr);
            at<int32_t>(p3->i32_000c) = n4;
            p4 = p3->i32_000c;
            n5 = at<int32_t>(p3->i32_0014);
            if (!(n5 < at<int32_t>(p4)))
            {
                n6 = p4;
                n7 = p3->i32_0010;
            }
            else
            {
                at<int32_t>(p4) = n5;
                n6 = p3->i32_000c;
                n7 = p3->i32_0010;
            }
            n8 = at<int32_t>(n7);
            if (at<int32_t>(n6) >= n8)
            {
                n9 = p3->i32_0020;
                goto L_114e158;
            }
            at<int32_t>(n6) = n8;
        }
        else
        {
            if (n3 != 2)
            {
                n9 = p3->i32_0020;
                n2 = (uint32_t)w1;
                goto L_114e158;
            }
            tick(8);
            w2 = atof_(p2, fr);
            p5 = p3->i32_000c;
            at<float>(p5) = (float)asdouble(w2);
            p6 = p3->i32_000c;
            x1 = at<float>(p6);
            x2 = at<float>(p3->i32_0014);
            if (fin(x2) >= fin(x1))
            {
                n10 = p3->i32_0010;
                n11 = p6;
            }
            else
            {
                at<float>(p6) = x2;
                p7 = p3->i32_000c;
                n10 = p3->i32_0010;
                x1 = at<float>(p7);
                n11 = p7;
            }
            x3 = at<float>(n10);
            if (fin(x1) < fin(x3))
                at<float>(n11) = x3;
        }
        n9 = p3->i32_0020;
L_114e158:;
        if (n9 == 0)
        {
            n1 = n9;
            goto L_114e18c;
        }
        n12 = at<int32_t>(p3->i32_0024 * 56 + n9 + 8);
        if (n12 == 0)
        {
            n1 = n9;
            goto L_114e18c;
        }
        slot::dyn(n12, p3->i32_001c, n9, 0, 0, 0, 0, 0, n2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114e188u);
    }
L_114e18c:;
    g::i32_0121bcb8 = 0;
    n18 = slot::iosFree(p3, n1, n13, n14, n15, n16, n17, n2, fr + 32, x4, nd, 0x0u);
    r_f0 = x4;
    return n18;
}

// manager_sub_0114E1A8 (0x114e1a8)
int32_t manager_sub_0114E1A8(gptr<S5898> p1)
{
    uint32_t n1{}, p2{}, p3{}, n6{}, n11{}, n12{}, n14{}, n18{}, p4{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n13{}, n15{}, n16{}, n10{}, n17{};
    float xd{};
    gptr<S9843> p5{};
    n1 = p1->i32_00b4;
    p2 = p1->p_0000->i32_03e0;
    if ((n1 & 1) == 0)
    {
        w1 = p1->u64_0058;
        w2 = p1->u64_0080;
        w3 = p1->u64_0088;
        n2 = p1->i32_00a4;
        p1->u64_0040 = p1->u64_0050;
        p1->u64_0048 = w1;
        p1->u64_0070 = w2;
        p1->u64_0078 = w3;
        p1->i32_00a0 = n2;
    }
    else
    {
        windowCursorBlink((uint32_t)p1 + 64, (uint32_t)p1 + 96, xd);
        w4 = p1->u64_0098;
        n3 = p1->i32_00a8;
        p1->u64_0070 = p1->u64_0090;
        p1->u64_0078 = w4;
        p1->i32_00a0 = n3;
        n1 = p1->i32_00b4;
    }
    n4 = n1 & 0x20020u;
    if (n4 != 0)
    {
        n5 = at<int32_t>(p2 + 24);
        p3 = p1->p_0000->i32_03e8;
        if (n5 == 0 || n5 == 2)
        {
            n6 = lib::strlen(p3);
            n7 = p1->u8_0004;
            if (n6 < 11u)
            {
                n8 = p1->i8_0004;
                if (n8 >= 58)
                {
                    n9 = n7 << 24;
                    goto L_114e388;
                }
                if (n8 < 48)
                {
                    if (n8 != 45)
                    {
                        if (n8 == 46)
                        {
                            if (at<int32_t>(p2 + 24) != 2)
                            {
                                n9 = n7 << 24;
                                goto L_114e388;
                            }
                            n11 = lib::strlen(p3);
                            if (n11 >= 2u)
                                n12 = 0;
                            else
                            {
                                n13 = lib::strlen(p3);
                                if (n13 != 1)
                                {
                                    n7 = p1->u8_0004;
                                    goto L_114e384;
                                }
                                if (at<int8_t>(p3) == 45)
                                    goto L_114e380;
                                n12 = 0;
                            }
                            for (;;)
                            {
                                n14 = lib::strlen(p3);
                                if (n12 >= n14)
                                    goto L_114e380;
                                n15 = p1->u8_0004;
                                if (!(at<int8_t>(p3 + n12) != p1->i8_0004))
                                    break;
                                n16 = lib::strlen(p3);
                                if (n12 == n16 - 1)
                                    lib::strcat(p3, (uint32_t)p1 + 4);
                                n12 += 1;
                            }
                            n9 = n15 << 24;
                            goto L_114e388;
L_114e380:;
                            n7 = p1->u8_0004;
                            goto L_114e384;
                        }
                        n9 = n7 << 24;
                        goto L_114e38c;
                    }
                    n10 = lib::strlen(p3);
                    if (n10 != 0)
                    {
                        n7 = p1->u8_0004;
                        goto L_114e384;
                    }
                }
                lib::strcat(p3, (uint32_t)p1 + 4);
                n7 = at<uint8_t>((uint32_t)p1 + 4);
            }
        }
        else
            n7 = p1->u8_0004;
L_114e384:;
        n9 = n7 << 24;
L_114e388:;
L_114e38c:;
        n17 = n9 >> 24;
        if (n17 == 68)
        {
            n4 = lib::strlen(p3);
            if (n4 == 0)
                goto L_114e414;
            n18 = lib::strlen(p3);
            p4 = p3 + n18;
            at<int8_t>(p4 - 1) = 0;
            n4 = p4;
        }
        else
        {
            if (n17 >= 69)
            {
                if (n17 != 79)
                {
                    n4 = 79;
                    goto L_114e414;
                }
                p5 = p1->p_0000;
                return windowCloseRequest(p5);
            }
            if (n17 != 67)
                return 67;
            n4 = windowCloseRequest(p1->p_0000);
            at<int8_t>(p3) = 0;
        }
    }
L_114e414:;
    return n4;
}

// createNumDialog (0x114e430)
int32_t createNumDialog(gptr<S5899> p1, gptr<S5888> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 416;
    const int32_t n1 = p1->i32_0000;
    float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    at<int32_t>(fr + 112) = g::a_01195d78;
    at<int32_t>(fr + 116) = n1;
    at<int32_t>(fr + 156) = 128;
    at<int32_t>(fr + 196) = 256;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = 1.3e+02f;
    at<float>(fr + 132) = 1.1e+02f;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 200) = 15;
    at<int32_t>(fr + 208) = g::a_0114f8a0;
    at<int32_t>(fr + 212) = g::a_0114ddc0;
    at<int32_t>(fr + 216) = g::a_0114f8c8;
    at<int32_t>(fr + 220) = g::a_0114e060;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 1;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 204) = p1;
    uint32_t p3 = fr + 112;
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
        if (p3 + 32 == fr + 208)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    if (g::i32_0121bcb8 != 0)
    {
        r_f0 = x1;
        return 18988208;
    }
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x114e598u);
    const float x3 = (float)(n3 - 32);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x114e5acu);
    const float x4 = (float)(n4 - 32);
    const float x5 = fin(p1->f32_0004) + 1.3e+02f;
    const float x6 = fin(p1->f32_0008) + 1.1e+02f;
    const float x7 = x3 >= x5 ? 0.0f : x3 - x5;
    const float x8 = x4 < x6 ? x4 - x6 : 0.0f;
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    g::i32_0121bcb8 = 1;
    g::i32_0121bcbc = 0;
    at<float>(fr + 8) = fin(x9) + x7;
    at<float>(fr + 12) = fin(x10) + x8;
    g::i32_0121bcb4 = 0;
    g::i32_0121bcb0 = 0;
    tick(8);
    const int32_t n5 = windowCreate(fr, p2, 1, fr, xd);
    p1->p_002c = n5;
    int32_t n6 = 0;
    uint32_t p8{};
    for (;;)
    {
        tick(32);
        const uint32_t p5 = n6 << 4;
        const float x11 = at<float>(p5 + 18439072);
        const float x12 = at<float>(p5 + 18439076);
        const int32_t n7 = at<int32_t>(p5 + 18439064);
        at<int32_t>(fr + 224) = at<int32_t>(p5 + 18439068);
        at<int32_t>(fr + 228) = n6;
        at<int32_t>(fr + 232) = 0;
        at<float>(fr + 236) = (float)asint(x11);
        at<float>(fr + 240) = (float)asint(x12);
        at<float>(fr + 244) = 42.0f;
        at<float>(fr + 248) = 16.0f;
        at<int32_t>(fr + 256) = 128;
        at<int32_t>(fr + 260) = 128;
        at<int32_t>(fr + 264) = 128;
        at<int32_t>(fr + 268) = 128;
        at<int32_t>(fr + 288) = 1;
        at<int32_t>(fr + 292) = n7;
        at<int32_t>(fr + 304) = g::a_0114f990;
        at<int32_t>(fr + 308) = g::a_0114e1a8;
        at<int32_t>(fr + 272) = 128;
        at<int32_t>(fr + 276) = 128;
        at<int32_t>(fr + 280) = 128;
        at<int32_t>(fr + 284) = 128;
        at<int32_t>(fr + 296) = 0;
        at<int32_t>(fr + 300) = 0;
        uint32_t p6 = fr + 224;
        uint32_t p7 = fr + 112;
        for (;;)
        {
            tick(32);
            const uint64_t w5 = at<uint64_t>(p6 + 8);
            const uint64_t w6 = at<uint64_t>(p6 + 16);
            const uint64_t w7 = at<uint64_t>(p6 + 24);
            at<uint64_t>(p7) = at<uint64_t>(p6);
            at<uint64_t>(p7 + 8) = w5;
            at<uint64_t>(p7 + 16) = w6;
            at<uint64_t>(p7 + 24) = w7;
            if (p6 + 32 == fr + 320)
                break;
            p6 += 32;
            p7 += 32;
        }
        tick(8);
        p8 = windowAddControl(p1->p_002c, fr + 112, p7 + 32, fr + 224, 0, 0, 0, fr, x1);
        at<uint64_t>(p8 + 80) = at<uint64_t>(g::a_0118f620);
        at<uint64_t>(p8 + 88) = g::u64_0118f628;
        at<uint64_t>(p8 + 96) = at<uint64_t>(g::a_0118f600);
        at<uint64_t>(p8 + 104) = g::u64_0118f608;
        at<uint64_t>(p8 + 128) = at<uint64_t>(g::a_0118f5e0);
        at<uint64_t>(p8 + 136) = g::u64_0118f5e8;
        at<uint64_t>(p8 + 144) = at<uint64_t>(g::a_0118f5f0);
        at<uint64_t>(p8 + 152) = g::u64_0118f5f8;
        if ((uint32_t)(n6 + 1) >= 15u)
            break;
        n6 += 1;
    }
    r_f0 = x1;
    return p8;
}

// manager_sub_0114E7D0 (0x114e7d0)
int32_t manager_sub_0114E7D0(gptr<S5900> p1, int32_t n1, gptr<S5901> p2, gptr<S5888> p3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 400;
    const int32_t n2 = p2->i32_0000;
    const float x1 = p2->f32_0018;
    const float x2 = p2->f32_001c;
    at<int32_t>(fr + 112) = g::a_01195d88;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 156) = 128;
    at<int32_t>(fr + 216) = g::a_0114fa18;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = 252.0f;
    at<float>(fr + 132) = 69.0f;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 212) = g::a_0114f998;
    at<int32_t>(fr + 220) = g::a_0114fb10;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 1;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 200) = n1;
    at<int32_t>(fr + 204) = p2;
    at<int32_t>(fr + 208) = 0;
    uint32_t p4 = fr + 112;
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
        if (p4 + 32 == fr + 208)
            break;
        p4 += 32;
        p5 += 32;
    }
    g::i32_0118f630 = 1;
    p2->i32_0024 = 1;
    const uint64_t w4 = at<uint64_t>(p4 + 40);
    at<uint64_t>(p5 + 32) = at<uint64_t>(p4 + 32);
    at<uint64_t>(p5 + 40) = w4;
    tick(8);
    float x3{};
    const int32_t n3 = windowCreate(fr, p3, 1, fr, x3);
    const int32_t n4 = p2->i32_0020;
    p2->p_0028 = n3;
    g::i32_0118f634 = n4;
    if (n1 <= 0)
    {
        r_f0 = x3;
        return n3;
    }
    uint32_t p6 = p1;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        const float x4 = at<float>(p6 + 8);
        const float x5 = at<float>(p6 + 12);
        const gptr<S9855> p7 = p2->p_0028->p_0004;
        const float x6 = p7->f32_01b0;
        const float x7 = p7->f32_01b4;
        const int32_t n6 = at<int32_t>(p6);
        at<int32_t>(fr + 224) = at<int32_t>(p6 + 4);
        at<int32_t>(fr + 228) = n5;
        at<int32_t>(fr + 232) = 0;
        at<float>(fr + 240) = fin(x7) - (float)asint(x5);
        at<float>(fr + 236) = fin(x6) * 0.5f + (float)asint(x4);
        tick(8);
        const int32_t n7 = lib::strlen(n6);
        const int32_t n8 = n7 * 7;
        float x9{};
        int32_t n9{};
        if (n8 < 0)
        {
            const float x8 = (float)(int32_t)(n8 & 1 | (uint32_t)n8 >> 1);
            x9 = x8 + x8;
            n9 = at<int32_t>(p6);
        }
        else
        {
            x9 = (float)n8;
            n9 = at<int32_t>(p6);
        }
        at<float>(fr + 244) = x9;
        at<float>(fr + 248) = 18.0f;
        at<int32_t>(fr + 256) = 128;
        at<int32_t>(fr + 260) = 128;
        at<int32_t>(fr + 264) = 128;
        at<int32_t>(fr + 268) = 128;
        at<int32_t>(fr + 288) = 1;
        at<int32_t>(fr + 292) = n9;
        at<int32_t>(fr + 304) = g::a_0114fb20;
        at<int32_t>(fr + 308) = g::a_0114fbc8;
        at<int32_t>(fr + 272) = 128;
        at<int32_t>(fr + 276) = 128;
        at<int32_t>(fr + 280) = 128;
        at<int32_t>(fr + 284) = 128;
        at<int32_t>(fr + 296) = 0;
        at<int32_t>(fr + 300) = 0;
        uint32_t p8 = fr + 224;
        uint32_t p9 = fr + 112;
        for (;;)
        {
            tick(32);
            const uint64_t w5 = at<uint64_t>(p8 + 8);
            const uint64_t w6 = at<uint64_t>(p8 + 16);
            const uint64_t w7 = at<uint64_t>(p8 + 24);
            at<uint64_t>(p9) = at<uint64_t>(p8);
            at<uint64_t>(p9 + 8) = w5;
            at<uint64_t>(p9 + 16) = w6;
            at<uint64_t>(p9 + 24) = w7;
            if (p8 + 32 == fr + 320)
                break;
            p8 += 32;
            p9 += 32;
        }
        tick(8);
        const uint32_t p10 = windowAddControl(p2->p_0028, fr + 112, p9 + 32, fr + 320, fr + 112, 0, 0, fr, x3);
        at<uint64_t>(p10 + 80) = at<uint64_t>(g::a_0118f620);
        at<uint64_t>(p10 + 88) = g::u64_0118f628;
        at<uint64_t>(p10 + 96) = at<uint64_t>(g::a_0118f600);
        at<uint64_t>(p10 + 104) = g::u64_0118f608;
        at<uint64_t>(p10 + 128) = at<uint64_t>(g::a_0118f5e0);
        at<uint64_t>(p10 + 136) = g::u64_0118f5e8;
        at<uint64_t>(p10 + 144) = at<uint64_t>(g::a_0118f5f0);
        at<uint64_t>(p10 + 152) = g::u64_0118f5f8;
        if (n5 + 1 >= n1)
        {
            r_f0 = x3;
            return p10;
        }
        p6 += 16;
        n5 += 1;
    }
}

// manager_sub_0114EB20 (0x114eb20)
int32_t manager_sub_0114EB20(gptr<S5903> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    gptr<S9844> p2{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n22{}, n23{}, n24{};
    uint32_t n20{}, n21{}, p3{};
    float xd{};
    p2 = p1->p_03e0;
    if ((p1->i32_01c4 & 0x40040u) == 0)
    {
        if ((g::i32_0118d690 & 0x1000u) != 0)
        {
            n1 = g::i32_0118fa54;
            g::i32_0118fa54 = n1 - 1;
            if (n1 - 1 < 0)
                g::i32_0118fa54 = 4;
        }
        if ((g::i32_0118d690 & 0x4000u) != 0)
        {
            n2 = g::i32_0118fa54;
            g::i32_0118fa54 = n2 + 1;
            if (n2 + 1 >= 5)
                g::i32_0118fa54 = 0;
        }
        if ((g::i32_0118d690 & 0x8000u) != 0)
        {
            n3 = g::i32_0118fa50;
            g::i32_0118fa50 = n3 - 1;
            if (n3 - 1 < 0)
                g::i32_0118fa50 = 12;
        }
        if ((g::i32_0118d690 & 0x2000u) != 0)
        {
            n4 = g::i32_0118fa50;
            g::i32_0118fa50 = n4 + 1;
            if (n4 + 1 >= 13)
                g::i32_0118fa50 = 0;
        }
        n5 = g::i32_0118fa50;
        n6 = at<int8_t>((g::i32_0118fa54 * 13 + n5 << 4) + 18413128);
        p2->i32_001c = n6;
        if (n6 != 61)
        {
            if ((g::i32_0118d688 & 0x10u) == 0)
            {
                if ((g::i32_0118d688 & 0x20u) == 0)
                {
                    n7 = p2->i32_0014;
                    n8 = p2->i32_0018;
                }
                else
                {
                    n9 = p2->i32_0018;
                    p2->i32_0018 = n9 + 1;
                    if (n9 + 1 < 34)
                    {
                        n7 = p2->i32_0014;
                        n8 = n9 + 1;
                    }
                    else
                    {
                        n7 = p2->i32_0014;
                        p2->i32_0018 = 33;
                        n8 = 33;
                    }
                }
            }
            else
            {
                n10 = p2->i32_0018;
                p2->i32_0018 = n10 - 1;
                if (n10 - 1 >= 0)
                {
                    n11 = 0;
                    n12 = 0;
                    n13 = p2->i32_0014;
                    n14 = n10 - 1;
                    n15 = 0;
                    for (;;)
                    {
                        tick(32);
                        n16 = (n11 << 7) + g::a_0118f640 + n12 + 8;
                        n17 = n13 + n14;
                        n18 = 0;
                        for (;;)
                        {
                            tick(32);
                            n19 = at<int8_t>(n16);
                            if (!(n19 != at<int8_t>(n17)))
                            {
                                at<int32_t>(g::a_0118fa50) = n18;
                                at<int32_t>(g::a_0118fa54) = n11;
                                p2->i32_001c = n19;
                                n15 = 1;
                                n13 = p2->i32_0014;
                                n14 = p2->i32_0018;
                            }
                            if (n15 != 0)
                                goto L_114ed6d;
                            if (n18 + 1 >= 13)
                                break;
                            n16 += 16;
                            n17 = n13 + n14;
                            n18 += 1;
                        }
                        if (n11 + 1 >= 5)
                        {
                            n20 = n13;
                            n21 = n14;
                            n22 = p2->u8_001c;
                            goto L_114ede4;
                        }
                        n11 += 1;
                        n12 += 80;
                    }
L_114ed6d:;
                    n20 = n13;
                    n21 = n14;
                    n22 = p2->u8_001c;
                    goto L_114ede4;
                }
                p2->i32_0018 = 0;
                n7 = p2->i32_0014;
                n8 = 0;
            }
            n20 = n7;
            n21 = n8;
            n22 = p2->u8_001c;
L_114ede4:;
            at<int8_t>(n20 + n21) = n22;
            p3 = p2->i32_0014 + p2->i32_0018;
            at<int8_t>(p3 + 1) = 0;
            return p3;
        }
        at<int8_t>(p2->i32_0014 + p2->i32_0018) = 0;
        n23 = g::i32_0118d688 & 0x20u;
        if (n23 == 0)
            return n23;
        n24 = p2->i32_0008;
        if (n24 != 0)
            slot::dyn(n24, p2->i32_0014, n5, 18415616, g::a_0118f640, p2, g::a_0118fa50, 0, g::a_0118fa54, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114ecb8u);
        return windowCloseRequest(p1);
    }
    at<int8_t>(p2->i32_0014 + p2->i32_0018) = p2->u8_001c;
    at<int8_t>(p2->i32_0014 + p2->i32_0018 + 1) = 0;
    return windowCloseRequest(p1);
}

// manager_sub_0114EE10 (0x114ee10)
int32_t manager_sub_0114EE10(gptr<S4694> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 304;
    const gptr<S9838> p2 = p1->p_03e0;
    tick(8);
    lib::memset(fr, 0, 16);
    const uint64_t w1 = g::u64_01196018;
    const uint64_t w2 = g::u64_01195b88;
    const uint64_t w3 = g::u64_01196038;
    const uint64_t w4 = g::u64_01195b70;
    const uint64_t w5 = g::u64_01195b80;
    const uint64_t w6 = g::u64_01196020;
    const uint64_t w7 = g::u64_01196030;
    const uint64_t w8 = g::u64_01196008;
    const uint64_t w9 = g::u64_01196010;
    const float x1 = p1->f32_01b0;
    const uint64_t w10 = g::u64_01195b78;
    const uint64_t w11 = g::u64_01196028;
    at<uint64_t>(fr + 16) = g::u64_01196000;
    at<uint64_t>(fr + 24) = w8;
    at<uint64_t>(fr + 32) = w9;
    at<uint64_t>(fr + 56) = w10;
    at<float>(fr + 140) = 24.0f;
    at<int32_t>(fr + 12) = 128;
    at<uint64_t>(fr + 40) = w1;
    at<uint64_t>(fr + 48) = w4;
    at<uint64_t>(fr + 64) = w5;
    at<uint64_t>(fr + 72) = w2;
    at<uint64_t>(fr + 80) = w6;
    at<uint64_t>(fr + 88) = w11;
    at<uint64_t>(fr + 96) = w7;
    at<uint64_t>(fr + 104) = w3;
    at<float>(fr + 136) = x1;
    at<int32_t>(fr + 128) = 0;
    at<float>(fr + 132) = 4.0f;
    const uint64_t w12 = at<un64>(fr + 136);
    at<un64>(fr + 112) = at<un64>(fr + 128);
    at<un64>(fr + 120) = w12;
    uint32_t nd{};
    float xd{};
    const uint64_t w13 = slot::iosGetTCountExtension(xd, nd, 0x114ef2cu);
    const float x2 = fin(iosGetSecondFromTCount(w13, slot::reg(14)));
    slot::windowSpriteNoTex(0, 0, p1, fr + 112, fr, sx64(0), sx64(0), sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114ef5cu);
    tick(8);
    windowFontColor(p1, fr + 16);
    tick(8);
    windowPrintf(p1, g::a_01195b50, sx64(p2->i32_0014), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 4.0f, 6.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
    if ((toint(x2 + x2) & 1) != 0)
    {
        int32_t n1 = 0;
        for (;;)
        {
            tick(32);
            at<int8_t>(fr + 144 + n1) = (int32_t)(n1 < p2->i32_0018) << 5;
            if (n1 + 1 >= 33)
                break;
            n1 += 1;
        }
        at<int8_t>(fr + 144 + p2->i32_0018) = 95;
        tick(8);
        windowFontColor(p1, fr + 80);
        tick(8);
        windowPrintf(p1, g::a_01195b50, sx64(fr + 144), 0x1190000ull, sx64(0), sx64(0), sx64(0), sx64(0), 4.0f, 1e+01f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
    }
    int32_t n2 = 0;
    int32_t n3 = 0;
    for (;;)
    {
        tick(32);
        uint32_t p3 = (n2 << 7) + n3;
        int32_t n4 = 0;
        float x4{};
        for (;;)
        {
            tick(32);
            if (n2 == g::i32_0118fa54 && n4 == g::i32_0118fa50)
            {
                const float x3 = at<float>(p3 + 18413124);
                at<float>(fr + 192) = at<float>(p3 + 18413120);
                at<float>(fr + 196) = x3;
                at<float>(fr + 200) = 15.0f;
                at<float>(fr + 204) = 17.0f;
                const uint64_t w14 = at<uint64_t>(g::a_01196040);
                const uint64_t w15 = g::u64_01196048;
                const uint64_t w16 = at<un64>(fr + 192 + 8);
                at<un64>(fr + 128) = at<un64>(fr + 192);
                at<un64>(fr + 136) = w16;
                at<uint64_t>(fr + 192) = w14;
                at<uint64_t>(fr + 200) = w15;
                slot::windowSpriteNoTex((uint32_t)w14, (uint32_t)w15, p1, fr + 128, fr + 192, w16, 0x118f640ull, 0x1190000ull, sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114f0c0u);
                tick(8);
                windowFontColor(p1, fr + 16);
            }
            else
            {
                tick(8);
                windowFontColor(p1, fr + 48);
            }
            tick(8);
            windowPrintf(p1, g::a_01195b50, sx64(at<int32_t>(p3 + g::a_0118f640 + 12)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), at<float>(p3 + g::a_0118f640), at<float>(p3 + g::a_0118f640 + 4), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x4);
            if (n4 + 1 >= 13)
                break;
            p3 += 16;
            n4 += 1;
        }
        const bool b1 = n2 + 1 < 5;
        if (!b1)
        {
            r_f0 = x4;
            return (int32_t)(b1);
        }
        n2 += 1;
        n3 += 80;
    }
}

// createSheetMenu (0x114f158)
uint64_t createSheetMenu(gptr<S5904> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = p1->i32_000c;
    const int32_t n8 = p1->i32_0004;
    p1->i32_0030 = p1->i32_0000;
    p1->i32_0034 = n8;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n7 * 72, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x114f1b0u);
    const int32_t n10 = p1->i32_000c;
    const int32_t n11 = p1->i32_0028;
    p1->i32_0054 = p1->i32_0018;
    p1->i32_0040 = g::a_0114f7d0;
    p1->i32_0058 = 1;
    p1->i32_0044 = n11;
    p1->i32_0038 = n9;
    p1->i32_003c = n10;
    p1->i32_0048 = n1;
    p1->i32_0050 = 1;
    if (n10 > 0)
    {
        uint32_t p2 = n9;
        int32_t n12 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            int32_t n16{}, n13{}, n14{}, n15{};
            iosSPrintf(p2, g::a_01195b40, sx64(n12), sx64(n10), sx64(n13), sx64(n14), sx64(n15), sx64(n16), fr, xd);
            at<int32_t>(p2 + 32) = n12;
            at<int32_t>(p2 + 36) = n12;
            const int32_t n17 = at<int32_t>(p1->i32_0008 + p1->i32_0010 + p1->i32_0014 * n12);
            at<int32_t>(p2 + 44) = 0;
            at<int32_t>(p2 + 40) = n17;
            at<int32_t>(p2 + 48) = 0;
            at<int32_t>(p2 + 52) = 0;
            at<int32_t>(p2 + 56) = p1->i32_0020;
            const int32_t n18 = p1->i32_0024;
            at<int32_t>(p2 + 64) = 0;
            at<int32_t>(p2 + 60) = n18;
            at<int32_t>(p2 + 68) = p1->i32_001c;
            if (!(n12 + 1 < p1->i32_003c))
                break;
            p2 += 72;
            n12 += 1;
        }
    }
    return createMenu((uint32_t)p1 + 44, n1, fr + 48);
}

// cursorLockParamMenu (0x114f298)
uint64_t cursorLockParamMenu(int32_t n1, gptr<S5905> p1, uint64_t w1)
{
    if (p1 == 0)
        return sx64(n1);
    const gptr<S9845> p2 = p1->p_002c;
    if (p2 == 0)
        return sx64(n1);
    const uint32_t p3 = p2->i32_0004;
    const uint64_t w2 = at<uint64_t>(p3 + 440) & 0xffffffffffffff7full | (w1 & 1ull) << 7;
    at<uint64_t>(p3 + 440) = w2;
    return w2;
}

// createYesNoDialog (0x114f2d0)
int32_t createYesNoDialog(gptr<S5901> p1, gptr<S5888> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0008;
    at<int32_t>(fr + 36) = g::a_01195d98;
    at<int32_t>(fr + 32) = n1;
    tick(8);
    const int32_t n2 = lib::strlen(n1);
    at<int32_t>(fr + 48) = p1->i32_000c;
    at<int32_t>(fr + 56) = 7;
    at<int32_t>(fr + 40) = 0 - (n2 * 7 + 7);
    at<int32_t>(fr + 44) = 24;
    at<int32_t>(fr + 52) = g::a_01195da0;
    at<int32_t>(fr + 60) = 24;
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    const uint64_t w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    tick(8);
    float x1{};
    const int32_t n3 = manager_sub_0114E7D0(fr, 2, p1, p2, fr, x1);
    r_f0 = x1;
    return n3;
}

// createStringInputDialog (0x114f3a8)
int32_t createStringInputDialog(gptr<S5906> p1, gptr<S5888> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const float x1 = p1->f32_000c;
    const float x2 = p1->f32_0010;
    at<int32_t>(fr + 116) = p1->i32_0004;
    at<int32_t>(fr + 112) = g::a_01196050;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = 214.0f;
    at<float>(fr + 132) = 124.0f;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 212) = g::a_0114eb20;
    at<int32_t>(fr + 216) = g::a_0114ee10;
    at<int32_t>(fr + 220) = g::a_0114fcc8;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 1;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = p1;
    at<int32_t>(fr + 208) = 0;
    at<int32_t>(fr + 156) = 128;
    uint32_t p3 = fr + 112;
    uint32_t p4 = fr;
    uint64_t w3{};
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 208)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 32);
    const uint64_t w5 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = w4;
    at<uint64_t>(p4 + 40) = w5;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosMallocAlign(g::a_001e0c88, 33, 16, (uint32_t)w3, (uint32_t)w4, p4 + 32, (uint32_t)w5, n1, fr, xd, nd, 0x114f4d4u);
    p1->i32_0014 = n2;
    p1->i32_0018 = 0;
    at<int8_t>(n2) = 0;
    tick(8);
    const int32_t n3 = windowCreate(fr, p2, 1, fr, xd);
    p1->i32_001c = 0;
    p1->i32_002c = n3;
    tick(8);
    const int32_t n4 = lib::strlen(g::i32_0118f638);
    p1->i32_0024 = 0;
    p1->i32_0020 = n4;
    g::i32_0118fa54 = 0;
    g::i32_0118fa50 = 0;
    return n4;
}

// manager_sub_0114F530 (0x114f530)
uint32_t manager_sub_0114F530(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 12, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x114f548u);
    tick(8);
    lib::memset(fr, 0, 12);
    const int32_t n7 = at<int32_t>(fr + 8);
    at<un64>(p1) = at<un64>(fr);
    at<int32_t>(p1 + 8) = n7;
    return p1;
}

// manager_sub_0114F588 (0x114f588)
int32_t manager_sub_0114F588(gptr<S4694> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    const gptr<S9839> p2 = p1->p_03e8;
    const float x1 = fin(p1->f32_026c);
    const gptr<S9838> p3 = p1->p_03e0;
    const float x2 = p1->f32_0270;
    float x3{};
    windowCursorBlink(fr, g::a_0118f610, x3);
    int32_t n1 = p2->i32_0008;
    uint32_t nd{};
    if (n1 > 0)
    {
        const float x4 = p1->f32_019c;
        at<float>(fr + 44) = 4.0f;
        at<float>(fr + 40) = 4.0f;
        at<float>(fr + 32) = x1 - 6.0f;
        at<float>(fr + 36) = 2.0f - fin(x4);
        const uint64_t w1 = at<un64>(fr + 32);
        const uint64_t w2 = at<un64>(fr + 40);
        at<un64>(fr + 16) = w1;
        at<un64>(fr + 24) = w2;
        slot::windowSpriteNoTex(fr + 16, (uint32_t)w1, p1, fr + 16, fr, sx64(0), sx64(0), sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x3, nd, 0x114f648u);
        n1 = p2->i32_0008;
    }
    const bool b1 = n1 + p2->i32_0000 < p3->i32_0010;
    if (!b1)
    {
        r_f0 = x3;
        return (int32_t)(b1);
    }
    const float x5 = p1->f32_019c;
    at<float>(fr + 60) = 4.0f;
    at<float>(fr + 56) = 4.0f;
    at<float>(fr + 48) = x1 - 6.0f;
    at<float>(fr + 52) = fin(x2) - fin(x5) - 6.0f;
    const uint64_t w3 = at<un64>(fr + 48);
    const uint64_t w4 = at<un64>(fr + 56);
    at<un64>(fr + 32) = w3;
    at<un64>(fr + 40) = w4;
    float x12{}, x11{}, x9{}, x7{}, x10{}, x8{}, x6{};
    int32_t n6{}, n5{}, n3{}, n4{};
    const int32_t n2 = slot::windowSpriteNoTex(fr + 32, (uint32_t)w3, p1, fr + 32, fr, sx64(n3), sx64(n4), sx64(n5), sx64(n6), 16777215.0f, x6, x7, x8, x9, x10, x11, x12, fr, x3, nd, 0x114f6d4u);
    r_f0 = x3;
    return n2;
}

// manager_sub_0114F6F8 (0x114f6f8)
int32_t manager_sub_0114F6F8(gptr<S5907> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S9846> p2 = p1->p_03e0;
    int32_t n1 = p2->i32_0014;
    p2->i32_0020 = 0;
    if (n1 == 0)
    {
        p2->i32_0028 = 0;
        return n1;
    }
    float xd{};
    n1 = slot::dyn(n1, p1, p2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f724u);
    p2->i32_0028 = 0;
    return n1;
}

// manager_sub_0114F738 (0x114f738)
uint64_t manager_sub_0114F738(gptr<S5908> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9848> p2 = p1->p_00bc;
    const gptr<S9847> p3 = p1->p_0000;
    const int32_t n1 = p2->i32_0014;
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, p3, p1, p2, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f76cu);
    const uint64_t w1 = (uint64_t)((int64_t)(p3->u64_01b8 << 30) >> 32) & 1ull;
    if (w1 == 0ull)
        return w1;
    const int32_t n2 = p2->i32_0020;
    if (n2 == 0)
        return sx64(n2);
    const float x1 = p3->f32_026c;
    const int32_t n3 = p2->i32_0004;
    return sx64(windowSpriteMenuArrow(p3, toint(x1), n3 << 4, fr + 32, xd));
}

// manager_sub_0114F7D0 (0x114f7d0)
int32_t manager_sub_0114F7D0(gptr<S5909> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0018;
    int32_t n2{}, n3{};
    if (n1 == 0)
    {
        n2 = p1->i32_000c;
        n3 = p1;
    }
    else
    {
        float xd{};
        slot::dyn(n1, 0, p1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f7f4u);
        n2 = p1->i32_000c;
    }
    uint32_t nd{};
    int32_t n6{}, n7{}, n5{}, n9{}, n8{}, n4{};
    float x1{};
    const int32_t n10 = slot::iosFree(n2, n3, n4, n5, n6, n7, n8, n9, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// manager_sub_0114F808 (0x114f808)
uint32_t manager_sub_0114F808(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 12, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x114f820u);
    tick(8);
    lib::memset(fr, 0, 12);
    const int32_t n7 = at<int32_t>(fr + 8);
    at<un64>(p1) = at<un64>(fr);
    at<int32_t>(p1 + 8) = n7;
    return p1;
}

// manager_sub_0114F860 (0x114f860)
int32_t manager_sub_0114F860(gptr<S5910> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S9849> p2 = p1->p_03e0;
    int32_t n1 = p2->i32_000c;
    if (n1 == 0)
    {
        p2->i32_0030 = 0;
        return n1;
    }
    float xd{};
    n1 = slot::dyn(n1, p1, p2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f888u);
    p2->i32_0030 = 0;
    return n1;
}

// manager_sub_0114F8A0 (0x114f8a0)
int32_t manager_sub_0114F8A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::iosMallocAlign(n1, 256, 4, n2, n3, n4, n5, n6, fr, x1, nd, 0x114f8b4u);
    at<int8_t>(n7) = 0;
    r_f0 = x1;
    return n7;
}

// manager_sub_0114F8C8 (0x114f8c8)
uint64_t manager_sub_0114F8C8(gptr<S4694> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    lib::memset(fr, 0, 16);
    const uint64_t w1 = g::u64_01195b88;
    const uint64_t w2 = g::u64_01195b70;
    const uint64_t w3 = g::u64_01195b78;
    const uint64_t w4 = g::u64_01195b80;
    at<float>(fr + 12) = 16.0f;
    at<uint64_t>(fr + 16) = w2;
    at<uint64_t>(fr + 24) = w3;
    at<uint64_t>(fr + 32) = w4;
    at<uint64_t>(fr + 40) = w1;
    uint32_t nd{};
    float xd{};
    slot::windowSpriteNoTex(g::a_01195b70, (uint32_t)w4, p1, fr, g::a_0118f5d0, w2, w1, sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114f93cu);
    tick(8);
    windowFontColor(p1, fr + 16);
    tick(8);
    float x1{};
    const uint64_t w5 = windowPrintf(p1, g::a_01195b90, sx64(p1->p_03e8), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fin(p1->f32_026c) - 77.0f - 2.0f, 2.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1);
    r_f0 = x1;
    return w5;
}

// manager_sub_0114F998 (0x114f998)
int32_t manager_sub_0114F998(gptr<S5890> p1)
{
    if ((p1->i32_01c4 & 0x40040u) == 0)
    {
        int32_t n1 = g::i32_0118d688 & 0xa000u;
        if (n1 == 0)
            return n1;
        const uint32_t n2 = g::i32_0118f634;
        g::i32_0118f630 = 1;
        n1 = (int32_t)(n2 == 0);
        g::i32_0118f634 = n1;
        return n1;
    }
    windowCloseRequest(p1);
    g::i32_0118f630 = 1;
    g::i32_0118f634 = 0;
    return 1;
}

// manager_sub_0114FA18 (0x114fa18)
uint64_t manager_sub_0114FA18(gptr<S4694> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint64_t w1 = g::u64_01195b88;
    const uint64_t w2 = g::u64_01195b70;
    const uint64_t w3 = g::u64_01195b80;
    const gptr<S9838> p2 = p1->p_03e0;
    at<uint64_t>(fr + 8) = g::u64_01195b78;
    at<uint64_t>(fr) = w2;
    at<uint64_t>(fr + 16) = w3;
    at<uint64_t>(fr + 24) = w1;
    const int32_t n1 = p2->i32_0004;
    if (n1 == 0)
        return sx64(n1);
    const float x1 = p1->f32_01b0;
    tick(8);
    const int32_t n2 = lib::strlen(n1);
    const int32_t n3 = n2 * 7;
    float x3{};
    if (n3 < 0)
    {
        const float x2 = (float)(int32_t)(n3 & 1 | (uint32_t)n3 >> 1);
        x3 = x2 + x2;
    }
    else
        x3 = (float)n3;
    tick(8);
    windowFontColor(p1, fr);
    const int32_t n4 = p2->i32_0004;
    float xd{};
    return windowPrintf(p1, g::a_01195b50, sx64(n4), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fin(x1) * 0.5f - x3 * 0.5f, 4.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
}

// manager_sub_0114FB20 (0x114fb20)
int32_t manager_sub_0114FB20(gptr<S5873> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = g::i32_0118f630;
    if (n1 != 0)
    {
        const int32_t n2 = p1->i8_0004;
        float x1{};
        if (n2 == 89 && g::i32_0118f634 != 0)
            x1 = p1->f32_0034;
        else
        {
            if (n2 != 78)
                return 78;
            if (g::i32_0118f634 != 0)
                return 18415616;
            x1 = p1->f32_0034;
        }
        const float x2 = p1->f32_0038;
        const float x3 = p1->f32_0030;
        const uint32_t p2 = p1->i32_0000;
        at<float>(fr) = fin(p1->f32_002c) + fin(x1) * 0.5f;
        at<float>(fr + 4) = fin(x3) + fin(x2) * 0.5f;
        float xd{};
        n1 = windowSetCursorPosOnWindow(at<int32_t>(p2 + 148), fr, fr, xd);
        g::i32_0118f630 = 0;
    }
    return n1;
}

// manager_sub_0114FBC8 (0x114fbc8)
int32_t manager_sub_0114FBC8(gptr<S5918> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n1 = p1->i32_00b4;
    const uint32_t p2 = p1->p_0000->i32_03e0;
    float xd{};
    if ((n1 & 1) == 0)
    {
        const uint64_t w1 = p1->u64_0058;
        const uint64_t w2 = p1->u64_0080;
        const uint64_t w3 = p1->u64_0088;
        const int32_t n2 = p1->i32_00a4;
        p1->u64_0040 = p1->u64_0050;
        p1->u64_0048 = w1;
        p1->u64_0070 = w2;
        p1->u64_0078 = w3;
        p1->i32_00a0 = n2;
    }
    else
    {
        tick(8);
        windowCursorBlink((uint32_t)p1 + 64, (uint32_t)p1 + 96, xd);
        const uint64_t w4 = p1->u64_0098;
        const int32_t n3 = p1->i32_00a8;
        p1->u64_0070 = p1->u64_0090;
        p1->u64_0078 = w4;
        p1->i32_00a0 = n3;
        n1 = p1->i32_00b4;
    }
    int32_t n4{};
    if ((n1 & 0x20020u) == 0)
        n4 = 78;
    else
    {
        const int32_t n5 = p1->i8_0004;
        if (n5 != 78)
        {
            if (n5 != 89)
                return 89;
            tick(8);
            windowCloseRequest(p1->p_0000);
            const int32_t n6 = at<int32_t>(p2 + 16);
            if (n6 == 0)
                return n6;
            n4 = slot::dyn(n6, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114fc8cu);
            return n4;
        }
        tick(8);
        windowCloseRequest(p1->p_0000);
        n4 = at<int32_t>(p2 + 20);
        if (n4 == 0)
            return n4;
        n4 = slot::dyn(n4, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114fcb4u);
    }
    return n4;
}

// manager_sub_0114FCC8 (0x114fcc8)
int32_t manager_sub_0114FCC8(gptr<S5919> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const gptr<S9852> p2 = p1->p_03e0;
    const int32_t n7 = p2->i32_0014;
    if (n7 == 0)
        return p2;
    uint32_t nd{};
    float xd{};
    return slot::iosFree(n7, p1, n1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// spriteDrawUVSensitive (0x114fe78)
void spriteDrawUVSensitive(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint64_t w1, int32_t n5, uint64_t w2, int32_t n6, uint32_t sp)
{
    const int32_t n7 = at<int32_t>(sp + 24);
    const int32_t n8 = at<int32_t>(sp + 16);
    const uint32_t n9 = at<int32_t>(sp + 8);
    const int32_t n10 = at<int32_t>(sp + 32);
    const int32_t n11 = at<int32_t>(sp);
    const uint64_t w3 = w1 << 32;
    uint32_t nd{};
    float xd{};
    slot::gsReg(0ull, 0x156ull, xd, nd, 0x114ff00u);
    slot::gsReg(1ull, sx64(n9) | 0x3f80000000000000ull | (sx64(n7) << 16 | sx64(n8) << 8) | sx64(n10) << 24, xd, nd, 0x114ff24u);
    slot::gsReg(3ull, sx64(n5) | w2 << 16, xd, nd, 0x114ff34u);
    slot::gsReg(4ull, sx64((n1 << 4) + 32768) | (w3 | sx64((n2 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x114ff60u);
    slot::gsReg(3ull, sx64(n6) | sx64(n11) << 16, xd, nd, 0x114ff70u);
    slot::gsReg(4ull, sx64((n1 + n3 << 4) + 32768) | (w3 | sx64((n2 + n4 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x0u);
}

// spriteDrawNoTex (0x114ffd8)
void spriteDrawNoTex(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint32_t sp)
{
    const int32_t n5 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    slot::gsReg(0ull, 0x146ull, xd, nd, 0x115003cu);
    const uint64_t w5 = w1 << 32;
    slot::gsReg(1ull, w2 | 0x3f80000000000000ull | (w4 << 16 | w3 << 8) | sx64(n5) << 24, xd, nd, 0x1150070u);
    slot::gsReg(4ull, sx64((n1 << 4) + 32768) | (w5 | sx64((n2 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x11500b8u);
    slot::gsReg(4ull, sx64((n1 + n3 << 4) + 32768) | (w5 | sx64((n2 + n4 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x0u);
}

// windowPrintf (0x11500f8)
uint64_t windowPrintf(gptr<S3137> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 400;
    const float x9 = fin(x2);
    const float x10 = fin(x1);
    at<uint64_t>(fr + 352) = w1;
    const uint64_t w7 = p1->u64_01b8;
    at<uint64_t>(fr + 360) = w2;
    at<uint64_t>(fr + 368) = w3;
    uint64_t w8 = (uint64_t)((int64_t)(w7 << 30) >> 32) & 1ull;
    at<uint64_t>(fr + 376) = w4;
    at<uint64_t>(fr + 384) = w5;
    at<uint64_t>(fr + 392) = w6;
    at<float>(fr + 328) = x3;
    at<float>(fr + 332) = x4;
    at<float>(fr + 336) = x5;
    at<float>(fr + 340) = x6;
    at<float>(fr + 344) = x7;
    at<float>(fr + 348) = x8;
    float x11{}, x12{};
    if (w8 != 0ull)
    {
        x11 = p1->f32_0198;
        x12 = 1.0f;
    }
    else
    {
        const uint32_t p2 = g::i32_0118fad0 << 2;
        x11 = p1->f32_0198;
        x12 = at<float>(p2 + 18414200);
        w8 = sx64(p2);
    }
    const float x13 = x10 + fin(x11);
    float x14 = p1->f32_019c;
    const float x15 = x9 + fin(x14);
    if (-16.0f < x13)
    {
        if (-16.0f >= x15)
        {
            r_f0 = x14;
            return w8;
        }
        x14 = p1->f32_026c;
        if (x13 >= fin(x14))
        {
            r_f0 = x14;
            return w8;
        }
        x14 = p1->f32_0270;
        if (x15 >= fin(x14))
        {
            r_f0 = x14;
            return w8;
        }
        tick(8);
        const int32_t n2 = getFontBoard();
        const int32_t n3 = at<int32_t>(n2);
        uint32_t nd{};
        float xd{};
        slot::vsprintf(fr, n1, fr + 352, fr, xd, nd, 0x1150204u);
        at<int32_t>(n2) = 0;
        slot::iosDlPushLayer(0x1eull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1150214u);
        const int32_t n4 = p1->i32_01f0;
        float x17{};
        if (n4 < 0)
        {
            const float x16 = (float)(int32_t)(n4 & 1 | (uint32_t)n4 >> 1);
            x17 = x16 + x16;
        }
        else
            x17 = (float)n4;
        const int32_t n5 = at<int32_t>((uint32_t)p1 + 496 + 4);
        float x19{};
        int32_t n6{};
        if (n5 < 0)
        {
            const float x18 = (float)(int32_t)(n5 & 1 | (uint32_t)n5 >> 1);
            x19 = x18 + x18;
            n6 = at<int32_t>((uint32_t)p1 + 496 + 8);
        }
        else
        {
            x19 = (float)n5;
            n6 = at<int32_t>((uint32_t)p1 + 496 + 8);
        }
        float x21{};
        if (n6 < 0)
        {
            const float x20 = (float)(int32_t)(n6 & 1 | (uint32_t)n6 >> 1);
            x21 = x20 + x20;
        }
        else
            x21 = (float)n6;
        const int32_t n7 = at<int32_t>((uint32_t)p1 + 496 + 12);
        float x23{};
        if (n7 < 0)
        {
            const float x22 = (float)(int32_t)(n7 & 1 | (uint32_t)n7 >> 1);
            x23 = x22 + x22;
        }
        else
            x23 = (float)n7;
        tick(8);
        kColor(at<int32_t>((uint32_t)p1 + 496 + 16), fdiv(x17, 255.0f), fdiv(x19, 255.0f), fdiv(x21, 255.0f), x23 * 0.0078125f * fin(x12));
        slot::kPrintf(toint(x10 + fin(p1->f32_0198) - fin(p1->f32_026c) * 0.5f), toint(x9 + fin(p1->f32_019c) - fin(p1->f32_0270) * 0.5f), fr, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x115037cu);
        at<int32_t>(n2) = n3;
        const int32_t n8 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x14, nd, 0x1150384u);
        w8 = sx64(n8);
    }
    r_f0 = x14;
    return w8;
}

// windowPrintfScale (0x11503b0)
uint64_t windowPrintfScale(gptr<S3137> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 416;
    const float x9 = fin(x2);
    const float x10 = fin(x1);
    at<uint64_t>(fr + 368) = w1;
    const uint64_t w7 = p1->u64_01b8;
    at<uint64_t>(fr + 376) = w2;
    at<uint64_t>(fr + 384) = w3;
    uint64_t w8 = (uint64_t)((int64_t)(w7 << 30) >> 32) & 1ull;
    at<uint64_t>(fr + 392) = w4;
    at<uint64_t>(fr + 400) = w5;
    at<uint64_t>(fr + 408) = w6;
    at<float>(fr + 348) = x4;
    at<float>(fr + 352) = x5;
    at<float>(fr + 356) = x6;
    at<float>(fr + 360) = x7;
    at<float>(fr + 364) = x8;
    float x11{}, x12{};
    if (w8 != 0ull)
    {
        x11 = p1->f32_0198;
        x12 = 1.0f;
    }
    else
    {
        const uint32_t p2 = g::i32_0118fad0 << 2;
        x11 = p1->f32_0198;
        x12 = at<float>(p2 + 18414200);
        w8 = sx64(p2);
    }
    const float x13 = x10 + fin(x11);
    float x14 = p1->f32_019c;
    const float x15 = x9 + fin(x14);
    if (-16.0f < x13)
    {
        if (-16.0f >= x15)
        {
            r_f0 = x14;
            return w8;
        }
        x14 = p1->f32_026c;
        if (x13 >= fin(x14))
        {
            r_f0 = x14;
            return w8;
        }
        x14 = p1->f32_0270;
        if (x15 >= fin(x14))
        {
            r_f0 = x14;
            return w8;
        }
        tick(8);
        const int32_t n2 = getFontBoard();
        const int32_t n3 = at<int32_t>(n2);
        uint32_t nd{};
        float xd{};
        slot::vsprintf(fr, n1, fr + 368, fr, xd, nd, 0x11504c4u);
        at<int32_t>(n2) = 0;
        slot::iosDlPushLayer(0x1eull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11504d4u);
        const int32_t n4 = p1->i32_01f0;
        float x17{};
        if (n4 < 0)
        {
            const float x16 = (float)(int32_t)(n4 & 1 | (uint32_t)n4 >> 1);
            x17 = x16 + x16;
        }
        else
            x17 = (float)n4;
        const int32_t n5 = at<int32_t>((uint32_t)p1 + 496 + 4);
        float x19{};
        int32_t n6{};
        if (n5 < 0)
        {
            const float x18 = (float)(int32_t)(n5 & 1 | (uint32_t)n5 >> 1);
            x19 = x18 + x18;
            n6 = at<int32_t>((uint32_t)p1 + 496 + 8);
        }
        else
        {
            x19 = (float)n5;
            n6 = at<int32_t>((uint32_t)p1 + 496 + 8);
        }
        float x21{};
        if (n6 < 0)
        {
            const float x20 = (float)(int32_t)(n6 & 1 | (uint32_t)n6 >> 1);
            x21 = x20 + x20;
        }
        else
            x21 = (float)n6;
        const int32_t n7 = at<int32_t>((uint32_t)p1 + 496 + 12);
        float x23{};
        if (n7 < 0)
        {
            const float x22 = (float)(int32_t)(n7 & 1 | (uint32_t)n7 >> 1);
            x23 = x22 + x22;
        }
        else
            x23 = (float)n7;
        tick(8);
        kColor(at<int32_t>((uint32_t)p1 + 496 + 16), fdiv(x17, 255.0f), fdiv(x19, 255.0f), fdiv(x21, 255.0f), x23 * 0.0078125f * fin(x12));
        slot::kPrintfScale(toint(x10 + fin(p1->f32_0198) - fin(p1->f32_026c) * 0.5f), toint(x9 + fin(p1->f32_019c) - fin(p1->f32_0270) * 0.5f), fr, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1150640u);
        at<int32_t>(n2) = n3;
        const int32_t n8 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x14, nd, 0x1150648u);
        w8 = sx64(n8);
    }
    r_f0 = x14;
    return w8;
}

// windowPrintfBackBoard (0x1150678)
uint64_t windowPrintfBackBoard(gptr<S3137> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 448;
    const float x9 = fin(x2);
    const float x10 = fin(x1);
    at<uint64_t>(fr + 400) = w1;
    const uint64_t w7 = p1->u64_01b8;
    at<uint64_t>(fr + 408) = w2;
    at<uint64_t>(fr + 416) = w3;
    uint64_t w8 = (uint64_t)((int64_t)(w7 << 30) >> 32) & 1ull;
    at<uint64_t>(fr + 424) = w4;
    at<uint64_t>(fr + 432) = w5;
    at<uint64_t>(fr + 440) = w6;
    at<float>(fr + 376) = x3;
    at<float>(fr + 380) = x4;
    at<float>(fr + 384) = x5;
    at<float>(fr + 388) = x6;
    at<float>(fr + 392) = x7;
    at<float>(fr + 396) = x8;
    float x11{}, x12{};
    if (w8 != 0ull)
    {
        x11 = p1->f32_0198;
        x12 = 1.0f;
    }
    else
    {
        const uint32_t p2 = g::i32_0118fad0 << 2;
        x11 = p1->f32_0198;
        x12 = at<float>(p2 + 18414200);
        w8 = sx64(p2);
    }
    const float x13 = x10 + fin(x11);
    float x14 = p1->f32_019c;
    const float x15 = x9 + fin(x14);
    if (-16.0f < x13)
    {
        if (-16.0f >= x15)
        {
            r_f0 = x14;
            return w8;
        }
        x14 = p1->f32_026c;
        if (x13 >= fin(x14))
        {
            r_f0 = x14;
            return w8;
        }
        x14 = p1->f32_0270;
        if (x15 >= fin(x14))
        {
            r_f0 = x14;
            return w8;
        }
        tick(8);
        const int32_t n2 = getFontBoard();
        const int32_t n3 = at<int32_t>(n2);
        uint32_t nd{};
        float xd{};
        slot::vsprintf(fr, n1, fr + 400, fr, xd, nd, 0x1150784u);
        at<int32_t>(n2) = 0;
        at<float>(fr + 272) = x10 - 4.0f;
        at<float>(fr + 276) = x9 - 2.0f;
        tick(8);
        const int32_t n4 = lib::strlen(fr);
        float x17{};
        if (n4 < 0)
        {
            const float x16 = (float)(int32_t)(n4 & 1 | (uint32_t)n4 >> 1);
            x17 = x16 + x16;
        }
        else
            x17 = (float)n4;
        const int32_t n5 = p1->i32_01f4;
        const int32_t n6 = p1->i32_01f0;
        const int32_t n7 = p1->i32_01f8;
        at<float>(fr + 284) = 2e+01f;
        at<float>(fr + 280) = x17 * 7.0f + 8.0f;
        const uint64_t w9 = at<un64>(fr + 272);
        const uint64_t w10 = at<un64>(fr + 280);
        at<un64>(fr + 256) = w9;
        at<un64>(fr + 264) = w10;
        at<int32_t>(fr + 292) = 255 - n5;
        at<int32_t>(fr + 296) = 255 - n7;
        at<int32_t>(fr + 288) = 255 - n6;
        at<int32_t>(fr + 300) = 64;
        const uint64_t w11 = at<uint64_t>(fr + 288);
        const uint64_t w12 = at<uint64_t>(fr + 296);
        at<uint64_t>(fr + 272) = w11;
        at<uint64_t>(fr + 280) = w12;
        slot::windowSpriteNoTex((uint32_t)w11, (uint32_t)w12, p1, fr + 256, fr + 272, sx64(fr + 272), sx64(fr + 256), 0x40ull, w9, 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1150890u);
        slot::iosDlPushLayer(0x1eull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1150898u);
        const int32_t n8 = at<int32_t>((uint32_t)p1 + 496);
        float x19{};
        if (n8 < 0)
        {
            const float x18 = (float)(int32_t)(n8 & 1 | (uint32_t)n8 >> 1);
            x19 = x18 + x18;
        }
        else
            x19 = (float)n8;
        const int32_t n9 = at<int32_t>((uint32_t)p1 + 496 + 4);
        float x21{};
        int32_t n10{};
        if (n9 < 0)
        {
            const float x20 = (float)(int32_t)(n9 & 1 | (uint32_t)n9 >> 1);
            x21 = x20 + x20;
            n10 = at<int32_t>((uint32_t)p1 + 496 + 8);
        }
        else
        {
            x21 = (float)n9;
            n10 = at<int32_t>((uint32_t)p1 + 496 + 8);
        }
        float x23{};
        if (n10 < 0)
        {
            const float x22 = (float)(int32_t)(n10 & 1 | (uint32_t)n10 >> 1);
            x23 = x22 + x22;
        }
        else
            x23 = (float)n10;
        const int32_t n11 = at<int32_t>((uint32_t)p1 + 496 + 12);
        float x25{};
        if (n11 < 0)
        {
            const float x24 = (float)(int32_t)(n11 & 1 | (uint32_t)n11 >> 1);
            x25 = x24 + x24;
        }
        else
            x25 = (float)n11;
        tick(8);
        kColor(at<int32_t>((uint32_t)p1 + 496 + 16), fdiv(x19, 255.0f), fdiv(x21, 255.0f), fdiv(x23, 255.0f), x25 * 0.0078125f * fin(x12));
        slot::kPrintf(toint(x10 + fin(p1->f32_0198) - fin(p1->f32_026c) * 0.5f), toint(x9 + fin(p1->f32_019c) - fin(p1->f32_0270) * 0.5f), fr, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1150a04u);
        at<int32_t>(n2) = n3;
        const int32_t n12 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x14, nd, 0x1150a0cu);
        w8 = sx64(n12);
    }
    r_f0 = x14;
    return w8;
}

// windowSpriteMenuArrow (0x1150a38)
int32_t windowSpriteMenuArrow(gptr<S5920> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1150a74u);
    const float x1 = fin(iosGetSecondFromTCount(w1, slot::reg(14)));
    const float x2 = x1 + x1;
    slot::iosDlPushLayer(0x1eull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1150ab4u);
    const int32_t n3 = g::i32_0118fa90;
    if (n3 != 0)
        slot::texTransRequest(n3, 3, 0, fr, xd, nd, 0x1150ad4u);
    gsRegBegin();
    const float x3 = p1->f32_0198;
    const float x4 = p1->f32_026c;
    const float x5 = (float)n2 + fin(p1->f32_019c) - fin(p1->f32_0270) * 0.5f;
    slot::gsReg(0x47ull, 0x30000ull, xd, nd, 0x1150b44u);
    const float x6 = (float)n1 + fin(x3) - fin(x4) * 0.5f + ((x2 - (float)toint(x2)) * 8.0f - 18.0f);
    slot::gsReg(0ull, 0x4dull, xd, nd, 0x1150b54u);
    slot::gsReg(1ull, 0x3f800000700080c0ull, xd, nd, 0x1150b70u);
    const int32_t n4 = toint((x6 + 8.0f + 2048.0f) * 16.0f);
    slot::gsReg(4ull, sx64(n4) | sx64(toint((x5 + 3.0f + 2048.0f) * 16.0f)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x1150bb4u);
    slot::gsReg(4ull, sx64(toint((x6 + 11.0f + 2048.0f) * 16.0f)) | sx64(toint((x5 + 7.5f + 2048.0f) * 16.0f)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x1150c00u);
    slot::gsReg(4ull, sx64(n4) | sx64(toint((x5 + 12.0f + 2048.0f) * 16.0f)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x1150c30u);
    slot::gsReg(0x47ull, 0x5140bull, xd, nd, 0x1150c40u);
    slot::gsRegEnd(fr, xd, nd, 0x1150c48u);
    float x7{};
    const int32_t n5 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 80, x7, nd, 0x0u);
    r_f0 = x7;
    return n5;
}

// manager_sub_01150C78 (0x1150c78)
int32_t manager_sub_01150C78()
{
    uint32_t p1 = g::i32_0118fab8;
    if (p1 == 0)
        return 0;
    uint32_t p2 = at<int32_t>(p1 + 4);
    for (;;)
    {
        if (((uint64_t)((int64_t)(at<uint64_t>(p2 + 440) << 27) >> 32) & 1ull) != 0ull)
        {
            const float x1 = fin(at<float>(p2 + 596));
            const float x2 = fin(g::f32_0118faa0);
            int32_t n2{};
            if (x1 > x2)
                n2 = 0;
            else
            {
                const float x3 = fin(g::f32_0118faa4);
                const float x4 = fin(at<float>(p2 + 600));
                n2 = x4 > x3 || !(x2 < x1 + fin(at<float>(p2 + 604))) || !(x3 < x4 + fin(at<float>(p2 + 608))) ? 0 : 1;
            }
            if (n2 != 0)
                return p1;
        }
        p1 = at<int32_t>(p1 + 28);
        if (p1 == 0)
            break;
        p2 = at<int32_t>(p1 + 4);
    }
    return 0;
}

// manager_sub_01150D20 (0x1150d20)
void manager_sub_01150D20(gptr<S5921> p1, uint32_t sp)
{
    const uint32_t fr = sp - 304;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{};
    uint32_t nd{};
    if (((uint64_t)((int64_t)(p1->u64_01b8 << 30) >> 32) & 1ull) != 0ull)
    {
        n1 = p1->i32_0230;
        x1 = 1.0f;
    }
    else
    {
        n1 = p1->i32_0230;
        x1 = at<float>((g::i32_0118fad0 << 2) + 18414200);
    }
    if (n1 != 0)
    {
        tick(8);
        n2 = lib::strlen((uint32_t)p1 + 152);
        if (n2 == 0)
            return;
        n3 = at<int32_t>(g::a_0118fac0);
        if (n3 < 0)
        {
            x2 = (float)(int32_t)(n3 & 1 | (uint32_t)n3 >> 1);
            x3 = x2 + x2;
        }
        else
            x3 = (float)n3;
        n4 = g::i32_0118fac4;
        if (n4 < 0)
        {
            x4 = (float)(int32_t)(n4 & 1 | (uint32_t)n4 >> 1);
            x5 = x4 + x4;
            n5 = g::i32_0118fac8;
        }
        else
        {
            x5 = (float)n4;
            n5 = g::i32_0118fac8;
        }
        if (n5 < 0)
        {
            x6 = (float)(int32_t)(n5 & 1 | (uint32_t)n5 >> 1);
            x7 = x6 + x6;
        }
        else
            x7 = (float)n5;
        n6 = g::i32_0118facc;
        if (n6 < 0)
        {
            x8 = (float)(int32_t)(n6 & 1 | (uint32_t)n6 >> 1);
            x9 = x8 + x8;
        }
        else
            x9 = (float)n6;
        tick(8);
        kColor(1, fdiv(x3, 255.0f), fdiv(x5, 255.0f), fdiv(x7, 255.0f), x9 * 0.0078125f * fin(x1));
        tick(8);
        iosSPrintf(fr, g::a_01196060, sx64((uint32_t)p1 + 152), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
        if (p1->i32_0238 == 0)
        {
            n7 = p1->i32_0234;
            if (n7 == 0)
            {
                x10 = p1->f32_028c;
                goto L_1150efc;
            }
            x11 = p1->f32_02a4;
        }
        else
            x11 = p1->f32_02b4;
        x10 = fin(x11) - fin(p1->f32_0284);
L_1150efc:;
        if (14 == 0)
            trap(0x1150f0cu);
        at<int8_t>(fr + (toint(x10) / 14 << 1)) = 0;
        tick(8);
        n8 = getFontBoard();
        n9 = at<int32_t>(n8);
        at<int32_t>(n8) = 0;
        slot::kPrintf(toint(p1->f32_0264), toint(p1->f32_0288), fr, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1150f54u);
        at<int32_t>(n8) = n9;
    }
}

// manager_sub_01150F78 (0x1150f78)
void manager_sub_01150F78(gptr<S5922> p1, uint64_t w1, gptr<S5923> p2)
{
    const uint64_t w2 = w1 << 32;
    const float x1 = fin(p1->f32_0004);
    const float x2 = fin(p1->f32_0000);
    const float x3 = p1->f32_0008;
    const float x4 = p1->f32_000c;
    uint32_t nd{};
    float xd{};
    slot::gsReg(1ull, (uint64_t)p2->u32_0000 | 0x3f80000000000000ull | ((uint64_t)p2->u32_0008 << 16 | (uint64_t)p2->u32_0004 << 8) | (uint64_t)p2->u32_000c << 24, xd, nd, 0x1151060u);
    const uint64_t w3 = w2 | sx64(toint((x1 + 2048.0f) * 16.0f)) << 32 >> 16;
    const uint64_t w4 = (uint64_t)(uint32_t)toint((x2 + 2048.0f) * 16.0f);
    const uint64_t w5 = (uint64_t)(uint32_t)toint((x2 + fin(x3) + 2048.0f) * 16.0f);
    const uint64_t w6 = w4 | w3 | 0xff00000000000000ull;
    const uint64_t w7 = w2 | sx64(toint((x1 + fin(x4) + 2048.0f) * 16.0f)) << 32 >> 16;
    slot::gsReg(0ull, 0x4dull, xd, nd, 0x11510a4u);
    const uint64_t w8 = w5 | w3 | 0xff00000000000000ull;
    slot::gsReg(4ull, w6, xd, nd, 0x11510b4u);
    const uint64_t w9 = w5 | w7 | 0xff00000000000000ull;
    slot::gsReg(4ull, w8, xd, nd, 0x11510c8u);
    const uint64_t w10 = w4 | w7 | 0xff00000000000000ull;
    slot::gsReg(4ull, w9, xd, nd, 0x11510d8u);
    slot::gsReg(4ull, w10, xd, nd, 0x11510e4u);
    slot::gsReg(4ull, w6, xd, nd, 0x11510f0u);
    slot::gsReg(0ull, 0x8aull, xd, nd, 0x11510fcu);
    slot::gsReg(1ull, (uint64_t)p2->u32_000c << 24 | 0x3f80000000a0a0a0ull, xd, nd, 0x1151124u);
    slot::gsReg(4ull, w6, xd, nd, 0x1151130u);
    slot::gsReg(4ull, w8, xd, nd, 0x115113cu);
    slot::gsReg(4ull, w9, xd, nd, 0x1151148u);
    slot::gsReg(4ull, w10, xd, nd, 0x1151154u);
    slot::gsReg(4ull, w6, xd, nd, 0x1151160u);
}

// manager_sub_01151190 (0x1151190)
void manager_sub_01151190(gptr<S5924> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 1216;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n35{}, n36{};
    gptr<S9853> p2{};
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n20{}, p12{}, p13{}, p14{}, p15{}, n27{}, p16{}, p17{}, p18{}, p19{}, p20{}, n34{}, p21{}, p22{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{}, w22{}, w23{}, w24{}, w25{}, w26{}, w27{}, w28{}, w29{}, w30{}, w31{}, w32{}, w33{}, w34{}, w35{}, w36{}, w37{}, w38{}, w39{}, w40{}, w41{}, w42{}, w43{}, w44{}, w45{}, w46{};
    at<int32_t>(fr + 1072) = p1;
    at<int32_t>(fr + 1076) = n1;
    n2 = g::i32_0118fad0;
    p2 = p1->p_0094;
    at<int32_t>(fr + 1080) = p2;
    x1 = fin(p2->f32_0010) * fin(at<float>((n2 << 2) + 18414176));
    w1 = slot::iosGetTCountExtension(xd, nd, 0x115120cu);
    tick(8);
    x2 = iosGetSecondFromTCount(w1, slot::reg(14));
    tick(8);
    gsRegBegin();
    slot::gsReg(0x14ull, 0ull, xd, nd, 0x1151228u);
    slot::gsReg(0x47ull, 0x30000ull, xd, nd, 0x1151234u);
    slot::gsReg(8ull, 5ull, xd, nd, 0x1151240u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1151254u);
    slot::gsRegEnd(fr, xd, nd, 0x115125cu);
    x3 = fin(p1->f32_0264);
    x4 = fin(p1->f32_026c);
    x5 = fin(p1->f32_0268);
    w2 = g::u64_01196078;
    x6 = x3 + x4;
    w3 = g::u64_01196088;
    x7 = fin(p1->f32_0270);
    w4 = g::u64_01196070;
    at<uint64_t>(fr + 544) = g::u64_01196080;
    x8 = x5 + x7;
    at<int32_t>(fr + 632) = 0;
    x9 = at<float>(fr + 544);
    x10 = at<float>(fr + 548);
    at<int32_t>(fr + 636) = 0;
    at<uint64_t>(fr + 528) = w4;
    at<uint64_t>(fr + 536) = w2;
    at<uint64_t>(fr + 552) = w3;
    at<float>(fr + 624) = x6 - fin(x9);
    x11 = at<float>(fr + 544);
    at<float>(fr + 628) = x8 - fin(x10);
    x12 = fin(at<float>(fr + 548));
    w5 = at<uint64_t>(fr + 624);
    w6 = at<uint64_t>(fr + 632);
    at<int32_t>(fr + 648) = 0;
    at<float>(fr + 640) = x3 + fin(x11);
    x13 = at<float>(fr + 544);
    at<int32_t>(fr + 652) = 0;
    at<float>(fr + 660) = x5 + x12;
    x14 = at<float>(fr + 548);
    at<float>(fr + 644) = x8 - x12;
    at<int32_t>(fr + 664) = 0;
    at<float>(fr + 656) = x3 + fin(x13);
    x15 = at<float>(fr + 544);
    at<int32_t>(fr + 668) = 0;
    at<int32_t>(fr + 680) = 0;
    at<int32_t>(fr + 684) = 0;
    at<float>(fr + 672) = x6 - fin(x15);
    at<float>(fr + 676) = x5 + fin(x14);
    w7 = at<uint64_t>(fr + 640);
    n3 = at<int32_t>(at<int32_t>(fr + 1072) + 560);
    w8 = at<uint64_t>(fr + 648);
    w9 = at<uint64_t>(fr + 656);
    w10 = at<uint64_t>(fr + 664);
    w11 = at<uint64_t>(fr + 672);
    w12 = at<uint64_t>(fr + 680);
    at<uint64_t>(fr + 560) = w5;
    at<uint64_t>(fr + 568) = w6;
    at<uint64_t>(fr + 576) = w7;
    at<uint64_t>(fr + 584) = w8;
    at<uint64_t>(fr + 592) = w9;
    at<uint64_t>(fr + 600) = w10;
    at<uint64_t>(fr + 608) = w11;
    at<uint64_t>(fr + 616) = w12;
    if (n3 != 0)
    {
        x16 = at<float>(fr + 612);
        at<float>(fr + 596) = fin(at<float>(fr + 596)) - 16.0f;
        at<float>(fr + 612) = fin(x16) - 16.0f;
    }
    at<float>(fr) = x3 + x4 * 0.5f;
    at<float>(fr + 4) = x5 + x7 * 0.5f;
    n4 = 0;
    n5 = fr;
    n6 = fr;
    for (;;)
    {
        tick(32);
        x17 = (float)n4 * 3.1415925f * 0.5f;
        n7 = 0;
        n8 = n4 << 7;
        n9 = n6 + 16;
        for (;;)
        {
            tick(32);
            slot::iosGetSinCosf(fr + 16 + n8, x17 + (float)n7 * 0.22439946f, xd, nd, 0x1151414u);
            x18 = at<float>(n9 + 4);
            x19 = at<float>(n9 + 8);
            x20 = at<float>(n9 + 12);
            p3 = fr + 528;
            x21 = at<float>(p3 + 4);
            x22 = at<float>(p3 + 8);
            at<float>(n9) = vumul(fin(at<float>(n9)), fin(at<float>(p3)));
            at<float>(n9 + 4) = vumul(fin(x18), fin(x21));
            at<float>(n9 + 8) = vumul(fin(x19), fin(x22));
            at<float>(n9 + 12) = x20;
            x23 = at<float>(n9 + 4);
            x24 = at<float>(n9 + 8);
            x25 = at<float>(n9 + 12);
            p4 = n5 + 560;
            x26 = at<float>(p4 + 4);
            x27 = at<float>(p4 + 8);
            at<float>(n9) = vuadd(fin(at<float>(n9)), fin(at<float>(p4)));
            at<float>(n9 + 4) = vuadd(fin(x23), fin(x26));
            at<float>(n9 + 8) = vuadd(fin(x24), fin(x27));
            at<float>(n9 + 12) = x25;
            if (n7 + 1 >= 8)
                break;
            n7 += 1;
            n8 += 16;
            n9 += 16;
        }
        if (n4 + 1 >= 4)
            break;
        n4 += 1;
        n5 += 16;
        n6 += 128;
    }
    p5 = at<int32_t>(fr + 1072);
    if ((at<int32_t>(p5 + 448) & 1) != 0)
        n10 = at<int32_t>(p5 + 560);
    else
    {
        n11 = at<int32_t>(p5 + 540);
        if (n11 < 0)
        {
            x28 = (float)(int32_t)(n11 & 1 | (uint32_t)n11 >> 1);
            x29 = (x28 + x28) * x1;
        }
        else
            x29 = (float)n11 * x1;
        at<un64>(fr + 624) = at<un64>(g::a_01196090);
        x30 = at<float>(fr + 16);
        x31 = x29 * 0.0078125f;
        x32 = at<float>(fr + 20);
        x33 = fin(at<float>(fr + 624));
        x34 = fin(at<float>(fr + 628));
        at<float>(fr + 880) = x30;
        at<float>(fr + 884) = x32;
        x35 = at<float>(fr + 20);
        at<float>(fr + 888) = x31;
        at<int32_t>(fr + 900) = 0;
        at<float>(fr + 912) = x31;
        at<float>(fr + 892) = fin(x30) + x33;
        x36 = at<float>(fr + 36);
        at<float>(fr + 896) = fin(x35) + x34;
        x37 = at<float>(fr + 32);
        at<float>(fr + 908) = x36;
        at<float>(fr + 904) = x37;
        x38 = at<float>(fr + 36);
        at<int32_t>(fr + 924) = 0;
        at<float>(fr + 936) = x31;
        at<int32_t>(fr + 948) = 0;
        at<float>(fr + 916) = fin(x37) + x33;
        x39 = at<float>(fr + 52);
        at<float>(fr + 920) = fin(x38) + x34;
        x40 = at<float>(fr + 48);
        at<float>(fr + 932) = x39;
        at<float>(fr + 928) = x40;
        x41 = at<float>(fr + 52);
        at<float>(fr + 940) = fin(x40) + x33;
        x42 = at<float>(fr + 68);
        at<float>(fr + 944) = fin(x41) + x34;
        x43 = at<float>(fr + 64);
        at<float>(fr + 952) = x43;
        at<float>(fr + 956) = x42;
        x44 = at<float>(fr + 68);
        at<float>(fr + 960) = x31;
        at<int32_t>(fr + 972) = 0;
        at<float>(fr + 984) = x31;
        at<float>(fr + 964) = fin(x43) + x33;
        x45 = at<float>(fr + 84);
        at<float>(fr + 968) = fin(x44) + x34;
        x46 = at<float>(fr + 80);
        at<float>(fr + 980) = x45;
        at<float>(fr + 976) = x46;
        x47 = at<float>(fr + 84);
        at<int32_t>(fr + 996) = 0;
        at<float>(fr + 1008) = x31;
        at<float>(fr + 988) = fin(x46) + x33;
        x48 = at<float>(fr + 96);
        at<int32_t>(fr + 1020) = 0;
        at<float>(fr + 1000) = x48;
        at<float>(fr + 1032) = x31;
        at<float>(fr + 992) = fin(x47) + x34;
        x49 = at<float>(fr + 100);
        at<int32_t>(fr + 1044) = 0;
        at<float>(fr + 1004) = x49;
        x50 = at<float>(fr + 100);
        at<float>(fr + 1012) = fin(x48) + x33;
        x51 = at<float>(fr + 116);
        at<float>(fr + 1016) = fin(x50) + x34;
        x52 = at<float>(fr + 112);
        at<float>(fr + 1028) = x51;
        at<float>(fr + 1024) = x52;
        x53 = at<float>(fr + 116);
        at<float>(fr + 1036) = fin(x52) + x33;
        at<float>(fr + 1040) = fin(x53) + x34;
        x54 = at<float>(fr + 128);
        at<float>(fr + 1048) = x54;
        x55 = at<float>(fr + 132);
        at<float>(fr + 1056) = x31;
        at<float>(fr + 1052) = x55;
        x56 = at<float>(fr + 132);
        at<int32_t>(fr + 1068) = 0;
        at<float>(fr + 1060) = fin(x54) + x33;
        at<float>(fr + 1064) = fin(x56) + x34;
        p6 = fr + 880;
        p7 = fr + 688;
        for (;;)
        {
            tick(32);
            w13 = at<uint64_t>(p6 + 8);
            w14 = at<uint64_t>(p6 + 16);
            w15 = at<uint64_t>(p6 + 24);
            at<uint64_t>(p7) = at<uint64_t>(p6);
            at<uint64_t>(p7 + 8) = w13;
            at<uint64_t>(p7 + 16) = w14;
            at<uint64_t>(p7 + 24) = w15;
            if (p6 + 32 == fr + 1072)
                break;
            p6 += 32;
            p7 += 32;
        }
        x57 = fin(at<float>(fr + 624));
        x58 = at<float>(fr + 16);
        x59 = at<float>(fr + 628);
        x60 = at<float>(fr + 20);
        at<int32_t>(fr + 952) = 0;
        x61 = fin(at<float>(fr + 628));
        at<float>(fr + 944) = fin(x58) + x57;
        x62 = at<float>(fr + 16);
        at<float>(fr + 948) = fin(x60) + fin(x59);
        x63 = at<float>(fr + 20);
        at<float>(fr + 956) = x62;
        x64 = at<float>(fr + 516);
        at<float>(fr + 960) = x63;
        x65 = at<float>(fr + 512);
        at<float>(fr + 964) = x31;
        x66 = at<float>(fr + 512);
        at<int32_t>(fr + 976) = 0;
        at<float>(fr + 972) = fin(x64) + x61;
        x67 = at<float>(fr + 516);
        at<float>(fr + 968) = fin(x65) + x57;
        x68 = at<float>(fr + 516);
        at<float>(fr + 980) = x66;
        at<float>(fr + 996) = x68;
        at<float>(fr + 988) = x31;
        at<float>(fr + 984) = fin(x67) + x61;
        at<float>(fr + 992) = x66;
        at<int32_t>(fr + 1000) = 0;
        n12 = at<int32_t>(fr + 1076);
        w16 = at<un64>(fr + 952);
        w17 = at<un64>(fr + 960);
        w18 = at<un64>(fr + 968);
        at<un64>(fr + 880) = at<un64>(fr + 944);
        at<un64>(fr + 880 + 8) = w16;
        at<un64>(fr + 880 + 16) = w17;
        at<un64>(fr + 880 + 24) = w18;
        w19 = at<un64>(fr + 984);
        w20 = at<un64>(fr + 992);
        n13 = at<int32_t>(fr + 1000);
        at<un64>(fr + 880 + 32) = at<un64>(fr + 976);
        at<un64>(fr + 880 + 40) = w19;
        at<un64>(fr + 880 + 48) = w20;
        at<int32_t>(fr + 880 + 56) = n13;
        at<int32_t>(fr + 1016) = 0;
        x69 = fin(at<float>(fr + 624));
        x70 = at<float>(fr + 628);
        x71 = at<float>(fr + 132);
        at<float>(fr + 1008) = fin(at<float>(fr + 128)) + x69;
        at<float>(fr + 1012) = fin(x71) + fin(x70);
        x72 = at<float>(fr + 132);
        at<float>(fr + 1020) = at<float>(fr + 128);
        x73 = at<float>(fr + 628);
        x74 = at<float>(fr + 148);
        at<float>(fr + 1024) = x72;
        x75 = at<float>(fr + 144);
        at<float>(fr + 1028) = x31;
        at<int32_t>(fr + 1040) = 0;
        at<float>(fr + 1052) = x31;
        at<float>(fr + 1036) = fin(x74) + fin(x73);
        x76 = at<float>(fr + 144);
        at<float>(fr + 1032) = fin(x75) + x69;
        x77 = at<float>(fr + 148);
        at<int32_t>(fr + 1064) = 0;
        at<float>(fr + 1048) = x77;
        at<float>(fr + 1060) = x77;
        at<float>(fr + 1044) = fin(x76) + x69;
        at<float>(fr + 1056) = at<float>(fr + 144);
        w21 = at<un64>(fr + 1016);
        w22 = at<un64>(fr + 1024);
        w23 = at<un64>(fr + 1032);
        at<un64>(fr + 944) = at<un64>(fr + 1008);
        at<un64>(fr + 952) = w21;
        at<un64>(fr + 960) = w22;
        at<un64>(fr + 968) = w23;
        w24 = at<un64>(fr + 1048);
        w25 = at<un64>(fr + 1056);
        n14 = at<int32_t>(fr + 1064);
        at<un64>(fr + 976) = at<un64>(fr + 1040);
        at<un64>(fr + 984) = w24;
        at<un64>(fr + 992) = w25;
        at<int32_t>(fr + 1000) = n14;
        w26 = sx64(n12) << 32;
        tick(8);
        gsRegBegin();
        slot::gsReg(0ull, 0x4cull, xd, nd, 0x11518f4u);
        n15 = 0;
        x78 = at<float>(fr + 688 + 8);
        p8 = fr + 688;
        for (;;)
        {
            tick(32);
            slot::gsReg(1ull, sx64(toint(fin(x78) * 128.0f)) << 24 | 0x3f80000000000000ull, xd, nd, 0x1151918u);
            slot::gsReg(4ull, sx64(toint((fin(at<float>(p8)) + 2048.0f) * 16.0f)) | (w26 | sx64(toint((fin(at<float>(p8 + 4)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x115195cu);
            if ((uint32_t)(n15 + 1) >= 16u)
                break;
            n15 += 1;
            x78 = at<float>(p8 + 20);
            p8 += 12;
        }
        slot::gsRegEnd(fr, xd, nd, 0x1151970u);
        tick(8);
        gsRegBegin();
        slot::gsReg(0ull, 0x4cull, xd, nd, 0x115199cu);
        w27 = sx64(n12) << 32;
        n16 = 0;
        x79 = at<float>(fr + 880 + 8);
        p9 = fr + 880;
        for (;;)
        {
            tick(32);
            slot::gsReg(1ull, sx64(toint(fin(x79) * 128.0f)) << 24 | 0x3f80000000000000ull, xd, nd, 0x11519d8u);
            slot::gsReg(4ull, sx64(toint((fin(at<float>(p9)) + 2048.0f) * 16.0f)) | (w27 | sx64(toint((fin(at<float>(p9 + 4)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1151a1cu);
            if ((uint32_t)(n16 + 1) >= 5u)
                break;
            n16 += 1;
            x79 = at<float>(p9 + 20);
            p9 += 12;
        }
        slot::gsRegEnd(fr, xd, nd, 0x1151a30u);
        tick(8);
        gsRegBegin();
        slot::gsReg(0ull, 0x4cull, xd, nd, 0x1151a5cu);
        w28 = sx64(n12) << 32;
        n17 = 0;
        x80 = at<float>(fr + 944 + 8);
        p10 = fr + 944;
        for (;;)
        {
            tick(32);
            slot::gsReg(1ull, sx64(toint(fin(x80) * 128.0f)) << 24 | 0x3f80000000000000ull, xd, nd, 0x1151a98u);
            slot::gsReg(4ull, sx64(toint((fin(at<float>(p10)) + 2048.0f) * 16.0f)) | (w28 | sx64(toint((fin(at<float>(p10 + 4)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1151adcu);
            if ((uint32_t)(n17 + 1) >= 5u)
                break;
            n17 += 1;
            x80 = at<float>(p10 + 20);
            p10 += 12;
        }
        slot::gsRegEnd(fr, xd, nd, 0x1151af0u);
        tick(8);
        gsRegBegin();
        p11 = at<int32_t>(fr + 1072);
        w29 = at<uint64_t>(p11 + 536);
        at<uint64_t>(fr + 640) = at<uint64_t>(p11 + 528);
        at<uint64_t>(fr + 648) = w29;
        slot::gsReg(0ull, 0x4dull, xd, nd, 0x1151b18u);
        n18 = at<int32_t>(fr + 652);
        if (n18 < 0)
        {
            x81 = (float)(int32_t)(n18 & 1 | (uint32_t)n18 >> 1);
            x82 = (x81 + x81) * x1;
        }
        else
            x82 = (float)n18 * x1;
        if (2.1474836e+09f > x82)
        {
            n19 = toint(x82);
            w30 = (uint64_t)at<uint32_t>(fr + 648);
        }
        else
        {
            n19 = toint(x82 - 2.1474836e+09f) | 0x80000000u;
            w30 = (uint64_t)at<uint32_t>(fr + 648);
        }
        w31 = (uint64_t)at<uint32_t>(fr + 644);
        w32 = (uint64_t)at<uint32_t>(fr + 640);
        at<int32_t>(fr + 652) = n19;
        slot::gsReg(1ull, w32 | 0x3f80000000000000ull | (w30 << 16 | w31 << 8) | sx64(n19) << 32 >> 8, xd, nd, 0x1151bc0u);
        w33 = sx64(n12) << 32;
        slot::gsReg(4ull, sx64(toint((fin(at<float>(fr)) + 2048.0f) * 16.0f)) | (w33 | sx64(toint((fin(at<float>(fr + 4)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1151c3cu);
        n20 = 0;
        n21 = 0;
        for (;;)
        {
            tick(32);
            p12 = n20 + (fr + 16);
            n22 = 7;
            x83 = at<float>(p12 + 4);
            for (;;)
            {
                tick(32);
                slot::gsReg(4ull, sx64(toint((fin(at<float>(p12)) + 2048.0f) * 16.0f)) | (w33 | sx64(toint((fin(x83) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1151c94u);
                if (n22 - 1 < 0)
                    break;
                n22 -= 1;
                x83 = at<float>(p12 + 20);
                p12 += 16;
            }
            if (n21 + 1 >= 4)
                break;
            n20 = n21 + 1 << 7;
            n21 += 1;
        }
        slot::gsReg(4ull, sx64(toint((fin(at<float>(fr + 16)) + 2048.0f) * 16.0f)) | (sx64(n12) << 32 | sx64(toint((fin(at<float>(fr + 20)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1151d08u);
        slot::gsRegEnd(fr, xd, nd, 0x1151d10u);
        n10 = at<int32_t>(at<int32_t>(fr + 1072) + 560);
    }
    if (n10 != 0)
    {
        w34 = g::u64_011960a0;
        w35 = g::u64_011960a8;
        at<uint64_t>(fr + 624) = w34;
        at<uint64_t>(fr + 632) = w35;
        at<uint64_t>(fr + 640) = w34;
        n23 = at<int32_t>(fr + 636);
        at<uint64_t>(fr + 648) = w35;
        if (n23 < 0)
        {
            x84 = (float)(int32_t)(n23 & 1 | (uint32_t)n23 >> 1);
            x85 = (x84 + x84) * x1;
        }
        else
            x85 = (float)n23 * x1;
        n24 = at<int32_t>(fr + 652);
        at<float>(fr + 636) = asfloat((uint32_t)toint(x85));
        if (n24 < 0)
        {
            x86 = (float)(int32_t)(n24 & 1 | (uint32_t)n24 >> 1);
            x87 = (x86 + x86) * x1;
        }
        else
            x87 = (float)n24 * x1;
        at<float>(fr + 652) = asfloat((uint32_t)toint(x87));
        tick(8);
        gsRegBegin();
        slot::gsReg(0ull, 0x4dull, xd, nd, 0x1151dccu);
        slot::gsReg(1ull, (uint64_t)at<uint32_t>(fr + 624) | 0x3f80000000000000ull | ((uint64_t)at<uint32_t>(fr + 632) << 16 | (uint64_t)at<uint32_t>(fr + 628) << 8) | (uint64_t)at<uint32_t>(fr + 636) << 24, xd, nd, 0x1151e08u);
        n25 = at<int32_t>(fr + 1076);
        if ((at<int32_t>(at<int32_t>(fr + 1072) + 448) & 1) == 0)
        {
            x88 = at<float>(fr + 516);
            x89 = fin(x88);
            x90 = at<float>(fr + 512);
            x91 = at<float>(fr + 272);
            at<float>(fr + 820) = (fin(at<float>(fr + 276)) + x89) * 0.5f;
            x92 = at<float>(fr + 276);
            at<float>(fr + 816) = (fin(x91) + fin(x90)) * 0.5f;
            x93 = at<float>(fr + 272);
            at<float>(fr + 824) = x93;
            at<float>(fr + 828) = fin(x92) + 12.0f;
            x94 = at<float>(fr + 276);
            at<float>(fr + 832) = x93;
            x95 = at<float>(fr + 288);
            at<float>(fr + 836) = x94;
            x96 = at<float>(fr + 292);
            at<float>(fr + 840) = x95;
            x97 = at<float>(fr + 304);
            at<float>(fr + 844) = x96;
            x98 = at<float>(fr + 308);
            at<float>(fr + 848) = x97;
            x99 = at<float>(fr + 320);
            at<float>(fr + 852) = x98;
            x100 = at<float>(fr + 324);
            at<float>(fr + 856) = x99;
            x101 = at<float>(fr + 336);
            at<float>(fr + 860) = x100;
            x102 = at<float>(fr + 340);
            at<float>(fr + 864) = x101;
            x103 = at<float>(fr + 352);
            at<float>(fr + 868) = x102;
            x104 = at<float>(fr + 356);
            at<float>(fr + 872) = x103;
            x105 = at<float>(fr + 368);
            at<float>(fr + 876) = x104;
            x106 = at<float>(fr + 372);
            at<float>(fr + 880) = x105;
            x107 = at<float>(fr + 384);
            at<float>(fr + 884) = x106;
            x108 = at<float>(fr + 388);
            at<float>(fr + 888) = x107;
            x109 = at<float>(fr + 400);
            at<float>(fr + 892) = x108;
            x110 = at<float>(fr + 404);
            at<float>(fr + 896) = x109;
            x111 = at<float>(fr + 416);
            at<float>(fr + 900) = x110;
            x112 = at<float>(fr + 420);
            at<float>(fr + 904) = x111;
            x113 = at<float>(fr + 432);
            at<float>(fr + 908) = x112;
            x114 = at<float>(fr + 436);
            at<float>(fr + 912) = x113;
            x115 = at<float>(fr + 448);
            at<float>(fr + 916) = x114;
            x116 = at<float>(fr + 452);
            at<float>(fr + 920) = x115;
            x117 = at<float>(fr + 464);
            at<float>(fr + 924) = x116;
            x118 = at<float>(fr + 468);
            at<float>(fr + 928) = x117;
            x119 = at<float>(fr + 480);
            at<float>(fr + 932) = x118;
            x120 = at<float>(fr + 484);
            at<float>(fr + 936) = x119;
            x121 = at<float>(fr + 496);
            at<float>(fr + 940) = x120;
            x122 = at<float>(fr + 500);
            at<float>(fr + 944) = x121;
            x123 = at<float>(fr + 512);
            at<float>(fr + 948) = x122;
            at<float>(fr + 952) = x123;
            at<float>(fr + 956) = x88;
            at<float>(fr + 960) = at<float>(fr + 512);
            at<float>(fr + 964) = x89 + 12.0f;
            x124 = at<float>(fr + 276);
            at<float>(fr + 968) = at<float>(fr + 272);
            at<float>(fr + 972) = fin(x124) + 12.0f;
            p13 = fr + 816;
            p14 = fr + 656;
            for (;;)
            {
                tick(32);
                w36 = at<uint64_t>(p13 + 8);
                w37 = at<uint64_t>(p13 + 16);
                w38 = at<uint64_t>(p13 + 24);
                at<uint64_t>(p14) = at<uint64_t>(p13);
                at<uint64_t>(p14 + 8) = w36;
                at<uint64_t>(p14 + 16) = w37;
                at<uint64_t>(p14 + 24) = w38;
                if (p13 + 32 == fr + 976)
                    break;
                p13 += 32;
                p14 += 32;
            }
            n25 = at<int32_t>(fr + 1076);
            w39 = sx64(n25) << 32;
            p15 = fr + 656;
            x125 = at<float>(fr + 656 + 4);
            n26 = 0;
            for (;;)
            {
                tick(32);
                slot::gsReg(4ull, sx64(toint((fin(at<float>(p15)) + 2048.0f) * 16.0f)) | (w39 | sx64(toint((fin(x125) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x11520ecu);
                if ((uint32_t)(n26 + 1) >= 20u)
                    break;
                x125 = at<float>(p15 + 12);
                p15 += 8;
                n26 += 1;
            }
        }
        else
        {
            w40 = sx64(n25) << 32;
            n27 = 0;
            n28 = 0;
            for (;;)
            {
                tick(32);
                p16 = n27 + (fr + 16);
                n29 = 7;
                x126 = at<float>(p16 + 4);
                for (;;)
                {
                    tick(32);
                    slot::gsReg(4ull, sx64(toint((fin(at<float>(p16)) + 2048.0f) * 16.0f)) | (w40 | sx64(toint((fin(x126) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1151e9cu);
                    if (n29 - 1 < 0)
                        break;
                    n29 -= 1;
                    x126 = at<float>(p16 + 20);
                    p16 += 16;
                }
                if (n28 + 1 >= 4)
                    break;
                n27 = n28 + 1 << 7;
                n28 += 1;
            }
        }
        slot::gsRegEnd(fr, xd, nd, 0x1152100u);
        p17 = at<int32_t>(fr + 1072);
        if (at<int32_t>(p17 + 564) == 0)
            n30 = at<int32_t>(p17 + 568);
        else
        {
            tick(8);
            gsRegBegin();
            tick(8);
            manager_sub_01150F78((uint32_t)p1 + 596 + 80, sx64(at<int32_t>(fr + 1076) + 1), fr + 640);
            slot::gsReg(0ull, 0x89ull, xd, nd, 0x115214cu);
            w41 = sx64(n25) << 32;
            slot::gsReg(1ull, (uint64_t)at<uint32_t>(fr + 652) << 24 | 0x3f80000000ffffffull, xd, nd, 0x1152180u);
            slot::gsReg(4ull, sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 80)) + 2048.0f) * 16.0f)) | (w41 | sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 84)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x11521c0u);
            slot::gsReg(4ull, sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 80)) + fin(at<float>((uint32_t)p1 + 596 + 88)) + 2048.0f) * 16.0f)) | (w41 | sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 84)) + fin(at<float>((uint32_t)p1 + 596 + 92)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1152210u);
            slot::gsReg(0ull, 0x89ull, xd, nd, 0x115221cu);
            slot::gsReg(4ull, sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 80)) + fin(at<float>((uint32_t)p1 + 596 + 88)) + 2048.0f) * 16.0f)) | (w41 | sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 84)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1152264u);
            slot::gsReg(4ull, sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 80)) + 2048.0f) * 16.0f)) | (w41 | sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 84)) + fin(at<float>((uint32_t)p1 + 596 + 92)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x11522acu);
            slot::gsRegEnd(fr, xd, nd, 0x11522b4u);
            n30 = at<int32_t>(at<int32_t>(fr + 1072) + 568);
        }
        if (n30 == 0)
        {
            p18 = at<int32_t>(fr + 1072);
            goto L_11523c8;
        }
        tick(8);
        gsRegBegin();
        tick(8);
        manager_sub_01150F78((uint32_t)p1 + 596 + 80, sx64(at<int32_t>(fr + 1076) + 1), fr + 640);
        slot::gsReg(0ull, 0x89ull, xd, nd, 0x1152300u);
        w42 = sx64(n25) << 32;
        slot::gsReg(1ull, (uint64_t)at<uint32_t>(fr + 652) << 24 | 0x3f80000000ffffffull, xd, nd, 0x1152334u);
        slot::gsReg(4ull, sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 80)) + 2048.0f) * 16.0f)) | (w42 | sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 84)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1152374u);
        slot::gsReg(4ull, sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 80)) + fin(at<float>((uint32_t)p1 + 596 + 88)) + 2048.0f) * 16.0f)) | (w42 | sx64(toint((fin(at<float>((uint32_t)p1 + 596 + 84)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x11523bcu);
        slot::gsRegEnd(fr, xd, nd, 0x11523c4u);
    }
    p18 = at<int32_t>(fr + 1072);
L_11523c8:;
    n31 = at<int32_t>(p18 + 592);
    if (n31 == 0)
        w43 = at<uint64_t>(at<int32_t>(fr + 1072) + 440);
    else
    {
        p19 = at<int32_t>(fr + 1072);
        if (n31 != 2)
            goto L_11525d0;
        w43 = at<uint64_t>(p19 + 440);
        if (((uint64_t)((int64_t)(w43 << 29) >> 32) & 1ull) == 0ull)
            goto L_11525d0;
    }
    w44 = g::u64_011960b8;
    at<uint64_t>(fr + 624) = g::u64_011960b0;
    at<uint64_t>(fr + 632) = w44;
    if (((uint64_t)((int64_t)(w43 << 30) >> 32) & 1ull) != 0ull)
    {
        p20 = at<int32_t>(fr + 1072);
        w45 = at<uint64_t>(p20 + 552);
        at<uint64_t>(fr + 624) = at<uint64_t>(p20 + 544);
        at<uint64_t>(fr + 632) = w45;
    }
    n32 = at<int32_t>(fr + 636);
    if (n32 < 0)
    {
        x127 = (float)(int32_t)(n32 & 1 | (uint32_t)n32 >> 1);
        x128 = (x127 + x127) * x1;
    }
    else
        x128 = (float)n32 * x1;
    n33 = at<int32_t>(fr + 1076);
    at<float>(fr + 636) = asfloat((uint32_t)toint(x128));
    w46 = sx64(n33) << 32;
    tick(8);
    gsRegBegin();
    slot::gsReg(0ull, 0x8aull, xd, nd, 0x11524b4u);
    slot::gsReg(1ull, (uint64_t)at<uint32_t>(fr + 624) | 0x3f80000000000000ull | ((uint64_t)at<uint32_t>(fr + 632) << 16 | (uint64_t)at<uint32_t>(fr + 628) << 8) | (uint64_t)at<uint32_t>(fr + 636) << 24, xd, nd, 0x11524f8u);
    n34 = 0;
    n35 = 0;
    for (;;)
    {
        tick(32);
        p21 = n34 + (fr + 16);
        n36 = 7;
        x129 = at<float>(p21 + 4);
        for (;;)
        {
            tick(32);
            slot::gsReg(4ull, sx64(toint((fin(at<float>(p21)) + 2048.0f) * 16.0f)) | (w46 | sx64(toint((fin(x129) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x1152554u);
            if (n36 - 1 < 0)
                break;
            n36 -= 1;
            x129 = at<float>(p21 + 20);
            p21 += 16;
        }
        if (n35 + 1 >= 4)
            break;
        n34 = n35 + 1 << 7;
        n35 += 1;
    }
    slot::gsReg(4ull, sx64(toint((fin(at<float>(fr + 16)) + 2048.0f) * 16.0f)) | (sx64(n33) << 32 | sx64(toint((fin(at<float>(fr + 20)) + 2048.0f) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x11525c8u);
    slot::gsRegEnd(fr, xd, nd, 0x11525d0u);
L_11525d0:;
    tick(8);
    manager_sub_01150D20(at<int32_t>(fr + 1072), fr);
    p22 = at<int32_t>(fr + 1080);
    x130 = (fin(x2) - fin(at<float>(p22 + 12))) * 4.0f;
    at<float>(p22 + 16) = x130;
    if (0.98999995f < x130)
        at<float>(p22 + 16) = 0.98999995f;
    tick(8);
    gsRegBegin();
    slot::gsReg(0x47ull, 0x5140bull, xd, nd, 0x1152624u);
    slot::gsReg(8ull, 0ull, xd, nd, 0x1152630u);
    slot::gsRegEnd(fr, xd, nd, 0x1152638u);
}

// manager_sub_01152680 (0x1152680)
void manager_sub_01152680(gptr<S5925> p1, int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    gptr<S9854> p2{};
    uint32_t p3{}, p4{}, nd{}, p5{};
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, xd{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n18{}, n19{}, n20{}, n21{}, n22{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint64_t w5{}, w7{}, w8{}, w9{}, w10{}, w11{}, w6{};
    p2 = p1->p_03e4;
    if (p2 == 0)
        return;
    p3 = p2;
    x9 = p2->f32_002c;
    n4 = n1;
    for (;;)
    {
        tick(32);
        x10 = fin(x9) + fin(at<float>(p3 + 52));
        if (fin(p1->f32_01a0) < x10)
            p1->f32_01a0 = x10;
        x11 = fin(at<float>(p3 + 48)) + fin(at<float>(p3 + 56));
        if (fin(p1->f32_01a4) < x11)
            p1->f32_01a4 = x11;
        x12 = fin(at<float>(p3 + 44));
        x13 = fin(p1->f32_0198);
        if (!(0.0f <= x12 + fin(at<float>(p3 + 52)) + x13))
            p3 = at<int32_t>(p3 + 200);
        else if (!(x12 + x13 < fin(p1->f32_01b0)))
            p3 = at<int32_t>(p3 + 200);
        else
        {
            x14 = fin(at<float>(p3 + 48));
            x15 = fin(p1->f32_019c);
            if (!(0.0f <= x14 + fin(at<float>(p3 + 56)) + x15))
                p3 = at<int32_t>(p3 + 200);
            else if (!(x14 + x15 < fin(p1->f32_01b4)))
                p3 = at<int32_t>(p3 + 200);
            else
            {
                n5 = at<int32_t>(p3 + 40);
                if (n5 == 3)
                {
                    w5 = at<un64>(p3 + 52);
                    at<un64>(fr + 96) = at<un64>(p3 + 44);
                    at<un64>(fr + 104) = w5;
                    p4 = at<int32_t>(p3 + 184);
                    at<int32_t>(fr + 128) = 0;
                    at<int32_t>(fr + 132) = 0;
                    if (p4 != 0)
                    {
                        slot::iosDlPushLayer(0x1eull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1152984u);
                        slot::texTransRequest(p4, 3, 0, fr, xd, nd, 0x1152994u);
                        tick(8);
                        texGetSize(p4, fr + 128, fr + 132);
                        tick(8);
                        gsRegBegin();
                        p5 = at<int32_t>(at<int32_t>(p4 + 32) + 12);
                        slot::gsReg(0x47ull, 0x30000ull, xd, nd, 0x11529c0u);
                        x16 = at<float>(fr + 96);
                        x17 = p1->f32_0198;
                        x18 = p1->f32_019c;
                        x19 = p1->f32_026c;
                        x20 = at<float>(fr + 100);
                        x21 = p1->f32_0270;
                        x22 = at<float>(fr + 104);
                        if (fin(x22) != 0.0f)
                        {
                            x23 = at<float>(fr + 108);
                            n6 = toint(x22);
                        }
                        else
                        {
                            x23 = at<float>(fr + 108);
                            n6 = toint(x19);
                        }
                        if (fin(x23) != 0.0f)
                        {
                            n7 = at<int32_t>(fr + 132);
                            n8 = toint(x23);
                        }
                        else
                        {
                            n7 = at<int32_t>(fr + 132);
                            n8 = toint(x21);
                        }
                        n9 = at<uint16_t>(p5 + 4);
                        n10 = at<uint16_t>(p5);
                        n11 = at<int32_t>(fr + 128);
                        at<int32_t>(fr) = (n7 - 1 << 4) + n9;
                        at<int32_t>(fr + 8) = (uint32_t)at<int32_t>(p3 + 112) >> 1;
                        at<int32_t>(fr + 16) = (uint32_t)at<int32_t>(p3 + 112 + 4) >> 1;
                        at<int32_t>(fr + 24) = (uint32_t)at<int32_t>(p3 + 112 + 8) >> 1;
                        at<int32_t>(fr + 32) = at<int32_t>(p3 + 112 + 12);
                        tick(8);
                        spriteDrawUVSensitive(toint(fin(x16) + fin(x17) - fin(x19) * 0.5f), toint(fin(x20) + fin(x18) - fin(x21) * 0.5f), n6, n8, sx64(toint((float)n1)), n10, sx64(n9), (n11 - 1 << 4) + n10, fr);
                        slot::gsReg(0x47ull, 0x5140bull, xd, nd, 0x1152ab4u);
                        slot::gsRegEnd(fr, xd, nd, 0x1152abcu);
                        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1152ac4u);
                        n12 = at<int32_t>(p3 + 192);
                        goto L_1152be0;
                    }
                }
                else
                {
                    if (n5 < 4)
                    {
                        if (n5 == 0)
                        {
                            w7 = at<un64>(p3 + 52);
                            at<un64>(fr + 48) = at<un64>(p3 + 44);
                            at<un64>(fr + 56) = w7;
                            slot::iosDlPushLayer(0x1eull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x11527e0u);
                            tick(8);
                            gsRegBegin();
                            slot::gsReg(0x47ull, 0x30000ull, xd, nd, 0x11527f4u);
                            x32 = p1->f32_0198;
                            x33 = p1->f32_019c;
                            x34 = at<float>(fr + 48);
                            x35 = fin(p1->f32_026c);
                            x36 = at<float>(fr + 52);
                            x37 = fin(p1->f32_0270);
                            x38 = at<float>(fr + 56);
                            n18 = fin(x38) != 0.0f ? int32_t(toint(x38)) : int32_t(toint(x35 + 1.0f));
                            x39 = at<float>(fr + 60);
                            n19 = fin(x39) != 0.0f ? int32_t(toint(x39)) : int32_t(toint(x37 + 1.0f));
                            n20 = at<int32_t>(p3 + 64);
                            n21 = at<int32_t>(p3 + 64 + 4);
                            n22 = at<int32_t>(p3 + 64 + 8);
                            at<int32_t>(fr) = at<int32_t>(p3 + 64 + 12);
                            tick(8);
                            spriteDrawNoTex(toint(fin(x34) + fin(x32) - x35 * 0.5f), toint(fin(x36) + fin(x33) - x37 * 0.5f), n18, n19, sx64(toint((float)n1)), sx64(n20), sx64(n21), sx64(n22), fr);
                            slot::gsReg(0x47ull, 0x5140bull, xd, nd, 0x11528b4u);
                            slot::gsRegEnd(fr, xd, nd, 0x11528bcu);
                            slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11528c4u);
                            w8 = at<uint64_t>(fr + 120);
                            at<int32_t>(fr + 96) = at<int32_t>(p3 + 112);
                            at<int32_t>(fr + 100) = at<int32_t>(p3 + 116);
                            w9 = at<uint64_t>(fr + 96);
                            at<int32_t>(fr + 104) = at<int32_t>(p3 + 120);
                            at<int32_t>(fr + 108) = at<int32_t>(p3 + 124);
                            w10 = at<uint64_t>(fr + 104);
                            at<int32_t>(fr + 112) = at<int32_t>(p3 + 160);
                            p1->u64_01f0 = w9;
                            w11 = at<uint64_t>(fr + 112);
                            p1->u64_01f8 = w10;
                            p1->u64_0200 = w11;
                            p1->u64_0208 = w8;
                            at<uint64_t>(fr + 64) = w9;
                            at<uint64_t>(fr + 72) = w10;
                            at<uint64_t>(fr + 80) = w11;
                            at<uint64_t>(fr + 88) = w8;
                            tick(8);
                            windowPrintf(p1, g::a_01196060, sx64(at<int32_t>(p3 + 184)), w9, w8, slot::reg(9), slot::reg(10), slot::reg(11), at<float>(p3 + 44), at<float>(p3 + 48), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
                            n12 = at<int32_t>(p3 + 192);
                            goto L_1152be0;
                        }
                        n12 = at<int32_t>(p3 + 192);
                        goto L_1152be0;
                    }
                    if (n5 != 4)
                    {
                        n12 = at<int32_t>(p3 + 192);
                        goto L_1152be0;
                    }
                    w6 = at<un64>(p3 + 52);
                    at<un64>(fr + 112) = at<un64>(p3 + 44);
                    at<un64>(fr + 120) = w6;
                    slot::iosDlPushLayer(0x1eull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1152af8u);
                    tick(8);
                    gsRegBegin();
                    slot::gsReg(0x47ull, 0x30000ull, xd, nd, 0x1152b0cu);
                    x24 = p1->f32_0198;
                    x25 = p1->f32_019c;
                    x26 = at<float>(fr + 112);
                    x27 = fin(p1->f32_026c);
                    x28 = at<float>(fr + 116);
                    x29 = fin(p1->f32_0270);
                    x30 = at<float>(fr + 120);
                    n13 = fin(x30) != 0.0f ? int32_t(toint(x30)) : int32_t(toint(x27 + 1.0f));
                    x31 = at<float>(fr + 124);
                    n14 = fin(x31) != 0.0f ? int32_t(toint(x31)) : int32_t(toint(x29 + 1.0f));
                    n15 = at<int32_t>(p3 + 112);
                    n16 = at<int32_t>(p3 + 112 + 4);
                    n17 = at<int32_t>(p3 + 112 + 8);
                    at<int32_t>(fr) = at<int32_t>(p3 + 112 + 12);
                    tick(8);
                    spriteDrawNoTex(toint(fin(x26) + fin(x24) - x27 * 0.5f), toint(fin(x28) + fin(x25) - x29 * 0.5f), n13, n14, sx64(toint((float)n1)), sx64(n15), sx64(n16), sx64(n17), fr);
                    slot::gsReg(0x47ull, 0x5140bull, xd, nd, 0x1152bccu);
                    slot::gsRegEnd(fr, xd, nd, 0x1152bd4u);
                    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1152bdcu);
                }
                n12 = at<int32_t>(p3 + 192);
L_1152be0:;
                if (n12 == 0)
                    p3 = at<int32_t>(p3 + 200);
                else
                {
                    slot::dyn(n12, p3, n4, n2, n3, (uint32_t)w1, (uint32_t)w2, (uint32_t)w3, (uint32_t)w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1152bf0u);
                    p3 = at<int32_t>(p3 + 200);
                }
            }
        }
        if (p3 == 0)
            return;
        x9 = at<float>(p3 + 44);
    }
}

// windowAddControl (0x1152c38)
uint32_t windowAddControl(gptr<S5873> p1, gptr<S5926> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const uint32_t p3 = slot::iosMallocAlign(at<int32_t>(p1->i32_0000), 208, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x1152c68u);
    if (p3 == 0)
    {
        r_f0 = x1;
        return p3;
    }
    at<int32_t>(p3) = p1->p_0004;
    tick(8);
    iosSPrintf(p3 + 4, g::a_01196060, sx64(p2->i32_0000), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1);
    at<int32_t>(p3 + 36) = p2->i32_0004;
    at<int32_t>(p3 + 40) = p2->i32_0008;
    const uint64_t w1 = at<un64>((uint32_t)p2 + 20);
    at<un64>(p3 + 44) = at<un64>((uint32_t)p2 + 12);
    at<un64>(p3 + 52) = w1;
    at<uint64_t>(p3 + 64) = p2->u64_0020;
    at<uint64_t>(p3 + 72) = p2->u64_0028;
    at<uint64_t>(p3 + 80) = p2->u64_0020;
    at<uint64_t>(p3 + 88) = p2->u64_0028;
    at<uint64_t>(p3 + 96) = p2->u64_0020;
    at<uint64_t>(p3 + 104) = p2->u64_0028;
    at<uint64_t>(p3 + 112) = p2->u64_0030;
    at<uint64_t>(p3 + 120) = p2->u64_0038;
    at<uint64_t>(p3 + 128) = p2->u64_0030;
    at<uint64_t>(p3 + 136) = p2->u64_0038;
    at<uint64_t>(p3 + 144) = p2->u64_0030;
    const uint64_t w2 = p2->u64_0038;
    at<int32_t>(p3 + 164) = 1;
    at<uint64_t>(p3 + 152) = w2;
    at<int32_t>(p3 + 160) = 1;
    at<int32_t>(p3 + 168) = 0;
    at<int32_t>(p3 + 184) = p2->i32_0044;
    at<int32_t>(p3 + 188) = p2->i32_0048;
    at<int32_t>(p3 + 192) = p2->i32_0050;
    at<int32_t>(p3 + 196) = p2->i32_0054;
    at<int32_t>(p3 + 200) = p1->p_0004->i32_03e4;
    p1->p_0004->i32_03e4 = p3;
    r_f0 = x1;
    return p3;
}

// manager_sub_01152D80 (0x1152d80)
void manager_sub_01152D80(gptr<S5927> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x1 = p1->f32_01b0;
    const float x2 = p1->f32_01a8;
    at<float>(fr + 20) = p1->f32_01ac;
    at<float>(fr + 16) = x2;
    if (fin(x1) < 16.0f)
        x1 = 16.0f;
    float x3 = p1->f32_01b4;
    at<float>(fr + 24) = x1;
    if (fin(x3) < 16.0f)
        x3 = 16.0f;
    at<float>(fr + 28) = x3;
    const uint64_t w1 = at<un64>(fr + 24);
    at<un64>(fr) = at<un64>(fr + 16);
    at<un64>(fr + 8) = w1;
    const float x4 = fin(at<float>(fr)) - 6.0f;
    const float x5 = at<float>(fr + 8);
    const float x6 = fin(x5);
    const float x7 = fin(at<float>(fr + 4)) - 6.0f;
    const float x8 = x4 + 8.0f;
    const float x9 = x7 + 8.0f;
    const float x10 = x8 + x6;
    const float x11 = p1->i32_0230 != 0 ? 16.0f : 0.0f;
    const float x12 = x9 + x11;
    const float x13 = (p1->i32_01c0 & 1) != 0 ? 0.0f : at<float>(fr + 12);
    const float x14 = fin(x13);
    const float x15 = x12 + x14;
    const float x16 = x8 + 4.0f;
    const float x17 = x12 + 4.0f;
    const int32_t n1 = p1->i32_023c;
    const float x18 = x16 + 8.0f;
    const int32_t n2 = p1->i32_0234;
    const float x19 = x17 + 8.0f;
    const int32_t n3 = p1->i32_0238;
    at<float>((uint32_t)p1 + 596 + 136) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 168) = 8.0f;
    const float x20 = x9 + 1.0f;
    at<float>((uint32_t)p1 + 596 + 140) = 8.0f;
    const float x21 = x15 - 4.0f;
    at<float>((uint32_t)p1 + 596 + 76) = x11;
    const float x22 = x10 - 4.0f;
    at<float>((uint32_t)p1 + 596 + 128) = x4;
    at<float>((uint32_t)p1 + 596 + 132) = x7;
    at<float>((uint32_t)p1 + 596 + 144) = x8;
    at<float>((uint32_t)p1 + 596 + 148) = x7;
    const float x23 = (float)((n2 << 4) - 3);
    at<float>((uint32_t)p1 + 596 + 152) = x5;
    const float x24 = (float)((n3 << 4) - 3);
    at<float>((uint32_t)p1 + 596 + 160) = x10;
    const float x25 = (float)((n1 << 4) - 3);
    at<float>((uint32_t)p1 + 596 + 164) = x7;
    at<float>((uint32_t)p1 + 596 + 32) = x4;
    at<float>((uint32_t)p1 + 596 + 36) = x9;
    at<float>((uint32_t)p1 + 596 + 44) = x11;
    at<float>((uint32_t)p1 + 596 + 48) = x8;
    at<float>((uint32_t)p1 + 596 + 52) = x9;
    at<float>((uint32_t)p1 + 596 + 56) = x5;
    at<float>((uint32_t)p1 + 596 + 60) = x11;
    at<float>((uint32_t)p1 + 596 + 64) = x10;
    at<float>((uint32_t)p1 + 596 + 68) = x9;
    at<float>((uint32_t)p1 + 596 + 176) = x4;
    at<float>((uint32_t)p1 + 596 + 180) = x12;
    at<float>((uint32_t)p1 + 596 + 188) = x13;
    at<float>((uint32_t)p1 + 596 + 16) = x8;
    at<float>((uint32_t)p1 + 596 + 20) = x12;
    at<float>((uint32_t)p1 + 596 + 156) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 172) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 40) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 72) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 184) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 24) = x5;
    at<float>((uint32_t)p1 + 596 + 28) = x13;
    at<float>((uint32_t)p1 + 596 + 192) = x10;
    at<float>((uint32_t)p1 + 596 + 196) = x12;
    at<float>((uint32_t)p1 + 596 + 204) = x13;
    at<float>((uint32_t)p1 + 596 + 208) = x4;
    at<float>((uint32_t)p1 + 596 + 224) = x8;
    at<float>((uint32_t)p1 + 596 + 232) = x5;
    at<float>((uint32_t)p1 + 596 + 240) = x10;
    at<float>((uint32_t)p1 + 596 + 280) = x6 - 24.0f;
    at<float>((uint32_t)p1 + 596 + 288) = x18 + x6 - 24.0f;
    at<float>((uint32_t)p1 + 596 + 304) = x16;
    at<float>((uint32_t)p1 + 596 + 308) = x21;
    at<float>((uint32_t)p1 + 596 + 200) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 212) = x15;
    at<float>((uint32_t)p1 + 596 + 216) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 220) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 228) = x15;
    at<float>((uint32_t)p1 + 596 + 236) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 244) = x15;
    at<float>((uint32_t)p1 + 596 + 248) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 252) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 256) = x16;
    at<float>((uint32_t)p1 + 596 + 260) = x21;
    at<float>((uint32_t)p1 + 596 + 264) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 268) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 272) = x18;
    at<float>((uint32_t)p1 + 596 + 276) = x21;
    at<float>((uint32_t)p1 + 596 + 284) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 292) = x21;
    at<float>((uint32_t)p1 + 596 + 296) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 300) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 312) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 316) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 320) = x22;
    at<float>((uint32_t)p1 + 596 + 340) = x19;
    at<float>((uint32_t)p1 + 596) = x4;
    at<float>((uint32_t)p1 + 596 + 4) = x7;
    at<float>((uint32_t)p1 + 596 + 12) = x15 + 8.0f - x7;
    at<float>((uint32_t)p1 + 596 + 348) = x14 - 24.0f;
    at<float>((uint32_t)p1 + 596 + 356) = x19 + x14 - 24.0f;
    at<float>((uint32_t)p1 + 596 + 368) = x22;
    at<float>((uint32_t)p1 + 596 + 372) = x17;
    at<float>((uint32_t)p1 + 596 + 80) = x10 - 18.0f + 1.0f;
    at<float>((uint32_t)p1 + 596 + 92) = x23;
    at<float>((uint32_t)p1 + 596 + 96) = x10 - 36.0f + 1.0f;
    at<float>((uint32_t)p1 + 596 + 108) = x24;
    at<float>((uint32_t)p1 + 596 + 112) = x10 - 54.0f + 1.0f;
    at<float>((uint32_t)p1 + 596 + 116) = x20;
    at<float>((uint32_t)p1 + 596 + 124) = x25;
    at<float>((uint32_t)p1 + 596 + 8) = x10 + 8.0f - x4;
    at<float>((uint32_t)p1 + 596 + 324) = x17;
    at<float>((uint32_t)p1 + 596 + 328) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 332) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 336) = x22;
    at<float>((uint32_t)p1 + 596 + 344) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 352) = x22;
    at<float>((uint32_t)p1 + 596 + 360) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 364) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 376) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 380) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 84) = x20;
    at<float>((uint32_t)p1 + 596 + 88) = x23;
    at<float>((uint32_t)p1 + 596 + 100) = x20;
    at<float>((uint32_t)p1 + 596 + 104) = x24;
    at<float>((uint32_t)p1 + 596 + 120) = x25;
}

// windowCursorBlink (0x1153108)
int32_t windowCursorBlink(gptr<S5928> p1, uint32_t p2, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1153124u);
    const float x1 = iosGetSecondFromTCount(w1, slot::reg(14));
    const float x2 = fin(x1) * 3.1415925f;
    float x3{};
    slot::iosGetSinf(x2 + x2, x3, nd, 0x1153144u);
    const int32_t n1 = at<int32_t>(p2);
    const float x4 = (fin(x3) + 1.0f) * 0.25f + 0.5f;
    float x6{};
    if (n1 < 0)
    {
        const float x5 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x6 = (x5 + x5) * x4;
    }
    else
        x6 = (float)n1 * x4;
    int32_t n2{};
    if (2.1474836e+09f > x6)
        n2 = (uint8_t)toint(x6);
    else
        n2 = (uint8_t)(toint(x6 - 2.1474836e+09f) | 0x80000000u);
    p1->i32_0000 = n2;
    const int32_t n3 = at<int32_t>(p2 + 4);
    float x8{};
    if (n3 < 0)
    {
        const float x7 = (float)(int32_t)(n3 & 1 | (uint32_t)n3 >> 1);
        x8 = (x7 + x7) * x4;
    }
    else
        x8 = (float)n3 * x4;
    int32_t n4{};
    if (2.1474836e+09f > x8)
        n4 = (uint8_t)toint(x8);
    else
        n4 = (uint8_t)(toint(x8 - 2.1474836e+09f) | 0x80000000u);
    p1->i32_0004 = n4;
    const int32_t n5 = at<int32_t>(p2 + 8);
    float x10{};
    if (n5 < 0)
    {
        const float x9 = (float)(int32_t)(n5 & 1 | (uint32_t)n5 >> 1);
        x10 = (x9 + x9) * x4;
    }
    else
        x10 = (float)n5 * x4;
    int32_t n6{};
    if (2.1474836e+09f > x10)
        n6 = (uint8_t)toint(x10);
    else
    {
        x10 = x10 - 2.1474836e+09f;
        n6 = (uint8_t)(toint(x10) | 0x80000000u);
    }
    p1->i32_0008 = n6;
    const int32_t n7 = at<int32_t>(p2 + 12);
    p1->i32_000c = n7;
    r_f0 = x10;
    return n7;
}

// manager_sub_01153610 (0x1153610)
void manager_sub_01153610(gptr<S5929> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    uint64_t w1{};
    if (((uint64_t)((int64_t)(p1->u64_01b8 << 23) >> 32) & 1ull) != 0ull)
        n1 = 0;
    else
    {
        x1 = p1->f32_0270;
        x2 = p1->f32_0290;
        x3 = p1->f32_0264;
        x4 = p1->f32_0288;
        at<float>(fr + 24) = p1->f32_026c;
        at<float>(fr + 16) = x3;
        at<float>(fr + 20) = x4;
        at<float>(fr + 28) = fin(x2) + fin(x1);
        x5 = fin(g::f32_0118faa0);
        w1 = at<un64>(fr + 24);
        at<un64>(fr) = at<un64>(fr + 16);
        at<un64>(fr + 8) = w1;
        x6 = at<float>(fr);
        x7 = fin(x6);
        x8 = at<float>(fr + 8);
        if (x5 > x7)
        {
            x9 = x7 + fin(x8) - 1.0f;
            if (x9 >= x5)
            {
                n1 = 0;
                goto L_11536d0;
            }
            g::f32_0118faa0 = x9;
        }
        else
            g::f32_0118faa0 = x6;
        n1 = 1;
L_11536d0:;
        x10 = at<float>(fr + 4);
        x11 = fin(x10);
        x12 = fin(g::f32_0118faa4);
        x13 = at<float>(fr + 12);
        if (x12 > x11)
        {
            x14 = x11 + fin(x13) - 1.0f;
            if (x14 >= x12)
                goto L_1153714;
            g::f32_0118faa4 = x14;
        }
        else
            g::f32_0118faa4 = x10;
        n1 = 1;
    }
L_1153714:;
    if (n1 == 0)
        return;
    mouseSetCursorPosition(g::f32_0118faa0, g::f32_0118faa4);
    at<float>(g::i32_0118fa94) = g::f32_0118faa0;
    at<float>(g::i32_0118fa94 + 4) = g::f32_0118faa4;
}

// manager_sub_01153758 (0x1153758)
void manager_sub_01153758(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1{}, p2{}, p3{}, nd{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n10{}, n8{}, n9{}, n11{};
    p1 = windowGetCurrentWindowHandle();
    p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4));
    p3 = p2 != 0 ? p2 + 596 : (uint32_t)0;
    g::i32_0118fab0 = 0;
    if (p3 != 0 && ((uint64_t)((int64_t)(at<uint64_t>(p2 + 440) << 26) >> 32) & 1ull) != 0ull && at<int32_t>(p2 + 448) == 0)
    {
        x1 = fin(g::f32_0118faa0);
        x2 = fin(at<float>(p3 + 128));
        if (x2 > x1)
            n2 = 0;
        else
        {
            x3 = fin(g::f32_0118faa4);
            x4 = fin(at<float>(p3 + 132));
            n2 = x4 > x3 || !(x1 < x2 + fin(at<float>(p3 + 136))) || !(x3 < x4 + fin(at<float>(p3 + 140))) ? 0 : 1;
        }
        if (n2 == 0)
        {
            x5 = fin(at<float>(p3 + 160));
            x6 = fin(g::f32_0118faa0);
            if (x5 > x6)
                n3 = 0;
            else
            {
                x7 = fin(g::f32_0118faa4);
                x8 = fin(at<float>(p3 + 164));
                n3 = x8 > x7 || !(x6 < x5 + fin(at<float>(p3 + 168))) || !(x7 < x8 + fin(at<float>(p3 + 172))) ? 0 : 1;
            }
            if (n3 == 0)
            {
                x9 = fin(g::f32_0118faa0);
                x10 = fin(at<float>(p3 + 208));
                if (x10 > x9)
                    n4 = 0;
                else
                {
                    x11 = fin(g::f32_0118faa4);
                    x12 = fin(at<float>(p3 + 212));
                    n4 = x12 > x11 || !(x9 < x10 + fin(at<float>(p3 + 216))) || !(x11 < x12 + fin(at<float>(p3 + 220))) ? 0 : 1;
                }
                if (n4 == 0)
                {
                    x13 = fin(g::f32_0118faa0);
                    x14 = fin(at<float>(p3 + 240));
                    if (x14 > x13)
                        n5 = 0;
                    else
                    {
                        x15 = fin(g::f32_0118faa4);
                        x16 = fin(at<float>(p3 + 244));
                        n5 = x16 > x15 || !(x13 < x14 + fin(at<float>(p3 + 248))) || !(x15 < x16 + fin(at<float>(p3 + 252))) ? 0 : 1;
                    }
                    if (n5 == 0)
                    {
                        x17 = fin(g::f32_0118faa0);
                        x18 = fin(at<float>(p3 + 144));
                        if (x18 > x17)
                            n6 = 0;
                        else
                        {
                            x19 = fin(g::f32_0118faa4);
                            x20 = fin(at<float>(p3 + 148));
                            n6 = x20 > x19 || !(x17 < x18 + fin(at<float>(p3 + 152))) || !(x19 < x20 + fin(at<float>(p3 + 156))) ? 0 : 1;
                        }
                        if (n6 == 0)
                        {
                            x21 = fin(g::f32_0118faa0);
                            x22 = fin(at<float>(p3 + 176));
                            if (x22 > x21)
                                n7 = 0;
                            else
                            {
                                x23 = fin(g::f32_0118faa4);
                                x24 = fin(at<float>(p3 + 180));
                                n7 = x24 > x23 || !(x21 < x22 + fin(at<float>(p3 + 184))) || !(x23 < x24 + fin(at<float>(p3 + 188))) ? 0 : 1;
                            }
                            if (n7 != 0)
                            {
                                n10 = 2;
                                goto L_1153af4;
                            }
                            x25 = fin(g::f32_0118faa0);
                            x26 = fin(at<float>(p3 + 192));
                            if (x26 > x25)
                                n8 = 0;
                            else
                            {
                                x27 = fin(g::f32_0118faa4);
                                x28 = fin(at<float>(p3 + 196));
                                n8 = x28 > x27 || !(x25 < x26 + fin(at<float>(p3 + 200))) || !(x27 < x28 + fin(at<float>(p3 + 204))) ? 0 : 1;
                            }
                            if (n8 != 0)
                            {
                                n10 = 2;
                                goto L_1153af4;
                            }
                            x29 = fin(at<float>(p3 + 224));
                            x30 = fin(g::f32_0118faa0);
                            if (x29 > x30)
                                n9 = 0;
                            else
                            {
                                x31 = fin(g::f32_0118faa4);
                                x32 = fin(at<float>(p3 + 228));
                                n9 = x32 > x31 || !(x30 < x29 + fin(at<float>(p3 + 232))) || !(x31 < x32 + fin(at<float>(p3 + 236))) ? 0 : 1;
                            }
                            if (n9 == 0)
                                goto L_1153af8;
                        }
                        n10 = 1;
                    }
                    else
                        n10 = 3;
                }
                else
                    n10 = 4;
            }
            else
                n10 = 4;
        }
        else
            n10 = 3;
L_1153af4:;
        g::i32_0118fab0 = n10;
    }
L_1153af8:;
    if (n1 != 0)
        n11 = g::i32_0118fa90;
    else
    {
        g::i32_0118fab0 = 6;
        n11 = g::i32_0118fa90;
    }
    if (n11 == 0)
        return;
    slot::texTransRequest(n11, 3, 0, fr + 16, xd, nd, 0x0u);
}

// windowDraw (0x1153b40)
void windowDraw(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n22{}, n31{}, p14{}, p15{};
    float xd{}, x9{}, x10{}, x11{}, x12{}, x19{}, x15{}, x18{}, x13{}, x20{}, x16{}, x14{}, x17{}, x21{}, x22{}, x23{};
    uint64_t w5{}, w6{}, w7{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n27{}, n29{}, n28{}, n24{}, n26{}, n25{}, n30{};
    q128 q1{};
    slot::iosDlPushLayer(0x1eull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1153b74u);
    w5 = vu.hget(2);
    if (g::i32_0118fab4 != 0)
    {
        p1 = g::i32_0118fab8;
        if (p1 != 0)
        {
            p2 = at<int32_t>(p1 + 4);
            for (;;)
            {
                tick(32);
                n1 = at<int32_t>(p2 + 456);
                at<uint64_t>(p2 + 440) = at<uint64_t>(p2 + 440) & 0xfffffffffffffffbull;
                if (n1 != 0)
                {
                    p3 = at<int32_t>(p1 + 28);
                    p4 = at<int32_t>(p1 + 4);
                    if (p3 != 0)
                        at<int32_t>(p3 + 24) = at<int32_t>(p1 + 24);
                    p5 = at<int32_t>(p1 + 24);
                    if (p5 != 0)
                        at<int32_t>(p5 + 28) = at<int32_t>(p1 + 28);
                    if (p1 != g::i32_0118fab4)
                        n2 = g::i32_0118fab8;
                    else
                    {
                        g::i32_0118fab4 = at<int32_t>(p1 + 24);
                        n2 = g::i32_0118fab8;
                    }
                    if (p1 != n2)
                        at<int32_t>(p1 + 28) = 0;
                    else
                    {
                        g::i32_0118fab8 = at<int32_t>(p1 + 28);
                        at<int32_t>(p1 + 28) = 0;
                    }
                    at<int32_t>(p1 + 24) = 0;
                    p6 = g::i32_0118fab8;
                    at<int32_t>(p1 + 28) = p6;
                    if (p6 != 0)
                        at<int32_t>(p6 + 24) = p1;
                    n3 = g::i32_0118fab4;
                    g::i32_0118fab8 = p1;
                    if (n3 == 0)
                        g::i32_0118fab4 = p1;
                    at<int32_t>(p4 + 456) = 0;
                }
                p1 = at<int32_t>(p1 + 28);
                if (p1 == 0)
                    break;
                p2 = at<int32_t>(p1 + 4);
            }
        }
        p7 = at<int32_t>(g::i32_0118fab8 + 4);
        at<uint64_t>(p7 + 440) = at<uint64_t>(p7 + 440) | 4ull;
        tick(8);
        n4 = manager_sub_01150C78();
        p8 = g::i32_0118fab8;
        if (p8 != 0)
        {
            p9 = at<int32_t>(p8 + 4);
            for (;;)
            {
                tick(32);
                at<uint64_t>(p9 + 440) = at<uint64_t>(p9 + 440) & 0xfffffffffffffff7ull | sx64(p8 == n4 ? 1 : 0) << 3;
                x9 = fin(at<float>(g::a_0118faa0));
                x10 = fin(at<float>(p9 + 612));
                if (x10 > x9)
                    n5 = 0;
                else
                {
                    x11 = fin(g::f32_0118faa4);
                    x12 = fin(at<float>(p9 + 616));
                    if (x12 > x11)
                    {
                        n5 = 0;
                        w6 = at<uint64_t>(p9 + 440);
                        goto L_1153cf0;
                    }
                    if (!(x9 < x10 + fin(at<float>(p9 + 620))))
                    {
                        n5 = 0;
                        w6 = at<uint64_t>(p9 + 440);
                        goto L_1153cf0;
                    }
                    n5 = x11 < x12 + fin(at<float>(p9 + 624)) ? 1 : 0;
                }
                w6 = at<uint64_t>(p9 + 440);
L_1153cf0:;
                at<uint64_t>(p9 + 440) = w6 & 0xffffffffffffffefull | sx64(n5 != 0 ? 1 : 0) << 4;
                p8 = at<int32_t>(p8 + 28);
                if (p8 == 0)
                    break;
                p9 = at<int32_t>(p8 + 4);
            }
        }
        n6 = g::i32_0118fab4;
        if (n6 == 0)
            p10 = n6;
        else
        {
            p11 = n6;
            n7 = 16770000;
            for (;;)
            {
                tick(32);
                p12 = at<int32_t>(p11 + 4);
                vu.hset(2, w5);
                n8 = slot::iosDlGetWorkBufId(xd, nd, 0x1153d30u);
                n9 = at<int32_t>(at<int32_t>(p11 + 8) + 28) + n8 * 400;
                if (at<int32_t>(p12 + 460) == 0)
                {
                    if ((at<int32_t>(p12 + 440) & 1) != 0)
                    {
                        n10 = at<int32_t>(p11 + 24);
                        goto L_1153f64;
                    }
                    n11 = g::i32_0118fad4;
                    if (n11 == 1)
                    {
                        if (((uint64_t)((int64_t)(at<uint64_t>(p12 + 440) << 30) >> 32) & 1ull) == 0ull)
                        {
                            n10 = at<int32_t>(p11 + 24);
                            goto L_1153f64;
                        }
                    }
                    else if (n11 >= 2 && n11 == 2)
                    {
                        n10 = at<int32_t>(p11 + 24);
                        goto L_1153f64;
                    }
                    slot::iosDlLockObj(at<int32_t>(p11), fr, xd, nd, 0x1153db8u);
                    w5 = vu.hget(2);
                    if (((uint64_t)((int64_t)(at<uint64_t>(p12 + 440) << 27) >> 32) & 1ull) != 0ull)
                    {
                        tick(8);
                        manager_sub_01151190(p12, n7, fr);
                        w5 = vu.hget(2);
                        p13 = at<int32_t>(p11 + 4);
                        n12 = slot::getDrawScreenWidth(xd, nd, 0x1153de4u);
                        n13 = slot::getDrawScreenHeight(xd, nd, 0x1153decu);
                        n14 = toint(at<float>(p13 + 620));
                        n15 = toint(at<float>(p13 + 624));
                        n16 = toint(fin(at<float>(p13 + 612)) + (float)(n12 >> 1));
                        n17 = toint(fin(at<float>(p13 + 616)) + (float)(n13 >> 1));
                        if (n16 >= 0)
                        {
                            n18 = n12 - 1 < n16 ? n12 - 1 : n16;
                            n19 = n14;
                        }
                        else
                        {
                            n18 = 0;
                            n19 = n14 + n16;
                        }
                        if (n17 >= 0)
                        {
                            n20 = n13 - 1 < n17 ? n13 - 1 : n17;
                            n21 = n15;
                        }
                        else
                        {
                            n20 = 0;
                            n21 = n15 + n17;
                        }
                        if (n12 - 1 < n18 + n19)
                            n19 = n12 - n18 - 1;
                        if (n13 - 1 >= n20 + n21)
                            n22 = at<int32_t>(p13 + 448);
                        else
                        {
                            n22 = at<int32_t>(p13 + 448);
                            n21 = n13 - n20 - 1;
                        }
                        tick(8);
                        iosSetDCViewPortCenter(n9, sx64(n18), sx64(n20), n19, (n22 & 1) == 0 ? n21 : 0, 0 - n16 - ((int32_t)(n14 + ((uint32_t)n14 >> 31)) >> 1), 0 - n17 - ((int32_t)(n15 + ((uint32_t)n15 >> 31)) >> 1));
                    }
                    tick(8);
                    iosPushDC(sx64(n9));
                    n23 = at<int32_t>(p12 + 1008);
                    if (n23 != 0)
                    {
                        slot::dyn(n23, at<int32_t>(at<int32_t>(p11)), p12, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1153f14u);
                        w5 = vu.hget(2);
                    }
                    if (((uint64_t)((int64_t)(at<uint64_t>(p12 + 440) << 27) >> 32) & 1ull) != 0ull)
                    {
                        if (at<int32_t>(p12 + 996) != 0)
                        {
                            tick(8);
                            manager_sub_01152680(p12, n7, n24, n25, sx64(n26), sx64(n27), sx64(n28), sx64(n29), x13, x14, x15, x16, x17, x18, x19, x20, fr);
                            w5 = vu.hget(2);
                        }
                        n30 = at<int32_t>(p12 + 1012);
                        if (n30 != 0)
                        {
                            slot::dyn(n30, at<int32_t>(at<int32_t>(p11)), p12, n24, n25, n26, n27, n28, n29, x13, x14, x15, x16, x17, x18, x19, x20, fr, xd, 0x1153f58u);
                            w5 = vu.hget(2);
                        }
                    }
                    tick(8);
                    iosPopDC();
                }
                n10 = at<int32_t>(p11 + 24);
L_1153f64:;
                if (n10 == 0)
                    break;
                p11 = n10;
                n7 += 16;
            }
            p10 = g::i32_0118fab4;
        }
        if (p10 == 0)
        {
            n31 = g::i32_0118fad4;
            goto L_1154040;
        }
        p14 = at<int32_t>(p10 + 4);
        for (;;)
        {
            tick(32);
            if ((at<int32_t>(p14 + 440) & 1) != 0)
            {
                w7 = at<uint64_t>(p14 + 440);
                if (!(p14 != at<int32_t>(g::i32_0118fab8 + 4)) && ((uint64_t)((int64_t)(w7 << 31) >> 32) & 1ull) != 0ull)
                {
                    at<float>(fr) = 4.0f;
                    at<float>(fr + 4) = 4.0f;
                    p15 = at<int32_t>(p10 + 4);
                    vu.hset(2, w5);
                    tick(8);
                    lib::memset(fr + 16, 0, 16);
                    x21 = at<float>(fr + 4);
                    x22 = fin(at<float>(fr)) + fin(at<float>(p15 + 612));
                    at<float>(fr + 16) = x22;
                    x23 = fin(x21) + fin(at<float>(p15 + 616));
                    at<float>(fr + 20) = x23;
                    q1 = at<q128>(fr + 16);
                    g::q_0118faa0 = q1;
                    vu.hset(2, q1.hi);
                    tick(8);
                    mouseSetCursorPosition(x22, x23);
                    at<float>(g::i32_0118fa94) = at<float>(fr + 16);
                    at<float>(g::i32_0118fa94 + 4) = at<float>(fr + 20);
                    w7 = at<uint64_t>(p14 + 440);
                    w5 = q1.hi;
                }
                at<uint64_t>(p14 + 440) = w7 & 0xfffffffffffffffeull;
            }
            p10 = at<int32_t>(p10 + 24);
            if (p10 == 0)
                break;
            p14 = at<int32_t>(p10 + 4);
        }
    }
    n31 = g::i32_0118fad4;
L_1154040:;
    vu.hset(2, w5);
    tick(8);
    manager_sub_01153758((int32_t)((n31 ^ 2) != 0), fr);
    slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1154054u);
}

// manager_sub_01154080 (0x1154080)
int32_t manager_sub_01154080(gptr<S5938> p1)
{
    uint64_t w1{};
    uint32_t p2{}, n2{}, p3{}, p4{}, p5{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{};
    w1 = p1->u64_01b8;
    p2 = p1 != 0 ? (uint32_t)p1 + 596 : (uint32_t)0;
    n1 = (int32_t)(0ull < ((uint64_t)((int64_t)(w1 << 29) >> 32) & 1ull));
    if (p2 == 0)
        n2 = n1;
    else
    {
        if (p1 != 0)
        {
            x1 = fin(g::f32_0118faa0);
            x2 = fin(at<float>(p2 + 16)) + fin(p1->f32_0198);
            if (x2 > x1)
                n3 = 0;
            else
            {
                x3 = fin(g::f32_0118faa4);
                x4 = fin(at<float>(p2 + 20)) + fin(p1->f32_019c);
                if (x4 > x3)
                {
                    n3 = 0;
                    goto L_1154174;
                }
                if (!(x1 < x2 + fin(at<float>(p2 + 24))))
                {
                    n3 = 0;
                    goto L_1154178;
                }
                n3 = x3 < x4 + fin(at<float>(p2 + 28)) ? 1 : 0;
            }
        }
        else
        {
            x5 = fin(g::f32_0118faa0);
            x6 = fin(at<float>(p2 + 16));
            if (x6 <= x5)
            {
                x7 = fin(g::f32_0118faa4);
                x8 = fin(at<float>(p2 + 20));
                if (x8 > x7)
                {
                    n3 = 0;
                    goto L_1154178;
                }
                if (!(x5 < x6 + fin(at<float>(p2 + 24))))
                {
                    n3 = 0;
                    goto L_115417c;
                }
                if (x7 < x8 + fin(at<float>(p2 + 28)))
                {
                    n3 = 1;
                    goto L_115417c;
                }
                n3 = 0;
                goto L_115417c;
            }
            n3 = 0;
        }
L_1154174:;
L_1154178:;
L_115417c:;
        p3 = p2 + 32;
        x9 = fin(at<float>(g::a_0118faa0));
        x10 = fin(at<float>(p3));
        n2 = n3 != 0 ? n1 | 4 : n1;
        if (x10 > x9)
            n4 = 0;
        else
        {
            x11 = fin(g::f32_0118faa4);
            x12 = fin(at<float>(p3 + 4));
            n4 = x12 > x11 || !(x9 < x10 + fin(at<float>(p3 + 8))) || !(x11 < x12 + fin(at<float>(p3 + 12))) ? 0 : 1;
        }
        if (n4 != 0)
            n5 = n2 | 8;
        else
        {
            x13 = fin(g::f32_0118faa0);
            x14 = fin(at<float>(p2 + 48));
            if (x14 > x13)
                n6 = 0;
            else
            {
                x15 = fin(g::f32_0118faa4);
                x16 = fin(at<float>(p2 + 52));
                n6 = x16 > x15 || !(x13 < x14 + fin(at<float>(p2 + 56))) || !(x15 < x16 + fin(at<float>(p2 + 60))) ? 0 : 1;
            }
            if (n6 != 0)
                n5 = n2 | 8;
            else
            {
                x17 = fin(g::f32_0118faa0);
                x18 = fin(at<float>(p2 + 64));
                if (x18 > x17)
                    n7 = 0;
                else
                {
                    x19 = fin(g::f32_0118faa4);
                    x20 = fin(at<float>(p2 + 68));
                    n7 = x20 > x19 || !(x17 < x18 + fin(at<float>(p2 + 72))) || !(x19 < x20 + fin(at<float>(p2 + 76))) ? 0 : 1;
                }
                if (n7 == 0)
                    goto L_11542a4;
                n5 = n2 | 8;
            }
        }
        n2 = n5;
L_11542a4:;
        p4 = p2 + 128;
        x21 = fin(g::f32_0118faa0);
        x22 = fin(at<float>(p4));
        if (x22 > x21)
            n8 = 0;
        else
        {
            x23 = fin(g::f32_0118faa4);
            x24 = fin(at<float>(p4 + 4));
            n8 = x24 > x23 || !(x21 < x22 + fin(at<float>(p4 + 8))) || !(x23 < x24 + fin(at<float>(p4 + 12))) ? 0 : 1;
        }
        if (n8 != 0)
            n2 = n2 | 0x10u;
        else
        {
            x25 = fin(g::f32_0118faa0);
            x26 = fin(at<float>(p2 + 160));
            if (x26 > x25)
                n9 = 0;
            else
            {
                x27 = fin(g::f32_0118faa4);
                x28 = fin(at<float>(p2 + 164));
                n9 = x28 > x27 || !(x25 < x26 + fin(at<float>(p2 + 168))) || !(x27 < x28 + fin(at<float>(p2 + 172))) ? 0 : 1;
            }
            if (n9 != 0)
                n2 = n2 | 0x10u;
            else
            {
                x29 = fin(g::f32_0118faa0);
                x30 = fin(at<float>(p2 + 208));
                if (x30 > x29)
                    n10 = 0;
                else
                {
                    x31 = fin(g::f32_0118faa4);
                    x32 = fin(at<float>(p2 + 212));
                    n10 = x32 > x31 || !(x29 < x30 + fin(at<float>(p2 + 216))) || !(x31 < x32 + fin(at<float>(p2 + 220))) ? 0 : 1;
                }
                if (n10 != 0)
                    n2 = n2 | 0x10u;
                else
                {
                    x33 = fin(g::f32_0118faa0);
                    x34 = fin(at<float>(p2 + 240));
                    if (x34 > x33)
                        n11 = 0;
                    else
                    {
                        x35 = fin(g::f32_0118faa4);
                        x36 = fin(at<float>(p2 + 244));
                        n11 = x36 > x35 || !(x33 < x34 + fin(at<float>(p2 + 248))) || !(x35 < x36 + fin(at<float>(p2 + 252))) ? 0 : 1;
                    }
                    if (n11 != 0)
                        n2 = n2 | 0x10u;
                    else
                    {
                        x37 = fin(g::f32_0118faa0);
                        x38 = fin(at<float>(p2 + 144));
                        if (x38 > x37)
                            n12 = 0;
                        else
                        {
                            x39 = fin(g::f32_0118faa4);
                            x40 = fin(at<float>(p2 + 148));
                            n12 = x40 > x39 || !(x37 < x38 + fin(at<float>(p2 + 152))) || !(x39 < x40 + fin(at<float>(p2 + 156))) ? 0 : 1;
                        }
                        if (n12 != 0)
                            n2 = n2 | 0x10u;
                        else
                        {
                            x41 = fin(g::f32_0118faa0);
                            x42 = fin(at<float>(p2 + 176));
                            if (x42 > x41)
                                n13 = 0;
                            else
                            {
                                x43 = fin(g::f32_0118faa4);
                                x44 = fin(at<float>(p2 + 180));
                                n13 = x44 > x43 || !(x41 < x42 + fin(at<float>(p2 + 184))) || !(x43 < x44 + fin(at<float>(p2 + 188))) ? 0 : 1;
                            }
                            if (n13 != 0)
                                n2 = n2 | 0x10u;
                            else
                            {
                                x45 = fin(g::f32_0118faa0);
                                x46 = fin(at<float>(p2 + 192));
                                if (x46 > x45)
                                    n14 = 0;
                                else
                                {
                                    x47 = fin(g::f32_0118faa4);
                                    x48 = fin(at<float>(p2 + 196));
                                    n14 = x48 > x47 || !(x45 < x46 + fin(at<float>(p2 + 200))) || !(x47 < x48 + fin(at<float>(p2 + 204))) ? 0 : 1;
                                }
                                if (n14 != 0)
                                    n2 = n2 | 0x10u;
                                else
                                {
                                    x49 = fin(g::f32_0118faa0);
                                    x50 = fin(at<float>(p2 + 224));
                                    if (x50 > x49)
                                        n15 = 0;
                                    else
                                    {
                                        x51 = fin(g::f32_0118faa4);
                                        x52 = fin(at<float>(p2 + 228));
                                        n15 = x52 > x51 || !(x49 < x50 + fin(at<float>(p2 + 232))) || !(x51 < x52 + fin(at<float>(p2 + 236))) ? 0 : 1;
                                    }
                                    if (n15 != 0)
                                        n2 = n2 | 0x10u;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (((uint64_t)((int64_t)(w1 << 29) >> 32) & 1ull) != 0ull)
    {
        p5 = g::i32_0118fa94;
        n16 = at<int32_t>(p5 + 32) != 0 ? n2 | 0x20u : n2;
        n17 = at<int32_t>(p5 + 36) != 0 ? n16 | 0x40u : n16;
        n18 = at<int32_t>(p5 + 40) != 0 ? n17 | 0x80u : n17;
        n19 = at<int32_t>(p5 + 44) != 0 ? n18 | 0x100u : n18;
        n20 = at<int32_t>(p5 + 48) != 0 ? n19 | 0x200u : n19;
        n21 = at<int32_t>(p5 + 52) != 0 ? n20 | 0x400u : n20;
        n22 = at<int32_t>(p5 + 56) != 0 ? n21 | 0x800u : n21;
        n23 = at<int32_t>(p5 + 60) != 0 ? n22 | 0x1000u : n22;
        n24 = at<int32_t>(p5 + 64) != 0 ? n23 | 0x2000u : n23;
        n25 = at<int32_t>(p5 + 20) != 0 ? n24 | 0x4000u : n24;
        n2 = at<int32_t>(p5 + 24) != 0 ? n25 | 0x8000u : n25;
        if (at<int32_t>(p5 + 28) != 0)
            n2 = n2 | 0x10000u;
    }
    if (g::i32_0118fa98 != 0)
        n2 = n2 | 0x20000u;
    if (g::i32_0118fa9c == 0)
        return n2;
    return n2 | 0x40000u;
}

// manager_sub_01154680 (0x1154680)
void manager_sub_01154680(gptr<S5939> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S9856> p2{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, nd{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    float xd{};
    p2 = p1->p_0094;
    p3 = p2->i32_001c;
    p4 = p2->i32_0014;
    if (p3 != 0)
        at<int32_t>(p3 + 24) = p2->i32_0018;
    p5 = p2->i32_0018;
    if (p5 != 0)
        at<int32_t>(p5 + 28) = p2->i32_001c;
    if ((uint32_t)p2 != g::i32_0118fab4)
        n5 = g::i32_0118fab8;
    else
    {
        g::i32_0118fab4 = p2->i32_0018;
        n5 = g::i32_0118fab8;
    }
    if ((uint32_t)p2 != n5)
        p2->i32_0018 = 0;
    else
    {
        g::i32_0118fab8 = p2->i32_001c;
        p2->i32_0018 = 0;
    }
    p2->i32_001c = 0;
    if (p4 != 0)
    {
        p6 = at<int32_t>(p4 + 4);
        at<uint64_t>(p6 + 440) = at<uint64_t>(p6 + 440) & 0xfffffffffffffeffull;
        p7 = at<int32_t>(p4 + 4);
        at<uint64_t>(p7 + 440) = at<uint64_t>(p7 + 440) | 0x200ull;
        at<int32_t>(at<int32_t>(p4 + 4) + 456) = 1;
        at<int32_t>(at<int32_t>(p4 + 4) + 452) = 0;
        p8 = at<int32_t>(at<int32_t>(p4 + 4) + 996);
        if (p8 == 0)
        {
            n1 = 1;
            goto L_1154778;
        }
        at<int32_t>(p8 + 180) = 0;
        for (;;)
        {
            tick(32);
            p9 = at<int32_t>(p8 + 200);
            if (p9 == 0)
            {
                n1 = 1;
                break;
            }
            at<int32_t>(p9 + 180) = 0;
            p8 = p9;
        }
    }
L_1154778:;
    n6 = p4;
    n7 = p1;
    for (;;)
    {
        tick(32);
        n8 = slot::isysGroupForFirst((uint32_t)p1 + 112, 0, n1, n6, n7, n2, n3, n4, fr, xd, nd, 0x1154784u);
        if (n8 == 0)
        {
            n9 = 0;
            n10 = 0;
        }
        else
        {
            n11 = 0;
            for (;;)
            {
                tick(32);
                n9 = at<int32_t>(n8);
                n12 = slot::isysGroupForNext(n8, xd, nd, 0x11547a0u);
                if (n12 == 0)
                {
                    n10 = n11 + 1;
                    break;
                }
                n8 = n12;
                n11 += 1;
            }
        }
        if (n9 != 0)
            slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11547b8u);
        if (n10 == 0)
            break;
        slot::isysSleepSubThread(fr, xd, nd, 0x11547c8u);
    }
    n13 = p2->i32_0000;
    RequestDeleteWindowObj(n13, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 48);
}

// manager_sub_011547F0 (0x11547f0)
void manager_sub_011547F0(uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{}, p1{}, n4{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, n22{}, p23{}, n33{}, n42{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x65{}, x63{}, x68{}, x64{}, x67{}, x70{}, x69{}, x66{}, x71{}, x72{}, x73{}, x74{}, x76{}, x75{}, x82{}, x80{}, x81{}, x77{}, x79{}, x78{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x98{}, x97{}, x102{}, x96{}, x103{}, x99{}, x101{}, x100{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{}, n27{}, n29{}, n28{}, n30{}, n26{}, n25{}, n31{}, n32{}, n34{}, n37{}, n35{}, n40{}, n39{}, n38{}, n36{}, n41{}, n48{}, n49{}, n50{}, n51{}, n45{}, n44{}, n43{}, n47{}, n46{}, n54{}, n52{}, n53{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x115482cu);
    tick(8);
    p1 = GetWindowClass(n1);
    at<int32_t>(fr + 36) = p1 + 724;
    at<int32_t>(fr + 44) = p1 + 756;
    at<int32_t>(fr + 56) = p1 + 804;
    at<int32_t>(fr + 64) = p1 + 836;
    at<int32_t>(fr + 48) = p1 + 772;
    at<int32_t>(fr + 40) = p1 + 740;
    at<int32_t>(fr + 52) = p1 + 788;
    at<int32_t>(fr + 60) = p1 + 820;
    at<int32_t>(fr + 32) = p1 + 676;
    n2 = at<int32_t>(p1 + 460);
    n3 = p1 + 740;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = at<int32_t>(p1 + 440);
            if ((n4 & 1) == 0)
            {
                w1 = at<uint64_t>(p1 + 440);
                if (((uint64_t)((int64_t)(w1 << 27) >> 32) & 1ull) != 0ull && ((uint64_t)((int64_t)(w1 << 24) >> 32) & 1ull) == 0ull && ((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) == 0ull)
                {
                    if (((uint64_t)((int64_t)(w1 << 29) >> 32) & 1ull) != 0ull)
                    {
                        p2 = g::i32_0118fa94;
                        if (at<int32_t>(p2 + 44) == 0)
                            n5 = at<int32_t>(p2 + 32);
                        else
                        {
                            if (at<int32_t>(p1 + 560) != 0)
                            {
                                if ((w1 & 0xc0ull) != 0x40ull)
                                {
                                    p3 = g::i32_0118fa94;
                                    goto L_11549a4;
                                }
                                x1 = fin(at<float>(p1 + 644));
                                x2 = fin(g::f32_0118faa0);
                                if (x1 > x2)
                                    n6 = 0;
                                else
                                {
                                    x3 = fin(g::f32_0118faa4);
                                    x4 = fin(at<float>(p1 + 644 + 4));
                                    n6 = x4 > x3 || !(x2 < x1 + fin(at<float>(p1 + 644 + 8))) || !(x3 < x4 + fin(at<float>(p1 + 644 + 12))) ? 0 : 1;
                                }
                                if (n6 != 0)
                                    at<int32_t>(p1 + 448) = at<int32_t>(p1 + 448) ^ 1;
                            }
                            p3 = g::i32_0118fa94;
L_11549a4:;
                            n5 = at<int32_t>(p3 + 32);
                        }
                        if (n5 != 0)
                        {
                            n7 = ((uint64_t)((int64_t)(w1 << 26) >> 32) & 1ull) == 0ull ? int32_t(0) : int32_t((int32_t)(at<int32_t>(p1 + 448) == 0));
                            p4 = at<int32_t>(fr + 36);
                            if (n7 != 0)
                            {
                                x5 = fin(g::f32_0118faa0);
                                x6 = fin(at<float>(p4));
                                if (x6 > x5)
                                    n8 = 0;
                                else
                                {
                                    p5 = at<int32_t>(fr + 36);
                                    x7 = fin(g::f32_0118faa4);
                                    x8 = fin(at<float>(p5 + 4));
                                    n8 = x8 > x7 || !(x5 < x6 + fin(at<float>(p5 + 8))) || !(x7 < x8 + fin(at<float>(p5 + 12))) ? 0 : 1;
                                }
                                if (n8 != 0)
                                {
                                    n9 = 7;
                                    goto L_1154df0;
                                }
                                p6 = at<int32_t>(fr + 44);
                                if (n7 != 0)
                                {
                                    x9 = fin(g::f32_0118faa0);
                                    x10 = fin(at<float>(p6));
                                    if (x10 > x9)
                                        n10 = 0;
                                    else
                                    {
                                        p7 = at<int32_t>(fr + 44);
                                        x11 = fin(g::f32_0118faa4);
                                        x12 = fin(at<float>(p7 + 4));
                                        n10 = x12 > x11 || !(x9 < x10 + fin(at<float>(p7 + 8))) || !(x11 < x12 + fin(at<float>(p7 + 12))) ? 0 : 1;
                                    }
                                    if (n10 != 0)
                                    {
                                        n9 = 8;
                                        goto L_1154df0;
                                    }
                                    p8 = at<int32_t>(fr + 56);
                                    if (n7 != 0)
                                    {
                                        x13 = fin(g::f32_0118faa0);
                                        x14 = fin(at<float>(p8));
                                        if (x14 > x13)
                                            n11 = 0;
                                        else
                                        {
                                            p9 = at<int32_t>(fr + 56);
                                            x15 = fin(g::f32_0118faa4);
                                            x16 = fin(at<float>(p9 + 4));
                                            n11 = x16 > x15 || !(x13 < x14 + fin(at<float>(p9 + 8))) || !(x15 < x16 + fin(at<float>(p9 + 12))) ? 0 : 1;
                                        }
                                        if (n11 != 0)
                                        {
                                            n9 = 9;
                                            goto L_1154df0;
                                        }
                                        p10 = at<int32_t>(fr + 64);
                                        if (n7 != 0)
                                        {
                                            x17 = fin(g::f32_0118faa0);
                                            x18 = fin(at<float>(p10));
                                            if (x18 > x17)
                                                n12 = 0;
                                            else
                                            {
                                                p11 = at<int32_t>(fr + 64);
                                                x19 = fin(g::f32_0118faa4);
                                                x20 = fin(at<float>(p11 + 4));
                                                n12 = x20 > x19 || !(x17 < x18 + fin(at<float>(p11 + 8))) || !(x19 < x20 + fin(at<float>(p11 + 12))) ? 0 : 1;
                                            }
                                            if (n12 != 0)
                                            {
                                                n9 = 10;
                                                goto L_1154df0;
                                            }
                                            p12 = at<int32_t>(fr + 40);
                                            if (n7 != 0)
                                            {
                                                x21 = fin(g::f32_0118faa0);
                                                x22 = fin(at<float>(p12));
                                                if (x22 > x21)
                                                    n13 = 0;
                                                else
                                                {
                                                    p13 = at<int32_t>(fr + 40);
                                                    x23 = fin(g::f32_0118faa4);
                                                    x24 = fin(at<float>(p13 + 4));
                                                    n13 = x24 > x23 || !(x21 < x22 + fin(at<float>(p13 + 8))) || !(x23 < x24 + fin(at<float>(p13 + 12))) ? 0 : 1;
                                                }
                                                if (n13 != 0)
                                                {
                                                    n9 = 3;
                                                    goto L_1154df0;
                                                }
                                                p14 = at<int32_t>(fr + 48);
                                                if (n7 != 0)
                                                {
                                                    x25 = fin(g::f32_0118faa0);
                                                    x26 = fin(at<float>(p14));
                                                    if (x26 > x25)
                                                        n14 = 0;
                                                    else
                                                    {
                                                        p15 = at<int32_t>(fr + 48);
                                                        x27 = fin(g::f32_0118faa4);
                                                        x28 = fin(at<float>(p15 + 4));
                                                        n14 = x28 > x27 || !(x25 < x26 + fin(at<float>(p15 + 8))) || !(x27 < x28 + fin(at<float>(p15 + 12))) ? 0 : 1;
                                                    }
                                                    if (n14 != 0)
                                                    {
                                                        n9 = 4;
                                                        goto L_1154df0;
                                                    }
                                                    p16 = at<int32_t>(fr + 52);
                                                    if (n7 != 0)
                                                    {
                                                        x29 = fin(g::f32_0118faa0);
                                                        x30 = fin(at<float>(p16));
                                                        if (x30 > x29)
                                                            n15 = 0;
                                                        else
                                                        {
                                                            p17 = at<int32_t>(fr + 52);
                                                            x31 = fin(g::f32_0118faa4);
                                                            x32 = fin(at<float>(p17 + 4));
                                                            n15 = x32 > x31 || !(x29 < x30 + fin(at<float>(p17 + 8))) || !(x31 < x32 + fin(at<float>(p17 + 12))) ? 0 : 1;
                                                        }
                                                        if (n15 != 0)
                                                        {
                                                            n9 = 5;
                                                            goto L_1154df0;
                                                        }
                                                        p18 = at<int32_t>(fr + 60);
                                                        if (n7 != 0)
                                                        {
                                                            x33 = fin(g::f32_0118faa0);
                                                            x34 = fin(at<float>(p18));
                                                            if (x34 > x33)
                                                                n16 = 0;
                                                            else
                                                            {
                                                                x35 = fin(g::f32_0118faa4);
                                                                x36 = fin(at<float>(p18 + 4));
                                                                n16 = x36 > x35 || !(x33 < x34 + fin(at<float>(p18 + 8))) || !(x35 < x36 + fin(at<float>(p18 + 12))) ? 0 : 1;
                                                            }
                                                            if (n16 != 0)
                                                            {
                                                                n9 = 6;
                                                                goto L_1154df0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            n17 = at<int32_t>(p1 + 560);
                            if (n17 == 0)
                                goto L_1154df8;
                            p19 = at<int32_t>(fr + 32);
                            if (at<int32_t>(p1 + 564) != 0)
                            {
                                x37 = fin(g::f32_0118faa0);
                                x38 = fin(at<float>(p19));
                                if (x38 > x37)
                                    n18 = 0;
                                else
                                {
                                    p20 = at<int32_t>(fr + 32);
                                    x39 = fin(g::f32_0118faa4);
                                    x40 = fin(at<float>(p20 + 4));
                                    n18 = x40 > x39 || !(x37 < x38 + fin(at<float>(p20 + 8))) || !(x39 < x40 + fin(at<float>(p20 + 12))) ? 0 : 1;
                                }
                                if (n18 != 0)
                                {
                                    if (p1 == 0)
                                        goto L_1154df8;
                                    at<int32_t>(p1 + 460) = 1;
                                    goto L_1154df8;
                                }
                            }
                            if (n17 == 0)
                                goto L_1154df8;
                            x41 = fin(at<float>(p1 + 644));
                            x42 = fin(g::f32_0118faa0);
                            if (x41 > x42)
                                n19 = 0;
                            else
                            {
                                x43 = fin(g::f32_0118faa4);
                                x44 = fin(at<float>(p1 + 644 + 4));
                                n19 = x44 > x43 || !(x42 < x41 + fin(at<float>(p1 + 644 + 8))) || !(x43 < x44 + fin(at<float>(p1 + 644 + 12))) ? 0 : 1;
                            }
                            if (n19 == 0)
                                goto L_1154df8;
                            n9 = 1;
L_1154df0:;
                            at<int32_t>(p1 + 444) = n9;
                            w1 = at<uint64_t>(p1 + 440);
L_1154df8:;
                            if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) == 0ull)
                                at<int32_t>(p1 + 456) = 1;
                        }
                        if (at<int32_t>(g::i32_0118fa94 + 40) != 0)
                        {
                            x45 = fin(at<float>(p1 + 424));
                            x46 = fin(g::f32_0118faa0);
                            if (x45 > x46)
                                n20 = 0;
                            else
                            {
                                x47 = fin(g::f32_0118faa4);
                                x48 = fin(at<float>(p1 + 424 + 4));
                                n20 = x48 > x47 || !(x46 < x45 + fin(at<float>(p1 + 424 + 8))) || !(x47 < x48 + fin(at<float>(p1 + 424 + 12))) ? 0 : 1;
                            }
                            if (n20 != 0)
                            {
                                at<int32_t>(p1 + 444) = 2;
                                w1 = at<uint64_t>(p1 + 440);
                            }
                        }
                    }
                    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
                    {
                        p21 = g::i32_0118fa94;
                        if (at<int32_t>(p21 + 28) != 0)
                        {
                            if (at<int32_t>(p1 + 444) != 2)
                                goto L_1154edc;
                            x49 = at<float>(p1 + 428);
                            at<float>(p1 + 424) = fin(at<float>(p1 + 424)) + fin(at<float>(p21 + 8));
                            at<float>(p1 + 428) = fin(x49) + fin(at<float>(g::i32_0118fa94 + 12));
                        }
L_1154edc:;
                        if (at<int32_t>(g::i32_0118fa94 + 20) == 0)
                            goto L_1155108;
                        n21 = at<int32_t>(p1 + 444);
                        if ((uint32_t)(n21 - 1) >= 10u)
                            goto L_1155108;
                        switch (n21 - 1)
                        {
                        case 0:
                        {
                            x50 = at<float>(p1 + 428);
                            at<float>(p1 + 424) = fin(at<float>(p1 + 424)) + fin(at<float>(g::i32_0118fa94 + 8));
                            at<float>(p1 + 428) = fin(x50) + fin(at<float>(g::i32_0118fa94 + 12));
                            goto L_1155104;
                        }
                        case 1:
                        {
                            goto L_1155104;
                        }
                        case 2:
                        {
                            x51 = at<float>(p1 + 436);
                            at<float>(p1 + 428) = fin(at<float>(p1 + 428)) + fin(at<float>(g::i32_0118fa94 + 12));
                            x52 = fin(x51) - fin(at<float>(g::i32_0118fa94 + 12));
                            goto L_1155100;
                        }
                        case 3:
                        {
                            x53 = at<float>(p1 + 432);
                            at<float>(p1 + 424) = fin(at<float>(p1 + 424)) + fin(at<float>(g::i32_0118fa94 + 8));
                            at<float>(p1 + 432) = fin(x53) - fin(at<float>(g::i32_0118fa94 + 8));
                            goto L_1155104;
                        }
                        case 4:
                        {
                            at<float>(p1 + 432) = fin(at<float>(p1 + 432)) + fin(at<float>(g::i32_0118fa94 + 8));
                            goto L_1155104;
                        }
                        case 5:
                        {
                            at<float>(p1 + 436) = fin(at<float>(p1 + 436)) + fin(at<float>(g::i32_0118fa94 + 12));
                            goto L_1155104;
                        }
                        case 6:
                        {
                            x54 = at<float>(p1 + 428);
                            x55 = at<float>(p1 + 432);
                            x56 = at<float>(p1 + 436);
                            at<float>(p1 + 424) = fin(at<float>(p1 + 424)) + fin(at<float>(g::i32_0118fa94 + 8));
                            at<float>(p1 + 428) = fin(x54) + fin(at<float>(g::i32_0118fa94 + 12));
                            at<float>(p1 + 432) = fin(x55) - fin(at<float>(g::i32_0118fa94 + 8));
                            at<float>(p1 + 436) = fin(x56) - fin(at<float>(g::i32_0118fa94 + 12));
                            goto L_1155104;
                        }
                        case 7:
                        {
                            x57 = at<float>(p1 + 432);
                            x58 = at<float>(p1 + 436);
                            at<float>(p1 + 428) = fin(at<float>(p1 + 428)) + fin(at<float>(g::i32_0118fa94 + 12));
                            at<float>(p1 + 432) = fin(x57) + fin(at<float>(g::i32_0118fa94 + 8));
                            at<float>(p1 + 436) = fin(x58) - fin(at<float>(g::i32_0118fa94 + 12));
                            goto L_1155104;
                        }
                        case 8:
                        {
                            x59 = at<float>(p1 + 432);
                            x60 = at<float>(p1 + 436);
                            at<float>(p1 + 424) = fin(at<float>(p1 + 424)) + fin(at<float>(g::i32_0118fa94 + 8));
                            at<float>(p1 + 432) = fin(x59) - fin(at<float>(g::i32_0118fa94 + 8));
                            at<float>(p1 + 436) = fin(x60) + fin(at<float>(g::i32_0118fa94 + 12));
                            goto L_1155104;
                        }
                        case 9:
                        {
                            x61 = at<float>(p1 + 436);
                            at<float>(p1 + 432) = fin(at<float>(p1 + 432)) + fin(at<float>(g::i32_0118fa94 + 8));
                            x52 = fin(x61) + fin(at<float>(g::i32_0118fa94 + 12));
                            goto L_1155100;
                        }
                        default: __builtin_unreachable();
                        }
L_1155100:;
                        at<float>(p1 + 436) = x52;
                    }
L_1155104:;
L_1155108:;
                    if (at<int32_t>(g::i32_0118fa94 + 64) != 0 && at<int32_t>(p1 + 444) == 2)
                        at<int32_t>(p1 + 444) = 0;
                    if (at<int32_t>(g::i32_0118fa94 + 56) == 0)
                        at<int32_t>(p1 + 452) = 0;
                    else if (at<int32_t>(p1 + 444) == 0)
                        at<int32_t>(p1 + 452) = 0;
                    else
                    {
                        x62 = at<float>(p1 + 432);
                        at<int32_t>(p1 + 444) = 0;
                        if (fin(x62) < 16.0f)
                            at<float>(p1 + 432) = 16.0f;
                        if (fin(at<float>(p1 + 436)) < 16.0f)
                            at<float>(p1 + 436) = 16.0f;
                        at<int32_t>(p1 + 452) = 0;
                    }
                    at<int32_t>(p1 + 480) = 0;
                    tick(8);
                    manager_sub_01152D80(p1, fr);
                    w2 = at<uint64_t>(p1 + 440);
                    if ((w2 & 0x84ull) == 0x84ull)
                    {
                        tick(8);
                        manager_sub_01153610(p1, fr);
                        w2 = at<uint64_t>(p1 + 440);
                    }
                    if (((uint64_t)((int64_t)(w2 << 30) >> 32) & 1ull) == 0ull)
                    {
                        p22 = at<int32_t>(p1 + 996);
                        if (p22 != 0)
                        {
                            n22 = at<int32_t>(p22 + 180);
                            n23 = (uint32_t)w2;
                            for (;;)
                            {
                                tick(32);
                                if ((n22 & 1) == 0)
                                    at<int32_t>(p22 + 180) = 0;
                                else
                                {
                                    n24 = at<int32_t>(p22 + 196);
                                    at<int32_t>(p22 + 180) = 2;
                                    if (n24 != 0)
                                    {
                                        slot::dyn(n24, p22, n23, n25, n26, n27, n28, n29, n30, x63, x64, x65, x66, x67, x68, x69, x70, fr, xd, 0x1155448u);
                                        p22 = at<int32_t>(p22 + 200);
                                        goto L_1155454;
                                    }
                                }
                                p22 = at<int32_t>(p22 + 200);
L_1155454:;
                                if (p22 == 0)
                                    break;
                                n22 = at<int32_t>(p22 + 180);
                            }
                        }
                    }
                    else
                    {
                        tick(8);
                        n31 = manager_sub_01154080(p1);
                        at<int32_t>(p1 + 452) = n31;
                        at<float>(p1 + 472) = fin(g::f32_0118faa0) - fin(at<float>(p1 + 596 + 16));
                        at<float>(p1 + 476) = fin(g::f32_0118faa4) - fin(at<float>(p1 + 596 + 20));
                        at<float>(p1 + 480) = at<float>(g::i32_0118fa94 + 16);
                        x71 = fin(g::f32_0118faa0);
                        x72 = fin(at<float>(p1 + 612));
                        if (x72 > x71)
                            n32 = 0;
                        else
                        {
                            x73 = fin(g::f32_0118faa4);
                            x74 = fin(at<float>(p1 + 612 + 4));
                            n32 = x74 > x73 || !(x71 < x72 + fin(at<float>(p1 + 612 + 8))) || !(x73 < x74 + fin(at<float>(p1 + 612 + 12))) ? 0 : 1;
                        }
                        p23 = at<int32_t>(p1 + 996);
                        if (n32 == 0)
                        {
                            if (p23 != 0)
                            {
                                n33 = at<int32_t>(p23 + 180);
                                for (;;)
                                {
                                    tick(32);
                                    if ((n33 & 1) == 0)
                                        at<int32_t>(p23 + 180) = 0;
                                    else
                                    {
                                        n34 = at<int32_t>(p23 + 196);
                                        at<int32_t>(p23 + 180) = 2;
                                        if (n34 != 0)
                                        {
                                            slot::dyn(n34, p23, n32, n35, n36, n37, n38, n39, n40, x75, x76, x77, x78, x79, x80, x81, x82, fr, xd, 0x11553f8u);
                                            p23 = at<int32_t>(p23 + 200);
                                            goto L_1155404;
                                        }
                                    }
                                    p23 = at<int32_t>(p23 + 200);
L_1155404:;
                                    if (p23 == 0)
                                        break;
                                    n33 = at<int32_t>(p23 + 180);
                                }
                            }
                        }
                        else if (p23 != 0)
                        {
                            x83 = at<float>(p23 + 44);
                            for (;;)
                            {
                                tick(32);
                                at<float>(fr + 16) = fin(at<float>(p1 + 596 + 16)) + fin(x83);
                                at<float>(fr + 20) = fin(at<float>(p1 + 596 + 20)) + fin(at<float>(p23 + 48));
                                x84 = at<float>(p23 + 52);
                                if (fin(x84) == 0.0f)
                                    x84 = at<float>(p1 + 596 + 24);
                                at<float>(fr + 24) = x84;
                                x85 = at<float>(p23 + 56);
                                if (fin(x85) == 0.0f)
                                    x85 = at<float>(p1 + 596 + 28);
                                at<float>(fr + 28) = x85;
                                w3 = at<un64>(fr + 16);
                                w4 = at<un64>(fr + 24);
                                at<un64>(fr) = w3;
                                at<un64>(fr + 8) = w4;
                                if (p1 != 0)
                                {
                                    x86 = fin(g::f32_0118faa0);
                                    x87 = fin(at<float>(fr)) + fin(at<float>(p1 + 408));
                                    if (x87 > x86)
                                    {
                                        n41 = 0;
                                        goto L_115536c;
                                    }
                                    x88 = g::f32_0118faa4;
                                    x89 = fin(at<float>(fr + 4)) + fin(at<float>(p1 + 412));
                                    if (x89 > fin(x88))
                                    {
                                        n41 = 0;
                                        goto L_1155370;
                                    }
                                    x90 = at<float>(fr + 12);
                                    if (!(x86 < x87 + fin(at<float>(fr + 8))))
                                    {
                                        n41 = 0;
                                        goto L_1155370;
                                    }
                                    x91 = x89 + fin(x90);
                                }
                                else
                                {
                                    x92 = fin(g::f32_0118faa0);
                                    x93 = fin(at<float>(fr));
                                    if (x93 > x92)
                                    {
                                        n41 = 0;
                                        goto L_115536c;
                                    }
                                    x88 = g::f32_0118faa4;
                                    x94 = fin(at<float>(fr + 4));
                                    if (x94 > fin(x88))
                                    {
                                        n41 = 0;
                                        goto L_1155370;
                                    }
                                    x95 = at<float>(fr + 12);
                                    if (!(x92 < x93 + fin(at<float>(fr + 8))))
                                    {
                                        n41 = 0;
                                        goto L_1155370;
                                    }
                                    x91 = x94 + fin(x95);
                                }
                                n41 = fin(x88) < x91 ? 1 : 0;
L_115536c:;
L_1155370:;
                                if (n41 == 0)
                                {
                                    n42 = at<int32_t>(p23 + 180);
                                    if ((n42 & 1) == 0)
                                    {
                                        at<int32_t>(p23 + 180) = 0;
                                        goto L_11553b4;
                                    }
                                    n48 = at<int32_t>(p23 + 196);
                                    n49 = 2;
                                    n50 = (uint32_t)w3;
                                    n51 = (uint32_t)w4;
                                }
                                else
                                {
                                    tick(8);
                                    n49 = manager_sub_01154080(p1);
                                    n48 = at<int32_t>(p23 + 196);
                                }
                                at<int32_t>(p23 + 180) = n49;
                                if (n48 != 0)
                                {
                                    slot::dyn(n48, p23, n50, n51, n43, n44, n45, n46, n47, x96, x97, x98, x99, x100, x101, x102, x103, fr, xd, 0x11553a8u);
                                    p23 = at<int32_t>(p23 + 200);
                                    goto L_11553b8;
                                }
L_11553b4:;
                                p23 = at<int32_t>(p23 + 200);
L_11553b8:;
                                if (p23 == 0)
                                    break;
                                x83 = at<float>(p23 + 44);
                            }
                        }
                    }
                }
            }
        }
        else
        {
            tick(8);
            manager_sub_01154680(p1, n3, n52, n53, n54, fr);
        }
        slot::isysSleepSubThread(fr, xd, nd, 0x1155464u);
        n2 = at<int32_t>(p1 + 460);
    }
}

// windowCreate (0x1155470)
int32_t windowCreate(uint32_t p1, gptr<S5888> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p3{}, p4{}, p9{}, n23{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    float xd{}, x1{}, x2{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{};
    uint64_t w1{}, w2{};
    gptr<S1855> p5{}, p6{}, p7{}, p8{};
    n2 = slot::getDrawScreenWidth(xd, nd, 0x11554acu);
    at<int32_t>(fr) = n2;
    n3 = slot::getDrawScreenHeight(xd, nd, 0x11554b4u);
    x1 = at<float>(p1 + 12);
    at<float>(p1 + 8) = fin(at<float>(p1 + 8)) - (float)(at<int32_t>(fr) >> 1);
    at<float>(p1 + 12) = fin(x1) - (float)(n3 >> 1);
    tick(8);
    n4 = CreateWindowObj(g::a_001e0c88, p1, g::a_011547f0, 0, slot::reg(11), fr, x2);
    if (n4 == 0)
    {
        r_f0 = x2;
        return n4;
    }
    slot::isysAddGroupWithLinkParam(n4, (n1 << 2) + 18988232, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1155530u);
    tick(8);
    p3 = GetWindowClass(n4);
    p4 = slot::iosMallocAlign(at<int32_t>(n4), 32, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x115554cu);
    w1 = slot::iosGetTCountExtension(xd, nd, 0x1155554u);
    tick(8);
    x2 = iosGetSecondFromTCount(w1, slot::reg(14));
    at<int32_t>(p4 + 16) = 0;
    at<float>(p4 + 12) = x2;
    if (p4 == 0)
    {
        r_f0 = x2;
        return 0;
    }
    at<int32_t>(p3 + 148) = p4;
    at<int32_t>(p4) = n4;
    at<int32_t>(p4 + 4) = p3;
    at<int32_t>(p4 + 20) = p2;
    if (p2 != 0)
    {
        slot::isysAddGroupWithLinkParam(n4, (uint32_t)p2->p_0004 + 112, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1155598u);
        p5 = p2->p_0004;
        p5->u64_01b8 = p5->u64_01b8 | 0x100ull;
        p6 = p2->p_0004;
        p6->u64_01b8 = p6->u64_01b8 & 0xfffffffffffffffbull;
        p7 = p2->p_0004;
        p7->u64_01b8 = p7->u64_01b8 & 0xfffffffffffffff7ull;
        p8 = p2->p_0004;
        p8->u64_01b8 = p8->u64_01b8 & 0xffffffffffffffefull;
    }
    tick(8);
    n7 = iosCreateDC(at<int32_t>(at<int32_t>(p4)), 2, n5, n6, fr);
    at<int32_t>(p4 + 8) = n7;
    n8 = 0;
    n9 = 1;
    for (;;)
    {
        tick(32);
        tick(8);
        n10 = getDrawBufferAddressFBP();
        tick(8);
        n11 = getZBufferAddressFBP();
        tick(8);
        iosSetDCParam(at<int32_t>(at<int32_t>(p4 + 8) + 28) + n8, n10, n11, at<int32_t>(fr), n3);
        tick(8);
        iosSetDCClearParam(at<int32_t>(at<int32_t>(p4 + 8) + 28) + n8, 0ull, 0, 0, 0, 128);
        p9 = at<int32_t>(p4 + 4);
        n12 = at<int32_t>(at<int32_t>(p4 + 8) + 28);
        n13 = slot::getDrawScreenWidth(xd, nd, 0x1155670u);
        n14 = slot::getDrawScreenHeight(xd, nd, 0x1155678u);
        n15 = toint(at<float>(p9 + 620));
        n16 = toint(at<float>(p9 + 624));
        n17 = toint(fin(at<float>(p9 + 612)) + (float)(n13 >> 1));
        n18 = toint(fin(at<float>(p9 + 616)) + (float)(n14 >> 1));
        if (n17 >= 0)
        {
            n19 = n13 - 1 < n17 ? n13 - 1 : n17;
            n20 = n15;
        }
        else
        {
            n19 = 0;
            n20 = n15 + n17;
        }
        if (n18 >= 0)
        {
            n21 = n14 - 1 < n18 ? n14 - 1 : n18;
            n22 = n16;
        }
        else
        {
            n21 = 0;
            n22 = n16 + n18;
        }
        if (n13 - 1 < n19 + n20)
            n20 = n13 - n19 - 1;
        if (n14 - 1 >= n21 + n22)
            n23 = at<int32_t>(p9 + 448);
        else
        {
            n23 = at<int32_t>(p9 + 448);
            n22 = n14 - n21 - 1;
        }
        tick(8);
        iosSetDCViewPortCenter(n8 + n12, sx64(n19), sx64(n21), n20, (n23 & 1) == 0 ? n22 : 0, 0 - n17 - ((int32_t)(n15 + ((uint32_t)n15 >> 31)) >> 1), 0 - n18 - ((int32_t)(n16 + ((uint32_t)n16 >> 31)) >> 1));
        if (n9 - 1 < 0)
            break;
        n8 += 400;
        n9 -= 1;
    }
    tick(8);
    manager_sub_01152D80(p3, fr);
    if (at<int32_t>(p1 + 80) == 0)
    {
        p10 = g::i32_0118fab8;
        at<int32_t>(p4 + 24) = 0;
        p11 = g::i32_0118fab8;
        at<int32_t>(p4 + 28) = p11;
        if (p11 != 0)
            at<int32_t>(p11 + 24) = p4;
        n24 = g::i32_0118fab4;
        g::i32_0118fab8 = p4;
        if (n24 == 0)
            g::i32_0118fab4 = p4;
        if (p10 == 0)
        {
            w2 = at<uint64_t>(p3 + 440);
            goto L_1155884;
        }
        p12 = at<int32_t>(p10 + 28);
        p13 = at<int32_t>(p10 + 4);
        if (p12 != 0)
            at<int32_t>(p12 + 24) = at<int32_t>(p10 + 24);
        p14 = at<int32_t>(p10 + 24);
        if (p14 == 0)
            n25 = g::i32_0118fab4;
        else
        {
            at<int32_t>(p14 + 28) = at<int32_t>(p10 + 28);
            n25 = g::i32_0118fab4;
        }
        if (p10 != n25)
            n26 = g::i32_0118fab8;
        else
        {
            g::i32_0118fab4 = at<int32_t>(p10 + 24);
            n26 = g::i32_0118fab8;
        }
        if (p10 != n26)
            at<int32_t>(p10 + 28) = 0;
        else
        {
            g::i32_0118fab8 = at<int32_t>(p10 + 28);
            at<int32_t>(p10 + 28) = 0;
        }
        at<int32_t>(p10 + 24) = 0;
        p15 = g::i32_0118fab8;
        at<int32_t>(p10 + 28) = p15;
        if (p15 != 0)
            at<int32_t>(p15 + 24) = p10;
        n27 = g::i32_0118fab4;
        g::i32_0118fab8 = p10;
        if (n27 == 0)
            g::i32_0118fab4 = p10;
        at<int32_t>(p13 + 456) = 0;
    }
    else
    {
        at<int32_t>(p4 + 24) = 0;
        p16 = g::i32_0118fab8;
        at<int32_t>(p4 + 28) = p16;
        if (p16 != 0)
            at<int32_t>(p16 + 24) = p4;
        n28 = g::i32_0118fab4;
        g::i32_0118fab8 = p4;
        if (n28 == 0)
            g::i32_0118fab4 = p4;
    }
    w2 = at<uint64_t>(p3 + 440);
L_1155884:;
    at<uint64_t>(p3 + 440) = w2 | 1ull | 2ull;
    tick(8);
    x2 = mouseClearStatus(uint32_t(g::i32_0118fa94));
    g::i32_0118fa9c = 0;
    g::i32_0118fa98 = 0;
    r_f0 = x2;
    return p4;
}

// windowReInit (0x11558e0)
float windowReInit(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x1155914u);
    at<int32_t>(fr + 4) = n1;
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x115591cu);
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 12) = 0;
    for (;;)
    {
        tick(32);
        float x1{};
        int32_t n3 = slot::isysGroupForFirst((at<int32_t>(fr) << 2) + 18988232, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1155948u);
        int32_t n4{};
        if (n3 == 0)
            n4 = 0;
        else
        {
            const int32_t n5 = at<int32_t>(fr + 12);
            uint32_t p1 = at<int32_t>(n3);
            for (;;)
            {
                tick(32);
                const uint32_t p2 = at<int32_t>(p1 + 180);
                int32_t n6 = 0;
                int32_t n7 = 1;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    const int32_t n8 = getDrawBufferAddressFBP();
                    tick(8);
                    const int32_t n9 = getZBufferAddressFBP();
                    tick(8);
                    iosSetDCParam(at<int32_t>(at<int32_t>(p2 + 8) + 28) + n6, n8, n9, at<int32_t>(fr + 4), at<int32_t>(fr + 8));
                    const uint32_t p3 = at<int32_t>(p2 + 4);
                    const int32_t n10 = at<int32_t>(at<int32_t>(p2 + 8) + 28);
                    const int32_t n11 = slot::getDrawScreenWidth(xd, nd, 0x11559b4u);
                    const int32_t n12 = slot::getDrawScreenHeight(xd, nd, 0x11559bcu);
                    const int32_t n13 = toint(at<float>(p3 + 620));
                    const int32_t n14 = toint(at<float>(p3 + 624));
                    const int32_t n15 = toint(fin(at<float>(p3 + 612)) + (float)(n11 >> 1));
                    const int32_t n16 = toint(fin(at<float>(p3 + 616)) + (float)(n12 >> 1));
                    int32_t n17{}, n18{};
                    if (n15 >= 0)
                    {
                        n17 = n11 - 1 < n15 ? n11 - 1 : n15;
                        n18 = n13;
                    }
                    else
                    {
                        n17 = 0;
                        n18 = n13 + n15;
                    }
                    int32_t n19{}, n20{};
                    if (n16 >= 0)
                    {
                        n19 = n12 - 1 < n16 ? n12 - 1 : n16;
                        n20 = n14;
                    }
                    else
                    {
                        n19 = 0;
                        n20 = n14 + n16;
                    }
                    if (n11 - 1 < n17 + n18)
                        n18 = n11 - n17 - 1;
                    uint32_t n21{};
                    if (n12 - 1 >= n19 + n20)
                        n21 = at<int32_t>(p3 + 448);
                    else
                    {
                        n21 = at<int32_t>(p3 + 448);
                        n20 = n12 - n19 - 1;
                    }
                    tick(8);
                    iosSetDCViewPortCenter(n5 + n10, sx64(n17), sx64(n19), n18, (n21 & 1) == 0 ? n20 : 0, 0 - n15 - ((int32_t)(n13 + ((uint32_t)n13 >> 31)) >> 1), 0 - n16 - ((int32_t)(n14 + ((uint32_t)n14 >> 31)) >> 1));
                    if (n7 - 1 < 0)
                        break;
                    n6 += 400;
                    n7 -= 1;
                }
                const int32_t n22 = slot::isysGroupForNext(n3, x1, nd, 0x1155ae0u);
                if (n22 == 0)
                {
                    n4 = p1;
                    break;
                }
                p1 = at<int32_t>(n22);
                n3 = n22;
            }
        }
        if (n4 != 0)
            slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1155afcu);
        const int32_t n23 = at<int32_t>(fr);
        const int32_t n24 = at<int32_t>(fr + 12);
        at<int32_t>(fr) = n23 + 1;
        at<int32_t>(fr + 12) = n24 + 400;
        if (n23 + 1 >= 2)
            return x1;
    }
}

// windowSprite (0x1155d00)
uint64_t windowSprite(gptr<S5945> p1, uint32_t p2, gptr<S5947> p3, gptr<S1447> p4, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const uint64_t w5 = at<un64>(p2);
    const uint64_t w6 = at<un64>(p2 + 8);
    at<un64>(fr + 48) = w5;
    at<un64>(fr + 56) = w6;
    at<int32_t>(fr + 64) = 0;
    at<int32_t>(fr + 68) = 0;
    if (p4 == 0)
        return w5;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x1eull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1155d68u);
    slot::texTransRequest(p4, 3, 0, fr, xd, nd, 0x1155d78u);
    texGetSize(p4, fr + 64, fr + 68);
    gsRegBegin();
    const uint32_t p5 = p4->p_0020->i32_000c;
    slot::gsReg(0x47ull, 0x30000ull, xd, nd, 0x1155da4u);
    const float x9 = at<float>(fr + 52);
    const float x10 = p1->f32_0198;
    const float x11 = p1->f32_0270;
    const float x12 = at<float>(fr + 48);
    const float x13 = p1->f32_026c;
    const float x14 = p1->f32_019c;
    const float x15 = at<float>(fr + 56);
    const float x16 = at<float>(fr + 60);
    const int32_t n1 = fin(x15) != 0.0f ? int32_t(toint(x15)) : int32_t(toint(x13));
    const int32_t n2 = at<int32_t>(fr + 64);
    const int32_t n3 = fin(x16) != 0.0f ? int32_t(toint(x16)) : int32_t(toint(x11));
    const int32_t n4 = at<uint16_t>(p5 + 4);
    const int32_t n5 = at<uint16_t>(p5);
    const uint32_t n6 = p3->i32_0000;
    const uint32_t n7 = p3->i32_0004;
    const uint32_t n8 = p3->i32_0008;
    const int32_t n9 = p3->i32_000c;
    at<int32_t>(fr) = (at<int32_t>(fr + 68) - 1 << 4) + n4;
    at<int32_t>(fr + 8) = n6 >> 1;
    at<int32_t>(fr + 16) = n7 >> 1;
    at<int32_t>(fr + 24) = n8 >> 1;
    at<int32_t>(fr + 32) = n9;
    spriteDrawUVSensitive(toint(fin(x12) + fin(x10) - fin(x13) * 0.5f), toint(fin(x9) + fin(x14) - fin(x11) * 0.5f), n1, n3, sx64(toint(x1)), n5, sx64(n4), (n2 - 1 << 4) + n5, fr);
    slot::gsReg(0x47ull, 0x5140bull, xd, nd, 0x1155ea4u);
    slot::gsRegEnd(fr, xd, nd, 0x1155eacu);
    return sx64(slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1155eb4u));
}

// windowSetCursorPos (0x1155fb8)
uint32_t windowSetCursorPos(gptr<S5847> p1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p1->q_0000;
    g::q_0118faa0 = q1;
    const float x1 = p1->f32_0000;
    const float x2 = p1->f32_0004;
    vu.hset(2, q1.hi);
    mouseSetCursorPosition(x1, x2);
    const uint32_t p2 = g::i32_0118fa94;
    at<float>(p2) = p1->f32_0000;
    const float x3 = p1->f32_0004;
    at<float>(g::i32_0118fa94 + 4) = x3;
    r_f0 = x3;
    return p2;
}

// windowSetCursorPosOnWindow (0x1156050)
uint32_t windowSetCursorPosOnWindow(gptr<S5873> p1, gptr<S5953> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const gptr<S9855> p3 = p1->p_0004;
    lib::memset(fr, 0, 16);
    const float x1 = p2->f32_0004;
    const float x2 = fin(p2->f32_0000) + fin(p3->f32_0264);
    at<float>(fr) = x2;
    const float x3 = fin(x1) + fin(p3->f32_0268);
    at<float>(fr + 4) = x3;
    q128 q1 = at<q128>(fr);
    g::q_0118faa0 = q1;
    vu.hset(2, q1.hi);
    mouseSetCursorPosition(x2, x3);
    const uint32_t p4 = g::i32_0118fa94;
    at<float>(p4) = at<float>(fr);
    const float x4 = at<float>(fr + 4);
    at<float>(g::i32_0118fa94 + 4) = x4;
    r_f0 = x4;
    return p4;
}

// windowGetTargetWindowHandle (0x1156108)
int32_t windowGetTargetWindowHandle()
{
    uint32_t p1 = g::i32_0118fab8;
    if (p1 == 0)
        return 0;
    uint32_t p2 = at<int32_t>(p1 + 4);
    for (;;)
    {
        if (((uint64_t)((int64_t)(at<uint64_t>(p2 + 440) << 29) >> 32) & 1ull) != 0ull)
            return p1;
        p1 = at<int32_t>(p1 + 28);
        if (p1 == 0)
            break;
        p2 = at<int32_t>(p1 + 4);
    }
    return 0;
}

// windowDelete (0x1156158)
void windowDelete(gptr<S5954> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1 == 0)
        return;
    const gptr<S9858> p2 = p1->p_0004;
    const int32_t n1 = p2->i32_03f8;
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p1->i32_0000), p2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1156188u);
    uint32_t nd{};
    int32_t n6{}, n5{}, n2{}, n3{}, n4{};
    slot::iosReleaseDC(p1->i32_0008, n2, n3, n4, n5, n6, fr + 16, xd, nd, 0x0u);
}

// windowDeleteAllObjByGroup (0x11561c8)
void windowDeleteAllObjByGroup(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst((n1 << 2) + 18988232, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11561f4u);
    int32_t n9{};
    if (n8 == 0)
        n9 = 0;
    else
    {
        uint32_t p1 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            if (p1 + 32 != 0)
                at<int32_t>(p1 + 492) = 1;
            const int32_t n10 = slot::isysGroupForNext(n8, xd, nd, 0x1156218u);
            if (n10 == 0)
            {
                n9 = p1;
                break;
            }
            p1 = at<int32_t>(n10);
            n8 = n10;
        }
    }
    if (n9 == 0)
        return;
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// windowDeleteControl (0x1156258)
int32_t windowDeleteControl(gptr<S5962> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t p2{}, nd{};
    int32_t n8{}, n9{};
    float x1{};
    p2 = p1->p_0000->i32_03e4;
    if (p2 != 0)
    {
        n1 = at<int32_t>(p2 + 200);
        if (n1 == (uint32_t)p1)
            n8 = p1->i32_00c8;
        else
        {
            p2 = n1;
            for (;;)
            {
                tick(32);
                if (p2 == 0)
                {
                    n1 = p2;
                    goto L_11562b0;
                }
                n1 = at<int32_t>(p2 + 200);
                if (n1 == (uint32_t)p1)
                    break;
                p2 = n1;
            }
            n8 = p1->i32_00c8;
        }
        at<int32_t>(p2 + 200) = n8;
    }
L_11562b0:;
    n9 = slot::iosFree(p1, n1, n2, n3, n4, n5, n6, n7, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

// windowInit (0x11562b8)
void windowInit()
{
    g::i32_0118fac0 = 255;
    g::i32_0118facc = 112;
    g::i32_0118fab0 = 0;
    g::i32_0118fab4 = 0;
    g::i32_0118fab8 = 0;
    g::i32_0118fac8 = 255;
    g::i32_0118fac4 = 255;
    const int32_t n1 = usbdevMouseGetStatus();
    g::i32_0118fa94 = n1;
    int32_t n2 = 18988232;
    int32_t n3 = 1;
    int32_t n4 = 18988232;
    for (;;)
    {
        isysInitGroup(n4);
        if (n3 - 1 < 0)
            return;
        n3 -= 1;
        n4 = n2 + 4;
        n2 += 4;
    }
}

// manager_sub_01156348 (0x1156348)
float manager_sub_01156348(gptr<S1105> p1, gptr<S5963> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const uint64_t w1 = g::u64_01196100;
    const uint64_t w2 = g::u64_01196108;
    const uint64_t w3 = g::u64_011960f8;
    const uint32_t p3 = p1->u8_0008 == 12 ? (uint32_t)p1 + 32 : (uint32_t)0;
    at<uint64_t>(fr) = g::u64_011960f0;
    at<uint64_t>(fr + 16) = w1;
    at<uint64_t>(fr + 8) = w3;
    at<uint64_t>(fr + 24) = w2;
    tick(8);
    lib::memset(fr + 32, 0, 16);
    const int32_t n5 = p2->i32_0004;
    at<int32_t>(fr + 44) = 64;
    tick(8);
    float xd{};
    iosSPrintf(p3 + 152, g::a_01196110, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
    tick(8);
    iosSPrintf(p3 + 116, g::a_01196110, sx64(p2->i32_0000), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
    tick(8);
    isysInitGroup(p3 + 112);
    const uint64_t w4 = at<un64>((uint32_t)p2 + 16);
    at<un64>(p3 + 424) = at<un64>((uint32_t)p2 + 8);
    at<un64>(p3 + 432) = w4;
    const uint64_t w5 = at<uint64_t>(p3 + 440);
    at<uint64_t>(p3 + 528) = p2->u64_0020;
    at<uint64_t>(p3 + 536) = p2->u64_0028;
    at<uint64_t>(p3 + 496) = at<uint64_t>(fr);
    at<uint64_t>(p3 + 504) = at<uint64_t>(fr + 8);
    at<uint64_t>(p3 + 512) = at<uint64_t>(fr + 16);
    at<uint64_t>(p3 + 520) = at<uint64_t>(fr + 24);
    at<uint64_t>(p3 + 544) = at<uint64_t>(fr + 32);
    at<uint64_t>(p3 + 552) = at<uint64_t>(fr + 40);
    at<int32_t>(p3 + 560) = p2->i32_0030;
    at<int32_t>(p3 + 564) = p2->i32_0034;
    at<int32_t>(p3 + 568) = p2->i32_0038;
    at<int32_t>(p3 + 576) = p2->i32_003c;
    const int32_t n6 = p2->i32_0040;
    at<uint64_t>(p3 + 440) = w5 & 0xfffffffffffffffbull & 0xfffffffffffffff7ull & 0xffffffffffffffefull;
    at<int32_t>(p3 + 580) = n6;
    at<int32_t>(p3 + 584) = 0;
    at<int32_t>(p3 + 588) = 0;
    at<int32_t>(p3 + 592) = 0;
    at<int32_t>(p3 + 444) = 0;
    const float x1 = at<float>(p3 + 584);
    const uint64_t w6 = (at<uint64_t>(p3 + 440) & 0xffffffffffffffdfull | ((uint64_t)p2->u32_004c & 1ull) << 5) & 0xfffffffffffffeffull & 0xfffffffffffffdffull & 0xfffffffffffffbffull;
    at<uint64_t>(p3 + 440) = w6;
    const uint64_t w7 = w6 & 0xffffffffffffffbfull | ((uint64_t)p2->u32_0044 & 1ull) << 6;
    at<uint64_t>(p3 + 440) = w7;
    const uint64_t w8 = (uint64_t)p2->u32_0048;
    at<float>(p3 + 420) = x1;
    at<int32_t>(p3 + 452) = 0;
    at<int32_t>(p3 + 448) = 0;
    at<float>(p3 + 476) = x1;
    at<uint64_t>(p3 + 440) = w7 & 0xffffffffffffff7full | (w8 & 1ull) << 7;
    at<float>(p3 + 472) = x1;
    at<float>(p3 + 480) = x1;
    at<float>(p3 + 408) = x1;
    at<float>(p3 + 412) = x1;
    at<float>(p3 + 416) = x1;
    at<int32_t>(p3 + 456) = 0;
    at<int32_t>(p3 + 460) = 0;
    at<int32_t>(p3 + 464) = 0;
    at<int32_t>(p3 + 468) = 0;
    const int32_t n7 = p2->i32_005c;
    at<int32_t>(p3 + 996) = 0;
    at<int32_t>(p3 + 992) = n7;
    const int32_t n8 = p2->i32_0060;
    at<int32_t>(p3 + 1004) = n8;
    if (n8 == 0)
        at<int32_t>(p3 + 1000) = 0;
    else
    {
        const int32_t n9 = slot::dyn(n8, p1->p_0000, p3, -513, 1, -65, -33, -257, -129, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1156594u);
        at<int32_t>(p3 + 1000) = n9;
    }
    at<int32_t>(p3 + 1008) = p2->i32_0064;
    at<int32_t>(p3 + 1012) = p2->i32_0068;
    at<int32_t>(p3 + 1016) = p2->i32_006c;
    tick(8);
    lib::memset(fr + 48, 0, 36);
    at<int32_t>(fr + 48) = n1;
    at<int32_t>(fr + 56) = n2;
    at<int32_t>(fr + 60) = n3;
    at<int32_t>(fr + 68) = n4;
    tick(8);
    const float x2 = initScriptObj(p1, fr + 48, fr);
    return x2;
}

// CreateWindowObj (0x1156648)
int32_t CreateWindowObj(int32_t n1, gptr<S5963> p1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n5 = p1->i32_0054 + p1->i32_0058 * 259;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::_isysCreateObj(n1, 12, 1056, n5 + 18179, g::a_01156720, 16, n5, n4, fr, xd, nd, 0x11566a4u);
    tick(8);
    isysSetObjImmediateDeleteFunc(n6, g::a_01156790);
    if (n2 == 0)
        n2 = g::a_01156738;
    tick(8);
    const float x1 = manager_sub_01156348(n6, p1, n2, 16800, 3, n3, fr);
    r_f0 = x1;
    return n6;
}

// RequestDeleteWindowObj (0x1156708)
void RequestDeleteWindowObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float xd{};
    uint32_t nd{};
    slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, xd, nd, 0x0u);
}

// manager_sub_01156720 (0x1156720)
int32_t manager_sub_01156720(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// manager_sub_01156738 (0x1156738)
void manager_sub_01156738(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::isysGetThisSubThread(xd, nd, 0x1156750u);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 12 ? p1 + 32 : (uint32_t)0;
    int32_t n1 = at<int32_t>(p2 + 1008);
    for (;;)
    {
        tick(32);
        if (n1 != 0)
            slot::dyn(n1, at<int32_t>(p1), p2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x115677cu);
        slot::isysSleepSubThread(fr, xd, nd, 0x1156784u);
        n1 = at<int32_t>(p2 + 1008);
    }
}

// manager_sub_01156790 (0x1156790)
int32_t manager_sub_01156790(gptr<S5954> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    windowDelete(p1->i32_00b4, fr);
    float x1{};
    const int32_t n1 = flushScriptObjImmediate(p1, sp, x1);
    r_f0 = x1;
    return n1;
}

// adpcmLoadStsFile (0x1157c48)
int32_t adpcmLoadStsFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1157c7cu);
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    tick(8);
    const float x1 = sheetFileRead(p1, n6, w1, 0, 0, 0, 0, 0, fr);
    at<int32_t>(p2 + 16) = n6;
    r_f0 = x1;
    return 0;
}

// manager_sub_01158180 (0x1158180)
int32_t manager_sub_01158180(gptr<S6002> p1, gptr<S6003> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    gptr<S2196> p3{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n13{}, n14{}, n15{}, n11{}, n12{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{};
    uint32_t nd{}, n16{}, p4{}, p5{}, p6{}, p7{};
    float xd{};
    p3 = p1->p_001c;
    if (p3 != 0)
    {
        n5 = n1;
        n6 = n3;
        n7 = n4;
        n8 = n2;
    }
    else
        slot::iosJumpRecoverPoint(g::a_011962a8, p2, n1, n2, n3, n4, 0, 0, fr, xd, nd, 0x11581d8u);
    if (n2 == 0)
    {
        g::i32_0121d70c = n3;
        g::i32_0121d710 = 0;
        g::i32_0121d714 = n4;
    }
    else
        g::i32_0121d718 = n2;
    g::i32_0121d708 = n1;
    n9 = p2->i32_0000;
    p3->i32_0018 = 0;
    if (p2->i32_0004 << 10 < n1)
        n10 = 0;
    else
    {
        if (g::i32_0121d704 <= 0)
        {
            n13 = 0;
            n14 = 0;
        }
        else
        {
            n15 = 0;
            n16 = g::i32_0121d700;
            for (;;)
            {
                tick(32);
                p4 = n16 + (n15 << 3);
                at<int32_t>((uint32_t)p3 + 24) = p4;
                if (at<int32_t>(p4 + 4) == (uint32_t)p2)
                {
                    n8 = n15 + 1;
                    goto L_1158288;
                }
                if (!(n15 + 1 < at<int32_t>(18994948)))
                {
                    n5 = 18994948;
                    n13 = n15 + 1;
                    n14 = p4;
                    break;
                }
                n15 += 1;
                n16 = at<int32_t>(18994944);
            }
        }
        slot::iosJumpRecoverPoint(g::a_01196270, p2, n5, n13, n6, n7, n11, n12, fr, xd, nd, 0x1158288u);
        p4 = n14;
L_1158288:;
        if (at<int32_t>(p4) == 0)
        {
            p5 = at<int32_t>(p4 + 4);
            n17 = g::i32_0121d704;
            n18 = at<int32_t>(p5);
            n7 = n18 + (at<int32_t>(p5 + 4) << 10);
            if (n17 <= 0)
                n8 = 0;
            else
            {
                p6 = g::i32_0121d700;
                n8 = 0;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p6) != 0)
                    {
                        p7 = at<int32_t>(p6 + 4);
                        n19 = at<int32_t>(p7);
                        if (n19 < n7 && n18 < n19 + (at<int32_t>(p7 + 4) << 10))
                        {
                            n20 = 1;
                            n6 = n17;
                            goto L_1158318;
                        }
                    }
                    if (n8 + 1 >= n17)
                    {
                        n8 += 1;
                        n6 = n17;
                        break;
                    }
                    p6 += 8;
                    n8 += 1;
                }
            }
            at<int32_t>(p4) = p1;
            n20 = 0;
        }
        else
            n20 = 1;
L_1158318:;
        n10 = n20 == 0 ? n9 : 0;
    }
    if (n10 == 0)
    {
        n21 = p3->i32_000c;
        tick(8);
        sndVabHDClose(p3, fr);
        slot::iosFree(n21, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x11583acu);
        tick(8);
        z2c::sndVabDelete(p3);
        return 0;
    }
    p3->i32_0010 = n10;
    p3->i32_0014 = n1;
    n23 = slot::iosMallocAlign(g::a_001e0c88, 65536, 64, n8, n6, n7, n11, n12, fr, xd, nd, 0x1158340u);
    g::i32_0121d71c = n23;
    if (n23 == 0)
        slot::iosJumpRecoverPoint(g::a_011962e0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1158358u);
    n24 = n2 == 0 ? int32_t(g::a_011589c0) : int32_t(g::a_01158950);
    tick(8);
    sndBDOpen(p3, n24, g::i32_0121d71c, 65536, n4, fr);
    slot::iosFree(g::i32_0121d71c, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1158390u);
    return p3;
}

// seLoadHDFile (0x1158858)
int32_t seLoadHDFile(gptr<S1139> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1158898u);
    tick(8);
    const int32_t n2 = z2c::sndVabCreate();
    if (p1 == 0)
    {
        tick(8);
        sheetMgrDirectFileLoad(0, 0, n1, (uint32_t)w1, fr, fr);
        if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
        {
            do
            {
                tick(32);
                int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{}, n9{};
                float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                slot::dyn(0, n3, n1, n4, n5, n6, n7, n8, n9, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1158904u);
            } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
        }
    }
    else
    {
        tick(8);
        sheetFileRead(p1, n1, w1, 0, 0, 0, 0, 0, fr);
    }
    float x9{};
    slot::sndVabHDOpen(n2, n1, (uint32_t)w1, fr, x9, nd, 0x1158924u);
    at<int32_t>(p2 + 28) = n2;
    r_f0 = x9;
    return n2;
}

// manager_sub_01158950 (0x1158950)
int32_t manager_sub_01158950(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = g::i32_0121d708;
    const int32_t n7 = 65536 < n6 ? 65536 : n6;
    if (n6 <= 0)
        return 0;
    tick(8);
    sheetFileRead(uint32_t(g::i32_0121d718), g::i32_0121d71c, sx64(n7), n1, n2, n3, n4, n5, fr);
    g::i32_0121d708 = g::i32_0121d708 - n7;
    return n7;
}

// manager_sub_011589C0 (0x11589c0)
int32_t manager_sub_011589C0(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_0121d708;
    const int32_t n2 = 65536 < n1 ? 65536 : n1;
    if (n1 <= 0)
        return 0;
    tick(8);
    sheetMgrDirectFileLoad(g::i32_0121d70c, g::i32_0121d710, g::i32_0121d71c, n2, fr, fr);
    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
    {
        int32_t n3 = g::i32_0121d714;
        const int32_t n4 = 18994952;
        for (;;)
        {
            tick(32);
            int32_t n6{}, n10{}, n7{}, n5{}, n8{}, n11{}, n9{};
            float x4{}, xd{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
            slot::dyn(n3, n5, n4, n6, n7, n8, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1158a58u);
            if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
                break;
            n3 = g::i32_0121d714;
        }
    }
    const int32_t n12 = g::i32_0121d710;
    at<int32_t>(18994952) = at<int32_t>(18994952) - n2;
    g::i32_0121d710 = n12 + n2;
    return n2;
}

// seLoadBDFile (0x1158ab0)
int32_t seLoadBDFile(gptr<S1139> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    const uint32_t n2 = at<int32_t>(p2 + 24);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n3));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    return manager_sub_01158180(p2, n4, n1, p1, 0, 0, fr + 32);
}

// seUnloadBDFile (0x1158b58)
int32_t seUnloadBDFile(int32_t n1, gptr<S2196> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
        return n1;
    at<int32_t>(p1->i32_0018) = 0;
    tick(8);
    z2c::sndBDClose();
    const int32_t n2 = p1->i32_000c;
    tick(8);
    sndVabHDClose(p1, fr);
    uint32_t nd{};
    float xd{};
    slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1158b94u);
    return z2c::sndVabDelete(p1);
}

// dsysInit (0x11590b8)
void dsysInit(uint32_t sp)
{
    dsysFileInit();
    uint32_t nd{};
    float xd{};
    slot::nicosysdInit(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// manager_sub_011590D8 (0x11590d8)
int32_t manager_sub_011590D8(gptr<S6027> p1, uint64_t w1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = lib::strlen((uint32_t)w1);
    const int32_t n3 = fr - (((uint32_t)(n2 + 22) >> 4) << 4);
    float xd{};
    iosSPrintf(n3, g::a_01196318, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), n3, xd);
    float x1{};
    const int32_t n4 = LoaderSysFOpen(n3, n1, n3, x1);
    p1->i32_0000 = n4;
    int32_t n5{};
    if (n4 >= 0)
    {
        n5 = 0;
        r_f0 = x1;
        return n5;
    }
    n5 = -1;
    r_f0 = x1;
    return n5;
}

// manager_sub_01159188 (0x1159188)
int32_t manager_sub_01159188(uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    const int32_t n1 = lib::strlen((uint32_t)w1);
    const int32_t n2 = fr - (((uint32_t)(n1 + 22) >> 4) << 4);
    float xd{};
    iosSPrintf(n2, g::a_01196318, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), n2, xd);
    float x1{};
    LoaderSysGetstat(n2, fr, n2, x1);
    r_f0 = x1;
    return at<int32_t>(fr + 8);
}

// dsysExistFileOpen (0x1159200)
int32_t dsysExistFileOpen(gptr<S6032> p1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, p3{}, p4{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    float xd{};
    p2 = g::i32_0121d72c;
    if (p2 != 0)
    {
        n1 = g::i32_0121d730;
        g::i32_0121d72c = at<int32_t>(p2 + 12);
        at<int32_t>(p2 + 12) = n1;
        g::i32_0121d730 = p2;
    }
    if (p2 == 0)
        n2 = 0;
    else
    {
        at<int32_t>(p2 + 8) = 1;
        at<int32_t>(p2 + 4) = 0;
        n3 = manager_sub_011590D8(p2, w1, 1, fr, xd);
        n2 = n3 < 0 ? (uint32_t)0 : p2;
        if (n2 == 0)
        {
            n4 = g::i32_0121d730;
            if (n4 != 0)
            {
                p3 = n4;
                p4 = 0;
                while (p2 != p3)
                {
                    n5 = at<int32_t>(p3 + 12);
                    if (n5 == 0)
                        goto L_11592d4;
                    p4 = p3;
                    p3 = n5;
                }
                n6 = at<int32_t>(p3 + 12);
                if (p4 == 0)
                    g::i32_0121d730 = n6;
                else
                    at<int32_t>(p4 + 12) = n6;
                at<int32_t>(p2 + 12) = g::i32_0121d72c;
                g::i32_0121d72c = p2;
            }
        }
    }
L_11592d4:;
    if (p1 == 0)
        return n2;
    if (n2 == 0)
    {
        p1->i32_0000 = 0;
        return n2;
    }
    n7 = manager_sub_01159188(w1, fr, xd);
    p1->i32_0000 = n7;
    return n2;
}

// InitExcelAutoModFile (0x1159318)
int32_t InitExcelAutoModFile(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 256;
    float xd{}, x1{};
    uint32_t p1{}, p2{}, p3{}, p4{}, nd{}, p5{}, p6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    iosSPrintf(fr, g::a_011963e8, w1, w2, w3, w4, w5, w6, fr, xd);
    p1 = g::i32_0121d72c;
    if (p1 != 0)
    {
        n1 = g::i32_0121d730;
        g::i32_0121d72c = at<int32_t>(p1 + 12);
        at<int32_t>(p1 + 12) = n1;
        g::i32_0121d730 = p1;
    }
    if (p1 == 0)
    {
        p2 = 0;
        n2 = 18994988;
    }
    else
    {
        at<int32_t>(p1 + 8) = 1538;
        at<int32_t>(p1 + 4) = 0;
        n3 = manager_sub_011590D8(p1, sx64(fr), 1538, fr, xd);
        p2 = n3 < 0 ? (uint32_t)0 : p1;
        if (p2 != 0)
        {
            n4 = at<int32_t>(p2 + 4);
            goto L_1159400;
        }
        n5 = g::i32_0121d730;
        if (n5 != 0)
        {
            p3 = n5;
            p4 = 0;
            while (p1 != p3)
            {
                n6 = at<int32_t>(p3 + 12);
                if (n6 == 0)
                {
                    n4 = at<int32_t>(p2 + 4);
                    goto L_1159400;
                }
                p4 = p3;
                p3 = n6;
            }
            n7 = at<int32_t>(p3 + 12);
            if (p4 == 0)
                g::i32_0121d730 = n7;
            else
                at<int32_t>(p4 + 12) = n7;
            at<int32_t>(p1 + 12) = g::i32_0121d72c;
            g::i32_0121d72c = p1;
        }
    }
    n4 = at<int32_t>(p2 + 4);
L_1159400:;
    if (n4 != 0)
    {
        slot::iosJumpRecoverPoint(g::a_01196350, n2, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1159420u);
        n8 = g::i32_0121d730;
    }
    else
    {
        LoaderSysFClose(at<int32_t>(p2), fr, x1);
        n8 = g::i32_0121d730;
    }
    if (n8 != 0)
    {
        p5 = n8;
        p6 = 0;
        while (p2 != p5)
        {
            n8 = at<int32_t>(p5 + 12);
            if (n8 == 0)
            {
                r_f0 = x1;
                return n8;
            }
            p6 = p5;
            p5 = n8;
        }
        n9 = at<int32_t>(p5 + 12);
        if (p6 == 0)
            g::i32_0121d730 = n9;
        else
            at<int32_t>(p6 + 12) = n9;
        n8 = g::i32_0121d72c;
        at<int32_t>(p2 + 12) = n8;
        g::i32_0121d72c = p2;
    }
    r_f0 = x1;
    return n8;
}

// OpenCsvModChkTempFile (0x1159490)
int32_t OpenCsvModChkTempFile(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 240;
    float x1{};
    iosSPrintf(fr, g::a_011963e0, w1, w2, w3, w4, w5, w6, fr, x1);
    const uint32_t p1 = g::i32_0121d72c;
    if (p1 != 0)
    {
        const int32_t n1 = g::i32_0121d730;
        g::i32_0121d72c = at<int32_t>(p1 + 12);
        at<int32_t>(p1 + 12) = n1;
        g::i32_0121d730 = p1;
    }
    if (p1 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    at<int32_t>(p1 + 8) = 1538;
    at<int32_t>(p1 + 4) = 0;
    const int32_t n3 = manager_sub_011590D8(p1, sx64(fr), 1538, fr, x1);
    const int32_t n2 = n3 < 0 ? (uint32_t)0 : p1;
    if (n2 != 0)
    {
        r_f0 = x1;
        return n2;
    }
    const int32_t n4 = g::i32_0121d730;
    if (n4 != 0)
    {
        uint32_t p2 = n4;
        uint32_t p3 = 0;
        while (p1 != p2)
        {
            const int32_t n5 = at<int32_t>(p2 + 12);
            if (n5 == 0)
            {
                r_f0 = x1;
                return n2;
            }
            p3 = p2;
            p2 = n5;
        }
        const int32_t n6 = at<int32_t>(p2 + 12);
        if (p3 == 0)
            g::i32_0121d730 = n6;
        else
            at<int32_t>(p3 + 12) = n6;
        at<int32_t>(p1 + 12) = g::i32_0121d72c;
        g::i32_0121d72c = p1;
    }
    r_f0 = x1;
    return n2;
}

// WriteMemberCsvModChkTempFile (0x1159590)
int32_t WriteMemberCsvModChkTempFile(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n4 = g::u8_011963f0;
    at<int32_t>(fr + 128) = n1;
    at<int8_t>(fr + 136) = n4;
    at<int32_t>(fr + 132) = n3;
    int32_t n5 = 0;
    int32_t n6 = 0;
    int32_t n7 = 0;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        if (n5 == 1)
        {
            int32_t n8{};
            if (n6 == 0)
            {
                n6 = slot::iosMallocAlign(g::a_001e0c88, n7, 16, (uint32_t)w1, (uint32_t)w2, (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, fr, xd, nd, 0x1159618u);
                n8 = at<uint8_t>(fr + 136);
            }
            else
            {
                trap(0x11595f8u);
                n8 = at<uint8_t>(fr + 136);
            }
            at<int8_t>(n6) = n8;
        }
        if (n2 >= 0)
        {
            const uint64_t w6 = g::u64_011963f8;
            int32_t n9 = -1;
            int32_t n10 = at<int32_t>(fr + 132) - 12;
            for (;;)
            {
                tick(32);
                if (n9 != -1)
                {
                    if (n9 == n2 - 1)
                    {
                        tick(8);
                        iosSPrintf(fr, g::a_01196408, sx64(at<int32_t>(n10)), w1, w2, w3, w4, w5, fr, xd);
                    }
                    else
                    {
                        tick(8);
                        iosSPrintf(fr, g::a_01196400, sx64(at<int32_t>(n10)), w1, w2, w3, w4, w5, fr, xd);
                    }
                }
                else
                    at<uint64_t>(fr) = w6;
                if (n5 != 0)
                {
                    tick(8);
                    lib::strcat(n6, fr);
                }
                else
                {
                    tick(8);
                    const int32_t n11 = lib::strlen(fr);
                    n7 = n7 + n11 + 2;
                }
                if (n9 + 1 >= n2)
                    break;
                n9 += 1;
                n10 += 12;
            }
        }
        if (n5 + 1 >= 2)
            break;
        n5 += 1;
    }
    tick(8);
    const int32_t n12 = lib::strlen(n6);
    const uint32_t p1 = at<int32_t>(fr + 128);
    int32_t n13{};
    if (at<int32_t>(p1 + 4) != 0)
    {
        slot::iosJumpRecoverPoint(g::a_01196390, 0, n12, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159718u);
        n13 = -1;
    }
    else
    {
        tick(8);
        n13 = LoaderSysFWrite(at<int32_t>(p1), n6, n12, fr);
    }
    if (n6 == 0)
        return ~(uint32_t)n13 >> 31;
    int32_t n16{}, n17{}, n19{}, n20{}, n18{}, n14{}, n15{};
    slot::iosFree(n6, n14, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x115972cu);
    return ~(uint32_t)n13 >> 31;
}

// AddSegmentCsvModChkTempFile (0x1159760)
int32_t AddSegmentCsvModChkTempFile(gptr<S6039> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{}, p2{}, p3{};
    float xd{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x10{};
    int32_t n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n17{}, n14{}, n15{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{};
    at<int32_t>(fr + 68) = n2;
    at<int32_t>(fr + 64) = n1;
    at<int32_t>(fr + 72) = n4;
    n8 = slot::iosMallocAlign(g::a_001e0c88, 128, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x11597b8u);
    tick(8);
    iosSPrintf(n8, g::a_01196410, sx64(at<int32_t>(at<int32_t>(fr + 68))), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
    tick(8);
    n9 = lib::strlen(n8);
    if (p1->i32_0004 != 0)
    {
        slot::iosJumpRecoverPoint(g::a_01196390, 0, n9, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159808u);
        n10 = -1;
    }
    else
    {
        tick(8);
        n10 = LoaderSysFWrite(p1->p_0000, n8, n9, fr);
    }
    if (n8 != 0)
    {
        slot::iosFree(n8, n16, n17, n11, n12, n13, n14, n15, fr, xd, nd, 0x1159820u);
        n8 = 0;
    }
    p2 = at<int32_t>(fr + 68);
    if (~(uint32_t)n10 >> 31 != 0)
    {
        n18 = at<int32_t>(p2 + 12);
        at<int32_t>(fr + 76) = 0;
        n19 = at<int32_t>(p2 + 16);
        if (n18 > 0)
        {
            at<int8_t>(fr + 80) = g::u8_011963f0;
            for (;;)
            {
                tick(32);
                n20 = 0;
                n21 = 0;
                for (;;)
                {
                    tick(32);
                    if (n20 == 1)
                    {
                        if (n8 == 0)
                        {
                            n8 = slot::iosMallocAlign(g::a_001e0c88, n21, 16, n11, n12, n13, n14, n15, fr, xd, nd, 0x1159890u);
                            n22 = at<uint8_t>(fr + 80);
                        }
                        else
                        {
                            trap(0x1159870u);
                            n22 = at<uint8_t>(fr + 80);
                        }
                        at<int8_t>(n8) = n22;
                    }
                    if (n3 >= 0)
                    {
                        n23 = -1;
                        p3 = at<int32_t>(fr + 72) - 12;
                        for (;;)
                        {
                            tick(32);
                            if (n23 != -1)
                            {
                                n24 = at<int32_t>(p3 + 4);
                                if (n23 == n3 - 1)
                                {
                                    if (n24 == 0)
                                    {
                                        n25 = at<int32_t>(p3 + 8);
                                        slot::dyn(n25, n19, n16, n17, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x1159970u);
                                        tick(8);
                                        iosSPrintf(fr, g::a_01196440, asbits((double)x9), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
                                        goto L_115998c;
                                    }
                                    n26 = slot::dyn(n24, n19, n16, n17, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1159948u);
                                    n27 = g::a_01196438;
                                }
                                else
                                {
                                    if (n24 == 0)
                                    {
                                        n28 = at<int32_t>(p3 + 8);
                                        slot::dyn(n28, n19, n16, n17, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, x10, 0x1159910u);
                                        tick(8);
                                        iosSPrintf(fr, g::a_01196430, asbits((double)x10), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
                                        goto L_115998c;
                                    }
                                    n26 = slot::dyn(n24, n19, n16, n17, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x11598f8u);
                                    n27 = g::a_01196428;
                                }
                                tick(8);
                                iosSPrintf(fr, n27, sx64(n26), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                            }
                            else
                            {
                                n29 = g::u16_01196424;
                                n30 = g::u8_01196426;
                                at<int32_t>(fr) = at<int32_t>(g::a_01196420);
                                at<int16_t>(fr + 4) = n29;
                                at<int8_t>(fr + 6) = n30;
                            }
L_115998c:;
                            if (n20 != 0)
                            {
                                tick(8);
                                lib::strcat(n8, fr);
                            }
                            else
                            {
                                tick(8);
                                n31 = lib::strlen(fr);
                                n21 = n21 + n31 + 2;
                            }
                            if (n23 + 1 >= n3)
                                break;
                            n23 += 1;
                            p3 += 12;
                        }
                    }
                    if (n20 == 1)
                    {
                        tick(8);
                        n32 = lib::strlen(n8);
                        if (p1->i32_0004 != 0)
                        {
                            slot::iosJumpRecoverPoint(g::a_01196390, 0, n32, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159a08u);
                            n33 = -1;
                        }
                        else
                        {
                            tick(8);
                            n33 = LoaderSysFWrite(p1->p_0000, n8, n32, fr);
                        }
                        if (n8 != 0)
                        {
                            slot::iosFree(n8, n16, n17, n11, n12, n13, n14, n15, fr, xd, nd, 0x1159a20u);
                            n8 = 0;
                        }
                        if (~(uint32_t)n33 >> 31 == 0)
                            goto L_1159828;
                    }
                    if (n20 + 1 >= 2)
                        break;
                    n20 += 1;
                }
                n34 = at<int32_t>(at<int32_t>(fr + 68) + 12);
                at<int32_t>(fr + 76) = at<int32_t>(fr + 76) + 1;
                n35 = at<int32_t>(fr + 64);
                if (at<int32_t>(fr + 76) >= n34)
                    break;
                n19 += n35;
            }
        }
        if (n8 == 0)
            return 1;
        slot::iosFree(n8, n16, n17, n11, n12, n13, n14, n15, fr, xd, nd, 0x1159a70u);
        return 1;
    }
L_1159828:;
    return 0;
}

// CloseCsvModChkTempFile (0x1159aa8)
float CloseCsvModChkTempFile(gptr<S0093> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 512;
    gptr<S9869> p2{};
    uint32_t nd{}, p3{}, p4{};
    float xd{}, x1{};
    int32_t n1{}, n2{}, n3{}, n6{}, n7{}, n5{}, n8{}, n4{}, n9{};
    p2 = p1->p_0000;
    if (p2->i32_0004 != 0)
        slot::iosJumpRecoverPoint(g::a_01196350, (uint32_t)w1, (uint32_t)w2, (uint32_t)w3, 0, 0, 0, 0, fr, xd, nd, 0x1159afcu);
    else
    {
        tick(8);
        LoaderSysFClose(p2->i32_0000, fr, xd);
    }
    n1 = g::i32_0121d730;
    if (n1 != 0)
    {
        p3 = n1;
        p4 = 0;
        while ((uint32_t)p2 != p3)
        {
            tick(32);
            n2 = at<int32_t>(p3 + 12);
            if (n2 == 0)
            {
                p1->p_0000 = 0;
                goto L_1159b5c;
            }
            p4 = p3;
            p3 = n2;
        }
        n3 = at<int32_t>(p3 + 12);
        if (p4 == 0)
            g::i32_0121d730 = n3;
        else
            at<int32_t>(p4 + 12) = n3;
        p2->i32_000c = g::i32_0121d72c;
        g::i32_0121d72c = p2;
    }
    p1->p_0000 = 0;
L_1159b5c:;
    tick(8);
    iosSPrintf(fr + 256, g::a_011963e0, w2, sx64(n4), sx64(n5), sx64(n6), sx64(n7), sx64(n8), fr, xd);
    tick(8);
    iosSPrintf(fr + 48, g::a_01196448, w1, sx64(fr + 256), w3, sx64(0), sx64(0), sx64(0), fr, xd);
    tick(8);
    n9 = lib::strlen(fr + 48);
    tick(8);
    nicosysdSendDataStart(fr + 16, 1002, g::a_001e0c88, n9 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr + 16, fr + 48, n9 + 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    x1 = nicosysdExec(fr + 16, fr, g::a_0115a9f0, 0.0f, fr);
    return x1;
}

// CreateCsvModChkTempFileIppatu (0x1159c00)
int32_t CreateCsvModChkTempFileIppatu(uint64_t w1, uint64_t w2, int32_t n1, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    float x1{};
    uint32_t p1{}, p2{}, nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    tick(8);
    n2 = OpenCsvModChkTempFile(w1, w3, w4, w5, w6, w7, fr, x1);
    at<int32_t>(fr) = n2;
    if (n2 == 0)
    {
        r_f0 = x1;
        return n2;
    }
    tick(8);
    n3 = WriteMemberCsvModChkTempFile(n2, n1, (uint32_t)w3, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr);
    if (n3 != 0)
    {
        p1 = at<int32_t>((uint32_t)w4 + 64);
        if (p1 != 0)
        {
            n4 = at<int32_t>(p1 + 56);
            for (;;)
            {
                tick(32);
                tick(8);
                n5 = AddSegmentCsvModChkTempFile(at<int32_t>(fr), (uint32_t)w5, n4, n1, (uint32_t)w3, 0, 0, 0, fr);
                if (n5 == 0)
                    break;
                p1 = at<int32_t>(p1 + 84);
                if (p1 == 0)
                    goto L_1159dd8;
                n4 = at<int32_t>(p1 + 56);
            }
            p2 = at<int32_t>(fr);
            if (at<int32_t>(p2 + 4) != 0)
                slot::iosJumpRecoverPoint(g::a_01196350, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1159d60u);
            else
            {
                tick(8);
                LoaderSysFClose(at<int32_t>(p2), fr, x1);
            }
            n6 = g::i32_0121d730;
            if (n6 == 0)
                goto L_1159dc4;
            n7 = at<int32_t>(fr);
            p3 = n6;
            p4 = 0;
            while (n7 != p3)
            {
                tick(32);
                n8 = at<int32_t>(p3 + 12);
                if (n8 == 0)
                {
                    r_f0 = x1;
                    return 0;
                }
                p4 = p3;
                p3 = n8;
            }
            n9 = at<int32_t>(p3 + 12);
            if (p4 == 0)
            {
                g::i32_0121d730 = n9;
                p5 = n7;
            }
            else
            {
                at<int32_t>(p4 + 12) = n9;
                p5 = at<int32_t>(fr);
            }
            at<int32_t>(p5 + 12) = at<int32_t>(18994988);
            at<int32_t>(18994988) = at<int32_t>(fr);
            goto L_1159dc4;
        }
L_1159dd8:;
        tick(8);
        x1 = CloseCsvModChkTempFile(fr, sx64(at<int32_t>(at<int32_t>((uint32_t)w4 + 56))), w1, w2, fr);
        r_f0 = x1;
        return 1;
    }
    p6 = at<int32_t>(fr);
    if (at<int32_t>(p6 + 4) != 0)
        slot::iosJumpRecoverPoint(g::a_01196350, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1159c90u);
    else
    {
        tick(8);
        LoaderSysFClose(at<int32_t>(p6), fr, x1);
    }
    n10 = g::i32_0121d730;
    if (n10 != 0)
    {
        n11 = at<int32_t>(fr);
        p7 = n10;
        p8 = 0;
        while (n11 != p7)
        {
            tick(32);
            n12 = at<int32_t>(p7 + 12);
            if (n12 == 0)
            {
                r_f0 = x1;
                return 0;
            }
            p8 = p7;
            p7 = n12;
        }
        n13 = at<int32_t>(p7 + 12);
        if (p8 == 0)
        {
            g::i32_0121d730 = n13;
            p9 = n11;
        }
        else
        {
            at<int32_t>(p8 + 12) = n13;
            p9 = at<int32_t>(fr);
        }
        at<int32_t>(p9 + 12) = g::i32_0121d72c;
        g::i32_0121d72c = at<int32_t>(fr);
    }
L_1159dc4:;
    r_f0 = x1;
    return 0;
}

// _dsysOpen (0x1159e28)
int32_t _dsysOpen(uint64_t w1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_0121d72c;
    if (p1 != 0)
    {
        const int32_t n3 = g::i32_0121d730;
        g::i32_0121d72c = at<int32_t>(p1 + 12);
        at<int32_t>(p1 + 12) = n3;
        g::i32_0121d730 = p1;
    }
    if (p1 == 0)
        return 0;
    at<int32_t>(p1 + 8) = n2;
    at<int32_t>(p1 + 4) = n1;
    float xd{};
    int32_t n4{};
    if (n1 != 0)
    {
        uint32_t nd{};
        slot::iosJumpRecoverPoint(g::a_01196328, n1, n2, n2, 18994988, (uint32_t)w1, 0, 0, fr, xd, nd, 0x1159eb4u);
        n4 = p1;
    }
    else
    {
        const int32_t n5 = manager_sub_011590D8(p1, w1, n2, fr, xd);
        n4 = n5 < 0 ? int32_t(0) : int32_t(p1);
    }
    if (n4 != 0)
        return n4;
    const int32_t n6 = g::i32_0121d730;
    if (n6 != 0)
    {
        uint32_t p2 = n6;
        uint32_t p3 = 0;
        while (p1 != p2)
        {
            const int32_t n7 = at<int32_t>(p2 + 12);
            if (n7 == 0)
                return n4;
            p3 = p2;
            p2 = n7;
        }
        const int32_t n8 = at<int32_t>(p2 + 12);
        if (p3 == 0)
            g::i32_0121d730 = n8;
        else
            at<int32_t>(p3 + 12) = n8;
        at<int32_t>(p1 + 12) = g::i32_0121d72c;
        g::i32_0121d72c = p1;
    }
    return n4;
}

// dsysClose (0x1159f30)
void dsysClose(gptr<S6043> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    if (p1->i32_0004 != 0)
    {
        uint32_t nd{};
        slot::iosJumpRecoverPoint(g::a_01196350, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159f68u);
    }
    else
        LoaderSysFClose(p1->i32_0000, fr, xd);
    const int32_t n1 = g::i32_0121d730;
    if (n1 != 0)
    {
        uint32_t p2 = n1;
        uint32_t p3 = 0;
        while ((uint32_t)p1 != p2)
        {
            const int32_t n2 = at<int32_t>(p2 + 12);
            if (n2 == 0)
                return;
            p3 = p2;
            p2 = n2;
        }
        const int32_t n3 = at<int32_t>(p2 + 12);
        if (p3 == 0)
            g::i32_0121d730 = n3;
        else
            at<int32_t>(p3 + 12) = n3;
        p1->i32_000c = g::i32_0121d72c;
        g::i32_0121d72c = p1;
    }
}

// dsysRead (0x1159fd0)
int32_t dsysRead(gptr<S0100> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x1{};
    if (p1->i32_0004 != 0)
    {
        uint32_t nd{};
        slot::iosJumpRecoverPoint(g::a_01196370, n1, n2, 0, 0, 0, 0, 0, fr, x1, nd, 0x115a004u);
        r_f0 = x1;
        return -1;
    }
    const int32_t n3 = LoaderSysFRead(p1->i32_0000, n1, n2, fr, x1);
    r_f0 = x1;
    return n3;
}

// dsysWrite (0x115a018)
int32_t dsysWrite(gptr<S0107> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i32_0004 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196390, n1, n2, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a04cu);
        return -1;
    }
    const int32_t n3 = LoaderSysFWrite(p1->i32_0000, n1, n2, fr);
    return n3;
}

// dsysFileInit (0x115a060)
void dsysFileInit()
{
    g::i32_0121d730 = 0;
    g::i32_0121d72c = 0;
    int32_t n1 = 0;
    int32_t n2 = 0;
    for (;;)
    {
        const int32_t n3 = n1 << 4;
        at<int32_t>(n3 + g::a_0118fd8c) = n2;
        const int32_t n4 = n3 + g::a_0118fd80;
        if (n1 + 1 >= 8)
        {
            at<int32_t>(18994988) = n4;
            return;
        }
        n1 += 1;
        n2 = n4;
    }
}

// manager_sub_0115A0C0 (0x115a0c0)
int32_t manager_sub_0115A0C0(gptr<S0100> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n3 = g::i32_0121dbf0;
    float xd{};
    if (n3 < n2)
    {
        uint32_t nd{};
        slot::iosJumpRecoverPoint(g::a_01196568, n3, n2, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a120u);
    }
    if (n2 == 0)
        return 0;
    int32_t n4 = 0;
    for (;;)
    {
        const int32_t n5 = g::i32_0121dbec;
        const int32_t n6 = 1 - n5;
        const int32_t n7 = n6 >= n2 ? n2 : n6;
        if (n7 != 0)
        {
            lib::memcpy(n1 + n4, n5 + 18996200, n7);
            const int32_t n8 = at<int32_t>(18996208);
            g::i32_0121dbec = g::i32_0121dbec + n7;
            at<int32_t>(18996208) = n8 - n7;
            n2 -= n7;
            n4 += n7;
        }
        if (n2 > 0)
        {
            const int32_t n9 = n1 + n4;
            const int32_t n10 = LoaderSysCheckCDBootMode();
            int32_t n15{};
            if (n10 != 1)
            {
                int32_t n11 = 0;
                int32_t n12 = n2;
                int32_t n13 = n2;
                for (;;)
                {
                    const int32_t n14 = dsysRead(p1, n9 + n11, n12, fr, xd);
                    n12 = n13 - n14;
                    if (n14 >= 0 && n12 > 0)
                    {
                        n11 += n14;
                        n13 = n12;
                        continue;
                    }
                    n15 = at<int32_t>(18996208);
                    break;
                }
            }
            else
            {
                dsysRead(p1, n9, n2, fr, xd);
                n15 = at<int32_t>(18996208);
            }
            at<int32_t>(18996208) = n15 - n2;
            n2 = 0;
        }
        const int32_t n16 = g::i32_0121dbf0;
        if (n16 != 0)
        {
            const int32_t n17 = g::i32_0121dbec;
            if (n17 == 1)
            {
                g::i32_0121dbec = 0;
                int32_t n18 = n16 < 2 ? n16 : n17;
                const int32_t n19 = LoaderSysCheckCDBootMode();
                if (n19 != n17)
                {
                    if (n18 > 0)
                    {
                        int32_t n20 = 0;
                        for (;;)
                        {
                            const int32_t n21 = dsysRead(p1, n20 + 18996200, n18, fr, xd);
                            n18 -= n21;
                            if (n21 < 0 || n18 <= 0)
                                break;
                            n20 += n21;
                        }
                    }
                }
                else
                    dsysRead(p1, 18996200, n18, fr, xd);
            }
        }
        if (n2 == 0)
            return 0;
    }
}

// manager_sub_0115A2C8 (0x115a2c8)
void manager_sub_0115A2C8(gptr<S0080> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n17{}, n14{}, n16{}, n18{}, n15{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    uint32_t nd{};
    n2 = g::i32_0118fe08;
    tick(8);
    n3 = LoaderSysCheckCDBootMode();
    if (n3 != 1)
    {
        n4 = 0;
        n5 = 12;
        n6 = 12;
        for (;;)
        {
            tick(32);
            tick(8);
            n7 = dsysRead(n2, (uint32_t)p1 + n4, n5, fr, xd);
            n5 = n6 - n7;
            if (n7 < 0)
                break;
            if (n5 <= 0)
            {
                n8 = 0;
                goto L_115a35c;
            }
            n4 += n7;
            n6 = n5;
        }
        n8 = -1;
    }
    else
    {
        tick(8);
        dsysRead(n2, p1, 12, fr, xd);
        n8 = 0;
    }
L_115a35c:;
    if (n8 != 0)
        slot::iosJumpRecoverPoint(g::a_01196590, 18996136, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a370u);
    n9 = p1->p_0008;
    if (n9 == 0)
        return;
    g::i32_0121dbec = 0;
    n10 = n9 < 2 ? n9 : 1;
    g::i32_0121dbf0 = n9;
    tick(8);
    n11 = LoaderSysCheckCDBootMode();
    if (n11 != 1)
    {
        if (n10 > 0)
        {
            n12 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                n13 = dsysRead(n2, n12 + 18996200, n10, fr, xd);
                n10 -= n13;
                if (n13 < 0 || n10 <= 0)
                    break;
                n12 += n13;
            }
        }
    }
    else
    {
        tick(8);
        dsysRead(n2, 18996200, n10, fr, xd);
    }
    if (n1 == 0)
        slot::iosJumpRecoverPoint(g::a_011965c0, 0, n10, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a40cu);
    slot::dyn(n1, n2, p1, n10, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115a418u);
}

// manager_sub_0115A440 (0x115a440)
void manager_sub_0115A440(gptr<S6049> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n6{}, n10{}, n7{}, n5{}, n9{}, n8{}, n4{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n24{}, n25{}, n26{}, n21{}, n19{}, n20{}, n23{}, n22{};
    uint32_t nd{};
    float xd{};
    if (g::i32_0118fe0c == 0)
        n1 = -1;
    else
    {
        if (g::i32_0118fe04 == 0)
        {
            tick(8);
            n2 = _dsysOpen(0x121db68ull, 0, 2, fr);
            g::i32_0118fe04 = n2;
            if (n2 == 0)
                slot::iosJumpRecoverPoint(g::a_01196468, 18996072, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a4b4u);
            tick(8);
            n3 = _dsysOpen(0x121dba8ull, 0, 1, fr);
            g::i32_0118fe08 = n3;
            if (n3 == 0)
                slot::iosJumpRecoverPoint(g::a_01196468, 18996136, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a4e8u);
            n1 = 0;
            goto L_115a50c;
        }
        n1 = 1;
    }
L_115a50c:;
    if (n1 < 0)
        slot::iosJumpRecoverPoint(g::a_01196608, n4, n5, n6, n7, n8, n9, n10, fr, xd, nd, 0x115a520u);
    n11 = p1->i32_000c;
    n12 = g::i32_0118fe04;
    n13 = 12;
    n14 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        n15 = dsysWrite(n12, (uint32_t)p1 + n14, n13, fr);
        n13 -= n15;
        if (n15 < 0)
            break;
        if (n13 > 0)
        {
            n14 += n15;
            continue;
        }
        n16 = 0;
L_115a55c:;
        if (n16 == 0)
            n17 = 18996072;
        else
            slot::iosJumpRecoverPoint(g::a_01196510, 18996072, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a570u);
        n18 = p1->i32_0008;
        if (n18 != 0)
        {
            if (n18 > 0)
            {
                n24 = 0;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n25 = dsysWrite(n12, n11 + n24, n18, fr);
                    n18 -= n25;
                    if (n25 < 0)
                        break;
                    if (n18 <= 0)
                        goto L_115a5a8;
                    n24 += n25;
                }
                n26 = -1;
                goto L_115a5ac;
            }
L_115a5a8:;
            n26 = 0;
L_115a5ac:;
            if (n26 != 0)
                slot::iosJumpRecoverPoint(g::a_01196540, 18996072, n18, n19, n20, n21, n22, n23, fr, xd, nd, 0x115a5c0u);
        }
        slot::iosFree(p1->i32_000c, n17, n18, n19, n20, n21, n22, n23, fr + 64, xd, nd, 0x0u);
        return;
    }
    n16 = -1;
    goto L_115a55c;
}

// nicosysdSendDataStart (0x115a788)
float nicosysdSendDataStart(gptr<S6050> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_0118fe00 == 0)
        return x1;
    p1->i32_0010 = n3;
    if (n3 != 0)
    {
        uint32_t nd{};
        const int32_t n8 = slot::iosMallocAlign(n2, n3, 16, n3, n4, n5, n6, n7, fr, x1, nd, 0x115a7c4u);
        p1->i32_000c = n8;
    }
    p1->i32_0000 = n1;
    p1->i32_0008 = 0;
    return x1;
}

// nicosysdRecvDataRead (0x115a858)
int32_t nicosysdRecvDataRead(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    if (g::i32_0118fe00 == 0)
        return 0;
    return manager_sub_0115A0C0(n1, n2, n3, sp);
}

// nicosysdExec (0x115a890)
float nicosysdExec(gptr<S6049> p1, gptr<S0080> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0118fe00 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_0121db24, fr, xd, nd, 0x115a8d0u);
    tick(8);
    manager_sub_0115A440(p1, fr);
    tick(8);
    manager_sub_0115A2C8(p2, n1, fr);
    float x2{};
    slot::SignalSema(g::i32_0121db24, sp, x2, nd, 0x0u);
    return x2;
}

// nicosysdEchoDdebugPrintReadCallBack (0x115ab80)
int32_t nicosysdEchoDdebugPrintReadCallBack(gptr<S0100> p1, gptr<S6067> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7 = g::i32_0118fe00;
    if (n7 != 0)
    {
        int32_t n8 = p2->i32_0008;
        if (n8 <= 0)
            return n7;
        int32_t n9 = g::i32_0118fe00;
        const int32_t n10 = p2;
        for (;;)
        {
            tick(32);
            const int32_t n11 = n8 < 1001 ? n8 : 1000;
            int32_t n12{};
            if (n9 == 0)
                n12 = 0;
            else
            {
                tick(8);
                n12 = manager_sub_0115A0C0(p1, 18995000, n11, fr);
            }
            float xd{};
            if (n12 != 0)
            {
                uint32_t nd{};
                slot::iosJumpRecoverPoint(g::a_01196620, n10, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115ac18u);
            }
            n8 -= n11;
            at<int8_t>(n11 + 18995000) = 0;
            n7 = slot::dyn(linkjal<0x115ac28u>(), g::a_01196650, 18995000, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115ac30u);
            if (n8 <= 0)
                break;
            n9 = g::i32_0118fe00;
        }
    }
    return n7;
}

// manager_sub_0115AD28 (0x115ad28)
int32_t manager_sub_0115AD28(int32_t n1, gptr<S6068> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = p1->i32_0008;
    const int32_t n3 = fr - (((uint32_t)(n2 + 15) >> 4) << 4);
    const int32_t n4 = nicosysdRecvDataRead(n1, n3, n2, n3);
    return n4;
}

// csvMakeOpen (0x115ad78)
int32_t csvMakeOpen(uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    tick(8);
    const int32_t n1 = lib::strlen((uint32_t)w1);
    const int32_t n2 = fr - (((uint32_t)(n1 + 75) >> 4) << 4);
    at<int32_t>(fr + 52) = n1 + 60;
    at<int32_t>(fr + 48) = 1000;
    tick(8);
    float x1{};
    iosSPrintf(n2, g::a_01196670, w1, 0x3e8ull, sx64(0), sx64(0), sx64(0), sx64(0), n2, x1);
    tick(8);
    nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n1 + 68, 0, 0, 0, 0, x1, n2);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 48, 4, 0, 0, 0, 0, 0, n2);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 52, 4, 0, 0, 0, 0, 0, n2);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, n2, at<int32_t>(fr + 52), 0, 0, 0, 0, 0, n2);
    tick(8);
    const float x2 = nicosysdExec(fr, fr + 32, g::a_0115ad28, 0.0f, n2);
    r_f0 = x2;
    return at<int32_t>(fr + 36);
}

// csvMakeBlockWriteData (0x115ae60)
int32_t csvMakeBlockWriteData(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    at<int32_t>(fr + 52) = n1;
    at<uint64_t>(fr + 112) = w1;
    at<uint64_t>(fr + 120) = w2;
    at<uint64_t>(fr + 128) = w3;
    at<uint64_t>(fr + 136) = w4;
    at<uint64_t>(fr + 144) = w5;
    at<uint64_t>(fr + 152) = w6;
    at<float>(fr + 80) = x1;
    at<float>(fr + 84) = x2;
    at<float>(fr + 88) = x3;
    at<float>(fr + 92) = x4;
    at<float>(fr + 96) = x5;
    at<float>(fr + 100) = x6;
    at<float>(fr + 104) = x7;
    at<float>(fr + 108) = x8;
    at<int32_t>(fr + 48) = 2006;
    g::i8_0121ebf8 = 0;
    uint32_t nd{};
    float xd{};
    slot::vsprintf(18996216, n2, fr + 112, fr, xd, nd, 0x115aec8u);
    if (g::i8_0121ebf8 != 0)
        slot::iosJumpRecoverPoint(g::a_01196678, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115aee0u);
    tick(8);
    const int32_t n3 = lib::strlen(18996216);
    at<int32_t>(fr + 56) = n3 + 1;
    tick(8);
    nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 48, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 52, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 56, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, 18996216, at<int32_t>(fr + 56), 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x9 = nicosysdExec(fr, fr + 32, g::a_0115ad28, 0.0f, fr);
    r_f0 = x9;
    return at<int32_t>(fr + 36);
}

// csvMakeClose (0x115af70)
int32_t csvMakeClose(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    at<int32_t>(fr + 48) = 2000;
    tick(8);
    nicosysdSendDataStart(fr, 1001, g::a_001e0c88, 8, n2, n3, n4, n5, x1, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 48, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 52, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    nicosysdExec(fr, fr + 32, g::a_0115ad28, 0.0f, fr);
    return at<int32_t>(fr + 36);
}

// csvMakeDeleteSegment (0x115afe0)
int32_t csvMakeDeleteSegment(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    tick(8);
    const int32_t n3 = lib::strlen(n2);
    at<int32_t>(fr + 56) = n3 + 1;
    at<int32_t>(fr + 48) = 2001;
    tick(8);
    nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 48, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 52, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 56, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, n2, at<int32_t>(fr + 56), 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr, fr + 32, g::a_0115ad28, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 36);
}

// csvMakeCreateNewSegment (0x115b090)
int32_t csvMakeCreateNewSegment(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    tick(8);
    const int32_t n3 = lib::strlen(n2);
    at<int32_t>(fr + 56) = n3 + 1;
    at<int32_t>(fr + 48) = 2003;
    tick(8);
    nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 48, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 52, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, fr + 56, 4, 0, 0, 0, 0, 0, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr, n2, at<int32_t>(fr + 56), 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr, fr + 32, g::a_0115ad28, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 36);
}

// manager_sub_0115B140 (0x115b140)
void manager_sub_0115B140(uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::iosCdStStart(0, xd, nd, 0x115b184u);
    slot::iosCdStRead(19000328, 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b194u);
    slot::iosCdStRead(19000336, 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1acu);
    slot::iosCdStRead(19000344, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1b8u);
    slot::iosCdStRead(fr, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1c4u);
    const int32_t n1 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(fr), 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1d4u);
    const int32_t n2 = at<int32_t>(fr);
    g::i32_0121ec1c = n1;
    slot::iosCdStRead(n1, sx64(n2), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b1f0u);
    const int32_t n3 = slot::iosMallocAlign(g::a_001e0c88, g::i32_0121ec18 * 28, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b20cu);
    const int32_t n4 = g::i32_0121ec18;
    g::i32_0121ec20 = n3;
    if (n4 > 0)
    {
        int32_t n5 = 0;
        uint32_t n6 = 0;
        for (;;)
        {
            tick(32);
            int32_t n7 = g::i32_0121ec1c;
            const uint32_t p1 = g::i32_0121ec20 + n6;
            if (n5 > 0)
            {
                int32_t n8 = n5;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    const int32_t n9 = lib::strchr(n7, 0);
                    if (n8 - 1 == 0)
                    {
                        n7 = n9 + 1;
                        break;
                    }
                    n8 -= 1;
                    n7 = n9 + 1;
                }
            }
            at<int32_t>(p1) = n7;
            int32_t n11{}, n12{}, n10{}, n13{}, n14{};
            slot::iosCdStRead(p1 + 4, 4ull, n10, n11, n12, n13, n14, fr, xd, nd, 0x115b260u);
            const int32_t n15 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p1 + 4) << 1, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b278u);
            at<int32_t>(p1 + 8) = n15;
            slot::iosCdStRead(n15, sx64(at<int32_t>(p1 + 4) << 1), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b290u);
            slot::iosCdStRead(p1 + 12, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b29cu);
            slot::iosCdStRead(p1 + 16, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b2a8u);
            const int32_t n16 = at<int32_t>(p1 + 12);
            int32_t n17{};
            if (n16 == 0)
                n17 = 0;
            else
                n17 = slot::iosMallocAlign(g::a_001e0c88, n16 << 3, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b2c0u);
            const int32_t n18 = at<int32_t>(p1 + 12);
            at<int32_t>(p1 + 20) = n17;
            if (n18 > 0)
            {
                int32_t n19 = 0;
                int32_t n20 = at<int32_t>(p1 + 20);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n20 + (n19 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b2f4u);
                    if (!(n19 + 1 < at<int32_t>(p1 + 12)))
                        break;
                    n19 += 1;
                    n20 = at<int32_t>(p1 + 20);
                }
            }
            int32_t n21 = at<int32_t>(p1 + 16);
            int32_t n22{};
            if (n21 == 0)
                n22 = 0;
            else
            {
                n22 = slot::iosMallocAlign(g::a_001e0c88, n21 << 3, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b31cu);
                n21 = at<int32_t>(p1 + 16);
            }
            at<int32_t>(p1 + 24) = n22;
            if (n21 > 0)
            {
                int32_t n23 = 0;
                int32_t n24 = at<int32_t>(p1 + 24);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n24 + (n23 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b354u);
                    if (!(n23 + 1 < at<int32_t>(p1 + 16)))
                        break;
                    n23 += 1;
                    n24 = at<int32_t>(p1 + 24);
                }
            }
            if (n5 + 1 >= g::i32_0121ec18)
                break;
            n5 += 1;
            n6 += 28;
        }
    }
    slot::iosCdStRead(fr + 4, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b388u);
    const int32_t n25 = at<int32_t>(fr + 4);
    g::i32_0121ec28 = n25;
    const int32_t n26 = slot::iosMallocAlign(g::a_001e0c88, n25 * 40, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b3b4u);
    const int32_t n27 = at<int32_t>(fr + 4);
    g::i32_0121ec2c = n26;
    at<int32_t>(fr + 24) = 0;
    const int32_t n28 = slot::iosMallocAlign(g::a_001e0c88, n27 * 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b3e0u);
    const int32_t n29 = at<int32_t>(fr + 4);
    g::i32_0121ec00 = n28;
    if (n29 > 0)
    {
        uint32_t n30 = 0;
        uint32_t n31 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = g::i32_0121ec2c + n30;
            slot::iosCdStRead(fr + 8, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b41cu);
            const int32_t n32 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(fr + 8), 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b430u);
            at<int32_t>(p2) = n32;
            slot::iosCdStRead(n32, sx64(at<int32_t>(fr + 8)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b448u);
            slot::iosCdStRead(p2 + 4, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b454u);
            slot::iosCdStRead(p2 + 8, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b460u);
            slot::iosCdStRead(p2 + 12, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b46cu);
            const int32_t n33 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 4) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b480u);
            at<int32_t>(p2 + 16) = n33;
            const int32_t n34 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 4) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b498u);
            at<int32_t>(p2 + 20) = n34;
            const int32_t n35 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 8) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b4b0u);
            at<int32_t>(p2 + 24) = n35;
            const int32_t n36 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 8) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b4c8u);
            at<int32_t>(p2 + 28) = n36;
            const int32_t n37 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 12) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b4e0u);
            at<int32_t>(p2 + 32) = n37;
            const int32_t n38 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p2 + 12) << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b4f8u);
            at<int32_t>(p2 + 36) = n38;
            if (at<int32_t>(p2 + 4) > 0)
            {
                int32_t n39 = 0;
                int32_t n40 = at<int32_t>(p2 + 16);
                int32_t n41{};
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n40 + (n39 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b524u);
                    n41 = at<int32_t>(p2 + 4);
                    if (n39 + 1 >= n41)
                        break;
                    n39 += 1;
                    n40 = at<int32_t>(p2 + 16);
                }
                if (n41 > 0)
                {
                    int32_t n42 = 0;
                    int32_t n43 = at<int32_t>(p2 + 20);
                    for (;;)
                    {
                        tick(32);
                        slot::iosCdStRead(n43 + (n42 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b554u);
                        if (!(n42 + 1 < at<int32_t>(p2 + 4)))
                            break;
                        n42 += 1;
                        n43 = at<int32_t>(p2 + 20);
                    }
                }
            }
            int32_t n44 = at<int32_t>(p2 + 8);
            if (n44 > 0)
            {
                int32_t n45 = 0;
                int32_t n46 = at<int32_t>(p2 + 24);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n46 + (n45 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b58cu);
                    n44 = at<int32_t>(p2 + 8);
                    if (n45 + 1 >= n44)
                        break;
                    n45 += 1;
                    n46 = at<int32_t>(p2 + 24);
                }
            }
            if (n44 > 0)
            {
                int32_t n47 = 0;
                int32_t n48 = at<int32_t>(p2 + 28);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n48 + (n47 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b5bcu);
                    if (!(n47 + 1 < at<int32_t>(p2 + 8)))
                        break;
                    n47 += 1;
                    n48 = at<int32_t>(p2 + 28);
                }
            }
            int32_t n49 = at<int32_t>(p2 + 12);
            if (n49 > 0)
            {
                int32_t n50 = 0;
                int32_t n51 = at<int32_t>(p2 + 32);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n51 + (n50 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b5f4u);
                    n49 = at<int32_t>(p2 + 12);
                    if (n50 + 1 >= n49)
                        break;
                    n50 += 1;
                    n51 = at<int32_t>(p2 + 32);
                }
            }
            if (n49 > 0)
            {
                int32_t n52 = 0;
                int32_t n53 = at<int32_t>(p2 + 36);
                for (;;)
                {
                    tick(32);
                    slot::iosCdStRead(n53 + (n52 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b624u);
                    if (!(n52 + 1 < at<int32_t>(p2 + 12)))
                        break;
                    n52 += 1;
                    n53 = at<int32_t>(p2 + 36);
                }
            }
            const int32_t n54 = at<int32_t>(p2);
            const uint32_t p3 = g::i32_0121ec00 + n31;
            at<int32_t>(fr + 24) = at<int32_t>(fr + 24) + 1;
            at<int32_t>(p3) = n54;
            slot::iosCdStRead(p3 + 4, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b66cu);
            const int32_t n55 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(p3 + 4) * 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b688u);
            at<int32_t>(p3 + 8) = n55;
            slot::iosCdStRead(n55, sx64(at<int32_t>(p3 + 4) * 12), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b6a4u);
            if (!(at<int32_t>(fr + 24) < at<int32_t>(fr + 4)))
                break;
            n30 += 40;
            n31 += 12;
        }
    }
    slot::iosCdStRead(19000368, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b6d0u);
    const int32_t n56 = slot::iosMallocAlign(g::a_001e0c88, g::i32_0121ec30 << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b6e4u);
    const int32_t n57 = g::i32_0121ec30;
    g::i32_0121ec34 = n56;
    if (n57 > 0)
    {
        int32_t n58 = 0;
        int32_t n59 = g::i32_0121ec34;
        for (;;)
        {
            tick(32);
            slot::iosCdStRead(n59 + (n58 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b70cu);
            if (!(n58 + 1 < at<int32_t>(19000368)))
                break;
            n58 += 1;
            n59 = g::i32_0121ec34;
        }
    }
    slot::iosCdStRead(19000376, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b734u);
    const int32_t n60 = slot::iosMallocAlign(g::a_001e0c88, g::i32_0121ec38 << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b748u);
    const int32_t n61 = g::i32_0121ec38;
    g::i32_0121ec3c = n60;
    if (n61 > 0)
    {
        int32_t n62 = 0;
        int32_t n63 = g::i32_0121ec3c;
        for (;;)
        {
            tick(32);
            slot::iosCdStRead(n63 + (n62 << 3), 8ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b76cu);
            if (!(n62 + 1 < at<int32_t>(19000376)))
                break;
            n62 += 1;
            n63 = g::i32_0121ec3c;
        }
    }
    slot::iosCdStRead(fr + 12, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b788u);
    const int32_t n64 = at<int32_t>(fr + 12);
    g::i32_0121ec40 = n64;
    if (n64 != 0)
    {
        const int32_t n65 = slot::iosMallocAlign(g::a_001e0c88, n64 * 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b7b8u);
        g::i32_0121ec44 = n65;
        slot::iosCdStRead(fr + 16, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b7ccu);
        int32_t n66 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(fr + 16), 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b7dcu);
        slot::iosCdStRead(n66, sx64(at<int32_t>(fr + 16)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b7ecu);
        if (at<int32_t>(fr + 12) > 0)
        {
            int32_t n67 = 0;
            uint32_t n68 = g::i32_0121ec44;
            uint32_t n69 = 0;
            int32_t n71{};
            for (;;)
            {
                tick(32);
                at<int32_t>(n68 + n69) = n66;
                tick(8);
                const int32_t n70 = lib::strlen(n66);
                n71 = at<int32_t>(fr + 12);
                if (n67 + 1 >= n71)
                    break;
                n66 = n66 + n70 + 1;
                n67 += 1;
                n68 = g::i32_0121ec44;
                n69 += 12;
            }
            if (n71 > 0)
            {
                int32_t n72 = 0;
                uint32_t n73 = g::i32_0121ec44;
                uint32_t n74 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t p4 = n73 + n74;
                    int32_t n77{}, n78{}, n75{}, n76{}, n79{};
                    slot::iosCdStRead(p4 + 4, 4ull, n75, n76, n77, n78, n79, fr, xd, nd, 0x115b868u);
                    slot::iosCdStRead(fr + 20, 4ull, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b874u);
                    const int32_t n80 = slot::iosMallocAlign(g::a_001e0c88, at<int32_t>(fr + 20), 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b884u);
                    at<int32_t>(p4 + 8) = n80;
                    slot::iosCdStRead(n80, sx64(at<int32_t>(fr + 20)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115b894u);
                    if (!(n72 + 1 < at<int32_t>(fr + 12)))
                        break;
                    n72 += 1;
                    n73 = g::i32_0121ec44;
                    n74 += 12;
                }
            }
        }
    }
    tick(8);
    iosCdStStop();
    if (g::i32_0121ec18 <= 0)
        return;
    uint32_t n81 = 0;
    int32_t n82 = 0;
    uint32_t p5{};
    for (;;)
    {
        tick(32);
        p5 = g::i32_0121ec20 + n81;
        tick(8);
        const int32_t n83 = lib::strcmp(at<int32_t>(p5), g::a_011966a0);
        if (n83 == 0)
            break;
        if (n82 + 1 >= g::i32_0121ec18)
            return;
        n81 += 28;
        n82 += 1;
    }
    const int32_t n84 = at<int32_t>(p5 + 4);
    at<int32_t>(19000316) = n84;
    const int32_t n85 = slot::iosMallocAlign(g::a_001e0c88, n84 << 3, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x115b910u);
    const int32_t n86 = at<int32_t>(19000316);
    g::i32_0121ebf8 = n85;
    tick(8);
    lib::memset(n85, 0, n86 << 3);
}

}

#ifndef NB_UNITTEST // the function table's entries
void manager_sub_0114B8B8_0x114b8b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b8b8u); e.si(2, nb::manager_sub_0114B8B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_0114B910_0x114b910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b910u); e.si(2, nb::manager_sub_0114B910(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_0114B968_0x114b968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b968u); e.sl(2, nb::manager_sub_0114B968(e.i(5), e.i(29))); }
void manager_sub_0114C008_0x114c008(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114c008u); e.sl(2, nb::manager_sub_0114C008(e.i(4), e.i(29))); }
void createMenu_0x114c1b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114c1b8u); e.sl(2, nb::createMenu(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0114C708_0x114c708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114c708u); e.sl(2, nb::manager_sub_0114C708(e.i(5), e.i(29))); }
void manager_sub_0114D5F8_0x114d5f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114d5f8u); e.si(2, nb::manager_sub_0114D5F8(e.i(5), e.i(29))); }
void createParamMenu_0x114db78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114db78u); float r1; e.si(2, nb::createParamMenu(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void a7ad::manager_sub_0114DDC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ddc0u); float r1; e.si(2, nb::manager_sub_0114DDC0(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114DDC0_0x114ddc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_0114DDC0(m, c, r); }
void manager_sub_0114E060_0x114e060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e060u); float r1; e.si(2, nb::manager_sub_0114E060(e.i(5), e.l(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114E1A8_0x114e1a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e1a8u); e.si(2, nb::manager_sub_0114E1A8(e.i(4))); }
void createNumDialog_0x114e430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e430u); float r1; e.si(2, nb::createNumDialog(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114E7D0_0x114e7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e7d0u); float r1; e.si(2, nb::manager_sub_0114E7D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114EB20_0x114eb20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114eb20u); e.si(2, nb::manager_sub_0114EB20(e.i(5), e.i(29))); }
void manager_sub_0114EE10_0x114ee10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ee10u); float r1; e.si(2, nb::manager_sub_0114EE10(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void createSheetMenu_0x114f158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f158u); e.sl(2, nb::createSheetMenu(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::cursorLockParamMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f298u); e.sl(2, nb::cursorLockParamMenu(e.i(2), e.i(4), e.l(5))); }
void cursorLockParamMenu_0x114f298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::cursorLockParamMenu(m, c, r); }
void createYesNoDialog_0x114f2d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f2d0u); float r1; e.si(2, nb::createYesNoDialog(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void createStringInputDialog_0x114f3a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f3a8u); e.si(2, nb::createStringInputDialog(e.i(4), e.i(5), e.i(11), e.i(29))); }
void manager_sub_0114F530_0x114f530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f530u); e.si(2, nb::manager_sub_0114F530(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0114F588_0x114f588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f588u); float r1; e.si(2, nb::manager_sub_0114F588(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114F6F8_0x114f6f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f6f8u); e.si(2, nb::manager_sub_0114F6F8(e.i(5), e.i(29))); }
void manager_sub_0114F738_0x114f738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f738u); e.sl(2, nb::manager_sub_0114F738(e.i(4), e.i(29))); }
void manager_sub_0114F7D0_0x114f7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f7d0u); float r1; e.si(2, nb::manager_sub_0114F7D0(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114F808_0x114f808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f808u); e.si(2, nb::manager_sub_0114F808(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0114F860_0x114f860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f860u); e.si(2, nb::manager_sub_0114F860(e.i(5), e.i(29))); }
void manager_sub_0114F8A0_0x114f8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f8a0u); float r1; e.si(2, nb::manager_sub_0114F8A0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114F8C8_0x114f8c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f8c8u); float r1; e.sl(2, nb::manager_sub_0114F8C8(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_0114F990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f990u); nb::manager_sub_0114F990(); }
void manager_sub_0114F990_0x114f990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_0114F990(m, c, r); }
void a6ad::manager_sub_0114F998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f998u); e.si(2, nb::manager_sub_0114F998(e.i(5))); }
void manager_sub_0114F998_0x114f998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_0114F998(m, c, r); }
void manager_sub_0114FA18_0x114fa18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fa18u); e.sl(2, nb::manager_sub_0114FA18(e.i(5), e.i(29))); }
void a6ad::manager_sub_0114FB10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fb10u); e.si(2, nb::manager_sub_0114FB10(e.i(5))); }
void manager_sub_0114FB10_0x114fb10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_0114FB10(m, c, r); }
void manager_sub_0114FB20_0x114fb20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fb20u); e.si(2, nb::manager_sub_0114FB20(e.i(4), e.i(29))); }
void manager_sub_0114FBC8_0x114fbc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fbc8u); e.si(2, nb::manager_sub_0114FBC8(e.i(4), e.i(29))); }
void manager_sub_0114FCC8_0x114fcc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fcc8u); e.si(2, nb::manager_sub_0114FCC8(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void spriteDrawUVSensitive_0x114fe78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fe78u); nb::spriteDrawUVSensitive(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.i(9), e.l(10), e.i(11), e.i(29)); }
void spriteDrawNoTex_0x114ffd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ffd8u); nb::spriteDrawNoTex(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29)); }
void windowPrintf_0x11500f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11500f8u); float r1; e.sl(2, nb::windowPrintf(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void windowPrintfScale_0x11503b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11503b0u); float r1; e.sl(2, nb::windowPrintfScale(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void windowPrintfBackBoard_0x1150678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1150678u); float r1; e.sl(2, nb::windowPrintfBackBoard(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void windowSpriteMenuArrow_0x1150a38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1150a38u); float r1; e.si(2, nb::windowSpriteMenuArrow(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_01150C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1150c78u); e.si(2, nb::manager_sub_01150C78()); }
void manager_sub_01150C78_0x1150c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01150C78(m, c, r); }
void manager_sub_01150D20_0x1150d20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1150d20u); nb::manager_sub_01150D20(e.i(4), e.i(29)); }
void manager_sub_01150F78_0x1150f78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1150f78u); nb::manager_sub_01150F78(e.i(4), e.l(5), e.i(6)); }
void manager_sub_01151190_0x1151190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1151190u); nb::manager_sub_01151190(e.i(4), e.i(5), e.i(29)); }
void manager_sub_01152680_0x1152680(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1152680u); nb::manager_sub_01152680(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void windowAddControl_0x1152c38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1152c38u); float r1; e.si(2, nb::windowAddControl(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_01152D80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1152d80u); nb::manager_sub_01152D80(e.i(4), e.i(29)); }
void manager_sub_01152D80_0x1152d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01152D80(m, c, r); }
void windowCursorBlink_0x1153108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1153108u); float r1; e.si(2, nb::windowCursorBlink(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void a6ad::manager_sub_01153610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1153610u); nb::manager_sub_01153610(e.i(4), e.i(29)); }
void manager_sub_01153610_0x1153610(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01153610(m, c, r); }
void lift_d1::manager_sub_01153758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1153758u); nb::manager_sub_01153758(e.i(4), e.i(29)); }
void manager_sub_01153758_0x1153758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01153758(m, c, r); }
void windowDraw_0x1153b40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1153b40u); nb::windowDraw(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void a6ad::manager_sub_01154080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1154080u); e.si(2, nb::manager_sub_01154080(e.i(4))); }
void manager_sub_01154080_0x1154080(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01154080(m, c, r); }
void manager_sub_01154680_0x1154680(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1154680u); nb::manager_sub_01154680(e.i(4), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29)); }
void manager_sub_011547F0_0x11547f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11547f0u); nb::manager_sub_011547F0(e.i(29)); }
void windowCreate_0x1155470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155470u); float r1; e.si(2, nb::windowCreate(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void windowReInit_0x11558e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11558e0u); e.sf(0, nb::windowReInit(e.i(29))); }
void lift_d1::windowSemiTransRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155b50u); e.si(2, nb::windowSemiTransRate()); }
void windowSemiTransRate_0x1155b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::windowSemiTransRate(m, c, r); }
void a6ad::windowDisplayMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155b60u); e.si(2, nb::windowDisplayMode()); }
void windowDisplayMode_0x1155b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowDisplayMode(m, c, r); }
void a6ad::windowFontColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155b70u); nb::windowFontColor(e.i(4), e.i(5)); }
void windowFontColor_0x1155b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowFontColor(m, c, r); }
void windowSprite_0x1155d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155d00u); e.sl(2, nb::windowSprite(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::windowGetCursorPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155fa0u); nb::windowGetCursorPos(e.i(4)); }
void windowGetCursorPos_0x1155fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowGetCursorPos(m, c, r); }
void a6ad::windowSetCursorPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155fb8u); float r1; e.si(2, nb::windowSetCursorPos(e.i(4), r1)); e.sf(0, r1); }
void windowSetCursorPos_0x1155fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowSetCursorPos(m, c, r); }
void a6ad::windowGetCursorPosOnWindow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156018u); nb::windowGetCursorPosOnWindow(e.i(4), e.i(5)); }
void windowGetCursorPosOnWindow_0x1156018(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowGetCursorPosOnWindow(m, c, r); }
void a6ad::windowSetCursorPosOnWindow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156050u); float r1; e.si(2, nb::windowSetCursorPosOnWindow(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void windowSetCursorPosOnWindow_0x1156050(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowSetCursorPosOnWindow(m, c, r); }
void a6ad::windowGetMouseStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11560e8u); e.si(2, nb::windowGetMouseStatus()); }
void windowGetMouseStatus_0x11560e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowGetMouseStatus(m, c, r); }
void lift_d1::windowGetCurrentWindowHandle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11560f8u); e.si(2, nb::windowGetCurrentWindowHandle()); }
void windowGetCurrentWindowHandle_0x11560f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::windowGetCurrentWindowHandle(m, c, r); }
void a6ad::windowGetTargetWindowHandle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156108u); e.si(2, nb::windowGetTargetWindowHandle()); }
void windowGetTargetWindowHandle_0x1156108(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowGetTargetWindowHandle(m, c, r); }
void windowDelete_0x1156158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156158u); nb::windowDelete(e.i(4), e.i(29)); }
void a6ad::windowCloseRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11561b0u); e.si(2, nb::windowCloseRequest(e.i(4))); }
void windowCloseRequest_0x11561b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowCloseRequest(m, c, r); }
void lift_d1::windowDeleteAllObjByGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11561c8u); nb::windowDeleteAllObjByGroup(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void windowDeleteAllObjByGroup_0x11561c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::windowDeleteAllObjByGroup(m, c, r); }
void windowDeleteControl_0x1156258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156258u); float r1; e.si(2, nb::windowDeleteControl(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::windowInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11562b8u); nb::windowInit(); }
void windowInit_0x11562b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::windowInit(m, c, r); }
void lift_d1::windowSetTex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156338u); nb::windowSetTex(e.i(4)); }
void windowSetTex_0x1156338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::windowSetTex(m, c, r); }
void manager_sub_01156348_0x1156348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156348u); e.sf(0, nb::manager_sub_01156348(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void a6ad::GetWindowClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156628u); e.si(2, nb::GetWindowClass(e.i(4))); }
void GetWindowClass_0x1156628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetWindowClass(m, c, r); }
void CreateWindowObj_0x1156648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156648u); float r1; e.si(2, nb::CreateWindowObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void RequestDeleteWindowObj_0x1156708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156708u); nb::RequestDeleteWindowObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void manager_sub_01156720_0x1156720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156720u); e.si(2, nb::manager_sub_01156720(e.i(4), e.i(29))); }
void manager_sub_01156738_0x1156738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156738u); nb::manager_sub_01156738(e.i(29)); }
void manager_sub_01156790_0x1156790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156790u); float r1; e.si(2, nb::manager_sub_01156790(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::adpcmLoadStsFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1157c48u); float r1; e.si(2, nb::adpcmLoadStsFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void adpcmLoadStsFile_0x1157c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adpcmLoadStsFile(m, c, r); }
void lift_d1::manager_sub_01158180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158180u); e.si(2, nb::manager_sub_01158180(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void manager_sub_01158180_0x1158180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01158180(m, c, r); }
void a6ad::seSetDebugTrigFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158848u); e.si(2, nb::seSetDebugTrigFunc(e.i(4))); }
void seSetDebugTrigFunc_0x1158848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::seSetDebugTrigFunc(m, c, r); }
void lift_d1::seLoadHDFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158858u); float r1; e.si(2, nb::seLoadHDFile(e.i(4), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void seLoadHDFile_0x1158858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::seLoadHDFile(m, c, r); }
void lift_d1::manager_sub_01158950(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158950u); e.si(2, nb::manager_sub_01158950(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01158950_0x1158950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01158950(m, c, r); }
void manager_sub_011589C0_0x11589c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11589c0u); e.si(2, nb::manager_sub_011589C0(e.i(29))); }
void lift_d1::seLoadBDFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158ab0u); e.si(2, nb::seLoadBDFile(e.i(4), e.i(6), e.i(29))); }
void seLoadBDFile_0x1158ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::seLoadBDFile(m, c, r); }
void lift_d1::seUnloadBDFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158b58u); e.si(2, nb::seUnloadBDFile(e.i(2), e.i(6), e.i(29))); }
void seUnloadBDFile_0x1158b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::seUnloadBDFile(m, c, r); }
void lift_d1::seDelayPlay3DTest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11590b0u); nb::seDelayPlay3DTest(); }
void seDelayPlay3DTest_0x11590b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::seDelayPlay3DTest(m, c, r); }
void lift_d1::dsysInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11590b8u); nb::dsysInit(e.i(29)); }
void dsysInit_0x11590b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dsysInit(m, c, r); }
void manager_sub_011590D8_0x11590d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11590d8u); float r1; e.si(2, nb::manager_sub_011590D8(e.i(4), e.l(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01159188_0x1159188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159188u); float r1; e.si(2, nb::manager_sub_01159188(e.l(4), e.i(29), r1)); e.sf(0, r1); }
void dsysExistFileOpen_0x1159200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159200u); e.si(2, nb::dsysExistFileOpen(e.i(4), e.l(5), e.i(29))); }
void InitExcelAutoModFile_0x1159318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159318u); float r1; e.si(2, nb::InitExcelAutoModFile(e.l(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29), r1)); e.sf(0, r1); }
void OpenCsvModChkTempFile_0x1159490(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159490u); float r1; e.si(2, nb::OpenCsvModChkTempFile(e.l(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29), r1)); e.sf(0, r1); }
void WriteMemberCsvModChkTempFile_0x1159590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159590u); e.si(2, nb::WriteMemberCsvModChkTempFile(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void AddSegmentCsvModChkTempFile_0x1159760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159760u); e.si(2, nb::AddSegmentCsvModChkTempFile(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CloseCsvModChkTempFile_0x1159aa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159aa8u); e.sf(0, nb::CloseCsvModChkTempFile(e.i(4), e.l(5), e.l(6), e.l(7), e.i(29))); }
void CreateCsvModChkTempFileIppatu_0x1159c00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159c00u); float r1; e.si(2, nb::CreateCsvModChkTempFileIppatu(e.l(4), e.l(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29), r1)); e.sf(0, r1); }
void _dsysOpen_0x1159e28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159e28u); e.si(2, nb::_dsysOpen(e.l(4), e.i(5), e.i(6), e.i(29))); }
void dsysClose_0x1159f30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159f30u); nb::dsysClose(e.i(4), e.i(29)); }
void dsysRead_0x1159fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159fd0u); float r1; e.si(2, nb::dsysRead(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void a7ad::dsysWrite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a018u); e.si(2, nb::dsysWrite(e.i(4), e.i(5), e.i(6), e.i(29))); }
void dsysWrite_0x115a018(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::dsysWrite(m, c, r); }
void lift_d1::dsysFileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a060u); nb::dsysFileInit(); }
void dsysFileInit_0x115a060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dsysFileInit(m, c, r); }
void a6ad::CreateEndAutoModFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a0b8u); nb::CreateEndAutoModFile(); }
void CreateEndAutoModFile_0x115a0b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CreateEndAutoModFile(m, c, r); }
void manager_sub_0115A0C0_0x115a0c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a0c0u); e.si(2, nb::manager_sub_0115A0C0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_0115A2C8_0x115a2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a2c8u); nb::manager_sub_0115A2C8(e.i(4), e.i(5), e.i(29)); }
void manager_sub_0115A440_0x115a440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a440u); nb::manager_sub_0115A440(e.i(4), e.i(29)); }
void nicosysdSendDataStart_0x115a788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a788u); e.sf(0, nb::nicosysdSendDataStart(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void nicosysdRecvDataRead_0x115a858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a858u); e.si(2, nb::nicosysdRecvDataRead(e.i(4), e.i(5), e.i(6), e.i(29))); }
void nicosysdExec_0x115a890(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a890u); e.sf(0, nb::nicosysdExec(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void nicosysdEchoDdebugPrintReadCallBack_0x115ab80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ab80u); e.si(2, nb::nicosysdEchoDdebugPrintReadCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_0115AD28_0x115ad28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ad28u); e.si(2, nb::manager_sub_0115AD28(e.i(4), e.i(5), e.i(29))); }
void csvMakeOpen_0x115ad78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ad78u); float r1; e.si(2, nb::csvMakeOpen(e.l(4), e.i(29), r1)); e.sf(0, r1); }
void csvMakeBlockWriteData_0x115ae60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ae60u); float r1; e.si(2, nb::csvMakeBlockWriteData(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void csvMakeClose_0x115af70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115af70u); e.si(2, nb::csvMakeClose(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void csvMakeDeleteSegment_0x115afe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115afe0u); float r1; e.si(2, nb::csvMakeDeleteSegment(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void csvMakeCreateNewSegment_0x115b090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115b090u); float r1; e.si(2, nb::csvMakeCreateNewSegment(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_0115B140(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115b140u); nb::manager_sub_0115B140(e.i(29)); }
void manager_sub_0115B140_0x115b140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115B140(m, c, r); }
#endif
