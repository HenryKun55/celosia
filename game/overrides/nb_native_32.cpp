// nb_native_32.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// getStageChipID (0x1358888)
void getStageChipID(gptr<S7165> p1, gptr<S7166> p2, gptr<S7167> p3)
{
    const float x1 = fdiv(fin(-p1->f32_0000) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
    int32_t n1 = toint(x1);
    if (x1 - (float)n1 >= 0.5f)
        n1 = x1 < 0.0f ? int32_t(n1 - 1) : int32_t(n1 + 1);
    p2->i32_0000 = n1;
    const float x2 = fdiv(fin(-p1->f32_0008) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
    int32_t n2 = toint(x2);
    if (x2 - (float)n2 < 0.5f)
    {
        p3->i32_0000 = n2;
        return;
    }
    if (x2 < 0.0f)
    {
        n2 -= 1;
        p3->i32_0000 = n2;
        return;
    }
    n2 += 1;
    p3->i32_0000 = n2;
}

// getStageAreaIndexByPos (0x1358958)
int32_t getStageAreaIndexByPos(gptr<S7168> p1, float &r_f0)
{
    const float x1 = p1->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = g::f32_01465ed4;
    const float x4 = g::f32_01465ec4;
    const int32_t n1 = g::i32_01465eb8;
    const float x5 = g::f32_01465ed0;
    if (n1 == 0)
        trap(0x1358988u);
    const int32_t n2 = toint(fdiv(fin(-x2) - fin(x5), fin(g::f32_01465ec0)));
    int32_t n3 = idiv(n2, n1);
    int32_t n4 = g::i32_01465eb4 - idiv(toint(fdiv(fin(-x1) - fin(x3), fin(x4))), g::i32_01465ebc) - 1;
    if (n3 < 0 || g::i32_01465eb0 - 1 < n3)
        n3 = -1;
    if (n4 < 0 || g::i32_01465eb4 - 1 < n4)
        n4 = -1;
    int32_t n6{};
    if (n3 >= 0)
    {
        const int32_t n5 = g::i32_01465ec8;
        if (n3 >= n5)
        {
            n6 = -1;
            r_f0 = asfloat((uint32_t)n2);
            return n6;
        }
        if (n4 < 0)
        {
            n6 = -1;
            r_f0 = asfloat((uint32_t)n2);
            return n6;
        }
        if (n4 < g::i32_01465ecc)
        {
            n6 = n4 * n5 + n3;
            r_f0 = asfloat((uint32_t)n2);
            return n6;
        }
    }
    n6 = -1;
    r_f0 = asfloat((uint32_t)n2);
    return n6;
}

// gamecore_sub_01358B88 (0x1358b88)
void gamecore_sub_01358B88(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    if (n1 == 0)
    {
        n8 = n2 + n4;
        n9 = g::i32_01465ebc;
        if (n9 == 0)
            trap(0x1358be8u);
        n10 = g::i32_01465eb4;
        n11 = g::i32_01465eac;
        if (n2 < n8)
        {
            n12 = 0 - (n11 + (n10 - idiv(n3, n9)));
            n13 = g::i32_01465eb8;
            n14 = n8;
            for (;;)
            {
                tick(32);
                n15 = idiv(n2, n13);
                if (n13 == 0)
                    trap(0x1358c40u);
                n16 = g::i32_01465ea8;
                p1 = slot::iosMallocAlign(g::a_001e0c88, 32, 16, n15, n14, n5, n6, n7, fr, xd, nd, 0x1358c54u);
                at<int32_t>(p1) = n16 + n15;
                at<int32_t>(p1 + 4) = n12;
                tick(8);
                createScriptObj(g::a_0135e468, p1, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
                if (n2 + 1 >= n8)
                    break;
                n2 += 1;
                n13 = g::i32_01465eb8;
            }
            goto L_1358d5c;
        }
    }
    else
    {
        if (n1 != 1)
            return;
        n17 = n3 + n4;
        n18 = g::i32_01465eb8;
        if (n18 == 0)
            trap(0x1358cb8u);
        n19 = g::i32_01465ea8 + idiv(n2, n18);
        if (n3 < n17)
        {
            n20 = g::i32_01465ebc;
            n21 = n17;
            for (;;)
            {
                tick(32);
                n22 = idiv(n3, n20);
                if (n20 == 0)
                    trap(0x1358d00u);
                n23 = g::i32_01465eb4;
                n24 = g::i32_01465eac;
                p2 = slot::iosMallocAlign(g::a_001e0c88, 32, 16, n22, n21, n5, n6, n7, fr, xd, nd, 0x1358d1cu);
                at<int32_t>(p2) = n19;
                at<int32_t>(p2 + 4) = 0 - (n24 + (n23 - n22));
                tick(8);
                createScriptObj(g::a_0135e468, p2, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
                if (n3 + 1 >= n17)
                    break;
                n3 += 1;
                n20 = g::i32_01465ebc;
            }
        }
    }
L_1358d5c:;
}

// gamecore_sub_01358D88 (0x1358d88)
int32_t gamecore_sub_01358D88(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7)
{
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n22{}, n23{}, n25{}, n26{}, n27{}, n28{};
    uint32_t p1{}, n13{}, n18{}, n21{}, n24{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{};
    bool b1{};
    if (n1 >= 0)
    {
        n8 = g::i32_01465ec8;
        if (n1 >= n8 || n2 < 0)
        {
            n9 = -1;
            goto L_1358dcc;
        }
        if (n2 < g::i32_01465ecc)
        {
            n9 = n2 * n8 + n1;
            goto L_1358dcc;
        }
    }
    n9 = -1;
L_1358dcc:;
    if (n9 < 0)
        return 0;
    if (n9 == -1)
        n10 = 7;
    else
        n10 = at<int32_t>(n9 * 24 + g::i32_01465e88 + (n3 << 2) + 8) & 0xfu;
    if (n10 != 0)
    {
        if (n9 == -1)
            n11 = 7;
        else
            n11 = at<int32_t>(n9 * 24 + g::i32_01465e88 + (n3 << 2) + 8) & 0xfu;
        if (n11 != 5)
            return 0;
    }
    n12 = n9 << 1;
    p1 = at<int32_t>(n9 * 24 + g::i32_01465e88 + 16);
    n13 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1));
    if (n13 >= 6u)
        return 0;
    switch (n13)
    {
    case 0: case 4: case 5:
    {
        n14 = n1 - n4;
        if (n3 != 0)
        {
            x1 = (float)asint(g::f32_01465e54);
            x2 = (float)n14 + 0.5f;
            if (x2 >= 0.0f)
            {
                if (x2 > x1)
                    goto L_13592dc;
                n15 = n2 - n5;
            }
            else
            {
                if (-x2 > x1)
                    goto L_13592dc;
                n15 = n2 - n5;
            }
            x3 = g::f32_01465e54;
            x4 = (float)n15 + 0.5f;
            if (x4 < 0.0f)
                x4 = -x4;
            if (x4 <= (float)asint(x3))
                return 0;
L_13592dc:;
            x5 = (float)n14 + 0.5f;
            x6 = (float)(g::i32_01465e54 + g::i32_01465e58);
            if (x5 >= 0.0f)
            {
                if (x5 > x6)
                    return 0;
                n16 = n2 - n5;
            }
            else
            {
                if (-x5 > x6)
                    return 0;
                n16 = n2 - n5;
            }
            x7 = (float)n16 + 0.5f;
            x8 = (float)(g::i32_01465e54 + g::i32_01465e58);
            if (x7 < 0.0f)
            {
                x7 = -x7;
                goto L_1359378;
            }
            goto L_1359378;
        }
        x9 = (float)asint(g::f32_01465e54);
        x10 = (float)(n1 - n4) + 0.5f;
        if (x10 >= 0.0f)
        {
            if (x10 > x9)
                return 0;
            n17 = n2 - n5;
        }
        else
        {
            if (-x10 > x9)
                return 0;
            n17 = n2 - n5;
        }
        x11 = (float)asint(g::f32_01465e54);
        x12 = (float)n17 + 0.5f;
        if (x12 < 0.0f)
        {
            x13 = -x12;
            goto L_1359038;
        }
        if (x12 > x11)
            return 0;
        return 1;
    }
    case 1:
    {
        n18 = g::i32_01465e88;
        if (n6 >= 0)
        {
            n19 = g::i32_01465ec8;
            if (n6 >= n19)
            {
                n20 = -1;
                goto L_1358ef0;
            }
            if (n7 < 0)
            {
                n20 = -1;
                goto L_1358ef0;
            }
            if (n7 < g::i32_01465ecc)
            {
                n20 = n7 * n19 + n6;
                goto L_1358ef0;
            }
        }
        n20 = -1;
L_1358ef0:;
        if (at<int32_t>((n12 + n9 << 3) + n18 + 16) != at<int32_t>(n20 * 24 + g::i32_01465e88 + 16))
            return 0;
        return 1;
    }
    case 2: case 3:
    {
        n21 = g::i32_01465e88;
        if (n6 >= 0)
        {
            n22 = g::i32_01465ec8;
            if (n6 >= n22)
            {
                n23 = -1;
                goto L_1358f68;
            }
            if (n7 < 0)
            {
                n23 = -1;
                goto L_1358f68;
            }
            if (n7 < g::i32_01465ecc)
            {
                n23 = n7 * n22 + n6;
                goto L_1358f68;
            }
        }
        n23 = -1;
L_1358f68:;
        n24 = g::i32_01465e88;
        if (at<int32_t>((n12 + n9 << 3) + n21 + 16) == at<int32_t>(n23 * 24 + n24 + 16) || at<int32_t>((n12 + n9 << 3) + n24 + 20) != 0)
        {
            n25 = n1 - n4;
            if (n3 != 0)
            {
                x14 = (float)asint(g::f32_01465e54);
                x15 = (float)n25 + 0.5f;
                if (x15 >= 0.0f)
                {
                    if (x15 > x14)
                        goto L_13590ec;
                    n26 = n2 - n5;
                }
                else
                {
                    if (-x15 > x14)
                        goto L_13590ec;
                    n26 = n2 - n5;
                }
                x16 = g::f32_01465e54;
                x17 = (float)n26 + 0.5f;
                if (x17 < 0.0f)
                    x17 = -x17;
                if (x17 <= (float)asint(x16))
                    return 0;
L_13590ec:;
                x18 = (float)n25 + 0.5f;
                x19 = (float)(g::i32_01465e54 + g::i32_01465e58);
                if (x18 >= 0.0f)
                {
                    if (x18 > x19)
                        return 0;
                    n27 = n2 - n5;
                }
                else
                {
                    if (-x18 > x19)
                        return 0;
                    n27 = n2 - n5;
                }
                x20 = (float)n27 + 0.5f;
                x8 = (float)(g::i32_01465e54 + g::i32_01465e58);
                if (x20 >= 0.0f)
                {
                    if (x20 > x8)
                        return 0;
                    return 1;
                }
                x7 = -x20;
                goto L_1359378;
            }
            x21 = (float)asint(g::f32_01465e54);
            x22 = (float)(n1 - n4) + 0.5f;
            if (x22 >= 0.0f)
            {
                if (x22 > x21)
                    return 0;
                n28 = n2 - n5;
            }
            else
            {
                if (-x22 > x21)
                    return 0;
                n28 = n2 - n5;
            }
            x11 = (float)asint(g::f32_01465e54);
            x23 = (float)n28 + 0.5f;
            if (x23 >= 0.0f)
            {
                if (x23 > x11)
                    return 0;
                return 1;
            }
            x13 = -x23;
            goto L_1359038;
        }
        return 0;
    }
    default: __builtin_unreachable();
    }
L_1359038:;
    b1 = x13 <= x11;
    goto L_135937c;
L_1359378:;
    b1 = x7 <= x8;
L_135937c:;
    if (b1)
        return 1;
    return 0;
}

// gamecore_sub_01359390 (0x1359390)
int32_t gamecore_sub_01359390(gptr<S7181> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint32_t n11{}, p2{}, n16{}, p3{}, nd{};
    float xd{}, x1{};
    n4 = p1->i32_0004;
    n5 = p1->i32_0000;
    n6 = p1->i32_0008;
    n7 = p1->i32_000c;
    n8 = p1->i32_0010;
    if (n4 == 0)
    {
        if (n6 >= 0)
        {
            n9 = g::i32_01465ec8;
            if (n6 >= n9)
            {
                n10 = -1;
                goto L_1359414;
            }
            if (n7 < 0)
            {
                n10 = -1;
                goto L_1359414;
            }
            if (n7 < g::i32_01465ecc)
            {
                n10 = n7 * n9 + n6;
                goto L_1359414;
            }
        }
        n10 = -1;
L_1359414:;
        if (n8 <= 0)
            n2 = 0;
        else
        {
            n11 = n5 << 2;
            n12 = n6;
            n2 = 0;
            for (;;)
            {
                tick(32);
                if (n12 < 0)
                    n13 = -1;
                else
                {
                    n14 = g::i32_01465ec8;
                    if (n12 >= n14)
                    {
                        n13 = -1;
                        n1 = g::a_01465e80;
                    }
                    else if (n7 < 0)
                    {
                        n13 = -1;
                        n1 = g::a_01465e80;
                    }
                    else
                    {
                        n1 = n7 * n14;
                        n13 = n7 < g::i32_01465ecc ? int32_t(n1 + n12) : int32_t(-1);
                    }
                }
                n15 = n13 == -1 ? int32_t(7) : int32_t(at<int32_t>(n13 * 24 + g::i32_01465e88 + n11 + 8) & 0xfu);
                if (n15 != 1)
                    break;
                p2 = n13 * 24 + g::i32_01465e88 + n11;
                at<int32_t>(p2 + 8) = at<int32_t>(p2 + 8) & 0xfffffff0u | 2;
                if (n2 + 1 >= n8)
                {
                    n3 = n11;
                    n2 += 1;
                    goto L_13595d8;
                }
                n12 = n6 + (n2 + 1);
                n2 += 1;
            }
            n10 = -1;
            n3 = n11;
        }
    }
    else
    {
        if (n4 != 1)
        {
            n10 = -1;
            goto L_13595d8;
        }
        n1 = n6 * g::i32_01465ecc;
        n10 = n1 + n7;
        if (n8 <= 0)
            n2 = 0;
        else
        {
            n16 = n5 << 2;
            n2 = 0;
            for (;;)
            {
                tick(32);
                n17 = n7 + n2;
                if (n6 >= 0)
                {
                    n18 = g::i32_01465ec8;
                    if (n6 >= n18)
                    {
                        n19 = -1;
                        n1 = g::a_01465e80;
                        goto L_1359564;
                    }
                    if (n17 < 0)
                    {
                        n19 = -1;
                        n1 = g::a_01465e80;
                        goto L_1359564;
                    }
                    n1 = n17 * n18;
                    if (n17 < g::i32_01465ecc)
                    {
                        n19 = n1 + n6;
                        goto L_1359564;
                    }
                }
                n19 = -1;
L_1359564:;
                n20 = n19 == -1 ? int32_t(7) : int32_t(at<int32_t>(n19 * 24 + g::i32_01465e88 + n16 + 8) & 0xfu);
                if (n20 != 1)
                    break;
                p3 = n19 * 24 + g::i32_01465e88 + n16;
                at<int32_t>(p3 + 8) = at<int32_t>(p3 + 8) & 0xfffffff0u | 2;
                if (n2 + 1 >= n8)
                {
                    n3 = n16;
                    n2 += 1;
                    goto L_13595d4;
                }
                n2 += 1;
            }
            n10 = -1;
            n3 = n16;
        }
    }
L_13595d4:;
L_13595d8:;
    if (n10 != -1)
    {
        slot::sheetMgrMapDataLoad(g::i32_01465e8c, at<int32_t>((n5 << 2) + 21388912), at<int32_t>((n4 << 2) + 21388920), n10, n8, fr, n6, n3, fr, xd, nd, 0x1359610u);
        if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
        {
            do
            {
                tick(32);
                slot::isysSleepSubThread(fr, xd, nd, 0x1359638u);
            } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
        }
    }
    n21 = slot::iosFree(p1, n1, n2, n10, n4, n7, n6, n3, fr, x1, nd, 0x1359654u);
    r_f0 = x1;
    return n21;
}

// gamecore_sub_01359668 (0x1359668)
int32_t gamecore_sub_01359668(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = g::i32_01465eb8;
    const int32_t n5 = idiv(n1, n4);
    if (n4 == 0)
        trap(0x1359698u);
    const int32_t n6 = g::i32_01465ea8;
    const int32_t n7 = g::i32_01465ebc;
    const int32_t n8 = g::i32_01465eb4;
    const int32_t n9 = g::i32_01465eac;
    const int32_t n10 = idiv(n2, n7);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 32, 16, n7, n10, n5, 1966080, n3, fr, xd, nd, 0x13596ccu);
    at<int32_t>(p1) = n6 + n5;
    at<int32_t>(p1 + 4) = 0 - (n9 + (n8 - n10));
    float x1{};
    const int32_t n11 = createScriptObj(g::a_0135e4f0, p1, g::i32_01465958, 4096, 0, 1, 0, 0, fr + 32, x1);
    r_f0 = x1;
    return n11;
}

// gamecore_sub_01359718 (0x1359718)
int32_t gamecore_sub_01359718(gptr<S7183> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n5 = p1->i32_0004;
    const uint32_t n6 = p1->i32_0008;
    const uint32_t p2 = p1->i32_0000 << 2;
    const int32_t n7 = at<int32_t>(p2 + 21388912);
    const uint32_t p3 = at<int32_t>(n5 * 24 + g::i32_01465e88 + p2);
    const int32_t n8 = p1->i32_000c;
    const int32_t n9 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    uint32_t nd{};
    float xd{};
    slot::sheetMgrMapDataUnloadOneBlock(n7, n5, n9, fr, n1, n2, n3, n4, fr, xd, nd, 0x13597a0u);
    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::isysSleepSubThread(fr, xd, nd, 0x13597c8u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
    }
    int32_t n10 = g::i32_01465e88;
    const int32_t n11 = (n5 << 1) + n5 << 3;
    const int32_t n12 = at<int32_t>(n11 + n10 + p2);
    uint32_t n13{};
    if (n12 == 0)
        n13 = n11 + n10;
    else
    {
        slot::iosFree(n12, slot::reg(5), n10, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1359808u);
        n10 = g::i32_01465e88;
        n13 = n11 + n10;
    }
    at<int32_t>(n13 + p2) = 0;
    const uint32_t p4 = n11 + g::i32_01465e88 + p2;
    at<int32_t>(p4 + 8) = at<int32_t>(p4 + 8) & 0xfffffff0u | n6 & 0xfu;
    const uint32_t p5 = n11 + g::i32_01465e88 + p2;
    at<int32_t>(p5 + 8) = at<int32_t>(p5 + 8) & 0xfu;
    int32_t n14{};
    if (n8 == 0)
        n14 = -16;
    else
    {
        tick(8);
        forceLoadSeamlessStage();
    }
    int32_t n16{}, n17{}, n19{}, n18{}, n15{};
    float x1{};
    const int32_t n20 = slot::iosFree(p1, n14, n10, n15, n16, n17, n18, n19, fr, x1, nd, 0x1359868u);
    r_f0 = x1;
    return n20;
}

// EntrySeamlessStageObject (0x1359a90)
void EntrySeamlessStageObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n9{}, n10{}, n11{}, n12{}, n13{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint64_t w1{}, w2{};
    uint32_t nd{}, p1{}, p2{}, n14{}, p3{}, p4{}, n16{}, p5{}, p6{}, p7{}, p8{}, p9{};
    float xd{};
    if (n3 < 0)
        n9 = -1;
    else
    {
        n10 = g::i32_01465ec8;
        if (n3 >= n10)
            n9 = -1;
        else
        {
            if (n4 < 0)
            {
                n9 = -1;
                goto L_1359b1c;
            }
            n9 = n4 < g::i32_01465ecc ? int32_t(n4 * n10 + n3) : int32_t(-1);
        }
    }
L_1359b1c:;
    w1 = at<un64>(g::a_014680b8);
    at<un64>(fr) = w1;
    p1 = slot::iosMallocAlign(g::a_001e0c88, 28, 16, (uint32_t)w1, n5, n6, n7, n8, fr, xd, nd, 0x1359b44u);
    at<int32_t>(p1 + 12) = n1;
    at<int32_t>(p1 + 16) = n2;
    at<int32_t>(p1) = n3;
    at<int32_t>(p1 + 4) = n4;
    at<int32_t>(p1 + 8) = n5;
    at<int32_t>(p1 + 20) = 0;
    at<int32_t>(p1 + 24) = g::i32_01465f14;
    p2 = g::i32_01465f14;
    if (p2 != 0)
        at<int32_t>(p2 + 20) = p1;
    n11 = n9 << 1;
    n12 = g::i32_01465e88;
    n13 = n9 * 24;
    n14 = n5 << 2;
    g::i32_01465f10 = g::i32_01465f10 + 1;
    at<int32_t>(g::a_01465f14) = p1;
    at<int32_t>(n13 + n12 + n14) = p1;
    p3 = n13 + g::i32_01465e88 + n14;
    at<int32_t>(p3 + 8) = at<int32_t>(p3 + 8) & 0xfu | n6 << 4;
    p4 = n13 + g::i32_01465e88 + n14;
    at<int32_t>(p4 + 8) = at<int32_t>(p4 + 8) & 0xfffffff0u | 3;
    n15 = at<int32_t>(fr + n14);
    n16 = n15 << 2;
    p5 = at<int32_t>(n13 + g::i32_01465e88 + n16);
    n17 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    if (n9 == -1)
        n18 = 7;
    else
        n18 = at<int32_t>((n11 + n9 << 3) + g::i32_01465e88 + n16 + 8) & 0xfu;
    if (n18 != 3)
    {
        if (n9 == -1)
            n19 = 7;
        else
            n19 = at<int32_t>((n11 + n9 << 3) + g::i32_01465e88 + n16 + 8) & 0xfu;
        if (n19 != 4)
        {
            if (n17 == 0)
                return;
            p6 = slot::GetLayoutClass(n17, fr, xd, nd, 0x1359d60u);
            p7 = at<int32_t>(p6 + 324);
            w2 = at<uint64_t>(p7 + 608) & 0xffffffffffffffefull;
        }
        else
        {
            if (n17 == 0)
                return;
            p8 = slot::GetLayoutClass(n17, fr, xd, nd, 0x1359d38u);
            p7 = at<int32_t>(p8 + 324);
            w2 = at<uint64_t>(p7 + 608) | 0x10ull;
        }
    }
    else
    {
        if (n3 < 0)
            n20 = -1;
        else
        {
            n21 = g::i32_01465ec8;
            if (n3 >= n21)
                n20 = -1;
            else
                n20 = n4 < 0 || n4 >= g::i32_01465ecc ? int32_t(-1) : int32_t(n4 * n21 + n3);
        }
        slot::gamecore_sub_01358A68(at<int32_t>(n20 * 24 + g::i32_01465e88 + n16), xd, nd, 0x1359cbcu);
        slot::gamecore_sub_01359898(n15, n3, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1359cccu);
        if (n17 == 0)
            return;
        p9 = slot::GetLayoutClass(n17, fr, xd, nd, 0x1359cdcu);
        p7 = at<int32_t>(p9 + 324);
        w2 = at<uint64_t>(p7 + 608) | 0x10ull;
    }
    at<uint64_t>(p7 + 608) = w2;
}

// gamecore_sub_01359DA0 (0x1359da0)
void gamecore_sub_01359DA0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint64_t w1, uint64_t w2, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w3 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(14));
    const uint32_t fr = sp - 208;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{};
    uint64_t w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{};
    uint32_t p1{}, n27{}, n30{}, p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, n45{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{};
    bool b1{};
    float xd{};
    n7 = (uint32_t)w1 << 2;
    at<int32_t>(fr + 28) = fr;
    n8 = fr - (((uint32_t)(n7 * n5 + 15) >> 4) << 4);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 4) = n4;
    at<int32_t>(fr + 24) = n1;
    n9 = at<int32_t>(sp + 8);
    at<int32_t>(fr + 20) = n7;
    at<int32_t>(fr + 12) = 0;
    n10 = at<int32_t>(sp);
    at<int32_t>(fr + 16) = n8;
    if ((int64_t)w1 <= 0)
        n11 = n2;
    else
    {
        n12 = 0;
        n11 = n2;
        for (;;)
        {
            tick(32);
            if (n5 > 0)
            {
                n3 = n12 << 2;
                n13 = 0;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(at<int32_t>(fr + 16) + (n13 * at<int32_t>(fr + 20) + n3)) = -1;
                    if (n13 + 1 >= n5)
                    {
                        n11 = -1;
                        break;
                    }
                    n13 += 1;
                }
            }
            if ((int64_t)sx64(n12 + 1) >= (int64_t)w1)
                break;
            n12 += 1;
        }
    }
    if ((int64_t)w1 <= 0)
    {
        n14 = n5;
        n15 = (uint32_t)w1;
        n16 = (uint32_t)w2;
    }
    else
    {
        n17 = 0;
        w7 = sx64(n10);
        w8 = sx64(n9);
        n14 = n5;
        n15 = (uint32_t)w1;
        n16 = (uint32_t)w2;
        for (;;)
        {
            tick(32);
            if (n5 > 0)
            {
                n18 = 0;
                for (;;)
                {
                    tick(32);
                    if (n2 > 0)
                    {
                        n3 = at<int32_t>(fr) + n18;
                        p1 = at<int32_t>(fr + 24);
                        n11 = 0;
                        while (!(!(n3 != at<int32_t>(p1)) && !(at<int32_t>(fr + 4) + n17 != at<int32_t>(p1 + 4))))
                        {
                            tick(32);
                            if (n11 + 1 >= n2)
                            {
                                n11 += 1;
                                goto L_1359f64;
                            }
                            p1 += 16;
                            n11 += 1;
                        }
                        n19 = n17 << 2;
                        n20 = 0;
                        while (n20 < 2)
                        {
                            tick(32);
                            n21 = at<int32_t>(fr);
                            n22 = at<int32_t>(fr + 4);
                            at<q128>(fr + 32) = q128{w7, w3};
                            at<q128>(fr + 48) = q128{w1, w4};
                            at<q128>(fr + 64) = q128{w2, w5};
                            at<q128>(fr + 80) = q128{w8, w6};
                            vu.hset(11, w3);
                            vu.hset(12, w4);
                            vu.hset(13, w5);
                            vu.hset(14, w6);
                            tick(8);
                            n23 = gamecore_sub_01358D88(n21 + n18, n22 + n17, n20, (uint32_t)w2, n6, (uint32_t)w7, (uint32_t)w8);
                            q1 = at<q128>(fr + 32);
                            q2 = at<q128>(fr + 48);
                            q3 = at<q128>(fr + 64);
                            q4 = at<q128>(fr + 80);
                            if (n23 != 0)
                            {
                                at<int32_t>(at<int32_t>(fr + 16) + (n18 * at<int32_t>(fr + 20) + n19)) = n20;
                                w2 = q3.lo;
                                w7 = q1.lo;
                                w8 = q4.lo;
                                w3 = q1.hi;
                                w1 = q2.lo;
                                w4 = q2.hi;
                                w5 = q3.hi;
                                w6 = q4.hi;
                                goto L_1359f64;
                            }
                            at<int32_t>(at<int32_t>(fr + 16) + (n18 * at<int32_t>(fr + 20) + n19)) = -1;
                            n20 += 1;
                            w2 = q3.lo;
                            w7 = q1.lo;
                            w8 = q4.lo;
                            w3 = q1.hi;
                            w1 = q2.lo;
                            w4 = q2.hi;
                            w5 = q3.hi;
                            w6 = q4.hi;
                        }
                        goto L_1359f68;
                    }
                    n11 = 0;
L_1359f64:;
L_1359f68:;
                    if (n18 + 1 >= n5)
                        break;
                    n18 += 1;
                }
            }
            if ((int64_t)sx64(n17 + 1) >= (int64_t)w1)
            {
                n10 = (uint32_t)w7;
                break;
            }
            n17 += 1;
        }
    }
    if ((int64_t)w1 > 0)
    {
        n24 = 0;
        n25 = 0;
        for (;;)
        {
            tick(32);
            if (n5 > 0)
            {
                n26 = 0;
                n15 = at<int32_t>(fr + 20);
                w9 = sx64(n24);
                w10 = sx64(n24);
                w11 = sx64(n24);
                for (;;)
                {
                    tick(32);
                    n27 = at<int32_t>(fr + 16);
                    n28 = n26 * n15;
                    if (at<int32_t>(n27 + ((uint32_t)w9 + n28)) >= 0)
                    {
                        n29 = n27 + (n24 + n28);
                        n30 = n28 + (n24 + n27);
                        n31 = n26 + 1;
                        n32 = 0;
                        for (;;)
                        {
                            tick(32);
                            p2 = n30 + n15;
                            if (n31 >= n5 || !(at<int32_t>(p2) == at<int32_t>(n29)))
                                break;
                            n30 = p2;
                            n31 += 1;
                            n32 += 1;
                        }
                        n33 = n26 * n15;
                        n34 = n27 + ((uint32_t)w10 + n33);
                        p3 = (n25 << 2) + (n33 + n27);
                        n35 = n25 + 1;
                        n36 = 0;
                        while (!((int64_t)sx64(n35) >= (int64_t)w1 || !(at<int32_t>(p3 + 4) == at<int32_t>(n34))))
                        {
                            tick(32);
                            p3 += 4;
                            n35 += 1;
                            n36 += 1;
                        }
                        b1 = n32 + 1 < n36 + 1;
                        n37 = (int32_t)(b1);
                        n38 = !b1 ? n32 + 1 : n36 + 1;
                        n39 = at<int32_t>(n27 + (n26 * n15 + (uint32_t)w9));
                        at<q128>(fr + 32) = q128{w9, w3};
                        at<q128>(fr + 48) = q128{w1, w4};
                        at<q128>(fr + 64) = q128{w11, w5};
                        at<q128>(fr + 80) = q128{w10, w6};
                        vu.hset(11, w3);
                        vu.hset(12, w4);
                        vu.hset(13, w5);
                        vu.hset(14, w6);
                        p4 = slot::iosMallocAlign(g::a_001e0c88, 24, 4, n27, n36 + 1, n15, n32 + 1, (uint32_t)w9, n8, xd, nd, 0x135a090u);
                        at<int32_t>(p4) = n37;
                        at<int32_t>(p4 + 4) = n39;
                        at<int32_t>(p4 + 8) = at<int32_t>(fr) + n26;
                        n40 = at<int32_t>(fr + 4);
                        at<int32_t>(p4 + 16) = n38;
                        at<int32_t>(p4 + 20) = 0;
                        at<int32_t>(p4 + 12) = n40 + n25;
                        p5 = at<int32_t>(fr + 12);
                        q5 = at<q128>(fr + 32);
                        at<int32_t>(fr + 8) = p5;
                        q6 = at<q128>(fr + 48);
                        q7 = at<q128>(fr + 64);
                        q8 = at<q128>(fr + 80);
                        if (p5 != 0)
                        {
                            if (at<int32_t>(p5 + 20) != 0)
                            {
                                p6 = at<int32_t>(fr + 8);
                                for (;;)
                                {
                                    tick(32);
                                    p7 = at<int32_t>(p6 + 20);
                                    at<int32_t>(fr + 8) = p7;
                                    if (at<int32_t>(p7 + 20) == 0)
                                        break;
                                    p6 = at<int32_t>(fr + 8);
                                }
                                at<int32_t>(p7 + 20) = p4;
                            }
                            else
                                at<int32_t>(p5 + 20) = p4;
                        }
                        else
                            at<int32_t>(fr + 12) = p4;
                        if (n37 == 0)
                        {
                            if (n38 > 0)
                            {
                                n41 = 0;
                                for (;;)
                                {
                                    tick(32);
                                    n11 = at<int32_t>(fr + 20);
                                    at<int32_t>(at<int32_t>(fr + 16) + ((n26 + n41) * n11 + (uint32_t)q7.lo)) = -2;
                                    if (n41 + 1 >= n38)
                                        break;
                                    n41 += 1;
                                }
                                w9 = q5.lo;
                                w10 = q8.lo;
                                w1 = q6.lo;
                                w3 = q5.hi;
                                w4 = q6.hi;
                                w11 = q7.lo;
                                w5 = q7.hi;
                                w6 = q8.hi;
                                n3 = n41 + 1;
                                n14 = (uint32_t)q7.lo;
                                goto L_135a1b0;
                            }
                            w9 = q5.lo;
                            w10 = q8.lo;
                            w1 = q6.lo;
                            w3 = q5.hi;
                            w4 = q6.hi;
                            w11 = q7.lo;
                            w5 = q7.hi;
                            w6 = q8.hi;
                            n3 = 0;
                        }
                        else
                        {
                            if (n37 != 1)
                            {
                                w9 = q5.lo;
                                w10 = q8.lo;
                                w1 = q6.lo;
                                w3 = q5.hi;
                                w4 = q6.hi;
                                w11 = q7.lo;
                                w5 = q7.hi;
                                w6 = q8.hi;
                                goto L_135a1b0;
                            }
                            if (n38 <= 0)
                            {
                                w9 = q5.lo;
                                w10 = q8.lo;
                                w1 = q6.lo;
                                w3 = q5.hi;
                                w4 = q6.hi;
                                w11 = q7.lo;
                                w5 = q7.hi;
                                w6 = q8.hi;
                                goto L_135a1b0;
                            }
                            n42 = n25 << 2;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(at<int32_t>(fr + 16) + (n26 * at<int32_t>(fr + 20) + n42)) = -2;
                                if (n38 - 1 == 0)
                                {
                                    w9 = q5.lo;
                                    w10 = q8.lo;
                                    w1 = q6.lo;
                                    w3 = q5.hi;
                                    w4 = q6.hi;
                                    w11 = q7.lo;
                                    w5 = q7.hi;
                                    w6 = q8.hi;
                                    n11 = -2;
                                    n3 = n38 - 1;
                                    break;
                                }
                                n38 -= 1;
                                n42 += 4;
                            }
                        }
                    }
L_135a1b0:;
                    n15 = at<int32_t>(fr + 20);
                    if (n26 + 1 >= n5)
                    {
                        n24 = (uint32_t)w11;
                        n10 = (uint32_t)w9;
                        break;
                    }
                    n26 += 1;
                }
            }
            if ((int64_t)sx64(n25 + 1) >= (int64_t)w1)
                break;
            n24 += 4;
            n25 += 1;
        }
    }
    n43 = at<int32_t>(fr + 12);
    n44 = 0;
    n45 = 0;
    n46 = n43;
    for (;;)
    {
        tick(32);
        at<int32_t>(fr + 8) = n43;
        if (n43 == 0)
            n43 = n46;
        else
        {
            do
            {
                tick(32);
                p8 = at<int32_t>(fr + 8);
                if (at<int32_t>(p8 + 4) != n44)
                {
                    n14 = p8;
                    n10 = p8;
                }
                else
                {
                    if (at<int32_t>(p8) != n45)
                    {
                        n47 = at<int32_t>(p8 + 20);
                        n14 = p8;
                        n10 = p8;
                        goto L_135a5f0;
                    }
                    if (at<int32_t>(p8 + 16) <= 0)
                        n48 = 0;
                    else
                    {
                        n49 = n45 ^ 1;
                        n50 = 0;
                        n48 = 0;
                        for (;;)
                        {
                            tick(32);
                            n51 = at<int32_t>(p8 + 8) + (n45 == 0 ? n50 : 0);
                            n52 = at<int32_t>(p8 + 12) + (n49 == 0 ? n50 : 0);
                            if (n51 >= 0)
                            {
                                n53 = g::i32_01465ec8;
                                if (n51 >= n53)
                                {
                                    n54 = -1;
                                    n3 = g::a_01465e80;
                                    goto L_135a298;
                                }
                                if (n52 < 0)
                                {
                                    n54 = -1;
                                    n3 = g::a_01465e80;
                                    goto L_135a298;
                                }
                                n3 = n52 * n53;
                                if (n52 < g::i32_01465ecc)
                                {
                                    n54 = n3 + n51;
                                    goto L_135a298;
                                }
                            }
                            n54 = -1;
L_135a298:;
                            n55 = at<int32_t>(p8 + 4);
                            if (n54 == -1)
                                n56 = 7;
                            else
                                n56 = at<int32_t>(n54 * 24 + g::i32_01465e88 + (n55 << 2) + 8) & 0xfu;
                            n48 = n56 == 0 ? n48 + 1 : n48;
                            if (!(n50 + 1 < at<int32_t>(p8 + 16)))
                                break;
                            n50 += 1;
                        }
                    }
                    n14 = n45 ^ 1;
                    n57 = 0;
                    for (;;)
                    {
                        tick(32);
                        n58 = at<int32_t>(p8 + 8) + (n45 == 0 ? n57 : 0);
                        n59 = at<int32_t>(p8 + 12) + (n14 == 0 ? n57 : 0);
                        if (n58 >= 0)
                        {
                            n60 = g::i32_01465ec8;
                            if (n58 >= n60)
                            {
                                n11 = -1;
                                n3 = g::a_01465e80;
                                goto L_135a350;
                            }
                            if (n59 < 0)
                            {
                                n11 = -1;
                                n3 = g::a_01465e80;
                                goto L_135a350;
                            }
                            n3 = n59 * n60;
                            if (n59 < g::i32_01465ecc)
                            {
                                n11 = n3 + n58;
                                goto L_135a350;
                            }
                        }
                        n11 = -1;
L_135a350:;
                        n61 = at<int32_t>(p8 + 4);
                        if (n11 == -1)
                            n62 = 7;
                        else
                            n62 = at<int32_t>(n11 * 24 + g::i32_01465e88 + (n61 << 2) + 8) & 0xfu;
                        if (n62 != 5)
                            break;
                        if (n45 != 0)
                        {
                            n63 = at<int32_t>(p8 + 12);
                            at<int32_t>(p8 + 12) = n63 + 1;
                        }
                        else
                            at<int32_t>(p8 + 8) = at<int32_t>(p8 + 8) + 1;
                        p9 = at<int32_t>(fr + 8);
                        n64 = at<int32_t>(p9 + 16);
                        at<int32_t>(p9 + 16) = n64 - 1;
                        if (n64 - 1 > 0)
                        {
                            p8 = at<int32_t>(fr + 8);
                            n57 += 1;
                            continue;
                        }
                        n15 = 5;
                        n16 = g::a_01465e80;
                        n10 = -1;
L_135a5e8:;
                        p8 = at<int32_t>(fr + 8);
                        goto L_135a5ec;
                    }
                    n65 = at<int32_t>(p8 + 16);
                    n14 = n45 ^ 1;
                    n66 = n65 - 1;
                    for (;;)
                    {
                        tick(32);
                        n67 = at<int32_t>(p8 + 8) + (n45 == 0 ? n66 : 0);
                        n68 = at<int32_t>(p8 + 12) + (n14 == 0 ? n66 : 0);
                        if (n67 >= 0)
                        {
                            n69 = g::i32_01465ec8;
                            if (n67 >= n69)
                            {
                                n11 = -1;
                                n3 = g::a_01465e80;
                                goto L_135a440;
                            }
                            if (n68 < 0)
                            {
                                n11 = -1;
                                n3 = g::a_01465e80;
                                goto L_135a440;
                            }
                            n3 = n68 * n69;
                            if (n68 < g::i32_01465ecc)
                            {
                                n11 = n3 + n67;
                                goto L_135a440;
                            }
                        }
                        n11 = -1;
L_135a440:;
                        n70 = at<int32_t>(p8 + 4);
                        if (n11 == -1)
                            n71 = 7;
                        else
                            n71 = at<int32_t>(n11 * 24 + g::i32_01465e88 + (n70 << 2) + 8) & 0xfu;
                        if (n71 != 5)
                            break;
                        n72 = at<int32_t>(p8 + 16);
                        at<int32_t>(p8 + 16) = n72 - 1;
                        if (n72 - 1 <= 0)
                        {
                            n15 = 5;
                            n16 = g::a_01465e80;
                            n10 = -1;
                            goto L_135a5e8;
                        }
                        p8 = at<int32_t>(fr + 8);
                        n66 -= 1;
                    }
                    if (n48 == 0)
                    {
                        n47 = at<int32_t>(p8 + 20);
                        n15 = 5;
                        n16 = g::a_01465e80;
                        n10 = -1;
                        goto L_135a5f0;
                    }
                    n73 = at<int32_t>(p8 + 16);
                    if (n73 > 0)
                    {
                        if (n73 <= 0)
                        {
                            n74 = 5;
                            n75 = -1;
                        }
                        else
                        {
                            n76 = n45 ^ 1;
                            n77 = 0;
                            p10 = p8;
                            for (;;)
                            {
                                tick(32);
                                n78 = at<int32_t>(p8 + 8) + (n45 == 0 ? n77 : 0);
                                n79 = at<int32_t>(p8 + 12) + (n76 == 0 ? n77 : 0);
                                if (n78 >= 0)
                                {
                                    n80 = g::i32_01465ec8;
                                    if (n78 >= n80)
                                    {
                                        n81 = -1;
                                        goto L_135a524;
                                    }
                                    if (n79 < 0)
                                    {
                                        n81 = -1;
                                        goto L_135a524;
                                    }
                                    if (n79 < g::i32_01465ecc)
                                    {
                                        n81 = n79 * n80 + n78;
                                        goto L_135a524;
                                    }
                                }
                                n81 = -1;
L_135a524:;
                                p11 = n81 * 24 + g::i32_01465e88 + (at<int32_t>(p10 + 4) << 2);
                                at<int32_t>(p11 + 8) = at<int32_t>(p11 + 8) & 0xfffffff0u | 1;
                                p8 = at<int32_t>(fr + 8);
                                if (!(n77 + 1 < at<int32_t>(p8 + 16)))
                                {
                                    n74 = -16;
                                    n75 = 21364736;
                                    break;
                                }
                                n77 += 1;
                                p10 = p8;
                            }
                        }
                        n82 = at<int32_t>(p8 + 16);
                        n83 = at<int32_t>(p8 + 4);
                        n84 = at<int32_t>(p8);
                        n85 = at<int32_t>(p8 + 8);
                        n86 = at<int32_t>(p8 + 12);
                        vu.hset(11, w3);
                        vu.hset(12, w4);
                        vu.hset(13, w5);
                        vu.hset(14, w6);
                        tick(8);
                        gamecore_sub_01358B88(n84, n85, n86, n82, n74, g::a_01465e80, n75, n8);
                        p12 = slot::iosMallocAlign(g::a_001e0c88, 32, 16, 0, 0, 0, 0, 0, n8, xd, nd, 0x135a5a8u);
                        at<int32_t>(p12) = n83;
                        at<int32_t>(p12 + 4) = n84;
                        at<int32_t>(p12 + 8) = n85;
                        at<int32_t>(p12 + 12) = n86;
                        at<int32_t>(p12 + 16) = n82;
                        tick(8);
                        createScriptObj(g::a_01359390, p12, g::i32_01465958, 4096, 0, 1, 0, 0, n8, xd);
                        w3 = vu.hget(11);
                        w4 = vu.hget(12);
                        w5 = vu.hget(13);
                        w6 = vu.hget(14);
                        goto L_135a5e8;
                    }
                    n15 = 5;
                    n16 = g::a_01465e80;
                    n10 = -1;
                }
L_135a5ec:;
                n47 = at<int32_t>(p8 + 20);
L_135a5f0:;
                at<int32_t>(fr + 8) = n47;
            } while (n47 != 0);
            n43 = at<int32_t>(fr + 12);
        }
        if ((int32_t)(n45 + 1) < 2)
        {
            n45 += 1;
            n46 = n43;
        }
        else
        {
            if (n44 + 1 >= 2)
                break;
            n44 += 1;
            n45 = 0;
            n46 = n43;
        }
    }
    at<int32_t>(fr + 8) = n43;
    if (n43 != 0)
    {
        p13 = n43;
        for (;;)
        {
            tick(32);
            n87 = at<int32_t>(p13 + 20);
            at<int32_t>(fr + 8) = n87;
            vu.hset(11, w3);
            vu.hset(12, w4);
            vu.hset(13, w5);
            vu.hset(14, w6);
            slot::iosFree(p13, n11, n3, n87, n14, n15, n16, n10, n8, xd, nd, 0x135a638u);
            w12 = vu.hget(11);
            w13 = vu.hget(12);
            w14 = vu.hget(13);
            w15 = vu.hget(14);
            n88 = at<int32_t>(fr + 8);
            if (n88 == 0)
            {
                w3 = w12;
                w4 = w13;
                w5 = w14;
                w6 = w15;
                break;
            }
            p13 = n88;
            w3 = w12;
            w4 = w13;
            w5 = w14;
            w6 = w15;
        }
    }
    vu.hset(11, w3);
    vu.hset(12, w4);
    vu.hset(13, w5);
    vu.hset(14, w6);
}

