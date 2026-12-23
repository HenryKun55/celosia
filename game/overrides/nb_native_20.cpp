// nb_native_20.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
                slot::sreg(2, n3);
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
        slot::sreg(2, n3);
        n3 = slot::dyn(n3, p1, n44, n10, n43 << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f664u);
    }
    return n3;
}

// manager_sub_0110F688 (0x110f688)
int32_t manager_sub_0110F688(gptr<S4889> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, p3{}, p4{}, p5{}, n4{}, p6{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, nd{}, n16{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n11{}, n15{}, n17{}, n21{}, n22{}, n23{}, n24{}, n19{}, n20{}, n18{}, n25{}, n26{}, n27{};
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
                    slot::sreg(2, n2);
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
        n21 = at<int32_t>(p4 + 4);
        n22 = at<int32_t>(p2 + 16);
        n23 = at<int32_t>(p5 + 12);
        n24 = at<int32_t>(p2 + 32);
        slot::sreg(2, n2);
        n3 = slot::dyn(n2, p1, n24, n22, n21 << 11 >> 22, n23, n18, n19, n20, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f848u);
        return n3;
L_110f944:;
        if (n2 != 0)
        {
            n25 = at<int32_t>(p4 + 4);
            n26 = at<int32_t>(p2 + 16);
            n27 = at<int32_t>(p2 + 32);
            slot::sreg(2, n2);
            n3 = slot::dyn(n2, p1, n27, n26, n25 << 11 >> 22, n25 << 1 >> 22, n18, n19, n20, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f96cu);
            return n3;
        }
    }
L_110f9a8:;
    return n2;
}

// manager_sub_0110F9D0 (0x110f9d0)
int32_t manager_sub_0110F9D0(gptr<S4889> p1, uint32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, p3{}, n6{}, n7{}, p4{}, n9{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, p5{}, n19{}, n20{}, n21{}, n22{}, nd{};
    int32_t n4{}, n5{}, n8{}, n14{}, n23{}, n24{}, n25{}, n26{};
    float xd{};
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 16) = 0;
    at<int32_t>((p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0) + 32) = n3;
    at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 36) = n2;
    n4 = at<int32_t>(p2 + 12);
    if (n4 != -1)
    {
        if ((at<int32_t>(at<int32_t>(p2 + 4) + n4 * 68 + 8) & 0xfu) != 3)
            goto L_110fd08;
        if ((n1 & 1) == 0)
        {
            n5 = 18415616;
            goto L_110fd08;
        }
        p3 = g::i32_0118cd88;
        n6 = g::i32_0118d688;
        if ((n6 & 1 << (at<int8_t>(p3) & 0x1fu)) == 0)
            n7 = at<int8_t>(p3 + 10);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 1;
            n7 = at<int8_t>(g::i32_0118cd88 + 10);
            n6 = g::i32_0118d688;
        }
        if ((n6 & 1 << (n7 & 0x1fu)) != 0)
        {
            if ((n1 & 8) == 0)
                goto L_110fae8;
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x801u;
        }
L_110fae8:;
        p4 = at<int32_t>(g::a_0118cd88);
        if ((g::i32_0118d688 & 1 << (at<int8_t>(p4 + 1) & 0x1fu)) == 0)
            n8 = n1 & 4;
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 2;
            n8 = n1 & 4;
            p4 = at<int32_t>(g::a_0118cd88);
        }
        n9 = at<int8_t>(p4 + 2);
        if (n8 == 0)
        {
            n10 = g::i32_0118d690;
            if ((n10 & 1 << (n9 & 0x1fu)) == 0)
                n11 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                p4 = at<int32_t>(g::a_0118cd88);
                n11 = at<int8_t>(p4 + 3);
                n10 = g::i32_0118d690;
            }
            if ((n10 & 1 << (n11 & 0x1fu)) == 0)
                n12 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 8;
                p4 = at<int32_t>(g::a_0118cd88);
                n12 = at<int8_t>(p4 + 4);
                n10 = g::i32_0118d690;
            }
            if ((n10 & 1 << (n12 & 0x1fu)) == 0)
                n13 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                n13 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n10 = g::i32_0118d690;
            }
            if ((n10 & 1 << (n13 & 0x1fu)) == 0)
                goto L_110fc5c;
            n14 = at<int32_t>(p2 + 16) | 0x20u;
        }
        else
        {
            n15 = g::i32_0118d690;
            if ((n15 & 1 << (n9 & 0x1fu)) == 0)
                n16 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                p4 = at<int32_t>(g::a_0118cd88);
                n16 = at<int8_t>(p4 + 3);
                n15 = g::i32_0118d690;
            }
            if ((n15 & 1 << (n16 & 0x1fu)) == 0)
                n17 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x20u;
                p4 = at<int32_t>(g::a_0118cd88);
                n17 = at<int8_t>(p4 + 4);
                n15 = g::i32_0118d690;
            }
            if ((n15 & 1 << (n17 & 0x1fu)) == 0)
                n18 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                n18 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n15 = g::i32_0118d690;
            }
            if ((n15 & 1 << (n18 & 0x1fu)) == 0)
                goto L_110fc5c;
            n14 = at<int32_t>(p2 + 16) | 8;
        }
        at<int32_t>(p2 + 16) = n14;
L_110fc5c:;
        p5 = at<int32_t>(g::a_0118cd88);
        n19 = g::i32_0118d688;
        if ((n19 & 1 << (at<int8_t>(p5 + 6) & 0x1fu)) == 0)
            n20 = at<int8_t>(p5 + 7);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x80u;
            p5 = at<int32_t>(g::a_0118cd88);
            n20 = at<int8_t>(p5 + 7);
            n19 = g::i32_0118d688;
        }
        if ((n19 & 1 << (n20 & 0x1fu)) == 0)
            n21 = at<int8_t>(p5 + 8);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x100u;
            p5 = at<int32_t>(g::a_0118cd88);
            n21 = at<int8_t>(p5 + 8);
            n19 = g::i32_0118d688;
        }
        if ((n19 & 1 << (n21 & 0x1fu)) == 0)
            n22 = at<int8_t>(p5 + 9);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x200u;
            n22 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 9);
            n19 = g::i32_0118d688;
        }
        if ((n19 & 1 << (n22 & 0x1fu)) == 0)
        {
            n5 = 18415616;
            goto L_110fd08;
        }
        at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x400u;
        n5 = 18415616;
    }
L_110fd08:;
    slot::manager_sub_0110EF60(p2, x1, fr, xd, nd, 0x110fd10u);
    n23 = at<int32_t>(p2 + 12);
    if (n23 == -1)
        n24 = n23 << 4;
    else
    {
        n25 = at<int32_t>(at<int32_t>(p2 + 4) + n23 * 68 + 56) & 0x600u;
        if (n25 == 0)
        {
            tick(8);
            n24 = manager_sub_0110F1D0(p1, n5, fr);
            goto L_110fd64;
        }
        if (n25 != 512)
        {
            n24 = 512;
            goto L_110fd64;
        }
        n24 = manager_sub_0110F688(p1, fr);
    }
L_110fd64:;
    tick(8);
    n26 = manager_sub_0110E938(n24, p2);
    slot::sreg(2, n26);
    return slot::manager_sub_0110E508(p2, 0, 0, 0, 0, 0, 0, x1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 48, xd, nd, 0x0u);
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
            p1->f32_0000 = xadd(at<float>(p9 + 28), xmul(xmul(at<float>(p9 + 36), at<float>(p9 + 52)), 0.5f));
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
                    p1->f32_0004 = xadd(at<float>(p9 + 32), xmul(xmul(at<float>(p9 + 40), at<float>(p9 + 56)), 0.5f));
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
                    p1->f32_0004 = xsub(at<float>(p9 + 32), xmul(xmul(at<float>(p9 + 40), at<float>(p9 + 56)), 0.5f));
                    goto L_1110398;
                }
                x2 = at<float>(p9 + 36);
            }
            p1->f32_0000 = xsub(at<float>(p9 + 28), xmul(xmul(x2, at<float>(p9 + 52)), 0.5f));
            p1->f32_0004 = at<float>(p9 + 32);
            at<int32_t>(p9 + 120) = 1;
        }
L_1110398:;
        n33 = at<int32_t>(p10 + 120);
        if (n33 == 2)
        {
            x4 = xmul(xmul(p3->f32_0034, 0.5f), p3->f32_0024);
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
                    x5 = xmul(xmul(x6, 0.5f), p3->f32_0028);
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
                    x5 = xmul(xmul(-x8, 0.5f), p3->f32_0028);
                    goto L_1110440;
                }
                x7 = p3->f32_0034;
            }
            x4 = xmul(xmul(-x7, 0.5f), p3->f32_0024);
            x5 = 0.0f;
        }
L_1110440:;
        x9 = p1->f32_0004;
        x10 = xadd(p1->f32_0000, x4);
        p1->f32_0000 = x10;
        p1->f32_0004 = xadd(x9, x5);
        if ((at<int32_t>(p10 + 16) & 0x100u) == 0)
            return 1;
        x11 = at<float>(p10 + 52);
        p1->f32_0000 = xadd(x10, xsub(xmul(xmul(x11, (float)asint(at<float>(p11 + 12))), 0.0625f), xmul(x11, 0.5f)));
        return 1;
    }
    return -1;
}

// manager_sub_011104A8 (0x11104a8)
void manager_sub_011104A8(gptr<S3257> p1, gptr<S4894> p2, gptr<S4896> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{};
    uint32_t p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, n9{}, n11{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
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
                spriteSetPosition(p1, xadd(p3->f32_001c, at<float>(p6 + 28)), xadd(p3->f32_0020, at<float>(p6 + 32)));
                spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
                slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x111062cu);
                n7 = getDrawScreenHeight();
                n8 = n7 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
                n9 = p2->i32_0008;
                x2 = p2->f32_0020;
                x3 = p2->f32_001c;
                n10 = p2->p_0024;
                x4 = p2->f32_0028;
                x5 = p2->f32_002c;
                x6 = p2->f32_0030;
                if ((n9 >> 20 & 1) != 0)
                    x7 = x1;
                else
                {
                    if ((p2->i32_0038 & 0x1ffu) == 0)
                    {
                        n11 = n9 >> 14;
                        x7 = x1;
                        goto L_11106a4;
                    }
                    x7 = xmul(x1, 0.59999996f);
                }
                n11 = n9 >> 14;
L_11106a4:;
                slot::spriteDrawSprite(p1, sx64(n10), n11 & 0xfu, p3->i32_0070, x3, xadd(x2, (float)n8), x4, x5, x6, x7, fr, xd, nd, 0x11106b4u);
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
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n10{}, n12{}, n14{}, n16{}, n17{}, n18{}, n20{};
    uint32_t p4{}, p5{}, n6{}, n8{}, n9{}, n11{}, n13{}, n15{}, p6{}, p7{}, p8{}, nd{}, n19{}, n21{};
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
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
    iosSPrintf(18415616, fr + 16, g::a_01195330, sx64(n3), sx64(n4), sx64(n5), 0x1195320ull, w1, w2, fr);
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
    x2 = 0.0f;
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
            x3 = at<float>(p5 + 52);
            if (n10 > 0)
            {
                x2 = xadd(x2, x3);
                goto L_11109e0;
            }
        }
        else
        {
            p6 = p5 + (n14 << 7);
            if (n10 > 0)
                x2 = xadd(x2, xmul(at<float>(p6 + 52), 0.5f));
            n16 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n16));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            spriteSetPosition(p1, xadd(p3->f32_001c, x2), xadd(p3->f32_0020, 0.0f));
            spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110934u);
            n17 = getDrawScreenHeight();
            n18 = n17 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n19 = p2->i32_0008;
            x4 = p2->f32_0020;
            x5 = p2->f32_001c;
            n20 = p2->p_0024;
            x6 = p2->f32_0028;
            x7 = p2->f32_002c;
            x8 = p2->f32_0030;
            if ((n19 >> 20 & 1) != 0)
                x9 = x1;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n21 = n19 >> 14;
                    x9 = x1;
                    goto L_11109ac;
                }
                x9 = xmul(x1, 0.59999996f);
            }
            n21 = n19 >> 14;
L_11109ac:;
            slot::spriteDrawSprite(p1, sx64(n20), n21 & 0xfu, p3->i32_0070, x5, xadd(x4, (float)n18), x6, x7, x8, x9, fr, xd, nd, 0x11109bcu);
            x3 = at<float>(p6 + 52);
        }
        x2 = xadd(x2, xmul(x3, 0.5f));
L_11109e0:;
        n10 += 1;
    }
}

// manager_sub_01110A40 (0x1110a40)
void manager_sub_01110A40(gptr<S3257> p1, gptr<S4894> p2, gptr<S4898> p3, int32_t n1, uint64_t w1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n20{}, n22{}, n23{}, n24{}, n26{};
    uint32_t p4{}, p5{}, n17{}, n19{}, n21{}, p6{}, p7{}, p8{}, nd{}, n25{}, n27{};
    float x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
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
            x2 = (float)n6;
            if (xlt(x2, 0.0f))
            {
                n7 = -1;
                n8 = n6 * -1;
            }
            else
            {
                n7 = xlt(0.0f, x2) ? 1 : 0;
                n8 = n6 * n7;
            }
            n9 = 3599999 < n8 ? 3599999 : n8;
            n10 = n9 / 60;
            if (60 == 0)
                trap(0x1110c80u);
            iosSPrintf(3599999, fr + 16, g::a_01195370, sx64(at<int32_t>(fr + 80 + ((int32_t)(n7 < 0) << 2))), sx64(n10 / 60), sx64(n10 % 60), sx64(n9 % 60), 0x3cull, sx64(fr + 80), fr);
        }
        else
        {
            x3 = (float)n3;
            if (xlt(x3, 0.0f))
                n11 = -1;
            else
                n11 = xlt(0.0f, x3) ? 1 : 0;
            n12 = n3 * n11;
            if (100 == 0)
                trap(0x1110bb4u);
            n13 = 5999999 < n12 ? 5999999 : n12;
            n14 = n13 / 100;
            n15 = n14 / 60;
            iosSPrintf(n15, fr + 16, g::a_01195370, sx64(at<int32_t>(fr + 80 + ((int32_t)(n11 < 0) << 2))), sx64(n15 % 60), sx64(n14 % 60), sx64(n13 % 100), 0x3cull, sx64(fr + 80), fr);
        }
    }
    else
        iosSPrintf(18415616, fr + 16, g::a_01195360, sx64(n4), sx64(n3), 0x1195358ull, 0x1195340ull, w1, sx64(fr + 80), fr);
    n16 = 0;
    x4 = 0.0f;
    for (;;)
    {
        n17 = lib::strlen(fr + 16);
        n18 = fr + 16 + n16;
        if ((uint32_t)n16 >= n17)
            return;
        n19 = 0;
        n20 = -1;
        for (;;)
        {
            n21 = lib::strlen(fr);
            if (n19 >= n21)
                break;
            n20 = at<int8_t>(fr + n19) == at<int8_t>(n18) ? n19 : (uint32_t)n20;
            n19 += 1;
        }
        if (n20 < 0)
        {
            if (p5 == 0)
            {
                n16 += 1;
                continue;
            }
            x5 = at<float>(p5 + 52);
        }
        else
        {
            p6 = p5 + (n20 << 7);
            if (n16 > 0)
                x4 = xadd(x4, xmul(at<float>(p6 + 52), 0.5f));
            n22 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n22));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            spriteSetPosition(p1, xadd(p3->f32_001c, x4), xadd(p3->f32_0020, 0.0f));
            spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110d94u);
            n23 = getDrawScreenHeight();
            n24 = n23 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n25 = p2->i32_0008;
            x6 = p2->f32_0020;
            x7 = p2->f32_001c;
            n26 = p2->p_0024;
            x8 = p2->f32_0028;
            x9 = p2->f32_002c;
            x10 = p2->f32_0030;
            if ((n25 >> 20 & 1) != 0)
                x11 = x1;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n27 = n25 >> 14;
                    x11 = x1;
                    goto L_1110e0c;
                }
                x11 = xmul(x1, 0.59999996f);
            }
            n27 = n25 >> 14;
L_1110e0c:;
            slot::spriteDrawSprite(p1, sx64(n26), n27 & 0xfu, p3->i32_0070, x7, xadd(x6, (float)n24), x8, x9, x10, x11, fr, xd, nd, 0x1110e1cu);
            x5 = xmul(at<float>(p6 + 52), 0.5f);
        }
        n16 += 1;
        x4 = xadd(x4, x5);
    }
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
    iosSPrintf(n11, n11, g::a_01195380, sx64(p2->i32_0000), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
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

// SpriteMenuSetSpriteMenuSoundSwitchByHash (0x1112998)
int32_t SpriteMenuSetSpriteMenuSoundSwitchByHash(gptr<S4934> p1, int32_t n1, int32_t n2, int32_t n3)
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
            goto L_1112a10;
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
L_1112a10:;
    n9 = n5 >> 4 & 0x3ffu;
    if (n9 != 0)
    {
        n10 = at<int32_t>(p3 + 4);
        n11 = 0;
        n12 = n10;
        while (at<int32_t>(at<int32_t>(n10) + 4) != n2)
        {
            if (n11 + 1 >= n9)
                goto L_1112a54;
            n10 += 28;
            n11 += 1;
            n12 += 28;
        }
        p4 = n12;
        goto L_1112a58;
    }
L_1112a54:;
    p4 = 0;
L_1112a58:;
    n13 = at<int32_t>(p4 + 24) & 0x3fffffffu | n3 << 30;
    at<int32_t>(p4 + 24) = n13;
    return n13;
}

