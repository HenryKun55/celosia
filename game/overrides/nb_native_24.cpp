// nb_native_24.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{};
    float x1{}, x2{}, xd{};
    uint32_t nd{}, p3{}, p4{}, p9{}, n23{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    uint64_t w1{}, w2{};
    gptr<S1855> p5{}, p6{}, p7{}, p8{};
    tick(8);
    n2 = getDrawScreenWidth();
    at<int32_t>(fr) = n2;
    tick(8);
    n3 = getDrawScreenHeight();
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
        tick(8);
        n13 = getDrawScreenWidth();
        tick(8);
        n14 = getDrawScreenHeight();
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
    tick(8);
    const int32_t n1 = getDrawScreenWidth();
    at<int32_t>(fr + 4) = n1;
    tick(8);
    const int32_t n2 = getDrawScreenHeight();
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 12) = 0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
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
                    tick(8);
                    const int32_t n11 = getDrawScreenWidth();
                    tick(8);
                    const int32_t n12 = getDrawScreenHeight();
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
    const int32_t n6 = iosSPrintf(64, p3 + 152, g::a_01196110, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr);
    tick(8);
    iosSPrintf(n6, p3 + 116, g::a_01196110, sx64(p2->i32_0000), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr);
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
    const int32_t n7 = p2->i32_0040;
    at<uint64_t>(p3 + 440) = w5 & 0xfffffffffffffffbull & 0xfffffffffffffff7ull & 0xffffffffffffffefull;
    at<int32_t>(p3 + 580) = n7;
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
    const int32_t n8 = p2->i32_005c;
    at<int32_t>(p3 + 996) = 0;
    at<int32_t>(p3 + 992) = n8;
    const int32_t n9 = p2->i32_0060;
    at<int32_t>(p3 + 1004) = n9;
    if (n9 == 0)
        at<int32_t>(p3 + 1000) = 0;
    else
    {
        float xd{};
        const int32_t n10 = slot::dyn(n9, p1->p_0000, p3, -513, 1, -65, -33, -257, -129, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1156594u);
        at<int32_t>(p3 + 1000) = n10;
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
    const float x2 = initScriptObj(p1, fr + 48, slot::freg(0), fr);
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
int32_t manager_sub_01156790(gptr<S5954> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    windowDelete(p1->i32_00b4, fr);
    return flushScriptObjImmediate(p1, sp);
}

// adpcmLoadStsFile (0x1157c48)
int32_t adpcmLoadStsFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, x2, nd, 0x1157c7cu);
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    tick(8);
    const float x3 = sheetFileRead(p2, p1, n6, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr);
    at<int32_t>(p2 + 16) = n6;
    r_f0 = x3;
    return 0;
}

// seLoadHDFile (0x1158858)
int32_t seLoadHDFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, x2, nd, 0x1158898u);
    tick(8);
    const int32_t n7 = sndVabCreate();
    float x3{};
    if (p1 == 0)
    {
        tick(8);
        sheetMgrDirectFileLoad(0, 0, n6, (uint32_t)w1, fr, fr);
        if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
            x3 = x2;
        else
        {
            for (;;)
            {
                tick(32);
                slot::sfreg(0, x2);
                int32_t n11{}, n12{}, n10{}, n13{}, n14{}, n9{}, n8{};
                slot::dyn(0, n8, n6, n9, n10, n11, n12, n13, n14, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x3, 0x1158904u);
                if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
                    break;
                x2 = x3;
            }
        }
    }
    else
    {
        tick(8);
        x3 = sheetFileRead(n7, p1, n6, w1, 0, 0, 0, 0, slot::reg(11), x2, fr);
    }
    tick(8);
    sndVabHDOpen(n7, n6, (uint32_t)w1, fr);
    at<int32_t>(p2 + 28) = n7;
    r_f0 = x3;
    return n7;
}

// manager_sub_01158950 (0x1158950)
int32_t manager_sub_01158950(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = g::i32_0121d708;
    const int32_t n7 = 65536 < n6 ? 65536 : n6;
    if (n6 <= 0)
        return 0;
    tick(8);
    sheetFileRead(19005440, uint32_t(g::i32_0121d718), g::i32_0121d71c, sx64(n7), n1, n2, n3, n4, n5, x1, fr);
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
            int32_t n11{}, n6{}, n10{}, n7{}, n5{}, n9{}, n8{};
            float xd{};
            slot::dyn(n3, n5, n4, n6, n7, n8, n9, n10, n11, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1158a58u);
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
int32_t seLoadBDFile(gptr<S1139> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    const uint32_t n2 = at<int32_t>(p2 + 24);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n3));
    int32_t n4{}, n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
    {
        const uint32_t p4 = at<int32_t>(p3 + 8);
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(p4 + 12);
        n5 = p4;
    }
    else
        n4 = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::manager_sub_01158180(p2, n4, n1, p1, 0, 0, n5, n2, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n6;
}

// seUnloadBDFile (0x1158b58)
int32_t seUnloadBDFile(int32_t n1, gptr<S2196> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
        return n1;
    at<int32_t>(p1->i32_0018) = 0;
    tick(8);
    sndBDClose();
    const int32_t n2 = p1->i32_000c;
    tick(8);
    sndVabHDClose(p1, fr);
    uint32_t nd{};
    float xd{};
    slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1158b94u);
    return sndVabDelete(p1);
}

// dsysInit (0x11590b8)
void dsysInit(uint32_t sp)
{
    dsysFileInit();
    nicosysdInit(sx64(0), sx64(0), sx64(0), sx64(0), sp);
}

// manager_sub_011590D8 (0x11590d8)
int32_t manager_sub_011590D8(gptr<S6027> p1, uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = lib::strlen((uint32_t)w1);
    const int32_t n3 = ((uint32_t)(n2 + 22) >> 4) << 4;
    const int32_t n4 = fr - n3;
    const int32_t n5 = iosSPrintf(n3, n4, g::a_01196318, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), n4);
    const int32_t n6 = LoaderSysFOpen(n5, n4, n1, n4);
    p1->i32_0000 = n6;
    if (n6 >= 0)
        return 0;
    return -1;
}

// manager_sub_01159188 (0x1159188)
int32_t manager_sub_01159188(uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n1 = lib::strlen((uint32_t)w1);
    const int32_t n2 = ((uint32_t)(n1 + 22) >> 4) << 4;
    const int32_t n3 = fr - n2;
    const int32_t n4 = iosSPrintf(n2, n3, g::a_01196318, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), n3);
    LoaderSysGetstat(n4, n3, fr, n3);
    return at<int32_t>(fr + 8);
}