// gamecore_sub_0135A680 (0x135a680)
float gamecore_sub_0135A680(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(10));
    const uint32_t fr = sp - 176;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{};
    uint32_t p1{}, p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, p7{};
    uint64_t w2{}, w3{}, w4{};
    float x1{}, xd{}, x2{};
    q128 q1{}, q2{}, q3{};
    bool b1{}, b2{}, b3{}, b4{};
    n6 = g::i32_01465e54;
    n7 = g::i32_01465e58;
    at<int32_t>(fr + 32) = n6;
    at<int32_t>(fr + 36) = n6 + n7;
    at<int32_t>(fr + 48) = n1;
    at<int32_t>(fr + 52) = n2;
    at<int32_t>(fr + 56) = 9999;
    at<int32_t>(fr + 60) = -1;
    at<un64>(fr + 16) = at<un64>(fr + 32);
    at<int32_t>(fr + 64) = -1;
    if (n3 < 0)
        n8 = -1;
    else
    {
        n9 = g::i32_01465ec8;
        if (n3 >= n9)
            n8 = -1;
        else if (n4 < 0)
            n8 = -1;
        else
            n8 = n4 < g::i32_01465ecc ? int32_t(n4 * n9 + n3) : int32_t(-1);
    }
    p1 = at<int32_t>(n8 * 24 + g::i32_01465e88 + 16);
    if (g::i32_01465e6c == 0)
    {
        n10 = 21364736;
        n11 = 21364736;
        w2 = 0x270full;
        n12 = n4;
    }
    else
    {
        n13 = g::i32_01465e5c;
        n14 = g::i32_01465e60;
        x1 = fin(g::f32_01465ec0);
        n15 = n13 + n14;
        at<q128>(fr + 80) = q128{0x270full, w1};
        g::i32_01465e54 = n13;
        g::i32_01465e58 = n14;
        g::i32_01465ef4 = 0;
        at<int32_t>(fr + 16) = n13;
        at<int32_t>(fr + 20) = n15;
        tick(8);
        setZFogFar(x1 * 0.5f + x1 * (float)(n15 - 1));
        q1 = at<q128>(fr + 80);
        w1 = q1.hi;
        w2 = q1.lo;
    }
    if (n3 >= 0)
    {
        n16 = g::i32_01465ec8;
        if (n3 >= n16)
        {
            n17 = -1;
            goto L_135a800;
        }
        if (n4 < 0)
        {
            n17 = -1;
            goto L_135a800;
        }
        if (n4 < g::i32_01465ecc)
        {
            n17 = n4 * n16 + n3;
            goto L_135a800;
        }
    }
    n17 = -1;
L_135a800:;
    p2 = at<int32_t>(n17 * 24 + g::i32_01465e88 + 16);
    n18 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2));
    if (n18 >= 4)
        n19 = at<int32_t>(fr + 20);
    else
    {
        if (n18 > 0)
        {
            if (n3 >= 0)
            {
                n20 = g::i32_01465ec8;
                if (n3 >= n20)
                {
                    n21 = -1;
                    goto L_135a874;
                }
                if (n4 < 0)
                {
                    n21 = -1;
                    goto L_135a874;
                }
                if (n4 < g::i32_01465ecc)
                {
                    n21 = n4 * n20 + n3;
                    goto L_135a874;
                }
            }
            n21 = -1;
L_135a874:;
            n22 = at<int32_t>(fr + 20);
            if (at<int32_t>(n21 * 24 + g::i32_01465e88 + 20) == 0)
            {
                n23 = at<int32_t>(p1 + 20);
                n24 = at<int32_t>(p1 + 24);
                if (n23 <= 0)
                    n25 = 0;
                else
                {
                    p3 = n24;
                    n26 = 0;
                    for (;;)
                    {
                        tick(32);
                        n27 = at<int16_t>(p3);
                        n28 = at<int16_t>(p3 + 2);
                        b1 = n27 < at<int32_t>(fr + 56);
                        n29 = n27 + at<int16_t>(p3 + 4);
                        n30 = at<int32_t>(fr + 60);
                        n31 = n28 + at<int16_t>(p3 + 6);
                        n32 = at<int32_t>(fr + 64);
                        n5 = (n29 - n27) * (n31 - n28);
                        w3 = (int64_t)sx64(n28) < (int64_t)w2 ? sx64(n28) : w2;
                        n33 = at<int32_t>(fr + 64);
                        n34 = at<int32_t>(fr + 60);
                        n25 = n5 + n26;
                        at<int32_t>(fr + 56) = b1 ? n27 : at<int32_t>(fr + 56);
                        at<int32_t>(fr + 60) = n30 < n29 ? n29 : n34;
                        at<int32_t>(fr + 64) = n32 < n31 ? n31 : n33;
                        if (n23 - 1 == 0)
                        {
                            w2 = w3;
                            n12 = (int32_t)(b1);
                            n10 = n23 - 1;
                            n24 = p3 + 12;
                            break;
                        }
                        p3 += 12;
                        n23 -= 1;
                        w2 = w3;
                        n26 = n25;
                    }
                }
                at<q128>(fr + 80) = q128{w2, w1};
                vu.hset(10, w1);
                n35 = slot::iosMallocAlign(g::a_001e0c88, n25 << 4, 16, n12, n10, n24, (uint32_t)w2, n5, fr, xd, nd, 0x135aa18u);
                n36 = at<int32_t>(p1 + 20);
                n37 = at<int32_t>(p1 + 24);
                q2 = at<q128>(fr + 80);
                if (n36 <= 0)
                {
                    n38 = (uint32_t)q2.lo;
                    w4 = q2.hi;
                }
                else
                {
                    p4 = n37;
                    n39 = 0;
                    n40 = 0;
                    for (;;)
                    {
                        tick(32);
                        n41 = at<int16_t>(p4 + 2);
                        n42 = at<int16_t>(p4);
                        n43 = n41 + at<int16_t>(p4 + 6);
                        n44 = n42 + at<int16_t>(p4 + 4);
                        if (n41 < n43)
                        {
                            for (;;)
                            {
                                tick(32);
                                if (n42 < n44)
                                {
                                    p5 = (n39 << 4) + n35;
                                    n45 = n42;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(p5) = n45;
                                        at<int32_t>(p5 + 4) = n41;
                                        if (n45 + 1 >= n44)
                                        {
                                            n39 += 1;
                                            break;
                                        }
                                        p5 += 16;
                                        n45 += 1;
                                        n39 += 1;
                                    }
                                }
                                if (n41 + 1 >= n43)
                                    break;
                                n41 += 1;
                            }
                            n36 = at<int32_t>(p1 + 20);
                        }
                        if (n40 + 1 >= n36)
                        {
                            n38 = (uint32_t)q2.lo;
                            w4 = q2.hi;
                            break;
                        }
                        p4 += 12;
                        n40 += 1;
                    }
                }
            }
            else
            {
                n46 = at<int32_t>(fr + 52);
                n47 = g::i32_01465ecc;
                n48 = at<int32_t>(fr + 48);
                n49 = n46 - n22;
                n50 = g::i32_01465ec8;
                n51 = n46 + n22;
                n52 = n48 + n22;
                n53 = n48 - n22;
                b2 = n50 - 1 < n52;
                n54 = n49 < 0 ? 0 : n49;
                n55 = n47 - 1 < n51 ? n47 - 1 : n51;
                n56 = b2 ? n50 - 1 : n52;
                n57 = n53 < 0 ? 0 : n53;
                n25 = (n56 - n57) * (n55 - n54);
                at<q128>(fr + 80) = q128{sx64(n54), w1};
                at<int32_t>(fr + 56) = n57;
                at<int32_t>(fr + 60) = n56;
                at<int32_t>(fr + 64) = n55;
                vu.hset(10, w1);
                n35 = slot::iosMallocAlign(g::a_001e0c88, n25 << 4, 16, (int32_t)(b2), n10, n11, n54, n46, fr, xd, nd, 0x135a914u);
                q3 = at<q128>(fr + 80);
                if ((int64_t)q3.lo < (int64_t)sx64(n55))
                {
                    n58 = 0;
                    n59 = (uint32_t)q3.lo;
                    for (;;)
                    {
                        tick(32);
                        if (n57 < n56)
                        {
                            p6 = (n58 << 4) + n35;
                            n60 = n57;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(p6) = n60;
                                at<int32_t>(p6 + 4) = n59;
                                if (n60 + 1 >= n56)
                                {
                                    n58 += 1;
                                    break;
                                }
                                p6 += 16;
                                n60 += 1;
                                n58 += 1;
                            }
                        }
                        n61 = at<int32_t>(fr + 60);
                        if (n59 + 1 >= n55)
                            break;
                        n59 += 1;
                    }
                    n38 = (uint32_t)q3.lo;
                    w4 = q3.hi;
                    n62 = (uint32_t)q3.lo;
                    goto L_135aab8;
                }
                n38 = (uint32_t)q3.lo;
                w4 = q3.hi;
            }
            n61 = at<int32_t>(fr + 60);
            n62 = n38;
L_135aab8:;
            n63 = at<int32_t>(fr + 56);
            n64 = at<int32_t>(fr + 64);
            n65 = at<int32_t>(fr + 52);
            n66 = at<int32_t>(fr + 48);
            at<int32_t>(fr) = n3;
            at<int32_t>(fr + 8) = n4;
            vu.hset(10, w4);
            tick(8);
            gamecore_sub_01359DA0(n35, n25, n63, n62, n61 - n63 + 1, sx64(n64 - n38 + 1), sx64(n66), n65, fr);
            slot::iosFree(n35, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x135aaf8u);
            return x2;
        }
        n19 = at<int32_t>(fr + 20);
    }
    n67 = g::i32_01465ecc;
    n68 = g::i32_01465ec8;
    n69 = at<int32_t>(fr + 52);
    n70 = at<int32_t>(fr + 48);
    n71 = n69 + n19;
    n72 = n69 - n19;
    n73 = n70 - n19;
    n74 = n70 + n19;
    b3 = n68 - 1 < n74;
    b4 = n73 < 0;
    n75 = n67 - 1 < n71 ? n67 - 1 : n71;
    n76 = n72 < 0 ? 0 : n72;
    n77 = b3 ? n68 - 1 : n74;
    n78 = b4 ? 0 : n73;
    n79 = n75 - n76;
    n80 = n77 - n78;
    at<int32_t>(fr + 68) = n79;
    n81 = n80 * n79;
    vu.hset(10, w1);
    n82 = slot::iosMallocAlign(g::a_001e0c88, n81 << 4, 16, (int32_t)(b3), (int32_t)(b4), n11, (uint32_t)w2, n70, fr, xd, nd, 0x135ab70u);
    if (n76 < n75)
    {
        n83 = 0;
        n84 = n76;
        for (;;)
        {
            tick(32);
            if (n78 < n77)
            {
                p7 = (n83 << 4) + n82;
                n85 = n78;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p7) = n85;
                    at<int32_t>(p7 + 4) = n84;
                    if (n85 + 1 >= n77)
                    {
                        n83 += 1;
                        break;
                    }
                    p7 += 16;
                    n85 += 1;
                    n83 += 1;
                }
            }
            if (n84 + 1 >= n75)
                break;
            n84 += 1;
        }
    }
    n86 = at<int32_t>(fr + 68);
    n87 = at<int32_t>(fr + 48);
    n88 = at<int32_t>(fr + 52);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 8) = n4;
    tick(8);
    gamecore_sub_01359DA0(n82, n81, n78, n76, n80, sx64(n86), sx64(n87), n88, fr);
    slot::iosFree(n82, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x135abf8u);
    return x2;
}

// gamecore_sub_0135AC28 (0x135ac28)
float gamecore_sub_0135AC28(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = n2;
    int32_t n7{};
    if (n3 < 0)
        n7 = -1;
    else
    {
        const int32_t n8 = g::i32_01465ec8;
        if (n3 >= n8)
            n7 = -1;
        else if (n4 < 0)
            n7 = -1;
        else
            n7 = n4 < g::i32_01465ecc ? int32_t(n4 * n8 + n3) : int32_t(-1);
    }
    const uint32_t p1 = at<int32_t>(n7 * 24 + g::i32_01465e88 + 16);
    const int32_t n9 = at<int32_t>(p1 + 20);
    int32_t n10 = at<int32_t>(p1 + 24) + (n9 << 3) - 8;
    int32_t n11{};
    if (n9 <= 0)
        n11 = 0;
    else
    {
        uint32_t p2 = n10;
        int32_t n12 = n9;
        int32_t n13 = 0;
        for (;;)
        {
            tick(32);
            n11 = n13 + at<int16_t>(p2 + 4);
            if (n12 - 1 == 0)
            {
                n10 = p2 - 8;
                n6 = n12 - 1;
                break;
            }
            p2 -= 8;
            n12 -= 1;
            n13 = n11;
        }
    }
    uint32_t nd{};
    float xd{};
    const int32_t n14 = slot::iosMallocAlign(g::a_001e0c88, n11 << 4, 16, n4, n9, n5, n10, n6, fr, xd, nd, 0x135ad30u);
    int32_t n15 = at<int32_t>(p1 + 20);
    const int32_t n16 = at<int32_t>(p1 + 24);
    int32_t n17{}, n18{}, n19{}, n20{};
    if (n15 <= 0)
    {
        n17 = -1;
        n18 = 9999;
        n19 = -1;
        n20 = 9999;
    }
    else
    {
        uint32_t p3 = n16 + (n15 << 3) - 8;
        int32_t n21 = 0;
        int32_t n22 = 0;
        n18 = 9999;
        n17 = -1;
        n20 = 9999;
        n19 = -1;
        for (;;)
        {
            tick(32);
            int32_t n23{};
            if (at<int16_t>(p3 + 4) <= 0)
                n23 = at<uint16_t>(p3 + 4);
            else
            {
                int32_t n24 = 0;
                uint32_t p4 = (n21 << 4) + n14;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p4) = at<int16_t>(p3) + n24;
                    at<int32_t>(p4 + 4) = at<int16_t>(p3 + 2);
                    n23 = at<uint16_t>(p3 + 4);
                    if (!(n24 + 1 < at<int16_t>(p3 + 4)))
                        break;
                    n21 += 1;
                    n24 += 1;
                    p4 += 16;
                }
                n15 = at<int32_t>(p1 + 20);
                n21 += 1;
            }
            const int32_t n25 = at<int16_t>(p3);
            const int32_t n26 = at<int16_t>(p3 + 2);
            const int32_t n27 = n25 + (int16_t)n23;
            n17 = n17 < n27 ? n27 : n17;
            n19 = n19 < n26 ? n26 : n19;
            n18 = n25 < n18 ? n25 : n18;
            n20 = n26 < n20 ? n26 : n20;
            if (n22 + 1 >= n15)
                break;
            p3 -= 8;
            n22 += 1;
        }
    }
    const int32_t n28 = at<int32_t>(fr + 16);
    const int32_t n29 = at<int32_t>(fr + 20);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 8) = n4;
    tick(8);
    gamecore_sub_01359DA0(n14, n11, n18, n20, n17 - n18 + 1, sx64(n19 - n20 + 1), sx64(n28), n29, fr);
    float x1{};
    slot::iosFree(n14, 0, 0, 0, 0, 0, 0, 0, fr + 112, x1, nd, 0x0u);
    return x1;
}