// SpriteMenuSetSpriteMenuSoundSwitchByHashStr (0x1112a78)
int32_t SpriteMenuSetSpriteMenuSoundSwitchByHashStr(gptr<S4935> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1112aa4u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1112ab0u);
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
            goto L_1112b20;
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
L_1112b20:;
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
                goto L_1112b68;
            }
            if (n17 + 1 >= n15)
                break;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
    }
    p4 = 0;
L_1112b68:;
    n19 = at<int32_t>(p4 + 24) & 0x3fffffffu | n3 << 30;
    at<int32_t>(p4 + 24) = n19;
    return n19;
}

// SpriteMenuGetProgressiveOffset (0x1112bd0)
int32_t SpriteMenuGetProgressiveOffset(gptr<S1946> p1)
{
    const int32_t n1 = getDrawScreenHeight();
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
    initScriptObj(p2, (uint32_t)p1 + 44, x1, fr);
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
            uint32_t nd{};
            float xd{};
            slot::manager_sub_01110E98(p3, n1, n2, n3, n4, n5, 1.0f, fr, xd, nd, 0x1113cccu);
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
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::flushScriptObjImmediate(n1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// manager_sub_01113D18 (0x1113d18)
float manager_sub_01113D18(int32_t n1, gptr<S3258> p1, gptr<S3286> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n6{}, p3{}, p4{}, n10{}, p5{}, p6{}, p7{}, nd{}, n19{};
    int32_t n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{};
    float xd{}, x2{}, x3{}, x4{};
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
        tick(8);
        n14 = spriteCreateObject(n1, n13, n7, n2, n3, n4, n5, fr);
        at<int32_t>((n8 << 2) + p1->i32_0000) = n14;
        at<int32_t>(p3 + 80) = n14;
        tick(8);
        spriteSetPosition(n14, at<float>(p3 + 12), at<float>(p3 + 16));
        slot::spriteSetTextureCoordinateUV(n14, at<float>(p3 + 28), at<float>(p3 + 32), at<float>(p3 + 36), at<float>(p3 + 40), xd, nd, 0x1113e64u);
        x2 = at<float>(p3 + 44);
        if (!xle(2.1474836e+09f, x2))
        {
            x3 = at<float>(p3 + 48);
            n15 = toint(x2);
        }
        else
        {
            x3 = at<float>(p3 + 48);
            n15 = toint(xsub(x2, 2.1474836e+09f)) | 0x80000000u;
        }
        n16 = !xle(2.1474836e+09f, x3) ? int32_t(toint(x3)) : int32_t(toint(xsub(x3, 2.1474836e+09f)) | 0x80000000u);
        x4 = at<float>(p3 + 52);
        n17 = !xle(2.1474836e+09f, x4) ? int32_t(toint(x4)) : int32_t(toint(xsub(x4, 2.1474836e+09f)) | 0x80000000u);
        x1 = at<float>(p3 + 56);
        if (!xle(2.1474836e+09f, x1))
            n18 = toint(x1);
        else
        {
            x1 = xsub(x1, 2.1474836e+09f);
            n18 = toint(x1) | 0x80000000u;
        }
        tick(8);
        spriteSetColor(n14, (uint8_t)n15, (uint8_t)n16, (uint8_t)n17, (uint8_t)n18);
        tick(8);
        spriteSetScale(n14, at<float>(p3 + 20), at<float>(p3 + 24));
        tick(8);
        spriteSetRotation(n14, at<float>(p3 + 60));
        tick(8);
        spriteSetPriority(n14, 1);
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
        tick(8);
        spriteSetBlendMode(n14, sx64(n20), n21, at<int32_t>(p3 + 72));
        if (!(n8 + 1 < p1->i32_0004))
            return x1;
        n6 = at<int32_t>(p3 + 84);
        p3 += 84;
        n8 += 1;
    }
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
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::flushScriptObjImmediate(n1, sp, x1, nd, 0x0u);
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

// ViewIntervalClip (0x1114858)
float ViewIntervalClip(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(27);
    float x6 = vu.get(31);
    const uint32_t fr = sp - 96;
    float x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{};
    uint32_t nd{}, p1{}, p2{}, n3{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n4{}, n5{}, n6{};
    x7 = fin(x1);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x1114888u);
    x8 = at<float>(p1 + 4460);
    if (fin(x8) != -1.0f)
    {
        x9 = fin(at<float>(p1 + 4456));
        if (x9 < x7)
        {
            p2 = at<int32_t>(p1 + 4416);
            n3 = at<int32_t>(p2 + 300);
            n4 = n3 & 0x3ffffu;
            p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 300 - n4));
            if (p3 != 0 && p3 != g::i32_001e0ed4)
                p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            if (p4 == 0)
            {
                x10 = x7 - x9;
                x11 = 0.0f;
            }
            else
            {
                p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x111494cu);
                p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1114958u);
                p7 = at<int32_t>(p6 + 308);
                p8 = at<int32_t>(p5 + 308);
                x12 = at<float>(p8 + 4);
                x13 = at<float>(p8 + 8);
                x14 = at<float>(p8 + 12);
                x15 = at<float>(p7 + 4);
                x16 = at<float>(p7 + 8);
                x17 = at<float>(p7 + 12);
                at<float>(fr + 16) = vusub(fin(at<float>(p8)), fin(at<float>(p7)));
                at<float>(fr + 20) = vusub(fin(x12), fin(x15));
                at<float>(fr + 24) = vusub(fin(x13), fin(x16));
                at<float>(fr + 28) = vusub(fin(x14), fin(x17));
                p9 = at<int32_t>(p6 + 316);
                x18 = fin(at<float>(p9));
                x19 = fin(at<float>(p9 + 4));
                x20 = fin(at<float>(p9 + 8));
                x21 = fin(at<float>(p9 + 12));
                x6 = vumul(x18, x21);
                x5 = vusub(1.0f, 1.0f);
                x22 = vuadd(1.0f, 1.0f);
                p10 = fr;
                at<float>(p10) = vumul(vusub(vumul(x20, x18), vumul(x21, x19)), x22);
                at<float>(p10 + 4) = vumul(vuadd(vumul(x20, x19), x6), x22);
                at<float>(p10 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x18, x18)), vumul(x19, x19)), x22), 1.0f);
                at<float>(p10 + 12) = x5;
                p11 = fr;
                x4 = at<float>(fr + 28);
                x23 = vumul(fin(at<float>(p11 + 4)), fin(at<float>(fr + 20)));
                x24 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(fin(at<float>(p11)), fin(at<float>(fr + 16))), x23), vumul(fin(at<float>(p11 + 8)), fin(at<float>(fr + 24))))) | 0)));
                x25 = fin(at<float>(fr + 16));
                x26 = fin(at<float>(fr + 20));
                x27 = fin(at<float>(fr + 24));
                x2 = vumul(x26, x26);
                x3 = vumul(x27, x27);
                w1 = (uint64_t)(uint32_t)asint(x3) | sx64(asint(x4)) << 32;
                x28 = fsqrt(fdiv(x24, fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x25, x25), x2), x3)) | 0)))));
                if (x24 < 0.0f)
                    x28 = -x28;
                vu.hset(2, w1);
                n5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1114a20u);
                n6 = at<int32_t>(p5 + 308);
                vu.set(35, vumul(x19, x21));
                GetScreenRadius(n5, n6, 1.0f, fr, x29);
                x30 = fin(x29);
                x31 = fin(at<float>(p4 + 4));
                if (x30 <= x31)
                    x11 = at<float>(p4 + 12);
                else
                {
                    if (x28 >= 0.0f)
                    {
                        x32 = fin(at<float>(p4 + 8));
                        if (x32 > x30)
                        {
                            x33 = at<float>(p1 + 4456);
                            x11 = fdiv(fin(at<float>(p4 + 12)) * (x32 - x30), x32 - x31);
                            goto L_1114a94;
                        }
                        x33 = at<float>(p1 + 4456);
                        x11 = 0.0f;
                        goto L_1114a94;
                    }
                    x11 = at<float>(p4 + 12);
                }
                x33 = at<float>(p1 + 4456);
L_1114a94:;
                x10 = x7 - fin(x33);
            }
            x34 = at<float>(p1 + 4452);
            at<float>(p1 + 4456) = x1;
            x8 = fin(x34) + x10;
            at<float>(p1 + 4452) = x8;
            if (fin(x11) > x8)
            {
                at<int32_t>(p1 + 4460) = 0;
                x8 = at<float>(p1 + 4460);
            }
            else
            {
                at<int32_t>(p1 + 4452) = 0;
                at<float>(p1 + 4460) = x8;
            }
        }
    }
    else
    {
        x35 = at<float>(p1 + 4456);
        x36 = at<float>(p1 + 4452);
        at<float>(p1 + 4456) = x1;
        at<int32_t>(p1 + 4452) = 0;
        x8 = fin(x36) + (x7 - fin(x35));
        at<float>(p1 + 4460) = x8;
    }
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(27, x5);
    vu.set(31, x6);
    vu.hset(2, w1);
    return x8;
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

