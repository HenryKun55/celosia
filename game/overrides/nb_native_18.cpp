// nb_native_18.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_0110EDC8 (0x110edc8)
float manager_sub_0110EDC8(gptr<S4874> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t p2{};
    x2 = fin(x1);
    x3 = fin(p1->f32_0018) - x2;
    p1->f32_0018 = x3;
    if (x3 >= 0.0f)
        n1 = 1;
    else
    {
        p1->f32_0018 = 0.0f;
        n1 = 0;
    }
    if (n1 != 0)
        return x3;
    p2 = p1->i32_0000;
    n2 = at<int32_t>(p2 + 12);
    if (n2 == 2)
        n3 = (uint32_t)p1 + 28;
    else
    {
        if (n2 >= 3)
        {
            if (n2 == 3)
            {
                n3 = (uint32_t)p1 + 28;
                goto L_110ee58;
            }
            n4 = 4;
        }
        else
            n4 = 1;
        n3 = n2 == n4 ? int32_t((uint32_t)p1 + 32) : int32_t((uint32_t)p1 + 12);
    }
L_110ee58:;
    x4 = p1->f32_0010;
    x5 = at<float>(n3);
    x6 = fin(p1->f32_0014) * x2;
    if (at<int32_t>(p2 + 12) == 0)
        x7 = x5;
    else
    {
        p1->f32_000c = 1.0f;
        x8 = rintf(x6, fr);
        x9 = fin(x8);
        if (x9 >= 0.0f)
        {
            if (x9 >= 1.0f)
            {
                x7 = at<float>(n3);
                x6 = x8;
                goto L_110eef0;
            }
        }
        else if (-1.0f >= x9)
        {
            x7 = at<float>(n3);
            x6 = x8;
            goto L_110eef0;
        }
        if (0.0f < x9)
            x8 = 1.0f;
        x7 = at<float>(n3);
        x6 = fin(x8) >= 0.0f ? x8 : -1.0f;
    }
L_110eef0:;
    x10 = fin(x7) + fin(x6);
    at<float>(n3) = x10;
    x11 = p1->f32_0010;
    x12 = fin(x11);
    x3 = (fin(x4) - fin(x5)) * (x12 - x10);
    if (x3 > 0.0f)
        return x3;
    at<float>(n3) = x11;
    n5 = x12 != 0.0f ? int32_t(p1->i32_0008 & 0xfffffff0u | 3) : int32_t(p1->i32_0008 & 0xfffffff0u);
    p1->i32_0008 = n5;
    return x3;
}

// manager_sub_0110EF60 (0x110ef60)
float manager_sub_0110EF60(gptr<S4881> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n6{}, n7{};
    uint32_t p2{}, n4{}, n5{}, p3{}, p4{};
    n1 = p1->i32_0008;
    if (n1 <= 0)
        return x1;
    n2 = 0;
    n3 = 0;
    for (;;)
    {
        p2 = p1->i32_0004 + (n2 + n3 << 2);
        n4 = at<int32_t>(p2 + 8);
        n5 = n4 & 0xfu;
        if (n5 < 6u)
        {
            switch (n5)
            {
            case 0: case 3:
            {
                goto L_110f0a0;
            }
            case 1:
            {
                n6 = n4 & 0xfu;
                if (n6 != 1)
                    goto L_110f034;
                x1 = manager_sub_0110EB10(p2, at<int32_t>(at<int32_t>(p2) + 12));
                n7 = at<int32_t>(p2 + 8) & 0xfffffff0u | 2;
                goto L_110f084;
            }
            case 2:
            {
                x1 = manager_sub_0110EDC8(p2, x2, fr);
                n1 = p1->i32_0008;
                goto L_110f0a0;
            }
            case 4:
            {
                n6 = n4 & 0xfu;
                if (n6 == 1)
                {
                    p3 = at<int32_t>(p2);
                    x1 = manager_sub_0110EB10(p2, at<int32_t>(p3 + 12));
                    n7 = at<int32_t>(p2 + 8) & 0xfffffff0u | 2;
                    goto L_110f084;
                }
                goto L_110f034;
            }
            case 5:
            {
                x1 = manager_sub_0110EDC8(p2, x2, fr);
                n1 = p1->i32_0008;
                goto L_110f0a0;
            }
            default: __builtin_unreachable();
            }
L_110f034:;
            if (n6 != 4)
                goto L_110f0a4;
            p4 = at<int32_t>(p2);
            x1 = manager_sub_0110EB10(p2, at<int32_t>(p4 + 12));
            n7 = at<int32_t>(p2 + 8) & 0xfffffff0u | 5;
L_110f084:;
            at<int32_t>(p2 + 8) = n7;
            n1 = p1->i32_0008;
L_110f0a0:;
        }
L_110f0a4:;
        if (n3 + 1 >= n1)
            return x1;
        n2 = n3 + 1 << 4;
        n3 += 1;
    }
}

// manager_sub_0110F0D0 (0x110f0d0)
int32_t manager_sub_0110F0D0(gptr<S4882> p1)
{
    uint32_t n1{}, n2{}, p3{}, n5{}, p4{};
    gptr<S9756> p2{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    n1 = p1->i32_0008;
    n2 = n1 >> 4;
    if ((n2 & 0x3ffu) != 0)
    {
        p2 = p1->p_0004;
        n3 = p2;
        n4 = 0;
        for (;;)
        {
            p3 = at<int32_t>(n3);
            n5 = at<int32_t>(p3 + 16);
            if ((n5 & 0x100u) != 0)
                break;
            if ((n5 & 2) != 0)
            {
                n6 = p1->i32_0038;
                if (!(at<int32_t>(p3 + 20) != n6 << 11 >> 22) && at<int32_t>(p3 + 24) == n6 << 1 >> 22)
                    return n3;
            }
            if (!(n4 + 1 < (int32_t)(n1 >> 4 & 0x3ffu)))
                goto L_110f1c4;
            n3 += 28;
            n4 += 1;
        }
        if ((n1 >> 4 & 0x3ffu) != 0)
        {
            n7 = n2 & 0x3ffu;
            n8 = p2;
            n9 = p2;
            n10 = 0;
            for (;;)
            {
                p4 = at<int32_t>(n8);
                if ((at<int32_t>(p4 + 16) & 2) != 0 && at<int32_t>(p4 + 20) == p1->i32_0038 << 11 >> 22)
                    return n9;
                if (n10 + 1 >= n7)
                    return 0;
                n8 += 28;
                n9 += 28;
                n10 += 1;
            }
        }
    }
L_110f1c4:;
    return 0;
}

// manager_sub_0110F1D0 (0x110f1d0)
int32_t manager_sub_0110F1D0(gptr<S4889> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, p6{}, n9{}, n15{}, n17{}, n18{}, p7{}, p8{}, nd{}, n28{}, n30{}, n31{}, p9{}, p10{}, p11{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n19{}, n22{}, n23{}, n24{}, n25{}, n20{}, n21{}, n26{}, n27{}, n29{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{};
    bool b1{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n2 = at<int32_t>(p2 + 12);
    if (n2 == -1)
        n3 = n2 << 4;
    else
    {
        n4 = n2 * 68;
        p3 = at<int32_t>(p2 + 4) + n4;
        n5 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
        p4 = p3 + 52;
        if (n5 == 0)
            n3 = n4;
        else
        {
            n6 = at<int32_t>(p3 + 4);
            n7 = n6;
            n8 = 0;
            for (;;)
            {
                tick(32);
                p5 = at<int32_t>(n6);
                if ((at<int32_t>(p5 + 16) & 2) != 0)
                {
                    n3 = at<int32_t>(p3 + 56) << 11 >> 22;
                    if (at<int32_t>(p5 + 20) == n3)
                    {
                        p6 = n7;
                        goto L_110f290;
                    }
                }
                b1 = n8 + 1 < n5;
                if (!b1)
                {
                    n7 += 28;
                    n3 = (int32_t)(b1);
                    break;
                }
                n6 += 28;
                n7 += 28;
                n8 += 1;
            }
        }
        p6 = 0;
L_110f290:;
        n9 = at<int32_t>(p2 + 16);
        if (p6 == 0)
            n10 = n9;
        else
        {
            if ((n9 & 0x801u) == 0)
            {
                if ((n9 & 2) == 0)
                {
                    if ((n9 & 4) == 0)
                    {
                        n3 = n9 & 0x780u;
                        if ((n9 & 8) == 0)
                        {
                            if (n3 == 0)
                            {
                                n10 = n9;
                                goto L_110f63c;
                            }
                            n3 = at<int32_t>(p3 + 60);
                            if (n3 == 0)
                            {
                                n10 = n9;
                                goto L_110f63c;
                            }
                            n11 = at<int32_t>(p4 + 4);
                            n12 = at<int32_t>(p2 + 32);
                            n10 = n9;
                            goto L_110f374;
                        }
                        n13 = at<int32_t>(p4 + 4);
                        n14 = n13 << 11 >> 22;
                        n15 = n13;
                        n16 = n13 << 11;
                        for (;;)
                        {
                            tick(32);
                            n17 = (n16 >> 22) + 1;
                            n18 = n15 & 0xffe007ffu | (n17 & 0x3ffu) << 11;
                            at<int32_t>(p4 + 4) = n18;
                            if (((int32_t)(n18 << 23) >> 23) - 1 < (int32_t)(n17 << 22) >> 22)
                                at<int32_t>(p4 + 4) = n18 & 0xffe007ffu;
                            n19 = at<int32_t>(p4 + 4);
                            if (n19 << 11 >> 22 != n14)
                            {
                                n22 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
                                if (n22 != 0)
                                {
                                    p7 = at<int32_t>(p3 + 4);
                                    p8 = at<int32_t>(p7);
                                    n23 = p7;
                                    n24 = 0;
                                    for (;;)
                                    {
                                        tick(32);
                                        if ((at<int32_t>(p8 + 16) & 0xc02u) == 2)
                                        {
                                            if (at<int32_t>(p8 + 24) != -1)
                                                goto L_110f5a8;
                                            if (at<int32_t>(p8 + 20) == at<int32_t>(p3 + 56) << 11 >> 22)
                                            {
                                                n25 = 1;
                                                n1 = 2;
                                                n20 = n22;
                                                n21 = -1;
                                                goto L_110f5b8;
                                            }
                                        }
L_110f5a8:;
                                        if (n24 + 1 >= n22)
                                        {
                                            n1 = 2;
                                            n20 = n22;
                                            n21 = -1;
                                            break;
                                        }
                                        p8 = at<int32_t>(n23 + 28);
                                        n23 += 28;
                                        n24 += 1;
                                    }
                                }
                                n25 = 0;
L_110f5b8:;
                                if (n25 == 0)
                                {
                                    n15 = n19;
                                    n16 = n19 << 11;
                                    continue;
                                }
                            }
                            if (!(n14 == n19 << 11 >> 22))
                                slot::sePlaySystemSound(at<int32_t>(linked<0x110f5ccu, 0x110f5d4u>()), n1, fr, xd, nd, 0x110f5d8u);
                            n26 = at<int32_t>(p2 + 36);
                            if (n26 != 0)
                                slot::dyn(n26, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f5fcu);
                            n3 = at<int32_t>(p3 + 60);
                            if (n3 == 0)
                                goto L_110f638;
                            n11 = at<int32_t>(p4 + 4);
                            n10 = at<int32_t>(p2 + 16);
                            break;
                        }
                    }
                    else
                    {
                        n27 = at<int32_t>(p4 + 4);
                        n1 = n27 << 11 >> 22;
                        n28 = n27;
                        n29 = n27 << 11;
                        for (;;)
                        {
                            tick(32);
                            n30 = (n29 >> 22) - 1;
                            n31 = n28 & 0xffe007ffu | (n30 & 0x3ffu) << 11;
                            at<int32_t>(p4 + 4) = n31;
                            if ((int32_t)(n30 << 22) < 0)
                                at<int32_t>(p4 + 4) = n31 & 0xffe007ffu | (((int32_t)(n31 << 23) >> 23) - 1 & 0x3ffu) << 11;
                            n32 = at<int32_t>(p4 + 4);
                            if (n32 << 11 >> 22 != n1)
                            {
                                n33 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
                                if (n33 != 0)
                                {
                                    p9 = at<int32_t>(p3 + 4);
                                    p10 = at<int32_t>(p9);
                                    n34 = p9;
                                    n35 = 0;
                                    for (;;)
                                    {
                                        tick(32);
                                        if ((at<int32_t>(p10 + 16) & 0xc02u) == 2)
                                        {
                                            if (at<int32_t>(p10 + 24) != -1)
                                                goto L_110f460;
                                            if (at<int32_t>(p10 + 20) == at<int32_t>(p3 + 56) << 11 >> 22)
                                            {
                                                n36 = 1;
                                                n20 = n33;
                                                n19 = -1;
                                                n21 = 2;
                                                goto L_110f470;
                                            }
                                        }
L_110f460:;
                                        if (n35 + 1 >= n33)
                                        {
                                            n20 = n33;
                                            n19 = -1;
                                            n21 = 2;
                                            break;
                                        }
                                        p10 = at<int32_t>(n34 + 28);
                                        n34 += 28;
                                        n35 += 1;
                                    }
                                }
                                n36 = 0;
L_110f470:;
                                if (n36 == 0)
                                {
                                    n28 = n32;
                                    n29 = n32 << 11;
                                    continue;
                                }
                            }
                            if (!(n1 == n32 << 11 >> 22))
                                slot::sePlaySystemSound(at<int32_t>(linked<0x110f484u, 0x110f48cu>()), n1, fr, xd, nd, 0x110f490u);
                            n37 = at<int32_t>(p2 + 36);
                            if (n37 != 0)
                                slot::dyn(n37, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f4b4u);
                            n3 = at<int32_t>(p3 + 60);
                            if (n3 == 0)
                                goto L_110f638;
                            n11 = at<int32_t>(p4 + 4);
                            n10 = at<int32_t>(p2 + 16);
                            break;
                        }
                    }
                }
                else
                {
                    if ((at<int32_t>(p6 + 24) & 0xc0000000u) == 0)
                        n10 = n9;
                    else
                    {
                        slot::sePlaySystemSound(at<int32_t>(linked<0x110f350u, 0x110f358u>()), n1, fr, xd, nd, 0x110f35cu);
                        n10 = at<int32_t>(p2 + 16);
                    }
                    n3 = at<int32_t>(p3 + 60);
                    if (n3 == 0)
                        goto L_110f63c;
                    n11 = at<int32_t>(p4 + 4);
                }
                n12 = at<int32_t>(p2 + 32);
L_110f374:;
                n38 = slot::dyn(n3, p1, n12, n10, n11 << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f380u);
                n10 = at<int32_t>(p2 + 16);
                n3 = n38;
                goto L_110f63c;
            }
            p11 = at<int32_t>(p6);
            if ((at<int32_t>(p6 + 24) & 0xc0000000u) == 0)
                n39 = n9;
            else
                slot::sePlaySystemSound(at<int32_t>(linked<0x110f2b4u, 0x110f2bcu>()), n1, fr, xd, nd, 0x110f2c0u);
            n40 = at<int32_t>(p11 + 92);
            if (n40 == 0)
                n41 = at<int32_t>(p4 + 4);
            else
            {
                slot::dyn(n40, p1, n7, n39, n5, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f2d4u);
                n41 = at<int32_t>(p4 + 4);
            }
            at<int32_t>(p2 + 20) = at<int32_t>(p2 + 12);
            at<int32_t>(p2 + 24) = n41 << 11 >> 22;
            n42 = at<int32_t>(p3 + 60);
            if (n42 != 0)
                slot::dyn(n42, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f310u);
            n3 = at<int32_t>(p6 + 24) & 0x3ffu;
            if (n3 != 0)
            {
                n3 = at<int32_t>(p4 + 4) & 0xfffff9ffu | 0x200u;
                at<int32_t>(p4 + 4) = n3;
            }
L_110f638:;
            n10 = at<int32_t>(p2 + 16);
        }
L_110f63c:;
        if (n10 == 0)
            return n3;
        n3 = at<int32_t>(p2 + 36);
        if (n3 == 0)
            return n3;
        n43 = at<int32_t>(p4 + 4);
        n44 = at<int32_t>(p2 + 32);
        n3 = slot::dyn(n3, p1, n44, n10, n43 << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f664u);
    }
    return n3;
}

// manager_sub_0110F688 (0x110f688)
int32_t manager_sub_0110F688(gptr<S4889> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, p3{}, p4{}, p5{}, n4{}, p6{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, nd{}, n16{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n11{}, n15{}, n17{}, n19{}, n20{}, n18{}, n21{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n1 = at<int32_t>(p2 + 12);
    if (n1 == -1)
        n2 = n1 << 4;
    else
    {
        p3 = at<int32_t>(p2 + 4) + n1 * 68;
        p4 = p3 + 52;
        tick(8);
        p5 = manager_sub_0110F0D0(p3);
        if (p5 == 0)
            return p5;
        n4 = at<int32_t>(p2 + 16);
        p6 = at<int32_t>(p5);
        if ((n4 & 0x801u) == 0)
        {
            if ((n4 & 2) == 0)
            {
                n3 = n4 & 0x780u;
                if ((n4 & 0x30u) == 0)
                {
                    if (n3 == 0)
                        return n3;
                    n2 = at<int32_t>(p3 + 64);
                    if (n2 == 0)
                        goto L_110f9a8;
                    n5 = at<int32_t>(p3 + 56);
                    n6 = at<int32_t>(p2 + 32);
                    n2 = slot::dyn(n2, p1, n6, n4, n5 << 11 >> 22, n5 << 1 >> 22, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110f9a8u);
                    goto L_110f9a8;
                }
                n7 = n4 & 0x10u;
                if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                {
                    n3 = n4 & 0x20u;
                    if (n7 == 0)
                    {
                        if (n3 == 0)
                            return n3;
                        n8 = at<int32_t>(p3 + 56);
                        n9 = ((int32_t)(n8 << 1) >> 22) + 1;
                        n10 = n8 & 0x801fffffu | (n9 & 0x3ffu) << 21;
                        at<int32_t>(p3 + 56) = n10;
                        n11 = (int32_t)(n8 << 1) >> 22;
                        if ((at<int32_t>(p5 + 24) << 22 >> 22) - 1 < (int32_t)(n9 << 22) >> 22)
                            at<int32_t>(p3 + 56) = n10 & 0x801fffffu;
                    }
                    else
                    {
                        n12 = at<int32_t>(p3 + 56);
                        n13 = ((int32_t)(n12 << 1) >> 22) - 1;
                        n11 = (int32_t)(n12 << 1) >> 22;
                        n14 = n12 & 0x801fffffu | (n13 & 0x3ffu) << 21;
                        at<int32_t>(p3 + 56) = n14;
                        if ((int32_t)(n13 << 22) < 0)
                            at<int32_t>(p3 + 56) = n14 & 0x801fffffu | ((at<int32_t>(p5 + 24) << 22 >> 22) - 1 & 0x3ffu) << 21;
                    }
                    if (n11 == at<int32_t>(p4 + 4) << 1 >> 22)
                    {
                        n2 = linkhi<0x110f934u>();
                        goto L_110f9a8;
                    }
                    slot::sePlaySystemSound(at<int32_t>(linked<0x110f934u, 0x110f93cu>()), 0, fr, xd, nd, 0x110f940u);
                    n2 = at<int32_t>(p3 + 64);
                    goto L_110f944;
                }
                n3 = n4 & 0x20u;
                if (n7 == 0)
                {
                    if (n3 == 0)
                        return n3;
                    n15 = at<int32_t>(p5 + 12);
                    at<int32_t>(p5 + 12) = n15 + 1;
                    if (n15 + 1 >= 17)
                        at<int32_t>(p5 + 12) = 16;
                    n2 = linkhi<0x110f814u>();
                    if (n15 == at<int32_t>(p5 + 12))
                        goto L_110f9a8;
                    n16 = n2;
                }
                else
                {
                    n2 = at<int32_t>(p5 + 12);
                    n17 = n2 - 1 < 0 ? 0 : n2 - 1;
                    at<int32_t>(p5 + 12) = n17;
                    if (n2 == n17)
                        goto L_110f9a8;
                    n16 = linkhi<0x110f7e0u>();
                }
                slot::sePlaySystemSound(at<int32_t>(n16 + linklo<0x110f81cu>()), 0, fr, xd, nd, 0x110f820u);
                n2 = at<int32_t>(p3 + 64);
            }
            else
            {
                at<int32_t>(p3 + 56) = at<int32_t>(p3 + 56) & 0xfffff9ffu;
                if ((at<int32_t>(p5 + 24) & 0xc0000000u) != 0)
                    slot::sePlaySystemSound(at<int32_t>(linked<0x110f778u, 0x110f780u>()), 0, fr, xd, nd, 0x110f784u);
                n2 = at<int32_t>(p3 + 64);
                if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                    goto L_110f944;
            }
        }
        else
        {
            at<int32_t>(p3 + 56) = at<int32_t>(p3 + 56) & 0xfffff9ffu;
            if ((at<int32_t>(p5 + 24) & 0xc0000000u) != 0)
                slot::sePlaySystemSound(at<int32_t>(linked<0x110f728u, 0x110f730u>()), 0, fr, xd, nd, 0x110f734u);
            n2 = at<int32_t>(p3 + 64);
            if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                goto L_110f944;
        }
        if (n2 == 0)
            goto L_110f9a8;
        n3 = slot::dyn(n2, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, at<int32_t>(p5 + 12), n18, n19, n20, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f848u);
        return n3;
L_110f944:;
        if (n2 != 0)
        {
            n21 = at<int32_t>(p4 + 4);
            n3 = slot::dyn(n2, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), n21 << 11 >> 22, n21 << 1 >> 22, n18, n19, n20, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f96cu);
            return n3;
        }
    }
L_110f9a8:;
    return n2;
}

// manager_sub_0110F9D0 (0x110f9d0)
int32_t manager_sub_0110F9D0(gptr<S4889> p1, uint32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, p3{}, n5{}, n6{}, p4{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, p5{}, n18{}, n19{}, n20{}, n21{};
    int32_t n4{}, n7{}, n13{}, n22{}, n23{}, n24{}, n25{};
    float xd{};
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 16) = 0;
    at<int32_t>((p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0) + 32) = n3;
    at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 36) = n2;
    n4 = at<int32_t>(p2 + 12);
    if (n4 != -1)
    {
        if ((at<int32_t>(at<int32_t>(p2 + 4) + n4 * 68 + 8) & 0xfu) != 3 || (n1 & 1) == 0)
            goto L_110fd08;
        p3 = g::i32_0118cd88;
        n5 = g::i32_0118d688;
        if ((n5 & 1 << (at<int8_t>(p3) & 0x1fu)) == 0)
            n6 = at<int8_t>(p3 + 10);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 1;
            n6 = at<int8_t>(g::i32_0118cd88 + 10);
            n5 = g::i32_0118d688;
        }
        if ((n5 & 1 << (n6 & 0x1fu)) != 0)
        {
            if ((n1 & 8) == 0)
                goto L_110fae8;
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x801u;
        }
L_110fae8:;
        p4 = at<int32_t>(g::a_0118cd88);
        if ((g::i32_0118d688 & 1 << (at<int8_t>(p4 + 1) & 0x1fu)) == 0)
            n7 = n1 & 4;
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 2;
            n7 = n1 & 4;
            p4 = at<int32_t>(g::a_0118cd88);
        }
        n8 = at<int8_t>(p4 + 2);
        if (n7 == 0)
        {
            n9 = g::i32_0118d690;
            if ((n9 & 1 << (n8 & 0x1fu)) == 0)
                n10 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                p4 = at<int32_t>(g::a_0118cd88);
                n10 = at<int8_t>(p4 + 3);
                n9 = g::i32_0118d690;
            }
            if ((n9 & 1 << (n10 & 0x1fu)) == 0)
                n11 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 8;
                p4 = at<int32_t>(g::a_0118cd88);
                n11 = at<int8_t>(p4 + 4);
                n9 = g::i32_0118d690;
            }
            if ((n9 & 1 << (n11 & 0x1fu)) == 0)
                n12 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                n12 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n9 = g::i32_0118d690;
            }
            if ((n9 & 1 << (n12 & 0x1fu)) == 0)
                goto L_110fc5c;
            n13 = at<int32_t>(p2 + 16) | 0x20u;
        }
        else
        {
            n14 = g::i32_0118d690;
            if ((n14 & 1 << (n8 & 0x1fu)) == 0)
                n15 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                p4 = at<int32_t>(g::a_0118cd88);
                n15 = at<int8_t>(p4 + 3);
                n14 = g::i32_0118d690;
            }
            if ((n14 & 1 << (n15 & 0x1fu)) == 0)
                n16 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x20u;
                p4 = at<int32_t>(g::a_0118cd88);
                n16 = at<int8_t>(p4 + 4);
                n14 = g::i32_0118d690;
            }
            if ((n14 & 1 << (n16 & 0x1fu)) == 0)
                n17 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                n17 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n14 = g::i32_0118d690;
            }
            if ((n14 & 1 << (n17 & 0x1fu)) == 0)
                goto L_110fc5c;
            n13 = at<int32_t>(p2 + 16) | 8;
        }
        at<int32_t>(p2 + 16) = n13;
L_110fc5c:;
        p5 = at<int32_t>(g::a_0118cd88);
        n18 = g::i32_0118d688;
        if ((n18 & 1 << (at<int8_t>(p5 + 6) & 0x1fu)) == 0)
            n19 = at<int8_t>(p5 + 7);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x80u;
            p5 = at<int32_t>(g::a_0118cd88);
            n19 = at<int8_t>(p5 + 7);
            n18 = g::i32_0118d688;
        }
        if ((n18 & 1 << (n19 & 0x1fu)) == 0)
            n20 = at<int8_t>(p5 + 8);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x100u;
            p5 = at<int32_t>(g::a_0118cd88);
            n20 = at<int8_t>(p5 + 8);
            n18 = g::i32_0118d688;
        }
        if ((n18 & 1 << (n20 & 0x1fu)) == 0)
            n21 = at<int8_t>(p5 + 9);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x200u;
            n21 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 9);
            n18 = g::i32_0118d688;
        }
        if ((n18 & 1 << (n21 & 0x1fu)) == 0)
            goto L_110fd08;
        at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x400u;
    }
L_110fd08:;
    tick(8);
    manager_sub_0110EF60(p2, x1, x2, fr);
    n22 = at<int32_t>(p2 + 12);
    if (n22 == -1)
        n23 = n22 << 4;
    else
    {
        n24 = at<int32_t>(at<int32_t>(p2 + 4) + n22 * 68 + 56) & 0x600u;
        if (n24 == 0)
        {
            tick(8);
            n23 = manager_sub_0110F1D0(p1, 0, fr);
            goto L_110fd64;
        }
        if (n24 != 512)
        {
            n23 = 512;
            goto L_110fd64;
        }
        n23 = manager_sub_0110F688(p1, fr);
    }
L_110fd64:;
    tick(8);
    n25 = manager_sub_0110E938(n23, p2);
    return manager_sub_0110E508(n25, p2, 0, 0, 0, 0, 0, 0, 0.0f, x2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 48, xd);
}

