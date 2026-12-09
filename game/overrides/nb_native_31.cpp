// nb_native_31.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// nico_mammothLegRightTexEnd (0x139ec98)
int32_t nico_mammothLegRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139eca8u);
    return bootTexAlphaAnim(n1, g::a_01466750, 0.0f, -0.049999997f, sp);
}

// nico_mammothLegRightTexStart (0x139ecd0)
int32_t nico_mammothLegRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ece0u);
    return bootTexAlphaAnim(n1, g::a_01466750, 1.0f, 0.049999997f, sp);
}

// nico_mammothLegLeftTexEnd (0x139ed10)
int32_t nico_mammothLegLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ed20u);
    return bootTexAlphaAnim(n1, g::a_01466768, 0.0f, -0.049999997f, sp);
}

// nico_mammothLegLeftTexStart (0x139ed48)
int32_t nico_mammothLegLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ed58u);
    return bootTexAlphaAnim(n1, g::a_01466768, 1.0f, 0.049999997f, sp);
}

// nico_mammothAllTexEnd (0x139ed88)
int32_t nico_mammothAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139eda0u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466720, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466738, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466750, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466768, 0.0f, -0.049999997f, sp);
}

// mc_save_scr_begin (0x139ee28)
int32_t mc_save_scr_begin(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1{};
    if (n1 == 0)
        p1 = 0;
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139ee3cu);
        p1 = at<int32_t>(p2 + 420);
    }
    int32_t n4{};
    if (p1 == 0)
        n4 = 0;
    else
    {
        const uint32_t n5 = at<int32_t>(p1 + 16);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        const int32_t n8 = at<int32_t>(n7) & 0x3ffffu;
        const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n8));
        if (p4 == 0)
            n4 = 0;
        else if (p4 == g::i32_001e0ed4)
            n4 = 0;
        else
            n4 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n7) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    }
    return bootMemoryCardSaveScriptNoBlock(n4, n2, n3, fr + 16);
}

// gamecore_sub_0139EF20 (0x139ef20)
int32_t gamecore_sub_0139EF20(gptr<S7829> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n24{}, n26{}, n27{}, n25{}, n23{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{};
    uint32_t n4{}, n8{}, n16{}, n22{}, p2{}, nd{};
    float xd{}, x10{}, x12{}, x11{}, x14{}, x15{}, x16{}, x13{}, x9{};
    n1 = p1->i32_0000;
    if (n1 == 0)
        return n1;
    n2 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        n3 = p1->i32_0014;
        if ((uint32_t)(n2 - 1) < 6u)
        {
            switch (n2 - 1)
            {
            case 0:
            {
                n4 = 0;
                n5 = (uint32_t)p1 + 8;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n6 = mcGetInfo(n4, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                    at<int32_t>(n5) = n6;
                    if (n6 != 0)
                    {
                        if (n6 == 2 || n6 == 3)
                        {
                            n7 = 1;
                            goto L_139efd0;
                        }
                        if (n6 != 5)
                        {
                            n7 = 0;
                            goto L_139efd0;
                        }
                    }
                    n7 = 1;
L_139efd0:;
                    if (n7 == 0)
                        p1->i32_0014 = p1->i32_0014 & ~(uint32_t)(1 << (n4 & 0x1fu));
                    else
                        p1->i32_0014 = p1->i32_0014 | 1 << (n4 & 0x1fu);
                    if ((int32_t)(n4 + 1) >= 2)
                        break;
                    n4 += 1;
                    n5 += 4;
                }
                if (n3 == p1->i32_0014)
                    goto L_139f370;
                p1->i32_0010 = 1;
                goto L_139f370;
            }
            case 1:
            {
                p1->i32_002c = 0;
                n8 = 0;
                n9 = (uint32_t)p1 + 8;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n10 = mcGetInfo(n8, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                    at<int32_t>(n9) = n10;
                    if (n10 != 0)
                    {
                        if (n10 == 2 || n10 == 3)
                        {
                            n11 = 1;
                            goto L_139f070;
                        }
                        if (n10 != 5)
                        {
                            n11 = 0;
                            goto L_139f070;
                        }
                    }
                    n11 = 1;
L_139f070:;
                    if (n11 == 0)
                        p1->i32_0014 = p1->i32_0014 & ~(uint32_t)(1 << (n8 & 0x1fu));
                    else
                        p1->i32_0014 = p1->i32_0014 | 1 << (n8 & 0x1fu);
                    if ((int32_t)(n8 + 1) >= 2)
                        break;
                    n8 += 1;
                    n9 += 4;
                }
                goto L_139f368;
            }
            case 2:
            {
                n12 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n13 = mcGetInfo(n12, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n13;
                n14 = n13 == 0 || n13 == 2 || n13 == 3 || n13 == 5 ? 1 : 0;
                if (n14 == 0)
                    goto L_139f364;
                tick(8);
                n15 = mcGetMainDataInfo(p1->i32_0024, 0ull, sx64((uint32_t)p1 + 56), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n15;
                if (n15 != 0)
                    goto L_139f364;
                tick(8);
                n16 = mcGetLastSaveGameDataIndex((uint32_t)p1 + 56);
                p1->i32_0028 = n16;
                if (n16 < 10u)
                    goto L_139f364;
                p1->i32_0028 = 0;
                goto L_139f364;
            }
            case 3:
            {
                n17 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n18 = mcGetInfo(n17, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n18;
                n19 = n18 == 0 || n18 == 2 || n18 == 3 || n18 == 5 ? 1 : 0;
                if (n19 != 0)
                {
                    n20 = g::i32_011e6f80;
                    if (n20 == 0)
                        n21 = 0;
                    else
                    {
                        n22 = slot::dyn(n20, n18, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x139f1bcu);
                        n21 = (int32_t)(n22 == 0);
                    }
                    tick(8);
                    n27 = mcLoadGameData(p1->i32_0024, 0ull, sx64(p1->i32_0028), sx64((uint32_t)p1 + 56), sx64(n23), sx64(n24), sx64(n25), sx64(n26), x9, x10, x11, x12, x13, x14, x15, x16, fr);
                    at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n27;
                    if (n27 == 0)
                    {
                        if (n21 == 0)
                            goto L_139f208;
                        tick(8);
                        n28 = mcLoadOptionData(p1->i32_0024, 0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                        if (n28 != 0)
                            goto L_139f2f4;
                        goto L_139f208;
                    }
                }
                goto L_139f2f4;
            }
            case 4:
            {
                n29 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n30 = mcGetInfo(n29, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n30;
                n31 = n30 == 0 || n30 == 2 || n30 == 3 || n30 == 5 ? 1 : 0;
                if (n31 == 0)
                    goto L_139f2f4;
                tick(8);
                n32 = getSavedPlaceId();
                p2 = p1->i32_0700;
                n33 = p2 == 0 ? int32_t(99) : int32_t(at<int8_t>(p2 + 1));
                tick(8);
                setSavedPlaceId(n33);
                tick(8);
                n34 = gStatGetOmakeStatAdrs();
                tick(8);
                n35 = mcSaveGameData(p1->i32_0024, 0ull, sx64(p1->i32_0028), sx64(n34), sx64((uint32_t)p1 + 56), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n35;
                if (n35 == 0)
                {
                    tick(8);
                    gstatBootMcCurSetLastSaveOmakeStat();
                    goto L_139f208;
                }
                p1->i32_0020 = 0;
                p1->i32_0028 = -1;
                tick(8);
                setSavedPlaceId(n32);
                goto L_139f368;
            }
            case 5:
            {
                n36 = p1->i32_0024;
                p1->i32_002c = 0;
                tick(8);
                n37 = mcGetInfo(n36, 0ull, w1, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n37;
                n38 = n37 == 3 || n37 == 5 ? 1 : 0;
                if (n38 == 0)
                    goto L_139f368;
                tick(8);
                n39 = mcFormat(p1->i32_0024, 0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                at<int32_t>((uint32_t)p1 + 8 + (p1->i32_0024 << 2)) = n39;
                goto L_139f364;
            }
            default: __builtin_unreachable();
            }
L_139f208:;
            p1->i32_0020 = 1;
            goto L_139f364;
L_139f2f4:;
            p1->i32_0020 = 0;
            p1->i32_0028 = -1;
L_139f364:;
L_139f368:;
            p1->i32_0004 = 0;
            p1->i32_001c = 1;
        }
L_139f370:;
        slot::scrRun(fr, xd, nd, 0x139f378u);
        n1 = p1->i32_0000;
        if (n1 == 0)
            break;
        n2 = p1->i32_0004;
    }
    return n1;
}

// gamecore_sub_0139F3B0 (0x139f3b0)
int32_t gamecore_sub_0139F3B0(gptr<S7830> p1)
{
    int32_t n1{}, n3{}, n4{}, n5{}, n6{};
    n1 = p1->i32_0024;
    if (n1 == -1)
        return -3;
    n3 = at<int32_t>((uint32_t)p1 + (n1 << 2) + 8);
    if (n3 != 0)
    {
        if (n3 == 1)
            return -3;
        if (n3 == 3)
            return -2;
        if (n3 != 5)
            return -4;
        return -2;
    }
    if (p1->i32_011c != 1)
    {
        n4 = 1;
        for (;;)
        {
            if (n4 >= 10)
            {
                n5 = 0;
                goto L_139f41c;
            }
            if (at<int32_t>(n4 * 152 + (uint32_t)p1 + 284) == 1)
                break;
            n4 += 1;
        }
    }
    n5 = 1;
L_139f41c:;
    if (n5 == 0)
        return -1;
    n6 = p1->i32_0028;
    if (n6 < 0)
        return 0;
    return n6;
}

// gamecore_sub_0139F470 (0x139f470)
void gamecore_sub_0139F470(gptr<S1105> p1, int32_t n1, gptr<S7831> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    float x2{}, xd{}, x3{}, x4{};
    int32_t n7{}, n8{}, n9{}, n11{}, n27{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n47{}, n48{}, n49{}, n50{}, n52{}, n54{}, n55{};
    uint32_t nd{}, n10{}, p3{}, n51{}, p4{}, p5{}, n12{}, p6{}, n19{}, p7{}, p8{}, p9{}, p10{}, n33{}, p11{}, p12{}, n46{}, p13{}, p14{}, n53{}, p15{};
    x2 = fin(x1);
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 8) = n3;
    if (n2 == 0)
    {
        n7 = -1;
        n8 = p2;
    }
    else
    {
        n9 = slot::MakeStrHashValue(n2, p2, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f4ccu);
        n7 = SpriteMenuGetLayerNoByHash(p1, n9);
    }
    n10 = at<int32_t>(at<int32_t>(fr) + 4);
    at<int32_t>(fr + 16) = 0;
    p3 = n10 + n7 * 68;
    at<int32_t>(fr + 12) = p3;
    if (((uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu) == 0)
        n11 = at<int32_t>(fr + 4);
    else
    {
        at<int32_t>(fr + 28) = 0;
        at<int32_t>(fr + 20) = 1073741823;
        do
        {
            p4 = at<int32_t>(at<int32_t>(fr + 12) + 4) + at<int32_t>(fr + 28);
            p5 = at<int32_t>(p4);
            n12 = at<int32_t>(p5 + 16);
            if ((n12 & 0x10u) == 0)
            {
                n13 = at<int32_t>(p5 + 20);
                if ((n12 & 0x40u) == 0)
                {
                    p6 = n13 * 152 + (uint32_t)p2;
                    n14 = at<int32_t>(p6 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p6 + 296));
                    n15 = g::a_01466800;
                    n16 = g::i32_01466800;
                    n17 = 0;
                    for (;;)
                    {
                        n18 = slot::MakeStrHashValue(n16, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f8b0u);
                        if (at<int32_t>(p5 + 4) == n18)
                        {
                            n19 = at<int32_t>(p5 + 20) * 152;
                            p7 = n19 + (uint32_t)p2;
                            x3 = at<float>(n19 + ((uint32_t)p2 + 272) + 60);
                            n20 = at<int32_t>(p7 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p7 + 316));
                            x4 = (float)asint(x3) * x2;
                            at<float>(p4 + 20) = x4;
                            if (n20 == -1)
                                at<float>(p4 + 20) = x4 * 0.5f;
                        }
                        if ((uint32_t)(n17 + 1) >= 10u)
                            break;
                        n16 = at<int32_t>(n15 + 4);
                        n15 += 4;
                        n17 += 1;
                    }
                    n21 = g::a_01466828;
                    n22 = g::i32_01466828;
                    n23 = 0;
                    for (;;)
                    {
                        n24 = slot::MakeStrHashValue(n22, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139f948u);
                        if (at<int32_t>(p5 + 4) == n24)
                        {
                            p8 = at<int32_t>(p5 + 20) * 152 + (uint32_t)p2;
                            n25 = at<int32_t>(p8 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p8 + 316));
                            at<float>(p4 + 20) = x1;
                            if (n25 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                        }
                        if ((uint32_t)(n23 + 1) >= 10u)
                            break;
                        n22 = at<int32_t>(n21 + 4);
                        n21 += 4;
                        n23 += 1;
                    }
                    n26 = at<int32_t>(fr + 12);
                    if (n14 != 0)
                        goto L_139f9d4;
                    if (at<int32_t>(fr + 8) != 0)
                    {
                        p9 = n26;
                        n27 = at<int32_t>(fr + 16);
                        goto L_139f9d8;
                    }
                    n28 = at<int32_t>(p4 + 24) & at<int32_t>(fr + 20);
                }
                else
                {
                    p10 = n13 * 152 + (uint32_t)p2;
                    if (at<int32_t>(p10 + 284) != 1)
                        at<int32_t>(fr + 24) = 0;
                    else
                        at<int32_t>(fr + 24) = at<int8_t>(p10 + 296);
                    n29 = g::a_01466788;
                    n30 = g::i32_01466788;
                    n31 = 0;
                    for (;;)
                    {
                        n32 = slot::MakeStrHashValue(n30, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f620u);
                        if (at<int32_t>(p5 + 4) != n32)
                            n8 = 2;
                        else
                        {
                            n33 = at<int32_t>(p5 + 20) * 152;
                            p11 = n33 + (uint32_t)p2;
                            n34 = at<int32_t>(p11 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p11 + 316));
                            n35 = at<int32_t>(n33 + ((uint32_t)p2 + 272) + 48);
                            n36 = n35 < 0 ? 0 : n35;
                            at<int32_t>(p5 + 12) = n36;
                            if (n36 >= 17)
                                at<int32_t>(p5 + 12) = 16;
                            at<float>(p4 + 20) = x1;
                            if (n34 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                            SpriteMenuSetNumPartsFormatByPartsParam(p4, 2);
                        }
                        if ((uint32_t)(n31 + 1) >= 10u)
                            break;
                        n30 = at<int32_t>(n29 + 4);
                        n29 += 4;
                        n31 += 1;
                    }
                    n37 = g::a_014667b0;
                    n38 = g::i32_014667b0;
                    n39 = 0;
                    for (;;)
                    {
                        n40 = slot::MakeStrHashValue(n38, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f6e0u);
                        if (at<int32_t>(p5 + 4) != n40)
                            n8 = 0;
                        else
                        {
                            p12 = at<int32_t>(p5 + 20) * 152 + (uint32_t)p2;
                            n41 = at<int32_t>(p12 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p12 + 316));
                            at<int32_t>(p5 + 12) = n41;
                            at<float>(p4 + 20) = x1;
                            if (n41 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                            SpriteMenuSetNumPartsFormatByPartsParam(p4, 0);
                        }
                        if ((uint32_t)(n39 + 1) >= 10u)
                            break;
                        n38 = at<int32_t>(n37 + 4);
                        n37 += 4;
                        n39 += 1;
                    }
                    n42 = g::a_014667d8;
                    n43 = g::i32_014667d8;
                    n44 = 0;
                    for (;;)
                    {
                        n45 = slot::MakeStrHashValue(n43, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139f780u);
                        if (at<int32_t>(p5 + 4) != n45)
                            n4 = 2;
                        else
                        {
                            n46 = at<int32_t>(p5 + 20) * 152;
                            p13 = n46 + (uint32_t)p2;
                            n47 = at<int32_t>(p13 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p13 + 316));
                            n48 = at<int32_t>(n46 + ((uint32_t)p2 + 272) + 52);
                            n49 = n48 + 1 < 0 ? 0 : n48 + 1;
                            at<int32_t>(p5 + 12) = n49;
                            if (n49 >= 100)
                                at<int32_t>(p5 + 12) = 99;
                            at<float>(p4 + 20) = x1;
                            if (n47 == -1)
                                at<float>(p4 + 20) = x2 * 0.5f;
                            SpriteMenuSetNumPartsFormatByPartsParam(p4, at<int32_t>(p5 + 12) >= 2 ? 2 : 0);
                        }
                        if ((uint32_t)(n44 + 1) >= 10u)
                            break;
                        n43 = at<int32_t>(n42 + 4);
                        n42 += 4;
                        n44 += 1;
                    }
                    n26 = at<int32_t>(fr + 12);
                    if (at<int32_t>(fr + 24) != 0)
                        goto L_139f9d4;
                    if (at<int32_t>(fr + 8) != 0)
                    {
                        p9 = n26;
                        n27 = at<int32_t>(fr + 16);
                        goto L_139f9d8;
                    }
                    n28 = at<int32_t>(p4 + 24) & at<int32_t>(fr + 20);
                }
            }
            else
            {
                p14 = at<int32_t>(p5 + 20) * 152 + (uint32_t)p2;
                n50 = at<int32_t>(p14 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p14 + 296));
                at<int32_t>(p5 + 12) = n50;
                at<float>(p4 + 20) = x1;
                if (n50 != 0)
                    goto L_139f9d0;
                at<float>(p4 + 20) = x2 * 0.5f;
                if (at<int32_t>(fr + 8) != 0)
                {
                    n26 = at<int32_t>(fr + 12);
                    goto L_139f9d4;
                }
                n28 = at<int32_t>(p4 + 24) & at<int32_t>(fr + 20);
            }
            at<int32_t>(p4 + 24) = n28;
L_139f9d0:;
            n26 = at<int32_t>(fr + 12);
L_139f9d4:;
            p9 = n26;
            n27 = at<int32_t>(fr + 16);
L_139f9d8:;
            n51 = at<int32_t>(p9 + 8);
            n52 = at<int32_t>(fr + 28);
            at<int32_t>(fr + 16) = n27 + 1;
            at<int32_t>(fr + 28) = n52 + 28;
        } while (n27 + 1 < (int32_t)(n51 >> 4 & 0x3ffu));
        n11 = at<int32_t>(fr + 4);
    }
    n53 = p2->i32_0028;
    if (n11 == 0)
        n54 = -1;
    else
    {
        n55 = slot::MakeStrHashValue(n11, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fa14u);
        n54 = SpriteMenuGetLayerNoByHash(p1, n55);
    }
    p15 = at<int32_t>(at<int32_t>(fr) + 4) + n54 * 68;
    at<int32_t>(p15 + 56) = at<int32_t>(p15 + 56) & 0xffe007ffu | (n53 & 0x3ffu) << 11;
}

// gamecore_sub_0139FAA0 (0x139faa0)
void gamecore_sub_0139FAA0(gptr<S4952> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t p2 = p1->i32_0004 + p1->i32_000c * 68;
    if (((uint32_t)at<int32_t>(p2 + 8) >> 4 & 0x3ffu) == 0)
        return;
    const int32_t n7 = n2 * 19;
    const uint32_t p3 = n2 * 152 + (n1 + 272);
    uint32_t n8 = 0;
    const int32_t n9 = n1;
    int32_t n10 = 0;
    for (;;)
    {
        const uint32_t p4 = at<int32_t>(p2 + 4) + n8;
        const uint32_t p5 = at<int32_t>(p4);
        uint32_t nd{}, n12{};
        float xd{};
        if ((at<int32_t>(p5 + 16) & 0x40u) == 0)
        {
            const int32_t n11 = slot::MakeStrHashValue(g::a_01468f88, n9, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fc24u);
            if (at<int32_t>(p5 + 4) != n11)
                n12 = at<int32_t>(p2 + 8);
            else
            {
                if (at<int32_t>(p3 + 60) != 0)
                    at<float>(p4 + 20) = 1.0f;
                else
                    at<float>(p4 + 20) = 0.0f;
                n12 = at<int32_t>(p2 + 8);
            }
        }
        else
        {
            const int32_t n13 = slot::MakeStrHashValue(g::a_01468f40, n9, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fb44u);
            if (at<int32_t>(p5 + 4) == n13)
            {
                const uint32_t p6 = (n7 << 3) + n1;
                const int32_t n14 = at<int32_t>(p6 + 284) != 1 ? int32_t(-1) : int32_t(at<int32_t>(p6 + 316));
                at<int32_t>(p5 + 12) = n14;
                SpriteMenuSetNumPartsFormatByPartsParam(p4, 0);
            }
            int32_t n16{}, n17{}, n19{}, n20{}, n18{}, n15{};
            const int32_t n21 = slot::MakeStrHashValue(g::a_01468f58, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x139fb90u);
            if (at<int32_t>(p5 + 4) == n21)
            {
                at<int32_t>(p5 + 12) = at<int32_t>(p3 + 48);
                SpriteMenuSetNumPartsFormatByPartsParam(p4, 2);
            }
            int32_t n24{}, n26{}, n27{}, n25{}, n23{}, n22{};
            const int32_t n28 = slot::MakeStrHashValue(g::a_01468f70, n22, n23, n24, n25, n26, n27, fr, xd, nd, 0x139fbc0u);
            if (at<int32_t>(p5 + 4) != n28)
                n12 = at<int32_t>(p2 + 8);
            else
            {
                const int32_t n29 = at<int32_t>(p3 + 52);
                int32_t n30 = n29 + 1 < 0 ? 0 : n29 + 1;
                at<int32_t>(p5 + 12) = n30;
                if (n30 >= 100)
                {
                    at<int32_t>(p5 + 12) = 99;
                    n30 = 99;
                }
                SpriteMenuSetNumPartsFormatByPartsParam(p4, n30 < 2 ? 0 : 2);
                n12 = at<int32_t>(p2 + 8);
            }
        }
        if (!(n10 + 1 < (int32_t)(n12 >> 4 & 0x3ffu)))
            return;
        n8 += 28;
        n10 += 1;
    }
}

// gamecore_sub_0139FC98 (0x139fc98)
int32_t gamecore_sub_0139FC98(gptr<S1105> p1, gptr<S7832> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p2->i32_0010 != 0)
    {
        const int32_t n7 = p2->i32_0014;
        const uint32_t n8 = p2->i32_0024;
        p2->i32_0010 = 0;
        if ((n7 >> (n8 & 0x1fu) & 1) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n9 = slot::MakeStrHashValue(g::a_01468fa0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139fce0u);
            SpriteMenuSetDispFlagByHash(p1, n9, 0);
            const int32_t n10 = slot::MakeStrHashValue(g::a_01468fb0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fcfcu);
            SpriteMenuSetDispFlagByHash(p1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_01468fc8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd18u);
            SpriteMenuSetDispFlagByHash(p1, n11, 0);
            const int32_t n12 = slot::MakeStrHashValue(g::a_01468fe0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd34u);
            SpriteMenuSetDispFlagByHash(p1, n12, 0);
            const int32_t n13 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd50u);
            SpriteMenuSetDispFlagByHash(p1, n13, 0);
            const int32_t n14 = slot::MakeStrHashValue(g::a_01469010, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd6cu);
            SpriteMenuSetDispFlagByHash(p1, n14, 0);
            const int32_t n15 = slot::MakeStrHashValue(g::a_01469020, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fd88u);
            SpriteMenuSetDispFlagByHash(p1, n15, 0);
            const int32_t n16 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fda4u);
            SpriteMenuSetDispFlagByHash(p1, n16, 0);
            const int32_t n17 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fdc0u);
            SpriteMenuSetDispFlagByHash(p1, n17, 0);
            const int32_t n18 = slot::MakeStrHashValue(g::a_01469068, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fddcu);
            SpriteMenuSetDispFlagByHash(p1, n18, 0);
            const int32_t n19 = slot::MakeStrHashValue(g::a_01469080, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fdf8u);
            SpriteMenuSetDispFlagByHash(p1, n19, 0);
            const int32_t n20 = slot::MakeStrHashValue(g::a_01469090, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe14u);
            SpriteMenuSetDispFlagByHash(p1, n20, 0);
            const int32_t n21 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe30u);
            SpriteMenuSetDispFlagByHash(p1, n21, 0);
            const int32_t n22 = slot::MakeStrHashValue(g::a_014690c0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe4cu);
            SpriteMenuSetDispFlagByHash(p1, n22, 0);
            const int32_t n23 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe68u);
            SpriteMenuSetDispFlagByHash(p1, n23, 0);
            int32_t n24{};
            if (g::a_014690e8 == 0)
                n24 = -1;
            else
            {
                const int32_t n25 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139fe90u);
                n24 = SpriteMenuGetLayerNoByHash(p1, n25);
            }
            g::i32_01466850 = 18;
            if (n24 != -1)
            {
                SpriteMenuSetLayer(p1, n24);
                SpriteMenuSetDispFlag(p1, n24, 1);
            }
            p2->i32_0010 = 0;
            p2->i32_0004 = 1;
            p2->i32_001c = 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_0139FF08 (0x139ff08)
void gamecore_sub_0139FF08(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469080, g::a_014690f8, n1, n2, n3, n4, n5, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fc8, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fa0, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468ff8, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fe0, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469020, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_014690e8, g::a_014690f8, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fb0, g::a_014690f8, n1, 0, 0, 0, 0, sp);
}