// dsysExistFileOpen (0x1159200)
int32_t dsysExistFileOpen(gptr<S6032> p1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, p3{}, p4{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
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
        n3 = manager_sub_011590D8(p2, w1, 1, fr);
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
    n7 = manager_sub_01159188(w1, fr);
    p1->i32_0000 = n7;
    return n2;
}

// InitExcelAutoModFile (0x1159318)
int32_t InitExcelAutoModFile(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    uint32_t p1{}, p2{}, p3{}, p4{}, nd{}, p5{}, p6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    float xd{};
    iosSPrintf(slot::reg(2), fr, g::a_011963e8, w1, w2, w3, w4, w5, w6, fr);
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
        n3 = manager_sub_011590D8(p1, sx64(fr), 1538, fr);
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
        slot::iosJumpRecoverPoint(g::a_01196350, n2, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159420u);
        n8 = g::i32_0121d730;
    }
    else
    {
        LoaderSysFClose(n4, at<int32_t>(p2), fr);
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
                return n8;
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
    return n8;
}

// OpenCsvModChkTempFile (0x1159490)
int32_t OpenCsvModChkTempFile(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    iosSPrintf(slot::reg(2), fr, g::a_011963e0, w1, w2, w3, w4, w5, w6, fr);
    const uint32_t p1 = g::i32_0121d72c;
    if (p1 != 0)
    {
        const int32_t n1 = g::i32_0121d730;
        g::i32_0121d72c = at<int32_t>(p1 + 12);
        at<int32_t>(p1 + 12) = n1;
        g::i32_0121d730 = p1;
    }
    if (p1 == 0)
        return 0;
    at<int32_t>(p1 + 8) = 1538;
    at<int32_t>(p1 + 4) = 0;
    const int32_t n3 = manager_sub_011590D8(p1, sx64(fr), 1538, fr);
    const int32_t n2 = n3 < 0 ? (uint32_t)0 : p1;
    if (n2 != 0)
        return n2;
    const int32_t n4 = g::i32_0121d730;
    if (n4 != 0)
    {
        uint32_t p2 = n4;
        uint32_t p3 = 0;
        while (p1 != p2)
        {
            const int32_t n5 = at<int32_t>(p2 + 12);
            if (n5 == 0)
                return n2;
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
                        iosSPrintf(18415616, fr, g::a_01196408, sx64(at<int32_t>(n10)), w1, w2, w3, w4, w5, fr);
                    }
                    else
                    {
                        tick(8);
                        iosSPrintf(18415616, fr, g::a_01196400, sx64(at<int32_t>(n10)), w1, w2, w3, w4, w5, fr);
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
    const int32_t n13 = at<int32_t>(p1 + 4);
    int32_t n14{};
    if (n13 != 0)
    {
        slot::iosJumpRecoverPoint(g::a_01196390, 0, n12, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159718u);
        n14 = -1;
    }
    else
    {
        tick(8);
        n14 = LoaderSysFWrite(n13, at<int32_t>(p1), n6, n12, fr);
    }
    if (n6 == 0)
        return ~(uint32_t)n14 >> 31;
    int32_t n16{}, n17{}, n19{}, n20{}, n18{}, n21{}, n15{};
    slot::iosFree(n6, n15, n16, n17, n18, n19, n20, n21, fr, xd, nd, 0x115972cu);
    return ~(uint32_t)n14 >> 31;
}

// AddSegmentCsvModChkTempFile (0x1159760)
int32_t AddSegmentCsvModChkTempFile(gptr<S6039> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{}, p2{}, p3{}, p4{};
    float xd{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x10{};
    int32_t n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n17{}, n18{}, n14{}, n15{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{};
    uint64_t w1{}, w2{};
    at<int32_t>(fr + 68) = n2;
    at<int32_t>(fr + 64) = n1;
    at<int32_t>(fr + 72) = n4;
    n8 = slot::iosMallocAlign(g::a_001e0c88, 128, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x11597b8u);
    p2 = at<int32_t>(fr + 68);
    tick(8);
    iosSPrintf(p2, n8, g::a_01196410, sx64(at<int32_t>(p2)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    n9 = lib::strlen(n8);
    n10 = p1->i32_0004;
    if (n10 != 0)
    {
        slot::iosJumpRecoverPoint(g::a_01196390, 0, n9, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159808u);
        n11 = -1;
    }
    else
    {
        tick(8);
        n11 = LoaderSysFWrite(n10, p1->p_0000, n8, n9, fr);
    }
    if (n8 != 0)
    {
        slot::iosFree(n8, n17, n18, n12, n13, n14, n15, n16, fr, xd, nd, 0x1159820u);
        n8 = 0;
    }
    p3 = at<int32_t>(fr + 68);
    if (~(uint32_t)n11 >> 31 != 0)
    {
        n19 = at<int32_t>(p3 + 12);
        at<int32_t>(fr + 76) = 0;
        n20 = at<int32_t>(p3 + 16);
        if (n19 > 0)
        {
            at<int8_t>(fr + 80) = g::u8_011963f0;
            for (;;)
            {
                tick(32);
                n21 = 0;
                n22 = 0;
                for (;;)
                {
                    tick(32);
                    if (n21 == 1)
                    {
                        if (n8 == 0)
                        {
                            n8 = slot::iosMallocAlign(g::a_001e0c88, n22, 16, n12, n13, n14, n15, n16, fr, xd, nd, 0x1159890u);
                            n23 = at<uint8_t>(fr + 80);
                        }
                        else
                        {
                            trap(0x1159870u);
                            n23 = at<uint8_t>(fr + 80);
                        }
                        at<int8_t>(n8) = n23;
                    }
                    if (n3 >= 0)
                    {
                        n24 = -1;
                        p4 = at<int32_t>(fr + 72) - 12;
                        for (;;)
                        {
                            tick(32);
                            if (n24 != -1)
                            {
                                n25 = at<int32_t>(p4 + 4);
                                if (n24 == n3 - 1)
                                {
                                    if (n25 == 0)
                                    {
                                        n26 = at<int32_t>(p4 + 8);
                                        slot::dyn(n26, n20, n17, n18, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x1159970u);
                                        w1 = asbits((double)x9);
                                        tick(8);
                                        iosSPrintf((uint32_t)w1, fr, g::a_01196440, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr);
                                        goto L_115998c;
                                    }
                                    n27 = slot::dyn(n25, n20, n17, n18, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1159948u);
                                    n28 = g::a_01196438;
                                }
                                else
                                {
                                    if (n25 == 0)
                                    {
                                        n29 = at<int32_t>(p4 + 8);
                                        slot::dyn(n29, n20, n17, n18, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, x10, 0x1159910u);
                                        w2 = asbits((double)x10);
                                        tick(8);
                                        iosSPrintf((uint32_t)w2, fr, g::a_01196430, w2, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr);
                                        goto L_115998c;
                                    }
                                    n27 = slot::dyn(n25, n20, n17, n18, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x11598f8u);
                                    n28 = g::a_01196428;
                                }
                                tick(8);
                                iosSPrintf(n27, fr, n28, sx64(n27), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                            }
                            else
                            {
                                n30 = g::u16_01196424;
                                n31 = g::u8_01196426;
                                at<int32_t>(fr) = at<int32_t>(g::a_01196420);
                                at<int16_t>(fr + 4) = n30;
                                at<int8_t>(fr + 6) = n31;
                            }
L_115998c:;
                            if (n21 != 0)
                            {
                                tick(8);
                                lib::strcat(n8, fr);
                            }
                            else
                            {
                                tick(8);
                                n32 = lib::strlen(fr);
                                n22 = n22 + n32 + 2;
                            }
                            if (n24 + 1 >= n3)
                                break;
                            n24 += 1;
                            p4 += 12;
                        }
                    }
                    if (n21 == 1)
                    {
                        tick(8);
                        n33 = lib::strlen(n8);
                        n34 = p1->i32_0004;
                        if (n34 != 0)
                        {
                            slot::iosJumpRecoverPoint(g::a_01196390, 0, n33, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159a08u);
                            n35 = -1;
                        }
                        else
                        {
                            tick(8);
                            n35 = LoaderSysFWrite(n34, p1->p_0000, n8, n33, fr);
                        }
                        if (n8 != 0)
                        {
                            slot::iosFree(n8, n17, n18, n12, n13, n14, n15, n16, fr, xd, nd, 0x1159a20u);
                            n8 = 0;
                        }
                        if (~(uint32_t)n35 >> 31 == 0)
                            goto L_1159828;
                    }
                    if (n21 + 1 >= 2)
                        break;
                    n21 += 1;
                }
                n36 = at<int32_t>(at<int32_t>(fr + 68) + 12);
                at<int32_t>(fr + 76) = at<int32_t>(fr + 76) + 1;
                n37 = at<int32_t>(fr + 64);
                if (at<int32_t>(fr + 76) >= n36)
                    break;
                n20 += n37;
            }
        }
        if (n8 == 0)
            return 1;
        slot::iosFree(n8, n17, n18, n12, n13, n14, n15, n16, fr, xd, nd, 0x1159a70u);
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
    int32_t n1{}, n2{}, n3{}, n6{}, n7{}, n5{}, n9{}, n8{}, n4{}, n10{};
    uint32_t nd{}, p3{}, p4{};
    float xd{}, x1{}, x2{}, x3{};
    p2 = p1->p_0000;
    n1 = p2->i32_0004;
    if (n1 != 0)
        slot::iosJumpRecoverPoint(g::a_01196350, (uint32_t)w1, (uint32_t)w2, (uint32_t)w3, 0, 0, 0, 0, fr, xd, nd, 0x1159afcu);
    else
    {
        tick(8);
        LoaderSysFClose(n1, p2->i32_0000, fr);
    }
    n2 = g::i32_0121d730;
    if (n2 != 0)
    {
        p3 = n2;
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
        n2 = 18994988;
    }
    p1->p_0000 = 0;
L_1159b5c:;
    tick(8);
    n9 = iosSPrintf(n2, fr + 256, g::a_011963e0, w2, sx64(n4), sx64(n5), sx64(n6), sx64(n7), sx64(n8), fr);
    tick(8);
    iosSPrintf(n9, fr + 48, g::a_01196448, w1, sx64(fr + 256), w3, sx64(0), sx64(0), sx64(0), fr);
    tick(8);
    n10 = lib::strlen(fr + 48);
    tick(8);
    x1 = nicosysdSendDataStart(fr + 16, 1002, g::a_001e0c88, n10 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n10 + 1, x1, fr);
    tick(8);
    x3 = nicosysdExec(fr + 16, fr, g::a_0115a9f0, x2, fr);
    return x3;
}

// CreateCsvModChkTempFileIppatu (0x1159c00)
int32_t CreateCsvModChkTempFileIppatu(uint64_t w1, uint64_t w2, int32_t n1, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t p1{}, p2{}, nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    float xd{};
    tick(8);
    n2 = OpenCsvModChkTempFile(w1, w3, w4, w5, w6, w7, fr);
    at<int32_t>(fr) = n2;
    if (n2 == 0)
        return n2;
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
            n6 = at<int32_t>(p2 + 4);
            if (n6 != 0)
                slot::iosJumpRecoverPoint(g::a_01196350, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159d60u);
            else
            {
                tick(8);
                LoaderSysFClose(n6, at<int32_t>(p2), fr);
            }
            n7 = g::i32_0121d730;
            if (n7 == 0)
                goto L_1159dc4;
            n8 = at<int32_t>(fr);
            p3 = n7;
            p4 = 0;
            while (n8 != p3)
            {
                tick(32);
                n9 = at<int32_t>(p3 + 12);
                if (n9 == 0)
                    return 0;
                p4 = p3;
                p3 = n9;
            }
            n10 = at<int32_t>(p3 + 12);
            if (p4 == 0)
            {
                g::i32_0121d730 = n10;
                p5 = n8;
            }
            else
            {
                at<int32_t>(p4 + 12) = n10;
                p5 = at<int32_t>(fr);
            }
            at<int32_t>(p5 + 12) = at<int32_t>(18994988);
            at<int32_t>(18994988) = at<int32_t>(fr);
            goto L_1159dc4;
        }
L_1159dd8:;
        tick(8);
        CloseCsvModChkTempFile(fr, sx64(at<int32_t>(at<int32_t>((uint32_t)w4 + 56))), w1, w2, fr);
        return 1;
    }
    p6 = at<int32_t>(fr);
    n11 = at<int32_t>(p6 + 4);
    if (n11 != 0)
        slot::iosJumpRecoverPoint(g::a_01196350, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159c90u);
    else
    {
        tick(8);
        LoaderSysFClose(n11, at<int32_t>(p6), fr);
    }
    n12 = g::i32_0121d730;
    if (n12 != 0)
    {
        n13 = at<int32_t>(fr);
        p7 = n12;
        p8 = 0;
        while (n13 != p7)
        {
            tick(32);
            n14 = at<int32_t>(p7 + 12);
            if (n14 == 0)
                return 0;
            p8 = p7;
            p7 = n14;
        }
        n15 = at<int32_t>(p7 + 12);
        if (p8 == 0)
        {
            g::i32_0121d730 = n15;
            p9 = n13;
        }
        else
        {
            at<int32_t>(p8 + 12) = n15;
            p9 = at<int32_t>(fr);
        }
        at<int32_t>(p9 + 12) = g::i32_0121d72c;
        g::i32_0121d72c = at<int32_t>(fr);
    }
L_1159dc4:;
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
    int32_t n4{};
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196328, n1, n2, n2, 18994988, (uint32_t)w1, 0, 0, fr, xd, nd, 0x1159eb4u);
        n4 = p1;
    }
    else
    {
        const int32_t n5 = manager_sub_011590D8(p1, w1, n2, fr);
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
    const int32_t n1 = p1->i32_0004;
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196350, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159f68u);
    }
    else
        LoaderSysFClose(n1, p1->i32_0000, fr);
    const int32_t n2 = g::i32_0121d730;
    if (n2 != 0)
    {
        uint32_t p2 = n2;
        uint32_t p3 = 0;
        while ((uint32_t)p1 != p2)
        {
            const int32_t n3 = at<int32_t>(p2 + 12);
            if (n3 == 0)
                return;
            p3 = p2;
            p2 = n3;
        }
        const int32_t n4 = at<int32_t>(p2 + 12);
        if (p3 == 0)
            g::i32_0121d730 = n4;
        else
            at<int32_t>(p3 + 12) = n4;
        p1->i32_000c = g::i32_0121d72c;
        g::i32_0121d72c = p1;
    }
}

// dsysRead (0x1159fd0)
int32_t dsysRead(gptr<S0100> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n3 = p1->i32_0004;
    if (n3 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196370, n1, n2, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a004u);
        return -1;
    }
    const int32_t n4 = LoaderSysFRead(n3, p1->i32_0000, n1, n2, fr);
    return n4;
}

// dsysWrite (0x115a018)
int32_t dsysWrite(gptr<S0107> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n3 = p1->i32_0004;
    if (n3 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196390, n1, n2, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a04cu);
        return -1;
    }
    const int32_t n4 = LoaderSysFWrite(n3, p1->i32_0000, n1, n2, fr);
    return n4;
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
    if (n3 < n2)
    {
        uint32_t nd{};
        float xd{};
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
                    const int32_t n14 = dsysRead(p1, n9 + n11, n12, fr);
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
                dsysRead(p1, n9, n2, fr);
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
                            const int32_t n21 = dsysRead(p1, n20 + 18996200, n18, fr);
                            n18 -= n21;
                            if (n21 < 0 || n18 <= 0)
                                break;
                            n20 += n21;
                        }
                    }
                }
                else
                    dsysRead(p1, 18996200, n18, fr);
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
    uint32_t nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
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
            n7 = dsysRead(n2, (uint32_t)p1 + n4, n5, fr);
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
        dsysRead(n2, p1, 12, fr);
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
                n13 = dsysRead(n2, n12 + 18996200, n10, fr);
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
        dsysRead(n2, 18996200, n10, fr);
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

// nicosysdRebootRequest (0x115a5e8)
void nicosysdRebootRequest(uint32_t sp)
{
    const uint32_t fr = sp - 240;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n12{}, n14{};
    if (g::i32_0118fe00 == 0)
        return;
    n1 = _dsysOpen(0x121db28ull, 0, 2, fr);
    if (n1 == 0)
        return;
    n2 = lib::strlen(18996072);
    n3 = ((uint32_t)(n2 + 47) >> 4) << 4;
    n4 = fr - n3;
    n5 = iosSPrintf(n3, n4, g::a_01196658, 0x121db68ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), n4);
    n6 = LoaderSysGetstat(n5, n4, fr, n4);
    if (n6 != 0)
        trap(0x115a688u);
    n7 = g::i8_0119666c;
    n8 = g::i8_0119666d;
    at<un32>(fr + 64) = at<un32>(g::a_01196668);
    at<int8_t>(fr + 68) = n7;
    at<int8_t>(fr + 69) = n8;
    at<int8_t>(fr + 70) = g::i8_0119666e;
    n9 = 7;
    n10 = 0;
    for (;;)
    {
        n11 = dsysWrite(n1, fr + 64 + n10, n9, n4);
        n9 -= n11;
        if (n11 < 0 || n9 <= 0)
            break;
        n10 += n11;
    }
    dsysClose(n1, n4);
L_115a72c:;
    for (;;)
    {
        n13 = LoaderSysGetstat(n12, n4, fr + 80, n4);
        if (n13 == 0)
        {
            n14 = lib::memcmp(fr + 12, fr + 92, 8);
            if (n14 != 0)
                break;
        }
        n12 = 999995;
        for (;;)
        {
            if (n12 == -1)
                goto L_115a72c;
            n12 -= 4;
        }
    }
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

// nicosysdSendDataWrite (0x115a7e8)
float nicosysdSendDataWrite(gptr<S6055> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_0118fe00 == 0)
        return x1;
    lib::memcpy(p1->i32_000c + p1->i32_0008, n1, n2);
    const int32_t n3 = p1->i32_0010;
    const int32_t n4 = p1->i32_0008 + n2;
    p1->i32_0008 = n4;
    if (n3 >= n4)
        return 0.0f;
    uint32_t nd{};
    slot::iosJumpRecoverPoint(g::a_011965e0, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x115a844u);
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

// nicosysdDummyReadCallBack (0x115a928)
int32_t nicosysdDummyReadCallBack(gptr<S0100> p1, gptr<S6064> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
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
            const bool b1 = n8 < 1001;
            const int32_t n11 = b1 ? n8 : 1000;
            int32_t n12{};
            if (n9 == 0)
            {
                n12 = 0;
                n7 = (int32_t)(b1);
            }
            else
            {
                n12 = manager_sub_0115A0C0(p1, 18995000, n11, fr);
                n7 = n12;
            }
            if (n12 == 0)
                n8 -= n11;
            else
            {
                uint32_t nd{};
                float xd{};
                n7 = slot::iosJumpRecoverPoint(g::a_01196620, n10, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115a9b8u);
                n8 -= n11;
            }
            if (n8 <= 0)
                break;
            n9 = g::i32_0118fe00;
        }
    }
    return n7;
}

// nicosysdEchoReadCallBack (0x115a9f0)
int32_t nicosysdEchoReadCallBack(gptr<S0100> p1, gptr<S6065> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n7 = g::i32_0118fe00;
    if (n7 != 0)
    {
        int32_t n8 = p2->i32_0008;
        if (n8 <= 0)
            return n7;
        const int32_t n9 = p2;
        do
        {
            const int32_t n10 = n8 < 1001 ? n8 : 1000;
            const int32_t n11 = g::i32_0118fe00 == 0 ? int32_t(0) : int32_t(manager_sub_0115A0C0(p1, 18995000, n10, fr));
            n7 = n10 + 18995000;
            if (n11 != 0)
            {
                uint32_t nd{};
                float xd{};
                slot::iosJumpRecoverPoint(g::a_01196620, n9, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115aa7cu);
            }
            n8 -= n10;
            at<int8_t>(n7) = 0;
        } while (n8 > 0);
    }
    return n7;
}

// nicosysdForceEchoReadCallBack (0x115aab8)
int32_t nicosysdForceEchoReadCallBack(gptr<S0100> p1, gptr<S6066> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n7 = g::i32_0118fe00;
    if (n7 != 0)
    {
        int32_t n8 = p2->i32_0008;
        if (n8 <= 0)
            return n7;
        const int32_t n9 = p2;
        do
        {
            const int32_t n10 = n8 < 1001 ? n8 : 1000;
            const int32_t n11 = g::i32_0118fe00 == 0 ? int32_t(0) : int32_t(manager_sub_0115A0C0(p1, 18995000, n10, fr));
            n7 = n10 + 18995000;
            if (n11 != 0)
            {
                uint32_t nd{};
                float xd{};
                slot::iosJumpRecoverPoint(g::a_01196620, n9, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115ab44u);
            }
            n8 -= n10;
            at<int8_t>(n7) = 0;
        } while (n8 > 0);
    }
    return n7;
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

// nicosysdInit (0x115ac68)
void nicosysdInit(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_0118fe00 == 0)
        return;
    const int32_t n1 = iosSPrintf(18415616, 18996008, g::a_011964b8, 0x11964c0ull, 0x11964e0ull, w1, w2, w3, w4, fr);
    const int32_t n2 = iosSPrintf(n1, 18996072, g::a_011964b8, 0x11964c0ull, 0x11964f0ull, sx64(0), sx64(0), sx64(0), sx64(0), fr);
    iosSPrintf(n2, 18996136, g::a_011964b8, 0x11964c0ull, 0x1196500ull, sx64(0), sx64(0), sx64(0), sx64(0), fr);
    nicosysdRebootRequest(fr);
    g::i32_0118fe0c = 1;
    const int32_t n3 = iosCreateSema(1, 1, fr);
    g::i32_0121db24 = n3;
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
    const int32_t n2 = ((uint32_t)(n1 + 75) >> 4) << 4;
    const int32_t n3 = fr - n2;
    at<int32_t>(fr + 52) = n1 + 60;
    at<int32_t>(fr + 48) = 1000;
    tick(8);
    iosSPrintf(n2, n3, g::a_01196670, w1, 0x3e8ull, sx64(0), sx64(0), sx64(0), sx64(0), n3);
    tick(8);
    const float x1 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n1 + 68, 0, 0, 0, 0, slot::freg(0), n3);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr, fr + 48, 4, x1, n3);
    tick(8);
    const float x3 = nicosysdSendDataWrite(fr, fr + 52, 4, x2, n3);
    tick(8);
    const float x4 = nicosysdSendDataWrite(fr, n3, at<int32_t>(fr + 52), x3, n3);
    tick(8);
    const float x5 = nicosysdExec(fr, fr + 32, g::a_0115ad28, x4, n3);
    r_f0 = x5;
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
    const float x9 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x10 = nicosysdSendDataWrite(fr, fr + 48, 4, x9, fr);
    tick(8);
    const float x11 = nicosysdSendDataWrite(fr, fr + 52, 4, x10, fr);
    tick(8);
    const float x12 = nicosysdSendDataWrite(fr, fr + 56, 4, x11, fr);
    tick(8);
    const float x13 = nicosysdSendDataWrite(fr, 18996216, at<int32_t>(fr + 56), x12, fr);
    tick(8);
    const float x14 = nicosysdExec(fr, fr + 32, g::a_0115ad28, x13, fr);
    r_f0 = x14;
    return at<int32_t>(fr + 36);
}

