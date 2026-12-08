// nb_native_08.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// __ieee754_powf (0x1de8f0)
int32_t __ieee754_powf(float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float x3, x4, x50, x5, x27, x28, x29, x25, x26, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x30, x31, x32, x33, x34, x35, x36, x37, x38, x39, x40, x41, x42, x43, x44, x45, x46, x47, x48, x49;
    int32_t n1, n2, n3, n4, n5, n6, n9, n25, n10, n11, n12, n13, n14, n15, n16, n17, n18, n20, n23, n24;
    uint32_t n7, n8, nd, p1, n19, n21, n22;
    bool b1, b2, b3;
    x3 = fin(x2);
    x4 = fin(x1);
    n1 = asint(x1);
    n2 = asint(x2);
    n3 = n2 & 0x7fffffffu;
    n4 = n1 & 0x7fffffffu;
    if (8388607 >= n3)
    {
        n5 = 2147483647;
        x1 = 1.0f;
    }
    else
    {
        if (n1 >= 0)
            n6 = 0;
        else if (1266679807 >= n3)
        {
            if (1065353215 >= n3)
            {
                n7 = 0;
                goto L_1de9ac;
            }
            n8 = 150 - (n3 >> 23);
            n9 = n3 >> (n8 & 0x1fu);
            if (n9 << (n8 & 0x1fu) != n3)
            {
                n7 = 0;
                goto L_1de9ac;
            }
            n6 = 2 - (n9 & 1);
        }
        else
            n6 = 2;
        n7 = n6;
L_1de9ac:;
        if (n3 != 1065353216)
        {
            if (n2 != 1073741824)
            {
                if (n2 == 1056964608 && n1 >= 0)
                {
                    n25 = slot::__ieee754_sqrtf(x1, x50, nd, 0x0u);
                    r_f0 = x50;
                    return n25;
                }
                x5 = fabsf_(x1);
                b1 = 8388607 < n4;
                if (b1)
                {
                    n10 = (uint32_t)n1 >> 31;
                    if (n4 != 1065353216)
                    {
                        if ((n10 - 1 | n7) != 0)
                        {
                            if (1291845632 < n3)
                            {
                                if (1065353207 < n4)
                                {
                                    if (1065353223 >= n4)
                                    {
                                        x27 = x4 - 1.0f;
                                        x28 = x27 * 1.442688f;
                                        x29 = x27 * 7.052607e-06f - x27 * x27 * (0.5f - x27 * (0.3333333f - x27 * 0.25f)) * 1.4426949f;
                                        at<float>(fr) = x28 + x29;
                                        x25 = asfloat(at<int32_t>(fr) & 0xfffff000u);
                                        x26 = x29 - (fin(x25) - x28);
                                        goto L_1dedfc;
                                    }
                                    if (n2 > 0)
                                    {
                                        n5 = 1966080;
                                        x1 = g::f32_001e4bf4;
                                        goto L_1df0a8;
                                    }
                                }
                                else if (n2 < 0)
                                {
                                    n5 = 1966080;
                                    x1 = g::f32_001e4bf4;
                                    goto L_1df0a8;
                                }
                                r_f0 = 0.0f;
                                return 1966080;
                            }
                            n11 = n4 & 0x7fffffu;
                            n12 = n4 >> 23;
                            n13 = n12 - 127;
                            n14 = n11 | 0x3f800000u;
                            if ((int32_t)g::a_001cc471 >= n11)
                                n15 = 0;
                            else if (6140886 >= n11)
                                n15 = 1;
                            else
                            {
                                n14 -= 8388608;
                                n15 = 0;
                                n13 = n12 - 126;
                            }
                            x6 = fin(asfloat((uint32_t)n14));
                            p1 = n15 << 2;
                            x7 = fin(at<float>(p1 + 1985392));
                            x8 = x6 - x7;
                            x9 = fdiv(1.0f, x6 + x7);
                            x10 = x8 * x9;
                            at<float>(fr + 4) = x10;
                            x11 = fin(asfloat(at<int32_t>(fr + 4) & 0xfffff000u));
                            x12 = fin(asfloat((n14 >> 1 | 0x20000000u) + (n15 << 21) + 262144));
                            x13 = x10 * x10;
                            x14 = x9 * (x8 - x11 * x12 - x11 * (x6 - (x12 - x7)));
                            x15 = x11 * x11;
                            x16 = x13 * x13 * (x13 * (x13 * (x13 * (x13 * (x13 * 0.20697501f + 0.23066074f) + 0.2727281f) + 0.33333334f) + 0.42857143f) + 0.59999996f) + x14 * (x11 + x10);
                            at<float>(fr + 8) = x15 + 3.0f + x16;
                            x17 = fin(asfloat(at<int32_t>(fr + 8) & 0xfffff000u));
                            x18 = x11 * x17;
                            x19 = x14 * x17 + (x16 - (x17 - 3.0f - x15)) * x10;
                            at<float>(fr + 12) = x18 + x19;
                            x20 = fin(asfloat(at<int32_t>(fr + 12) & 0xfffff000u));
                            x21 = fin(at<float>(p1 + 1985400));
                            x22 = x20 * 0.961792f;
                            x23 = (float)n13;
                            x24 = x20 * 4.701738e-06f + (x19 - (x20 - x18)) * 0.96179664f + fin(at<float>(p1 + 1985408));
                            at<float>(fr + 16) = x22 + x24 + x21 + x23;
                            x25 = asfloat(at<int32_t>(fr + 16) & 0xfffff000u);
                            x26 = x24 - (fin(x25) - x23 - x21 - x22);
L_1dedfc:;
                            x30 = fin(x25);
                            x31 = (n10 - 1 | n7 - 1) != 0 ? 1.0f : -1.0f;
                            at<float>(fr + 20) = x2;
                            x32 = fin(asfloat(at<int32_t>(fr + 20) & 0xfffff000u));
                            x33 = x32 * x30;
                            x34 = (x3 - x32) * x30 + x3 * x26;
                            x35 = x34 + x33;
                            n16 = asint(x35);
                            n17 = n16 & 0x7fffffffu;
                            if (n16 <= 0)
                            {
                                b2 = 1123811328 < n17;
                                if (b2)
                                    n5 = (int32_t)(b2);
                                else
                                {
                                    if (n17 != 1123811328)
                                        goto L_1def10;
                                    if (x34 > x35 - x33)
                                    {
                                        n18 = n17 >> 23;
                                        goto L_1def14;
                                    }
                                    n5 = 1056964608;
                                }
                                x36 = x31 * 9.999999e-31f;
                                x37 = 9.999999e-31f;
                                goto L_1def08;
                            }
                            b3 = 1124139008 < n17;
                            if (b3)
                            {
                                x36 = x31 * 9.9999994e+29f;
                                x37 = 9.9999994e+29f;
                                n5 = (int32_t)(b3);
                                goto L_1def08;
                            }
                            if (n17 == 1124139008)
                            {
                                if (x35 - x33 >= x34 + 4.2995662e-08f)
                                {
                                    n18 = n17 >> 23;
                                    goto L_1def14;
                                }
                                x36 = x31 * 9.9999994e+29f;
                                x37 = 9.9999994e+29f;
                                n5 = 1056964608;
                                goto L_1def08;
                            }
L_1def10:;
                            n18 = n17 >> 23;
L_1def14:;
                            if (1056964608 >= n17)
                            {
                                n19 = asint(x35);
                                n20 = 0;
                            }
                            else
                            {
                                n21 = n16 + (8388608 >> (n18 - 126 & 0x1fu));
                                n22 = (uint8_t)(n21 >> 23) - 127;
                                x33 = x33 - fin(asfloat(n21 & ~(uint32_t)(8388607 >> (n22 & 0x1fu))));
                                n23 = (int32_t)(n21 & 0x7fffffu | 0x800000u) >> (23 - n22 & 0x1fu);
                                n19 = asint(x34 + x33);
                                n20 = n16 < 0 ? 0 - n23 : n23;
                            }
                            x38 = fin(asfloat(n19 & 0xfffff000u));
                            x39 = x38 * 0.69314575f;
                            x40 = (x34 - (x38 - x33)) * 0.6931471f + x38 * 1.4286065e-06f;
                            x41 = x39 + x40;
                            x42 = x41 * x41;
                            x43 = x40 - (x41 - x39);
                            x44 = x41 - x42 * (x42 * (x42 * (x42 * (x42 * 4.1381366e-08f + -1.6533902e-06f) + 6.613755e-05f) + -0.0027777776f) + 0.16666666f);
                            x45 = 1.0f - (fdiv(x41 * x44, x44 - 2.0f) - (x43 + x41 * x43) - x41);
                            n5 = n20 << 23;
                            n24 = asint(x45) + n5;
                            if (n24 >> 23 > 0)
                                x46 = asfloat((uint32_t)n24);
                            else
                                n5 = scalbnf_(n20, x45, x46);
                            x1 = x31 * fin(x46);
                            goto L_1df0a8;
L_1def08:;
                            x1 = x36 * x37;
                            goto L_1df0a8;
                        }
                        x47 = x4 - x4;
                        r_f0 = fdiv(x47, x47);
                        return 1291845632;
                    }
                }
                if (n2 < 0)
                    x5 = fdiv(1.0f, fin(x5));
                x48 = fin(x5);
                if (n1 >= 0)
                {
                    n5 = (int32_t)(b1);
                    x1 = x5;
                }
                else if ((n4 - 1065353216 | n7) != 0)
                {
                    if (n7 == 1)
                        x5 = -x5;
                    n5 = 1;
                    x1 = x5;
                }
                else
                {
                    x49 = x48 - x48;
                    n5 = 1;
                    x1 = fdiv(x49, x49);
                }
            }
            else
            {
                n5 = 1056964608;
                x1 = x4 * x4;
            }
        }
        else
        {
            if (n2 < 0)
            {
                r_f0 = fdiv(1.0f, x4);
                return 1065353216;
            }
            n5 = 1065353216;
        }
    }
L_1df0a8:;
    r_f0 = x1;
    return n5;
}