// gamecore_sub_013A0000 (0x13a0000)
int32_t gamecore_sub_013A0000(gptr<S1105> p1, gptr<S4952> p2, gptr<S6623> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n16{}, n22{}, n23{}, n26{}, n28{}, n30{}, n31{}, n35{}, n37{}, n39{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n67{}, n69{}, n71{}, n72{}, n73{}, n77{}, n79{}, n87{}, n88{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n89{}, n90{}, n91{}, n92{}, n93{}, n94{}, n96{}, n97{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n109{}, n110{}, n111{}, n112{}, n114{}, n115{}, n116{}, n118{}, n120{}, n121{}, n123{}, n124{}, n125{}, n126{}, n127{}, n128{}, n130{}, n131{}, n132{}, n133{}, n134{}, n135{}, n136{}, n139{}, n141{}, n143{}, n144{}, n145{}, n146{}, n147{}, n150{}, n152{}, n154{}, n156{}, n157{}, n158{}, n159{}, n160{}, n162{}, n163{}, n164{}, n165{}, n166{}, n167{}, n168{}, n169{}, n170{}, n171{}, n172{}, n173{}, n174{}, n177{}, n179{}, n181{}, n182{}, n183{}, n184{}, n185{}, n189{}, n191{}, n193{}, n194{}, n195{}, n196{}, n197{}, n198{}, n200{}, n201{}, n202{}, n203{}, n204{}, n205{}, n206{}, n207{}, n208{}, n209{}, n210{}, n211{}, n212{}, n213{};
    uint32_t nd{}, n13{}, p4{}, p5{}, n24{}, n25{}, p6{}, n27{}, n29{}, n32{}, p7{}, n33{}, n34{}, p8{}, n36{}, n38{}, n40{}, n47{}, p9{}, p10{}, n55{}, p11{}, p12{}, n65{}, n66{}, p13{}, n68{}, n70{}, n74{}, p14{}, n75{}, n76{}, p15{}, n78{}, n80{}, p16{}, n95{}, p17{}, p18{}, n113{}, n117{}, p19{}, n119{}, p20{}, n122{}, p21{}, n129{}, p22{}, n137{}, n138{}, p23{}, n140{}, n142{}, n148{}, p24{}, n149{}, n151{}, p25{}, n153{}, n155{}, n161{}, p26{}, p27{}, p28{}, n175{}, n176{}, p29{}, n178{}, n180{}, n186{}, p30{}, n187{}, n188{}, p31{}, n190{}, n192{}, n199{}, p32{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    uint64_t w1{};
    n6 = g::i32_01466850;
    if ((uint32_t)(n6 - 1) >= 24u)
        n7 = 0;
    else
    {
        switch (n6 - 1)
        {
        case 0:
        {
            n8 = slot::_gameFlagChk(27, xd, nd, 0x13a0074u);
            if (n8 != 0)
                n9 = 0;
            else
            {
                tick(8);
                w1 = getClearGameHotStartFlag();
                n9 = (int32_t)(w1 < 1ull);
            }
            at<int32_t>(g::a_01466854) = n9;
            p3->i32_0028 = -1;
            p3->i32_0000 = 1;
            p3->i32_000c = -1;
            p3->i32_0008 = -1;
            p3->i32_0024 = -1;
            p3->i32_0004 = 0;
            p3->i32_0010 = 0;
            p3->i32_0014 = 0;
            p3->i32_001c = 0;
            p3->i32_0020 = 0;
            p3->i32_0030 = 0;
            tick(8);
            mcReqSetWaitFunc(g::a_013cf9a8);
            tick(8);
            _gcCreateChildScriptObj(g::a_0139ef20, p3, g::a_001e0c88, 16384, 0, 4, p1, fr, xd);
            if (g::a_014690c0 == 0)
                n10 = -1;
            else
            {
                n11 = slot::MakeStrHashValue(g::a_014690c0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0114u);
                tick(8);
                n10 = SpriteMenuGetLayerNoByHash(p1, n11);
            }
            g::i32_01466850 = 2;
            if (n10 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n10);
                tick(8);
                SpriteMenuSetDispFlag(p1, n10, 1);
            }
            n12 = g::a_014690c0;
            goto L_13a1a1c;
        }
        case 1:
        {
            n13 = p2->i32_0010;
            if ((n13 & 1) == 0)
            {
                if (g::i32_01466854 == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                n14 = n13 & 2;
                goto L_13a1a78;
            }
            tick(8);
            n15 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n15 != 0)
            {
                if (g::i32_01466854 == 0)
                {
                    if (g::a_01469110 == 0)
                        n17 = -1;
                    else
                    {
                        n18 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a01a4u);
                        tick(8);
                        n17 = SpriteMenuGetLayerNoByHash(p1, n18);
                    }
                    g::i32_01466850 = 15;
                    if (n17 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n17);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n17, 1);
                    }
                    if (g::a_01469110 == 0)
                    {
                        n19 = -16;
                        n20 = -1;
                    }
                    else
                    {
                        n21 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a01f4u);
                        tick(8);
                        n20 = SpriteMenuGetLayerNoByHash(p1, n21);
                        n19 = n20 << 4;
                    }
                    p4 = p2->i32_0004 + (n19 + n20 << 2);
                    at<int32_t>(p4 + 56) = at<int32_t>(p4 + 56) & 0xffe007ffu | 0x800u;
                    goto L_13a023c;
                }
                n16 = 16;
            }
            else
                n16 = 3;
            g::i32_01466850 = n16;
L_13a023c:;
            n22 = g::a_014690c0;
            goto L_13a1954;
        }
        case 2:
        {
            p3->i32_0004 = 2;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            g::i32_01466850 = 4;
            n7 = 0;
            goto L_13a1a84;
        }
        case 3:
        {
            n23 = p3->i32_002c;
            p5 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n23 + 10;
            if (n23 + 10 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x2 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x2) * 1e+02f));
            n24 = at<int32_t>(p5 + 8);
            if ((n24 >> 4 & 0x3ffu) != 0)
            {
                n25 = 0;
                n26 = 0;
                for (;;)
                {
                    tick(32);
                    p6 = at<int32_t>(n25 + at<int32_t>(p5 + 4));
                    if ((at<int32_t>(p6 + 16) & 0x200u) == 0)
                    {
                        n27 = n24 >> 4;
                        n28 = n24;
                    }
                    else
                    {
                        at<int32_t>(p6 + 12) = p3->i32_002c;
                        n29 = at<int32_t>(p5 + 8);
                        n27 = n29 >> 4;
                        n28 = n29;
                    }
                    if (!(n26 + 1 < (int32_t)(n27 & 0x3ffu)))
                        break;
                    n25 += 28;
                    n24 = n28;
                    n26 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            p3->i32_001c = 0;
            n30 = p3->i32_002c;
            n31 = p2->i32_000c;
            n32 = p2->i32_0004;
            p3->i32_002c = n30 + 100;
            p7 = n32 + n31 * 68;
            if (n30 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x3 = mcGetProcessPer();
            x4 = fin(x3) * 1e+02f;
            p3->f32_002c = asfloat((uint32_t)toint(x4));
            n33 = at<int32_t>(p7 + 8);
            if ((n33 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n34 = 0;
                n35 = 0;
                for (;;)
                {
                    tick(32);
                    p8 = at<int32_t>(n34 + at<int32_t>(p7 + 4));
                    if ((at<int32_t>(p8 + 16) & 0x200u) == 0)
                    {
                        n36 = n33 >> 4;
                        n37 = n33;
                    }
                    else
                    {
                        at<int32_t>(p8 + 12) = p3->i32_002c;
                        n38 = at<int32_t>(p7 + 8);
                        n36 = n38 >> 4;
                        n37 = n38;
                    }
                    if (!(n35 + 1 < (int32_t)(n36 & 0x3ffu)))
                    {
                        n39 = n34 + 28;
                        n1 = n35 + 1;
                        break;
                    }
                    n34 += 28;
                    n33 = n37;
                    n35 += 1;
                }
            }
            n40 = p3->i32_0014;
            n41 = n40 & 3;
            if (n40 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(p1, 0, x4);
                if (g::a_014690e8 == 0)
                    n42 = -1;
                else
                {
                    n43 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a05acu);
                    tick(8);
                    n42 = SpriteMenuGetLayerNoByHash(p1, n43);
                }
                n44 = 18;
                goto L_13a12d8;
            }
            if (n41 != 3)
            {
                if (n41 == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                p3->i32_0024 = n40 - 1;
                if (g::a_01469120 == 0)
                    n45 = -1;
                else
                {
                    n46 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a04bcu);
                    tick(8);
                    n45 = SpriteMenuGetLayerNoByHash(p1, n46);
                }
                g::i32_01466850 = 5;
                if (n45 != -1)
                {
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n45, 1);
                }
                n47 = p3->i32_0024;
                if (g::a_01469120 == 0)
                    n48 = -1;
                else
                {
                    n49 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0504u);
                    tick(8);
                    n48 = SpriteMenuGetLayerNoByHash(p1, n49);
                }
                p9 = p2->i32_0004 + n48 * 68;
                at<int32_t>(p9 + 56) = at<int32_t>(p9 + 56) & 0xffe007ffu | (n47 & 0x3ffu) << 11;
                if (g::a_01468fa0 == 0)
                    n42 = -1;
                else
                {
                    n50 = slot::MakeStrHashValue(g::a_01468fa0, p9, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0564u);
                    tick(8);
                    n42 = SpriteMenuGetLayerNoByHash(p1, n50);
                }
                n44 = 6;
                goto L_13a12d8;
            }
            if (g::a_01469120 == 0)
                n51 = -1;
            else
            {
                n52 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a040cu);
                tick(8);
                n51 = SpriteMenuGetLayerNoByHash(p1, n52);
            }
            g::i32_01466850 = 5;
            if (n51 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n51);
                tick(8);
                SpriteMenuSetDispFlag(p1, n51, 1);
            }
            if (g::a_01469120 == 0)
                n53 = -1;
            else
            {
                n54 = slot::MakeStrHashValue(g::a_01469120, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a045cu);
                tick(8);
                n53 = SpriteMenuGetLayerNoByHash(p1, n54);
            }
            p10 = p2->i32_0004 + n53 * 68;
            at<int32_t>(p10 + 56) = at<int32_t>(p10 + 56) & 0xffe007ffu;
            n22 = g::a_01468fa0;
            goto L_13a1954;
        }
        case 4:
        {
            n55 = p2->i32_0010;
            if ((n55 & 1) == 0)
            {
                if ((n55 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                if (g::i32_01466854 == 0)
                {
                    if (g::a_01469110 == 0)
                    {
                        n56 = -1;
                        n39 = p3;
                    }
                    else
                    {
                        n57 = slot::MakeStrHashValue(g::a_01469110, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a0658u);
                        tick(8);
                        n56 = SpriteMenuGetLayerNoByHash(p1, n57);
                    }
                    g::i32_01466850 = 15;
                    if (n56 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n56);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n56, 1);
                    }
                    if (g::a_01469110 == 0)
                    {
                        n58 = -16;
                        n59 = -1;
                    }
                    else
                    {
                        n60 = slot::MakeStrHashValue(g::a_01469110, n39, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a06a8u);
                        tick(8);
                        n59 = SpriteMenuGetLayerNoByHash(p1, n60);
                        n58 = n59 << 4;
                    }
                    p11 = p2->i32_0004 + (n58 + n59 << 2);
                    at<int32_t>(p11 + 56) = at<int32_t>(p11 + 56) & 0xffe007ffu | 0x800u;
                }
                else
                {
                    g::i32_01466850 = 16;
                    n39 = p3;
                }
                n22 = g::a_01469120;
                goto L_13a1954;
            }
            p3->i32_0030 = 1;
            tick(8);
            n61 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0024 = n61;
            if (g::a_01468fa0 == 0)
                n42 = -1;
            else
            {
                n62 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a05fcu);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n62);
            }
            n44 = 6;
            goto L_13a12d8;
        }
        case 5:
        {
            tick(8);
            gamecore_sub_0139FF08(p1, p3->i32_0024, n2, n3, n4, n5, fr);
            p3->i32_0004 = 3;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            if (g::a_01468fa0 == 0)
                n42 = -1;
            else
            {
                n63 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0728u);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n63);
            }
            n44 = 7;
            goto L_13a12d8;
        }
        case 6:
        {
            n64 = p3->i32_002c;
            p12 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n64 + 2;
            if (n64 + 2 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x5 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x5) * 1e+02f));
            n65 = at<int32_t>(p12 + 8);
            if ((n65 >> 4 & 0x3ffu) != 0)
            {
                n66 = 0;
                n67 = 0;
                for (;;)
                {
                    tick(32);
                    p13 = at<int32_t>(n66 + at<int32_t>(p12 + 4));
                    if ((at<int32_t>(p13 + 16) & 0x200u) == 0)
                    {
                        n68 = n65 >> 4;
                        n69 = n65;
                    }
                    else
                    {
                        at<int32_t>(p13 + 12) = p3->i32_002c;
                        n70 = at<int32_t>(p12 + 8);
                        n68 = n70 >> 4;
                        n69 = n70;
                    }
                    if (!(n67 + 1 < (int32_t)(n68 & 0x3ffu)))
                        break;
                    n66 += 28;
                    n65 = n69;
                    n67 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            tick(8);
            n71 = gamecore_sub_0139F3B0(p3);
            p3->i32_001c = 0;
            n72 = p3->i32_002c;
            n73 = p2->i32_000c;
            n74 = p2->i32_0004;
            p3->i32_002c = n72 + 100;
            p14 = n74 + n73 * 68;
            if (n72 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x6 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x6) * 1e+02f));
            n75 = at<int32_t>(p14 + 8);
            if ((n75 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n76 = 0;
                n77 = 0;
                for (;;)
                {
                    tick(32);
                    p15 = at<int32_t>(n76 + at<int32_t>(p14 + 4));
                    if ((at<int32_t>(p15 + 16) & 0x200u) == 0)
                    {
                        n78 = n75 >> 4;
                        n79 = n75;
                    }
                    else
                    {
                        at<int32_t>(p15 + 12) = p3->i32_002c;
                        n80 = at<int32_t>(p14 + 8);
                        n78 = n80 >> 4;
                        n79 = n80;
                    }
                    if (!(n77 + 1 < (int32_t)(n78 & 0x3ffu)))
                    {
                        n39 = n76 + 28;
                        n1 = n77 + 1;
                        break;
                    }
                    n76 += 28;
                    n75 = n79;
                    n77 += 1;
                }
            }
            if (n71 < -1)
            {
                if (n71 == -3)
                {
                    if (g::a_014690e8 == 0)
                        n87 = -1;
                    else
                    {
                        n88 = slot::MakeStrHashValue(g::a_014690e8, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0988u);
                        tick(8);
                        n87 = SpriteMenuGetLayerNoByHash(p1, n88);
                    }
                    g::i32_01466850 = 18;
                    if (n87 == -1)
                        goto L_13a0ae0;
                    tick(8);
                    SpriteMenuSetLayer(p1, n87);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n87, 1);
                    goto L_13a0ae4;
                }
                if (n71 != -2)
                {
                    if (g::a_01468fc8 == 0)
                        n81 = -1;
                    else
                    {
                        n82 = slot::MakeStrHashValue(g::a_01468fc8, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0aa4u);
                        tick(8);
                        n81 = SpriteMenuGetLayerNoByHash(p1, n82);
                    }
                    g::i32_01466850 = 21;
                    if (n81 == -1)
                        goto L_13a0ae0;
                    tick(8);
                    SpriteMenuSetLayer(p1, n81);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n81, 1);
                    goto L_13a0ae0;
                }
                if (g::a_01468fe0 == 0)
                    n83 = -1;
                else
                {
                    n84 = slot::MakeStrHashValue(g::a_01468fe0, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a09f0u);
                    tick(8);
                    n83 = SpriteMenuGetLayerNoByHash(p1, n84);
                }
                g::i32_01466850 = 12;
                if (n83 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n83);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n83, 1);
                }
                if (g::a_01468fe0 == 0)
                    n85 = -1;
                else
                {
                    n86 = slot::MakeStrHashValue(g::a_01468fe0, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0a40u);
                    tick(8);
                    n85 = SpriteMenuGetLayerNoByHash(p1, n86);
                }
                p16 = p2->i32_0004 + n85 * 68;
                at<int32_t>(p16 + 56) = at<int32_t>(p16 + 56) & 0xffe007ffu | 0x800u;
                p3->i32_0004 = 1;
            }
            else
            {
                if (p3->i32_0038 == 2)
                {
                    if (g::a_01468fb0 == 0)
                        n89 = -1;
                    else
                    {
                        n90 = slot::MakeStrHashValue(g::a_01468fb0, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a0904u);
                        tick(8);
                        n89 = SpriteMenuGetLayerNoByHash(p1, n90);
                    }
                    g::i32_01466850 = 20;
                    if (n89 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n89);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n89, 1);
                    }
                    tick(8);
                    SpriteMenuSetPartsDefValueByHashStr(p1, g::a_01468fb0, g::a_01469130, g::i32_0118d630, 0, 0, 0, 0, fr, xd);
                    goto L_13a0ae4;
                }
                g::i32_01466850 = 8;
                p3->i32_0004 = 1;
            }
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
L_13a0ae0:;
L_13a0ae4:;
            n22 = g::a_01468fa0;
            goto L_13a1954;
        }
        case 7:
        {
            tick(8);
            n91 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n91 != 0)
                return 0;
            if (g::a_01469038 == 0)
                n92 = -1;
            else
            {
                n93 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0b1cu);
                tick(8);
                n92 = SpriteMenuGetLayerNoByHash(p1, n93);
            }
            g::i32_01466850 = 9;
            if (n92 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n92);
                tick(8);
                SpriteMenuSetDispFlag(p1, n92, 1);
            }
            tick(8);
            gamecore_sub_0139F470(p1, p2, p3, g::a_01469038, 1, 0, 0, 0, 128.0f, fr);
            goto L_13a1060;
        }
        case 8:
        {
            tick(8);
            n94 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n94 != 0)
                return 0;
            n95 = p2->i32_0010;
            if ((n95 & 1) == 0)
            {
                if ((n95 & 2) == 0)
                    return 0;
                if (p3->i32_0030 == 0)
                {
                    if (g::i32_01466854 != 0)
                    {
                        g::i32_01466850 = 16;
                        goto L_13a0f2c;
                    }
                    if (g::a_01469110 == 0)
                        n96 = -1;
                    else
                    {
                        n97 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0e98u);
                        tick(8);
                        n96 = SpriteMenuGetLayerNoByHash(p1, n97);
                    }
                    g::i32_01466850 = 15;
                    if (n96 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n96);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n96, 1);
                    }
                    if (g::a_01469110 == 0)
                    {
                        n98 = -16;
                        n99 = -1;
                    }
                    else
                    {
                        n100 = slot::MakeStrHashValue(g::a_01469110, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0ee8u);
                        tick(8);
                        n99 = SpriteMenuGetLayerNoByHash(p1, n100);
                        n98 = n99 << 4;
                    }
                    p17 = p2->i32_0004 + (n98 + n99 << 2);
                    n101 = at<int32_t>(p17 + 56) & 0xffe007ffu | 0x800u;
                }
                else
                {
                    if (g::a_01469120 == 0)
                        n102 = -1;
                    else
                    {
                        n103 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0dd8u);
                        tick(8);
                        n102 = SpriteMenuGetLayerNoByHash(p1, n103);
                    }
                    g::i32_01466850 = 5;
                    if (n102 != -1)
                    {
                        tick(8);
                        SpriteMenuSetLayer(p1, n102);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n102, 1);
                    }
                    if (g::a_01469120 == 0)
                    {
                        n104 = -16;
                        n105 = -1;
                    }
                    else
                    {
                        n106 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0e28u);
                        tick(8);
                        n105 = SpriteMenuGetLayerNoByHash(p1, n106);
                        n104 = n105 << 4;
                    }
                    p17 = p2->i32_0004 + (n104 + n105 << 2);
                    n101 = at<int32_t>(p17 + 56) & 0xffe007ffu;
                }
                at<int32_t>(p17 + 56) = n101;
L_13a0f2c:;
                n107 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0f38u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n107, 0);
                n22 = g::a_014690d8;
                goto L_13a1954;
            }
            tick(8);
            n108 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0028 = n108;
            if (at<int32_t>(n108 * 152 + (uint32_t)p3 + 284) != 1)
            {
                p3->i32_0004 = 5;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_01469068 == 0)
                    n109 = -1;
                else
                {
                    n110 = slot::MakeStrHashValue(g::a_01469068, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0d58u);
                    tick(8);
                    n109 = SpriteMenuGetLayerNoByHash(p1, n110);
                }
                g::i32_01466850 = 11;
                if (n109 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n109);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n109, 1);
                }
            }
            else
            {
                if (g::a_01469048 == 0)
                    n111 = -1;
                else
                {
                    n112 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0bf0u);
                    tick(8);
                    n111 = SpriteMenuGetLayerNoByHash(p1, n112);
                }
                g::i32_01466850 = 10;
                if (n111 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n111);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n111, 1);
                }
                p18 = p2->i32_0004 + p2->i32_000c * 68;
                n113 = at<int32_t>(p18 + 8);
                n114 = p3->i32_0028;
                if ((n113 >> 4 & 0x3ffu) == 0)
                    n115 = 0;
                else
                {
                    n116 = n114 * 19;
                    n117 = 0;
                    n118 = 0;
                    for (;;)
                    {
                        tick(32);
                        p19 = at<int32_t>(n117 + at<int32_t>(p18 + 4));
                        if ((at<int32_t>(p19 + 16) & 0x10u) == 0)
                        {
                            n119 = n113 >> 4;
                            n120 = n113;
                        }
                        else
                        {
                            p20 = (n116 << 3) + (uint32_t)p3;
                            n121 = at<int32_t>(p20 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p20 + 296));
                            at<int32_t>(p19 + 12) = n121;
                            n122 = at<int32_t>(p18 + 8);
                            n119 = n122 >> 4;
                            n120 = n122;
                        }
                        if (!(n118 + 1 < (int32_t)(n119 & 0x3ffu)))
                            break;
                        n117 += 28;
                        n113 = n120;
                        n118 += 1;
                    }
                    n114 = p3->i32_0028;
                    n123 = n117 + 28;
                    n115 = n118 + 1;
                    n124 = 1;
                }
                tick(8);
                gamecore_sub_0139FAA0(p2, p3, n114, n123, n115, n124, 0, fr);
                if (g::a_01469048 == 0)
                {
                    n125 = -16;
                    n126 = -1;
                }
                else
                {
                    n127 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0cf4u);
                    tick(8);
                    n126 = SpriteMenuGetLayerNoByHash(p1, n127);
                    n125 = n126 << 4;
                }
                p21 = p2->i32_0004 + (n125 + n126 << 2);
                at<int32_t>(p21 + 56) = at<int32_t>(p21 + 56) & 0xffe007ffu | 0x800u;
            }
            n22 = g::a_014690d8;
            goto L_13a1954;
        }
        case 9:
        {
            tick(8);
            n128 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n128 != 0)
                return 0;
            n129 = p2->i32_0010;
            if ((n129 & 1) == 0)
            {
                if ((n129 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
            }
            else
            {
                tick(8);
                n130 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
                if (n130 == 0)
                {
                    p3->i32_0010 = 0;
                    p3->i32_0004 = 5;
                    p3->i32_001c = 0;
                    n131 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0fa4u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n131, 0);
                    if (g::a_01469068 == 0)
                        n42 = -1;
                    else
                    {
                        n132 = slot::MakeStrHashValue(g::a_01469068, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0fccu);
                        tick(8);
                        n42 = SpriteMenuGetLayerNoByHash(p1, n132);
                    }
                    n44 = 11;
                    goto L_13a12d8;
                }
            }
            n133 = slot::MakeStrHashValue(g::a_01469048, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a0ff8u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n133, 0);
            if (g::a_01469038 == 0)
                n134 = -1;
            else
            {
                n135 = slot::MakeStrHashValue(g::a_01469038, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1020u);
                tick(8);
                n134 = SpriteMenuGetLayerNoByHash(p1, n135);
            }
            g::i32_01466850 = 9;
            if (n134 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n134);
                tick(8);
                SpriteMenuSetDispFlag(p1, n134, 1);
            }
            goto L_13a1060;
        }
        case 10:
        {
            n136 = p3->i32_002c;
            p22 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n136 + 1;
            if (n136 + 1 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x7 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x7) * 1e+02f));
            n137 = at<int32_t>(p22 + 8);
            if ((n137 >> 4 & 0x3ffu) != 0)
            {
                n138 = 0;
                n139 = 0;
                for (;;)
                {
                    tick(32);
                    p23 = at<int32_t>(n138 + at<int32_t>(p22 + 4));
                    if ((at<int32_t>(p23 + 16) & 0x200u) == 0)
                    {
                        n140 = n137 >> 4;
                        n141 = n137;
                    }
                    else
                    {
                        at<int32_t>(p23 + 12) = p3->i32_002c;
                        n142 = at<int32_t>(p22 + 8);
                        n140 = n142 >> 4;
                        n141 = n142;
                    }
                    if (!(n139 + 1 < (int32_t)(n140 & 0x3ffu)))
                        break;
                    n138 += 28;
                    n137 = n141;
                    n139 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n143 = p3->i32_0024;
            if (n143 == -1)
                n144 = -3;
            else
            {
                n145 = at<int32_t>((uint32_t)p3 + (n143 << 2) + 8);
                if (n145 != 0)
                {
                    if (n145 != 3 && n145 != 5)
                    {
                        p3->i32_001c = 0;
                        n144 = -3;
                        goto L_13a1178;
                    }
                    n144 = -2;
                }
                else
                    n144 = 0;
            }
            p3->i32_001c = 0;
L_13a1178:;
            n146 = p3->i32_002c;
            n147 = p2->i32_000c;
            n148 = p2->i32_0004;
            p3->i32_002c = n146 + 100;
            p24 = n148 + n147 * 68;
            if (n146 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x8 = mcGetProcessPer();
            x9 = fin(x8) * 1e+02f;
            p3->f32_002c = asfloat((uint32_t)toint(x9));
            n149 = at<int32_t>(p24 + 8);
            if ((n149 >> 4 & 0x3ffu) == 0)
                n150 = 0;
            else
            {
                n151 = 0;
                n152 = 0;
                for (;;)
                {
                    tick(32);
                    p25 = at<int32_t>(n151 + at<int32_t>(p24 + 4));
                    if ((at<int32_t>(p25 + 16) & 0x200u) == 0)
                    {
                        n153 = n149 >> 4;
                        n154 = n149;
                    }
                    else
                    {
                        at<int32_t>(p25 + 12) = p3->i32_002c;
                        n155 = at<int32_t>(p24 + 8);
                        n153 = n155 >> 4;
                        n154 = n155;
                    }
                    if (!(n152 + 1 < (int32_t)(n153 & 0x3ffu)))
                    {
                        n156 = n151 + 28;
                        n150 = n152 + 1;
                        break;
                    }
                    n151 += 28;
                    n149 = n154;
                    n152 += 1;
                }
            }
            if (n144 < 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(p1, 0, x9);
                if (g::a_01469080 == 0)
                    n42 = -1;
                else
                {
                    n157 = slot::MakeStrHashValue(g::a_01469080, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a12c4u);
                    tick(8);
                    n42 = SpriteMenuGetLayerNoByHash(p1, n157);
                }
                n44 = 22;
                goto L_13a12d8;
            }
            g::i32_01466854 = 1;
            n158 = slot::MakeStrHashValue(g::a_01469068, n156, n150, 0, 0, 0, 0, fr, xd, nd, 0x13a123cu);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n158, 0);
            tick(8);
            gamecore_sub_0139F470(p1, p2, p3, g::a_01469038, 1, 0, 0, 0, 128.0f, fr);
            if (g::a_01469090 == 0)
                n42 = -1;
            else
            {
                n159 = slot::MakeStrHashValue(g::a_01469090, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1288u);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n159);
            }
            n44 = 23;
            goto L_13a12d8;
        }
        case 11:
        {
            tick(8);
            n160 = gamecore_sub_0139FC98(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n160 != 0)
                return 0;
            n161 = p2->i32_0010;
            if ((n161 & 1) == 0)
            {
                if ((n161 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                if (g::a_014690a8 == 0)
                    n162 = -1;
                else
                {
                    n163 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a147cu);
                    tick(8);
                    n162 = SpriteMenuGetLayerNoByHash(p1, n163);
                }
                g::i32_01466850 = 19;
                if (n162 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n162);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n162, 1);
                }
                if (g::a_014690a8 == 0)
                    n164 = -1;
                else
                {
                    n165 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a14ccu);
                    tick(8);
                    n164 = SpriteMenuGetLayerNoByHash(p1, n165);
                }
                p26 = p2->i32_0004 + n164 * 68;
                at<int32_t>(p26 + 56) = at<int32_t>(p26 + 56) & 0xffe007ffu;
                n22 = g::a_01468fe0;
                goto L_13a1954;
            }
            tick(8);
            n166 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n166 != 0)
            {
                if (g::a_014690a8 == 0)
                    n167 = -1;
                else
                {
                    n168 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a13c4u);
                    tick(8);
                    n167 = SpriteMenuGetLayerNoByHash(p1, n168);
                }
                g::i32_01466850 = 19;
                if (n167 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n167);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n167, 1);
                }
                if (g::a_014690a8 == 0)
                {
                    n169 = -16;
                    n170 = -1;
                }
                else
                {
                    n171 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1414u);
                    tick(8);
                    n170 = SpriteMenuGetLayerNoByHash(p1, n171);
                    n169 = n170 << 4;
                }
                p27 = p2->i32_0004 + (n169 + n170 << 2);
                at<int32_t>(p27 + 56) = at<int32_t>(p27 + 56) & 0xffe007ffu;
            }
            else
            {
                p3->i32_0004 = 6;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_01468ff8 == 0)
                    n172 = -1;
                else
                {
                    n173 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1360u);
                    tick(8);
                    n172 = SpriteMenuGetLayerNoByHash(p1, n173);
                }
                g::i32_01466850 = 13;
                if (n172 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n172);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n172, 1);
                    goto L_13a1454;
                }
            }
L_13a1454:;
            n22 = g::a_01468fe0;
            goto L_13a1954;
        }
        case 12:
        {
            n174 = p3->i32_002c;
            p28 = p2->i32_0004 + p2->i32_000c * 68;
            p3->i32_002c = n174 + 1;
            if (n174 + 1 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x10 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x10) * 1e+02f));
            n175 = at<int32_t>(p28 + 8);
            if ((n175 >> 4 & 0x3ffu) != 0)
            {
                n176 = 0;
                n177 = 0;
                for (;;)
                {
                    tick(32);
                    p29 = at<int32_t>(n176 + at<int32_t>(p28 + 4));
                    if ((at<int32_t>(p29 + 16) & 0x200u) == 0)
                    {
                        n178 = n175 >> 4;
                        n179 = n175;
                    }
                    else
                    {
                        at<int32_t>(p29 + 12) = p3->i32_002c;
                        n180 = at<int32_t>(p28 + 8);
                        n178 = n180 >> 4;
                        n179 = n180;
                    }
                    if (!(n177 + 1 < (int32_t)(n178 & 0x3ffu)))
                        break;
                    n176 += 28;
                    n175 = n179;
                    n177 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n181 = p3->i32_0024;
            if (n181 == -1)
                n182 = -3;
            else
            {
                n183 = at<int32_t>((uint32_t)p3 + (n181 << 2) + 8);
                if (n183 != 0)
                {
                    if (n183 != 3 && n183 != 5)
                    {
                        p3->i32_001c = 0;
                        n182 = -3;
                        goto L_13a1608;
                    }
                    n182 = -2;
                }
                else
                    n182 = 0;
            }
            p3->i32_001c = 0;
L_13a1608:;
            n184 = p3->i32_002c;
            n185 = p2->i32_000c;
            n186 = p2->i32_0004;
            p3->i32_002c = n184 + 100;
            p30 = n186 + n185 * 68;
            if (n184 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x11 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x11) * 1e+02f));
            n187 = at<int32_t>(p30 + 8);
            if ((n187 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n188 = 0;
                n189 = 0;
                for (;;)
                {
                    tick(32);
                    p31 = at<int32_t>(n188 + at<int32_t>(p30 + 4));
                    if ((at<int32_t>(p31 + 16) & 0x200u) == 0)
                    {
                        n190 = n187 >> 4;
                        n191 = n187;
                    }
                    else
                    {
                        at<int32_t>(p31 + 12) = p3->i32_002c;
                        n192 = at<int32_t>(p30 + 8);
                        n190 = n192 >> 4;
                        n191 = n192;
                    }
                    if (!(n189 + 1 < (int32_t)(n190 & 0x3ffu)))
                    {
                        n39 = n188 + 28;
                        n1 = n189 + 1;
                        break;
                    }
                    n188 += 28;
                    n187 = n191;
                    n189 += 1;
                }
            }
            if (n182 != 0)
            {
                if (g::a_01469020 == 0)
                    n193 = -1;
                else
                {
                    n194 = slot::MakeStrHashValue(g::a_01469020, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a172cu);
                    tick(8);
                    n193 = SpriteMenuGetLayerNoByHash(p1, n194);
                }
                g::i32_01466850 = 24;
                if (n193 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n193);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n193, 1);
                }
            }
            else
            {
                if (g::a_01469010 == 0)
                    n195 = -1;
                else
                {
                    n196 = slot::MakeStrHashValue(g::a_01469010, n39, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a16d0u);
                    tick(8);
                    n195 = SpriteMenuGetLayerNoByHash(p1, n196);
                }
                g::i32_01466850 = 14;
                if (n195 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n195);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n195, 1);
                    goto L_13a176c;
                }
            }