// manager_sub_0110FFD0 (0x110ffd0)
int32_t manager_sub_0110FFD0(gptr<S4893> p1, gptr<S4894> p2, gptr<S4895> p3)
{
    uint32_t n1{}, n3{}, p5{}, n8{}, n12{}, p7{}, n17{}, n18{}, n19{}, p8{}, p9{}, n26{}, n29{}, n31{}, p10{}, p11{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n20{}, n21{}, n23{}, n24{}, n25{}, n27{}, n28{}, n30{}, n32{}, n33{};
    gptr<S9758> p4{}, p6{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    n1 = p2->i32_0038;
    n2 = p3->i32_0014;
    if ((n1 & 0x1ffu) != 0)
    {
        n3 = p2->i32_0008;
        n4 = n3 >> 4 & 0x3ffu;
        if (n4 != 0)
        {
            p4 = p2->p_0004;
            p5 = p4->i32_0000;
            n5 = p4;
            n6 = 0;
            for (;;)
            {
                if ((at<int32_t>(p5 + 16) & 0xc02u) == 2)
                {
                    if (at<int32_t>(p5 + 24) != -1)
                        goto L_1110070;
                    if (at<int32_t>(p5 + 20) == p2->i32_0038 << 11 >> 22)
                    {
                        n7 = 1;
                        goto L_1110080;
                    }
                }
L_1110070:;
                if (n6 + 1 >= n4)
                    break;
                p5 = at<int32_t>(n5 + 28);
                n5 += 28;
                n6 += 1;
            }
        }
        n7 = 0;
L_1110080:;
        if (n7 != 0)
        {
            n8 = n3 >> 4;
            n9 = 0;
        }
        else
        {
            n10 = n3 >> 4;
            if ((n1 & 0x600u) == 0)
            {
                n11 = (int32_t)(n1 << 11) >> 22;
                n12 = n10;
                n9 = 0;
                for (;;)
                {
                    n13 = n12 & 0x3ffu;
                    if (n13 != 0)
                    {
                        p6 = p2->p_0004;
                        p7 = p6->i32_0000;
                        n14 = p6;
                        n15 = 0;
                        for (;;)
                        {
                            if ((at<int32_t>(p7 + 16) & 0xc02u) == 2)
                            {
                                if (at<int32_t>(p7 + 24) != -1)
                                    goto L_1110100;
                                if (at<int32_t>(p7 + 20) == p2->i32_0038 << 11 >> 22)
                                {
                                    n16 = 1;
                                    goto L_1110110;
                                }
                            }
L_1110100:;
                            if (n15 + 1 >= n13)
                                break;
                            p7 = at<int32_t>(n14 + 28);
                            n14 += 28;
                            n15 += 1;
                        }
                    }
                    n16 = 0;
L_1110110:;
                    if (n16 != 0)
                    {
                        n8 = n3 >> 4;
                        goto L_11101bc;
                    }
                    n17 = at<int32_t>((uint32_t)p2 + 52 + 4);
                    n18 = ((int32_t)(n17 << 11) >> 22) + 1;
                    n19 = n17 & 0xffe007ffu | (n18 & 0x3ffu) << 11;
                    at<int32_t>((uint32_t)p2 + 52 + 4) = n19;
                    n20 = (int32_t)(n19 << 11) >> 22;
                    p8 = at<int32_t>(((int32_t)(n18 << 22) >> 22) * 28 + (uint32_t)p2->p_0004);
                    if (n20 != n11)
                    {
                        if (at<int32_t>(p8 + 20) != n20)
                            n21 = n19 << 23;
                        else
                        {
                            if (at<int32_t>(p8 + 116) == n2)
                                goto L_11101b4;
                            n21 = n19 << 23;
                        }
                        if (n20 != n21 >> 23)
                        {
                            n3 = p2->i32_0008;
                            n12 = n3 >> 4;
                            n9 = p8;
                            continue;
                        }
                        break;
L_11101b4:;
                        n8 = (uint32_t)p2->i32_0008 >> 4;
                        n9 = p8;
                        goto L_11101bc;
                    }
                    at<int32_t>((uint32_t)p2 + 52 + 4) = n19 | 0x1ff800u;
                    return -1;
                }
                at<int32_t>((uint32_t)p2 + 52 + 4) = n19 & 0xffe007ffu;
                goto L_11101b4;
            }
            n8 = n10;
            n9 = 0;
        }
L_11101bc:;
        n23 = n8 & 0x3ffu;
        if (n23 != 0)
        {
            n24 = p2->p_0004;
            n25 = 0;
            for (;;)
            {
                p9 = at<int32_t>(n24);
                n26 = at<int32_t>(p9 + 16);
                if ((n26 & 2) != 0)
                {
                    n27 = at<int32_t>(p9 + 24);
                    if (n27 != -1)
                    {
                        n28 = at<int32_t>(p9 + 116);
                        if (n28 != n2)
                            goto L_1110288;
                        n29 = at<int32_t>((uint32_t)p2 + 52 + 4);
                        if ((n29 & 0x600u) != 512)
                            n30 = n26 & 0x100u;
                        else if (at<int32_t>(p9 + 20) != (int32_t)(n29 << 11) >> 22)
                            n30 = n26 & 0x100u;
                        else
                        {
                            if (n27 == (int32_t)(n29 << 1) >> 22)
                                goto L_111027c;
                            n30 = n26 & 0x100u;
                        }
                        if (n30 == 0)
                            goto L_1110288;
                        break;
                    }
                    n31 = at<int32_t>((uint32_t)p2 + 52 + 4);
                    if (((n31 & 0x600u) != 0 || at<int32_t>(p9 + 20) != (int32_t)(n31 << 11) >> 22) || at<int32_t>(p9 + 116) != n2)
                        goto L_1110288;
L_111027c:;
                    p10 = p9;
                    p11 = n24;
                    goto L_1110294;
                }
L_1110288:;
                if (n25 + 1 >= n23)
                {
                    p10 = p9;
                    p9 = 0;
                    p11 = 0;
                    goto L_1110294;
                }
                n24 += 28;
                n25 += 1;
            }
            goto L_111027c;
        }
        p9 = 0;
        p10 = n9;
        p11 = 0;
L_1110294:;
        if (p9 == 0)
            return 0;
        n32 = at<int32_t>(p9 + 120);
        if (n32 == 2)
        {
            p1->f32_0000 = fin(at<float>(p9 + 28)) + fin(at<float>(p9 + 36)) * fin(at<float>(p9 + 52)) * 0.5f;
            p1->f32_0004 = at<float>(p9 + 32);
        }
        else
        {
            if (n32 >= 3)
            {
                if (n32 == 3)
                {
                    x1 = at<float>(p9 + 28);
                    p1->f32_0000 = x1;
                    p1->f32_0004 = fin(at<float>(p9 + 32)) + fin(at<float>(p9 + 40)) * fin(at<float>(p9 + 56)) * 0.5f;
                    goto L_1110398;
                }
                x2 = at<float>(p9 + 36);
            }
            else
            {
                if (n32 == 0)
                {
                    x3 = at<float>(p9 + 28);
                    p1->f32_0000 = x3;
                    p1->f32_0004 = fin(at<float>(p9 + 32)) - fin(at<float>(p9 + 40)) * fin(at<float>(p9 + 56)) * 0.5f;
                    goto L_1110398;
                }
                x2 = at<float>(p9 + 36);
            }
            p1->f32_0000 = fin(at<float>(p9 + 28)) - fin(x2) * fin(at<float>(p9 + 52)) * 0.5f;
            p1->f32_0004 = at<float>(p9 + 32);
            at<int32_t>(p9 + 120) = 1;
        }
L_1110398:;
        n33 = at<int32_t>(p10 + 120);
        if (n33 == 2)
        {
            x4 = fin(p3->f32_0034) * 0.5f * fin(p3->f32_0024);
            x5 = 0.0f;
        }
        else
        {
            if (n33 >= 3)
            {
                if (n33 == 3)
                {
                    x6 = p3->f32_0038;
                    x4 = 0.0f;
                    x5 = fin(x6) * 0.5f * fin(p3->f32_0028);
                    goto L_1110440;
                }
                x7 = p3->f32_0034;
            }
            else
            {
                if (n33 == 0)
                {
                    x8 = p3->f32_0038;
                    x4 = 0.0f;
                    x5 = fin(-x8) * 0.5f * fin(p3->f32_0028);
                    goto L_1110440;
                }
                x7 = p3->f32_0034;
            }
            x4 = fin(-x7) * 0.5f * fin(p3->f32_0024);
            x5 = 0.0f;
        }
L_1110440:;
        x9 = p1->f32_0004;
        x10 = fin(p1->f32_0000) + x4;
        p1->f32_0000 = x10;
        p1->f32_0004 = fin(x9) + x5;
        if ((at<int32_t>(p10 + 16) & 0x100u) == 0)
            return 1;
        x11 = fin(at<float>(p10 + 52));
        p1->f32_0000 = x10 + (x11 * (float)asint(at<float>(p11 + 12)) * 0.0625f - x11 * 0.5f);
        return 1;
    }
    return -1;
}

// manager_sub_011104A8 (0x11104a8)
void manager_sub_011104A8(gptr<S3257> p1, gptr<S4894> p2, gptr<S4896> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{};
    uint32_t p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, n9{}, n11{};
    x2 = fin(x1);
    n1 = p3->i32_0060 & 0x3ffffu;
    p4 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n1));
    if (p4 == 0)
        n2 = 0;
    else
        n2 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    n3 = at<int32_t>((uint32_t)p3 + 96) & 0x3ffffu;
    p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n3));
    if (p5 == 0)
        n4 = 0;
    else
        n4 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    if (n4 != 0)
    {
        if (n2 <= 0)
            return;
        p6 = n4;
        for (;;)
        {
            if (!(at<int32_t>(p6 + 8) != p3->i32_000c))
            {
                n5 = at<int32_t>(p6) & 0x3ffffu;
                p7 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n5));
                n6 = g::i32_001e0ed4;
                if (p7 == 0)
                    p8 = 0;
                else
                    p8 = p7 == n6 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
                p1->p_0000 = at<int32_t>(p8 + 12);
                slot::spriteSetPosition(p1, fin(p3->f32_001c) + fin(at<float>(p6 + 28)), fin(p3->f32_0020) + fin(at<float>(p6 + 32)), xd, nd, 0x1110604u);
                slot::spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40), xd, nd, 0x1110614u);
                slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x111062cu);
                n7 = slot::getDrawScreenHeight(xd, nd, 0x1110634u);
                n8 = n7 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
                n9 = p2->i32_0008;
                x3 = p2->f32_0020;
                x4 = p2->f32_001c;
                n10 = p2->p_0024;
                x5 = p2->f32_0028;
                x6 = p2->f32_002c;
                x7 = p2->f32_0030;
                if ((n9 >> 20 & 1) != 0)
                    x8 = x1;
                else
                {
                    if ((p2->i32_0038 & 0x1ffu) == 0)
                    {
                        n11 = n9 >> 14;
                        x8 = x1;
                        goto L_11106a4;
                    }
                    x8 = x2 * 0.59999996f;
                }
                n11 = n9 >> 14;
L_11106a4:;
                slot::spriteDrawSprite(p1, sx64(n10), n11 & 0xfu, p3->i32_0070, x4, fin(x3) + (float)n8, x5, x6, x7, x8, fr, xd, nd, 0x11106b4u);
            }
            if (n2 - 1 == 0)
                break;
            p6 += 128;
            n2 -= 1;
        }
    }
}

// manager_sub_011106E8 (0x11106e8)
void manager_sub_011106E8(gptr<S3257> p1, gptr<S4894> p2, gptr<S4897> p3, int32_t n1, uint64_t w1, uint64_t w2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n10{}, n12{}, n14{}, n16{}, n17{}, n18{}, n20{};
    uint32_t p4{}, p5{}, n6{}, n8{}, n9{}, n11{}, n13{}, n15{}, p6{}, p7{}, p8{}, nd{}, n19{}, n21{};
    x2 = fin(x1);
    n2 = p3->i32_0060 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n2));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (n1 <= 0 || p5 == 0)
        return;
    n3 = p3->i32_000c;
    n4 = g::i8_01195328;
    n5 = g::i8_01195329;
    at<un64>(fr) = at<un64>(g::a_01195320);
    at<int8_t>(fr + 8) = n4;
    at<int8_t>(fr + 9) = n5;
    at<int8_t>(fr + 10) = g::i8_0119532a;
    iosSPrintf(fr + 16, g::a_01195330, sx64(n3), sx64(n4), sx64(n5), 0x1195320ull, w1, w2, fr, xd);
    n6 = lib::strlen(fr + 16);
    if (n6 < (uint32_t)n1)
    {
        n7 = lib::strlen(fr + 16);
        lib::strcpy(fr + 32, fr + 16);
        at<int8_t>(fr + 16) = 0;
        n8 = n1 - (int8_t)n7;
        for (;;)
        {
            n9 = lib::strlen(fr + 16);
            if (n9 >= n8)
                break;
            lib::strcat(fr + 16, g::a_01195338);
        }
        lib::strcat(fr + 16, fr + 32);
    }
    n10 = 0;
    x3 = 0.0f;
    for (;;)
    {
        n11 = lib::strlen(fr + 16);
        n12 = fr + 16 + n10;
        if ((uint32_t)n10 >= n11)
            break;
        n13 = 0;
        n14 = -1;
        for (;;)
        {
            n15 = lib::strlen(fr);
            if (n13 >= n15)
                break;
            n14 = at<int8_t>(fr + n13) == at<int8_t>(n12) ? n13 : (uint32_t)n14;
            n13 += 1;
        }
        if (n14 < 0)
        {
            x4 = at<float>(p5 + 52);
            if (n10 > 0)
            {
                x3 = x3 + fin(x4);
                goto L_11109e0;
            }
        }
        else
        {
            p6 = p5 + (n14 << 7);
            if (n10 > 0)
                x3 = x3 + fin(at<float>(p6 + 52)) * 0.5f;
            n16 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n16));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            slot::spriteSetPosition(p1, fin(p3->f32_001c) + x3, fin(p3->f32_0020) + 0.0f, xd, nd, 0x111090cu);
            slot::spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40), xd, nd, 0x111091cu);
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110934u);
            n17 = slot::getDrawScreenHeight(xd, nd, 0x111093cu);
            n18 = n17 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n19 = p2->i32_0008;
            x5 = p2->f32_0020;
            x6 = p2->f32_001c;
            n20 = p2->p_0024;
            x7 = p2->f32_0028;
            x8 = p2->f32_002c;
            x9 = p2->f32_0030;
            if ((n19 >> 20 & 1) != 0)
                x10 = x1;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n21 = n19 >> 14;
                    x10 = x1;
                    goto L_11109ac;
                }
                x10 = x2 * 0.59999996f;
            }
            n21 = n19 >> 14;
L_11109ac:;
            slot::spriteDrawSprite(p1, sx64(n20), n21 & 0xfu, p3->i32_0070, x6, fin(x5) + (float)n18, x7, x8, x9, x10, fr, xd, nd, 0x11109bcu);
            x4 = at<float>(p6 + 52);
        }
        x3 = x3 + fin(x4) * 0.5f;
L_11109e0:;
        n10 += 1;
    }
}

// manager_sub_01110A40 (0x1110a40)
void manager_sub_01110A40(gptr<S3257> p1, gptr<S4894> p2, gptr<S4898> p3, int32_t n1, uint64_t w1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n19{}, n21{}, n22{}, n23{}, n25{};
    uint32_t p4{}, p5{}, n16{}, n18{}, n20{}, p6{}, p7{}, p8{}, nd{}, n24{}, n26{};
    x2 = fin(x1);
    n2 = p3->i32_0060 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n2));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (p5 == 0)
        return;
    n3 = p3->i32_000c;
    n4 = at<un32>(g::a_01195348);
    n5 = g::i8_0119534c;
    at<un64>(fr) = at<un64>(g::a_01195340);
    at<un32>(fr + 8) = n4;
    at<int8_t>(fr + 12) = n5;
    at<int8_t>(fr + 13) = g::i8_0119534d;
    at<un64>(fr + 80) = at<un64>(g::a_01195358);
    if (n3 != 0)
    {
        if (n1 == 0)
        {
            n6 = n3 / 60;
            if (60 == 0)
                trap(0x1110c18u);
            x3 = (float)n6;
            if (x3 < 0.0f)
            {
                n7 = -1;
                n8 = n6 * -1;
            }
            else
            {
                n7 = 0.0f < x3 ? 1 : 0;
                n8 = n6 * n7;
            }
            n9 = 3599999 < n8 ? 3599999 : n8;
            n10 = n9 / 60;
            if (60 == 0)
                trap(0x1110c80u);
            iosSPrintf(fr + 16, g::a_01195370, sx64(at<int32_t>(fr + 80 + ((int32_t)(n7 < 0) << 2))), sx64(n10 / 60), sx64(n10 % 60), sx64(n9 % 60), 0x3cull, sx64(fr + 80), fr, xd);
        }
        else
        {
            x4 = (float)n3;
            if (x4 < 0.0f)
                n11 = -1;
            else
                n11 = 0.0f < x4 ? 1 : 0;
            n12 = n3 * n11;
            if (100 == 0)
                trap(0x1110bb4u);
            n13 = 5999999 < n12 ? 5999999 : n12;
            n14 = n13 / 100;
            iosSPrintf(fr + 16, g::a_01195370, sx64(at<int32_t>(fr + 80 + ((int32_t)(n11 < 0) << 2))), sx64(n14 / 60 % 60), sx64(n14 % 60), sx64(n13 % 100), 0x3cull, sx64(fr + 80), fr, xd);
        }
    }
    else
        iosSPrintf(fr + 16, g::a_01195360, sx64(n4), sx64(n3), 0x1195358ull, 0x1195340ull, w1, sx64(fr + 80), fr, xd);
    n15 = 0;
    x5 = 0.0f;
    for (;;)
    {
        n16 = lib::strlen(fr + 16);
        n17 = fr + 16 + n15;
        if ((uint32_t)n15 >= n16)
            return;
        n18 = 0;
        n19 = -1;
        for (;;)
        {
            n20 = lib::strlen(fr);
            if (n18 >= n20)
                break;
            n19 = at<int8_t>(fr + n18) == at<int8_t>(n17) ? n18 : (uint32_t)n19;
            n18 += 1;
        }
        if (n19 < 0)
        {
            if (p5 == 0)
            {
                n15 += 1;
                continue;
            }
            x6 = at<float>(p5 + 52);
        }
        else
        {
            p6 = p5 + (n19 << 7);
            if (n15 > 0)
                x5 = x5 + fin(at<float>(p6 + 52)) * 0.5f;
            n21 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n21));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            slot::spriteSetPosition(p1, fin(p3->f32_001c) + x5, fin(p3->f32_0020) + 0.0f, xd, nd, 0x1110d6cu);
            slot::spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40), xd, nd, 0x1110d7cu);
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110d94u);
            n22 = slot::getDrawScreenHeight(xd, nd, 0x1110d9cu);
            n23 = n22 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n24 = p2->i32_0008;
            x7 = p2->f32_0020;
            x8 = p2->f32_001c;
            n25 = p2->p_0024;
            x9 = p2->f32_0028;
            x10 = p2->f32_002c;
            x11 = p2->f32_0030;
            if ((n24 >> 20 & 1) != 0)
                x12 = x1;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n26 = n24 >> 14;
                    x12 = x1;
                    goto L_1110e0c;
                }
                x12 = x2 * 0.59999996f;
            }
            n26 = n24 >> 14;
L_1110e0c:;
            slot::spriteDrawSprite(p1, sx64(n25), n26 & 0xfu, p3->i32_0070, x8, fin(x7) + (float)n23, x9, x10, x11, x12, fr, xd, nd, 0x1110e1cu);
            x6 = fin(at<float>(p6 + 52)) * 0.5f;
        }
        n15 += 1;
        x5 = x5 + fin(x6);
    }
}

// manager_sub_01110E98 (0x1110e98)
float manager_sub_01110E98(gptr<S4894> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    uint32_t nd{}, p2{}, n6{}, n8{}, p3{}, p4{}, n10{}, n11{}, n25{}, n20{}, n29{};
    int32_t n7{}, n9{}, n12{}, n24{}, n13{}, n18{}, n19{}, n21{}, n22{}, n23{}, n26{}, n27{}, n28{}, n16{}, n17{}, n14{}, n15{};
    x2 = fin(p1->f32_000c) * fin(x1);
    p2 = slot::iosMallocAlign(g::a_001e0c88, 80, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1110ee4u);
    n6 = p1->i32_0008;
    if ((n6 >> 4 & 0x3ffu) == 0)
        n7 = n6;
    else
    {
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            p3 = n8 + (uint32_t)p1->p_0004;
            p4 = at<int32_t>(p3);
            n10 = at<int32_t>(p4 + 16);
            if ((n10 & 0x800u) != 0)
            {
                n11 = n6 >> 4;
                n7 = n6;
                n12 = p3;
            }
            else
            {
                if ((n10 & 4) == 0)
                {
                    if ((n10 & 0x10u) != 0)
                    {
                        slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x1110ff0u);
                        tick(8);
                        manager_sub_011104A8(p2, p1, p4, x2, fr);
                        n25 = p1->i32_0008;
                        goto L_1111178;
                    }
                    if ((n10 & 0x40u) != 0)
                    {
                        slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x1111020u);
                        n24 = at<int32_t>(p4 + 16);
                        if ((n24 & 0x2000u) == 0)
                        {
                            n13 = n24 >> 15;
                            if ((n24 & 0xc000u) == 0)
                                goto L_1111174;
                            tick(8);
                            manager_sub_01110A40(p2, p1, p4, n13 & 1, slot::reg(10), x2, fr);
                            n25 = p1->i32_0008;
                            goto L_1111178;
                        }
                        tick(8);
                        manager_sub_011106E8(p2, p1, p4, at<int32_t>(n8 + (uint32_t)p1->p_0004 + 24) << 4 >> 24, slot::reg(10), slot::reg(11), x2, fr);
                        n25 = p1->i32_0008;
                        goto L_1111178;
                    }
                    if ((n10 & 0x200u) == 0)
                    {
                        slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x11110f8u);
                        n18 = slot::getDrawScreenHeight(xd, nd, 0x1111100u);
                        n19 = n18 >= 448 ? int32_t(0) : int32_t(p1->p_0000->i32_0008);
                        n20 = p1->i32_0008;
                        x3 = p1->f32_0020;
                        x4 = p1->f32_001c;
                        n21 = p1->p_0024;
                        x5 = p1->f32_0028;
                        x6 = p1->f32_002c;
                        x7 = p1->f32_0030;
                        x8 = (n20 >> 20 & 1) != 0 || (p1->i32_0038 & 0x1ffu) == 0 ? x2 : x2 * 0.59999996f;
                        n22 = n20 >> 14 & 0xfu;
                        n23 = at<int32_t>(p4 + 112);
                        x9 = fin(x3) + (float)n19;
                        goto L_111116c;
                    }
                    slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x11110a0u);
                    x10 = (float)asint(at<float>(p4 + 12)) * 0.01f;
                    slot::spriteSetTextureCoordinateUV(p2, at<float>(p4 + 44), at<float>(p4 + 48), fin(at<float>(p4 + 52)) * x10, at<float>(p4 + 56), xd, nd, 0x11110d4u);
                    slot::spriteSetScale(p2, fin(at<float>(p4 + 36)) * x10, at<float>(p4 + 40), xd, nd, 0x11110e8u);
                }
                else
                {
                    slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x1110f40u);
                    tick(8);
                    n26 = manager_sub_0110FFD0(fr, p1, p4);
                    x11 = at<float>(fr);
                    if (n26 == 0)
                        goto L_1111174;
                    at<float>(p2 + 48) = x11;
                    at<float>(p2 + 52) = at<float>(fr + 4);
                }
                n27 = slot::getDrawScreenHeight(xd, nd, 0x1110f6cu);
                n28 = n27 >= 448 ? int32_t(0) : int32_t(p1->p_0000->i32_0008);
                n29 = p1->i32_0008;
                x12 = p1->f32_0020;
                x4 = p1->f32_001c;
                n21 = p1->p_0024;
                x5 = p1->f32_0028;
                x6 = p1->f32_002c;
                x7 = p1->f32_0030;
                x8 = (n29 >> 20 & 1) != 0 || (p1->i32_0038 & 0x1ffu) == 0 ? x2 : x2 * 0.59999996f;
                n22 = n29 >> 14 & 0xfu;
                n23 = at<int32_t>(p4 + 112);
                x9 = fin(x12) + (float)n28;
L_111116c:;
                slot::spriteDrawSprite(p2, sx64(n21), n22, n23, x4, x9, x5, x6, x7, x8, fr, xd, nd, 0x1111174u);
L_1111174:;
                n25 = p1->i32_0008;
L_1111178:;
                n11 = n25 >> 4;
                n7 = n25;
            }
            if (!(n9 + 1 < (int32_t)(n11 & 0x3ffu)))
                break;
            n8 += 28;
            n6 = n7;
            n9 += 1;
        }
    }
    slot::iosFree(p2, n12, n7, n13, n14, n15, n16, n17, fr, x13, nd, 0x1111198u);
    return x13;
}

// manager_sub_011111C8 (0x11111c8)
float manager_sub_011111C8(gptr<S4906> p1, int32_t n1, float x1)
{
    int32_t n2{};
    if (n1 < 0)
        n2 = p1->i32_0038 & 0xfffffe00u;
    else
        n2 = p1->i32_0038 & 0xfffffe00u | n1 + 1 & 0x1ffu;
    at<int32_t>((uint32_t)p1 + 52 + 4) = n2;
    const uint32_t n3 = at<int32_t>((uint32_t)p1 + 52 + 4);
    at<int32_t>((uint32_t)p1 + 52) = 0;
    at<int32_t>((uint32_t)p1 + 52 + 4) = n3 & 0xfffff9ffu & 0xffe007ffu & 0x801fffffu;
    if (((uint32_t)p1->i32_0008 >> 4 & 0x3ffu) == 0)
        return x1;
    uint32_t n4 = p1->i32_0004;
    uint32_t n5 = 0;
    int32_t n6 = 0;
    for (;;)
    {
        const uint32_t p2 = n4 + n5;
        const uint32_t p3 = at<int32_t>(p2 + 4);
        const uint32_t p4 = at<int32_t>(p2);
        if (p3 == 0)
            at<float>(p2 + 16) = 1.0f;
        else
        {
            const uint32_t p5 = at<int32_t>(p3);
            if (p5 == 0 || (at<int32_t>(p4 + 16) & 4) != 0)
            {
                x1 = p5 != 0 ? at<float>(p5 + 4) : 0.0f;
                const uint32_t n7 = at<int32_t>(p3 + 8);
                at<float>(p3 + 16) = x1;
                at<int32_t>(p3 + 12) = 0;
                at<int32_t>(p3 + 8) = n7 & 0x87ffffffu | 0x8000000u;
            }
            else
            {
                const uint32_t n8 = at<int32_t>(p3 + 8);
                at<int32_t>(p3 + 12) = 0;
                at<int32_t>(p3 + 8) = n8 & 0x87ffffffu | 0x8000000u;
                x1 = at<float>(p5 + 4);
                at<float>(p3 + 16) = x1;
            }
        }
        if (!(n6 + 1 < (int32_t)((uint32_t)p1->i32_0008 >> 4 & 0x3ffu)))
            return x1;
        n4 = p1->i32_0004;
        n5 += 28;
        n6 += 1;
    }
}