// resetMicroCodeManager (0x1114c30)
int32_t resetMicroCodeManager()
{
    int32_t n1 = 31;
    int32_t n2 = 18968036;
    for (;;)
    {
        at<int32_t>(n2) = 13;
        if (n1 - 1 < 0)
            return n2 - 4;
        n1 -= 1;
        n2 -= 4;
    }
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

// manager_sub_01117340 (0x1117340)
int32_t manager_sub_01117340(int32_t n1, gptr<S5052> p1, gptr<S5052> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(20);
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(24);
    float x6 = vu.get(25);
    float x7 = vu.get(26);
    float x8 = vu.get(27);
    float x9 = vu.get(28);
    float x10 = vu.get(29);
    float x11 = vu.get(30);
    float x12 = vu.get(31);
    float x13 = vu.get(36);
    float x14 = vu.get(37);
    float x15 = vu.get(38);
    float x16 = vu.get(39);
    float x17 = vu.get(44);
    float x18 = vu.get(45);
    float x19 = vu.get(46);
    const uint32_t fr = sp - 272;
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n17{};
    float xd{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x68{}, x67{}, x71{}, x70{}, x69{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{};
    q128 q1{}, q2{}, q3{};
    gptr<S5143> p14{};
    uint64_t w3{};
    at<int32_t>(fr + 152) = n1;
    at<int32_t>(fr + 156) = n3;
    at<int32_t>(fr + 160) = n4;
    at<int32_t>(fr + 164) = n5;
    at<int32_t>(fr + 168) = n6;
    p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x111739cu);
    at<int32_t>(fr + 172) = p3;
    p4 = at<int32_t>(fr + 172);
    p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    p6 = at<int32_t>(p4 + 356);
    n7 = at<int32_t>(p5 + 60);
    x20 = p1->f32_0000;
    x21 = p1->f32_0004;
    x22 = p1->f32_0008;
    x23 = p1->f32_000c;
    x24 = at<float>(p6 + 4);
    x25 = at<float>(p6 + 8);
    x26 = at<float>(p6 + 12);
    x27 = at<float>(p6 + 20);
    x28 = at<float>(p6 + 24);
    x29 = at<float>(p6 + 28);
    x30 = at<float>(p6 + 36);
    x31 = at<float>(p6 + 40);
    x32 = at<float>(p6 + 44);
    x33 = at<float>(p6 + 52);
    x34 = at<float>(p6 + 56);
    x35 = at<float>(p6 + 60);
    at<float>(fr) = vx::add(vx::add(vx::add(vx::mul(at<float>(p6), x20), vx::mul(at<float>(p6 + 16), x21)), vx::mul(at<float>(p6 + 32), x22)), vx::mul(at<float>(p6 + 48), x23));
    at<float>(fr + 4) = vx::add(vx::add(vx::add(vx::mul(x24, x20), vx::mul(x27, x21)), vx::mul(x30, x22)), vx::mul(x33, x23));
    at<float>(fr + 8) = vx::add(vx::add(vx::add(vx::mul(x25, x20), vx::mul(x28, x21)), vx::mul(x31, x22)), vx::mul(x34, x23));
    at<float>(fr + 12) = vx::add(vx::add(vx::add(vx::mul(x26, x20), vx::mul(x29, x21)), vx::mul(x32, x22)), vx::mul(x35, x23));
    p7 = at<int32_t>(p4 + 356);
    x36 = p2->f32_0000;
    x37 = p2->f32_0004;
    x38 = p2->f32_0008;
    x39 = p2->f32_000c;
    x40 = at<float>(p7);
    x41 = at<float>(p7 + 4);
    x42 = at<float>(p7 + 8);
    x43 = at<float>(p7 + 12);
    x44 = at<float>(p7 + 16);
    x45 = at<float>(p7 + 20);
    x46 = at<float>(p7 + 24);
    x47 = at<float>(p7 + 28);
    x48 = at<float>(p7 + 32);
    x49 = at<float>(p7 + 36);
    x50 = at<float>(p7 + 40);
    x51 = at<float>(p7 + 44);
    x52 = at<float>(p7 + 48);
    x53 = at<float>(p7 + 52);
    x54 = at<float>(p7 + 56);
    x55 = at<float>(p7 + 60);
    x56 = vx::add(vx::add(vx::mul(x40, x36), vx::mul(x44, x37)), vx::mul(x48, x38));
    x57 = vx::add(vx::add(vx::mul(x41, x36), vx::mul(x45, x37)), vx::mul(x49, x38));
    x58 = vx::add(vx::add(vx::mul(x42, x36), vx::mul(x46, x37)), vx::mul(x50, x38));
    x59 = vx::add(vx::add(vx::mul(x43, x36), vx::mul(x47, x37)), vx::mul(x51, x38));
    x60 = vx::add(x56, vx::mul(x52, x39));
    x61 = vx::add(x57, vx::mul(x53, x39));
    x62 = vx::add(x58, vx::mul(x54, x39));
    x63 = vx::add(x59, vx::mul(x55, x39));
    at<float>(fr + 16) = x60;
    at<float>(fr + 20) = x61;
    at<float>(fr + 24) = x62;
    at<float>(fr + 28) = x63;
    if (at<int32_t>(p5 + 56) > 0)
    {
        p8 = n7;
        n8 = n2;
        n9 = 0;
        for (;;)
        {
            tick(32);
            x64 = at<float>(p8 + 8);
            x65 = at<float>(p8 + 12);
            n10 = at<int32_t>(fr + 160);
            at<float>(g::a_0118ce30) = xsub(at<float>(p8 + 16), x64);
            g::f32_0118ce38 = xsub(at<float>(p8 + 20), x65);
            at<float>(g::a_0118ce40) = xsub(at<float>(p8 + 24), x64);
            x66 = at<float>(p8 + 28);
            at<float>(g::a_0118ce20) = x64;
            g::f32_0118ce28 = x65;
            g::f32_0118ce48 = xsub(x66, x65);
            g::f32_0118ce50 = at<float>(p8 + 4);
            if (n10 != 0)
            {
                n11 = at<int32_t>(fr + 168);
                vu.set(20, x1);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                vu.set(24, x5);
                vu.set(25, x6);
                vu.set(26, x7);
                vu.set(27, x8);
                vu.set(28, x9);
                vu.set(29, x10);
                vu.set(30, x11);
                vu.set(31, x12);
                vu.set(32, x36);
                vu.set(33, x37);
                vu.set(34, x38);
                vu.set(35, x39);
                vu.set(36, x13);
                vu.set(37, x14);
                vu.set(38, x15);
                vu.set(39, x16);
                vu.set(40, x60);
                vu.set(41, x61);
                vu.set(42, x62);
                vu.set(43, x63);
                vu.set(44, x17);
                vu.set(45, x18);
                vu.set(46, x19);
                vu.set(56, x40);
                vu.set(57, x41);
                vu.set(58, x42);
                vu.set(59, x43);
                vu.set(60, x44);
                vu.set(61, x45);
                vu.set(62, x46);
                vu.set(63, x47);
                vu.set(64, x48);
                vu.set(65, x49);
                vu.set(66, x50);
                vu.set(67, x51);
                vu.set(68, x52);
                vu.set(69, x53);
                vu.set(70, x54);
                vu.set(71, x55);
                vu.set(128, x56);
                vu.set(129, x57);
                vu.set(130, x58);
                vu.set(131, x59);
                vu.hset(2, w1);
                vu.hset(3, w2);
                slot::sreg(2, n10);
                n12 = slot::dyn(n10, n2, g::a_0118ce20, n11, n8, n3, n4, n5, n6, x67, x68, x69, x70, x71, x72, x73, x74, fr, xd, 0x1117490u);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                x1 = vu.get(20);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(24);
                x6 = vu.get(25);
                x7 = vu.get(26);
                x8 = vu.get(27);
                x9 = vu.get(28);
                x10 = vu.get(29);
                x11 = vu.get(30);
                x12 = vu.get(31);
                x36 = vu.get(32);
                x37 = vu.get(33);
                x38 = vu.get(34);
                x39 = vu.get(35);
                x13 = vu.get(36);
                x14 = vu.get(37);
                x15 = vu.get(38);
                x16 = vu.get(39);
                x60 = vu.get(40);
                x61 = vu.get(41);
                x62 = vu.get(42);
                x63 = vu.get(43);
                x17 = vu.get(44);
                x18 = vu.get(45);
                x19 = vu.get(46);
                x40 = vu.get(56);
                x41 = vu.get(57);
                x42 = vu.get(58);
                x43 = vu.get(59);
                x44 = vu.get(60);
                x45 = vu.get(61);
                x46 = vu.get(62);
                x47 = vu.get(63);
                x48 = vu.get(64);
                x49 = vu.get(65);
                x50 = vu.get(66);
                x51 = vu.get(67);
                x52 = vu.get(68);
                x53 = vu.get(69);
                x54 = vu.get(70);
                x55 = vu.get(71);
                x56 = vu.get(128);
                x57 = vu.get(129);
                x58 = vu.get(130);
                x59 = vu.get(131);
                if (n12 == 0)
                {
                    n13 = at<int32_t>(p5 + 56);
                    goto L_111774c;
                }
            }
            x75 = at<float>(fr + 20);
            x76 = at<float>(p8 + 4);
            if (!xlt(x75, x76))
                n13 = at<int32_t>(p5 + 56);
            else
            {
                x77 = at<float>(fr + 4);
                if (!xlt(x76, x77))
                    n13 = at<int32_t>(p5 + 56);
                else
                {
                    x78 = fdiv(xsub(x76, x77), xsub(x75, x77));
                    n3 = asint(x78);
                    x79 = at<float>(fr + 20);
                    x80 = at<float>(fr + 24);
                    x81 = at<float>(fr + 28);
                    p9 = fr;
                    x82 = at<float>(p9 + 4);
                    x83 = at<float>(p9 + 8);
                    x84 = vx::sub(1.0f, x78);
                    at<float>(fr + 32) = vx::add(vx::mul(at<float>(fr + 16), x78), vx::mul(at<float>(p9), x84));
                    at<float>(fr + 36) = vx::add(vx::mul(x79, x78), vx::mul(x82, x84));
                    at<float>(fr + 40) = vx::add(vx::mul(x80, x78), vx::mul(x83, x84));
                    at<float>(fr + 44) = x81;
                    x85 = at<float>(fr + 40);
                    at<float>(g::a_0118ce60) = xsub(at<float>(fr + 32), x64);
                    g::f32_0118ce68 = xsub(x85, x65);
                    p10 = g::a_0118ce30;
                    x1 = at<float>(p10);
                    x2 = at<float>(p10 + 4);
                    x3 = at<float>(p10 + 8);
                    x4 = at<float>(p10 + 12);
                    p11 = g::a_0118ce40;
                    x5 = at<float>(p11);
                    x6 = at<float>(p11 + 4);
                    x7 = at<float>(p11 + 8);
                    x8 = at<float>(p11 + 12);
                    p12 = g::a_0118ce60;
                    x9 = at<float>(p12);
                    x10 = at<float>(p12 + 4);
                    x11 = at<float>(p12 + 8);
                    x12 = at<float>(p12 + 12);
                    x36 = vx::sub(vx::mul(x2, x7), vx::mul(x6, x3));
                    x37 = vx::sub(vx::mul(x3, x5), vx::mul(x7, x1));
                    x38 = vx::sub(vx::mul(x1, x6), vx::mul(x5, x2));
                    x39 = vx::sub(x84, x84);
                    x86 = vx::sub(vx::mul(x37, x7), vx::mul(x6, x38));
                    x87 = vx::sub(vx::mul(x38, x5), vx::mul(x7, x36));
                    x88 = vx::sub(vx::mul(x36, x6), vx::mul(x5, x37));
                    x89 = vx::sub(x16, x16);
                    x90 = vx::add(0.0f, 1.0f);
                    x91 = vx::add(0.0f, 1.0f);
                    x92 = fdiv(fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x86, x9)), vx::mul(x90, vx::mul(x87, x10))), vx::mul(x90, vx::mul(x88, x11)))) | 0))), fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x86, x1)), vx::mul(x91, vx::mul(x87, x2))), vx::mul(x91, vx::mul(x88, x3)))) | 0))));
                    x57 = vx::mul(x38, x1);
                    x58 = vx::mul(x36, x2);
                    x13 = vx::sub(vx::mul(x37, x3), vx::mul(x2, x38));
                    x14 = vx::sub(x57, vx::mul(x3, x36));
                    x15 = vx::sub(x58, vx::mul(x1, x37));
                    x16 = vx::sub(x89, x89);
                    x93 = vx::add(0.0f, 1.0f);
                    x94 = vx::add(0.0f, 1.0f);
                    x17 = vx::mul(x13, x5);
                    x18 = vx::mul(x14, x6);
                    x19 = vx::mul(x15, x7);
                    x56 = vx::add(vx::add(0.0f, x17), vx::mul(x94, x18));
                    x60 = vx::add(x56, vx::mul(x94, x19));
                    w1 = (uint64_t)(uint32_t)asint(x62) | sx64(asint(x63)) << 32;
                    x95 = fdiv(fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x13, x9)), vx::mul(x93, vx::mul(x14, x10))), vx::mul(x93, vx::mul(x15, x11)))) | 0))), fin(asfloat((uint32_t)(asint(x60) | 0))));
                    at<float>(fr + 144) = x92;
                    at<float>(fr + 148) = x95;
                    if (xlt(x92, -2e-05f))
                        n13 = at<int32_t>(p5 + 56);
                    else if (xlt(x95, -2e-05f))
                        n13 = at<int32_t>(p5 + 56);
                    else
                    {
                        if (!xlt(2e-05f, xsub(xadd(x92, x95), 1.0f)))
                        {
                            at<float>(fr + 44) = 1.0f;
                            p13 = at<int32_t>(at<int32_t>(fr + 172) + 344);
                            x96 = at<float>(fr + 32);
                            x97 = at<float>(fr + 36);
                            x98 = at<float>(fr + 40);
                            x99 = at<float>(fr + 44);
                            x100 = at<float>(p13);
                            x101 = at<float>(p13 + 4);
                            x102 = at<float>(p13 + 8);
                            x103 = at<float>(p13 + 12);
                            x104 = at<float>(p13 + 16);
                            x105 = at<float>(p13 + 20);
                            x106 = at<float>(p13 + 24);
                            x107 = at<float>(p13 + 28);
                            x108 = at<float>(p13 + 32);
                            x109 = at<float>(p13 + 36);
                            x110 = at<float>(p13 + 40);
                            x111 = at<float>(p13 + 44);
                            x112 = at<float>(p13 + 48);
                            x113 = at<float>(p13 + 52);
                            x114 = at<float>(p13 + 56);
                            x115 = at<float>(p13 + 60);
                            x116 = vx::add(vx::add(vx::mul(x100, x96), vx::mul(x104, x97)), vx::mul(x108, x98));
                            x117 = vx::add(vx::add(vx::mul(x101, x96), vx::mul(x105, x97)), vx::mul(x109, x98));
                            x118 = vx::add(vx::add(vx::mul(x102, x96), vx::mul(x106, x97)), vx::mul(x110, x98));
                            x119 = vx::add(vx::add(vx::mul(x103, x96), vx::mul(x107, x97)), vx::mul(x111, x98));
                            x120 = vx::add(x116, vx::mul(x112, x99));
                            x121 = vx::add(x117, vx::mul(x113, x99));
                            x122 = vx::add(x118, vx::mul(x114, x99));
                            x123 = vx::add(x119, vx::mul(x115, x99));
                            at<float>(fr + 32) = x120;
                            at<float>(fr + 36) = x121;
                            at<float>(fr + 40) = x122;
                            at<float>(fr + 44) = x123;
                            q1 = at<q128>(fr + 32);
                            at<q128>(fr + 128) = q1;
                            x124 = g::f32_01195490;
                            at<float>(fr + 132) = xadd(at<float>(fr + 132), -1e+03f);
                            vu.hset(2, w1);
                            vu.hset(3, q1.hi);
                            vu.set(20, x1);
                            vu.set(21, x2);
                            vu.set(22, x3);
                            vu.set(23, x4);
                            vu.set(24, x5);
                            vu.set(25, x6);
                            vu.set(26, x7);
                            vu.set(27, x8);
                            vu.set(28, x9);
                            vu.set(29, x10);
                            vu.set(30, x11);
                            vu.set(31, x12);
                            vu.set(32, x96);
                            vu.set(33, x97);
                            vu.set(34, x98);
                            vu.set(35, x99);
                            vu.set(36, x13);
                            vu.set(37, x14);
                            vu.set(38, x15);
                            vu.set(39, x16);
                            vu.set(40, x120);
                            vu.set(41, x121);
                            vu.set(42, x122);
                            vu.set(43, x123);
                            vu.set(44, x17);
                            vu.set(45, x18);
                            vu.set(46, x19);
                            vu.set(56, x100);
                            vu.set(57, x101);
                            vu.set(58, x102);
                            vu.set(59, x103);
                            vu.set(60, x104);
                            vu.set(61, x105);
                            vu.set(62, x106);
                            vu.set(63, x107);
                            vu.set(64, x108);
                            vu.set(65, x109);
                            vu.set(66, x110);
                            vu.set(67, x111);
                            vu.set(68, x112);
                            vu.set(69, x113);
                            vu.set(70, x114);
                            vu.set(71, x115);
                            vu.set(128, x116);
                            vu.set(129, x117);
                            vu.set(130, x118);
                            vu.set(131, x119);
                            n14 = slot::ClipCollisionDirectCallBackOneObj(fr + 48, fr + 32, fr + 128, n2, 0, 0, g::a_011292b0, 0, fr, xd, nd, 0x1117688u);
                            x1 = vu.get(20);
                            x2 = vu.get(21);
                            x3 = vu.get(22);
                            x4 = vu.get(23);
                            x5 = vu.get(24);
                            x6 = vu.get(25);
                            x7 = vu.get(26);
                            x8 = vu.get(27);
                            x9 = vu.get(28);
                            x10 = vu.get(29);
                            x11 = vu.get(30);
                            x12 = vu.get(31);
                            x36 = vu.get(32);
                            x37 = vu.get(33);
                            x38 = vu.get(34);
                            x39 = vu.get(35);
                            x13 = vu.get(36);
                            x14 = vu.get(37);
                            x15 = vu.get(38);
                            x16 = vu.get(39);
                            x60 = vu.get(40);
                            x61 = vu.get(41);
                            x62 = vu.get(42);
                            x63 = vu.get(43);
                            x17 = vu.get(44);
                            x18 = vu.get(45);
                            x19 = vu.get(46);
                            x40 = vu.get(56);
                            x41 = vu.get(57);
                            x42 = vu.get(58);
                            x43 = vu.get(59);
                            x44 = vu.get(60);
                            x45 = vu.get(61);
                            x46 = vu.get(62);
                            x47 = vu.get(63);
                            x48 = vu.get(64);
                            x49 = vu.get(65);
                            x50 = vu.get(66);
                            x51 = vu.get(67);
                            x52 = vu.get(68);
                            x53 = vu.get(69);
                            x54 = vu.get(70);
                            x55 = vu.get(71);
                            x56 = vu.get(128);
                            x57 = vu.get(129);
                            x58 = vu.get(130);
                            x59 = vu.get(131);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            if (n14 == 0)
                                n15 = 0;
                            else
                            {
                                tick(8);
                                p14 = GetGeometryPointerCollisionDB(fr + 48);
                                tick(8);
                                n16 = manager_sub_011292F0(p14, fr);
                                if (at<int32_t>(p5) >= 4)
                                {
                                    n17 = at<int32_t>(p5 + 64);
                                    if (at<int16_t>((n16 << 1) + n17) != at<uint16_t>(p8 + 2))
                                    {
                                        n15 = 0;
                                        goto L_11176f0;
                                    }
                                    x125 = at<float>(fr + 36);
                                }
                                else
                                {
                                    if (n16 != at<uint16_t>(p8))
                                    {
                                        n15 = 0;
                                        goto L_11176f0;
                                    }
                                    x125 = at<float>(fr + 36);
                                }
                                n15 = 1;
                                x124 = xsub(x125, at<float>(fr + 116));
                            }
L_11176f0:;
                            if (n15 != 0)
                                n18 = at<int32_t>(fr + 164);
                            else
                            {
                                if (at<int32_t>(fr + 156) != 0)
                                {
                                    n13 = at<int32_t>(p5 + 56);
                                    goto L_111774c;
                                }
                                n18 = at<int32_t>(fr + 164);
                            }
                            q2 = at<q128>(fr + 32);
                            if (n18 != 0)
                            {
                                n19 = at<int32_t>(fr + 168);
                                vu.hset(3, q2.hi);
                                slot::sreg(2, n18);
                                n20 = slot::dyn(n18, fr + 32, n2, g::a_0118ce20, n19, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x124, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1117728u);
                                w1 = vu.hget(2);
                                w2 = vu.hget(3);
                                x1 = vu.get(20);
                                x2 = vu.get(21);
                                x3 = vu.get(22);
                                x4 = vu.get(23);
                                x5 = vu.get(24);
                                x6 = vu.get(25);
                                x7 = vu.get(26);
                                x8 = vu.get(27);
                                x9 = vu.get(28);
                                x10 = vu.get(29);
                                x11 = vu.get(30);
                                x12 = vu.get(31);
                                x36 = vu.get(32);
                                x37 = vu.get(33);
                                x38 = vu.get(34);
                                x39 = vu.get(35);
                                x13 = vu.get(36);
                                x14 = vu.get(37);
                                x15 = vu.get(38);
                                x16 = vu.get(39);
                                x60 = vu.get(40);
                                x61 = vu.get(41);
                                x62 = vu.get(42);
                                x63 = vu.get(43);
                                x17 = vu.get(44);
                                x18 = vu.get(45);
                                x19 = vu.get(46);
                                x40 = vu.get(56);
                                x41 = vu.get(57);
                                x42 = vu.get(58);
                                x43 = vu.get(59);
                                x44 = vu.get(60);
                                x45 = vu.get(61);
                                x46 = vu.get(62);
                                x47 = vu.get(63);
                                x48 = vu.get(64);
                                x49 = vu.get(65);
                                x50 = vu.get(66);
                                x51 = vu.get(67);
                                x52 = vu.get(68);
                                x53 = vu.get(69);
                                x54 = vu.get(70);
                                x55 = vu.get(71);
                                x56 = vu.get(128);
                                x57 = vu.get(129);
                                x58 = vu.get(130);
                                x59 = vu.get(131);
                                if (n20 == 0)
                                {
                                    n13 = at<int32_t>(p5 + 56);
                                    goto L_111774c;
                                }
                                break;
                            }
                            w3 = q2.lo;
                            w2 = q2.hi;
L_1117734:;
                            at<q128>(at<int32_t>(fr + 152)) = q128{w3, w2};
                            n21 = 1;
                            goto L_1117760;
                        }
                        n13 = at<int32_t>(p5 + 56);
                    }
                }
            }
L_111774c:;
            if (n9 + 1 >= n13)
                goto L_111775c;
            p8 += 32;
            n9 += 1;
        }
        q3 = at<q128>(fr + 32);
        w3 = q3.lo;
        w2 = q3.hi;
        goto L_1117734;
    }
L_111775c:;
    n21 = 0;
L_1117760:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(27, x8);
    vu.set(31, x12);
    vu.set(35, x39);
    vu.set(39, x16);
    vu.set(41, x61);
    vu.set(42, x62);
    vu.set(43, x63);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n21;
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
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n11{};
    float xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{};
    q128 q1{}, q2{};
    gptr<S5143> p12{};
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
                            tick(8);
                            p12 = GetGeometryPointerCollisionDB(fr + 48);
                            tick(8);
                            n10 = manager_sub_011292F0(p12, fr);
                            if (at<int32_t>(p3) >= 4)
                            {
                                n11 = at<int32_t>(p3 + 64);
                                n9 = at<int16_t>((n10 << 1) + n11) == at<uint16_t>(p6 + 2) ? 1 : 0;
                            }
                            else
                                n9 = n10 != at<uint16_t>(p6) ? 0 : 1;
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
        n12 = 1;
        goto L_1117b28;
    }
L_1117b24:;
    n12 = 0;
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
    return n12;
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
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{}, q3{};
    uint64_t w3{};
    gptr<S5143> p13{};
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
            tick(8);
            p13 = GetGeometryPointerCollisionDB(fr + 48);
            tick(8);
            manager_sub_011292F0(p13, fr);
            q3 = at<q128>(fr + 32);
            w3 = q3.lo;
            w2 = q3.hi;
        }
        p1->q_0000 = q128{w3, w2};
        n8 = 1;
        goto L_1117e80;
    }
L_1117e7c:;
    n8 = 0;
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
    return n8;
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