L_13a176c:;
            n22 = g::a_01468ff8;
            goto L_13a1954;
        }
        case 13:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            if (g::a_01468fa0 == 0)
            {
                n197 = -1;
                n39 = p3;
            }
            else
            {
                n198 = slot::MakeStrHashValue(g::a_01468fa0, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a179cu);
                tick(8);
                n197 = SpriteMenuGetLayerNoByHash(p1, n198);
            }
            g::i32_01466850 = 6;
            if (n197 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n197);
                tick(8);
                SpriteMenuSetDispFlag(p1, n197, 1);
            }
            n22 = g::a_01469010;
            goto L_13a1954;
        }
        case 14:
        {
            n199 = p2->i32_0010;
            if ((n199 & 1) == 0)
            {
                if ((n199 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a1a84;
                }
                p3->i32_0010 = 0;
                p3->i32_0004 = 2;
                p3->i32_001c = 0;
                g::i32_01466850 = 4;
                n22 = g::a_01469110;
                n39 = p3;
                goto L_13a1954;
            }
            tick(8);
            n200 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n200 != 1)
                g::i32_01466850 = 16;
            else
            {
                p3->i32_0004 = 2;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                g::i32_01466850 = 4;
            }
            n22 = g::a_01469110;
            goto L_13a1954;
        }
        case 15:
        {
            tick(8);
            SpriteMenuSetDispFlagAll(p1, 0, x1);
            n201 = 17;
            goto L_13a1a80;
        }
        case 16:
        {
            tick(8);
            n202 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
            if (n202 != 0)
                return 0;
            p3->i32_0000 = 0;
            g::i32_01466850 = 0;
            n7 = 1;
            goto L_13a1a84;
        }
        case 17:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_014690e8;
            goto L_13a19b0;
        }
        case 18:
        {
            if ((p2->i32_0010 & 1) == 0)
                return 0;
            tick(8);
            n204 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n204 != 0)
            {
                n201 = 16;
                goto L_13a1a80;
            }
            p3->i32_0010 = 0;
            p3->i32_0004 = 2;
            p3->i32_001c = 0;
            g::i32_01466850 = 4;
            n205 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a193cu);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n205, 0);
            n22 = g::a_014690a8;
            goto L_13a1954;
        }
        case 19:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01468fb0;
            goto L_13a19b0;
        }
        case 20:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01468fc8;
            goto L_13a19b0;
        }
        case 21:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01469080;
            goto L_13a19b0;
        }
        case 22:
        {
            n14 = p2->i32_0010 & 3;
            goto L_13a1a78;
        }
        case 23:
        {
            if ((p2->i32_0010 & 3) == 0)
            {
                n7 = 0;
                goto L_13a1a84;
            }
            n203 = g::a_01469020;
            goto L_13a19b0;
        }
        default: __builtin_unreachable();
        }
L_13a19b0:;
        n206 = slot::MakeStrHashValue(n203, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a19b8u);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n206, 0);
        if (g::a_014690a8 == 0)
            n207 = -1;
        else
        {
            n208 = slot::MakeStrHashValue(g::a_014690a8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a19dcu);
            tick(8);
            n207 = SpriteMenuGetLayerNoByHash(p1, n208);
        }
        g::i32_01466850 = 19;
        if (n207 != -1)
        {
            tick(8);
            SpriteMenuSetLayer(p1, n207);
            tick(8);
            SpriteMenuSetDispFlag(p1, n207, 1);
        }
        n12 = g::a_014690a8;
        goto L_13a1a1c;
L_13a1060:;
        n209 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1068u);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n209, 1);
        return 0;
L_13a12d8:;
        g::i32_01466850 = n44;
        if (n42 == -1)
        {
            n7 = 0;
            goto L_13a1a84;
        }
        tick(8);
        SpriteMenuSetLayer(p1, n42);
        tick(8);
        SpriteMenuSetDispFlag(p1, n42, 1);
        return 0;
L_13a1954:;
        n210 = slot::MakeStrHashValue(n22, n39, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a195cu);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n210, 0);
        return 0;
L_13a1a78:;
        if (n14 == 0)
        {
            n7 = 0;
            goto L_13a1a84;
        }
        n201 = 16;
L_13a1a80:;
        g::i32_01466850 = n201;
        n7 = 0;
        goto L_13a1a84;
L_13a1a1c:;
        if (n12 == 0)
        {
            n211 = -16;
            n212 = -1;
        }
        else
        {
            n213 = slot::MakeStrHashValue(n12, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a1a2cu);
            tick(8);
            n212 = SpriteMenuGetLayerNoByHash(p1, n213);
            n211 = n212 << 4;
        }
        p32 = p2->i32_0004 + (n211 + n212 << 2);
        at<int32_t>(p32 + 56) = at<int32_t>(p32 + 56) & 0xffe007ffu;
        n7 = 0;
    }
L_13a1a84:;
    return n7;
}

// gamecore_sub_013A1E50 (0x13a1e50)
void gamecore_sub_013A1E50()
{
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    x1 = fin(g::f32_01466864);
    x2 = g::f32_0146685c;
    x3 = fin(x2);
    if (x1 != x3)
    {
        x2 = x3 + (x1 - x3) * 0.59999996f;
        g::f32_0146685c = x2;
    }
    x4 = fin(x2);
    x5 = fin(g::f32_01466868);
    x6 = fin(g::f32_01466860);
    if (x5 == x6)
        x7 = x1 - x4;
    else
    {
        g::f32_01466860 = x6 + (x5 - x6) * 0.59999996f;
        x7 = x1 - x4;
    }
    if (x7 >= 0.0f)
    {
        if (x7 >= 1.0f)
        {
            x8 = g::f32_01466868;
            goto L_13a1f20;
        }
        x9 = g::f32_01466864;
    }
    else
    {
        if (-1.0f >= x7)
        {
            x8 = g::f32_01466868;
            goto L_13a1f20;
        }
        x9 = g::f32_01466864;
    }
    g::f32_0146685c = x9;
    x8 = g::f32_01466868;
L_13a1f20:;
    x10 = fin(x8) - fin(g::f32_01466860);
    if (x10 >= 0.0f)
    {
        if (x10 >= 1.0f)
            goto L_13a1f78;
        x11 = g::f32_01466868;
    }
    else
    {
        if (-1.0f >= x10)
            goto L_13a1f78;
        x11 = g::f32_01466868;
    }
    g::f32_01466860 = x11;
L_13a1f78:;
    setLoadMapOffset(g::i32_0146686c, g::i32_01466870, g::f32_0146685c, g::f32_01466860);
}

// gamecore_sub_013A1F98 (0x13a1f98)
void gamecore_sub_013A1F98(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{};
    uint32_t p1{}, p2{}, p3{}, p4{}, p5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    uint64_t w1{};
    n2 = linked<0x13a1f9cu, 0x13a1fa8u>();
    p1 = g::i32_001e0ed4 != n2 ? n2 : 0;
    p2 = at<int32_t>(p1 + 16);
    if (n1 != 0)
        p3 = n1;
    else
    {
        n3 = at<int32_t>(p1 + 12);
        if (n1 < n3)
        {
            if (at<int8_t>(p2 + 1) != g::i32_0146686c)
            {
                n4 = 1;
                for (;;)
                {
                    if (n4 >= n3)
                        goto L_13a201c;
                    p4 = n4 * 68 + p2;
                    if (at<int8_t>(p4 + 1) == g::i32_0146686c)
                        break;
                    n4 += 1;
                }
                n1 = p4;
            }
            else
                n1 = p2;
        }
L_13a201c:;
        if (n1 == 0)
            return;
        p3 = n1;
    }
    at<float>(fr + 32) = -at<float>(p3 + 8);
    at<float>(fr + 36) = at<float>(p3 + 12);
    x1 = at<float>(p3 + 16);
    w1 = at<uint64_t>(fr + 32);
    at<float>(fr + 44) = 1.0f;
    at<uint64_t>(fr + 16) = w1;
    at<float>(fr + 40) = -x1;
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    YattsukeGetSeamlessAreaCenter(fr, at<int8_t>(p3));
    x2 = at<float>(fr + 20);
    x3 = at<float>(fr + 24);
    x4 = at<float>(fr + 28);
    p5 = fr;
    x5 = at<float>(p5 + 4);
    x6 = at<float>(p5 + 8);
    at<float>(fr + 16) = fin(at<float>(fr + 16)) + fin(at<float>(p5));
    at<float>(fr + 20) = fin(x2) + fin(x5);
    at<float>(fr + 24) = fin(x3) + fin(x6);
    at<float>(fr + 28) = x4;
    getPosOnMap(fr + 16, fr + 48, fr + 52);
    x7 = fin(at<float>(fr + 48)) * 512.0f * 0.099999994f;
    x8 = fin(-at<float>(fr + 52)) * 512.0f * 0.099999994f;
    at<float>(fr + 48) = x7;
    at<float>(fr + 52) = x8;
    g::f32_01466864 = -x7;
    g::f32_01466868 = -x8;
}

// gamecore_sub_013A20E8 (0x13a20e8)
int32_t gamecore_sub_013A20E8(gptr<S1105> p1, gptr<S7838> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p2->i32_0010 != 0)
    {
        const int32_t n7 = p2->i32_0024;
        const uint32_t n8 = n7 == -1 ? uint32_t(3) : uint32_t(1 << (n7 & 0x1fu));
        const uint32_t n9 = p2->i32_0014;
        p2->i32_0010 = 0;
        if ((n9 & n8) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n10 = slot::MakeStrHashValue(g::a_01468fa0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13a2140u);
            SpriteMenuSetDispFlagByHash(p1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_01468fc8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a215cu);
            SpriteMenuSetDispFlagByHash(p1, n11, 0);
            const int32_t n12 = slot::MakeStrHashValue(g::a_014691c0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2178u);
            SpriteMenuSetDispFlagByHash(p1, n12, 0);
            const int32_t n13 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2194u);
            SpriteMenuSetDispFlagByHash(p1, n13, 0);
            const int32_t n14 = slot::MakeStrHashValue(g::a_014691d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a21b0u);
            SpriteMenuSetDispFlagByHash(p1, n14, 0);
            const int32_t n15 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a21ccu);
            SpriteMenuSetDispFlagByHash(p1, n15, 0);
            const int32_t n16 = slot::MakeStrHashValue(g::a_01469200, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a21e8u);
            SpriteMenuSetDispFlagByHash(p1, n16, 0);
            const int32_t n17 = slot::MakeStrHashValue(g::a_01468fe0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2204u);
            SpriteMenuSetDispFlagByHash(p1, n17, 0);
            const int32_t n18 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2220u);
            SpriteMenuSetDispFlagByHash(p1, n18, 0);
            const int32_t n19 = slot::MakeStrHashValue(g::a_01469010, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a223cu);
            SpriteMenuSetDispFlagByHash(p1, n19, 0);
            const int32_t n20 = slot::MakeStrHashValue(g::a_01469020, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2258u);
            SpriteMenuSetDispFlagByHash(p1, n20, 0);
            const int32_t n21 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2274u);
            SpriteMenuSetDispFlagByHash(p1, n21, 0);
            p2->i32_0004 = 2;
            p2->i32_0010 = 0;
            p2->i32_001c = 0;
            int32_t n22{};
            if (g::a_014690e8 == 0)
                n22 = -1;
            else
            {
                const int32_t n23 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a22a8u);
                n22 = SpriteMenuGetLayerNoByHash(p1, n23);
            }
            g::i32_01466858 = 15;
            if (n22 != -1)
            {
                SpriteMenuSetLayer(p1, n22);
                SpriteMenuSetDispFlag(p1, n22, 1);
            }
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013A2318 (0x13a2318)
void gamecore_sub_013A2318(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469200, g::a_01469210, n1, n2, n3, n4, n5, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fc8, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fa0, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468ff8, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01468fe0, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_01469020, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_014690e8, g::a_01469210, n1, 0, 0, 0, 0, fr);
    SpriteMenuSetPartsDefValueByHashStrWithoutErrorCheck(p1, g::a_014691c0, g::a_01469210, n1, 0, 0, 0, 0, sp);
}

// gamecore_sub_013A2410 (0x13a2410)
int32_t gamecore_sub_013A2410(gptr<S1105> p1, uint32_t p2, gptr<S6623> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6{}, n8{}, n9{}, n7{}, n10{}, n13{}, n15{}, n17{}, n18{}, n22{}, n24{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n45{}, n46{}, n47{}, n48{}, n49{}, n52{}, n54{}, n56{}, n57{}, n58{}, n62{}, n64{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n92{}, n93{}, n94{}, n95{}, n97{}, n98{}, n99{}, n101{}, n103{}, n104{}, n106{}, n107{}, n108{}, n109{}, n110{}, n112{}, n113{}, n114{}, n115{}, n116{}, n117{}, n118{}, n119{}, n120{}, n121{}, n124{}, n126{}, n128{}, n129{}, n130{}, n131{}, n132{}, n135{}, n137{}, n139{}, n141{}, n142{}, n143{}, n144{}, n145{}, n146{}, n147{}, n148{}, n150{}, n151{}, n152{}, n153{}, n154{}, n155{}, n158{}, n160{}, n162{}, n163{}, n164{}, n165{}, n166{}, n170{}, n172{}, n174{}, n175{}, n176{}, n177{}, n178{}, n179{}, n180{}, n181{}, n182{}, n183{}, n184{}, n185{}, n188{}, n189{}, n190{}, n191{}, n192{}, n193{}, n194{}, n195{}, n196{}, n197{}, n198{}, n199{}, n200{}, n201{}, n202{};
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    uint32_t nd{}, p4{}, n11{}, n12{}, p5{}, n14{}, n16{}, n19{}, p6{}, n20{}, n21{}, p7{}, n23{}, n25{}, n27{}, n34{}, p8{}, p9{}, n44{}, p10{}, n50{}, n51{}, p11{}, n53{}, n55{}, n59{}, p12{}, n60{}, n61{}, p13{}, n63{}, n65{}, p14{}, p15{}, p16{}, n85{}, p17{}, p18{}, n96{}, n100{}, p19{}, n102{}, p20{}, n105{}, p21{}, n111{}, p22{}, n122{}, n123{}, p23{}, n125{}, n127{}, n133{}, p24{}, n134{}, n136{}, p25{}, n138{}, n140{}, n149{}, p26{}, n156{}, n157{}, p27{}, n159{}, n161{}, n167{}, p28{}, n168{}, n169{}, p29{}, n171{}, n173{}, n186{}, n187{}, p30{};
    n6 = g::i32_01466858;
    if ((uint32_t)(n6 - 1) < 21u)
    {
        switch (n6 - 1)
        {
        case 0:
        {
            g::i32_0146686c = 23;
            g::i32_01466870 = 0;
            tick(8);
            gamecore_sub_013A1F98(0, fr);
            x2 = g::f32_01466864;
            g::f32_01466860 = g::f32_01466868;
            g::f32_0146685c = x2;
            p3->i32_0028 = -1;
            p3->i32_0000 = 1;
            p3->i32_000c = -1;
            p3->i32_0008 = -1;
            p3->i32_0024 = -1;
            p3->i32_0004 = 0;
            p3->i32_0010 = 0;
            p3->i32_0014 = 0;
            p3->i32_001c = 0;
            p3->i32_0020 = 0;
            p3->i32_0030 = 0;
            tick(8);
            mcReqSetWaitFunc(g::a_013cf9a8);
            tick(8);
            _gcCreateChildScriptObj(g::a_0139ef20, p3, g::a_001e0c88, 16384, 0, 4, p1, fr, xd);
            if (g::a_01468fa0 == 0)
                n8 = -1;
            else
            {
                n9 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a253cu);
                tick(8);
                n8 = SpriteMenuGetLayerNoByHash(p1, n9);
            }
            g::i32_01466858 = 2;
            if (n8 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n8);
                tick(8);
                SpriteMenuSetDispFlag(p1, n8, 1);
            }
            p3->i32_0004 = 2;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            n7 = 0;
            goto L_13a3d04;
        }
        case 1:
        {
            n10 = p3->i32_002c;
            p4 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n10 + 10;
            if (n10 + 10 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x3 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x3) * 1e+02f));
            n11 = at<int32_t>(p4 + 8);
            if ((n11 >> 4 & 0x3ffu) != 0)
            {
                n12 = 0;
                n13 = 0;
                for (;;)
                {
                    tick(32);
                    p5 = at<int32_t>(n12 + at<int32_t>(p4 + 4));
                    if ((at<int32_t>(p5 + 16) & 0x200u) == 0)
                    {
                        n14 = n11 >> 4;
                        n15 = n11;
                    }
                    else
                    {
                        at<int32_t>(p5 + 12) = p3->i32_002c;
                        n16 = at<int32_t>(p4 + 8);
                        n14 = n16 >> 4;
                        n15 = n16;
                    }
                    if (!(n13 + 1 < (int32_t)(n14 & 0x3ffu)))
                        break;
                    n12 += 28;
                    n11 = n15;
                    n13 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            p3->i32_001c = 0;
            n17 = p3->i32_002c;
            n18 = at<int32_t>(p2 + 12);
            n19 = at<int32_t>(p2 + 4);
            p3->i32_002c = n17 + 100;
            p6 = n19 + n18 * 68;
            if (n17 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x4 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x4) * 1e+02f));
            n20 = at<int32_t>(p6 + 8);
            if ((n20 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n21 = 0;
                n22 = 0;
                for (;;)
                {
                    tick(32);
                    p7 = at<int32_t>(n21 + at<int32_t>(p6 + 4));
                    if ((at<int32_t>(p7 + 16) & 0x200u) == 0)
                    {
                        n23 = n20 >> 4;
                        n24 = n20;
                    }
                    else
                    {
                        at<int32_t>(p7 + 12) = p3->i32_002c;
                        n25 = at<int32_t>(p6 + 8);
                        n23 = n25 >> 4;
                        n24 = n25;
                    }
                    if (!(n22 + 1 < (int32_t)(n23 & 0x3ffu)))
                    {
                        n26 = n21 + 28;
                        n1 = n22 + 1;
                        break;
                    }
                    n21 += 28;
                    n20 = n24;
                    n22 += 1;
                }
            }
            n27 = p3->i32_0014;
            n28 = n27 & 3;
            if (n27 == 0)
            {
                p3->i32_0004 = 2;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_014690e8 == 0)
                    n29 = -1;
                else
                {
                    n30 = slot::MakeStrHashValue(g::a_014690e8, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a28dcu);
                    tick(8);
                    n29 = SpriteMenuGetLayerNoByHash(p1, n30);
                }
                g::i32_01466858 = 15;
                if (n29 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n29);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n29, 1);
                }
                n31 = g::a_01468fa0;
                goto L_13a3ca0;
            }
            if (n28 != 3)
            {
                if (n28 == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                p3->i32_0024 = n27 - 1;
                if (g::a_01469120 == 0)
                    n32 = -1;
                else
                {
                    n33 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a27c4u);
                    tick(8);
                    n32 = SpriteMenuGetLayerNoByHash(p1, n33);
                }
                g::i32_01466858 = 3;
                if (n32 != -1)
                {
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n32, 1);
                }
                n34 = p3->i32_0024;
                if (g::a_01469120 == 0)
                    n35 = -1;
                else
                {
                    n36 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a280cu);
                    tick(8);
                    n35 = SpriteMenuGetLayerNoByHash(p1, n36);
                }
                p8 = at<int32_t>(p2 + 4) + n35 * 68;
                at<int32_t>(p8 + 56) = at<int32_t>(p8 + 56) & 0xffe007ffu | (n34 & 0x3ffu) << 11;
                if (g::a_01468fa0 == 0)
                    n37 = -1;
                else
                {
                    n38 = slot::MakeStrHashValue(g::a_01468fa0, p8, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a286cu);
                    tick(8);
                    n37 = SpriteMenuGetLayerNoByHash(p1, n38);
                }
                g::i32_01466858 = 4;
                if (n37 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n37);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n37, 1);
                }
                n39 = 3;
                goto L_13a3b20;
            }
            if (g::a_01469120 == 0)
                n40 = -1;
            else
            {
                n41 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2714u);
                tick(8);
                n40 = SpriteMenuGetLayerNoByHash(p1, n41);
            }
            g::i32_01466858 = 3;
            if (n40 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n40);
                tick(8);
                SpriteMenuSetDispFlag(p1, n40, 1);
            }
            if (g::a_01469120 == 0)
                n42 = -1;
            else
            {
                n43 = slot::MakeStrHashValue(g::a_01469120, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2764u);
                tick(8);
                n42 = SpriteMenuGetLayerNoByHash(p1, n43);
            }
            p9 = at<int32_t>(p2 + 4) + n42 * 68;
            at<int32_t>(p9 + 56) = at<int32_t>(p9 + 56) & 0xffe007ffu;
            n31 = g::a_01468fa0;
            goto L_13a3ca0;
        }
        case 2:
        {
            g::i32_0146686c = 23;
            g::i32_01466870 = 0;
            tick(8);
            gamecore_sub_013A1F98(0, fr);
            n44 = at<int32_t>(p2 + 16);
            if ((n44 & 1) == 0)
            {
                if ((n44 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                n45 = 13;
                n31 = g::a_01469120;
                goto L_13a3c9c;
            }
            p3->i32_0030 = 1;
            tick(8);
            n46 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0024 = n46;
            if (g::a_01468fa0 == 0)
                n47 = -1;
            else
            {
                n48 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2984u);
                tick(8);
                n47 = SpriteMenuGetLayerNoByHash(p1, n48);
            }
            g::i32_01466858 = 4;
            if (n47 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n47);
                tick(8);
                SpriteMenuSetDispFlag(p1, n47, 1);
            }
            n39 = 3;
            goto L_13a3b20;
        }
        case 3:
        {
            tick(8);
            gamecore_sub_013A2318(p1, p3->i32_0024, n2, n3, n4, n5, fr);
            n49 = p3->i32_002c;
            p10 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n49 + 2;
            if (n49 + 2 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x5 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x5) * 1e+02f));
            n50 = at<int32_t>(p10 + 8);
            if ((n50 >> 4 & 0x3ffu) != 0)
            {
                n51 = 0;
                n52 = 0;
                for (;;)
                {
                    tick(32);
                    p11 = at<int32_t>(n51 + at<int32_t>(p10 + 4));
                    if ((at<int32_t>(p11 + 16) & 0x200u) == 0)
                    {
                        n53 = n50 >> 4;
                        n54 = n50;
                    }
                    else
                    {
                        at<int32_t>(p11 + 12) = p3->i32_002c;
                        n55 = at<int32_t>(p10 + 8);
                        n53 = n55 >> 4;
                        n54 = n55;
                    }
                    if (!(n52 + 1 < (int32_t)(n53 & 0x3ffu)))
                        break;
                    n51 += 28;
                    n50 = n54;
                    n52 += 1;
                }
            }
            if (p3->i32_001c == 0)
                return 0;
            tick(8);
            n56 = gamecore_sub_0139F3B0(p3);
            p3->i32_001c = 0;
            n57 = p3->i32_002c;
            n58 = at<int32_t>(p2 + 12);
            n59 = at<int32_t>(p2 + 4);
            p3->i32_002c = n57 + 100;
            p12 = n59 + n58 * 68;
            if (n57 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x6 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x6) * 1e+02f));
            n60 = at<int32_t>(p12 + 8);
            if ((n60 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n61 = 0;
                n62 = 0;
                for (;;)
                {
                    tick(32);
                    p13 = at<int32_t>(n61 + at<int32_t>(p12 + 4));
                    if ((at<int32_t>(p13 + 16) & 0x200u) == 0)
                    {
                        n63 = n60 >> 4;
                        n64 = n60;
                    }
                    else
                    {
                        at<int32_t>(p13 + 12) = p3->i32_002c;
                        n65 = at<int32_t>(p12 + 8);
                        n63 = n65 >> 4;
                        n64 = n65;
                    }
                    if (!(n62 + 1 < (int32_t)(n63 & 0x3ffu)))
                    {
                        n26 = n61 + 28;
                        n1 = n62 + 1;
                        break;
                    }
                    n61 += 28;
                    n60 = n64;
                    n62 += 1;
                }
            }
            p3->i32_0010 = 0;
            p3->i32_0004 = 1;
            p3->i32_001c = 0;
            if (n56 < 0)
            {
                if (n56 != -3)
                {
                    if ((uint32_t)(n56 + 2) >= 2u)
                    {
                        if (g::a_01468fc8 == 0)
                            n66 = -1;
                        else
                        {
                            n67 = slot::MakeStrHashValue(g::a_01468fc8, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2c5cu);
                            tick(8);
                            n66 = SpriteMenuGetLayerNoByHash(p1, n67);
                        }
                        g::i32_01466858 = 20;
                        if (n66 == -1)
                            goto L_13a2c98;
                        tick(8);
                        SpriteMenuSetLayer(p1, n66);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n66, 1);
                        goto L_13a2c98;
                    }
                    if (g::a_014691c0 == 0)
                        n68 = -1;
                    else
                    {
                        n69 = slot::MakeStrHashValue(g::a_014691c0, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2c04u);
                        tick(8);
                        n68 = SpriteMenuGetLayerNoByHash(p1, n69);
                    }
                    n70 = 18;
                }
                else
                {
                    p3->i32_0004 = 2;
                    p3->i32_0010 = 0;
                    p3->i32_001c = 0;
                    if (g::a_014690e8 == 0)
                        n68 = -1;
                    else
                    {
                        n71 = slot::MakeStrHashValue(g::a_014690e8, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a2bb8u);
                        tick(8);
                        n68 = SpriteMenuGetLayerNoByHash(p1, n71);
                    }
                    n70 = 15;
                }
                g::i32_01466858 = n70;
                if (n68 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n68);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n68, 1);
                    goto L_13a2c9c;
                }
            }
            else
                g::i32_01466858 = 5;
L_13a2c98:;
L_13a2c9c:;
            n31 = g::a_01468fa0;
            goto L_13a3ca0;
        }
        case 4:
        {
            tick(8);
            n72 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n72 != 0)
                return 0;
            if (g::a_014691b0 == 0)
                n73 = -1;
            else
            {
                n74 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2cd4u);
                tick(8);
                n73 = SpriteMenuGetLayerNoByHash(p1, n74);
            }
            g::i32_01466858 = 6;
            if (n73 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n73);
                tick(8);
                SpriteMenuSetDispFlag(p1, n73, 1);
            }
            tick(8);
            gamecore_sub_0139F470(p1, p2, p3, g::a_014691b0, 0, 0, 0, 0, 128.0f, fr);
            n75 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2d3cu);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n75, 1);
            return 0;
        }
        case 5:
        {
            tick(8);
            n76 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n76 != 0)
                return 0;
            n77 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2d78u);
            tick(8);
            n78 = SpriteMenuGetLayerNoByHash(p1, n77);
            n79 = linked<0x13a2d94u, 0x13a2da0u>();
            p14 = at<int32_t>(p2 + 4) + n78 * 68;
            p15 = g::i32_001e0ed4 == n79 ? uint32_t(0) : uint32_t(n79);
            n80 = at<int32_t>(p15 + 12);
            n81 = at<int32_t>(p15 + 16);
            if (n80 > 0)
            {
                n82 = at<int8_t>((at<int32_t>(p14 + 56) << 11 >> 22) * 152 + (uint32_t)p3 + 296);
                p16 = n81;
                n83 = 0;
                for (;;)
                {
                    tick(32);
                    n84 = at<int8_t>(p16 + 1);
                    if (n84 == n82)
                        break;
                    if (n83 + 1 >= n80)
                        goto L_13a2e64;
                    p16 += 68;
                    n83 += 1;
                }
                g::i32_0146686c = n84;
                g::i32_01466870 = at<int32_t>((at<int32_t>(p14 + 56) << 11 >> 22) * 152 + (uint32_t)p3 + 320);
                tick(8);
                gamecore_sub_013A1F98(p16, fr);
                n85 = at<int32_t>(p2 + 16);
                goto L_13a2e88;
            }
L_13a2e64:;
            g::i32_0146686c = 23;
            g::i32_01466870 = 0;
            tick(8);
            gamecore_sub_013A1F98(0, fr);
            n85 = at<int32_t>(p2 + 16);