// manager_sub_01111300 (0x1111300)
float manager_sub_01111300(gptr<S4865> p1, gptr<S4907> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S9760> p3{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n21{}, n19{}, n20{}, n18{}, n23{}, n22{}, n29{}, n31{}, n33{}, n35{}, n36{}, n32{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{};
    uint32_t p4{}, p5{}, p6{}, nd{}, p7{}, p8{}, p9{}, n17{}, n24{}, n25{}, n26{}, n27{}, n28{}, p10{}, p11{}, n30{}, p12{}, n34{}, n37{};
    float xd{}, x1{}, x2{}, x3{};
    p3 = p2->p_0008;
    n6 = p3->i32_0000 & 0x3ffffu;
    p4 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n6));
    if (p5 == 0)
        n7 = 0;
    else
        n7 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    n8 = p3->i32_0000 & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n8));
    if (p6 == 0)
        n9 = 0;
    else
        n9 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    n10 = p1->i32_0000;
    at<int32_t>(fr) = 0;
    n11 = slot::iosMallocAlign(n10, 64, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x11113f0u);
    at<int32_t>(p4) = n11;
    tick(8);
    iosSPrintf(n11, g::a_01195380, sx64(p2->i32_0000), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
    n12 = slot::iosMallocAlign(p1->i32_0000, n9 * 68, 4, 0, 0, 0, 0, 0, fr, x1, nd, 0x1111420u);
    at<int32_t>(p4 + 36) = 0;
    at<int32_t>(p4 + 4) = n12;
    at<int32_t>(p4 + 40) = g::a_0110f9d0;
    at<int32_t>(p4 + 44) = g::a_01113c60;
    at<int32_t>(p4 + 20) = -1;
    at<int32_t>(p4 + 8) = n9;
    at<int32_t>(p4 + 12) = -1;
    at<int32_t>(p4 + 16) = 0;
    at<int32_t>(p4 + 24) = -1;
    at<int32_t>(p4 + 32) = 0;
    if (n9 <= 0)
        return x1;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 4) = 262143;
    for (;;)
    {
        tick(32);
        n13 = at<int32_t>(n7) & at<int32_t>(fr + 4);
        p7 = at<int32_t>(p4 + 4) + at<int32_t>(fr + 8);
        p8 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n13));
        if (p8 == 0)
            n14 = 0;
        else
            n14 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 16));
        n15 = at<int32_t>(n7) & at<int32_t>(fr + 4);
        p9 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n15));
        if (p9 == 0)
            n16 = 0;
        else
        {
            if (p9 == g::i32_001e0ed4)
            {
                n16 = 0;
                n17 = at<int32_t>(p7 + 8);
                goto L_1111504;
            }
            n16 = at<int32_t>(p9 + 12);
        }
        n17 = at<int32_t>(p7 + 8);
L_1111504:;
        at<int32_t>(p7) = n7;
        at<int32_t>(p7 + 16) = 0;
        at<int32_t>(p7 + 8) = n17 & 0xfffffff0u;
        at<float>(p7 + 12) = p2->f32_0020;
        n23 = slot::iosMallocAlign(p1->i32_0000, n16 * 28, 16, n18, n19, n20, n21, n22, fr, xd, nd, 0x1111540u);
        n24 = at<int32_t>(p7 + 8);
        at<int32_t>(p7 + 4) = n23;
        n25 = n24 & 0xffffc00fu | (n16 & 0x3ffu) << 4;
        at<int32_t>(p7 + 8) = n25;
        at<float>(p7 + 28) = p2->f32_000c;
        x2 = p2->f32_0010;
        at<int32_t>(p7 + 36) = 16777215;
        at<float>(p7 + 32) = x2;
        at<float>(p7 + 40) = p2->f32_0014;
        at<float>(p7 + 44) = p2->f32_0018;
        x3 = p2->f32_001c;
        at<float>(p7 + 48) = x3;
        n26 = p2->i32_0024;
        at<int32_t>(p7 + 60) = 0;
        at<int32_t>(p7 + 64) = 0;
        n27 = (n25 & 0xfffc3fffu | (n26 & 0xfu) << 14) & 0xfffbffffu & 0xfff7ffffu & 0xffefffffu;
        at<int32_t>(p7 + 8) = n27;
        if ((n27 >> 4 & 0x3ffu) != 0)
        {
            n28 = 0;
            p10 = n14;
            n29 = 0;
            for (;;)
            {
                tick(32);
                p11 = at<int32_t>(p7 + 4) + n28;
                n30 = at<int32_t>(p11 + 24);
                at<int32_t>(p11) = p10;
                at<int32_t>(p11 + 8) = 0;
                at<float>(p11 + 16) = 1.0f;
                x3 = at<float>(p10 + 72);
                at<float>(p11 + 20) = x3;
                at<int32_t>(p11 + 24) = (n30 & 0xfffffc00u & 0xf00fffffu | 0x100000u) & 0xcfffffffu & 0x3fffffffu | 0x40000000u;
                n27 = at<int32_t>(p7 + 8);
                if ((n27 >> 4 & 0x3ffu) == 0)
                    n31 = 0;
                else
                {
                    p12 = n14;
                    n33 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p12 + 20) != at<int32_t>(p10 + 20))
                        {
                            n34 = n27 >> 4;
                            n35 = n27;
                        }
                        else
                        {
                            n36 = at<int32_t>(p12 + 24);
                            if (n36 != -1)
                            {
                                n37 = at<int32_t>(p11 + 24);
                                if ((int32_t)(n37 << 22) >> 22 >= n36 + 1)
                                {
                                    n34 = n27 >> 4;
                                    n35 = n27;
                                    goto L_11116cc;
                                }
                                at<int32_t>(p11 + 24) = n37 & 0xfffffc00u | n36 + 1 & 0x3ffu;
                                n27 = at<int32_t>(p7 + 8);
                            }
                            n34 = n27 >> 4;
                            n35 = n27;
                        }
L_11116cc:;
                        if (!(n33 + 1 < (int32_t)(n34 & 0x3ffu)))
                        {
                            n27 = n35;
                            n31 = n33 + 1;
                            n32 = -1024;
                            break;
                        }
                        p12 += 128;
                        n27 = n35;
                        n33 += 1;
                    }
                }
                if (!(n29 + 1 < (int32_t)(n27 >> 4 & 0x3ffu)))
                {
                    n38 = n28 + 28;
                    break;
                }
                n28 += 28;
                p10 += 128;
                n29 += 1;
            }
        }
        if ((n27 >> 4 & 0x3ffu) == 0)
            n39 = -1;
        else
        {
            n40 = -1;
            n41 = at<int32_t>(p7 + 4);
            n42 = 0;
            n43 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                n39 = manager_sub_0110DF78(p1, p7, n41 + n42, n14, n40, n31, n38, n32, fr);
                if (!(n43 + 1 < (int32_t)((uint32_t)at<int32_t>(p7 + 8) >> 4 & 0x3ffu)))
                    break;
                n40 = n39;
                n14 += 128;
                n41 = at<int32_t>(p7 + 4);
                n42 += 28;
                n43 += 1;
            }
        }
        tick(8);
        x1 = manager_sub_011111C8(p7, n39, x3);
        n44 = at<int32_t>(p4 + 8);
        n45 = at<int32_t>(fr);
        n46 = at<int32_t>(fr + 8);
        at<int32_t>(fr) = n45 + 1;
        at<int32_t>(fr + 8) = n46 + 68;
        if (n45 + 1 >= n44)
            return x1;
        n7 += 24;
    }
}

// manager_sub_011117C0 (0x11117c0)
int32_t manager_sub_011117C0(gptr<S4907> p1)
{
    gptr<S9760> p2{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t p3{}, p4{}, p5{}, n8{}, p6{}, p7{};
    p2 = p1->p_0008;
    n1 = p2->i32_0000 & 0x3ffffu;
    p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
    if (p3 == 0)
        n2 = 0;
    else
        n2 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    n3 = p2->i32_0000 & 0x3ffffu;
    p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p4 == 0)
        n4 = 0;
    else
        n4 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    n5 = n4 * 119;
    if (n4 <= 0)
        return n5 + 64;
    for (;;)
    {
        n6 = at<int32_t>(n2) & 0x3ffffu;
        p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
        if (p5 == 0)
            n7 = 0;
        else
        {
            if (p5 == at<int32_t>(g::a_001e0ed4))
            {
                n8 = at<int32_t>(n2);
                n7 = 0;
                goto L_11118b8;
            }
            n7 = at<int32_t>(p5 + 16);
        }
        n8 = at<int32_t>(n2);
L_11118b8:;
        n9 = n8 & 0x3ffffu;
        p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n9));
        if (p6 == 0)
            n10 = 0;
        else
            n10 = p6 == at<int32_t>(g::a_001e0ed4) ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
        if (n10 <= 0)
            n11 = 0;
        else
        {
            p7 = n7;
            n11 = 0;
            n12 = n10;
            for (;;)
            {
                n13 = at<int32_t>(p7 + 20);
                at<int32_t>(p7 + 12) = 0;
                if (n13 >= 0)
                    n11 += 1;
                if (n12 - 1 == 0)
                    break;
                p7 += 128;
                n12 -= 1;
            }
        }
        n5 = n5 + n10 * 79 + n11 * 75;
        if (n4 - 1 == 0)
            return n5 + 64;
        n2 += 24;
        n4 -= 1;
    }
}

// SpriteMenuSetDispFlag (0x1111a38)
void SpriteMenuSetDispFlag(gptr<S4921> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    if (n2 == 0)
    {
        const uint32_t n3 = at<int32_t>(p2 + 8);
        const int32_t n4 = n3 & 0xfu;
        if (n4 >= 4 || n4 == 0)
            return;
        at<int32_t>(p2 + 8) = n3 & 0xfffffff0u | 4;
        return;
    }
    const uint32_t n5 = at<int32_t>(p2 + 8);
    const int32_t n6 = n5 & 0xfu;
    if (n6 == 0)
    {
        at<int32_t>(p2 + 8) = n5 & 0xfffffff0u | 1;
        return;
    }
    if (n6 < 0 || (n6 >= 6 || n6 < 4))
        return;
    at<int32_t>(p2 + 8) = n5 & 0xfffffff0u | 1;
}

// SpriteMenuSetDispFlagNoFade (0x1111ac8)
int32_t SpriteMenuSetDispFlagNoFade(gptr<S4922> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, n6{}, n3{};
    int32_t n7{}, n5{}, n4{};
    bool b2{}, b1{};
    p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    if (n2 != 0)
    {
        n6 = at<int32_t>(p2 + 8);
        n7 = n6 & 0xfu;
        if (n7 != 0)
        {
            b2 = n7 < 6;
            n5 = (int32_t)(b2);
            if (n7 < 0)
                goto L_1111b6c;
            if (!b2)
                return n5;
            if (n7 < 4)
                return -16;
        }
        at<int32_t>(p2 + 8) = n6 & 0xfffffff0u | 3;
        return manager_sub_01113BD8(p2);
    }
    n3 = at<int32_t>(p2 + 8);
    n4 = n3 & 0xfu;
    b1 = n4 < 4;
    if (!b1)
        return (int32_t)(b1);
    if (n4 == 0)
        return -16;
    at<int32_t>(p2 + 8) = n3 & 0xfffffff0u;
    n5 = manager_sub_01113BD8(p2);
L_1111b6c:;
    return n5;
}

// SpriteMenuSetDispFlagByHash (0x1111b78)
void SpriteMenuSetDispFlagByHash(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    int32_t n3{}, n4{}, n5{}, n7{}, n9{};
    uint32_t p2{}, p3{}, p4{}, n6{}, n8{};
    n3 = p1->u8_0008;
    p2 = n3 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        n5 = -1;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n5 = 1;
            for (;;)
            {
                if (n5 >= n4)
                {
                    n5 = -1;
                    goto L_1111be4;
                }
                if (at<int32_t>(at<int32_t>(p3 + n5 * 68) + 4) == n1)
                    break;
                n5 += 1;
            }
        }
        else
            n5 = 0;
    }
L_1111be4:;
    p4 = at<int32_t>((n3 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n5 * 68;
    if (n2 == 0)
    {
        n6 = at<int32_t>(p4 + 8);
        n7 = n6 & 0xfu;
        if (n7 >= 4 || n7 == 0)
            return;
        at<int32_t>(p4 + 8) = n6 & 0xfffffff0u | 4;
        return;
    }
    n8 = at<int32_t>(p4 + 8);
    n9 = n8 & 0xfu;
    if (n9 == 0)
    {
        at<int32_t>(p4 + 8) = n8 & 0xfffffff0u | 1;
        return;
    }
    if (n9 < 0 || (n9 >= 6 || n9 < 4))
        return;
    at<int32_t>(p4 + 8) = n8 & 0xfffffff0u | 1;
}

// SpriteMenuSetDispFlagAll (0x1111c70)
float SpriteMenuSetDispFlagAll(gptr<S1105> p1, int32_t n1, float x1)
{
    uint32_t p2{}, p3{}, n5{}, n7{};
    int32_t n2{}, n3{}, n4{}, n6{}, n8{};
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n2 = at<int32_t>(p2 + 8);
    n3 = at<int32_t>(p2 + 4);
    if (n2 <= 0)
        return x1;
    p3 = n3;
    n4 = 0;
    for (;;)
    {
        if (n1 == 0)
        {
            n5 = at<int32_t>(p3 + 8);
            n6 = n5 & 0xfu;
            if (n6 >= 4 || n6 == 0)
                goto L_1111d38;
            at<int32_t>(p3 + 8) = n5 & 0xfffffff0u | 4;
        }
        else
        {
            n7 = at<int32_t>(p3 + 8);
            n8 = n7 & 0xfu;
            if (n8 != 0)
            {
                if (n8 < 0)
                    goto L_1111d34;
                if (n8 >= 6 || n8 < 4)
                    goto L_1111d38;
            }
            at<int32_t>(p3 + 8) = n7 & 0xfffffff0u | 1;
        }
        manager_sub_01113BD8(p3);
        n2 = at<int32_t>(p2 + 8);
L_1111d34:;
L_1111d38:;
        if (n4 + 1 >= n2)
            return x1;
        p3 += 68;
        n4 += 1;
    }
}

// SpriteMenuSetMenuDispFlag (0x1111d68)
void SpriteMenuSetMenuDispFlag(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, n4{}, n5{}, n6{}, p3{}, n8{}, n9{};
    int32_t n7{}, n10{}, n11{};
    p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    n4 = at<int32_t>(p2 + 8);
    if ((n4 >> 4 & 0x3ffu) == 0)
        return;
    n5 = 0;
    n6 = at<int32_t>(p2 + 4);
    n7 = 0;
    for (;;)
    {
        p3 = at<int32_t>(n5 + n6);
        n8 = at<int32_t>(p3 + 16);
        if ((n8 & 2) != 0)
        {
            if (at<int32_t>(p3 + 20) != n2)
            {
                n9 = n4 >> 4;
                n10 = n4;
                goto L_1111dec;
            }
            n11 = n3 != 0 ? int32_t(n8 & 0xfffff7ffu) : int32_t(n8 | 0x800u);
            at<int32_t>(p3 + 16) = n11;
            n4 = at<int32_t>(p2 + 8);
        }
        n9 = n4 >> 4;
        n10 = n4;
L_1111dec:;
        if (!(n7 + 1 < (int32_t)(n9 & 0x3ffu)))
            return;
        n5 += 28;
        n6 = at<int32_t>(p2 + 4);
        n4 = n10;
        n7 += 1;
    }
}

// SpriteMenuSetLayer (0x1111e20)
int32_t SpriteMenuSetLayer(gptr<S1105> p1, int32_t n1)
{
    const uint32_t p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 12);
    const uint32_t n3 = n2 * 68;
    const uint32_t p3 = at<int32_t>(p2 + 4) + n3;
    if (n2 == n1)
        return n3;
    at<int32_t>(p3 + 8) = at<int32_t>(p3 + 8) & 0xffefffffu;
    at<int32_t>(p2 + 12) = n1;
    const uint32_t p4 = at<int32_t>(p2 + 4) + n1 * 68;
    const int32_t n4 = at<int32_t>(p4 + 8) | 0x100000u;
    at<int32_t>(p4 + 8) = n4;
    return n4;
}

// SpriteMenuSetLayerPriorityAllLayer (0x1111ee0)
void SpriteMenuSetLayerPriorityAllLayer(gptr<S1105> p1, uint32_t n1)
{
    int32_t n2 = p1->u8_0008;
    const uint32_t p2 = n2 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int32_t>(p2 + 8) <= 0)
        return;
    const int32_t n3 = n1 & 0xfu;
    int32_t n4 = 0;
    for (;;)
    {
        const uint32_t p3 = at<int32_t>((n2 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n4 * 68;
        at<int32_t>(p3 + 8) = at<int32_t>(p3 + 8) & 0xfffc3fffu | n3 << 14;
        if (!(n4 + 1 < at<int32_t>(p2 + 8)))
            return;
        n2 = p1->u8_0008;
        n4 += 1;
    }
}

// SpriteMenuGetLayerByHash (0x1111f90)
int32_t SpriteMenuGetLayerByHash(gptr<S1105> p1, int32_t n1)
{
    const uint32_t p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    const int32_t n2 = at<int32_t>(p2 + 8);
    if (n2 <= 0)
        return 0;
    uint32_t p3 = at<int32_t>(p2 + 4);
    if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        return p3;
    int32_t n4 = 0;
    int32_t n5 = p3;
    int32_t n3 = p3;
    for (;;)
    {
        if (n4 + 1 >= n2)
            return n3;
        if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            return n5 + 68;
        n4 += 1;
        p3 += 68;
        n3 = n5 + 68;
        n5 += 68;
    }
}

// SpriteMenuGetLayerNoByHash (0x1112008)
int32_t SpriteMenuGetLayerNoByHash(gptr<S4925> p1, int32_t n1)
{
    const uint32_t p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 8);
    if (n2 <= 0)
        return -1;
    const uint32_t p3 = at<int32_t>(p2 + 4);
    if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
    {
        int32_t n3 = 1;
        for (;;)
        {
            if (n3 >= n2)
                return -1;
            if (at<int32_t>(at<int32_t>(p3 + n3 * 68) + 4) == n1)
                break;
            n3 += 1;
        }
        return n3;
    }
    return 0;
}

// SpriteMenuGetPartsParamByHash (0x1112088)
int32_t SpriteMenuGetPartsParamByHash(gptr<S4926> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    const int32_t n3 = at<int32_t>(p2 + 8);
    uint32_t p3{};
    if (n3 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            int32_t n4 = 0;
            int32_t n5 = p3;
            int32_t n6 = p3;
            for (;;)
            {
                if (n4 + 1 >= n3)
                {
                    p3 = n6;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
                {
                    p3 = n5 + 68;
                    break;
                }
                n4 += 1;
                p3 += 68;
                n6 = n5 + 68;
                n5 += 68;
            }
        }
    }
    const int32_t n7 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n7 == 0)
        return 0;
    int32_t n8 = at<int32_t>(p3 + 4);
    int32_t n9 = 0;
    int32_t n10 = n8;
    for (;;)
    {
        if (at<int32_t>(at<int32_t>(n8) + 4) == n2)
            return n10;
        if (n9 + 1 >= n7)
            return 0;
        n8 += 28;
        n9 += 1;
        n10 += 28;
    }
}

// SpriteMenuGetPartsParamByHashStr (0x1112150)
int32_t SpriteMenuGetPartsParamByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{}, n11{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112174u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1112180u);
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_1112200;
        }
        n12 = 0;
        n13 = p3;
        n14 = p3;
        for (;;)
        {
            if (n12 + 1 >= n10)
            {
                p3 = n14;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
            {
                p3 = n13 + 68;
                break;
            }
            n12 += 1;
            p3 += 68;
            n14 = n13 + 68;
            n13 += 68;
        }
    }
    n11 = at<int32_t>(p3 + 8);
L_1112200:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_1112244;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        return n18;
    }
L_1112244:;
    return 0;
}

// SpriteMenuGetPartsDefByHash (0x1112260)
int32_t SpriteMenuGetPartsDefByHash(gptr<S4927> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n3 = at<int32_t>(p2 + 8);
    if (n3 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n4 = 0;
            n5 = p3;
            n6 = p3;
            for (;;)
            {
                if (n4 + 1 >= n3)
                {
                    p3 = n6;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
                {
                    p3 = n5 + 68;
                    break;
                }
                n4 += 1;
                p3 += 68;
                n6 = n5 + 68;
                n5 += 68;
            }
        }
    }
    n7 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n7 != 0)
    {
        n8 = at<int32_t>(p3 + 4);
        n9 = 0;
        n10 = n8;
        while (at<int32_t>(at<int32_t>(n8) + 4) != n2)
        {
            if (n9 + 1 >= n7)
                goto L_111231c;
            n8 += 28;
            n9 += 1;
            n10 += 28;
        }
        goto L_1112320;
    }
L_111231c:;
    n10 = 0;
L_1112320:;
    if (n10 == 0)
        return 0;
    return at<int32_t>(n10);
}

// SpriteMenuGetPartsDefByHashStr (0x1112338)
int32_t SpriteMenuGetPartsDefByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{}, n11{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x111235cu);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1112368u);
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_11123e8;
        }
        n12 = 0;
        n13 = p3;
        n14 = p3;
        for (;;)
        {
            if (n12 + 1 >= n10)
            {
                p3 = n14;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
            {
                p3 = n13 + 68;
                break;
            }
            n12 += 1;
            p3 += 68;
            n14 = n13 + 68;
            n13 += 68;
        }
    }
    n11 = at<int32_t>(p3 + 8);
L_11123e8:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_111242c;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        goto L_1112430;
    }
L_111242c:;
    n18 = 0;
L_1112430:;
    if (n18 == 0)
        return 0;
    return at<int32_t>(n18);
}

// SpriteMenuGetPartsDefValueByHash (0x1112458)
int32_t SpriteMenuGetPartsDefValueByHash(gptr<S4928> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{}, p4{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n3 = at<int32_t>(p2 + 8);
    if (n3 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n4 = 0;
            n5 = p3;
            n6 = p3;
            for (;;)
            {
                if (n4 + 1 >= n3)
                {
                    p3 = n6;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
                {
                    p3 = n5 + 68;
                    break;
                }
                n4 += 1;
                p3 += 68;
                n6 = n5 + 68;
                n5 += 68;
            }
        }
    }
    n7 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n7 != 0)
    {
        n8 = at<int32_t>(p3 + 4);
        n9 = 0;
        n10 = n8;
        while (at<int32_t>(at<int32_t>(n8) + 4) != n2)
        {
            if (n9 + 1 >= n7)
                goto L_1112514;
            n8 += 28;
            n9 += 1;
            n10 += 28;
        }
        goto L_1112518;
    }
L_1112514:;
    n10 = 0;
L_1112518:;
    if (n10 == 0)
    {
        p4 = 0;
        return at<int32_t>(p4 + 12);
    }
    p4 = at<int32_t>(n10);
    return at<int32_t>(p4 + 12);
}

// SpriteMenuGetPartsDefValueByHashStr (0x1112530)
int32_t SpriteMenuGetPartsDefValueByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112554u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1112560u);
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_11125e0;
        }
        n12 = 0;
        n13 = p3;
        n14 = p3;
        for (;;)
        {
            if (n12 + 1 >= n10)
            {
                p3 = n14;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
            {
                p3 = n13 + 68;
                break;
            }
            n12 += 1;
            p3 += 68;
            n14 = n13 + 68;
            n13 += 68;
        }
    }
    n11 = at<int32_t>(p3 + 8);
L_11125e0:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_1112624;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        goto L_1112628;
    }
L_1112624:;
    n18 = 0;
L_1112628:;
    if (n18 == 0)
    {
        p4 = 0;
        r_f0 = x1;
        return at<int32_t>(p4 + 12);
    }
    p4 = at<int32_t>(n18);
    r_f0 = x1;
    return at<int32_t>(p4 + 12);
}

// SpriteMenuSetPartsDefValueByHash (0x1112650)
void SpriteMenuSetPartsDefValueByHash(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, p3{}, p4{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n5 = 0;
            n6 = p3;
            n7 = p3;
            for (;;)
            {
                if (n5 + 1 >= n4)
                {
                    p3 = n7;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
                {
                    p3 = n6 + 68;
                    break;
                }
                n5 += 1;
                p3 += 68;
                n7 = n6 + 68;
                n6 += 68;
            }
        }
    }
    n8 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n8 != 0)
    {
        n9 = at<int32_t>(p3 + 4);
        n10 = 0;
        n11 = n9;
        while (at<int32_t>(at<int32_t>(n9) + 4) != n2)
        {
            if (n10 + 1 >= n8)
                goto L_111270c;
            n9 += 28;
            n10 += 1;
            n11 += 28;
        }
        goto L_1112710;
    }
L_111270c:;
    n11 = 0;
L_1112710:;
    if (n11 == 0)
    {
        p4 = 0;
        at<int32_t>(p4 + 12) = n3;
        return;
    }
    p4 = at<int32_t>(n11);
    at<int32_t>(p4 + 12) = n3;
}

// SpriteMenuSetPartsDefValueByHashStr (0x1112728)
int32_t SpriteMenuSetPartsDefValueByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112754u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1112760u);
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_11127e0;
        }
        n12 = 0;
        n13 = p3;
        n14 = p3;
        for (;;)
        {
            if (n12 + 1 >= n10)
            {
                p3 = n14;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
            {
                p3 = n13 + 68;
                break;
            }
            n12 += 1;
            p3 += 68;
            n14 = n13 + 68;
            n13 += 68;
        }
    }
    n11 = at<int32_t>(p3 + 8);
L_11127e0:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_1112824;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        goto L_1112828;
    }
L_1112824:;
    n18 = 0;
L_1112828:;
    if (n18 == 0)
    {
        p4 = 0;
        at<int32_t>(p4 + 12) = n3;
        r_f0 = x1;
        return n18;
    }
    p4 = at<int32_t>(n18);
    at<int32_t>(p4 + 12) = n3;
    r_f0 = x1;
    return n18;
}

// SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck (0x1112858)
void SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, nd{}, p3{}, n11{}, p4{}, p5{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11128a0u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11128acu);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_1112910;
        }
        n12 = 0;
        n13 = p3;
        n14 = p3;
        for (;;)
        {
            if (n12 + 1 >= n10)
            {
                p3 = n14;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
            {
                p3 = n13 + 68;
                break;
            }
            n12 += 1;
            p3 += 68;
            n14 = n13 + 68;
            n13 += 68;
        }
    }
    n11 = at<int32_t>(p3 + 8);
L_1112910:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 == 0)
        n16 = 0;
    else
    {
        p4 = at<int32_t>(p3 + 4);
        if (at<int32_t>(at<int32_t>(p4) + 4) == n9)
            n16 = p4;
        else
        {
            n17 = 0;
            n18 = p4;
            n16 = p4;
            while (n17 + 1 < n15)
            {
                if (at<int32_t>(at<int32_t>(p4 + 28) + 4) == n9)
                {
                    n16 = n18 + 28;
                    break;
                }
                n17 += 1;
                p4 += 28;
                n16 = n18 + 28;
                n18 += 28;
            }
        }
    }
    p5 = n16 != 0 ? uint32_t(at<int32_t>(n16)) : uint32_t(0);
    if (p5 != 0)
    {
        at<int32_t>(p5 + 12) = n3;
        return;
    }
}

// SpriteMenuGetProgressiveOffset (0x1112bd0)
int32_t SpriteMenuGetProgressiveOffset(gptr<S1946> p1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenHeight(xd, nd, 0x1112be4u);
    if (n1 >= 448)
        return 0;
    return at<int32_t>(p1->i32_0000 + 8);
}

// SpriteMenuGetMenuIdByPartsId (0x1112c10)
int32_t SpriteMenuGetMenuIdByPartsId(gptr<S4950> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    if (n2 > 0)
    {
        if (!(n2 < (int32_t)((uint32_t)at<int32_t>(p2 + 8) >> 4 & 0x3ffu)))
            return -1;
        const int32_t n3 = at<int32_t>(at<int32_t>(n2 * 28 + at<int32_t>(p2 + 4)) + 20);
        if (n3 != -1)
            return n3;
    }
    return -1;
}