// __kernel_rem_pio2f (0x1df6a0)
int32_t __kernel_rem_pio2f(int32_t n1, gptr<S2521> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 432;
    int32_t n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n23, n24, n25, n26, n27, n29, n30, n31, n33, n34, n35, n36, n37, n38, n39, n40, n41, n43, n44, n45, n46, n47, n48, n49, n50, n51, n52, n53, n54, n56, n58, n60, n61, n62, n63, n65, n66, n67, n68, n69, n70, n72, n73, n74, n75;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31, x32, x33, x34, x35, x36, x37, x38;
    uint32_t n22, p2, nd, p3, n28, n32, p4, n42, p5, p6, n55, n57, n59, p7, n64, p8, p9;
    bool b1;
    n6 = (n2 - 3 < 0 ? n2 + 4 : n2 - 3) >> 3;
    at<int32_t>(fr + 324) = n4;
    n7 = n6 < 0 ? 0 : n6;
    n8 = at<int32_t>((n4 << 2) + 1986528);
    n9 = n3 - 1 + n8;
    n10 = n2 - (n7 << 3) - 8;
    n11 = n7 - (n3 - 1);
    at<int32_t>(fr + 320) = n1;
    at<int32_t>(fr + 328) = n5;
    if (n9 >= 0)
    {
        n12 = (n11 << 2) + n5;
        n13 = fr + 80;
        n14 = n9 + 1;
        for (;;)
        {
            if (n11 < 0)
                at<int32_t>(n13) = 0;
            else
                at<float>(n13) = (float)asint(at<float>(n12));
            if (n14 - 1 == 0)
                break;
            n11 += 1;
            n12 += 4;
            n13 += 4;
            n14 -= 1;
        }
    }
    if (n8 >= 0)
    {
        n15 = n3 - 1;
        n16 = 0;
        n17 = fr + 240;
        for (;;)
        {
            if (n3 - 1 < 0)
                x1 = 0.0f;
            else
            {
                n18 = at<int32_t>(fr + 320);
                n19 = (n15 << 2) + (fr + 80);
                n20 = n3 - 1 + 1;
                x2 = 0.0f;
                for (;;)
                {
                    x1 = x2 + fin(at<float>(n18)) * fin(at<float>(n19));
                    if (n20 - 1 == 0)
                        break;
                    n18 += 4;
                    n19 -= 4;
                    n20 -= 1;
                    x2 = x1;
                }
            }
            at<float>(n17) = x1;
            if (n8 < n16 + 1)
                break;
            n15 += 1;
            n16 += 1;
            n17 += 4;
        }
    }
    n21 = n8;
    for (;;)
    {
        n22 = n21 << 2;
        p2 = fr + 240 + n22;
        x3 = at<float>(p2);
        if (n21 > 0)
        {
            n23 = p2 - 4;
            n24 = n21;
            n25 = fr;
            for (;;)
            {
                x4 = fin(x3);
                x5 = (float)toint(x4 * 0.00390625f);
                x6 = fin(at<float>(n23)) + x5;
                at<float>(n25) = asfloat((uint32_t)toint(x4 - x5 * 256.0f));
                if (n24 - 1 <= 0)
                {
                    x3 = x6;
                    break;
                }
                x3 = x6;
                n23 -= 4;
                n24 -= 1;
                n25 += 4;
            }
        }
        scalbnf_(n10, x3, x7);
        x8 = fin(x7);
        slot::floorf_(x8 * 0.125f, x9, nd, 0x1df868u);
        x10 = x8 - fin(x9) * 8.0f;
        n26 = toint(x10);
        x11 = x10 - (float)n26;
        if (n10 <= 0)
        {
            if (n10 != 0)
                n27 = 0.5f <= x11 ? 2 : 0;
            else
                n27 = at<int32_t>(n22 + fr - 4) >> 8;
        }
        else
        {
            p3 = fr + (n22 - 4);
            n28 = 8 - n10;
            n29 = at<int32_t>(p3);
            n30 = n29 >> (n28 & 0x1fu);
            n31 = n29 - (n30 << (n28 & 0x1fu));
            at<int32_t>(p3) = n31;
            n27 = n31 >> (7 - n10 & 0x1fu);
            n26 += n30;
        }
        if (n27 <= 0)
            n32 = n26;
        else
        {
            if (n21 <= 0)
                n33 = 0;
            else
            {
                n33 = 0;
                n34 = fr;
                n35 = n21;
                for (;;)
                {
                    n36 = at<int32_t>(n34);
                    if (n33 != 0)
                        n37 = 255 - n36;
                    else
                    {
                        if (n36 == 0)
                            goto L_1df938;
                        n37 = 256 - n36;
                        n33 = 1;
                    }
                    at<int32_t>(n34) = n37;
L_1df938:;
                    if (n35 - 1 == 0)
                        break;
                    n34 += 4;
                    n35 -= 1;
                }
            }
            if (n10 > 0)
            {
                if (n10 == 1)
                    n38 = at<int32_t>(fr + (n22 - 4)) & 0x7fu;
                else
                {
                    if (n10 != 2)
                        goto L_1df99c;
                    p4 = fr + (n22 - 4);
                    n38 = at<int32_t>(p4) & 0x3fu;
                }
                at<int32_t>(p4) = n38;
            }
L_1df99c:;
            if (n27 != 2)
                n32 = n26 + 1;
            else
            {
                x11 = 1.0f - x11;
                if (n33 == 0)
                    n32 = n26 + 1;
                else
                {
                    scalbnf_(n10, 1.0f, x12);
                    x11 = x11 - fin(x12);
                    n32 = n26 + 1;
                }
            }
        }
        b1 = x11 == 0.0f;
        if (b1)
        {
            if (n21 - 1 < n8)
                n39 = 0;
            else
            {
                n40 = (n21 - 1 << 2) + fr;
                n41 = n21 - 1;
                n42 = 0;
                for (;;)
                {
                    n39 = n42 | at<int32_t>(n40);
                    if (n41 - 1 < n8)
                        break;
                    n40 -= 4;
                    n41 -= 1;
                    n42 = n39;
                }
            }
            if (n39 != 0)
                break;
            if (at<int32_t>(fr + (n8 - 1 << 2)) != 0)
                n43 = 1;
            else
            {
                p5 = (n8 << 2) + fr - 4;
                n44 = 1;
                for (;;)
                {
                    if (at<int32_t>(p5 - 4) != 0)
                    {
                        n43 = n44 + 1;
                        break;
                    }
                    p5 -= 4;
                    n44 += 1;
                }
            }
            n45 = n21 + n43;
            if (n45 < n21 + 1)
            {
                n21 = n45;
                continue;
            }
            n46 = fr + 80;
            n47 = (n7 + (n21 + 1) << 2) + at<int32_t>(fr + 328);
            n48 = n21 + 1;
            n49 = (n3 - 1 + (n21 + 1) << 2) + n46;
            n50 = (n21 + 1 << 2) + (fr + 240);
            for (;;)
            {
                at<float>(n49) = (float)asint(at<float>(n47));
                if (n3 - 1 < 0)
                    x13 = 0.0f;
                else
                {
                    n51 = at<int32_t>(fr + 320);
                    n52 = (n3 - 1 + n48 << 2) + n46;
                    n53 = n3 - 1 + 1;
                    x14 = 0.0f;
                    for (;;)
                    {
                        x13 = x14 + fin(at<float>(n51)) * fin(at<float>(n52));
                        if (n53 - 1 == 0)
                            break;
                        n51 += 4;
                        n52 -= 4;
                        n53 -= 1;
                        x14 = x13;
                    }
                }
                at<float>(n50) = x13;
                if (n45 < n48 + 1)
                    break;
                n47 += 4;
                n48 += 1;
                n49 += 4;
                n50 += 4;
            }
            n21 = n45;
            continue;
        }
L_1dfb10:;
        if (!b1)
        {
            scalbnf_(0 - n10, x11, x15);
            x16 = fin(x15);
            if (256.0f > x16)
                at<float>(fr + n22) = asfloat((uint32_t)toint(x15));
            else
            {
                x17 = (float)toint(x16 * 0.00390625f);
                at<float>(fr + n22) = asfloat((uint32_t)toint(x16 - x17 * 256.0f));
                at<float>(fr + (n21 + 1 << 2)) = asfloat((uint32_t)toint(x17));
                n10 += 8;
                n21 += 1;
            }
        }
        else
        {
            p6 = fr + (n21 - 1 << 2);
            n10 -= 8;
            if (at<int32_t>(p6) != 0)
                n21 -= 1;
            else
            {
                n54 = n21 - 1;
                while (at<int32_t>(p6 - 4) == 0)
                {
                    p6 -= 4;
                    n54 -= 1;
                    n10 -= 8;
                }
                n10 -= 8;
                n21 = n54 - 1;
            }
        }
        scalbnf_(n10, 1.0f, x18);
        if (n21 >= 0)
        {
            n55 = fr + 240;
            n56 = n21;
            for (;;)
            {
                x19 = fin(x18);
                n57 = n56 << 2;
                x20 = x19 * (float)asint(at<float>(fr + n57));
                at<float>(n55 + n57) = x20;
                if (n56 - 1 < 0)
                    break;
                n56 -= 1;
                x18 = x19 * 0.00390625f;
            }
            x18 = x20;
        }
        if (n21 >= 0)
        {
            n58 = fr + 240;
            n59 = fr + 160;
            n60 = n21;
            for (;;)
            {
                if (n8 < 0)
                {
                    n61 = n21 - n60;
                    x21 = 0.0f;
                }
                else
                {
                    n61 = n21 - n60;
                    if (n61 >= 0)
                    {
                        p7 = g::a_001e4ff0;
                        n62 = (n60 << 2) + n58;
                        n63 = 0;
                        x22 = at<float>(g::a_001e4ff0);
                        x23 = 0.0f;
                        for (;;)
                        {
                            x18 = fin(x22) * fin(at<float>(n62));
                            x21 = x23 + x18;
                            if (n8 < n63 + 1)
                                goto L_1dfcb4;
                            if (n61 < n63 + 1)
                                break;
                            n62 += 4;
                            n63 += 1;
                            x22 = at<float>(p7 + 4);
                            p7 += 4;
                            x23 = x21;
                        }
                        n64 = n61 << 2;
                        goto L_1dfcb8;
                    }
                    x21 = 0.0f;
                }
L_1dfcb4:;
                n64 = n61 << 2;
L_1dfcb8:;
                at<float>(n59 + n64) = x21;
                if (n60 - 1 < 0)
                    break;
                n60 -= 1;
            }
        }
        n65 = at<int32_t>(fr + 324);
        if (n65 >= 3)
        {
            n66 = at<int32_t>(fr + 324);
            if (n66 != 3)
            {
                r_f0 = x18;
                return n32 & 7;
            }
            if (n21 <= 0)
                n67 = (int32_t)(n21 < 2);
            else
            {
                p8 = fr + (n21 << 2) + 156;
                n68 = n21;
                for (;;)
                {
                    x24 = fin(at<float>(p8));
                    x25 = fin(at<float>(p8 + 4));
                    x26 = x24 + x25;
                    at<float>(p8) = x26;
                    at<float>(p8 + 4) = x25 + (x24 - x26);
                    if (n68 - 1 <= 0)
                        break;
                    p8 -= 4;
                    n68 -= 1;
                }
                n67 = (int32_t)(n21 < 2);
            }
            if (n67 == 0)
            {
                p9 = fr + (n21 << 2) + 156;
                n69 = n21;
                for (;;)
                {
                    x27 = fin(at<float>(p9));
                    x28 = fin(at<float>(p9 + 4));
                    x29 = x27 + x28;
                    at<float>(p9) = x29;
                    at<float>(p9 + 4) = x28 + (x27 - x29);
                    if (n69 - 1 < 2)
                        break;
                    p9 -= 4;
                    n69 -= 1;
                }
            }
            if (n21 < 2)
                x30 = 0.0f;
            else
            {
                n70 = (n21 << 2) + (fr + 160);
                x31 = 0.0f;
                for (;;)
                {
                    x30 = x31 + fin(at<float>(n70));
                    if (n21 - 1 < 2)
                        break;
                    n70 -= 4;
                    n21 -= 1;
                    x31 = x30;
                }
            }
            x18 = at<float>(fr + 160);
            if (n27 != 0)
            {
                x30 = -x30;
                x18 = -x18;
                x32 = -at<float>(fr + 164);
            }
            else
                x32 = at<float>(fr + 164);
            p1->f32_0008 = x30;
            p1->f32_0000 = x18;
            p1->f32_0004 = x32;
        }
        else if (n65 > 0)
        {
            if (n21 < 0)
                x33 = 0.0f;
            else
            {
                n72 = (n21 << 2) + (fr + 160);
                n73 = n21;
                x34 = 0.0f;
                for (;;)
                {
                    x33 = x34 + fin(at<float>(n72));
                    if (n73 - 1 < 0)
                        break;
                    n72 -= 4;
                    n73 -= 1;
                    x34 = x33;
                }
            }
            p1->f32_0000 = x33;
            if (n27 != 0)
                p1->f32_0000 = -x33;
            x18 = at<float>(fr + 160);
            x35 = fin(x18) - x33;
            if (n21 > 0)
            {
                n74 = fr + 164;
                for (;;)
                {
                    x18 = at<float>(n74);
                    x36 = x35 + fin(x18);
                    if (n21 - 1 == 0)
                    {
                        x35 = x36;
                        break;
                    }
                    n74 += 4;
                    n21 -= 1;
                    x35 = x36;
                }
            }
            p1->f32_0004 = x35;
            if (n27 != 0)
            {
                x18 = -x35;
                p1->f32_0004 = x18;
            }
        }
        else
        {
            if (n65 != 0)
            {
                r_f0 = x18;
                return n32 & 7;
            }
            if (n21 < 0)
                x37 = 0.0f;
            else
            {
                n75 = (n21 << 2) + (fr + 160);
                x38 = 0.0f;
                for (;;)
                {
                    x18 = at<float>(n75);
                    x37 = x38 + fin(x18);
                    if (n21 - 1 < 0)
                        break;
                    n75 -= 4;
                    n21 -= 1;
                    x38 = x37;
                }
            }
            p1->f32_0000 = x37;
            if (n27 != 0)
            {
                x18 = -x37;
                p1->f32_0000 = x18;
            }
        }
        r_f0 = x18;
        return n32 & 7;
    }
    b1 = x11 == 0.0f;
    goto L_1dfb10;
}

// scalbnf (0x1e00e8)
int32_t scalbnf_(int32_t n1, float x1, float &r_f0)
{
    const uint32_t n2 = asint(x1);
    const uint32_t n3 = n2 & 0x7fffffffu;
    const int32_t n4 = (n3 >> 23) + n1;
    if ((uint32_t)8388607 >= n3)
    {
        r_f0 = x1;
        return n3;
    }
    int32_t n5;
    float x2;
    if (n4 < 256)
    {
        if (n4 > 0)
        {
            n5 = n2 & 0x807fffffu | n4 << 23;
            r_f0 = asfloat((uint32_t)n5);
            return n5;
        }
        x2 = 50000 >= n1 ? 9.999999e-31f : 9.9999994e+29f;
    }
    else
        x2 = 9.9999994e+29f;
    float x3;
    n5 = copysignf_(x2, x1, x3);
    r_f0 = fin(x3) * x2;
    return n5;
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
    float xd, x1;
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
    tick(8);
    kPrintf(toint(x1), toint((float)toint((float)(0 - n3) * 0.5f) + (float)n4 * 0.45f), g::a_0118ff20, sx64(fr + 16), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    kColor(0, 1.0f, 1.0f, 1.0f, 1.0f);
}

// DEBUG_get_cur_using_anb_file_name (0x107b8d0)
int32_t DEBUG_get_cur_using_anb_file_name(int32_t n1, int32_t n2)
{
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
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
            int32_t n7;
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n7 = 0;
            const int32_t n8 = at<int32_t>(n7);
            return z2c::DEBUG_get_base_name(n7, n8);
        }
    }
    return 0;
}