L_13a2e88:;
            if ((n85 & 1) == 0)
            {
                if ((n85 & 2) == 0)
                    return 0;
                if (p3->i32_0030 == 0)
                {
                    g::i32_01466858 = 13;
                    n86 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3128u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n86, 0);
                    n31 = g::a_014690d8;
                    goto L_13a3ca0;
                }
                if (g::a_01469120 == 0)
                    n87 = -1;
                else
                {
                    n88 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3068u);
                    tick(8);
                    n87 = SpriteMenuGetLayerNoByHash(p1, n88);
                }
                g::i32_01466858 = 3;
                if (n87 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n87);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n87, 1);
                }
                if (g::a_01469120 == 0)
                    n89 = -1;
                else
                {
                    n90 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a30b8u);
                    tick(8);
                    n89 = SpriteMenuGetLayerNoByHash(p1, n90);
                }
                p17 = at<int32_t>(p2 + 4) + n89 * 68;
                at<int32_t>(p17 + 56) = at<int32_t>(p17 + 56) & 0xffe007ffu;
                n91 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a30f8u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n91, 0);
                n31 = g::a_014690d8;
                goto L_13a3ca0;
            }
            tick(8);
            n92 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (at<int32_t>(n92 * 152 + (uint32_t)p3 + 284) != 1)
            {
                slot::sePlaySystemSound(at<int32_t>(linked<0x13a2ec0u, 0x13a3034u>()), 0, fr, xd, nd, 0x13a3038u);
                return 0;
            }
            tick(8);
            n93 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            p3->i32_0028 = n93;
            if (g::a_014691d8 == 0)
                n94 = -1;
            else
            {
                n95 = slot::MakeStrHashValue(g::a_014691d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2ee4u);
                tick(8);
                n94 = SpriteMenuGetLayerNoByHash(p1, n95);
            }
            g::i32_01466858 = 7;
            if (n94 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n94);
                tick(8);
                SpriteMenuSetDispFlag(p1, n94, 1);
            }
            p18 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            n96 = at<int32_t>(p18 + 8);
            n97 = p3->i32_0028;
            if ((n96 >> 4 & 0x3ffu) == 0)
                n98 = 0;
            else
            {
                n99 = n97 * 19;
                n100 = 0;
                n101 = 0;
                for (;;)
                {
                    tick(32);
                    p19 = at<int32_t>(n100 + at<int32_t>(p18 + 4));
                    if ((at<int32_t>(p19 + 16) & 0x10u) == 0)
                    {
                        n102 = n96 >> 4;
                        n103 = n96;
                    }
                    else
                    {
                        p20 = (n99 << 3) + (uint32_t)p3;
                        n104 = at<int32_t>(p20 + 284) != 1 ? int32_t(0) : int32_t(at<int8_t>(p20 + 296));
                        at<int32_t>(p19 + 12) = n104;
                        n105 = at<int32_t>(p18 + 8);
                        n102 = n105 >> 4;
                        n103 = n105;
                    }
                    if (!(n101 + 1 < (int32_t)(n102 & 0x3ffu)))
                        break;
                    n100 += 28;
                    n96 = n103;
                    n101 += 1;
                }
                n97 = p3->i32_0028;
                n106 = n100 + 28;
                n98 = n101 + 1;
                n107 = 1;
            }
            tick(8);
            gamecore_sub_0139FAA0(p2, p3, n97, n106, n98, n107, 0, fr);
            if (g::a_014691d8 == 0)
                n108 = -1;
            else
            {
                n109 = slot::MakeStrHashValue(g::a_014691d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a2fecu);
                tick(8);
                n108 = SpriteMenuGetLayerNoByHash(p1, n109);
            }
            p21 = at<int32_t>(p2 + 4) + n108 * 68;
            at<int32_t>(p21 + 56) = at<int32_t>(p21 + 56) & 0xffe007ffu;
            n31 = g::a_014690d8;
            goto L_13a3ca0;
        }
        case 6:
        {
            tick(8);
            n110 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n110 != 0)
                return 0;
            n111 = at<int32_t>(p2 + 16);
            if ((n111 & 1) == 0)
            {
                if ((n111 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                if (g::a_014691b0 == 0)
                    n112 = -1;
                else
                {
                    n113 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3284u);
                    tick(8);
                    n112 = SpriteMenuGetLayerNoByHash(p1, n113);
                }
                g::i32_01466858 = 6;
                if (n112 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n112);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n112, 1);
                }
                n114 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a32ccu);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n114, 1);
                n31 = g::a_014691d8;
                goto L_13a3ca0;
            }
            tick(8);
            n115 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n115 != 0)
            {
                if (g::a_014691b0 == 0)
                    n116 = -1;
                else
                {
                    n117 = slot::MakeStrHashValue(g::a_014691b0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3204u);
                    tick(8);
                    n116 = SpriteMenuGetLayerNoByHash(p1, n117);
                }
                g::i32_01466858 = 6;
                if (n116 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n116);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n116, 1);
                }
                n118 = slot::MakeStrHashValue(g::a_014690d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a324cu);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n118, 1);
            }
            else
            {
                p3->i32_0004 = 4;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_014691e8 == 0)
                    n119 = -1;
                else
                {
                    n120 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a31a0u);
                    tick(8);
                    n119 = SpriteMenuGetLayerNoByHash(p1, n120);
                }
                g::i32_01466858 = 8;
                if (n119 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n119);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n119, 1);
                    goto L_13a3260;
                }
            }
L_13a3260:;
            n31 = g::a_014691d8;
            goto L_13a3ca0;
        }
        case 7:
        {
            n121 = p3->i32_002c;
            p22 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n121 + 8;
            if (n121 + 8 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x7 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x7) * 1e+02f));
            n122 = at<int32_t>(p22 + 8);
            if ((n122 >> 4 & 0x3ffu) != 0)
            {
                n123 = 0;
                n124 = 0;
                for (;;)
                {
                    tick(32);
                    p23 = at<int32_t>(n123 + at<int32_t>(p22 + 4));
                    if ((at<int32_t>(p23 + 16) & 0x200u) == 0)
                    {
                        n125 = n122 >> 4;
                        n126 = n122;
                    }
                    else
                    {
                        at<int32_t>(p23 + 12) = p3->i32_002c;
                        n127 = at<int32_t>(p22 + 8);
                        n125 = n127 >> 4;
                        n126 = n127;
                    }
                    if (!(n124 + 1 < (int32_t)(n125 & 0x3ffu)))
                        break;
                    n123 += 28;
                    n122 = n126;
                    n124 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n128 = p3->i32_0024;
            if (n128 == -1)
                n129 = -3;
            else
            {
                n130 = at<int32_t>((uint32_t)p3 + (n128 << 2) + 8);
                if (n130 != 0)
                {
                    if (n130 != 3 && n130 != 5)
                    {
                        p3->i32_001c = 0;
                        n129 = -3;
                        goto L_13a33e0;
                    }
                    n129 = -2;
                }
                else
                    n129 = 0;
            }
            p3->i32_001c = 0;
L_13a33e0:;
            n131 = p3->i32_002c;
            n132 = at<int32_t>(p2 + 12);
            n133 = at<int32_t>(p2 + 4);
            p3->i32_002c = n131 + 100;
            p24 = n133 + n132 * 68;
            if (n131 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x8 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x8) * 1e+02f));
            n134 = at<int32_t>(p24 + 8);
            if ((n134 >> 4 & 0x3ffu) == 0)
                n135 = 0;
            else
            {
                n136 = 0;
                n137 = 0;
                for (;;)
                {
                    tick(32);
                    p25 = at<int32_t>(n136 + at<int32_t>(p24 + 4));
                    if ((at<int32_t>(p25 + 16) & 0x200u) == 0)
                    {
                        n138 = n134 >> 4;
                        n139 = n134;
                    }
                    else
                    {
                        at<int32_t>(p25 + 12) = p3->i32_002c;
                        n140 = at<int32_t>(p24 + 8);
                        n138 = n140 >> 4;
                        n139 = n140;
                    }
                    if (!(n137 + 1 < (int32_t)(n138 & 0x3ffu)))
                    {
                        n141 = n136 + 28;
                        n135 = n137 + 1;
                        break;
                    }
                    n136 += 28;
                    n134 = n139;
                    n137 += 1;
                }
            }
            if (n129 != 0)
            {
                n142 = slot::MakeStrHashValue(g::a_014691b0, n141, n135, 0, 0, 0, 0, fr, xd, nd, 0x13a34d8u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n142, 0);
                n143 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a34f4u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n143, 0);
                if (g::a_01469200 == 0)
                    n144 = -1;
                else
                {
                    n145 = slot::MakeStrHashValue(g::a_01469200, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a351cu);
                    tick(8);
                    n144 = SpriteMenuGetLayerNoByHash(p1, n145);
                }
                g::i32_01466858 = 21;
                if (n144 == -1)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                tick(8);
                SpriteMenuSetLayer(p1, n144);
                tick(8);
                SpriteMenuSetDispFlag(p1, n144, 1);
                return 0;
            }
            n146 = slot::MakeStrHashValue(g::a_014691b0, n141, n135, 0, 0, 0, 0, fr, xd, nd, 0x13a3498u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n146, 0);
            n147 = slot::MakeStrHashValue(g::a_014691e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a34b4u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n147, 0);
            g::i32_01466858 = 13;
            n7 = 0;
            goto L_13a3d04;
        }
        case 8:
        {
            tick(8);
            n148 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n148 != 0)
                return 0;
            n149 = at<int32_t>(p2 + 16);
            if ((n149 & 1) == 0)
            {
                if ((n149 & 2) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                n45 = 13;
                n31 = g::a_01468fe0;
                goto L_13a3c9c;
            }
            tick(8);
            n150 = SpriteMenuGetSelectMenuIdBySpriteMenuClass(p2);
            if (n150 != 0)
            {
                p3->i32_0004 = 2;
                p3->i32_0010 = 0;
                p3->i32_001c = 0;
                if (g::a_014690e8 == 0)
                    n151 = -1;
                else
                {
                    n152 = slot::MakeStrHashValue(g::a_014690e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3630u);
                    tick(8);
                    n151 = SpriteMenuGetLayerNoByHash(p1, n152);
                }
                g::i32_01466850 = 15;
                if (n151 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n151);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n151, 1);
                }
                n31 = g::a_01468fe0;
                goto L_13a3ca0;
            }
            p3->i32_0004 = 6;
            p3->i32_0010 = 0;
            p3->i32_001c = 0;
            if (g::a_01468ff8 == 0)
                n153 = -1;
            else
            {
                n154 = slot::MakeStrHashValue(g::a_01468ff8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a35b8u);
                tick(8);
                n153 = SpriteMenuGetLayerNoByHash(p1, n154);
            }
            g::i32_01466850 = 10;
            if (n153 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n153);
                tick(8);
                SpriteMenuSetDispFlag(p1, n153, 1);
            }
            n31 = g::a_01468fe0;
            goto L_13a3ca0;
        }
        case 9:
        {
            n155 = p3->i32_002c;
            p26 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
            p3->i32_002c = n155 + 1;
            if (n155 + 1 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x9 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x9) * 1e+02f));
            n156 = at<int32_t>(p26 + 8);
            if ((n156 >> 4 & 0x3ffu) != 0)
            {
                n157 = 0;
                n158 = 0;
                for (;;)
                {
                    tick(32);
                    p27 = at<int32_t>(n157 + at<int32_t>(p26 + 4));
                    if ((at<int32_t>(p27 + 16) & 0x200u) == 0)
                    {
                        n159 = n156 >> 4;
                        n160 = n156;
                    }
                    else
                    {
                        at<int32_t>(p27 + 12) = p3->i32_002c;
                        n161 = at<int32_t>(p26 + 8);
                        n159 = n161 >> 4;
                        n160 = n161;
                    }
                    if (!(n158 + 1 < (int32_t)(n159 & 0x3ffu)))
                        break;
                    n157 += 28;
                    n156 = n160;
                    n158 += 1;
                }
            }
            if (p3->i32_001c == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n162 = p3->i32_0024;
            if (n162 == -1)
                n163 = -3;
            else
            {
                n164 = at<int32_t>((uint32_t)p3 + (n162 << 2) + 8);
                if (n164 != 0)
                {
                    if (n164 != 3 && n164 != 5)
                    {
                        p3->i32_001c = 0;
                        n163 = -3;
                        goto L_13a3798;
                    }
                    n163 = -2;
                }
                else
                    n163 = 0;
            }
            p3->i32_001c = 0;
L_13a3798:;
            n165 = p3->i32_002c;
            n166 = at<int32_t>(p2 + 12);
            n167 = at<int32_t>(p2 + 4);
            p3->i32_002c = n165 + 100;
            p28 = n167 + n166 * 68;
            if (n165 + 100 >= 101)
                p3->i32_002c = 100;
            tick(8);
            x10 = mcGetProcessPer();
            p3->f32_002c = asfloat((uint32_t)toint(fin(x10) * 1e+02f));
            n168 = at<int32_t>(p28 + 8);
            if ((n168 >> 4 & 0x3ffu) == 0)
                n1 = 0;
            else
            {
                n169 = 0;
                n170 = 0;
                for (;;)
                {
                    tick(32);
                    p29 = at<int32_t>(n169 + at<int32_t>(p28 + 4));
                    if ((at<int32_t>(p29 + 16) & 0x200u) == 0)
                    {
                        n171 = n168 >> 4;
                        n172 = n168;
                    }
                    else
                    {
                        at<int32_t>(p29 + 12) = p3->i32_002c;
                        n173 = at<int32_t>(p28 + 8);
                        n171 = n173 >> 4;
                        n172 = n173;
                    }
                    if (!(n170 + 1 < (int32_t)(n171 & 0x3ffu)))
                    {
                        n26 = n169 + 28;
                        n1 = n170 + 1;
                        break;
                    }
                    n169 += 28;
                    n168 = n172;
                    n170 += 1;
                }
            }
            if (n163 != 0)
            {
                if (g::a_01469020 == 0)
                    n174 = -1;
                else
                {
                    n175 = slot::MakeStrHashValue(g::a_01469020, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a38c4u);
                    tick(8);
                    n174 = SpriteMenuGetLayerNoByHash(p1, n175);
                }
                g::i32_01466850 = 12;
                if (n174 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n174);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n174, 1);
                }
                n31 = g::a_01468ff8;
                goto L_13a3ca0;
            }
            if (g::a_01469010 == 0)
                n176 = -1;
            else
            {
                n177 = slot::MakeStrHashValue(g::a_01469010, n26, n1, 0, 0, 0, 0, fr, xd, nd, 0x13a3860u);
                tick(8);
                n176 = SpriteMenuGetLayerNoByHash(p1, n177);
            }
            g::i32_01466850 = 11;
            if (n176 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n176);
                tick(8);
                SpriteMenuSetDispFlag(p1, n176, 1);
            }
            n31 = g::a_01468ff8;
            goto L_13a3ca0;
        }
        case 10:
        {
            tick(8);
            n178 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n178 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            if (g::a_01468fa0 == 0)
                n179 = -1;
            else
            {
                n180 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3948u);
                tick(8);
                n179 = SpriteMenuGetLayerNoByHash(p1, n180);
            }
            g::i32_01466850 = 4;
            if (n179 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n179);
                tick(8);
                SpriteMenuSetDispFlag(p1, n179, 1);
            }
            n31 = g::a_01469010;
            goto L_13a3ca0;
        }
        case 11:
        {
            tick(8);
            n181 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n181 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            if (g::a_01468fa0 == 0)
                n182 = -1;
            else
            {
                n183 = slot::MakeStrHashValue(g::a_01468fa0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a39d0u);
                tick(8);
                n182 = SpriteMenuGetLayerNoByHash(p1, n183);
            }
            g::i32_01466850 = 4;
            if (n182 != -1)
            {
                tick(8);
                SpriteMenuSetLayer(p1, n182);
                tick(8);
                SpriteMenuSetDispFlag(p1, n182, 1);
            }
            n31 = g::a_01469020;
            goto L_13a3ca0;
        }
        case 12:
        {
            if (p3->i32_0020 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(p1, 0, x1);
            }
            g::i32_01466858 = 14;
            n7 = 0;
            goto L_13a3d04;
        }
        case 13:
        {
            if (p3->i32_0020 != 0)
                p3->i32_0000 = 0;
            else
            {
                tick(8);
                n184 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
                if (n184 != 0)
                    return 0;
                p3->i32_0000 = 0;
            }
            g::i32_01466858 = 0;
            n7 = 1;
            goto L_13a3d04;
        }
        case 14:
        {
            if (p3->i32_001c == 0)
            {
                if ((at<int32_t>(p2 + 16) & 3) == 0)
                {
                    n7 = 0;
                    goto L_13a3d04;
                }
                n45 = 13;
                n31 = g::a_014690e8;
                n26 = p3;
                goto L_13a3c9c;
            }
            n185 = p3->i32_0024;
            n186 = n185 == -1 ? uint32_t(3) : uint32_t(1 << (n185 & 0x1fu));
            n187 = p3->i32_0014;
            p3->i32_001c = 0;
            if ((n187 & n186) != 0)
            {
                if (g::a_01468fa0 == 0)
                {
                    n188 = -1;
                    n189 = p3;
                }
                else
                {
                    n190 = slot::MakeStrHashValue(g::a_01468fa0, p3, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a3ac4u);
                    tick(8);
                    n188 = SpriteMenuGetLayerNoByHash(p1, n190);
                }
                g::i32_01466858 = 2;
                if (n188 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n188);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n188, 1);
                }
                n191 = slot::MakeStrHashValue(g::a_014690e8, n189, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a3b0cu);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n191, 0);
            }
            n39 = 2;
            goto L_13a3b20;
        }
        case 15: case 18:
        {
            n7 = 0;
            goto L_13a3d04;
        }
        case 16:
        {
            tick(8);
            n192 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n192 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n45 = 5;
            n31 = g::a_014691c0;
            goto L_13a3c9c;
        }
        case 17:
        {
            tick(8);
            n193 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n193 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            if ((p3->i32_0014 & 3) != 3)
                g::i32_01466858 = 13;
            else
            {
                if (g::a_01469120 == 0)
                    n194 = -1;
                else
                {
                    n195 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3bccu);
                    tick(8);
                    n194 = SpriteMenuGetLayerNoByHash(p1, n195);
                }
                g::i32_01466858 = 3;
                if (n194 != -1)
                {
                    tick(8);
                    SpriteMenuSetLayer(p1, n194);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n194, 1);
                }
                if (g::a_01469120 == 0)
                {
                    n196 = -16;
                    n197 = -1;
                }
                else
                {
                    n198 = slot::MakeStrHashValue(g::a_01469120, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3c1cu);
                    tick(8);
                    n197 = SpriteMenuGetLayerNoByHash(p1, n198);
                    n196 = n197 << 4;
                }
                p30 = at<int32_t>(p2 + 4) + (n196 + n197 << 2);
                at<int32_t>(p30 + 56) = at<int32_t>(p30 + 56) & 0xffe007ffu;
            }
            n31 = g::a_014691c0;
            goto L_13a3ca0;
        }
        case 19:
        {
            tick(8);
            n199 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n199 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            n45 = 13;
            n31 = g::a_01468fc8;
            goto L_13a3c9c;
        }
        case 20:
        {
            tick(8);
            n200 = gamecore_sub_013A20E8(p1, p3, p3, n1, n2, n3, n4, n5, fr);
            if (n200 != 0)
                return 0;
            if ((at<int32_t>(p2 + 16) & 3) == 0)
            {
                n7 = 0;
                goto L_13a3d04;
            }
            g::i32_01466858 = 13;
            n201 = slot::MakeStrHashValue(g::a_01469200, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a3cf4u);
            tick(8);
            SpriteMenuSetDispFlagByHash(p1, n201, 0);
            n7 = 0;
            goto L_13a3d04;
        }
        default: __builtin_unreachable();
        }
L_13a3c9c:;
        g::i32_01466858 = n45;
        goto L_13a3ca0;
L_13a3b20:;
        p3->i32_0010 = 0;
        p3->i32_0004 = n39;
        p3->i32_001c = 0;
        n7 = 0;
        goto L_13a3d04;
L_13a3ca0:;
        n202 = slot::MakeStrHashValue(n31, n26, n1, n2, n3, n4, n5, fr, xd, nd, 0x13a3ca8u);
        tick(8);
        SpriteMenuSetDispFlagByHash(p1, n202, 0);
        return 0;
    }
    n7 = 0;
L_13a3d04:;
    return n7;
}

// memoryCardLoadScript (0x13a3d30)
int32_t memoryCardLoadScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a3d58u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    g::i32_01466858 = 1;
    g::i32_011e68a0 = -1;
    g::i32_011e6884 = -1;
    g::i32_011e6880 = -1;
    g::i32_011e689c = -1;
    g::i32_011e68a8 = 0;
    g::i32_011e6878 = 0;
    g::i32_011e687c = 0;
    g::i32_011e6888 = 0;
    g::i32_011e688c = 0;
    g::i32_011e6894 = 0;
    g::i32_011e6898 = 0;
    tick(8);
    PauseGame(1, sx64(0));
    tick(8);
    SpriteMenuSetLayerPriorityAllLayer(n2, 4);
    int32_t n3{};
    do
    {
        tick(32);
        tick(8);
        gamecore_sub_013A1E50();
        tick(8);
        n3 = gamecore_sub_013A2410(n2, p1, 18770040, 0, 0, 0, 0, 0, 0.0f, fr);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13a3e08u);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13a3e14u);
        slot::scrRun(fr, xd, nd, 0x13a3e1cu);
    } while (n3 == 0);
    if (g::i32_011e6898 == 0)
    {
        tick(8);
        ScrSpriteParamEnd(fr, 0, fr);
        tick(8);
        LoadWaitCancel(0);
    }
    else
    {
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n4 = SpriteMenuIsFadeCheckAllLayer(n2);
            if (n4 == 0)
                break;
            slot::dyn(at<int32_t>(p1 + 40), n2, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13a3e44u);
            slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13a3e50u);
            slot::scrRun(fr, xd, nd, 0x13a3e58u);
        }
        tick(8);
        ScrSpriteParamEnd(fr, g::i32_011e6898, fr);
        tick(8);
        const int32_t n5 = gStatGetOmakeStatAdrs();
        if (((uint64_t)((int64_t)(at<uint64_t>(n5) << 24) >> 32) & 1ull) == 0ull)
        {
            tick(8);
            LoadWaitCancel(1);
        }
        else
        {
            tick(8);
            setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
            tick(8);
            fadeOut(1, 0, 1.0f, fr);
            tick(8);
            LoadWaitCancel(0);
        }
    }
    tick(8);
    const int32_t n6 = ReleaseGame(1);
    return n6;
}

// bootMemoryCardLoadScriptNoBlock (0x13a3f20)
int32_t bootMemoryCardLoadScriptNoBlock(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n3 = g::i32_01466780;
    if (n3 != 0)
        return n3;
    tick(8);
    float xd{};
    gcCreateScriptObj(g::a_0140b0e8, 0, g::a_001e0c88, 4096, 0, 1, fr, xd);
    const int32_t n4 = at<int32_t>(linked<0x13a3f7cu, 0x13a3f84u>());
    g::i32_011e6f80 = n2;
    g::i32_01466780 = 2;
    tick(8);
    n3 = _SCRStartSpriteMenuAnim(n4, 0, n1, 0, 0, 0, 18743296, 0, fr, xd);
    g::i32_01466780 = 0;
    return n3;
}

// bootMemoryCardSaveScript (0x13a3fc8)
void bootMemoryCardSaveScript(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_01466780 != 0)
        return;
    const int32_t n3 = at<int32_t>(linked<0x13a3fe8u, 0x13a3ff4u>());
    g::i32_01466780 = 1;
    at<int32_t>(fr) = 0;
    tick(8);
    float xd{};
    _SCRStartSpriteMenuAnim(n3, 0, 0, fr, 0, n1, g::a_01466780, n2, fr, xd);
    if (at<int32_t>(fr) != 0)
        g::i32_01466780 = 0;
    else
    {
        do
        {
            tick(32);
            uint32_t nd{};
            slot::scrRun(fr, xd, nd, 0x13a4028u);
        } while (at<int32_t>(fr) == 0);
        g::i32_01466780 = 0;
    }
}

// bootMemoryCardSaveScriptNoBlock (0x13a4048)
int32_t bootMemoryCardSaveScriptNoBlock(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n4 = g::i32_01466780;
    if (n4 != 0)
        return n4;
    const int32_t n5 = at<int32_t>(linked<0x13a4068u, 0x13a4070u>());
    g::i32_01466780 = 1;
    tick(8);
    float xd{};
    n4 = _SCRStartSpriteMenuAnim(n5, 0, 0, 0, 0, n1, n2, n3, fr, xd);
    g::i32_01466780 = 0;
    return n4;
}

// gamecore_sub_013A4760 (0x13a4760)
int32_t gamecore_sub_013A4760(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a4770u);
    return (int32_t)((at<uint64_t>(n2) & 0x2000000000000000ull) < 1ull);
}

// gamecore_sub_013A4790 (0x13a4790)
void gamecore_sub_013A4790(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13a47a8u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a47b0u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x13a47c4u);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13a47d4u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13a47dcu);
        slot::scrRunM(1, fr, xd, nd, 0x13a47e4u);
    }
}

// gamecore_sub_013A47F0 (0x13a47f0)
int32_t gamecore_sub_013A47F0(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a4804u);
    return (int32_t)((at<uint64_t>(p1 + 8) ^ at<uint64_t>(n2) & at<uint64_t>(p1)) < 1ull);
}

// SCRCanossaWallBreakEnd (0x13a4830)
int32_t SCRCanossaWallBreakEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a4870);
}

// SCRCanossaWallDelete (0x13a4850)
int32_t SCRCanossaWallDelete(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a48b8);
}

// gamecore_sub_013A4870 (0x13a4870)
int32_t gamecore_sub_013A4870(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13a4884u);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13a4894u);
    n7 = at<int32_t>(p1 + 16864);
    if (n7 <= 0)
    {
        r_f0 = x1;
        return n7;
    }
    at<int32_t>(p1 + 16864) = n7 - 1;
    r_f0 = x1;
    return n7;
}

// gamecore_sub_013A48B8 (0x13a48b8)
int32_t gamecore_sub_013A48B8(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    setGameFlagForGameObj(at<int32_t>(at<int32_t>(linked<0x13a48bcu, 0x13a48c4u>()) + 8), fr);
    setGameFlagForGameObj(at<int32_t>(at<int32_t>(linked<0x13a48d0u, 0x13a48d4u>()) + 8), fr);
    const int32_t n1 = at<int32_t>(at<int32_t>(linked<0x13a48e0u, 0x13a48e4u>()) + 8);
    return setGameFlagForGameObj(n1, sp);
}

// nico_minotaur_weaponstart (0x13a4a68)
void nico_minotaur_weaponstart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13a4a80u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a4a88u);
    for (;;)
    {
        tick(32);
        slot::UpdateLayoutClassPastSimpleGeometry(n2, fr, xd, nd, 0x13a4aa0u);
        slot::UpdateLayoutClassParentGeometry(n2, 0, 0, fr, xd, nd, 0x13a4ab0u);
        slot::UpdateLayoutClassSimpleGeometry(n2, g::f32_014657d4, fr, xd, nd, 0x13a4abcu);
        slot::scrRun(fr, xd, nd, 0x13a4ac4u);
    }
}

// gamecore_sub_013A4E40 (0x13a4e40)
void gamecore_sub_013A4E40(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13a4e58u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a4e60u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x13a4e74u);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13a4e84u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13a4e8cu);
        slot::scrRunM(1, fr, xd, nd, 0x13a4e94u);
    }
}

// gamecore_sub_013A4EA0 (0x13a4ea0)
int32_t gamecore_sub_013A4EA0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a4eb0u);
    return (int32_t)((at<uint64_t>(n2) & 0x7c000000ull ^ 0x64000000ull) < 1ull);
}

// SCRMinotourCFallWeapon (0x13a5a48)
int32_t SCRMinotourCFallWeapon(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5c88);
}

// SCRMinotourCSetFallWeaponFlag (0x13a5a68)
int32_t SCRMinotourCSetFallWeaponFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5cc8);
}

// gamecore_sub_013A5A88 (0x13a5a88)
int32_t gamecore_sub_013A5A88(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a5a9cu);
    return (int32_t)((at<uint64_t>(p1 + 8) ^ at<uint64_t>(n2) & at<uint64_t>(p1)) < 1ull);
}

// SCRConditionMinoCTargetWallChangeChack (0x13a5ac8)
int32_t SCRConditionMinoCTargetWallChangeChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5ad8u);
    return at<int32_t>(p1 + 16888);
}

// SCRFuncMinoCTargetWallReset (0x13a5ae8)
uint32_t SCRFuncMinoCTargetWallReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5af8u);
    at<int32_t>(p1 + 16888) = 0;
    return p1;
}

// SCRFuncMinoCAtkCountInit (0x13a5b08)
uint32_t SCRFuncMinoCAtkCountInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b18u);
    at<int32_t>(p1 + 16872) = 0;
    return p1;
}

// SCRFuncMinoCAddAtkCount (0x13a5b28)
uint32_t SCRFuncMinoCAddAtkCount(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b38u);
    at<int32_t>(p1 + 16872) = at<int32_t>(p1 + 16872) + 1;
    return p1;
}

// SCRConditionMinoCAtkCountChack (0x13a5b50)
int32_t SCRConditionMinoCAtkCountChack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b64u);
    return (int32_t)(n2 < at<int32_t>(p1 + 16872));
}

// SCRMinoCSetAddFlag (0x13a5b80)
int32_t SCRMinoCSetAddFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d00);
}

// SCRMinoCResetAddFlag (0x13a5ba0)
int32_t SCRMinoCResetAddFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d38);
}

// SCRConditionMinoCAddFlagChack (0x13a5bc0)
int32_t SCRConditionMinoCAddFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5bd0u);
    return at<int32_t>(p1 + 16876);
}

// SCRConditionMinoCWallCaseFlagChack (0x13a5be0)
int32_t SCRConditionMinoCWallCaseFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5bf0u);
    return at<int32_t>(p1 + 16880);
}

// SCRFuncMinoCSetPlayerInCorridorFlag (0x13a5c00)
uint32_t SCRFuncMinoCSetPlayerInCorridorFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c10u);
    at<int32_t>(p1 + 16884) = 1;
    return p1;
}

// SCRFuncMinoCResetPlayerInCorridorFlag (0x13a5c28)
uint32_t SCRFuncMinoCResetPlayerInCorridorFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c38u);
    at<int32_t>(p1 + 16884) = 0;
    return p1;
}