// csvMakeClose (0x115af70)
int32_t csvMakeClose(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    at<int32_t>(fr + 48) = 2000;
    tick(8);
    const float x2 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, 8, n2, n3, n4, n5, x1, fr);
    tick(8);
    const float x3 = nicosysdSendDataWrite(fr, fr + 48, 4, x2, fr);
    tick(8);
    const float x4 = nicosysdSendDataWrite(fr, fr + 52, 4, x3, fr);
    tick(8);
    nicosysdExec(fr, fr + 32, g::a_0115ad28, x4, fr);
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
    const float x1 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr, fr + 48, 4, x1, fr);
    tick(8);
    const float x3 = nicosysdSendDataWrite(fr, fr + 52, 4, x2, fr);
    tick(8);
    const float x4 = nicosysdSendDataWrite(fr, fr + 56, 4, x3, fr);
    tick(8);
    const float x5 = nicosysdSendDataWrite(fr, n2, at<int32_t>(fr + 56), x4, fr);
    tick(8);
    const float x6 = nicosysdExec(fr, fr + 32, g::a_0115ad28, x5, fr);
    r_f0 = x6;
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
    const float x1 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr, fr + 48, 4, x1, fr);
    tick(8);
    const float x3 = nicosysdSendDataWrite(fr, fr + 52, 4, x2, fr);
    tick(8);
    const float x4 = nicosysdSendDataWrite(fr, fr + 56, 4, x3, fr);
    tick(8);
    const float x5 = nicosysdSendDataWrite(fr, n2, at<int32_t>(fr + 56), x4, fr);
    tick(8);
    const float x6 = nicosysdExec(fr, fr + 32, g::a_0115ad28, x5, fr);
    r_f0 = x6;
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

// sheetFsInit (0x115ba38)
void sheetFsInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n6 = IosGetMergeDataFileName();
    uint32_t nd{};
    float xd{};
    slot::iosCdStInit(n6, n1, n2, n3, n4, n5, fr, xd, nd, 0x115ba50u);
    manager_sub_0115B140(sp);
}

// sheetFsExistTexSegIndexCallBack (0x115baf8)
void sheetFsExistTexSegIndexCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0121ebfc <= 0)
        return;
    int32_t n9 = 0;
    uint32_t n10 = g::i32_0121ebf8;
    for (;;)
    {
        tick(32);
        const uint32_t n11 = n9 << 3;
        int32_t n12{};
        if (at<int32_t>(n11 + n10) == 0)
            n12 = g::i32_0121ebfc;
        else
        {
            float xd{};
            slot::dyn(n1, n9, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115bb54u);
            at<int32_t>(n11 + at<int32_t>(19000312)) = 0;
            n12 = g::i32_0121ebfc;
        }
        if (n9 + 1 >= n12)
            return;
        n9 += 1;
        n10 = at<int32_t>(19000312);
    }
}