// DEBUG_disp_ray (0x107bd38)
int32_t DEBUG_disp_ray(gptr<S2562> p1, gptr<S2563> p2, int32_t n1, gptr<S2564> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    at<float>(fr + 32) = 1.0f;
    at<float>(fr + 36) = 0.19999999f;
    at<float>(fr + 40) = 0.19999999f;
    at<float>(fr + 44) = x1;
    at<float>(fr + 48) = 0.19999999f;
    at<float>(fr + 52) = 0.19999999f;
    at<float>(fr + 56) = 1.0f;
    at<float>(fr + 60) = x1;
    float xd;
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
        tick(8);
        kernel_sub_001B7B60(g::a_001e0f00, fr + 112, n2, n3, n4, n5, n6, fr, xd);
    }
    else
    {
        at<float>(fr + 64) = 1.0f;
        at<float>(fr + 68) = 1.0f;
        at<float>(fr + 72) = 0.19999999f;
        at<float>(fr + 76) = x1;
        tick(8);
        lib::memset(fr + 80, 0, 16);
        q128 q3 = p3->q_0000;
        at<q128>(fr) = p1->q_0000;
        at<q128>(fr + 16) = q3;
        at<float>(fr + 92) = x1;
        at<float>(fr + 96) = 0.19999999f;
        at<float>(fr + 108) = x1;
        at<float>(fr + 100) = 1.0f;
        at<float>(fr + 104) = 1.0f;
        tick(8);
        kernel_sub_001B7B60(g::a_001e0f00, fr + 64, n2, 0, 0, 0, 0, fr, xd);
        q128 q4 = p2->q_0000;
        at<q128>(fr) = p3->q_0000;
        at<q128>(fr + 16) = q4;
        tick(8);
        kernel_sub_001B7B60(g::a_001e0f00, fr + 80, n2, 0, 0, 0, 0, fr, xd);
        tick(8);
        kernel_sub_001B7B60(n2, 0, 0, 0, 0, 0, 0, fr, xd);
    }
    tick(8);
    kernel_sub_001B7B60(n2, 0, 0, 0, 0, 0, 0, fr, xd);
    tick(8);
    float x2;
    const int32_t n7 = kernel_sub_001B7B60(n2, 0, 0, 0, 0, 0, 0, fr, x2);
    r_f0 = x2;
    return n7;
}

// DEBUG_disp_collision_attribute_info (0x107c260)
float DEBUG_disp_collision_attribute_info(uint64_t w1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x4 = fin(x3);
    const float x5 = fin(x2) + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x2);
    tick(8);
    kprintfContext(n1, g::a_01191360, w1 & 1ull, (w1 & 2ull) >> 1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const float x6 = x5 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x5);
    tick(8);
    kprintfContext(n1, g::a_01191380, (w1 & 4ull) >> 2, (w1 & 8ull) >> 3, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const float x7 = x6 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x6);
    tick(8);
    kprintfContext(n1, g::a_011913a0, w1 >> 15 & 0x3full, w1 >> 21 & 0xfull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x7);
    tick(8);
    kprintfContext(n1, g::a_011913c0, w1 >> 61 & 1ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const float x8 = x7 + x4 + x4 * 0.29999998f;
    const float x9 = x8 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x8);
    tick(8);
    kprintfContext(n1, g::a_011913d0, sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x3f0ull) << 28) >> 32)) << 2) + 18373896)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const float x10 = x9 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x9);
    tick(8);
    kprintfContext(n1, g::a_011913e0, sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x7c00ull) << 22) >> 32)) << 2) + 18374136)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const float x11 = x10 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x10);
    tick(8);
    kprintfContext(n1, g::a_011913f0, sx64(at<int32_t>((((uint32_t)(w1 >> 26) & 0x1fu) << 2) + 18374264)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const float x12 = x11 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x11);
    tick(8);
    kprintfContext(n1, g::a_01191400, sx64(at<int32_t>((((uint32_t)(w1 >> 31) & 0x1fu) << 2) + 18374608)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const float x13 = x12 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x12);
    tick(8);
    kprintfContext(n1, g::a_01191410, sx64(at<int32_t>((((uint32_t)(w1 >> 36) & 0x3fu) << 2) + 18374392)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const float x14 = x13 + x4;
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x13);
    tick(8);
    kprintfContext(n1, g::a_01191420, sx64(at<int32_t>((((uint32_t)(w1 >> 42) & 0xfu) << 2) + 18374560)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    iosSetKPrintfLocateContext(n1, x1, x14);
    tick(8);
    kprintfContext(n1, g::a_01191430, sx64(at<int32_t>((((uint32_t)(w1 >> 47) & 0x7fu) << 2) + 18374736)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    return x14 + x4;
}

// DEBUG_disp_center_collision_attribute_info (0x107c558)
int32_t DEBUG_disp_center_collision_attribute_info(uint64_t w1, int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    kprintfContextCentering(n1, g::a_01191448, w1 & 1ull, (w1 & 2ull) >> 1, (w1 & 4ull) >> 2, w1 >> 21 & 0xfull, (w1 & 8ull) >> 3, w1 >> 61 & 1ull, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    const uint32_t p1 = ((uint32_t)(w1 >> 47) & 0x7fu) << 2;
    tick(8);
    kprintfContextCentering(n1, g::a_01191480, sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x3f0ull) << 28) >> 32)) << 2) + 18373896)), sx64(at<int32_t>(((uint32_t)((uint64_t)((int64_t)((w1 & 0x7c00ull) << 22) >> 32)) << 2) + 18374136)), sx64(at<int32_t>((((uint32_t)(w1 >> 26) & 0x1fu) << 2) + 18374264)), sx64(at<int32_t>((((uint32_t)(w1 >> 31) & 0x1fu) << 2) + 18374608)), sx64(at<int32_t>(p1 + 18374736)), sx64(p1), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    const int32_t n2 = at<int32_t>((((uint32_t)(w1 >> 36) & 0x3fu) << 2) + 18374392);
    const int32_t n3 = at<int32_t>((((uint32_t)(w1 >> 42) & 0xfu) << 2) + 18374560);
    return kprintfContextCentering(n1, g::a_011914b0, w1 >> 15 & 0x3full, sx64(n2), sx64(n3), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp);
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
    const uint32_t fr = sp - 16;
    uint64_t w1, w2;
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
            return x1;
        }
        q128 q2 = p1->q_0000;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(n1) = q128{w1, w2};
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107c8d4u);
    if (p1 == 0)
        return n2;
    return at<int32_t>(at<int32_t>(p1 + 1872) + 8);
}

// DEBUG_get_latest_motion_name (0x107c8f8)
int32_t DEBUG_get_latest_motion_name(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107c90cu);
    if (p1 == 0)
        return n2;
    const uint32_t p2 = at<int32_t>(p1 + 1400);
    if (p2 == 0)
        return n2;
    return at<int32_t>(p2);
}

// DEBUG_get_parent_layout_name (0x107ca20)
int32_t DEBUG_get_parent_layout_name(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107ca34u);
    const int32_t n4 = GetLayoutParentObj(n3);
    if (n4 == 0)
        return n2;
    const uint32_t p1 = slot::GetLayoutClass(n4, fr, xd, nd, 0x107ca54u);
    return at<int32_t>(p1 + 304);
}

// DEBUG_disp_region_object (0x107ca68)
float DEBUG_disp_region_object(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, uint32_t sp)
{
    uint32_t nd;
    if (n1 != 0)
    {
        if (n1 != 1)
        {
            if (n1 != 2)
            {
                if (n1 != 3)
                    return x1;
                float x4;
                slot::DEBUG_disp_box_object(n2, n3, n4, n5, n5, n2, n3, n4, sp, x4, nd, 0x0u);
                return x4;
            }
            float x5;
            slot::DEBUG_disp_cylinder_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x2, x3, sp, x5, nd, 0x0u);
            return x5;
        }
        float x6;
        slot::DEBUG_disp_sphere_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x2, x3, sp, x6, nd, 0x0u);
        return x6;
    }
    float x7;
    slot::DEBUG_disp_sphere_object(n2, n3, n4, n5, n5, n2, n3, n4, x1, x1, x1, sp, x7, nd, 0x0u);
    return x7;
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
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107ce00u);
    tick(8);
    const int32_t n5 = GetLayoutParentObj(n4);
    int32_t n6;
    if (n5 == 0)
        n6 = g::a_01191440;
    else
    {
        const uint32_t p1 = slot::GetLayoutClass(n5, fr, xd, nd, 0x107ce20u);
        n6 = at<int32_t>(p1 + 304);
    }
    tick(8);
    int32_t n10, n7, n8, n11, n9;
    float x11, x4, x9, x7, x5, x10, x8, x6;
    kprintfContext(n2, g::a_0118ff20, sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), x4, x5, x6, x7, x8, x9, x10, x11, fr);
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
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107cef0u);
    tick(8);
    const int32_t n5 = GetLayoutParentObj(n4);
    int32_t n6;
    if (n5 == 0)
        n6 = g::a_01191440;
    else
    {
        const uint32_t p1 = slot::GetLayoutClass(n5, fr, xd, nd, 0x107cf10u);
        n6 = at<int32_t>(p1 + 304);
    }
    tick(8);
    int32_t n10, n7, n8, n11, n9;
    float x11, x4, x9, x7, x5, x10, x8, x6;
    kprintfContext(n2, g::a_0118ff20, sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), x4, x5, x6, x7, x8, x9, x10, x11, fr);
    return fin(x2) + fin(x3) * 1.1999999f;
}

// GAMEUTIL_get_limit_clip_yaw_rel (0x107d1b8)
int32_t GAMEUTIL_get_limit_clip_yaw_rel(gptr<S2583> p1, float x1, float x2, float x3, float x4, float &r_f0)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x3);
    int32_t n1;
    if (x7 >= 0.0f)
        n1 = x7 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x6 + x7);
    int32_t n2;
    if (x5 >= 0.0f)
        n2 = x5 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x4) <= 0.0001f ? 1 : 0;
    const float x9 = n2 != 0 ? x2 : manager_sub_01082BD8(x6 + x5);
    float x10;
    const int32_t n3 = GAMEUTIL_get_limit_clip_yaw_abs(p1, x1, x2, x8, x9, x10);
    r_f0 = x10;
    return n3;
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend (0x107d2c8)
float GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(gptr<S2588> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    float x7 = x6 - x5;
    at<int32_t>(fr) = 1;
    float x8 = x7 >= 0.0f ? x7 : -x7;
    const uint32_t n2 = x6 >= x5 ? 1 : 0;
    int32_t n3;
    if (3.1415925f >= x8)
        n3 = n2;
    else
    {
        n3 = (int32_t)(n2 == 0);
        x8 = 6.283185f - x8;
    }
    if (n3 == 0)
        x8 = -x8;
    if (n1 == 1)
    {
        if (x7 < 0.0f)
            x7 = -x7;
        if (3.1415925f < x7)
            x7 = 6.283185f - x7;
        float xd;
        const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw(x3, x1, x2, xd);
        int32_t n5;
        if (n4 != 0)
            n5 = 1;
        else
        {
            float x9 = x4 - x5;
            if (x9 < 0.0f)
                x9 = -x9;
            float x10 = x4 - x6;
            if (3.1415925f < x9)
                x9 = 6.283185f - x9;
            if (x10 < 0.0f)
                x10 = -x10;
            if (3.1415925f < x10)
                x10 = 6.283185f - x10;
            if (x10 < x9)
                x9 = x10;
            if (3.1415925f >= x7 + x9)
                n5 = 1;
            else
            {
                n5 = 0;
                x7 = 6.283185f - x7;
            }
        }
        if (fr != 0)
            at<int32_t>(fr) = n5;
        if (at<int32_t>(fr) == 0)
            x8 = 0.0f > x8 ? x7 : -x7;
    }
    const int32_t n6 = at<int32_t>(fr);
    if (p1 == 0)
        return x8;
    p1->i32_0000 = n6;
    return x8;
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_rel (0x107d4c8)
int32_t GAMEUTIL_is_between_yaw_and_yaw_extend_rel(float x1, float x2, float x3, float x4, float &r_f0)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x3);
    int32_t n1;
    if (x7 >= 0.0f)
        n1 = x7 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x6 + x7);
    int32_t n2;
    if (x5 >= 0.0f)
        n2 = x5 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x4) <= 0.0001f ? 1 : 0;
    const float x9 = n2 != 0 ? x2 : manager_sub_01082BD8(x6 + x5);
    float x10;
    const int32_t n3 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x2, x8, x9, x10);
    r_f0 = x10;
    return n3;
}