// SCRFuncMinoCPlayerInCorridorFlagChack (0x13a5c48)
int32_t SCRFuncMinoCPlayerInCorridorFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c58u);
    return at<int32_t>(p1 + 16884);
}

// gamecore_sub_013A5C88 (0x13a5c88)
int32_t gamecore_sub_013A5C88(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c9cu);
    const int32_t n2 = slot::_gameFlagChk(319, xd, nd, 0x13a5ca8u);
    if (n2 != 0)
        return n2;
    at<int32_t>(p1 + 16896) = 1;
    return 1;
}

// gamecore_sub_013A5CC8 (0x13a5cc8)
int32_t gamecore_sub_013A5CC8()
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::_gameFlagChk(319, xd, nd, 0x13a5cd8u);
    if (n1 != 0)
        return n1;
    return slot::_gameFlagSet(319, xd, nd, 0x0u);
}

// gamecore_sub_013A5D00 (0x13a5d00)
int32_t gamecore_sub_013A5D00(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13a5d14u);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13a5d24u);
    at<int32_t>(p1 + 16876) = 1;
    r_f0 = x1;
    return p1;
}

// gamecore_sub_013A5D38 (0x13a5d38)
int32_t gamecore_sub_013A5D38(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13a5d4cu);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13a5d5cu);
    at<int32_t>(p1 + 16876) = 0;
    r_f0 = x1;
    return p1;
}

// gamecore_sub_013A5D70 (0x13a5d70)
uint64_t gamecore_sub_013A5D70(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5d80u);
    const int32_t n2 = at<int32_t>(p1 + 16868);
    if (n2 == 0)
        return sx64(p1);
    const int32_t n3 = GetScriptAnimationObjChildObjWithName(n2, g::a_014692d0);
    const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13a5da4u);
    const int32_t n4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    return ChangeCollisionResourceAttribute(n4, 1ull, 1ull, 1ull, 1ull, 1ull, 0ull);
}

// SCRSetupMissile1 (0x13a6f18)
int32_t SCRSetupMissile1(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n2;
    const int32_t n5 = at<int32_t>(linked<0x13a6f1cu, 0x13a6f28u>());
    at<int32_t>(fr + 8) = n3;
    at<int32_t>(fr + 44) = 1;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 12) = 0;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 16) = 0;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 1;
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 40) = 0;
    at<int32_t>(fr + 48) = 0;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 56) = 0;
    tick(8);
    const int32_t n6 = initScriptLayoutObj(g::a_001e0c88, n5, fr, n4, 4, n1, 0, fr);
    if (n6 == 0)
        return n6;
    uint32_t nd{};
    float xd{};
    return slot::isysAddGroupWithLinkParam(n6, g::a_014658d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a6fa4u);
}

// gamecore_sub_013A6FE0 (0x13a6fe0)
int32_t gamecore_sub_013A6FE0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a6ff0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x4000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull)
    {
        if (w2 == 0x24000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x380000000ull || w3 == 0x280000000ull || w3 == 0x100000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// gamecore_sub_013A70D0 (0x13a70d0)
int32_t gamecore_sub_013A70D0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = arrowFilter(n1, fr);
    if (n2 == 0)
        return n2;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a70f4u);
    return (int32_t)(((uint32_t)at<uint64_t>(n3) & 1) == 0);
}

// gamecore_sub_013A7118 (0x13a7118)
int32_t gamecore_sub_013A7118(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13a7134u);
    float x1 = 0.0f;
    float x2 = g::f32_014657d0;
    for (;;)
    {
        tick(32);
        const float x3 = x1 + fin(x2);
        float x4{};
        const int32_t n1 = slot::scrRunM(1, fr, x4, nd, 0x13a715cu);
        if (x3 >= 5.0f)
        {
            r_f0 = x4;
            return n1;
        }
        x1 = x3;
        x2 = g::f32_014657d0;
    }
}

// CalcFootVec (0x13a7218)
void CalcFootVec(int32_t n1, gptr<S7844> p1, gptr<S7845> p2, gptr<S7846> p3)
{
    const float x1 = p2->f32_000c;
    const float x2 = p1->f32_000c;
    const float x3 = fin(p2->f32_0000) - fin(p1->f32_0000);
    const float x4 = fin(p2->f32_0004) - fin(p1->f32_0004);
    const float x5 = fin(p2->f32_0008) - fin(p1->f32_0008);
    const float x6 = x4 * fin(p3->f32_0004);
    const float x7 = fin(p3->f32_0000);
    const float x8 = fin(p3->f32_0004);
    const float x9 = fin(p3->f32_0008);
    const float x10 = x8 * x8;
    const float x11 = fdiv(fin(-asfloat((uint32_t)(asint(x3 * fin(p3->f32_0000) + x6 + x5 * fin(p3->f32_0008)) | 0))), fin(asfloat((uint32_t)(asint(x7 * x7 + x10 + x9 * x9) | 0))));
    const float x12 = p3->f32_0004;
    const float x13 = p3->f32_0008;
    const float x14 = p3->f32_000c;
    at<float>(n1) = fin(p3->f32_0000) * x11 + x3;
    at<float>(n1 + 4) = fin(x12) * x11 + x4;
    at<float>(n1 + 8) = fin(x13) * x11 + x5;
    at<float>(n1 + 12) = fin(x14) * x11 + (fin(x1) - fin(x2));
}

// CalcFootPos (0x13a7298)
uint64_t CalcFootPos(int32_t n1, gptr<S7847> p1, gptr<S7848> p2, gptr<S7849> p3, float &r_f0)
{
    const float x1 = (fin(p2->f32_0004) - fin(p1->f32_0004)) * fin(p3->f32_0004);
    const float x2 = fin(p3->f32_0000);
    const float x3 = fin(p3->f32_0004);
    const float x4 = fin(p3->f32_0008);
    const float x5 = x3 * x3;
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x2 * x2 + x5 + x4 * x4) | sx64(asint(x5)) << 32;
    const float x6 = fdiv(fin(-asfloat((uint32_t)(asint((fin(p2->f32_0000) - fin(p1->f32_0000)) * fin(p3->f32_0000) + x1 + (fin(p2->f32_0008) - fin(p1->f32_0008)) * fin(p3->f32_0008)) | 0))), fin(asfloat((uint32_t)w1)));
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const float x10 = p3->f32_0004;
    const float x11 = p3->f32_0008;
    const float x12 = p3->f32_000c;
    at<float>(n1) = fin(p3->f32_0000) * x6 + fin(p2->f32_0000);
    at<float>(n1 + 4) = fin(x10) * x6 + fin(x7);
    at<float>(n1 + 8) = fin(x11) * x6 + fin(x8);
    at<float>(n1 + 12) = fin(x12) * x6 + fin(x9);
    r_f0 = x6;
    return w1;
}

// CalcDistancePointAndLine (0x13a7408)
float CalcDistancePointAndLine(int32_t n1, gptr<S7858> p1, gptr<S7859> p2)
{
    const float x1 = fin(p1->f32_0000) - fin(at<float>(n1));
    const float x2 = fin(p1->f32_0004) - fin(at<float>(n1 + 4));
    const float x3 = fin(p1->f32_0008) - fin(at<float>(n1 + 8));
    const float x4 = x2 * fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0000);
    const float x6 = fin(p2->f32_0004);
    const float x7 = fin(p2->f32_0008);
    const float x8 = x6 * x6;
    const float x9 = fdiv(fin(-asfloat((uint32_t)(asint(x1 * fin(p2->f32_0000) + x4 + x3 * fin(p2->f32_0008)) | 0))), fin(asfloat((uint32_t)(asint(x5 * x5 + x8 + x7 * x7) | 0))));
    const float x10 = fin(p2->f32_0000) * x9 + x1;
    const float x11 = fin(p2->f32_0004) * x9 + x2;
    const float x12 = fin(p2->f32_0008) * x9 + x3;
    const float x13 = x11 * x11;
    return asfloat((uint32_t)(asint(0.0f + fsqrt(x10 * x10 + x13 + x12 * x12)) | 0));
}

// MVHIST_Init (0x13a74b0)
void MVHIST_Init(gptr<S7860> p1)
{
    int32_t n1 = p1;
    int32_t n2 = (uint32_t)p1 + 1440;
    int32_t n3 = 89;
    int32_t n4 = (uint32_t)p1 + 2896;
    for (;;)
    {
        at<q128>(n1) = q128{0, 0};
        at<q128>(n2) = q128{0, 0};
        at<int32_t>(n4) = 0;
        if (n3 - 1 < 0)
        {
            p1->i32_0cb8 = 0;
            return;
        }
        n1 += 16;
        n2 += 16;
        n3 -= 1;
        n4 += 4;
    }
}

// IsTouchableObj (0x13a7608)
int32_t IsTouchableObj(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x4 = fin(x2);
    const float x5 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13a7640u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a764cu);
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x6 = fin(at<float>(p4)) - fin(at<float>(p3));
    const float x7 = fin(at<float>(p4 + 4)) - fin(at<float>(p3 + 4));
    const float x8 = fin(at<float>(p4 + 8)) - fin(at<float>(p3 + 8));
    const float x9 = fin(asfloat((uint32_t)(asint(x6 * x6 + x8 * x8) | 0)));
    int32_t n3{};
    if (x5 * x5 >= x9)
        n3 = 0;
    else
    {
        if (x9 >= x4 * x4)
            return 0;
        SCRGetDir(fr, n1);
        float x10{};
        z2c::SCRGetAngle(at<int32_t>(p2 + 308), fr, at<int32_t>(p1 + 308), fr, x10);
        n3 = fin(fabs_(x10)) < fin(x3) ? 1 : 0;
    }
    return n3;
}

// gamecore_sub_013A7E20 (0x13a7e20)
int32_t gamecore_sub_013A7E20(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a7e30u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x34000000ull));
}

// gamecore_sub_013A7E58 (0x13a7e58)
int32_t gamecore_sub_013A7E58(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a7e70u);
    const uint64_t w1 = at<uint64_t>(n2);
    const int32_t n3 = slot::GetCollisionDBPlane(n1, fr, xd, nd, 0x13a7e84u);
    const float x1 = GetPlaneSlopeDegree(n3, fr);
    const float x2 = fabs_(x1);
    int32_t n4{};
    if (7e+01f < fin(x2))
    {
        n4 = 0;
        r_f0 = x2;
        return n4;
    }
    n4 = (int32_t)((w1 & 0x7c000000ull ^ 0x34000000ull) < 1ull);
    r_f0 = x2;
    return n4;
}

// gamecore_sub_013A7EC8 (0x13a7ec8)
void gamecore_sub_013A7EC8(gptr<S7864> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = linkhi<0x13a7edcu>();
    const uint32_t n2 = linkhi<0x13a7ef0u>();
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13a7ef4u);
    for (;;)
    {
        tick(32);
        const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13a7f00u);
        tick(8);
        SCRExecBossPreProcess(p1->p_0000, fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n4, fr, xd, nd, 0x13a7f14u);
        tick(8);
        updateScriptDataSystem(n4, fr);
        const uint32_t p2 = slot::getSCRDataCtrlWork(n3, fr, xd, nd, 0x13a7f24u);
        const uint32_t p3 = slot::GetCharacterClass(n3, xd, nd, 0x13a7f30u);
        const uint32_t p4 = at<int32_t>(n1 + linklo<0x13a7f3cu>());
        if (at<int32_t>(p3 + 1872) == at<int32_t>(p2 + 16752))
            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(p4 + 8), fr, xd, nd, 0x13a7f60u);
        else
            slot::CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(p4 + 8), at<int32_t>(at<int32_t>(n2 + linklo<0x13a7f40u>()) + 4), fr, xd, nd, 0x13a7f50u);
        slot::gamecore_sub_013A7CD8(n3, fr, xd, nd, 0x13a7f68u);
        slot::isysGetThisSubThread(xd, nd, 0x13a7f70u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13a7f78u);
        slot::scrRunM(1, fr, xd, nd, 0x13a7f80u);
    }
}

// SCRFuncNargaSetWallAttainPos (0x13a8378)
int32_t SCRFuncNargaSetWallAttainPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a839cu);
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a83a8u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a83b4u);
    const float x3 = at<float>(p1 + 23188);
    const float x4 = at<float>(p1 + 23192);
    const float x5 = at<float>(p1 + 23196);
    at<float>(fr) = fin(at<float>(p1 + 23184)) * x2;
    at<float>(fr + 4) = fin(x3) * x2;
    at<float>(fr + 8) = fin(x4) * x2;
    at<float>(fr + 12) = x5;
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    const float x8 = at<float>(fr + 12);
    const float x9 = at<float>(p3 + 4);
    const float x10 = at<float>(p3 + 8);
    at<float>(fr) = fin(at<float>(fr)) + fin(at<float>(p3));
    at<float>(fr + 4) = fin(x6) + fin(x9);
    at<float>(fr + 8) = fin(x7) + fin(x10);
    at<float>(fr + 12) = x8;
    at<float>(fr + 12) = 1.0f;
    const int32_t n3 = setAttainmentPosAndLock(n2, fr);
    return n3;
}

// SCRFuncNargaSetWallAttainDir (0x13a8418)
int32_t SCRFuncNargaSetWallAttainDir(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a8434u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a8440u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a844cu);
    const uint32_t p4 = at<int32_t>(p3 + 308);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    const float x1 = at<float>(p5 + 4);
    const float x2 = at<float>(p5 + 8);
    const float x3 = at<float>(p5 + 12);
    const float x4 = at<float>(p4 + 4);
    const float x5 = at<float>(p4 + 8);
    const float x6 = at<float>(p4 + 12);
    at<float>(p1 + 23184) = fin(at<float>(p5)) - fin(at<float>(p4));
    at<float>(p1 + 23188) = fin(x1) - fin(x4);
    at<float>(p1 + 23192) = fin(x2) - fin(x5);
    at<float>(p1 + 23196) = fin(x3) - fin(x6);
    at<int32_t>(p1 + 23188) = 0;
    const float x7 = fin(at<float>(p1 + 23184));
    const float x8 = fin(at<float>(p1 + 23188));
    const float x9 = fin(at<float>(p1 + 23192));
    const float x10 = at<float>(p1 + 23196);
    const float x11 = frsqrt(1.0f, 1.0f * (x7 * x7) + 1.0f * (x8 * x8) + 1.0f * (x9 * x9));
    at<float>(p1 + 23184) = x7 * x11;
    at<float>(p1 + 23188) = x8 * x11;
    at<float>(p1 + 23192) = x9 * x11;
    at<float>(p1 + 23196) = x10;
    return p1 + 23184;
}

// SCRFuncNargaFloatMain (0x13a84b0)
int32_t SCRFuncNargaFloatMain(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x4 = fin(x2);
    const float x5 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a84dcu);
    const float x6 = fin(at<float>(p1 + 16548));
    if (x6 < x5)
        x1 = (fin(x1) - x4) * fdiv(x6, x5) + x4;
    const int32_t n2 = at<int32_t>(p1 + 15632 + 188);
    const float x7 = at<float>(p1 + 15632 + 196);
    return setOffsetParamWormCtrlWork(n1, p1 + 15632, n2, x1, x7, fr + 48);
}

// SCRFuncNargaSetPlayerDamage (0x13a8538)
uint32_t SCRFuncNargaSetPlayerDamage(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a854cu);
    at<int32_t>(p1 + 23204) = n2;
    return p1;
}

// SCRConditionNargaWallCheck (0x13a8668)
int32_t SCRConditionNargaWallCheck(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a867cu);
    return (int32_t)((n2 ^ at<int32_t>(p1 + 23200)) == 0);
}

// SCRConditionNargaPlayerDamage (0x13a8698)
int32_t SCRConditionNargaPlayerDamage(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a86a8u);
    return (int32_t)(at<int32_t>(p1 + 23204) != 0);
}

// SCRFuncNargaWayVolumeMain (0x13a86c0)
int32_t SCRFuncNargaWayVolumeMain(int32_t n1, gptr<S7865> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a86e0u);
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n4 = at<int32_t>(p3 + 8);
    if (n4 == 0)
        return p3;
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a8748u);
    const int32_t n5 = at<int32_t>(p4 + 308);
    return slot::CheckCollisionInsideOfSurfaceXZ(n2 + 23208, n4, n5, fr + 32, xd, nd, 0x0u);
}

// SCRConditionNargaWallNear (0x13a8788)
int32_t SCRConditionNargaWallNear(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a87a4u);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 23208) & w1) < 1ull);
}

// constructor_nico_sight_on (0x13a8978)
void constructor_nico_sight_on(gptr<S7866> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    constructor_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    p1->i32_014c = 0;
    p1->q_0150 = g::q_001e0f90;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 352, 0.0001f, 0.0f);
    set_param_double_spring_interp_common((uint32_t)p1 + 352, 9.0f, 3.1415925f, 4.5f, -1.0f);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 352, 1, 0, 0);
    p1->i32_01a0 = 0;
    p1->i32_01a4 = 0;
    p1->q_01b0 = g::q_001e0fd0;
    p1->q_01c0 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_01e0 = 0;
    p1->q_01d0 = q1;
    q128 q2 = g::q_001e0fc0;
    p1->f32_0208 = 0.0f;
    p1->q_01f0 = q2;
    p1->f32_0204 = 0.0f;
    p1->f32_0200 = 0.0f;
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 524, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 524, 9.0f, -1.0f, 4.5f, -1.0f);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 556, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 556, 12.0f, -1.0f, 6.0f, -1.0f);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 592, 0.0001f, 0.0f);
    set_param_double_spring_interp_common((uint32_t)p1 + 592, 12.0f, -1.0f, 6.0f, -1.0f);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 592, 1, 0, 0);
    p1->i32_0290 = 0;
    p1->f32_02c4 = 0.0f;
    p1->f32_029c = 0.0f;
    p1->f32_02a4 = 0.0f;
    p1->f32_02a0 = 0.0f;
    p1->f32_02ac = 0.0f;
    p1->f32_02a8 = 0.0f;
    p1->f32_02b4 = 0.0f;
    p1->f32_02b0 = 0.0f;
    p1->f32_02d4 = 0.0f;
    p1->f32_02d0 = 0.0f;
    p1->f32_02cc = 0.0f;
    p1->f32_02c8 = 0.0f;
    p1->i32_0294 = 0;
    p1->i32_0298 = 0;
    p1->i32_02c0 = 0;
    p1->i32_02bc = 0;
    p1->i32_02b8 = 0;
}

// gamecore_sub_013A93A8 (0x13a93a8)
float gamecore_sub_013A93A8(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{};
    float x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{};
    if (n1 != 1)
    {
        n2 = p1->p_0000;
        if (n2 != 1)
        {
            x3 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x3, p1->f32_0150, x4);
            x5 = fin(x4);
            if (0.34906584f <= x5)
                n3 = 1;
            else
                n3 = x5 <= -0.34906584f ? -1 : 0;
        }
        else
        {
            n4 = z2c::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(1, (uint32_t)p1 + 12, fr, x1, x2, xd);
            if (n4 != n2)
                n3 = 0;
            else
                n3 = 0.0f >= fin(x1) ? -1 : 1;
        }
        if (n3 != 1)
        {
            if (n3 != -1)
            {
                x6 = p1->f32_02a0;
                x7 = p1->f32_0228;
                x8 = fin(x7);
                if (fin(x6) < x8)
                    goto L_13a94d4;
                x6 = p1->f32_02a4;
                if (x8 >= fin(x6))
                {
                    x6 = x7;
                    goto L_13a94d4;
                }
            }
            else
                x6 = p1->f32_02ac;
        }
        else
            x6 = p1->f32_02a8;
L_13a94d4:;
        doit_double_spring_interp_cntrl((uint32_t)p1 + 524, 0, x6, g::f32_014657d0, fr + 48, x9);
        return x9;
    }
    reset_double_spring_interp_cntrl((uint32_t)p1 + 524, 0.0f, x10);
    return x10;
}

// doit_nico_sight_on (0x13a9508)
void doit_nico_sight_on(gptr<S7867> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n1 = is_doing_nico_sight_on(p1);
    if (n1 != 1)
        return;
    tick(8);
    gamecore_sub_013A9710(p1, 0, x2, x3, fr);
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_013A8BB8(p1, 0, x1, fr, xd, nd, 0x13a956cu);
    slot::gamecore_sub_013A9060(p1, 0, x2, x3, fr, xd, nd, 0x13a9580u);
    p1->i32_014c = 0;
    const int32_t n2 = p1->i32_0294;
    if (n2 != 2)
    {
        if (n2 != n1)
            return;
        const int32_t n3 = p1->i32_02b8;
        if (n3 != n2)
            return;
        const int32_t n4 = p1->p_0004;
        at<float>(fr + 20) = 0.0f;
        at<float>(fr + 16) = 0.0f;
        slot::GAMEUTIL_get_local_directionZ(fr, n4, fr, xd, nd, 0x13a96a4u);
        slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13a96b4u);
        tick(8);
        float x4{};
        z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 16), p1->f32_02c4, x4);
        tick(8);
        const float x5 = GAMEUTIL_get_difference_yaw_and_yaw(x4, p1->f32_0200);
        if (2.2689278f <= fin(x5))
            p1->i32_014c = n3;
        return;
    }
    int32_t n5{};
    if (p1->i32_0000 != n1)
    {
        tick(8);
        const float x6 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        tick(8);
        const float x7 = GAMEUTIL_get_difference_yaw_and_yaw(x6, p1->f32_0150);
        n5 = 0.17453292f <= fin(x7) ? 1 : 0;
    }
    else
    {
        tick(8);
        const float x8 = z2c::get_base_yaw_move_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        const int32_t n6 = slot::GAMEUTIL_is_nearly_equal_zero(x8, 0.00029999999f, xd, nd, 0x13a95bcu);
        n5 = n6 != 0 ? 0 : 1;
    }
    if (n5 == 1)
    {
        tick(8);
        float x9{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0280, p1->f32_0270, x9);
        const int32_t n7 = slot::GAMEUTIL_is_nearly_equal_zero(x9, 0.00029999999f, xd, nd, 0x13a962cu);
        if (n7 == 0)
        {
            if (0.0f >= fin(x9))
            {
                tick(8);
                gamecore_sub_013AA590(p1, fr);
            }
            else
            {
                tick(8);
                gamecore_sub_013AA5B8(p1, fr);
            }
        }
    }
    tick(8);
    gamecore_sub_013AA540(p1, p1->f32_0280, fr);
}

// gamecore_sub_013A9710 (0x13a9710)
void gamecore_sub_013A9710(gptr<S7874> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    float x3{}, x4{}, x5{}, x6{}, x7{}, xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p2{}, nd{};
    x3 = fin(x1);
    n2 = p1->i32_014c;
    if (n2 != 1)
    {
        n3 = p1->p_0000;
        z2c::gamecore_sub_013A9A88(n2, p1, n1, fr, x1, x2);
        n4 = p1->i32_0290;
        if (n4 != 0)
        {
            n5 = p1->p_0000;
            if (n5 != 1)
            {
                x4 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
                GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, p1->f32_0150, x5);
                x6 = fin(x5);
                n6 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
                if (n6 == 0)
                    n6 = p1->p_0004;
                p2 = GAMEUTIL_get_motion_kind(n6);
                if (p2 == 0)
                    n7 = 1;
                else
                    n7 = at<int32_t>(p2 + 116) != 0 ? 0 : 1;
                if (n3 != 2)
                    p1->i32_01a0 = 0;
                if (n7 != 1)
                {
                    if (x6 < 0.0f)
                        x5 = -x5;
                    x7 = GAMEUTIL_get_dist_ratio(x5, 0.17453292f, 0.6981317f);
                    if (x6 >= 0.0f)
                    {
                        if (0.17453292f >= x6)
                            goto L_13a99b8;
                    }
                    else if (x6 >= -0.17453292f)
                        goto L_13a99b8;
                    if (0.0f >= x6)
                    {
                        gamecore_sub_013AA590(p1, fr);
                        SCRPlayableCharaTurnDirectInput(p1->p_0004, -x7);
                        goto L_13a99b0;
                    }
                    gamecore_sub_013AA5B8(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x7);
                    goto L_13a99b0;
L_13a99b8:;
                    gamecore_sub_013AA6F0(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x7);
                    p1->i32_01a0 = 0;
                    goto L_13a99d0;
                }
                if (x6 >= 0.0f)
                {
                    if (0.26179937f >= x6)
                        goto L_13a98f0;
                }
                else if (0.26179937f >= fin(-x5))
                    goto L_13a98f0;
                if (0.0f >= x6)
                {
                    gamecore_sub_013AA590(p1, fr);
                    goto L_13a99b0;
                }
                gamecore_sub_013AA5B8(p1, fr);
                goto L_13a99b0;
L_13a98f0:;
                gamecore_sub_013AA6F0(p1, fr);
                p1->i32_01a0 = 0;
                goto L_13a99d0;
L_13a99b0:;
                p1->i32_01a0 = 1;
L_13a99d0:;
                gamecore_sub_013AA5E0(p1, n3, 0, fr);
                n8 = p1->p_0004;
            }
            else
            {
                n9 = z2c::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(n4, (uint32_t)p1 + 12, fr, x1, x2, xd);
                if (n9 == n5)
                {
                    if (0.0f < x3)
                    {
                        gamecore_sub_013AA5B8(p1, fr);
                        n8 = p1->p_0004;
                        goto L_13a99e4;
                    }
                    if (x3 < 0.0f)
                    {
                        gamecore_sub_013AA590(p1, fr);
                        n8 = p1->p_0004;
                        goto L_13a99e4;
                    }
                }
                gamecore_sub_013AA6F0(p1, fr);
                n8 = p1->p_0004;
            }
L_13a99e4:;
            at<float>(fr + 20) = 0.0f;
            at<float>(fr + 16) = 0.0f;
            slot::GAMEUTIL_get_local_directionZ(fr, n8, fr, xd, nd, 0x13a99f8u);
            slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13a9a08u);
            z2c::set_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, at<float>(fr + 16));
            n10 = p1->p_0000;
        }
        else
        {
            if ((uint32_t)p1->p_0000 != 2)
                goto L_13a9a38;
            gamecore_sub_013AA5E0(p1, n3, 1, fr);
            n10 = p1->p_0000;
        }
        if (n10 == 2)
            goto L_13a9a24;
L_13a9a38:;
        z2c::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0);
        goto L_13a9a44;
    }
    p1->p_0000 = 1;
L_13a9a24:;
    z2c::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 1);
L_13a9a44:;
    doit_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
}

// get_object_local_merge_yaw_nico_sight_on (0x13a9bf8)
float get_object_local_merge_yaw_nico_sight_on(gptr<S7882> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->p_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_get_local_directionZ(fr, n1, fr, xd, nd, 0x13a9c20u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13a9c30u);
    float x1{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>(fr + 16), p1->f32_0280, x1);
    float x2{};
    z2c::GAMEUTIL_increase_yaw(0, x1, p1->f32_0248, x2);
    return x2;
}

// get_radiate_direction_nico_sight_on (0x13a9c60)
void get_radiate_direction_nico_sight_on(int32_t n1, gptr<S2584> p1, uint32_t sp)
{
    float x1{};
    z2c::GAMEUTIL_increase_yaw(0, p1->f32_0280, p1->f32_0248, x1);
    float x2{};
    z2c::GAMEUTIL_increase_pitch(0, 0, p1->f32_0284, 0.0f, 1.4835298f, -1.4835298f, x2);
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_get_direction_by_yaw_pitch(n1, x1, x2, sp, xd, nd, 0x0u);
}

// is_enable_reach_src_yaw_nico_sight_on (0x13a9ce0)
int32_t is_enable_reach_src_yaw_nico_sight_on(gptr<S7883> p1, gptr<S7884> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    if (p1 != 0)
        p1->i32_0000 = 0;
    const int32_t n1 = p2->i32_02b8;
    if (n1 != 1)
        return 1;
    const int32_t n3 = p2->i32_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_get_local_directionZ(fr, n3, fr, xd, nd, 0x13a9d44u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13a9d54u);
    const float x2 = at<float>(fr + 16);
    float x3{};
    z2c::GAMEUTIL_increase_yaw(0, x2, p2->f32_02c4, x3);
    float x4{};
    if (p2->i32_02bc != n1)
        z2c::GAMEUTIL_increase_yaw(0, x2, p2->f32_02d0, x4);
    else
        z2c::GAMEUTIL_increase_yaw(0, x2, p2->f32_02c8, x4);
    float x6{};
    if (p2->i32_02c0 != 1)
    {
        const float x5 = p2->f32_02d4;
        z2c::GAMEUTIL_increase_yaw(0, x2, x5, x6);
    }
    else
        z2c::GAMEUTIL_increase_yaw(0, x2, p2->f32_02cc, x6);
    const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x3, x4, x6, xd);
    int32_t n2{};
    if (n4 != 0)
        n2 = 1;
    else
    {
        if (p1 != 0)
        {
            float x7{};
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, x1, x7);
            float x8{};
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x6, x1, x8);
            const float x9 = fin(x8);
            const float x10 = fin(x7) >= 0.0f ? x7 : -x7;
            const float x11 = fin(x10);
            if (x9 >= 0.0f)
            {
                if (x11 >= x9)
                    p1->f32_0000 = x8;
                else
                    p1->f32_0000 = x7;
            }
            else if (x11 < fin(-x8))
                p1->f32_0000 = x7;
            else
                p1->f32_0000 = x8;
        }
        n2 = 0;
    }
    return n2;
}