// sheetFsDataRead (0x115bbc8)
int32_t sheetFsDataRead(int32_t n1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    slot::sreg(2, n1);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::iosCdStRead(n2, w1, n3, n4, n5, n6, n7, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n8;
}

// sheetFsSkipRead (0x115bbe8)
void sheetFsSkipRead(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    slot::iosCdStSkip(n1, xd, nd, 0x0u);
}

// sheetFsSectorAlignSkip (0x115bc00)
uint64_t sheetFsSectorAlignSkip()
{
    uint32_t nd{};
    float xd{};
    return slot::iosCdStSectorAlignSkip(xd, nd, 0x0u);
}

// sheetFsLoadMap (0x115be38)
void sheetFsLoadMap(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n14{}, n15{}, n17{}, n18{};
    uint32_t n12{}, n13{}, p1{}, nd{}, n16{};
    float xd{};
    n7 = g::i32_0118fe14;
    at<int32_t>(fr + 16) = n6;
    if (n7 == 0)
    {
        n8 = -1;
        n9 = n3;
        n10 = n4;
    }
    else
    {
        at<int8_t>(fr) = 2;
        at<int8_t>(fr + 3) = n5;
        at<int8_t>(fr + 1) = n2;
        at<int8_t>(fr + 2) = n3;
        at<int16_t>(fr + 6) = n4;
        n8 = manager_sub_0115C2C0(n7, fr);
    }
    if (n8 < 0)
    {
        if (g::i32_0121ec28 <= 0)
            n11 = 0;
        else
        {
            n12 = g::i32_0121ec2c;
            n13 = 0;
            n14 = 0;
            for (;;)
            {
                tick(32);
                p1 = n12 + n13;
                tick(8);
                n15 = lib::strcmp(n1, at<int32_t>(p1));
                if (n15 == 0)
                    goto L_115bf1c;
                if (!(n14 + 1 < at<int32_t>(19000360)))
                {
                    n11 = p1;
                    break;
                }
                n12 = g::i32_0121ec2c;
                n13 += 40;
                n14 += 1;
            }
        }
        slot::iosJumpRecoverPoint(g::a_011966e0, n1, n9, n10, n5, n6, 0, 0, fr, xd, nd, 0x115bf18u);
        p1 = n11;
L_115bf1c:;
        if (n2 == 2)
        {
            if (n3 == 0)
            {
                n16 = at<int32_t>(p1 + 16);
                goto L_115bfac;
            }
            if (n3 == 1)
            {
                n16 = at<int32_t>(p1 + 20);
                goto L_115bfac;
            }
        }
        if (n2 == 1)
        {
            if (n3 == 0)
            {
                n16 = at<int32_t>(p1 + 24);
                goto L_115bfac;
            }
            if (n3 == n2)
            {
                n16 = at<int32_t>(p1 + 28);
                goto L_115bfac;
            }
        }
        if (n2 == 0)
        {
            if (n3 == 0)
            {
                n16 = at<int32_t>(p1 + 32);
                goto L_115bfac;
            }
            if (n3 == 1)
            {
                n16 = at<int32_t>(p1 + 36);
                goto L_115bfac;
            }
        }
        slot::iosJumpRecoverPoint(g::a_01196708, n1, n2, n3, n5, n6, n17, n18, fr, xd, nd, 0x115bfacu);
        n16 = 0;
L_115bfac:;
        n8 = at<int32_t>((n4 << 3) + n16);
    }
    slot::iosCdStStart(n8, xd, nd, 0x115bfc0u);
    slot::dyn(at<int32_t>(fr + 16), 0, 0, slot::reg(6), slot::reg(7), n5, n6, n17, n18, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x115bfd0u);
    tick(8);
    iosCdStStop();
}

// sheetFsLoadStageTex (0x115c008)
void sheetFsLoadStageTex(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n11{}, n12{}, n13{}, n16{}, n18{}, n17{}, n15{};
    uint32_t n9{}, n10{}, p1{}, nd{}, n14{};
    float xd{};
    if (g::i32_0118fe14 == 0)
        n3 = -1;
    else
    {
        n4 = g::i8_011966b4;
        n5 = g::i8_011966b5;
        at<un32>(fr + 16) = at<un32>(g::a_011966b0);
        at<int8_t>(fr + 20) = n4;
        at<int8_t>(fr + 21) = n5;
        at<int16_t>(fr + 4) = n1;
        tick(8);
        n6 = lib::strcmp(fr + 16, g::a_011966a0);
        if (n6 != 0)
            at<int8_t>(fr) = 1;
        else
            at<int8_t>(fr) = 0;
        n7 = g::i32_0118fe14;
        n3 = manager_sub_0115C2C0(n7, fr);
    }
    if (n3 < 0)
    {
        if (g::i32_0121ec18 <= 0)
            n8 = 0;
        else
        {
            n9 = g::i32_0121ec20;
            n10 = 0;
            n11 = 0;
            for (;;)
            {
                tick(32);
                p1 = n9 + n10;
                tick(8);
                n12 = lib::strcmp(g::a_011966a0, at<int32_t>(p1));
                n13 = g::i32_0121ec18;
                if (n12 == 0)
                    goto L_115c10c;
                if (n11 + 1 >= n13)
                {
                    n8 = p1;
                    break;
                }
                n9 = g::i32_0121ec20;
                n10 += 28;
                n11 += 1;
            }
        }
        slot::iosJumpRecoverPoint(g::a_011966b8, g::a_011966a0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115c10cu);
        p1 = n8;
L_115c10c:;
        n14 = at<int16_t>((n1 << 1) + at<int32_t>(p1 + 8));
        if ((n14 & 0x8000u) != 0)
            n3 = at<int32_t>((g::i32_0118fe10 << 3) + (((n14 & 0x7fffu) << 3) + at<int32_t>(p1 + 24)) - 8);
        else
            n3 = at<int32_t>((n14 << 3) + at<int32_t>(p1 + 20));
    }
    slot::iosCdStStart(n3, xd, nd, 0x115c168u);
    slot::dyn(n2, 0, 0, slot::reg(6), slot::reg(7), n15, n16, n17, n18, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x115c174u);
    tick(8);
    iosCdStStop();
}

// sheetFsLoadAdpcmInt (0x115c1a8)
void sheetFsLoadAdpcmInt(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::iosIopRead(at<int32_t>(g::i32_0121ec34 + (n1 << 3)) + n2, n3, n4, n3, n4, n5, n6, n7, sp, xd, nd, 0x0u);
}

// sheetFsSetSpecialFs (0x115c298)
void sheetFsSetSpecialFs(int32_t n1, uint32_t n2)
{
    g::i32_0118fe14 = n1;
    iosCdSetMode(n1 == 0 ? 0 : (int32_t)(n2 != 0));
}

// manager_sub_0115C2C0 (0x115c2c0)
int32_t manager_sub_0115C2C0(gptr<S6087> p1, gptr<S6088> p2)
{
    int32_t n1{}, n2{}, n5{};
    uint32_t p3{}, n3{};
    n1 = p1->i32_0004;
    if (n1 > 0)
    {
        p3 = p1->p_0008;
        n2 = 0;
        for (;;)
        {
            n3 = p2->i8_0000;
            if (!(n3 != at<int8_t>(p3)) && n3 < 5u)
            {
                switch (n3)
                {
                case 0: case 1:
                {
                    if (p2->i16_0004 != at<int16_t>(p3 + 4))
                        goto L_115c378;
                    return at<int32_t>(p3 + 8);
                }
                case 2:
                {
                    p2->i16_0004 = 0;
                    n5 = lib::memcmp(p2, p3, 8);
                    if (n5 == 0)
                        return at<int32_t>(p3 + 8);
                    n1 = p1->i32_0004;
                    goto L_115c378;
                }
                case 3: case 4:
                {
                    if (p2->i16_0004 != at<int16_t>(p3 + 4))
                        goto L_115c378;
                    goto L_115c350;
                }
                default: __builtin_unreachable();
                }
            }
L_115c378:;
            if (n2 + 1 >= n1)
                goto L_115c384;
            p3 += 16;
            n2 += 1;
        }
L_115c350:;
        return at<int32_t>(p3 + (g::i32_0118fe10 << 3) + 8);
    }
L_115c384:;
    return -1;
}

// sheetFileUnloadCallBack (0x115c3c8)
int32_t sheetFileUnloadCallBack(gptr<S6089> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S9872> p2{};
    int32_t n7{}, n8{}, n9{}, n10{}, n13{}, n14{}, n16{}, n17{};
    uint32_t p3{}, n11{}, n12{}, p4{}, n15{}, p5{}, nd{};
    float xd{};
    bool b1{};
    p2 = p1->p_0038;
    n7 = p2->i32_000c;
    at<int32_t>(fr) = n7;
    p3 = p2->i32_0008;
    if (n7 <= 0)
        return n7;
    n8 = at<int32_t>(p3 + 12);
    n9 = 0;
    n10 = at<int32_t>(p3 + 24);
    for (;;)
    {
        tick(32);
        at<int32_t>(fr + 4) = p2->i32_0010 + n8 * n9;
        if (n10 > 0)
        {
            n11 = 0;
            n12 = at<int32_t>(p3 + 28);
            n13 = 0;
            for (;;)
            {
                tick(32);
                p4 = n11 + n12;
                n14 = at<int32_t>(p4 + 8);
                n15 = at<int32_t>(p4);
                if (n14 != 0)
                {
                    p5 = at<int32_t>(fr + 4) + n15;
                    n16 = at<int32_t>(p5);
                    if (n16 == 0)
                        goto L_115c4ac;
                    n17 = at<int32_t>(p5 + 4);
                    g::i32_0121ec54 = n15;
                    g::i32_0121ec58 = n17;
                    g::i32_0121ec48 = 0;
                    g::i32_0121ec4c = p2;
                    g::i32_0121ec50 = n9;
                    if (19000392 == 0)
                        slot::iosJumpRecoverPoint(g::a_01196798, n16, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115c494u);
                    slot::dyn(n14, 19000392, n16, at<int32_t>(p5 + 8), n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115c4a4u);
                    n10 = at<int32_t>(p3 + 24);
                }
L_115c4ac:;
                if (n13 + 1 >= n10)
                    break;
                n11 += 12;
                n12 = at<int32_t>(p3 + 28);
                n13 += 1;
            }
        }
        b1 = n9 + 1 < at<int32_t>(fr);
        if (!b1)
            return (int32_t)(b1);
        n8 = at<int32_t>(p3 + 12);
        n9 += 1;
    }
}

// manager_sub_0115C500 (0x115c500)
int32_t manager_sub_0115C500(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 240;
    float x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x23{}, x19{}, x22{}, x21{}, x18{}, x20{}, x16{}, x17{};
    int32_t n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n35{}, n36{}, n34{}, n37{}, n38{}, n40{}, n72{}, n43{}, n42{}, n45{}, n47{}, n44{}, n41{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n62{}, n63{}, n64{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n73{}, n74{}, n75{}, n76{}, n46{}, n77{}, n79{}, n80{}, n81{}, n83{}, n85{}, n87{}, n88{}, n89{}, n90{}, n92{};
    uint32_t n19{}, n20{}, p1{}, nd{}, p2{}, n39{}, p3{}, n48{}, p4{}, p5{}, p6{}, p7{}, p8{}, n61{}, n65{}, p9{}, p10{}, p11{}, p12{}, n78{}, p13{}, p14{}, n82{}, n84{}, p15{}, n86{}, p16{}, p17{}, n91{}, p18{};
    bool b1{}, b2{};
    at<int32_t>(fr + 84) = n3;
    tick(8);
    sheetFsDataRead(n1, fr + 48, 4ull, n4, n5, n6, n7, n8, x1, fr, x2);
    n9 = at<int32_t>(fr + 48);
    at<int32_t>(fr + 96) = fr;
    at<int32_t>(fr + 88) = 0;
    n10 = (n9 - 1 << 4) + 16;
    n11 = fr - n10;
    at<int32_t>(fr + 100) = n11;
    n12 = ((uint32_t)((n9 - 1 << 2) + 19) >> 4) << 4;
    n13 = n11 - n12;
    n14 = at<int32_t>(fr + 100);
    at<int32_t>(fr + 104) = n13;
    tick(8);
    sheetFsDataRead(n12, n14, sx64(n10), 0, 0, 0, 0, 0, x2, n13, x3);
    if (at<int32_t>(fr + 48) <= 0)
        n15 = at<int32_t>(fr + 84);
    else
    {
        n16 = at<int32_t>(fr + 100);
        n17 = at<int32_t>(fr + 88);
        n18 = n13;
        for (;;)
        {
            tick(32);
            n19 = at<int32_t>(fr + 100);
            n20 = n17 << 4;
            at<int32_t>(fr + 88) = n17 + 1;
            n21 = at<int32_t>(n19 + n20);
            tick(8);
            n22 = sheetMgrSearchSheetDataObj(n21, at<int32_t>(n16 + 4 + n20), n13);
            p1 = at<int32_t>(fr + 100) + n20;
            if (n22 == 0)
            {
                at<int32_t>(n18) = 0;
                tick(8);
                n23 = sheetFsDataRead(p1, fr + 52, 4ull, 0, 0, 0, 0, 0, x3, n13, x4);
                tick(8);
                sheetFsDataRead(n23, fr + 56, 4ull, 0, 0, 0, 0, 0, x4, n13, x5);
                n24 = at<int32_t>(fr + 52);
                n25 = ((uint32_t)(n24 + 15) >> 4) << 4;
                n26 = n13 - n25;
                tick(8);
                sheetFsDataRead(n25, n26, sx64(n24), 0, 0, 0, 0, 0, x5, n26, xd);
                n27 = slot::iosMallocAlign(g::i32_0121ec60, at<int32_t>(fr + 56), 16, 0, 0, 0, 0, 0, n26, x6, nd, 0x115c658u);
                tick(8);
                sheetFsDataRead(n27, n27, sx64(at<int32_t>(fr + 56)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x6, n26, x7);
                tick(8);
                p2 = sheetHeaderObjSearchSheetId(n21);
                if (p2 == 0)
                {
                    tick(8);
                    n28 = sheetIdToName(n21);
                    slot::iosJumpRecoverPoint(g::a_011967f0, n28, 0, 0, 0, 0, 0, 0, n26, xd, nd, 0x115c698u);
                }
                n29 = at<int32_t>(p2 + 60);
                n30 = g::i32_0121ec5c;
                n31 = at<int32_t>(fr + 56);
                slot::sreg(2, n30);
                slot::sfreg(0, x7);
                n22 = slot::dyn(n30, n27, n31, n29, n32, n33, n34, n35, n36, x8, x9, x10, x11, x12, x13, x14, x15, n26, x3, 0x115c6acu);
                tick(8);
                sheetMgrAddSegInitList(n22);
            }
            else
            {
                tick(8);
                sheetFsSkipRead(at<int32_t>(p1 + 8));
                at<int32_t>(n18) = 1;
            }
            tick(8);
            sheetMgrAddSegLoadList(n22);
            if (!(at<int32_t>(fr + 88) < at<int32_t>(fr + 48)))
                break;
            n17 = at<int32_t>(fr + 88);
            n18 += 4;
        }
        n15 = at<int32_t>(fr + 84);
    }
    at<int32_t>(fr + 88) = 0;
    slot::sfreg(0, x3);
    slot::sheetMgrResolve(n15, n13, x24, nd, 0x115c6e8u);
    n37 = at<int32_t>(fr + 48);
    at<int32_t>(fr + 92) = n37;
    if (n37 > 0)
    {
        at<int32_t>(fr + 116) = at<int32_t>(fr + 100) + 12;
        n38 = at<int32_t>(fr + 88);
        for (;;)
        {
            tick(32);
            n39 = n38 << 4;
            n40 = at<int32_t>(at<int32_t>(fr + 116) + n39);
            if (n40 != 0)
            {
                p3 = at<int32_t>(fr + 104) + (n38 << 2);
                if (at<int32_t>(p3) != 0)
                {
                    tick(8);
                    sheetFsSkipRead(n40);
                    n72 = at<int32_t>(fr + 88);
                    goto L_115c91c;
                }
                tick(8);
                n47 = sheetFsDataRead(p3, fr + 60, 4ull, n41, n42, n43, n44, n45, x24, n13, x25);
                tick(8);
                sheetFsDataRead(n47, fr + 64, 4ull, 0, 0, 0, 0, 0, x25, n13, x26);
                n48 = at<int32_t>(fr + 100);
                at<int32_t>(fr + 108) = n13;
                n49 = at<int32_t>(fr + 64);
                p4 = n48 + n39;
                n50 = at<int32_t>(p4);
                n51 = at<int32_t>(p4 + 4);
                n52 = ((uint32_t)(n49 + 15) >> 4) << 4;
                n53 = n13 - n52;
                tick(8);
                sheetFsDataRead(n52, n53, sx64(n49), 0, 0, 0, 0, 0, x26, n53, x24);
                tick(8);
                p5 = sheetMgrSearchSheetDataObj(n50, n51, n53);
                if (p5 != 0)
                    p6 = at<int32_t>(p5 + 56);
                else
                {
                    tick(8);
                    n54 = sheetIdToName(n50);
                    slot::iosJumpRecoverPoint(g::a_01196820, n54, n53, n51, 0, 0, 0, 0, n53, xd, nd, 0x115c7d4u);
                    p6 = at<int32_t>(p5 + 56);
                }
                n55 = at<int32_t>(fr + 60);
                at<int32_t>(fr + 112) = 0;
                p7 = at<int32_t>(p6 + 8);
                if (n55 > 0)
                {
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        n56 = sheetFsDataRead(n55, fr + 68, 4ull, n41, n42, n43, n44, n45, x24, n53, x27);
                        tick(8);
                        n57 = sheetFsDataRead(n56, fr + 72, 4ull, 0, 0, 0, 0, 0, x27, n53, x28);
                        tick(8);
                        n58 = sheetFsDataRead(n57, fr + 76, 4ull, 0, 0, 0, 0, 0, x28, n53, x29);
                        tick(8);
                        sheetFsDataRead(n58, fr + 80, 4ull, 0, 0, 0, 0, 0, x29, n53, x30);
                        n59 = at<int32_t>(fr + 76);
                        n60 = at<int32_t>(p7 + 12) * at<int32_t>(fr + 68);
                        p8 = at<int32_t>(fr + 72) * 12 + at<int32_t>(p7 + 28);
                        n61 = at<int32_t>(p8);
                        n62 = at<int32_t>(p8 + 4);
                        n63 = n53 - (((uint32_t)(n59 + 15) >> 4) << 4);
                        n64 = at<int32_t>(fr + 80);
                        n65 = at<int32_t>(p6 + 16) + n60;
                        p9 = n65 + n61;
                        at<int32_t>(fr) = n2;
                        at<int32_t>(fr + 4) = n64;
                        at<int32_t>(fr + 8) = 0;
                        tick(8);
                        sheetFsDataRead(n64, n63, sx64(n59), n65, n60, 0, 0, 0, x30, n63, x24);
                        if (n62 != 0)
                        {
                            tick(8);
                            n66 = sheetMgrCheckSegInitList(p5);
                            n67 = at<int32_t>(fr + 68);
                            if (n66 != 0)
                            {
                                n68 = at<int32_t>(fr + 80);
                                at<int32_t>(fr + 28) = n61;
                                at<int32_t>(fr + 16) = fr;
                                at<int32_t>(fr + 20) = p6;
                                at<int32_t>(fr + 24) = n67;
                                at<int32_t>(fr + 32) = n68;
                                at<int32_t>(p9 + 4) = n68;
                                n69 = at<int32_t>(fr + 4);
                                slot::sreg(2, n68);
                                slot::sfreg(0, x24);
                                n70 = slot::dyn(n62, fr + 16, n63, n69, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n63, x24, 0x115c8d8u);
                                at<int32_t>(p9 + 8) = n70;
                            }
                        }
                        n40 = at<int32_t>(fr + 4) - at<int32_t>(fr + 8);
                        if (n40 != 0)
                        {
                            tick(8);
                            sheetFsSkipRead(n40);
                        }
                        n71 = at<int32_t>(fr + 112);
                        b1 = n71 + 1 < at<int32_t>(fr + 60);
                        at<int32_t>(fr + 112) = n71 + 1;
                        if (!b1)
                            break;
                        n55 = (int32_t)(b1);
                    }
                }
                n13 = at<int32_t>(fr + 108);
            }
            n72 = at<int32_t>(fr + 88);
L_115c91c:;
            n73 = at<int32_t>(fr + 92);
            at<int32_t>(fr + 88) = n72 + 1;
            if (n72 + 1 >= n73)
                break;
            n38 = at<int32_t>(fr + 88);
        }
    }
    n74 = at<int32_t>(fr + 96);
    tick(8);
    p10 = sheetMgrGetSegInitHeader();
    if (p10 != 0)
    {
        p11 = at<int32_t>(p10 + 60);
        for (;;)
        {
            tick(32);
            n75 = at<int32_t>(at<int32_t>(p11 + 56) + 4);
            if (n75 == 0)
                p10 = at<int32_t>(p10 + 80);
            else
            {
                n76 = at<int32_t>(p10 + 56);
                slot::sfreg(0, x24);
                slot::dyn(n75, n76, n40, n46, n41, n42, n43, n44, n45, x16, x17, x18, x19, x20, x21, x22, x23, n74, x24, 0x115c968u);
                p10 = at<int32_t>(p10 + 80);
            }
            if (p10 == 0)
                break;
            p11 = at<int32_t>(p10 + 60);
        }
    }
    tick(8);
    p12 = sheetMgrGetSegLoadHeader();
    if (p12 == 0)
    {
        n77 = p12;
        r_f0 = x24;
        return n77;
    }
    n78 = at<int32_t>(p12 + 68);
    for (;;)
    {
        tick(32);
        n79 = (int32_t)(n78 << 2) >> 22;
        p13 = at<int32_t>(p12 + 56);
        if (n79 >= 511)
        {
            p14 = at<int32_t>(p13 + 8);
            n80 = at<int32_t>(p13);
            n81 = at<int32_t>(p14);
            slot::sreg(2, p14);
            n77 = slot::iosJumpRecoverPoint(g::a_011967c8, n81, n80, n41, n42, n43, n44, n45, n74, xd, nd, 0x115c9e0u);
        }
        else
        {
            n82 = (n79 + 1 & 0x3ffu) << 20;
            at<int32_t>(p12 + 68) = n78 & 0xc00fffffu | n82;
            n77 = n82;
        }
        n83 = at<int32_t>(p13 + 24);
        if (n83 > 0)
        {
            n84 = 0;
            n85 = 0;
            for (;;)
            {
                tick(32);
                p15 = at<int32_t>(p13 + 28) + n84;
                n86 = at<int32_t>(p15 + 8);
                n87 = n86 >> 11 & 0xfu;
                n88 = g::i32_0118fe10;
                if (n87 == 0 || n87 == n88)
                {
                    n89 = at<int32_t>(p15);
                    n90 = g::i32_001e0ed4;
                    p16 = n89 == 0 || n89 == n90 ? uint32_t(0) : uint32_t(n89);
                    if (p16 != 0)
                    {
                        if ((n86 >> 10 & 1) != 0)
                            goto L_115cab4;
                        p17 = at<int32_t>(p16 + 20);
                        n91 = at<int32_t>(p17 + 68);
                        if ((n91 >> 19 & 1) != 0)
                            goto L_115cab4;
                        n92 = (int32_t)(n91 << 2) >> 22;
                        if (n92 >= 511)
                        {
                            p18 = at<int32_t>(p17 + 56);
                            slot::iosJumpRecoverPoint(g::a_011967c8, at<int32_t>(at<int32_t>(p18 + 8)), at<int32_t>(p18), n41, n42, n43, n44, n45, n74, xd, nd, 0x115caacu);
                        }
                        else
                            at<int32_t>(p17 + 68) = n91 & 0xc00fffffu | (n92 + 1 & 0x3ffu) << 20;
                        n83 = at<int32_t>(p13 + 24);
                    }
                }
L_115cab4:;
                b2 = n85 + 1 < n83;
                if (!b2)
                {
                    n77 = (int32_t)(b2);
                    break;
                }
                n84 += 12;
                n85 += 1;
            }
        }
        p12 = at<int32_t>(p12 + 76);
        if (p12 == 0)
        {
            r_f0 = x24;
            return n77;
        }
        n78 = at<int32_t>(p12 + 68);
    }
}

// sheetFileRead (0x115cf20)
float sheetFileRead(int32_t n1, gptr<S1139> p1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9873> p2 = p1->p_0000;
    tick(8);
    float x2{};
    sheetFsDataRead(n1, n2, w1, n3, n4, n5, n6, n7, x1, fr, x2);
    const int32_t n8 = p2->i32_0004;
    const int32_t n9 = p2->i32_0008 + (uint32_t)w1;
    p2->i32_0008 = n9;
    if (n8 >= n9)
        return x2;
    uint32_t nd{};
    float xd{};
    slot::iosJumpRecoverPoint(g::a_01196778, 0, 0, 0, 0, 0, 0, 0, sp, xd, nd, 0x0u);
    return x2;
}

// sheetFileLoadMap (0x115d090)
void sheetFileLoadMap(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    g::i32_0121ec5c = n7;
    g::i32_0121ec60 = n6;
    g::i32_0121ec64 = n2;
    g::i32_0121ec68 = n5;
    sheetFsLoadMap(n1, n2, n3, n4, n5, g::a_0115cb00, sp);
}

// sheetFileLoadStageTex (0x115d0d8)
void sheetFileLoadStageTex(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    g::i32_0121ec5c = n3;
    g::i32_0121ec60 = n2;
    sheetFsLoadStageTex(n1, g::a_0115d158, sp);
}

// sheetfileInit (0x115d110)
void sheetfileInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    sheetFsInit(n1, n2, n3, n4, n5, sp);
}

// manager_sub_0115D158 (0x115d158)
int32_t manager_sub_0115D158(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    float xd{};
    return manager_sub_0115C500(n1, n2, 0, n3, n4, n5, n6, n7, x1, sp, xd);
}

// manager_sub_0115D460 (0x115d460)
uint32_t manager_sub_0115D460(int32_t n1, gptr<S0003> p1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n4 = isysGetXffWorkSize(p1);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const uint32_t p2 = slot::_isysCreateObj(g::a_001e0c88, 4, 76, n4, 0, 8, n2, n3, fr, x2, nd, 0x115d4b0u);
    at<int32_t>(p2 + 60) = n1;
    at<int32_t>(p2 + 64) = 0;
    tick(8);
    const float x3 = isysInitModuleObjExisted(p2, p1, 1, 1, 1, g::a_001e0c88, x2, fr);
    tick(8);
    isysDisposeModuleObjRelocationElement(p2, 0, 0, 0, 0, 0, fr);
    uint32_t p3{};
    if (at<int32_t>(p2 + 72) != 0)
        p3 = at<int32_t>(p2 + 32);
    else
    {
        at<int32_t>(p2 + 72) = -1;
        const int32_t n5 = g::i32_0118fe24;
        at<int32_t>(p2 + 68) = n5;
        if (n5 != 0)
            at<int32_t>(g::i32_0118fe24 + 72) = p2;
        at<int32_t>(g::a_0118fe24) = p2;
        p3 = at<int32_t>(p2 + 32);
    }
    at<int32_t>(p2 + 56) = p3;
    float xd{};
    slot::isysSearchSymbol(p3 + 4, at<int32_t>(p3 + 4), fr, xd, nd, 0x115d52cu);
    slot::isysSearchSymbol(p3 + 8, at<int32_t>(p3 + 8), fr, xd, nd, 0x115d538u);
    uint32_t p4{};
    if (at<int32_t>(p3 + 24) <= 0)
        p4 = at<int32_t>(p2 + 56);
    else
    {
        int32_t n6 = 0;
        uint32_t n7 = at<int32_t>(p3 + 28);
        uint32_t n8 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p5 = n7 + n8;
            slot::isysSearchSymbol(p5 + 4, at<int32_t>(p5 + 4), fr, xd, nd, 0x115d56cu);
            slot::isysSearchSymbol(p5 + 8, at<int32_t>(p5 + 8), fr, xd, nd, 0x115d578u);
            if (!(n6 + 1 < at<int32_t>(p3 + 24)))
                break;
            n6 += 1;
            n7 = at<int32_t>(p3 + 28);
            n8 += 12;
        }
        p4 = at<int32_t>(p2 + 56);
    }
    at<int32_t>(p4 + 44) = p2;
    tick(8);
    AddObjectManagerSheetWorkSize((at<int32_t>(at<int32_t>(at<int32_t>(p2) - 4)) & 0xffffffu) << 2);
    tick(8);
    const int32_t n9 = isysGetModuleObjMallocSize(p2);
    tick(8);
    AddObjectManagerSheetWorkSize(n9);
    r_f0 = x3;
    return p2;
}

// manager_sub_0115D5E8 (0x115d5e8)
float manager_sub_0115D5E8(gptr<S1120> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S9879> p2{};
    gptr<S9878> p3{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p8{}, p9{};
    float xd{}, x1{};
    gptr<S9877> p7{};
    p2 = p1->p_005c;
    if (p2 != 0)
    {
        if (g::i32_0118fe28 == (uint32_t)p1)
        {
            p3 = p1->p_0058;
            g::i32_0118fe28 = p3;
            if (p3 == 0)
                goto L_115d650;
            n7 = -1;
        }
        else
        {
            n8 = p1->p_0058;
            p2->i32_0058 = n8;
            if (n8 == 0)
                goto L_115d650;
            p3 = p1->p_0058;
            n7 = p1->p_005c;
        }
        p3->i32_005c = n7;
L_115d650:;
        p1->p_0058 = 0;
        p1->p_005c = 0;
    }
    p1->p_005c = -1;
    n9 = slot::isysGroupForFirst((uint32_t)p1 + 72, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115d674u);
    if (n9 == 0)
        n10 = 0;
    else
    {
        p4 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p4 + 92) != 0)
                p5 = at<int32_t>(p4 + 56);
            else
            {
                at<int32_t>(p4 + 92) = -1;
                n11 = g::i32_0118fe28;
                at<int32_t>(p4 + 88) = n11;
                if (n11 != 0)
                    at<int32_t>(g::i32_0118fe28 + 92) = p4;
                at<int32_t>(g::a_0118fe28) = p4;
                p5 = at<int32_t>(p4 + 56);
            }
            n12 = at<int32_t>(p5 + 24);
            n13 = p1->p_0038->i32_0004;
            n14 = at<int32_t>(p5 + 28);
            if (n12 > 0)
            {
                p6 = n14;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p6 + 4) == n13)
                        at<int32_t>(p6) = at<int32_t>(g::a_001e0ed4);
                    if (n12 - 1 == 0)
                        break;
                    p6 += 12;
                    n12 -= 1;
                }
            }
            n15 = slot::isysGroupForNext(n9, xd, nd, 0x115d70cu);
            if (n15 == 0)
            {
                n10 = p4;
                break;
            }
            p4 = at<int32_t>(n15);
            n9 = n15;
        }
    }
    if (n10 != 0)
        slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115d728u);
    slot::isysDeleteGroupAllObj((uint32_t)p1 + 72, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x115d734u);
    p7 = p1->p_003c;
    n16 = p7->i32_0040;
    if (n16 == 0)
        n17 = 0;
    else
    {
        if ((uint32_t)p1 == n16)
            n17 = 0;
        else
        {
            p8 = n16;
            for (;;)
            {
                tick(32);
                n16 = at<int32_t>(p8 + 84);
                if (n16 == 0)
                {
                    n17 = p8;
                    goto L_115d780;
                }
                if ((uint32_t)p1 == n16)
                {
                    n17 = p8;
                    break;
                }
                p8 = n16;
            }
        }
        if (n16 != 0)
        {
            p9 = n17;
            goto L_115d788;
        }
    }