// SpriteMenuGetMenuIdByHash (0x1112c88)
int32_t SpriteMenuGetMenuIdByHash(gptr<S4923> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{}, n4{}, p4{}, p5{};
    int32_t n3{}, n5{}, n6{}, n7{}, n9{};
    p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    n3 = at<int32_t>(p2 + 8);
    if (n3 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        {
            n4 = at<int32_t>(p3 + 8);
            goto L_1112cf8;
        }
        n5 = 0;
        n6 = p3;
        n7 = p3;
        for (;;)
        {
            if (n5 + 1 >= n3)
            {
                p3 = n7;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            {
                p3 = n6 + 68;
                break;
            }
            n5 += 1;
            p3 += 68;
            n7 = n6 + 68;
            n6 += 68;
        }
    }
    n4 = at<int32_t>(p3 + 8);
L_1112cf8:;
    if ((n4 >> 4 & 0x3ffu) == 0)
        return -1;
    p4 = at<int32_t>(p3 + 4);
    p5 = at<int32_t>(p4);
    n9 = 0;
    while (at<int32_t>(p5 + 4) != n2)
    {
        if (!(n9 + 1 < (int32_t)(n4 >> 4 & 0x3ffu)))
            return -1;
        p5 = at<int32_t>(p4 + (n9 + 1) * 28);
        n9 += 1;
    }
    return at<int32_t>(p5 + 20);
}

// SpriteMenuGetMenuIdByHashStr (0x1112d58)
int32_t SpriteMenuGetMenuIdByHashStr(gptr<S4951> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112d7cu);
    const int32_t n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1112d88u);
    const uint32_t p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    const int32_t n10 = at<int32_t>(p2 + 8);
    uint32_t p3{};
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n8)
        {
            int32_t n11 = 0;
            int32_t n12 = p3;
            int32_t n13 = p3;
            for (;;)
            {
                if (n11 + 1 >= n10)
                {
                    p3 = n13;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
                {
                    p3 = n12 + 68;
                    break;
                }
                n11 += 1;
                p3 += 68;
                n13 = n12 + 68;
                n12 += 68;
            }
        }
    }
    const uint32_t n14 = at<int32_t>(p3 + 8);
    if ((n14 >> 4 & 0x3ffu) == 0)
        return -1;
    const uint32_t p4 = at<int32_t>(p3 + 4);
    uint32_t p5 = at<int32_t>(p4);
    int32_t n16 = 0;
    while (at<int32_t>(p5 + 4) != n9)
    {
        if (!(n16 + 1 < (int32_t)(n14 >> 4 & 0x3ffu)))
            return -1;
        p5 = at<int32_t>(p4 + (n16 + 1) * 28);
        n16 += 1;
    }
    return at<int32_t>(p5 + 20);
}

// SpriteMenuSetSelectSubMenuId (0x1112fa0)
int32_t SpriteMenuSetSelectSubMenuId(gptr<S1105> p1, uint32_t n1)
{
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, n10{};
    int32_t n2{}, n5{}, n6{}, n7{}, n8{}, n3{}, n9{};
    bool b1{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n2 = at<int32_t>(p2 + 12);
    if (n2 == -1)
        return n2 << 4;
    n4 = n2 * 68;
    p3 = at<int32_t>(p2 + 4) + n4;
    n5 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n5 != 0)
    {
        n6 = at<int32_t>(p3 + 4);
        n7 = n6;
        n8 = 0;
        for (;;)
        {
            p4 = at<int32_t>(n6);
            if ((at<int32_t>(p4 + 16) & 2) != 0)
            {
                n3 = at<int32_t>(p3 + 56) << 11 >> 22;
                if (at<int32_t>(p4 + 20) == n3)
                    break;
            }
            b1 = n8 + 1 < n5;
            if (!b1)
            {
                n3 = (int32_t)(b1);
                goto L_1113034;
            }
            n6 += 28;
            n7 += 28;
            n8 += 1;
        }
        p5 = n7;
        goto L_1113038;
    }
    n3 = n4;
L_1113034:;
    p5 = 0;
L_1113038:;
    if (p5 == 0)
        return n3;
    n9 = at<int32_t>(at<int32_t>(p5) + 16) & 0x100u;
    if (n9 == 0)
    {
        n10 = at<int32_t>(p3 + 56);
        n3 = n10 & 0x801fffffu | (n1 & 0x3ffu) << 21;
        at<int32_t>(p3 + 56) = n3;
        return n3;
    }
    at<int32_t>(p5 + 12) = n1;
    return n9;
}

// SpriteMenuSetSliderValue (0x1113178)
int32_t SpriteMenuSetSliderValue(gptr<S4963> p1, uint32_t n1)
{
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, n10{};
    int32_t n2{}, n5{}, n6{}, n7{}, n8{}, n3{}, n9{};
    bool b1{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n2 = at<int32_t>(p2 + 12);
    if (n2 == -1)
        return n2 << 4;
    n4 = n2 * 68;
    p3 = at<int32_t>(p2 + 4) + n4;
    n5 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n5 != 0)
    {
        n6 = at<int32_t>(p3 + 4);
        n7 = n6;
        n8 = 0;
        for (;;)
        {
            p4 = at<int32_t>(n6);
            if ((at<int32_t>(p4 + 16) & 2) != 0)
            {
                n3 = at<int32_t>(p3 + 56) << 11 >> 22;
                if (at<int32_t>(p4 + 20) == n3)
                    break;
            }
            b1 = n8 + 1 < n5;
            if (!b1)
            {
                n3 = (int32_t)(b1);
                goto L_111320c;
            }
            n6 += 28;
            n7 += 28;
            n8 += 1;
        }
        p5 = n7;
        goto L_1113210;
    }
    n3 = n4;
L_111320c:;
    p5 = 0;
L_1113210:;
    if (p5 == 0)
        return n3;
    n9 = at<int32_t>(at<int32_t>(p5) + 16) & 0x100u;
    if (n9 == 0)
    {
        n10 = at<int32_t>(p3 + 56);
        n3 = n10 & 0x801fffffu | (n1 & 0x3ffu) << 21;
        at<int32_t>(p3 + 56) = n3;
        return n3;
    }
    at<int32_t>(p5 + 12) = n1;
    return n9;
}

// SpriteMenuSetSliderValueByHash (0x1113260)
uint32_t SpriteMenuSetSliderValueByHash(gptr<S4964> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, p3{}, p4{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) != n1)
        {
            n5 = 0;
            n6 = p3;
            n7 = p3;
            for (;;)
            {
                if (n5 + 1 >= n4)
                {
                    p3 = n7;
                    break;
                }
                if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
                {
                    p3 = n6 + 68;
                    break;
                }
                n5 += 1;
                p3 += 68;
                n7 = n6 + 68;
                n6 += 68;
            }
        }
    }
    n8 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
    if (n8 != 0)
    {
        n9 = at<int32_t>(p3 + 4);
        n10 = 0;
        n11 = n9;
        while (at<int32_t>(at<int32_t>(n9) + 4) != n2)
        {
            if (n10 + 1 >= n8)
                goto L_111331c;
            n9 += 28;
            n10 += 1;
            n11 += 28;
        }
        p4 = n11;
        at<int32_t>(p4 + 12) = n3;
        return p4;
    }
L_111331c:;
    p4 = 0;
    at<int32_t>(p4 + 12) = n3;
    return p4;
}

// SpriteMenuSetSliderValueByHashStr (0x1113328)
float SpriteMenuSetSliderValueByHashStr(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1113354u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1113360u);
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_11133e0;
        }
        n12 = 0;
        n13 = p3;
        n14 = p3;
        for (;;)
        {
            if (n12 + 1 >= n10)
            {
                p3 = n14;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
            {
                p3 = n13 + 68;
                break;
            }
            n12 += 1;
            p3 += 68;
            n14 = n13 + 68;
            n13 += 68;
        }
    }
    n11 = at<int32_t>(p3 + 8);
L_11133e0:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        while (at<int32_t>(at<int32_t>(n16) + 4) != n9)
        {
            if (n17 + 1 >= n15)
                goto L_1113424;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
        p4 = n18;
        at<int32_t>(p4 + 12) = n3;
        return x1;
    }
L_1113424:;
    p4 = 0;
    at<int32_t>(p4 + 12) = n3;
    return x1;
}

// SpriteMenuSetCheckBoxByPartsId (0x1113448)
int32_t SpriteMenuSetCheckBoxByPartsId(gptr<S4965> p1, int32_t n1, int32_t n2, uint32_t n3)
{
    const uint32_t n4 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4);
    const uint32_t p2 = n4 + n1 * 68;
    if (n2 <= 0)
        return n4;
    if (!(n2 < (int32_t)((uint32_t)at<int32_t>(p2 + 8) >> 4 & 0x3ffu)))
        return n2 << 3;
    const uint32_t p3 = at<int32_t>(n2 * 28 + at<int32_t>(p2 + 4));
    if (n3 >= 2u)
        return p3;
    at<int32_t>(p3 + 12) = n3;
    return p3;
}

// SpriteMenuSetCheckBoxByHash (0x11134b0)
int32_t SpriteMenuSetCheckBoxByHash(gptr<S4923> p1, int32_t n1, int32_t n2, uint32_t n3)
{
    uint32_t p2{}, p3{}, n5{}, p4{}, p5{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        {
            n5 = at<int32_t>(p3 + 8);
            goto L_1113520;
        }
        n6 = 0;
        n7 = p3;
        n8 = p3;
        for (;;)
        {
            if (n6 + 1 >= n4)
            {
                p3 = n8;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            {
                p3 = n7 + 68;
                break;
            }
            n6 += 1;
            p3 += 68;
            n8 = n7 + 68;
            n7 += 68;
        }
    }
    n5 = at<int32_t>(p3 + 8);
L_1113520:;
    if ((n5 >> 4 & 0x3ffu) == 0)
        return -1;
    p4 = at<int32_t>(p3 + 4);
    p5 = at<int32_t>(p4);
    if (at<int32_t>(p5 + 4) != n2)
    {
        n9 = 1;
        for (;;)
        {
            if (!(n9 < (int32_t)(n5 >> 4 & 0x3ffu)))
                return -1;
            p5 = at<int32_t>(p4 + n9 * 28);
            if (at<int32_t>(p5 + 4) == n2)
                break;
            n9 += 1;
        }
        n10 = (int32_t)(n3 < 2u);
    }
    else
    {
        n10 = (int32_t)(n3 < 2u);
        n9 = 0;
    }
    if (n10 != 0)
    {
        at<int32_t>(p5 + 12) = n3;
        return n9;
    }
    return n9;
}

// SpriteMenuSetNumPartsFormatByHash (0x11135a0)
int32_t SpriteMenuSetNumPartsFormatByHash(gptr<S4966> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, p3{}, n5{}, p4{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        {
            n5 = at<int32_t>(p3 + 8);
            goto L_1113618;
        }
        n6 = 0;
        n7 = p3;
        n8 = p3;
        for (;;)
        {
            if (n6 + 1 >= n4)
            {
                p3 = n8;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            {
                p3 = n7 + 68;
                break;
            }
            n6 += 1;
            p3 += 68;
            n8 = n7 + 68;
            n7 += 68;
        }
    }
    n5 = at<int32_t>(p3 + 8);
L_1113618:;
    n9 = n5 >> 4 & 0x3ffu;
    if (n9 != 0)
    {
        n10 = at<int32_t>(p3 + 4);
        n11 = 0;
        n12 = n10;
        while (at<int32_t>(at<int32_t>(n10) + 4) != n2)
        {
            if (n11 + 1 >= n9)
                goto L_111365c;
            n10 += 28;
            n11 += 1;
            n12 += 28;
        }
        p4 = n12;
        goto L_1113660;
    }
L_111365c:;
    p4 = 0;
L_1113660:;
    n13 = at<int32_t>(p4 + 24) & 0xf00fffffu | (uint8_t)n3 << 20;
    at<int32_t>(p4 + 24) = n13;
    return n13;
}

// SpriteMenuSetNumPartsFormatByHashStr (0x1113688)
void SpriteMenuSetNumPartsFormatByHashStr(gptr<S4967> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11136b4u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11136c0u);
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_1113730;
        }
        n12 = 0;
        n13 = p3;
        n14 = p3;
        for (;;)
        {
            if (n12 + 1 >= n10)
            {
                p3 = n14;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
            {
                p3 = n13 + 68;
                break;
            }
            n12 += 1;
            p3 += 68;
            n14 = n13 + 68;
            n13 += 68;
        }
    }
    n11 = at<int32_t>(p3 + 8);
L_1113730:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        for (;;)
        {
            if (at<int32_t>(at<int32_t>(n16) + 4) == n9)
            {
                p4 = n18;
                at<int32_t>(p4 + 24) = at<int32_t>(p4 + 24) & 0xf00fffffu | (uint8_t)n3 << 20;
                return;
            }
            if (n17 + 1 >= n15)
                break;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
    }
    p4 = 0;
    at<int32_t>(p4 + 24) = at<int32_t>(p4 + 24) & 0xf00fffffu | (uint8_t)n3 << 20;
}

// SpriteMenuSetAnimParam (0x11137e0)
int32_t SpriteMenuSetAnimParam(int32_t n1, gptr<S4969> p1, uint32_t n2, int32_t n3, int32_t n4, float x1)
{
    if (p1 == 0)
        return n1;
    const uint32_t n5 = p1->i32_0008;
    n1 = n5 >> 27 & 0xfu;
    if (n1 == 0 || n4 != 0)
    {
        if (n1 != n2)
            p1->f32_000c = x1;
        n1 = (n5 & 0x87ffffffu | (n2 & 0xfu) << 27) & 0x7fffffffu | n3 << 31;
        p1->i32_0008 = n1;
        return n1;
    }
    return n1;
}

// SpriteMenuIsFadeCheckAllLayer (0x1113848)
int32_t SpriteMenuIsFadeCheckAllLayer(gptr<S1105> p1)
{
    const uint32_t p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    if (at<int32_t>(p2 + 8) > 0)
    {
        int32_t n1 = 0;
        int32_t n2 = 0;
        for (;;)
        {
            float xd{};
            const int32_t n3 = SpriteMenuIsFadeCheckLayer(p1, n2, xd);
            if (n3 != 0)
                return 1;
            if (!(n1 + 1 < at<int32_t>(p2 + 8)))
                break;
            n2 = n1 + 1;
            n1 += 1;
        }
    }
    return 0;
}

// SpriteMenuIsFadeCheckLayer (0x11138c8)
int32_t SpriteMenuIsFadeCheckLayer(gptr<S1105> p1, int32_t n1, float &r_f0)
{
    uint32_t p2{};
    int32_t n2{}, n3{}, n4{}, n5{};
    float x1{};
    p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    n2 = at<int32_t>(at<int32_t>(p2) + 12);
    if (n2 == 2)
        n3 = p2 + 28;
    else
    {
        if (n2 >= 3)
        {
            if (n2 == 3)
            {
                n3 = p2 + 28;
                goto L_1113930;
            }
            n4 = 4;
        }
        else
            n4 = 1;
        n3 = n2 == n4 ? int32_t(p2 + 32) : int32_t(p2 + 12);
    }
L_1113930:;
    x1 = at<float>(n3);
    if (fin(at<float>(p2 + 16)) != fin(x1))
    {
        n5 = 1;
        r_f0 = x1;
        return n5;
    }
    n5 = 0;
    r_f0 = x1;
    return n5;
}

// SpriteMenuGetFadeByLayer (0x1113950)
float SpriteMenuGetFadeByLayer(gptr<S1105> p1, int32_t n1)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    const int32_t n2 = at<int32_t>(at<int32_t>(p2) + 12);
    int32_t n3{};
    if (n2 == 2)
    {
        n3 = p2 + 28;
        return at<float>(n3);
    }
    int32_t n4{};
    if (n2 >= 3)
    {
        if (n2 == 3)
        {
            n3 = p2 + 28;
            return at<float>(n3);
        }
        n4 = 4;
    }
    else
        n4 = 1;
    if (n2 == n4)
    {
        n3 = p2 + 32;
        return at<float>(n3);
    }
    n3 = p2 + 12;
    return at<float>(n3);
}

// DeleteScriptSpriteMenuObj (0x11139c0)
int32_t DeleteScriptSpriteMenuObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    tick(8);
    flushScriptObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 33 ? (uint32_t)0 : (uint32_t)p1 + 32) + 160);
    if (n2 == 0)
        return n2;
    float xd{};
    return slot::dyn(n2, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11139fcu);
}

// CreateScriptSpriteMenuObj (0x1113a10)
uint32_t CreateScriptSpriteMenuObj(int32_t n1, int32_t n2, gptr<S4907> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = manager_sub_011117C0(p1);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 44);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 33, 208, n2 + n3 + n4, g::a_011139c0, 16, 0, 0, fr, x1, nd, 0x1113a74u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01113d00);
    tick(8);
    initScriptObj(p2, (uint32_t)p1 + 44, fr);
    tick(8);
    x1 = manager_sub_01111300(p2, p1, 0, 0, 0, 0, 0, fr);
    at<int32_t>((at<uint8_t>(p2 + 8) != 33 ? (uint32_t)0 : p2 + 32) + 160) = p1->i32_0028;
    r_f0 = x1;
    return p2;
}

// spriteMenuObjPadChangeHorse (0x1113b48)
int32_t spriteMenuObjPadChangeHorse(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{};
    mcGetCompleteTimeAttack(fr, fr + 4);
    n1 = at<int32_t>(fr + 4);
    n2 = at<int32_t>(fr);
    if (n1 != 0)
    {
        if (n2 != 0 && (g::i32_0118d680 & 1 << (at<int8_t>(g::i32_0118cd88 + 11) & 0x1fu)) != 0)
            return 1;
        if (n1 != 0)
            goto L_1113ba4;
    }
    if (n2 == 0)
        goto L_1113bc8;
L_1113ba4:;
    if ((g::i32_0118d680 & 1 << (at<int8_t>(g::i32_0118cd88 + 12) & 0x1fu)) != 0)
        return 2;
L_1113bc8:;
    return 0;
}

// manager_sub_01113BD8 (0x1113bd8)
int32_t manager_sub_01113BD8(gptr<S4873> p1)
{
    const int32_t n1 = p1->i32_0008 & 0xfu;
    int32_t n2{};
    if (n1 == 1)
    {
        const gptr<S1946> p2 = p1->p_0000;
        manager_sub_0110EB10(p1, p2->i32_000c);
        n2 = p1->i32_0008 & 0xfffffff0u | 2;
    }
    else
    {
        if (n1 != 4)
            return 4;
        const gptr<S1946> p3 = p1->p_0000;
        manager_sub_0110EB10(p1, p3->i32_000c);
        n2 = p1->i32_0008 & 0xfffffff0u | 5;
    }
    p1->i32_0008 = n2;
    return n2;
}

// manager_sub_01113C60 (0x1113c60)
int32_t manager_sub_01113C60(gptr<S4899> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n6 = p1->u8_0008;
    const uint32_t p2 = n6 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n7 = at<int32_t>(p2 + 8);
    if (n7 <= 0)
        return n6 ^ 0x21u;
    uint32_t n9 = at<int32_t>(p2 + 4);
    uint32_t n10 = 0;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = n9 + n10;
        if ((at<int32_t>(p3 + 8) & 0xfu) != 0)
        {
            tick(8);
            manager_sub_01110E98(p3, n1, n2, n3, n4, n5, 1.0f, fr);
            n7 = at<int32_t>(p2 + 8);
        }
        const bool b1 = n11 + 1 < n7;
        if (!b1)
            return (int32_t)(b1);
        n9 = at<int32_t>(p2 + 4);
        n10 += 68;
        n11 += 1;
    }
}

// manager_sub_01113D00 (0x1113d00)
int32_t manager_sub_01113D00(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// manager_sub_01113D18 (0x1113d18)
float manager_sub_01113D18(int32_t n1, gptr<S3258> p1, gptr<S3286> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n6{}, p3{}, p4{}, n10{}, p5{}, p6{}, p7{}, nd{}, n19{};
    int32_t n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    if (p1->i32_0004 <= 0)
        return x1;
    n6 = p2->i32_0000;
    p3 = p2;
    n7 = p2;
    n8 = 0;
    for (;;)
    {
        tick(32);
        n9 = n6 & 0x3ffffu;
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n9));
        if (p4 == 0)
            n10 = 0;
        else
            n10 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
        p5 = n10 + (g::i32_0118fe10 << 2);
        n11 = at<int32_t>(p5 - 4) & 0x3ffffu;
        p6 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - 4 - n11));
        if (p6 == 0)
            p7 = 0;
        else
            p7 = p6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 16));
        n12 = at<int32_t>(p3 + 8);
        n13 = at<int32_t>(p7 + 12);
        if (p1->i32_0008 < n12 + 1)
            p1->i32_0008 = n12 + 1;
        n14 = slot::spriteCreateObject(n1, n13, n7, n2, n3, n4, n5, fr, xd, nd, 0x1113e24u);
        at<int32_t>((n8 << 2) + p1->i32_0000) = n14;
        at<int32_t>(p3 + 80) = n14;
        slot::spriteSetPosition(n14, at<float>(p3 + 12), at<float>(p3 + 16), xd, nd, 0x1113e4cu);
        slot::spriteSetTextureCoordinateUV(n14, at<float>(p3 + 28), at<float>(p3 + 32), at<float>(p3 + 36), at<float>(p3 + 40), xd, nd, 0x1113e64u);
        x2 = at<float>(p3 + 44);
        x3 = fin(x2);
        if (2.1474836e+09f > x3)
        {
            x4 = at<float>(p3 + 48);
            n15 = toint(x2);
        }
        else
        {
            x4 = at<float>(p3 + 48);
            n15 = toint(x3 - 2.1474836e+09f) | 0x80000000u;
        }
        x5 = fin(x4);
        n16 = 2.1474836e+09f > x5 ? int32_t(toint(x4)) : int32_t(toint(x5 - 2.1474836e+09f) | 0x80000000u);
        x6 = at<float>(p3 + 52);
        x7 = fin(x6);
        n17 = 2.1474836e+09f > x7 ? int32_t(toint(x6)) : int32_t(toint(x7 - 2.1474836e+09f) | 0x80000000u);
        x8 = at<float>(p3 + 56);
        x9 = fin(x8);
        n18 = 2.1474836e+09f > x9 ? int32_t(toint(x8)) : int32_t(toint(x9 - 2.1474836e+09f) | 0x80000000u);
        slot::spriteSetColor(n14, (uint8_t)n15, (uint8_t)n16, (uint8_t)n17, (uint8_t)n18, xd, nd, 0x1113f40u);
        slot::spriteSetScale(n14, at<float>(p3 + 20), at<float>(p3 + 24), xd, nd, 0x1113f50u);
        slot::spriteSetRotation(n14, at<float>(p3 + 60), xd, nd, 0x1113f5cu);
        slot::spriteSetPriority(n14, 1, xd, nd, 0x1113f68u);
        n19 = at<int32_t>(p3 + 64);
        if (n19 >= 7u)
        {
            n20 = 0;
            n21 = at<int32_t>(p3 + 68);
        }
        else
        {
            switch (n19)
            {
            case 0:
            {
                n20 = 0;
                goto L_1113fc4;
            }
            case 1:
            {
                n20 = 1;
                goto L_1113fc4;
            }
            case 2:
            {
                n20 = 2;
                goto L_1113fc4;
            }
            case 3:
            {
                n20 = 3;
                goto L_1113fc4;
            }
            case 4:
            {
                n20 = 4;
                goto L_1113fc4;
            }
            case 5:
            {
                n20 = 5;
                goto L_1113fc4;
            }
            case 6:
            {
                n20 = 6;
                goto L_1113fc4;
            }
            default: __builtin_unreachable();
            }
L_1113fc4:;
            n21 = at<int32_t>(p3 + 68);
        }
        slot::spriteSetBlendMode(n14, sx64(n20), n21, at<int32_t>(p3 + 72), x1, nd, 0x1113fe0u);
        if (!(n8 + 1 < p1->i32_0004))
            return x1;
        n6 = at<int32_t>(p3 + 84);
        p3 += 84;
        n8 += 1;
    }
}

// InitSpriteObj (0x1114018)
float InitSpriteObj(gptr<S4990> p1, gptr<S4617> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n6 = p1->i32_0000;
    const uint32_t p3 = p1->u8_0008 != 14 ? (uint32_t)0 : (uint32_t)p1 + 144;
    at<int32_t>(p3 + 84) = g::a_011143a8;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(n6, p2->i32_0008 << 2, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x111406cu);
    at<int32_t>(p3) = n7;
    const int32_t n8 = p2->i32_0008;
    at<int32_t>(p3 + 8) = 0;
    at<int32_t>(p3 + 4) = n8;
    at<float>(p3 + 12) = p2->f32_000c;
    const float x1 = p2->f32_0010;
    at<int32_t>(p3 + 28) = 16777215;
    at<float>(p3 + 16) = x1;
    at<int32_t>(p3 + 20) = 0;
    at<int32_t>(p3 + 24) = 0;
    at<float>(p3 + 32) = p2->f32_0014;
    at<float>(p3 + 36) = p2->f32_0018;
    at<int32_t>(p3 + 44) = p2->i32_0020;
    const float x2 = p2->f32_0024;
    at<int32_t>(p3 + 52) = 0;
    at<float>(p3 + 48) = x2;
    const float x3 = p2->f32_0028;
    at<float>(p3 + 60) = x3;
    const float x4 = fin(x3) + fin(p2->f32_002c);
    at<float>(p3 + 64) = x4;
    const float x5 = x4 + fin(p2->f32_0030);
    at<float>(p3 + 68) = x5;
    at<float>(p3 + 40) = p2->f32_001c;
    const int32_t n9 = p2->i32_0034;
    at<int32_t>(p3 + 76) = 1;
    at<int32_t>(p3 + 72) = n9;
    at<int32_t>(p3 + 80) = 0;
    const gptr<S9771> p4 = p2->p_0004;
    const int32_t n10 = p4->i32_0000 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n10));
    const int32_t n11 = p5 == 0 || p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    tick(8);
    const float x6 = manager_sub_01113D18(n6, p3, n11, 1, p5, n11, slot::reg(11), x5, fr);
    return x6;
}

// DeleteScriptSpriteObj (0x11141c0)
int32_t DeleteScriptSpriteObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 14 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 80);
    at<int32_t>(p2 + 76) = 0;
    if (n2 == 0)
        at<int32_t>(p2 + 80) = 1;
    tick(8);
    flushScriptObj(p1, fr);
    const int32_t n3 = at<int32_t>((n1 == 14 ? (uint32_t)p1 + 32 : (uint32_t)0) + 204);
    if (n3 == 0)
        return n3;
    float xd{};
    return slot::dyn(n3, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1114224u);
}

// GetScriptSpriteObjWorkSize (0x1114278)
int32_t GetScriptSpriteObjWorkSize(gptr<S5002> p1)
{
    const int32_t n1 = p1->i32_0008;
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 60);
    return n1 * 135 + 67 + n2;
}

// CreateScriptSpriteObj (0x11142b8)
uint32_t CreateScriptSpriteObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = p1->i32_0008;
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 60);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 14, 240, n2 + (n3 * 135 + 67 + n4), g::a_011141c0, 16, 0, 0, fr, x1, nd, 0x1114328u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01114478);
    tick(8);
    InitSpriteObj(p2, p1, 0, 0, 0, 0, 0, fr);
    tick(8);
    x1 = initScriptObj(p2, (uint32_t)p1 + 60, fr);
    at<int32_t>((at<uint8_t>(p2 + 8) != 14 ? (uint32_t)0 : p2 + 32) + 204) = p1->i32_0038;
    r_f0 = x1;
    return p2;
}