// set_parameter_nico_sight_on (0x13a9e98)
void set_parameter_nico_sight_on(gptr<S7885> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const float x9 = at<float>(sp);
    const float x10 = at<float>(sp + 32);
    at<float>(fr + 108) = at<float>(sp + 280);
    at<float>(fr + 16) = x10;
    const float x11 = at<float>(sp + 56);
    const float x12 = fin(x8) * 0.017453292f;
    at<float>(fr + 20) = at<float>(sp + 48);
    const float x13 = at<float>(sp + 64);
    at<float>(fr + 24) = x11;
    const float x14 = at<float>(sp + 72);
    const float x15 = at<float>(sp + 16);
    const float x16 = at<float>(sp + 8);
    const float x17 = at<float>(sp + 24);
    const float x18 = at<float>(sp + 40);
    at<float>(fr + 28) = x13;
    at<float>(fr + 32) = x14;
    const float x19 = at<float>(sp + 120);
    at<float>(fr + 36) = at<float>(sp + 112);
    at<float>(fr + 40) = x19;
    const float x20 = at<float>(sp + 136);
    at<float>(fr + 44) = at<float>(sp + 128);
    at<float>(fr + 48) = x20;
    const float x21 = at<float>(sp + 168);
    at<float>(fr + 52) = at<float>(sp + 144);
    at<float>(fr + 56) = x21;
    const float x22 = at<float>(sp + 184);
    at<float>(fr + 60) = at<float>(sp + 176);
    at<float>(fr + 64) = x22;
    const float x23 = at<float>(sp + 200);
    at<float>(fr + 68) = at<float>(sp + 192);
    at<float>(fr + 72) = x23;
    const float x24 = at<float>(sp + 216);
    at<float>(fr + 76) = at<float>(sp + 208);
    at<float>(fr + 80) = x24;
    const float x25 = at<float>(sp + 240);
    const float x26 = at<float>(sp + 80);
    const float x27 = at<float>(sp + 88);
    const float x28 = at<float>(sp + 96);
    const float x29 = at<float>(sp + 104);
    at<float>(fr + 84) = at<float>(sp + 224);
    const float x30 = at<float>(sp + 152);
    const float x31 = at<float>(sp + 160);
    const int32_t n8 = at<int32_t>(sp + 232);
    at<float>(fr + 88) = x25;
    const float x32 = at<float>(sp + 256);
    at<float>(fr + 92) = at<float>(sp + 248);
    at<float>(fr + 96) = x32;
    const float x33 = at<float>(sp + 272);
    at<float>(fr + 100) = at<float>(sp + 264);
    at<float>(fr + 104) = x33;
    p1->i32_0290 = n1;
    p1->i32_0294 = n2;
    p1->i32_0298 = n3;
    p1->i32_02b8 = n4;
    p1->i32_02bc = n5;
    p1->i32_02c0 = n6;
    p1->f32_02a0 = fin(x2) * 0.017453292f;
    p1->f32_02ac = fin(x5) * 0.017453292f;
    p1->f32_02b0 = fin(x6) * 0.017453292f;
    p1->f32_02b4 = fin(x7) * 0.017453292f;
    p1->f32_02c4 = x12;
    p1->f32_02a4 = fin(x3) * 0.017453292f;
    p1->f32_02a8 = fin(x4) * 0.017453292f;
    p1->f32_029c = x1;
    float x34{};
    z2c::GAMEUTIL_increase_yaw(0, x12, fin(x9) * 0.017453292f, x34);
    const float x35 = p1->f32_02c4;
    p1->f32_02c8 = x34;
    float x36{};
    z2c::GAMEUTIL_increase_yaw(0, x35, fin(x16) * 0.017453292f, x36);
    const float x37 = p1->f32_02c4;
    p1->f32_02cc = x36;
    float x38{};
    z2c::GAMEUTIL_increase_yaw(0, x37, fin(x15) * 0.017453292f, x38);
    const float x39 = p1->f32_02c4;
    p1->f32_02d0 = x38;
    float x40{};
    z2c::GAMEUTIL_increase_yaw(0, x39, fin(x17) * 0.017453292f, x40);
    p1->f32_02d4 = x40;
    set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0.0f, at<float>(fr + 16), 0.0f, x18);
    const float x41 = at<float>(fr + 20);
    const float x42 = at<float>(fr + 24);
    const float x43 = at<float>(fr + 28);
    const float x44 = at<float>(fr + 32);
    at<float>(fr) = at<float>(fr + 36);
    set_offset_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x41, x42, x43, x44, x26, x27, x28, x29, fr);
    float x45{};
    if (p1->i32_0290 != 0)
    {
        z2c::set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n7, 0.0f, 0.0f, 0.0f, 0.0f, x30, x31);
        x45 = at<float>(fr + 56);
    }
    else
    {
        z2c::set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n7, at<float>(fr + 40), at<float>(fr + 44), at<float>(fr + 48), at<float>(fr + 52), x30, x31);
        x45 = at<float>(fr + 56);
    }
    const float x46 = at<float>(fr + 60);
    const float x47 = at<float>(fr + 64);
    const float x48 = at<float>(fr + 68);
    const float x49 = at<float>(fr + 72);
    const float x50 = at<float>(fr + 76);
    const float x51 = at<float>(fr + 80);
    at<float>(fr) = at<float>(fr + 84);
    set_offset_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0.0f, x45, x46, x47, x48, x49, x50, x51, fr);
    z2c::set_base_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n8, at<float>(fr + 88), at<float>(fr + 92), at<float>(fr + 96), at<float>(fr + 100), at<float>(fr + 104), at<float>(fr + 108));
    set_max_min_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 8e+01f, -8e+01f, fr + 256);
}

// set_option_parameter_nico_sight_on (0x13aa1e8)
void set_option_parameter_nico_sight_on(int32_t n1, int32_t n2, int32_t n3, float x1)
{
    z2c::set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl(n1 + 12, n2, n3);
    z2c::set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl(n1 + 12, n3, 0);
    z2c::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(n1 + 12, x1);
    z2c::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(n1 + 12, x1);
}

// begin_nico_sight_on (0x13aa248)
float begin_nico_sight_on(gptr<S1105> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    lib::memset(fr + 16, 0, 16);
    tick(8);
    const float x2 = gamecore_sub_013AA500(n1, fr);
    at<float>(fr + 16) = x2;
    p1->p_0008 = n2;
    p1->p_0004 = n1;
    p1->p_0000 = 1;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    tick(8);
    const float x3 = gamecore_sub_013AA500(n1, fr);
    tick(8);
    begin_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x3, 0.0f);
    p1->i32_014c = 0;
    p1->q_0150 = g::q_001e0f90;
    tick(8);
    reset_double_spring_interp_cntrl3D((uint32_t)p1 + 352, fr);
    p1->i32_01a0 = 0;
    p1->i32_01a4 = 0;
    p1->q_01b0 = g::q_001e0fd0;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_013A8BB8(p1, 1, x1, fr, xd, nd, 0x13aa31cu);
    float x4{};
    slot::gamecore_sub_013A9060(p1, 1, 0.0f, 0.0f, fr, x4, nd, 0x13aa330u);
    return x4;
}

// end_nico_sight_on (0x13aa358)
int32_t end_nico_sight_on(gptr<S7886> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    return end_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
}

// get_merge_yaw_nico_sight_on (0x13aa410)
int32_t get_merge_yaw_nico_sight_on(gptr<S7890> p1, float &r_f0)
{
    float x1{};
    const int32_t n1 = z2c::GAMEUTIL_increase_yaw(0, p1->f32_0280, p1->f32_0248, x1);
    r_f0 = x1;
    return n1;
}

// get_merge_pitch_nico_sight_on (0x13aa438)
float get_merge_pitch_nico_sight_on(gptr<S7891> p1)
{
    float x1{};
    z2c::GAMEUTIL_increase_pitch(0, 0, p1->f32_0284, 0.0f, 1.4835298f, -1.4835298f, x1);
    return x1;
}

// gamecore_sub_013AA500 (0x13aa500)
float gamecore_sub_013AA500(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_get_local_directionZ(fr, n1, fr, xd, nd, 0x13aa520u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13aa530u);
    return at<float>(fr + 16);
}

// gamecore_sub_013AA540 (0x13aa540)
void gamecore_sub_013AA540(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n1 == 0)
        n1 = p1->p_0004;
    GAMEUTIL_act_axis_rot_root_quaternion_abs(n1, g::a_001e0fb0, x1, fr + 32);
}

// gamecore_sub_013AA590 (0x13aa590)
void gamecore_sub_013AA590(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa594u, 0x13aa5a0u>()), at<int32_t>(linked<0x13aa59cu, 0x13aa5a4u>()), sp);
}

// gamecore_sub_013AA5B8 (0x13aa5b8)
void gamecore_sub_013AA5B8(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa5bcu, 0x13aa5c8u>()), at<int32_t>(linked<0x13aa5c4u, 0x13aa5ccu>()), sp);
}

// gamecore_sub_013AA5E0 (0x13aa5e0)
void gamecore_sub_013AA5E0(gptr<S7874> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 16) = x1;
    const float x2 = z2c::get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 20) = x2;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    if (n1 == 2)
        p1->q_0190 = at<q128>(fr);
    else
        reset_double_spring_interp_cntrl3D((uint32_t)p1 + 352, fr);
    float xd{};
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 352, (uint32_t)p1 + 336, 0, g::f32_014657d0, fr, xd);
    if (n2 == 1)
    {
        const float x3 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        float x4{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x3, p1->f32_0190, x4);
        uint32_t nd{};
        slot::update_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x4, fr, xd, nd, 0x13aa6b0u);
    }
    const float x5 = z2c::get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    const float x6 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x5, p1->f32_0194);
    z2c::update_base_pitch_nico_yaw_pitch_cntrl(0, (uint32_t)p1 + 12, fr, x6);
}

// gamecore_sub_013AA6F0 (0x13aa6f0)
void gamecore_sub_013AA6F0(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, 0, at<int32_t>(linked<0x13aa6f4u, 0x13aa700u>()), sp);
}

// gamecore_sub_013AA710 (0x13aa710)
void gamecore_sub_013AA710(gptr<S6497> p1, gptr<S6497> p2, int32_t n1, uint32_t sp)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(p1->p_0004);
    if (n2 != 1)
        return;
    const int32_t n3 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n3 == 0)
    {
        SCRRequestMotionDirect(n3, p1->p_0004, p2, sp);
        return;
    }
    setHorseForceScriptKey(n3, n1, sp);
}

// gamecore_sub_013AA7A8 (0x13aa7a8)
int32_t gamecore_sub_013AA7A8(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1{}, nd{}, n3{}, p2{};
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    float xd{};
    p1 = linked<0x13aa7acu, 0x13aa7b4u>();
    n1 = at<int32_t>(p1 + 12);
    n2 = at<int32_t>(p1 + 16);
    n3 = slot::getGameHardMode(xd, nd, 0x13aa7e8u);
    g::i32_01466884 = 0;
    n4 = (int32_t)(n3 == 0);
    g::i32_01466880 = 0;
    n5 = (int32_t)(n3 != 0);
    n6 = mcGetCompleteTimeAttack(fr, fr + 4);
    if (n1 <= 0)
        n7 = at<int32_t>(fr);
    else
    {
        p2 = n2;
        for (;;)
        {
            if (n3 != 0)
            {
                if (n5 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2 + 8);
                if (n8 != 0)
                {
                    n9 = _omakeGetFlagChk(n8);
                    n5 = n9 == 0 ? 0 : n5;
                    n8 = n9;
                }
            }
            else
            {
                if (n4 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2);
                if (n8 != 0)
                {
                    n6 = _omakeGetFlagChk(n8);
                    if (n6 != 0)
                        goto L_13aa86c;
                    n4 = 0;
                    n8 = n6;
                }
            }
            n6 = n8;
L_13aa86c:;
            if (n1 - 1 == 0)
                break;
            p2 += 20;
            n1 -= 1;
        }
        n7 = at<int32_t>(fr);
    }
    n10 = at<int32_t>(fr + 4);
    if (n7 != 0)
    {
        if (n10 == 0)
        {
            if (n4 == 0 && n5 == 0)
                goto L_13aa8c4;
            g::i32_01466884 = 1;
            at<int32_t>(fr + 4) = 1;
            n10 = 1;
        }
    }
    else
    {
        if (n4 == 0 && n5 == 0)
            goto L_13aa8c4;
        g::i32_01466880 = 1;
        at<int32_t>(fr) = 1;
        n7 = 1;
    }
L_13aa8c4:;
    n11 = mcSetCompleteTimeAttack(n6, n7, n10);
    return n11;
}

// nico_setOmakeItemFlag (0x13aa8f8)
int32_t nico_setOmakeItemFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13aa90cu);
    gameflowSetPauseEnable(0);
    const int32_t n3 = slot::SCRGetGetGeometryPointerLegalParentObj(n2 + 192, fr, xd, nd, 0x13aa920u);
    const uint32_t p1 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aa928u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n4 = at<int32_t>(p2 + 16);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n5));
    int32_t n6{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    gStatGobjDispGflagSet(n6);
    const int32_t n7 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else if (p4 == g::i32_001e0ed4)
        p5 = 0;
    else
        p5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    const int32_t n8 = slot::getGameHardMode(xd, nd, 0x13aaa04u);
    const int32_t n9 = n8 == 0 ? int32_t(at<int32_t>(p5)) : int32_t(at<int32_t>(p5 + 8));
    if (n9 == 0)
        return n8;
    _omakeGetFlagSet(n9);
    return gamecore_sub_013AA7A8(fr + 16);
}

// nico_getOmakeItem (0x13aaa40)
int32_t nico_getOmakeItem(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13aaa64u);
    const int32_t n3 = slot::SCRGetGetGeometryPointerLegalParentObj(p1 + 192, fr, xd, nd, 0x13aaa70u);
    const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aaa78u);
    const uint32_t p3 = at<int32_t>(p2 + 420);
    const uint32_t n4 = at<int32_t>(p3 + 16);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n5));
    int32_t n6{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    gStatGobjDispGflagSet(n6);
    const int32_t n7 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    uint32_t p6{};
    if (p5 == 0)
        p6 = 0;
    else if (p5 == g::i32_001e0ed4)
        p6 = 0;
    else
        p6 = at<int32_t>(p5 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    const int32_t n8 = slot::getGameHardMode(xd, nd, 0x13aab54u);
    const int32_t n9 = n8 == 0 ? int32_t(at<int32_t>(p6)) : int32_t(at<int32_t>(p6 + 8));
    uint32_t n10{};
    if (n9 == 0)
        n10 = 1769472;
    else
    {
        const int32_t n11 = n8 != 0 ? int32_t(p6 + 12) : int32_t(p6 + 4);
        const uint32_t n12 = at<int32_t>(n11);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n11 - n13));
        int32_t n14{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n14 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n14 = 0;
        const int32_t n15 = slot::SCRGetFirstObj(g::a_01465900, n12, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aabe4u);
        tick(8);
        const int32_t n16 = nico_CreatePlayerGetItemObject(n15, n14, fr);
        g::i32_0146687c = n16;
        n10 = linkhi<0x13aabf8u>();
    }
    tick(8);
    const int32_t n17 = _SCRSetupLWS(at<int32_t>(n10 + linklo<0x13aac00u>()), 0, at<int32_t>(p1 + 308), g::a_001e0f40, n2, fr, xd);
    tick(8);
    _SCRStartLWS(n17, -1, 3, 0, fr);
    float x1{};
    const int32_t n18 = slot::isysRequestDeleteObj(n1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 48, x1, nd, 0x0u);
    r_f0 = x1;
    return n18;
}

// nico_delOmakeItem (0x13aac50)
int32_t nico_delOmakeItem(uint32_t sp, float &r_f0)
{
    tick(8);
    gameflowSetPauseEnable(1);
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::isysRequestDeleteObj(g::i32_0146687c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013AAC78 (0x13aac78)
int32_t gamecore_sub_013AAC78(gptr<S7898> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = linked<0x13aac84u, 0x13aac8cu>();
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p2) + 8), 0, 0, 0.0f, fr);
    const uint32_t p3 = linked<0x13aacbcu, 0x13aacc8u>();
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p2) + 8), xd, nd, 0x13aacccu);
    at<int32_t>(p4 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p3) + 8), 0, 0, 0.0f, fr);
    const uint32_t p5 = linked<0x13aacecu, 0x13aacf8u>();
    const uint32_t p6 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p3) + 8), xd, nd, 0x13aacfcu);
    at<int32_t>(p6 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p5) + 8), 0, 0, 0.0f, fr);
    const uint32_t p7 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p5) + 8), xd, nd, 0x13aad24u);
    at<int32_t>(p7 + 4612) = 0;
    if (g::i32_01466888 != 0)
    {
        const int32_t n1 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aad54u);
        tick(8);
        SetCharacterObjDemoMotionMode(n1, 0, 0, 1e+01f, fr);
        const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aad70u);
        const uint32_t p8 = slot::GetScriptCharacterClass(n2, xd, nd, 0x13aad78u);
        at<int32_t>(p8 + 4612) = 0;
        const int32_t n3 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aad84u);
        tick(8);
        SetCharacterObjDemoMotionMode(n3, 0, 0, 1e+01f, fr);
        const int32_t n4 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aada0u);
        const uint32_t p9 = slot::GetScriptCharacterClass(n4, xd, nd, 0x13aada8u);
        at<int32_t>(p9 + 4612) = 0;
    }
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13aadb4u);
    tick(8);
    FinishDemoCameraOrient(p1->i32_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x13aadbcu, 0x13aadc0u>()) + 8), fr);
    return ReleaseGame(1);
}

// demo_op1 (0x13aadf0)
int32_t demo_op1(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n6{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{};
    float xd{}, x1{};
    p1 = linkhi<0x13aadf8u>();
    n1 = at<int32_t>(at<int32_t>(linked<0x13aadf8u, 0x13aae20u>()) + 8);
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13aae2cu);
    n3 = slot::iosCreatePartition(g::a_001e0c88, 59, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aae40u);
    p2 = slot::GetScriptLayoutClass(n2, fr, xd, nd, 0x13aae4cu);
    at<int32_t>(p2 + 724) = n3;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n2, 1);
    p3 = slot::GetScriptLayoutClass(n2, fr, xd, nd, 0x13aae64u);
    tick(8);
    p4 = _SCRMallocAlign(n3, 8, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p3 + 728) = p4;
    tick(8);
    demoManBootRequest(n1, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n4 = demoManBootChk(n1, fr);
        if (n4 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x13aae98u);
    }
    if (g::i32_014657fc != 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x13aaec8u);
        } while (g::i32_014657fc != 0);
    }
    p5 = p1 + linklo<0x13aaedcu>();
    tick(8);
    opflowSetDemoFrame(0.0f);
    n5 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x13aaee8u);
    p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13aaef4u);
    p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x13aaf04u);
    if (at<int32_t>(p7 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p8 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x13aaf1cu);
        p9 = at<int32_t>(p8 + 732);
        n6 = at<int32_t>(p9);
        n7 = n6 & 0x3ffffu;
        p10 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n7));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            p11 = at<int32_t>(p10 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            p11 = 0;
        x1 = at<float>(p11 + 16);
    }
    tick(8);
    n8 = PlayDemoCameraOrient(n5, at<int32_t>(linked<0x13aaf94u, 0x13aafa0u>()) + 4, at<int32_t>(p6 + 308), n2, at<int32_t>(at<int32_t>(p1 + 31584) + 8), x1, fr);
    at<int32_t>(p4) = n8;
    tick(8);
    n9 = z2c::get_main_cameraman();
    n10 = slot::get_game_camera(n9, xd, nd, 0x13aafd8u);
    tick(8);
    z2c::begin_stream_lws_movie_playing_game_camera(n10);
    n11 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aafe8u);
    p12 = slot::GetScriptCharacterClass(n11, xd, nd, 0x13aaff4u);
    at<int32_t>(p12 + 4612) = 1;
    p13 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ab000u);
    tick(8);
    SetCharacterObjDemoMotionMode(n11, at<int32_t>(linked<0x13ab000u, 0x13ab004u>()) + 4, at<int32_t>(p13 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n11, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab030u);
    n12 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab038u);
    p14 = slot::GetScriptCharacterClass(n12, xd, nd, 0x13ab044u);
    at<int32_t>(p14 + 4612) = 1;
    p15 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ab050u);
    tick(8);
    SetCharacterObjDemoMotionMode(n12, at<int32_t>(linked<0x13ab050u, 0x13ab054u>()) + 4, at<int32_t>(p15 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n12, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab080u);
    n13 = at<int32_t>(at<int32_t>(linked<0x13ab080u, 0x13ab084u>()) + 8);
    p16 = slot::GetScriptCharacterClass(n13, xd, nd, 0x13ab094u);
    at<int32_t>(p16 + 4612) = 1;
    p17 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ab0a0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n13, at<int32_t>(linked<0x13ab0a0u, 0x13ab0a4u>()) + 4, at<int32_t>(p17 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n13, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab0d0u);
    n14 = at<int32_t>(at<int32_t>(linked<0x13ab0d0u, 0x13ab0d4u>()) + 8);
    p18 = slot::GetScriptCharacterClass(n14, xd, nd, 0x13ab0e4u);
    at<int32_t>(p18 + 4612) = 1;
    p19 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ab0f0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n14, at<int32_t>(linked<0x13ab0f0u, 0x13ab0f4u>()) + 4, at<int32_t>(p19 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n14, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab120u);
    n15 = at<int32_t>(at<int32_t>(linked<0x13ab120u, 0x13ab124u>()) + 8);
    p20 = slot::GetScriptCharacterClass(n15, xd, nd, 0x13ab134u);
    at<int32_t>(p20 + 4612) = 1;
    p21 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ab140u);
    tick(8);
    SetCharacterObjDemoMotionMode(n15, at<int32_t>(linked<0x13ab140u, 0x13ab144u>()) + 4, at<int32_t>(p21 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n15, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab170u);
    p22 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ab178u);
    tick(8);
    n16 = _SCRStartLwsDemoOrient(at<int32_t>(p4), at<int32_t>(linked<0x13ab178u, 0x13ab17cu>()) + 4, at<int32_t>(p22 + 308), n2, fr);
    n17 = at<int32_t>(p4);
    at<int32_t>(p4 + 4) = n16;
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p1 + 31584) + 8), n17, fr);
    p23 = at<int32_t>(p1 + 31584);
    for (;;)
    {
        tick(32);
        tick(8);
        n18 = demoManChkStart(at<int32_t>(p23 + 8), fr);
        if (n18 == 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13ab1b8u);
        p23 = at<int32_t>(p1 + 31584);
    }
    tick(8);
    setNowLoadingMessageDisplayFlag(0, 0, 0, 0, 0, 0, fr);
    tick(8);
    fadeIn(0, 0, 0, 0, 0, 0, 0, 1.0f, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n2, 0, p4, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n19 = z2c::CheckDemoCameraOrientFinished(at<int32_t>(p4));
        if (n19 != 0)
            break;
        tick(8);
        n20 = demoscrCheckDemoFinish();
        g::i32_01466888 = n20;
        if (n20 == 0)
        {
            tick(8);
            opflowSetDemoFrame(at<float>(at<int32_t>(p4) + 60));
            tick(8);
            n21 = demoscrCheckDemoCutSkip();
            if (n21 != 0)
            {
                tick(8);
                n22 = demoManChkLoadFinish(at<int32_t>(at<int32_t>(p1 + 31584) + 8), fr);
                if (n22 != 0)
                {
                    tick(8);
                    demoManSkip(at<int32_t>(at<int32_t>(p1 + 31584) + 8), at<int32_t>(p4), fr);
                }
            }
            slot::scrRun(fr, xd, nd, 0x13ab248u);
            continue;
        }
        n23 = g::i32_01466888;
L_13ab26c:;
        if (n23 != 0)
        {
            g::i32_01465e14 = 1;
            tick(8);
            PauseGame(1, sx64(0));
            tick(8);
            fadeOut(1, 0, 0.39999998f, fr);
            tick(8);
            gamecore_sub_013AAC78(p4, fr);
        }
        tick(8);
        opflowOp1End();
        if (g::i32_01465e18 != 0)
            n24 = g::i32_01466888;
        else
        {
            for (;;)
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x13ab2c8u);
                if (g::i32_01465e18 != 0)
                {
                    n24 = g::i32_01466888;
                    break;
                }
            }
        }
        if (n24 != 0)
            return n24;
        return gamecore_sub_013AAC78(p4, fr + 80);
    }
    n23 = g::i32_01466888;
    goto L_13ab26c;
}

// demo_op1_resetHorseBridle (0x13ab338)
int32_t demo_op1_resetHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ab34cu);
    float x1{};
    const int32_t n8 = slot::nico_resetHorseRidingStatusForHorse(n7, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// demo_op1_setHorseBridle (0x13ab360)
int32_t demo_op1_setHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ab380u);
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab38cu);
    float x1{};
    const int32_t n9 = nico_setHorseRidingStatusForHorseIndep(n7, n8, at<int32_t>(at<int32_t>(linked<0x13ab38cu, 0x13ab394u>()) + 8), g::a_01469350, at<int32_t>(at<int32_t>(linked<0x13ab390u, 0x13ab39cu>()) + 8), g::a_01469360, sp, x1);
    r_f0 = x1;
    return n9;
}

// gamecore_sub_013AB3D0 (0x13ab3d0)
void gamecore_sub_013AB3D0(gptr<S6887> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    endingflowEndAdpcmSeq(g::i32_011e6f84, x1, fr);
    tick(8);
    PauseGame(1, sx64(0));
    uint32_t n1{};
    if (g::i32_011e6f84 == 0)
        n1 = linkhi<0x13ab410u>();
    else
    {
        tick(8);
        fadeOut(1, 0, 0.39999998f, fr);
        tick(8);
        setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
        n1 = linkhi<0x13ab434u>();
    }
    const uint32_t p2 = n1 + linklo<0x13ab43cu>();
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p2) + 8), 0, 0, 0.0f, fr);
    const uint32_t p3 = linked<0x13ab464u, 0x13ab470u>();
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p2) + 8), xd, nd, 0x13ab474u);
    at<int32_t>(p4 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p3) + 8), 0, 0, 0.0f, fr);
    const uint32_t p5 = linked<0x13ab494u, 0x13ab4a0u>();
    const uint32_t p6 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p3) + 8), xd, nd, 0x13ab4a4u);
    at<int32_t>(p6 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p5) + 8), 0, 0, 0.0f, fr);
    const uint32_t p7 = linked<0x13ab4c4u, 0x13ab4d0u>();
    const uint32_t p8 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p5) + 8), xd, nd, 0x13ab4d4u);
    at<int32_t>(p8 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p7) + 8), 0, 0, 0.0f, fr);
    const uint32_t p9 = linked<0x13ab4f4u, 0x13ab500u>();
    const uint32_t p10 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p7) + 8), xd, nd, 0x13ab504u);
    at<int32_t>(p10 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p9) + 8), 0, 0, 0.0f, fr);
    const uint32_t p11 = linked<0x13ab524u, 0x13ab530u>();
    const uint32_t p12 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p9) + 8), xd, nd, 0x13ab534u);
    at<int32_t>(p12 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p11) + 8), 0, 0, 0.0f, fr);
    const uint32_t p13 = linked<0x13ab554u, 0x13ab560u>();
    const uint32_t p14 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p11) + 8), xd, nd, 0x13ab564u);
    at<int32_t>(p14 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p13) + 8), 0, 0, 0.0f, fr);
    const uint32_t p15 = linked<0x13ab584u, 0x13ab590u>();
    const uint32_t p16 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p13) + 8), xd, nd, 0x13ab594u);
    at<int32_t>(p16 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p15) + 8), 0, 0, 0.0f, fr);
    const uint32_t p17 = linked<0x13ab5b4u, 0x13ab5c0u>();
    const uint32_t p18 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p15) + 8), xd, nd, 0x13ab5c4u);
    at<int32_t>(p18 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p17) + 8), 0, 0, 0.0f, fr);
    const uint32_t p19 = linked<0x13ab5e4u, 0x13ab5f0u>();
    const uint32_t p20 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p17) + 8), xd, nd, 0x13ab5f4u);
    at<int32_t>(p20 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p19) + 8), 0, 0, 0.0f, fr);
    const uint32_t p21 = linked<0x13ab614u, 0x13ab620u>();
    const uint32_t p22 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p19) + 8), xd, nd, 0x13ab624u);
    at<int32_t>(p22 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p21) + 8), 0, 0, 0.0f, fr);
    const uint32_t p23 = linked<0x13ab644u, 0x13ab650u>();
    const uint32_t p24 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p21) + 8), xd, nd, 0x13ab654u);
    at<int32_t>(p24 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p23) + 8), 0, 0, 0.0f, fr);
    const uint32_t p25 = linked<0x13ab674u, 0x13ab680u>();
    const uint32_t p26 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p23) + 8), xd, nd, 0x13ab684u);
    at<int32_t>(p26 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p25) + 8), 0, 0, 0.0f, fr);
    const uint32_t p27 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p25) + 8), xd, nd, 0x13ab6b4u);
    at<int32_t>(p27 + 4612) = 0;
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab6c0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n2, 0, 0, 1e+01f, fr);
    const int32_t n3 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab6dcu);
    const uint32_t p28 = slot::GetScriptCharacterClass(n3, xd, nd, 0x13ab6e4u);
    at<int32_t>(p28 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(p1->p_0008, 0, 0, 1e+01f, fr);
    const uint32_t p29 = slot::GetScriptCharacterClass(p1->p_0008, xd, nd, 0x13ab704u);
    at<int32_t>(p29 + 4612) = 0;
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13ab710u);
    tick(8);
    FinishDemoCameraOrient(p1->p_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13ab718u, 0x13ab71cu>()) + 72), 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13ab72cu, 0x13ab730u>()) + 72), 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x13ab740u, 0x13ab744u>()) + 8), fr);
    tick(8);
    opflowOp2End(at<int32_t>(18771844));
    ReleaseGame(1);
}