// manager_sub_01119568 (0x1119568)
int32_t manager_sub_01119568(int32_t n1, gptr<S5050> p1, uint32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x1 = vu.get(35);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 144;
    const uint32_t n3 = n2 << 4;
    const gptr<S9781> p2 = p1->p_0174;
    const uint32_t p3 = p2->i32_0084 + n3;
    uint32_t nd{};
    float xd{};
    if (at<uint8_t>(p2->i32_0078 + n2) == 0)
    {
        const gptr<S9781> p4 = p1->p_0174;
        const uint32_t p5 = p1->p_0184->i32_0020;
        slot::manager_sub_01116108(p4, fr, 0, (uint32_t)p4 + 40, p4->i32_0024, p1->i32_015c, at<int32_t>(p5 + 8), at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (n2 << 6), fr, xd, nd, 0x1119600u);
        const uint32_t p6 = at<int32_t>(fr);
        const uint32_t p7 = at<int32_t>(fr + 4);
        const uint32_t p8 = at<int32_t>(fr + 8);
        const float x5 = fin(at<float>(p6));
        const float x6 = fin(at<float>(p6 + 4));
        const float x7 = fin(at<float>(p6 + 8));
        const float x8 = fin(at<float>(p7));
        const float x9 = fin(at<float>(p7 + 4));
        const float x10 = fin(at<float>(p7 + 8));
        const float x11 = fin(at<float>(p8));
        const float x12 = fin(at<float>(p8 + 4));
        const float x13 = fin(at<float>(p8 + 8));
        const float x14 = vumul(vuadd(vuadd(x5, x8), x11), 0.3333333f);
        const float x15 = vumul(vuadd(vuadd(x6, x9), x12), 0.3333333f);
        const float x16 = vumul(vuadd(vuadd(x7, x10), x13), 0.3333333f);
        const float x17 = vusub(x5, x14);
        const float x18 = vusub(x6, x15);
        const float x19 = vusub(x7, x16);
        const float x20 = vusub(x8, x14);
        const float x21 = vusub(x9, x15);
        const float x22 = vusub(x10, x16);
        const float x23 = vusub(x11, x14);
        const float x24 = vusub(x12, x15);
        const float x25 = vusub(x13, x16);
        at<float>(p3) = x14;
        at<float>(p3 + 4) = x15;
        at<float>(p3 + 8) = x16;
        at<float>(p3 + 12) = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x17, x17), vumul(x18, x18)), vumul(x19, x19)), vuadd(vuadd(vumul(x20, x20), vumul(x21, x21)), vumul(x22, x22))), vuadd(vuadd(vumul(x23, x23), vumul(x24, x24)), vumul(x25, x25))));
        slot::EntryModifiedManager((uint32_t)p2 + 112, n2, xd, nd, 0x1119684u);
        x1 = asfloat((uint32_t)(w1 >> 32));
    }
    vu.set(35, x1);
    const int32_t n4 = manager_sub_01116698(p1, n2);
    const gptr<S9781> p9 = p1->p_0174;
    const uint32_t p10 = p9->i32_006c + n3;
    if (at<uint8_t>(p9->i32_0060 + n2) == 0)
    {
        const gptr<S9781> p11 = p1->p_0174;
        const uint32_t p12 = p1->p_0184->i32_0020;
        slot::manager_sub_01116108(p11, fr + 16, fr + 32, (uint32_t)p11 + 40, p11->i32_0024, p1->i32_015c, at<int32_t>(p12 + 8), at<int32_t>(p12 + 20), at<int32_t>(p12 + 24) + (n2 << 6), fr, xd, nd, 0x11196f4u);
        const uint32_t p13 = at<int32_t>(fr + 16);
        const float x26 = at<float>(p13 + 12);
        const uint32_t p14 = at<int32_t>(fr + 20);
        const float x27 = fin(at<float>(p14));
        const float x28 = fin(at<float>(p14 + 4));
        const float x29 = fin(at<float>(p14 + 8));
        const float x30 = fin(at<float>(p14 + 12));
        const float x31 = vusub(fin(at<float>(p13)), x27);
        x2 = vusub(fin(at<float>(p13 + 4)), x28);
        x3 = vusub(fin(at<float>(p13 + 8)), x29);
        const uint32_t p15 = at<int32_t>(fr + 24);
        const float x32 = vusub(x27, fin(at<float>(p15)));
        const float x33 = vusub(x28, fin(at<float>(p15 + 4)));
        const float x34 = vusub(x29, fin(at<float>(p15 + 8)));
        const float x35 = vusub(x30, fin(at<float>(p15 + 12)));
        const float x36 = vusub(vumul(x2, x34), vumul(x33, x3));
        const float x37 = vusub(vumul(x3, x32), vumul(x34, x31));
        const float x38 = vusub(vumul(x31, x33), vumul(x32, x2));
        const float x39 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38))));
        at<float>(p10) = vumul(x36, x39);
        at<float>(p10 + 4) = vumul(x37, x39);
        at<float>(p10 + 8) = vumul(x38, x39);
        at<float>(p10 + 12) = vusub(x35, x35);
        const uint32_t p16 = at<int32_t>(fr + 16);
        const float x40 = at<float>(p10);
        const float x41 = at<float>(p10 + 4);
        const float x42 = at<float>(p10 + 8);
        const float x43 = at<float>(p16);
        const float x44 = at<float>(p16 + 4);
        const float x45 = at<float>(p16 + 8);
        at<float>(p10) = x40;
        at<float>(p10 + 4) = x41;
        at<float>(p10 + 8) = x42;
        at<float>(p10 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x40), fin(x43)), vumul(fin(x41), fin(x44))), vumul(fin(x42), fin(x45))));
        slot::EntryModifiedManager((uint32_t)p9 + 88, n2, xd, nd, 0x1119788u);
        x4 = vusub(fin(x26), x30);
    }
    const uint32_t p17 = p3;
    const float x46 = at<float>(p17 + 4);
    const float x47 = at<float>(p17 + 8);
    const float x48 = at<float>(p17 + 12);
    const float x49 = at<float>(n4 + 4);
    const float x50 = at<float>(n4 + 8);
    const float x51 = at<float>(n4 + 12);
    const uint32_t p18 = fr;
    at<float>(p18) = vusub(fin(at<float>(p17)), fin(at<float>(n4)));
    at<float>(p18 + 4) = vusub(fin(x46), fin(x49));
    at<float>(p18 + 8) = vusub(fin(x47), fin(x50));
    at<float>(p18 + 12) = x48;
    const uint32_t p19 = fr;
    const float x52 = fin(at<float>(p19));
    const float x53 = fin(at<float>(p19 + 4));
    const float x54 = fin(at<float>(p19 + 8));
    const float x55 = at<float>(p19 + 12);
    const float x56 = vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54)));
    const float x57 = vursqrt(1.0f, x56);
    const float x58 = vumul(x53, x57);
    const float x59 = vumul(x54, x57);
    const uint32_t p20 = fr;
    at<float>(p20) = vumul(x52, x57);
    at<float>(p20 + 4) = x58;
    at<float>(p20 + 8) = x59;
    at<float>(p20 + 12) = x55;
    vu.set(21, x58);
    vu.set(22, x59);
    vu.set(23, x55);
    vu.set(27, x51);
    vu.set(31, x56);
    float x60{};
    slot::GetQuaternionByAxisDirZY(n1, fr, p10, fr, x60, nd, 0x11197ccu);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    r_f0 = x60;
    return n4;
}

// GetCollisionDBPlaneNormalZQuaternion (0x1119800)
int32_t GetCollisionDBPlaneNormalZQuaternion(int32_t n1, gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x1 = vu.get(35);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 176;
    uint32_t n2{}, n3{}, nd{}, p2{}, p3{}, p4{}, n5{}, n6{}, n7{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{};
    int32_t n4{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{};
    n2 = p1->p_0004;
    n3 = n2 & 0xffffffu;
    n4 = n2 >> 24 & 0x7fu;
    p2 = slot::GetLayoutClass(p1->p_0000, fr, xd, nd, 0x1119854u);
    if ((int32_t)p1->p_0004 >= 0)
    {
        p3 = at<int32_t>(p2 + 372);
        p4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
        n5 = at<int32_t>(p4 + 8);
        n6 = at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84));
        n7 = n6 << 4;
        p5 = at<int32_t>(p3 + 132) + n7;
        if (at<uint8_t>(at<int32_t>(p3 + 120) + n6) == 0)
        {
            n8 = at<int32_t>(p4 + 24);
            p6 = at<int32_t>(p2 + 372);
            slot::manager_sub_01116108(n8, fr + 16, 0, p6 + 40, at<int32_t>(p6 + 36), at<int32_t>(p2 + 348), n5, at<int32_t>(p4 + 20), n8 + (n6 << 6), fr, xd, nd, 0x11199f4u);
            p7 = at<int32_t>(fr + 16);
            p8 = at<int32_t>(fr + 20);
            p9 = at<int32_t>(fr + 24);
            x5 = fin(at<float>(p7));
            x6 = fin(at<float>(p7 + 4));
            x7 = fin(at<float>(p7 + 8));
            x8 = fin(at<float>(p8));
            x9 = fin(at<float>(p8 + 4));
            x10 = fin(at<float>(p8 + 8));
            x11 = fin(at<float>(p9));
            x12 = fin(at<float>(p9 + 4));
            x13 = fin(at<float>(p9 + 8));
            x14 = vumul(vuadd(vuadd(x5, x8), x11), 0.3333333f);
            x15 = vumul(vuadd(vuadd(x6, x9), x12), 0.3333333f);
            x16 = vumul(vuadd(vuadd(x7, x10), x13), 0.3333333f);
            x17 = vusub(x5, x14);
            x18 = vusub(x6, x15);
            x19 = vusub(x7, x16);
            x20 = vusub(x8, x14);
            x21 = vusub(x9, x15);
            x22 = vusub(x10, x16);
            x23 = vusub(x11, x14);
            x24 = vusub(x12, x15);
            x25 = vusub(x13, x16);
            at<float>(p5) = x14;
            at<float>(p5 + 4) = x15;
            at<float>(p5 + 8) = x16;
            at<float>(p5 + 12) = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x17, x17), vumul(x18, x18)), vumul(x19, x19)), vuadd(vuadd(vumul(x20, x20), vumul(x21, x21)), vumul(x22, x22))), vuadd(vuadd(vumul(x23, x23), vumul(x24, x24)), vumul(x25, x25))));
            slot::EntryModifiedManager(p3 + 112, n6, xd, nd, 0x1119a78u);
            x1 = asfloat((uint32_t)(w1 >> 32));
        }
        vu.set(35, x1);
        n9 = manager_sub_01116698(p2, n6);
        p10 = at<int32_t>(p2 + 372);
        p11 = at<int32_t>(p10 + 108) + n7;
        if (at<uint8_t>(at<int32_t>(p10 + 96) + n6) != 0)
        {
            n10 = p5;
            n11 = p11;
            goto L_1119b84;
        }
        p12 = at<int32_t>(p2 + 388);
        p13 = at<int32_t>(p2 + 372);
        p14 = at<int32_t>(p12 + 32);
        slot::manager_sub_01116108(p12, fr + 48, fr + 64, p13 + 40, at<int32_t>(p13 + 36), at<int32_t>(p2 + 348), at<int32_t>(p14 + 8), at<int32_t>(p14 + 20), at<int32_t>(p14 + 24) + (n6 << 6), fr, xd, nd, 0x1119aecu);
        p15 = at<int32_t>(fr + 48);
        x26 = at<float>(p15 + 12);
        p16 = at<int32_t>(fr + 52);
        x27 = fin(at<float>(p16));
        x28 = fin(at<float>(p16 + 4));
        x29 = fin(at<float>(p16 + 8));
        x30 = fin(at<float>(p16 + 12));
        x31 = vusub(fin(at<float>(p15)), x27);
        x2 = vusub(fin(at<float>(p15 + 4)), x28);
        x3 = vusub(fin(at<float>(p15 + 8)), x29);
        p17 = at<int32_t>(fr + 56);
        x32 = vusub(x27, fin(at<float>(p17)));
        x33 = vusub(x28, fin(at<float>(p17 + 4)));
        x34 = vusub(x29, fin(at<float>(p17 + 8)));
        x35 = vusub(x30, fin(at<float>(p17 + 12)));
        x36 = vusub(vumul(x2, x34), vumul(x33, x3));
        x37 = vusub(vumul(x3, x32), vumul(x34, x31));
        x38 = vusub(vumul(x31, x33), vumul(x32, x2));
        x39 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38))));
        at<float>(p11) = vumul(x36, x39);
        at<float>(p11 + 4) = vumul(x37, x39);
        at<float>(p11 + 8) = vumul(x38, x39);
        at<float>(p11 + 12) = vusub(x35, x35);
        p18 = at<int32_t>(fr + 48);
        x40 = at<float>(p11);
        x41 = at<float>(p11 + 4);
        x42 = at<float>(p11 + 8);
        x43 = at<float>(p18);
        x44 = at<float>(p18 + 4);
        x45 = at<float>(p18 + 8);
        at<float>(p11) = x40;
        at<float>(p11 + 4) = x41;
        at<float>(p11 + 8) = x42;
        at<float>(p11 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x40), fin(x43)), vumul(fin(x41), fin(x44))), vumul(fin(x42), fin(x45))));
        n11 = p11;
        n12 = p10 + 88;
        n13 = n6;
        n10 = p5;
        x4 = vusub(fin(x26), x30);
    }
    else
    {
        n10 = slot::getLayoutClassCollisionIndepSurfBoundary(p2, n4, n3, fr, xd, nd, 0x1119870u);
        n9 = manager_sub_01115158(p2, n4, n3, fr);
        p19 = at<int32_t>(at<int32_t>(p2 + 372) + 36) + n4 * 96;
        p20 = at<int32_t>(p19 + 68) + (n3 << 4);
        if (at<uint8_t>(at<int32_t>(p19 + 56) + n3) != 0)
        {
            n11 = p20;
            goto L_1119b84;
        }
        slot::manager_sub_01114C70(fr + 16, fr + 32, p2, n4, n3, fr, xd, nd, 0x11198dcu);
        p21 = at<int32_t>(fr + 16);
        x46 = at<float>(p21 + 12);
        p22 = at<int32_t>(fr + 20);
        x47 = fin(at<float>(p22));
        x48 = fin(at<float>(p22 + 4));
        x49 = fin(at<float>(p22 + 8));
        x50 = fin(at<float>(p22 + 12));
        x51 = vusub(fin(at<float>(p21)), x47);
        x2 = vusub(fin(at<float>(p21 + 4)), x48);
        x3 = vusub(fin(at<float>(p21 + 8)), x49);
        p23 = at<int32_t>(fr + 24);
        x52 = vusub(x47, fin(at<float>(p23)));
        x53 = vusub(x48, fin(at<float>(p23 + 4)));
        x54 = vusub(x49, fin(at<float>(p23 + 8)));
        x55 = vusub(x50, fin(at<float>(p23 + 12)));
        x56 = vusub(vumul(x2, x54), vumul(x53, x3));
        x57 = vusub(vumul(x3, x52), vumul(x54, x51));
        x58 = vusub(vumul(x51, x53), vumul(x52, x2));
        x59 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x56, x56)), vumul(1.0f, vumul(x57, x57))), vumul(1.0f, vumul(x58, x58))));
        at<float>(p20) = vumul(x56, x59);
        at<float>(p20 + 4) = vumul(x57, x59);
        at<float>(p20 + 8) = vumul(x58, x59);
        at<float>(p20 + 12) = vusub(x55, x55);
        p24 = at<int32_t>(fr + 16);
        x60 = at<float>(p20);
        x61 = at<float>(p20 + 4);
        x62 = at<float>(p20 + 8);
        x63 = at<float>(p24);
        x64 = at<float>(p24 + 4);
        x65 = at<float>(p24 + 8);
        at<float>(p20) = x60;
        at<float>(p20 + 4) = x61;
        at<float>(p20 + 8) = x62;
        at<float>(p20 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x60), fin(x63)), vumul(fin(x61), fin(x64))), vumul(fin(x62), fin(x65))));
        n11 = p20;
        n12 = p19 + 48;
        n13 = n3;
        x4 = vusub(fin(x46), x50);
    }
    slot::EntryModifiedManager(n12, n13, xd, nd, 0x1119b84u);
L_1119b84:;
    x66 = at<float>(n10 + 12);
    x67 = at<float>(n9 + 12);
    x68 = vusub(fin(at<float>(n10 + 4)), fin(at<float>(n9 + 4)));
    x69 = vusub(fin(at<float>(n10 + 8)), fin(at<float>(n9 + 8)));
    p25 = fr;
    at<float>(p25) = vusub(fin(at<float>(n10)), fin(at<float>(n9)));
    at<float>(p25 + 4) = x68;
    at<float>(p25 + 8) = x69;
    at<float>(p25 + 12) = x66;
    vu.set(21, x68);
    vu.set(22, x69);
    vu.set(23, x66);
    vu.set(27, x67);
    slot::GetPlaneFittingVector(fr, n11, fr, xd, nd, 0x1119ba4u);
    p26 = fr;
    x70 = fin(at<float>(p26));
    x71 = fin(at<float>(p26 + 4));
    x72 = fin(at<float>(p26 + 8));
    x73 = at<float>(p26 + 12);
    x74 = vuadd(vuadd(vumul(1.0f, vumul(x70, x70)), vumul(1.0f, vumul(x71, x71))), vumul(1.0f, vumul(x72, x72)));
    x75 = vursqrt(1.0f, x74);
    x76 = vumul(x71, x75);
    x77 = vumul(x72, x75);
    p27 = fr;
    at<float>(p27) = vumul(x70, x75);
    at<float>(p27 + 4) = x76;
    at<float>(p27 + 8) = x77;
    at<float>(p27 + 12) = x73;
    vu.set(21, x76);
    vu.set(22, x77);
    vu.set(23, x73);
    vu.set(31, x74);
    n14 = slot::GetQuaternionByAxisDirZY(n1, n11, fr, fr, x78, nd, 0x1119bd8u);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    r_f0 = x78;
    return n14;
}