L_115d780:;
    slot::iosJumpRecoverPoint(g::a_01196860, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x115d788u);
    p9 = n17;
L_115d788:;
    n18 = p1->i32_0054;
    if (p9 == 0)
        p7->i32_0040 = n18;
    else
        at<int32_t>(p9 + 84) = n18;
    tick(8);
    AddObjectManagerSheetWorkSize(0 - ((at<int32_t>(at<int32_t>(p1->i32_0000 - 4)) & 0xffffffu) << 2));
    tick(8);
    n19 = isysGetModuleObjMallocSize(p1);
    tick(8);
    AddObjectManagerSheetWorkSize(0 - n19);
    return isysFlushModuleObj(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr + 64);
}

// manager_sub_0115D7F8 (0x115d7f8)
float manager_sub_0115D7F8(gptr<S6092> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n2{}, n3{}, n7{}, p3{}, n12{}, p4{}, p5{}, n17{}, n18{};
    gptr<S9880> p2{};
    int32_t n4{}, n5{}, n6{}, n8{}, n13{}, n14{}, n15{}, n16{}, n10{}, n11{}, n9{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    n2 = p1->i32_0044;
    p2 = p1->p_0038;
    n3 = n2 & 0xc00fffffu | (((int32_t)(n2 << 2) >> 22) - 1 & 0x3ffu) << 20;
    n4 = n3 & 0x3ff00000u;
    p1->i32_0044 = n3;
    if (n4 != 0)
        n5 = p1;
    else
    {
        slot::sfreg(0, x1);
        slot::dyn(n1, p1, n1, -1072693249, n4, p1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x115d86cu);
    }
    n6 = p2->i32_0018;
    if (n6 <= 0)
        return x1;
    n7 = 0;
    n8 = 0;
    for (;;)
    {
        tick(32);
        p3 = p2->i32_001c + n7;
        n12 = at<int32_t>(p3 + 8);
        n13 = n12 >> 11 & 0xfu;
        n14 = g::i32_0118fe10;
        if (n13 == 0 || n13 == n14)
        {
            n15 = at<int32_t>(p3);
            n16 = g::i32_001e0ed4;
            p4 = n15 == 0 || n15 == n16 ? uint32_t(0) : uint32_t(n15);
            if (p4 != 0)
            {
                if ((n12 >> 10 & 1) != 0)
                    goto L_115d930;
                p5 = at<int32_t>(p4 + 20);
                n17 = at<int32_t>(p5 + 68);
                if ((n17 >> 19 & 1) != 0)
                    goto L_115d930;
                n18 = n17 & 0xc00fffffu | (((int32_t)(n17 << 2) >> 22) - 1 & 0x3ffu) << 20;
                at<int32_t>(p5 + 68) = n18;
                if ((n18 & 0x3ff00000u) == 0)
                {
                    slot::sfreg(0, x1);
                    slot::dyn(n1, p5, p5, n6, n4, n5, n9, n10, n11, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x115d928u);
                }
                n6 = p2->i32_0018;
            }
        }
L_115d930:;
        if (n8 + 1 >= n6)
            return x1;
        n7 += 12;
        n8 += 1;
    }
}

// manager_sub_0115DA98 (0x115da98)
float manager_sub_0115DA98(gptr<S0003> p1, uint32_t n1, gptr<S1120> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    p2->i32_0044 = p2->i32_0044 & 0xfff80000u | n1 & 0x7ffffu;
    tick(8);
    const float x2 = isysInitModuleObjExisted(p2, p1, 1, 1, 1, g::a_001e0c88, x1, fr);
    tick(8);
    isysDisposeModuleObjRelocationElement(p2, 0, 0, 0, 0, 0, fr);
    int32_t n2{};
    if (p2->p_005c != 0)
        n2 = p2->p_001c;
    else
    {
        p2->p_005c = -1;
        const int32_t n3 = g::i32_0118fe28;
        p2->p_0058 = n3;
        if (n3 != 0)
            at<int32_t>(g::i32_0118fe28 + 92) = p2;
        at<int32_t>(g::a_0118fe28) = p2;
        n2 = p2->p_001c;
    }
    p2->i32_0040 = n2;
    tick(8);
    isysRelocateModuleObj(p2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const gptr<S9881> p3 = p2->p_0020;
    p2->p_0038 = p3;
    p3->i32_0014 = p2;
    const gptr<S9877> p4 = p2->p_003c;
    p2->i32_0054 = p4->i32_0040;
    p4->i32_0040 = p2;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::isysSearchSymbol((uint32_t)p3 + 8, p3->i32_0008, fr, xd, nd, 0x115db74u);
    int32_t n5{};
    if (n4 != 0)
        n5 = p3->i32_0020;
    else
    {
        slot::iosJumpRecoverPoint(g::a_011968c0, at<int32_t>(p2->p_003c->i32_0038), p3->i32_0000, p3->i32_0008, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115db9cu);
        trap(0x115db9cu);
        n5 = p3->i32_0020;
    }
    const int32_t n6 = p3->i32_0024;
    const uint32_t p5 = p2->p_003c->i32_0038;
    if (n5 - 1 > 0)
    {
        int32_t n7 = n6 + 4;
        int32_t n8 = n5 - 2;
        for (;;)
        {
            tick(32);
            const int32_t n9 = slot::isysSearchSymbol(n7, at<int32_t>(n7), fr, xd, nd, 0x115dbd4u);
            if (n9 == 0)
            {
                int32_t n11{}, n12{}, n10{}, n13{};
                slot::iosJumpRecoverPoint(g::a_011968c0, at<int32_t>(p5), p3->i32_0000, at<int32_t>(n7), n10, n11, n12, n13, fr, xd, nd, 0x115dbecu);
                trap(0x115dbecu);
            }
            if (n8 <= 0)
                break;
            n7 += 4;
            n8 -= 1;
        }
    }
    int32_t n14 = p3->i32_000c;
    const int32_t n15 = p3->i32_0010;
    const int32_t n16 = at<int32_t>(p5 + 12);
    if (n14 > 0)
    {
        int32_t n17 = at<int32_t>(p5 + 32);
        uint32_t n18 = n15;
        int32_t n19 = 0;
        for (;;)
        {
            tick(32);
            if (n17 > 0)
            {
                int32_t n20 = 0;
                uint32_t n21 = at<int32_t>(p5 + 36);
                for (;;)
                {
                    tick(32);
                    const uint32_t p6 = n18 + at<int32_t>((n20 << 2) + n21);
                    const int32_t n22 = at<int32_t>(p6);
                    if (n22 != 0)
                    {
                        at<int32_t>(p6) = at<int32_t>((n22 << 2) + p3->i32_0024);
                        n17 = at<int32_t>(p5 + 32);
                    }
                    if (n20 + 1 >= n17)
                        break;
                    n20 += 1;
                    n21 = at<int32_t>(p5 + 36);
                }
                n14 = p3->i32_000c;
            }
            if (n19 + 1 >= n14)
                break;
            n18 += n16;
            n19 += 1;
        }
    }
    tick(8);
    AddObjectManagerSheetWorkSize((at<int32_t>(at<int32_t>(p2->i32_0000 - 4)) & 0xffffffu) << 2);
    tick(8);
    const int32_t n23 = isysGetModuleObjMallocSize(p2);
    AddObjectManagerSheetWorkSize(n23);
    return x2;
}

// manager_sub_0115DCD0 (0x115dcd0)
void manager_sub_0115DCD0(gptr<S6101> p1, int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n17{}, n19{}, n20{}, n21{};
    uint32_t n6{}, p2{}, p3{}, n10{}, p4{}, n14{}, n16{}, p5{}, n18{};
    at<int32_t>(fr + 4) = fr;
    n3 = p1->i32_0018;
    n4 = n3 - 1 << 2;
    n5 = fr - (((uint32_t)(n4 + 19) >> 4) << 4);
    if (n3 - 1 >= 0)
    {
        n6 = (n3 - 1) * 12;
        n7 = n4 + n5;
        n8 = n3 - 1;
        for (;;)
        {
            p2 = p1->i32_001c + n6;
            n9 = at<int32_t>(p2);
            if (n9 == 0)
                p3 = 0;
            else
                p3 = n9 != at<int32_t>(g::a_001e0ed4) ? uint32_t(n9) : uint32_t(0);
            if (p3 != 0)
            {
                n10 = at<int32_t>(p2 + 8);
                if ((n10 >> 10 & 1) == 0)
                {
                    n11 = n10 >> 11 & 0xfu;
                    if (n11 == 0 || n11 == at<int32_t>(g::a_0118fe10))
                    {
                        n12 = 0;
                        goto L_115ddd0;
                    }
                }
                n12 = 1;
L_115ddd0:;
                if (n12 != 0)
                    n13 = -3;
                else
                {
                    p4 = at<int32_t>(p3 + 20);
                    if (((uint32_t)at<int32_t>(p4 + 68) >> 19 & 1) == 0)
                    {
                        n14 = (int32_t)p4 >> 4;
                        for (;;)
                        {
                            n15 = n14 & 0x3ffu;
                            n16 = n15 << 2;
                            if (at<int32_t>(n16 + n2) == 0)
                            {
                                at<int32_t>(n16 + n2) = p4;
                                at<int32_t>(p4 + 76) = at<int32_t>(19000456);
                                at<int32_t>(19000456) = p4;
                                n17 = 0;
                                break;
                            }
                            if (at<int32_t>(n16 + n2) == p4)
                            {
                                n17 = 1;
                                break;
                            }
                            n14 = n15 + 1;
                        }
                        if (n17 != 0)
                            n13 = -1;
                        else
                        {
                            at<int32_t>(fr) = p4;
                            n13 = 1;
                        }
                    }
                    else
                        n13 = -2;
                }
                if (n13 != 1)
                    at<int32_t>(n7) = n13;
                else
                {
                    p5 = at<int32_t>(fr);
                    at<int32_t>(p5 + 80) = 0;
                    if (g::i32_0121ec90 == 0)
                        g::i32_0121ec90 = p5;
                    else
                        at<int32_t>(at<int32_t>(19000468) + 80) = p5;
                    at<int32_t>(19000468) = p5;
                    at<int32_t>(n7) = n13;
                }
            }
            if (n8 - 1 < 0)
                break;
            n6 -= 12;
            n7 -= 4;
            n8 -= 1;
        }
        n3 = p1->i32_0018;
    }
    if (n3 - 1 < 0)
        return;
    n18 = (n3 - 1) * 12;
    n19 = (n3 - 1 << 2) + n5;
    n20 = n3 - 1;
    for (;;)
    {
        n21 = at<int32_t>(p1->i32_001c + n18);
        if (n21 == 0 || n21 == g::i32_001e0ed4)
            n21 = 0;
        if (n21 != 0 && at<int32_t>(n19) == 1)
            manager_sub_0115DCD0(n21, n1 + 1, n2, n5);
        if (n20 - 1 < 0)
            return;
        n18 -= 12;
        n19 -= 4;
        n20 -= 1;
    }
}

// manager_sub_0115DF58 (0x115df58)
void manager_sub_0115DF58(gptr<S6103> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 4224;
    gptr<S9882> p2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n24{}, n22{}, n23{}, n27{}, n28{}, n29{};
    uint32_t n6{}, p3{}, n11{}, p4{}, n14{}, p5{}, n21{}, p6{}, n25{}, n26{}, p7{};
    p2 = p1->p_0008;
    n2 = p1->i32_0010;
    n3 = p2->i32_0010;
    n4 = p2->i32_000c;
    g::i32_0121ec8c = 0;
    g::i32_0121ec88 = 0;
    g::i32_0121ec90 = 0;
    g::i32_0121ec94 = 0;
    n5 = fr - (((uint32_t)((n3 << 2) + 15) >> 4) << 4);
    n6 = n2 + n4 * n1;
    lib::memset(fr, 0, 4096);
    n7 = p2->i32_0010;
    if (n7 - 1 < 0)
        n8 = n7 - 1;
    else
    {
        n9 = n7 - 1;
        n10 = (n7 - 1 << 2) + n5;
        for (;;)
        {
            p3 = n6 + at<int32_t>((n9 << 2) + p2->i32_0014);
            n11 = at<int32_t>(p3);
            n12 = n11 & 0x3ffffu;
            n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 - n12));
            if (n13 == 0)
                p4 = 0;
            else
                p4 = n13 != at<int32_t>(g::a_001e0ed4) ? uint32_t(n13) : uint32_t(0);
            if (p4 == 0)
                at<int32_t>(n10) = 0;
            else
            {
                n14 = at<int32_t>(p3 - (n11 & 0x3ffffu) + 8);
                if ((n14 >> 10 & 1) == 0)
                {
                    n15 = n14 >> 11 & 0xfu;
                    if (n15 == 0 || n15 == at<int32_t>(g::a_0118fe10))
                    {
                        n16 = 0;
                        goto L_115e0c8;
                    }
                }
                n16 = 1;
L_115e0c8:;
                if (n16 != 0)
                    n17 = -3;
                else
                {
                    p5 = at<int32_t>(p4 + 20);
                    if (((uint32_t)at<int32_t>(p5 + 68) >> 19 & 1) == 0)
                    {
                        n18 = (int32_t)p5 >> 4 & 0x3ffu;
                        n19 = n18 << 2;
                        n20 = n19 + fr;
                        n21 = n19;
                        for (;;)
                        {
                            if (at<int32_t>(n20) == 0)
                            {
                                n24 = at<int32_t>(19000456);
                                at<int32_t>(n21 + fr) = p5;
                                at<int32_t>(p5 + 76) = n24;
                                at<int32_t>(19000456) = p5;
                                n22 = 0;
                                break;
                            }
                            if (at<int32_t>(n21 + fr) == p5)
                            {
                                n22 = 1;
                                break;
                            }
                            n18 = n18 + 1 & 0x3ffu;
                            n23 = n18 << 2;
                            n20 = n23 + fr;
                            n21 = n23;
                        }
                        if (n22 != 0)
                            n17 = -1;
                        else
                        {
                            at<int32_t>(fr + 4096) = p5;
                            n17 = 1;
                        }
                    }
                    else
                        n17 = -2;
                }
                if (n17 != 1)
                    at<int32_t>(n10) = n17;
                else
                {
                    p6 = at<int32_t>(fr + 4096);
                    at<int32_t>(p6 + 80) = 0;
                    if (g::i32_0121ec90 == 0)
                        g::i32_0121ec90 = p6;
                    else
                        at<int32_t>(at<int32_t>(19000468) + 80) = p6;
                    at<int32_t>(19000468) = p6;
                    at<int32_t>(n10) = n17;
                }
            }
            if (n9 - 1 < 0)
                break;
            n9 -= 1;
            n10 -= 4;
        }
        n8 = p2->i32_0010 - 1;
    }
    if (n8 < 0)
        return;
    n25 = p2->i32_0014;
    for (;;)
    {
        n26 = n8 << 2;
        p7 = n6 + at<int32_t>(n26 + n25);
        n27 = at<int32_t>(p7) & 0x3ffffu;
        n28 = n27 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 - n27));
        n29 = g::i32_001e0ed4;
        if (n28 == 0 || n28 == n29)
            n28 = 0;
        if (n28 != 0 && at<int32_t>(n5 + n26) == 1)
            manager_sub_0115DCD0(n28, 0, fr, n5);
        if (n8 - 1 < 0)
            return;
        n8 -= 1;
        n25 = p2->i32_0014;
    }
}