// GAMEUTIL_is_inside_of_region_pitch (0x107d5c8)
int32_t GAMEUTIL_is_inside_of_region_pitch(gptr<S2594> p1, gptr<S2595> p2, float x1, float x2, float x3)
{
    float x4, x5, x6, x7, x8, x9, x10;
    int32_t n1, n2;
    bool b1, b2;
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

// GAMEUTIL_inc_or_dec_for_near_to_aim_yaw (0x107d848)
int32_t GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(gptr<S2596> p1, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    int32_t n1;
    if (x5 == x4)
        n1 = 0;
    else
    {
        const float x6 = manager_sub_01082C78(x2);
        const float x7 = fin(x6);
        float x8;
        int32_t n2;
        if (x7 >= 0.0f)
        {
            x8 = -x6;
            n2 = x7 > 0.0001f ? 0 : 1;
        }
        else
        {
            x8 = -x6;
            n2 = fin(x8) <= 0.0001f ? 1 : 0;
        }
        const float x9 = fin(x8);
        float x10 = n2 != 0 ? x1 : manager_sub_01082BD8(x5 + x7);
        const float x11 = fin(x10);
        int32_t n3;
        if (x9 >= 0.0f)
            n3 = x9 > 0.0001f ? 0 : 1;
        else
            n3 = x7 <= 0.0001f ? 1 : 0;
        float x12, x13;
        if (n3 != 0)
        {
            x12 = x4 - x11;
            x13 = x1;
        }
        else
        {
            x13 = manager_sub_01082BD8(x5 + x9);
            x12 = x4 - x11;
        }
        if (x12 < 0.0f)
            x12 = -x12;
        float x14 = x4 - fin(x13);
        if (3.1415925f < x12)
            x12 = 6.283185f - x12;
        if (x14 < 0.0f)
            x14 = -x14;
        if (3.1415925f < x14)
            x14 = 6.283185f - x14;
        if (x12 >= x14)
        {
            x10 = x13;
            n1 = -1;
        }
        else
            n1 = 1;
        x1 = manager_sub_01082CD8(x10, x1, x2);
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x1;
        return n1;
    }
    return n1;
}

// GAMEUTIL_inc_or_dec_for_near_to_aim_pitch (0x107da28)
int32_t GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(gptr<S2596> p1, int32_t n1, float x1, float x2, float x3, float x4, float x5)
{
    float x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27;
    int32_t n2, n3, n4, n5, n6;
    x6 = fin(x5);
    x7 = fin(x4);
    x8 = fin(x2);
    x9 = fin(x3);
    x10 = fin(x1);
    if (x10 == x9)
        n2 = 0;
    else
    {
        if (x8 >= 0.0f)
            n3 = x8 > 0.0001f ? 0 : 1;
        else
            n3 = fin(-x2) <= 0.0001f ? 1 : 0;
        x11 = n3 == 0 ? x2 : 1.0f;
        x12 = fin(x11);
        if (x12 >= 0.0f)
        {
            x13 = -x11;
            n4 = x12 > 0.0001f ? 0 : 1;
        }
        else
        {
            x13 = -x11;
            n4 = fin(x13) <= 0.0001f ? 1 : 0;
        }
        x14 = fin(x13);
        if (n4 != 0)
            x15 = x1;
        else
        {
            if (1.4835298f >= x7)
            {
                if (x6 < -1.4835298f)
                {
                    x16 = x4;
                    x17 = -1.4835298f;
                }
                else
                {
                    x16 = x4;
                    x17 = x5;
                }
            }
            else
            {
                x16 = 1.4835298f;
                x17 = x5;
            }
            x18 = fin(x17);
            x19 = fin(x16);
            if (x19 < x10)
            {
                if (x12 >= 0.0f)
                {
                    x20 = x1;
                    goto L_107dbd0;
                }
                x20 = x10 + x12;
                if (x20 >= x19 || n1 == 0)
                    goto L_107dbd4;
                x20 = x16;
                goto L_107dbd4;
            }
            if (x10 < x18)
            {
                if (0.0f >= x12)
                {
                    x20 = x1;
                    goto L_107dbd0;
                }
                x20 = x10 + x12;
                if (x18 >= x20 || n1 == 0)
                    goto L_107dbd0;
                goto L_107dbcc;
            }
            x15 = x10 + x12;
            if (x19 < x15)
                x15 = x16;
            else if (x15 < x18)
                x15 = x17;
        }
        x17 = x15;
L_107dbcc:;
        x20 = x17;
L_107dbd0:;
L_107dbd4:;
        x21 = fin(x20);
        if (x14 >= 0.0f)
            n5 = x14 > 0.0001f ? 0 : 1;
        else
            n5 = x12 <= 0.0001f ? 1 : 0;
        if (n5 != 0)
        {
            x22 = x9 - x21;
            x23 = x1;
        }
        else
        {
            if (1.4835298f >= x7)
            {
                if (x6 < -1.4835298f)
                    x5 = -1.4835298f;
            }
            else
                x4 = 1.4835298f;
            x24 = fin(x5);
            x25 = fin(x4);
            if (x25 >= x10)
            {
                if (x10 >= x24)
                {
                    x26 = x10 + x14;
                    if (x25 >= x26)
                        x4 = x26 < x24 ? x5 : x26;
                }
                else
                {
                    if (0.0f >= x14)
                    {
                        x22 = x9 - x21;
                        x23 = x1;
                        goto L_107dcec;
                    }
                    x23 = x10 + x14;
                    if (x24 >= x23)
                    {
                        x22 = x9 - x21;
                        goto L_107dcec;
                    }
                    if (n1 == 0)
                    {
                        x22 = x9 - x21;
                        goto L_107dcec;
                    }
                    x4 = x5;
                }
            }
            else
            {
                if (x14 >= 0.0f)
                {
                    x22 = x9 - x21;
                    x23 = x1;
                    goto L_107dcec;
                }
                x23 = x10 + x14;
                if (x23 >= x25)
                {
                    x22 = x9 - x21;
                    goto L_107dcec;
                }
                if (n1 == 0)
                {
                    x22 = x9 - x21;
                    goto L_107dcec;
                }
            }
            x22 = x9 - x21;
            x23 = x4;
        }
L_107dcec:;
        if (x22 < 0.0f)
            x22 = -x22;
        x27 = x9 - fin(x23);
        if (x27 < 0.0f)
            x27 = -x27;
        if (x22 >= x27)
        {
            x20 = x23;
            n2 = -1;
        }
        else
            n2 = 1;
        if (x8 >= 0.0f)
            n6 = x8 > 0.0001f ? 0 : 1;
        else
            n6 = fin(-x2) <= 0.0001f ? 1 : 0;
        if (n6 == 0)
            x1 = x20;
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x1;
        return n2;
    }
    return n2;
}

// GAMEUTIL_get_interp_pitch (0x107dd80)
float GAMEUTIL_get_interp_pitch(float x1, float x2, float x3)
{
    float x4, x5, x6;
    int32_t n1;
    bool b1;
    x4 = fin(x1);
    x5 = fin(x3);
    if (x5 <= 0.0f)
        return x1;
    if (1.0f <= x5)
        return x2;
    x6 = x5 * (fin(x2) - x4);
    if (x6 >= 0.0f)
        n1 = x6 > 0.0001f ? 0 : 1;
    else
        n1 = -x6 <= 0.0001f ? 1 : 0;
    if (n1 != 0)
        return x1;
    if (1.4835298f >= x4)
    {
        if (x4 >= -1.4835298f)
        {
            x1 = x4 + x6;
            if (1.4835298f >= x1)
            {
                if (x1 < -1.4835298f)
                {
                    x1 = -1.4835298f;
                    goto L_107deb4;
                }
                goto L_107deb4;
            }
            x1 = 1.4835298f;
            goto L_107deb4;
        }
        b1 = 0.0f < x6;
    }
    else
        b1 = x6 < 0.0f;
    if (!b1)
        return x1;
    x1 = x4 + x6;
L_107deb4:;
    return x1;
}

// GAMEUTIL_act_pitch_rot (0x107e0d8)
int32_t GAMEUTIL_act_pitch_rot(gptr<S2611> p1, gptr<S2612> p2, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 272;
    float x4, x5, x6, x7, x8, x9, x10, xd, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22;
    int32_t n2, n4, n3, n5, n6;
    uint32_t nd;
    bool b1, b2;
    q128 q1, q2;
    uint64_t w1, w2;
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
        at<q128>(fr) = p2->q_0000;
        slot::iosGetACosfExact(at<float>(fr + 8), fr, x7, nd, 0x107e1b8u);
        if (fin(at<float>(fr + 4)) < 0.0f)
            x7 = -x7;
        x8 = fin(x7);
        if (1.4835298f < x8)
            x7 = 1.4835298f;
        else
        {
            if (x8 >= -1.4835298f)
            {
                x9 = -x1;
                goto L_107e208;
            }
            x7 = -1.4835298f;
        }
        x9 = -x1;
L_107e208:;
        x10 = fin(x7);
        iosRotMatrixX(fr + 16, x9, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 16, fr, xd, nd, 0x107e224u);
        if (x6 >= x10)
        {
            if (x10 >= x5)
            {
                slot::iosGetACosfExact(p1->f32_0008, fr, x11, nd, 0x107e3f0u);
                if (fin(p1->f32_0004) < 0.0f)
                    x11 = -x11;
                x12 = fin(x11);
                if (1.4835298f < x12)
                    x11 = 1.4835298f;
                else if (x12 < -1.4835298f)
                    x11 = -1.4835298f;
                x13 = fin(x11);
                if (x6 >= x13)
                {
                    if (x13 >= x5)
                        return 1;
                    if (x5 >= 0.0f)
                        n4 = x5 > 0.0001f ? 0 : 1;
                    else
                        n4 = fin(-x3) <= 0.0001f ? 1 : 0;
                    if (n4 != 1)
                    {
                        if (1.4835298f < x5)
                            x14 = 1.4835298f;
                        else
                        {
                            if (x5 >= -1.4835298f)
                            {
                                x15 = -x3;
                                goto L_107e5a0;
                            }
                            x14 = -1.4835298f;
                        }
                        x15 = -x14;
L_107e5a0:;
                        iosRotMatrixX(fr + 144, x15, fr, xd);
                        slot::iosApplyRotMatrix(p1, fr + 144, g::a_001e0fc0, xd, nd, 0x107e5bcu);
                        n3 = 1;
                        goto L_107e5bc;
                    }
                    goto L_107e554;
                }
                if (x6 >= 0.0f)
                {
                    b1 = x6 <= 0.0001f;
                    goto L_107e47c;
                }
                x16 = -x2;
                goto L_107e464;
            }
            q1 = at<q128>(fr);
            if (x4 > 0.0f)
            {
                if (n1 == 0)
                    return 1;
                slot::iosGetACosfExact(p1->f32_0008, fr, x17, nd, 0x107e310u);
                if (fin(p1->f32_0004) < 0.0f)
                    x17 = -x17;
                x18 = fin(x17);
                if (1.4835298f < x18)
                    x17 = 1.4835298f;
                else if (x18 < -1.4835298f)
                    x17 = -1.4835298f;
                if (x5 >= fin(x17))
                    return 1;
                if (x5 >= 0.0f)
                    n5 = x5 > 0.0001f ? 0 : 1;
                else
                    n5 = fin(-x3) <= 0.0001f ? 1 : 0;
                if (n5 == 1)
                    goto L_107e554;
                if (1.4835298f < x5)
                {
                    x19 = 1.4835298f;
                    goto L_107e4c8;
                }
                b2 = x5 < -1.4835298f;
                goto L_107e4bc;
            }
            w1 = q1.lo;
            w2 = q1.hi;
        }
        else
        {
            q2 = at<q128>(fr);
            if (0.0f > x4)
            {
                if (n1 == 0)
                    return 1;
                slot::iosGetACosfExact(p1->f32_0008, fr, x20, nd, 0x107e250u);
                if (fin(p1->f32_0004) < 0.0f)
                    x20 = -x20;
                x21 = fin(x20);
                if (1.4835298f < x21)
                    x20 = 1.4835298f;
                else if (x21 < -1.4835298f)
                    x20 = -1.4835298f;
                if (fin(x20) >= x6)
                    return 1;
                if (x6 >= 0.0f)
                {
                    b1 = x6 <= 0.0001f;
                    goto L_107e47c;
                }
                x16 = -x2;
                goto L_107e464;
            }
            w1 = q2.lo;
            w2 = q2.hi;
        }
        p1->q_0000 = q128{w1, w2};
        n3 = 0;
        goto L_107e5bc;
L_107e464:;
        if (fin(x16) <= 0.0001f)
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
            x19 = 1.4835298f;
            goto L_107e4c8;
        }
        b2 = x6 < -1.4835298f;
        x3 = x2;
L_107e4bc:;
        if (!b2)
        {
            x22 = -x3;
            goto L_107e4cc;
        }
        x19 = -1.4835298f;
L_107e4c8:;
        x22 = -x19;
L_107e4cc:;
        iosRotMatrixX(fr + 80, x22, fr, xd);
        slot::iosApplyRotMatrix(p1, fr + 80, g::a_001e0fc0, xd, nd, 0x107e4e8u);
        return 1;
L_107e554:;
        p1->q_0000 = g::q_001e0fc0;
        n3 = 1;
    }
    else
    {
        p1->q_0000 = p2->q_0000;
        n3 = 0;
    }
L_107e5bc:;
    return n3;
}

// GAMEUTIL_act_pitch_rot_limit_clip (0x107e5e8)
int32_t GAMEUTIL_act_pitch_rot_limit_clip(gptr<S2611> p1, gptr<S2612> p2, int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    float x4, x5, x6, x7, x8, x9, x10, x11, xd;
    int32_t n2, n3, n4;
    uint32_t nd;
    bool b1;
    x4 = fin(x3);
    x5 = fin(x2);
    n2 = GAMEUTIL_act_pitch_rot(p1, p2, n1, x1, x2, x3, fr);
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
    p1->q_0000 = g::q_001e0fc0;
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
    r_f0 = x8;
    return 1;
}

// GAMEUTIL_is_nearly_equal_zero3D (0x107ec70)
int32_t GAMEUTIL_is_nearly_equal_zero3D(gptr<S2629> p1, float x1, float &r_f0)
{
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    float x5;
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
    float x8;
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

// GAMEUTIL_is_diff_nearly_equal_zero (0x107ed30)
int32_t GAMEUTIL_is_diff_nearly_equal_zero(float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1) - fin(x2);
    if (x5 >= 0.0f)
    {
        if (x5 > x4)
        {
            r_f0 = 0.0f;
            return 0;
        }
        r_f0 = 0.0f;
        return 1;
    }
    const float x6 = -x5;
    if (x6 <= x4)
    {
        r_f0 = x6;
        return 1;
    }
    r_f0 = x6;
    return 0;
}

// GAMEUTIL_get_answer_of_2jihouteishiki (0x107ee48)
void GAMEUTIL_get_answer_of_2jihouteishiki(gptr<S2635> p1, gptr<S2636> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = x5 * x5 - x4 * 4.0f * fin(x3);
    const float x7 = fsqrt(x6);
    const float x8 = x4 + x4;
    const float x9 = fdiv(fin(-x2) - x7, x8);
    p1->f32_0000 = fdiv(x7 - x5, x8);
    p2->f32_0000 = x9;
    const float x10 = p1->f32_0000;
    if (fin(x10) >= x9)
        return;
    p1->f32_0000 = x9;
    p2->f32_0000 = x10;
}