// GetCollisionEdgeHangQuaternion (0x1119c08)
int32_t GetCollisionEdgeHangQuaternion(gptr<S1719> p1, gptr<S5082> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    const uint32_t n2 = p2->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    const int32_t n5 = p2->i32_0008;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1119c68u);
    uint32_t p6{};
    if (p2->i32_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n6 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr + 48, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n6, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n6 + 84)) << 6), fr, xd, nd, 0x1119cf0u);
        p6 = n5 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 48, 0, p3, n4, n3, fr, xd, nd, 0x1119ca4u);
        p6 = n5 << 2;
    }
    const int32_t n7 = at<int32_t>(p6 + 18437272);
    at<int32_t>(fr) = at<int32_t>(fr + 48 + p6);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 48 + (n7 << 2));
    const uint32_t p7 = at<int32_t>(fr + 4);
    const uint32_t p8 = at<int32_t>(fr);
    const float x3 = at<float>(p7 + 4);
    const float x4 = at<float>(p7 + 8);
    const float x5 = at<float>(p7 + 12);
    const float x6 = at<float>(p8 + 4);
    const float x7 = at<float>(p8 + 8);
    at<float>(fr + 16) = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
    at<int32_t>(fr + 20) = 0;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = fin(g::f32_001e0fb0);
    const float x12 = fin(g::f32_001e0fb4);
    const float x13 = fin(g::f32_001e0fb8);
    at<float>(fr + 32) = vusub(vumul(x9, x13), vumul(x12, x10));
    at<float>(fr + 36) = vusub(vumul(x10, x11), vumul(x13, x8));
    at<float>(fr + 40) = vusub(vumul(x8, x12), vumul(x11, x9));
    at<float>(fr + 44) = vusub(x2, x2);
    if (n1 != 0)
    {
        const float x14 = at<float>(fr + 36);
        const float x15 = at<float>(fr + 40);
        const float x16 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
        at<float>(fr + 36) = vumul(fin(x14), -1.0f);
        at<float>(fr + 40) = vumul(fin(x15), -1.0f);
        at<float>(fr + 44) = x16;
    }
    const uint32_t p9 = fr + 32;
    const float x17 = fin(at<float>(p9));
    const float x18 = fin(at<float>(p9 + 4));
    const float x19 = fin(at<float>(p9 + 8));
    const float x20 = at<float>(p9 + 12);
    const float x21 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19))));
    const uint32_t p10 = fr + 32;
    at<float>(p10) = vumul(x17, x21);
    at<float>(p10 + 4) = vumul(x18, x21);
    at<float>(p10 + 8) = vumul(x19, x21);
    at<float>(p10 + 12) = x20;
    float x22{};
    const int32_t n8 = GetYRotQuaternionFromDir(p1, fr + 32, x22);
    r_f0 = x22;
    return n8;
}

// GetCollisionEdgePointerGlobalVerticalPlane (0x1119de0)
int32_t GetCollisionEdgePointerGlobalVerticalPlane(gptr<S5083> p1, gptr<S5084> p2, gptr<S5085> p3, gptr<S5086> p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 208;
    uint32_t n1{}, nd{}, p5{}, p6{}, n4{}, p7{}, n5{}, p8{}, p9{}, n9{}, n10{}, p10{}, p11{}, p12{}, n13{}, n14{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{};
    int32_t n2{}, n3{}, n6{}, n7{}, n8{}, n11{}, n12{}, n15{}, n16{}, n17{}, n18{}, n19{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{};
    gptr<S9782> p25{}, p27{};
    gptr<S1105> p26{};
    n1 = p4->i32_0004;
    n2 = n1 & 0xffffffu;
    n3 = n1 >> 24 & 0x7fu;
    p5 = slot::GetLayoutClass(p4->i32_0000, fr, xd, nd, 0x1119e38u);
    if (p4->i32_0004 >= 0)
    {
        p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
        n4 = at<int32_t>(p6 + 8);
        p7 = at<int32_t>(p5 + 372);
        n5 = at<int32_t>(n3 * 144 + n4 + 84);
        slot::manager_sub_01116108(n5, fr, 0, p7 + 40, at<int32_t>(p7 + 36), at<int32_t>(p5 + 348), n4, at<int32_t>(p6 + 20), at<int32_t>(p6 + 24) + (at<int32_t>((n2 << 2) + n5) << 6), fr, xd, nd, 0x1119ebcu);
        n6 = p4->i32_0008;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p5, n3, n2, fr, xd, nd, 0x1119e58u);
        n6 = p4->i32_0008;
    }
    p8 = n6 << 2;
    n7 = at<int32_t>(fr + p8);
    p9 = at<int32_t>(p8 + 18437272) << 2;
    n8 = at<int32_t>(p9 + 18437272);
    p1->p_0004 = at<int32_t>(fr + p9);
    p1->p_0000 = n7;
    n9 = p4->i32_0004;
    n10 = n9 & 0xffffffu;
    n11 = at<int32_t>(fr + (n8 << 2));
    n12 = n9 >> 24 & 0x7fu;
    p10 = slot::GetLayoutClass(p4->i32_0000, fr, xd, nd, 0x1119f24u);
    if (p4->i32_0004 >= 0)
    {
        p11 = at<int32_t>(p10 + 372);
        p12 = at<int32_t>(at<int32_t>(p10 + 388) + 32);
        n13 = at<int32_t>(p12 + 8);
        n14 = at<int32_t>((n10 << 2) + at<int32_t>(n12 * 144 + n13 + 84));
        p13 = at<int32_t>(p11 + 108) + (n14 << 4);
        if (at<uint8_t>(at<int32_t>(p11 + 96) + n14) != 0)
        {
            n15 = p13;
            goto L_111a130;
        }
        n16 = at<int32_t>(p12 + 24);
        p14 = at<int32_t>(p10 + 372);
        slot::manager_sub_01116108(n16, fr + 80, fr + 96, p14 + 40, at<int32_t>(p14 + 36), at<int32_t>(p10 + 348), n13, at<int32_t>(p12 + 20), n16 + (n14 << 6), fr, xd, nd, 0x111a098u);
        p15 = at<int32_t>(fr + 80);
        x5 = at<float>(p15 + 12);
        p16 = at<int32_t>(fr + 84);
        x6 = fin(at<float>(p16));
        x7 = fin(at<float>(p16 + 4));
        x8 = fin(at<float>(p16 + 8));
        x9 = fin(at<float>(p16 + 12));
        x10 = vusub(fin(at<float>(p15)), x6);
        x2 = vusub(fin(at<float>(p15 + 4)), x7);
        x3 = vusub(fin(at<float>(p15 + 8)), x8);
        p17 = at<int32_t>(fr + 88);
        x11 = vusub(x6, fin(at<float>(p17)));
        x12 = vusub(x7, fin(at<float>(p17 + 4)));
        x13 = vusub(x8, fin(at<float>(p17 + 8)));
        x14 = vusub(x9, fin(at<float>(p17 + 12)));
        x15 = vusub(vumul(x2, x13), vumul(x12, x3));
        x16 = vusub(vumul(x3, x11), vumul(x13, x10));
        x17 = vusub(vumul(x10, x12), vumul(x11, x2));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)));
        x18 = vursqrt(1.0f, x1);
        at<float>(p13) = vumul(x15, x18);
        at<float>(p13 + 4) = vumul(x16, x18);
        at<float>(p13 + 8) = vumul(x17, x18);
        at<float>(p13 + 12) = vusub(x14, x14);
        p18 = at<int32_t>(fr + 80);
        x19 = at<float>(p13);
        x20 = at<float>(p13 + 4);
        x21 = at<float>(p13 + 8);
        x22 = at<float>(p18);
        x23 = at<float>(p18 + 4);
        x24 = at<float>(p18 + 8);
        at<float>(p13) = x19;
        at<float>(p13 + 4) = x20;
        at<float>(p13 + 8) = x21;
        at<float>(p13 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x19), fin(x22)), vumul(fin(x20), fin(x23))), vumul(fin(x21), fin(x24))));
        n17 = p11 + 88;
        n18 = n14;
        n15 = p13;
        x4 = vusub(fin(x5), x9);
    }
    else
    {
        p19 = at<int32_t>(at<int32_t>(p10 + 372) + 36) + n12 * 96;
        p20 = at<int32_t>(p19 + 68) + (n10 << 4);
        if (at<uint8_t>(at<int32_t>(p19 + 56) + n10) != 0)
        {
            n15 = p20;
            goto L_111a130;
        }
        slot::manager_sub_01114C70(fr + 48, fr + 64, p10, n12, n10, fr, xd, nd, 0x1119f80u);
        p21 = at<int32_t>(fr + 48);
        x25 = at<float>(p21 + 12);
        p22 = at<int32_t>(fr + 52);
        x26 = fin(at<float>(p22));
        x27 = fin(at<float>(p22 + 4));
        x28 = fin(at<float>(p22 + 8));
        x29 = fin(at<float>(p22 + 12));
        x30 = vusub(fin(at<float>(p21)), x26);
        x2 = vusub(fin(at<float>(p21 + 4)), x27);
        x3 = vusub(fin(at<float>(p21 + 8)), x28);
        p23 = at<int32_t>(fr + 56);
        x31 = vusub(x26, fin(at<float>(p23)));
        x32 = vusub(x27, fin(at<float>(p23 + 4)));
        x33 = vusub(x28, fin(at<float>(p23 + 8)));
        x34 = vusub(x29, fin(at<float>(p23 + 12)));
        x35 = vusub(vumul(x2, x33), vumul(x32, x3));
        x36 = vusub(vumul(x3, x31), vumul(x33, x30));
        x37 = vusub(vumul(x30, x32), vumul(x31, x2));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37)));
        x38 = vursqrt(1.0f, x1);
        at<float>(p20) = vumul(x35, x38);
        at<float>(p20 + 4) = vumul(x36, x38);
        at<float>(p20 + 8) = vumul(x37, x38);
        at<float>(p20 + 12) = vusub(x34, x34);
        p24 = at<int32_t>(fr + 48);
        x39 = at<float>(p20);
        x40 = at<float>(p20 + 4);
        x41 = at<float>(p20 + 8);
        x42 = at<float>(p24);
        x43 = at<float>(p24 + 4);
        x44 = at<float>(p24 + 8);
        at<float>(p20) = x39;
        at<float>(p20 + 4) = x40;
        at<float>(p20 + 8) = x41;
        at<float>(p20 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x39), fin(x42)), vumul(fin(x40), fin(x43))), vumul(fin(x41), fin(x44))));
        n17 = p19 + 48;
        n18 = n10;
        n15 = p20;
        x4 = vusub(fin(x25), x29);
    }
    slot::EntryModifiedManager(n17, n18, xd, nd, 0x111a130u);
L_111a130:;
    vu.set(31, x1);
    iosGetStabXZVector(fr + 32, n15);
    x45 = vu.get(31);
    x46 = fin(x45);
    CompletePlaneD(fr + 32, p1->p_0000);
    GetPlaneFittingPoint(fr + 16, fr + 32, p1->p_0004);
    p25 = p1->p_0000;
    x47 = p25->f32_0004;
    x48 = p25->f32_0008;
    x49 = p25->f32_000c;
    x50 = at<float>(fr + 20);
    x51 = at<float>(fr + 24);
    at<float>(fr + 48) = vusub(fin(p25->f32_0000), fin(at<float>(fr + 16)));
    at<float>(fr + 52) = vusub(fin(x47), fin(x50));
    at<float>(fr + 56) = vusub(fin(x48), fin(x51));
    at<float>(fr + 60) = x49;
    x52 = fin(at<float>(fr + 48));
    x53 = fin(at<float>(fr + 56));
    x54 = x53 * x53;
    x55 = x52 * x52 + x54;
    if (x55 < 0.009999998f)
        n19 = 0;
    else
    {
        x56 = fin(at<float>(fr + 52));
        x54 = fdiv(x56 * x56, x55);
        if (31.359999f < x54)
        {
            n19 = 0;
            goto L_111a2b0;
        }
        p26 = p1->p_0004;
        p27 = p1->p_0000;
        x57 = p26->f32_0004;
        x58 = p26->f32_0008;
        x59 = p26->f32_000c;
        x60 = p27->f32_0004;
        x61 = p27->f32_0008;
        p2->f32_0000 = vusub(fin(p26->f32_0000), fin(p27->f32_0000));
        p2->f32_0004 = vusub(fin(x57), fin(x60));
        p2->f32_0008 = vusub(fin(x58), fin(x61));
        p2->f32_000c = x59;
        x62 = fin(p2->f32_0000);
        x63 = fin(p2->f32_0004);
        x64 = fin(p2->f32_0008);
        x65 = fin(g::f32_001e0fb0);
        x66 = fin(g::f32_001e0fb4);
        x67 = fin(g::f32_001e0fb8);
        x68 = vusub(x46, x46);
        p3->f32_0000 = vusub(vumul(x63, x67), vumul(x66, x64));
        p3->f32_0004 = vusub(vumul(x64, x65), vumul(x67, x62));
        p3->f32_0008 = vusub(vumul(x62, x66), vumul(x65, x63));
        p3->f32_000c = x68;
        x69 = p3->f32_0000;
        x70 = p3->f32_0004;
        x71 = p3->f32_0008;
        x72 = p27->f32_0000;
        x73 = p27->f32_0004;
        x74 = p27->f32_0008;
        p3->f32_0000 = x69;
        p3->f32_0004 = x70;
        p3->f32_0008 = x71;
        p3->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x69), fin(x72)), vumul(fin(x70), fin(x73))), vumul(fin(x71), fin(x74))));
        vu.set(31, x68);
        x54 = GetPlaneFittingPointForUnnormalizedPlane(fr + 16, p3, n11);
        x75 = fin(vu.get(31));
        x76 = at<float>(fr + 20);
        x77 = at<float>(fr + 24);
        x78 = at<float>(fr + 28);
        x79 = p27->f32_0004;
        x80 = p27->f32_0008;
        at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(p27->f32_0000));
        at<float>(fr + 36) = vusub(fin(x76), fin(x79));
        at<float>(fr + 40) = vusub(fin(x77), fin(x80));
        at<float>(fr + 44) = x78;
        x81 = fin(p2->f32_0000);
        x82 = fin(p2->f32_0004);
        x83 = fin(p2->f32_0008);
        x84 = fin(at<float>(fr + 32));
        x85 = fin(at<float>(fr + 36));
        x86 = fin(at<float>(fr + 40));
        p3->f32_0000 = vusub(vumul(x82, x86), vumul(x85, x83));
        p3->f32_0004 = vusub(vumul(x83, x84), vumul(x86, x81));
        p3->f32_0008 = vusub(vumul(x81, x85), vumul(x84, x82));
        p3->f32_000c = vusub(x75, x75);
        x87 = fin(p3->f32_0000);
        x88 = fin(p3->f32_0004);
        x89 = fin(p3->f32_0008);
        x90 = p3->f32_000c;
        x45 = vuadd(vuadd(vumul(1.0f, vumul(x87, x87)), vumul(1.0f, vumul(x88, x88))), vumul(1.0f, vumul(x89, x89)));
        x91 = vursqrt(1.0f, x45);
        p3->f32_0000 = vumul(x87, x91);
        p3->f32_0004 = vumul(x88, x91);
        p3->f32_0008 = vumul(x89, x91);
        p3->f32_000c = x90;
        x92 = p3->f32_0000;
        x93 = p3->f32_0004;
        x94 = p3->f32_0008;
        x95 = p27->f32_0000;
        x96 = p27->f32_0004;
        x97 = p27->f32_0008;
        p3->f32_0000 = x92;
        p3->f32_0004 = x93;
        p3->f32_0008 = x94;
        p3->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x92), fin(x95)), vumul(fin(x93), fin(x96))), vumul(fin(x94), fin(x97))));
        n19 = 1;
    }
L_111a2b0:;
    vu.set(31, x45);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    r_f0 = x54;
    return n19;
}