// manager_sub_011143A8 (0x11143a8)
int32_t manager_sub_011143A8(gptr<S5003> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 14 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int32_t>(p2 + 76) == 0)
        return n1 ^ 0xeu;
    int32_t n3 = at<int32_t>(p2 + 4);
    int32_t n4 = 1;
    for (;;)
    {
        if (n3 > 0)
        {
            int32_t n5 = 0;
            uint32_t n6 = at<int32_t>(p2);
            for (;;)
            {
                const uint32_t p3 = at<int32_t>((n5 << 2) + n6);
                if (at<uint8_t>(p3 + 76) == n4)
                {
                    uint32_t nd{};
                    float xd{};
                    slot::spriteDrawSprite(p3, sx64(at<int32_t>(p2 + 28)), at<int32_t>(p2 + 72), -1, fin(at<float>(p2 + 12)) + fin(at<float>(p2 + 20)), fin(at<float>(p2 + 16)) + fin(at<float>(p2 + 24)), at<float>(p2 + 32), at<float>(p2 + 36), at<float>(p2 + 40), at<float>(p2 + 48), fr, xd, nd, 0x1114440u);
                    n3 = at<int32_t>(p2 + 4);
                }
                if (n5 + 1 >= n3)
                    break;
                n5 += 1;
                n6 = at<int32_t>(p2);
            }
        }
        const bool b1 = n4 + 1 < 4;
        if (!b1)
            return (int32_t)(b1);
        n4 += 1;
    }
}

// manager_sub_01114478 (0x1114478)
int32_t manager_sub_01114478(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// CreateSubLinkObj (0x11144b0)
uint32_t CreateSubLinkObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 21, 48, n4 + 32, 0, 16, n5, n6, fr, xd, nd, 0x11144f8u);
    if (p1 == 0)
        return p1;
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_01114700);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 21 ? p1 + 28 : (uint32_t)0;
    slot::InitTwoWayLink(p2, p1, xd, nd, 0x1114534u);
    const int32_t n7 = slot::iosMallocAlign(at<int32_t>(p1), n4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1114544u);
    at<int32_t>(p2 + 16) = n7;
    const uint32_t p3 = at<uint8_t>(p1 + 8) != 21 ? (uint32_t)0 : p1 + 28;
    at<int32_t>(p3 + 12) = n2;
    if (n3 == 0)
        return p1;
    tick(8);
    lib::memcpy(at<int32_t>(p3 + 16), n3, n4);
    return p1;
}

// SetSubLinkObjDeleteFuncInfo (0x11145a0)
void SetSubLinkObjDeleteFuncInfo(gptr<S5004> p1, int32_t n1, int32_t n2, int32_t n3)
{
    const uint32_t p2 = p1->u8_0008 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28;
    at<int32_t>(p2 + 12) = n1;
    if (n2 == 0)
        return;
    lib::memcpy(at<int32_t>(p2 + 16), n2, n3);
}

// DeleteSubLinkObjLink (0x11145f0)
int32_t DeleteSubLinkObjLink(gptr<S5005> p1)
{
    const int32_t n1 = p1->u8_0008;
    float xd{};
    uint32_t nd{};
    return slot::DeleteTwoWayLink(n1 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28, xd, nd, 0x0u);
}

// manager_sub_01114700 (0x1114700)
int32_t manager_sub_01114700(gptr<S5012> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 12);
    int32_t n3{};
    float xd{};
    if (n2 == 0)
        n3 = n1 ^ 0x15u;
    else
    {
        slot::dyn(n2, p1, at<int32_t>(p2 + 16), 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1114748u);
        at<int32_t>(p2 + 12) = 0;
        n3 = p1->u8_0008 ^ 0x15u;
    }
    uint32_t nd{};
    return slot::DeleteTwoWayLink(n3 == 0 ? (uint32_t)p1 + 28 : (uint32_t)0, xd, nd, 0x0u);
}

// InitSubLinkObj (0x1114778)
int32_t InitSubLinkObj(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink(p2, p1, xd, nd, 0x11147d0u);
    const int32_t n4 = slot::iosMallocAlign(p1->p_0000, n3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11147e0u);
    at<int32_t>(p2 + 16) = n4;
    const uint32_t p3 = p1->u8_0008 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28;
    at<int32_t>(p3 + 12) = n1;
    if (n2 == 0)
        return p3;
    const int32_t n5 = at<int32_t>(p3 + 16);
    return lib::memcpy(n5, n2, n3);
}

// FlushRequestViewIntervalClip (0x1114b10)
void FlushRequestViewIntervalClip(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1114b20u);
    at<float>(p1 + 4460) = -1.0f;
}

// transMicroCodeWithFlush (0x1114bc0)
uint64_t transMicroCodeWithFlush(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosDlGetLayer(xd, nd, 0x1114bd8u);
    const uint32_t p1 = n2 << 2;
    slot::iosDlChainTailCurrent(0x1195480ull, xd, nd, 0x1114bf8u);
    const int32_t n3 = at<int32_t>(p1 + 18967912);
    if (n3 == n1)
        return sx64(n3);
    const uint64_t w1 = slot::iosDlChainTailCurrent(sx64(at<int32_t>((n1 << 2) + 18402704)), xd, nd, 0x1114c18u);
    at<int32_t>(p1 + 18967912) = n1;
    return w1;
}

// manager_sub_01115158 (0x1115158)
int32_t manager_sub_01115158(gptr<S5028> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = at<int32_t>((uint32_t)p1->p_0184->i32_0020 + 8) + n1 * 144;
    const uint32_t p3 = (uint32_t)p1->p_0174->i32_0024 + n1 * 96;
    const uint32_t p4 = p1->i32_015c + (n1 << 6);
    int32_t n7{}, n6{};
    if (at<uint8_t>(p2 + 9) == 0)
    {
        if (at<uint8_t>(p2 + 8) == 0)
        {
            const uint32_t n3 = at<int32_t>(p2 + 4);
            const uint32_t n4 = at<int32_t>(at<int32_t>(p2 + 20) + n2 * 52);
            const uint32_t n5 = n4 << 4;
            const uint32_t p5 = at<int32_t>(p3 + 20) + n5;
            if (at<uint8_t>(at<int32_t>(p3 + 8) + n4) != 0)
                return p5;
            const uint32_t p6 = n5 + n3;
            const float x1 = fin(at<float>(p6));
            const float x2 = fin(at<float>(p6 + 4));
            const float x3 = fin(at<float>(p6 + 8));
            const float x4 = fin(at<float>(p6 + 12));
            const float x5 = at<float>(p4 + 4);
            const float x6 = at<float>(p4 + 8);
            const float x7 = at<float>(p4 + 12);
            const float x8 = at<float>(p4 + 20);
            const float x9 = at<float>(p4 + 24);
            const float x10 = at<float>(p4 + 28);
            const float x11 = at<float>(p4 + 36);
            const float x12 = at<float>(p4 + 40);
            const float x13 = at<float>(p4 + 44);
            const float x14 = at<float>(p4 + 52);
            const float x15 = at<float>(p4 + 56);
            const float x16 = at<float>(p4 + 60);
            at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x1), vumul(fin(at<float>(p4 + 16)), x2)), vumul(fin(at<float>(p4 + 32)), x3)), vumul(fin(at<float>(p4 + 48)), x4));
            at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
            at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
            at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
            n7 = n4;
            n6 = p5;
        }
        else
        {
            const uint32_t n8 = at<int32_t>(p2 + 4);
            n7 = at<uint16_t>(at<int32_t>(p2 + 20) + n2 * 20 + 2);
            const uint32_t p7 = at<int32_t>(p3 + 20) + (n7 << 4);
            if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
                return p7;
            const uint32_t p8 = n8 + n7 * 12;
            at<float>(fr + 16) = at<float>(p8);
            at<float>(fr + 20) = at<float>(p8 + 4);
            const float x17 = at<float>(p8 + 8);
            at<float>(fr + 28) = 1.0f;
            at<float>(fr + 24) = x17;
            const uint64_t w1 = at<uint64_t>(fr + 24);
            at<uint64_t>(fr) = at<uint64_t>(fr + 16);
            at<uint64_t>(fr + 8) = w1;
            const float x18 = fin(at<float>(fr));
            const float x19 = fin(at<float>(fr + 4));
            const float x20 = fin(at<float>(fr + 8));
            const float x21 = fin(at<float>(fr + 12));
            const float x22 = at<float>(p4 + 4);
            const float x23 = at<float>(p4 + 8);
            const float x24 = at<float>(p4 + 12);
            const float x25 = at<float>(p4 + 20);
            const float x26 = at<float>(p4 + 24);
            const float x27 = at<float>(p4 + 28);
            const float x28 = at<float>(p4 + 36);
            const float x29 = at<float>(p4 + 40);
            const float x30 = at<float>(p4 + 44);
            const float x31 = at<float>(p4 + 52);
            const float x32 = at<float>(p4 + 56);
            const float x33 = at<float>(p4 + 60);
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x18), vumul(fin(at<float>(p4 + 16)), x19)), vumul(fin(at<float>(p4 + 32)), x20)), vumul(fin(at<float>(p4 + 48)), x21));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(fin(x22), x18), vumul(fin(x25), x19)), vumul(fin(x28), x20)), vumul(fin(x31), x21));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(fin(x23), x18), vumul(fin(x26), x19)), vumul(fin(x29), x20)), vumul(fin(x32), x21));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(fin(x24), x18), vumul(fin(x27), x19)), vumul(fin(x30), x20)), vumul(fin(x33), x21));
            n6 = p7;
        }
    }
    else if (at<uint8_t>(p2 + 8) == 0)
    {
        const uint32_t p9 = at<int32_t>(p2 + 12);
        const uint32_t n9 = at<int32_t>(p2 + 4);
        n7 = at<int32_t>(at<int32_t>(p2 + 20) + n2 * 52);
        const uint32_t p10 = at<int32_t>(p3 + 20) + (n7 << 4);
        if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
            return p10;
        const uint32_t p11 = n9 + n7 * 6;
        at<int32_t>(fr + 32) = at<int16_t>(p11);
        at<int32_t>(fr + 36) = at<int16_t>(p11 + 2);
        const int32_t n10 = at<int16_t>(p11 + 4);
        at<int32_t>(fr + 44) = 0;
        at<int32_t>(fr + 40) = n10;
        const uint64_t w2 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<uint64_t>(fr + 24) = w2;
        at<int32_t>(fr + 28) = at<int32_t>(fr + 28) >> 1;
        const float x34 = at<float>(fr + 20);
        const float x35 = at<float>(fr + 24);
        const float x36 = at<float>(fr + 28);
        const float x37 = at<float>(p9 + 20);
        const float x38 = at<float>(p9 + 24);
        const float x39 = at<float>(p9 + 28);
        const float x40 = at<float>(p9 + 4);
        const float x41 = at<float>(p9 + 8);
        at<float>(fr) = vuadd(vumul(vumul(vuitof(asint(at<float>(fr + 16))), 3.0517578e-05f), fin(at<float>(p9 + 16))), fin(at<float>(p9)));
        at<float>(fr + 4) = vuadd(vumul(vumul(vuitof(asint(x34)), 3.0517578e-05f), fin(x37)), fin(x40));
        at<float>(fr + 8) = vuadd(vumul(vumul(vuitof(asint(x35)), 3.0517578e-05f), fin(x38)), fin(x41));
        at<float>(fr + 12) = vumul(vumul(vuitof(asint(x36)), 3.0517578e-05f), fin(x39));
        at<float>(fr + 12) = 1.0f;
        const float x42 = fin(at<float>(fr));
        const float x43 = fin(at<float>(fr + 4));
        const float x44 = fin(at<float>(fr + 8));
        const float x45 = fin(at<float>(fr + 12));
        const float x46 = at<float>(p4 + 4);
        const float x47 = at<float>(p4 + 8);
        const float x48 = at<float>(p4 + 12);
        const float x49 = at<float>(p4 + 20);
        const float x50 = at<float>(p4 + 24);
        const float x51 = at<float>(p4 + 28);
        const float x52 = at<float>(p4 + 36);
        const float x53 = at<float>(p4 + 40);
        const float x54 = at<float>(p4 + 44);
        const float x55 = at<float>(p4 + 52);
        const float x56 = at<float>(p4 + 56);
        const float x57 = at<float>(p4 + 60);
        at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x42), vumul(fin(at<float>(p4 + 16)), x43)), vumul(fin(at<float>(p4 + 32)), x44)), vumul(fin(at<float>(p4 + 48)), x45));
        at<float>(p10 + 4) = vuadd(vuadd(vuadd(vumul(fin(x46), x42), vumul(fin(x49), x43)), vumul(fin(x52), x44)), vumul(fin(x55), x45));
        at<float>(p10 + 8) = vuadd(vuadd(vuadd(vumul(fin(x47), x42), vumul(fin(x50), x43)), vumul(fin(x53), x44)), vumul(fin(x56), x45));
        at<float>(p10 + 12) = vuadd(vuadd(vuadd(vumul(fin(x48), x42), vumul(fin(x51), x43)), vumul(fin(x54), x44)), vumul(fin(x57), x45));
        n6 = p10;
    }
    else
    {
        const uint32_t p12 = at<int32_t>(p2 + 12);
        n7 = at<uint16_t>(at<int32_t>(p2 + 20) + n2 * 20 + 2);
        const uint32_t n11 = at<int32_t>(p2 + 4);
        const uint32_t p13 = at<int32_t>(p3 + 20) + (n7 << 4);
        if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
            return p13;
        const uint32_t p14 = n11 + n7 * 6;
        at<int32_t>(fr + 32) = at<int16_t>(p14);
        at<int32_t>(fr + 36) = at<int16_t>(p14 + 2);
        const int32_t n12 = at<int16_t>(p14 + 4);
        at<int32_t>(fr + 44) = 0;
        at<int32_t>(fr + 40) = n12;
        const uint64_t w3 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<uint64_t>(fr + 24) = w3;
        at<int32_t>(fr + 28) = at<int32_t>(fr + 28) >> 1;
        const float x58 = at<float>(fr + 20);
        const float x59 = at<float>(fr + 24);
        const float x60 = at<float>(fr + 28);
        const float x61 = at<float>(p12 + 20);
        const float x62 = at<float>(p12 + 24);
        const float x63 = at<float>(p12 + 28);
        const float x64 = at<float>(p12 + 4);
        const float x65 = at<float>(p12 + 8);
        at<float>(fr) = vuadd(vumul(vumul(vuitof(asint(at<float>(fr + 16))), 3.0517578e-05f), fin(at<float>(p12 + 16))), fin(at<float>(p12)));
        at<float>(fr + 4) = vuadd(vumul(vumul(vuitof(asint(x58)), 3.0517578e-05f), fin(x61)), fin(x64));
        at<float>(fr + 8) = vuadd(vumul(vumul(vuitof(asint(x59)), 3.0517578e-05f), fin(x62)), fin(x65));
        at<float>(fr + 12) = vumul(vumul(vuitof(asint(x60)), 3.0517578e-05f), fin(x63));
        at<float>(fr + 12) = 1.0f;
        const float x66 = fin(at<float>(fr));
        const float x67 = fin(at<float>(fr + 4));
        const float x68 = fin(at<float>(fr + 8));
        const float x69 = fin(at<float>(fr + 12));
        const float x70 = at<float>(p4 + 4);
        const float x71 = at<float>(p4 + 8);
        const float x72 = at<float>(p4 + 12);
        const float x73 = at<float>(p4 + 20);
        const float x74 = at<float>(p4 + 24);
        const float x75 = at<float>(p4 + 28);
        const float x76 = at<float>(p4 + 36);
        const float x77 = at<float>(p4 + 40);
        const float x78 = at<float>(p4 + 44);
        const float x79 = at<float>(p4 + 52);
        const float x80 = at<float>(p4 + 56);
        const float x81 = at<float>(p4 + 60);
        at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x66), vumul(fin(at<float>(p4 + 16)), x67)), vumul(fin(at<float>(p4 + 32)), x68)), vumul(fin(at<float>(p4 + 48)), x69));
        at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
        at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
        at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
        n6 = p13;
    }
    uint32_t nd{};
    float xd{};
    slot::EntryModifiedManager(p3, n7, xd, nd, 0x11154d4u);
    return n6;
}

// manager_sub_01116698 (0x1116698)
int32_t manager_sub_01116698(gptr<S5050> p1, int32_t n1)
{
    const gptr<S9781> p2 = p1->p_0174;
    const uint32_t p3 = p1->p_0184->i32_0020;
    const uint32_t n2 = p1->i32_015c;
    const uint32_t n3 = p2->i32_0024;
    const uint32_t p4 = at<int32_t>(p3 + 24) + (n1 << 6);
    const uint32_t n4 = at<int32_t>(p3 + 8);
    const int32_t n5 = at<int32_t>(p4);
    const uint32_t n6 = at<int32_t>(p3 + 20);
    const uint32_t n7 = at<int32_t>(p4 + 4);
    float xd{};
    uint32_t nd{};
    if (n5 == -1)
    {
        const int32_t n8 = p2->i32_003c + (n7 << 4);
        if (at<uint8_t>(p2->i32_0030 + n7) != 0)
            return n8;
        const uint32_t p5 = at<int32_t>((n7 << 2) + n6);
        const int32_t n9 = at<int32_t>(p5 + 4);
        const uint32_t n10 = at<int32_t>(p5 + 8);
        const uint32_t p6 = n9 * 96 + n3;
        const uint32_t n11 = n10 << 4;
        const uint32_t p7 = (n9 << 6) + n2;
        const uint32_t p8 = at<int32_t>(p6 + 20) + n11;
        const uint32_t n12 = at<int32_t>(n9 * 144 + n4 + 4);
        if (at<uint8_t>(at<int32_t>(p6 + 8) + n10) == 0)
        {
            const uint32_t p9 = n11 + n12;
            const float x1 = fin(at<float>(p9));
            const float x2 = fin(at<float>(p9 + 4));
            const float x3 = fin(at<float>(p9 + 8));
            const float x4 = fin(at<float>(p9 + 12));
            const float x5 = at<float>(p7 + 4);
            const float x6 = at<float>(p7 + 8);
            const float x7 = at<float>(p7 + 12);
            const float x8 = at<float>(p7 + 20);
            const float x9 = at<float>(p7 + 24);
            const float x10 = at<float>(p7 + 28);
            const float x11 = at<float>(p7 + 36);
            const float x12 = at<float>(p7 + 40);
            const float x13 = at<float>(p7 + 44);
            const float x14 = at<float>(p7 + 52);
            const float x15 = at<float>(p7 + 56);
            const float x16 = at<float>(p7 + 60);
            at<float>(p8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7)), x1), vumul(fin(at<float>(p7 + 16)), x2)), vumul(fin(at<float>(p7 + 32)), x3)), vumul(fin(at<float>(p7 + 48)), x4));
            at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
            at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
            at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
            slot::EntryModifiedManager(p6, n10, xd, nd, 0x1116848u);
        }
        const uint32_t p10 = p8;
        float x17 = at<float>(p10);
        float x18 = at<float>(p10 + 4);
        float x19 = at<float>(p10 + 8);
        float x20 = at<float>(p10 + 12);
        const int32_t n13 = at<int32_t>(p5);
        if (n13 - 2 != -1)
        {
            uint32_t p11 = p5 + 4 + 8;
            int32_t n14 = n13 - 2;
            for (;;)
            {
                const int32_t n15 = at<int32_t>(p11);
                const uint32_t n16 = at<int32_t>(p11 + 4);
                const uint32_t p12 = n15 * 96 + n3;
                const uint32_t n17 = n16 << 4;
                const uint32_t p13 = at<int32_t>(p12 + 20) + n17;
                const uint32_t n18 = at<int32_t>(n15 * 144 + n4 + 4);
                const uint32_t p14 = (n15 << 6) + n2;
                if (at<uint8_t>(at<int32_t>(p12 + 8) + n16) == 0)
                {
                    const uint32_t p15 = n17 + n18;
                    const float x21 = fin(at<float>(p15));
                    const float x22 = fin(at<float>(p15 + 4));
                    const float x23 = fin(at<float>(p15 + 8));
                    const float x24 = fin(at<float>(p15 + 12));
                    const float x25 = at<float>(p14 + 4);
                    const float x26 = at<float>(p14 + 8);
                    const float x27 = at<float>(p14 + 12);
                    const float x28 = at<float>(p14 + 20);
                    const float x29 = at<float>(p14 + 24);
                    const float x30 = at<float>(p14 + 28);
                    const float x31 = at<float>(p14 + 36);
                    const float x32 = at<float>(p14 + 40);
                    const float x33 = at<float>(p14 + 44);
                    const float x34 = at<float>(p14 + 52);
                    const float x35 = at<float>(p14 + 56);
                    const float x36 = at<float>(p14 + 60);
                    at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14)), x21), vumul(fin(at<float>(p14 + 16)), x22)), vumul(fin(at<float>(p14 + 32)), x23)), vumul(fin(at<float>(p14 + 48)), x24));
                    at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
                    at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
                    at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
                    slot::EntryModifiedManager(p12, n16, xd, nd, 0x11168f8u);
                }
                const uint32_t p16 = p13;
                x17 = vuadd(fin(x17), fin(at<float>(p16)));
                x18 = vuadd(fin(x18), fin(at<float>(p16 + 4)));
                x19 = vuadd(fin(x19), fin(at<float>(p16 + 8)));
                x20 = vuadd(fin(x20), fin(at<float>(p16 + 12)));
                if (n14 - 1 == -1)
                    break;
                p11 += 8;
                n14 -= 1;
            }
        }
        const uint32_t p17 = n8;
        at<float>(p17) = x17;
        at<float>(p17 + 4) = x18;
        at<float>(p17 + 8) = x19;
        at<float>(p17 + 12) = x20;
        slot::EntryModifiedManager((uint32_t)p2 + 40, n7, xd, nd, 0x1116924u);
        return n8;
    }
    const uint32_t p18 = n5 * 96 + n3;
    const uint32_t n19 = n7 << 4;
    const uint32_t p19 = (n5 << 6) + n2;
    const uint32_t p20 = at<int32_t>(p18 + 20) + n19;
    const uint32_t n20 = at<int32_t>(n5 * 144 + n4 + 4);
    if (at<uint8_t>(at<int32_t>(p18 + 8) + n7) != 0)
        return p20;
    const uint32_t p21 = n19 + n20;
    const float x37 = fin(at<float>(p21));
    const float x38 = fin(at<float>(p21 + 4));
    const float x39 = fin(at<float>(p21 + 8));
    const float x40 = fin(at<float>(p21 + 12));
    const float x41 = at<float>(p19 + 4);
    const float x42 = at<float>(p19 + 8);
    const float x43 = at<float>(p19 + 12);
    const float x44 = at<float>(p19 + 20);
    const float x45 = at<float>(p19 + 24);
    const float x46 = at<float>(p19 + 28);
    const float x47 = at<float>(p19 + 36);
    const float x48 = at<float>(p19 + 40);
    const float x49 = at<float>(p19 + 44);
    const float x50 = at<float>(p19 + 52);
    const float x51 = at<float>(p19 + 56);
    const float x52 = at<float>(p19 + 60);
    at<float>(p20) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19)), x37), vumul(fin(at<float>(p19 + 16)), x38)), vumul(fin(at<float>(p19 + 32)), x39)), vumul(fin(at<float>(p19 + 48)), x40));
    at<float>(p20 + 4) = vuadd(vuadd(vuadd(vumul(fin(x41), x37), vumul(fin(x44), x38)), vumul(fin(x47), x39)), vumul(fin(x50), x40));
    at<float>(p20 + 8) = vuadd(vuadd(vuadd(vumul(fin(x42), x37), vumul(fin(x45), x38)), vumul(fin(x48), x39)), vumul(fin(x51), x40));
    at<float>(p20 + 12) = vuadd(vuadd(vuadd(vumul(fin(x43), x37), vumul(fin(x46), x38)), vumul(fin(x49), x39)), vumul(fin(x52), x40));
    slot::EntryModifiedManager(p18, n7, xd, nd, 0x1116788u);
    return p20;
}