// GAMEUTIL_get_segment_num_and_data (0x107f078)
int32_t GAMEUTIL_get_segment_num_and_data(gptr<S2646> p1, gptr<S2647> p2)
{
    if (p1 != 0)
    {
        const int32_t n1 = p2->i32_0000 & 0x3ffffu;
        const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
        int32_t n2;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f178u);
    if (n2 == 0)
        return n2;
    return GetLayoutParentObj(n2);
}

// GAMEUTIL_get_parent_plane (0x107f1a0)
int32_t GAMEUTIL_get_parent_plane(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1;
    float xd;
    int32_t n4, n3;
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
        return slot::GetGeometryPointerSurfacePlane(p1 + 192, fr + 32, xd, nd, 0x0u);
    }
    n3 = 0;
L_107f210:;
    return n3;
}

// GAMEUTIL_get_local_quaternion (0x107f228)
void GAMEUTIL_get_local_quaternion(gptr<S2674> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f248u);
    uint64_t w1, w2;
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f260u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
        p1->q_0000 = q128{w1, w2};
        return;
    }
    q128 q2 = at<q128>(p2 + 1136);
    w1 = q2.lo;
    w2 = q2.hi;
    p1->q_0000 = q128{w1, w2};
}

// GAMEUTIL_get_offset_position_by_option_space (0x107f448)
int32_t GAMEUTIL_get_offset_position_by_option_space(gptr<S2686> p1, gptr<S2687> p2, gptr<S2688> p3, int32_t n1, gptr<S2689> p4, gptr<S2690> p5, gptr<S2691> p6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x1, x2, x3, x4, x5, x6, xd;
    int32_t n2;
    q128 q1, q2, q3, q4, q5;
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
        return 0;
    }
    if (n1 != 1)
    {
        q2 = g::q_001e0fb0;
        q3 = g::q_001e0fc0;
        at<q128>(fr) = g::q_001e0fa0;
        at<q128>(fr + 16) = q2;
        at<q128>(fr + 32) = q3;
    }
    else
    {
        q4 = p5->q_0000;
        q5 = p6->q_0000;
        at<q128>(fr) = p4->q_0000;
        at<q128>(fr + 16) = q4;
        at<q128>(fr + 32) = q5;
    }
    z2c::GetOffsetPositionAxis(p1, p2, p3, fr, fr + 16, fr + 32, fr, xd);
    return 1;
}

// GAMEUTIL_get_node_posi_by_id (0x107f720)
int32_t GAMEUTIL_get_node_posi_by_id(gptr<S2687> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 == 0)
        return 0;
    if (n2 != -1)
        GetMotionNodePos(p1, n1, n2, 1, fr);
    else
    {
        uint32_t nd;
        float xd;
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f754u);
        p1->q_0000 = at<q128>(at<int32_t>(p2 + 308));
    }
    return 1;
}

// GAMEUTIL_get_node_quaternion_posi_by_id (0x107f788)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    return GAMEUTIL_get_node_quaternion_posi_by_id_extend(n1, n2, n3, n4, 0, 0, sp);
}

// GAMEUTIL_get_node_quaternion_posi_by_id_extend (0x107f7a8)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id_extend(gptr<S2697> p1, gptr<S2687> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 0)
        return 0;
    uint32_t nd;
    float xd;
    if (n2 != -1)
    {
        const int32_t n6 = n2 <= 0 ? int32_t(0) : int32_t((int32_t)((n2 & 0x10000u) != 0));
        if (n6 == 1)
        {
            if (n4 != 1)
            {
                slot::GetMotionNodeQuaternionPos(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f870u);
                return 1;
            }
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f860u);
            return 1;
        }
        if (n3 == 1)
        {
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, n3, fr, xd, nd, 0x107f888u);
            return 1;
        }
        slot::GetMotionNodeQuaternionPos(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f898u);
    }
    else
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x107f7ecu);
        uint64_t w1, w2;
        if (p3 == 0)
        {
            const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f808u);
            q128 q1 = at<q128>(at<int32_t>(p4 + 316));
            w1 = q1.lo;
            w2 = q1.hi;
        }
        else
        {
            q128 q2 = at<q128>(p3 + 1136);
            w1 = q2.lo;
            w2 = q2.hi;
        }
        p1->q_0000 = q128{w1, w2};
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f81cu);
        p2->q_0000 = at<q128>(at<int32_t>(p5 + 308));
    }
    return 1;
}