// gamecore_sub_0135B710 (0x135b710)
float gamecore_sub_0135B710(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(12));
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{};
    float x1{}, xd{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    for (;;)
    {
        tick(32);
        vu.hset(11, w1);
        vu.hset(12, w2);
        n5 = slot::SeamlessStageLoadComplete(fr, x1, nd, 0x135b768u);
        n6 = at<int32_t>(fr);
        n7 = at<int32_t>(fr + 4);
        if (n5 != 0)
            break;
        slot::gamecore_sub_0135AE50(n6, n7, n3, n4, fr, xd, nd, 0x135b758u);
        slot::scrRun(fr, xd, nd, 0x135b760u);
        w1 = vu.hget(11);
        w2 = vu.hget(12);
    }
    if (n3 >= 0)
    {
        n8 = g::i32_01465ec8;
        if (n3 >= n8)
        {
            n9 = -1;
            goto L_135b7bc;
        }
        if (n4 >= 0)
        {
            if (n4 < g::i32_01465ecc)
            {
                n9 = n4 * n8 + n3;
                goto L_135b7bc;
            }
            n9 = -1;
            goto L_135b7bc;
        }
    }
    n9 = -1;
L_135b7bc:;
    p1 = at<int32_t>(n9 * 24 + g::i32_01465e88 + 16);
    n10 = p1 == 0 ? int32_t(0) : int32_t(at<int32_t>(p1));
    if (n10 <= 0)
        n11 = at<int32_t>(fr + 4);
    else
    {
        if (n10 < 4)
        {
            if (n3 < 0)
                n12 = -1;
            else
            {
                n13 = g::i32_01465ec8;
                if (n3 >= n13)
                    n12 = -1;
                else if (n4 < 0)
                    n12 = -1;
                else
                    n12 = n4 < g::i32_01465ecc ? int32_t(n4 * n13 + n3) : int32_t(-1);
            }
            p2 = at<int32_t>(n12 * 24 + g::i32_01465e88 + 16);
            n14 = at<int32_t>(p2 + 20);
            n15 = at<int32_t>(p2 + 24);
            if (n14 <= 0)
                goto L_135bdc0;
            p3 = n15;
            w3 = 0x1460000ull;
            w4 = sx64(p2);
            n16 = 0;
            for (;;)
            {
                tick(32);
                n17 = at<int16_t>(p3 + 2);
                n18 = at<uint16_t>(p3 + 2);
                n19 = at<uint16_t>(p3 + 6);
                if (n17 < n17 + at<int16_t>(p3 + 6))
                {
                    n20 = at<uint16_t>(p3);
                    n21 = at<uint16_t>(p3 + 4);
                    n22 = n20 << 16;
                    for (;;)
                    {
                        tick(32);
                        n23 = n22 >> 16;
                        if (n23 >= n23 + (int16_t)n21)
                            n24 = n18 << 16;
                        else
                        {
                            for (;;)
                            {
                                tick(32);
                                if (n23 < 0)
                                    n25 = -1;
                                else
                                {
                                    n26 = at<int32_t>((uint32_t)w3 + 24264);
                                    if (n23 >= n26)
                                        n25 = -1;
                                    else if (n17 < 0)
                                        n25 = -1;
                                    else
                                        n25 = n17 < at<int32_t>((uint32_t)w3 + 24268) ? int32_t(n17 * n26 + n23) : int32_t(-1);
                                }
                                if (n25 >= 0)
                                {
                                    n27 = 0;
                                    n28 = at<int32_t>(fr);
                                    for (;;)
                                    {
                                        tick(32);
                                        n29 = at<int32_t>(fr + 4);
                                        at<q128>(fr + 16) = q128{w4, w1};
                                        at<q128>(fr + 32) = q128{w3, w2};
                                        vu.hset(11, w1);
                                        vu.hset(12, w2);
                                        tick(8);
                                        n30 = gamecore_sub_01358D88(n23, n17, n27, n28, n29, n3, n4);
                                        q1 = at<q128>(fr + 16);
                                        q2 = at<q128>(fr + 32);
                                        if (n30 != 0)
                                        {
                                            if (n23 >= 0)
                                            {
                                                n31 = at<int32_t>((uint32_t)q2.lo + 24264);
                                                if (n23 >= n31)
                                                {
                                                    n32 = -1;
                                                    goto L_135bb80;
                                                }
                                                if (n17 < 0)
                                                {
                                                    n32 = -1;
                                                    goto L_135bb80;
                                                }
                                                if (n17 < at<int32_t>((uint32_t)q2.lo + 24268))
                                                {
                                                    n32 = n17 * n31 + n23;
                                                    goto L_135bb80;
                                                }
                                            }
                                            n32 = -1;
L_135bb80:;
                                            if (n32 == -1)
                                                n33 = 7;
                                            else
                                                n33 = at<int32_t>(n32 * 24 + g::i32_01465e88 + (n27 << 2) + 8) & 0xfu;
                                            if (n33 == 0)
                                            {
                                                w1 = q1.hi;
                                                w2 = q2.hi;
                                                goto L_135ba38;
                                            }
                                        }
                                        if (n27 + 1 >= 2)
                                            break;
                                        n27 += 1;
                                        w4 = q1.lo;
                                        w1 = q1.hi;
                                        w3 = q2.lo;
                                        w2 = q2.hi;
                                        n28 = at<int32_t>(fr);
                                    }
                                    n20 = at<uint16_t>(p3);
                                    n21 = at<uint16_t>(p3 + 4);
                                    w3 = q2.lo;
                                    w4 = q1.lo;
                                    w1 = q1.hi;
                                    w2 = q2.hi;
                                }
                                if (n23 + 1 >= (int16_t)n20 + (int16_t)n21)
                                    break;
                                n23 += 1;
                            }
                            n18 = at<uint16_t>(p3 + 2);
                            n19 = at<uint16_t>(p3 + 6);
                            n24 = n18 << 16;
                        }
                        if (!(n17 + 1 < (n24 >> 16) + (int16_t)n19))
                            break;
                        n22 = n20 << 16;
                        n17 += 1;
                    }
                    n14 = at<int32_t>((uint32_t)w4 + 20);
                }
                if (n16 + 1 >= n14)
                    break;
                p3 += 12;
                n16 += 1;
            }
            goto L_135bdc4;
        }
        if (n10 == 5)
        {
            if (n3 >= 0)
            {
                n34 = g::i32_01465ec8;
                if (n3 >= n34)
                {
                    n35 = -1;
                    goto L_135b838;
                }
                if (n4 < 0)
                {
                    n35 = -1;
                    goto L_135b838;
                }
                if (n4 < g::i32_01465ecc)
                {
                    n35 = n4 * n34 + n3;
                    goto L_135b838;
                }
            }
            n35 = -1;
L_135b838:;
            p4 = at<int32_t>(n35 * 24 + g::i32_01465e88 + 16);
            n36 = at<int32_t>(p4 + 20);
            p5 = at<int32_t>(p4 + 24) + (n36 << 3);
            p6 = p5 - 8;
            if (n36 <= 0)
                goto L_135bdc0;
            n37 = at<uint16_t>(p5 - 4);
            n38 = n37 << 16;
            w5 = 0x1460000ull;
            w6 = sx64(p4);
            n39 = 0;
            for (;;)
            {
                tick(32);
                if (n38 > 0)
                {
                    n40 = at<int16_t>(p6);
                    n41 = 0;
                    for (;;)
                    {
                        tick(32);
                        n42 = at<uint16_t>(p6);
                        n43 = n40 + n41;
                        n44 = at<uint16_t>(p6 + 2);
                        n45 = at<int16_t>(p6 + 2);
                        if (n43 >= 0)
                        {
                            n46 = at<int32_t>((uint32_t)w5 + 24264);
                            if (n43 >= n46)
                            {
                                n47 = -1;
                                goto L_135b8d0;
                            }
                            if (n45 < 0)
                            {
                                n47 = -1;
                                goto L_135b8d0;
                            }
                            if (n45 < at<int32_t>((uint32_t)w5 + 24268))
                            {
                                n47 = n45 * n46 + n43;
                                goto L_135b8d0;
                            }
                        }
                        n47 = -1;
L_135b8d0:;
                        if (n47 < 0)
                            n48 = n37 << 16;
                        else
                        {
                            n49 = 0;
                            for (;;)
                            {
                                tick(32);
                                n50 = at<int32_t>(fr);
                                n51 = at<int32_t>(fr + 4);
                                at<q128>(fr + 16) = q128{w6, w1};
                                at<q128>(fr + 32) = q128{w5, w2};
                                vu.hset(11, w1);
                                vu.hset(12, w2);
                                tick(8);
                                n52 = gamecore_sub_01358D88((int16_t)n42 + n41, (int16_t)n44, n49, n50, n51, n3, n4);
                                q3 = at<q128>(fr + 16);
                                q4 = at<q128>(fr + 32);
                                if (n52 != 0)
                                {
                                    n53 = at<int16_t>(p6) + n41;
                                    n54 = at<int16_t>(p6 + 2);
                                    if (n53 >= 0)
                                    {
                                        n55 = at<int32_t>((uint32_t)q4.lo + 24264);
                                        if (n53 >= n55)
                                        {
                                            n56 = -1;
                                            goto L_135b96c;
                                        }
                                        if (n54 < 0)
                                        {
                                            n56 = -1;
                                            goto L_135b96c;
                                        }
                                        if (n54 < at<int32_t>((uint32_t)q4.lo + 24268))
                                        {
                                            n56 = n54 * n55 + n53;
                                            goto L_135b96c;
                                        }
                                    }
                                    n56 = -1;
L_135b96c:;
                                    if (n56 == -1)
                                        n57 = 7;
                                    else
                                        n57 = at<int32_t>(n56 * 24 + at<int32_t>((uint32_t)q4.lo + 24200) + (n49 << 2) + 8) & 0xfu;
                                    if (n57 == 0)
                                    {
                                        w1 = q3.hi;
                                        w2 = q4.hi;
                                        goto L_135ba38;
                                    }
                                }
                                if (n49 + 1 >= 2)
                                    break;
                                n42 = at<uint16_t>(p6);
                                n44 = at<uint16_t>(p6 + 2);
                                n49 += 1;
                                w6 = q3.lo;
                                w1 = q3.hi;
                                w5 = q4.lo;
                                w2 = q4.hi;
                            }
                            n37 = at<uint16_t>(p6 + 4);
                            n48 = n37 << 16;
                            w6 = q3.lo;
                            w5 = q4.lo;
                            w1 = q3.hi;
                            w2 = q4.hi;
                        }
                        if (!(n41 + 1 < n48 >> 16))
                            break;
                        n40 = at<int16_t>(p6);
                        n41 += 1;
                    }
                    n36 = at<int32_t>((uint32_t)w6 + 20);
                }
                if (n39 + 1 >= n36)
                    break;
                n38 = n37 << 16;
                n39 += 1;
            }
            goto L_135bdc4;
        }
        n11 = at<int32_t>(fr + 4);
    }
    n58 = g::i32_01465e58;
    n59 = n11 - n58;
    if (n59 >= n11 + n58)
        goto L_135bdc0;
    n60 = g::i32_01465e58;
    w7 = 0x1460000ull;
    for (;;)
    {
        tick(32);
        n61 = at<int32_t>(fr);
        n62 = n61 - n60;
        if (n62 < n61 + n60)
        {
            for (;;)
            {
                tick(32);
                if (n62 < 0)
                    n63 = -1;
                else
                {
                    n64 = at<int32_t>((uint32_t)w7 + 24264);
                    if (n62 >= n64)
                        n63 = -1;
                    else if (n59 < 0)
                        n63 = -1;
                    else
                        n63 = n59 < at<int32_t>((uint32_t)w7 + 24268) ? int32_t(n59 * n64 + n62) : int32_t(-1);
                }
                if (n63 < 0)
                    n65 = g::i32_01465e58;
                else
                {
                    n66 = 0;
                    n67 = at<int32_t>(fr);
                    for (;;)
                    {
                        tick(32);
                        n68 = at<int32_t>(fr + 4);
                        at<q128>(fr + 32) = q128{w7, w2};
                        vu.hset(11, w1);
                        vu.hset(12, w2);
                        tick(8);
                        n69 = gamecore_sub_01358D88(n62, n59, n66, n67, n68, n3, n4);
                        q5 = at<q128>(fr + 32);
                        if (n69 != 0)
                        {
                            if (n62 >= 0)
                            {
                                n70 = at<int32_t>((uint32_t)q5.lo + 24264);
                                if (n62 >= n70)
                                {
                                    n71 = -1;
                                    goto L_135bd38;
                                }
                                if (n59 < 0)
                                {
                                    n71 = -1;
                                    goto L_135bd38;
                                }
                                if (n59 < at<int32_t>((uint32_t)q5.lo + 24268))
                                {
                                    n71 = n59 * n70 + n62;
                                    goto L_135bd38;
                                }
                            }
                            n71 = -1;
L_135bd38:;
                            if (n71 == -1)
                                n72 = 7;
                            else
                                n72 = at<int32_t>(n71 * 24 + g::i32_01465e88 + (n66 << 2) + 8) & 0xfu;
                            if (n72 == 0)
                            {
                                w2 = q5.hi;
                                goto L_135ba38;
                            }
                        }
                        if (n66 + 1 >= 2)
                            break;
                        n66 += 1;
                        w7 = q5.lo;
                        w2 = q5.hi;
                        n67 = at<int32_t>(fr);
                    }
                    n65 = g::i32_01465e58;
                    w7 = q5.lo;
                    w2 = q5.hi;
                }
                if (!(n62 + 1 < at<int32_t>(fr) + n65))
                    break;
                n62 += 1;
            }
        }
        if (!(n59 + 1 < at<int32_t>(fr + 4) + g::i32_01465e58))
            goto L_135bdc0;
        n60 = g::i32_01465e58;
        n59 += 1;
    }
L_135ba38:;
    vu.hset(11, w1);
    vu.hset(12, w2);
    tick(8);
    forceLoadSeamlessStage();
    goto L_135bdc4;
L_135bdc0:;
L_135bdc4:;
    vu.hset(11, w1);
    vu.hset(12, w2);
    return x1;
}

// gamecore_sub_0135BDF0 (0x135bdf0)
float gamecore_sub_0135BDF0(float x1)
{
    if (g::i32_01465ef4 == 0)
    {
        const int32_t n1 = g::i32_01465e5c;
        if (n1 != g::i32_01465e54)
            g::i32_01465e54 = n1;
        const int32_t n2 = g::i32_01465e60;
        if (n2 == g::i32_01465e58)
            return x1;
        g::i32_01465e58 = n2;
    }
    else
    {
        const float x2 = fin(g::f32_01465ef0) + fin(g::f32_011e3eec);
        g::f32_01465ef0 = x2;
        setZFogFar(x2);
        const int32_t n3 = g::i32_01465ef4;
        const int32_t n4 = g::i32_01465e5c;
        const int32_t n5 = g::i32_01465e54;
        g::i32_01465ef4 = n3 - 1;
        if (n4 < n5 || n3 - 1 == 0)
            at<int32_t>(g::a_01465e54) = n4;
        const int32_t n6 = g::i32_01465e60;
        if (n6 >= g::i32_01465e58)
        {
            if (g::i32_01465ef4 != 0)
                return 0.0f;
            g::i32_01465e58 = n6;
            return 0.0f;
        }
        g::i32_01465e58 = n6;
    }
    return x1;
}

// gamecore_sub_0135BEF0 (0x135bef0)
int32_t gamecore_sub_0135BEF0(uint32_t sp)
{
    const uint32_t fr = sp - 160;
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n24{}, n26{}, n25{}, n27{}, n20{}, n22{}, n21{}, n23{}, n2{};
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    uint64_t w1{}, w2{};
    tick(8);
    ResetCamFinalizer();
    for (;;)
    {
        tick(32);
        tick(8);
        n1 = CheckCamFinalizerReady();
        if (n1 != 0)
            break;
        slot::isysSleepSubThread(fr, xd, nd, 0x135bf60u);
    }
    if (g::i32_01465e88 == 0)
        return 21364736;
    x1 = -1.0f;
    x2 = -1.0f;
    n3 = 0;
    for (;;)
    {
        tick(32);
        w1 = slot::iosGetTCountExtension(xd, nd, 0x135bfa8u);
        g::u64_01465698 = w1;
        slot::isysSleepSubThread(fr, xd, nd, 0x135bfb8u);
        w2 = slot::iosGetTCountExtension(xd, nd, 0x135bfc0u);
        n4 = at<int32_t>(g::a_01465e80);
        g::u64_01465690 = w2;
        if (n4 != 0)
        {
            tick(8);
            getStageChipID(g::a_01465990, fr, fr + 4);
            x3 = fdiv(fin(-g::f32_01465998) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
            n5 = toint(fdiv(fin(-at<float>(g::a_01465990)) - fin(g::f32_01465ed0), fin(g::f32_01465ec0)));
            n6 = toint(x3);
            if (n5 < 0)
                n7 = -1;
            else
            {
                n8 = g::i32_01465ec8;
                if (n5 >= n8)
                    n7 = -1;
                else if (n6 < 0)
                    n7 = -1;
                else
                    n7 = n6 < g::i32_01465ecc ? int32_t(n6 * n8 + n5) : int32_t(-1);
            }
            if (n7 >= 0)
            {
                if (n5 >= 0)
                {
                    n9 = g::i32_01465ec8;
                    if (n5 >= n9)
                    {
                        n10 = -1;
                        goto L_135c0ac;
                    }
                    if (n6 < 0)
                    {
                        n10 = -1;
                        goto L_135c0ac;
                    }
                    if (n6 < g::i32_01465ecc)
                    {
                        n10 = n6 * n9 + n5;
                        goto L_135c0ac;
                    }
                }
                n10 = -1;
L_135c0ac:;
                p1 = at<int32_t>(n10 * 24 + g::i32_01465e88 + 16);
                x4 = fdiv(fin(-at<float>(g::a_01465990)) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
                x5 = fdiv(fin(-g::f32_01465998) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
                x6 = (float)toint(x4);
                x7 = x1 - x6;
                x8 = x4 - x6;
                x3 = (float)toint(x5);
                x9 = x2 - x3;
                x10 = x5 - x3;
                if (n5 >= 0)
                {
                    n11 = g::i32_01465ec8;
                    if (n5 >= n11)
                    {
                        n12 = -1;
                        goto L_135c16c;
                    }
                    if (n6 < 0)
                    {
                        n12 = -1;
                        goto L_135c16c;
                    }
                    if (n6 < g::i32_01465ecc)
                    {
                        n12 = n6 * n11 + n5;
                        goto L_135c16c;
                    }
                }
                n12 = -1;
L_135c16c:;
                p2 = at<int32_t>(n12 * 24 + g::i32_01465e88 + 16);
                n13 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2));
                if (n13 >= 5)
                {
                    if (n13 != 5)
                        goto L_135c28c;
                    n14 = g::i32_01465e5c;
                    n15 = g::i32_01465e64;
                    n16 = g::i32_01465e68;
                }
                else if (n13 > 0)
                {
                    n14 = g::i32_01465e5c;
                    n15 = at<int32_t>(p1 + 12);
                    n16 = at<int32_t>(p1 + 16);
                }
                else
                {
                    if (n13 != 0)
                        goto L_135c28c;
                    n14 = g::i32_01465e5c;
                    n15 = g::i32_01465e64;
                    n16 = g::i32_01465e68;
                }
                if (n14 != n15)
                    x11 = g::f32_01465ec0;
                else
                {
                    if (g::i32_01465e60 == n16)
                        goto L_135c288;
                    x11 = g::f32_01465ec0;
                }
                x12 = fin(x11);
                x13 = g::f32_01465ef0;
                at<int32_t>(g::a_01465e5c) = n15;
                g::i32_01465e60 = n16;
                g::i32_01465ef4 = 15;
                x3 = fdiv(x12 * 0.5f + x12 * (float)(n15 + n16 - 1) - fin(x13), 15.0f);
                g::f32_011e3eec = x3;
L_135c288:;
L_135c28c:;
                if (n13 == 3)
                {
                    if (g::i32_01465e84 != 0)
                        goto L_135c58c;
                    slot::gamecore_sub_0135AE50(at<int32_t>(fr), at<int32_t>(fr + 4), n5, n6, fr, x3, nd, 0x135c3bcu);
                    if (g::i32_01465e84 != 0)
                        goto L_135c58c;
                    n17 = at<int32_t>(fr);
                    if (g::i32_01465e6c == 0)
                    {
                        if (p1 != n3 || x8 < 0.42f && 0.42f <= x7)
                            goto L_135c460;
                        if (0.58f >= x8 || x7 > 0.58f)
                        {
                            if (x10 >= 0.42f || 0.42f > x9)
                            {
                                if (0.58f >= x10)
                                {
                                    x3 = 0.58f;
                                    goto L_135c58c;
                                }
                                if (x9 > 0.58f)
                                {
                                    x3 = 0.58f;
                                    goto L_135c590;
                                }
                                n17 = at<int32_t>(fr);
                            }
                            else
                                n17 = at<int32_t>(fr);
                        }
                        else
                            n17 = at<int32_t>(fr);
                    }
L_135c460:;
                    tick(8);
                    x3 = gamecore_sub_0135A680(n17, at<int32_t>(fr + 4), n5, n6, slot::reg(11), fr);
                    n18 = at<int32_t>(fr);
                    if (at<int32_t>(g::a_01465e6c) != 0)
                    {
                        tick(8);
                        x3 = gamecore_sub_0135B710(n18, at<int32_t>(fr + 4), n5, n6, fr);
                        at<int32_t>(g::a_01465e6c) = 0;
                    }
                }
                else
                {
                    n19 = g::i32_01465e84;
                    if (n13 == 5)
                    {
                        if (n19 != 0)
                            goto L_135c58c;
                        n24 = at<int32_t>(fr);
                        if (g::i32_01465e6c == 0)
                        {
                            if (p1 != n3)
                                goto L_135c33c;
                            if (x10 < 0.42f && 0.42f <= x9)
                            {
                                n26 = at<int32_t>(fr + 4);
                                goto L_135c340;
                            }
                            if (0.58f >= x10 || x9 > 0.58f)
                            {
                                if (x8 >= 0.42f || 0.42f > x7)
                                {
                                    if (0.58f >= x8)
                                    {
                                        n25 = g::i32_01465e84;
                                        x3 = 0.58f;
                                        goto L_135c370;
                                    }
                                    if (x7 > 0.58f)
                                    {
                                        n25 = g::i32_01465e84;
                                        x3 = 0.58f;
                                        goto L_135c370;
                                    }
                                    n24 = at<int32_t>(fr);
                                }
                                else
                                    n24 = at<int32_t>(fr);
                            }
                            else
                                n24 = at<int32_t>(fr);
                        }
L_135c33c:;
                        n26 = at<int32_t>(fr + 4);
L_135c340:;
                        tick(8);
                        x3 = gamecore_sub_0135AC28(n24, n26, n5, n6, 0, 0, fr);
                        n27 = at<int32_t>(fr);
                        if (at<int32_t>(g::a_01465e6c) != 0)
                        {
                            tick(8);
                            x3 = gamecore_sub_0135B710(n27, at<int32_t>(fr + 4), n5, n6, fr);
                            at<int32_t>(g::a_01465e6c) = 0;
                        }
                        n25 = g::i32_01465e84;
L_135c370:;
                        if (n25 != 0)
                            goto L_135c58c;
                        slot::gamecore_sub_0135AE50(at<int32_t>(fr), at<int32_t>(fr + 4), n5, n6, fr, x3, nd, 0x135c38cu);
                        goto L_135c58c;
                    }
                    if (n19 != 0)
                        goto L_135c58c;
                    n20 = at<int32_t>(fr);
                    if (g::i32_01465e6c == 0)
                    {
                        if (p1 != n3)
                            goto L_135c538;
                        if (x8 < 0.42f && 0.42f <= x7)
                        {
                            n22 = at<int32_t>(fr + 4);
                            goto L_135c53c;
                        }
                        if (0.58f >= x8 || x7 > 0.58f)
                        {
                            if (x10 >= 0.42f || 0.42f > x9)
                            {
                                if (0.58f >= x10)
                                {
                                    n21 = g::i32_01465e84;
                                    x3 = 0.58f;
                                    goto L_135c56c;
                                }
                                if (x9 > 0.58f)
                                {
                                    n21 = g::i32_01465e84;
                                    x3 = 0.58f;
                                    goto L_135c56c;
                                }
                                n20 = at<int32_t>(fr);
                            }
                            else
                                n20 = at<int32_t>(fr);
                        }
                        else
                            n20 = at<int32_t>(fr);
                    }
L_135c538:;
                    n22 = at<int32_t>(fr + 4);
L_135c53c:;
                    tick(8);
                    x3 = gamecore_sub_0135A680(n20, n22, n5, n6, 0, fr);
                    n23 = at<int32_t>(fr);
                    if (at<int32_t>(g::a_01465e6c) != 0)
                    {
                        tick(8);
                        x3 = gamecore_sub_0135B710(n23, at<int32_t>(fr + 4), n5, n6, fr);
                        at<int32_t>(g::a_01465e6c) = 0;
                    }
                    n21 = g::i32_01465e84;
L_135c56c:;
                    if (n21 != 0)
                        goto L_135c58c;
                    slot::gamecore_sub_0135AE50(at<int32_t>(fr), at<int32_t>(fr + 4), n5, n6, fr, x3, nd, 0x135c588u);
                }
L_135c58c:;
L_135c590:;
                x1 = x4;
                x2 = x5;
                n3 = p1;
            }
            tick(8);
            gamecore_sub_0135BDF0(x3);
        }
        n2 = g::i32_01465e88;
        if (n2 == 0)
            return n2;
    }
}

// gamecore_sub_0135C5F8 (0x135c5f8)
void gamecore_sub_0135C5F8(gptr<S7190> p1, int32_t n1)
{
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    n2 = p1->i16_0002;
    n3 = p1->u16_0002;
    n4 = p1->u16_0006;
    if (!(n2 < n2 + p1->i16_0006))
        return;
    n5 = p1->u16_0000;
    n6 = p1->u16_0004;
    n7 = n5 << 16;
    for (;;)
    {
        n8 = n7 >> 16;
        if (n8 >= n8 + (int16_t)n6)
            n9 = n3 << 16;
        else
        {
            for (;;)
            {
                if (n8 >= 0)
                {
                    n10 = g::i32_01465ec8;
                    if (n8 >= n10)
                    {
                        n11 = -1;
                        goto L_135c688;
                    }
                    if (n2 < 0)
                    {
                        n11 = -1;
                        goto L_135c688;
                    }
                    if (n2 < g::i32_01465ecc)
                    {
                        n11 = n2 * n10 + n8;
                        goto L_135c688;
                    }
                }
                n11 = -1;
L_135c688:;
                if (at<int32_t>(n11 * 24 + g::i32_01465e88 + 16) != 0)
                    n12 = n5 << 16;
                else
                {
                    if (n8 < 0)
                        n13 = -1;
                    else
                    {
                        n14 = g::i32_01465ec8;
                        if (n8 >= n14)
                            n13 = -1;
                        else
                            n13 = n2 < 0 || n2 >= g::i32_01465ecc ? int32_t(-1) : int32_t(n2 * n14 + n8);
                    }
                    at<int32_t>(n13 * 24 + g::i32_01465e88 + 16) = n1;
                    if (n8 >= 0)
                    {
                        n15 = g::i32_01465ec8;
                        if (n8 >= n15)
                        {
                            n16 = -1;
                            goto L_135c730;
                        }
                        if (n2 < 0)
                        {
                            n16 = -1;
                            goto L_135c730;
                        }
                        if (n2 < g::i32_01465ecc)
                        {
                            n16 = n2 * n15 + n8;
                            goto L_135c730;
                        }
                    }
                    n16 = -1;
L_135c730:;
                    at<int32_t>(n16 * 24 + g::i32_01465e88 + 20) = p1->i32_0008;
                    n5 = p1->u16_0000;
                    n6 = p1->u16_0004;
                    n12 = n5 << 16;
                }
                if (!(n8 + 1 < (n12 >> 16) + (int16_t)n6))
                    break;
                n8 += 1;
            }
            n3 = p1->u16_0002;
            n4 = p1->u16_0006;
            n9 = n3 << 16;
        }
        if (!(n2 + 1 < (n9 >> 16) + (int16_t)n4))
            return;
        n7 = n5 << 16;
        n2 += 1;
    }
}

// gamecore_sub_0135C7B0 (0x135c7b0)
float gamecore_sub_0135C7B0(gptr<S7191> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n6 = p1->i32_0004 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n6));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::iosMallocAlign(g::a_001e0c88, 36, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x135c830u);
    at<int32_t>(p4 + 28) = p1;
    at<int32_t>(p4 + 12) = p1->i32_000c;
    at<int32_t>(p4 + 16) = p1->i32_0010;
    at<int32_t>(p4 + 32) = g::i32_01465e50;
    g::i32_01465e50 = p4;
    const int32_t n7 = at<int32_t>((uint32_t)p1 + 4) & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8{};
    if (p5 == 0)
        n8 = 0;
    else
        n8 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    at<int32_t>(p4 + 20) = n8;
    at<int32_t>(p4) = p1->i32_0008;
    float x1{};
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8 * 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135c8d0u);
    const int32_t n10 = at<int32_t>(p4 + 20);
    at<int32_t>(p4 + 24) = n9;
    if (n10 <= 0)
        return x1;
    uint32_t p6 = n9;
    int32_t n11 = 0;
    int32_t n12 = at<uint16_t>(p3 + 4);
    for (;;)
    {
        tick(32);
        at<int16_t>(p6) = n12;
        at<int16_t>(p6 + 2) = g::u16_01465ecc - at<uint16_t>(p3 + 8) - at<uint16_t>(p3 + 16);
        at<int16_t>(p6 + 4) = at<uint16_t>(p3 + 12);
        at<int16_t>(p6 + 6) = at<uint16_t>(p3 + 16);
        at<int32_t>(p6 + 8) = at<int32_t>(p3 + 20);
        tick(8);
        gamecore_sub_0135C5F8(p6, p4);
        if (!(n11 + 1 < at<int32_t>(p4 + 20)))
            return 0.0f;
        p6 += 12;
        n11 += 1;
        n12 = at<uint16_t>(p3 + 28);
        p3 += 24;
    }
}