// manager_sub_01117798 (0x1117798)
int32_t manager_sub_01117798(int32_t n1, gptr<S4782> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(27);
    float x5 = vu.get(31);
    float x6 = vu.get(39);
    const uint32_t fr = sp - 240;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n12{};
    float xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{};
    q128 q1{}, q2{};
    at<int32_t>(fr + 152) = n1;
    at<int32_t>(fr + 156) = n3;
    p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x11177dcu);
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    p4 = at<int32_t>(p2 + 356);
    n4 = at<int32_t>(p3 + 60);
    x7 = fin(p1->f32_0000);
    x8 = fin(p1->f32_0004);
    x9 = fin(p1->f32_0008);
    x10 = fin(p1->f32_000c);
    x11 = at<float>(p4 + 4);
    x12 = at<float>(p4 + 8);
    x13 = at<float>(p4 + 12);
    x14 = at<float>(p4 + 20);
    x15 = at<float>(p4 + 24);
    x16 = at<float>(p4 + 28);
    x17 = at<float>(p4 + 36);
    x18 = at<float>(p4 + 40);
    x19 = at<float>(p4 + 44);
    x20 = at<float>(p4 + 52);
    x21 = at<float>(p4 + 56);
    x22 = at<float>(p4 + 60);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x7), vumul(fin(at<float>(p4 + 16)), x8)), vumul(fin(at<float>(p4 + 32)), x9)), vumul(fin(at<float>(p4 + 48)), x10));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x11), x7), vumul(fin(x14), x8)), vumul(fin(x17), x9)), vumul(fin(x20), x10));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x12), x7), vumul(fin(x15), x8)), vumul(fin(x18), x9)), vumul(fin(x21), x10));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x13), x7), vumul(fin(x16), x8)), vumul(fin(x19), x9)), vumul(fin(x22), x10));
    p5 = at<int32_t>(p2 + 356);
    x23 = fin(at<float>(n2));
    x24 = fin(at<float>(n2 + 4));
    x25 = fin(at<float>(n2 + 8));
    x26 = at<float>(n2 + 12);
    x27 = fin(x26);
    x28 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x23), vumul(fin(at<float>(p5 + 20)), x24)), vumul(fin(at<float>(p5 + 36)), x25)), vumul(fin(at<float>(p5 + 52)), x27));
    x29 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x23), vumul(fin(at<float>(p5 + 24)), x24)), vumul(fin(at<float>(p5 + 40)), x25)), vumul(fin(at<float>(p5 + 56)), x27));
    x30 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x23), vumul(fin(at<float>(p5 + 28)), x24)), vumul(fin(at<float>(p5 + 44)), x25)), vumul(fin(at<float>(p5 + 60)), x27));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x23), vumul(fin(at<float>(p5 + 16)), x24)), vumul(fin(at<float>(p5 + 32)), x25)), vumul(fin(at<float>(p5 + 48)), x27));
    at<float>(fr + 20) = x28;
    at<float>(fr + 24) = x29;
    at<float>(fr + 28) = x30;
    if (at<int32_t>(p3 + 56) > 0)
    {
        p6 = n4;
        n5 = 0;
        for (;;)
        {
            tick(32);
            x31 = fin(x6);
            x32 = at<float>(p6 + 8);
            x33 = fin(x32);
            x34 = at<float>(p6 + 12);
            x35 = fin(x34);
            x36 = fin(at<float>(fr + 20));
            at<float>(g::a_0118ce30) = fin(at<float>(p6 + 16)) - x33;
            g::f32_0118ce38 = fin(at<float>(p6 + 20)) - x35;
            at<float>(g::a_0118ce40) = fin(at<float>(p6 + 24)) - x33;
            x37 = at<float>(p6 + 28);
            at<float>(g::a_0118ce20) = x32;
            g::f32_0118ce28 = x34;
            g::f32_0118ce48 = fin(x37) - x35;
            g::f32_0118ce50 = at<float>(p6 + 4);
            x38 = fin(at<float>(p6 + 4));
            if (x36 >= x38)
                n6 = at<int32_t>(p3 + 56);
            else
            {
                x39 = fin(at<float>(fr + 4));
                if (x38 >= x39)
                    n6 = at<int32_t>(p3 + 56);
                else
                {
                    x40 = fdiv(x38 - x39, x36 - x39);
                    x41 = at<float>(fr + 20);
                    x42 = at<float>(fr + 24);
                    x43 = at<float>(fr + 28);
                    p7 = fr;
                    x44 = at<float>(p7 + 4);
                    x45 = at<float>(p7 + 8);
                    x46 = vusub(1.0f, x40);
                    at<float>(fr + 32) = vuadd(vumul(fin(at<float>(fr + 16)), x40), vumul(fin(at<float>(p7)), x46));
                    at<float>(fr + 36) = vuadd(vumul(fin(x41), x40), vumul(fin(x44), x46));
                    at<float>(fr + 40) = vuadd(vumul(fin(x42), x40), vumul(fin(x45), x46));
                    at<float>(fr + 44) = x43;
                    x47 = at<float>(fr + 40);
                    at<float>(g::a_0118ce60) = fin(at<float>(fr + 32)) - x33;
                    g::f32_0118ce68 = fin(x47) - x35;
                    p8 = g::a_0118ce30;
                    x48 = fin(at<float>(p8));
                    x1 = at<float>(p8 + 4);
                    x49 = fin(x1);
                    x2 = at<float>(p8 + 8);
                    x50 = fin(x2);
                    x3 = at<float>(p8 + 12);
                    p9 = g::a_0118ce40;
                    x51 = fin(at<float>(p9));
                    x52 = fin(at<float>(p9 + 4));
                    x53 = fin(at<float>(p9 + 8));
                    x4 = at<float>(p9 + 12);
                    p10 = g::a_0118ce60;
                    x54 = fin(at<float>(p10));
                    x55 = fin(at<float>(p10 + 4));
                    x56 = fin(at<float>(p10 + 8));
                    x5 = at<float>(p10 + 12);
                    x57 = vusub(vumul(x49, x53), vumul(x52, x50));
                    x58 = vusub(vumul(x50, x51), vumul(x53, x48));
                    x59 = vusub(vumul(x48, x52), vumul(x51, x49));
                    x26 = vusub(x46, x46);
                    x60 = vusub(vumul(x58, x53), vumul(x52, x59));
                    x61 = vusub(vumul(x59, x51), vumul(x53, x57));
                    x62 = vusub(vumul(x57, x52), vumul(x51, x58));
                    x63 = vusub(x31, x31);
                    x64 = vuadd(0.0f, 1.0f);
                    x65 = vuadd(0.0f, 1.0f);
                    x66 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x60, x54)), vumul(x64, vumul(x61, x55))), vumul(x64, vumul(x62, x56)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x60, x48)), vumul(x65, vumul(x61, x49))), vumul(x65, vumul(x62, x50)))) | 0))));
                    x67 = vusub(vumul(x58, x50), vumul(x49, x59));
                    x68 = vusub(vumul(x59, x48), vumul(x50, x57));
                    x69 = vusub(vumul(x57, x49), vumul(x48, x58));
                    x6 = vusub(x63, x63);
                    x70 = vuadd(0.0f, 1.0f);
                    x71 = vuadd(0.0f, 1.0f);
                    w1 = (uint64_t)(uint32_t)asint(x29) | sx64(asint(x30)) << 32;
                    x72 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x67, x54)), vumul(x70, vumul(x68, x55))), vumul(x70, vumul(x69, x56)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x67, x51)), vumul(x71, vumul(x68, x52))), vumul(x71, vumul(x69, x53)))) | 0))));
                    at<float>(fr + 144) = x66;
                    at<float>(fr + 148) = x72;
                    if (x66 < -2e-05f)
                        n6 = at<int32_t>(p3 + 56);
                    else if (x72 < -2e-05f)
                        n6 = at<int32_t>(p3 + 56);
                    else if (2e-05f < x66 + x72 - 1.0f)
                        n6 = at<int32_t>(p3 + 56);
                    else
                    {
                        at<float>(fr + 44) = 1.0f;
                        p11 = at<int32_t>(p2 + 344);
                        x73 = fin(at<float>(fr + 32));
                        x74 = fin(at<float>(fr + 36));
                        x75 = fin(at<float>(fr + 40));
                        x76 = at<float>(fr + 44);
                        x77 = fin(x76);
                        x78 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 4)), x73), vumul(fin(at<float>(p11 + 20)), x74)), vumul(fin(at<float>(p11 + 36)), x75)), vumul(fin(at<float>(p11 + 52)), x77));
                        x79 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 8)), x73), vumul(fin(at<float>(p11 + 24)), x74)), vumul(fin(at<float>(p11 + 40)), x75)), vumul(fin(at<float>(p11 + 56)), x77));
                        x80 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 12)), x73), vumul(fin(at<float>(p11 + 28)), x74)), vumul(fin(at<float>(p11 + 44)), x75)), vumul(fin(at<float>(p11 + 60)), x77));
                        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11)), x73), vumul(fin(at<float>(p11 + 16)), x74)), vumul(fin(at<float>(p11 + 32)), x75)), vumul(fin(at<float>(p11 + 48)), x77));
                        at<float>(fr + 36) = x78;
                        at<float>(fr + 40) = x79;
                        at<float>(fr + 44) = x80;
                        q1 = at<q128>(fr + 32);
                        at<q128>(fr + 128) = q1;
                        n7 = at<int32_t>(fr + 156);
                        at<float>(fr + 132) = fin(at<float>(fr + 132)) + -1e+03f;
                        vu.hset(2, w1);
                        vu.hset(3, q1.hi);
                        vu.set(21, x1);
                        vu.set(22, x2);
                        vu.set(23, x3);
                        vu.set(27, x4);
                        vu.set(31, x5);
                        vu.set(35, x76);
                        vu.set(39, x6);
                        vu.set(41, x78);
                        vu.set(42, x79);
                        vu.set(43, x80);
                        n8 = slot::ClipCollisionDirectCallBackOneObj(fr + 48, fr + 32, fr + 128, n7, 0, 0, g::a_011292b0, 0, fr, xd, nd, 0x1117a94u);
                        x1 = vu.get(21);
                        x2 = vu.get(22);
                        x3 = vu.get(23);
                        x4 = vu.get(27);
                        x5 = vu.get(31);
                        x26 = vu.get(35);
                        x6 = vu.get(39);
                        x28 = vu.get(41);
                        x29 = vu.get(42);
                        x30 = vu.get(43);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        if (n8 == 0)
                            n9 = 0;
                        else
                        {
                            n10 = slot::GetGeometryPointerCollisionDB(fr + 48, xd, nd, 0x1117aa4u);
                            n11 = slot::manager_sub_011292F0(n10, fr, xd, nd, 0x1117aacu);
                            if (at<int32_t>(p3) >= 4)
                            {
                                n12 = at<int32_t>(p3 + 64);
                                n9 = at<int16_t>((n11 << 1) + n12) == at<uint16_t>(p6 + 2) ? 1 : 0;
                            }
                            else
                                n9 = n11 != at<uint16_t>(p6) ? 0 : 1;
                        }
                        if (n9 != 0)
                            break;
                        n6 = at<int32_t>(p3 + 56);
                    }
                }
            }
            if (n5 + 1 >= n6)
                goto L_1117b24;
            p6 += 32;
            n5 += 1;
        }
        q2 = at<q128>(fr + 32);
        at<q128>(at<int32_t>(fr + 152)) = q2;
        w2 = q2.hi;
        n13 = 1;
        goto L_1117b28;
    }
L_1117b24:;
    n13 = 0;
L_1117b28:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(27, x4);
    vu.set(31, x5);
    vu.set(35, x26);
    vu.set(39, x6);
    vu.set(41, x28);
    vu.set(42, x29);
    vu.set(43, x30);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n13;
}

// manager_sub_01117B58 (0x1117b58)
int32_t manager_sub_01117B58(gptr<S5058> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    float x2 = vu.get(39);
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, xd{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    q128 q1{}, q2{}, q3{};
    uint64_t w3{};
    p2 = slot::GetLayoutClass(n3, fr, x3, nd, 0x1117b8cu);
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    p4 = at<int32_t>(p2 + 356);
    n4 = at<int32_t>(p3 + 60);
    x4 = fin(at<float>(n1));
    x5 = fin(at<float>(n1 + 4));
    x6 = fin(at<float>(n1 + 8));
    x7 = fin(at<float>(n1 + 12));
    x8 = at<float>(p4 + 4);
    x9 = at<float>(p4 + 8);
    x10 = at<float>(p4 + 12);
    x11 = at<float>(p4 + 20);
    x12 = at<float>(p4 + 24);
    x13 = at<float>(p4 + 28);
    x14 = at<float>(p4 + 36);
    x15 = at<float>(p4 + 40);
    x16 = at<float>(p4 + 44);
    x17 = at<float>(p4 + 52);
    x18 = at<float>(p4 + 56);
    x19 = at<float>(p4 + 60);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x4), vumul(fin(at<float>(p4 + 16)), x5)), vumul(fin(at<float>(p4 + 32)), x6)), vumul(fin(at<float>(p4 + 48)), x7));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x11), x5)), vumul(fin(x14), x6)), vumul(fin(x17), x7));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x12), x5)), vumul(fin(x15), x6)), vumul(fin(x18), x7));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x13), x5)), vumul(fin(x16), x6)), vumul(fin(x19), x7));
    p5 = at<int32_t>(p2 + 356);
    x20 = fin(at<float>(n2));
    x21 = fin(at<float>(n2 + 4));
    x22 = fin(at<float>(n2 + 8));
    x23 = at<float>(n2 + 12);
    x24 = fin(x23);
    x25 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x20), vumul(fin(at<float>(p5 + 20)), x21)), vumul(fin(at<float>(p5 + 36)), x22)), vumul(fin(at<float>(p5 + 52)), x24));
    x26 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x20), vumul(fin(at<float>(p5 + 24)), x21)), vumul(fin(at<float>(p5 + 40)), x22)), vumul(fin(at<float>(p5 + 56)), x24));
    x27 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x20), vumul(fin(at<float>(p5 + 28)), x21)), vumul(fin(at<float>(p5 + 44)), x22)), vumul(fin(at<float>(p5 + 60)), x24));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x20), vumul(fin(at<float>(p5 + 16)), x21)), vumul(fin(at<float>(p5 + 32)), x22)), vumul(fin(at<float>(p5 + 48)), x24));
    at<float>(fr + 20) = x25;
    at<float>(fr + 24) = x26;
    at<float>(fr + 28) = x27;
    if (at<int32_t>(p3 + 56) > 0)
    {
        p6 = n4;
        n5 = 0;
        for (;;)
        {
            tick(32);
            x28 = fin(x2);
            x29 = at<float>(p6 + 8);
            x30 = fin(x29);
            x31 = at<float>(p6 + 12);
            x32 = fin(x31);
            x33 = fin(at<float>(fr + 20));
            at<float>(g::a_0118ce30) = fin(at<float>(p6 + 16)) - x30;
            g::f32_0118ce38 = fin(at<float>(p6 + 20)) - x32;
            at<float>(g::a_0118ce40) = fin(at<float>(p6 + 24)) - x30;
            x34 = at<float>(p6 + 28);
            at<float>(g::a_0118ce20) = x29;
            g::f32_0118ce28 = x31;
            g::f32_0118ce48 = fin(x34) - x32;
            x3 = at<float>(p6 + 4);
            g::f32_0118ce50 = x3;
            x35 = fin(at<float>(p6 + 4));
            if (x33 >= x35)
                n6 = at<int32_t>(p3 + 56);
            else
            {
                x3 = at<float>(fr + 4);
                x36 = fin(x3);
                if (x35 >= x36)
                    n6 = at<int32_t>(p3 + 56);
                else
                {
                    x37 = fdiv(x35 - x36, x33 - x36);
                    p7 = fr + 16;
                    x38 = at<float>(p7 + 4);
                    x39 = at<float>(p7 + 8);
                    x40 = at<float>(p7 + 12);
                    p8 = fr;
                    x41 = at<float>(p8 + 4);
                    x42 = at<float>(p8 + 8);
                    x43 = vusub(1.0f, x37);
                    at<float>(fr + 32) = vuadd(vumul(fin(at<float>(p7)), x37), vumul(fin(at<float>(p8)), x43));
                    at<float>(fr + 36) = vuadd(vumul(fin(x38), x37), vumul(fin(x41), x43));
                    at<float>(fr + 40) = vuadd(vumul(fin(x39), x37), vumul(fin(x42), x43));
                    at<float>(fr + 44) = x40;
                    x44 = at<float>(fr + 40);
                    at<float>(g::a_0118ce60) = fin(at<float>(fr + 32)) - x30;
                    g::f32_0118ce68 = fin(x44) - x32;
                    p9 = g::a_0118ce30;
                    x45 = fin(at<float>(p9));
                    x46 = fin(at<float>(p9 + 4));
                    x47 = fin(at<float>(p9 + 8));
                    p10 = g::a_0118ce40;
                    x48 = fin(at<float>(p10));
                    x49 = fin(at<float>(p10 + 4));
                    x50 = fin(at<float>(p10 + 8));
                    p11 = g::a_0118ce60;
                    x51 = fin(at<float>(p11));
                    x52 = fin(at<float>(p11 + 4));
                    x53 = fin(at<float>(p11 + 8));
                    x1 = at<float>(p11 + 12);
                    x54 = vusub(vumul(x46, x50), vumul(x49, x47));
                    x55 = vusub(vumul(x47, x48), vumul(x50, x45));
                    x56 = vusub(vumul(x45, x49), vumul(x48, x46));
                    x23 = vusub(x43, x43);
                    x57 = vusub(vumul(x55, x50), vumul(x49, x56));
                    x58 = vusub(vumul(x56, x48), vumul(x50, x54));
                    x59 = vusub(vumul(x54, x49), vumul(x48, x55));
                    x60 = vusub(x28, x28);
                    x61 = vuadd(0.0f, 1.0f);
                    x62 = vuadd(0.0f, 1.0f);
                    x3 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x57, x51)), vumul(x61, vumul(x58, x52))), vumul(x61, vumul(x59, x53)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x57, x45)), vumul(x62, vumul(x58, x46))), vumul(x62, vumul(x59, x47)))) | 0))));
                    x63 = vusub(vumul(x55, x47), vumul(x46, x56));
                    x64 = vusub(vumul(x56, x45), vumul(x47, x54));
                    x65 = vusub(vumul(x54, x46), vumul(x45, x55));
                    x2 = vusub(x60, x60);
                    x66 = vuadd(0.0f, 1.0f);
                    x67 = vuadd(0.0f, 1.0f);
                    w1 = (uint64_t)(uint32_t)asint(x26) | sx64(asint(x27)) << 32;
                    x68 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x63, x51)), vumul(x66, vumul(x64, x52))), vumul(x66, vumul(x65, x53)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x63, x48)), vumul(x67, vumul(x64, x49))), vumul(x67, vumul(x65, x50)))) | 0))));
                    at<float>(fr + 144) = x3;
                    at<float>(fr + 148) = x68;
                    if (x3 < -2e-05f)
                        n6 = at<int32_t>(p3 + 56);
                    else if (x68 < -2e-05f)
                        n6 = at<int32_t>(p3 + 56);
                    else
                    {
                        x3 = x3 + x68 - 1.0f;
                        if (2e-05f >= x3)
                            break;
                        n6 = at<int32_t>(p3 + 56);
                    }
                }
            }
            if (n5 + 1 >= n6)
                goto L_1117e7c;
            p6 += 32;
            n5 += 1;
        }
        at<float>(fr + 44) = 1.0f;
        p12 = at<int32_t>(p2 + 344);
        x69 = fin(at<float>(fr + 32));
        x70 = fin(at<float>(fr + 36));
        x71 = fin(at<float>(fr + 40));
        x72 = at<float>(fr + 44);
        x73 = fin(x72);
        x74 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12 + 4)), x69), vumul(fin(at<float>(p12 + 20)), x70)), vumul(fin(at<float>(p12 + 36)), x71)), vumul(fin(at<float>(p12 + 52)), x73));
        x75 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12 + 8)), x69), vumul(fin(at<float>(p12 + 24)), x70)), vumul(fin(at<float>(p12 + 40)), x71)), vumul(fin(at<float>(p12 + 56)), x73));
        x76 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12 + 12)), x69), vumul(fin(at<float>(p12 + 28)), x70)), vumul(fin(at<float>(p12 + 44)), x71)), vumul(fin(at<float>(p12 + 60)), x73));
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12)), x69), vumul(fin(at<float>(p12 + 16)), x70)), vumul(fin(at<float>(p12 + 32)), x71)), vumul(fin(at<float>(p12 + 48)), x73));
        at<float>(fr + 36) = x74;
        at<float>(fr + 40) = x75;
        at<float>(fr + 44) = x76;
        q1 = at<q128>(fr + 32);
        at<q128>(fr + 128) = q1;
        at<float>(fr + 132) = fin(at<float>(fr + 132)) + -1e+03f;
        vu.hset(2, w1);
        vu.hset(3, q1.hi);
        vu.set(31, x1);
        vu.set(35, x72);
        vu.set(39, x2);
        vu.set(41, x74);
        vu.set(42, x75);
        vu.set(43, x76);
        n7 = slot::ClipCollisionDirectCallBackOneObj(fr + 48, fr + 32, fr + 128, n3, 0, 0, g::a_011292b0, 0, fr, x3, nd, 0x1117e40u);
        x1 = vu.get(31);
        x23 = vu.get(35);
        x2 = vu.get(39);
        x25 = vu.get(41);
        x26 = vu.get(42);
        x27 = vu.get(43);
        w1 = vu.hget(2);
        q2 = at<q128>(fr + 32);
        if (n7 == 0)
        {
            w3 = q2.lo;
            w2 = q2.hi;
        }
        else
        {
            vu.hset(3, q2.hi);
            n8 = slot::GetGeometryPointerCollisionDB(fr + 48, xd, nd, 0x1117e50u);
            slot::manager_sub_011292F0(n8, fr, x3, nd, 0x1117e58u);
            q3 = at<q128>(fr + 32);
            w3 = q3.lo;
            w2 = q3.hi;
        }
        p1->q_0000 = q128{w3, w2};
        n9 = 1;
        goto L_1117e80;
    }
L_1117e7c:;
    n9 = 0;
L_1117e80:;
    vu.set(31, x1);
    vu.set(35, x23);
    vu.set(39, x2);
    vu.set(41, x25);
    vu.set(42, x26);
    vu.set(43, x27);
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x3;
    return n9;
}

// AddCollisionDB (0x11186a8)
float AddCollisionDB(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S5066> p2, gptr<S5067> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    uint32_t nd{};
    float x2{}, x3{}, xd{}, x4{};
    at<int32_t>(fr + 36) = p2;
    at<int32_t>(fr + 40) = p3;
    n3 = p1->p_0008;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 44) = n3;
    tick(8);
    manager_sub_01129258(fr + 16, fr + 32, p2, p3);
    if (at<int32_t>(fr + 44) >= 0)
    {
        n4 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x11187d0u);
        if (n4 == 0)
            n5 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n5 = at<int32_t>(n4);
                if (g::a_01129400 != 0)
                {
                    tick(8);
                    n6 = manager_sub_01129400(n5, n2);
                    if (n6 == 0)
                        goto L_11188c4;
                }
                n7 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n8 = at<int32_t>(fr + 36);
                n9 = at<int32_t>(fr + 40);
                n10 = n7 < (int32_t)p1->p_0004 ? n7 : -1;
                at<int32_t>(fr) = n2;
                n11 = slot::manager_sub_01116958(p1, n5, n8, n9, fr + 16, 0, 0, 0, x1, x3, fr, xd, nd, 0x1118844u);
                if (at<int32_t>(fr + 44) < n11)
                {
                    n12 = slot::GetScriptCharacterClass(n5, xd, nd, 0x1118860u);
                    if (n12 != 0)
                    {
                        n13 = p1->p_0000;
                        n14 = p1->p_0004;
                        n15 = n14 < n13 ? n14 : n13;
                        if (n11 > 0)
                        {
                            if (n10 >= n15)
                            {
                                p1->p_0000 = n10;
                                goto L_11188c0;
                            }
                            n16 = n10;
                            n17 = 0;
                            n18 = n10;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n18, fr, xd, nd, 0x11188a8u);
                                if (n17 + 1 >= n11 || n16 + 1 >= n15)
                                    break;
                                n17 += 1;
                                n18 = n16 + 1;
                                n16 += 1;
                            }
                        }
                        p1->p_0000 = n10;
L_11188c0:;
                    }
                }
L_11188c4:;
                n19 = slot::isysGroupForNext(n4, x2, nd, 0x11188ccu);
                if (n19 == 0)
                    break;
                n4 = n19;
            }
        }
        if (n5 != 0)
            slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11188e8u);
    }
    else
    {
        n20 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1118724u);
        n21 = 0;
        for (;;)
        {
            tick(32);
            if (n20 == 0)
                break;
            n21 = at<int32_t>(n20);
            if (!((int32_t)p1->p_0000 < (int32_t)p1->p_0004))
                break;
            if (g::a_01129400 != 0)
            {
                tick(8);
                n22 = manager_sub_01129400(n21, n2);
                if (n22 == 0)
                    goto L_1118784;
            }
            x4 = at<float>(fr + 32);
            n23 = at<int32_t>(fr + 36);
            n24 = at<int32_t>(fr + 40);
            at<int32_t>(fr) = n2;
            slot::manager_sub_01116958(p1, n21, n23, n24, fr + 16, 0, 0, 0, x1, x4, fr, xd, nd, 0x1118780u);
L_1118784:;
            n25 = slot::isysGroupForNext(n20, x2, nd, 0x111878cu);
            n20 = n25;
        }
        if (n21 != 0)
        {
            slot::isysGroupForExit(n21, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11187bcu);
            return x2;
        }
    }
    return x2;
}

// GetCollisionDB (0x1118920)
float GetCollisionDB(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{};
    at<int32_t>(fr + 36) = n2;
    at<int32_t>(fr + 40) = n3;
    slot::FlushCollisionFinder(p1, fr, xd, nd, 0x1118968u);
    n4 = at<int32_t>(fr + 36);
    n5 = p1->p_0008;
    n6 = at<int32_t>(fr + 40);
    at<int32_t>(fr + 32) = 0;
    tick(8);
    manager_sub_01129258(fr + 16, fr + 32, n4, n6);
    if (n5 >= 0)
    {
        n7 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1118a40u);
        if (n7 == 0)
            n8 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(n7);
                if (g::a_01129400 != 0)
                {
                    tick(8);
                    n9 = manager_sub_01129400(n8, 0);
                    if (n9 == 0)
                        goto L_1118b2c;
                }
                n10 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n11 = at<int32_t>(fr + 36);
                n12 = at<int32_t>(fr + 40);
                n13 = n10 < (int32_t)p1->p_0004 ? n10 : -1;
                at<int32_t>(fr) = 0;
                n14 = slot::manager_sub_01116958(p1, n8, n11, n12, fr + 16, 0, 0, 0, x1, x3, fr, xd, nd, 0x1118ab4u);
                if (n5 < n14)
                {
                    n15 = slot::GetScriptCharacterClass(n8, xd, nd, 0x1118accu);
                    if (n15 != 0)
                    {
                        n16 = p1->p_0000;
                        n17 = p1->p_0004;
                        n18 = n17 < n16 ? n17 : n16;
                        if (n14 > 0)
                        {
                            if (n13 >= n18)
                            {
                                p1->p_0000 = n13;
                                goto L_1118b28;
                            }
                            n19 = n13;
                            n20 = 0;
                            n21 = n13;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n21, fr, xd, nd, 0x1118b10u);
                                if (n20 + 1 >= n14 || n19 + 1 >= n18)
                                    break;
                                n20 += 1;
                                n21 = n19 + 1;
                                n19 += 1;
                            }
                        }
                        p1->p_0000 = n13;
L_1118b28:;
                    }
                }
L_1118b2c:;
                n22 = slot::isysGroupForNext(n7, x2, nd, 0x1118b34u);
                if (n22 == 0)
                    break;
                n7 = n22;
            }
        }
        if (n8 != 0)
            slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118b50u);
    }
    else
    {
        n23 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1118994u);
        n24 = 0;
        for (;;)
        {
            tick(32);
            if (n23 == 0)
                break;
            n24 = at<int32_t>(n23);
            if (!((int32_t)p1->p_0000 < (int32_t)p1->p_0004))
                break;
            if (g::a_01129400 != 0)
            {
                tick(8);
                n25 = manager_sub_01129400(n24, 0);
                if (n25 == 0)
                    goto L_11189f4;
            }
            x4 = at<float>(fr + 32);
            n26 = at<int32_t>(fr + 36);
            n27 = at<int32_t>(fr + 40);
            at<int32_t>(fr) = 0;
            slot::manager_sub_01116958(p1, n24, n26, n27, fr + 16, 0, 0, 0, x1, x4, fr, xd, nd, 0x11189f0u);
L_11189f4:;
            n28 = slot::isysGroupForNext(n23, x2, nd, 0x11189fcu);
            n23 = n28;
        }
        if (n24 != 0)
        {
            slot::isysGroupForExit(n24, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118a2cu);
            return x2;
        }
    }
    return x2;
}

// GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc (0x1118f48)
int32_t GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(gptr<S5073> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, p3{}, p4{}, n7{}, n8{}, p5{}, n9{}, p6{}, p7{}, n11{}, n12{}, p8{}, p9{}, n16{}, p10{}, n19{}, p11{}, p12{}, n21{}, n22{}, p13{}, p14{};
    float x1{}, xd{};
    int32_t n4{}, n5{}, n6{}, n10{}, n13{}, n14{}, n15{}, n17{}, n18{}, n20{}, n23{}, n24{}, n25{}, n26{};
    at<int32_t>(fr) = n2;
    p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1118f88u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p3 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    n4 = at<int32_t>(p3 + 4);
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 4) = n4;
    n5 = at<int32_t>(p3 + 8);
    if (n4 > 0)
    {
        at<int32_t>(fr + 12) = 16777215;
        p4 = n5;
        for (;;)
        {
            tick(32);
            n6 = at<int32_t>(p4 + 16);
            if (n6 > 0)
            {
                n7 = at<int32_t>(fr + 8) << 24;
                n8 = 0;
                for (;;)
                {
                    tick(32);
                    p1->i32_0000 = n1;
                    p1->i32_0004 = n7 | n8 | 0x80000000u;
                    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1118ff4u);
                    n9 = p1->i32_0004;
                    p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
                    n10 = n9 & at<int32_t>(fr + 12);
                    p7 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1119018u);
                    n11 = (n9 >> 24 & 0x7fu) * 144;
                    n12 = n10 << 2;
                    p8 = at<int32_t>(at<int32_t>(p7 + 388) + 32);
                    if ((p1->i32_0004 & 0x80000000u) == 0)
                        n13 = at<int32_t>((at<int32_t>(n12 + at<int32_t>(n11 + at<int32_t>(p8 + 8) + 84)) << 6) + at<int32_t>(p8 + 24) + 60);
                    else
                    {
                        p9 = at<int32_t>(p8 + 8) + n11;
                        if (at<uint8_t>(p9 + 8) == 0)
                            n13 = at<int32_t>(n10 * 52 + at<int32_t>(p9 + 20) + 48);
                        else
                            n13 = at<uint16_t>(n10 * 20 + at<int32_t>(p9 + 20));
                    }
                    n14 = slot::dyn(at<int32_t>(fr), at<int32_t>(p6 + 52) + (n13 << 4), n11, n11, n12, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11190d0u);
                    if (n14 != 0)
                        goto L_11191e8;
                    if ((int32_t)(n8 + 1) >= n6)
                        break;
                    n8 += 1;
                }
            }
            n15 = at<int32_t>(p4 + 80);
            if (n15 > 0)
            {
                n16 = at<int32_t>(fr + 8) << 24;
                n17 = 0;
                n18 = n16;
                for (;;)
                {
                    tick(32);
                    p1->i32_0004 = n18;
                    p1->i32_0000 = n1;
                    p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x111910cu);
                    n19 = p1->i32_0004;
                    p11 = at<int32_t>(at<int32_t>(p10 + 388) + 32);
                    n20 = n19 & at<int32_t>(fr + 12);
                    p12 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1119130u);
                    n21 = n20 << 2;
                    n22 = (n19 >> 24 & 0x7fu) * 144;
                    p13 = at<int32_t>(at<int32_t>(p12 + 388) + 32);
                    if (p1->i32_0004 >= 0)
                        n23 = at<int32_t>((at<int32_t>(n21 + at<int32_t>(n22 + at<int32_t>(p13 + 8) + 84)) << 6) + at<int32_t>(p13 + 24) + 60);
                    else
                    {
                        p14 = at<int32_t>(p13 + 8) + n22;
                        if (at<uint8_t>(p14 + 8) == 0)
                            n23 = at<int32_t>(n20 * 52 + at<int32_t>(p14 + 20) + 48);
                        else
                            n23 = at<uint16_t>(n20 * 20 + at<int32_t>(p14 + 20));
                    }
                    n24 = slot::dyn(at<int32_t>(fr), at<int32_t>(p11 + 52) + (n23 << 4), n22, n21, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11191e0u);
                    if (n24 != 0)
                        goto L_11191e8;
                    if (n17 + 1 >= n15)
                        break;
                    n18 = n16 | n17 + 1;
                    n17 += 1;
                }
            }
            n25 = at<int32_t>(fr + 8);
            n26 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 8) = n25 + 1;
            if (n25 + 1 >= n26)
                goto L_1119214;
            p4 += 144;
        }