// GAMEUTIL_get_new_velocity (0x107fa60)
float GAMEUTIL_get_new_velocity(float x1, float x2, float x3, float x4, float x5)
{
    float x6, x7, x8, x9, x10;
    int32_t n1;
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

// GAMEUTIL_get_move_limit_position (0x107fc50)
float GAMEUTIL_get_move_limit_position(gptr<S2715> p1, float x1, float x2, float x3, float x4)
{
    float x5, x6, x7, x8, x9;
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

// GAMEUTIL_get_motion_kind (0x107ffb8)
int32_t GAMEUTIL_get_motion_kind(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107ffc8u);
    if (p1 != 0)
        return at<int32_t>(p1 + 1400);
    return p1;
}

// GAMEUTIL_get_except_axis_vector (0x1080078)
int32_t GAMEUTIL_get_except_axis_vector(int32_t n1, int32_t n2, int32_t n3, float &r_f0)
{
    float x1;
    const int32_t n4 = z2c::iosGetExceptAxisVector(n1, n2, n3, x1);
    r_f0 = x1;
    return n4;
}

// GAMEUTIL_convert_from_cos_to_linear_ratio (0x1080090)
float GAMEUTIL_convert_from_cos_to_linear_ratio(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float x2;
    slot::iosGetACosfExact(x1, fr, x2, nd, 0x10800a0u);
    return 1.0f - fdiv(fin(x2), 3.1415925f);
}

// GAMEUTIL_act_axis_rot_root_quaternion_abs (0x10801a8)
void GAMEUTIL_act_axis_rot_root_quaternion_abs(int32_t n1, gptr<S2737> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    z2c::SetQuaternionByAxisRotate(fr, (int16_t)(0 - toint(fdiv(fin(x1) * 32768.0f, 3.1415925f))), fr, p1->f32_0000, p1->f32_0004, p1->f32_0008);
    float xd;
    manager_sub_01082B58(n1, fr, fr, xd);
}

// GAMEUTIL_is_between_value (0x1080290)
int32_t GAMEUTIL_is_between_value(int32_t n1, float x1, float x2, float x3)
{
    if (n1 != 1)
        return GAMEUTIL_is_between_pitch_and_pitch(x1, x2, x3);
    float xd;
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

// GAMEUTIL_increase_yaw_limit_clip (0x1080508)
int32_t GAMEUTIL_increase_yaw_limit_clip(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    float x5;
    const int32_t n3 = GAMEUTIL_increase_yaw_limit_clip_extend(n1, 1, 1, n2, x1, x2, x3, x4, sp, x5);
    r_f0 = x5;
    return n3;
}

// GAMEUTIL_increase_yaw_limit_clip_extend (0x1080528)
int32_t GAMEUTIL_increase_yaw_limit_clip_extend(gptr<S2751> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = 0;
    float x5;
    uint32_t nd;
    slot::GAMEUTIL_increase_yaw_limit_extend(fr, n1, n2, n3, x1, x2, x3, x4, fr, x5, nd, 0x108056cu);
    float xd;
    const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw(x5, x3, x4, xd);
    if (n4 == 0)
    {
        const float x6 = GAMEUTIL_get_difference_yaw_and_yaw(x5, x3);
        const float x7 = GAMEUTIL_get_difference_yaw_and_yaw(x5, x4);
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
    float xd;
    int32_t n1 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x2, x3, x4, xd);
    int32_t n2;
    if (n1 != 0)
        n2 = 0;
    else
    {
        float x5;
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
    float x5, x6, x7, x8, x9, x10, x11, x12, x13;
    int32_t n2, n3, n4;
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
    int32_t n2;
    if (n1 != 1)
        n2 = 1;
    else
    {
        float xd;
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
    int32_t n2;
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
    uint32_t n1;
    float x8;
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
    float x5, x6, x7, x8, x9, x10, x11;
    uint32_t n1, n4;
    int32_t n2, n5;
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
    float x7;
    int32_t n1;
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
    int32_t n2;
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
    uint32_t n3;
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
    float x4, x5, x6, x7, x8;
    uint32_t n1;
    int32_t n2, n3;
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
    float x4, x5, x6, x7;
    int32_t n1, n2;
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
int32_t GAMEUTIL_near_to_aim_yaw_angle(gptr<S2596> p1, gptr<S2597> p2, float x1, float x2, float x3, float &r_f0)
{
    float x4, x5, x6, x7, x8, x9, x10;
    int32_t n1, n3, n4;
    uint32_t n2;
    x4 = fin(x3);
    x5 = fin(x1);
    n1 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(p1, x1, x2, x3);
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

// GAMEUTIL_near_to_aim_pitch_angle (0x10812d8)
void GAMEUTIL_near_to_aim_pitch_angle(gptr<S2596> p1, gptr<S2804> p2, int32_t n1, float x1, float x2, float x3, float x4, float x5)
{
    float x6, x7, x8, x9, x10;
    int32_t n2, n3, n4;
    x6 = fin(x3);
    x7 = fin(x1);
    n2 = GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(p1, n1, x1, x2, x3, x4, x5);
    if (p2 != 0)
        p2->i32_0000 = n2;
    x8 = p1->f32_0000;
    x9 = fin(x8);
    if (x7 > x6 || x6 > x9)
    {
        if (x9 <= x6)
        {
            if (x6 > x7)
            {
                n3 = 0;
                goto L_108134c;
            }
            n3 = 1;
            goto L_108134c;
        }
        n3 = 0;
    }
    else
        n3 = 1;
L_108134c:;
    if (n3 == 1)
        p1->f32_0000 = x3;
    else
    {
        x10 = x6 - x9;
        if (x10 < 0.0f)
            x10 = -x10;
        if (x10 >= 0.0f)
            n4 = x10 > 0.0001f ? 0 : 1;
        else
            n4 = -x10 <= 0.0001f ? 1 : 0;
        if (n4 != 1)
        {
            p1->f32_0000 = x8;
            return;
        }
        p1->f32_0000 = x3;
    }
}

// GAMEUTIL_get_yaw_matrix (0x10813e0)
int32_t GAMEUTIL_get_yaw_matrix(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    float x2;
    const int32_t n2 = iosRotMatrixY(n1, x1, sp, x2);
    r_f0 = x2;
    return n2;
}

// GAMEUTIL_get_direction_by_yaw (0x10814f8)
void GAMEUTIL_get_direction_by_yaw(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd;
    iosRotMatrixY(fr, x1, fr, xd);
    uint32_t nd;
    slot::iosApplyRotMatrix(n1, fr, g::a_001e0fc0, xd, nd, 0x1081524u);
}

// GAMEUTIL_get_yaw_by_direction (0x1081678)
float GAMEUTIL_get_yaw_by_direction(gptr<S2806> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1;
    uint32_t nd;
    slot::iosGetACosfExact(p1->f32_0008, fr, x1, nd, 0x1081690u);
    if (fin(p1->f32_0000) < 0.0f)
        return -x1;
    return x1;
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

// GAMEUTIL_get_interp_yaw (0x1081828)
float GAMEUTIL_get_interp_yaw(float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = fin(x3);
    if (x6 <= 0.0f)
        return x1;
    if (1.0f <= x6)
        return x2;
    float x7 = x5 - x4;
    if (x7 < 0.0f)
        x7 = -x7;
    const uint32_t n1 = x5 >= x4 ? 1 : 0;
    int32_t n2;
    if (3.1415925f >= x7)
        n2 = n1;
    else
    {
        n2 = (int32_t)(n1 == 0);
        x7 = 6.283185f - x7;
    }
    if (n2 == 0)
        x7 = -x7;
    const float x8 = x6 * x7;
    int32_t n3;
    if (x8 >= 0.0f)
        n3 = x8 > 0.0001f ? 0 : 1;
    else
        n3 = -x8 <= 0.0001f ? 1 : 0;
    if (n3 != 0)
        return x1;
    x1 = manager_sub_01082BD8(x4 + x8);
    return x1;
}

// GAMEUTIL_get_pitch_radi (0x1081920)
float GAMEUTIL_get_pitch_radi(gptr<S2823> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1;
    uint32_t nd;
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
    const uint32_t fr = sp - 80;
    float x2, x3, x4, x5, xd;
    int32_t n1, n2;
    uint32_t nd;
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
        r_f0 = x3;
        return n2;
    }
    p1->q_0000 = g::q_001e0fc0;
    r_f0 = x3;
    return g::a_001e0fc0;
}

// GAMEUTIL_act_yaw_rot (0x1081d20)
int32_t GAMEUTIL_act_yaw_rot(gptr<S2830> p1, gptr<S1105> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const float x2 = fin(x1);
    int32_t n1;
    float x3;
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
        float xd;
        iosRotMatrixY(fr, x1, fr, xd);
        uint32_t nd;
        slot::iosApplyRotMatrix(p1, fr, p2, x3, nd, 0x1081db0u);
        r_f0 = x3;
        return 1;
    }
    p1->q_0000 = p2->q_0000;
    r_f0 = x3;
    return 0;
}

// manager_sub_01082B58 (0x1082b58)
int32_t manager_sub_01082B58(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x1082b74u);
    if (n3 == 0)
    {
        float x1;
        const int32_t n4 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1082ba0u);
        if (n4 == 0)
        {
            r_f0 = x1;
            return n4;
        }
        float x2;
        const int32_t n5 = SetLayoutClassRootQuaternion(n4, n2, x1, sp, x2);
        r_f0 = x2;
        return n5;
    }
    float x3;
    const int32_t n6 = slot::SetCharacterClassRootQuaternionWithInterpolationGeometry(n3, n2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return n6;
}

// manager_sub_01082BD8 (0x1082bd8)
float manager_sub_01082BD8(float x1)
{
    const float x2 = fin(x1);
    if (x2 > 3.1415925f || -3.1415925f > x2)
    {
        x1 = x2 - (float)toint(fdiv(x2, 6.283185f)) * 6.283185f;
        if (3.1415925f >= x1)
        {
            if (x1 < -3.1415925f)
                return x1 + 6.283185f;
            return x1;
        }
        return x1 - 6.283185f;
    }
    return x1;
}

// manager_sub_01082C78 (0x1082c78)
float manager_sub_01082C78(float x1)
{
    const float x2 = fin(x1);
    int32_t n1;
    if (x2 >= 0.0f)
        n1 = x2 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x1) <= 0.0001f ? 1 : 0;
    if (n1 == 0)
        return x1;
    return 1.0f;
}

// manager_sub_01082CD8 (0x1082cd8)
float manager_sub_01082CD8(float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    int32_t n1;
    if (x4 >= 0.0f)
        n1 = x4 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    if (n1 == 0)
        return x1;
    return x2;
}

// malloc_from_src_partition (0x1082db0)
int32_t malloc_from_src_partition(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8, n9;
    uint32_t nd;
    float xd;
    if (n1 == 0)
    {
        n8 = 0;
        n9 = n3;
    }
    else
        n8 = slot::iosMallocAlignNoCheck(n1, n2, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1082dd8u);
    if (n8 != 0 || n3 != 1)
        return n8;
    n8 = slot::iosMallocAlign(g::a_001e0c88, n2, 16, n9, n4, n5, n6, n7, fr, xd, nd, 0x1082e04u);
    return n8;
}

// malloc_from_root_partition (0x1082e20)
int32_t malloc_from_root_partition(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float x1;
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, n1, 16, n2, n3, n4, n5, n6, fr, x1, nd, 0x1082e3cu);
    r_f0 = x1;
    return n7;
}

// malloc_from_fast_get_partition (0x1082e48)
int32_t malloc_from_fast_get_partition(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = g::i32_01186250;
    int32_t n8;
    uint32_t nd;
    float xd;
    if (n7 == 0)
        n8 = 0;
    else
        n8 = slot::iosMallocAlignNoCheck(n7, n1, 16, 0, n3, n4, n5, n6, fr, xd, nd, 0x1082e84u);
    if (n8 != 0 || n2 != 1)
        return n8;
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n1, 16, n8, n3, n4, n5, n6, fr, xd, nd, 0x1082eb0u);
    return n9;
}

// initmanagerPartitionConf (0x1082ed8)
int32_t initmanagerPartitionConf(gptr<S2866> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9559> p2 = p1->p_0010;
    g::i32_01186254 = p1;
    p2->i32_0008 = g::a_001e0c88;
    int32_t n2 = 1;
    uint32_t p3 = p2;
    for (;;)
    {
        tick(32);
        const bool b1 = n2 < p1->i32_000c;
        if (!b1)
            return (int32_t)(b1);
        tick(8);
        float xd;
        const int32_t n3 = iosCreatePartition(g::a_001e0c88, at<int32_t>(p3 + 16), n1, fr, xd);
        at<int32_t>(p3 + 20) = n3;
        n2 += 1;
        p3 += 12;
    }
}

// getPartitionByName (0x1082f58)
int32_t getPartitionByName(int32_t n1)
{
    uint32_t p1, p2, p3;
    int32_t n2, n3;
    p1 = g::i32_01186254;
    if (p1 != 0 && 1 < at<int32_t>(p1 + 12))
    {
        p2 = at<int32_t>(p1 + 16) + 12;
        n2 = 1;
        for (;;)
        {
            n3 = lib::strcmp(at<int32_t>(p2), n1);
            p3 = g::i32_01186254;
            if (n3 == 0)
                break;
            if (!(n2 + 1 < at<int32_t>(p3 + 12)))
                goto L_1082fcc;
            p2 += 12;
            n2 += 1;
        }
        return at<int32_t>(p2 + 8);
    }
L_1082fcc:;
    return g::a_001e0c88;
}

// GAMEUTIL_doit_interp_ratio_cntrl (0x10832a8)
float GAMEUTIL_doit_interp_ratio_cntrl(gptr<S2867> p1, float x1)
{
    const float x2 = fin(x1);
    if (p1->i32_0000 != 1)
    {
        p1->i32_0008 = 1;
        p1->f32_0010 = 1.0f;
        p1->i32_000c = 0;
        return 1.0f;
    }
    const float x3 = fin(p1->f32_000c);
    if (0.0f < x3)
        p1->i32_0008 = 0;
    float x5;
    if (0.0f > x2)
    {
        const float x4 = p1->f32_001c;
        x5 = x3 + x2 * fin(x4);
    }
    else
        x5 = x3 + x2;
    p1->f32_000c = x5;
    float x6 = p1->f32_000c;
    float x7, x8;
    if (p1->i32_0004 != 1)
    {
        x7 = p1->f32_0014;
        x8 = p1->f32_0018;
    }
    else
    {
        if (fin(x6) >= 0.0f)
            x7 = p1->f32_0014;
        else
        {
            p1->f32_000c = 0.0f;
            x7 = p1->f32_0014;
            x6 = 0.0f;
        }
        x8 = p1->f32_0018;
        const float x9 = fin(x7) + fin(x8);
        if (x9 < fin(x6))
        {
            p1->f32_000c = x9;
            x6 = x9;
        }
    }
    const float x10 = fin(x7);
    const float x11 = fin(x6);
    const float x12 = x10 + fin(x8);
    if (x11 <= x10)
    {
        p1->f32_0010 = 0.0f;
        return 0.0f;
    }
    if (x12 <= x11)
    {
        p1->f32_0010 = 1.0f;
        return 1.0f;
    }
    const float x13 = fdiv(x11 - x10, x12 - x10);
    p1->f32_0010 = x13;
    return x13;
}

// doit_double_spring_interp_cntrl (0x10833a0)
int32_t doit_double_spring_interp_cntrl(gptr<S2874> p1, int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float x3, x4, x5, x6, x7, x8, x9, x10, x11, xd, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31, x32;
    int32_t n2, n3, n4, n5, n6;
    uint32_t nd;
    x3 = fin(x2);
    if (n1 != 1)
    {
        x4 = p1->f32_0018;
        n2 = p1->p_0014;
        x5 = fin(p1->f32_0000);
        x6 = fin(p1->f32_0004);
        x7 = p1->f32_0010;
        slot::GAMEUTIL_get_difference_value(n2, x4, x1, fr, x8, nd, 0x108341cu);
        x9 = 0.0f - fin(x8);
        x10 = -0.0f;
        if (0.0f >= x9)
            x11 = x9 >= x10 ? 0.0f : x9 - x10;
        else
            x11 = x9 - 0.0f;
        n3 = slot::GAMEUTIL_is_nearly_equal_zero(x11, x7, xd, nd, 0x108345cu);
        if (n3 != 0)
            x12 = 0.0f;
        else
        {
            x13 = -x11;
            x14 = 0.0f > x5 ? x13 : x13 * (x5 * x3);
            x15 = x14 >= 0.0f ? x14 : -x14;
            if (x11 >= 0.0f)
            {
                if (x11 >= x15)
                {
                    x12 = 0.0f + x14;
                    goto L_10834f0;
                }
            }
            else if (x13 >= x15)
            {
                x12 = 0.0f + x14;
                goto L_10834f0;
            }
            if (x14 == 0.0f)
                x12 = 0.0f + x14;
            else
            {
                x16 = fdiv(x11, x14);
                if (x16 < 0.0f)
                    x16 = -x16;
                x12 = 0.0f + x14 * x16;
            }
        }
L_10834f0:;
        if (0.0f < x6)
        {
            x17 = x6 * x3;
            if (0.0f > x12)
            {
                if (x17 < -x12)
                    x12 = -x17;
            }
            else
            {
                if (x17 >= x12)
                    goto L_1083538;
                x12 = x17;
            }
        }
L_1083538:;
        slot::GAMEUTIL_get_increase_value(n2, x4, x12, fr, x18, nd, 0x1083540u);
        x19 = fin(p1->f32_0008);
        x20 = p1->f32_001c;
        n4 = p1->p_0014;
        p1->f32_0018 = x18;
        x21 = fin(p1->f32_000c);
        x22 = p1->f32_0010;
        slot::GAMEUTIL_get_difference_value(n4, x20, x18, fr, x23, nd, 0x1083568u);
        x24 = 0.0f - fin(x23);
        x25 = -0.0f;
        if (0.0f >= x24)
            x26 = x24 >= x25 ? 0.0f : x24 - x25;
        else
            x26 = x24 - 0.0f;
        n5 = slot::GAMEUTIL_is_nearly_equal_zero(x26, x22, xd, nd, 0x10835a4u);
        if (n5 != 0)
            x27 = 0.0f;
        else
        {
            x28 = -x26;
            x29 = 0.0f > x19 ? x28 : x28 * (x19 * x3);
            x30 = x29 >= 0.0f ? x29 : -x29;
            if (x26 >= 0.0f)
            {
                if (x26 >= x30)
                {
                    x27 = 0.0f + x29;
                    goto L_1083638;
                }
            }
            else if (x28 >= x30)
            {
                x27 = 0.0f + x29;
                goto L_1083638;
            }
            if (x29 == 0.0f)
                x27 = 0.0f + x29;
            else
            {
                x31 = fdiv(x26, x29);
                if (x31 < 0.0f)
                    x31 = -x31;
                x27 = 0.0f + x29 * x31;
            }
        }
L_1083638:;
        if (0.0f < x21)
        {
            x32 = x21 * x3;
            if (0.0f > x27)
            {
                if (x32 < -x27)
                    x27 = -x32;
            }
            else
            {
                if (x32 >= x27)
                    goto L_1083680;
                x27 = x32;
            }
        }
L_1083680:;
        n6 = slot::GAMEUTIL_get_increase_value(n4, x20, x27, fr, x1, nd, 0x1083688u);
        p1->f32_001c = x1;
        r_f0 = x1;
        return n6;
    }
    at<float>(fr) = x1;
    p1->f32_001c = x1;
    p1->f32_0018 = x1;
    r_f0 = x1;
    return (uint32_t)p1 + 28;
}

// GAMEUTIL_get_cos_ratio (0x1083750)
float GAMEUTIL_get_cos_ratio(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x5 = fin(x4);
    const float x6 = fin(x3);
    const float x7 = fin(x2);
    float x8;
    if (x7 <= x6)
        x8 = 0.0f;
    else
        x8 = x5 <= x7 ? 1.0f : fdiv(x7 - x6, x5 - x6);
    if (fin(x1) != 1.0f)
    {
        if (0.0f >= x8 || x8 >= 1.0f)
            return x8;
        if (x8 > 0.5f)
        {
            const float x9 = x8 - 0.5f;
            float x10;
            powf_(1.0f - (x9 + x9), x1, fr, x10);
            x8 = (1.0f - fin(x10)) * 0.5f + 0.5f;
        }
        else
        {
            float x11;
            powf_(x8 + x8, x1, fr, x11);
            x8 = fin(x11) * 0.5f;
        }
    }
    return x8;
}

// GAMEUTIL_get_interp_value_ratio_pow (0x1083918)
float GAMEUTIL_get_interp_value_ratio_pow(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    float x7;
    powf_(x3, x4, fr, x7);
    const float x8 = fin(x7);
    if (x8 > 0.0f)
    {
        if (1.0f <= x8)
            x2 = x1;
        else
        {
            if (x6 == x5)
                return x1;
            x2 = x8 * x6 + (1.0f - x8) * x5;
        }
    }
    return x2;
}

// GAMEUTIL_get_spring_damp_offset (0x1083998)
float GAMEUTIL_get_spring_damp_offset(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float x9, x10, x11, x12, x13, x14, x15, x16, xd, x17, x18, x19, x20, x21, x22;
    uint32_t nd;
    int32_t n1;
    x9 = fin(x7);
    x10 = fin(x5);
    x11 = fin(x1);
    x12 = fin(x4) - fin(x2);
    x13 = fin(x3) * 0.5f;
    x14 = -x13;
    x15 = fin(at<float>(sp));
    if (x13 >= x12)
        x16 = x12 >= x14 ? 0.0f : x12 - x14;
    else
        x16 = x12 - x13;
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x16, x8, xd, nd, 0x1083a18u);
    if (n1 != 0)
        x17 = 0.0f;
    else
    {
        x18 = -x16;
        x19 = 0.0f > x11 ? x18 : x18 * (x11 * x15);
        x20 = x19 >= 0.0f ? x19 : -x19;
        if (x16 >= 0.0f)
        {
            if (x16 >= x20)
            {
                x17 = 0.0f + x19;
                goto L_1083ab0;
            }
        }
        else if (x18 >= x20)
        {
            x17 = 0.0f + x19;
            goto L_1083ab0;
        }
        if (x19 == 0.0f)
        {
            x17 = 0.0f + x19;
            goto L_1083ab4;
        }
        x21 = fdiv(x16, x19);
        if (x21 < 0.0f)
            x21 = -x21;
        x17 = 0.0f + x19 * x21;
    }
L_1083ab0:;
L_1083ab4:;
    if (x10 != 0.0f)
        x17 = x17 + x10 * fin(x6) * x15;
    if (0.0f < x9)
    {
        x22 = x9 * x15;
        if (0.0f > x17)
            x22 = x22 < -x17 ? -x22 : x17;
        else if (x22 >= x17)
            return x17;
        x17 = x22;
    }
    return x17;
}