// demo_op2 (0x13ab780)
int32_t demo_op2(uint32_t sp)
{
    const uint32_t fr = sp - 208;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{};
    uint32_t p1{}, p2{}, nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, n11{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    float xd{}, x1{};
    n1 = at<int32_t>(linked<0x13ab780u, 0x13ab790u>());
    n2 = at<int32_t>(linked<0x13ab784u, 0x13ab798u>());
    n3 = at<int32_t>(linked<0x13ab788u, 0x13ab7a0u>());
    n4 = at<int32_t>(linked<0x13ab78cu, 0x13ab7a8u>());
    p1 = linkhi<0x13ab7dcu>();
    at<int32_t>(fr + 68) = 99;
    at<int32_t>(fr + 76) = 17;
    at<int32_t>(fr + 80) = 99;
    at<int32_t>(fr + 92) = 99;
    at<int32_t>(fr + 100) = 36;
    at<int32_t>(fr + 104) = 99;
    at<int32_t>(fr + 116) = 999;
    at<int32_t>(fr + 64) = 0;
    at<int32_t>(fr + 72) = n1;
    at<int32_t>(fr + 84) = n2;
    at<int32_t>(fr + 88) = 29;
    at<int32_t>(fr + 96) = n3;
    at<int32_t>(fr + 108) = n4;
    at<int32_t>(fr + 112) = 0;
    at<int32_t>(fr + 120) = 0;
    p2 = at<int32_t>(linked<0x13ab7dcu, 0x13ab828u>());
    w1 = at<un64>(fr + 72);
    w2 = at<un64>(fr + 80);
    w3 = at<un64>(fr + 88);
    at<un64>(fr) = at<un64>(fr + 64);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    w4 = at<un64>(fr + 104);
    w5 = at<un64>(fr + 112);
    n5 = at<int32_t>(fr + 120);
    at<un64>(fr + 32) = at<un64>(fr + 96);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<int32_t>(fr + 56) = n5;
    n6 = at<int32_t>(p2 + 8);
    n7 = slot::isysGetThisSubThread(xd, nd, 0x13ab8acu);
    n8 = slot::iosCreatePartition(g::a_001e0c88, 63, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab8c0u);
    p3 = slot::GetScriptLayoutClass(n7, fr, xd, nd, 0x13ab8ccu);
    at<int32_t>(p3 + 724) = n8;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n7, 1);
    p4 = slot::GetScriptLayoutClass(n7, fr, xd, nd, 0x13ab8e4u);
    tick(8);
    p5 = _SCRMallocAlign(n8, 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p4 + 728) = p5;
    g::i32_011e6f84 = 0;
    tick(8);
    endingflowStartAdpcmSeq(fr, 0.0f, fr);
    tick(8);
    demoManBootRequest(n6, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n9 = demoManBootChk(n6, fr);
        if (n9 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x13ab928u);
    }
    p6 = p1 + linklo<0x13ab93cu>();
    tick(8);
    opflowOp2Start();
    n10 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x13ab948u);
    p7 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13ab954u);
    p8 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p6) + 8), fr, xd, nd, 0x13ab964u);
    if (at<int32_t>(p8 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p9 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p6) + 8), fr, xd, nd, 0x13ab97cu);
        p10 = at<int32_t>(p9 + 732);
        n11 = at<int32_t>(p10);
        n12 = n11 & 0x3ffffu;
        p11 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p10 - n12));
        if (p11 != 0 && p11 != g::i32_001e0ed4)
            p12 = at<int32_t>(p11 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            p12 = 0;
        x1 = at<float>(p12 + 16);
    }
    tick(8);
    n13 = PlayDemoCameraOrient(n10, at<int32_t>(linked<0x13ab9f4u, 0x13aba00u>()) + 4, at<int32_t>(p7 + 308), n7, at<int32_t>(at<int32_t>(p1 + 31584) + 8), x1, fr);
    at<int32_t>(p5) = n13;
    tick(8);
    n14 = z2c::get_main_cameraman();
    n15 = slot::get_game_camera(n14, xd, nd, 0x13aba30u);
    tick(8);
    z2c::begin_stream_lws_movie_playing_game_camera(n15);
    n16 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aba44u);
    p13 = slot::GetScriptCharacterClass(n16, xd, nd, 0x13aba50u);
    at<int32_t>(p13 + 4612) = 1;
    p14 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13aba5cu);
    tick(8);
    SetCharacterObjDemoMotionMode(n16, at<int32_t>(linked<0x13aba5cu, 0x13aba60u>()) + 4, at<int32_t>(p14 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n16, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aba8cu);
    tick(8);
    n17 = gStatGetHorseDemoISYSObj();
    at<int32_t>(p5 + 8) = n17;
    p15 = slot::GetScriptCharacterClass(n17, xd, nd, 0x13abaa4u);
    at<int32_t>(p15 + 4612) = 1;
    p16 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abab0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n17, at<int32_t>(linked<0x13abab0u, 0x13abab4u>()) + 4, at<int32_t>(p16 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n17, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abae0u);
    n18 = at<int32_t>(at<int32_t>(linked<0x13abae0u, 0x13abae4u>()) + 8);
    p17 = slot::GetScriptCharacterClass(n18, xd, nd, 0x13abaf4u);
    at<int32_t>(p17 + 4612) = 1;
    p18 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abb00u);
    tick(8);
    SetCharacterObjDemoMotionMode(n18, at<int32_t>(linked<0x13abb00u, 0x13abb04u>()) + 4, at<int32_t>(p18 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n18, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abb30u);
    n19 = at<int32_t>(at<int32_t>(linked<0x13abb30u, 0x13abb34u>()) + 8);
    p19 = slot::GetScriptCharacterClass(n19, xd, nd, 0x13abb44u);
    at<int32_t>(p19 + 4612) = 1;
    p20 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abb50u);
    tick(8);
    SetCharacterObjDemoMotionMode(n19, at<int32_t>(linked<0x13abb50u, 0x13abb54u>()) + 4, at<int32_t>(p20 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n19, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abb80u);
    n20 = at<int32_t>(at<int32_t>(linked<0x13abb80u, 0x13abb84u>()) + 8);
    p21 = slot::GetScriptCharacterClass(n20, xd, nd, 0x13abb94u);
    at<int32_t>(p21 + 4612) = 1;
    p22 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abba0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n20, at<int32_t>(linked<0x13abba0u, 0x13abba4u>()) + 4, at<int32_t>(p22 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n20, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abbd0u);
    n21 = at<int32_t>(at<int32_t>(linked<0x13abbd0u, 0x13abbd4u>()) + 8);
    p23 = slot::GetScriptCharacterClass(n21, xd, nd, 0x13abbe4u);
    at<int32_t>(p23 + 4612) = 1;
    p24 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abbf0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n21, at<int32_t>(linked<0x13abbf0u, 0x13abbf4u>()) + 4, at<int32_t>(p24 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n21, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abc20u);
    n22 = at<int32_t>(at<int32_t>(linked<0x13abc20u, 0x13abc24u>()) + 8);
    p25 = slot::GetScriptCharacterClass(n22, xd, nd, 0x13abc34u);
    at<int32_t>(p25 + 4612) = 1;
    p26 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abc40u);
    tick(8);
    SetCharacterObjDemoMotionMode(n22, at<int32_t>(linked<0x13abc40u, 0x13abc44u>()) + 4, at<int32_t>(p26 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n22, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abc70u);
    n23 = at<int32_t>(at<int32_t>(linked<0x13abc70u, 0x13abc74u>()) + 8);
    p27 = slot::GetScriptCharacterClass(n23, xd, nd, 0x13abc84u);
    at<int32_t>(p27 + 4612) = 1;
    p28 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abc90u);
    tick(8);
    SetCharacterObjDemoMotionMode(n23, at<int32_t>(linked<0x13abc90u, 0x13abc94u>()) + 4, at<int32_t>(p28 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n23, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abcc0u);
    n24 = at<int32_t>(at<int32_t>(linked<0x13abcc0u, 0x13abcc4u>()) + 8);
    p29 = slot::GetScriptCharacterClass(n24, xd, nd, 0x13abcd4u);
    at<int32_t>(p29 + 4612) = 1;
    p30 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abce0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n24, at<int32_t>(linked<0x13abce0u, 0x13abce4u>()) + 4, at<int32_t>(p30 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n24, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abd10u);
    n25 = at<int32_t>(at<int32_t>(linked<0x13abd10u, 0x13abd14u>()) + 8);
    p31 = slot::GetScriptCharacterClass(n25, xd, nd, 0x13abd24u);
    at<int32_t>(p31 + 4612) = 1;
    p32 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abd30u);
    tick(8);
    SetCharacterObjDemoMotionMode(n25, at<int32_t>(linked<0x13abd30u, 0x13abd34u>()) + 4, at<int32_t>(p32 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n25, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abd60u);
    n26 = at<int32_t>(at<int32_t>(linked<0x13abd60u, 0x13abd64u>()) + 8);
    p33 = slot::GetScriptCharacterClass(n26, xd, nd, 0x13abd74u);
    at<int32_t>(p33 + 4612) = 1;
    p34 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abd80u);
    tick(8);
    SetCharacterObjDemoMotionMode(n26, at<int32_t>(linked<0x13abd80u, 0x13abd84u>()) + 4, at<int32_t>(p34 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n26, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abdb0u);
    n27 = at<int32_t>(at<int32_t>(linked<0x13abdb0u, 0x13abdb4u>()) + 8);
    p35 = slot::GetScriptCharacterClass(n27, xd, nd, 0x13abdc4u);
    at<int32_t>(p35 + 4612) = 1;
    p36 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abdd0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n27, at<int32_t>(linked<0x13abdd0u, 0x13abdd4u>()) + 4, at<int32_t>(p36 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n27, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abe00u);
    n28 = at<int32_t>(at<int32_t>(linked<0x13abe00u, 0x13abe04u>()) + 8);
    p37 = slot::GetScriptCharacterClass(n28, xd, nd, 0x13abe14u);
    at<int32_t>(p37 + 4612) = 1;
    p38 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abe20u);
    tick(8);
    SetCharacterObjDemoMotionMode(n28, at<int32_t>(linked<0x13abe20u, 0x13abe24u>()) + 4, at<int32_t>(p38 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n28, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abe50u);
    n29 = at<int32_t>(at<int32_t>(linked<0x13abe50u, 0x13abe54u>()) + 8);
    p39 = slot::GetScriptCharacterClass(n29, xd, nd, 0x13abe64u);
    at<int32_t>(p39 + 4612) = 1;
    p40 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abe70u);
    tick(8);
    SetCharacterObjDemoMotionMode(n29, at<int32_t>(linked<0x13abe70u, 0x13abe74u>()) + 4, at<int32_t>(p40 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n29, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abea0u);
    n30 = at<int32_t>(at<int32_t>(linked<0x13abea0u, 0x13abea4u>()) + 8);
    p41 = slot::GetScriptCharacterClass(n30, xd, nd, 0x13abeb4u);
    at<int32_t>(p41 + 4612) = 1;
    p42 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abec0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n30, at<int32_t>(linked<0x13abec0u, 0x13abec4u>()) + 4, at<int32_t>(p42 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n30, at<int32_t>(p5), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abef0u);
    p43 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13abef8u);
    tick(8);
    n31 = _SCRStartLwsDemoOrient(at<int32_t>(p5), at<int32_t>(linked<0x13abef8u, 0x13abefcu>()) + 4, at<int32_t>(p43 + 308), n7, fr);
    at<int32_t>(p5 + 4) = n31;
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13abf14u, 0x13abf20u>()) + 72), 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13abf2cu, 0x13abf30u>()) + 72), 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p1 + 31584) + 8), at<int32_t>(p5), fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n7, g::a_013ab3d0, p5, fr);
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13abf70u);
        tick(8);
        n32 = z2c::inInNowLoadingEffect();
    } while (n32 != 0);
    tick(8);
    opflowOp2Start();
    for (;;)
    {
        tick(32);
        tick(8);
        n33 = z2c::CheckDemoCameraOrientFinished(at<int32_t>(p5));
        if (n33 == 0)
        {
            tick(8);
            n34 = demoscrCheckDemoFinish();
            g::i32_011e6f84 = n34 == 1 ? n34 : g::i32_011e6f84;
            if (n34 == 0)
            {
                tick(8);
                n35 = demoscrCheckDemoCutSkip();
                if (n35 != 0)
                {
                    tick(8);
                    n36 = demoManChkLoadFinish(at<int32_t>(at<int32_t>(p1 + 31584) + 8), fr);
                    if (n36 == 0)
                    {
                        p44 = at<int32_t>(p5);
                        goto L_13abfc8;
                    }
                    tick(8);
                    demoManSkip(at<int32_t>(at<int32_t>(p1 + 31584) + 8), at<int32_t>(p5), fr);
                }
                p44 = at<int32_t>(p5);
L_13abfc8:;
                tick(8);
                z2c::endingflowTickAdpcmSeq(at<int32_t>(p44 + 64));
                slot::scrRun(fr, xd, nd, 0x13abfd8u);
                continue;
            }
            break;
        }
L_13ac008:;
        tick(8);
        gamecore_sub_013AB3D0(p5, 0.0f, fr);
        tick(8);
        n37 = SetScriptObjDeleteCallBackFunc(n7, 0, 0, fr);
        return n37;
    }
    goto L_13ac008;
}

// demo_op2_resetHorseBridle (0x13ac050)
int32_t demo_op2_resetHorseBridle(uint32_t sp)
{
    tick(8);
    const int32_t n1 = gStatGetHorseDemoISYSObj();
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    return slot::nico_resetHorseRidingStatusForHorse(n1, sp, xd, nd, 0x0u);
}

// demo_op2_setHorseBridle (0x13ac088)
int32_t demo_op2_setHorseBridle(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = gStatGetHorseDemoISYSObj();
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac0b4u);
    const int32_t n3 = at<int32_t>(at<int32_t>(linked<0x13ac0b4u, 0x13ac0bcu>()) + 8);
    const int32_t n4 = at<int32_t>(at<int32_t>(linked<0x13ac0b8u, 0x13ac0c0u>()) + 8);
    return nico_setHorseRidingStatusForHorseIndep(n1, n2, n3, g::a_01469370, n4, g::a_01469380, sp, xd);
}

// nico_SmokemanBodyTexEnd (0x13ac108)
int32_t nico_SmokemanBodyTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ac118u);
    return bootTexAlphaAnim(n1, g::a_01466890, 0.0f, -0.0075f, sp);
}

// optionMenuParamSetDefault (0x13ac140)
void optionMenuParamSetDefault(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    _optionWorkSet(17, 1);
    _optionWorkSet(3, 0);
    const int32_t n1 = _optionWorkPtr(17);
    setVibrationEnableWorkAdrs(n1);
    const int32_t n2 = getBrightness();
    _optionWorkSet(1, at<int32_t>(n2));
    const int32_t n3 = getScreenOffsetX();
    _optionWorkSet(4, at<int32_t>(n3));
    const int32_t n4 = getScreenOffsetY();
    _optionWorkSet(5, at<int32_t>(n4));
    _optionWorkSet(2, 0);
    _optionWorkSet(6, 0);
    setAspect(fr);
    const int32_t n5 = getFreeModeRevControlUD();
    _optionWorkSet(18, at<int32_t>(n5));
    const int32_t n6 = getFreeModeRevControlLR();
    _optionWorkSet(19, at<int32_t>(n6));
    const int32_t n7 = getFreeModeRevAngleVelRatio();
    _optionWorkSet(20, at<int32_t>(n7));
    const int32_t n8 = getSightOnRevCntrlUD();
    _optionWorkSet(21, at<int32_t>(n8));
    const int32_t n9 = getSightOnRevCntrlLR();
    _optionWorkSet(22, at<int32_t>(n9));
    _optionWorkSet(7, g::i32_0146597c);
    _optionWorkSet(8, g::i32_0146596c);
    _optionWorkSet(9, g::i32_01465974);
    _optionWorkSet(10, g::i32_01465970);
    _optionWorkSet(11, g::i32_01465978);
    _optionWorkSet(12, g::i32_01465980);
    _optionWorkSet(13, g::i32_01465984);
    _optionWorkSet(14, g::i32_01465988);
    _optionWorkSet(15, g::i32_01465964);
    _optionWorkSet(16, g::i32_01465968);
}

// optionMenuParamSetLoadData (0x13ac2c0)
void optionMenuParamSetLoadData(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = getBrightness();
    tick(8);
    const int32_t n2 = _optionWorkChk(1);
    at<int32_t>(n1) = n2;
    tick(8);
    const int32_t n3 = getScreenOffsetX();
    tick(8);
    const int32_t n4 = _optionWorkChk(4);
    at<int32_t>(n3) = n4;
    tick(8);
    const int32_t n5 = getScreenOffsetY();
    tick(8);
    const int32_t n6 = _optionWorkChk(5);
    at<int32_t>(n5) = n6;
    tick(8);
    setAspect(fr);
    tick(8);
    const int32_t n7 = _optionWorkChk(3);
    uint32_t nd{};
    float xd{};
    slot::setSoundMode(n7, fr, xd, nd, 0x13ac324u);
    tick(8);
    const int32_t n8 = getFreeModeRevControlUD();
    tick(8);
    const int32_t n9 = _optionWorkChk(18);
    at<int32_t>(n8) = n9;
    tick(8);
    const int32_t n10 = getFreeModeRevControlLR();
    tick(8);
    const int32_t n11 = _optionWorkChk(19);
    at<int32_t>(n10) = n11;
    tick(8);
    const int32_t n12 = getFreeModeRevAngleVelRatio();
    tick(8);
    const int32_t n13 = _optionWorkChk(20);
    at<int32_t>(n12) = n13;
    tick(8);
    const int32_t n14 = getSightOnRevCntrlUD();
    tick(8);
    const int32_t n15 = _optionWorkChk(21);
    at<int32_t>(n14) = n15;
    tick(8);
    const int32_t n16 = getSightOnRevCntrlLR();
    tick(8);
    const int32_t n17 = _optionWorkChk(22);
    at<int32_t>(n16) = n17;
    tick(8);
    const int32_t n18 = _optionWorkChk(7);
    g::i32_0146597c = n18;
    tick(8);
    const int32_t n19 = _optionWorkChk(8);
    g::i32_0146596c = n19;
    tick(8);
    const int32_t n20 = _optionWorkChk(9);
    g::i32_01465974 = n20;
    tick(8);
    const int32_t n21 = _optionWorkChk(10);
    g::i32_01465970 = n21;
    tick(8);
    const int32_t n22 = _optionWorkChk(11);
    g::i32_01465978 = n22;
    tick(8);
    const int32_t n23 = _optionWorkChk(12);
    g::i32_01465980 = n23;
    tick(8);
    const int32_t n24 = _optionWorkChk(13);
    g::i32_01465984 = n24;
    tick(8);
    const int32_t n25 = _optionWorkChk(14);
    g::i32_01465988 = n25;
    tick(8);
    const int32_t n26 = _optionWorkChk(15);
    g::i32_01465964 = n26;
    tick(8);
    const int32_t n27 = _optionWorkChk(16);
    g::i32_01465968 = n27;
    tick(8);
    const int32_t n28 = _optionWorkChk(13);
    tick(8);
    setZoomKey(n28);
    tick(8);
    const int32_t n29 = _optionWorkChk(14);
    tick(8);
    setInterestKey(n29);
    tick(8);
    const int32_t n30 = _optionWorkChk(12);
    setBossInterestKey(n30);
}

// gamecore_sub_013AC448 (0x13ac448)
void gamecore_sub_013AC448(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    const int32_t n1 = slot::dyn(g::i32_014668b0, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac470u);
    const int32_t n2 = g::i32_014668b4;
    g::i32_011e6f88 = n1;
    const int32_t n3 = slot::dyn(n2, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac47cu);
    const int32_t n4 = g::i32_014668b8;
    g::i32_011e6f8c = n3;
    const int32_t n5 = slot::dyn(n4, n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac488u);
    const int32_t n6 = g::i32_014668bc;
    g::i32_011e6f90 = n5;
    const int32_t n7 = slot::dyn(n6, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac494u);
    const int32_t n8 = g::i32_014668c0;
    g::i32_011e6f94 = n7;
    const int32_t n9 = slot::dyn(n8, n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4a0u);
    const int32_t n10 = g::i32_014668c4;
    g::i32_011e6f98 = n9;
    const int32_t n11 = slot::dyn(n10, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4acu);
    const int32_t n12 = g::i32_014668c8;
    g::i32_011e6f9c = n11;
    const int32_t n13 = slot::dyn(n12, n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4b8u);
    g::i32_011e6fa0 = n13;
    const uint64_t w1 = at<un64>(g::a_0146596c);
    const uint64_t w2 = at<un64>(g::a_01465974);
    at<un64>(g::a_011e6fa4) = at<un64>(g::a_01465964);
    at<un64>(g::a_011e6fac) = w1;
    at<un64>(g::a_011e6fb4) = w2;
    const uint64_t w3 = at<un64>(g::a_01465984);
    at<un64>(g::a_011e6fbc) = at<un64>(g::a_0146597c);
    at<un64>(g::a_011e6fc4) = w3;
    tick(8);
    const int32_t n14 = getZoomKey();
    g::i32_011e6fc4 = n14;
    tick(8);
    const int32_t n15 = getInterestKey();
    g::i32_011e6fc8 = n15;
    tick(8);
    const int32_t n16 = getBossInterestKey();
    g::i32_011e6fc0 = n16;
    const int32_t n17 = slot::dyn(g::i32_014668cc, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac53cu);
    const int32_t n18 = g::i32_014668d0;
    g::i32_011e6fcc = n17;
    const int32_t n19 = slot::dyn(n18, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac548u);
    const int32_t n20 = g::i32_014668d4;
    g::i32_011e6fd0 = n19;
    const int32_t n21 = slot::dyn(n20, n20, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac554u);
    const int32_t n22 = g::i32_014668d8;
    g::i32_011e6fd4 = n21;
    const int32_t n23 = slot::dyn(n22, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac560u);
    const int32_t n24 = g::i32_014668dc;
    g::i32_011e6fd8 = n23;
    const int32_t n25 = slot::dyn(n24, n24, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac56cu);
    g::i32_011e6fdc = n25;
}

// gamecore_sub_013AC588 (0x13ac588)
int32_t gamecore_sub_013AC588(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(g::i32_014668e8, g::i32_011e6f88, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac5bcu);
    slot::dyn(g::i32_014668ec, g::i32_011e6f8c, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5c8u);
    slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5d4u);
    slot::dyn(g::i32_014668f4, g::i32_011e6f94, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5e0u);
    slot::dyn(g::i32_014668f8, g::i32_011e6f98, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5ecu);
    slot::dyn(g::i32_014668fc, g::i32_011e6f9c, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5f8u);
    slot::dyn(g::i32_01466900, g::i32_011e6fa0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac604u);
    const int32_t n1 = g::i32_011e6fbc;
    const uint64_t w1 = at<un64>(g::a_011e6fac);
    const uint64_t w2 = at<un64>(g::a_011e6fb4);
    at<un64>(g::a_01465964) = at<un64>(g::a_011e6fa4);
    at<un64>(g::a_0146596c) = w1;
    at<un64>(g::a_01465974) = w2;
    const uint64_t w3 = at<un64>(g::a_011e6fc4);
    at<un64>(g::a_0146597c) = at<un64>(g::a_011e6fbc);
    at<un64>(g::a_01465984) = w3;
    tick(8);
    _optionWorkSet(7, n1);
    tick(8);
    _optionWorkSet(8, g::i32_011e6fac);
    tick(8);
    _optionWorkSet(9, g::i32_011e6fb4);
    tick(8);
    _optionWorkSet(10, g::i32_011e6fb0);
    tick(8);
    _optionWorkSet(11, g::i32_011e6fb8);
    tick(8);
    _optionWorkSet(12, g::i32_011e6fc0);
    tick(8);
    _optionWorkSet(13, g::i32_011e6fc4);
    tick(8);
    _optionWorkSet(14, g::i32_011e6fc8);
    tick(8);
    _optionWorkSet(15, g::i32_011e6fa4);
    tick(8);
    _optionWorkSet(16, g::i32_011e6fa8);
    tick(8);
    const int32_t n2 = _optionWorkChk(13);
    tick(8);
    setZoomKey(n2);
    tick(8);
    const int32_t n3 = _optionWorkChk(14);
    tick(8);
    setInterestKey(n3);
    tick(8);
    const int32_t n4 = _optionWorkChk(12);
    tick(8);
    setBossInterestKey(n4);
    slot::dyn(g::i32_01466904, g::i32_011e6fcc, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac710u);
    slot::dyn(g::i32_01466908, g::i32_011e6fd0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac71cu);
    slot::dyn(g::i32_0146690c, g::i32_011e6fd4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac728u);
    slot::dyn(g::i32_01466910, g::i32_011e6fd8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac734u);
    float x1{};
    const int32_t n5 = slot::dyn(g::i32_01466914, g::i32_011e6fdc, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x13ac740u);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_013AC758 (0x13ac758)
int32_t gamecore_sub_013AC758(gptr<S1105> p1, uint32_t p2, uint32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t p4{}, nd{}, n21{}, n23{}, p5{}, p3{};
    int32_t n7{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n8{}, n9{}, n10{}, n11{}, n12{}, n30{}, n31{}, n32{}, n33{};
    float xd{};
    uint64_t w1{}, w2{}, w3{};
    if ((n1 & 1) != 0)
    {
        p4 = n2 << 2;
        if (n2 < 13u)
        {
            switch (n2)
            {
            case 0: case 8:
            {
                tick(8);
                n7 = SpriteMenuSetSelectSubMenuId(p1, at<int32_t>(at<int32_t>(p4 + 21391648)));
                return n7;
            }
            case 1:
            {
                n13 = slot::MakeStrHashValue(g::a_014694b8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ac7e4u);
                tick(8);
                n14 = SpriteMenuGetLayerNoByHash(p1, n13);
                tick(8);
                SpriteMenuSetDispFlag(p1, n14, 0);
                n15 = g::a_014694d8;
                goto L_13ac950;
            }
            case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10:
            {
                goto L_13ac9a0;
            }
            case 11:
            {
                n16 = slot::MakeStrHashValue(g::a_014694b8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ac81cu);
                tick(8);
                n17 = SpriteMenuGetLayerNoByHash(p1, n16);
                tick(8);
                SpriteMenuSetDispFlag(p1, n17, 0);
                n18 = g::i32_01466958;
                n19 = 0;
                n20 = 18771936;
                for (;;)
                {
                    tick(32);
                    if (n18 != n19)
                    {
                        n21 = 1;
                        while (n21 < 16u)
                        {
                            tick(32);
                            if (at<int32_t>((n21 << 2) + g::a_01466958) == n19)
                            {
                                at<int32_t>(n20) = n21;
                                goto L_13ac88c;
                            }
                            n21 += 1;
                        }
                        goto L_13ac890;
                    }
                    at<int32_t>(n20) = 0;
L_13ac88c:;
L_13ac890:;
                    if ((uint32_t)(n19 + 1) >= 16u)
                        break;
                    n19 += 1;
                    n20 += 4;
                }
                n22 = 0;
                for (;;)
                {
                    tick(32);
                    w1 = at<un64>(g::a_01469498);
                    w2 = at<un64>(g::a_014694a0);
                    at<un64>(fr) = at<un64>(g::a_01469490);
                    at<un64>(fr + 8) = w1;
                    at<un64>(fr + 16) = w2;
                    w3 = at<un64>(g::a_014694b0);
                    at<un64>(fr + 24) = at<un64>(g::a_014694a8);
                    at<un64>(fr + 32) = w3;
                    n23 = n22 << 2;
                    tick(8);
                    SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n23 + g::a_01466998), at<int32_t>((at<int32_t>(at<int32_t>(fr + n23)) << 2) + g::a_01466958), 0, 0, 0, 0, fr, xd);
                    if ((uint32_t)(n22 + 1) >= 10u)
                        break;
                    n22 += 1;
                }
                n15 = g::a_014694e8;
                goto L_13ac950;
            }
            case 12:
            {
                n24 = n1;
                n25 = n2;
                goto L_13ac9e8;
            }
            default: __builtin_unreachable();
            }
L_13ac950:;
            n26 = slot::MakeStrHashValue(n15, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac958u);
            tick(8);
            n27 = SpriteMenuGetLayerNoByHash(p1, n26);
            tick(8);
            SpriteMenuSetDispFlag(p1, n27, 1);
            n28 = slot::MakeStrHashValue(n15, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac97cu);
            tick(8);
            n29 = SpriteMenuGetLayerNoByHash(p1, n28);
            tick(8);
            n7 = SpriteMenuSetLayer(p1, n29);
            return n7;
        }
L_13ac9a0:;
        p5 = at<int32_t>(p4 + 21391648);
        if (p5 == 0)
            return p5;
        tick(8);
        n7 = SpriteMenuSetSelectSubMenuId(p1, at<int32_t>(p5));
        return n7;
    }
    if ((n1 & 2) == 0)
    {
        n7 = n1 & 0x200u;
        if (n7 == 0)
            return n7;
        tick(8);
        n8 = SpriteMenuGetSelectMenuMode(p1);
        if (n8 == 1)
            n7 = linkhi<0x13aca64u>();
        else
        {
            slot::sePlaySystemSound(at<int32_t>(linked<0x13aca64u, 0x13aca6cu>()), 0, fr, xd, nd, 0x13aca70u);
            n9 = slot::MakeStrHashValue(g::a_014694b8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aca7cu);
            tick(8);
            n10 = SpriteMenuGetLayerNoByHash(p1, n9);
            tick(8);
            SpriteMenuSetDispFlag(p1, n10, 0);
            n11 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acaa4u);
            tick(8);
            n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            tick(8);
            SpriteMenuSetDispFlag(p1, n12, 0);
            at<int32_t>(p2 + 12) = 3;
            tick(8);
            n7 = gamecore_sub_013AC588(fr, xd);
            p3 = at<int32_t>(p2 + 28);
            if (p3 != 0)
                at<int32_t>(p3) = 1;
        }
        return n7;
    }
    tick(8);
    n7 = SpriteMenuGetSelectMenuMode(p1);
    if (n7 == 1)
        return n7;