L_11191e8:;
        r_f0 = x1;
        return 1;
    }
L_1119214:;
    r_f0 = x1;
    return 0;
}

// GetCollisionEdgePointerOtherSideDBData (0x111a738)
int32_t GetCollisionEdgePointerOtherSideDBData(gptr<S5090> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a764u);
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a844u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        uint32_t n5{};
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->p_0000;
        const uint32_t p6 = (uint32_t)p2->p_0008 * 12 + n5;
        int32_t n7 = at<int32_t>(p6 + 4);
        int32_t n8{};
        if (n7 == -1)
            n8 = 0;
        else
        {
            p1->i32_0000 = n6;
            const int32_t n9 = at<int32_t>(p6 + 8);
            uint32_t n10 = n9 << 24;
            if (n9 < 0)
            {
                n10 = n10 | n7;
                n7 = INT32_MIN;
            }
            p1->i32_0004 = n10 | n7;
            n8 = 1;
        }
        if (n8 == 0)
            return 0;
        return 1;
    }
    const uint32_t n12 = p2->p_0004;
    const uint32_t p7 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a7a8u);
    const int32_t n13 = p2->p_0000;
    const uint32_t p8 = ((uint32_t)p2->p_0008 << 2) + (at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p7 + 388) + 32) + 8) + (n12 >> 24 & 0x7fu) * 144 + 20) + (n12 & 0xffffffu) * 20 + 8);
    int32_t n14{};
    if ((at<uint16_t>(p8) & 0x8000u) != 0)
        n14 = 0;
    else
    {
        p1->i32_0000 = n13;
        p1->i32_0004 = at<uint16_t>(p8 + 2) | 0x80000000u;
        n14 = 1;
    }
    if (n14 != 0)
        return 1;
    return 0;
}

// GetCollisionDBNext3 (0x111ad90)
int32_t GetCollisionDBNext3(gptr<S5098> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111adbcu);
    int32_t n8{};
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111aebcu);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5{};
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->p_0000;
        uint32_t p6 = n5;
        uint32_t p7 = p1;
        int32_t n7 = 2;
        n8 = 0;
        for (;;)
        {
            int32_t n9{};
            if (at<int32_t>(p6) != 0)
                n9 = p7;
            else
            {
                const int32_t n10 = at<int32_t>(p6 + 4);
                int32_t n11{};
                if (n10 == -1)
                    n11 = 0;
                else
                {
                    at<int32_t>(p7) = n6;
                    const int32_t n12 = at<int32_t>(p6 + 8);
                    if (n12 >= 0)
                        at<int32_t>(p7 + 4) = n12 << 24 | n10;
                    else
                        at<int32_t>(p7 + 4) = (n12 & 0x7fffffffu) << 24 | n10 | 0x80000000u;
                    n11 = 1;
                }
                if (n11 == 0)
                    n9 = p7;
                else
                {
                    n9 = p7 + 8;
                    n8 += 1;
                }
            }
            if (n7 - 1 == -1)
                break;
            p6 += 12;
            p7 = n9;
            n7 -= 1;
        }
        return n8;
    }
    const uint32_t n13 = p2->p_0004;
    const uint32_t p8 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111ae00u);
    const int32_t n14 = p2->p_0000;
    uint32_t p9 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p8 + 388) + 32) + 8) + (n13 >> 24 & 0x7fu) * 144 + 20) + (n13 & 0xffffffu) * 20 + 8;
    uint32_t p10 = p1;
    int32_t n15 = 2;
    n8 = 0;
    for (;;)
    {
        const uint32_t n16 = at<uint16_t>(p9);
        int32_t n17{};
        if ((n16 & 0x7fffu) != 0)
            n17 = p10;
        else
        {
            int32_t n18{};
            if ((n16 & 0x8000u) != 0)
                n18 = 0;
            else
            {
                at<int32_t>(p10) = n14;
                at<int32_t>(p10 + 4) = at<uint16_t>(p9 + 2) | 0x80000000u;
                n18 = 1;
            }
            if (n18 == 0)
                n17 = p10;
            else
            {
                n17 = p10 + 8;
                n8 += 1;
            }
        }
        if (n15 - 1 == -1)
            break;
        p9 += 4;
        p10 = n17;
        n15 -= 1;
    }
    return n8;
}

// GetCollisionDBNext3Direct (0x111afe0)
int32_t GetCollisionDBNext3Direct(gptr<S5099> p1, gptr<S5100> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b00cu);
    int32_t n8{};
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->i32_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b104u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5{};
        if (p2->i32_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->i32_0000;
        uint32_t p6 = n5;
        uint32_t p7 = p1;
        int32_t n7 = 2;
        n8 = 0;
        for (;;)
        {
            const int32_t n9 = at<int32_t>(p6 + 4);
            int32_t n10{};
            if (n9 == -1)
                n10 = 0;
            else
            {
                at<int32_t>(p7) = n6;
                const int32_t n11 = at<int32_t>(p6 + 8);
                if (n11 >= 0)
                    at<int32_t>(p7 + 4) = n11 << 24 | n9;
                else
                    at<int32_t>(p7 + 4) = (n11 & 0x7fffffffu) << 24 | n9 | 0x80000000u;
                n10 = 1;
            }
            if (n10 == 0)
                at<int32_t>(p7) = 0;
            else
                n8 = 1;
            if (n7 - 1 == -1)
                break;
            p6 += 12;
            p7 += 8;
            n7 -= 1;
        }
        return n8;
    }
    const uint32_t n12 = p2->i32_0004;
    const uint32_t p8 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b050u);
    const int32_t n13 = p2->i32_0000;
    uint32_t p9 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p8 + 388) + 32) + 8) + (n12 >> 24 & 0x7fu) * 144 + 20) + (n12 & 0xffffffu) * 20 + 8;
    uint32_t p10 = p1;
    int32_t n14 = 2;
    n8 = 0;
    for (;;)
    {
        int32_t n15{};
        if ((at<uint16_t>(p9) & 0x8000u) != 0)
            n15 = 0;
        else
        {
            at<int32_t>(p10) = n13;
            at<int32_t>(p10 + 4) = at<uint16_t>(p9 + 2) | 0x80000000u;
            n15 = 1;
        }
        if (n15 == 0)
            at<int32_t>(p10) = 0;
        else
            n8 = 1;
        if (n14 - 1 == -1)
            break;
        p9 += 4;
        p10 += 8;
        n14 -= 1;
    }
    return n8;
}

// GetCollisionDBEdgeInfo (0x111b228)
void GetCollisionDBEdgeInfo(gptr<S5105> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b254u);
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b334u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5{};
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        uint32_t p6 = p1;
        int32_t n6 = 0;
        for (;;)
        {
            at<int32_t>(p6) = p2->p_0000;
            const int32_t n7 = p2->p_0004;
            at<int32_t>(p6 + 8) = n6;
            at<int32_t>(p6 + 4) = n7;
            at<int32_t>(p6 + 12) = at<int32_t>(n5);
            if (n6 + 1 >= 3)
                break;
            p6 += 16;
            n6 += 1;
            n5 += 12;
        }
        return;
    }
    const uint32_t n8 = p2->p_0004;
    const uint32_t p7 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b298u);
    uint32_t p8 = p1;
    int32_t n9 = 0;
    int32_t n10 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p7 + 388) + 32) + 8) + (n8 >> 24 & 0x7fu) * 144 + 20) + (n8 & 0xffffffu) * 20 + 8;
    for (;;)
    {
        at<int32_t>(p8) = p2->p_0000;
        const int32_t n11 = p2->p_0004;
        at<int32_t>(p8 + 8) = n9;
        at<int32_t>(p8 + 4) = n11;
        at<int32_t>(p8 + 12) = at<uint16_t>(n10) & 0x7fffu;
        if (n9 + 1 >= 3)
            break;
        p8 += 16;
        n9 += 1;
        n10 += 4;
    }
}

// manager_sub_011202B8 (0x11202b8)
int32_t manager_sub_011202B8(gptr<S5135> p1)
{
    int32_t n1 = p1->i32_0004;
    int32_t n2 = n1 * 96 + 144;
    if (n1 > 0)
    {
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t p2 = n3 + p1->i32_0008;
            const int32_t n4 = at<int32_t>(p2);
            const int32_t n5 = at<int32_t>(p2 + 16);
            const int32_t n6 = n4 << 4;
            const int32_t n7 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n8 = n5 << 4;
            const int32_t n9 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n10 = GetSizeOfModifiedManagerWork(n5);
            const int32_t n11 = GetSizeOfModifiedManagerWork(n5);
            n2 = n2 + (n7 + n6) + (n9 + n6) + (n10 + n8) + (n11 + n8);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 144;
        }
    }
    const int32_t n12 = p1->p_000c;
    const int32_t n13 = p1->p_0010;
    const int32_t n14 = n12 << 4;
    const int32_t n15 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n16 = n13 << 4;
    const int32_t n17 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n18 = GetSizeOfModifiedManagerWork(n13);
    const int32_t n19 = GetSizeOfModifiedManagerWork(n13);
    return n2 + (n15 + n14) + (n17 + n14) + (n18 + n16) + (n19 + n16);
}

// RelocateCollisionWork (0x11203e0)
int32_t RelocateCollisionWork(gptr<S4475> p1, gptr<S5135> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1 = p2->i32_0004;
    SetLayoutClassCollisionWorkAdr(p1->p_0088, p1);
    RelocateTwoWayLinkHeader((uint32_t)p1 + 16);
    p1->i32_0024 = (uint32_t)p1 + 144;
    int32_t n2 = (uint32_t)p1 + 144 + n1 * 96;
    if (n1 > 0)
    {
        at<int32_t>(fr) = 0;
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t n4 = at<int32_t>(fr);
            const int32_t n5 = p1->i32_0024;
            const uint32_t p3 = n4 + p2->i32_0008;
            at<int32_t>(fr) = n4 + 144;
            const int32_t n6 = at<int32_t>(p3);
            const int32_t n7 = at<int32_t>(p3 + 16);
            const int32_t n8 = n6 << 4;
            const int32_t n9 = RelocateModifiedManager(n5 + n3, n6, n2);
            const int32_t n10 = n7 << 4;
            at<int32_t>(n3 + p1->i32_0024 + 20) = n9;
            const int32_t n11 = GetSizeOfModifiedManagerWork(n6);
            const int32_t n12 = n2 + (n11 + n8);
            const int32_t n13 = RelocateModifiedManager(p1->i32_0024 + n3 + 24, n6, n12);
            at<int32_t>(n3 + p1->i32_0024 + 44) = n13;
            const int32_t n14 = GetSizeOfModifiedManagerWork(n6);
            const int32_t n15 = n12 + (n14 + n8);
            const int32_t n16 = RelocateModifiedManager(p1->i32_0024 + n3 + 48, n7, n15);
            at<int32_t>(n3 + p1->i32_0024 + 68) = n16;
            const int32_t n17 = GetSizeOfModifiedManagerWork(n7);
            const int32_t n18 = n15 + (n17 + n10);
            const int32_t n19 = RelocateModifiedManager(p1->i32_0024 + n3 + 72, n7, n18);
            at<int32_t>(n3 + p1->i32_0024 + 92) = n19;
            const int32_t n20 = GetSizeOfModifiedManagerWork(n7);
            n2 = n18 + (n20 + n10);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 96;
        }
    }
    const int32_t n21 = p2->p_000c;
    const int32_t n22 = p2->p_0010;
    const int32_t n23 = n21 << 4;
    const int32_t n24 = RelocateModifiedManager((uint32_t)p1 + 40, n21, n2);
    p1->i32_003c = n24;
    const int32_t n25 = GetSizeOfModifiedManagerWork(n21);
    const int32_t n26 = n2 + (n25 + n23);
    const int32_t n27 = RelocateModifiedManager((uint32_t)p1 + 64, n21, n26);
    p1->i32_0054 = n27;
    const int32_t n28 = GetSizeOfModifiedManagerWork(n21);
    const int32_t n29 = n26 + (n28 + n23);
    const int32_t n30 = RelocateModifiedManager((uint32_t)p1 + 88, n22, n29);
    p1->i32_006c = n30;
    const int32_t n31 = GetSizeOfModifiedManagerWork(n22);
    const int32_t n32 = RelocateModifiedManager((uint32_t)p1 + 112, n22, n29 + (n31 + (n22 << 4)));
    p1->i32_0084 = n32;
    const int32_t n33 = GetSizeOfModifiedManagerWork(n22);
    return n33;
}

// InitCollisionWork (0x1120618)
uint32_t InitCollisionWork(int32_t n1, gptr<S5135> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    at<int32_t>(fr + 4) = n3;
    at<int32_t>(fr) = n2;
    uint32_t nd{}, p2{};
    float xd{};
    uint64_t w1{};
    if (n3 == 0)
    {
        tick(8);
        const int32_t n4 = manager_sub_011202B8(p1);
        const int32_t n5 = slot::iosMallocAlign(n1, n4, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1120690u);
        w1 = vu.hget(2);
        p2 = n5;
    }
    else
    {
        tick(8);
        const int32_t n6 = manager_sub_011202B8(p1);
        const int32_t n7 = slot::iosMallocInGarbagePtn(n6, 16, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x112066cu);
        w1 = vu.hget(2);
        p2 = n7;
    }
    const int32_t n8 = at<int32_t>(fr);
    if (p2 != 0)
    {
        at<int32_t>(p2 + 136) = n8;
        slot::InitTwoWayLink(p2 + 16, 0, xd, nd, 0x11206c0u);
        tick(8);
        RelocateCollisionWork(p2, p1, fr);
        at<int32_t>(fr + 8) = p1->i32_0004;
        at<int32_t>(fr + 12) = p1->p_0010;
        at<int32_t>(fr + 16) = p1->p_000c;
        int32_t n9 = at<int32_t>(fr + 8);
        if (n9 > 0)
        {
            at<int32_t>(fr + 20) = 0;
            uint32_t n10 = 0;
            int32_t n11 = 0;
            int32_t n12 = 0;
            int32_t n13 = 0;
            for (;;)
            {
                tick(32);
                const int32_t n14 = at<int32_t>(p2 + 36);
                const uint32_t p3 = n10 + p1->i32_0008;
                const int32_t n15 = at<int32_t>(p3);
                const int32_t n16 = at<int32_t>(p3 + 16);
                vu.hset(2, w1);
                tick(8);
                InitModifiedManager(n14 + n11, n15);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n12 + 24, n15);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n13 + 48, n16);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + at<int32_t>(fr + 20) + 72, n16);
                at<int32_t>(fr + 20) = at<int32_t>(fr + 20) + 96;
                if (n9 - 1 == 0)
                    break;
                n10 += 144;
                n11 += 96;
                n12 += 96;
                n13 += 96;
                n9 -= 1;
            }
        }
        tick(8);
        InitModifiedManager(p2 + 40, at<int32_t>(fr + 16));
        tick(8);
        InitModifiedManager(p2 + 64, at<int32_t>(fr + 16));
        tick(8);
        InitModifiedManager(p2 + 88, at<int32_t>(fr + 12));
        tick(8);
        InitModifiedManager(p2 + 112, at<int32_t>(fr + 12));
        at<int32_t>(p2 + 32) = INT32_MIN;
        int32_t n17 = at<int32_t>(p2 + 36);
        q128 q1 = g::q_001e0f90;
        at<q128>(p2) = q1;
        int32_t n18 = at<int32_t>(fr + 8);
        int32_t n19{};
        if (n18 <= 0)
        {
            n19 = at<int32_t>(fr + 16);
            w1 = q1.hi;
        }
        else
        {
            w1 = q1.hi;
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                slot::FlushModifiedManager(n17, fr, xd, nd, 0x1120804u);
                slot::FlushModifiedManager(n17 + 48, fr, xd, nd, 0x112080cu);
                slot::FlushModifiedManager(n17 + 72, fr, xd, nd, 0x1120814u);
                slot::FlushModifiedManager(n17 + 24, fr, xd, nd, 0x112081cu);
                w1 = vu.hget(2);
                if (n18 - 1 == 0)
                    break;
                n17 += 96;
                n18 -= 1;
            }
            n19 = at<int32_t>(fr + 16);
        }
        int32_t n20{};
        if (n19 == 0)
            n20 = at<int32_t>(fr + 12);
        else
        {
            vu.hset(2, w1);
            slot::FlushModifiedManager(p2 + 40, fr, xd, nd, 0x1120838u);
            slot::FlushModifiedManager(p2 + 64, fr, xd, nd, 0x1120840u);
            w1 = vu.hget(2);
            n20 = at<int32_t>(fr + 12);
        }
        if (n20 == 0)
            at<int32_t>(p2 + 28) = 0;
        else
        {
            vu.hset(2, w1);
            slot::FlushModifiedManager(p2 + 88, fr, xd, nd, 0x1120854u);
            slot::FlushModifiedManager(p2 + 112, fr, xd, nd, 0x112085cu);
            w1 = vu.hget(2);
            at<int32_t>(p2 + 28) = 0;
        }
        if (at<int32_t>(fr + 4) != 0)
        {
            const int32_t n21 = at<int32_t>(fr);
            vu.hset(2, w1);
            tick(8);
            iosMallocSetExecGarbageCallback(p2, g::a_01129ac8, n21, fr, xd);
            w1 = vu.hget(2);
        }
        vu.hset(2, w1);
        return p2;
    }
    tick(8);
    vschedSetNextFrameForceGarbage();
    vu.hset(2, w1);
    return p2;
}

// GetCollisionWorkSize (0x11208b0)
int32_t GetCollisionWorkSize(gptr<S1105> p1)
{
    int32_t n1 = p1->p_0004;
    int32_t n2 = n1 * 96 + 144;
    if (n1 > 0)
    {
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t p2 = n3 + (uint32_t)p1->p_0008;
            const int32_t n4 = at<int32_t>(p2);
            const int32_t n5 = at<int32_t>(p2 + 16);
            const int32_t n6 = n4 << 4;
            const int32_t n7 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n8 = n5 << 4;
            const int32_t n9 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n10 = GetSizeOfModifiedManagerWork(n5);
            const int32_t n11 = GetSizeOfModifiedManagerWork(n5);
            n2 = n2 + (n7 + n6) + (n9 + n6) + (n10 + n8) + (n11 + n8);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 144;
        }
    }
    const int32_t n12 = p1->p_000c;
    const int32_t n13 = p1->p_0010;
    const int32_t n14 = n12 << 4;
    const int32_t n15 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n16 = n13 << 4;
    const int32_t n17 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n18 = GetSizeOfModifiedManagerWork(n13);
    const int32_t n19 = GetSizeOfModifiedManagerWork(n13);
    return n2 + (n15 + n14) + (n17 + n14) + (n18 + n16) + (n19 + n16) + 51;
}

// DebugDispCollisionFinderKeep (0x1122910)
int32_t DebugDispCollisionFinderKeep(gptr<S5153> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0004;
    const int32_t n2 = p1->i32_0000;
    const int32_t n3 = n1 < n2 ? n1 : n2;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1122958u);
    slot::glBegin(8, fr, xd, nd, 0x1122960u);
    slot::glEnable(7, xd, nd, 0x1122968u);
    tick(8);
    glBlendFunc(5, 1);
    slot::glEnd(fr, xd, nd, 0x112297cu);
    slot::glEnable(3, xd, nd, 0x1122984u);
    slot::dyn(linkjal<0x1122984u>(), slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112298cu);
    slot::dyn(linkjal<0x11229a0u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11229a8u);
    if (n3 > 0)
    {
        int32_t n4 = 0;
        uint32_t n5 = p1->i32_000c;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = (n4 << 3) + n5;
            if (at<int32_t>(p2) != 0)
            {
                at<float>(fr) = 0.7f;
                at<float>(fr + 8) = 0.099999994f;
                at<float>(fr + 16) = x1;
                slot::manager_sub_01120CB8(p2, 0.5f, 0.7f, 0.5f, 0.5f, 0.7f, fr, xd, nd, 0x1122a20u);
            }
            if (n4 + 1 >= n3)
                break;
            n4 += 1;
            n5 = p1->i32_000c;
        }
    }
    float x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x16{}, x14{}, x17{};
    int32_t n6{}, n10{}, n7{}, n8{}, n11{}, n12{}, n9{};
    const int32_t n13 = slot::iosDlPopLayer(sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), sx64(n12), x9, x10, x11, x12, x13, x14, x15, x16, fr + 96, x17, nd, 0x0u);
    r_f0 = x17;
    return n13;
}

// manager_sub_01123380 (0x1123380)
int32_t manager_sub_01123380(gptr<S5157> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11233a4u);
    const uint32_t n1 = p1->i32_0004;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    const int32_t n2 = n1 >> 24 & 0x7fu;
    const int32_t n3 = n1 & 0xffffffu;
    const uint32_t p4 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11233ccu);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    int32_t n4{};
    if (p1->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n2 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + at<int32_t>(p5 + 24) + 60);
    else
    {
        const uint32_t p6 = at<int32_t>(p5 + 8) + n2 * 144;
        if (at<uint8_t>(p6 + 8) == 0)
            n4 = at<int32_t>(n3 * 52 + at<int32_t>(p6 + 20) + 48);
        else
            n4 = at<uint16_t>(n3 * 20 + at<int32_t>(p6 + 20));
    }
    const uint64_t w1 = at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4));
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x200000000ull)
    {
        if (w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull)
            return 0;
        if (w2 != 0x380000000ull && w3 != 0x4000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// CollisionPlaneJudgeCallbackArrow (0x1123650)
int32_t CollisionPlaneJudgeCallbackArrow(gptr<S5159> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, n1{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    uint64_t w1{}, w2{}, w3{};
    p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1123674u);
    n1 = p1->i32_0004;
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    n2 = n1 >> 24 & 0x7fu;
    n3 = n1 & 0xffffffu;
    p4 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x112369cu);
    p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    if (p1->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n2 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + at<int32_t>(p5 + 24) + 60);
    else
    {
        p6 = at<int32_t>(p5 + 8) + n2 * 144;
        if (at<uint8_t>(p6 + 8) == 0)
            n4 = at<int32_t>(n3 * 52 + at<int32_t>(p6 + 20) + 48);
        else
            n4 = at<uint16_t>(n3 * 20 + at<int32_t>(p6 + 20));
    }
    w1 = at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4));
    w2 = w1 & 0xf80000000ull;
    w3 = w1 & 0x7c000000ull;
    if (w2 == 0x380000000ull)
        return 0;
    if (w3 != 0x30000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull && w3 != 0x6c000000ull)
    {
        if (w3 == 0x24000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x300000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x500000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x200000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0xb80000000ull || w2 == 0x80000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
        {
            n5 = 1;
            goto L_112382c;
        }
    }
    n5 = 0;
L_112382c:;
    return n5;
}

// ClipEdgeLinkDBFinder (0x1123d90)
int32_t ClipEdgeLinkDBFinder(gptr<S5129> p1, int32_t n1, gptr<S5163> p2, gptr<S5164> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 112;
    int32_t n2 = p3->i32_0020;
    int32_t n3 = p3->p_0024;
    uint32_t n4{};
    if (n2 == 0)
        n4 = 0;
    else
    {
        lib::memset(fr + 16, 0, 16);
        w1 = vu.hget(2);
        q128 q1 = p2->q_0000;
        at<float>(fr + 20) = x1;
        at<q128>(fr) = q1;
        if (n2 <= 0)
        {
            n4 = 0;
            w2 = q1.hi;
        }
        else
        {
            uint64_t w3 = q1.hi;
            int32_t n5 = n3;
            int32_t n6 = 0;
            for (;;)
            {
                vu.hset(2, w1);
                vu.hset(3, w3);
                uint32_t nd{};
                float xd{};
                const int32_t n7 = slot::manager_sub_0111F430(p1, n1, fr, n5, fr + 16, fr, xd, nd, 0x1123e18u);
                const uint64_t w4 = vu.hget(2);
                w2 = vu.hget(3);
                if (n7 == 0)
                    w1 = w4;
                else
                {
                    q128 q2 = p1->q_0000;
                    at<q128>(fr) = q2;
                    w1 = q2.hi;
                    n6 += 1;
                }
                if (n2 - 1 == 0)
                {
                    n4 = n6;
                    break;
                }
                w3 = w2;
                n5 = n3 + 20;
                n3 += 20;
                n2 -= 1;
            }
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return (int32_t)(n4 != 0);
}

// ConstructorCollisionPoint (0x1123e68)
void ConstructorCollisionPoint(gptr<S5165> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    lib::memset(fr, 0, 80);
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 28) = 1.0f;
    uint32_t p2 = fr;
    uint32_t p3 = p1;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 64)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
}

// ConstructorCollisionDynamics (0x1123ef8)
float ConstructorCollisionDynamics(gptr<S5166> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    lib::memset(fr, 0, 48);
    const uint64_t w1 = at<uint64_t>(fr);
    const uint64_t w2 = at<uint64_t>(fr + 8);
    const uint64_t w3 = at<uint64_t>(fr + 16);
    const uint64_t w4 = at<uint64_t>(fr + 24);
    const uint64_t w5 = at<uint64_t>(fr + 32);
    const uint64_t w6 = at<uint64_t>(fr + 40);
    at<float>(fr + 20) = 1.0f;
    p1->u64_0028 = w6;
    p1->u64_0000 = w1;
    p1->u64_0008 = w2;
    p1->u64_0010 = w3;
    p1->u64_0018 = w4;
    p1->u64_0020 = w5;
    at<float>(fr + 12) = 1.0f;
    return 1.0f;
}

// CopyCollisionPoint (0x1123f68)
void CopyCollisionPoint(uint32_t p1, gptr<S5174> p2)
{
    const slot::Vu vu = slot::vufile();
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer(p1, p2, xd, nd, 0x1123f84u);
    q128 q1 = p2->q_0040;
    at<q128>(p1 + 64) = q1;
    vu.hset(2, q1.hi);
}