// GAMEUTIL_get_spring_interpolate_offset (0x1083b38)
int32_t GAMEUTIL_get_spring_interpolate_offset(float x1, float x2, float x3, float x4, float x5, float x6, float &r_f0)
{
    float x7, x8, x9, x10, x11, x12, xd, x13, x14, x15, x16, x17, x18;
    uint32_t nd;
    int32_t n1;
    x7 = fin(x2);
    x8 = fin(x6);
    x9 = fin(x1);
    x10 = fin(x3) - fin(x4);
    x11 = -0.0f;
    if (0.0f >= x10)
        x12 = x10 >= x11 ? 0.0f : x10 - x11;
    else
        x12 = x10 - 0.0f;
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x12, x5, xd, nd, 0x1083ba0u);
    if (n1 != 0)
        x13 = 0.0f;
    else
    {
        x14 = -x12;
        x15 = 0.0f > x9 ? x14 : x14 * (x9 * x8);
        x16 = x15 >= 0.0f ? x15 : -x15;
        if (x12 >= 0.0f)
        {
            if (x12 >= x16)
            {
                x13 = 0.0f + x15;
                goto L_1083c38;
            }
        }
        else if (x14 >= x16)
        {
            x13 = 0.0f + x15;
            goto L_1083c38;
        }
        if (x15 == 0.0f)
            x13 = 0.0f + x15;
        else
        {
            x17 = fdiv(x12, x15);
            if (x17 < 0.0f)
                x17 = -x17;
            x13 = 0.0f + x15 * x17;
        }
    }
L_1083c38:;
    if (0.0f >= x7)
    {
        r_f0 = x13;
        return n1;
    }
    x18 = x7 * x8;
    if (0.0f > x13)
        x18 = x18 < -x13 ? -x18 : x13;
    else if (x18 >= x13)
    {
        r_f0 = x13;
        return n1;
    }
    x13 = x18;
    r_f0 = x13;
    return n1;
}

// GAMEUTIL_get_spring_interpolate_value_extend (0x1083ca0)
int32_t GAMEUTIL_get_spring_interpolate_value_extend(int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    float x7, x8, x9, x10, x11, x12, x13, xd, x14, x15, x16, x17, x18, x19, x20;
    uint32_t nd;
    int32_t n2, n3;
    x7 = fin(x2);
    x8 = fin(x6);
    x9 = fin(x1);
    slot::GAMEUTIL_get_difference_value(n1, x3, x4, fr, x10, nd, 0x1083cecu);
    x11 = 0.0f - fin(x10);
    x12 = -0.0f;
    if (0.0f >= x11)
        x13 = x11 >= x12 ? 0.0f : x11 - x12;
    else
        x13 = x11 - 0.0f;
    n2 = slot::GAMEUTIL_is_nearly_equal_zero(x13, x5, xd, nd, 0x1083d2cu);
    if (n2 != 0)
        x14 = 0.0f;
    else
    {
        x15 = -x13;
        x16 = 0.0f > x9 ? x15 : x15 * (x9 * x8);
        x17 = x16 >= 0.0f ? x16 : -x16;
        if (x13 >= 0.0f)
        {
            if (x13 >= x17)
            {
                x14 = 0.0f + x16;
                goto L_1083dc0;
            }
        }
        else if (x15 >= x17)
        {
            x14 = 0.0f + x16;
            goto L_1083dc0;
        }
        if (x16 == 0.0f)
            x14 = 0.0f + x16;
        else
        {
            x18 = fdiv(x13, x16);
            if (x18 < 0.0f)
                x18 = -x18;
            x14 = 0.0f + x16 * x18;
        }
    }
L_1083dc0:;
    if (0.0f < x7)
    {
        x19 = x7 * x8;
        if (0.0f > x14)
        {
            if (x19 < -x14)
                x14 = -x19;
        }
        else
        {
            if (x19 >= x14)
                goto L_1083e08;
            x14 = x19;
        }
    }
L_1083e08:;
    n3 = slot::GAMEUTIL_get_increase_value(n1, x3, x14, fr + 80, x20, nd, 0x0u);
    r_f0 = x20;
    return n3;
}

// GAMEUTIL_constructor_interp_ratio_cntrl (0x1084260)
float GAMEUTIL_constructor_interp_ratio_cntrl(gptr<S2867> p1, uint32_t sp)
{
    p1->i32_000c = 0;
    const float x1 = p1->f32_000c;
    p1->i32_0008 = 1;
    p1->i32_0000 = 1;
    p1->i32_0004 = 0;
    p1->i32_0010 = 0;
    uint32_t nd;
    float x2;
    slot::GAMEUTIL_set_param_interp_ratio_cntrl(p1, x1, 1.0f, sp, x2, nd, 0x0u);
    return x2;
}

// GAMEUTIL_reset_interp_ratio_cntrl (0x10842a0)
int32_t GAMEUTIL_reset_interp_ratio_cntrl(gptr<S2867> p1)
{
    const int32_t n1 = p1->i32_0000;
    p1->i32_0008 = 1;
    p1->i32_000c = 0;
    if (n1 != 1)
    {
        p1->f32_0010 = 1.0f;
        return 1;
    }
    p1->i32_0010 = 0;
    return 1;
}

// GAMEUTIL_reset_interp_value_cntrl (0x1084428)
void GAMEUTIL_reset_interp_value_cntrl(gptr<S2908> p1, float x1)
{
    p1->f32_0000 = x1;
    p1->f32_0008 = x1;
    p1->f32_0004 = x1;
    GAMEUTIL_get_interp_value_interp_value_cntrl(p1);
}