// DeleteNoUseLoadAreaGroupData (0x135c970)
int32_t DeleteNoUseLoadAreaGroupData(gptr<S7196> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t p2{}, p3{}, nd{}, p4{};
    float xd{};
    n5 = g::i32_01465ecc;
    if (n5 <= 0)
        n6 = 0;
    else
    {
        n7 = g::i32_01465ec8;
        n8 = 0;
        for (;;)
        {
            tick(32);
            if (n7 > 0)
            {
                n3 = g::i32_01465ec8;
                n9 = 0;
                for (;;)
                {
                    tick(32);
                    if (n9 < 0)
                        n10 = -1;
                    else
                    {
                        n11 = g::i32_01465ec8;
                        if (n9 >= n11)
                            n10 = -1;
                        else if (n8 < 0)
                            n10 = -1;
                        else
                            n10 = n8 < g::i32_01465ecc ? int32_t(n8 * n11 + n9) : int32_t(-1);
                    }
                    p2 = at<int32_t>(n10 * 24 + g::i32_01465e88 + 16);
                    n12 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2));
                    if (n12 == 5)
                    {
                        if (n9 >= 0)
                        {
                            n13 = g::i32_01465ec8;
                            if (n9 >= n13)
                            {
                                n14 = -1;
                                goto L_135ca58;
                            }
                            if (n8 < 0)
                            {
                                n14 = -1;
                                goto L_135ca58;
                            }
                            if (n8 < g::i32_01465ecc)
                            {
                                n14 = n8 * n13 + n9;
                                goto L_135ca58;
                            }
                        }
                        n14 = -1;
L_135ca58:;
                        p3 = n14 * 24 + g::i32_01465e88;
                        if (at<int32_t>(p3 + 16) == (uint32_t)p1)
                        {
                            n15 = p3;
                            goto L_135caf4;
                        }
                    }
                    if (n9 + 1 >= n3)
                    {
                        n1 = g::a_01465e80;
                        n2 = 21364736;
                        n4 = 5;
                        break;
                    }
                    n9 += 1;
                }
            }
            if (n8 + 1 >= n5)
            {
                n6 = n8 + 1;
                break;
            }
            n8 += 1;
        }
    }
    n16 = g::i32_01465e50;
    if (n16 == (uint32_t)p1)
    {
        g::i32_01465e50 = p1->i32_0020;
        n15 = slot::iosFree(p1, g::a_01465e50, n6, p1, n1, n2, n3, n4, fr, xd, nd, 0x135cab4u);
        return n15;
    }
    p4 = n16;
    n15 = 21364736;
    for (;;)
    {
        tick(32);
        if (p4 == 0)
            return n15;
        n15 = at<int32_t>(p4 + 32);
        if (n15 == (uint32_t)p1)
            break;
        p4 = n15;
    }
    at<int32_t>(p4 + 32) = p1->i32_0020;
    n15 = slot::iosFree(p1, g::a_01465e50, n6, p1, n1, n2, n3, n4, fr, xd, nd, 0x135caf4u);
L_135caf4:;
    return n15;
}

// gamecore_sub_0135CB00 (0x135cb00)
float gamecore_sub_0135CB00(gptr<S7197> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n6 = p1->i32_0010 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n6));
    int32_t n7{};
    if (p2 == 0)
        n7 = 0;
    else
        n7 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::iosMallocAlign(g::a_001e0c88, 36, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x135cb80u);
    at<int32_t>(p3 + 8) = -1;
    at<int32_t>(p3 + 4) = -1;
    at<int32_t>(p3 + 12) = 0;
    at<int32_t>(p3 + 16) = 0;
    at<int32_t>(p3 + 28) = 0;
    at<int32_t>(p3 + 32) = g::i32_01465e50;
    g::i32_01465e50 = p3;
    at<int32_t>(p3) = 5;
    at<int32_t>(p3 + 4) = p1->i32_0000;
    at<int32_t>(p3 + 8) = g::i32_01465ecc - p1->i32_0004 - 1;
    at<int32_t>(p3 + 12) = p1->i32_0008;
    at<int32_t>(p3 + 16) = p1->i32_000c;
    const int32_t n8 = at<int32_t>((uint32_t)p1 + 16) & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n8));
    int32_t n9{};
    if (p4 == 0)
        n9 = 0;
    else
        n9 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    at<int32_t>(p3 + 20) = n9;
    float x1{};
    const int32_t n10 = slot::iosMallocAlign(g::a_001e0c88, n9 << 3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135cc48u);
    const int32_t n11 = at<int32_t>(p3 + 20);
    at<int32_t>(p3 + 24) = n10;
    if (n11 > 0)
    {
        uint32_t p5 = n7;
        int32_t n12 = 0;
        uint32_t p6 = n10;
        for (;;)
        {
            tick(32);
            at<int16_t>(p6) = at<uint16_t>(p5);
            at<int16_t>(p6 + 2) = g::u16_01465ecc - at<uint16_t>(p5 + 4) - 1;
            at<int16_t>(p6 + 4) = at<uint16_t>(p5 + 8);
            if (!(n12 + 1 < at<int32_t>(p3 + 20)))
                break;
            p5 += 12;
            n12 += 1;
            p6 += 8;
        }
    }
    const int32_t n13 = g::i32_01465ecc;
    const int32_t n14 = p1->i32_0000;
    const int32_t n15 = n13 - p1->i32_0004 - 1;
    int32_t n17{};
    if (n14 >= 0)
    {
        const int32_t n16 = g::i32_01465ec8;
        if (n14 >= n16)
        {
            n17 = -1;
            at<int32_t>(n17 * 24 + g::i32_01465e88 + 16) = p3;
            return x1;
        }
        if (n15 >= 0 && n15 < n13)
        {
            n17 = n15 * n16 + n14;
            at<int32_t>(n17 * 24 + g::i32_01465e88 + 16) = p3;
            return x1;
        }
    }
    n17 = -1;
    at<int32_t>(n17 * 24 + g::i32_01465e88 + 16) = p3;
    return x1;
}

// gamecore_sub_0135CD28 (0x135cd28)
float gamecore_sub_0135CD28(gptr<S7198> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n5 = p1->i32_0044 & 0x3ffffu;
    const uint32_t p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 68 - n5));
    int32_t n6{};
    if (p2 == 0)
        n6 = 0;
    else
        n6 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    const int32_t n7 = p1->i32_0048 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 72 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    const int32_t n9 = at<int32_t>((uint32_t)p1 + 68) & 0x3ffffu;
    const uint32_t p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 68 - n9));
    int32_t n10{};
    if (p4 == 0)
        n10 = 0;
    else
        n10 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    const int32_t n11 = at<int32_t>((uint32_t)p1 + 72) & 0x3ffffu;
    const uint32_t p5 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 72 - n11));
    int32_t n12{};
    if (p5 == 0)
        n12 = 0;
    else
        n12 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    if (n10 > 0)
    {
        int32_t n13 = n6;
        const int32_t n14 = n6;
        for (;;)
        {
            tick(32);
            tick(8);
            x1 = gamecore_sub_0135C7B0(n13, n14, n1, n2, n3, n4, fr);
            if (n10 - 1 == 0)
                break;
            n10 -= 1;
            n13 = n6 + 20;
            n6 += 20;
        }
    }
    if (n12 <= 0)
        return x1;
    int32_t n15 = n8;
    for (;;)
    {
        tick(32);
        tick(8);
        x1 = gamecore_sub_0135CB00(n15, n6, n1, n2, n3, n4, fr);
        if (n12 - 1 == 0)
            break;
        n12 -= 1;
        n15 = n8 + 20;
        n8 += 20;
    }
    return x1;
}

// InitSeamlessStageLoad (0x135ced0)
int32_t InitSeamlessStageLoad(gptr<S7199> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const gptr<S7198> p2 = p1->p_0010;
    g::i32_01465e80 = 0;
    int32_t n5 = p2->i32_000c;
    if (n5 == 0)
        return n5;
    n5 = p2->i32_0010;
    if (n5 != 0)
    {
        g::i32_01465e8c = p1;
        g::i32_01465e90 = p2;
        g::i32_01465ea8 = p2->i32_0004;
        g::i32_01465eac = p2->i32_0008;
        g::i32_01465eb0 = p2->i32_000c;
        g::i32_01465eb4 = p2->i32_0010;
        g::f32_01465ed0 = fin(p2->f32_0014) * (float)asint(p2->f32_0004);
        g::f32_01465ed4 = fin(p2->f32_0018) * (float)asint(p2->f32_0008);
        g::i32_01465eb8 = p2->i32_001c;
        g::i32_01465ebc = p2->i32_0020;
        g::f32_01465ec0 = p2->f32_0024;
        g::f32_01465ec4 = p2->f32_0028;
        const int32_t n6 = p2->i32_000c * p2->i32_001c;
        g::i32_01465ec8 = n6;
        const int32_t n7 = p2->i32_0010;
        const int32_t n8 = p2->i32_0020;
        g::i32_01465ea4 = 0;
        const int32_t n9 = n7 * n8;
        g::i32_01465ecc = n9;
        g::i32_01465ed8 = n6 * n9;
        const int32_t n10 = p2->i32_0044 & 0x3ffffu;
        const uint32_t p3 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 68 - n10));
        int32_t n11{};
        if (p3 == 0)
            n11 = 0;
        else
            n11 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        g::i32_01465e94 = n11;
        const int32_t n12 = at<int32_t>((uint32_t)p2 + 68) & 0x3ffffu;
        const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 68 - n12));
        int32_t n13{};
        if (p4 == 0)
            n13 = 0;
        else
            n13 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
        g::i32_01465e98 = n13;
        const int32_t n14 = p2->i32_0048 & 0x3ffffu;
        const uint32_t p5 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 72 - n14));
        int32_t n15{};
        if (p5 == 0)
            n15 = 0;
        else
            n15 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
        g::i32_01465e9c = n15;
        const int32_t n16 = at<int32_t>((uint32_t)p2 + 72) & 0x3ffffu;
        const uint32_t p6 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 72 - n16));
        int32_t n17{};
        if (p6 == 0)
            n17 = 0;
        else
            n17 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
        const int32_t n18 = g::i32_01465ed8;
        g::i32_01465ea0 = n17;
        uint32_t nd{};
        float xd{};
        const int32_t n19 = slot::iosMallocAlign(g::a_001e0c88, n18 * 24, 16, (uint32_t)p2 + 68, n1, n2, n3, n4, fr, xd, nd, 0x135d118u);
        const int32_t n20 = g::i32_01465ed8;
        g::i32_01465e88 = n19;
        tick(8);
        lib::memset(n19, 0, n20 * 24);
        int32_t n30{}, n29{}, n31{}, n28{};
        float x1{};
        if (g::i32_01465ed8 > 0)
        {
            uint32_t n21 = 0;
            int32_t n22 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t n23 = g::i32_01465e88;
                const uint32_t p7 = n21 + n23;
                const int32_t n24 = at<int32_t>(p7);
                int32_t n25{}, n26{}, n27{};
                if (n24 == 0)
                    n25 = p7;
                else
                {
                    slot::iosFree(n24, n23, n26, n27, n28, n29, n30, n31, fr, x1, nd, 0x135d164u);
                    n25 = n21 + g::i32_01465e88;
                }
                at<int32_t>(n25) = 0;
                const uint32_t p8 = n21 + g::i32_01465e88;
                at<int32_t>(p8 + 8) = at<int32_t>(p8 + 8) & 0xfffffff0u;
                const uint32_t p9 = n21 + g::i32_01465e88;
                at<int32_t>(p9 + 8) = at<int32_t>(p9 + 8) & 0xfu;
                const uint32_t n32 = g::i32_01465e88;
                uint32_t p10 = n21 + n32;
                const int32_t n33 = at<int32_t>(p10 + 4);
                if (n33 != 0)
                {
                    slot::iosFree(n33, n32, n26, n27, n28, n29, n30, n31, fr, x1, nd, 0x135d1b8u);
                    p10 = n21 + g::i32_01465e88;
                }
                at<int32_t>(p10 + 4) = 0;
                const uint32_t p11 = n21 + g::i32_01465e88;
                at<int32_t>(p11 + 12) = at<int32_t>(p11 + 12) & 0xfffffff0u;
                const uint32_t p12 = n21 + g::i32_01465e88;
                at<int32_t>(p12 + 12) = at<int32_t>(p12 + 12) & 0xfu;
                at<int32_t>(n21 + g::i32_01465e88 + 16) = 0;
                if (n22 + 1 >= g::i32_01465ed8)
                    break;
                n21 += 24;
                n22 += 1;
            }
        }
        g::i32_01465e80 = 1;
        tick(8);
        gamecore_sub_0135CD28(p2, n28, n29, n30, n31, x1, fr);
        n5 = g::i32_01465e88;
        if (n5 != 0)
            n5 = gcCreateScriptObj(g::a_0135bef0, 0, g::a_001e0c88, 8192, 0, 1, fr, xd);
    }
    return n5;
}

// gamecore_sub_0135D280 (0x135d280)
int32_t gamecore_sub_0135D280(gptr<S7200> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    const gptr<S1120> p2 = p1->p_0000;
    const int32_t n1 = p2->p_0020;
    tick(8);
    lib::memset(fr, 0, 124);
    at<int32_t>(fr) = g::a_014680f0;
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 60) = 6;
    at<int32_t>(fr + 96) = g::a_010f5920;
    at<int32_t>(fr + 104) = g::a_010f4890;
    at<int32_t>(fr + 108) = g::a_010f4d48;
    at<int32_t>(fr + 8) = p2;
    tick(8);
    const int32_t n2 = CreateLayoutObj(g::a_001e0c88, 0, fr, fr);
    uint32_t nd{};
    float xd{};
    slot::isysResolveOneModuleObj(p2, fr, xd, nd, 0x135d320u);
    slot::modelInitialize(p2->i32_0000, n1, g::a_01465f18, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135d334u);
    if (n2 != 0)
    {
        tick(8);
        EntrySeamlessStageObject(n2, p1->i32_0008, p1->i32_0010, p1->i32_0014, p1->i32_0018, p1->i32_000c, slot::reg(10), slot::reg(11), fr);
    }
    tick(8);
    iosMallocSetExecGarbageCallback(p2->p_001c, g::a_01101998, p2, fr, xd);
    float x1{};
    slot::iosFree(p1, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x135d370u);
    const int32_t n3 = g::i32_001e132c;
    g::i32_001e132c = n3 - 1;
    r_f0 = x1;
    return n3 - 1;
}

// loadCdSeamlessStageFile (0x135d3a8)
int32_t loadCdSeamlessStageFile(gptr<S1139> p1, int32_t n1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n22{}, n19{}, n20{}, n23{}, n21{}, n24{}, n25{}, n27{}, n28{};
    uint32_t nd{}, p2{}, p3{}, p4{}, n26{}, p5{}, p6{}, p7{}, p8{};
    float xd{}, x1{};
    at<int32_t>(fr) = n2;
    if (n1 != 0)
    {
        n7 = (uint32_t)w1;
        n8 = n3;
        n9 = n4;
        n10 = n5;
        for (;;)
        {
            tick(32);
            n11 = slot::iosMallocInGarbagePtn((uint32_t)w1, 128, n2, n7, n8, n9, n10, n6, fr, xd, nd, 0x135d4fcu);
            if (n11 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            tick(8);
            sheetWait(fr);
        }
        tick(8);
        sheetFileRead(p1, n11, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        tick(8);
        n12 = isysGetXffEntryPointPreRelocation(n11, 0, 0, 0, 0, 0, 0, 0, fr);
        tick(8);
        n13 = modelGetWorkSize(n12);
        tick(8);
        n14 = isysCreateModuleObjExisted(n11, n13, g::a_001e0c88, 1, 0, 1, 0, 0, fr, xd);
        if (n14 != 0)
        {
            slot::isysResolveOneModuleObj(n14, fr, xd, nd, 0x135d558u);
            slot::isysAddGroupWithLinkParam(n14, g::a_01465eec, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135d570u);
            slot::isysAddGroupWithLinkParam(n14, g::a_0146581c, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135d588u);
            if (n14 != 0)
            {
                p2 = slot::iosMallocAlign(g::a_001e0c88, 28, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135d59cu);
                at<int32_t>(p2 + 4) = n1;
                n15 = at<int32_t>(fr);
                at<int32_t>(p2 + 12) = (uint32_t)w1;
                at<int32_t>(p2 + 8) = n15;
                at<int32_t>(p2 + 16) = n3;
                at<int32_t>(p2 + 20) = n4;
                at<int32_t>(p2 + 24) = n5;
                at<int32_t>(p2) = n14;
                n16 = g::i32_01465958;
                g::i32_001e132c = g::i32_001e132c + 1;
                tick(8);
                createScriptObj(g::a_0135d280, p2, n16, 4096, 0, 1, 0, 0, fr, x1);
                r_f0 = x1;
                return n14;
            }
        }
        if (n3 >= 0)
        {
            n17 = g::i32_01465ec8;
            if (n3 < n17)
            {
                if (n4 < 0)
                {
                    n18 = -1;
                    goto L_135d650;
                }
                if (n4 < g::i32_01465ecc)
                {
                    n18 = n4 * n17 + n3;
                    goto L_135d650;
                }
                n18 = -1;
                goto L_135d650;
            }
        }
        n18 = -1;
L_135d650:;
        p3 = slot::iosMallocAlign(g::a_001e0c88, 28, 16, n19, n20, n21, n22, n23, fr, x1, nd, 0x135d65cu);
        at<int32_t>(p3) = n3;
        at<int32_t>(p3 + 4) = n4;
        at<int32_t>(p3 + 8) = n5;
        at<int32_t>(p3 + 12) = 0;
        at<int32_t>(p3 + 16) = 0;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 24) = g::i32_01465f14;
        p4 = g::i32_01465f14;
        if (p4 != 0)
            at<int32_t>(p4 + 20) = p3;
        n24 = g::i32_01465e88;
        n25 = n18 * 24;
        n26 = n5 << 2;
        g::i32_01465f10 = g::i32_01465f10 + 1;
        at<int32_t>(g::a_01465f14) = p3;
        at<int32_t>(n25 + n24 + n26) = p3;
        p5 = n25 + g::i32_01465e88 + n26;
        at<int32_t>(p5 + 8) = at<int32_t>(p5 + 8) & 0xfu;
        p6 = n25 + g::i32_01465e88 + n26;
        at<int32_t>(p6 + 8) = at<int32_t>(p6 + 8) & 0xfffffff0u | 6;
        r_f0 = x1;
        return n14;
    }
    if (n3 < 0)
        n27 = -1;
    else
    {
        n28 = g::i32_01465ec8;
        if (n3 >= n28)
            n27 = -1;
        else
        {
            if (n4 < 0)
            {
                n27 = -1;
                goto L_135d448;
            }
            n27 = n4 < g::i32_01465ecc ? int32_t(n4 * n28 + n3) : int32_t(-1);
        }
    }
L_135d448:;
    p7 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, (uint32_t)w1, n3, n4, n5, n6, fr, xd, nd, 0x135d458u);
    at<int32_t>(p7 + 8) = 5;
    at<int32_t>(p7) = n5;
    at<int32_t>(p7 + 4) = n27;
    p8 = n27 * 24 + g::i32_01465e88 + (n5 << 2);
    at<int32_t>(p8 + 8) = at<int32_t>(p8 + 8) & 0xfffffff0u | 4;
    tick(8);
    createScriptObj(g::a_01359718, p7, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
    tick(8);
    gamecore_sub_01359668(n3, n4, 0, fr, x1);
    r_f0 = x1;
    return 0;
}

// getStageAreaID (0x135d760)
int32_t getStageAreaID(gptr<S7209> p1, gptr<S7210> p2, gptr<S7211> p3, float &r_f0)
{
    const float x1 = p1->f32_0008;
    const float x2 = g::f32_01465ed4;
    const float x3 = g::f32_01465ec4;
    const int32_t n1 = g::i32_01465eb8;
    const float x4 = p1->f32_0000;
    if (n1 == 0)
        trap(0x135d794u);
    const int32_t n2 = toint(fdiv(fin(-x4) - fin(g::f32_01465ed0), fin(g::f32_01465ec0)));
    const float x5 = asfloat((uint32_t)n2);
    const int32_t n3 = idiv(n2, n1);
    const int32_t n4 = g::i32_01465eb4 - idiv(toint(fdiv(fin(-x1) - fin(x2), fin(x3))), g::i32_01465ebc) - 1;
    if (n3 < 0 || g::i32_01465eb0 - 1 < n3)
        p2->i32_0000 = -1;
    else
        p2->i32_0000 = n3;
    if (n4 < 0 || g::i32_01465eb4 - 1 < n4)
    {
        p3->i32_0000 = -1;
        r_f0 = x5;
        return -1;
    }
    p3->i32_0000 = n4;
    r_f0 = x5;
    return -1;
}

// getStageAreaName (0x135d840)
void getStageAreaName(gptr<S7212> p1, gptr<S7213> p2)
{
    const float x1 = p2->f32_0008;
    const float x2 = p2->f32_0000;
    const float x3 = g::f32_01465ed4;
    const float x4 = g::f32_01465ec4;
    const int32_t n1 = g::i32_01465eb8;
    const float x5 = g::f32_01465ed0;
    if (n1 == 0)
        trap(0x135d878u);
    const int32_t n2 = idiv(toint(fdiv(fin(-x2) - fin(x5), fin(g::f32_01465ec0))), n1);
    const int32_t n3 = g::i32_01465eb4 - idiv(toint(fdiv(fin(-x1) - fin(x3), fin(x4))), g::i32_01465ebc);
    const int32_t n4 = n3 - 1;
    const int32_t n5 = n3 + 62;
    if (n2 >= 0 && g::i32_01465eb0 - 1 >= n2)
        p1->i8_0000 = n2 + 65;
    else
        p1->i8_0000 = n2 + 63;
    if (n4 < 0)
    {
        p1->i8_0001 = n5;
        p1->i8_0002 = 0;
        return;
    }
    if (g::i32_01465eb4 - 1 >= n4)
    {
        p1->i8_0001 = n4 + 48;
        p1->i8_0002 = 0;
        return;
    }
    p1->i8_0001 = n5;
    p1->i8_0002 = 0;
}

// getStageAreaNameUV (0x135d930)
int32_t getStageAreaNameUV(gptr<S7214> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = g::i32_01465eb8;
    if (n3 == 0)
        trap(0x135d944u);
    const int32_t n4 = idiv(n1, n3);
    const int32_t n5 = g::i32_01465eb4 - idiv(n2, g::i32_01465ebc) - 1;
    if (n4 >= 0 && g::i32_01465eb0 - 1 >= n4)
        p1->i8_0000 = n4 + 65;
    else
        p1->i8_0000 = n4 + 63;
    int32_t n6{};
    if (n5 < 0)
        n6 = n5 + 63;
    else
        n6 = g::i32_01465eb4 - 1 >= n5 ? int32_t(n5 + 48) : int32_t(n5 + 63);
    p1->i8_0001 = n6;
    p1->i8_0002 = 0;
    return n6;
}

// SetSeamlessZFogDist (0x135da20)
int32_t SetSeamlessZFogDist(int32_t n1, int32_t n2)
{
    if (g::i32_01465e5c != n1)
        g::i32_01465e5c = n1;
    else
    {
        const int32_t n3 = g::i32_01465e60;
        if (n3 == n2)
            return n3;
        g::i32_01465e5c = n1;
    }
    const float x1 = fin(g::f32_01465ec0);
    const float x2 = g::f32_01465ef0;
    g::i32_01465e60 = n2;
    g::i32_01465ef4 = 15;
    g::f32_011e3eec = fdiv(x1 * 0.5f + x1 * (float)(n1 + n2 - 1) - fin(x2), 15.0f);
    return 15;
}

// getStageChipIDWithOffset (0x135db68)
int32_t getStageChipIDWithOffset(gptr<S7221> p1, gptr<S7222> p2, gptr<S7223> p3, gptr<S7224> p4, gptr<S7225> p5, float &r_f0)
{
    const float x1 = fdiv(fin(-p1->f32_0008) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
    const float x2 = fdiv(fin(-p1->f32_0000) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
    p2->f32_0000 = asfloat((uint32_t)toint(x2));
    p3->f32_0000 = asfloat((uint32_t)toint(x1));
    p4->f32_0000 = x2 - (float)asint(p2->f32_0000);
    const float x3 = (float)asint(p3->f32_0000);
    p5->f32_0000 = x1 - x3;
    r_f0 = x3;
    return g::a_01465e80;
}

// getSeamlessStageCenter (0x135dca8)
int32_t getSeamlessStageCenter(gptr<S7231> p1, gptr<S7232> p2, float &r_f0)
{
    const float x1 = p2->f32_0008;
    const float x2 = fin(g::f32_01465ed0);
    const float x3 = fin(g::f32_01465ec0);
    const float x4 = g::f32_01465ed4;
    const float x5 = g::f32_01465ec4;
    const int32_t n1 = toint(fdiv(fin(-p2->f32_0000) - x2, x3));
    p1->f32_0000 = -((float)n1 * x3 + x3 * 0.5f + x2);
    const float x6 = fin(g::f32_01465ec4);
    const float x7 = g::f32_01465ed4;
    p1->f32_0008 = -((float)toint(fdiv(fin(-x1) - fin(x4), fin(x5))) * x6 + x6 * 0.5f + fin(x7));
    r_f0 = x7;
    return n1;
}

// getStageLayout (0x135dd68)
int32_t getStageLayout(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4{};
    if (n1 < 0)
        n4 = -1;
    else
    {
        const int32_t n5 = g::i32_01465ec8;
        if (n1 >= n5)
            n4 = -1;
        else if (n2 < 0)
            n4 = -1;
        else
            n4 = n2 < g::i32_01465ecc ? int32_t(n2 * n5 + n1) : int32_t(-1);
    }
    const uint32_t n6 = n3 << 2;
    if (at<int32_t>(n4 * 24 + g::i32_01465e88 + n6) == 0)
        return 0;
    int32_t n8{};
    if (n1 < 0)
        n8 = -1;
    else
    {
        const int32_t n9 = g::i32_01465ec8;
        if (n1 >= n9)
            n8 = -1;
        else
            n8 = n2 < 0 || n2 >= g::i32_01465ecc ? int32_t(-1) : int32_t(n2 * n9 + n1);
    }
    return at<int32_t>(at<int32_t>(n8 * 24 + g::i32_01465e88 + n6) + 12);
}

// getStageStat (0x135de38)
int32_t getStageStat(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4{}, n5{};
    if (n1 >= 0)
    {
        n4 = g::i32_01465ec8;
        if (n1 >= n4)
        {
            n5 = -1;
            goto L_135de74;
        }
        if (n2 < 0)
        {
            n5 = -1;
            goto L_135de74;
        }
        if (n2 < g::i32_01465ecc)
        {
            n5 = n2 * n4 + n1;
            goto L_135de74;
        }
    }
    n5 = -1;
L_135de74:;
    if (n5 == -1)
        return 7;
    return at<int32_t>(n5 * 24 + g::i32_01465e88 + (n3 << 2) + 8) & 0xfu;
}

// CreateLoadAreaGroupData (0x135dec0)
uint32_t CreateLoadAreaGroupData(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 36, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x135dedcu);
    at<int32_t>(p1 + 8) = -1;
    at<int32_t>(p1 + 28) = 0;
    at<int32_t>(p1 + 4) = -1;
    at<int32_t>(p1 + 12) = 0;
    at<int32_t>(p1 + 16) = 0;
    at<int32_t>(p1 + 32) = g::i32_01465e50;
    g::i32_01465e50 = p1;
    r_f0 = x1;
    return p1;
}

// DeleteLoadAreaGroupData (0x135df18)
int32_t DeleteLoadAreaGroupData(gptr<S7240> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n6 = g::i32_01465e50;
    uint32_t nd{};
    float xd{};
    if (n6 != (uint32_t)p1)
    {
        uint32_t p2 = n6;
        int32_t n7 = 21364736;
        for (;;)
        {
            tick(32);
            if (p2 == 0)
                return n7;
            n7 = at<int32_t>(p2 + 32);
            if (n7 == (uint32_t)p1)
            {
                at<int32_t>(p2 + 32) = p1->i32_0020;
                n7 = slot::iosFree(p1, p1, g::a_01465e50, n1, n2, n3, n4, n5, fr, xd, nd, 0x135df7cu);
                return n7;
            }
            p2 = n7;
        }
    }
    g::i32_01465e50 = p1->i32_0020;
    return slot::iosFree(p1, p1, g::a_01465e50, n1, n2, n3, n4, n5, sp, xd, nd, 0x0u);
}

// DeleteAllSeamlessStageObject (0x135dfc8)
int32_t DeleteAllSeamlessStageObject(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{};
    if (g::i32_01465e88 == 0)
        n1 = 21364736;
    else
    {
        const uint32_t p1 = g::i32_01465f14;
        if (p1 == 0)
            return 21364736;
        do
        {
            tick(32);
            uint32_t nd{};
            float xd{};
            n1 = slot::gamecore_sub_01358A68(p1, xd, nd, 0x135dff8u);
            if (n1 != 0)
            {
                const int32_t n2 = at<int32_t>(p1 + 8);
                const int32_t n3 = at<int32_t>(p1);
                const int32_t n4 = at<int32_t>(p1 + 4);
                n1 = slot::gamecore_sub_01359898(n2, n3, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e010u);
            }
        } while (p1 != 0);
    }
    return n1;
}

// DeleteSeamlessStageLoad (0x135e028)
int32_t DeleteSeamlessStageLoad(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = g::i32_01465e88;
    if (n8 == 0)
        return 21364736;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x135e050u);
    g::i32_01465e88 = 0;
    return n9;
}

// DeleteSeamlessStageObject (0x135e088)
int32_t DeleteSeamlessStageObject(int32_t n1, int32_t n2, gptr<S7241> p1)
{
    const int32_t n3 = n2 * 24;
    const uint32_t n4 = n1 << 2;
    const uint32_t p2 = at<int32_t>(n3 + g::i32_01465e88 + n4);
    const int32_t n5 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const int32_t n6 = n2 == -1 ? int32_t(7) : int32_t(at<int32_t>(n3 + g::i32_01465e88 + n4 + 8) & 0xfu);
    if (n6 != 5)
    {
        const int32_t n7 = g::i32_01465e88;
        p1->i32_0000 = (uint32_t)at<int32_t>(n3 + n7 + n4 + 8) >> 4;
        return n5;
    }
    p1->i32_0000 = 0;
    return 0;
}

// UnloadAllSeamlessStageObject (0x135e158)
void UnloadAllSeamlessStageObject(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_01465e88 == 0)
        return;
    const int32_t n2 = g::i32_01465958;
    at<int32_t>(fr + 4) = n1;
    at<int32_t>(fr) = 1;
    tick(8);
    float xd{};
    createScriptObj(g::a_0135e8a8, fr, n2, 16384, 0, 1, 0, 0, fr, xd);
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
        int32_t n9 = slot::isysGroupForFirst(g::a_01465eec, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x135e1c8u);
        int32_t n10{}, n11{};
        if (n9 == 0)
        {
            n10 = 0;
            n11 = 0;
        }
        else
        {
            int32_t n12 = 0;
            for (;;)
            {
                tick(32);
                n10 = at<int32_t>(n9);
                const int32_t n13 = slot::isysGroupForNext(n9, xd, nd, 0x135e1e8u);
                if (n13 == 0)
                {
                    n11 = n12 + 1;
                    break;
                }
                n9 = n13;
                n12 += 1;
            }
        }
        if (n10 != 0)
            slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e200u);
        const int32_t n14 = at<int32_t>(fr);
        if (n11 == 0 && n14 == 0)
            break;
        slot::isysSleepSubThread(fr, xd, nd, 0x135e218u);
    }
}