// manager_sub_0115E3E0 (0x115e3e0)
int32_t manager_sub_0115E3E0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = iosGetISchedulerExecCnt();
    g::i32_0122a8ec = n1;
    float xd{};
    if (g::i32_0118fe2c != 0)
    {
        g::i32_0118fe2c = 0;
        tick(8);
        iosWakeupThread(uint32_t(g::i32_012228d8), fr, xd);
    }
    const int32_t n2 = g::i32_0118fe34;
    if (n2 != 0)
        return n2;
    uint32_t nd{};
    slot::WaitSema(g::i32_0121eca0, fr, xd, nd, 0x115e43cu);
    uint32_t p1 = 19015856;
    int32_t n3 = 0;
    int32_t n5{};
    for (;;)
    {
        tick(32);
        const uint32_t p2 = at<int32_t>(p1);
        if (p2 != 0)
        {
            const int32_t n4 = at<int32_t>(p2 + 44);
            at<int32_t>(p1) = n4;
            if (n4 == 0)
                at<int32_t>(p1 + 4) = 0;
            if (p2 != 0)
            {
                n5 = p2;
                break;
            }
        }
        if (n3 + 1 >= 5)
        {
            n5 = 0;
            break;
        }
        p1 += 8;
        n3 += 1;
    }
    g::i32_0118fe34 = n5;
    if (n5 != 0)
    {
        tick(8);
        iosWakeupThread(uint32_t(g::i32_012228d8), fr, xd);
    }
    const int32_t n6 = g::i32_0121eca0;
    return slot::SignalSema(n6, fr + 32, xd, nd, 0x0u);
}