// GetCollisionEdgePointerHVPlane (0x111a2d8)
int32_t GetCollisionEdgePointerHVPlane(gptr<S5087> p1, int32_t n1, gptr<S5088> p2, gptr<S5089> p3, gptr<S5086> p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 160;
    uint32_t n2{}, n3{}, nd{}, p5{}, p6{}, p7{}, n5{}, n6{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{};
    int32_t n4{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{};
    q128 q1{}, q2{};
    n2 = p4->i32_0004;
    n3 = n2 & 0xffffffu;
    n4 = n2 >> 24 & 0x7fu;
    p5 = slot::GetLayoutClass(p4->i32_0000, fr, xd, nd, 0x111a338u);
    if (p4->i32_0004 >= 0)
    {
        p6 = at<int32_t>(p5 + 372);
        p7 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
        n5 = at<int32_t>(p7 + 8);
        n6 = at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84));
        p8 = at<int32_t>(p6 + 108) + (n6 << 4);
        if (at<uint8_t>(at<int32_t>(p6 + 96) + n6) != 0)
            goto L_111a540;
        n7 = at<int32_t>(p7 + 24);
        p9 = at<int32_t>(p5 + 372);
        slot::manager_sub_01116108(n7, fr + 32, fr + 48, p9 + 40, at<int32_t>(p9 + 36), at<int32_t>(p5 + 348), n5, at<int32_t>(p7 + 20), n7 + (n6 << 6), fr, xd, nd, 0x111a4a8u);
        p10 = at<int32_t>(fr + 32);
        x5 = at<float>(p10 + 12);
        p11 = at<int32_t>(fr + 36);
        x6 = fin(at<float>(p11));
        x7 = fin(at<float>(p11 + 4));
        x8 = fin(at<float>(p11 + 8));
        x9 = fin(at<float>(p11 + 12));
        x10 = vusub(fin(at<float>(p10)), x6);
        x2 = vusub(fin(at<float>(p10 + 4)), x7);
        x3 = vusub(fin(at<float>(p10 + 8)), x8);
        p12 = at<int32_t>(fr + 40);
        x11 = vusub(x6, fin(at<float>(p12)));
        x12 = vusub(x7, fin(at<float>(p12 + 4)));
        x13 = vusub(x8, fin(at<float>(p12 + 8)));
        x14 = vusub(x9, fin(at<float>(p12 + 12)));
        x15 = vusub(vumul(x2, x13), vumul(x12, x3));
        x16 = vusub(vumul(x3, x11), vumul(x13, x10));
        x17 = vusub(vumul(x10, x12), vumul(x11, x2));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)));
        x18 = vursqrt(1.0f, x1);
        at<float>(p8) = vumul(x15, x18);
        at<float>(p8 + 4) = vumul(x16, x18);
        at<float>(p8 + 8) = vumul(x17, x18);
        at<float>(p8 + 12) = vusub(x14, x14);
        p13 = at<int32_t>(fr + 32);
        x19 = at<float>(p8);
        x20 = at<float>(p8 + 4);
        x21 = at<float>(p8 + 8);
        x22 = at<float>(p13);
        x23 = at<float>(p13 + 4);
        x24 = at<float>(p13 + 8);
        at<float>(p8) = x19;
        at<float>(p8 + 4) = x20;
        at<float>(p8 + 8) = x21;
        at<float>(p8 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x19), fin(x22)), vumul(fin(x20), fin(x23))), vumul(fin(x21), fin(x24))));
        n8 = p6 + 88;
        n9 = n6;
        n10 = p8;
        x4 = vusub(fin(x5), x9);
    }
    else
    {
        p14 = at<int32_t>(at<int32_t>(p5 + 372) + 36) + n4 * 96;
        p8 = at<int32_t>(p14 + 68) + (n3 << 4);
        if (at<uint8_t>(at<int32_t>(p14 + 56) + n3) != 0)
            goto L_111a540;
        slot::manager_sub_01114C70(fr, fr + 16, p5, n4, n3, fr, xd, nd, 0x111a394u);
        p15 = at<int32_t>(fr);
        x25 = at<float>(p15 + 12);
        p16 = at<int32_t>(fr + 4);
        x26 = fin(at<float>(p16));
        x27 = fin(at<float>(p16 + 4));
        x28 = fin(at<float>(p16 + 8));
        x29 = fin(at<float>(p16 + 12));
        x30 = vusub(fin(at<float>(p15)), x26);
        x2 = vusub(fin(at<float>(p15 + 4)), x27);
        x3 = vusub(fin(at<float>(p15 + 8)), x28);
        p17 = at<int32_t>(fr + 8);
        x31 = vusub(x26, fin(at<float>(p17)));
        x32 = vusub(x27, fin(at<float>(p17 + 4)));
        x33 = vusub(x28, fin(at<float>(p17 + 8)));
        x34 = vusub(x29, fin(at<float>(p17 + 12)));
        x35 = vusub(vumul(x2, x33), vumul(x32, x3));
        x36 = vusub(vumul(x3, x31), vumul(x33, x30));
        x37 = vusub(vumul(x30, x32), vumul(x31, x2));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37)));
        x38 = vursqrt(1.0f, x1);
        at<float>(p8) = vumul(x35, x38);
        at<float>(p8 + 4) = vumul(x36, x38);
        at<float>(p8 + 8) = vumul(x37, x38);
        at<float>(p8 + 12) = vusub(x34, x34);
        p18 = at<int32_t>(fr);
        x39 = at<float>(p8);
        x40 = at<float>(p8 + 4);
        x41 = at<float>(p8 + 8);
        x42 = at<float>(p18);
        x43 = at<float>(p18 + 4);
        x44 = at<float>(p18 + 8);
        at<float>(p8) = x39;
        at<float>(p8 + 4) = x40;
        at<float>(p8 + 8) = x41;
        at<float>(p8 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x39), fin(x42)), vumul(fin(x40), fin(x43))), vumul(fin(x41), fin(x44))));
        n8 = p14 + 48;
        n9 = n3;
        n10 = p8;
        x4 = vusub(fin(x25), x29);
    }
    slot::EntryModifiedManager(n8, n9, xd, nd, 0x111a540u);
    p8 = n10;
L_111a540:;
    x45 = fin(at<float>(p8 + 4));
    if (x45 >= 0.0f)
    {
        if (0.95f < x45)
        {
            n11 = 0;
            x46 = 0.95f;
            goto L_111a708;
        }
    }
    else if (x45 < -0.95f)
    {
        n11 = 0;
        x46 = -0.95f;
        goto L_111a708;
    }
    vu.set(31, x1);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    n11 = GetCollisionEdgePointerGlobalVerticalPlane(fr, fr + 16, fr + 32, p4, fr, x46);
    x1 = vu.get(31);
    x47 = fin(x1);
    x2 = vu.get(73);
    x3 = vu.get(74);
    x4 = vu.get(75);
    w1 = vu.hget(2);
    n12 = at<int32_t>(fr);
    if (n11 != 0)
    {
        n13 = at<int32_t>(fr + 4);
        if (n1 != 0)
            at<q128>(n1) = at<q128>(fr + 32);
        p19 = fr + 16;
        x48 = fin(at<float>(p19));
        x49 = fin(at<float>(p19 + 4));
        x50 = fin(at<float>(p19 + 8));
        p20 = fr + 32;
        x51 = fin(at<float>(p20));
        x52 = fin(at<float>(p20 + 4));
        x53 = fin(at<float>(p20 + 8));
        at<float>(fr + 48) = vusub(vumul(x49, x53), vumul(x52, x50));
        at<float>(fr + 52) = vusub(vumul(x50, x51), vumul(x53, x48));
        at<float>(fr + 56) = vusub(vumul(x48, x52), vumul(x51, x49));
        at<float>(fr + 60) = vusub(x47, x47);
        x54 = fin(at<float>(fr + 48));
        x55 = fin(at<float>(fr + 52));
        x56 = fin(at<float>(fr + 56));
        x57 = at<float>(fr + 60);
        x58 = vuadd(vuadd(vumul(1.0f, vumul(x54, x54)), vumul(1.0f, vumul(x55, x55))), vumul(1.0f, vumul(x56, x56)));
        x59 = vursqrt(1.0f, x58);
        at<float>(fr + 48) = vumul(x54, x59);
        at<float>(fr + 52) = vumul(x55, x59);
        at<float>(fr + 56) = vumul(x56, x59);
        at<float>(fr + 60) = x57;
        x46 = at<float>(fr + 52);
        n11 = fin(x46) < 0.0f ? -1 : 1;
        q1 = at<q128>(fr + 48);
        if (p1 != 0)
        {
            p1->q_0000 = q1;
            x60 = p1->f32_0000;
            x61 = p1->f32_0004;
            x62 = p1->f32_0008;
            x63 = at<float>(n12);
            x64 = at<float>(n12 + 4);
            x65 = at<float>(n12 + 8);
            p1->f32_0000 = x60;
            p1->f32_0004 = x61;
            p1->f32_0008 = x62;
            p1->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x60), fin(x63)), vumul(fin(x61), fin(x64))), vumul(fin(x62), fin(x65))));
        }
        x66 = fin(g::f32_001e0fb0);
        x67 = fin(g::f32_001e0fb4);
        x68 = fin(g::f32_001e0fb8);
        p21 = fr + 32;
        x69 = fin(at<float>(p21));
        x70 = fin(at<float>(p21 + 4));
        x71 = fin(at<float>(p21 + 8));
        at<float>(fr + 64) = vusub(vumul(x67, x71), vumul(x70, x68));
        at<float>(fr + 68) = vusub(vumul(x68, x69), vumul(x71, x66));
        at<float>(fr + 72) = vusub(vumul(x66, x70), vumul(x69, x67));
        at<float>(fr + 76) = vusub(x58, x58);
        x72 = fin(at<float>(fr + 64));
        x73 = fin(at<float>(fr + 68));
        x74 = fin(at<float>(fr + 72));
        x75 = at<float>(fr + 76);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x72, x72)), vumul(1.0f, vumul(x73, x73))), vumul(1.0f, vumul(x74, x74)));
        x76 = vursqrt(1.0f, x1);
        at<float>(fr + 64) = vumul(x72, x76);
        at<float>(fr + 68) = vumul(x73, x76);
        at<float>(fr + 72) = vumul(x74, x76);
        at<float>(fr + 76) = x75;
        q2 = at<q128>(fr + 64);
        if (p3 != 0)
        {
            p3->q_0000 = q2;
            x77 = p3->f32_0000;
            x78 = p3->f32_0004;
            x79 = p3->f32_0008;
            x80 = at<float>(n13);
            x81 = at<float>(n13 + 4);
            x82 = at<float>(n13 + 8);
            p3->f32_0000 = x77;
            p3->f32_0004 = x78;
            p3->f32_0008 = x79;
            p3->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x77), fin(x80)), vumul(fin(x78), fin(x81))), vumul(fin(x79), fin(x82))));
        }
        if (p2 == 0)
            w1 = q2.hi;
        else
        {
            p22 = fr + 64;
            x83 = at<float>(p22 + 4);
            x84 = at<float>(p22 + 8);
            x85 = at<float>(p22 + 12);
            p2->f32_0000 = vumul(fin(at<float>(p22)), -1.0f);
            p2->f32_0004 = vumul(fin(x83), -1.0f);
            p2->f32_0008 = vumul(fin(x84), -1.0f);
            p2->f32_000c = x85;
            x86 = p2->f32_0000;
            x87 = p2->f32_0004;
            x88 = p2->f32_0008;
            x89 = at<float>(n12);
            x90 = at<float>(n12 + 4);
            x91 = at<float>(n12 + 8);
            p2->f32_0000 = x86;
            p2->f32_0004 = x87;
            p2->f32_0008 = x88;
            p2->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x86), fin(x89)), vumul(fin(x87), fin(x90))), vumul(fin(x88), fin(x91))));
            w1 = q2.hi;
            x46 = -1.0f;
        }
    }
L_111a708:;
    vu.set(31, x1);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    vu.hset(2, w1);
    r_f0 = x46;
    return n11;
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

// GetGeometryPointerWithCollisionDBDataGlobalPoint (0x111b410)
float GetGeometryPointerWithCollisionDBDataGlobalPoint(gptr<S3889> p1, gptr<S1105> p2, gptr<S3890> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(39);
    const uint32_t fr = sp - 160;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b478u);
    float x2{}, x3{}, x4{}, x5{};
    int32_t n5{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p5 = at<int32_t>(p4 + 372);
        const uint32_t p6 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        const uint32_t n4 = at<int32_t>(p6 + 8);
        slot::manager_sub_01116108(p6, fr + 48, 0, p5 + 40, at<int32_t>(p5 + 36), at<int32_t>(p4 + 348), n4, at<int32_t>(p6 + 20), at<int32_t>(p6 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n4 + 84)) << 6), fr, xd, nd, 0x111b500u);
        x2 = vu.get(35);
        x3 = vu.get(41);
        x4 = vu.get(42);
        x5 = vu.get(43);
        n5 = at<int32_t>(fr + 52);
    }
    else
    {
        slot::manager_sub_01114C70(fr + 48, 0, p4, n3, n2, fr, xd, nd, 0x111b4b4u);
        x2 = vu.get(35);
        x3 = vu.get(41);
        x4 = vu.get(42);
        x5 = vu.get(43);
        n5 = at<int32_t>(fr + 52);
    }
    const float x6 = at<float>(n5 + 4);
    const float x7 = at<float>(n5 + 8);
    const float x8 = at<float>(n5 + 12);
    const uint32_t p7 = at<int32_t>(fr + 48);
    const float x9 = at<float>(p7);
    const float x10 = at<float>(p7 + 4);
    const float x11 = at<float>(p7 + 8);
    const float x12 = at<float>(p7 + 12);
    const uint32_t p8 = fr;
    at<float>(p8) = vx::sub(at<float>(n5), x9);
    at<float>(p8 + 4) = vx::sub(x6, x10);
    at<float>(p8 + 8) = vx::sub(x7, x11);
    at<float>(p8 + 12) = vx::sub(x8, x12);
    const uint32_t p9 = at<int32_t>(fr + 56);
    const float x13 = at<float>(p9 + 4);
    const float x14 = at<float>(p9 + 8);
    const float x15 = at<float>(p9 + 12);
    const uint32_t p10 = fr + 16;
    at<float>(p10) = vx::sub(at<float>(p9), x9);
    at<float>(p10 + 4) = vx::sub(x13, x10);
    at<float>(p10 + 8) = vx::sub(x14, x11);
    at<float>(p10 + 12) = vx::sub(x15, x12);
    const uint32_t p11 = at<int32_t>(fr + 48);
    const float x16 = p3->f32_0004;
    const float x17 = p3->f32_0008;
    const float x18 = p3->f32_000c;
    const float x19 = at<float>(p11 + 4);
    const float x20 = at<float>(p11 + 8);
    const float x21 = at<float>(p11 + 12);
    at<float>(fr + 32) = vx::sub(p3->f32_0000, at<float>(p11));
    at<float>(fr + 36) = vx::sub(x16, x19);
    at<float>(fr + 40) = vx::sub(x17, x20);
    at<float>(fr + 44) = vx::sub(x18, x21);
    const uint32_t p12 = fr;
    const float x22 = at<float>(p12);
    float x23 = at<float>(p12 + 4);
    float x24 = at<float>(p12 + 8);
    float x25 = at<float>(p12 + 12);
    const uint32_t p13 = fr + 16;
    const float x26 = at<float>(p13);
    const float x27 = at<float>(p13 + 4);
    const float x28 = at<float>(p13 + 8);
    const float x29 = at<float>(fr + 32);
    const float x30 = at<float>(fr + 36);
    const float x31 = at<float>(fr + 40);
    const float x32 = at<float>(fr + 44);
    const float x33 = vx::sub(vx::mul(x23, x28), vx::mul(x27, x24));
    const float x34 = vx::sub(vx::mul(x24, x26), vx::mul(x28, x22));
    const float x35 = vx::sub(vx::mul(x22, x27), vx::mul(x26, x23));
    const float x36 = vx::sub(vx::mul(x34, x28), vx::mul(x27, x35));
    const float x37 = vx::sub(vx::mul(x35, x26), vx::mul(x28, x33));
    const float x38 = vx::sub(vx::mul(x33, x27), vx::mul(x26, x34));
    const float x39 = vx::sub(x1, x1);
    const float x40 = vx::add(0.0f, 1.0f);
    const float x41 = vx::add(0.0f, 1.0f);
    const float x42 = vx::sub(vx::mul(x34, x24), vx::mul(x23, x35));
    const float x43 = vx::sub(vx::mul(x35, x22), vx::mul(x24, x33));
    const float x44 = vx::sub(vx::mul(x33, x23), vx::mul(x22, x34));
    const float x45 = vx::add(0.0f, 1.0f);
    const float x46 = vx::add(0.0f, 1.0f);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(x5)) << 32;
    at<float>(fr + 64) = fdiv(fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x36, x29)), vx::mul(x40, vx::mul(x37, x30))), vx::mul(x40, vx::mul(x38, x31)))) | 0))), fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x36, x22)), vx::mul(x41, vx::mul(x37, x23))), vx::mul(x41, vx::mul(x38, x24)))) | 0))));
    at<float>(fr + 68) = fdiv(fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x42, x29)), vx::mul(x45, vx::mul(x43, x30))), vx::mul(x45, vx::mul(x44, x31)))) | 0))), fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x42, x26)), vx::mul(x46, vx::mul(x43, x27))), vx::mul(x46, vx::mul(x44, x28)))) | 0))));
    const float x47 = at<float>(fr + 64);
    const float x48 = at<float>(fr + 68);
    p1->f32_0008 = x47;
    p1->f32_000c = x48;
    p1->i32_0000 = p2->p_0000;
    p1->i32_0004 = p2->p_0004;
    float x49{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        p1->i32_0030 = 3;
        x49 = vx::sub(x2, x2);
    }
    else
    {
        const int32_t n6 = p2->p_0000;
        vu.hset(2, w1);
        const uint32_t p14 = slot::GetLayoutClass(n6, fr, xd, nd, 0x111b638u);
        p1->i32_0030 = 2;
        const uint32_t p15 = ((p2->u8_0007 & 0x7fu) << 6) + at<int32_t>(p14 + 356);
        const float x50 = p3->f32_0000;
        const float x51 = p3->f32_0004;
        const float x52 = p3->f32_0008;
        x49 = p3->f32_000c;
        x3 = vx::add(vx::add(vx::add(vx::mul(at<float>(p15 + 4), x50), vx::mul(at<float>(p15 + 20), x51)), vx::mul(at<float>(p15 + 36), x52)), vx::mul(at<float>(p15 + 52), x49));
        x4 = vx::add(vx::add(vx::add(vx::mul(at<float>(p15 + 8), x50), vx::mul(at<float>(p15 + 24), x51)), vx::mul(at<float>(p15 + 40), x52)), vx::mul(at<float>(p15 + 56), x49));
        x5 = vx::add(vx::add(vx::add(vx::mul(at<float>(p15 + 12), x50), vx::mul(at<float>(p15 + 28), x51)), vx::mul(at<float>(p15 + 44), x52)), vx::mul(at<float>(p15 + 60), x49));
        p1->f32_0010 = vx::add(vx::add(vx::add(vx::mul(at<float>(p15), x50), vx::mul(at<float>(p15 + 16), x51)), vx::mul(at<float>(p15 + 32), x52)), vx::mul(at<float>(p15 + 48), x49));
        p1->f32_0014 = x3;
        p1->f32_0018 = x4;
        p1->f32_001c = x5;
        x25 = p1->f32_001c;
        x23 = vx::mul(p1->f32_0014, at<float>(p14 + 164));
        x24 = vx::mul(p1->f32_0018, at<float>(p14 + 168));
        p1->f32_0010 = vx::mul(p1->f32_0010, at<float>(p14 + 160));
        p1->f32_0014 = x23;
        p1->f32_0018 = x24;
        p1->f32_001c = x25;
    }
    vu.set(21, x23);
    vu.set(22, x24);
    vu.set(23, x25);
    vu.set(31, x32);
    vu.set(35, x49);
    vu.set(39, vx::sub(x39, x39));
    vu.set(41, x3);
    vu.set(42, x4);
    vu.set(43, x5);
    vu.hset(2, w1);
    return x47;
}

