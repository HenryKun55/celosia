// nb_native_05.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// iosDI (0x1ad6d0)
void iosDI(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = lib::DIntr();
    uint32_t nd{};
    float xd{};
    if (n1 == 0)
    {
        const int32_t n2 = g::i32_001e0be4;
        if (n2 <= 0)
            slot::iosJumpRecoverPoint(g::a_001e1be0, n2, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1ad728u);
    }
    else
    {
        const int32_t n3 = g::i32_001e0be4;
        if (n3 != 0)
        {
            slot::iosJumpRecoverPoint(g::a_001e1bc8, n3, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1ad704u);
            at<int32_t>(g::a_001e0be4) = at<int32_t>(g::a_001e0be4) + 1;
            return;
        }
    }
    at<int32_t>(g::a_001e0be4) = at<int32_t>(g::a_001e0be4) + 1;
}

// iosEI (0x1ad748)
void iosEI(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_001e0be4;
    g::i32_001e0be4 = n1 - 1;
    uint32_t nd{};
    float xd{};
    if (n1 - 1 != 0)
    {
        if (n1 - 1 >= 0)
            return;
        slot::iosJumpRecoverPoint(g::a_001e1c28, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1ad7a4u);
    }
    else
    {
        const int32_t n2 = lib::EIntr();
        if (n2 != 0)
        {
            slot::iosJumpRecoverPoint(g::a_001e1bf8, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1ad788u);
            return;
        }
    }
}