// CopyCollisionDynamics (0x1123fa0)
void CopyCollisionDynamics(gptr<S1105> p1, gptr<S5175> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    q128 q2 = p2->q_0010;
    p1->q_0010 = q2;
    p1->p_0020 = p2->i32_0020;
    p1->p_0024 = p2->i32_0024;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// FilterCopyCollisionDynamics (0x1123fd0)
void FilterCopyCollisionDynamics(gptr<S5176> p1, gptr<S5177> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    const float x1 = fin(p2->f32_0010);
    const float x2 = fin(p2->f32_0014);
    const float x3 = fin(p2->f32_0018);
    const float x4 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x5 = fdiv(1.0f, vusqrt(x4));
    const float x6 = p2->f32_0014;
    const float x7 = p2->f32_0018;
    const float x8 = p2->f32_001c;
    p1->f32_0010 = vumul(fin(p2->f32_0010), x5);
    p1->f32_0014 = vumul(fin(x6), x5);
    p1->f32_0018 = vumul(fin(x7), x5);
    p1->f32_001c = vumul(fin(x8), x5);
    p1->i32_0020 = p2->i32_0020;
    p1->i32_0024 = p2->i32_0024;
    vu.set(31, x4);
    vu.hset(3, q1.hi);
}

// ConvertFromCollisionPointToDynamics (0x1124048)
void ConvertFromCollisionPointToDynamics(gptr<S5183> p1, gptr<S5184> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p2->q_0040;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
    const int32_t n1 = GetGeometryPointerSurfacePlane(p2, fr);
    q128 q2 = at<q128>(n1);
    p1->q_0010 = q2;
    p1->i32_0020 = p2->i32_0000;
    p1->i32_0024 = p2->i32_0004;
    vu.hset(3, q2.hi);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_0110EDC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110edc8u); e.sf(0, nb::manager_sub_0110EDC8(e.i(4), e.f(12), e.i(29))); }
void manager_sub_0110EDC8_0x110edc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110EDC8(m, c, r); }
void manager_sub_0110EF60_0x110ef60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ef60u); e.sf(0, nb::manager_sub_0110EF60(e.i(4), e.f(0), e.f(12), e.i(29))); }
void lift_d1::manager_sub_0110F0D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f0d0u); e.si(2, nb::manager_sub_0110F0D0(e.i(4))); }
void manager_sub_0110F0D0_0x110f0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F0D0(m, c, r); }
void lift_d1::manager_sub_0110F1D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f1d0u); e.si(2, nb::manager_sub_0110F1D0(e.i(4), e.i(11), e.i(29))); }
void manager_sub_0110F1D0_0x110f1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F1D0(m, c, r); }
void lift_d1::manager_sub_0110F688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f688u); e.si(2, nb::manager_sub_0110F688(e.i(4), e.i(29))); }
void manager_sub_0110F688_0x110f688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F688(m, c, r); }
void lift_d1::manager_sub_0110F9D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f9d0u); e.si(2, nb::manager_sub_0110F9D0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.f(12), e.i(29))); }
void manager_sub_0110F9D0_0x110f9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F9D0(m, c, r); }
void lift_d1::manager_sub_0110FFD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ffd0u); e.si(2, nb::manager_sub_0110FFD0(e.i(4), e.i(5), e.i(6))); }
void manager_sub_0110FFD0_0x110ffd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110FFD0(m, c, r); }
void lift_d1::manager_sub_011104A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11104a8u); nb::manager_sub_011104A8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void manager_sub_011104A8_0x11104a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011104A8(m, c, r); }
void lift_d1::manager_sub_011106E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11106e8u); nb::manager_sub_011106E8(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.l(11), e.f(12), e.i(29)); }
void manager_sub_011106E8_0x11106e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011106E8(m, c, r); }
void lift_d1::manager_sub_01110A40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1110a40u); nb::manager_sub_01110A40(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.f(12), e.i(29)); }
void manager_sub_01110A40_0x1110a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01110A40(m, c, r); }
void lift_d1::manager_sub_01110E98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1110e98u); e.sf(0, nb::manager_sub_01110E98(e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void manager_sub_01110E98_0x1110e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01110E98(m, c, r); }
void lift_d1::manager_sub_011111C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11111c8u); e.sf(0, nb::manager_sub_011111C8(e.i(4), e.i(5), e.f(0))); }
void manager_sub_011111C8_0x11111c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011111C8(m, c, r); }
void lift_d1::manager_sub_01111300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111300u); e.sf(0, nb::manager_sub_01111300(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01111300_0x1111300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01111300(m, c, r); }
void lift_d1::manager_sub_011117C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11117c0u); e.si(2, nb::manager_sub_011117C0(e.i(4))); }
void manager_sub_011117C0_0x11117c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011117C0(m, c, r); }
void lift_d1::GetSpriteMenuClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111998u); e.si(2, nb::GetSpriteMenuClass(e.i(4))); }
void GetSpriteMenuClass_0x1111998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSpriteMenuClass(m, c, r); }
void lift_d1::GetScriptSpriteMenuClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11119b8u); e.si(2, nb::GetScriptSpriteMenuClass(e.i(4))); }
void GetScriptSpriteMenuClass_0x11119b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptSpriteMenuClass(m, c, r); }
void lift_d1::SpriteMenuSetPadEventCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11119d8u); nb::SpriteMenuSetPadEventCallback(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetPadEventCallback_0x11119d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetPadEventCallback(m, c, r); }
void lift_d1::SpriteSubMenuSetPadEventCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111a08u); nb::SpriteSubMenuSetPadEventCallback(e.i(4), e.i(5), e.i(6)); }
void SpriteSubMenuSetPadEventCallback_0x1111a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteSubMenuSetPadEventCallback(m, c, r); }
void lift_d1::SpriteMenuSetDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111a38u); nb::SpriteMenuSetDispFlag(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetDispFlag_0x1111a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetDispFlag(m, c, r); }
void a6ad::SpriteMenuSetDispFlagNoFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111ac8u); e.si(2, nb::SpriteMenuSetDispFlagNoFade(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuSetDispFlagNoFade_0x1111ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetDispFlagNoFade(m, c, r); }
void lift_d1::SpriteMenuSetDispFlagByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111b78u); nb::SpriteMenuSetDispFlagByHash(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetDispFlagByHash_0x1111b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetDispFlagByHash(m, c, r); }
void lift_d1::SpriteMenuSetDispFlagAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111c70u); e.sf(0, nb::SpriteMenuSetDispFlagAll(e.i(4), e.i(5), e.f(0))); }
void SpriteMenuSetDispFlagAll_0x1111c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetDispFlagAll(m, c, r); }
void SpriteMenuSetMenuDispFlag_0x1111d68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111d68u); nb::SpriteMenuSetMenuDispFlag(e.i(4), e.i(5), e.i(6), e.i(7)); }
void a6ad::SpriteMenuGetSpriteMenuClassParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111e08u); e.si(2, nb::SpriteMenuGetSpriteMenuClassParam(e.i(4))); }
void SpriteMenuGetSpriteMenuClassParam_0x1111e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetSpriteMenuClassParam(m, c, r); }
void lift_d1::SpriteMenuSetLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111e20u); e.si(2, nb::SpriteMenuSetLayer(e.i(4), e.i(5))); }
void SpriteMenuSetLayer_0x1111e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetLayer(m, c, r); }
void lift_d1::SpriteMenuSetLayerPriority(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111e98u); nb::SpriteMenuSetLayerPriority(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetLayerPriority_0x1111e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetLayerPriority(m, c, r); }
void lift_d1::SpriteMenuSetLayerPriorityAllLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111ee0u); nb::SpriteMenuSetLayerPriorityAllLayer(e.i(4), e.i(5)); }
void SpriteMenuSetLayerPriorityAllLayer_0x1111ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetLayerPriorityAllLayer(m, c, r); }
void lift_d1::SpriteMenuGetLayerStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111f60u); e.si(2, nb::SpriteMenuGetLayerStatus(e.i(4), e.i(5))); }
void SpriteMenuGetLayerStatus_0x1111f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetLayerStatus(m, c, r); }
void lift_d1::SpriteMenuGetLayerByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111f90u); e.si(2, nb::SpriteMenuGetLayerByHash(e.i(4), e.i(5))); }
void SpriteMenuGetLayerByHash_0x1111f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetLayerByHash(m, c, r); }
void lift_d1::SpriteMenuGetLayerNoByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112008u); e.si(2, nb::SpriteMenuGetLayerNoByHash(e.i(4), e.i(5))); }
void SpriteMenuGetLayerNoByHash_0x1112008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetLayerNoByHash(m, c, r); }
void a6ad::SpriteMenuGetPartsParamByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112088u); e.si(2, nb::SpriteMenuGetPartsParamByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetPartsParamByHash_0x1112088(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetPartsParamByHash(m, c, r); }
void lift_d1::SpriteMenuGetPartsParamByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112150u); e.si(2, nb::SpriteMenuGetPartsParamByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuGetPartsParamByHashStr_0x1112150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetPartsParamByHashStr(m, c, r); }
void a6ad::SpriteMenuGetPartsDefByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112260u); e.si(2, nb::SpriteMenuGetPartsDefByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetPartsDefByHash_0x1112260(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetPartsDefByHash(m, c, r); }
void lift_d1::SpriteMenuGetPartsDefByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112338u); e.si(2, nb::SpriteMenuGetPartsDefByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuGetPartsDefByHashStr_0x1112338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetPartsDefByHashStr(m, c, r); }
void a6ad::SpriteMenuGetPartsDefValueByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112458u); e.si(2, nb::SpriteMenuGetPartsDefValueByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetPartsDefValueByHash_0x1112458(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetPartsDefValueByHash(m, c, r); }
void a7ad::SpriteMenuGetPartsDefValueByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112530u); float r1; e.si(2, nb::SpriteMenuGetPartsDefValueByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SpriteMenuGetPartsDefValueByHashStr_0x1112530(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SpriteMenuGetPartsDefValueByHashStr(m, c, r); }
void a6ad::SpriteMenuSetPartsDefValueByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112650u); nb::SpriteMenuSetPartsDefValueByHash(e.i(4), e.i(5), e.i(6), e.i(7)); }
void SpriteMenuSetPartsDefValueByHash_0x1112650(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetPartsDefValueByHash(m, c, r); }
void lift_d1::SpriteMenuSetPartsDefValueByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112728u); float r1; e.si(2, nb::SpriteMenuSetPartsDefValueByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SpriteMenuSetPartsDefValueByHashStr_0x1112728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetPartsDefValueByHashStr(m, c, r); }
void lift_d1::SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112858u); nb::SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck_0x1112858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(m, c, r); }
void lift_d1::SpriteMenuGetSelectLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112ba0u); e.si(2, nb::SpriteMenuGetSelectLayer(e.i(4))); }
void SpriteMenuGetSelectLayer_0x1112ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetSelectLayer(m, c, r); }
void lift_d1::SpriteMenuGetPadEvent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112bb8u); e.si(2, nb::SpriteMenuGetPadEvent(e.i(4))); }
void SpriteMenuGetPadEvent_0x1112bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetPadEvent(m, c, r); }
void lift_d1::SpriteMenuGetProgressiveOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112bd0u); e.si(2, nb::SpriteMenuGetProgressiveOffset(e.i(4))); }
void SpriteMenuGetProgressiveOffset_0x1112bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetProgressiveOffset(m, c, r); }
void a6ad::SpriteMenuGetMenuIdByPartsId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112c10u); e.si(2, nb::SpriteMenuGetMenuIdByPartsId(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetMenuIdByPartsId_0x1112c10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetMenuIdByPartsId(m, c, r); }
void lift_d1::SpriteMenuGetMenuIdByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112c88u); e.si(2, nb::SpriteMenuGetMenuIdByHash(e.i(4), e.i(5), e.i(6))); }
void SpriteMenuGetMenuIdByHash_0x1112c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetMenuIdByHash(m, c, r); }
void SpriteMenuGetMenuIdByHashStr_0x1112d58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112d58u); e.si(2, nb::SpriteMenuGetMenuIdByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::SpriteMenuGetSelectMenuIdBySpriteMenuClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112e68u); e.si(2, nb::SpriteMenuGetSelectMenuIdBySpriteMenuClass(e.i(4))); }
void SpriteMenuGetSelectMenuIdBySpriteMenuClass_0x1112e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetSelectMenuIdBySpriteMenuClass(m, c, r); }
void a6ad::SpriteMenuGetSelectMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112ea0u); e.si(2, nb::SpriteMenuGetSelectMenuId(e.i(4))); }
void SpriteMenuGetSelectMenuId_0x1112ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuGetSelectMenuId(m, c, r); }
void lift_d1::SpriteMenuSetSelectMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112ef0u); e.si(2, nb::SpriteMenuSetSelectMenuId(e.i(4), e.i(5))); }
void SpriteMenuSetSelectMenuId_0x1112ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetSelectMenuId(m, c, r); }
void lift_d1::SpriteMenuGetSelectSubMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112f50u); e.si(2, nb::SpriteMenuGetSelectSubMenuId(e.i(4))); }
void SpriteMenuGetSelectSubMenuId_0x1112f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetSelectSubMenuId(m, c, r); }
void lift_d1::SpriteMenuSetSelectSubMenuId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112fa0u); e.si(2, nb::SpriteMenuSetSelectSubMenuId(e.i(4), e.i(5))); }
void SpriteMenuSetSelectSubMenuId_0x1112fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetSelectSubMenuId(m, c, r); }
void lift_d1::SpriteMenuGetSelectMenuMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113088u); e.si(2, nb::SpriteMenuGetSelectMenuMode(e.i(4))); }
void SpriteMenuGetSelectMenuMode_0x1113088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetSelectMenuMode(m, c, r); }
void a6ad::SpriteMenuSetSelectMenuMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11130d8u); nb::SpriteMenuSetSelectMenuMode(e.i(4), e.i(5)); }
void SpriteMenuSetSelectMenuMode_0x11130d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetSelectMenuMode(m, c, r); }
void lift_d1::SpriteMenuSetDefaultSelectMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113130u); nb::SpriteMenuSetDefaultSelectMenu(e.i(4), e.i(5), e.i(6)); }
void SpriteMenuSetDefaultSelectMenu_0x1113130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetDefaultSelectMenu(m, c, r); }
void SpriteMenuSetSliderValue_0x1113178(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113178u); e.si(2, nb::SpriteMenuSetSliderValue(e.i(4), e.i(5))); }
void a6ad::SpriteMenuSetSliderValueByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113260u); e.si(2, nb::SpriteMenuSetSliderValueByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetSliderValueByHash_0x1113260(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetSliderValueByHash(m, c, r); }
void lift_d1::SpriteMenuSetSliderValueByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113328u); e.sf(0, nb::SpriteMenuSetSliderValueByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuSetSliderValueByHashStr_0x1113328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetSliderValueByHashStr(m, c, r); }
void a6ad::SpriteMenuSetCheckBoxByPartsId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113448u); e.si(2, nb::SpriteMenuSetCheckBoxByPartsId(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetCheckBoxByPartsId_0x1113448(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetCheckBoxByPartsId(m, c, r); }
void a6ad::SpriteMenuSetCheckBoxByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11134b0u); e.si(2, nb::SpriteMenuSetCheckBoxByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetCheckBoxByHash_0x11134b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetCheckBoxByHash(m, c, r); }
void SpriteMenuSetNumPartsFormatByHash_0x11135a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11135a0u); e.si(2, nb::SpriteMenuSetNumPartsFormatByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void lift_d1::SpriteMenuSetNumPartsFormatByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113688u); nb::SpriteMenuSetNumPartsFormatByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SpriteMenuSetNumPartsFormatByHashStr_0x1113688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetNumPartsFormatByHashStr(m, c, r); }
void lift_d1::SpriteMenuSetNumPartsFormatByPartsParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11137b8u); nb::SpriteMenuSetNumPartsFormatByPartsParam(e.i(5), e.i(6)); }
void SpriteMenuSetNumPartsFormatByPartsParam_0x11137b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetNumPartsFormatByPartsParam(m, c, r); }
void lift_d1::SpriteMenuSetAnimParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11137e0u); e.si(2, nb::SpriteMenuSetAnimParam(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(12))); }
void SpriteMenuSetAnimParam_0x11137e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetAnimParam(m, c, r); }
void SpriteMenuIsFadeCheckAllLayer_0x1113848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113848u); e.si(2, nb::SpriteMenuIsFadeCheckAllLayer(e.i(4))); }
void lift_d1::SpriteMenuIsFadeCheckLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11138c8u); float r1; e.si(2, nb::SpriteMenuIsFadeCheckLayer(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void SpriteMenuIsFadeCheckLayer_0x11138c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuIsFadeCheckLayer(m, c, r); }
void lift_d1::SpriteMenuGetFadeByLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113950u); e.sf(0, nb::SpriteMenuGetFadeByLayer(e.i(4), e.i(5))); }
void SpriteMenuGetFadeByLayer_0x1113950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetFadeByLayer(m, c, r); }
void lift_d1::DeleteScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11139c0u); e.si(2, nb::DeleteScriptSpriteMenuObj(e.i(4), e.i(29))); }
void DeleteScriptSpriteMenuObj_0x11139c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteScriptSpriteMenuObj(m, c, r); }
void lift_d1::CreateScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113a10u); float r1; e.si(2, nb::CreateScriptSpriteMenuObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptSpriteMenuObj_0x1113a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptSpriteMenuObj(m, c, r); }
void lift_d1::setDefaultMenuControlButton(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113ae8u); e.si(2, nb::setDefaultMenuControlButton()); }
void setDefaultMenuControlButton_0x1113ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDefaultMenuControlButton(m, c, r); }
void a6ad::spriteMenuCheckSelectPushPad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113b00u); e.si(2, nb::spriteMenuCheckSelectPushPad()); }
void spriteMenuCheckSelectPushPad_0x1113b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::spriteMenuCheckSelectPushPad(m, c, r); }
void lift_d1::spriteMenuObjPadChangeHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113b48u); e.si(2, nb::spriteMenuObjPadChangeHorse(e.i(29))); }
void spriteMenuObjPadChangeHorse_0x1113b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteMenuObjPadChangeHorse(m, c, r); }
void lift_d1::manager_sub_01113BD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113bd8u); e.si(2, nb::manager_sub_01113BD8(e.i(4))); }
void manager_sub_01113BD8_0x1113bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113BD8(m, c, r); }
void lift_d1::manager_sub_01113C60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113c60u); e.si(2, nb::manager_sub_01113C60(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01113C60_0x1113c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113C60(m, c, r); }
void lift_d1::manager_sub_01113D00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d00u); float r1; e.si(2, nb::manager_sub_01113D00(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01113D00_0x1113d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113D00(m, c, r); }
void lift_d1::manager_sub_01113D18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d18u); e.sf(0, nb::manager_sub_01113D18(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_01113D18_0x1113d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113D18(m, c, r); }
void lift_d1::InitSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114018u); e.sf(0, nb::InitSpriteObj(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitSpriteObj_0x1114018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitSpriteObj(m, c, r); }
void lift_d1::GetSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114170u); e.si(2, nb::GetSpriteClass(e.i(4))); }
void GetSpriteClass_0x1114170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSpriteClass(m, c, r); }
void a6ad::FlushSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114190u); e.si(2, nb::FlushSpriteObj(e.i(4))); }
void FlushSpriteObj_0x1114190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::FlushSpriteObj(m, c, r); }
void lift_d1::DeleteScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11141c0u); e.si(2, nb::DeleteScriptSpriteObj(e.i(4), e.i(29))); }
void DeleteScriptSpriteObj_0x11141c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteScriptSpriteObj(m, c, r); }
void lift_d1::GetScriptSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114238u); e.si(2, nb::GetScriptSpriteClass(e.i(4))); }
void GetScriptSpriteClass_0x1114238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptSpriteClass(m, c, r); }
void a6ad::GetSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114258u); e.si(2, nb::GetSpriteObjWorkSize(e.i(4))); }
void GetSpriteObjWorkSize_0x1114258(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetSpriteObjWorkSize(m, c, r); }
void a6ad::GetScriptSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114278u); e.si(2, nb::GetScriptSpriteObjWorkSize(e.i(4))); }
void GetScriptSpriteObjWorkSize_0x1114278(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetScriptSpriteObjWorkSize(m, c, r); }
void lift_d1::CreateScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11142b8u); float r1; e.si(2, nb::CreateScriptSpriteObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptSpriteObj_0x11142b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptSpriteObj(m, c, r); }
void lift_d1::manager_sub_011143A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11143a8u); e.si(2, nb::manager_sub_011143A8(e.i(4), e.i(29))); }
void manager_sub_011143A8_0x11143a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011143A8(m, c, r); }
void lift_d1::manager_sub_01114478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114478u); float r1; e.si(2, nb::manager_sub_01114478(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01114478_0x1114478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01114478(m, c, r); }
void lift_d1::GetSubLinkClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114490u); e.si(2, nb::GetSubLinkClass(e.i(4))); }
void GetSubLinkClass_0x1114490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSubLinkClass(m, c, r); }
void CreateSubLinkObj_0x11144b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11144b0u); e.si(2, nb::CreateSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.i(29))); }
void lift_d1::SetSubLinkObjDeleteFuncInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145a0u); nb::SetSubLinkObjDeleteFuncInfo(e.i(4), e.i(5), e.i(6), e.i(7)); }
void SetSubLinkObjDeleteFuncInfo_0x11145a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetSubLinkObjDeleteFuncInfo(m, c, r); }
void a6ad::DeleteSubLinkObjLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145f0u); e.si(2, nb::DeleteSubLinkObjLink(e.i(4))); }
void DeleteSubLinkObjLink_0x11145f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DeleteSubLinkObjLink(m, c, r); }
void lift_d1::manager_sub_01114700(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114700u); e.si(2, nb::manager_sub_01114700(e.i(4), e.i(29))); }
void manager_sub_01114700_0x1114700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01114700(m, c, r); }
void InitSubLinkObj_0x1114778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114778u); e.si(2, nb::InitSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::InitViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114af0u); e.sf(0, nb::InitViewIntervalClip(e.i(4))); }
void InitViewIntervalClip_0x1114af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitViewIntervalClip(m, c, r); }
void lift_d1::FlushRequestViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b10u); nb::FlushRequestViewIntervalClip(e.i(4)); }
void FlushRequestViewIntervalClip_0x1114b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushRequestViewIntervalClip(m, c, r); }
void a6ad::getMicroCodeAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b38u); e.si(2, nb::getMicroCodeAddress(e.i(4))); }
void getMicroCodeAddress_0x1114b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMicroCodeAddress(m, c, r); }
void transMicroCodeWithFlush_0x1114bc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114bc0u); e.sl(2, nb::transMicroCodeWithFlush(e.i(4))); }
void lift_d1::manager_sub_01115158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1115158u); e.si(2, nb::manager_sub_01115158(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_01115158_0x1115158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01115158(m, c, r); }
void lift_d1::manager_sub_01116698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1116698u); e.si(2, nb::manager_sub_01116698(e.i(4), e.i(5))); }
void manager_sub_01116698_0x1116698(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01116698(m, c, r); }
void lift_d1::manager_sub_01117798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117798u); e.si(2, nb::manager_sub_01117798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01117798_0x1117798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01117798(m, c, r); }
void lift_d1::manager_sub_01117B58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117b58u); float r1; e.si(2, nb::manager_sub_01117B58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01117B58_0x1117b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01117B58(m, c, r); }
void AddCollisionDB_0x11186a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11186a8u); e.sf(0, nb::AddCollisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetCollisionDB_0x1118920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118920u); e.sf(0, nb::GetCollisionDB(e.i(4), e.i(5), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc_0x1118f48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118f48u); float r1; e.si(2, nb::GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetCollisionEdgePointerOtherSideDBData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111a738u); e.si(2, nb::GetCollisionEdgePointerOtherSideDBData(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideDBData_0x111a738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideDBData(m, c, r); }
void lift_d1::GetCollisionDBNext3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111ad90u); e.si(2, nb::GetCollisionDBNext3(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3_0x111ad90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3(m, c, r); }
void lift_d1::GetCollisionDBNext3Direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111afe0u); e.si(2, nb::GetCollisionDBNext3Direct(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3Direct_0x111afe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3Direct(m, c, r); }
void lift_d1::GetCollisionDBEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b228u); nb::GetCollisionDBEdgeInfo(e.i(4), e.i(5), e.i(29)); }
void GetCollisionDBEdgeInfo_0x111b228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBEdgeInfo(m, c, r); }
void lift_d1::manager_sub_011202B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11202b8u); e.si(2, nb::manager_sub_011202B8(e.i(4))); }
void manager_sub_011202B8_0x11202b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011202B8(m, c, r); }
void lift_d1::RelocateCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11203e0u); e.si(2, nb::RelocateCollisionWork(e.i(4), e.i(5), e.i(29))); }
void RelocateCollisionWork_0x11203e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateCollisionWork(m, c, r); }
void lift_d1::InitCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1120618u); e.si(2, nb::InitCollisionWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void InitCollisionWork_0x1120618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionWork(m, c, r); }
void lift_d1::GetCollisionWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11208b0u); e.si(2, nb::GetCollisionWorkSize(e.i(4))); }
void GetCollisionWorkSize_0x11208b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionWorkSize(m, c, r); }
void DebugDispCollisionFinderKeep_0x1122910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1122910u); float r1; e.si(2, nb::DebugDispCollisionFinderKeep(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void a7ad::manager_sub_01123380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123380u); e.si(2, nb::manager_sub_01123380(e.i(4), e.i(29))); }
void manager_sub_01123380_0x1123380(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_01123380(m, c, r); }
void lift_d1::CollisionPlaneJudgeCallbackArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123650u); e.si(2, nb::CollisionPlaneJudgeCallbackArrow(e.i(4), e.i(29))); }
void CollisionPlaneJudgeCallbackArrow_0x1123650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CollisionPlaneJudgeCallbackArrow(m, c, r); }
void lift_d1::ClipEdgeLinkDBFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123d90u); e.si(2, nb::ClipEdgeLinkDBFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipEdgeLinkDBFinder_0x1123d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipEdgeLinkDBFinder(m, c, r); }
void lift_d1::ConstructorCollisionPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123e68u); nb::ConstructorCollisionPoint(e.i(4), e.i(29)); }
void ConstructorCollisionPoint_0x1123e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConstructorCollisionPoint(m, c, r); }
void lift_d1::ConstructorCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123ef8u); e.sf(0, nb::ConstructorCollisionDynamics(e.i(4), e.i(29))); }
void ConstructorCollisionDynamics_0x1123ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConstructorCollisionDynamics(m, c, r); }
void lift_d1::CopyCollisionPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123f68u); nb::CopyCollisionPoint(e.i(4), e.i(5)); }
void CopyCollisionPoint_0x1123f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionPoint(m, c, r); }
void lift_d1::CopyCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123fa0u); nb::CopyCollisionDynamics(e.i(4), e.i(5)); }
void CopyCollisionDynamics_0x1123fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionDynamics(m, c, r); }
void lift_d1::FilterCopyCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123fd0u); nb::FilterCopyCollisionDynamics(e.i(4), e.i(5)); }
void FilterCopyCollisionDynamics_0x1123fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FilterCopyCollisionDynamics(m, c, r); }
void lift_d1::ConvertFromCollisionPointToDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124048u); nb::ConvertFromCollisionPointToDynamics(e.i(4), e.i(5), e.i(29)); }
void ConvertFromCollisionPointToDynamics_0x1124048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConvertFromCollisionPointToDynamics(m, c, r); }
void a6ad::ResetCollisionDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11240a0u); e.si(2, nb::ResetCollisionDebug()); }
void ResetCollisionDebug_0x11240a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ResetCollisionDebug(m, c, r); }
#endif