// ClearStageChipParam (0x135e350)
int32_t ClearStageChipParam(int32_t n1, int32_t n2, uint32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = g::i32_01465e88;
    const int32_t n9 = n1 * 24;
    const uint32_t n10 = n2 << 2;
    const int32_t n11 = at<int32_t>(n9 + n8 + n10);
    if (n11 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosFree(n11, n2, n3, n8, n4, n5, n6, n7, fr, xd, nd, 0x135e3a4u);
        n8 = g::i32_01465e88;
    }
    at<int32_t>(n9 + n8 + n10) = 0;
    const uint32_t p1 = n9 + g::i32_01465e88 + n10;
    at<int32_t>(p1 + 8) = at<int32_t>(p1 + 8) & 0xfffffff0u | n3 & 0xfu;
    const uint32_t p2 = n9 + g::i32_01465e88 + n10;
    const int32_t n12 = at<int32_t>(p2 + 8) & 0xfu;
    at<int32_t>(p2 + 8) = n12;
    return n12;
}

// gamecore_sub_0135E468 (0x135e468)
int32_t gamecore_sub_0135E468(gptr<S7250> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrStageTexLoad(g::i32_01465e8c, p1->i32_0000, p1->i32_0004, fr, n1, n2, n3, n4, fr, xd, nd, 0x135e494u);
    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::isysSleepSubThread(fr, xd, nd, 0x135e4c0u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
    }
    float x1{};
    const int32_t n5 = slot::iosFree(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135e4dcu);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_0135E4F0 (0x135e4f0)
int32_t gamecore_sub_0135E4F0(gptr<S7251> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrStageTexUnload(g::i32_01465e8c, p1->i32_0000, p1->i32_0004, fr, n1, n2, n3, n4, fr, xd, nd, 0x135e51cu);
    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::isysSleepSubThread(fr, xd, nd, 0x135e548u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
    }
    float x1{};
    const int32_t n5 = slot::iosFree(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135e564u);
    r_f0 = x1;
    return n5;
}

// seamlessstage_mallocerrorfunc (0x135e578)
int32_t seamlessstage_mallocerrorfunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465eec, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x135e59cu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            tick(8);
            getModuleSize();
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x135e5c4u);
            if (n9 == 0)
            {
                n7 = n9;
                break;
            }
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    float x2{};
    const int32_t n10 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// initSeamlessStageObj (0x135e618)
int32_t initSeamlessStageObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    tick(8);
    lib::memset(fr, 0, 124);
    at<int32_t>(fr) = g::a_014680f0;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 60) = 6;
    at<int32_t>(fr + 96) = g::a_010f5920;
    at<int32_t>(fr + 104) = g::a_010f4890;
    at<int32_t>(fr + 108) = g::a_010f4d48;
    tick(8);
    const int32_t n3 = CreateLayoutObj(n1, 0, fr, fr);
    return n3;
}

// unloadCdSeamlessStageFile (0x135e6b0)
int32_t unloadCdSeamlessStageFile(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = n1 << 1;
    const uint32_t n4 = n2 << 2;
    const uint32_t p1 = at<int32_t>(n1 * 24 + g::i32_01465e88 + n4);
    int32_t n5 = p1 == 0 ? int32_t(0) : int32_t(at<int32_t>(p1 + 12));
    int32_t n6{};
    if (n1 == -1)
        n6 = 7;
    else
        n6 = at<int32_t>((n3 + n1 << 3) + g::i32_01465e88 + n4 + 8) & 0xfu;
    if (n6 != 5)
        at<int32_t>(fr) = (uint32_t)at<int32_t>((n3 + n1 << 3) + g::i32_01465e88 + n4 + 8) >> 4;
    else
    {
        at<int32_t>(fr) = 0;
        n5 = 0;
    }
    if (n5 == 0)
        return 21364736;
    const int32_t n8 = g::i32_01465958;
    float xd{};
    return createScriptObj(g::a_0135e9d8, n5, n8, 4096, 0, 1, 0, 0, fr, xd);
}

// WaitUnloadSeamlessStageObject (0x135e798)
int32_t WaitUnloadSeamlessStageObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, nd{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    if (g::i32_01465e88 != 0)
    {
        p1 = g::i32_01465f14;
        if (p1 == 0)
            goto L_135e808;
        do
        {
            tick(32);
            n8 = slot::gamecore_sub_01358A68(p1, xd, nd, 0x135e7e0u);
            if (n8 != 0)
                slot::gamecore_sub_01359898(at<int32_t>(p1 + 8), at<int32_t>(p1), at<int32_t>(p1 + 4), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e7f8u);
        } while (p1 != 0);
    }
L_135e808:;
    for (;;)
    {
        tick(32);
        n9 = slot::isysGroupForFirst(g::a_01465eec, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x135e814u);
        if (n9 == 0)
        {
            n10 = 0;
            n11 = 0;
        }
        else
        {
            n12 = 0;
            for (;;)
            {
                tick(32);
                n10 = at<int32_t>(n9);
                n13 = slot::isysGroupForNext(n9, x1, nd, 0x135e830u);
                if (n13 == 0)
                {
                    n11 = n12 + 1;
                    n9 = n13;
                    break;
                }
                n9 = n13;
                n12 += 1;
            }
        }
        if (n10 != 0)
            n9 = slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135e848u);
        if (n11 == 0)
            break;
        slot::isysSleepSubThread(fr, xd, nd, 0x135e880u);
    }
    if (n1 != 0)
    {
        r_f0 = x1;
        return n9;
    }
    n14 = g::i32_01465e88;
    if (n14 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    n9 = slot::iosFree(n14, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135e870u);
    g::i32_01465e88 = 0;
    r_f0 = x1;
    return n9;
}

// gamecore_sub_0135E8A8 (0x135e8a8)
int32_t gamecore_sub_0135E8A8(gptr<S7252> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = g::i32_01465f14;
    int32_t n2{};
    if (n1 == 0)
    {
        n2 = 21364736;
        p1->i32_0000 = 0;
        return n2;
    }
    uint32_t p2 = n1;
    int32_t n3 = 0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        n2 = slot::gamecore_sub_01358A68(p2, xd, nd, 0x135e8d8u);
        int32_t n4{};
        if (n2 == 0)
            n4 = at<int32_t>(p2 + 24);
        else
        {
            slot::gamecore_sub_01359898(at<int32_t>(p2 + 8), at<int32_t>(p2), at<int32_t>(p2 + 4), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e8f4u);
            n2 = p1->i32_0004;
            if (n2 == 0)
                trap(0x135e900u);
            if (irem(n3 + 1, n2) != 0)
            {
                n4 = at<int32_t>(p2 + 24);
                n3 += 1;
            }
            else
            {
                n2 = slot::scrRun(fr, xd, nd, 0x135e918u);
                n4 = at<int32_t>(p2 + 24);
                n3 += 1;
            }
        }
        if (n4 == 0)
        {
            p1->i32_0000 = 0;
            return n2;
        }
        p2 = n4;
    }
}

// initStageAlignParam (0x135e960)
int32_t initStageAlignParam(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    return InitSeamlessStageLoad(n1, n2, n3, n4, n5, sp);
}

// deleteStageAlignParam (0x135e978)
int32_t deleteStageAlignParam(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{};
    if (g::i32_01465e88 == 0)
        n1 = 21364736;
    else
    {
        const uint32_t p1 = g::i32_01465f14;
        if (p1 == 0)
            return 21364736;
        do
        {
            tick(32);
            uint32_t nd{};
            float xd{};
            n1 = slot::gamecore_sub_01358A68(p1, xd, nd, 0x135e9a8u);
            if (n1 != 0)
            {
                const int32_t n2 = at<int32_t>(p1 + 8);
                const int32_t n3 = at<int32_t>(p1);
                const int32_t n4 = at<int32_t>(p1 + 4);
                n1 = slot::gamecore_sub_01359898(n2, n3, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e9c0u);
            }
        } while (p1 != 0);
    }
    return n1;
}

// gamecore_sub_0135E9D8 (0x135e9d8)
int32_t gamecore_sub_0135E9D8(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x135e9f4u);
    const uint32_t p2 = at<int32_t>(at<int32_t>(p1 + 324));
    tick(8);
    _isysDeleteGroup(p2, g::a_01465eec, 0, fr, xd);
    const uint32_t p3 = at<int32_t>(p1 + 324);
    at<uint64_t>(p3 + 608) = at<uint64_t>(p3 + 608) | 0x10ull;
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p2 + 28), -1, 0, fr, xd);
    slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x135ea40u);
    float x1{};
    const int32_t n2 = slot::isysRequestDeleteObj(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// initSlowObject (0x135ea60)
int32_t initSlowObject(int32_t n1, gptr<S7253> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0010;
    if (n2 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t p2 = n3;
    for (;;)
    {
        tick(32);
        const uint32_t n4 = at<int32_t>(p2 + 4);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n5));
        const int32_t n6 = g::i32_001e0ed4;
        uint32_t p4{};
        if (p3 != 0 && p3 != n6)
            p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        const uint32_t n7 = at<int32_t>(p4 + 4);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n8));
        const int32_t n9 = g::i32_001e0ed4;
        uint32_t p6{};
        if (p5 != 0 && p5 != n9)
            p6 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            p6 = 0;
        const int32_t n10 = at<int32_t>(p6 + 8);
        if (n10 == 0)
            n1 = p6;
        else
        {
            tick(8);
            lib::memset(fr, 0, 124);
            at<int32_t>(fr + 60) = 6;
            at<int32_t>(fr) = g::a_01468100;
            at<int32_t>(fr + 4) = 1;
            at<int32_t>(fr + 8) = n10;
            at<int32_t>(fr + 96) = g::a_010f5920;
            at<int32_t>(fr + 104) = g::a_010f4890;
            at<int32_t>(fr + 108) = g::a_010f4d48;
            uint32_t nd{};
            n1 = slot::CreateLayoutObjVU0Secure(g::a_001e0c88, 0, fr, fr, x1, nd, 0x135ebc0u);
            if (n1 != 0)
            {
                const int32_t n11 = slot::isysAddGroupWithLinkParam(n1, 18759408, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135ebd8u);
                n1 = n11;
            }
        }
        if (n2 - 1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        p2 += 12;
        n2 -= 1;
    }
}

// deleteSlowObject (0x135ec18)
int32_t deleteSlowObject(gptr<S7254> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n6 = p1->i32_000c;
    const int32_t n7 = p1->i32_0010;
    if (n6 <= 0)
        return n6;
    uint32_t p2 = n7;
    for (;;)
    {
        tick(32);
        const uint32_t n8 = at<int32_t>(p2 + 4);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n9));
        const int32_t n10 = g::i32_001e0ed4;
        uint32_t p4{};
        if (p3 != 0 && p3 != n10)
            p4 = at<int32_t>(p3 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        const uint32_t n11 = at<int32_t>(p4 + 4);
        const int32_t n12 = n11 & 0x3ffffu;
        const uint32_t p5 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n12));
        const int32_t n13 = g::i32_001e0ed4;
        uint32_t p6{};
        if (p5 != 0 && p5 != n13)
            p6 = at<int32_t>(p5 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            p6 = 0;
        const int32_t n14 = at<int32_t>(p6 + 8);
        uint32_t nd{};
        float xd{};
        int32_t n15 = slot::isysGroupForFirst(18759408, 0, n11, n1, n2, n3, n4, n5, fr, xd, nd, 0x135ed14u);
        int32_t n16 = 0;
        while (n15 != 0)
        {
            tick(32);
            n16 = at<int32_t>(n15);
            const uint32_t p7 = slot::GetLayoutClass(n16, fr, xd, nd, 0x135ed40u);
            if (!(n14 != at<int32_t>(at<int32_t>(p7 + 324))))
            {
                n15 = slot::isysRequestDeleteObj(n16, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x135ed5cu);
                break;
            }
            n15 = slot::isysGroupForNext(n15, xd, nd, 0x135ed28u);
        }
        if (n16 != 0)
            n15 = slot::isysGroupForExit(n16, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135ed6cu);
        if (n6 - 1 == 0)
            return n15;
        p2 += 12;
        n6 -= 1;
    }
}

// initSlowManager (0x135eda8)
void initSlowManager()
{
    if (g::i32_01465f58 != 0)
        return;
    isysInitGroup(18759408);
    g::i32_01465f58 = 1;
}

// createSpecialEffectObj (0x135ede8)
uint32_t createSpecialEffectObj(int32_t n1, gptr<S7256> p1, gptr<S3729> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->i32_0014;
    int32_t n3{};
    float xd{};
    if (n2 == 0)
        n3 = 0;
    else
        n3 = slot::dyn(n2, p1, p1, p2, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x135ee24u);
    uint32_t nd{};
    int32_t n5{}, n4{};
    float x1{};
    const uint32_t p3 = slot::_isysCreateObj(n1, 34, 64, n3 + 51, 0, 16, n4, n5, fr, x1, nd, 0x135ee44u);
    uint64_t w1 = vu.hget(2);
    if (p3 == 0)
    {
        r_f0 = x1;
        return p3;
    }
    const int32_t n6 = p1->i32_000c;
    at<int32_t>(p3 + 28) = p1;
    if (n3 != 0)
    {
        const int32_t n7 = slot::iosMallocAlign(at<int32_t>(p3), n3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135ee78u);
        w1 = vu.hget(2);
        at<int32_t>(p3 + 48) = n7;
    }
    else
        at<int32_t>(p3 + 48) = 0;
    const gptr<S1105> p4 = p2->p_0000;
    if (p4 == 0)
    {
        const gptr<S9910> p5 = p2->p_0004;
        q128 q1 = p5->q_0000;
        at<q128>(p3 + 32) = q1;
        w1 = q1.hi;
    }
    else
    {
        at<float>(p3 + 32) = fin(p4->f32_0000) + fin(p2->p_0004->f32_0000);
        at<float>(p3 + 36) = fin(p2->p_0000->f32_0004) + fin(p2->p_0004->f32_0004);
        const float x2 = p2->p_0004->f32_0008;
        const float x3 = p2->p_0000->f32_0008;
        at<float>(p3 + 44) = 1.0f;
        at<float>(p3 + 40) = fin(x3) + fin(x2);
    }
    vu.hset(2, w1);
    slot::dyn(n6, p3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x135eef0u);
    r_f0 = x1;
    return p3;
}

// updateSpecialEffectManager (0x135ef18)
int32_t updateSpecialEffectManager(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465950, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x135ef3cu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        uint32_t p1 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            float xd{};
            slot::dyn(at<int32_t>(at<int32_t>(p1 + 28) + 16), p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x135ef60u);
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x135ef6cu);
            if (n9 == 0)
            {
                n8 = p1;
                n7 = n9;
                break;
            }
            p1 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    float x2{};
    const int32_t n10 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// gamecore_sub_0135EFB8 (0x135efb8)
int32_t gamecore_sub_0135EFB8(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t n4 = (uint8_t)n3;
    const int32_t n5 = g::i32_01466370;
    const int32_t n6 = (n4 & 0xfu) * g::i32_0146636c;
    const int32_t n7 = (n4 >> 4) * n5;
    const int32_t n8 = at<int32_t>((n4 << 2) + 21389152);
    const int32_t n9 = n7 + n5;
    const int32_t n10 = n6 + n8;
    at<int32_t>(fr) = n1 + (n8 + 2048 << 4);
    if ((uint32_t)(uint8_t)(n4 + 223) >= 90u)
        return n1 + (n8 << 4);
    uint32_t nd{};
    float xd{};
    slot::gsReg(8ull, sx64(n6) << 4 | sx64(n9) << 34 | (sx64(n10) << 14 | 0xaull) | sx64(n7) << 24, xd, nd, 0x135f0b4u);
    slot::gsReg(3ull, sx64((n6 << 4) + 8) | sx64((n7 << 4) + 8) << 16, xd, nd, 0x135f0c8u);
    slot::gsReg(4ull, sx64(n1 + 32768) | sx64(n2 + 32768) << 16 | 0xfffe524f00000000ull, xd, nd, 0x135f0ecu);
    slot::gsReg(3ull, sx64((n10 << 4) + 8) | sx64((n9 << 4) + 8) << 16, xd, nd, 0x135f100u);
    slot::gsReg(4ull, sx64(at<int32_t>(fr)) | sx64(n2 + (n5 + 2048 << 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x135f128u);
    return n1 + (n8 << 4);
}

// gamecore_sub_0135F160 (0x135f160)
void gamecore_sub_0135F160(int32_t n1, gptr<S7265> p1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    float xd{};
    n3 = toint(fin(g::f32_01466390) * 128.0f);
    n4 = slot::getDrawScreenWidth(xd, nd, 0x135f1b4u);
    n5 = slot::getDrawScreenHeight(xd, nd, 0x135f1bcu);
    n6 = n1 >> 4;
    if (n2 >= 6u)
        n7 = 0;
    else
    {
        switch (n2)
        {
        case 0: case 1:
        {
            if (p1->u8_0000 == 0)
                n8 = 0;
            else
            {
                p2 = p1;
                n9 = 0;
                for (;;)
                {
                    n8 = n9 + at<int32_t>((at<uint8_t>(p2) << 2) + g::a_01465f60);
                    if (at<uint8_t>(p2 + 1) == 0)
                        break;
                    p2 += 1;
                    n9 = n8;
                }
            }
            n10 = g::i32_011e3f00 + g::i32_011e3f04 - n8 >> 1;
            goto L_135f298;
        }
        case 2: case 3:
        {
            if (p1->u8_0000 == 0)
                n11 = 0;
            else
            {
                p3 = p1;
                n12 = 0;
                for (;;)
                {
                    n11 = n12 + at<int32_t>((at<uint8_t>(p3) << 2) + g::a_01465f60);
                    if (at<uint8_t>(p3 + 1) == 0)
                        break;
                    p3 += 1;
                    n12 = n11;
                }
            }
            n7 = g::i32_011e3f04 - n11 << 4;
            goto L_135f29c;
        }
        case 4: case 5:
        {
            n10 = g::i32_011e3f00;
            goto L_135f298;
        }
        default: __builtin_unreachable();
        }
L_135f298:;
        n7 = n10 << 4;
    }
L_135f29c:;
    n13 = g::i32_011e3f14;
    if (n6 >= n13)
        n14 = g::i32_011e3f18;
    else
    {
        n15 = g::i32_011e3f10;
        if (n13 != n15)
        {
            n16 = g::i32_01466364;
            n17 = g::i32_011e3f2c;
            n18 = n13 - n15;
            if (n18 == 0)
                trap(0x135f2dcu);
            n19 = n6 + (n16 >> 1);
            goto L_135f324;
        }
        n14 = g::i32_011e3f18;
    }
    if (n14 >= n6)
        goto L_135f338;
    n15 = g::i32_011e3f1c;
    if (n14 == n15)
        goto L_135f338;
    n20 = g::i32_01466364;
    n18 = n14 - n15;
    n17 = g::i32_011e3f2c;
    if (n18 == 0)
        trap(0x135f318u);
    n19 = n6 + (n20 >> 1);
L_135f324:;
    n3 = idiv(n17 * (n19 - n15), n18);
L_135f338:;
    if (n3 < 0)
        n3 = 0;
    else
    {
        if (n3 < 129)
        {
            n21 = n5 >> 1;
            goto L_135f360;
        }
        n3 = 128;
    }
    n21 = n5 >> 1;
L_135f360:;
    n22 = n1 - (n21 << 4);
    n23 = n7 - ((n4 >> 1) << 4);
    gsRegBegin();
    slot::gsReg(1ull, sx64(g::i32_011e3f20) | 0x3f80000000000000ull | (sx64(g::i32_011e3f28) << 16 | sx64(g::i32_011e3f24) << 8) | sx64(n3) << 24, xd, nd, 0x135f3bcu);
    if (g::i32_01466388 != 0)
    {
        n24 = g::i32_01466380;
        n25 = n22 + g::i32_01466384;
        slot::gsReg(0x42ull, 0x8000000042ull, xd, nd, 0x135f3f8u);
        if (p1->u8_0000 == 0)
            goto L_135f42c;
        p4 = p1;
        n26 = n23 + n24;
        n27 = p1->u8_0000;
        for (;;)
        {
            n28 = gamecore_sub_0135EFB8(n26, n25, n27, fr);
            if (at<uint8_t>(p4 + 1) == 0)
                break;
            n26 = n28;
            n27 = at<uint8_t>(p4 + 1);
            p4 += 1;
        }
    }
L_135f42c:;
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x135f444u);
    if (p1->u8_0000 != 0)
    {
        p5 = p1;
        n29 = p1->u8_0000;
        for (;;)
        {
            n30 = gamecore_sub_0135EFB8(n23, n22, n29, fr);
            if (at<uint8_t>(p5 + 1) == 0)
                break;
            n23 = n30;
            n29 = at<uint8_t>(p5 + 1);
            p5 += 1;
        }
    }
    slot::gsRegEnd(fr + 64, xd, nd, 0x0u);
}

// gamecore_sub_0135F4A0 (0x135f4a0)
int32_t gamecore_sub_0135F4A0(gptr<S1447> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t n3{}, n5{}, p2{}, n6{}, p3{}, nd{}, n17{}, n18{}, p4{}, n19{}, p5{}, n27{};
    int32_t n4{}, n7{}, n8{}, n9{}, n10{}, n11{}, n20{}, n41{}, n16{}, n12{}, n13{}, n14{}, n15{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n42{};
    float xd{};
    n3 = g::i32_001e0ed4;
    n4 = linked<0x135f4a4u, 0x135f4b8u>();
    n5 = linked<0x135f4b0u, 0x135f4bcu>();
    p2 = n3 == n4 ? 0 : n4;
    n6 = g::i32_01466368;
    n7 = g::i32_01466360;
    at<int32_t>(fr + 12) = at<int32_t>(p2 + 12);
    n8 = at<int32_t>(p2 + 16);
    n9 = (n7 >> (n6 & 0x1fu)) << (n6 & 0x1fu);
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 4) = n8;
    if ((n3 == n5 ? (uint32_t)0 : n5) != 0)
    {
        p3 = slot::iosMallocAlign(g::a_001e0c88, 1024, 16, n3 ^ n5, 21364736, n6, n1, n2, fr, xd, nd, 0x135f55cu);
        tick(8);
        texGetSize(p1, g::a_0146636c, g::a_01466370);
        n10 = g::i32_01466370;
        n11 = n9 >> 4;
        g::i32_0146636c = g::i32_0146636c >> 4;
        g::i32_01466370 = n10 >> 4;
        slot::iosDlPushLayer(0x1cull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x135f598u);
        slot::texTransRequest(p1, 0, 0, fr, xd, nd, 0x135f5a8u);
        tick(8);
        gsRegBegin();
        slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x135f5bcu);
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x135f5ccu);
        at<int32_t>(fr + 8) = 0;
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x135f5e4u);
        slot::gsReg(0ull, 0x156ull, xd, nd, 0x135f5f0u);
        slot::gsRegEnd(fr, xd, nd, 0x135f5f8u);
        if (at<int32_t>(fr + 12) > 0)
        {
            do
            {
                tick(32);
                tick(8);
                iosSPrintf(p3, g::a_01468158, sx64(at<int32_t>(at<int32_t>(fr + 4) + 4)), sx64(n12), sx64(n13), sx64(n14), sx64(n15), sx64(n16), fr, xd);
                n17 = 0;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n18 = lib::strlen(p3);
                    p4 = p3 + n17;
                    if (n17 >= n18)
                        break;
                    if (at<uint8_t>(p4) == 95)
                        at<int8_t>(p4) = 32;
                    n17 += 1;
                }
                n19 = at<int32_t>(at<int32_t>(fr + 4));
                if (n19 >= 19u)
                    n20 = at<int32_t>(fr + 8);
                else
                {
                    switch (n19)
                    {
                    case 0: case 1: case 2: case 3: case 4: case 5:
                    {
                        n21 = n11 + (g::i32_01466364 >> 1);
                        if (g::i32_011e3f10 >= n21 || n21 >= g::i32_011e3f1c)
                            n22 = n19;
                        else
                        {
                            n23 = 0;
                            n24 = 0;
L_135f890:;
                            for (;;)
                            {
                                tick(32);
                                tick(8);
                                n25 = lib::strstr(p3, at<int32_t>(n23 + g::a_01466398));
                                if (n25 != 0)
                                {
                                    n26 = at<uint8_t>(n23 + g::a_01466398 + 4);
                                    at<int8_t>(n25) = n26;
                                    p5 = n25;
                                    for (;;)
                                    {
                                        tick(32);
                                        tick(8);
                                        n27 = lib::strlen(at<int32_t>(n23 + g::a_01466398));
                                        n28 = at<uint8_t>(p5 + 1 + n27 - 1);
                                        at<int8_t>(p5 + 1) = n28;
                                        if (n28 == 0)
                                            goto L_135f890;
                                        p5 += 1;
                                    }
                                }
                                if ((uint32_t)(n24 + 1) >= 2u)
                                    break;
                                n23 = n24 + 1 << 3;
                                n24 += 1;
                            }
                            tick(8);
                            gamecore_sub_0135F160(n9, p3, at<int32_t>(at<int32_t>(fr + 4)), fr);
                            n22 = at<int32_t>(at<int32_t>(fr + 4));
                        }
                        if (n22 != 3)
                        {
                            if (n22 >= 4)
                            {
                                if (n22 != 5)
                                {
                                    n20 = at<int32_t>(fr + 8);
                                    goto L_135f920;
                                }
                            }
                            else
                            {
                                n20 = at<int32_t>(fr + 8);
                                if (n22 != 1)
                                {
                                    n29 = at<int32_t>(fr + 4);
                                    goto L_135f924;
                                }
                            }
                        }
                        n30 = g::i32_01466364;
                        n9 = n9 + (n30 << 4);
                        n11 += n30;
                        goto L_135f91c;
                    }
                    case 6:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n31 = g::i32_01466364 * at<int32_t>(fr);
                        n9 = n9 + (n31 << 4);
                        n11 += n31;
                        goto L_135f91c;
                    }
                    case 7:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n32 = at<int32_t>(fr);
                        n9 = n9 + (n32 << 4);
                        n11 += n32;
                        goto L_135f91c;
                    }
                    case 8:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n33 = slot::getDrawScreenHeight(xd, nd, 0x135f754u);
                        n34 = at<int32_t>(fr);
                        n35 = slot::getDrawScreenHeight(xd, nd, 0x135f768u);
                        n36 = at<int32_t>(fr);
                        n9 = (n33 << 4) * n34 + n9;
                        goto L_135f7a8;
                    }
                    case 9:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n37 = slot::getDrawScreenHeight(xd, nd, 0x135f78cu);
                        n38 = at<int32_t>(fr);
                        n39 = slot::getDrawScreenHeight(xd, nd, 0x135f7a0u);
                        n35 = n39 >> 1;
                        n36 = at<int32_t>(fr);
                        n9 = (n37 << 3) * n38 + n9;
                        goto L_135f7a8;
                    }
                    case 10:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468160, 0x11e3f00ull, 0x11e3f04ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n20 = at<int32_t>(fr + 8);
                        goto L_135f920;
                    }
                    case 11:
                    {
                        n40 = 18759440;
                        goto L_135f6ec;
                    }
                    case 12: case 15: case 16: case 17:
                    {
                        goto L_135f91c;
                    }
                    case 13:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, 0x1466364ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n20 = at<int32_t>(fr + 8);
                        goto L_135f920;
                    }
                    case 14:
                    {
                        n40 = 18759456;
                        goto L_135f6ec;
                    }
                    case 18:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468160, 0x1466380ull, 0x1466384ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n20 = at<int32_t>(fr + 8);
                        goto L_135f920;
                    }
                    default: __builtin_unreachable();
                    }
L_135f6ec:;
                    tick(8);
                    sscanf_(p3, g::a_01468168, sx64(n40), sx64(n40 + 4), sx64(n40 + 8), sx64(n40 + 12), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    n20 = at<int32_t>(fr + 8);
                    goto L_135f920;
L_135f7a8:;
                    n11 = n35 * n36 + n11;
L_135f91c:;
                    n20 = at<int32_t>(fr + 8);
                }
L_135f920:;
                n29 = at<int32_t>(fr + 4);
L_135f924:;
                n41 = at<int32_t>(fr + 12);
                at<int32_t>(fr + 8) = n20 + 1;
                at<int32_t>(fr + 4) = n29 + 8;
            } while (n20 + 1 < n41);
        }
        tick(8);
        gsRegBegin();
        slot::gsReg(8ull, 0ull, xd, nd, 0x135f954u);
        slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x135f964u);
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x135f978u);
        slot::gsRegEnd(fr, xd, nd, 0x135f980u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x135f988u);
        slot::iosFree(p3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135f990u);
        n42 = slot::getDrawScreenHeight(xd, nd, 0x135f998u);
        return (int32_t)(n11 < n42 - g::i32_01466364);
    }
    g::i32_0146638c = 0;
    return 1;
}