L_13ac9e8:;
    n30 = slot::MakeStrHashValue(g::a_014694b8, n24, n25, n3, n4, n5, n6, fr, xd, nd, 0x13ac9f4u);
    tick(8);
    n31 = SpriteMenuGetLayerNoByHash(p1, n30);
    tick(8);
    SpriteMenuSetDispFlag(p1, n31, 0);
    n32 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aca1cu);
    tick(8);
    n33 = SpriteMenuGetLayerNoByHash(p1, n32);
    tick(8);
    SpriteMenuSetDispFlag(p1, n33, 0);
    at<int32_t>(p2 + 12) = 3;
    tick(8);
    n7 = gamecore_sub_013AC588(fr, xd);
    return n7;
}

// gamecore_sub_013ACB00 (0x13acb00)
uint64_t gamecore_sub_013ACB00(gptr<S1105> p1, gptr<S6004> p2, uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
            return sx64(linkhi<0x13acc18u>());
        slot::sePlaySystemSound(at<int32_t>(linked<0x13acc18u, 0x13acc20u>()), n2, fr, xd, nd, 0x13acc2cu);
        const int32_t n3 = g::i32_011e6f90;
        g::i32_011e6f8c = g::i32_011e6f8c + p2->i32_0004;
        g::i32_011e6f90 = n3 + p2->i32_0008;
        p2->i32_0004 = 0;
        p2->i32_0008 = 0;
        const int32_t n4 = slot::MakeStrHashValue(g::a_014694d8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13acc68u);
        tick(8);
        const int32_t n5 = SpriteMenuGetLayerNoByHash(p1, n4);
        tick(8);
        SpriteMenuSetDispFlag(p1, n5, 0);
        const int32_t n6 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acc8cu);
        tick(8);
        const int32_t n7 = SpriteMenuGetLayerNoByHash(p1, n6);
        tick(8);
        SpriteMenuSetDispFlag(p1, n7, 1);
        const int32_t n8 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13accb0u);
        tick(8);
        const int32_t n9 = SpriteMenuGetLayerNoByHash(p1, n8);
        tick(8);
        SpriteMenuSetLayer(p1, n9);
        slot::dyn(g::i32_014668ec, g::i32_011e6f8c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13accdcu);
        slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13acce8u);
        return iosGsChangeScreenOffset(slot::reg(9));
    }
    slot::sePlaySystemSound(at<int32_t>(linked<0x13acb24u, 0x13acb2cu>()), n2, fr, xd, nd, 0x13acb38u);
    const int32_t n10 = g::i32_011e6f90;
    g::i32_011e6f8c = g::i32_011e6f8c + p2->i32_0004;
    g::i32_011e6f90 = n10 + p2->i32_0008;
    p2->i32_0004 = 0;
    p2->i32_0008 = 0;
    const int32_t n11 = slot::MakeStrHashValue(g::a_014694d8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13acb74u);
    tick(8);
    const int32_t n12 = SpriteMenuGetLayerNoByHash(p1, n11);
    tick(8);
    SpriteMenuSetDispFlag(p1, n12, 0);
    const int32_t n13 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acb98u);
    tick(8);
    const int32_t n14 = SpriteMenuGetLayerNoByHash(p1, n13);
    tick(8);
    SpriteMenuSetDispFlag(p1, n14, 1);
    const int32_t n15 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acbbcu);
    tick(8);
    const int32_t n16 = SpriteMenuGetLayerNoByHash(p1, n15);
    tick(8);
    SpriteMenuSetLayer(p1, n16);
    slot::dyn(g::i32_014668ec, g::i32_011e6f8c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13acbe8u);
    slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13acbf4u);
    return iosGsChangeScreenOffset(slot::reg(9));
}

}

#ifndef NB_UNITTEST // the function table's entries
void nico_mammothLegRightTexEnd_0x139ec98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ec98u); e.si(2, nb::nico_mammothLegRightTexEnd(e.i(29))); }
void nico_mammothLegRightTexStart_0x139ecd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ecd0u); e.si(2, nb::nico_mammothLegRightTexStart(e.i(29))); }
void nico_mammothLegLeftTexEnd_0x139ed10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ed10u); e.si(2, nb::nico_mammothLegLeftTexEnd(e.i(29))); }
void nico_mammothLegLeftTexStart_0x139ed48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ed48u); e.si(2, nb::nico_mammothLegLeftTexStart(e.i(29))); }
void nico_mammothAllTexEnd_0x139ed88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ed88u); e.si(2, nb::nico_mammothAllTexEnd(e.i(29))); }
void mc_save_scr_begin_0x139ee28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ee28u); e.si(2, nb::mc_save_scr_begin(e.i(4), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_0139EF20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ef20u); e.si(2, nb::gamecore_sub_0139EF20(e.i(4), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_0139EF20_0x139ef20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139EF20(m, c, r); }
void lift_d1::gamecore_sub_0139F3B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139f3b0u); e.si(2, nb::gamecore_sub_0139F3B0(e.i(4))); }
void gamecore_sub_0139F3B0_0x139f3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139F3B0(m, c, r); }
void lift_d1::gamecore_sub_0139F470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139f470u); nb::gamecore_sub_0139F470(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void gamecore_sub_0139F470_0x139f470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139F470(m, c, r); }
void lift_d1::gamecore_sub_0139FAA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139faa0u); nb::gamecore_sub_0139FAA0(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0139FAA0_0x139faa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139FAA0(m, c, r); }
void lift_d1::gamecore_sub_0139FC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139fc98u); e.si(2, nb::gamecore_sub_0139FC98(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0139FC98_0x139fc98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139FC98(m, c, r); }
void lift_d1::gamecore_sub_0139FF08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ff08u); nb::gamecore_sub_0139FF08(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0139FF08_0x139ff08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139FF08(m, c, r); }
void lift_d1::gamecore_sub_013A0000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a0000u); e.si(2, nb::gamecore_sub_013A0000(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_013A0000_0x13a0000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A0000(m, c, r); }
void lift_d1::gamecore_sub_013A1E50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a1e50u); nb::gamecore_sub_013A1E50(); }
void gamecore_sub_013A1E50_0x13a1e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A1E50(m, c, r); }
void lift_d1::gamecore_sub_013A1F98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a1f98u); nb::gamecore_sub_013A1F98(e.i(5), e.i(29)); }
void gamecore_sub_013A1F98_0x13a1f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A1F98(m, c, r); }
void lift_d1::gamecore_sub_013A20E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a20e8u); e.si(2, nb::gamecore_sub_013A20E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013A20E8_0x13a20e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A20E8(m, c, r); }
void lift_d1::gamecore_sub_013A2318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a2318u); nb::gamecore_sub_013A2318(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013A2318_0x13a2318(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A2318(m, c, r); }
void lift_d1::gamecore_sub_013A2410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a2410u); e.si(2, nb::gamecore_sub_013A2410(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_013A2410_0x13a2410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A2410(m, c, r); }
void lift_d1::memoryCardLoadScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a3d30u); e.si(2, nb::memoryCardLoadScript(e.i(4), e.i(29))); }
void memoryCardLoadScript_0x13a3d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::memoryCardLoadScript(m, c, r); }
void lift_d1::bootMemoryCardLoadScriptNoBlock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a3f20u); e.si(2, nb::bootMemoryCardLoadScriptNoBlock(e.i(4), e.i(5), e.i(29))); }
void bootMemoryCardLoadScriptNoBlock_0x13a3f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootMemoryCardLoadScriptNoBlock(m, c, r); }
void lift_d1::bootMemoryCardSaveScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a3fc8u); nb::bootMemoryCardSaveScript(e.i(4), e.i(11), e.i(29)); }
void bootMemoryCardSaveScript_0x13a3fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootMemoryCardSaveScript(m, c, r); }
void bootMemoryCardSaveScriptNoBlock_0x13a4048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4048u); e.si(2, nb::bootMemoryCardSaveScriptNoBlock(e.i(4), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_013A4760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4760u); e.si(2, nb::gamecore_sub_013A4760(e.i(4), e.i(29))); }
void gamecore_sub_013A4760_0x13a4760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A4760(m, c, r); }
void lift_d1::gamecore_sub_013A4790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4790u); nb::gamecore_sub_013A4790(e.i(4), e.i(29)); }
void gamecore_sub_013A4790_0x13a4790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A4790(m, c, r); }
void a7ad::gamecore_sub_013A47F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a47f0u); e.si(2, nb::gamecore_sub_013A47F0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013A47F0_0x13a47f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A47F0(m, c, r); }
void a6ad::SCRCanossaWallBreakEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4830u); e.si(2, nb::SCRCanossaWallBreakEnd(e.i(4))); }
void SCRCanossaWallBreakEnd_0x13a4830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRCanossaWallBreakEnd(m, c, r); }
void a6ad::SCRCanossaWallDelete(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4850u); e.si(2, nb::SCRCanossaWallDelete(e.i(4))); }
void SCRCanossaWallDelete_0x13a4850(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRCanossaWallDelete(m, c, r); }
void gamecore_sub_013A4870_0x13a4870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4870u); float r1; e.si(2, nb::gamecore_sub_013A4870(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void a7ad::gamecore_sub_013A48B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a48b8u); e.si(2, nb::gamecore_sub_013A48B8(e.i(29))); }
void gamecore_sub_013A48B8_0x13a48b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A48B8(m, c, r); }
void nico_minotaur_weaponstart_0x13a4a68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4a68u); nb::nico_minotaur_weaponstart(e.i(29)); }
void lift_d1::gamecore_sub_013A4E40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4e40u); nb::gamecore_sub_013A4E40(e.i(4), e.i(29)); }
void gamecore_sub_013A4E40_0x13a4e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A4E40(m, c, r); }
void a7ad::gamecore_sub_013A4EA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a4ea0u); e.si(2, nb::gamecore_sub_013A4EA0(e.i(4), e.i(29))); }
void gamecore_sub_013A4EA0_0x13a4ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A4EA0(m, c, r); }
void a6ad::SCRMinotourCFallWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5a48u); e.si(2, nb::SCRMinotourCFallWeapon(e.i(4))); }
void SCRMinotourCFallWeapon_0x13a5a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinotourCFallWeapon(m, c, r); }
void a6ad::SCRMinotourCSetFallWeaponFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5a68u); e.si(2, nb::SCRMinotourCSetFallWeaponFlag(e.i(4))); }
void SCRMinotourCSetFallWeaponFlag_0x13a5a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinotourCSetFallWeaponFlag(m, c, r); }
void lift_d1::gamecore_sub_013A5A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5a88u); e.si(2, nb::gamecore_sub_013A5A88(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013A5A88_0x13a5a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A5A88(m, c, r); }
void a7ad::SCRConditionMinoCTargetWallChangeChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ac8u); e.si(2, nb::SCRConditionMinoCTargetWallChangeChack(e.i(4), e.i(29))); }
void SCRConditionMinoCTargetWallChangeChack_0x13a5ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCTargetWallChangeChack(m, c, r); }
void a7ad::SCRFuncMinoCTargetWallReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ae8u); e.si(2, nb::SCRFuncMinoCTargetWallReset(e.i(4), e.i(29))); }
void SCRFuncMinoCTargetWallReset_0x13a5ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCTargetWallReset(m, c, r); }
void a7ad::SCRFuncMinoCAtkCountInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b08u); e.si(2, nb::SCRFuncMinoCAtkCountInit(e.i(4), e.i(29))); }
void SCRFuncMinoCAtkCountInit_0x13a5b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCAtkCountInit(m, c, r); }
void a7ad::SCRFuncMinoCAddAtkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b28u); e.si(2, nb::SCRFuncMinoCAddAtkCount(e.i(4), e.i(29))); }
void SCRFuncMinoCAddAtkCount_0x13a5b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCAddAtkCount(m, c, r); }
void a7ad::SCRConditionMinoCAtkCountChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b50u); e.si(2, nb::SCRConditionMinoCAtkCountChack(e.i(4), e.i(5), e.i(29))); }
void SCRConditionMinoCAtkCountChack_0x13a5b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCAtkCountChack(m, c, r); }
void a6ad::SCRMinoCSetAddFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b80u); e.si(2, nb::SCRMinoCSetAddFlag(e.i(4))); }
void SCRMinoCSetAddFlag_0x13a5b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinoCSetAddFlag(m, c, r); }
void a6ad::SCRMinoCResetAddFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ba0u); e.si(2, nb::SCRMinoCResetAddFlag(e.i(4))); }
void SCRMinoCResetAddFlag_0x13a5ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinoCResetAddFlag(m, c, r); }
void lift_d1::SCRConditionMinoCAddFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5bc0u); e.si(2, nb::SCRConditionMinoCAddFlagChack(e.i(4), e.i(29))); }
void SCRConditionMinoCAddFlagChack_0x13a5bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMinoCAddFlagChack(m, c, r); }
void a7ad::SCRConditionMinoCWallCaseFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5be0u); e.si(2, nb::SCRConditionMinoCWallCaseFlagChack(e.i(4), e.i(29))); }
void SCRConditionMinoCWallCaseFlagChack_0x13a5be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCWallCaseFlagChack(m, c, r); }
void a7ad::SCRFuncMinoCSetPlayerInCorridorFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c00u); e.si(2, nb::SCRFuncMinoCSetPlayerInCorridorFlag(e.i(4), e.i(29))); }
void SCRFuncMinoCSetPlayerInCorridorFlag_0x13a5c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCSetPlayerInCorridorFlag(m, c, r); }
void a7ad::SCRFuncMinoCResetPlayerInCorridorFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c28u); e.si(2, nb::SCRFuncMinoCResetPlayerInCorridorFlag(e.i(4), e.i(29))); }
void SCRFuncMinoCResetPlayerInCorridorFlag_0x13a5c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCResetPlayerInCorridorFlag(m, c, r); }
void a7ad::SCRFuncMinoCPlayerInCorridorFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c48u); e.si(2, nb::SCRFuncMinoCPlayerInCorridorFlagChack(e.i(4), e.i(29))); }
void SCRFuncMinoCPlayerInCorridorFlagChack_0x13a5c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCPlayerInCorridorFlagChack(m, c, r); }
void gamecore_sub_013A5C88_0x13a5c88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c88u); e.si(2, nb::gamecore_sub_013A5C88(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_013A5CC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5cc8u); e.si(2, nb::gamecore_sub_013A5CC8()); }
void gamecore_sub_013A5CC8_0x13a5cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013A5CC8(m, c, r); }
void gamecore_sub_013A5D00_0x13a5d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d00u); float r1; e.si(2, nb::gamecore_sub_013A5D00(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A5D38_0x13a5d38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d38u); float r1; e.si(2, nb::gamecore_sub_013A5D38(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A5D70_0x13a5d70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d70u); e.sl(2, nb::gamecore_sub_013A5D70(e.i(4), e.i(29))); }
void lift_d1::SCRSetupMissile1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6f18u); e.si(2, nb::SCRSetupMissile1(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void SCRSetupMissile1_0x13a6f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetupMissile1(m, c, r); }
void a6ad::gamecore_sub_013A6FB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6fb0u); e.si(2, nb::gamecore_sub_013A6FB0(e.i(4))); }
void gamecore_sub_013A6FB0_0x13a6fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013A6FB0(m, c, r); }
void a7ad::gamecore_sub_013A6FE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6fe0u); e.si(2, nb::gamecore_sub_013A6FE0(e.i(4), e.i(29))); }
void gamecore_sub_013A6FE0_0x13a6fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A6FE0(m, c, r); }
void lift_d1::gamecore_sub_013A70D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a70d0u); e.si(2, nb::gamecore_sub_013A70D0(e.i(4), e.i(29))); }
void gamecore_sub_013A70D0_0x13a70d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A70D0(m, c, r); }
void lift_d1::gamecore_sub_013A7118(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7118u); float r1; e.si(2, nb::gamecore_sub_013A7118(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A7118_0x13a7118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7118(m, c, r); }
void lift_d1::CalcFootVec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7218u); nb::CalcFootVec(e.i(4), e.i(5), e.i(6), e.i(7)); }
void CalcFootVec_0x13a7218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcFootVec(m, c, r); }
void a6ad::CalcFootPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7298u); float r1; e.sl(2, nb::CalcFootPos(e.i(4), e.i(5), e.i(6), e.i(7), r1)); e.sf(0, r1); }
void CalcFootPos_0x13a7298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CalcFootPos(m, c, r); }
void lift_d1::CalcDistancePointAndLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7408u); e.sf(0, nb::CalcDistancePointAndLine(e.i(4), e.i(5), e.i(6))); }
void CalcDistancePointAndLine_0x13a7408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcDistancePointAndLine(m, c, r); }
void lift_d1::MVHIST_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a74b0u); nb::MVHIST_Init(e.i(4)); }
void MVHIST_Init_0x13a74b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MVHIST_Init(m, c, r); }
void lift_d1::DirectTurn_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a75f8u); nb::DirectTurn_Reset(e.i(4)); }
void DirectTurn_Reset_0x13a75f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DirectTurn_Reset(m, c, r); }
void IsTouchableObj_0x13a7608(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7608u); e.si(2, nb::IsTouchableObj(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::gamecore_sub_013A7E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7e20u); e.si(2, nb::gamecore_sub_013A7E20(e.i(4), e.i(29))); }
void gamecore_sub_013A7E20_0x13a7e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7E20(m, c, r); }
void lift_d1::gamecore_sub_013A7E58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7e58u); float r1; e.si(2, nb::gamecore_sub_013A7E58(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A7E58_0x13a7e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7E58(m, c, r); }
void lift_d1::gamecore_sub_013A7EC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7ec8u); nb::gamecore_sub_013A7EC8(e.i(4), e.i(29)); }
void gamecore_sub_013A7EC8_0x13a7ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7EC8(m, c, r); }
void lift_d1::SCRFuncNargaSetWallAttainPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8378u); e.si(2, nb::SCRFuncNargaSetWallAttainPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncNargaSetWallAttainPos_0x13a8378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncNargaSetWallAttainPos(m, c, r); }
void lift_d1::SCRFuncNargaSetWallAttainDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8418u); e.si(2, nb::SCRFuncNargaSetWallAttainDir(e.i(4), e.i(29))); }
void SCRFuncNargaSetWallAttainDir_0x13a8418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncNargaSetWallAttainDir(m, c, r); }
void a7ad::SCRFuncNargaFloatMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a84b0u); e.si(2, nb::SCRFuncNargaFloatMain(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncNargaFloatMain_0x13a84b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncNargaFloatMain(m, c, r); }
void a7ad::SCRFuncNargaSetPlayerDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8538u); e.si(2, nb::SCRFuncNargaSetPlayerDamage(e.i(4), e.i(5), e.i(29))); }
void SCRFuncNargaSetPlayerDamage_0x13a8538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncNargaSetPlayerDamage(m, c, r); }
void a7ad::SCRConditionNargaWallCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8668u); e.si(2, nb::SCRConditionNargaWallCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionNargaWallCheck_0x13a8668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaWallCheck(m, c, r); }
void a7ad::SCRConditionNargaPlayerDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8698u); e.si(2, nb::SCRConditionNargaPlayerDamage(e.i(4), e.i(29))); }
void SCRConditionNargaPlayerDamage_0x13a8698(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaPlayerDamage(m, c, r); }
void SCRFuncNargaWayVolumeMain_0x13a86c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a86c0u); e.si(2, nb::SCRFuncNargaWayVolumeMain(e.i(4), e.i(9), e.i(29))); }
void a7ad::SCRConditionNargaWallNear(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8788u); e.si(2, nb::SCRConditionNargaWallNear(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionNargaWallNear_0x13a8788(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaWallNear(m, c, r); }
void lift_d1::constructor_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8978u); nb::constructor_nico_sight_on(e.i(4)); }
void constructor_nico_sight_on_0x13a8978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013A93A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a93a8u); e.sf(0, nb::gamecore_sub_013A93A8(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_013A93A8_0x13a93a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A93A8(m, c, r); }
void lift_d1::doit_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9508u); nb::doit_nico_sight_on(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void doit_nico_sight_on_0x13a9508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013A9710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9710u); nb::gamecore_sub_013A9710(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013A9710_0x13a9710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9710(m, c, r); }
void lift_d1::get_object_local_merge_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9bf8u); e.sf(0, nb::get_object_local_merge_yaw_nico_sight_on(e.i(4), e.i(29))); }
void get_object_local_merge_yaw_nico_sight_on_0x13a9bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_object_local_merge_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_radiate_direction_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9c60u); nb::get_radiate_direction_nico_sight_on(e.i(4), e.i(5), e.i(29)); }
void get_radiate_direction_nico_sight_on_0x13a9c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_radiate_direction_nico_sight_on(m, c, r); }
void lift_d1::is_enable_reach_src_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9ce0u); e.si(2, nb::is_enable_reach_src_yaw_nico_sight_on(e.i(4), e.i(5), e.f(12), e.i(29))); }
void is_enable_reach_src_yaw_nico_sight_on_0x13a9ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_enable_reach_src_yaw_nico_sight_on(m, c, r); }
void lift_d1::set_parameter_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9e98u); nb::set_parameter_nico_sight_on(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_parameter_nico_sight_on_0x13a9e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_parameter_nico_sight_on(m, c, r); }
void lift_d1::set_option_parameter_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa1e8u); nb::set_option_parameter_nico_sight_on(e.i(4), e.i(5), e.i(6), e.f(12)); }
void set_option_parameter_nico_sight_on_0x13aa1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_option_parameter_nico_sight_on(m, c, r); }
void lift_d1::begin_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa248u); e.sf(0, nb::begin_nico_sight_on(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void begin_nico_sight_on_0x13aa248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_nico_sight_on(m, c, r); }
void lift_d1::end_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa358u); e.si(2, nb::end_nico_sight_on(e.i(4))); }
void end_nico_sight_on_0x13aa358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_nico_sight_on(m, c, r); }
void lift_d1::is_doing_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa380u); e.si(2, nb::is_doing_nico_sight_on(e.i(4))); }
void is_doing_nico_sight_on_0x13aa380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_doing_nico_sight_on(m, c, r); }
void a6ad::get_ofst_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa390u); e.sf(0, nb::get_ofst_yaw_nico_sight_on(e.i(4))); }
void get_ofst_yaw_nico_sight_on_0x13aa390(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_ofst_yaw_nico_sight_on(m, c, r); }
void a6ad::get_ofst_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa398u); e.sf(0, nb::get_ofst_pitch_nico_sight_on()); }
void get_ofst_pitch_nico_sight_on_0x13aa398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_ofst_pitch_nico_sight_on(m, c, r); }
void a7ad::get_merge_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa410u); float r1; e.si(2, nb::get_merge_yaw_nico_sight_on(e.i(4), r1)); e.sf(0, r1); }
void get_merge_yaw_nico_sight_on_0x13aa410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::get_merge_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_merge_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa438u); e.sf(0, nb::get_merge_pitch_nico_sight_on(e.i(4))); }
void get_merge_pitch_nico_sight_on_0x13aa438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_merge_pitch_nico_sight_on(m, c, r); }
void a6ad::get_hope_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa478u); e.sf(0, nb::get_hope_yaw_nico_sight_on(e.i(4))); }
void get_hope_yaw_nico_sight_on_0x13aa478(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_hope_yaw_nico_sight_on(m, c, r); }
void a6ad::get_hope_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa480u); e.sf(0, nb::get_hope_pitch_nico_sight_on(e.i(4))); }
void get_hope_pitch_nico_sight_on_0x13aa480(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_hope_pitch_nico_sight_on(m, c, r); }
void a6ad::get_snipe_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa488u); nb::get_snipe_position_nico_sight_on(e.i(4), e.i(5)); }
void get_snipe_position_nico_sight_on_0x13aa488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_snipe_position_nico_sight_on(m, c, r); }
void lift_d1::get_predict_hit_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa498u); e.si(2, nb::get_predict_hit_position_nico_sight_on(e.i(4), e.i(5))); }
void get_predict_hit_position_nico_sight_on_0x13aa498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_predict_hit_position_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013AA500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa500u); e.sf(0, nb::gamecore_sub_013AA500(e.i(4), e.i(29))); }
void gamecore_sub_013AA500_0x13aa500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA500(m, c, r); }
void lift_d1::gamecore_sub_013AA540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa540u); nb::gamecore_sub_013AA540(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_013AA540_0x13aa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA540(m, c, r); }
void gamecore_sub_013AA590_0x13aa590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa590u); nb::gamecore_sub_013AA590(e.i(4), e.i(29)); }
void gamecore_sub_013AA5B8_0x13aa5b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5b8u); nb::gamecore_sub_013AA5B8(e.i(4), e.i(29)); }
void gamecore_sub_013AA5E0_0x13aa5e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5e0u); nb::gamecore_sub_013AA5E0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA6F0_0x13aa6f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa6f0u); nb::gamecore_sub_013AA6F0(e.i(4), e.i(29)); }
void gamecore_sub_013AA710_0x13aa710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa710u); nb::gamecore_sub_013AA710(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA7A8_0x13aa7a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa7a8u); e.si(2, nb::gamecore_sub_013AA7A8(e.i(29))); }
void nico_setOmakeItemFlag_0x13aa8f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa8f8u); e.si(2, nb::nico_setOmakeItemFlag(e.i(4), e.i(29))); }
void nico_getOmakeItem_0x13aaa40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aaa40u); float r1; e.si(2, nb::nico_getOmakeItem(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void nico_delOmakeItem_0x13aac50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aac50u); float r1; e.si(2, nb::nico_delOmakeItem(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013AAC78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aac78u); e.si(2, nb::gamecore_sub_013AAC78(e.i(5), e.i(29))); }
void gamecore_sub_013AAC78_0x13aac78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AAC78(m, c, r); }
void lift_d1::demo_op1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aadf0u); e.si(2, nb::demo_op1(e.i(29))); }
void demo_op1_0x13aadf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1(m, c, r); }
void lift_d1::demo_op1_resetHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab338u); float r1; e.si(2, nb::demo_op1_resetHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_op1_resetHorseBridle_0x13ab338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1_resetHorseBridle(m, c, r); }
void lift_d1::demo_op1_setHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab360u); float r1; e.si(2, nb::demo_op1_setHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_op1_setHorseBridle_0x13ab360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1_setHorseBridle(m, c, r); }
void lift_d1::gamecore_sub_013AB3D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab3d0u); nb::gamecore_sub_013AB3D0(e.i(5), e.f(0), e.i(29)); }
void gamecore_sub_013AB3D0_0x13ab3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AB3D0(m, c, r); }
void lift_d1::demo_op2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab780u); e.si(2, nb::demo_op2(e.i(29))); }
void demo_op2_0x13ab780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2(m, c, r); }
void lift_d1::demo_op2_resetHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac050u); e.si(2, nb::demo_op2_resetHorseBridle(e.i(29))); }
void demo_op2_resetHorseBridle_0x13ac050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2_resetHorseBridle(m, c, r); }
void lift_d1::demo_op2_setHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac088u); e.si(2, nb::demo_op2_setHorseBridle(e.i(29))); }
void demo_op2_setHorseBridle_0x13ac088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2_setHorseBridle(m, c, r); }
void lift_d1::nico_SmokemanBodyTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac108u); e.si(2, nb::nico_SmokemanBodyTexEnd(e.i(29))); }
void nico_SmokemanBodyTexEnd_0x13ac108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmokemanBodyTexEnd(m, c, r); }
void lift_d1::optionMenuParamSetDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac140u); nb::optionMenuParamSetDefault(e.i(29)); }
void optionMenuParamSetDefault_0x13ac140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuParamSetDefault(m, c, r); }
void lift_d1::optionMenuParamSetLoadData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac2c0u); nb::optionMenuParamSetLoadData(e.i(29)); }
void optionMenuParamSetLoadData_0x13ac2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuParamSetLoadData(m, c, r); }
void lift_d1::gamecore_sub_013AC448(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac448u); nb::gamecore_sub_013AC448(e.i(29)); }
void gamecore_sub_013AC448_0x13ac448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC448(m, c, r); }
void lift_d1::gamecore_sub_013AC588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac588u); float r1; e.si(2, nb::gamecore_sub_013AC588(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013AC588_0x13ac588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC588(m, c, r); }
void lift_d1::gamecore_sub_013AC758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac758u); e.si(2, nb::gamecore_sub_013AC758(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AC758_0x13ac758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC758(m, c, r); }
void lift_d1::gamecore_sub_013ACB00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acb00u); e.sl(2, nb::gamecore_sub_013ACB00(e.i(4), e.i(5), e.i(6), e.i(11), e.i(29))); }
void gamecore_sub_013ACB00_0x13acb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013ACB00(m, c, r); }
#endif