// GetGeometryPointerWithCollisionEdgeGlobalPoint (0x111b6d8)
float GetGeometryPointerWithCollisionEdgeGlobalPoint(gptr<S5112> p1, gptr<S1105> p2, gptr<S5113> p3, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n2{}, nd{}, p4{}, p5{}, n6{}, p6{}, n7{}, p7{}, p8{}, p9{};
    int32_t n3{}, n4{}, n5{}, n8{}, n9{}, n10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    n2 = p2->p_0004;
    n3 = n2 & 0xffffffu;
    n4 = n2 >> 24 & 0x7fu;
    n5 = p2->p_0008;
    p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b740u);
    if ((int32_t)p2->p_0004 >= 0)
    {
        p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        n6 = at<int32_t>(p5 + 8);
        p6 = at<int32_t>(p4 + 372);
        n7 = at<int32_t>(n4 * 144 + n6 + 84);
        slot::manager_sub_01116108(n7, fr + 16, 0, p6 + 40, at<int32_t>(p6 + 36), at<int32_t>(p4 + 348), n6, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + n7) << 6), fr, xd, nd, 0x111b7c4u);
        p7 = n5 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 16, 0, p4, n4, n3, fr, xd, nd, 0x111b760u);
        p7 = n5 << 2;
    }
    n8 = at<int32_t>(p7 + 18437272);
    at<int32_t>(fr) = at<int32_t>(fr + 16 + p7);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 16 + (n8 << 2));
    p8 = at<int32_t>(fr);
    p9 = at<int32_t>(fr + 4);
    x1 = fin(at<float>(p8)) - fin(at<float>(p9));
    x2 = fin(at<float>(p8 + 4)) - fin(at<float>(p9 + 4));
    x3 = fin(at<float>(p8 + 8)) - fin(at<float>(p9 + 8));
    x4 = x1 >= 0.0f ? x1 : -x1;
    if (x2 >= 0.0f)
    {
        if (x2 >= x4)
            goto L_111b8d0;
    }
    else if (-x2 >= x4)
        goto L_111b8d0;
    x5 = x1 >= 0.0f ? x1 : -x1;
    if (x3 >= 0.0f)
    {
        if (x3 >= x5)
            goto L_111b8d0;
        x6 = p3->f32_0000;
    }
    else
    {
        if (-x3 >= x5)
            goto L_111b8d0;
        x6 = p3->f32_0000;
    }
    n9 = p2->p_0000;
    x7 = fdiv(fin(x6) - fin(at<float>(p9)), x1);
    goto L_111b998;
L_111b8d0:;
    x8 = x2 >= 0.0f ? x2 : -x2;
    if (x1 >= 0.0f)
    {
        if (x1 >= x8)
        {
            x9 = p3->f32_0008;
            goto L_111b980;
        }
    }
    else if (-x1 >= x8)
    {
        x9 = p3->f32_0008;
        goto L_111b980;
    }
    x10 = x2 >= 0.0f ? x2 : -x2;
    if (x3 >= 0.0f)
    {
        if (x3 >= x10)
        {
            x9 = p3->f32_0008;
            goto L_111b980;
        }
        x11 = p3->f32_0004;
    }
    else
    {
        if (-x3 >= x10)
        {
            x9 = p3->f32_0008;
            goto L_111b980;
        }
        x11 = p3->f32_0004;
    }
    n9 = p2->p_0000;
    x7 = fdiv(fin(x11) - fin(at<float>(p9 + 4)), x2);
    goto L_111b998;
L_111b980:;
    n9 = p2->p_0000;
    x7 = fdiv(fin(x9) - fin(at<float>(p9 + 8)), x3);
L_111b998:;
    p1->i32_0000 = n9;
    p1->i32_0004 = p2->p_0004;
    n10 = p2->p_0008;
    p1->i32_0010 = n1;
    p1->i32_0030 = 4;
    p1->i32_0008 = n10;
    p1->f32_000c = x7;
    return x7;
}

// manager_sub_0111F190 (0x111f190)
int32_t manager_sub_0111F190(int32_t n1, gptr<S5127> p1, int32_t n2, int32_t n3, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{}, n5{}, n6{}, p3{}, p4{}, p5{}, n8{}, n9{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{};
    int32_t n4{}, n7{}, n10{}, n11{}, n12{}, n13{};
    uint64_t w1{};
    q128 q1{};
    n4 = slot::ClipCollisionDB(n1, n2, n3, p2, fr, x1, nd, 0x111f1c8u);
    x2 = vu.get(31);
    x3 = vu.get(73);
    x4 = vu.get(74);
    x5 = vu.get(75);
    w1 = vu.hget(2);
    if (n4 != 0)
    {
        n5 = p2->p_0004;
        n6 = n5 & 0xffffffu;
        n7 = n5 >> 24 & 0x7fu;
        p3 = slot::GetLayoutClass(p2->p_0000, fr, x1, nd, 0x111f1f0u);
        if ((int32_t)p2->p_0004 >= 0)
        {
            p4 = at<int32_t>(p3 + 372);
            p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
            n8 = at<int32_t>(p5 + 8);
            n9 = at<int32_t>((n6 << 2) + at<int32_t>(n7 * 144 + n8 + 84));
            p6 = at<int32_t>(p4 + 108) + (n9 << 4);
            if (at<uint8_t>(at<int32_t>(p4 + 96) + n9) != 0)
            {
                n10 = p6;
                goto L_111f3f8;
            }
            n11 = at<int32_t>(p5 + 24);
            p7 = at<int32_t>(p3 + 372);
            slot::manager_sub_01116108(n11, fr + 32, fr + 48, p7 + 40, at<int32_t>(p7 + 36), at<int32_t>(p3 + 348), n8, at<int32_t>(p5 + 20), n11 + (n9 << 6), fr, xd, nd, 0x111f360u);
            p8 = at<int32_t>(fr + 32);
            x6 = at<float>(p8 + 12);
            p9 = at<int32_t>(fr + 36);
            x7 = fin(at<float>(p9));
            x8 = fin(at<float>(p9 + 4));
            x9 = fin(at<float>(p9 + 8));
            x10 = fin(at<float>(p9 + 12));
            x11 = vusub(fin(at<float>(p8)), x7);
            x3 = vusub(fin(at<float>(p8 + 4)), x8);
            x4 = vusub(fin(at<float>(p8 + 8)), x9);
            p10 = at<int32_t>(fr + 40);
            x12 = vusub(x7, fin(at<float>(p10)));
            x13 = vusub(x8, fin(at<float>(p10 + 4)));
            x14 = vusub(x9, fin(at<float>(p10 + 8)));
            x15 = vusub(x10, fin(at<float>(p10 + 12)));
            x16 = vusub(vumul(x3, x14), vumul(x13, x4));
            x17 = vusub(vumul(x4, x12), vumul(x14, x11));
            x18 = vusub(vumul(x11, x13), vumul(x12, x3));
            x2 = vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18)));
            x19 = vursqrt(1.0f, x2);
            at<float>(p6) = vumul(x16, x19);
            at<float>(p6 + 4) = vumul(x17, x19);
            at<float>(p6 + 8) = vumul(x18, x19);
            at<float>(p6 + 12) = vusub(x15, x15);
            p11 = at<int32_t>(fr + 32);
            x20 = at<float>(p6);
            x21 = at<float>(p6 + 4);
            x22 = at<float>(p6 + 8);
            x23 = at<float>(p11);
            x24 = at<float>(p11 + 4);
            x25 = at<float>(p11 + 8);
            at<float>(p6) = x20;
            at<float>(p6 + 4) = x21;
            at<float>(p6 + 8) = x22;
            at<float>(p6 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x20), fin(x23)), vumul(fin(x21), fin(x24))), vumul(fin(x22), fin(x25))));
            n12 = p4 + 88;
            n13 = n9;
            n10 = p6;
            x5 = vusub(fin(x6), x10);
        }
        else
        {
            p12 = at<int32_t>(at<int32_t>(p3 + 372) + 36) + n7 * 96;
            p13 = at<int32_t>(p12 + 68) + (n6 << 4);
            if (at<uint8_t>(at<int32_t>(p12 + 56) + n6) != 0)
            {
                n10 = p13;
                goto L_111f3f8;
            }
            slot::manager_sub_01114C70(fr, fr + 16, p3, n7, n6, fr, xd, nd, 0x111f24cu);
            p14 = at<int32_t>(fr);
            x26 = at<float>(p14 + 12);
            p15 = at<int32_t>(fr + 4);
            x27 = fin(at<float>(p15));
            x28 = fin(at<float>(p15 + 4));
            x29 = fin(at<float>(p15 + 8));
            x30 = fin(at<float>(p15 + 12));
            x31 = vusub(fin(at<float>(p14)), x27);
            x3 = vusub(fin(at<float>(p14 + 4)), x28);
            x4 = vusub(fin(at<float>(p14 + 8)), x29);
            p16 = at<int32_t>(fr + 8);
            x32 = vusub(x27, fin(at<float>(p16)));
            x33 = vusub(x28, fin(at<float>(p16 + 4)));
            x34 = vusub(x29, fin(at<float>(p16 + 8)));
            x35 = vusub(x30, fin(at<float>(p16 + 12)));
            x36 = vusub(vumul(x3, x34), vumul(x33, x4));
            x37 = vusub(vumul(x4, x32), vumul(x34, x31));
            x38 = vusub(vumul(x31, x33), vumul(x32, x3));
            x2 = vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38)));
            x39 = vursqrt(1.0f, x2);
            at<float>(p13) = vumul(x36, x39);
            at<float>(p13 + 4) = vumul(x37, x39);
            at<float>(p13 + 8) = vumul(x38, x39);
            at<float>(p13 + 12) = vusub(x35, x35);
            p17 = at<int32_t>(fr);
            x40 = at<float>(p13);
            x41 = at<float>(p13 + 4);
            x42 = at<float>(p13 + 8);
            x43 = at<float>(p17);
            x44 = at<float>(p17 + 4);
            x45 = at<float>(p17 + 8);
            at<float>(p13) = x40;
            at<float>(p13 + 4) = x41;
            at<float>(p13 + 8) = x42;
            at<float>(p13 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x40), fin(x43)), vumul(fin(x41), fin(x44))), vumul(fin(x42), fin(x45))));
            n12 = p12 + 48;
            n13 = n6;
            n10 = p13;
            x5 = vusub(fin(x26), x30);
        }
        slot::EntryModifiedManager(n12, n13, x1, nd, 0x111f3f8u);
L_111f3f8:;
        q1 = at<q128>(n10);
        p1->q_0000 = q1;
        w1 = q1.hi;
    }
    vu.set(31, x2);
    vu.set(73, x3);
    vu.set(74, x4);
    vu.set(75, x5);
    vu.hset(2, w1);
    r_f0 = x1;
    return n4;
}

// manager_sub_0111F430 (0x111f430)
int32_t manager_sub_0111F430(int32_t n1, int32_t n2, gptr<S5130> p1, gptr<S5131> p2, gptr<S5132> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 208;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{};
    uint32_t n3{}, nd{}, p4{}, p5{}, n7{}, p6{}, n8{}, p7{}, p8{}, p9{}, p10{};
    int32_t n4{}, n5{}, n6{}, n9{}, n10{}, n11{}, n12{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint64_t w2{}, w3{};
    x2 = fin(x1);
    at<int32_t>(fr + 112) = n1;
    n3 = p2->i32_0004;
    n4 = n3 & 0xffffffu;
    n5 = n3 >> 24 & 0x7fu;
    n6 = p2->i32_0008;
    p4 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111f49cu);
    if (p2->i32_0004 >= 0)
    {
        p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        n7 = at<int32_t>(p5 + 8);
        p6 = at<int32_t>(p4 + 372);
        n8 = at<int32_t>(n5 * 144 + n7 + 84);
        slot::manager_sub_01116108(n8, fr + 48, 0, p6 + 40, at<int32_t>(p6 + 36), at<int32_t>(p4 + 348), n7, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n4 << 2) + n8) << 6), fr, xd, nd, 0x111f524u);
        p7 = n6 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 48, 0, p4, n5, n4, fr, xd, nd, 0x111f4bcu);
        p7 = n6 << 2;
    }
    q1 = p1->q_0000;
    n9 = at<int32_t>(p7 + 18437272);
    p8 = at<int32_t>(fr + 48 + p7);
    at<int32_t>(fr) = p8;
    p9 = at<int32_t>(fr + 48 + (n9 << 2));
    at<q128>(fr + 16) = q1;
    at<int32_t>(fr + 4) = p9;
    x3 = at<float>(p9 + 4);
    x4 = at<float>(p9 + 8);
    x5 = at<float>(p9 + 12);
    x6 = at<float>(p8 + 4);
    x7 = at<float>(p8 + 8);
    at<float>(fr + 64) = vusub(fin(at<float>(p9)), fin(at<float>(p8)));
    at<float>(fr + 68) = vusub(fin(x3), fin(x6));
    at<float>(fr + 72) = vusub(fin(x4), fin(x7));
    at<float>(fr + 76) = x5;
    x8 = fin(at<float>(fr + 64));
    x9 = fin(at<float>(fr + 68));
    x10 = fin(at<float>(fr + 72));
    x11 = fin(g::f32_001e0fb0);
    x12 = fin(g::f32_001e0fb4);
    x13 = fin(g::f32_001e0fb8);
    at<float>(fr + 80) = vusub(vumul(x9, x13), vumul(x12, x10));
    at<float>(fr + 84) = vusub(vumul(x10, x11), vumul(x13, x8));
    at<float>(fr + 88) = vusub(vumul(x8, x12), vumul(x11, x9));
    at<float>(fr + 92) = vusub(x2, x2);
    x14 = fin(at<float>(fr + 80));
    x15 = fin(at<float>(fr + 84));
    x16 = fin(at<float>(fr + 88));
    x17 = at<float>(fr + 92);
    x18 = vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)));
    x19 = vursqrt(1.0f, x18);
    x20 = vumul(x15, x19);
    x21 = vumul(x16, x19);
    at<float>(fr + 80) = vumul(x14, x19);
    at<float>(fr + 84) = x20;
    at<float>(fr + 88) = x21;
    at<float>(fr + 92) = x17;
    vu.hset(6, q1.hi);
    vu.set(21, x20);
    vu.set(22, x21);
    vu.set(23, x17);
    CompletePlaneD(fr + 80, p8);
    x22 = at<float>(fr + 76);
    x23 = p3->f32_000c;
    x24 = vuadd(fin(at<float>(fr + 68)), fin(p3->f32_0004));
    x25 = vuadd(fin(at<float>(fr + 72)), fin(p3->f32_0008));
    at<float>(fr + 96) = vuadd(fin(at<float>(fr + 64)), fin(p3->f32_0000));
    at<float>(fr + 100) = x24;
    at<float>(fr + 104) = x25;
    at<float>(fr + 108) = x22;
    vu.set(27, x23);
    n10 = slot::manager_sub_0116A0D4(fr + 16, fr + 80, n2, fr + 16, p8, p8, fr + 96, fr + 64, x26, nd, 0x111f5fcu);
    if (n10 != 0)
    {
        q2 = at<q128>(fr + 80);
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        n11 = slot::manager_sub_0116A0D4(fr + 16, fr + 80, n2, fr + 16, p8, p8, p3, fr + 96, x26, nd, 0x111f628u);
        q3 = at<q128>(fr + 80);
        if (n11 == 0)
        {
            n12 = 0;
            goto L_111f638;
        }
        w2 = q3.lo;
        w3 = q3.hi;
    }
    at<q128>(fr + 32) = q128{w2, w3};
    n12 = 1;