// gamecore_sub_0135F9D8 (0x135f9d8)
int32_t gamecore_sub_0135F9D8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n6{}, n7{}, n8{}, n10{}, n11{}, n16{}, n12{}, n13{}, n14{}, n15{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{};
    uint32_t p1{}, nd{}, n9{}, p2{}, n17{}, n18{}, p3{}, n19{};
    float xd{};
    n6 = linked<0x135f9dcu, 0x135f9ecu>();
    p1 = g::i32_001e0ed4 == n6 ? 0 : n6;
    n7 = at<int32_t>(p1 + 16);
    at<int32_t>(fr) = 0;
    n8 = at<int32_t>(p1 + 12);
    n9 = slot::iosMallocAlign(g::a_001e0c88, 1024, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x135fa44u);
    if (n8 <= 0)
        n10 = 0;
    else
    {
        p2 = n7;
        n11 = 0;
        n10 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            iosSPrintf(n9, g::a_01468158, sx64(at<int32_t>(p2 + 4)), sx64(n12), sx64(n13), sx64(n14), sx64(n15), sx64(n16), fr, xd);
            n17 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                n18 = lib::strlen(n9);
                p3 = n9 + n17;
                if (n17 >= n18)
                    break;
                if (at<uint8_t>(p3) == 95)
                    at<int8_t>(p3) = 32;
                n17 += 1;
            }
            n19 = at<int32_t>(p2);
            if (n19 < 18u)
            {
                switch (n19)
                {
                case 0: case 2: case 4: case 10: case 11: case 12: case 14:
                {
                    goto L_135fbe0;
                }
                case 1: case 3: case 5:
                {
                    n20 = g::i32_01466364;
                    goto L_135fbd8;
                }
                case 6:
                {
                    tick(8);
                    sscanf_(n9, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    n20 = g::i32_01466364 * at<int32_t>(fr);
                    goto L_135fbd8;
                }
                case 7:
                {
                    tick(8);
                    sscanf_(n9, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    n10 = n10 + (at<int32_t>(fr) << 4);
                    goto L_135fbe0;
                }
                case 8:
                {
                    tick(8);
                    sscanf_(n9, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    n21 = slot::getDrawScreenHeight(xd, nd, 0x135fb94u);
                    n22 = n21 << 4;
                    n23 = at<int32_t>(fr);
                    goto L_135fbc4;
                }
                case 9:
                {
                    tick(8);
                    sscanf_(n9, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    n24 = slot::getDrawScreenHeight(xd, nd, 0x135fbbcu);
                    n22 = n24 << 3;
                    n23 = at<int32_t>(fr);
                    goto L_135fbc4;
                }
                case 13:
                {
                    n25 = g::a_01468178;
                    n26 = g::a_01466364;
                    goto L_135fb18;
                }
                case 15:
                {
                    n25 = g::a_014681d0;
                    n26 = g::a_0146637c;
                    goto L_135fb18;
                }
                case 16:
                {
                    n25 = g::a_014681d0;
                    n26 = g::a_01466374;
                    goto L_135fb18;
                }
                case 17:
                {
                    n25 = g::a_014681d0;
                    n26 = g::a_01466378;
                    goto L_135fb18;
                }
                default: __builtin_unreachable();
                }
L_135fb18:;
                tick(8);
                sscanf_(n9, n25, sx64(n26), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                goto L_135fbe4;
L_135fbc4:;
                n10 = n22 * n23 + n10;
                goto L_135fbe0;
L_135fbd8:;
                n10 = n10 + (n20 << 4);
L_135fbe0:;
            }
L_135fbe4:;
            if (n11 + 1 >= n8)
                break;
            p2 += 8;
            n11 += 1;
        }
    }
    slot::iosFree(n9, n27, n28, n12, n13, n14, n15, n16, fr, xd, nd, 0x135fbf8u);
    return n10;
}

// gamecore_sub_0135FC30 (0x135fc30)
int32_t gamecore_sub_0135FC30(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    g::i32_01466370 = 16;
    g::i32_01466364 = 16;
    g::i32_0146636c = 16;
    at<int32_t>(fr) = n1;
    g::i32_01466384 = 8;
    g::i32_01466388 = 1;
    g::i32_01466368 = 4;
    g::f32_01466374 = 2.0f;
    g::f32_01466378 = 5.0f;
    g::f32_0146637c = 2e+02f;
    g::i32_01466380 = 8;
    g::f32_01466390 = 1.0f;
    g::i32_01466360 = 0;
    tick(8);
    const int32_t n2 = gamecore_sub_0135F9D8(21364736, 21364736, 21364736, 21364736, 21364736, fr);
    const float x1 = (float)n2;
    g::i32_0146638c = 1;
    g::i32_011e3f00 = 0;
    float x2 = 0.0f;
    for (;;)
    {
        tick(32);
        float x3 = g::f32_014657d0;
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x135fd48u);
        at<int32_t>(18759440) = 0;
        g::i32_011e3f04 = n3 << 4;
        g::i32_011e3f14 = 1024;
        const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x135fd60u);
        g::i32_011e3f18 = n4 - 64 << 4;
        const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x135fd70u);
        const int32_t n6 = at<int32_t>(fr);
        g::i32_011e3f1c = n5 << 4;
        g::i32_011e3f2c = 128;
        g::i32_011e3f28 = 128;
        g::i32_011e3f24 = 128;
        at<int32_t>(18759456) = 128;
        tick(8);
        const int32_t n7 = gamecore_sub_0135F4A0(n6, slot::reg(10), slot::reg(11), fr);
        if (n7 != 0)
        {
            const float x4 = fin(g::f32_01466378) - fin(x3);
            g::f32_01466378 = x4;
            if (x4 >= 0.0f)
                x3 = 0.0f;
            else
            {
                const float x5 = fin(g::f32_01466374);
                if (x5 + x4 < 0.0f)
                    g::i32_0146638c = 0;
                g::f32_01466390 = fdiv(x5 + fin(at<float>(g::a_01466378)), x5);
                x3 = 0.0f;
            }
        }
        x2 = x2 + fin(x3);
        g::i32_01466360 = 0 - toint(fdiv(x2 * x1, fin(g::f32_0146637c)));
        tick(8);
        drawDemoBar(0x1cull, 64, 1.0f, fr);
        float x6{};
        slot::scrRun(fr, x6, nd, 0x135fe28u);
        const int32_t n8 = g::i32_0146638c;
        if (n8 == 0)
        {
            r_f0 = x6;
            return n8;
        }
        at<int32_t>(18759424) = 0;
    }
}

// StaffRollStart (0x135fe70)
int32_t StaffRollStart(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_0146638c != 0)
        return 21364736;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::texSearchMopByName(g::a_01468228, n1, n2, n3, n4, fr, xd, nd, 0x135fe90u);
    return createScriptObj(g::a_0135fc30, n5, g::a_001e0c88, 8192, 0, 9, 0, 0, sp, xd);
}

// StaffRollCancel (0x135fed8)
uint64_t StaffRollCancel(uint32_t sp)
{
    g::i32_0146638c = 0;
    return fadeOut(0, 0, 3.0f, sp);
}

// getstagenumber (0x135ff08)
int32_t getstagenumber(int32_t n1)
{
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n2 = at<int32_t>(p1 + 8);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n3));
    uint32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    if (n4 == 0)
        return -1;
    const uint32_t p3 = (n1 << 27 >> 27) * 60 + n4;
    const uint32_t n5 = at<int32_t>(p3);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n6));
    int32_t n7{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n7 = 0;
    if (n7 == 0)
        return -1;
    const int32_t n8 = linked<0x1360020u, 0x136002cu>();
    const uint32_t p5 = g::i32_001e0ed4 == n8 ? 0 : n8;
    int32_t n9{};
    if (p5 == 0)
    {
        n9 = 0;
        return (n7 - n9 >> 2) * -858993459;
    }
    n9 = at<int32_t>(p5 + 16);
    return (n7 - n9 >> 2) * -858993459;
}

// gamecore_sub_01360068 (0x1360068)
int32_t gamecore_sub_01360068(int32_t n1, gptr<S1741> p1, gptr<S7267> p2, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, n10{}, p8{}, nd{}, p9{}, n19{}, p10{}, n22{}, p11{};
    bool b1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x10{}, x12{}, x11{}, x14{}, x15{}, x8{}, x13{}, x9{};
    uint64_t w1{};
    n4 = p1->i32_0004 & 0x3ffffu;
    at<int32_t>(fr + 272) = n1;
    n5 = n4 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    p3 = n5 == 0 || n5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n5);
    if (at<int32_t>(p3 + 8) != linked<0x13600e4u, 0x13600ecu>())
        return 0;
    n7 = at<int32_t>((uint32_t)p1 + 4) & 0x3ffffu;
    p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    n8 = p1->i32_000c & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n8));
    if (p6 == 0)
        p7 = 0;
    else
        p7 = p6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 16));
    n9 = p7 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 + 8));
    p1->i32_0048 = 0;
    if (p7 == 0 || n9 != 0)
    {
        b1 = p7 != 0;
        if (n2 != 0)
        {
            if (!b1)
                goto L_13604d0;
        }
        else if ((int32_t)(b1) == 1)
            return 0;
        n10 = at<int32_t>(p5 + 16);
        n11 = n10 & 0x3ffffu;
        p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 16 - n11));
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n12 = at<int32_t>(p8 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n12 = 0;
        if (n12 != 0)
        {
            tick(8);
            n13 = gStatGObjDispChk(n12);
            if (n13 == 0)
            {
                n14 = p1->i32_0000;
                n15 = 0;
                goto L_1360244;
            }
        }
        n14 = p1->i32_0000;
        n15 = 1;
L_1360244:;
        if (n14 == 0 || n15 == 0)
            return 0;
        if (n9 == 0)
            n16 = 0;
        else
        {
            slot::getStageLayoutGeometryPointer(fr, n9, (uint32_t)p1 + 16, fr, xd, nd, 0x1360270u);
            n16 = fr;
        }
        tick(8);
        n17 = backStageGobjCheckEntry(p5, 0);
        if (n17 == 0)
            p9 = p1;
        else
        {
            tick(8);
            n18 = backStageGobjLoad(fr + 128, p5, p1);
            x1 = at<float>(fr + 152);
            if (n18 != 0)
            {
                x2 = p2->f32_0004;
                x3 = p2->f32_0008;
                x4 = at<float>(fr + 156);
                x5 = at<float>(fr + 160);
                at<float>(fr + 152) = fin(x1) + fin(p2->f32_0000);
                at<float>(fr + 156) = fin(x4) - fin(x2);
                at<float>(fr + 160) = fin(x5) + fin(x3);
            }
            p9 = fr + 128;
        }
        at<float>(fr + 256) = at<float>(p9 + 48);
        at<float>(fr + 260) = at<float>(p9 + 52);
        x6 = at<float>(p9 + 56);
        at<float>(fr + 268) = 1.0f;
        at<float>(fr + 264) = x6;
        w1 = at<uint64_t>(fr + 264);
        at<uint64_t>(fr + 240) = at<uint64_t>(fr + 256);
        at<uint64_t>(fr + 248) = w1;
        at<float>(fr + 208) = -at<float>(p9 + 24);
        at<float>(fr + 212) = at<float>(p9 + 28);
        x7 = at<float>(p9 + 32);
        at<float>(fr + 220) = 1.0f;
        at<float>(fr + 216) = -x7;
        slot::GetQuaternionByDegEulerYXZ(fr + 224, at<float>(p9 + 36), -at<float>(p9 + 40), at<float>(p9 + 44), fr, xd, nd, 0x1360344u);
        at<int32_t>(fr + 64) = p2;
        at<int32_t>(fr + 68) = fr + 208;
        at<int32_t>(fr + 72) = fr + 224;
        at<int32_t>(fr + 76) = fr + 240;
        at<int32_t>(fr + 96) = n16;
        n19 = p1->i32_003c;
        n20 = n19 & 0x3ffffu;
        at<int32_t>(fr + 80) = at<int32_t>(p9 + 8);
        p10 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 60 - n20));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n21 = at<int32_t>(p10 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n21 = 0;
        at<int32_t>(fr + 84) = n21;
        n22 = at<int32_t>((uint32_t)p1 + 4);
        at<float>(fr + 88) = at<float>(p9 + 64);
        n23 = n22 & 0x3ffffu;
        at<int32_t>(fr + 92) = at<int32_t>(p9 + 68);
        p11 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n23));
        if (p11 != 0 && p11 != g::i32_001e0ed4)
            n24 = at<int32_t>(p11 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            n24 = 0;
        at<int32_t>(fr + 100) = n24;
        at<int32_t>(fr + 104) = g::a_01348a20;
        at<int32_t>(fr + 108) = 1;
        n25 = at<int32_t>(p9 + 20);
        at<int32_t>(fr + 116) = 0;
        at<int32_t>(fr + 112) = n25;
        at<int32_t>(fr + 120) = 0;
        n26 = at<int16_t>(p5 + 12);
        if (n26 >= 0)
        {
            tick(8);
            setTreeId(n26);
        }
        if (n12 == 0)
            n27 = 0;
        else
        {
            tick(8);
            n27 = gStatGobjDispGflagChk(n12);
        }
        n28 = n3 == 0 ? int32_t(0) : int32_t(g::a_014658d0);
        n29 = slot::loadObj((uint32_t)p1 + 4, fr + 64, at<int32_t>(fr + 272), n28, n27, 4, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, nd, 0x13604b8u);
        p1->i32_0048 = n29;
        n30 = at<int16_t>(p5 + 12);
        if (n30 < 0)
            return 0;
        tick(8);
        resetTreeId(n30, slot::reg(7));
L_13604d0:;
        return 0;
    }
    return 1;
}

// initlayout (0x1360508)
int32_t initlayout(int32_t n1, gptr<S7268> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 112;
    uint32_t n7{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, p9{}, p10{}, n23{}, p11{}, n26{}, p12{}, p13{}, n35{}, n39{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n36{}, n37{}, n38{};
    q128 q1{};
    float x9{}, x10{}, x11{}, xd{};
    uint64_t w2{};
    n7 = p1->i32_0000;
    at<int32_t>(fr + 16) = n1;
    n8 = n7 & 0x3ffffu;
    at<int32_t>(fr + 20) = n3;
    p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n8));
    if (p2 == 0)
        n9 = 0;
    else
        n9 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n9 == 0)
    {
        n10 = 196608;
        vu.hset(3, w1);
        return n10;
    }
    n11 = n7 & 0x3ffffu;
    p3 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n11));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        at<int32_t>(fr + 24) = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        at<int32_t>(fr + 24) = 0;
    if (n2 < 0)
    {
        q1 = g::q_001e0fd0;
        at<q128>(fr) = q1;
        w1 = q1.hi;
        n10 = g::a_001e0fd0;
    }
    else
    {
        p4 = g::i32_014663a8;
        n10 = at<int32_t>(p4 + 52);
        if (n10 == 0)
            trap(0x1360614u);
        x9 = fin(at<float>(p4 + 20));
        at<int32_t>(fr + 4) = 0;
        at<float>(fr) = -(((float)irem(n2, n10) - (float)n10 * 0.5f) * x9 + x9 * 0.5f);
        x10 = at<float>(p4 + 56);
        x11 = fin(at<float>(p4 + 24));
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 8) = ((float)idiv(n2, n10) - (float)asint(x10) * 0.5f) * x11 + x11 * 0.5f;
    }
    if (n4 != 0)
    {
        n12 = at<int32_t>(fr + 24);
        if (n9 > 0)
        {
            p5 = n12;
            n13 = n7;
            n14 = n9;
            for (;;)
            {
                tick(32);
                n15 = at<int32_t>(p5 + 4) & 0x3ffffu;
                n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 4 - n15));
                p6 = n16 == 0 || n16 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n16);
                n10 = linked<0x13606f0u, 0x13606f4u>();
                if (at<int32_t>(p6 + 8) == n10)
                {
                    n17 = at<int32_t>(p5 + 4) & 0x3ffffu;
                    n18 = n17 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 4 - n17));
                    p7 = n18 == 0 || n18 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n18);
                    n10 = at<int32_t>(p7 + 12);
                    p8 = at<int32_t>(p7 + 16);
                    if (n10 <= 0)
                        n19 = p5 + 4;
                    else
                    {
                        n20 = p8;
                        n21 = at<int32_t>(p8 + 8);
                        n19 = p5 + 4;
                        for (;;)
                        {
                            tick(32);
                            if (n21 != 0)
                            {
                                vu.hset(3, w1);
                                p9 = slot::GetLayoutClass(n21, fr, xd, nd, 0x136075cu);
                                if (p9 != 0)
                                    at<int32_t>(p9 + 400) = 0;
                            }
                            if (n10 - 1 == 0)
                                break;
                            n21 = at<int32_t>(n20 + 20 + 8);
                            n20 += 20;
                            n10 -= 1;
                        }
                        n10 = at<int32_t>(p7 + 12);
                    }
                    n22 = at<int32_t>(p7 + 16);
                    if (n10 > 0)
                    {
                        p10 = n22;
                        for (;;)
                        {
                            tick(32);
                            n23 = at<int32_t>(p10 + 16);
                            n24 = n23 & 0x3ffffu;
                            p11 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p10 + 16 - n24));
                            n25 = g::i32_001e0ed4;
                            if (p11 != 0)
                            {
                                n26 = n23 >> 18;
                                if (p11 != n25)
                                {
                                    p12 = at<int32_t>(p11 + 8);
                                    n25 = (n26 & 0xfffu) * at<int32_t>(p12 + 12);
                                    n19 = p12;
                                    n27 = at<int32_t>(p11 + 16) + n25;
                                    goto L_13607e4;
                                }
                                n25 = n26;
                            }
                            n27 = 0;
L_13607e4:;
                            n28 = at<int32_t>(p10 + 8);
                            if (n28 != 0)
                            {
                                vu.hset(3, w1);
                                tick(8);
                                n25 = unloadObj(n28, n19, n2, n13, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
                                w1 = vu.hget(3);
                                at<int32_t>(p10 + 8) = 0;
                            }
                            if (n27 != 0)
                            {
                                vu.hset(3, w1);
                                tick(8);
                                gStatSetGObjAdrs(n27, 0);
                            }
                            if (n10 - 1 == 0)
                            {
                                n10 = n25;
                                break;
                            }
                            p10 += 20;
                            n10 -= 1;
                        }
                    }
                }
                at<int32_t>(p5 + 72) = 0;
                if (n14 - 1 == 0)
                    break;
                p5 += 76;
                n14 -= 1;
            }
        }
    }
    n29 = at<int32_t>(fr + 24);
    if (n9 > 0)
    {
        n30 = n9;
        n31 = at<int32_t>(fr + 16);
        for (;;)
        {
            tick(32);
            n32 = at<int32_t>(fr + 20);
            vu.hset(3, w1);
            tick(8);
            n10 = gamecore_sub_01360068(n31, n29, fr, 0, n32, fr);
            w2 = vu.hget(3);
            if (n30 - 1 == 0)
                break;
            n29 += 76;
            n30 -= 1;
            w1 = w2;
            n31 = at<int32_t>(fr + 16);
        }
        w1 = w2;
    }
    n33 = at<int32_t>(fr + 24);
    for (;;)
    {
        tick(32);
        if (n9 <= 0)
            n34 = 0;
        else
        {
            p13 = n33;
            n35 = 0;
            n36 = n9;
            for (;;)
            {
                tick(32);
                n10 = at<int32_t>(p13 + 72);
                if (n10 != 0)
                    n34 = n35;
                else
                {
                    n37 = at<int32_t>(fr + 16);
                    n38 = at<int32_t>(fr + 20);
                    vu.hset(3, w1);
                    tick(8);
                    n39 = gamecore_sub_01360068(n37, p13, g::a_001e0fd0, 1, n38, fr);
                    w1 = vu.hget(3);
                    n34 = n35 | n39;
                    n10 = n39;
                }
                if (n36 - 1 == 0)
                    break;
                p13 += 76;
                n35 = n34;
                n36 -= 1;
            }
        }
        if (n34 == 0)
        {
            vu.hset(3, w1);
            return n10;
        }
        n33 = at<int32_t>(fr + 24);
    }
}

// gamecore_sub_013608E8 (0x13608e8)
int32_t gamecore_sub_013608E8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = g::i32_014663ac + (n2 & 0x3ffu) * 156;
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    uint32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const int32_t n6 = n1 << 27 >> 27;
    const int32_t n7 = linkhi<0x13609a0u>();
    const int32_t n8 = linked<0x13609a0u, 0x13609a8u>();
    const uint32_t p3 = n5 + n6 * 60;
    const int32_t n9 = n1 >> 15 & 0x3fffu;
    at<int32_t>(p3 + 4) = at<int32_t>(p3 + 4) & 0xfffffffeu;
    const uint32_t p4 = g::i32_001e0ed4 != n8 ? n8 : 0;
    const uint32_t p5 = p4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16) + n9 * 20);
    const int32_t n10 = at<uint16_t>(p5 + 16);
    at<int16_t>(p5 + 16) = n10 + 1;
    if ((uint16_t)(n10 + 1) == 1)
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrLoadSegmentIndex(n7 + linklo<0x1360a24u>(), n9, fr, n8, n5, n2, 1966080, n7, fr, xd, nd, 0x1360a34u);
        slot::sheetMgrNopSegmentIndex(0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1360a3cu);
        int32_t n11 = at<int32_t>(fr);
        if ((uint32_t)(n11 - 57007) >= 2u)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x1360a68u);
                n11 = at<int32_t>(fr);
            } while ((uint32_t)(n11 - 57007) >= 2u);
        }
        if (n11 != 57008)
        {
            tick(8);
            initstage(g::a_001e0c88, n9, n2 & 0x3ffu, n6, 1, 0, fr);
        }
    }
    const int32_t n12 = at<int32_t>(p3 + 4) & 0xfffffffcu | 5;
    at<int32_t>(p3 + 4) = n12;
    return n12;
}

// gamecore_sub_01360AD8 (0x1360ad8)
int32_t gamecore_sub_01360AD8(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, n3{}, p2{}, n5{}, p3{}, p4{}, p5{}, nd{}, n10{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n11{};
    float xd{};
    p1 = g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156;
    n3 = at<int32_t>(p1 + 8);
    n4 = n3 & 0x3ffffu;
    p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    n6 = linkhi<0x1360b80u>();
    n7 = linked<0x1360b80u, 0x1360b88u>();
    p3 = n5 + (n1 << 27 >> 27) * 60;
    at<int32_t>(p3 + 4) = at<int32_t>(p3 + 4) & 0xfffffffbu;
    p4 = g::i32_001e0ed4 == n7 ? 0 : n7;
    n8 = n1 >> 15 & 0x3fffu;
    p5 = p4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16) + n8 * 20);
    n9 = at<uint16_t>(p5 + 16);
    at<int16_t>(p5 + 16) = n9 + 65535;
    if ((uint16_t)(n9 + 65535) == 0)
    {
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1360bf4u>(), n8, fr, n8, n5, 1966080, n6, n2, fr, xd, nd, 0x1360c04u);
        if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        {
            n10 = at<int32_t>(p3 + 4);
            goto L_1360c48;
        }
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1360c30u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
    }
    n10 = at<int32_t>(p3 + 4);
L_1360c48:;
    n11 = n10 & 0xfffffffcu;
    at<int32_t>(p3 + 4) = n11;
    return n11;
}

// gamecore_sub_01360C68 (0x1360c68)
int32_t gamecore_sub_01360C68(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n2 & 0x3ffu) * 156);
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = (n2 & 0x3ffu) << 5;
    uint32_t p3 = n5 + (n1 << 27 >> 27) * 60 + 20;
    int32_t n7 = 3;
    for (;;)
    {
        tick(32);
        const uint32_t n8 = at<int32_t>(p3);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n9));
        const int32_t n10 = g::i32_001e0ed4;
        int32_t n11{};
        if (p4 != 0 && p4 != n10)
            n11 = at<int32_t>(p4 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n11 = 0;
        const int32_t n12 = g::i32_001e0ed4;
        int32_t n13{};
        if (n11 == 0)
            n13 = -1;
        else
        {
            const int32_t n14 = linked<0x1360dc4u, 0x1360dc8u>();
            const uint32_t p5 = n12 == n14 ? 0 : n14;
            const int32_t n15 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
            n13 = (n11 - n15 >> 2) * -858993459;
        }
        int32_t n16 = at<int32_t>(p3 + 4) & 0xfffffffeu;
        at<int32_t>(p3 + 4) = n16;
        if (n13 >= 0)
        {
            tick(8);
            n16 = backStageCheckLoadSeg(p3);
            if (n16 != 0)
            {
                tick(8);
                float xd{};
                const int32_t n17 = createScriptObj(g::a_01367090, n13 << 15 | n6, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
                uint32_t nd{};
                n16 = slot::isysAddGroupWithLinkParam(n17, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1360e58u);
                at<int32_t>(p3 + 4) = at<int32_t>(p3 + 4) | 1;
            }
        }
        if (n7 - 1 < 0)
            return n16;
        p3 += 8;
        n7 -= 1;
    }
}

// gamecore_sub_01360EA0 (0x1360ea0)
float gamecore_sub_01360EA0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n2 & 0x3ffu) * 156);
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = (n2 & 0x3ffu) << 5;
    const int32_t n7 = n5 + (n1 << 27 >> 27) * 60;
    uint32_t p3 = n7 + 16;
    int32_t n8 = n7 + 20;
    int32_t n9 = 3;
    for (;;)
    {
        tick(32);
        const uint32_t n10 = at<int32_t>(p3 + 4);
        const int32_t n11 = n10 & 0x3ffffu;
        const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n8 - n11));
        const int32_t n12 = g::i32_001e0ed4;
        int32_t n13{};
        if (p4 != 0 && p4 != n12)
            n13 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n13 = 0;
        const int32_t n14 = g::i32_001e0ed4;
        int32_t n15{};
        if (n13 == 0)
            n15 = -1;
        else
        {
            const int32_t n16 = linked<0x1361004u, 0x1361008u>();
            const uint32_t p5 = n14 == n16 ? 0 : n16;
            const int32_t n17 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
            n15 = (n13 - n17 >> 2) * -858993459;
        }
        uint32_t n18 = at<int32_t>(p3 + 8);
        if (n15 >= 0)
        {
            if ((n18 & 1) != 0)
            {
                tick(8);
                float xd{};
                const int32_t n19 = createScriptObj(g::a_013671b8, n15 << 15 | n6, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
                uint32_t nd{};
                slot::isysAddGroupWithLinkParam(n19, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1361088u);
            }
            n18 = at<int32_t>(p3 + 8);
        }
        at<int32_t>(p3 + 8) = n18 & 0xfffffffeu;
        if (n9 - 1 < 0)
            return x1;
        p3 += 8;
        n8 += 8;
        n9 -= 1;
    }
}

// gamecore_sub_013610D8 (0x13610d8)
void gamecore_sub_013610D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = n1 >> 5 & 0x3ffu;
    const uint32_t n3 = n2 << 5;
    int32_t n4 = g::i32_014663ac + n2 * 156;
    int32_t n5 = 1;
    for (;;)
    {
        tick(32);
        const uint32_t n6 = at<int32_t>(n4);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p1 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n7));
        const int32_t n8 = g::i32_001e0ed4;
        int32_t n9{};
        if (p1 != 0 && p1 != n8)
            n9 = at<int32_t>(p1 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
        else
            n9 = 0;
        const int32_t n10 = g::i32_001e0ed4;
        int32_t n11{};
        if (n9 == 0)
            n11 = -1;
        else
        {
            const int32_t n12 = linked<0x136119cu, 0x13611a0u>();
            const uint32_t p2 = n10 == n12 ? 0 : n12;
            const int32_t n13 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
            n11 = (n9 - n13 >> 2) * -858993459;
        }
        if (n11 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n14 = createScriptObj(g::a_01367090, n11 << 15 | n3, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
            uint32_t nd{};
            slot::isysAddGroupWithLinkParam(n14, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1361214u);
        }
        if (n5 - 1 < 0)
            return;
        n4 += 4;
        n5 -= 1;
    }
}

// gamecore_sub_01361248 (0x1361248)
int32_t gamecore_sub_01361248(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = n1 >> 5 & 0x3ffu;
    const uint32_t n3 = n2 << 5;
    int32_t n4 = g::i32_014663ac + n2 * 156;
    int32_t n5 = 1;
    for (;;)
    {
        tick(32);
        const uint32_t n6 = at<int32_t>(n4);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p1 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n7));
        const int32_t n8 = g::i32_001e0ed4;
        int32_t n9{};
        if (p1 != 0 && p1 != n8)
            n9 = at<int32_t>(p1 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
        else
            n9 = 0;
        const int32_t n10 = g::i32_001e0ed4;
        int32_t n11{};
        if (n9 == 0)
            n11 = -1;
        else
        {
            const int32_t n12 = linked<0x136130cu, 0x1361310u>();
            const uint32_t p2 = n10 == n12 ? 0 : n12;
            const int32_t n13 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
            n11 = (n9 - n13 >> 2) * -858993459;
        }
        if (n11 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n14 = createScriptObj(g::a_013671b8, n11 << 15 | n3, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
            uint32_t nd{};
            n11 = slot::isysAddGroupWithLinkParam(n14, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1361384u);
        }
        if (n5 - 1 < 0)
            return n11;
        n4 += 4;
        n5 -= 1;
    }
}