// manager_sub_0115E4C0 (0x115e4c0)
void manager_sub_0115E4C0(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, p2{}, n1{}, p3{}, n10{}, p4{}, n13{}, p5{}, p6{}, n17{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    int32_t n6{}, n7{}, n5{}, n2{}, n3{}, n4{}, n8{}, n9{}, n11{}, n12{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    tick(8);
    iosAddISchedulerTaskList(g::a_0115e3e0, 0);
    g::i32_0118fe3c = 1;
    tick(8);
    sheetfileInit(0, 0, 0, 0, 0, fr);
    g::i32_0121ec88 = 0;
    g::i32_0121ec8c = 0;
    g::i32_0121ec90 = 0;
    g::i32_0121ec94 = 0;
    slot::sheetFileLoadBootData(g::a_001e0c88, g::a_0115fa90, g::a_0115fd20, g::a_0115fa50, fr, xd, nd, 0x115e564u);
    slot::sheetMgrResolve(1, fr, xd, nd, 0x115e56cu);
    g::i32_0121ec88 = 0;
    g::i32_0121ec8c = 0;
    g::i32_0121ec90 = 0;
    g::i32_0121ec94 = 0;
    slot::sheetFileLoadRootSegment(g::a_001e0c88, g::a_0115fc20, fr, xd, nd, 0x115e594u);
    g::i32_0118fe38 = 1;
L_115e5a0:;
    for (;;)
    {
        tick(32);
        tick(8);
        iosSleepThread(fr);
        p1 = g::i32_0118fe34;
        for (;;)
        {
            tick(32);
            p2 = at<int32_t>(p1 + 40);
            if (p2 != 0)
                at<int32_t>(p2) = 57006;
            if ((at<int32_t>(p1 + 4) & 1) == 0)
            {
                n1 = at<int32_t>(p1);
                if (n1 >= 13u)
                    slot::iosJumpRecoverPoint(g::a_011969f0, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x115ea20u);
                else
                {
                    switch (n1)
                    {
                    case 0:
                    {
                        if (g::i32_0118fe1c != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p3 = g::i32_012228b8;
                        if (p3 == 0)
                            n9 = 0;
                        else
                        {
                            n10 = at<int32_t>(p3 + 4);
                            for (;;)
                            {
                                tick(32);
                                if ((n10 & 1) != 0)
                                    p3 = at<int32_t>(p3 + 44);
                                else if (at<int32_t>(p3 + 8) != at<int32_t>(p1 + 8))
                                    p3 = at<int32_t>(p3 + 44);
                                else
                                {
                                    if (!(at<int32_t>(p3 + 12) != at<int32_t>(p1 + 12)))
                                    {
                                        n11 = at<int32_t>(p3);
                                        if (n11 != 0 || n1 != 1)
                                        {
                                            if (n11 != 1)
                                            {
                                                p3 = at<int32_t>(p3 + 44);
                                                goto L_115e698;
                                            }
                                            if (n1 != 0)
                                            {
                                                p3 = at<int32_t>(p3 + 44);
                                                goto L_115e698;
                                            }
                                            n12 = n10 | 1;
                                        }
                                        else
                                            n12 = n10 | 1;
                                        at<int32_t>(p3 + 4) = n12;
                                        n9 = 1;
                                        goto L_115e6a4;
                                    }
                                    p3 = at<int32_t>(p3 + 44);
                                }
L_115e698:;
                                if (p3 == 0)
                                    break;
                                n10 = at<int32_t>(p3 + 4);
                            }
                            n9 = 0;
                        }
L_115e6a4:;
                        if (n9 != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p4 = g::i32_0122a8e4 + at<int32_t>(p1 + 12);
                        at<int8_t>(p4) = at<uint8_t>(p4) + 1;
                        n13 = at<int32_t>(p1 + 12);
                        if ((uint32_t)at<uint8_t>(g::i32_0122a8e4 + n13) >= 2u)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        n14 = at<int32_t>(p1 + 8);
                        g::i32_0121ec88 = 0;
                        g::i32_0121ec8c = 0;
                        g::i32_0121ec90 = 0;
                        g::i32_0121ec94 = 0;
                        slot::sheetFileLoadSegmentIndex(n14, n13, g::a_001e0c88, g::a_0115fb30, n7, fr, xd, nd, 0x115e710u);
                        n15 = at<int32_t>(p1 + 12);
                        p5 = g::i32_0122a8e8 + ((n15 < 0 ? n15 + 7 : n15) >> 3);
                        at<int8_t>(p5) = at<uint8_t>(p5) | 1 << (n15 & 7 & 0x1fu);
                        goto L_115ea20;
                    }
                    case 1:
                    {
                        p6 = g::i32_012228b8;
                        if (p6 == 0)
                            n16 = 0;
                        else
                        {
                            n17 = at<int32_t>(p6 + 4);
                            for (;;)
                            {
                                tick(32);
                                if ((n17 & 1) != 0)
                                    p6 = at<int32_t>(p6 + 44);
                                else if (at<int32_t>(p6 + 8) != at<int32_t>(p1 + 8))
                                    p6 = at<int32_t>(p6 + 44);
                                else
                                {
                                    if (!(at<int32_t>(p6 + 12) != at<int32_t>(p1 + 12)))
                                    {
                                        n18 = at<int32_t>(p6);
                                        if (n18 != 0 || n1 != 1)
                                        {
                                            if (n18 != 1)
                                            {
                                                p6 = at<int32_t>(p6 + 44);
                                                goto L_115e7d0;
                                            }
                                            if (n1 != 0)
                                            {
                                                p6 = at<int32_t>(p6 + 44);
                                                goto L_115e7d0;
                                            }
                                            n19 = n17 | 1;
                                        }
                                        else
                                            n19 = n17 | 1;
                                        at<int32_t>(p6 + 4) = n19;
                                        n16 = 1;
                                        goto L_115e7dc;
                                    }
                                    p6 = at<int32_t>(p6 + 44);
                                }
L_115e7d0:;
                                if (p6 == 0)
                                    break;
                                n17 = at<int32_t>(p6 + 4);
                            }
                            n16 = 0;
                        }
L_115e7dc:;
                        if (n16 != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p7 = g::i32_0122a8e4 + at<int32_t>(p1 + 12);
                        at<int8_t>(p7) = at<uint8_t>(p7) + 255;
                        n20 = at<int32_t>(p1 + 12);
                        if (at<uint8_t>(g::i32_0122a8e4 + n20) != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p8 = g::i32_0122a8e8 + ((n20 < 0 ? n20 + 7 : n20) >> 3);
                        at<int8_t>(p8) = at<uint8_t>(p8) & ~(uint32_t)(1 << (n20 & 7 & 0x1fu));
                        tick(8);
                        manager_sub_0115DF58(at<int32_t>(p1 + 8), at<int32_t>(p1 + 12), fr);
                        slot::manager_sub_0115D968(0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x115e86cu);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 2:
                    {
                        if (g::i32_0118fe1c != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p9 = at<int32_t>(p1 + 8);
                        n21 = at<int32_t>(p1 + 16);
                        n22 = at<int32_t>(p1 + 24);
                        n23 = at<int32_t>(p1 + 20);
                        n24 = at<int32_t>(p1 + 28);
                        g::i32_0121ec88 = 0;
                        g::i32_0121ec8c = 0;
                        g::i32_0121ec90 = 0;
                        g::i32_0121ec94 = 0;
                        tick(8);
                        sheetFileLoadMap(at<int32_t>(p9), n21, n22, n23, n24, g::a_001e0c88, g::a_0115fb30, fr);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 3:
                    {
                        slot::dyn(at<int32_t>(at<int32_t>(linked<0x115e8d0u, 0x115e8d8u>() + 28) + 8), at<int32_t>(p1 + 20), at<int32_t>(p1 + 16), n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115e8ecu);
                        g::i32_0121ec88 = 0;
                        g::i32_0121ec8c = 0;
                        g::i32_0121ec90 = 0;
                        g::i32_0121ec94 = 0;
                        slot::manager_sub_0115D968(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x115e908u);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 4:
                    {
                        if (g::i32_0118fe1c != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        n25 = at<int32_t>(p1 + 12);
                        if (n25 < 0)
                            goto L_115ea20;
                        g::i32_0121ec88 = 0;
                        g::i32_0121ec8c = 0;
                        g::i32_0121ec90 = 0;
                        g::i32_0121ec94 = 0;
                        tick(8);
                        sheetFileLoadStageTex(n25, g::a_001e0c88, g::a_0115fb30, fr);
                        tick(8);
                        sheetFsSetStageTexSegTexSegDef(n25, g::i32_0121ec88);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 5:
                    {
                        n26 = at<int32_t>(p1 + 12);
                        if (n26 < 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115ea24;
                        }
                        slot::manager_sub_0115E268(n26, fr, xd, nd, 0x115e97cu);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 6:
                    {
                        tick(8);
                        sheetFsExistTexSegIndexCallBack(g::a_0115e268, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 7:
                    {
                        tick(8);
                        sheetFsLoadAdpcmInt(at<int32_t>(p1 + 20), at<int32_t>(p1 + 24), at<int32_t>(p1 + 28), at<int32_t>(p1 + 32), at<int32_t>(p1 + 36), g::a_001e0c88, n7, fr);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 8:
                    {
                        slot::sheetFsLoadDirectFile(at<int32_t>(p1 + 16), at<int32_t>(p1 + 20), at<int32_t>(p1 + 24), sx64(at<int32_t>(p1 + 28)), fr, xd, nd, 0x115e9e0u);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 9: case 10:
                    {
                        goto L_115ea20;
                    }
                    case 11:
                    {
                        tick(8);
                        sheetFsSetSpecialFs(at<int32_t>(p1 + 24), at<int32_t>(p1 + 20));
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 12:
                    {
                        tick(8);
                        sheetFsSetSpecialFs(0, 0);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    default: __builtin_unreachable();
                    }
                }
L_115ea20:;
                n8 = at<int32_t>(p1 + 40);
L_115ea24:;
                n27 = 57007;
                goto L_115ea28;
            }
            n8 = at<int32_t>(p1 + 40);
L_115e5d4:;
            n27 = 57008;
L_115ea28:;
            if (n8 != 0)
                at<int32_t>(n8) = n27;
            slot::WaitSema(g::i32_0121eca0, fr, xd, nd, 0x115ea38u);
            at<int32_t>(p1 + 44) = 0;
            p10 = g::i32_012228ac;
            if (p10 == 0)
                g::i32_012228a8 = p1;
            else
                at<int32_t>(p10 + 44) = p1;
            g::i32_012228ac = p1;
            n28 = g::i32_001e1324;
            if (g::i32_0118fe30 == 0)
                break;
            if (n28 != 0)
                n29 = g::i32_0121eca0;
            else
            {
                n30 = at<int32_t>(g::i32_0118fe34);
                if (n30 == 1 || n30 == 3 || n30 == 5 || n30 == 6)
                {
                    p11 = 19015856;
                    n31 = 0;
                    for (;;)
                    {
                        tick(32);
                        p12 = at<int32_t>(p11);
                        if (p12 != 0)
                        {
                            n32 = at<int32_t>(p12 + 44);
                            at<int32_t>(p11) = n32;
                            if (n32 == 0)
                                at<int32_t>(p11 + 4) = 0;
                            if (p12 != 0)
                            {
                                n33 = p12;
                                break;
                            }
                        }
                        if (n31 + 1 >= 5)
                        {
                            n33 = 0;
                            break;
                        }
                        p11 += 8;
                        n31 += 1;
                    }
                    n34 = g::i32_0121eca0;
                    g::i32_0118fe34 = n33;
                    slot::SignalSema(n34, fr, xd, nd, 0x115eafcu);
                    if (g::i32_0118fe34 == 0)
                        goto L_115e5a0;
                    p1 = g::i32_0118fe34;
                    continue;
                }
                n29 = g::i32_0121eca0;
            }
L_115eb14:;
            g::i32_0118fe34 = 0;
            slot::SignalSema(n29, fr, xd, nd, 0x115eb20u);
            goto L_115e5a0;
        }
        n29 = g::i32_0121eca0;
        goto L_115eb14;
    }
}

// sheetWait (0x115ec08)
void sheetWait(uint32_t sp)
{
    g::i32_0118fe2c = 1;
    iosSleepThread(sp);
}

// sheetMgrSheetHeaderSearchSheetDataObj (0x115ec60)
uint32_t sheetMgrSheetHeaderSearchSheetDataObj(gptr<S6104> p1, int32_t n1)
{
    uint32_t p2 = p1->p_0040;
    for (;;)
    {
        if (p2 == 0 || !(n1 != at<int32_t>(at<int32_t>(p2 + 56) + 4)))
            return p2;
        p2 = at<int32_t>(p2 + 84);
    }
}

// sheetMgrSearchSheetDataObj (0x115ec88)
uint32_t sheetMgrSearchSheetDataObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>((n1 << 2) + g::i32_0118fe20);
    if (p1 == 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196888, at<int32_t>(at<int32_t>(p1 + 56)), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115ecc8u);
    }
    uint32_t p2 = at<int32_t>(p1 + 64);
    for (;;)
    {
        if (p2 == 0 || !(n2 != at<int32_t>(at<int32_t>(p2 + 56) + 4)))
            return p2;
        p2 = at<int32_t>(p2 + 84);
    }
}

// sheetMgrAddSegInitList (0x115ed38)
void sheetMgrAddSegInitList(gptr<S6106> p1)
{
    p1->i32_0050 = 0;
    if (g::i32_0121ec90 == 0)
    {
        g::i32_0121ec90 = p1;
        g::i32_0121ec94 = p1;
        return;
    }
    at<int32_t>(g::i32_0121ec94 + 80) = p1;
    g::i32_0121ec94 = p1;
}

// sheetMgrCheckSegInitList (0x115ed70)
int32_t sheetMgrCheckSegInitList(int32_t n1)
{
    const uint32_t p1 = g::i32_0121ec90;
    if (p1 == 0)
        return 0;
    if (p1 != n1)
    {
        uint32_t p2 = at<int32_t>(p1 + 80);
        for (;;)
        {
            if (p2 == 0)
                return 0;
            if (p2 == n1)
                break;
            p2 = at<int32_t>(p2 + 80);
        }
        return 1;
    }
    return 1;
}

// sheetMgrCreateStageIndexSkipInfo (0x115edc0)
void sheetMgrCreateStageIndexSkipInfo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, n1, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x115ee08u);
    const int32_t n8 = ((n1 - 1 < 0 ? n1 + 6 : n1 - 1) >> 3) + 1;
    g::i32_0122a8e4 = n7;
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115ee28u);
    const int32_t n10 = g::i32_0122a8e4;
    g::i32_0122a8e8 = n9;
    tick(8);
    lib::memset(n10, 0, n1);
    lib::memset(g::i32_0122a8e8, 0, n8);
}

// sheetMgrDirectFileLoad (0x115f6a0)
void sheetMgrDirectFileLoad(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S6143> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_0121eca0, fr, xd, nd, 0x115f6e4u);
    const uint32_t p2 = g::i32_012228a8;
    if (p2 != 0)
    {
        const int32_t n5 = at<int32_t>(p2 + 44);
        g::i32_012228a8 = n5;
        if (n5 == 0)
            g::i32_012228ac = 0;
    }
    uint32_t n6{};
    if (p2 != 0)
        n6 = at<int32_t>(p2 + 4);
    else
    {
        slot::iosJumpRecoverPoint(g::a_011969d0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115f71cu);
        n6 = at<int32_t>(p2 + 4);
    }
    at<int32_t>(p2) = 8;
    at<int32_t>(p2 + 4) = n6 & 0xfffffffeu;
    at<int32_t>(p2 + 16) = n1;
    at<int32_t>(p2 + 20) = n2;
    at<int32_t>(p2 + 24) = n3;
    at<int32_t>(p2 + 28) = n4;
    at<int32_t>(p2 + 40) = p1;
    if (p1 != 0)
        p1->i32_0000 = 57005;
    at<int32_t>(p2 + 44) = 0;
    const uint32_t p3 = g::i32_012228b4;
    if (p3 == 0)
        at<int32_t>(19015856) = p2;
    else
        at<int32_t>(p3 + 44) = p2;
    g::i32_012228b4 = p2;
    slot::SignalSema(g::i32_0121eca0, fr + 64, xd, nd, 0x0u);
}

// manager_sub_0115FA30 (0x115fa30)
float manager_sub_0115FA30(int32_t n1, float x1, uint32_t sp)
{
    return manager_sub_0115D7F8(n1, g::a_0115fe40, x1, sp);
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void manager_sub_01156790_0x1156790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156790u); e.si(2, nb::manager_sub_01156790(e.i(4), e.i(29))); }
void lift_d1::adpcmLoadStsFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1157c48u); float r1; e.si(2, nb::adpcmLoadStsFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void adpcmLoadStsFile_0x1157c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adpcmLoadStsFile(m, c, r); }
void a6ad::seSetDebugTrigFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158848u); e.si(2, nb::seSetDebugTrigFunc(e.i(4))); }
void seSetDebugTrigFunc_0x1158848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::seSetDebugTrigFunc(m, c, r); }
void lift_d1::seLoadHDFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158858u); float r1; e.si(2, nb::seLoadHDFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void seLoadHDFile_0x1158858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::seLoadHDFile(m, c, r); }
void lift_d1::manager_sub_01158950(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158950u); e.si(2, nb::manager_sub_01158950(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_01158950_0x1158950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01158950(m, c, r); }
void manager_sub_011589C0_0x11589c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11589c0u); e.si(2, nb::manager_sub_011589C0(e.i(29))); }
void lift_d1::seLoadBDFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158ab0u); float r1; e.si(2, nb::seLoadBDFile(e.i(4), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void seLoadBDFile_0x1158ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::seLoadBDFile(m, c, r); }
void lift_d1::seUnloadBDFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158b58u); e.si(2, nb::seUnloadBDFile(e.i(2), e.i(6), e.i(29))); }
void seUnloadBDFile_0x1158b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::seUnloadBDFile(m, c, r); }
void lift_d1::seDelayPlay3DTest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11590b0u); nb::seDelayPlay3DTest(); }
void seDelayPlay3DTest_0x11590b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::seDelayPlay3DTest(m, c, r); }
void lift_d1::dsysInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11590b8u); nb::dsysInit(e.i(29)); }
void dsysInit_0x11590b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dsysInit(m, c, r); }
void manager_sub_011590D8_0x11590d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11590d8u); e.si(2, nb::manager_sub_011590D8(e.i(4), e.l(5), e.i(6), e.i(29))); }
void manager_sub_01159188_0x1159188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159188u); e.si(2, nb::manager_sub_01159188(e.l(4), e.i(29))); }
void dsysExistFileOpen_0x1159200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159200u); e.si(2, nb::dsysExistFileOpen(e.i(4), e.l(5), e.i(29))); }
void InitExcelAutoModFile_0x1159318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159318u); e.si(2, nb::InitExcelAutoModFile(e.l(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void OpenCsvModChkTempFile_0x1159490(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159490u); e.si(2, nb::OpenCsvModChkTempFile(e.l(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void WriteMemberCsvModChkTempFile_0x1159590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159590u); e.si(2, nb::WriteMemberCsvModChkTempFile(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void AddSegmentCsvModChkTempFile_0x1159760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159760u); e.si(2, nb::AddSegmentCsvModChkTempFile(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CloseCsvModChkTempFile_0x1159aa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159aa8u); e.sf(0, nb::CloseCsvModChkTempFile(e.i(4), e.l(5), e.l(6), e.l(7), e.i(29))); }
void CreateCsvModChkTempFileIppatu_0x1159c00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159c00u); e.si(2, nb::CreateCsvModChkTempFileIppatu(e.l(4), e.l(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void _dsysOpen_0x1159e28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159e28u); e.si(2, nb::_dsysOpen(e.l(4), e.i(5), e.i(6), e.i(29))); }
void dsysClose_0x1159f30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159f30u); nb::dsysClose(e.i(4), e.i(29)); }
void dsysRead_0x1159fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159fd0u); e.si(2, nb::dsysRead(e.i(4), e.i(5), e.i(6), e.i(29))); }
void a7ad::dsysWrite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a018u); e.si(2, nb::dsysWrite(e.i(4), e.i(5), e.i(6), e.i(29))); }
void dsysWrite_0x115a018(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::dsysWrite(m, c, r); }
void lift_d1::dsysFileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a060u); nb::dsysFileInit(); }
void dsysFileInit_0x115a060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dsysFileInit(m, c, r); }
void a6ad::CreateEndAutoModFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a0b8u); nb::CreateEndAutoModFile(); }
void CreateEndAutoModFile_0x115a0b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CreateEndAutoModFile(m, c, r); }
void manager_sub_0115A0C0_0x115a0c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a0c0u); e.si(2, nb::manager_sub_0115A0C0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_0115A2C8_0x115a2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a2c8u); nb::manager_sub_0115A2C8(e.i(4), e.i(5), e.i(29)); }
void manager_sub_0115A440_0x115a440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a440u); nb::manager_sub_0115A440(e.i(4), e.i(29)); }
void nicosysdRebootRequest_0x115a5e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a5e8u); nb::nicosysdRebootRequest(e.i(29)); }
void nicosysdSendDataStart_0x115a788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a788u); e.sf(0, nb::nicosysdSendDataStart(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void a7ad::nicosysdSendDataWrite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a7e8u); e.sf(0, nb::nicosysdSendDataWrite(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void nicosysdSendDataWrite_0x115a7e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nicosysdSendDataWrite(m, c, r); }
void nicosysdRecvDataRead_0x115a858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a858u); e.si(2, nb::nicosysdRecvDataRead(e.i(4), e.i(5), e.i(6), e.i(29))); }
void nicosysdExec_0x115a890(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a890u); e.sf(0, nb::nicosysdExec(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void nicosysdDummyReadCallBack_0x115a928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a928u); e.si(2, nb::nicosysdDummyReadCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void nicosysdEchoReadCallBack_0x115a9f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a9f0u); e.si(2, nb::nicosysdEchoReadCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void nicosysdForceEchoReadCallBack_0x115aab8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115aab8u); e.si(2, nb::nicosysdForceEchoReadCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void nicosysdEchoDdebugPrintReadCallBack_0x115ab80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ab80u); e.si(2, nb::nicosysdEchoDdebugPrintReadCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::nicosysdInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ac68u); nb::nicosysdInit(e.l(8), e.l(9), e.l(10), e.l(11), e.i(29)); }
void nicosysdInit_0x115ac68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nicosysdInit(m, c, r); }
void manager_sub_0115AD28_0x115ad28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ad28u); e.si(2, nb::manager_sub_0115AD28(e.i(4), e.i(5), e.i(29))); }
void csvMakeOpen_0x115ad78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ad78u); float r1; e.si(2, nb::csvMakeOpen(e.l(4), e.i(29), r1)); e.sf(0, r1); }
void csvMakeBlockWriteData_0x115ae60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ae60u); float r1; e.si(2, nb::csvMakeBlockWriteData(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void csvMakeClose_0x115af70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115af70u); e.si(2, nb::csvMakeClose(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void csvMakeDeleteSegment_0x115afe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115afe0u); float r1; e.si(2, nb::csvMakeDeleteSegment(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void csvMakeCreateNewSegment_0x115b090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115b090u); float r1; e.si(2, nb::csvMakeCreateNewSegment(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_0115B140(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115b140u); nb::manager_sub_0115B140(e.i(29)); }
void manager_sub_0115B140_0x115b140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115B140(m, c, r); }
void lift_d1::sheetFsInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ba38u); nb::sheetFsInit(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sheetFsInit_0x115ba38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsInit(m, c, r); }
void lift_d1::sheetFsGetStageTexSegIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ba60u); e.si(2, nb::sheetFsGetStageTexSegIndex(e.i(4), e.i(5))); }
void sheetFsGetStageTexSegIndex_0x115ba60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsGetStageTexSegIndex(m, c, r); }
void lift_d1::sheetFsAddStageTexSegIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bab8u); e.si(2, nb::sheetFsAddStageTexSegIndex(e.i(4))); }
void sheetFsAddStageTexSegIndex_0x115bab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsAddStageTexSegIndex(m, c, r); }
void lift_d1::sheetFsDecStageTexSegIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bad8u); e.si(2, nb::sheetFsDecStageTexSegIndex(e.i(4))); }
void sheetFsDecStageTexSegIndex_0x115bad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsDecStageTexSegIndex(m, c, r); }
void sheetFsExistTexSegIndexCallBack_0x115baf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115baf8u); nb::sheetFsExistTexSegIndexCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::sheetFsSetStageTexSegTexSegDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bb98u); e.si(2, nb::sheetFsSetStageTexSegTexSegDef(e.i(4), e.i(5))); }
void sheetFsSetStageTexSegTexSegDef_0x115bb98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsSetStageTexSegTexSegDef(m, c, r); }
void lift_d1::sheetFsGetStageTexSegTexSegDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bbb0u); e.si(2, nb::sheetFsGetStageTexSegTexSegDef(e.i(4))); }
void sheetFsGetStageTexSegTexSegDef_0x115bbb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsGetStageTexSegTexSegDef(m, c, r); }
void lift_d1::sheetFsDataRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bbc8u); float r1; e.si(2, nb::sheetFsDataRead(e.i(2), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void sheetFsDataRead_0x115bbc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsDataRead(m, c, r); }
void lift_d1::sheetFsSkipRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bbe8u); nb::sheetFsSkipRead(e.i(5)); }
void sheetFsSkipRead_0x115bbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsSkipRead(m, c, r); }
void lift_d1::sheetFsSectorAlignSkip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bc00u); e.sl(2, nb::sheetFsSectorAlignSkip()); }
void sheetFsSectorAlignSkip_0x115bc00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsSectorAlignSkip(m, c, r); }
void lift_d1::sheetFsLoadMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115be38u); nb::sheetFsLoadMap(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void sheetFsLoadMap_0x115be38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsLoadMap(m, c, r); }
void lift_d1::sheetFsLoadStageTex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c008u); nb::sheetFsLoadStageTex(e.i(4), e.i(5), e.i(29)); }
void sheetFsLoadStageTex_0x115c008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsLoadStageTex(m, c, r); }
void lift_d1::sheetFsLoadAdpcmInt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c1a8u); nb::sheetFsLoadAdpcmInt(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sheetFsLoadAdpcmInt_0x115c1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsLoadAdpcmInt(m, c, r); }
void lift_d1::sheetFsGetDirectFileSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c1e0u); e.si(2, nb::sheetFsGetDirectFileSize(e.i(4))); }
void sheetFsGetDirectFileSize_0x115c1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsGetDirectFileSize(m, c, r); }
void lift_d1::sheetFsSetSpecialFs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c298u); nb::sheetFsSetSpecialFs(e.i(4), e.i(5)); }
void sheetFsSetSpecialFs_0x115c298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsSetSpecialFs(m, c, r); }
void lift_d1::manager_sub_0115C2C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c2c0u); e.si(2, nb::manager_sub_0115C2C0(e.i(4), e.i(5))); }
void manager_sub_0115C2C0_0x115c2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115C2C0(m, c, r); }
void lift_d1::sheetFileUnloadCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c3c8u); e.si(2, nb::sheetFileUnloadCallBack(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void sheetFileUnloadCallBack_0x115c3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileUnloadCallBack(m, c, r); }
void lift_d1::manager_sub_0115C500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c500u); float r1; e.si(2, nb::manager_sub_0115C500(e.i(2), e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0115C500_0x115c500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115C500(m, c, r); }
void lift_d1::sheetFileRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cf20u); e.sf(0, nb::sheetFileRead(e.i(2), e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void sheetFileRead_0x115cf20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileRead(m, c, r); }
void lift_d1::sheetFileGetDataAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cf90u); e.si(2, nb::sheetFileGetDataAdrs(e.i(4))); }
void sheetFileGetDataAdrs_0x115cf90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileGetDataAdrs(m, c, r); }
void lift_d1::sheetFileGetSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cfc0u); e.si(2, nb::sheetFileGetSize(e.i(4))); }
void sheetFileGetSize_0x115cfc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileGetSize(m, c, r); }
void lift_d1::sheetFileLoadMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d090u); nb::sheetFileLoadMap(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29)); }
void sheetFileLoadMap_0x115d090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileLoadMap(m, c, r); }
void lift_d1::sheetFileLoadStageTex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d0d8u); nb::sheetFileLoadStageTex(e.i(4), e.i(5), e.i(6), e.i(29)); }
void sheetFileLoadStageTex_0x115d0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileLoadStageTex(m, c, r); }
void lift_d1::sheetfileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d110u); nb::sheetfileInit(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sheetfileInit_0x115d110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetfileInit(m, c, r); }
void lift_d1::manager_sub_0115D158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d158u); e.si(2, nb::manager_sub_0115D158(e.i(2), e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_0115D158_0x115d158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115D158(m, c, r); }
void lift_d1::manager_sub_0115D460(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d460u); float r1; e.si(2, nb::manager_sub_0115D460(e.i(4), e.i(5), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0115D460_0x115d460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115D460(m, c, r); }
void lift_d1::manager_sub_0115D5E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d5e8u); e.sf(0, nb::manager_sub_0115D5E8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0115D5E8_0x115d5e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115D5E8(m, c, r); }
void lift_d1::manager_sub_0115D7F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d7f8u); e.sf(0, nb::manager_sub_0115D7F8(e.i(4), e.i(5), e.f(0), e.i(29))); }
void manager_sub_0115D7F8_0x115d7f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115D7F8(m, c, r); }
void lift_d1::manager_sub_0115DA98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115da98u); e.sf(0, nb::manager_sub_0115DA98(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void manager_sub_0115DA98_0x115da98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115DA98(m, c, r); }
void lift_d1::manager_sub_0115DCD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115dcd0u); nb::manager_sub_0115DCD0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_0115DCD0_0x115dcd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115DCD0(m, c, r); }
void lift_d1::manager_sub_0115DF58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115df58u); nb::manager_sub_0115DF58(e.i(4), e.i(5), e.i(29)); }
void manager_sub_0115DF58_0x115df58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115DF58(m, c, r); }
void lift_d1::manager_sub_0115E3E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115e3e0u); e.si(2, nb::manager_sub_0115E3E0(e.i(29))); }
void manager_sub_0115E3E0_0x115e3e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115E3E0(m, c, r); }
void lift_d1::manager_sub_0115E4C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115e4c0u); nb::manager_sub_0115E4C0(e.i(29)); }
void manager_sub_0115E4C0_0x115e4c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115E4C0(m, c, r); }
void lift_d1::sheetWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec08u); nb::sheetWait(e.i(29)); }
void sheetWait_0x115ec08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetWait(m, c, r); }
void a6ad::sheetIdToName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec28u); e.si(2, nb::sheetIdToName(e.i(4))); }
void sheetIdToName_0x115ec28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::sheetIdToName(m, c, r); }
void lift_d1::sheetHeaderObjSearchSheetId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec48u); e.si(2, nb::sheetHeaderObjSearchSheetId(e.i(4))); }
void sheetHeaderObjSearchSheetId_0x115ec48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetHeaderObjSearchSheetId(m, c, r); }
void lift_d1::sheetMgrSheetHeaderSearchSheetDataObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec60u); e.si(2, nb::sheetMgrSheetHeaderSearchSheetDataObj(e.i(4), e.i(5))); }
void sheetMgrSheetHeaderSearchSheetDataObj_0x115ec60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrSheetHeaderSearchSheetDataObj(m, c, r); }
void lift_d1::sheetMgrSearchSheetDataObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec88u); e.si(2, nb::sheetMgrSearchSheetDataObj(e.i(4), e.i(5), e.i(29))); }
void sheetMgrSearchSheetDataObj_0x115ec88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrSearchSheetDataObj(m, c, r); }
void lift_d1::sheetMgrAddSegLoadList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed10u); nb::sheetMgrAddSegLoadList(e.i(4)); }
void sheetMgrAddSegLoadList_0x115ed10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrAddSegLoadList(m, c, r); }
void lift_d1::sheetMgrGetSegLoadHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed28u); e.si(2, nb::sheetMgrGetSegLoadHeader()); }
void sheetMgrGetSegLoadHeader_0x115ed28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrGetSegLoadHeader(m, c, r); }
void lift_d1::sheetMgrAddSegInitList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed38u); nb::sheetMgrAddSegInitList(e.i(4)); }
void sheetMgrAddSegInitList_0x115ed38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrAddSegInitList(m, c, r); }
void lift_d1::sheetMgrCheckSegInitList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed70u); e.si(2, nb::sheetMgrCheckSegInitList(e.i(4))); }
void sheetMgrCheckSegInitList_0x115ed70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrCheckSegInitList(m, c, r); }
void lift_d1::sheetMgrGetSegInitHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115edb0u); e.si(2, nb::sheetMgrGetSegInitHeader()); }
void sheetMgrGetSegInitHeader_0x115edb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrGetSegInitHeader(m, c, r); }
void lift_d1::sheetMgrCreateStageIndexSkipInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115edc0u); nb::sheetMgrCreateStageIndexSkipInfo(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sheetMgrCreateStageIndexSkipInfo_0x115edc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrCreateStageIndexSkipInfo(m, c, r); }
void lift_d1::sheetMgrChkStageIndexResolve(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ee68u); e.si(2, nb::sheetMgrChkStageIndexResolve(e.i(4))); }
void sheetMgrChkStageIndexResolve_0x115ee68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrChkStageIndexResolve(m, c, r); }
void sheetMgrDirectFileLoad_0x115f6a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115f6a0u); nb::sheetMgrDirectFileLoad(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::sheetMgrSetNoWaitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa20u); nb::sheetMgrSetNoWaitMode(e.i(4)); }
void sheetMgrSetNoWaitMode_0x115fa20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrSetNoWaitMode(m, c, r); }
void lift_d1::manager_sub_0115FA30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa30u); e.sf(0, nb::manager_sub_0115FA30(e.i(4), e.f(0), e.i(29))); }
void manager_sub_0115FA30_0x115fa30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FA30(m, c, r); }
#endif