// iosLoaderResetEntry (0x1ad7b8)
void iosLoaderResetEntry(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    if (g::i32_001fd8b0 != 0)
    {
        n2 = (uint32_t)w3;
        n3 = (uint32_t)w4;
        n4 = (uint32_t)w5;
        n5 = (uint32_t)w6;
        n6 = (uint32_t)w7;
    }
    else
        loaderSetResetCallback(g::a_001ad888, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    int32_t n7 = 0;
    int32_t n8 = 0;
    for (;;)
    {
        if (at<int32_t>(n8 + 2087088) == 0)
        {
            at<int32_t>(n8 + 2087088) = n1;
            return;
        }
        if (n7 + 1 >= 2)
        {
            uint32_t nd{};
            float xd{};
            slot::iosJumpRecoverPoint(g::a_001e1c40, n8, 2087088, n2, n3, n4, n5, n6, fr, xd, nd, 0x1ad828u);
            n8 = n7 + 1 << 2;
            at<int32_t>(n8 + 2087088) = n1;
            return;
        }
        n8 = n7 + 1 << 2;
        n7 += 1;
    }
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
    }
    p9 = p8 + n24;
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

// kernel_sub_001AF8E0 (0x1af8e0)
void kernel_sub_001AF8E0(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 352;
    at<uint64_t>(fr + 304) = w1;
    at<uint64_t>(fr + 312) = w2;
    at<uint64_t>(fr + 320) = w3;
    at<uint64_t>(fr + 328) = w4;
    at<uint64_t>(fr + 336) = w5;
    at<uint64_t>(fr + 344) = w6;
    at<float>(fr + 272) = x1;
    at<float>(fr + 276) = x2;
    at<float>(fr + 280) = x3;
    at<float>(fr + 284) = x4;
    at<float>(fr + 288) = x5;
    at<float>(fr + 292) = x6;
    at<float>(fr + 296) = x7;
    at<float>(fr + 300) = x8;
    float xd{};
    uint32_t nd{};
    slot::vsprintf(fr, n2, fr + 304, fr, xd, nd, 0x1af934u);
    if (n1 >= 0)
    {
        const int32_t n3 = lib::strlen(fr);
        LoaderSysFWrite(n1, fr, n3, fr);
    }
    else
        LoaderSysPrintf(g::a_001e1d50, sx64(fr), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
    lib::strlen(fr);
}

// kernel_sub_001AF988 (0x1af988)
void kernel_sub_001AF988(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n13{}, n16{}, n17{}, n19{}, n20{}, n21{};
    uint32_t n6{}, p1{}, n11{}, p2{}, n12{}, n14{}, n15{}, n18{}, n22{}, p3{};
    at<int32_t>(fr + 24) = fr;
    n4 = fr - (((uint32_t)(n1 + 16) >> 4) << 4);
    n5 = n4 + 16;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = n2;
    at<int32_t>(fr + 28) = n5;
    if (n1 != 0)
        lib::memset(n5, 32, at<int32_t>(fr + 16));
    at<int8_t>(at<int32_t>(fr + 28) + at<int32_t>(fr + 16)) = 0;
    kernel_sub_001AF8E0(n3, g::a_001e1d58, sx64(at<int32_t>(fr + 28)), w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, n4);
    kernel_sub_001AF8E0(n3, g::a_001e1d70, sx64(at<uint16_t>((uint32_t)w1 + 4)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n4);
    n6 = at<int32_t>((int32_t)w1);
    if (at<uint16_t>((uint32_t)w1 + 4) != 0)
    {
        n7 = (n6 & 0xffffffu) << 2;
        n8 = 0;
        for (;;)
        {
            p1 = at<int32_t>(n7);
            if (p1 == 0)
                n9 = 0;
            else
            {
                n10 = 0;
                n11 = at<int32_t>(p1);
                for (;;)
                {
                    kernel_sub_001AF8E0(n3, g::a_001e1d80, sx64(n10), sx64((n11 & 0xffffffu) << 2), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n4);
                    p1 = at<int32_t>(p1 + 28);
                    if (p1 == 0)
                    {
                        n9 = n10 + 1;
                        break;
                    }
                    n10 += 1;
                    n11 = at<int32_t>(p1);
                }
            }
            kernel_sub_001AF8E0(n3, g::a_001e1d90, sx64(n8), sx64(n9), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n4);
            if (!(n8 + 1 < at<uint16_t>((uint32_t)w1 + 4)))
                break;
            n7 += 8;
            n8 += 1;
        }
    }
    p2 = (at<int32_t>((uint32_t)w1 + 8) & 0xffffffu) << 2;
    if (p2 == 0 || p2 == 0)
        return;
    n12 = at<int32_t>(p2 + 8);
    for (;;)
    {
        n13 = n12 & 0xffffffu;
        if (n13 != 0)
        {
            n14 = at<int32_t>(p2);
            if (p2 + ((n14 & 0xffffffu) << 2) + 32 == n13 << 2)
                goto L_1afb40;
            kernel_sub_001AF8E0(n3, g::a_001e1e08, sx64(0), sx64(0), sx64(0), sx64(0), sx64(n14), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n4);
        }
        n14 = at<int32_t>(p2);
L_1afb40:;
        n15 = at<int32_t>(p2 + 12);
        if ((n15 >> 24 & 1) == 0)
        {
            n16 = (n14 & 0xffffffu) << 2;
            kernel_sub_001AF8E0(n3, g::a_001e1e48, sx64(at<int32_t>(fr + 28)), sx64(p2), sx64(p2 + n16 + 32), sx64((n15 & 0xffffffu) << 2), sx64(n16), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n4);
        }
        else
        {
            n17 = at<uint8_t>(p2 + 27) << 18 | n15 >> 29 & 3 | (at<uint8_t>(p2 + 19) << 2 | at<uint8_t>(p2 + 23) << 10);
            if (n17 == 0)
                n17 = g::a_001e1e10;
            n18 = at<int32_t>(p2 + 24);
            at<int32_t>(n4) = n17;
            n19 = (n14 & 0xffffffu) << 2;
            kernel_sub_001AF8E0(n3, g::a_001e1e18, sx64(at<int32_t>(fr + 28)), sx64(p2), sx64(p2 + n19 + 32), sx64((n15 & 0xffffffu) << 2), sx64(n19), sx64((n18 & 0xffffffu) << 2), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n4);
            n20 = g::i32_001e0bf4;
            if (((uint32_t)at<int32_t>(p2 + 12) >> 25 & 1) != 0)
            {
                n21 = at<int32_t>(fr + 20);
                if (p2 + 36 == n20 || n21 == 0)
                {
                    kernel_sub_001AF988(sx64(p2 + 36), at<int32_t>(fr + 16) + 1, at<int32_t>(fr + 20), n3, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n4);
                    n22 = at<int32_t>(p2 + 8);
                    goto L_1afc40;
                }
                n22 = at<int32_t>(p2 + 8);
                goto L_1afc40;
            }
        }
        n22 = at<int32_t>(p2 + 8);
L_1afc40:;
        p3 = (n22 & 0xffffffu) << 2;
        if (p3 == 0 || p2 >= p3)
            break;
        n12 = at<int32_t>(p3 + 8);
        p2 = p3;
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

// iosReallocAlign (0x1b02a8)
int32_t iosReallocAlign(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_001fd8b8, fr, xd, nd, 0x1b02e4u);
    tick(8);
    const int32_t n5 = kernel_sub_001AF1C8(n1, n2, n3, n4, slot::reg(31), fr);
    float x1{};
    slot::SignalSema(g::i32_001fd8b8, fr, x1, nd, 0x1b0304u);
    r_f0 = x1;
    return n5;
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

// iosFollowAllLink (0x1b0568)
int32_t iosFollowAllLink(uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr) = 0;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_001fd8b8, fr, xd, nd, 0x1b0590u);
    tick(8);
    kernel_sub_001AFC90(w1, 0ull, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
    float x1{};
    slot::SignalSema(g::i32_001fd8b8, fr, x1, nd, 0x1b05a8u);
    r_f0 = x1;
    return at<int32_t>(fr);
}

// iosDebugPartitionDump (0x1b05c0)
int32_t iosDebugPartitionDump(uint64_t w1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_001fd8b8, fr, xd, nd, 0x1b05ecu);
    tick(8);
    kernel_sub_001AF988(w1, 0, n1, -1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
    float x1{};
    const int32_t n2 = slot::SignalSema(g::i32_001fd8b8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// iosDebugPartitionFileDump (0x1b0620)
int32_t iosDebugPartitionFileDump(uint64_t w1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_001fd8b8, fr, xd, nd, 0x1b0654u);
    tick(8);
    kernel_sub_001AF988(w1, 0, n1, n2, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
    float x1{};
    const int32_t n3 = slot::SignalSema(g::i32_001fd8b8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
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
    iosLoaderResetEntry(g::a_001b0f20, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    const int32_t n3 = sceMc2Init(fr);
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

// iosMcUnformat (0x1b0df0)
int32_t iosMcUnformat(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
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
    return sceMc2Unformat(n3, n2, fr + 16);
}

// iosMcGetDir (0x1b0e38)
int32_t iosMcGetDir(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (w1 != 0ull)
    {
        tick(8);
        LoaderSysPrintf(g::a_001e2150, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    tick(8);
    const int32_t n2 = sceMc2GetDir(at<int32_t>(n1 * 40 + 2087620), (uint32_t)w2, (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, (uint32_t)w6, fr);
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

// kernel_sub_001B0F20 (0x1b0f20)
int32_t kernel_sub_001B0F20(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 2087616;
    int32_t n1 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1 + 4) >= 0)
        {
            tick(8);
            sceMc2Sync(0, 0, fr);
            tick(8);
            float xd{};
            const int32_t n2 = sceMc2DeleteSocket(at<int32_t>(p1 + 4), 0, fr, xd);
            if (n2 != 0)
            {
                tick(8);
                LoaderSysPrintf(g::a_001e21f8, sx64(n1), sx64(at<int32_t>(p1 + 4)), sx64(n2), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            }
            at<int32_t>(p1 + 4) = -1;
        }
        if (n1 + 1 >= 2)
            break;
        p1 += 40;
        n1 += 1;
    }
    tick(8);
    sceMc2Sync(0, 0, fr);
    return sceMc2End(fr + 48);
}

// iosCreateMsgQueue (0x1b12b8)
void iosCreateMsgQueue(uint32_t p1, int32_t n1, int32_t n2)
{
    lib::memset(p1, 0, 28);
    if (n1 == 0)
    {
        at<int32_t>(p1 + 4) = n2;
        at<int32_t>(p1) = n1;
        return;
    }
    if (n2 <= 0)
    {
        at<int32_t>(p1 + 4) = n2;
        at<int32_t>(p1) = n1;
        return;
    }
    lib::memset(n1, 0, n2 << 3);
    at<int32_t>(p1 + 4) = n2;
    at<int32_t>(p1) = n1;
}

// kernel_sub_001B1328 (0x1b1328)
int32_t kernel_sub_001B1328(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = iosWakeupThread(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// kernel_sub_001B1340 (0x1b1340)
int32_t kernel_sub_001B1340(int32_t n1, gptr<S1217> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t p2 = p1;
    for (;;)
    {
        tick(32);
        tick(8);
        n1 = iosWakeupThread(p2, fr, x1);
        const int32_t n2 = at<int32_t>(p2 + 40);
        if (n2 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        p2 = n2;
    }
}

// kernel_sub_001B1380 (0x1b1380)
int32_t kernel_sub_001B1380(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 400;
    int32_t n2{}, n3{}, n4{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p1{}, n5{}, n6{}, p2{}, nd{}, p3{};
    float xd{};
    n2 = g::i32_001feb70;
    p1 = 2091888;
    n3 = 0;
    while (n2 != -1)
    {
        tick(32);
        if (n3 + 1 >= 10)
        {
            n3 = -1;
            break;
        }
        n2 = at<int32_t>(p1 + 68);
        p1 += 68;
        n3 += 1;
    }
    n4 = n3 << 4;
    at<int32_t>(n3 * 68 + 2091888) = 0;
    if (n3 >= 0)
    {
        tick(8);
        lib::memset(fr + 256, 0, 64);
        at<int32_t>(fr + 256) = 1;
        at<int32_t>(fr + 280) = -1;
        at<int32_t>(fr + 260) = -1;
        tick(8);
        lib::strcpy(fr, n1);
        n5 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            n6 = lib::strlen(fr);
            p2 = fr + n5;
            if (n5 < n6)
            {
                if (at<int8_t>(p2) != 58)
                {
                    n5 += 1;
                    continue;
                }
                break;
            }
L_1b149c:;
            tick(8);
            sceSifMInitRpc(fr);
            n7 = n4 + n3 << 2;
            n8 = slot::iosMallocAlign(g::a_001e0c88, 2048, 64, 0, 0, 0, 0, 0, fr, xd, nd, 0x1b14ccu);
            p3 = n7 + 2091892;
            n9 = n7 + 2091896;
            at<int32_t>(p3) = n8;
            tick(8);
            sceLibnetInitialize(n9, 2048, 8192, 32, fr);
            tick(8);
            sceLibnetRegisterHandler(n9, at<int32_t>(p3), fr);
            tick(8);
            sceInetName2Address(n9, at<int32_t>(p3), 0, fr + 264, fr, -1, -1, sx64(0), fr);
            tick(8);
            n10 = sceInetCreate(n9, at<int32_t>(p3), fr + 256, fr);
            tick(8);
            n11 = sceInetOpen(n7 + 2091896, at<int32_t>(p3), n10, -1, fr);
            if (n11 != 0)
                return -1;
            at<int32_t>((n4 + n3 << 2) + 2091888) = n10;
            return n3;
        }
        at<int8_t>(p2) = 0;
        tick(8);
        sscanf_(p2 + 1, g::a_001e2300, sx64(fr + 280), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        goto L_1b149c;
    }
    return -1;
}

// kernel_sub_001B1590 (0x1b1590)
int32_t kernel_sub_001B1590(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = n1 * 68;
    const int32_t n3 = p1 + 2091896;
    tick(8);
    sceInetClose(n3, at<int32_t>(p1 + 2091892), at<int32_t>(p1 + 2091888), n2, fr);
    at<int32_t>(p1 + 2091888) = -1;
    tick(8);
    sceLibnetTerminate(n3, fr);
    float x1{};
    uint32_t nd{};
    slot::iosFree(at<int32_t>(p1 + 2091892), 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1b15f8u);
    at<int32_t>(p1 + 2091892) = 0;
    r_f0 = x1;
    return 1;
}

// iosNetRecvMsg (0x1b1618)
int32_t iosNetRecvMsg(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    at<int32_t>(fr + 20) = n4;
    int32_t n5{};
    if (n3 <= 0)
        n5 = n3;
    else
    {
        const int32_t n6 = n1 * 68;
        at<int32_t>(fr + 24) = n6 + 2091892;
        at<int32_t>(fr + 28) = n6 + 2091888;
        n5 = n3;
        for (;;)
        {
            tick(32);
            const uint32_t p1 = at<int32_t>(fr + 24);
            int32_t n9{}, n10{};
            if (g::i32_001e0da0 == 0)
            {
                const int32_t n7 = n5 < 3841 ? n5 : 3840;
                const int32_t n8 = g::i32_001feb68;
                at<int32_t>(2087744) = n1;
                at<int32_t>(2087748) = n7;
                uint32_t nd{};
                float xd{};
                slot::WaitSema(n8, fr, xd, nd, 0x1b1710u);
                at<int32_t>(fr) = 0;
                slot::sceSifCallRpc(2091840, 2, 0, 2087744, 8, 2087744, n7 + 4, 0, fr, xd, nd, 0x1b173cu);
                slot::SignalSema(g::i32_001feb68, fr, xd, nd, 0x1b174cu);
                n9 = at<int32_t>(2087744);
                tick(8);
                lib::memcpy(n2, 2087748, n7);
                n10 = n9;
            }
            else
            {
                const int32_t n11 = at<int32_t>(fr + 20);
                const int32_t n12 = at<int32_t>(p1);
                const int32_t n13 = at<int32_t>(at<int32_t>(fr + 28));
                at<int32_t>(fr + 16) = 0;
                tick(8);
                n9 = sceInetRecv(n6 + 2091896, n12, n13, n2, n5 < 1793 ? n5 : 1792, fr + 16, n11, fr);
                n10 = n9;
            }
            if (n9 < 0)
                return n10;
            if (n9 == 0)
                return n3 - n5;
            n5 -= n9;
            if (n5 <= 0)
                break;
            n2 += n9;
        }
    }
    return n3 - n5;
}

// iosNetRecv (0x1b1930)
int32_t iosNetRecv(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t p1 = n1 * 68;
    int32_t n7{};
    if (g::i32_001e0da0 == 0)
    {
        const int32_t n5 = n3 < 3841 ? n3 : 3840;
        const int32_t n6 = g::i32_001feb68;
        g::i32_001fdb40 = n1;
        g::i32_001fdb44 = n5;
        uint32_t nd{};
        float xd{};
        slot::WaitSema(n6, fr, xd, nd, 0x1b19e8u);
        at<int32_t>(fr) = 0;
        slot::sceSifCallRpc(2091840, 2, 0, 2087744, 8, 2087744, n5 + 4, 0, fr, xd, nd, 0x1b1a14u);
        slot::SignalSema(g::i32_001feb68, fr, xd, nd, 0x1b1a1cu);
        n7 = g::i32_001fdb40;
        tick(8);
        lib::memcpy(n2, 2087748, n5);
        return n7;
    }
    at<int32_t>(fr + 16) = 0;
    tick(8);
    n7 = sceInetRecv(p1 + 2091896, at<int32_t>(p1 + 2091892), at<int32_t>(p1 + 2091888), n2, n3 < 1793 ? n3 : 1792, fr + 16, n4, fr);
    return n7;
}

// iosNetSend (0x1b1a58)
int32_t iosNetSend(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = n1 * 68;
    if (g::i32_001e0da0 == 0)
    {
        g::i32_001fdb40 = n1;
        g::i32_001fdb44 = n3;
        tick(8);
        lib::memcpy(2087752, n2, n3);
        uint32_t nd{};
        float xd{};
        slot::WaitSema(g::i32_001feb68, fr, xd, nd, 0x1b1af8u);
        at<int32_t>(fr) = 0;
        slot::sceSifCallRpc(2091840, 3, 0, 2087744, n3 + 8, 2087744, 4, 0, fr, xd, nd, 0x1b1b24u);
        slot::SignalSema(g::i32_001feb68, fr, xd, nd, 0x1b1b2cu);
        return g::i32_001fdb40;
    }
    at<int32_t>(fr + 16) = 0;
    tick(8);
    const int32_t n5 = sceInetSend(p1 + 2091896, at<int32_t>(p1 + 2091892), at<int32_t>(p1 + 2091888), n2, n3, fr + 16, n4, fr);
    return n5;
}

// iosNetRecvMsgWithStateCallback (0x1b1b48)
int32_t iosNetRecvMsgWithStateCallback(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    at<int32_t>(fr + 20) = n1;
    at<int32_t>(fr + 24) = n4;
    int32_t n7{};
    if (n3 <= 0)
        n7 = n3;
    else
    {
        const int32_t n8 = n1 * 68;
        at<int32_t>(fr + 28) = n8 + 2091892;
        at<int32_t>(fr + 32) = n8 + 2091888;
        n7 = n3;
        for (;;)
        {
            tick(32);
            const uint32_t p1 = at<int32_t>(fr + 28);
            float xd{};
            int32_t n11{};
            if (g::i32_001e0da0 == 0)
            {
                const int32_t n9 = g::i32_001feb68;
                const int32_t n10 = n7 < 3841 ? n7 : 3840;
                at<int32_t>(2087744) = at<int32_t>(fr + 20);
                g::i32_001fdb44 = n10;
                uint32_t nd{};
                slot::WaitSema(n9, fr, xd, nd, 0x1b1c54u);
                at<int32_t>(fr) = 0;
                slot::sceSifCallRpc(2091840, 2, 0, 2087744, 8, 2087744, n10 + 4, 0, fr, xd, nd, 0x1b1c80u);
                slot::SignalSema(g::i32_001feb68, fr, xd, nd, 0x1b1c90u);
                n11 = at<int32_t>(2087744);
                tick(8);
                lib::memcpy(n2, 2087748, n10);
            }
            else
            {
                const int32_t n12 = at<int32_t>(fr + 24);
                const int32_t n13 = at<int32_t>(p1);
                const int32_t n14 = at<int32_t>(at<int32_t>(fr + 32));
                at<int32_t>(fr + 16) = 0;
                tick(8);
                n11 = sceInetRecv(n8 + 2091896, n13, n14, n2, n7 < 1793 ? n7 : 1792, fr + 16, n12, fr);
            }
            if (n11 < 0)
                return n11;
            if (n11 == 0)
                break;
            n7 -= n11;
            if (n5 != 0 && n6 != 0)
                slot::dyn(n6, n5, n3 - n7, n3, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1b1cd4u);
            if (n7 <= 0)
                break;
            n2 += n11;
        }
    }
    return n3 - n7;
}

// iosNetClose (0x1b1d10)
int32_t iosNetClose(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float x1{};
    if (g::i32_001e0da0 == 0)
    {
        const int32_t n2 = g::i32_001feb68;
        g::i32_001fdb40 = n1;
        uint32_t nd{};
        float xd{};
        slot::WaitSema(n2, fr, xd, nd, 0x1b1d5cu);
        at<int32_t>(fr) = 0;
        slot::sceSifCallRpc(2091840, 1, 0, 2087744, 4, 2087744, 4, 0, fr, xd, nd, 0x1b1d88u);
        slot::SignalSema(g::i32_001feb68, fr, x1, nd, 0x1b1d90u);
        r_f0 = x1;
        return g::i32_001fdb40;
    }
    tick(8);
    const int32_t n3 = kernel_sub_001B1590(n1, -1, fr, x1);
    r_f0 = x1;
    return n3;
}

// iosNetOpen (0x1b1da8)
int32_t iosNetOpen(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_001e0da0 == 0)
    {
        tick(8);
        const int32_t n2 = lib::strlen(n1);
        g::i32_001fdb40 = n2 + 1;
        tick(8);
        lib::strncpy(2087748, n1, n2 + 1);
        uint32_t nd{};
        float xd{};
        slot::WaitSema(g::i32_001feb68, fr, xd, nd, 0x1b1e1cu);
        at<int32_t>(fr) = 0;
        slot::sceSifCallRpc(2091840, 0, 0, 2087744, n2 + 5, 2087744, 4, 0, fr, xd, nd, 0x1b1e48u);
        slot::SignalSema(g::i32_001feb68, fr, xd, nd, 0x1b1e50u);
        return g::i32_001fdb40;
    }
    tick(8);
    const int32_t n3 = kernel_sub_001B1380(n1, fr);
    return n3;
}

// iosPadTickProc (0x1b1e70)
void iosPadTickProc(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, n3{}, n5{}, n6{}, n7{}, n8{}, n10{};
    float xd{}, x1{}, x2{};
    uint64_t w1{};
    int32_t n1{}, n2{}, n4{}, n9{}, n11{};
    w1 = slot::iosGetTCountExtension(xd, nd, 0x1b1eb4u);
    x1 = fin(iosGetSecondFromTCount(w1, slot::reg(14)));
    tick(8);
    padSysTickProc(fr);
    n1 = 0;
    n2 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        p1 = padSysGet(n1);
        n3 = at<int32_t>(n2 + g::a_001e0db0);
        at<int32_t>(n2 + g::a_001e0db0 + 4) = n3;
        n4 = at<uint8_t>(p1 + 260);
        n5 = at<uint8_t>(p1 + 261);
        at<int32_t>(n2 + g::a_001e0db0 + 16) = 0;
        n6 = n4 << 8 | n5;
        n7 = n6 ^ n3;
        at<int32_t>(n2 + g::a_001e0db0 + 8) = n7 & n6;
        at<int32_t>(n2 + g::a_001e0db0 + 12) = n7 & ~n6;
        at<int32_t>(n2 + g::a_001e0db0) = n6;
        n8 = 0;
        n9 = n2 + g::a_001e0db0 + 20;
        for (;;)
        {
            tick(32);
            n10 = 1 << (n8 & 0x1fu);
            if ((at<int32_t>(n2 + g::a_001e0db0 + 8) & n10) == 0)
            {
                if ((at<int32_t>(n2 + g::a_001e0db0) & n10) == 0 || fin(at<float>(n9)) >= x1)
                    goto L_1b1f8c;
                x2 = x1 + 0.08f;
            }
            else
                x2 = x1 + 0.39999998f;
            at<float>(n9) = x2;
            at<int32_t>(n2 + g::a_001e0db0 + 16) = at<int32_t>(n2 + g::a_001e0db0 + 16) | n10;
L_1b1f8c:;
            if ((int32_t)(n8 + 1) >= 16)
                break;
            n8 += 1;
            n9 += 4;
        }
        at<int8_t>(n2 + g::a_001e0db0 + 86) = at<uint8_t>(p1 + 262);
        at<int8_t>(n2 + g::a_001e0db0 + 87) = at<uint8_t>(p1 + 263);
        at<int8_t>(n2 + g::a_001e0db0 + 84) = at<uint8_t>(p1 + 264);
        at<int8_t>(n2 + g::a_001e0db0 + 85) = at<uint8_t>(p1 + 265);
        tick(8);
        Shock_Decode(n2 + g::a_001e0db0 + 88, n2 + g::a_001e0db0 + 104, n2 + g::a_001e0db0 + 105, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        if (at<int32_t>(p1 + 280) == 1)
        {
            tick(8);
            Shock_SetMotor(at<uint8_t>(n2 + g::a_001e0db0 + 104), at<uint8_t>(n2 + g::a_001e0db0 + 105), n2 + g::a_001e0db0 + 108);
            tick(8);
            padSysVibSetAcrParam(p1, n2 + g::a_001e0db0 + 112, n2, fr);
        }
        if (n1 + 1 >= 2)
            break;
        n1 += 1;
        n2 += 120;
    }
    n11 = g::i32_001e0da8;
    if (n11 == 0)
        return;
    slot::dyn(n11, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1b2020u);
}

// iosPadGetXZInputL (0x1b2058)
void iosPadGetXZInputL(gptr<S1240> p1, gptr<S1241> p2)
{
    int32_t n1{}, n2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    bool b1{}, b2{}, b3{}, b4{};
    n1 = p2->u8_0054;
    p1->i32_0004 = 0;
    x1 = (float)n1 * 0.007843137f - 1.0f;
    p1->f32_0000 = x1;
    n2 = p2->u8_0055;
    p1->i32_000c = 0;
    x2 = (float)n2 * 0.007843137f - 1.0f;
    x3 = x1 * x1 + x2 * x2;
    p1->f32_0008 = x2;
    if (x3 >= 0.15999997f)
    {
        x4 = fsqrt(x3);
        x5 = fdiv(1.0f, x4);
        x6 = x2 * x5;
        x7 = x1 * x5;
        if (1.0f >= x4)
        {
            x8 = fin(p1->f32_0004);
            if (x7 < x8)
                x7 = -x7;
            if (x6 < x8)
                x6 = -x6;
            x9 = x6 * 0.39999998f;
            x10 = x7 * 0.39999998f;
            b1 = x1 >= x8 ? x1 < x10 : -x1 < x10;
            if (b1)
                x11 = 0.0f;
            else
            {
                x12 = p1->f32_0000;
                x13 = fin(x12);
                b2 = x13 < 0.0f;
                if (b2)
                {
                    x14 = -x12;
                    x15 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x16 = x13 - x10;
                        x15 = 1.0f;
                        goto L_1b21ac;
                    }
                    x14 = -x12;
                    x15 = 1.0f;
                }
                x16 = fin(x14) - x10;
L_1b21ac:;
                x11 = x15 * (x16 * fdiv(x7, x7 - x10));
            }
            x17 = p1->f32_0008;
            x18 = fin(x17);
            p1->f32_0000 = x11;
            b3 = x18 >= 0.0f ? x18 < x9 : fin(-x17) < x9;
            if (b3)
            {
                x19 = 0.0f;
                p1->f32_0008 = x19;
                return;
            }
            b4 = x18 < 0.0f;
            if (b4)
            {
                x20 = -x17;
                x21 = -1.0f;
            }
            else
            {
                if (!b4)
                {
                    x22 = x18 - x9;
                    x21 = 1.0f;
                    goto L_1b2234;
                }
                x20 = -x17;
                x21 = 1.0f;
            }
            x22 = fin(x20) - x9;
L_1b2234:;
            x19 = x21 * (x22 * fdiv(x6, x6 - x9));
            p1->f32_0008 = x19;
            return;
        }
        p1->f32_0008 = x6;
        p1->f32_0000 = x7;
        return;
    }
    x19 = p1->f32_0004;
    p1->f32_0000 = x19;
    p1->f32_0008 = x19;
}

// iosPadGetXZInputLwithThreshold (0x1b2250)
void iosPadGetXZInputLwithThreshold(gptr<S1242> p1, gptr<S1243> p2, float x1)
{
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{};
    int32_t n1{}, n2{};
    bool b1{}, b2{}, b3{}, b4{};
    x2 = fin(x1);
    n1 = p2->u8_0054;
    p1->i32_0004 = 0;
    x3 = (float)n1 * 0.007843137f - 1.0f;
    p1->f32_0000 = x3;
    n2 = p2->u8_0055;
    p1->i32_000c = 0;
    x4 = (float)n2 * 0.007843137f - 1.0f;
    x5 = x3 * x3 + x4 * x4;
    p1->f32_0008 = x4;
    if (x5 >= x2 * x2)
    {
        x6 = fsqrt(x5);
        x7 = fdiv(1.0f, x6);
        x8 = x4 * x7;
        x9 = x3 * x7;
        if (1.0f >= x6)
        {
            x10 = fin(p1->f32_0004);
            if (x9 < x10)
                x9 = -x9;
            if (x8 < x10)
                x8 = -x8;
            x11 = x2 * x8;
            x12 = x2 * x9;
            b1 = x3 >= x10 ? x3 < x12 : -x3 < x12;
            if (b1)
                x13 = 0.0f;
            else
            {
                x14 = p1->f32_0000;
                x15 = fin(x14);
                b2 = x15 < 0.0f;
                if (b2)
                {
                    x16 = -x14;
                    x17 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x18 = x15 - x12;
                        x17 = 1.0f;
                        goto L_1b2394;
                    }
                    x16 = -x14;
                    x17 = 1.0f;
                }
                x18 = fin(x16) - x12;
L_1b2394:;
                x13 = x17 * (x18 * fdiv(x9, x9 - x12));
            }
            x19 = p1->f32_0008;
            x20 = fin(x19);
            p1->f32_0000 = x13;
            b3 = x20 >= 0.0f ? x20 < x11 : fin(-x19) < x11;
            if (b3)
            {
                x21 = 0.0f;
                p1->f32_0008 = x21;
                return;
            }
            b4 = x20 < 0.0f;
            if (b4)
            {
                x22 = -x19;
                x23 = -1.0f;
            }
            else
            {
                if (!b4)
                {
                    x24 = x20 - x11;
                    x23 = 1.0f;
                    goto L_1b241c;
                }
                x22 = -x19;
                x23 = 1.0f;
            }
            x24 = fin(x22) - x11;
L_1b241c:;
            x21 = x23 * (x24 * fdiv(x8, x8 - x11));
            p1->f32_0008 = x21;
            return;
        }
        p1->f32_0008 = x8;
        p1->f32_0000 = x9;
        return;
    }
    x21 = p1->f32_0004;
    p1->f32_0000 = x21;
    p1->f32_0008 = x21;
}

// iosPadGetXZInputLwithThresholdIndepAxis (0x1b2438)
void iosPadGetXZInputLwithThresholdIndepAxis(gptr<S1250> p1, gptr<S1251> p2, float x1)
{
    const float x2 = fin(x1);
    const int32_t n1 = p2->u8_0054;
    p1->i32_0004 = 0;
    const float x3 = p1->f32_0004;
    const float x4 = (float)n1 * 0.007843137f - 1.0f;
    p1->f32_0000 = x4;
    const int32_t n2 = p2->u8_0055;
    p1->f32_000c = x3;
    p1->f32_0008 = (float)n2 * 0.007843137f - 1.0f;
    const bool b1 = x4 >= fin(x3) ? x4 < x2 : -x4 < x2;
    float x5{};
    if (b1)
        x5 = 0.0f;
    else
    {
        const float x6 = p1->f32_0000;
        const float x7 = fin(x6);
        bool b2 = x7 < 0.0f;
        float x8{};
        if (!b2)
            x8 = 1.0f;
        else
        {
            b2 = x7 < 0.0f;
            x8 = -1.0f;
        }
        const float x9 = b2 ? fin(-x6) - x2 : x7 - x2;
        x5 = x8 * (x9 * fdiv(1.0f, 1.0f - x2));
    }
    const float x10 = p1->f32_0008;
    const float x11 = fin(x10);
    p1->f32_0000 = x5;
    const bool b3 = x11 >= 0.0f ? x11 < x2 : fin(-x10) < x2;
    float x12{};
    if (b3)
    {
        x12 = 0.0f;
        p1->f32_0008 = x12;
        return;
    }
    bool b4 = x11 < 0.0f;
    float x13{};
    if (!b4)
        x13 = 1.0f;
    else
    {
        b4 = x11 < 0.0f;
        x13 = -1.0f;
    }
    const float x14 = b4 ? fin(-x10) - x2 : x11 - x2;
    x12 = x13 * (x14 * fdiv(1.0f, 1.0f - x2));
    p1->f32_0008 = x12;
}

// iosPadGetXZInputR (0x1b25a8)
void iosPadGetXZInputR(gptr<S1252> p1, gptr<S1253> p2)
{
    int32_t n1{}, n2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    bool b1{}, b2{}, b3{}, b4{};
    n1 = p2->u8_0056;
    p1->i32_0004 = 0;
    x1 = (float)n1 * 0.007843137f - 1.0f;
    p1->f32_0000 = x1;
    n2 = p2->u8_0057;
    p1->i32_000c = 0;
    x2 = (float)n2 * 0.007843137f - 1.0f;
    x3 = x1 * x1 + x2 * x2;
    p1->f32_0008 = x2;
    if (x3 >= 0.15999997f)
    {
        x4 = fsqrt(x3);
        x5 = fdiv(1.0f, x4);
        x6 = x2 * x5;
        x7 = x1 * x5;
        if (1.0f >= x4)
        {
            x8 = fin(p1->f32_0004);
            if (x7 < x8)
                x7 = -x7;
            if (x6 < x8)
                x6 = -x6;
            x9 = x6 * 0.39999998f;
            x10 = x7 * 0.39999998f;
            b1 = x1 >= x8 ? x1 < x10 : -x1 < x10;
            if (b1)
                x11 = 0.0f;
            else
            {
                x12 = p1->f32_0000;
                x13 = fin(x12);
                b2 = x13 < 0.0f;
                if (b2)
                {
                    x14 = -x12;
                    x15 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x16 = x13 - x10;
                        x15 = 1.0f;
                        goto L_1b26fc;
                    }
                    x14 = -x12;
                    x15 = 1.0f;
                }
                x16 = fin(x14) - x10;
L_1b26fc:;
                x11 = x15 * (x16 * fdiv(x7, x7 - x10));
            }
            x17 = p1->f32_0008;
            x18 = fin(x17);
            p1->f32_0000 = x11;
            b3 = x18 >= 0.0f ? x18 < x9 : fin(-x17) < x9;
            if (b3)
            {
                x19 = 0.0f;
                p1->f32_0008 = x19;
                return;
            }
            b4 = x18 < 0.0f;
            if (b4)
            {
                x20 = -x17;
                x21 = -1.0f;
            }
            else
            {
                if (!b4)
                {
                    x22 = x18 - x9;
                    x21 = 1.0f;
                    goto L_1b2784;
                }
                x20 = -x17;
                x21 = 1.0f;
            }
            x22 = fin(x20) - x9;
L_1b2784:;
            x19 = x21 * (x22 * fdiv(x6, x6 - x9));
            p1->f32_0008 = x19;
            return;
        }
        p1->f32_0008 = x6;
        p1->f32_0000 = x7;
        return;
    }
    x19 = p1->f32_0004;
    p1->f32_0000 = x19;
    p1->f32_0008 = x19;
}

// iosPadRead (0x1b27b0)
void iosPadRead(int32_t n1, gptr<S1260> p1)
{
    const int32_t n2 = n1 * 120;
    uint32_t p2 = n2 + g::a_001e0db0;
    const int32_t n3 = n2 + g::a_001e0e10;
    uint32_t p4{}, p5{};
    if (((p2 | (uint32_t)p1) & 7) == 0)
    {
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
            if (p2 + 32 == n3)
            {
                p4 = p2 + 32;
                p5 = p3 + 32;
                break;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    else
    {
        uint32_t p6 = p1;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p2 + 8);
            const uint64_t w5 = at<un64>(p2 + 16);
            const uint64_t w6 = at<un64>(p2 + 24);
            at<un64>(p6) = at<un64>(p2);
            at<un64>(p6 + 8) = w4;
            at<un64>(p6 + 16) = w5;
            at<un64>(p6 + 24) = w6;
            if (p2 + 32 == n3)
                break;
            p2 += 32;
            p6 += 32;
        }
        p4 = p2 + 32;
        p5 = p6 + 32;
    }
    const uint64_t w7 = at<un64>(p4 + 8);
    const uint64_t w8 = at<un64>(p4 + 16);
    at<un64>(p5) = at<un64>(p4);
    at<un64>(p5 + 8) = w7;
    at<un64>(p5 + 16) = w8;
}

// iosPadChkConnect (0x1b28a0)
int32_t iosPadChkConnect(int32_t n1)
{
    const uint32_t p1 = padSysGet(n1);
    return (int32_t)((uint32_t)(at<int32_t>(p1 + 280) - 1) < 2u);
}

// iosPadInit (0x1b28c8)
void iosPadInit()
{
    Init_Shock();
    Shock_SetShockVoiceSet(0, g::i32_001e0eac);
    Init_Controler(g::a_001e0e1c);
    Init_Controler(g::a_001e0e94);
    Init_Player(g::a_001e0e08);
    Init_Player(g::a_001e0e80);
}

// iosSPrintf (0x1b2920)
int32_t iosSPrintf(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    at<uint64_t>(fr + 48) = w1;
    at<uint64_t>(fr + 56) = w2;
    at<uint64_t>(fr + 64) = w3;
    at<uint64_t>(fr + 72) = w4;
    at<uint64_t>(fr + 80) = w5;
    at<uint64_t>(fr + 88) = w6;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::vsprintf(n1, n2, fr + 48, fr, x1, nd, 0x1b2968u);
    r_f0 = x1;
    return n3;
}

// iosUsbSerialPrintf (0x1b2978)
int32_t iosUsbSerialPrintf(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    at<uint64_t>(fr + 312) = w1;
    at<uint64_t>(fr + 320) = w2;
    at<uint64_t>(fr + 328) = w3;
    at<uint64_t>(fr + 336) = w4;
    at<uint64_t>(fr + 344) = w5;
    at<uint64_t>(fr + 352) = w6;
    at<uint64_t>(fr + 360) = w7;
    at<float>(fr + 280) = x1;
    at<float>(fr + 284) = x2;
    at<float>(fr + 288) = x3;
    at<float>(fr + 292) = x4;
    at<float>(fr + 296) = x5;
    at<float>(fr + 300) = x6;
    at<float>(fr + 304) = x7;
    at<float>(fr + 308) = x8;
    uint32_t nd{};
    float xd{};
    slot::vsprintf(fr, n1, fr + 312, fr, xd, nd, 0x1b29d0u);
    tick(8);
    const int32_t n2 = usbSerialSysPutString(fr, fr);
    return n2;
}

// iosSrpWaitDMA (0x1b2a00)
void iosSrpWaitDMA()
{
    z2c::iosWaitDMA();
}

// iosCreateThread (0x1b2ae8)
uint32_t iosCreateThread(int32_t n1, uint32_t p1, uint32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
    int32_t n4{}, n5{}, n6{};
    uint64_t w1{}, w2{};
    slot::WaitSema(g::i32_001e0be8, fr, xd, nd, 0x1b2b24u);
    p2 = g::i32_001ffda0;
    if (p2 != 0)
    {
        p3 = at<int32_t>(p2 + 32);
        g::i32_001ffda0 = p3;
        if (p3 != 0)
            at<int32_t>(p3 + 28) = 0;
        at<int32_t>(p2 + 28) = 0;
        at<int32_t>(p2 + 32) = g::i32_001ffda4;
        p4 = g::i32_001ffda4;
        if (p4 != 0)
            at<int32_t>(p4 + 28) = p2;
        at<int32_t>(2096548) = p2;
        at<int32_t>(p2 + 24) = at<int32_t>(p2 + 24) & 0xfffffffeu;
        if (p2 != 0)
        {
            n4 = g::i32_001e0ea4;
            g::i32_001e0ea4 = n4 + 1;
            if (n4 + 1 != 0)
                n5 = n4 + 1;
            else
            {
                g::i32_001e0ea4 = n4 + 2;
                n5 = n4 + 2;
            }
            p5 = at<int32_t>(p2 + 8);
            at<int32_t>(p2) = n5;
            at<int32_t>(p5 + 4) = n1;
            p6 = p1 + n2;
            at<int32_t>(at<int32_t>(p2 + 8) + 8) = p1;
            w1 = at<un64>(g::a_001e2310);
            at<un64>(p1) = at<un64>(g::a_001e2308);
            at<un64>(p1 + 8) = w1;
            w2 = at<un64>(g::a_001e2320);
            at<un64>(p6 - 16) = at<un64>(g::a_001e2318);
            at<un64>(p6 - 8) = w2;
            at<int32_t>(at<int32_t>(p2 + 8) + 12) = n2 - 16;
            at<int32_t>(at<int32_t>(p2 + 8) + 16) = 1318256;
            at<int32_t>(p2 + 20) = n3;
            at<int32_t>(at<int32_t>(p2 + 8) + 20) = n3;
            n6 = slot::CreateThread(at<int32_t>(p2 + 8), fr, xd, nd, 0x1b2c3cu);
            at<int32_t>(p2 + 4) = n6;
            at<int32_t>((n6 << 2) + 2095520) = p2;
            tick(8);
            LoaderSysEntryExternalThreadList(at<int32_t>(p2 + 4));
            goto L_1b2c6c;
        }
    }
    slot::iosJumpRecoverPoint(g::a_001e2328, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b2c6cu);
L_1b2c6c:;
    slot::SignalSema(g::i32_001e0be8, fr, xd, nd, 0x1b2c74u);
    return p2;
}

// kernel_sub_001B2CA0 (0x1b2ca0)
void kernel_sub_001B2CA0(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n1 = iosCreateSema(1, 1, fr);
    g::i32_00201dc4 = n1;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::SleepThread(fr, xd, nd, 0x1b2d08u);
        const int32_t n2 = g::i32_00201dc0;
        if (n2 == 0)
        {
            const uint32_t p1 = g::i32_00201db4;
            const int32_t n3 = at<int32_t>(p1 + 12);
            if (n3 != 0)
                slot::dyn(n3, p1, 2096548, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1b2d40u);
            const int32_t n4 = at<int32_t>(p1 + 4);
            const uint32_t p2 = at<int32_t>(p1 + 32);
            const uint32_t p3 = at<int32_t>(p1 + 28);
            if (!(p1 != at<int32_t>(2096548)))
                at<int32_t>(2096548) = p2;
            if (p3 != 0)
                at<int32_t>(p3 + 32) = p2;
            if (p2 != 0)
                at<int32_t>(p2 + 28) = p3;
            at<int32_t>(p1 + 28) = 0;
            at<int32_t>(p1 + 32) = g::i32_001ffda0;
            const uint32_t p4 = g::i32_001ffda0;
            if (p4 != 0)
                at<int32_t>(p4 + 28) = p1;
            at<int32_t>(2096544) = p1;
            slot::TerminateThread(n4, fr, xd, nd, 0x1b2d94u);
            slot::DeleteThread(n4, fr, xd, nd, 0x1b2d9cu);
            tick(8);
            LoaderSysDeleteExternalThreadList(n4);
            if ((at<int32_t>(p1 + 24) & 1) != 0)
                slot::iosFree(at<int32_t>(at<int32_t>(p1 + 8) + 8), 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1b2dc0u);
            at<int32_t>(p1) = 0;
            at<int32_t>((n4 << 2) + 2095520) = 0;
        }
        else
        {
            const int32_t n5 = g::i32_00201db8;
            if (n2 == 1)
                slot::dyn(n5, g::i32_00201dbc, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1b2de8u);
            else
                slot::iosJumpRecoverPoint(g::a_001e23b8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b2df8u);
        }
        slot::SignalSema(g::i32_00201dc4, fr, xd, nd, 0x1b2e00u);
    }
}

// iosInitThreadSystem (0x1b2e08)
void iosInitThreadSystem(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    lib::memset(2095520, 0, 1024);
    tick(8);
    lib::memset(2094112, 0, 1408);
    int32_t n1 = 31;
    int32_t n2 = 2095484;
    int32_t n3 = 2094064;
    for (;;)
    {
        tick(32);
        at<int32_t>(n2) = n3;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        n2 -= 44;
        n3 -= 48;
    }
    g::i32_001ffda0 = 2094112;
    g::i32_001ffda4 = 0;
    int32_t n4 = 30;
    int32_t n5 = 2095464;
    int32_t n6 = 2095476;
    for (;;)
    {
        tick(32);
        at<int32_t>(n5) = n6;
        if (n4 - 1 < 0)
            break;
        n4 -= 1;
        n5 -= 44;
        n6 -= 44;
    }
    g::i32_001ff994 = 0;
    g::i32_001ff43c = 0;
    int32_t n7 = 44;
    int32_t n8 = 30;
    int32_t n9 = 2094184;
    for (;;)
    {
        tick(32);
        at<int32_t>(n9) = n7 + 2094068;
        if (n8 - 1 < 0)
            break;
        n7 += 44;
        n8 -= 1;
        n9 += 44;
    }
    tick(8);
    const int32_t n10 = iosCreateThread(g::a_001b2ca0, 2096560, 8192, 2, fr);
    g::i32_00201db0 = n10;
    uint32_t p1{}, nd{};
    float xd{};
    if (n10 != 0)
        p1 = n10;
    else
    {
        const int32_t n11 = slot::GetThreadId(fr, xd, nd, 0x1b2f2cu);
        p1 = at<int32_t>((n11 << 2) + 2095520);
    }
    slot::StartThread(at<int32_t>(p1 + 4), 0, fr + 32, xd, nd, 0x0u);
}

// iosGetThread (0x1b2f60)
int32_t iosGetThread(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetThreadId(fr, xd, nd, 0x1b2f74u);
    return at<int32_t>((n1 << 2) + 2095520);
}

// iosCreateThreadS (0x1b2f98)
int32_t iosCreateThreadS(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n2, n3, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b2fd4u);
    if (n8 != 0)
    {
        tick(8);
        const uint32_t p1 = iosCreateThread(n1, n8, n3, n4, fr);
        if (p1 == 0)
            slot::iosFree(n8, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1b3038u);
        else
            at<int32_t>(p1 + 24) = at<int32_t>(p1 + 24) | 1;
        return p1;
    }
    slot::iosJumpRecoverPoint(g::a_001e2358, n8, n3, n4, n5, slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b3000u);
    return 0;
}

// iosStartThread (0x1b3060)
float iosStartThread(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1{}, nd{};
    if (n1 != 0)
        p1 = n1;
    else
    {
        float xd{};
        const int32_t n3 = slot::GetThreadId(fr, xd, nd, 0x1b3080u);
        p1 = at<int32_t>((n3 << 2) + 2095520);
    }
    float x1{};
    slot::StartThread(at<int32_t>(p1 + 4), n2, fr + 32, x1, nd, 0x0u);
    return x1;
}

// iosSleepThread (0x1b30b0)
float iosSleepThread(uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::SleepThread(sp, x1, nd, 0x0u);
    return x1;
}

// iosWakeupThread (0x1b30c8)
int32_t iosWakeupThread(gptr<S1217> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t p2{}, nd{};
    if (p1 != 0)
        p2 = p1;
    else
    {
        float xd{};
        const int32_t n1 = slot::GetThreadId(fr, xd, nd, 0x1b30e0u);
        p2 = at<int32_t>((n1 << 2) + 2095520);
    }
    float x1{};
    const int32_t n2 = slot::WakeupThread(at<int32_t>(p2 + 4), fr, x1, nd, 0x1b30f8u);
    if (n2 >= 0)
    {
        r_f0 = x1;
        return n2;
    }
    float x2{};
    const int32_t n3 = slot::iosJumpRecoverPoint(g::a_001e2390, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 16, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// iosiWakeupThread (0x1b3128)
float iosiWakeupThread(gptr<S1282> p1, uint32_t sp)
{
    float x1{};
    uint32_t nd{};
    slot::iWakeupThread(p1->i32_0004, sp, x1, nd, 0x0u);
    return x1;
}

// iosChangeThreadPriority (0x1b3140)
int32_t iosChangeThreadPriority(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t p1{};
    if (n2 != 0)
    {
        p1 = n2;
        at<int32_t>(p1 + 20) = n3;
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    const int32_t n4 = slot::GetThreadId(fr, x1, nd, 0x1b3160u);
    const uint32_t p2 = n4 << 2;
    p1 = at<int32_t>(p2 + 2095520);
    n1 = p2 + 2095520;
    at<int32_t>(p1 + 20) = n3;
    r_f0 = x1;
    return n1;
}

// iosGetThreadPriority (0x1b3188)
int32_t iosGetThreadPriority(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1{};
    if (n1 != 0)
    {
        p1 = n1;
        at<int32_t>(p1 + 20) = 0;
        return 0;
    }
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetThreadId(fr, xd, nd, 0x1b31a0u);
    p1 = at<int32_t>((n2 << 2) + 2095520);
    at<int32_t>(p1 + 20) = 0;
    return 0;
}

// iosDeleteThread (0x1b31c8)
int32_t iosDeleteThread(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00201dc4, fr, xd, nd, 0x1b31ecu);
    if (n1 == 0)
    {
        const int32_t n2 = slot::GetThreadId(fr, xd, nd, 0x1b3200u);
        n1 = at<int32_t>((n2 << 2) + 2095520);
    }
    g::i32_00201db4 = n1;
    g::i32_00201dc0 = 0;
    float x1{};
    const int32_t n3 = slot::WakeupThread(at<int32_t>(g::i32_00201db0 + 4), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// iosCallBackThreadMgr (0x1b3240)
void iosCallBackThreadMgr(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00201dc4, fr, xd, nd, 0x1b3264u);
    g::i32_00201dc0 = 1;
    g::i32_00201db8 = n1;
    g::i32_00201dbc = n2;
    slot::WakeupThread(at<int32_t>(g::i32_00201db0 + 4), sp, xd, nd, 0x0u);
}

// ioskernel (0x1b32a0)
int32_t ioskernel(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    const int32_t n3 = g::i32_00100000;
    const int32_t n4 = g::i32_00100004;
    float xd{};
    if (n1 != 0)
    {
        slot::dyn(n3, g::a_001e23d0, n2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1b32f0u);
        slot::dyn(n3, g::a_001e2420, n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1b3300u);
        slot::dyn(n3, g::a_001e2448, g::a_00131bac, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1b3310u);
        if (n2 != g::a_00131bac)
            slot::dyn(n4, g::a_001e24a0, n2, g::a_00131bac, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1b3340u);
        else
            slot::dyn(n3, g::a_001e2470, n2, g::a_00131bac, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1b3330u);
    }
    tick(8);
    atof_(g::a_001e2500, fr);
    tick(8);
    LoaderSysGetMemoryInfo(fr);
    uint32_t nd{};
    slot::iosInitIntrSystem(0, 0, 0, fr, xd, nd, 0x1b335cu);
    tick(8);
    iosInitMallocSystem(at<int32_t>(fr + 24), at<int32_t>(fr + 28), 14344192, fr);
    tick(8);
    initDldSys();
    slot::InitMath(0, 0, 0, 0, 0, fr, xd, nd, 0x1b3380u);
    slot::InitNet(fr, xd, nd, 0x1b3388u);
    tick(8);
    InitGp(fr);
    tick(8);
    iosInit(fr);
    tick(8);
    isysInitObjSystem(fr);
    tick(8);
    InitDld(fr);
    tick(8);
    InitIopDev(fr);
    tick(8);
    InitSubThread();
    tick(8);
    const int32_t n5 = iosCreateThreadS(g::a_001b34a0, g::a_001e0c88, 65536, 45, 0, 0, 0, fr);
    g::i32_002021c8 = n5;
    tick(8);
    const float x1 = iosStartThread(n5, 0, fr);
    r_f0 = x1;
    return 0;
}

// iosResetKernel (0x1b3488)
void iosResetKernel(uint32_t sp)
{
    LoaderSysResetSystem(sp);
}

// kernel_sub_001B34A0 (0x1b34a0)
int32_t kernel_sub_001B34A0(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    IosLoadIrxSimulation(fr);
    uint32_t nd{};
    float xd{};
    slot::initSound(fr, xd, nd, 0x1b34b8u);
    tick(8);
    iosMcInit(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
    tick(8);
    bootSchedulerThread(fr);
    tick(8);
    iosMouseInit(fr);
    tick(8);
    iosKeybdInit(fr);
    tick(8);
    IosCdvdManagerSimulation(fr);
    float x1{};
    const int32_t n1 = iosDeleteThread(0, sp, x1);
    r_f0 = x1;
    return n1;
}

// kernel_sub_001B3788 (0x1b3788)
int32_t kernel_sub_001B3788(gptr<S1294> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t n3{}, n6{}, n11{}, p2{}, n14{};
    int32_t n5{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n4{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{};
    float xd{};
    n3 = p1->u8_0000;
    if ((n3 & 0x10u) == 0)
        return 0;
    n5 = p1->i32_0014;
    if (n5 != 0)
    {
        n6 = n5;
        n7 = p1->u16_0018;
        n8 = 0;
        n9 = 0;
L_1b3864:;
        for (;;)
        {
            tick(32);
            n10 = p1->u16_0022;
            n11 = n7;
L_1b3978:;
            for (;;)
            {
                tick(32);
                n12 = n10 << 16;
                for (;;)
                {
                    tick(32);
                    p2 = n6 + n11;
                    n13 = n12 >> 16;
                    n14 = at<uint8_t>(p2);
                    if (n13 == 0)
                    {
                        if (n14 == 128)
                        {
                            n4 = 0;
                            break;
                        }
                        if ((n14 & 0x80u) == 0)
                        {
                            n15 = p1->u16_001a;
                            n16 = n14 & 0x3fu;
                            n17 = p1->u8_0003;
                            n18 = n15 + n16;
                            n19 = p1->u16_0020;
                            p1->i8_0025 = at<uint8_t>(p2 + 1);
                            p1->i16_001c = n19;
                            p1->i16_001a = n18;
                            n20 = n18 * n17 >> 6;
                            n10 = n20 - n19;
                            p1->i16_001e = n20;
                            p1->i16_0022 = n10;
                            if (n10 << 16 > 0)
                            {
                                if (n8 == 0)
                                    goto L_1b3978;
                                if (n8 == 0)
                                    trap(0x1b3944u);
                                p1->i16_0018 = n11 + 65534;
                                p1->i16_001e = n19 + 1;
                                p1->i16_0022 = 1;
                                p1->i16_001a = n18 - n16;
                                n21 = p1->u16_0018;
                                p1->i8_0025 = idiv(n9, n8);
                                n10 = 1;
                                n11 = n21;
                                n8 = 0;
                                n9 = 0;
                                goto L_1b3978;
                            }
                            n22 = p1->u8_0025;
                            p1->i16_0018 = n11 + 2;
                            p1->i16_0022 = 0;
                            n10 = 0;
                            n11 = (uint16_t)(n11 + 2);
                            n8 += 1;
                            n9 += n22;
                            goto L_1b3978;
                        }
                        n23 = n14 & 0x3fu;
                        if (n23 == 1)
                        {
                            n24 = at<uint8_t>(p2 + 1);
                            p1->i16_0018 = n11 + 2;
                            p1->i8_0027 = n24;
                            n11 = (uint16_t)(n11 + 2);
                            goto L_1b3978;
                        }
                        if (n23 >= 2)
                        {
                            if (n23 != 2)
                            {
                                if (n23 != 63)
                                {
                                    n12 = n10 << 16;
                                    continue;
                                }
                                p1->i16_0008 = p1->u16_0008 + (int8_t)at<uint8_t>(p2 + 1) + 2;
                                if (n1 == 0)
                                    goto L_1b3978;
                                slot::dyn(n1, p1, p2, n14, n10, n2, n13, n11, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1b385cu);
                                n6 = p1->i32_0014;
                                n7 = p1->u16_0018;
                                goto L_1b3864;
                            }
                            n25 = p1->u8_0027;
                            if (n25 == 0)
                                n26 = n11 + 2;
                            else
                            {
                                p1->i8_0027 = n25 + 255;
                                n26 = n11 + (int8_t)at<uint8_t>(p2 + 1);
                            }
                        }
                        else
                        {
                            if (n23 != 0)
                            {
                                n12 = n10 << 16;
                                continue;
                            }
                            n27 = at<uint8_t>(p2 + 1);
                            n26 = n11 + (int8_t)n27;
                        }
                        p1->i16_0018 = n26;
                        n11 = (uint16_t)n26;
                        goto L_1b3978;
                    }
                    goto L_1b398c;
                }
L_1b3a1c:;
                p1->i8_0000 = p1->u8_0000 & 0xefu;
L_1b3a28:;
                return n4;
            }
L_1b398c:;
            n28 = p1->u16_0020;
            n29 = p1->u16_001e;
            n30 = p1->u16_001c;
            n31 = p1->u8_0024;
            n32 = (int16_t)(n28 + 1);
            n33 = p1->u8_0025;
            p1->i16_0020 = n28 + 1;
            if (n13 == 0)
                trap(0x1b39c8u);
            n4 = idiv(n31 * (n29 - n32) + n33 * (n32 - n30), n13) * p1->u8_0002 / 255;
            if (n32 < n29)
                goto L_1b3a28;
            p1->i8_0024 = n33;
            p1->i16_0018 = n11 + 2;
            p1->i16_0022 = 0;
            if (at<uint8_t>(n6 + (uint16_t)(n11 + 2)) != 128)
                return n4;
            goto L_1b3a1c;
        }
    }
    p1->i8_0000 = n3 & 0xefu;
    return 0;
}

// kernel_sub_001B3A50 (0x1b3a50)
int32_t kernel_sub_001B3A50(gptr<S1302> p1, gptr<S1303> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    const uint32_t p3 = g::i32_001e0ea8;
    if (p3 == 0)
        return 0;
    const int32_t n5 = at<uint8_t>(fr);
    if (p1 == 0)
        return 0;
    const uint32_t p4 = at<int32_t>((n5 << 2) + at<int32_t>(p3 + 4));
    if (p4 == 0)
        return 0;
    float xd{};
    const uint32_t p5 = slot::dyn(p1->i32_0004, p1->i32_000c, n3, p3, n2, n3, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1b3abcu);
    if (p5 == 0)
        return p5;
    const int32_t n6 = at<uint8_t>(fr);
    at<int32_t>(p5 + 44) = n3;
    at<int8_t>(p5 + 56) = n6;
    at<int32_t>(p5 + 40) = n2;
    const int32_t n7 = p2->u8_0000;
    int32_t n8{};
    if (n7 == 255)
        n8 = 0;
    else
    {
        const uint32_t n9 = at<int32_t>(p4 + 4);
        n8 = n9 + at<int32_t>((n7 << 2) + n9);
    }
    const int32_t n10 = p2->u8_0001;
    int32_t n11{};
    if (n10 == 255)
        n11 = 0;
    else
    {
        const uint32_t n12 = at<int32_t>(p4 + 8);
        n11 = n12 + at<int32_t>((n10 << 2) + n12);
    }
    at<int32_t>(p5 + 4) = n8;
    at<int32_t>(p5 + 20) = n11;
    at<int8_t>(p5 + 3) = 64;
    at<int8_t>(p5) = 17;
    at<int8_t>(p5 + 36) = 0;
    at<int16_t>(p5 + 8) = 0;
    at<int16_t>(p5 + 18) = 0;
    at<int16_t>(p5 + 16) = 0;
    at<int16_t>(p5 + 12) = 0;
    at<int16_t>(p5 + 10) = 0;
    at<int8_t>(p5 + 38) = 0;
    at<int16_t>(p5 + 24) = 0;
    at<int16_t>(p5 + 34) = 0;
    at<int16_t>(p5 + 32) = 0;
    at<int16_t>(p5 + 28) = 0;
    at<int16_t>(p5 + 26) = 0;
    at<int8_t>(p5 + 39) = 0;
    at<int8_t>(p5 + 2) = 255;
    at<int8_t>(p5 + 1) = at<uint8_t>(fr + 1);
    if (255 == 0)
        trap(0x1b3b94u);
    const int32_t n13 = p2->u8_0002 * at<uint8_t>(fr + 2) / 255;
    at<int8_t>(p5 + 2) = n13 < 256 ? n13 : 255;
    const int32_t n14 = at<uint8_t>(fr + 3);
    const int32_t n15 = p2->u8_0003;
    at<int32_t>(p5 + 48) = 0;
    const int32_t n16 = n15 * n14 >> 6;
    at<int8_t>(p5 + 3) = n16 >= 256 ? 255 : n16;
    at<int32_t>(p5 + 52) = p1->p_0000;
    const gptr<S9527> p6 = p1->p_0000;
    if (p6 != 0)
        p6->i32_0030 = p5;
    p1->p_0000 = p5;
    return p5;
}

// Init_Shock (0x1b3c50)
void Init_Shock()
{
    if (2105808 != 0 && 2105824 != 0)
    {
        g::i32_002021d4 = 2105824;
        g::i32_002021d0 = 2;
        g::i32_001e0ea8 = 2105808;
        int32_t n1 = 0;
        for (;;)
        {
            at<int32_t>((n1 << 2) + at<int32_t>(at<int32_t>(g::a_001e0ea8) + 4)) = 0;
            if (n1 + 1 >= 2)
                break;
            n1 += 1;
        }
        at<int32_t>(g::i32_001e0ea8 + 8) = 0;
    }
    if (2105832 == 0 || 2105840 == 0)
    {
        at<int32_t>(2105832) = 0;
        return;
    }
    g::i32_002021e8 = 16;
    g::i32_002021ec = 2105840;
    int32_t n2 = 0;
    int32_t n3 = 2105840;
    for (;;)
    {
        at<int8_t>(n3) = 0;
        if (n2 + 1 >= 16)
            return;
        n2 += 1;
        n3 += 64;
    }
}

// Shock_Request (0x1b3d98)
int32_t Shock_Request(gptr<S1302> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = n2;
    const uint32_t p2 = g::i32_001e0ea8;
    const uint32_t n5 = at<uint8_t>(fr);
    const uint32_t p3 = !(n5 < (uint32_t)at<int32_t>(p2)) ? uint32_t(0) : uint32_t(at<int32_t>((n5 << 2) + at<int32_t>(p2 + 4)));
    int32_t n6{};
    if (p3 == 0)
        n6 = 0;
    else
        n6 = !(n1 < (uint32_t)at<uint16_t>(at<int32_t>(p3) + 8)) ? int32_t(0) : int32_t(at<int32_t>(p3 + 12) + (n1 << 2));
    if (n6 == 0)
        return 0;
    tick(8);
    const uint32_t p4 = kernel_sub_001B3A50(p1, n6, at<int32_t>(fr) & 0xffffffffu, n3, n4, fr);
    if (p4 != 0)
    {
        at<int32_t>(p4 + 60) = n6;
        return p4;
    }
    return p4;
}

// Shock_Decode (0x1b3e38)
void Shock_Decode(gptr<S1314> p1, gptr<S1295> p2, gptr<S1296> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (p1 != 0)
    {
        const gptr<S1294> p4 = p1->p_0000;
        int32_t n6{}, n7{}, n8{};
        float xd{};
        if (p4 == 0)
        {
            n6 = 0;
            n7 = 0;
            n8 = p3;
        }
        else
        {
            uint32_t p5 = p4;
            n6 = 0;
            uint32_t n9 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const int32_t n10 = kernel_sub_001B3788(p5, at<int32_t>(at<int32_t>(g::a_001e0ea8) + 8), n2, x1, x2, x3, x4, x5, x6, x7, x8, fr);
                n6 += n10;
                uint32_t nd{};
                const uint32_t n11 = slot::kernel_sub_001B34F8(p5, at<int32_t>(at<int32_t>(g::a_001e0ea8) + 8), 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1b3eacu);
                const int32_t n12 = at<int32_t>(p5 + 52);
                n7 = n9 | n11;
                if (n12 == 0)
                    break;
                p5 = n12;
                n9 = n7;
            }
        }
        p3->i8_0000 = n6 >= 256 ? 255 : n6;
        p2->i8_0000 = n7;
        const gptr<S1294> p6 = p1->p_0000;
        if (p6 == 0)
            return;
        int32_t n13 = p6->u8_0000;
        uint32_t p7 = p6;
        for (;;)
        {
            tick(32);
            int32_t n14{};
            if (n13 != 0)
                n14 = at<int32_t>(p7 + 52);
            else
            {
                const uint32_t p8 = at<int32_t>(p7 + 48);
                const int32_t n15 = at<int32_t>(p7 + 52);
                if (p8 == 0)
                    p1->p_0000 = n15;
                else
                    at<int32_t>(p8 + 52) = n15;
                const uint32_t p9 = at<int32_t>(p7 + 52);
                int32_t n16{};
                if (p9 == 0)
                {
                    n16 = p1->i32_0008;
                    n14 = p9;
                }
                else
                {
                    at<int32_t>(p9 + 48) = at<int32_t>(p7 + 48);
                    n16 = p1->i32_0008;
                    n14 = at<int32_t>(p7 + 52);
                }
                if (n16 != 0)
                    slot::dyn(n16, p7, p1->i32_000c, n8, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1b3f30u);
            }
            if (n14 == 0)
                break;
            n13 = at<uint8_t>(n14);
            p7 = n14;
        }
    }
}

// Shock_SetMotor (0x1b3f68)
void Shock_SetMotor(int32_t n1, int32_t n2, gptr<S1315> p1)
{
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    n3 = p1->u16_0000;
    n4 = (uint8_t)n2;
    n5 = n4 - n3;
    if (n5 <= 0)
    {
        if (n5 >= 0)
        {
            n6 = p1->u16_0002;
            goto L_1b4054;
        }
        if (n5 < -30)
            n7 = 0;
        else
        {
            if (30 == 0)
                trap(0x1b4034u);
            n8 = n5 * 255 / 30 + 255;
            n7 = n8 >= n3 ? n4 : n8;
        }
    }
    else if (n5 >= 41)
        n7 = 255;
    else
    {
        if (n4 >= 61)
            n9 = n5 << 8;
        else
        {
            if (n3 < 61)
            {
                if (n3 >= 51)
                {
                    n10 = 60 - n4;
                    if (100 == 0)
                        trap(0x1b3fc4u);
                    n7 = n10 * n10 * 255 / 100;
                    goto L_1b3ff4;
                }
                n7 = 255;
                goto L_1b4050;
            }
            n9 = n5 << 8;
        }
        if (40 == 0)
            trap(0x1b3fecu);
        n7 = (n9 - n5) / 40;
L_1b3ff4:;
        if (n3 >= n7)
        {
            n6 = p1->u16_0002;
            goto L_1b4054;
        }
    }
L_1b4050:;
    n4 = n7;
    n6 = p1->u16_0002;
L_1b4054:;
    n11 = (uint8_t)n4;
    n12 = n6 + n11;
    p1->i16_0002 = n12;
    n13 = (int16_t)n12;
    if (n13 < 1035)
    {
        if (n13 < 0)
            p1->i16_0002 = 0;
    }
    else
        p1->i16_0002 = 1034;
    n14 = p1->i16_0002;
    if (1035 == 0)
        trap(0x1b4094u);
    p1->i8_0004 = (uint8_t)n1;
    p1->i8_0005 = n11;
    p1->i16_0002 = (uint32_t)(n14 * 3) >> 2;
    p1->i16_0000 = (uint32_t)(n14 << 8) / (uint32_t)1035;
}

// kernel_sub_001B40D0 (0x1b40d0)
int32_t kernel_sub_001B40D0(gptr<S1316> p1)
{
    const int32_t n1 = p1->i32_0000;
    const gptr<S9528> p2 = p1->p_0004;
    if (n1 > 0)
    {
        uint32_t p3 = p2;
        int32_t n2 = p2->u8_0000;
        int32_t n3 = 0;
        for (;;)
        {
            if (n2 == 0)
                return p3;
            if (n3 + 1 >= n1)
                break;
            n2 = at<uint8_t>(p3 + 64);
            p3 += 64;
            n3 += 1;
        }
    }
    return 0;
}

// kernel_sub_001B4170 (0x1b4170)
float kernel_sub_001B4170(gptr<S1120> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if ((p1->i32_002c & 0x40000000u) != 0)
        return x1;
    const gptr<S0003> p2 = p1->p_001c;
    uint32_t nd{};
    if (n1 == 0)
    {
        int32_t n8 = p2->i32_001c;
        if (n8 == 0)
            return x1;
        const int32_t n9 = p1->i32_0030;
        uint32_t p3 = p1->i32_0034;
        uint32_t n10{};
        if (n9 - 1 == -1)
            n10 = p2->p_0028;
        else
        {
            uint32_t p4 = at<int32_t>(p3);
            uint32_t n11 = p2->p_0028;
            int32_t n12 = n9 - 1;
            int32_t n14{};
            for (;;)
            {
                const int32_t n13 = at<int32_t>(p3 + 4);
                if (at<uint8_t>((((uint32_t)at<int32_t>(at<int32_t>(p4 + 12) + (n13 << 3) + 4) >> 8) << 4) + n11 + 13) == 0)
                    n14 = n11;
                else
                {
                    slot::ResolveRelocation(p2, p4, sx64(n13), x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, nd, 0x1b425cu);
                    n14 = p2->p_0028;
                }
                if (n12 - 1 == -1)
                    break;
                p4 = at<int32_t>(p3 + 8);
                p3 += 8;
                n11 = n14;
                n12 -= 1;
            }
            n8 = p2->i32_001c;
            n10 = n14;
        }
        const gptr<S9534> p5 = p2->p_0020;
        if (n8 != 0)
        {
            int32_t n15 = p5;
            int32_t n16 = n8 - 1;
            for (;;)
            {
                at<int8_t>((at<int32_t>(n15) << 4) + n10 + 13) = 0;
                if (n16 - 1 == -1)
                    break;
                n15 += 4;
                n16 -= 1;
            }
        }
    }
    else
    {
        slot::RelocateCode(p2, n2, n3, n4, n5, n6, n7, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, nd, 0x1b41acu);
        const int32_t n17 = p2->i32_001c;
        if (n17 == 0)
            return x1;
        const uint32_t n18 = p2->p_0028;
        const gptr<S9534> p6 = p2->p_0020;
        if (n17 != 0)
        {
            int32_t n19 = p6;
            int32_t n20 = n17 - 1;
            for (;;)
            {
                at<int8_t>((at<int32_t>(n19) << 4) + n18 + 13) = 0;
                if (n20 - 1 == -1)
                    break;
                n19 += 4;
                n20 -= 1;
            }
            return x1;
        }
    }
    return x1;
}

// kernel_sub_001B42C8 (0x1b42c8)
float kernel_sub_001B42C8(gptr<S1120> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    at<int32_t>(fr) = n1;
    const gptr<S0003> p2 = p1->p_001c;
    const int32_t n7 = p2->u8_000c;
    const uint32_t n8 = p2->i32_002c;
    const int32_t n9 = n7 != 0 ? int32_t(n7 + 1) : int32_t(2);
    const int32_t n10 = p2->i32_0024 - p2->i32_001c - n9;
    const int32_t n11 = at<int32_t>(fr);
    uint32_t nd{};
    if (n10 == 0)
        p1->p_0024 = 0;
    else
    {
        const int32_t n12 = slot::iosMallocAlign(n11, n10 << 4, 4, n2, n3, n4, n5, n6, fr, x1, nd, 0x1b4338u);
        p1->p_0024 = n12;
        const int32_t n13 = p2->u8_000c;
        const int32_t n14 = n13 != 0 ? int32_t(n13 + 1) : int32_t(2);
        const int32_t n15 = p2->p_0028;
        int32_t n16 = p2->i32_0024 - n14 - 1;
        int32_t n17{};
        if (n16 == -1)
            n17 = n12;
        else
        {
            uint32_t p3 = n15 + (n14 << 4);
            uint32_t p4 = n12;
            for (;;)
            {
                tick(32);
                if (at<uint16_t>(p3 + 14) == 0)
                    n17 = p4;
                else
                {
                    const uint32_t p5 = n8 + at<int32_t>(p3);
                    if (at<int8_t>(p5) == 0)
                    {
                        at<int32_t>(p4 + 8) = 0;
                        at<int32_t>(p4 + 4) = 0;
                    }
                    else
                    {
                        at<int32_t>(p4 + 8) = p3;
                        float xd{};
                        const int32_t n18 = slot::MakeStrHashValue(p5, n14, n2, n3, n4, n5, n6, fr, xd, nd, 0x1b43a8u);
                        at<int32_t>(p4) = n18;
                        tick(8);
                        AddStrHashKey(2106968, p4);
                        at<int32_t>(p4 + 4) = 0;
                    }
                    n17 = p4 + 16;
                }
                if (n16 - 1 == -1)
                    break;
                p3 += 16;
                p4 = n17;
                n16 -= 1;
            }
        }
        p1->i32_002c = p1->i32_002c & 0xe0000000u | n17 - n12 >> 4 & 0x1fffffffu;
    }
    const int32_t n19 = p2->i32_001c;
    const int32_t n20 = at<int32_t>(fr);
    uint32_t n26{};
    if (n19 == 0)
        p1->p_0028 = 0;
    else
    {
        const int32_t n21 = slot::iosMallocAlign(n20, n19 << 4, 4, n2, n3, n4, n5, n6, fr, x1, nd, 0x1b4428u);
        p1->p_0028 = n21;
        const gptr<S9534> p6 = p2->p_0020;
        const uint32_t n22 = p2->p_0028;
        if (n19 - 1 != -1)
        {
            int32_t n23 = p6;
            int32_t n24 = n19 - 1;
            uint32_t p7 = n21;
            for (;;)
            {
                tick(32);
                const uint32_t p8 = n22 + (at<int32_t>(n23) << 4);
                const int32_t n25 = slot::MakeStrHashValue(n8 + at<int32_t>(p8), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b4468u);
                at<int32_t>(p7 + 12) = 0;
                at<int32_t>(p7) = n25;
                at<int32_t>(p7 + 8) = 0;
                at<int32_t>(p7 + 4) = p8;
                at<int8_t>(p8 + 13) = 1;
                if (n24 - 1 == -1)
                    break;
                n23 += 4;
                n24 -= 1;
                p7 += 16;
            }
            n26 = p1->i32_002c;
            p1->i32_002c = n26 | 0x80000000u;
            return x1;
        }
    }
    n26 = p1->i32_002c;
    p1->i32_002c = n26 | 0x80000000u;
    return x1;
}

// kernel_sub_001B44D8 (0x1b44d8)
int32_t kernel_sub_001B44D8(gptr<S0003> p1, gptr<S1120> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    int32_t n7{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n29{}, n31{}, n28{}, n30{}, n33{}, n34{}, n35{}, n36{};
    uint32_t n8{}, nd{}, p3{}, n15{}, p4{}, n32{}, p5{};
    float x1{}, xd{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x10{};
    at<int32_t>(fr) = n1;
    if (n6 == 0)
        n7 = 0;
    else
    {
        n8 = p1->i32_001c;
        p1->p_003c = (uint32_t)p1 + p1->i32_0064;
        n7 = (int32_t)(n8 == 0);
    }
    if (n7 == 0)
    {
        slot::LoaderSysRelocateOnlineElfInfo(p1, n2, n3, n4, n5, fr, x1, nd, 0x1b4728u);
        r_f0 = x1;
        return 0;
    }
    slot::RelocateElfInfoHeader(p1, xd, nd, 0x1b4550u);
    n10 = p1->i32_0030;
    n11 = p1->i32_0040;
    if (n11 - 2 == -1)
    {
        n12 = 0;
        n13 = n10 + 32;
    }
    else
    {
        p3 = n10 + 32;
        n14 = n11 - 2;
        n12 = 0;
        for (;;)
        {
            tick(32);
            n15 = at<int32_t>(p3 + 16);
            at<int32_t>(p3 + 20) = 1;
            if (n15 != 8)
            {
                if (n15 < 9u)
                {
                    if (n15 == 1)
                    {
                        n16 = at<int32_t>(p3 + 8);
                        goto L_1b45b4;
                    }
                    goto L_1b45c0;
                }
                if (n15 != 2147480608)
                    goto L_1b45c0;
            }
            n16 = at<int32_t>(p3 + 8);
L_1b45b4:;
            n12 = n12 + n16 + 51;
L_1b45c0:;
            if (n14 - 1 == -1)
            {
                n13 = p3 + 32;
                n17 = 1;
                n18 = 2147480608;
                n19 = -1;
                n20 = 8;
                break;
            }
            p3 += 32;
            n14 -= 1;
        }
    }
    n21 = p1->u8_000c;
    n22 = n21 != 0 ? int32_t(n21 + 1) : int32_t(2);
    n23 = p1->i32_0024;
    n24 = n23 - p1->i32_001c - n22;
    if (n24 == 0)
        n25 = 0;
    else
    {
        n25 = n23 << 4;
        n12 += n25;
    }
    n26 = slot::iosCreatePartition(n6, n12 + 59, n13, n17, n18, n19, n20, slot::reg(11), fr, xd, nd, 0x1b4604u);
    g::i32_00202660 = n26;
    p4 = slot::iosMallocAlign(n26, 8, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b461cu);
    if (n24 != 0)
    {
        n27 = slot::iosMallocAlign(g::i32_00202660, n25, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b4634u);
        tick(8);
        lib::memcpy(n27, p1->p_0028, n25);
        p1->p_0028 = n27;
    }
    slot::DecodeSection(p1, g::a_001b69d8, g::a_001b6a00, n5, n28, n29, n30, n31, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1b4668u);
    tick(8);
    RelocateSelfSymbol(p1, n4);
    slot::RelocateCode(p1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x10, nd, 0x1b467cu);
    if (n24 != 0)
    {
        n32 = p2->i32_002c;
        p2->p_001c = p1;
        n33 = at<int32_t>(fr);
        p2->i32_002c = n32 & 0xdfffffffu;
        p2->p_0020 = p1->i32_0010;
        tick(8);
        kernel_sub_001B42C8(p2, n33, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x10, fr);
        slot::isysAddGroupWithLinkParam(p2, g::a_001e0ed0, 0, 0, 0, 0, 0, 0, fr, x10, nd, 0x1b46c4u);
    }
    n34 = p1->i32_0040;
    n35 = p1->i32_0030;
    if (n34 - 2 != -1)
    {
        n36 = n34 - 2;
        p5 = n35 + 32;
        for (;;)
        {
            tick(32);
            at<int32_t>(p5 + 24) = 0;
            if (n36 - 1 == -1)
                break;
            n36 -= 1;
            p5 += 32;
        }
    }
    at<int32_t>(p4) = p1->i32_0010;
    at<int32_t>(p4 + 4) = g::i32_00202660;
    tick(8);
    x1 = kernel_sub_001B6C20(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x10, fr);
    r_f0 = x1;
    return p4;
}

// kernel_sub_001B48E0 (0x1b48e0)
float kernel_sub_001B48E0(gptr<S1324> p1, int32_t n1, gptr<S1325> p2, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    uint32_t n6{}, p4{}, p5{}, n12{}, nd{}, p7{}, p8{}, p9{};
    gptr<S9530> p3{}, p6{};
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    if (p2->i32_001c == 0)
        return x1;
    n5 = p2->i32_0038;
    n6 = p2->i32_0028;
    p3 = p2->p_003c;
    if (n5 - 1 == -1)
    {
        n7 = p3;
        n8 = n5 - 1;
    }
    else
    {
        p4 = p3;
        n9 = n5 - 1;
        for (;;)
        {
            tick(32);
            n10 = at<int32_t>(p4);
            if (n10 == 4)
                n11 = at<int32_t>(p4 + 4);
            else
            {
                if (n10 != 9)
                    goto L_1b499c;
                n11 = at<int32_t>(p4 + 4);
            }
            p5 = at<int32_t>(p4 + 12);
            if (n11 - 1 != -1)
            {
                n12 = at<int32_t>(p5 + 4);
                n13 = p5;
                n14 = n11 - 1;
                for (;;)
                {
                    tick(32);
                    if (at<uint16_t>(((n12 >> 8) << 4) + n6 + 14) == 0)
                        p1->i32_0000 = p1->i32_0000 + 1;
                    if (n14 - 1 == -1)
                    {
                        n2 = -1;
                        break;
                    }
                    n12 = at<int32_t>(n13 + 8 + 4);
                    n13 += 8;
                    n14 -= 1;
                }
            }
L_1b499c:;
            if (n9 - 1 == -1)
            {
                n7 = p4 + 28;
                n8 = n9 - 1;
                n3 = -1;
                n4 = 9;
                break;
            }
            p4 += 28;
            n9 -= 1;
        }
    }
    n15 = slot::iosMallocAlign(n1, p1->i32_0000 << 3, 4, n7, n8, n2, n3, n4, fr, x1, nd, 0x1b49b4u);
    p1->i32_0004 = n15;
    n16 = p2->i32_0038;
    p6 = p2->p_003c;
    if (n16 - 1 == -1)
        return x1;
    p7 = p6;
    n17 = n16 - 1;
    for (;;)
    {
        tick(32);
        n18 = at<int32_t>(p7);
        if (n18 == 4)
            n19 = at<int32_t>(p7 + 4);
        else
        {
            if (n18 != 9)
                goto L_1b4a48;
            n19 = at<int32_t>(p7 + 4);
        }
        n20 = at<int32_t>(p7 + 12);
        if (n19 - 1 != -1)
        {
            p8 = n20;
            p9 = n15;
            n21 = 0;
            n22 = n19 - 1;
            for (;;)
            {
                tick(32);
                if (at<uint16_t>((((uint32_t)at<int32_t>(p8 + 4) >> 8) << 4) + n6 + 14) != 0)
                    n15 = p9;
                else
                {
                    at<int32_t>(p9 + 4) = n21;
                    at<int32_t>(p9) = p7;
                    n15 = p9 + 8;
                }
                if (n22 - 1 == -1)
                    break;
                p8 += 8;
                p9 = n15;
                n21 += 1;
                n22 -= 1;
            }
        }
L_1b4a48:;
        if (n17 - 1 == -1)
            return x1;
        p7 += 28;
        n17 -= 1;
    }
}

// kernel_sub_001B4A68 (0x1b4a68)
int32_t kernel_sub_001B4A68(int32_t n1, gptr<S1326> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n8 = p1->i32_002c;
    if (n8 >= 0)
    {
        r_f0 = x1;
        return n1;
    }
    const gptr<S2251> p2 = p1->p_0024;
    uint32_t nd{};
    if (p2 != 0)
    {
        int32_t n9 = (n8 & 0x1fffffffu) - 1;
        int32_t n10{};
        if (n9 == -1)
            n10 = p2;
        else
        {
            uint32_t p3 = p2;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p3 + 8) != 0)
                {
                    uint32_t p4 = at<int32_t>(p3 + 4);
                    at<int32_t>(p3 + 4) = 0;
                    if (p4 != 0)
                    {
                        uint32_t p5 = at<int32_t>(p4 + 4);
                        for (;;)
                        {
                            tick(32);
                            const uint32_t p6 = at<int32_t>(p4 + 12);
                            at<int8_t>(p5 + 13) = 1;
                            at<int32_t>(p5 + 4) = at<int32_t>(g::a_001e0ed4);
                            at<int32_t>(p4 + 8) = 0;
                            at<int32_t>(p4 + 12) = 0;
                            if (p6 == 0)
                                break;
                            p4 = p6;
                            p5 = at<int32_t>(p6 + 4);
                        }
                    }
                    tick(8);
                    DeleteStrHashKey(2106968, p3, fr);
                }
                if (n9 - 1 == -1)
                    break;
                p3 += 16;
                n9 -= 1;
            }
            n10 = p1->p_0024;
        }
        slot::iosFree(n10, n8, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1b4b40u);
        p1->p_0024 = 0;
    }
    const gptr<S9532> p7 = p1->p_0028;
    if (p7 != 0)
    {
        const int32_t n11 = p1->p_001c->i32_001c;
        int32_t n12{}, n13{}, n14{};
        if (n11 - 1 == -1)
        {
            n12 = p7;
            n13 = p7;
            n14 = n11 - 1;
        }
        else
        {
            uint32_t p8 = p7;
            int32_t n15 = n11 - 1;
            for (;;)
            {
                tick(32);
                const uint32_t p9 = at<int32_t>(p8 + 8);
                const uint32_t p10 = at<int32_t>(p8 + 12);
                if (p9 != 0)
                {
                    if ((p9 & 0x80000000u) == 0)
                        at<int32_t>(p9 + 12) = p10;
                    else
                        at<int32_t>((p9 & 0x7fffffffu) + 4) = p10;
                }
                if (p10 != 0)
                    at<int32_t>(p10 + 8) = p9;
                const uint32_t p11 = at<int32_t>(p8 + 4);
                at<int32_t>(p8 + 12) = 0;
                at<int32_t>(p8 + 8) = 0;
                at<int8_t>(p11 + 13) = 1;
                at<int32_t>(p11 + 4) = at<int32_t>(g::a_001e0ed4);
                if (n15 - 1 == -1)
                    break;
                p8 += 16;
                n15 -= 1;
            }
            n12 = p1->p_0028;
            n13 = p8 + 16;
            n14 = n15 - 1;
            n3 = 2147483647;
            n4 = -1;
            n5 = 1;
            n6 = INT32_MIN;
            n7 = g::a_001e0ed4;
        }
        slot::iosFree(n12, n13, n14, n3, n4, n5, n6, n7, fr, x1, nd, 0x1b4be4u);
        p1->p_0028 = 0;
    }
    p1->i32_002c = p1->i32_002c & 0x7fffffffu;
    r_f0 = x1;
    return 2147483647;
}

// isysCreateModuleObjExisted (0x1b4da0)
uint32_t isysCreateModuleObjExisted(gptr<S0003> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    if (n5 != 0)
    {
        const int32_t n8 = p1->u8_000c;
        const int32_t n9 = n8 != 0 ? int32_t(n8 + 1) : int32_t(2);
        const int32_t n10 = p1->i32_001c;
        const int32_t n11 = p1->i32_0024 - n10 - n9;
        int32_t n12 = n11 == 0 ? int32_t(0) : int32_t((n11 << 4) + 51);
        if (n10 != 0)
            n12 = n12 + (n10 << 4) + 51;
        n1 = n12 + n1;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::_isysCreateObj(n2, 1, 56, n1, g::a_001b6cb0, 4, n6, n7, fr, xd, nd, 0x1b4e54u);
    at<int32_t>(p2 + 44) = at<int32_t>(p2 + 44) & 0x7fffffffu;
    tick(8);
    float x1{};
    const uint32_t p3 = kernel_sub_001B44D8(p1, p2, at<int32_t>(p2), g::a_001b6b68, g::a_001b6bf8, g::i32_001e0ed4, g::a_001b4120, n6, fr, x1);
    const int32_t n13 = at<int32_t>(p2 + 44);
    const int32_t n14 = p3 == 0 ? int32_t(0) : int32_t(n13 >> 31);
    const uint32_t p4 = p3 != 0 ? p3 : (uint32_t)p1;
    const int32_t n15 = p3 == 0 ? int32_t(p1->i32_0010) : int32_t(at<int32_t>(p3));
    const bool b1 = p3 != 0;
    at<int32_t>(p2 + 32) = n15;
    at<int32_t>(p2 + 28) = p4;
    at<int32_t>(p2 + 44) = (n13 & 0x7fffffffu & 0xbfffffffu | (int32_t)(b1) << 30) & 0xdfffffffu;
    if (!b1)
    {
        int32_t n16{};
        if (at<int32_t>(p4 + 36) == 0)
            n16 = at<int32_t>(p4 + 28);
        else
        {
            if (n3 != 0)
                slot::isysAddGroupWithLinkParam(p2, g::a_001e0ed0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1b4f34u);
            n16 = at<int32_t>(p4 + 28);
        }
        int32_t n17{}, n19{}, n20{}, n18{};
        if (n16 != 0 && n4 != 0)
            slot::isysAddGroupWithLinkParam(p2, g::a_001e0ec8, 0, 0, n17, n18, n19, n20, fr, x1, nd, 0x1b4f5cu);
        if (n5 != 0)
        {
            tick(8);
            int32_t n21{};
            const float x2 = kernel_sub_001B42C8(p2, at<int32_t>(p2), n21, n17, n18, n19, n20, x1, fr);
            x1 = x2;
        }
        x1 = kernel_sub_001B48E0(p2 + 48, g::a_001e0c88, p4, n18, n19, n20, x1, fr);
    }
    if (p3 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    at<int32_t>(p2 + 44) = at<int32_t>(p2 + 44) & 0x7fffffffu | n14 << 31;
    r_f0 = x1;
    return p2;
}

// isysResolveAllModuleObjHasUndefSymbol (0x1b4fd8)
float isysResolveAllModuleObjHasUndefSymbol(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosGetTCount(xd, nd, 0x1b4ff8u);
    float x1{};
    int32_t n1 = slot::isysGroupForFirst(g::a_001e0ec8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b5008u);
    int32_t n2{};
    if (n1 == 0)
        n2 = 0;
    else
    {
        uint32_t p1 = at<int32_t>(n1);
        for (;;)
        {
            tick(32);
            slot::iosResetCpuRapCounter(2, xd, nd, 0x1b5028u);
            const int32_t n3 = slot::kernel_sub_001B4760(p1, fr, xd, nd, 0x1b5030u);
            float x2{};
            slot::iosGetCpuRapCountPar1Int(x2, nd, 0x1b5038u);
            if ((at<int32_t>(p1 + 44) & 0x20000000u) == 0)
            {
                tick(8);
                kernel_sub_001B4170(p1, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
                at<int32_t>(p1 + 44) = at<int32_t>(p1 + 44) | 0x20000000u;
            }
            else if (n3 != 0)
            {
                tick(8);
                kernel_sub_001B4170(p1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            }
            slot::iosGetCpuRapCountPar1Int(xd, nd, 0x1b5084u);
            const int32_t n4 = slot::isysGroupForNext(n1, x1, nd, 0x1b5090u);
            if (n4 == 0)
            {
                n2 = p1;
                break;
            }
            p1 = at<int32_t>(n4);
            n1 = n4;
        }
    }
    if (n2 == 0)
        return x1;
    slot::isysGroupForExit(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b50acu);
    return x1;
}

// kernel_sub_001B50D0 (0x1b50d0)
uint32_t kernel_sub_001B50D0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, n2, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x1b5124u);
    tick(8);
    kernel_sub_001B6B08(p1, n1, n2, fr);
    const int32_t n9 = at<uint8_t>(p1 + 12);
    const int32_t n10 = n9 != 0 ? int32_t(n9 + 1) : int32_t(2);
    const int32_t n11 = at<int32_t>(p1 + 28);
    const int32_t n12 = at<int32_t>(p1 + 36) - n11 - n10;
    int32_t n13 = n12 == 0 ? int32_t(0) : int32_t((n12 << 4) + 51);
    if (n11 != 0)
        n13 = n13 + (n11 << 4) + 51;
    const uint32_t p2 = slot::_isysCreateObj(n3, 1, 56, n13, g::a_001b6cb0, 4, 0, 0, fr, xd, nd, 0x1b5198u);
    at<int32_t>(p2 + 44) = at<int32_t>(p2 + 44) & 0x7fffffffu;
    tick(8);
    float x1{};
    const uint32_t p3 = kernel_sub_001B44D8(p1, p2, at<int32_t>(p2), g::a_001b6b68, g::a_001b6bf8, g::i32_001e0ed4, g::a_001b4120, 0, fr, x1);
    const int32_t n14 = at<int32_t>(p2 + 44);
    const int32_t n15 = p3 == 0 ? int32_t(0) : int32_t(n14 >> 31);
    const uint32_t p4 = p3 != 0 ? p3 : p1;
    const int32_t n16 = p3 == 0 ? int32_t(at<int32_t>(p1 + 16)) : int32_t(at<int32_t>(p3));
    const bool b1 = p3 != 0;
    at<int32_t>(p2 + 32) = n16;
    at<int32_t>(p2 + 28) = p4;
    at<int32_t>(p2 + 44) = (n14 & 0x7fffffffu & 0xbfffffffu | (int32_t)(b1) << 30) & 0xdfffffffu;
    if (!b1)
    {
        int32_t n17{};
        if (at<int32_t>(p4 + 36) == 0)
            n17 = at<int32_t>(p4 + 28);
        else
        {
            if (n4 != 0)
                slot::isysAddGroupWithLinkParam(p2, g::a_001e0ed0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1b527cu);
            n17 = at<int32_t>(p4 + 28);
        }
        int32_t n19{}, n20{}, n18{}, n21{};
        if (n17 != 0 && n5 != 0)
            slot::isysAddGroupWithLinkParam(p2, g::a_001e0ec8, 0, 0, n18, n19, n20, n21, fr, x1, nd, 0x1b52a4u);
        if (n6 != 0)
        {
            tick(8);
            int32_t n22{};
            const float x2 = kernel_sub_001B42C8(p2, at<int32_t>(p2), n22, n18, n19, n20, n21, x1, fr);
            x1 = x2;
        }
        x1 = kernel_sub_001B48E0(p2 + 48, g::a_001e0c88, p4, n19, n20, n21, x1, fr);
    }
    if (p3 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    at<int32_t>(p2 + 44) = at<int32_t>(p2 + 44) & 0x7fffffffu | n15 << 31;
    r_f0 = x1;
    return p2;
}

// kernel_sub_001B5320 (0x1b5320)
float kernel_sub_001B5320(gptr<S1120> p1, int32_t n1, gptr<S0003> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = p1->i32_0000;
    p1->i32_002c = p1->i32_002c & 0x7fffffffu;
    tick(8);
    float x1{};
    const uint32_t p3 = kernel_sub_001B44D8(p2, p1, n2, g::a_001b6b68, g::a_001b6bb0, g::i32_001e0ed4, g::a_001b4120, 0, fr, x1);
    const int32_t n3 = p1->i32_002c;
    const int32_t n4 = p3 == 0 ? int32_t(0) : int32_t(n3 >> 31);
    const uint32_t p4 = p3 != 0 ? p3 : (uint32_t)p2;
    const int32_t n5 = p3 == 0 ? int32_t(p2->i32_0010) : int32_t(at<int32_t>(p3));
    const bool b1 = p3 != 0;
    p1->p_0020 = n5;
    p1->p_001c = p4;
    p1->i32_002c = (n3 & 0x7fffffffu & 0xbfffffffu | (int32_t)(b1) << 30) & 0xdfffffffu;
    uint32_t nd{};
    if (!b1)
    {
        if (at<int32_t>(p4 + 36) != 0)
            slot::isysAddGroupWithLinkParam(p1, g::a_001e0ed0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1b5424u);
        int32_t n10{}, n7{}, n9{}, n8{};
        if (at<int32_t>(p4 + 28) != 0)
            slot::isysAddGroupWithLinkParam(p1, g::a_001e0ec8, 0, 0, n7, n8, n9, n10, fr, x1, nd, 0x1b5444u);
        tick(8);
        int32_t n6{};
        const float x2 = kernel_sub_001B42C8(p1, p1->i32_0000, n6, n7, n8, n9, n10, x1, fr);
        tick(8);
        kernel_sub_001B48E0((uint32_t)p1 + 48, g::a_001e0c88, p4, 0, 0, 0, x2, fr);
    }
    if (p3 != 0)
        p1->i32_002c = p1->i32_002c & 0x7fffffffu | n4 << 31;
    if (n1 == 0)
        p1->p_0038 = g::i32_001e0eb4;
    else
    {
        tick(8);
        const int32_t n11 = lib::strlen(n1);
        float xd{};
        const int32_t n12 = slot::iosMallocAlign(p1->i32_0000, n11 + 1, 1, 0, 0, 0, 0, 0, fr, xd, nd, 0x1b54a4u);
        p1->p_0038 = n12;
        tick(8);
        lib::strcpy(n12, n1);
    }
    float x3{};
    slot::isysAddGroupWithLinkParam(p1, g::a_001e0ec0, 0, 0, 0, 0, 0, 0, fr, x3, nd, 0x1b54e0u);
    p1->p_003c = 0;
    return x3;
}

// kernel_sub_001B5510 (0x1b5510)
uint32_t kernel_sub_001B5510(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n9 = g::i32_001e0eb0;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, n2, 64, n4, n5, n6, n7, n8, fr, xd, nd, 0x1b5558u);
    tick(8);
    kernel_sub_001B6B08(p1, n1, n2, fr);
    const int32_t n10 = at<uint8_t>(p1 + 12);
    const int32_t n11 = n10 == 0 ? int32_t(2) : int32_t(n10 + 1);
    const int32_t n12 = at<int32_t>(p1 + 28);
    const int32_t n13 = at<int32_t>(p1 + 36) - n12 - n11;
    int32_t n14 = n13 == 0 ? int32_t(0) : int32_t((n13 << 4) + 51);
    if (n12 != 0)
        n14 = n14 + (n12 << 4) + 51;
    tick(8);
    const int32_t n15 = lib::strlen(n1);
    const uint32_t p2 = slot::_isysCreateObj(n3, 2, 64, n15 + n14 + 1, g::a_001b6da0, 4, 0, 0, fr, xd, nd, 0x1b55e8u);
    tick(8);
    const float x1 = kernel_sub_001B5320(p2, n1, p1, fr);
    const int32_t n16 = g::i32_001e0eb0 + n2;
    g::i32_001e0eb0 = n16;
    at<int32_t>(p2 + 60) = n16 - n9;
    r_f0 = x1;
    return p2;
}

// kernel_sub_001B5640 (0x1b5640)
void kernel_sub_001B5640(int32_t n1, gptr<S1325> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = p1->u8_000c;
    const int32_t n4 = n3 != 0 ? int32_t(n3 + 1) : int32_t(2);
    const int32_t n5 = p1->i32_001c;
    const int32_t n6 = p1->i32_0024 - n5 - n4;
    int32_t n7 = n6 == 0 ? int32_t(0) : int32_t((n6 << 4) + 51);
    if (n5 != 0)
        n7 = n7 + (n5 << 4) + 51;
    tick(8);
    const int32_t n8 = lib::strlen(n1);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n2, 2, 64, n8 + n7 + 1, 0, 4, 0, 0, fr, x1, nd, 0x1b56dcu);
    const uint32_t n9 = at<int32_t>(p2 + 44);
    at<int32_t>(p2 + 32) = p1->i32_0010;
    at<int32_t>(p2 + 28) = p1;
    at<int32_t>(p2 + 44) = n9 & 0x7fffffffu & 0xbfffffffu & 0xdfffffffu;
    if (p1->i32_0024 != 0)
        slot::isysAddGroupWithLinkParam(p2, g::a_001e0ed0, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b5738u);
    if (p1->i32_001c != 0)
        slot::isysAddGroupWithLinkParam(p2, g::a_001e0ec8, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b5758u);
    tick(8);
    const float x2 = kernel_sub_001B42C8(p2, at<int32_t>(p2), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr);
    tick(8);
    kernel_sub_001B48E0(p2 + 48, g::a_001e0c88, p1, 0, 0, 0, x2, fr);
    float xd{};
    if (n1 == 0)
        at<int32_t>(p2 + 56) = g::i32_001e0eb4;
    else
    {
        tick(8);
        const int32_t n10 = lib::strlen(n1);
        const int32_t n11 = slot::iosMallocAlign(at<int32_t>(p2), n10 + 1, 1, 0, 0, 0, 0, 0, fr, xd, nd, 0x1b5798u);
        at<int32_t>(p2 + 56) = n11;
        tick(8);
        lib::strcpy(n11, n1);
    }
    slot::isysAddGroupWithLinkParam(p2, g::a_001e0ec0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1b57d0u);
    at<int32_t>(p2 + 60) = 0;
}

// isysLaunchModule (0x1b57f8)
void isysLaunchModule(gptr<S1339> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 1072;
    uint32_t nd{};
    float xd{};
    int32_t n7 = slot::isysGroupForFirst(g::a_001e0ec8, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1b582cu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        uint32_t p2 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            slot::iosResetCpuRapCounter(2, xd, nd, 0x1b5848u);
            const int32_t n9 = slot::kernel_sub_001B4760(p2, fr, xd, nd, 0x1b5850u);
            float x1{};
            slot::iosGetCpuRapCountPar1Int(x1, nd, 0x1b5858u);
            if ((at<int32_t>(p2 + 44) & 0x20000000u) == 0)
            {
                tick(8);
                kernel_sub_001B4170(p2, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
                at<int32_t>(p2 + 44) = at<int32_t>(p2 + 44) | 0x20000000u;
            }
            else if (n9 != 0)
            {
                tick(8);
                kernel_sub_001B4170(p2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            }
            slot::iosGetCpuRapCountPar1Int(xd, nd, 0x1b58a4u);
            const int32_t n10 = slot::isysGroupForNext(n7, xd, nd, 0x1b58b0u);
            if (n10 == 0)
            {
                n8 = p2;
                break;
            }
            p2 = at<int32_t>(n10);
            n7 = n10;
        }
    }
    if (n8 != 0)
        slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b58ccu);
    const gptr<S0003> p3 = p1->p_001c;
    tick(8);
    iosSPrintf(fr, g::a_001e26a8, sx64(p1->i32_0038), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
    tick(8);
    OutputLinkerScriptFile(p3, fr, g::a_001285c0, fr, xd);
    const gptr<S0003> p4 = p1->p_001c;
    int32_t n11{};
    if (p4->i32_0000 != g::i32_001e0eb8)
        n11 = 0;
    else
    {
        const int32_t n12 = p4->i32_0038 >> 1;
        const gptr<S0004> p5 = p4->p_003c;
        int32_t n13{}, n14{};
        if (n12 <= 0)
        {
            n13 = 0;
            n14 = p5->i32_000c;
        }
        else
        {
            int32_t n15 = (uint32_t)p5 + 4;
            int32_t n16 = n12;
            int32_t n17 = 0;
            for (;;)
            {
                tick(32);
                n13 = n17 + at<int32_t>(n15);
                if (n16 - 1 == 0)
                    break;
                n15 += 28;
                n16 -= 1;
                n17 = n13;
            }
            n14 = p5->i32_000c;
        }
        tick(8);
        kernel_sub_001B70A8(p4, n14 + (n13 << 3), 0, 0, 0, 0, 0, fr);
        int32_t n18{};
        if (n12 <= 0)
            n18 = n12 << 3;
        else
        {
            int32_t n19 = n12;
            uint32_t n20 = n12 * 28;
            for (;;)
            {
                tick(32);
                at<int32_t>(n20 + (uint32_t)p4->p_003c + 4) = 0;
                if (n19 - 1 == 0)
                    break;
                n19 -= 1;
                n20 += 28;
            }
            n18 = n12 << 3;
        }
        n11 = p4->i32_0014 - (at<int32_t>((n18 - n12 << 2) + (uint32_t)p4->p_003c + 12) - (uint32_t)p4);
    }
    p1->i32_003c = p1->i32_003c - n11;
    g::i32_001e0eb0 = g::i32_001e0eb0 - n11;
}

// IosCdvdManagerSimulation (0x1b5a00)
void IosCdvdManagerSimulation(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n10{}, n7{}, n5{}, n9{}, n8{}, n11{}, n16{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n30{}, n26{}, n27{}, n29{}, n28{}, n25{}, n31{}, n32{}, n33{}, n34{}, n35{}, n41{}, n39{}, n40{}, n37{}, n38{}, n36{}, n42{};
    float xd{};
    uint32_t p1{}, nd{}, p2{}, p3{};
    if ((g::i32_001e0db0 & 0x900u) == 2304)
    {
        tick(8);
        n1 = lib::strncmp(g::a_001e2758, g::a_001e26a0, 7);
        if (n1 != 0)
        {
            tick(8);
            n2 = iosLoaderGetFileSizeName(g::a_001e2758, fr, xd);
            if (n2 < 0)
            {
                p1 = 0;
                goto L_1b5c78;
            }
        }
        else
        {
            tick(8);
            n3 = lib::strstr(g::a_001e2758, g::a_001e2670);
            n4 = slot::sceCdSearchFile(fr, n3 + 1, fr, xd, nd, 0x1b5c2cu);
            if (n4 != 0)
                n2 = at<int32_t>(fr + 4);
            else
            {
                slot::iosJumpRecoverPoint(g::a_001e2678, n3 + 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b5c44u);
                n2 = at<int32_t>(fr + 4);
            }
            if (n2 < 0)
            {
                p1 = 0;
                goto L_1b5c78;
            }
        }
        tick(8);
        n10 = kernel_sub_001B5510(g::a_001e2758, n2, g::a_001e0c88, n5, n6, n7, n8, n9, fr, xd);
        p1 = n10;
L_1b5c78:;
        if (p1 == 0)
            return;
        tick(8);
        isysLaunchModule(p1, n11, n12, n13, n14, n15, n16, fr);
        n17 = at<int32_t>(at<int32_t>(p1 + 28) + 16);
        tick(8);
        lib::SyncDCache();
        tick(8);
        lib::SyncDCache();
        slot::dyn(n17, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1b5ca8u);
        return;
    }
    tick(8);
    n18 = lib::strncmp(g::a_001e2728, g::a_001e26a0, 7);
    if (n18 != 0)
    {
        tick(8);
        n19 = iosLoaderGetFileSizeName(g::a_001e2728, fr, xd);
        if (n19 < 0)
            n20 = 0;
        else
            n20 = kernel_sub_001B5510(g::a_001e2728, n19, g::a_001e0c88, 0, 0, 0, 0, 0, fr, xd);
    }
    else
    {
        tick(8);
        n21 = lib::strstr(g::a_001e2728, g::a_001e2670);
        n22 = slot::sceCdSearchFile(fr, n21 + 1, fr, xd, nd, 0x1b5a78u);
        if (n22 != 0)
            n23 = at<int32_t>(fr + 4);
        else
        {
            slot::iosJumpRecoverPoint(g::a_001e2678, n21 + 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b5a90u);
            n23 = at<int32_t>(fr + 4);
        }
        if (n23 >= 0)
        {
            tick(8);
            n24 = kernel_sub_001B5510(g::a_001e2728, n23, g::a_001e0c88, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
            p2 = n24;
            goto L_1b5ad4;
        }
        n20 = 0;
    }
    p2 = n20;
L_1b5ad4:;
    if (p2 == 0)
        return;
    tick(8);
    isysLaunchModule(p2, n25, n26, n27, n28, n29, n30, fr);
    n31 = at<int32_t>(at<int32_t>(p2 + 28) + 16);
    tick(8);
    lib::SyncDCache();
    tick(8);
    lib::SyncDCache();
    slot::dyn(n31, p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1b5b0cu);
    tick(8);
    n32 = lib::strncmp(g::a_001e2740, g::a_001e26a0, 7);
    if (n32 != 0)
    {
        tick(8);
        n33 = iosLoaderGetFileSizeName(g::a_001e2740, fr, xd);
        if (n33 < 0)
        {
            p3 = 0;
            goto L_1b5b98;
        }
    }
    else
    {
        tick(8);
        n34 = lib::strstr(g::a_001e2740, g::a_001e2670);
        n35 = slot::sceCdSearchFile(fr, n34 + 1, fr, xd, nd, 0x1b5b48u);
        if (n35 != 0)
            n33 = at<int32_t>(fr + 4);
        else
        {
            slot::iosJumpRecoverPoint(g::a_001e2678, n34 + 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b5b60u);
            n33 = at<int32_t>(fr + 4);
        }
        if (n33 < 0)
        {
            p3 = 0;
            goto L_1b5b98;
        }
    }
    tick(8);
    n41 = kernel_sub_001B5510(g::a_001e2740, n33, g::a_001e0c88, n36, n37, n38, n39, n40, fr, xd);
    p3 = n41;
L_1b5b98:;
    if (p3 == 0)
        return;
    tick(8);
    LoaderSysHookPoint();
    tick(8);
    isysLaunchModule(p3, 0, 0, 0, 0, 0, 0, fr);
    n42 = at<int32_t>(at<int32_t>(p3 + 28) + 16);
    tick(8);
    lib::SyncDCache();
    tick(8);
    lib::SyncDCache();
    slot::dyn(n42, p3, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1b5bd4u);
}

// isysGetXffEntryPointPreRelocation (0x1b5cd0)
int32_t isysGetXffEntryPointPreRelocation(gptr<S1347> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n17{};
    uint32_t p2{}, n12{}, n16{}, nd{};
    float xd{};
    n8 = p1->i32_0040;
    n9 = (uint32_t)p1 + p1->i32_005c;
    p1->i32_0030 = n9;
    if (1 < n8)
    {
        p2 = n9 + 32;
        n10 = 1;
        for (;;)
        {
            n11 = at<int32_t>(p2 + 8);
            at<int32_t>(p2 + 4) = (uint32_t)p1 + at<int32_t>(p2 + 28);
            if (n11 != 0)
            {
                n12 = at<int32_t>(p2 + 16);
                if (n12 != 8)
                {
                    if (n12 >= 9u)
                    {
                        if (n12 != 2147480608)
                        {
                            n13 = p1->i32_0040;
                            goto L_1b5de0;
                        }
                        n14 = at<int32_t>(p2 + 20);
                    }
                    else
                    {
                        if (n12 != 1)
                        {
                            n13 = p1->i32_0040;
                            goto L_1b5de0;
                        }
                        n14 = at<int32_t>(p2 + 20);
                    }
                    if (n14 == 0)
                    {
                        n15 = at<int32_t>(p2 + 12);
                        n16 = at<int32_t>(p2 + 4);
                        if ((n16 & n15 - 1) == 0)
                            break;
                        slot::iosJumpRecoverPoint(g::a_001e25a0, n15, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b5dbcu);
                        n13 = p1->i32_0040;
                        goto L_1b5de0;
                    }
                    slot::iosJumpRecoverPoint(g::a_001e2540, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b5d94u);
                    n13 = p1->i32_0040;
                    goto L_1b5de0;
                }
                slot::iosJumpRecoverPoint(g::a_001e2608, at<int32_t>(p2 + 12), n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b5ddcu);
            }
            n13 = p1->i32_0040;
L_1b5de0:;
            if (n10 + 1 >= n13)
                goto L_1b5df0;
            p2 += 32;
            n10 += 1;
        }
        n17 = p1->i32_004c;
        return n16 + n17;
    }
L_1b5df0:;
    return 0;
}

// InitDld (0x1b5e28)
void InitDld(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    iosCdInit(fr);
    tick(8);
    InitStrHash(2106968, g::a_001e0c88, 65536, 0, 0, 0, 0, 0, fr);
    tick(8);
    isysInitGroup(g::a_001e0ec0);
    tick(8);
    isysInitGroup(g::a_001e0ec8);
    tick(8);
    isysInitGroup(g::a_001e0ed0);
    tick(8);
    LoaderSysGetMemoryInfo(2106864);
    tick(8);
    kernel_sub_001B5640(2106896, uint32_t(g::i32_00202654), g::a_001e0c88, fr);
    isysCreateExceptionThread();
}

// IosLoadIrxSimulation (0x1b5eb0)
void IosLoadIrxSimulation(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosLoadIopModule(g::a_001e26b0, 0x1e26d0ull, 0ull, 0ull, fr);
    tick(8);
    iosLoadIopModule(g::a_001e26d8, 0x1e26f0ull, 0ull, 0ull, fr);
    iosLoadIopModule(g::a_001e2700, 0x1e2720ull, 0ull, 0ull, sp);
}

// isysSearchModuleFuncNameByAddr (0x1b5f80)
void isysSearchModuleFuncNameByAddr(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    int32_t n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n21{};
    n9 = slot::isysGroupForFirst(g::a_001e0ec0, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x1b5fc8u);
    if (n9 == 0)
        n10 = 0;
    else
    {
        p1 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            p2 = at<int32_t>(p1 + 28);
            n11 = at<int32_t>(p2 + 36);
            n12 = at<int32_t>(p2 + 44);
            n13 = at<int32_t>(p2 + 40);
            if (n11 - 2 != -1)
            {
                p3 = n13;
                n14 = n11 - 2;
                while (!(at<uint16_t>(p3 + 14) != 65521 && (at<uint8_t>(p3 + 12) & 0xfu) == 2 && at<int32_t>(p3 + 4) == n3))
                {
                    tick(32);
                    if (n14 - 1 == -1)
                    {
                        n13 = p3 + 16;
                        n15 = -1;
                        n16 = 2;
                        n17 = 65521;
                        goto L_1b603c;
                    }
                    p3 += 16;
                    n14 -= 1;
                }
                n18 = at<int32_t>(p3);
                n19 = n12 + n18;
                n13 = p3;
                n15 = -1;
                n16 = 2;
                n17 = 65521;
                goto L_1b6040;
            }
L_1b603c:;
            n19 = 0;
L_1b6040:;
            if (n19 != 0)
                break;
            n20 = slot::isysGroupForNext(n9, xd, nd, 0x1b6088u);
            if (n20 == 0)
            {
                n10 = p1;
                goto L_1b6094;
            }
            p1 = at<int32_t>(n20);
            n9 = n20;
        }
        if (n1 != 0)
        {
            tick(8);
            lib::strcpy(n1, at<int32_t>(p1 + 56));
        }
        if (n2 == 0)
            n10 = p1;
        else
        {
            tick(8);
            lib::strcpy(n2, n19);
            n10 = p1;
        }
    }
L_1b6094:;
    if (n10 == 0)
        return;
    slot::isysGroupForExit(n10, 0, n13, n15, n16, n17, n21, n22, fr, xd, nd, 0x1b60a4u);
}

// isysDumpExecutableModules (0x1b60d0)
int32_t isysDumpExecutableModules(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_001e0ec0, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1b60f0u);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        int32_t n9 = n7;
        for (;;)
        {
            tick(32);
            n8 = at<int32_t>(n7);
            const int32_t n10 = slot::isysGroupForNext(n9, x1, nd, 0x1b6104u);
            if (n10 == 0)
            {
                n7 = n10;
                break;
            }
            n7 = n10;
            n9 = n10;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    float x2{};
    const int32_t n11 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 16, x2, nd, 0x0u);
    r_f0 = x2;
    return n11;
}

// isysSearchModuleSymbolByGroup (0x1b6138)
int32_t isysSearchModuleSymbolByGroup(gptr<S1359> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n21{}, n22{}, n23{}, n24{}, n16{}, n17{}, n19{}, n20{}, n18{}, n15{};
    n8 = slot::isysGroupForFirst(n2, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b6180u);
    at<int32_t>(fr) = 0;
    if (n8 == 0)
        n9 = 0;
    else
    {
        p2 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            if (p2 != n3)
            {
                n10 = slot::MakeStrHashValue(n1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1b61a0u);
                p3 = at<int32_t>(p2 + 28);
                if ((at<int32_t>(p2 + 44) & 0x80000000u) == 0)
                {
                    n11 = at<int32_t>(p3 + 36);
                    n12 = at<int32_t>(p3 + 44);
                    p4 = at<int32_t>(p3 + 40);
                    if (n11 - 2 != -1)
                    {
                        n13 = at<uint16_t>(p4 + 14);
                        n14 = n11 - 2;
                        for (;;)
                        {
                            tick(32);
                            if (n13 != 0)
                            {
                                tick(8);
                                n21 = lib::strcmp(n12 + at<int32_t>(p4), n1);
                                if (n21 == 0)
                                    break;
                            }
                            if (n14 - 1 == -1)
                                goto L_1b6238;
                            n13 = at<uint16_t>(p4 + 14);
                            n14 -= 1;
                        }
                        n22 = at<int32_t>(p4 + 4);
                        p1->i32_0000 = n22;
                        n23 = 1;
                        goto L_1b623c;
                    }
                }
                else
                {
                    p5 = slot::SearchStrHashKey(2106968, n10, xd, nd, 0x1b61c4u);
                    if (p5 != 0)
                    {
                        p1->i32_0000 = at<int32_t>(at<int32_t>(p5 + 8) + 4);
                        n23 = 1;
                        goto L_1b623c;
                    }
                }
L_1b6238:;
                n23 = 0;
L_1b623c:;
                if (n23 != 0)
                    break;
            }
            n24 = slot::isysGroupForNext(n8, xd, nd, 0x1b6258u);
            if (n24 == 0)
            {
                n9 = p2;
                goto L_1b6264;
            }
            p2 = at<int32_t>(n24);
            n8 = n24;
        }
        at<int32_t>(fr) = p2;
        n9 = p2;
    }
L_1b6264:;
    if (n9 == 0)
        return at<int32_t>(fr);
    slot::isysGroupForExit(n9, 0, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x1b6274u);
    return at<int32_t>(fr);
}

// isysRemoveModuleObjGroup (0x1b62a8)
int32_t isysRemoveModuleObjGroup(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    gptr<S2080> p2 = p1->p_001c;
    float xd{};
    if (p2->i32_0024 != 0)
    {
        tick(8);
        _isysDeleteGroup(p1, g::a_001e0ed0, 0, fr, xd);
        p2 = p1->p_001c;
    }
    const int32_t n1 = p2->i32_001c;
    if (n1 == 0)
        return n1;
    return _isysDeleteGroup(p1, g::a_001e0ec8, 0, fr + 16, xd);
}

// isysResolveAllProgramModule (0x1b63a8)
int32_t isysResolveAllProgramModule(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosGetTCount(xd, nd, 0x1b63c8u);
    float x1{};
    int32_t n1 = slot::isysGroupForFirst(g::a_001e0ec0, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b63d8u);
    int32_t n2{};
    if (n1 == 0)
        n2 = 0;
    else
    {
        uint32_t p1 = at<int32_t>(n1);
        for (;;)
        {
            tick(32);
            slot::iosResetCpuRapCounter(2, xd, nd, 0x1b63f8u);
            const int32_t n3 = slot::kernel_sub_001B4760(p1, fr, xd, nd, 0x1b6400u);
            float x2{};
            slot::iosGetCpuRapCountPar1Int(x2, nd, 0x1b6408u);
            if ((at<int32_t>(p1 + 44) & 0x20000000u) == 0)
            {
                tick(8);
                kernel_sub_001B4170(p1, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
                at<int32_t>(p1 + 44) = at<int32_t>(p1 + 44) | 0x20000000u;
            }
            else if (n3 != 0)
            {
                tick(8);
                kernel_sub_001B4170(p1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            }
            slot::iosGetCpuRapCountPar1Int(xd, nd, 0x1b6454u);
            const int32_t n4 = slot::isysGroupForNext(n1, x1, nd, 0x1b6460u);
            if (n4 == 0)
            {
                n2 = p1;
                break;
            }
            p1 = at<int32_t>(n4);
            n1 = n4;
        }
    }
    if (n2 == 0)
    {
        r_f0 = x1;
        return 1;
    }
    slot::isysGroupForExit(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1b647cu);
    r_f0 = x1;
    return 1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::iosGetSecondFromTCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad550u); e.sf(0, nb::iosGetSecondFromTCount(e.l(4), e.l(14))); }
void iosGetSecondFromTCount_0x1ad550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetSecondFromTCount(m, c, r); }
void lift_d1::iosDI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad6d0u); nb::iosDI(e.i(29)); }
void iosDI_0x1ad6d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDI(m, c, r); }
void lift_d1::iosEI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad748u); nb::iosEI(e.i(29)); }
void iosEI_0x1ad748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosEI(m, c, r); }
void lift_d1::iosLoaderResetEntry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ad7b8u); nb::iosLoaderResetEntry(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void iosLoaderResetEntry_0x1ad7b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosLoaderResetEntry(m, c, r); }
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
void a8ad::kernel_sub_001AF8E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1af8e0u); nb::kernel_sub_001AF8E0(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void kernel_sub_001AF8E0_0x1af8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::kernel_sub_001AF8E0(m, c, r); }
void kernel_sub_001AF988_0x1af988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1af988u); nb::kernel_sub_001AF988(e.l(4), e.i(5), e.i(6), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void kernel_sub_001AFC90_0x1afc90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1afc90u); nb::kernel_sub_001AFC90(e.l(4), e.l(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void iosWaitMalloc_0x1afe70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1afe70u); nb::iosWaitMalloc(e.i(29)); }
void iosSignalMalloc_0x1afe90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1afe90u); nb::iosSignalMalloc(e.i(29)); }
void lift_d1::iosMallocSetExecGarbageCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0210u); float r1; e.si(2, nb::iosMallocSetExecGarbageCallback(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void iosMallocSetExecGarbageCallback_0x1b0210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMallocSetExecGarbageCallback(m, c, r); }
void iosReallocAlign_0x1b02a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b02a8u); float r1; e.si(2, nb::iosReallocAlign(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosInitMallocSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b04c0u); nb::iosInitMallocSystem(e.i(4), e.i(5), e.i(6), e.i(29)); }
void iosInitMallocSystem_0x1b04c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitMallocSystem(m, c, r); }
void lift_d1::iosGetMallocPtn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0530u); e.si(2, nb::iosGetMallocPtn(e.i(4))); }
void iosGetMallocPtn_0x1b0530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetMallocPtn(m, c, r); }
void lift_d1::iosGetMallocRootPtnRemainSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0558u); e.si(2, nb::iosGetMallocRootPtnRemainSize()); }
void iosGetMallocRootPtnRemainSize_0x1b0558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetMallocRootPtnRemainSize(m, c, r); }
void iosFollowAllLink_0x1b0568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0568u); float r1; e.si(2, nb::iosFollowAllLink(e.l(4), e.i(29), r1)); e.sf(0, r1); }
void iosDebugPartitionDump_0x1b05c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b05c0u); float r1; e.si(2, nb::iosDebugPartitionDump(e.l(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void iosDebugPartitionFileDump_0x1b0620(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0620u); float r1; e.si(2, nb::iosDebugPartitionFileDump(e.l(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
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
void iosMcUnformat_0x1b0df0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0df0u); e.si(2, nb::iosMcUnformat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::iosMcGetDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0e38u); e.si(2, nb::iosMcGetDir(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void iosMcGetDir_0x1b0e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMcGetDir(m, c, r); }
void kernel_sub_001B0F20_0x1b0f20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b0f20u); e.si(2, nb::kernel_sub_001B0F20(e.i(29))); }
void lift_d1::iosInitMessageSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b12b0u); nb::iosInitMessageSystem(); }
void iosInitMessageSystem_0x1b12b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitMessageSystem(m, c, r); }
void lift_d1::iosCreateMsgQueue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b12b8u); nb::iosCreateMsgQueue(e.i(4), e.i(5), e.i(6)); }
void iosCreateMsgQueue_0x1b12b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateMsgQueue(m, c, r); }
void lift_d1::kernel_sub_001B1328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1328u); float r1; e.si(2, nb::kernel_sub_001B1328(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B1328_0x1b1328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B1328(m, c, r); }
void lift_d1::kernel_sub_001B1340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1340u); float r1; e.si(2, nb::kernel_sub_001B1340(e.i(2), e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B1340_0x1b1340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B1340(m, c, r); }
void kernel_sub_001B1380_0x1b1380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1380u); e.si(2, nb::kernel_sub_001B1380(e.i(4), e.i(29))); }
void kernel_sub_001B1590_0x1b1590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1590u); float r1; e.si(2, nb::kernel_sub_001B1590(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void iosNetRecvMsg_0x1b1618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1618u); e.si(2, nb::iosNetRecvMsg(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void iosNetRecv_0x1b1930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1930u); e.si(2, nb::iosNetRecv(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void iosNetSend_0x1b1a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1a58u); e.si(2, nb::iosNetSend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void iosNetRecvMsgWithStateCallback_0x1b1b48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1b48u); e.si(2, nb::iosNetRecvMsgWithStateCallback(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void iosNetClose_0x1b1d10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1d10u); float r1; e.si(2, nb::iosNetClose(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void iosNetOpen_0x1b1da8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1da8u); e.si(2, nb::iosNetOpen(e.i(4), e.i(29))); }
void lift_d1::iosPadTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b1e70u); nb::iosPadTickProc(e.i(29)); }
void iosPadTickProc_0x1b1e70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPadTickProc(m, c, r); }
void lift_d1::iosPadGetXZInputL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2058u); nb::iosPadGetXZInputL(e.i(4), e.i(5)); }
void iosPadGetXZInputL_0x1b2058(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPadGetXZInputL(m, c, r); }
void lift_d1::iosPadGetXZInputLwithThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2250u); nb::iosPadGetXZInputLwithThreshold(e.i(4), e.i(5), e.f(12)); }
void iosPadGetXZInputLwithThreshold_0x1b2250(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPadGetXZInputLwithThreshold(m, c, r); }
void lift_d1::iosPadGetXZInputLwithThresholdIndepAxis(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2438u); nb::iosPadGetXZInputLwithThresholdIndepAxis(e.i(4), e.i(5), e.f(12)); }
void iosPadGetXZInputLwithThresholdIndepAxis_0x1b2438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPadGetXZInputLwithThresholdIndepAxis(m, c, r); }
void lift_d1::iosPadGetXZInputR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b25a8u); nb::iosPadGetXZInputR(e.i(4), e.i(5)); }
void iosPadGetXZInputR_0x1b25a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPadGetXZInputR(m, c, r); }
void lift_d1::iosPadEntryTickFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b27a0u); nb::iosPadEntryTickFunc(e.i(4)); }
void iosPadEntryTickFunc_0x1b27a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPadEntryTickFunc(m, c, r); }
void lift_d1::iosPadRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b27b0u); nb::iosPadRead(e.i(4), e.i(5)); }
void iosPadRead_0x1b27b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPadRead(m, c, r); }
void lift_d1::iosPadChkConnect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b28a0u); e.si(2, nb::iosPadChkConnect(e.i(4))); }
void iosPadChkConnect_0x1b28a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPadChkConnect(m, c, r); }
void lift_d1::iosPadInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b28c8u); nb::iosPadInit(); }
void iosPadInit_0x1b28c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosPadInit(m, c, r); }
void lift_d1::iosSPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2920u); float r1; e.si(2, nb::iosSPrintf(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29), r1)); e.sf(0, r1); }
void iosSPrintf_0x1b2920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSPrintf(m, c, r); }
void iosUsbSerialPrintf_0x1b2978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2978u); e.si(2, nb::iosUsbSerialPrintf(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::iosCreatePrintMgr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b29e8u); nb::iosCreatePrintMgr(); }
void iosCreatePrintMgr_0x1b29e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreatePrintMgr(m, c, r); }
void lift_d1::iosGetPrintfMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b29f0u); e.si(2, nb::iosGetPrintfMode()); }
void iosGetPrintfMode_0x1b29f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetPrintfMode(m, c, r); }
void a6ad::iosSrpWaitDMA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2a00u); nb::iosSrpWaitDMA(); }
void iosSrpWaitDMA_0x1b2a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSrpWaitDMA(m, c, r); }
void lift_d1::iosCreateThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2ae8u); e.si(2, nb::iosCreateThread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void iosCreateThread_0x1b2ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateThread(m, c, r); }
void lift_d1::kernel_sub_001B2CA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2ca0u); nb::kernel_sub_001B2CA0(e.i(29)); }
void kernel_sub_001B2CA0_0x1b2ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B2CA0(m, c, r); }
void lift_d1::iosInitThreadSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2e08u); nb::iosInitThreadSystem(e.i(29)); }
void iosInitThreadSystem_0x1b2e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitThreadSystem(m, c, r); }
void lift_d1::iosGetThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2f60u); e.si(2, nb::iosGetThread(e.i(29))); }
void iosGetThread_0x1b2f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetThread(m, c, r); }
void lift_d1::iosCreateThreadS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b2f98u); e.si(2, nb::iosCreateThreadS(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void iosCreateThreadS_0x1b2f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateThreadS(m, c, r); }
void lift_d1::iosStartThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3060u); e.sf(0, nb::iosStartThread(e.i(4), e.i(5), e.i(29))); }
void iosStartThread_0x1b3060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosStartThread(m, c, r); }
void lift_d1::iosSleepThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b30b0u); e.sf(0, nb::iosSleepThread(e.i(29))); }
void iosSleepThread_0x1b30b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSleepThread(m, c, r); }
void lift_d1::iosWakeupThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b30c8u); float r1; e.si(2, nb::iosWakeupThread(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void iosWakeupThread_0x1b30c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosWakeupThread(m, c, r); }
void lift_d1::iosiWakeupThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3128u); e.sf(0, nb::iosiWakeupThread(e.i(4), e.i(29))); }
void iosiWakeupThread_0x1b3128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosiWakeupThread(m, c, r); }
void a6ad::iosChangeThreadPriority(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3140u); float r1; e.si(2, nb::iosChangeThreadPriority(e.i(2), e.i(4), e.i(5), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void iosChangeThreadPriority_0x1b3140(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosChangeThreadPriority(m, c, r); }
void a6ad::iosGetThreadPriority(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3188u); e.si(2, nb::iosGetThreadPriority(e.i(4), e.i(29))); }
void iosGetThreadPriority_0x1b3188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosGetThreadPriority(m, c, r); }
void lift_d1::iosDeleteThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b31c8u); float r1; e.si(2, nb::iosDeleteThread(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void iosDeleteThread_0x1b31c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDeleteThread(m, c, r); }
void lift_d1::iosCallBackThreadMgr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3240u); nb::iosCallBackThreadMgr(e.i(4), e.i(5), e.i(29)); }
void iosCallBackThreadMgr_0x1b3240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCallBackThreadMgr(m, c, r); }
void lift_d1::ioskernel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b32a0u); float r1; e.si(2, nb::ioskernel(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void ioskernel_0x1b32a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ioskernel(m, c, r); }
void iosResetKernel_0x1b3488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3488u); nb::iosResetKernel(e.i(29)); }
void lift_d1::kernel_sub_001B34A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b34a0u); float r1; e.si(2, nb::kernel_sub_001B34A0(e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B34A0_0x1b34a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B34A0(m, c, r); }
void lift_d1::endSCEDemo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b34f0u); nb::endSCEDemo(); }
void endSCEDemo_0x1b34f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::endSCEDemo(m, c, r); }
void lift_d1::kernel_sub_001B3788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3788u); e.si(2, nb::kernel_sub_001B3788(e.i(4), e.i(5), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kernel_sub_001B3788_0x1b3788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B3788(m, c, r); }
void lift_d1::kernel_sub_001B3A50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3a50u); e.si(2, nb::kernel_sub_001B3A50(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void kernel_sub_001B3A50_0x1b3a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B3A50(m, c, r); }
void lift_d1::Init_ShockVoiceSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3c18u); nb::Init_ShockVoiceSet(e.i(4), e.i(5)); }
void Init_ShockVoiceSet_0x1b3c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Init_ShockVoiceSet(m, c, r); }
void lift_d1::Init_Shock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3c50u); nb::Init_Shock(); }
void Init_Shock_0x1b3c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Init_Shock(m, c, r); }
void lift_d1::Shock_SetShockVoiceSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3d10u); nb::Shock_SetShockVoiceSet(e.i(4), e.i(5)); }
void Shock_SetShockVoiceSet_0x1b3d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Shock_SetShockVoiceSet(m, c, r); }
void lift_d1::Init_Player(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3d48u); nb::Init_Player(e.i(4)); }
void Init_Player_0x1b3d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Init_Player(m, c, r); }
void lift_d1::Init_Controler(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3d88u); nb::Init_Controler(e.i(4)); }
void Init_Controler_0x1b3d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Init_Controler(m, c, r); }
void lift_d1::Shock_Request(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3d98u); e.si(2, nb::Shock_Request(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void Shock_Request_0x1b3d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Shock_Request(m, c, r); }
void lift_d1::Shock_Decode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3e38u); nb::Shock_Decode(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void Shock_Decode_0x1b3e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Shock_Decode(m, c, r); }
void Shock_SetMotor_0x1b3f68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b3f68u); nb::Shock_SetMotor(e.i(4), e.i(5), e.i(6)); }
void lift_d1::kernel_sub_001B40C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b40c8u); e.si(2, nb::kernel_sub_001B40C8()); }
void kernel_sub_001B40C8_0x1b40c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B40C8(m, c, r); }
void lift_d1::kernel_sub_001B40D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b40d0u); e.si(2, nb::kernel_sub_001B40D0(e.i(4))); }
void kernel_sub_001B40D0_0x1b40d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B40D0(m, c, r); }
void lift_d1::kernel_sub_001B4118(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b4118u); nb::kernel_sub_001B4118(e.i(4)); }
void kernel_sub_001B4118_0x1b4118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B4118(m, c, r); }
void lift_d1::kernel_sub_001B4120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b4120u); e.si(2, nb::kernel_sub_001B4120()); }
void kernel_sub_001B4120_0x1b4120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B4120(m, c, r); }
void lift_d1::kernel_sub_001B4170(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b4170u); e.sf(0, nb::kernel_sub_001B4170(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kernel_sub_001B4170_0x1b4170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B4170(m, c, r); }
void lift_d1::kernel_sub_001B42C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b42c8u); e.sf(0, nb::kernel_sub_001B42C8(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void kernel_sub_001B42C8_0x1b42c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B42C8(m, c, r); }
void lift_d1::kernel_sub_001B44D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b44d8u); float r1; e.si(2, nb::kernel_sub_001B44D8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B44D8_0x1b44d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B44D8(m, c, r); }
void lift_d1::kernel_sub_001B48E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b48e0u); e.sf(0, nb::kernel_sub_001B48E0(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void kernel_sub_001B48E0_0x1b48e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B48E0(m, c, r); }
void lift_d1::kernel_sub_001B4A68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b4a68u); float r1; e.si(2, nb::kernel_sub_001B4A68(e.i(2), e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B4A68_0x1b4a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B4A68(m, c, r); }
void lift_d1::isysCreateModuleObjExisted(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b4da0u); float r1; e.si(2, nb::isysCreateModuleObjExisted(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void isysCreateModuleObjExisted_0x1b4da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysCreateModuleObjExisted(m, c, r); }
void lift_d1::isysResolveAllModuleObjHasUndefSymbol(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b4fd8u); e.sf(0, nb::isysResolveAllModuleObjHasUndefSymbol(e.i(29))); }
void isysResolveAllModuleObjHasUndefSymbol_0x1b4fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysResolveAllModuleObjHasUndefSymbol(m, c, r); }
void kernel_sub_001B50D0_0x1b50d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b50d0u); float r1; e.si(2, nb::kernel_sub_001B50D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::kernel_sub_001B5320(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b5320u); e.sf(0, nb::kernel_sub_001B5320(e.i(4), e.i(5), e.i(6), e.i(29))); }
void kernel_sub_001B5320_0x1b5320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B5320(m, c, r); }
void lift_d1::kernel_sub_001B5510(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b5510u); float r1; e.si(2, nb::kernel_sub_001B5510(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001B5510_0x1b5510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B5510(m, c, r); }
void lift_d1::kernel_sub_001B5640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b5640u); nb::kernel_sub_001B5640(e.i(4), e.i(5), e.i(6), e.i(29)); }
void kernel_sub_001B5640_0x1b5640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001B5640(m, c, r); }
void lift_d1::isysLaunchModule(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b57f8u); nb::isysLaunchModule(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void isysLaunchModule_0x1b57f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysLaunchModule(m, c, r); }
void lift_d1::IosCdvdManagerSimulation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b5a00u); nb::IosCdvdManagerSimulation(e.i(29)); }
void IosCdvdManagerSimulation_0x1b5a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IosCdvdManagerSimulation(m, c, r); }
void lift_d1::isysGetXffEntryPointPreRelocation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b5cd0u); e.si(2, nb::isysGetXffEntryPointPreRelocation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void isysGetXffEntryPointPreRelocation_0x1b5cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysGetXffEntryPointPreRelocation(m, c, r); }
void lift_d1::InitDld(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b5e28u); nb::InitDld(e.i(29)); }
void InitDld_0x1b5e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDld(m, c, r); }
void lift_d1::IosLoadIrxSimulation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b5eb0u); nb::IosLoadIrxSimulation(e.i(29)); }
void IosLoadIrxSimulation_0x1b5eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IosLoadIrxSimulation(m, c, r); }
void lift_d1::IosGetMergeDataFileName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b5f18u); e.si(2, nb::IosGetMergeDataFileName()); }
void IosGetMergeDataFileName_0x1b5f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IosGetMergeDataFileName(m, c, r); }
void isysSearchModuleFuncNameByAddr_0x1b5f80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b5f80u); nb::isysSearchModuleFuncNameByAddr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void isysDumpExecutableModules_0x1b60d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b60d0u); float r1; e.si(2, nb::isysDumpExecutableModules(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void isysSearchModuleSymbolByGroup_0x1b6138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b6138u); e.si(2, nb::isysSearchModuleSymbolByGroup(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void isysRemoveModuleObjGroup_0x1b62a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b62a8u); e.si(2, nb::isysRemoveModuleObjGroup(e.i(4), e.i(29))); }
void lift_d1::isysResolveAllProgramModule(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b63a8u); float r1; e.si(2, nb::isysResolveAllProgramModule(e.i(29), r1)); e.sf(0, r1); }
void isysResolveAllProgramModule_0x1b63a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysResolveAllProgramModule(m, c, r); }
#endif