// gamecore_sub_013613B8 (0x13613b8)
int32_t gamecore_sub_013613B8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n2 = at<int32_t>(p1 + 8);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    int32_t n5 = n4 + (n1 << 27 >> 27) * 60 + 52;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t n7 = at<int32_t>(n5);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p3 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n8));
        int32_t n9 = g::i32_001e0ed4;
        int32_t n10{};
        if (p3 != 0 && p3 != n9)
        {
            n9 = at<int32_t>(at<int32_t>(p3 + 8) + 12);
            n10 = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * n9;
        }
        else
            n10 = 0;
        const int32_t n11 = g::i32_001e0ed4;
        int32_t n12{};
        if (n10 == 0)
            n12 = -1;
        else
        {
            const int32_t n13 = linked<0x1361504u, 0x1361508u>();
            const uint32_t p4 = n11 == n13 ? 0 : n13;
            const int32_t n14 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
            n12 = (n10 - n14 >> 2) * -858993459;
            n9 = -858993459;
        }
        if (n12 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n15 = createScriptObj(g::a_01366ec0, n12, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
            uint32_t nd{};
            n9 = slot::isysAddGroupWithLinkParam(n15, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1361574u);
        }
        if (n6 - 1 < 0)
            return n9;
        n5 += 4;
        n6 -= 1;
    }
}

// gamecore_sub_013615A8 (0x13615a8)
void gamecore_sub_013615A8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n2 = at<int32_t>(p1 + 8);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    int32_t n5 = n4 + (n1 << 27 >> 27) * 60 + 52;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t n7 = at<int32_t>(n5);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p3 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n8));
        const int32_t n9 = g::i32_001e0ed4;
        int32_t n10{};
        if (p3 != 0 && p3 != n9)
            n10 = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n10 = 0;
        const int32_t n11 = g::i32_001e0ed4;
        int32_t n12{};
        if (n10 == 0)
            n12 = -1;
        else
        {
            const int32_t n13 = linked<0x13616f4u, 0x13616f8u>();
            const uint32_t p4 = n11 == n13 ? 0 : n13;
            const int32_t n14 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
            n12 = (n10 - n14 >> 2) * -858993459;
        }
        if (n12 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n15 = createScriptObj(g::a_01366fc8, n12, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
            uint32_t nd{};
            slot::isysAddGroupWithLinkParam(n15, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1361764u);
        }
        if (n6 - 1 < 0)
            return;
        n5 += 4;
        n6 -= 1;
    }
}

// gamecore_sub_01361798 (0x1361798)
int32_t gamecore_sub_01361798(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n2 & 0x3ffu) * 156);
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = (n2 & 0x3ffu) << 5;
    int32_t n7 = n5 + (n1 << 27 >> 27) * 60 + 8;
    int32_t n8 = 2;
    for (;;)
    {
        tick(32);
        const uint32_t n9 = at<int32_t>(n7);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p3 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n10));
        const int32_t n11 = g::i32_001e0ed4;
        int32_t n12{};
        if (p3 != 0 && p3 != n11)
            n12 = at<int32_t>(p3 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n12 = 0;
        const int32_t n13 = g::i32_001e0ed4;
        int32_t n14{};
        if (n12 == 0)
            n14 = -1;
        else
        {
            const int32_t n15 = linked<0x13618f4u, 0x13618f8u>();
            const uint32_t p4 = n13 == n15 ? 0 : n15;
            const int32_t n16 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
            n14 = (n12 - n16 >> 2) * -858993459;
        }
        if (n14 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n17 = createScriptObj(g::a_01367090, n14 << 15 | n6, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
            uint32_t nd{};
            n14 = slot::isysAddGroupWithLinkParam(n17, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x136196cu);
        }
        if (n8 - 1 < 0)
            return n14;
        n7 += 4;
        n8 -= 1;
    }
}

// gamecore_sub_013619A0 (0x13619a0)
void gamecore_sub_013619A0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n2 & 0x3ffu) * 156);
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = (n2 & 0x3ffu) << 5;
    int32_t n7 = n5 + (n1 << 27 >> 27) * 60 + 8;
    int32_t n8 = 2;
    for (;;)
    {
        tick(32);
        const uint32_t n9 = at<int32_t>(n7);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p3 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n10));
        const int32_t n11 = g::i32_001e0ed4;
        int32_t n12{};
        if (p3 != 0 && p3 != n11)
            n12 = at<int32_t>(p3 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n12 = 0;
        const int32_t n13 = g::i32_001e0ed4;
        int32_t n14{};
        if (n12 == 0)
            n14 = -1;
        else
        {
            const int32_t n15 = linked<0x1361afcu, 0x1361b00u>();
            const uint32_t p4 = n13 == n15 ? 0 : n15;
            const int32_t n16 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
            n14 = (n12 - n16 >> 2) * -858993459;
        }
        if (n14 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n17 = createScriptObj(g::a_013671b8, n14 << 15 | n6, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
            uint32_t nd{};
            slot::isysAddGroupWithLinkParam(n17, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1361b74u);
        }
        if (n8 - 1 < 0)
            return;
        n7 += 4;
        n8 -= 1;
    }
}

// gamecore_sub_01361CE8 (0x1361ce8)
int32_t gamecore_sub_01361CE8(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    if (g::i32_014663b0 == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1361d30u);
        } while (g::i32_014663b0 == 0);
    }
    const int32_t n2 = g::i32_011e3f48;
    g::i32_014663b0 = 0;
    g::i32_014663b8 = 1;
    const int32_t n3 = g::i32_014663b4;
    g::i32_014663b4 = n1;
    if (n2 >= 0)
    {
        uint32_t p1 = 18759496;
        int32_t n4 = g::i32_011e3f48;
        for (;;)
        {
            tick(32);
            tick(8);
            gamecore_sub_01360C68(n4, fr);
            tick(8);
            gamecore_sub_01361798(n4, fr);
            if (at<int32_t>(p1 + 4) < 0)
                break;
            n4 = at<int32_t>(p1 + 4);
            p1 += 4;
        }
    }
    if (g::i32_011e3f30 >= 0)
    {
        uint32_t p2 = 18759472;
        int32_t n5 = g::i32_011e3f30;
        for (;;)
        {
            tick(32);
            tick(8);
            gamecore_sub_013613B8(n5, fr);
            if (at<int32_t>(p2 + 4) < 0)
                break;
            n5 = at<int32_t>(p2 + 4);
            p2 += 4;
        }
    }
    slot::scrRun(fr, xd, nd, 0x1361dd4u);
    g::i32_014663b4 = n3;
    if (g::i32_011e3f48 >= 0)
    {
        uint32_t p3 = 18759496;
        int32_t n6 = g::i32_011e3f48;
        for (;;)
        {
            tick(32);
            tick(8);
            gamecore_sub_013619A0(n6, fr);
            tick(8);
            gamecore_sub_01360EA0(n6, 0.0f, fr);
            if (at<int32_t>(p3 + 4) < 0)
                break;
            n6 = at<int32_t>(p3 + 4);
            p3 += 4;
        }
    }
    if (at<int32_t>(18759472) >= 0)
    {
        uint32_t p4 = 18759472;
        int32_t n7 = at<int32_t>(18759472);
        for (;;)
        {
            tick(32);
            tick(8);
            gamecore_sub_013615A8(n7, fr);
            if (at<int32_t>(p4 + 4) < 0)
                break;
            n7 = at<int32_t>(p4 + 4);
            p4 += 4;
        }
    }
    float x1{};
    slot::scrRun(fr, x1, nd, 0x1361e44u);
    g::i32_014663b4 = n1;
    g::i32_014663b8 = 0;
    g::i32_014663b0 = 1;
    r_f0 = x1;
    return 1;
}

// gamecore_sub_01361E88 (0x1361e88)
int32_t gamecore_sub_01361E88(int32_t n1, int32_t n2)
{
    const uint32_t p1 = g::i32_014663a8;
    const int32_t n3 = n2 < 0 ? 0 : n2;
    const int32_t n4 = n1 < 0 ? 0 : n1;
    const int32_t n5 = at<int32_t>(p1 + 64);
    const float x1 = at<float>(p1 + 56);
    const float x2 = fin(at<float>(p1 + 24));
    const int32_t n6 = at<int32_t>(p1 + 60);
    const int32_t n7 = at<int32_t>(p1 + 52);
    const float x3 = fin(at<float>(p1 + 20));
    if (n6 == 0)
        trap(0x1361efcu);
    const int32_t n8 = toint(fdiv(x2 * (float)asint(x1), fdiv(x2, (float)n5))) - 1;
    const int32_t n9 = n3 < n8 ? n3 : n8;
    const int32_t n10 = toint(fdiv(x3 * (float)n7, fdiv(x3, (float)n6))) - 1;
    const int32_t n11 = n4 < n10 ? n4 : n10;
    const int32_t n12 = idiv(n9, n5) * n7 + idiv(n11, n6);
    const uint32_t p2 = (n12 * 39 + g::i32_014663b4 << 2) + g::i32_014663ac;
    const int32_t n13 = at<int32_t>(p2 + 8) & 0x3ffffu;
    const uint32_t p3 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n13));
    int32_t n14{};
    if (p3 == 0)
        n14 = 0;
    else
        n14 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    if (n14 == 0)
        return -1;
    const uint32_t n16 = n12 << 5 | irem(n9, n5) * n6 + irem(n11, n6) & 0x1fu;
    const int32_t n17 = getstagenumber(n16);
    return n17 << 15 | n16;
}

// gamecore_sub_01362020 (0x1362020)
int32_t gamecore_sub_01362020(int32_t n1, gptr<S7299> p1)
{
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    if (n4 == 0)
        return 0;
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6{};
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t p4 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n7 = at<int32_t>(p4 + 8);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n8));
    int32_t n9{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n9 = 0;
    const int32_t n10 = n9 + (n1 << 27 >> 27) * 60;
    if (n6 == 0)
        return 0;
    uint32_t n11 = at<int32_t>(n4);
    int32_t n12 = n6 - 1;
    for (;;)
    {
        const int32_t n13 = n11 & 0x3ffffu;
        const uint32_t p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n13));
        int32_t n14{};
        if (p6 == 0)
            n14 = 0;
        else if (p6 == at<int32_t>(g::a_001e0ed4))
            n14 = 0;
        else
            n14 = at<int32_t>(p6 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        if (n14 == n10)
            return 1;
        if (n12 - 1 == -1)
            return 0;
        n11 = at<int32_t>(n4 + 4);
        n4 += 4;
        n12 -= 1;
    }
}

// gamecore_sub_013649E0 (0x13649e0)
void gamecore_sub_013649E0(gptr<S7301> p1, gptr<S7302> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{};
    uint32_t n12{}, n30{}, n40{};
    float xd{};
    if (n3 == 0 || p1->i32_0000 < 0)
    {
        n7 = p2->i32_0000;
        n8 = p2;
        n9 = n2;
        n10 = n3;
    }
    else
    {
        n7 = p2->i32_0000;
        n11 = p1;
        n12 = 0;
        n10 = n3;
        n13 = 0;
        for (;;)
        {
            tick(32);
            n8 = at<int32_t>(n11);
            if (n7 >= 0)
            {
                n14 = p2->i32_0000;
                n15 = (uint32_t)p2 + 4;
                for (;;)
                {
                    tick(32);
                    if (n14 == n8)
                    {
                        n16 = 1;
                        goto L_1364a78;
                    }
                    n14 = at<int32_t>(n15);
                    if (n14 < 0)
                        break;
                    n15 += 4;
                }
            }
            n16 = 0;
L_1364a78:;
            if (n16 == 0 && n2 != 0)
            {
                slot::dyn(n2, at<int32_t>(n12 + (uint32_t)p1), n8, n7, n12, n10, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1364a90u);
                n7 = p2->i32_0000;
            }
            n12 = n13 + 1 << 2;
            if (at<int32_t>(n12 + (uint32_t)p1) < 0)
                break;
            n11 = n12 + (uint32_t)p1;
            n13 += 1;
        }
        n9 = n12;
    }
    if (n7 < 0)
    {
        n17 = -1;
        n18 = 0;
    }
    else
    {
        n10 = p1->i32_0000;
        n19 = p2;
        n18 = 0;
        n9 = fr;
        for (;;)
        {
            tick(32);
            n7 = at<int32_t>(n19);
            if (n10 >= 0)
            {
                n20 = p1->i32_0000;
                n21 = (uint32_t)p1 + 4;
                for (;;)
                {
                    tick(32);
                    if (n20 == n7)
                    {
                        n22 = 1;
                        goto L_1364b18;
                    }
                    n20 = at<int32_t>(n21);
                    if (n20 < 0)
                        break;
                    n21 += 4;
                }
            }
            n22 = 0;
L_1364b18:;
            if (n22 == 0)
            {
                at<int32_t>(n9) = at<int32_t>(n19);
                n18 += 1;
                n9 += 4;
            }
            if (at<int32_t>(n19 + 4) < 0)
            {
                n17 = n18 - 1;
                n8 = n19 + 4;
                break;
            }
            n19 += 4;
        }
    }
    if (n17 > 0)
    {
        n23 = 1;
        n24 = 0;
        for (;;)
        {
            tick(32);
            if (n23 < n18)
            {
                n8 = fr + (n24 << 2);
                n25 = (n23 << 2) + fr;
                n26 = n18 - n23;
                for (;;)
                {
                    tick(32);
                    n7 = at<int32_t>(n25);
                    n27 = at<int32_t>(n8);
                    if (n7 < n27)
                    {
                        at<int32_t>(n8) = n7;
                        at<int32_t>(n25) = n27;
                    }
                    if (n26 - 1 == 0)
                        break;
                    n25 += 4;
                    n26 -= 1;
                }
                n9 = n26 - 1;
            }
            if (n23 >= n17)
            {
                n10 = n23 + 1;
                n5 = n17;
                break;
            }
            n24 = n23;
            n23 += 1;
        }
    }
    if (n18 > 0)
    {
        n28 = fr;
        n29 = n18;
        for (;;)
        {
            tick(32);
            if (n1 != 0)
                slot::dyn(n1, at<int32_t>(n28), n8, n7, n9, n10, n18, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1364bc8u);
            if (n29 - 1 == 0)
                break;
            n28 += 4;
            n29 -= 1;
        }
    }
    if (n3 == 0 && p1->i32_0000 >= 0)
    {
        n30 = 0;
        n31 = p2->i32_0000;
        n32 = 0;
        for (;;)
        {
            tick(32);
            n33 = at<int32_t>(n30 + (uint32_t)p1);
            if (n31 >= 0)
            {
                n34 = p2->i32_0000;
                n35 = (uint32_t)p2 + 4;
                for (;;)
                {
                    tick(32);
                    if (n34 == n33)
                    {
                        n36 = 1;
                        goto L_1364c30;
                    }
                    n34 = at<int32_t>(n35);
                    if (n34 < 0)
                        break;
                    n35 += 4;
                }
            }
            n36 = 0;
L_1364c30:;
            if (n36 == 0 && n2 != 0)
                slot::dyn(n2, at<int32_t>(n30 + (uint32_t)p1), n33, n30, n9, n10, n18, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1364c48u);
            n30 = n32 + 1 << 2;
            if (at<int32_t>(n30 + (uint32_t)p1) < 0)
                break;
            n31 = p2->i32_0000;
            n32 += 1;
        }
    }
    n37 = 4;
    n38 = p1;
    for (;;)
    {
        tick(32);
        at<int32_t>(n38) = -1;
        if (n37 - 1 < 0)
            break;
        n37 -= 1;
        n38 += 4;
    }
    n39 = 0;
    for (;;)
    {
        tick(32);
        n40 = n39 << 2;
        at<int32_t>(n40 + (uint32_t)p1) = at<int32_t>(n40 + (uint32_t)p2);
        if (n39 + 1 >= 5)
            return;
        n39 += 1;
    }
}

// gamecore_sub_01364CD8 (0x1364cd8)
void gamecore_sub_01364CD8(gptr<S7293> p1, gptr<S7293> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t p3{}, p4{}, p5{}, p6{}, n27{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n28{}, n29{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n30{}, n31{};
    p3 = g::i32_014663a8;
    x1 = fin(at<float>(p3 + 20)) * (float)asint(at<float>(p3 + 52));
    n1 = toint(x1 * 0.5f - fin(g::f32_01465990));
    n2 = toint(fin(g::f32_01465998) + fin(at<float>(p3 + 24)) * (float)asint(at<float>(p3 + 56)) * 0.5f);
    if (n1 < 0)
        n3 = 0;
    else
    {
        x2 = (float)n1;
        n3 = x1 >= x2 ? int32_t(toint(x2)) : int32_t(toint(x1 - 1.0f));
    }
    p4 = g::i32_014663a8;
    if (n2 < 0)
        n4 = 0;
    else
    {
        x3 = (float)n2;
        x4 = fin(at<float>(p4 + 24)) * (float)asint(at<float>(p4 + 56));
        if (x4 >= x3)
        {
            p4 = g::i32_014663a8;
            n4 = toint(x3);
        }
        else
        {
            p4 = g::i32_014663a8;
            n4 = toint(x4 - 1.0f);
        }
    }
    at<int32_t>(fr) = 0;
    x5 = at<float>(p4 + 64);
    x6 = at<float>(p4 + 24);
    n5 = toint(fdiv(fin(at<float>(p4 + 20)), (float)asint(at<float>(p4 + 60))));
    n6 = idiv(n3, n5);
    at<int32_t>(fr + 4) = irem(n3, n5);
    if (n5 == 0)
        trap(0x1364e60u);
    n7 = toint(fdiv(fin(x6), (float)asint(x5)));
    n8 = idiv(n4, n7);
    at<int32_t>(fr + 8) = irem(n4, n7);
    n9 = gamecore_sub_01361E88(n6, n8);
    if (n9 < 0)
        n10 = 0;
    else
    {
        if (p2->i32_0000 < 0)
            n11 = 0;
        else
        {
            n12 = p2->i32_0000;
            p5 = p2;
            while (n12 != n9)
            {
                n12 = at<int32_t>(p5 + 4);
                if (n12 < 0)
                {
                    n11 = 0;
                    goto L_1364ee0;
                }
                p5 += 4;
            }
            n11 = 1;
        }
L_1364ee0:;
        n10 = n11 != 0 ? 1 : 0;
    }
    if (n10 == 0)
    {
        p6 = g::i32_014663a8;
        n13 = p1->i32_0000;
        n14 = at<int32_t>(p6 + 52);
        n15 = n13 >> 5 & 0x3ffu;
        if (n14 == 0)
            trap(0x1364f10u);
        n16 = at<int32_t>(p6 + 60);
        n17 = n13 << 27 >> 27;
        n18 = irem(n15, n14) * n16 + irem(n17, n16);
        n19 = idiv(n15, n14) * at<int32_t>(p6 + 64) + idiv(n17, n16);
        if (n18 < 0)
        {
            n28 = gamecore_sub_01361E88(n6, n8);
            if (n28 < 0)
                n29 = 0;
            else
            {
                p1->i32_0000 = n28;
                n29 = 1;
            }
            if (n29 == 0)
            {
                at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
                return;
            }
            at<int32_t>(fr) = 1;
            at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
            return;
        }
        n20 = n6 - n18;
        if (n20 < 0)
            n20 = n18 - n6;
        if (n20 < 2)
        {
            n21 = n8 - n19;
            if (n21 < 0)
            {
                if (n19 - n8 >= 2)
                    goto L_1364fcc;
                n22 = (int32_t)(n6 < n18);
            }
            else
            {
                if (n21 >= 2)
                    goto L_1364fd0;
                n22 = (int32_t)(n6 < n18);
            }
            if (n22 == 0)
                n23 = (int32_t)(n18 < n6);
            else
            {
                if (n5 - 20 < at<int32_t>(fr + 4))
                {
                    n6 += 1;
                    goto L_1365034;
                }
                n23 = (int32_t)(n18 < n6);
            }
            if (n23 == 0)
            {
                n24 = (int32_t)(n8 < n19);
                goto L_1365038;
            }
            n6 = n6 - (int32_t)(at<int32_t>(fr + 4) < 20);
L_1365034:;
            n24 = (int32_t)(n8 < n19);
L_1365038:;
            if (n24 == 0)
                n25 = (int32_t)(n19 < n8);
            else
            {
                if (n7 - 20 < at<int32_t>(fr + 8))
                {
                    n8 += 1;
                    goto L_1365074;
                }
                n25 = (int32_t)(n19 < n8);
            }
            if (n25 == 0)
                goto L_1365078;
            n8 = n8 - (int32_t)(at<int32_t>(fr + 8) < 20);
L_1365074:;
L_1365078:;
            n26 = gamecore_sub_01361E88(n6, n8);
            if (n26 < 0)
                n27 = 0;
            else
            {
                p1->i32_0000 = n26;
                n27 = 1;
            }
            at<int32_t>(fr) = (int32_t)(n27 != 0);
            at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
            return;
        }
    }
L_1364fcc:;
L_1364fd0:;
    n30 = gamecore_sub_01361E88(n6, n8);
    if (n30 < 0)
        n31 = 0;
    else
    {
        p1->i32_0000 = n30;
        n31 = 1;
    }
    if (n31 == 0)
    {
        at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
        return;
    }
    at<int32_t>(fr) = 1;
    at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
}

// gamecore_sub_013650E0 (0x13650e0)
void gamecore_sub_013650E0(uint32_t sp)
{
    const uint32_t fr = sp - 144;
    tick(8);
    initSlowManager();
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = CheckCamFinalizerReady();
        const int32_t n2 = g::i32_014663b0;
        uint32_t nd{};
        float xd{};
        if (n1 == 0 || n2 == 0)
            slot::scrRun(fr, xd, nd, 0x1365140u);
        else
        {
            if (g::i32_014663a8 != 0 && g::i32_014663ac != 0)
            {
                for (;;)
                {
                    tick(32);
                    int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
                    int32_t n9 = slot::isysGroupForFirst(18759696, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x1365178u);
                    int32_t n10{}, n11{};
                    if (n9 == 0)
                    {
                        n10 = 0;
                        n11 = 0;
                    }
                    else
                    {
                        int32_t n12 = 0;
                        for (;;)
                        {
                            tick(32);
                            n10 = at<int32_t>(n9);
                            const int32_t n13 = slot::isysGroupForNext(n9, xd, nd, 0x1365198u);
                            if (n13 == 0)
                            {
                                n11 = n12 + 1;
                                break;
                            }
                            n9 = n13;
                            n12 += 1;
                        }
                    }
                    if (n10 != 0)
                        slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13651b0u);
                    if (n11 <= 0)
                        break;
                    slot::gamecore_sub_01362208(fr, 18759496, fr, xd, nd, 0x13651c0u);
                    slot::scrRun(fr, xd, nd, 0x13651c8u);
                }
                slot::gamecore_sub_01362208(fr, 18759496, fr, xd, nd, 0x13651d8u);
                tick(8);
                gamecore_sub_013649E0(18759496, fr, g::a_013672b0, g::a_01367328, 1, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
                tick(8);
                gamecore_sub_01364CD8(fr + 32, 18759472, fr);
                tick(8);
                gamecore_sub_013649E0(18759472, fr + 32, g::a_013613b8, g::a_013615a8, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            }
            slot::scrRun(fr, xd, nd, 0x1365228u);
        }
    }
}

// GetStageContext (0x1365230)
float GetStageContext(uint64_t w1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::u16_01468240;
    at<int8_t>((uint32_t)w1 + 2) = g::u8_01468242;
    at<int16_t>((int32_t)w1) = n1;
    q128 q1 = g::q_001e0fd0;
    at<q128>((uint32_t)w1 + 48) = q1;
    const uint32_t p1 = g::i32_014663a8;
    uint64_t w2{};
    if (p1 == 0 || g::i32_014663ac == 0)
    {
        w2 = q1.hi;
        vu.hset(2, w2);
        return x1;
    }
    const uint32_t p2 = at<int32_t>((uint32_t)w1 + 4);
    const int32_t n2 = toint(fin(at<float>(p1 + 20)) * (float)asint(at<float>(p1 + 52)) * 0.5f - fin(at<float>(p2)));
    at<int32_t>((uint32_t)w1 + 8) = n2;
    const uint32_t p3 = g::i32_014663a8;
    const int32_t n3 = toint(fin(at<float>(p2 + 8)) + fin(at<float>(p3 + 24)) * (float)asint(at<float>(p3 + 56)) * 0.5f);
    at<int32_t>((uint32_t)w1 + 12) = n3;
    const int32_t n4 = toint(at<float>(g::i32_014663a8 + 20));
    const int32_t n5 = idiv(n2, n4);
    at<int32_t>((uint32_t)w1 + 16) = n4;
    const int32_t n6 = toint(at<float>(g::i32_014663a8 + 24));
    at<int32_t>((uint32_t)w1 + 20) = n6;
    if (n4 == 0)
        trap(0x1365314u);
    const int32_t n7 = idiv(n3, n6);
    at<int32_t>((uint32_t)w1 + 24) = n5;
    const int32_t n8 = n5 < 0 ? 0 : n5;
    at<int32_t>((uint32_t)w1 + 24) = n8;
    const int32_t n9 = n7 < 0 ? 0 : n7;
    at<int32_t>((uint32_t)w1 + 28) = n9;
    const int32_t n10 = at<int32_t>(at<int32_t>(g::a_014663a8) + 52);
    const int32_t n11 = n8 < n10 - 1 ? n8 : n10 - 1;
    at<int32_t>((uint32_t)w1 + 24) = n11;
    const int32_t n12 = at<int32_t>(at<int32_t>(g::a_014663a8) + 56);
    const int32_t n13 = n9 < n12 - 1 ? n9 : n12 - 1;
    at<int32_t>((uint32_t)w1 + 28) = n13;
    const uint32_t p4 = at<int32_t>(g::a_014663a8);
    const float x2 = fin(at<float>(p4 + 20));
    at<float>((uint32_t)w1 + 48) = x2 * (float)asint(at<float>(p4 + 52)) * 0.5f - ((float)n11 * x2 + x2 * 0.5f);
    const uint32_t p5 = at<int32_t>(g::a_014663a8);
    const float x3 = fin(at<float>(p5 + 24));
    const float x4 = (float)n13 * x3 + x3 * 0.5f - x3 * (float)asint(at<float>(p5 + 56)) * 0.5f;
    at<float>((uint32_t)w1 + 56) = x4;
    at<int32_t>((uint32_t)w1 + 32) = n13 * at<int32_t>(at<int32_t>(g::a_014663a8) + 52) + n11;
    const int32_t n14 = !(x4 < fin(at<float>(p2 + 8))) ? 0 : 2;
    const int32_t n15 = fin(at<float>(p2)) < fin(at<float>((uint32_t)w1 + 48)) ? 1 : 0;
    at<int32_t>((uint32_t)w1 + 36) = n15 + n14;
    const int32_t n16 = at<int32_t>((uint32_t)w1 + 24);
    const int32_t n17 = at<int32_t>((uint32_t)w1 + 28);
    vu.hset(2, q1.hi);
    iosSPrintf((uint32_t)w1, g::a_01468248, sx64(n16 + 65), sx64(n17), w1, 0x14663a8ull, sx64(p2), sx64(n14), fr, x1);
    w2 = vu.hget(2);
    vu.hset(2, w2);
    return x1;
}

// gamecore_sub_01365668 (0x1365668)
void gamecore_sub_01365668(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (g::i32_011e3f48 >= 0)
    {
        uint32_t p1 = 18759496;
        int32_t n1 = 0;
        int32_t n2 = 0;
        for (;;)
        {
            tick(32);
            const int32_t n3 = at<int32_t>(p1);
            tick(8);
            gamecore_sub_013619A0(n3, fr);
            tick(8);
            gamecore_sub_01360EA0(n3, 0.0f, fr);
            tick(8);
            float xd{};
            const int32_t n4 = createScriptObj(g::a_01360ad8, n3, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
            uint32_t nd{};
            slot::isysAddGroupWithLinkParam(n4, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x136572cu);
            tick(8);
            gamecore_sub_01361248(n3, fr);
            int32_t n5 = at<int32_t>(n1 + 18759496);
            for (;;)
            {
                tick(32);
                const uint32_t p2 = g::i32_014663ac + (n5 >> 5 & 0x3ffu) * 156;
                const uint32_t n6 = at<int32_t>(p2 + 8);
                const int32_t n7 = n6 & 0x3ffffu;
                const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n7));
                const int32_t n8 = g::i32_001e0ed4;
                uint32_t n9{};
                if (p3 != 0 && p3 != n8)
                    n9 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                else
                    n9 = 0;
                if ((at<int32_t>(n9 + (n5 << 27 >> 27) * 60 + 4) & 3) == 0)
                    break;
                slot::scrRun(fr, xd, nd, 0x1365748u);
                n5 = at<int32_t>(n1 + 18759496);
            }
            if (at<int32_t>(p1 + 4) < 0)
                break;
            p1 += 4;
            n1 = n2 + 4;
            n2 += 4;
        }
    }
    int32_t n10 = 4;
    int32_t n11 = 18759496;
    for (;;)
    {
        tick(32);
        at<int32_t>(n11) = -1;
        if (n10 - 1 < 0)
            break;
        n10 -= 1;
        n11 += 4;
    }
    if (g::i32_011e3f30 >= 0)
    {
        uint32_t p4 = 18759472;
        int32_t n12 = g::i32_011e3f30;
        for (;;)
        {
            tick(32);
            tick(8);
            gamecore_sub_013615A8(n12, fr);
            if (at<int32_t>(p4 + 4) < 0)
                break;
            n12 = at<int32_t>(p4 + 4);
            p4 += 4;
        }
    }
    int32_t n13 = 4;
    int32_t n14 = 18759472;
    for (;;)
    {
        tick(32);
        at<int32_t>(n14) = -1;
        if (n13 - 1 < 0)
            break;
        n13 -= 1;
        n14 += 4;
    }
    int32_t n15 = 4;
    int32_t n16 = 18759704;
    for (;;)
    {
        tick(32);
        at<int32_t>(n16) = -1;
        if (n15 - 1 < 0)
            return;
        n15 -= 1;
        n16 += 4;
    }
}

// gamecore_sub_013658E8 (0x13658e8)
void gamecore_sub_013658E8(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    g::i32_014663b0 = 0;
    tick(8);
    ResetCamFinalizer();
    if (g::i32_014663a8 != 0)
    {
        tick(8);
        gamecore_sub_01365668(fr);
    }
    at<int32_t>(g::a_014663a8) = 0;
    g::i32_014663ac = 0;
    if (n1 >= 0)
    {
        const int32_t n3 = linked<0x1365948u, 0x1365950u>();
        const uint32_t p1 = g::i32_001e0ed4 == n3 ? 0 : n3;
        const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n1 * 20);
        const int32_t n4 = at<int32_t>(p2 + 8) & 0x3ffffu;
        const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n4));
        const int32_t n5 = g::i32_001e0ed4;
        int32_t n6{};
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == n5 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        at<int32_t>(g::a_014663a8) = n6;
        const uint32_t p4 = g::i32_014663a8;
        if (p4 != 0)
        {
            const int32_t n7 = at<int32_t>(p4 + 48) & 0x3ffffu;
            const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 48 - n7));
            const int32_t n8 = g::i32_001e0ed4;
            int32_t n9{};
            if (p5 == 0)
                n9 = 0;
            else
                n9 = p5 == n8 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
            at<int32_t>(g::a_014663ac) = n9;
        }
    }
    g::i32_014663b4 = n2;
    g::i32_014663b0 = 1;
    g::i32_014663b8 = 0;
    g::i32_014663bc = n2;
    at<int32_t>(fr) = 0;
    uint32_t nd{};
    float xd{};
    slot::scrRun(fr, xd, nd, 0x1365a48u);
    slot::sheetMgrAllReqWait(fr, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1365a50u);
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        return;
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x1365a78u);
    } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
}