L_111f638:;
    q4 = at<q128>(fr + 16);
    if (n12 != 0)
    {
        q5 = at<q128>(fr + 32);
        p10 = at<int32_t>(fr + 112);
        at<q128>(p10) = q4;
        at<q128>(p10 + 16) = q5;
        w1 = q5.hi;
    }
    vu.set(21, x24);
    vu.set(22, x25);
    vu.set(23, x22);
    vu.set(31, x18);
    vu.hset(2, q4.hi);
    vu.hset(3, w1);
    vu.hset(6, q1.hi);
    r_f0 = x26;
    return n12;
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

// GetCollisionCameraAttributeShareArrayNumber (0x11209d8)
int32_t GetCollisionCameraAttributeShareArrayNumber(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n3{}, n4{};
    gptr<S5143> p2{};
    uint32_t p3{}, nd{}, p4{};
    float xd{};
    n1 = CheckLegalCollisionGP(p1);
    if (n1 == 0)
        return -1;
    p2 = GetGeometryPointerCollisionDB(p1);
    p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1120a08u);
    p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    if (at<int32_t>(p4) < 5)
        n3 = -1;
    else
    {
        if (at<int32_t>(p4 + 68) == 0)
        {
            n3 = -1;
            goto L_1120a48;
        }
        n4 = p2->i32_0000;
        if (n4 == 0)
            n3 = 1;
        else
        {
            slot::GetLayoutClass(n4, fr, xd, nd, 0x1120a40u);
            n3 = 1;
        }
    }
L_1120a48:;
    return n3 >= 0 ? n3 : 1;
}

// GetCollisionCameraAttributeShareArray (0x1120a70)
void GetCollisionCameraAttributeShareArray(gptr<S5142> p1, gptr<S5143> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S5143> p3 = GetGeometryPointerCollisionDB(p2);
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p3->i32_0000, fr, xd, nd, 0x1120aa8u);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    int32_t n1{};
    if (at<int32_t>(p5) < 5 || at<int32_t>(p5 + 68) == 0)
        n1 = -1;
    else
    {
        const int32_t n2 = p3->i32_0000;
        int32_t n3{};
        if (n2 == 0)
            n3 = -1;
        else
        {
            const uint32_t n4 = p3->i32_0004;
            const int32_t n5 = n4 & 0xffffffu;
            const int32_t n6 = n4 >> 24 & 0x7fu;
            const uint32_t p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1120af0u);
            const uint32_t p7 = at<int32_t>(at<int32_t>(p6 + 388) + 32);
            if (p3->i32_0004 >= 0)
                n3 = at<uint16_t>((at<int32_t>((n5 << 2) + at<int32_t>(n6 * 144 + at<int32_t>(p7 + 8) + 84)) << 1) + at<int32_t>(p7 + 84));
            else
                n3 = at<uint16_t>((n5 << 1) + at<int32_t>(at<int32_t>(p7 + 8) + n6 * 144 + 52));
        }
        if (p1 == 0)
            n1 = 1;
        else
        {
            p1->u64_0000 = sx64(n3 << 15);
            p1->f32_0008 = 1.0f;
            n1 = 1;
        }
    }
    if (n1 >= 0)
        return;
    const gptr<S5143> p8 = GetGeometryPointerCollisionDB(p2);
    const uint32_t p9 = slot::GetLayoutClass(p8->i32_0000, fr, xd, nd, 0x1120ba0u);
    const uint32_t n7 = p8->i32_0004;
    const uint32_t p10 = at<int32_t>(at<int32_t>(p9 + 388) + 32);
    const int32_t n8 = n7 >> 24 & 0x7fu;
    const int32_t n9 = n7 & 0xffffffu;
    const uint32_t p11 = slot::GetLayoutClass(p8->i32_0000, fr, xd, nd, 0x1120bc8u);
    const uint32_t p12 = at<int32_t>(at<int32_t>(p11 + 388) + 32);
    int32_t n10{};
    if (p8->i32_0004 >= 0)
        n10 = at<int32_t>((at<int32_t>((n9 << 2) + at<int32_t>(n8 * 144 + at<int32_t>(p12 + 8) + 84)) << 6) + at<int32_t>(p12 + 24) + 60);
    else
    {
        const uint32_t p13 = at<int32_t>(p12 + 8) + n8 * 144;
        if (at<uint8_t>(p13 + 8) == 0)
            n10 = at<int32_t>(n9 * 52 + at<int32_t>(p13 + 20) + 48);
        else
            n10 = at<uint16_t>(n9 * 20 + at<int32_t>(p13 + 20));
    }
    const uint64_t w1 = at<uint64_t>(at<int32_t>(p10 + 52) + (n10 << 4));
    p1->f32_0008 = 1.0f;
    p1->u64_0000 = w1 & 0x1f8000ull;
}

// DebugDispCollisionDBEdge (0x1121838)
void DebugDispCollisionDBEdge(gptr<S5150> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float xd{};
    const int32_t n2 = slot::dyn(linkjal<0x112185cu>(), p1, n1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1121864u);
    if (at<int32_t>(n2) == 0)
        return;
    uint32_t nd{};
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x112187cu);
    slot::glEnable(3, xd, nd, 0x1121884u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x112188cu);
    tick(8);
    glBegin(2, fr);
    tick(8);
    glBlendFunc(5, 6);
    tick(8);
    glZOffset(1.0799999f);
    slot::glEnd(fr, xd, nd, 0x11218bcu);
    tick(8);
    glColor4f(0.0f, 1.0f, 0.0f, 1.0f, xd);
    tick(8);
    glBegin(8, fr);
    slot::glEnable(7, xd, nd, 0x11218e4u);
    tick(8);
    glBlendFunc(5, 1);
    slot::glEnd(fr, xd, nd, 0x11218f8u);
    const uint32_t n3 = p1->i32_0004;
    const int32_t n4 = n3 & 0xffffffu;
    const int32_t n5 = n3 >> 24 & 0x7fu;
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1121920u);
    float x1{};
    uint32_t p5{};
    if (p1->i32_0004 >= 0)
    {
        const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
        const uint32_t n6 = at<int32_t>(p3 + 8);
        const uint32_t p4 = at<int32_t>(p2 + 372);
        const uint32_t n7 = at<int32_t>(n5 * 144 + n6 + 84);
        slot::manager_sub_01116108(n7, fr + 16, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p2 + 348), n6, at<int32_t>(p3 + 20), at<int32_t>(p3 + 24) + (at<int32_t>((n4 << 2) + n7) << 6), fr, x1, nd, 0x11219a4u);
        p5 = n1 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 16, 0, p2, n5, n4, fr, x1, nd, 0x1121940u);
        p5 = n1 << 2;
    }
    const int32_t n8 = at<int32_t>(p5 + 18437272);
    at<int32_t>(fr) = at<int32_t>(fr + 16 + p5);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 16 + (n8 << 2));
    tick(8);
    glBegin(1, fr);
    tick(8);
    const float x2 = glVertex4fv(at<int32_t>(fr), x1, fr);
    tick(8);
    glVertex4fv(at<int32_t>(fr + 4), x2, fr);
    slot::glEnd(fr, xd, nd, 0x11219f0u);
    tick(8);
    glBegin(8, fr);
    tick(8);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1121a0cu);
    tick(8);
    glBegin(8, fr);
    tick(8);
    glZOffset(1.0f);
    slot::glEnable(8, xd, nd, 0x1121a2cu);
    tick(8);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1121a40u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1121a48u);
    slot::glEnable(3, xd, nd, 0x1121a50u);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_0110F0D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f0d0u); e.si(2, nb::manager_sub_0110F0D0(e.i(4))); }
void manager_sub_0110F0D0_0x110f0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F0D0(m, c, r); }
void lift_d1::manager_sub_0110F1D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f1d0u); e.si(2, nb::manager_sub_0110F1D0(e.i(4), e.i(11), e.i(29))); }
void manager_sub_0110F1D0_0x110f1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F1D0(m, c, r); }
void lift_d1::manager_sub_0110F688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f688u); e.si(2, nb::manager_sub_0110F688(e.i(4), e.i(29))); }
void manager_sub_0110F688_0x110f688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F688(m, c, r); }
void lift_d1::manager_sub_0110F9D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f9d0u); e.si(2, nb::manager_sub_0110F9D0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void manager_sub_0110F9D0_0x110f9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F9D0(m, c, r); }
void lift_d1::manager_sub_0110FFD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ffd0u); e.si(2, nb::manager_sub_0110FFD0(e.i(4), e.i(5), e.i(6))); }
void manager_sub_0110FFD0_0x110ffd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110FFD0(m, c, r); }
void lift_d1::manager_sub_011104A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11104a8u); nb::manager_sub_011104A8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void manager_sub_011104A8_0x11104a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011104A8(m, c, r); }
void lift_d1::manager_sub_011106E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11106e8u); nb::manager_sub_011106E8(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.l(11), e.f(12), e.i(29)); }
void manager_sub_011106E8_0x11106e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011106E8(m, c, r); }
void lift_d1::manager_sub_01110A40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1110a40u); nb::manager_sub_01110A40(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.f(12), e.i(29)); }
void manager_sub_01110A40_0x1110a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01110A40(m, c, r); }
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
void SpriteMenuSetSpriteMenuSoundSwitchByHash_0x1112998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112998u); e.si(2, nb::SpriteMenuSetSpriteMenuSoundSwitchByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void a7ad::SpriteMenuSetSpriteMenuSoundSwitchByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112a78u); e.si(2, nb::SpriteMenuSetSpriteMenuSoundSwitchByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SpriteMenuSetSpriteMenuSoundSwitchByHashStr_0x1112a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SpriteMenuSetSpriteMenuSoundSwitchByHashStr(m, c, r); }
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
void a6ad::ExecScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11143a0u); nb::ExecScriptSpriteObj(); }
void ExecScriptSpriteObj_0x11143a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ExecScriptSpriteObj(m, c, r); }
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
void InitSubLinkObj_0x1114778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114778u); e.si(2, nb::InitSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::ViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114858u); e.sf(0, nb::ViewIntervalClip(e.i(4), e.i(5), e.f(12), e.i(29))); }
void ViewIntervalClip_0x1114858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ViewIntervalClip(m, c, r); }
void lift_d1::InitViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114af0u); e.sf(0, nb::InitViewIntervalClip(e.i(4))); }
void InitViewIntervalClip_0x1114af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitViewIntervalClip(m, c, r); }
void lift_d1::FlushRequestViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b10u); nb::FlushRequestViewIntervalClip(e.i(4)); }
void FlushRequestViewIntervalClip_0x1114b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushRequestViewIntervalClip(m, c, r); }
void a6ad::getMicroCodeAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b38u); e.si(2, nb::getMicroCodeAddress(e.i(4))); }
void getMicroCodeAddress_0x1114b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMicroCodeAddress(m, c, r); }
void transMicroCodeWithFlush_0x1114bc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114bc0u); e.sl(2, nb::transMicroCodeWithFlush(e.i(4))); }
void a6ad::resetMicroCodeManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114c30u); e.si(2, nb::resetMicroCodeManager()); }
void resetMicroCodeManager_0x1114c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::resetMicroCodeManager(m, c, r); }
void lift_d1::manager_sub_01115158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1115158u); e.si(2, nb::manager_sub_01115158(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_01115158_0x1115158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01115158(m, c, r); }
void lift_d1::manager_sub_01116698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1116698u); e.si(2, nb::manager_sub_01116698(e.i(4), e.i(5))); }
void manager_sub_01116698_0x1116698(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01116698(m, c, r); }
void lift_d1::manager_sub_01117340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117340u); e.si(2, nb::manager_sub_01117340(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01117340_0x1117340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01117340(m, c, r); }
void lift_d1::manager_sub_01117798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117798u); e.si(2, nb::manager_sub_01117798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01117798_0x1117798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01117798(m, c, r); }
void lift_d1::manager_sub_01117B58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117b58u); float r1; e.si(2, nb::manager_sub_01117B58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01117B58_0x1117b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01117B58(m, c, r); }
void AddCollisionDB_0x11186a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11186a8u); e.sf(0, nb::AddCollisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetCollisionDB_0x1118920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118920u); e.sf(0, nb::GetCollisionDB(e.i(4), e.i(5), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc_0x1118f48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118f48u); float r1; e.si(2, nb::GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_01119568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1119568u); float r1; e.si(2, nb::manager_sub_01119568(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01119568_0x1119568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01119568(m, c, r); }
void lift_d1::GetCollisionDBPlaneNormalZQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1119800u); float r1; e.si(2, nb::GetCollisionDBPlaneNormalZQuaternion(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBPlaneNormalZQuaternion_0x1119800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBPlaneNormalZQuaternion(m, c, r); }
void a8ad::GetCollisionEdgeHangQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1119c08u); float r1; e.si(2, nb::GetCollisionEdgeHangQuaternion(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionEdgeHangQuaternion_0x1119c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::GetCollisionEdgeHangQuaternion(m, c, r); }
void lift_d1::GetCollisionEdgePointerGlobalVerticalPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1119de0u); float r1; e.si(2, nb::GetCollisionEdgePointerGlobalVerticalPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionEdgePointerGlobalVerticalPlane_0x1119de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerGlobalVerticalPlane(m, c, r); }
void lift_d1::GetCollisionEdgePointerHVPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111a2d8u); float r1; e.si(2, nb::GetCollisionEdgePointerHVPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionEdgePointerHVPlane_0x111a2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerHVPlane(m, c, r); }
void lift_d1::GetCollisionEdgePointerOtherSideDBData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111a738u); e.si(2, nb::GetCollisionEdgePointerOtherSideDBData(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideDBData_0x111a738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideDBData(m, c, r); }
void lift_d1::GetCollisionDBNext3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111ad90u); e.si(2, nb::GetCollisionDBNext3(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3_0x111ad90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3(m, c, r); }
void lift_d1::GetCollisionDBNext3Direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111afe0u); e.si(2, nb::GetCollisionDBNext3Direct(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3Direct_0x111afe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3Direct(m, c, r); }
void lift_d1::GetCollisionDBEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b228u); nb::GetCollisionDBEdgeInfo(e.i(4), e.i(5), e.i(29)); }
void GetCollisionDBEdgeInfo_0x111b228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBEdgeInfo(m, c, r); }
void lift_d1::GetGeometryPointerWithCollisionDBDataGlobalPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b410u); e.sf(0, nb::GetGeometryPointerWithCollisionDBDataGlobalPoint(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetGeometryPointerWithCollisionDBDataGlobalPoint_0x111b410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerWithCollisionDBDataGlobalPoint(m, c, r); }
void lift_d1::GetGeometryPointerWithCollisionEdgeGlobalPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b6d8u); e.sf(0, nb::GetGeometryPointerWithCollisionEdgeGlobalPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetGeometryPointerWithCollisionEdgeGlobalPoint_0x111b6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerWithCollisionEdgeGlobalPoint(m, c, r); }
void a8ad::manager_sub_0111F190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111f190u); float r1; e.si(2, nb::manager_sub_0111F190(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0111F190_0x111f190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_0111F190(m, c, r); }
void lift_d1::manager_sub_0111F430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111f430u); float r1; e.si(2, nb::manager_sub_0111F430(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0111F430_0x111f430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0111F430(m, c, r); }
void lift_d1::manager_sub_011202B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11202b8u); e.si(2, nb::manager_sub_011202B8(e.i(4))); }
void manager_sub_011202B8_0x11202b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011202B8(m, c, r); }
void lift_d1::RelocateCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11203e0u); e.si(2, nb::RelocateCollisionWork(e.i(4), e.i(5), e.i(29))); }
void RelocateCollisionWork_0x11203e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateCollisionWork(m, c, r); }
void lift_d1::InitCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1120618u); e.si(2, nb::InitCollisionWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void InitCollisionWork_0x1120618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionWork(m, c, r); }
void lift_d1::GetCollisionWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11208b0u); e.si(2, nb::GetCollisionWorkSize(e.i(4))); }
void GetCollisionWorkSize_0x11208b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionWorkSize(m, c, r); }
void lift_d1::GetCollisionCameraAttributeShareArrayNumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11209d8u); e.si(2, nb::GetCollisionCameraAttributeShareArrayNumber(e.i(4), e.i(29))); }
void GetCollisionCameraAttributeShareArrayNumber_0x11209d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionCameraAttributeShareArrayNumber(m, c, r); }
void lift_d1::GetCollisionCameraAttributeShareArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1120a70u); nb::GetCollisionCameraAttributeShareArray(e.i(4), e.i(5), e.i(29)); }
void GetCollisionCameraAttributeShareArray_0x1120a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionCameraAttributeShareArray(m, c, r); }
void DebugDispCollisionDBEdge_0x1121838(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1121838u); nb::DebugDispCollisionDBEdge(e.i(4), e.i(5), e.i(29)); }
#endif