// constructor_double_spring_interp_cntrl (0x1084528)
void constructor_double_spring_interp_cntrl(gptr<S2874> p1, float x1)
{
    p1->p_0014 = 0;
    p1->i32_001c = 0;
    p1->i32_0018 = 0;
    set_param_double_spring_interp_common(p1, 2.0f, -1.0f, 1.0f, -1.0f);
    p1->f32_0010 = x1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void ps2___ieee754_powf_0x1de8f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1de8f0u); float r1; e.si(2, nb::__ieee754_powf(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void ps2___kernel_rem_pio2f_0x1df6a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1df6a0u); float r1; e.si(2, nb::__kernel_rem_pio2f(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void scalbnf_0x1e00e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1e00e8u); float r1; e.si(2, nb::scalbnf_(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void lift_d1::copysignf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1e01b0u); float r1; e.si(2, nb::copysignf_(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void copysignf_0x1e01b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::copysignf(m, c, r); }
void manager_sub_0107B2C8_0x107b2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b2c8u); nb::manager_sub_0107B2C8(e.i(29)); }
void a7ad::DEBUG_get_cur_using_anb_file_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107b8d0u); e.si(2, nb::DEBUG_get_cur_using_anb_file_name(e.i(4), e.i(5))); }
void DEBUG_get_cur_using_anb_file_name_0x107b8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DEBUG_get_cur_using_anb_file_name(m, c, r); }
void DEBUG_disp_ray_0x107bd38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107bd38u); float r1; e.si(2, nb::DEBUG_disp_ray(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(31), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void DEBUG_disp_collision_attribute_info_0x107c260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c260u); e.sf(0, nb::DEBUG_disp_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void DEBUG_disp_center_collision_attribute_info_0x107c558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c558u); e.si(2, nb::DEBUG_disp_center_collision_attribute_info(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::doit_debug_utility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c6c0u); nb::doit_debug_utility(e.f(12)); }
void doit_debug_utility_0x107c6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::doit_debug_utility(m, c, r); }
void disp_debug_utility_0x107c718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c718u); nb::disp_debug_utility(e.i(29)); }
void a6ad::DEBUG_set_update_position_method_pointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c750u); e.si(2, nb::DEBUG_set_update_position_method_pointer(e.i(4))); }
void DEBUG_set_update_position_method_pointer_0x107c750(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_set_update_position_method_pointer(m, c, r); }
void DEBUG_update_position_0x107c770(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c770u); e.sf(0, nb::DEBUG_update_position(e.i(4), e.i(5), e.f(0), e.i(29))); }
void a6ad::DEBUG_get_2d_font_disp_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c7c8u); nb::DEBUG_get_2d_font_disp_position(e.i(4), e.i(5), e.f(12), e.f(13)); }
void DEBUG_get_2d_font_disp_position_0x107c7c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_2d_font_disp_position(m, c, r); }
void a6ad::DEBUG_get_2d_font_default_height_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c888u); e.sf(0, nb::DEBUG_get_2d_font_default_height_offset()); }
void DEBUG_get_2d_font_default_height_offset_0x107c888(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_2d_font_default_height_offset(m, c, r); }
void a6ad::DEBUG_get_cntrl_mode_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c8c0u); e.si(2, nb::DEBUG_get_cntrl_mode_name(e.i(4), e.i(5))); }
void DEBUG_get_cntrl_mode_name_0x107c8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_cntrl_mode_name(m, c, r); }
void a6ad::DEBUG_get_latest_motion_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107c8f8u); e.si(2, nb::DEBUG_get_latest_motion_name(e.i(4), e.i(5))); }
void DEBUG_get_latest_motion_name_0x107c8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DEBUG_get_latest_motion_name(m, c, r); }
void a7ad::DEBUG_get_parent_layout_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ca20u); e.si(2, nb::DEBUG_get_parent_layout_name(e.i(4), e.i(5), e.i(29))); }
void DEBUG_get_parent_layout_name_0x107ca20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DEBUG_get_parent_layout_name(m, c, r); }
void DEBUG_disp_region_object_0x107ca68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ca68u); e.sf(0, nb::DEBUG_disp_region_object(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29))); }
void DEBUG_disp_collision_attribute_info_extend_0x107cd98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107cd98u); nb::DEBUG_disp_collision_attribute_info_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void DEBUG_disp_collision_name_0x107ce88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ce88u); e.sf(0, nb::DEBUG_disp_collision_name(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void a7ad::GAMEUTIL_get_limit_clip_yaw_rel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d1b8u); float r1; e.si(2, nb::GAMEUTIL_get_limit_clip_yaw_rel(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_get_limit_clip_yaw_rel_0x107d1b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_get_limit_clip_yaw_rel(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d2c8u); e.sf(0, nb::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend_0x107d2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(m, c, r); }
void a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d4c8u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_extend_rel_0x107d4c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d5c8u); e.si(2, nb::GAMEUTIL_is_inside_of_region_pitch(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_inside_of_region_pitch_0x107d5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_pitch(m, c, r); }
void lift_d1::GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d848u); e.si(2, nb::GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_inc_or_dec_for_near_to_aim_yaw_0x107d848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(m, c, r); }
void lift_d1::GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107da28u); e.si(2, nb::GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void GAMEUTIL_inc_or_dec_for_near_to_aim_pitch_0x107da28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107dd80u); e.sf(0, nb::GAMEUTIL_get_interp_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_interp_pitch_0x107dd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_pitch(m, c, r); }
void a9ad::GAMEUTIL_act_pitch_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e0d8u); e.si(2, nb::GAMEUTIL_act_pitch_rot(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GAMEUTIL_act_pitch_rot_0x107e0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_pitch_rot(m, c, r); }
void a9ad::GAMEUTIL_act_pitch_rot_limit_clip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107e5e8u); float r1; e.si(2, nb::GAMEUTIL_act_pitch_rot_limit_clip(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_pitch_rot_limit_clip_0x107e5e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_pitch_rot_limit_clip(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_zero3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ec70u); float r1; e.si(2, nb::GAMEUTIL_is_nearly_equal_zero3D(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void GAMEUTIL_is_nearly_equal_zero3D_0x107ec70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_zero3D(m, c, r); }
void lift_d1::GAMEUTIL_is_diff_nearly_equal_zero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ed30u); float r1; e.si(2, nb::GAMEUTIL_is_diff_nearly_equal_zero(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void GAMEUTIL_is_diff_nearly_equal_zero_0x107ed30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_diff_nearly_equal_zero(m, c, r); }
void lift_d1::GAMEUTIL_get_answer_of_2jihouteishiki(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ee48u); nb::GAMEUTIL_get_answer_of_2jihouteishiki(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14)); }
void GAMEUTIL_get_answer_of_2jihouteishiki_0x107ee48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_answer_of_2jihouteishiki(m, c, r); }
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
void lift_d1::GAMEUTIL_get_offset_position_by_option_space(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f448u); e.si(2, nb::GAMEUTIL_get_offset_position_by_option_space(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void GAMEUTIL_get_offset_position_by_option_space_0x107f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_offset_position_by_option_space(m, c, r); }
void lift_d1::GAMEUTIL_get_node_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f720u); e.si(2, nb::GAMEUTIL_get_node_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GAMEUTIL_get_node_posi_by_id_0x107f720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f788u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_0x107f788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f7a8u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_extend_0x107f7a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_new_velocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fa60u); e.sf(0, nb::GAMEUTIL_get_new_velocity(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void GAMEUTIL_get_new_velocity_0x107fa60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_new_velocity(m, c, r); }
void a6ad::GAMEUTIL_get_new_velocity_by_brake(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fae0u); e.sf(0, nb::GAMEUTIL_get_new_velocity_by_brake(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_new_velocity_by_brake_0x107fae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_new_velocity_by_brake(m, c, r); }
void lift_d1::GAMEUTIL_get_new_velocity_by_brake_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fb30u); e.sf(0, nb::GAMEUTIL_get_new_velocity_by_brake_abs(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_new_velocity_by_brake_abs_0x107fb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_new_velocity_by_brake_abs(m, c, r); }
void lift_d1::GAMEUTIL_get_velocity_by_diff_move(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fb60u); e.sf(0, nb::GAMEUTIL_get_velocity_by_diff_move(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_velocity_by_diff_move_0x107fb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_velocity_by_diff_move(m, c, r); }
void a6ad::GAMEUTIL_get_move_limit_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fc50u); e.sf(0, nb::GAMEUTIL_get_move_limit_position(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_move_limit_position_0x107fc50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_move_limit_position(m, c, r); }
void a6ad::GAMEUTIL_get_vel_limit_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fdf0u); e.sf(0, nb::GAMEUTIL_get_vel_limit_position(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_vel_limit_position_0x107fdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_vel_limit_position(m, c, r); }
void lift_d1::GAMEUTIL_mul_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fed0u); e.sf(0, nb::GAMEUTIL_mul_ratio(e.i(4), e.f(12), e.f(13))); }
void GAMEUTIL_mul_ratio_0x107fed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_mul_ratio(m, c, r); }
void lift_d1::GAMEUTIL_get_motion_kind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ffb8u); e.si(2, nb::GAMEUTIL_get_motion_kind(e.i(4))); }
void GAMEUTIL_get_motion_kind_0x107ffb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_motion_kind(m, c, r); }
void lift_d1::GAMEUTIL_get_except_axis_vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080078u); float r1; e.si(2, nb::GAMEUTIL_get_except_axis_vector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GAMEUTIL_get_except_axis_vector_0x1080078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_except_axis_vector(m, c, r); }
void lift_d1::GAMEUTIL_convert_from_cos_to_linear_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080090u); e.sf(0, nb::GAMEUTIL_convert_from_cos_to_linear_ratio(e.f(12), e.i(29))); }
void GAMEUTIL_convert_from_cos_to_linear_ratio_0x1080090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_convert_from_cos_to_linear_ratio(m, c, r); }
void lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10801a8u); nb::GAMEUTIL_act_axis_rot_root_quaternion_abs(e.i(4), e.i(5), e.f(12), e.i(29)); }
void GAMEUTIL_act_axis_rot_root_quaternion_abs_0x10801a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(m, c, r); }
void lift_d1::GAMEUTIL_is_between_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080290u); e.si(2, nb::GAMEUTIL_is_between_value(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_between_value_0x1080290(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_value(m, c, r); }
void a6ad::GAMEUTIL_is_max_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10802c0u); float r1; e.si(2, nb::GAMEUTIL_is_max_input(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GAMEUTIL_is_max_input_0x10802c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_max_input(m, c, r); }
void lift_d1::GAMEUTIL_convert_from_lw_to_game_coord(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10802f0u); nb::GAMEUTIL_convert_from_lw_to_game_coord(e.i(4)); }
void GAMEUTIL_convert_from_lw_to_game_coord_0x10802f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_convert_from_lw_to_game_coord(m, c, r); }
void GAMEUTIL_increase_yaw_limit_clip_0x1080508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080508u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_yaw_limit_clip_extend_0x1080528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080528u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GAMEUTIL_get_limit_clip_yaw_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080610u); float r1; e.si(2, nb::GAMEUTIL_get_limit_clip_yaw_abs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_get_limit_clip_yaw_abs_0x1080610(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_limit_clip_yaw_abs(m, c, r); }
void lift_d1::GAMEUTIL_increase_pitch_limit_clip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10807e0u); float r1; e.si(2, nb::GAMEUTIL_increase_pitch_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_pitch_limit_clip_0x10807e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_pitch_limit_clip(m, c, r); }
void lift_d1::GAMEUTIL_get_difference_yaw_and_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080968u); e.sf(0, nb::GAMEUTIL_get_difference_yaw_and_yaw(e.f(12), e.f(13))); }
void GAMEUTIL_get_difference_yaw_and_yaw_0x1080968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_difference_yaw_and_yaw(m, c, r); }
void a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10809b0u); e.sf(0, nb::GAMEUTIL_get_difference_yaw_and_yaw_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_difference_yaw_and_yaw_extend_0x10809b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_difference_pitch_and_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b08u); e.sf(0, nb::GAMEUTIL_get_difference_pitch_and_pitch(e.f(12), e.f(13))); }
void GAMEUTIL_get_difference_pitch_and_pitch_0x1080b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_difference_pitch_and_pitch(m, c, r); }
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
void GAMEUTIL_near_to_aim_yaw_angle_0x1081158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081158u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_yaw_angle(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_near_to_aim_pitch_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10812d8u); nb::GAMEUTIL_near_to_aim_pitch_angle(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16)); }
void GAMEUTIL_near_to_aim_pitch_angle_0x10812d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_near_to_aim_pitch_angle(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10813e0u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_matrix(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_matrix_0x10813e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_matrix(m, c, r); }
void lift_d1::GAMEUTIL_get_direction_by_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10814f8u); nb::GAMEUTIL_get_direction_by_yaw(e.i(4), e.f(12), e.i(29)); }
void GAMEUTIL_get_direction_by_yaw_0x10814f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_direction_by_yaw(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_by_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081678u); e.sf(0, nb::GAMEUTIL_get_yaw_by_direction(e.i(4), e.i(29))); }
void GAMEUTIL_get_yaw_by_direction_0x1081678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_by_direction(m, c, r); }
void lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10817c8u); float r1; e.si(2, nb::GAMEUTIL_is_yaw_pitch_get_direction(e.i(4), r1)); e.sf(0, r1); }
void GAMEUTIL_is_yaw_pitch_get_direction_0x10817c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081828u); e.sf(0, nb::GAMEUTIL_get_interp_yaw(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_interp_yaw_0x1081828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_yaw(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_radi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081920u); e.sf(0, nb::GAMEUTIL_get_pitch_radi(e.i(4), e.i(29))); }
void GAMEUTIL_get_pitch_radi_0x1081920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_radi(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10819a0u); float r1; e.si(2, nb::GAMEUTIL_get_pitch_dir(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_pitch_dir_0x10819a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_act_yaw_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081d20u); float r1; e.si(2, nb::GAMEUTIL_act_yaw_rot(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_yaw_rot_0x1081d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_yaw_rot(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10829f8u); e.si(2, nb::GAMEUTIL_is_nearly_equal_yaw(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_nearly_equal_yaw_0x10829f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_yaw(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a50u); e.si(2, nb::GAMEUTIL_is_nearly_equal_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_nearly_equal_pitch_0x1082a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_pitch(m, c, r); }
void a6ad::GAMEUTIL_set_inside_check_method(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a80u); e.sl(2, nb::GAMEUTIL_set_inside_check_method(e.i(4), e.i(5), e.i(6))); }
void GAMEUTIL_set_inside_check_method_0x1082a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_inside_check_method(m, c, r); }
void lift_d1::manager_sub_01082B58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082b58u); float r1; e.si(2, nb::manager_sub_01082B58(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01082B58_0x1082b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082B58(m, c, r); }
void lift_d1::manager_sub_01082BD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082bd8u); e.sf(0, nb::manager_sub_01082BD8(e.f(12))); }
void manager_sub_01082BD8_0x1082bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082BD8(m, c, r); }
void lift_d1::manager_sub_01082C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082c78u); e.sf(0, nb::manager_sub_01082C78(e.f(12))); }
void manager_sub_01082C78_0x1082c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082C78(m, c, r); }
void lift_d1::manager_sub_01082CD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082cd8u); e.sf(0, nb::manager_sub_01082CD8(e.f(12), e.f(13), e.f(14))); }
void manager_sub_01082CD8_0x1082cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082CD8(m, c, r); }
void lift_d1::get_fast_get_malloc_partition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082da0u); e.si(2, nb::get_fast_get_malloc_partition()); }
void get_fast_get_malloc_partition_0x1082da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_fast_get_malloc_partition(m, c, r); }
void malloc_from_src_partition_0x1082db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082db0u); e.si(2, nb::malloc_from_src_partition(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void malloc_from_root_partition_0x1082e20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082e20u); float r1; e.si(2, nb::malloc_from_root_partition(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void malloc_from_fast_get_partition_0x1082e48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082e48u); e.si(2, nb::malloc_from_fast_get_partition(e.i(4), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::entrymanager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082ed0u); nb::entrymanager(); }
void entrymanager_0x1082ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::entrymanager(m, c, r); }
void lift_d1::initmanagerPartitionConf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082ed8u); e.si(2, nb::initmanagerPartitionConf(e.i(4), e.i(31), e.i(29))); }
void initmanagerPartitionConf_0x1082ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initmanagerPartitionConf(m, c, r); }
void getPartitionByName_0x1082f58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082f58u); e.si(2, nb::getPartitionByName(e.i(4))); }
void lift_d1::GAMEUTIL_doit_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10832a8u); e.sf(0, nb::GAMEUTIL_doit_interp_ratio_cntrl(e.i(4), e.f(12))); }
void GAMEUTIL_doit_interp_ratio_cntrl_0x10832a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_doit_interp_ratio_cntrl(m, c, r); }
void lift_d1::doit_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10833a0u); float r1; e.si(2, nb::doit_double_spring_interp_cntrl(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void doit_double_spring_interp_cntrl_0x10833a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_double_spring_interp_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_dist_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10836c0u); e.sf(0, nb::GAMEUTIL_get_dist_ratio(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_dist_ratio_0x10836c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_dist_ratio(m, c, r); }
void a6ad::GAMEUTIL_get_dist_ratio_by_dist_squ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083700u); e.sf(0, nb::GAMEUTIL_get_dist_ratio_by_dist_squ(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_dist_ratio_by_dist_squ_0x1083700(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_dist_ratio_by_dist_squ(m, c, r); }
void lift_d1::GAMEUTIL_get_cos_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083750u); e.sf(0, nb::GAMEUTIL_get_cos_ratio(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void GAMEUTIL_get_cos_ratio_0x1083750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cos_ratio(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083828u); e.sf(0, nb::GAMEUTIL_get_interp_value(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_interp_value_0x1083828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value_ratio_pow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083918u); e.sf(0, nb::GAMEUTIL_get_interp_value_ratio_pow(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void GAMEUTIL_get_interp_value_ratio_pow_0x1083918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value_ratio_pow(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_damp_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083998u); e.sf(0, nb::GAMEUTIL_get_spring_damp_offset(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GAMEUTIL_get_spring_damp_offset_0x1083998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_damp_offset(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083b38u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_offset(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_offset_0x1083b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_offset(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_value_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083ca0u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_value_extend(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_value_extend_0x1083ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_value_extend(m, c, r); }
void lift_d1::GAMEUTIL_constructor_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084260u); e.sf(0, nb::GAMEUTIL_constructor_interp_ratio_cntrl(e.i(4), e.i(29))); }
void GAMEUTIL_constructor_interp_ratio_cntrl_0x1084260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_reset_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842a0u); e.si(2, nb::GAMEUTIL_reset_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_reset_interp_ratio_cntrl_0x10842a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842d0u); e.sf(0, nb::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl_0x10842d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842e8u); e.sf(0, nb::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_get_interp_ratio_interp_ratio_cntrl_0x10842e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842f0u); e.sf(0, nb::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_get_interp_timer_interp_ratio_cntrl_0x10842f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842f8u); nb::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(e.i(4), e.i(5)); }
void GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl_0x10842f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084300u); nb::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(e.i(4), e.i(5)); }
void GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl_0x1084300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_reset_interp_value_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084428u); nb::GAMEUTIL_reset_interp_value_cntrl(e.i(4), e.f(12)); }
void GAMEUTIL_reset_interp_value_cntrl_0x1084428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_interp_value_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value_interp_value_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084500u); e.sf(0, nb::GAMEUTIL_get_interp_value_interp_value_cntrl(e.i(4))); }
void GAMEUTIL_get_interp_value_interp_value_cntrl_0x1084500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value_interp_value_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_hope_value_interp_value_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084508u); e.sf(0, nb::GAMEUTIL_get_hope_value_interp_value_cntrl(e.i(4))); }
void GAMEUTIL_get_hope_value_interp_value_cntrl_0x1084508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_hope_value_interp_value_cntrl(m, c, r); }
void lift_d1::set_param_double_spring_interp_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084510u); nb::set_param_double_spring_interp_common(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void set_param_double_spring_interp_common_0x1084510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_param_double_spring_interp_common(m, c, r); }
void lift_d1::constructor_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084528u); nb::constructor_double_spring_interp_cntrl(e.i(4), e.f(12)); }
void constructor_double_spring_interp_cntrl_0x1084528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_double_spring_interp_cntrl(m, c, r); }
void lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084588u); nb::set_rot_radi_value_flag_double_spring_interp_cntrl(e.i(4), e.i(5)); }
void set_rot_radi_value_flag_double_spring_interp_cntrl_0x1084588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl(m, c, r); }
void lift_d1::reset_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084590u); float r1; e.si(2, nb::reset_double_spring_interp_cntrl(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void reset_double_spring_interp_cntrl_0x1084590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_double_spring_interp_cntrl(m, c, r); }
#endif