// stagemanager_checkstageAlreadyLoadRequestedByStrptr (0x1365ab0)
int32_t stagemanager_checkstageAlreadyLoadRequestedByStrptr(gptr<S7310> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = g::i32_001e0ed4;
    int32_t n5{}, n6{};
    if (n3 == 0)
    {
        n5 = linkhi<0x1365b54u>();
        n6 = -1;
    }
    else
    {
        const int32_t n7 = linked<0x1365b14u, 0x1365b18u>();
        const uint32_t p3 = n4 == n7 ? 0 : n7;
        const int32_t n8 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n5 = linkhi<0x1365b14u>();
        n6 = (n3 - n8 >> 2) * -858993459;
    }
    const int32_t n9 = n5 + linklo<0x1365b5cu>();
    const uint32_t p4 = g::i32_001e0ed4 == n9 ? 0 : n9;
    uint32_t p5{};
    if (p4 == 0)
    {
        p5 = 0;
        return at<uint16_t>(p5 + 16);
    }
    p5 = at<int32_t>(p4 + 16) + n6 * 20;
    return at<uint16_t>(p5 + 16);
}

// stagemanager_loadstageByStrptrWithTargetObjectAreaCenter (0x1365b90)
int32_t stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(gptr<S7317> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1365ba8u);
    const uint32_t n3 = p1->p_0000;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    int32_t n6{};
    if (n5 == 0)
        n6 = -1;
    else
    {
        const int32_t n7 = linked<0x1365c14u, 0x1365c1cu>();
        const uint32_t p3 = g::i32_001e0ed4 == n7 ? 0 : n7;
        const int32_t n8 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n6 = (n5 - n8 >> 2) * -858993459;
    }
    at<int32_t>(fr + 4) = n2;
    tick(8);
    GetStageContext(sx64(fr), x1, fr);
    const int32_t n9 = g::i32_014663a8 == 0 || g::i32_014663ac == 0 ? int32_t(-1) : int32_t(at<int32_t>(fr + 32));
    tick(8);
    float x2{};
    const int32_t n10 = createScriptObj(g::a_013673a0, n6 << 16 | n9, g::i32_01465958, 4096, 0, 1, 0, 0, fr, x2);
    r_f0 = x2;
    return n10;
}

// GetStageContextByPos (0x1365cc0)
int32_t GetStageContextByPos(uint64_t w1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>((uint32_t)w1 + 4) = n1;
    GetStageContext(w1, x1, fr);
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
        return -1;
    return at<int32_t>((uint32_t)w1 + 32);
}

// CreateStageManager (0x1365d88)
void CreateStageManager(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_014663a8 = 0;
    g::i32_014663ac = 0;
    int32_t n2 = 4;
    int32_t n3 = 18759496;
    for (;;)
    {
        tick(32);
        at<int32_t>(n3) = -1;
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 += 4;
    }
    int32_t n4 = 4;
    int32_t n5 = 18759472;
    for (;;)
    {
        tick(32);
        at<int32_t>(n5) = -1;
        if (n4 - 1 < 0)
            break;
        n4 -= 1;
        n5 += 4;
    }
    int32_t n6 = 4;
    int32_t n7 = 18759704;
    for (;;)
    {
        tick(32);
        at<int32_t>(n7) = -1;
        if (n6 - 1 < 0)
            break;
        n6 -= 1;
        n7 += 4;
    }
    tick(8);
    isysInitGroup(18759696);
    tick(8);
    gamecore_sub_013658E8(-1, 0, fr);
    float xd{};
    gcCreateScriptObj(g::a_013650e0, 0, g::a_001e0c88, 6144, 0, n1, fr + 16, xd);
}

// SetupStageManager (0x1365e88)
void SetupStageManager(int32_t n1, uint32_t sp)
{
    gamecore_sub_013658E8(n1, 0, sp);
}

// SetupStageManagerWithVariationId (0x1365ea0)
void SetupStageManagerWithVariationId(int32_t n1, int32_t n2, uint32_t sp)
{
    gamecore_sub_013658E8(n1, n2, sp);
}

// CheckStageManagerLoadArea (0x1365eb8)
int32_t CheckStageManagerLoadArea(int32_t n1, int32_t n2, int32_t n3)
{
    const uint32_t p1 = g::i32_014663a8;
    if (p1 == 0)
        return 0;
    const uint32_t n4 = g::i32_014663ac;
    if (n4 == 0)
        return 0;
    const uint32_t p2 = (n2 * at<int32_t>(p1 + 52) + n1) * 156 + n4;
    const uint32_t n5 = at<int32_t>(p2 + 8);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n6));
    uint32_t n7{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n7 = 0;
    if (n7 == 0)
        return 0;
    const uint32_t n8 = at<int32_t>(n3 * 60 + n7 + 4);
    return n8 >> 2 & 1 | n8 & 2;
}

// GetStageCenter (0x1365f98)
void GetStageCenter(gptr<S7326> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n1;
    GetStageContext(sx64(fr), x1, fr);
    q128 q1 = at<q128>(fr + 48);
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
}

// GetStageName (0x1365fd0)
void GetStageName(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    lib::strcpy(n1, fr);
}

// GetStageAreaNumber (0x1366010)
int32_t GetStageAreaNumber(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
        return -1;
    return at<int32_t>(fr + 32);
}

// GetStageAreaNumberByPos (0x1366060)
int32_t GetStageAreaNumberByPos(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n1;
    const float x2 = GetStageContext(sx64(fr), x1, fr);
    int32_t n2{};
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
    {
        n2 = -1;
        r_f0 = x2;
        return n2;
    }
    n2 = at<int32_t>(fr + 32);
    r_f0 = x2;
    return n2;
}

// GetStageNumberByPos (0x13660a0)
int32_t GetStageNumberByPos(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    int32_t n1{};
    if (g::i32_014663a8 == 0)
        n1 = -1;
    else
    {
        if (g::i32_014663ac == 0)
            return -1;
        const int32_t n2 = getstagenumber(at<int32_t>(fr + 32) << 5 | at<int32_t>(fr + 36) & 0x1fu);
        const int32_t n3 = at<int32_t>(fr + 32);
        const uint32_t n4 = at<int32_t>(fr + 36);
        n1 = getstagenumber(n2 << 15 | (n3 << 5 | n4 & 0x1fu));
    }
    return n1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::getStageChipID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358888u); nb::getStageChipID(e.i(4), e.i(5), e.i(6)); }
void getStageChipID_0x1358888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getStageChipID(m, c, r); }
void getStageAreaIndexByPos_0x1358958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358958u); float r1; e.si(2, nb::getStageAreaIndexByPos(e.i(4), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01358B88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358b88u); nb::gamecore_sub_01358B88(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01358B88_0x1358b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01358B88(m, c, r); }
void lift_d1::gamecore_sub_01358D88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358d88u); e.si(2, nb::gamecore_sub_01358D88(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10))); }
void gamecore_sub_01358D88_0x1358d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01358D88(m, c, r); }
void lift_d1::gamecore_sub_01359390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359390u); float r1; e.si(2, nb::gamecore_sub_01359390(e.i(4), e.i(5), e.i(6), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01359390_0x1359390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01359390(m, c, r); }
void lift_d1::gamecore_sub_01359668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359668u); float r1; e.si(2, nb::gamecore_sub_01359668(e.i(4), e.i(5), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01359668_0x1359668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01359668(m, c, r); }
void lift_d1::gamecore_sub_01359718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359718u); float r1; e.si(2, nb::gamecore_sub_01359718(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01359718_0x1359718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01359718(m, c, r); }
void lift_d1::EntrySeamlessStageObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359a90u); nb::EntrySeamlessStageObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntrySeamlessStageObject_0x1359a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntrySeamlessStageObject(m, c, r); }
void gamecore_sub_01359DA0_0x1359da0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1359da0u); nb::gamecore_sub_01359DA0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.l(9), e.l(10), e.i(11), e.i(29)); }
void lift_d1::gamecore_sub_0135A680(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135a680u); e.sf(0, nb::gamecore_sub_0135A680(e.i(4), e.i(5), e.i(6), e.i(7), e.i(11), e.i(29))); }
void gamecore_sub_0135A680_0x135a680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135A680(m, c, r); }
void lift_d1::gamecore_sub_0135AC28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ac28u); e.sf(0, nb::gamecore_sub_0135AC28(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(11), e.i(29))); }
void gamecore_sub_0135AC28_0x135ac28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135AC28(m, c, r); }
void lift_d1::gamecore_sub_0135B710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135b710u); e.sf(0, nb::gamecore_sub_0135B710(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0135B710_0x135b710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135B710(m, c, r); }
void lift_d1::gamecore_sub_0135BDF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135bdf0u); e.sf(0, nb::gamecore_sub_0135BDF0(e.f(0))); }
void gamecore_sub_0135BDF0_0x135bdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135BDF0(m, c, r); }
void lift_d1::gamecore_sub_0135BEF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135bef0u); e.si(2, nb::gamecore_sub_0135BEF0(e.i(29))); }
void gamecore_sub_0135BEF0_0x135bef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135BEF0(m, c, r); }
void lift_d1::gamecore_sub_0135C5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135c5f8u); nb::gamecore_sub_0135C5F8(e.i(4), e.i(5)); }
void gamecore_sub_0135C5F8_0x135c5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135C5F8(m, c, r); }
void lift_d1::gamecore_sub_0135C7B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135c7b0u); e.sf(0, nb::gamecore_sub_0135C7B0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0135C7B0_0x135c7b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135C7B0(m, c, r); }
void DeleteNoUseLoadAreaGroupData_0x135c970(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135c970u); e.si(2, nb::DeleteNoUseLoadAreaGroupData(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_0135CB00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135cb00u); e.sf(0, nb::gamecore_sub_0135CB00(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0135CB00_0x135cb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135CB00(m, c, r); }
void lift_d1::gamecore_sub_0135CD28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135cd28u); e.sf(0, nb::gamecore_sub_0135CD28(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_0135CD28_0x135cd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135CD28(m, c, r); }
void lift_d1::InitSeamlessStageLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ced0u); e.si(2, nb::InitSeamlessStageLoad(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitSeamlessStageLoad_0x135ced0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitSeamlessStageLoad(m, c, r); }
void lift_d1::gamecore_sub_0135D280(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d280u); float r1; e.si(2, nb::gamecore_sub_0135D280(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135D280_0x135d280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135D280(m, c, r); }
void lift_d1::loadCdSeamlessStageFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d3a8u); float r1; e.si(2, nb::loadCdSeamlessStageFile(e.i(4), e.i(5), e.i(6), e.l(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void loadCdSeamlessStageFile_0x135d3a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdSeamlessStageFile(m, c, r); }
void lift_d1::getAreaSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d740u); e.sf(0, nb::getAreaSize()); }
void getAreaSize_0x135d740(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAreaSize(m, c, r); }
void getStageAreaID_0x135d760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d760u); float r1; e.si(2, nb::getStageAreaID(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageAreaName_0x135d840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d840u); nb::getStageAreaName(e.i(4), e.i(5)); }
void getStageAreaNameUV_0x135d930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d930u); e.si(2, nb::getStageAreaNameUV(e.i(4), e.i(5), e.i(6))); }
void lift_d1::getPosOnMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d9c0u); nb::getPosOnMap(e.i(4), e.i(5), e.i(6)); }
void getPosOnMap_0x135d9c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPosOnMap(m, c, r); }
void a6ad::SetSeamlessZFogDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135da20u); e.si(2, nb::SetSeamlessZFogDist(e.i(4), e.i(5))); }
void SetSeamlessZFogDist_0x135da20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetSeamlessZFogDist(m, c, r); }
void a6ad::getSeamlessStageHighModelDispDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dac8u); e.si(2, nb::getSeamlessStageHighModelDispDist()); }
void getSeamlessStageHighModelDispDist_0x135dac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeamlessStageHighModelDispDist(m, c, r); }
void a6ad::getSeamlessStageMiddleModelDispDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dad8u); e.si(2, nb::getSeamlessStageMiddleModelDispDist()); }
void getSeamlessStageMiddleModelDispDist_0x135dad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeamlessStageMiddleModelDispDist(m, c, r); }
void lift_d1::getSeamlessStageHighModelDispDistDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dae8u); e.si(2, nb::getSeamlessStageHighModelDispDistDefault()); }
void getSeamlessStageHighModelDispDistDefault_0x135dae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSeamlessStageHighModelDispDistDefault(m, c, r); }
void lift_d1::getSeamlessStageMiddleModelDispDistDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135daf8u); e.si(2, nb::getSeamlessStageMiddleModelDispDistDefault()); }
void getSeamlessStageMiddleModelDispDistDefault_0x135daf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSeamlessStageMiddleModelDispDistDefault(m, c, r); }
void a6ad::getStageChipIDReal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135db08u); float r1; e.si(2, nb::getStageChipIDReal(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageChipIDReal_0x135db08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageChipIDReal(m, c, r); }
void a6ad::getStageChipIDWithOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135db68u); float r1; e.si(2, nb::getStageChipIDWithOffset(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), r1)); e.sf(0, r1); }
void getStageChipIDWithOffset_0x135db68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageChipIDWithOffset(m, c, r); }
void a6ad::getStageNormalizePosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dbe8u); float r1; e.si(2, nb::getStageNormalizePosition(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageNormalizePosition_0x135dbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageNormalizePosition(m, c, r); }
void a6ad::getCameraPosOnMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dc40u); float r1; e.si(2, nb::getCameraPosOnMap(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void getCameraPosOnMap_0x135dc40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCameraPosOnMap(m, c, r); }
void a6ad::getSeamlessStageCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dca8u); float r1; e.si(2, nb::getSeamlessStageCenter(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void getSeamlessStageCenter_0x135dca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeamlessStageCenter(m, c, r); }
void lift_d1::getSeamlessStageEnv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dd58u); e.si(2, nb::getSeamlessStageEnv()); }
void getSeamlessStageEnv_0x135dd58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSeamlessStageEnv(m, c, r); }
void a6ad::getStageLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dd68u); e.si(2, nb::getStageLayout(e.i(4), e.i(5), e.i(6))); }
void getStageLayout_0x135dd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageLayout(m, c, r); }
void a6ad::getStageStat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135de38u); e.si(2, nb::getStageStat(e.i(4), e.i(5), e.i(6))); }
void getStageStat_0x135de38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageStat(m, c, r); }
void a6ad::GetLoadAreaGroupData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135deb0u); e.si(2, nb::GetLoadAreaGroupData()); }
void GetLoadAreaGroupData_0x135deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLoadAreaGroupData(m, c, r); }
void CreateLoadAreaGroupData_0x135dec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dec0u); float r1; e.si(2, nb::CreateLoadAreaGroupData(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void DeleteLoadAreaGroupData_0x135df18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135df18u); e.si(2, nb::DeleteLoadAreaGroupData(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::forceLoadSeamlessStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135df88u); nb::forceLoadSeamlessStage(); }
void forceLoadSeamlessStage_0x135df88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::forceLoadSeamlessStage(m, c, r); }
void lift_d1::SetSeamlessStageControlObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135df98u); nb::SetSeamlessStageControlObject(e.i(4)); }
void SetSeamlessStageControlObject_0x135df98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetSeamlessStageControlObject(m, c, r); }
void a6ad::UpdateSeamlessStageLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dfa8u); e.si(2, nb::UpdateSeamlessStageLoad()); }
void UpdateSeamlessStageLoad_0x135dfa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::UpdateSeamlessStageLoad(m, c, r); }
void DeleteAllSeamlessStageObject_0x135dfc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dfc8u); e.si(2, nb::DeleteAllSeamlessStageObject(e.i(29))); }
void DeleteSeamlessStageLoad_0x135e028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e028u); e.si(2, nb::DeleteSeamlessStageLoad(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::GetStageChipNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e068u); e.si(2, nb::GetStageChipNum()); }
void GetStageChipNum_0x135e068(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetStageChipNum(m, c, r); }
void a6ad::DeleteSeamlessStageObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e088u); e.si(2, nb::DeleteSeamlessStageObject(e.i(4), e.i(5), e.i(6))); }
void DeleteSeamlessStageObject_0x135e088(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DeleteSeamlessStageObject(m, c, r); }
void a6ad::GetSeamlessStageObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e128u); e.si(2, nb::GetSeamlessStageObjectGroup()); }
void GetSeamlessStageObjectGroup_0x135e128(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetSeamlessStageObjectGroup(m, c, r); }
void lift_d1::PauseSeamlessStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e138u); nb::PauseSeamlessStageManager(e.i(4)); }
void PauseSeamlessStageManager_0x135e138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseSeamlessStageManager(m, c, r); }
void lift_d1::UnloadAllSeamlessStageObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e158u); nb::UnloadAllSeamlessStageObject(e.i(4), e.i(29)); }
void UnloadAllSeamlessStageObject_0x135e158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UnloadAllSeamlessStageObject(m, c, r); }
void a6ad::getChipNo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e238u); e.si(2, nb::getChipNo(e.i(4), e.i(5))); }
void getChipNo_0x135e238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getChipNo(m, c, r); }
void lift_d1::getStageIDWithOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e280u); nb::getStageIDWithOffset(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void getStageIDWithOffset_0x135e280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getStageIDWithOffset(m, c, r); }
void a6ad::getStageStatByChipNo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e310u); e.si(2, nb::getStageStatByChipNo(e.i(4), e.i(5))); }
void getStageStatByChipNo_0x135e310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageStatByChipNo(m, c, r); }
void ClearStageChipParam_0x135e350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e350u); e.si(2, nb::ClearStageChipParam(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::getStageChipIDFloat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e410u); float r1; e.si(2, nb::getStageChipIDFloat(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageChipIDFloat_0x135e410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageChipIDFloat(m, c, r); }
void lift_d1::gamecore_sub_0135E468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e468u); float r1; e.si(2, nb::gamecore_sub_0135E468(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135E468_0x135e468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135E468(m, c, r); }
void lift_d1::gamecore_sub_0135E4F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e4f0u); float r1; e.si(2, nb::gamecore_sub_0135E4F0(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135E4F0_0x135e4f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135E4F0(m, c, r); }
void seamlessstage_mallocerrorfunc_0x135e578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e578u); float r1; e.si(2, nb::seamlessstage_mallocerrorfunc(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::isSeamlessStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e608u); e.si(2, nb::isSeamlessStage()); }
void isSeamlessStage_0x135e608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isSeamlessStage(m, c, r); }
void initSeamlessStageObj_0x135e618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e618u); e.si(2, nb::initSeamlessStageObj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::unloadCdSeamlessStageFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e6b0u); e.si(2, nb::unloadCdSeamlessStageFile(e.i(4), e.i(5), e.i(29))); }
void unloadCdSeamlessStageFile_0x135e6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdSeamlessStageFile(m, c, r); }
void WaitUnloadSeamlessStageObject_0x135e798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e798u); float r1; e.si(2, nb::WaitUnloadSeamlessStageObject(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135E8A8_0x135e8a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e8a8u); e.si(2, nb::gamecore_sub_0135E8A8(e.i(4), e.i(29))); }
void a6ad::RestartSeamlessStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e940u); e.si(2, nb::RestartSeamlessStage()); }
void RestartSeamlessStage_0x135e940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RestartSeamlessStage(m, c, r); }
void lift_d1::initStageAlignParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e960u); e.si(2, nb::initStageAlignParam(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void initStageAlignParam_0x135e960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initStageAlignParam(m, c, r); }
void deleteStageAlignParam_0x135e978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e978u); e.si(2, nb::deleteStageAlignParam(e.i(29))); }
void lift_d1::gamecore_sub_0135E9D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e9d8u); float r1; e.si(2, nb::gamecore_sub_0135E9D8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135E9D8_0x135e9d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135E9D8(m, c, r); }
void lift_d1::initSlowObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ea60u); float r1; e.si(2, nb::initSlowObject(e.i(2), e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void initSlowObject_0x135ea60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSlowObject(m, c, r); }
void lift_d1::deleteSlowObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ec18u); e.si(2, nb::deleteSlowObject(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void deleteSlowObject_0x135ec18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteSlowObject(m, c, r); }
void lift_d1::initSlowManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135eda8u); nb::initSlowManager(); }
void initSlowManager_0x135eda8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSlowManager(m, c, r); }
void lift_d1::createSpecialEffectObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ede8u); float r1; e.si(2, nb::createSpecialEffectObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void createSpecialEffectObj_0x135ede8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createSpecialEffectObj(m, c, r); }
void lift_d1::updateSpecialEffectManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ef18u); float r1; e.si(2, nb::updateSpecialEffectManager(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void updateSpecialEffectManager_0x135ef18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSpecialEffectManager(m, c, r); }
void lift_d1::getSpecialEffectObjWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135efb0u); e.si(2, nb::getSpecialEffectObjWork(e.i(4))); }
void getSpecialEffectObjWork_0x135efb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSpecialEffectObjWork(m, c, r); }
void gamecore_sub_0135EFB8_0x135efb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135efb8u); e.si(2, nb::gamecore_sub_0135EFB8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_0135F160_0x135f160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135f160u); nb::gamecore_sub_0135F160(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_0135F4A0_0x135f4a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135f4a0u); e.si(2, nb::gamecore_sub_0135F4A0(e.i(4), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0135F9D8_0x135f9d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135f9d8u); e.si(2, nb::gamecore_sub_0135F9D8(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0135FC30_0x135fc30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135fc30u); float r1; e.si(2, nb::gamecore_sub_0135FC30(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void StaffRollStart_0x135fe70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135fe70u); e.si(2, nb::StaffRollStart(e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void StaffRollCancel_0x135fed8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135fed8u); e.sl(2, nb::StaffRollCancel(e.i(29))); }
void lift_d1::getstagenumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ff08u); e.si(2, nb::getstagenumber(e.i(4))); }
void getstagenumber_0x135ff08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getstagenumber(m, c, r); }
void lift_d1::gamecore_sub_01360068(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360068u); e.si(2, nb::gamecore_sub_01360068(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01360068_0x1360068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01360068(m, c, r); }
void lift_d1::initlayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360508u); e.si(2, nb::initlayout(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void initlayout_0x1360508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initlayout(m, c, r); }
void lift_d1::gamecore_sub_013608E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13608e8u); e.si(2, nb::gamecore_sub_013608E8(e.i(4), e.i(29))); }
void gamecore_sub_013608E8_0x13608e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013608E8(m, c, r); }
void lift_d1::gamecore_sub_01360AD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360ad8u); e.si(2, nb::gamecore_sub_01360AD8(e.i(4), e.i(11), e.i(29))); }
void gamecore_sub_01360AD8_0x1360ad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01360AD8(m, c, r); }
void lift_d1::gamecore_sub_01360C68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360c68u); e.si(2, nb::gamecore_sub_01360C68(e.i(4), e.i(29))); }
void gamecore_sub_01360C68_0x1360c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01360C68(m, c, r); }
void lift_d1::gamecore_sub_01360EA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360ea0u); e.sf(0, nb::gamecore_sub_01360EA0(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_01360EA0_0x1360ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01360EA0(m, c, r); }
void lift_d1::gamecore_sub_013610D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13610d8u); nb::gamecore_sub_013610D8(e.i(4), e.i(29)); }
void gamecore_sub_013610D8_0x13610d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013610D8(m, c, r); }
void lift_d1::gamecore_sub_01361248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1361248u); e.si(2, nb::gamecore_sub_01361248(e.i(4), e.i(29))); }
void gamecore_sub_01361248_0x1361248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01361248(m, c, r); }
void lift_d1::gamecore_sub_013613B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13613b8u); e.si(2, nb::gamecore_sub_013613B8(e.i(4), e.i(29))); }
void gamecore_sub_013613B8_0x13613b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013613B8(m, c, r); }
void lift_d1::gamecore_sub_013615A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13615a8u); nb::gamecore_sub_013615A8(e.i(4), e.i(29)); }
void gamecore_sub_013615A8_0x13615a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013615A8(m, c, r); }
void lift_d1::gamecore_sub_01361798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1361798u); e.si(2, nb::gamecore_sub_01361798(e.i(4), e.i(29))); }
void gamecore_sub_01361798_0x1361798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01361798(m, c, r); }
void lift_d1::gamecore_sub_013619A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13619a0u); nb::gamecore_sub_013619A0(e.i(4), e.i(29)); }
void gamecore_sub_013619A0_0x13619a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013619A0(m, c, r); }
void lift_d1::gamecore_sub_01361CE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1361ce8u); float r1; e.si(2, nb::gamecore_sub_01361CE8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01361CE8_0x1361ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01361CE8(m, c, r); }
void gamecore_sub_01361E88_0x1361e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1361e88u); e.si(2, nb::gamecore_sub_01361E88(e.i(5), e.i(6))); }
void lift_d1::gamecore_sub_01362020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1362020u); e.si(2, nb::gamecore_sub_01362020(e.i(4), e.i(5))); }
void gamecore_sub_01362020_0x1362020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01362020(m, c, r); }
void lift_d1::gamecore_sub_013649E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13649e0u); nb::gamecore_sub_013649E0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013649E0_0x13649e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013649E0(m, c, r); }
void lift_d1::gamecore_sub_01364CD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1364cd8u); nb::gamecore_sub_01364CD8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01364CD8_0x1364cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01364CD8(m, c, r); }
void lift_d1::gamecore_sub_013650E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13650e0u); nb::gamecore_sub_013650E0(e.i(29)); }
void gamecore_sub_013650E0_0x13650e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013650E0(m, c, r); }
void lift_d1::GetStageContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365230u); e.sf(0, nb::GetStageContext(e.l(4), e.f(0), e.i(29))); }
void GetStageContext_0x1365230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageContext(m, c, r); }
void lift_d1::gamecore_sub_01365668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365668u); nb::gamecore_sub_01365668(e.i(29)); }
void gamecore_sub_01365668_0x1365668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01365668(m, c, r); }
void lift_d1::gamecore_sub_013658E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13658e8u); nb::gamecore_sub_013658E8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013658E8_0x13658e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013658E8(m, c, r); }
void lift_d1::stagemanager_checkstageAlreadyLoadRequestedByStrptr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365ab0u); e.si(2, nb::stagemanager_checkstageAlreadyLoadRequestedByStrptr(e.i(4))); }
void stagemanager_checkstageAlreadyLoadRequestedByStrptr_0x1365ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_checkstageAlreadyLoadRequestedByStrptr(m, c, r); }
void lift_d1::stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365b90u); float r1; e.si(2, nb::stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_loadstageByStrptrWithTargetObjectAreaCenter_0x1365b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(m, c, r); }
void lift_d1::GetStageContextByPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365cc0u); e.si(2, nb::GetStageContextByPos(e.l(4), e.i(5), e.f(0), e.i(29))); }
void GetStageContextByPos_0x1365cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageContextByPos(m, c, r); }
void lift_d1::GetWorldLayoutSheetSegHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d08u); e.si(2, nb::GetWorldLayoutSheetSegHeader()); }
void GetWorldLayoutSheetSegHeader_0x1365d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWorldLayoutSheetSegHeader(m, c, r); }
void lift_d1::gcGetStageData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d18u); e.si(2, nb::gcGetStageData(e.i(4))); }
void gcGetStageData_0x1365d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gcGetStageData(m, c, r); }
void a6ad::gcGetNbStages(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d58u); e.si(2, nb::gcGetNbStages()); }
void gcGetNbStages_0x1365d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gcGetNbStages(m, c, r); }
void lift_d1::CreateStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d88u); nb::CreateStageManager(e.i(4), e.i(29)); }
void CreateStageManager_0x1365d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateStageManager(m, c, r); }
void lift_d1::SetupStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365e88u); nb::SetupStageManager(e.i(4), e.i(29)); }
void SetupStageManager_0x1365e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetupStageManager(m, c, r); }
void lift_d1::SetupStageManagerWithVariationId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365ea0u); nb::SetupStageManagerWithVariationId(e.i(4), e.i(5), e.i(29)); }
void SetupStageManagerWithVariationId_0x1365ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetupStageManagerWithVariationId(m, c, r); }
void a6ad::CheckStageManagerLoadArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365eb8u); e.si(2, nb::CheckStageManagerLoadArea(e.i(4), e.i(5), e.i(6))); }
void CheckStageManagerLoadArea_0x1365eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CheckStageManagerLoadArea(m, c, r); }
void GetStageCenter_0x1365f98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365f98u); nb::GetStageCenter(e.i(4), e.i(5), e.f(0), e.i(29)); }
void GetStageName_0x1365fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365fd0u); nb::GetStageName(e.i(4), e.f(0), e.i(29)); }
void GetStageAreaNumber_0x1366010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366010u); e.si(2, nb::GetStageAreaNumber(e.f(0), e.i(29))); }
void lift_d1::GetStageAreaNumberByPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366060u); float r1; e.si(2, nb::GetStageAreaNumberByPos(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void GetStageAreaNumberByPos_0x1366060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageAreaNumberByPos(m, c, r); }
void GetStageNumberByPos_0x13660a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13660a0u); e.si(2, nb::GetStageNumberByPos(e.f(0), e.i(29))); }
#endif
