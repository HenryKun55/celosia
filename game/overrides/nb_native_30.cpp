// nb_native_30.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013C9158 (0x13c9158)
int32_t gamecore_sub_013C9158(uint32_t n1)
{
    if (n1 >= 24u)
        return 0;
    switch (n1)
    {
    case 0: case 1: case 4: case 6: case 8: case 10: case 12: case 15: case 17: case 19: case 21: case 23:
    {
        return 1;
    }
    case 2: case 3: case 5: case 7: case 9: case 11: case 13: case 14: case 16: case 18: case 20: case 22:
    {
        return 0;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_013C9190 (0x13c9190)
void gamecore_sub_013C9190(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    gamecore_sub_013C7D98(n1, x1, x2, x3, x4, sp);
}

// gamecore_sub_013C91A8 (0x13c91a8)
void gamecore_sub_013C91A8(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.04363323f;
    const float x8 = fin(x4) * 0.04363323f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.0f >= x6 ? 1.0f : x1;
    const float x11 = x6 < -1.0f ? x1 : -1.0f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9390 (0x13c9390)
void gamecore_sub_013C9390(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9578 (0x13c9578)
void gamecore_sub_013C9578(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9760 (0x13c9760)
void gamecore_sub_013C9760(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9948 (0x13c9948)
void gamecore_sub_013C9948(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// tryToCheckCollision6Dir (0x13c9b30)
int32_t tryToCheckCollision6Dir(int32_t n1, gptr<S7967> p1, gptr<S4069> p2, gptr<S7968> p3, gptr<S7543> p4, gptr<S7541> p5, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 272;
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    uint32_t nd{}, n6{}, n12{}, n17{}, n22{}, n27{}, n32{};
    int32_t n3{}, n4{}, n5{}, n7{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{}, n33{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{};
    x2 = g::f32_0146aa90;
    p2->q_0000 = p4->q_0000;
    x3 = fin(p2->f32_0004) + fin(x1);
    p2->f32_0004 = x3;
    p5->f32_0054 = x3;
    p5->f32_0004 = x3;
    p5->f32_0014 = x3;
    p5->f32_0024 = x3;
    p5->f32_0034 = x3;
    p5->f32_0044 = x3;
    n3 = slot::SCRGetCollision(n1, p2, (uint32_t)p5 + 80, n2, fr, xd, nd, 0x13c9bbcu);
    if (n3 != 0)
    {
        slot::GetGeometryPointerPosition(p1, n1, fr, xd, nd, 0x13c9bccu);
        x4 = p3->f32_0e34;
        at<q128>(fr + 160) = p1->q_0000;
        tick(8);
        n4 = charrootdyn_detectCharClimbableWall(fr, n1, 1, fr + 160, p2, (uint32_t)p3 + 3616, 1e+02f, x4, 0.5f, 0.0f, fr, xd);
        if (n4 != 0)
            n5 = 1;
        else
        {
            w1 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9c1cu);
            if (!(0ull < (w1 & 4ull)))
            {
                n6 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9c3cu);
                if ((n6 & 1) == 0)
                {
                    n5 = 0;
                    goto L_13c9c78;
                }
                w2 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9c58u);
                if ((w2 & 2ull) >= 1ull)
                {
                    n5 = 0;
                    goto L_13c9c78;
                }
            }
            n5 = 1;
        }
L_13c9c78:;
        if (n5 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, n1, fr, xd, nd, 0x13c9c88u);
            x5 = -at<float>(fr + 180);
            if (fin(x5) >= fin(x2))
                n7 = 0;
            else
            {
                n7 = 1;
                x2 = x5;
            }
            if (n7 != 0)
            {
                r_f0 = x5;
                return at<int32_t>(linked<0x13c9ca8u, 0x13c9cb0u>());
            }
        }
    }
    n9 = slot::SCRGetCollision(n1, p2, (uint32_t)p5 + 64, n2, fr, xd, nd, 0x13c9cccu);
    if (n9 != 0)
    {
        slot::GetGeometryPointerPosition(p1, n1, fr, xd, nd, 0x13c9cdcu);
        x6 = p3->f32_0e34;
        at<q128>(fr + 160) = p1->q_0000;
        tick(8);
        n10 = charrootdyn_detectCharClimbableWall(fr, n1, 1, fr + 160, p2, (uint32_t)p3 + 3616, 1e+02f, x6, 0.5f, 0.0f, fr, xd);
        if (n10 != 0)
            n11 = 1;
        else
        {
            w3 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9d2cu);
            if (!(0ull < (w3 & 4ull)))
            {
                n12 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9d4cu);
                if ((n12 & 1) == 0)
                {
                    n11 = 0;
                    goto L_13c9d88;
                }
                w4 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9d68u);
                if ((w4 & 2ull) >= 1ull)
                {
                    n11 = 0;
                    goto L_13c9d88;
                }
            }
            n11 = 1;
        }
L_13c9d88:;
        if (n11 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, n1, fr, xd, nd, 0x13c9d98u);
            x5 = -at<float>(fr + 180);
            if (fin(x5) >= fin(x2))
                n13 = 0;
            else
            {
                n13 = 1;
                x2 = x5;
            }
            if (n13 != 0)
            {
                r_f0 = x5;
                return at<int32_t>(linked<0x13c9db8u, 0x13c9dc0u>());
            }
        }
    }
    n14 = slot::SCRGetCollision(n1, p2, (uint32_t)p5 + 48, n2, fr, xd, nd, 0x13c9ddcu);
    if (n14 != 0)
    {
        slot::GetGeometryPointerPosition(p1, n1, fr, xd, nd, 0x13c9decu);
        x7 = p3->f32_0e34;
        at<q128>(fr + 160) = p1->q_0000;
        tick(8);
        n15 = charrootdyn_detectCharClimbableWall(fr, n1, 1, fr + 160, p2, (uint32_t)p3 + 3616, 1e+02f, x7, 0.5f, 0.0f, fr, xd);
        if (n15 != 0)
            n16 = 1;
        else
        {
            w5 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9e3cu);
            if (!(0ull < (w5 & 4ull)))
            {
                n17 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9e5cu);
                if ((n17 & 1) == 0)
                {
                    n16 = 0;
                    goto L_13c9e98;
                }
                w6 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9e78u);
                if ((w6 & 2ull) >= 1ull)
                {
                    n16 = 0;
                    goto L_13c9e98;
                }
            }
            n16 = 1;
        }
L_13c9e98:;
        if (n16 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, n1, fr, xd, nd, 0x13c9ea8u);
            x5 = -at<float>(fr + 180);
            if (fin(x5) >= fin(x2))
                n18 = 0;
            else
            {
                n18 = 1;
                x2 = x5;
            }
            if (n18 != 0)
            {
                r_f0 = x5;
                return at<int32_t>(linked<0x13c9ec8u, 0x13c9ed0u>());
            }
        }
    }
    n19 = slot::SCRGetCollision(n1, p2, (uint32_t)p5 + 32, n2, fr, xd, nd, 0x13c9eecu);
    if (n19 != 0)
    {
        slot::GetGeometryPointerPosition(p1, n1, fr, xd, nd, 0x13c9efcu);
        x8 = p3->f32_0e34;
        at<q128>(fr + 160) = p1->q_0000;
        tick(8);
        n20 = charrootdyn_detectCharClimbableWall(fr, n1, 1, fr + 160, p2, (uint32_t)p3 + 3616, 1e+02f, x8, 0.5f, 0.0f, fr, xd);
        if (n20 != 0)
            n21 = 1;
        else
        {
            w7 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9f4cu);
            if (!(0ull < (w7 & 4ull)))
            {
                n22 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9f6cu);
                if ((n22 & 1) == 0)
                {
                    n21 = 0;
                    goto L_13c9fa8;
                }
                w8 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13c9f88u);
                if ((w8 & 2ull) >= 1ull)
                {
                    n21 = 0;
                    goto L_13c9fa8;
                }
            }
            n21 = 1;
        }
L_13c9fa8:;
        if (n21 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, n1, fr, xd, nd, 0x13c9fb8u);
            x5 = -at<float>(fr + 180);
            if (fin(x5) >= fin(x2))
                n23 = 0;
            else
            {
                n23 = 1;
                x2 = x5;
            }
            if (n23 != 0)
            {
                r_f0 = x5;
                return at<int32_t>(linked<0x13c9fd8u, 0x13c9fe0u>());
            }
        }
    }
    n24 = slot::SCRGetCollision(n1, p2, (uint32_t)p5 + 16, n2, fr, xd, nd, 0x13c9ffcu);
    if (n24 != 0)
    {
        slot::GetGeometryPointerPosition(p1, n1, fr, xd, nd, 0x13ca00cu);
        x9 = p3->f32_0e34;
        at<q128>(fr + 160) = p1->q_0000;
        tick(8);
        n25 = charrootdyn_detectCharClimbableWall(fr, n1, 1, fr + 160, p2, (uint32_t)p3 + 3616, 1e+02f, x9, 0.5f, 0.0f, fr, xd);
        if (n25 != 0)
            n26 = 1;
        else
        {
            w9 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13ca05cu);
            if (!(0ull < (w9 & 4ull)))
            {
                n27 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13ca07cu);
                if ((n27 & 1) == 0)
                {
                    n26 = 0;
                    goto L_13ca0b8;
                }
                w10 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x13ca098u);
                if ((w10 & 2ull) >= 1ull)
                {
                    n26 = 0;
                    goto L_13ca0b8;
                }
            }
            n26 = 1;
        }
L_13ca0b8:;
        if (n26 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, n1, fr, xd, nd, 0x13ca0c8u);
            x5 = -at<float>(fr + 180);
            if (fin(x5) >= fin(x2))
                n28 = 0;
            else
            {
                n28 = 1;
                x2 = x5;
            }
            if (n28 != 0)
            {
                r_f0 = x5;
                return at<int32_t>(linked<0x13ca0e8u, 0x13ca0f0u>());
            }
        }
    }
    n29 = slot::SCRGetCollision(n1, p2, p5, n2, fr, x5, nd, 0x13ca10cu);
    if (n29 != 0)
    {
        slot::GetGeometryPointerPosition(p1, n1, fr, xd, nd, 0x13ca11cu);
        x10 = p3->f32_0e34;
        at<q128>(fr + 160) = p1->q_0000;
        tick(8);
        n30 = charrootdyn_detectCharClimbableWall(fr, n1, 1, fr + 160, p2, (uint32_t)p3 + 3616, 1e+02f, x10, 0.5f, 0.0f, fr, x5);
        if (n30 != 0)
            n31 = 1;
        else
        {
            w11 = slot::nico_GetGeometryPointerAttr(n1, fr, x5, nd, 0x13ca16cu);
            if (!(0ull < (w11 & 4ull)))
            {
                n32 = slot::nico_GetGeometryPointerAttr(n1, fr, x5, nd, 0x13ca18cu);
                if ((n32 & 1) == 0)
                {
                    n31 = 0;
                    goto L_13ca1c8;
                }
                w12 = slot::nico_GetGeometryPointerAttr(n1, fr, x5, nd, 0x13ca1a8u);
                if ((w12 & 2ull) >= 1ull)
                {
                    n31 = 0;
                    goto L_13ca1c8;
                }
            }
            n31 = 1;
        }
L_13ca1c8:;
        if (n31 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, n1, fr, xd, nd, 0x13ca1d8u);
            x5 = -at<float>(fr + 180);
            n33 = fin(x5) < fin(x2) ? 1 : 0;
            if (n33 != 0)
            {
                r_f0 = x5;
                return at<int32_t>(linked<0x13ca1f4u, 0x13ca1fcu>());
            }
        }
    }
    r_f0 = x5;
    return 0;
}

// gamecore_sub_013CA238 (0x13ca238)
int32_t gamecore_sub_013CA238(int32_t n1, gptr<S7969> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{}, n5{};
    float xd{}, x1{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    slot::GetGeometryPointerPosition(fr, n1, fr, xd, nd, 0x13ca270u);
    if (n2 == 0)
        n3 = 0;
    else
    {
        tick(8);
        n4 = charrootdyn_detectCharClimbableWall(fr + 16, n1, 1, fr, p1->p_0134, (uint32_t)p1 + 3616, 1.3f, 0.54999995f, 0.5f, 0.0f, fr, xd);
        x1 = at<float>(fr + 72);
        if (n4 == 0)
            n3 = 0;
        else
        {
            if (fin(x1) >= 0.54999995f)
            {
                n5 = 0;
                goto L_13ca31c;
            }
            tick(8);
            n6 = IsGeoColStatus(fr + 80, 0x7c000000ull, 0x18000000ull, fr);
            if (n6 != 0)
            {
                n5 = 0;
                goto L_13ca31c;
            }
            tick(8);
            n7 = IsGeoColStatus(fr + 80, 0x3f800000000000ull, 0x27800000000000ull, fr);
            if (n7 != 0)
            {
                n5 = 0;
                goto L_13ca31c;
            }
            slot::CopyGeometryPointer(n1, fr + 80, xd, nd, 0x13ca314u);
            n3 = 4;
        }
    }
    n5 = n3;
L_13ca31c:;
    tick(8);
    n8 = IsGeoColStatus(n1, 2ull, 2ull, fr);
    tick(8);
    n9 = IsGeoColStatus(n1, 4ull, 4ull, fr);
    tick(8);
    n10 = IsGeoColStatus(n1, 1ull, 1ull, fr);
    if (n8 != 0)
        return n5 | 1;
    if (n9 != 0 || n10 != 0)
        return n5 | 2;
    return n5 | 1;
}

// gamecore_sub_013CA390 (0x13ca390)
int32_t gamecore_sub_013CA390(gptr<S7971> p1, int32_t n1, int32_t n2, uint32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x13ca3d8u);
    const int32_t n6 = slot::GetCharacterClassMotionInterpNodePosition(fr, n5, p1->p_0004, fr, xd, nd, 0x13ca3f0u);
    int32_t n7{};
    if (n6 == 0)
        n7 = n3;
    else
    {
        tick(8);
        const int32_t n8 = _SCRGetCollisionTwoBoneRay3D(fr + 16, p1->p_0000, p1->p_0004, g::a_01465880, n4, g::a_013cb8e8, 0, fr, xd);
        if (n8 == 0)
            n7 = n3;
        else
        {
            tick(8);
            const uint32_t n9 = gamecore_sub_013CA238(fr + 16, n5, p1->i32_0010, fr);
            int32_t n10{};
            if ((n9 & 4) == 0)
                n10 = n9 & 2;
            else
            {
                const int32_t n11 = p1->i32_000c;
                if (n11 >= 0)
                    slot::CharaCtrlSetScriptCtrlStatus(n4, n11, fr, xd, nd, 0x13ca454u);
                if (n1 == 0)
                    n10 = n9 & 2;
                else
                {
                    int32_t n12{};
                    if (p1->i32_0014 == 0)
                        n12 = n3;
                    else
                    {
                        slot::CopyGeometryPointer(n1, fr + 16, xd, nd, 0x13ca470u);
                        n12 = n3 | 1;
                    }
                    n10 = n9 & 2;
                    n3 = n12;
                }
            }
            int32_t n13{};
            if (n10 == 0)
            {
                n13 = n9 & 1;
                n7 = n3;
            }
            else
            {
                const int32_t n14 = p1->i32_000c;
                if (n14 >= 0)
                    slot::CharaCtrlSetScriptCtrlStatus(n4, n14, fr, xd, nd, 0x13ca494u);
                if (n2 == 0)
                {
                    n13 = n9 & 1;
                    n7 = n3;
                }
                else
                {
                    if (p1->i32_0014 == 0)
                        n7 = n3;
                    else
                    {
                        slot::CopyGeometryPointer(n2, fr + 16, xd, nd, 0x13ca4b0u);
                        n7 = n3 | 2;
                    }
                    n13 = n9 & 1;
                }
            }
            if (n13 == 0)
                return n7;
            const int32_t n15 = p1->i32_0008;
            if (n15 < 0)
                return n7;
            slot::CharaCtrlSetScriptCtrlStatus(n4, n15, fr, xd, nd, 0x13ca4d4u);
        }
    }
    return n7;
}

// player_updateAttrStatusAndFindHangPosWithFallDown (0x13cb1d8)
int32_t player_updateAttrStatusAndFindHangPosWithFallDown(int32_t n1, gptr<S3976> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    p1->i32_0060 = 0;
    uint32_t nd{};
    float xd{};
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb204u, 0x13cb21cu>()) + 4), fr, xd, nd, 0x13cb228u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb20cu, 0x13cb228u>()) + 4), fr, xd, nd, 0x13cb238u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb238u, 0x13cb23cu>()) + 4), fr, xd, nd, 0x13cb24cu);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb24cu, 0x13cb250u>()) + 4), fr, xd, nd, 0x13cb260u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb260u, 0x13cb264u>()) + 4), fr, xd, nd, 0x13cb274u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb274u, 0x13cb278u>()) + 4), fr, xd, nd, 0x13cb288u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb288u, 0x13cb28cu>()) + 4), fr, xd, nd, 0x13cb29cu);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb29cu, 0x13cb2a0u>()) + 4), fr, xd, nd, 0x13cb2b0u);
    const uint32_t p2 = linked<0x13cb2b0u, 0x13cb2b4u>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p2) + 4), fr, xd, nd, 0x13cb2c8u);
    const uint32_t p3 = linked<0x13cb2c8u, 0x13cb2ccu>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13cb2e0u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb2e0u, 0x13cb2e4u>()) + 4), fr, xd, nd, 0x13cb2f4u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb2f4u, 0x13cb2f8u>()) + 4), fr, xd, nd, 0x13cb308u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb308u, 0x13cb30cu>()) + 4), fr, xd, nd, 0x13cb31cu);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb31cu, 0x13cb320u>()) + 4), fr, xd, nd, 0x13cb330u);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13cb338u);
    if (!(at<int32_t>(p4 + 1080) != at<int32_t>(linked<0x13cb33cu, 0x13cb340u>())))
    {
        int32_t n3{};
        if (at<int8_t>(p4 + 2708) != 0)
            n3 = at<int8_t>(p4 + 2709);
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p2) + 4), fr, xd, nd, 0x13cb36cu);
            n3 = at<int8_t>(p4 + 2709);
        }
        if (n3 == 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13cb388u);
    }
    const int32_t n4 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13cb390u);
    const uint32_t p5 = at<int32_t>(n4);
    int32_t n5{};
    if (p5 == 0)
        n5 = 0;
    else
    {
        const uint32_t n6 = at<int32_t>(p5 + 20);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n7));
        int32_t n8{};
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n8 = 0;
        if (n8 == 0)
            n5 = 0;
        else
        {
            const int32_t n9 = n6 & 0x3ffffu;
            const uint32_t p7 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n9));
            int32_t n10{};
            if (p7 == 0)
                n10 = 0;
            else
                n10 = p7 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p7 + 12));
            const int32_t n11 = slot::gamecore_sub_013CAEE0((uint32_t)p1 + 112, (uint32_t)p1 + 176, n1, n8, n10, fr, xd, nd, 0x13cb458u);
            p1->i32_0060 = n11;
            int32_t n12 = 18772008;
            int32_t n13 = 4;
            int32_t n14 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const int32_t n15 = gamecore_sub_013CA390(n12, 0, 0, n14, n1, fr);
                if (n13 - 1 == 0)
                    break;
                n12 += 24;
                n13 -= 1;
                n14 = n15;
            }
            n5 = 1;
        }
    }
    uint32_t n16{};
    if (n5 != 0)
        n16 = p1->i32_0060;
    else
    {
        int32_t n17 = 18772008;
        int32_t n18 = 0;
        int32_t n19 = 4;
        int32_t n20 = 18772008;
        int32_t n21{};
        for (;;)
        {
            tick(32);
            tick(8);
            n21 = gamecore_sub_013CA390(n20, (uint32_t)p1 + 112, (uint32_t)p1 + 176, n18, n1, fr);
            if (n19 - 1 == 0)
                break;
            n18 = n21;
            n19 -= 1;
            n20 = n17 + 24;
            n17 += 24;
        }
        p1->i32_0060 = n21;
        n16 = p1->i32_0060;
    }
    const uint32_t p8 = at<int32_t>(linkhi<0x13cb204u>() + linklo<0x13cb4ecu>());
    if ((n16 & 1) != 0)
    {
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x13cb4fcu);
        n16 = p1->i32_0060;
    }
    const uint32_t p9 = at<int32_t>(linkhi<0x13cb20cu>() + linklo<0x13cb508u>());
    int32_t n22{};
    if ((n16 & 2) == 0)
        n22 = n16;
    else
    {
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p9 + 4), fr, xd, nd, 0x13cb518u);
        n22 = p1->i32_0060;
    }
    if (n22 == 0 && n2 == 0)
    {
        const uint32_t p10 = slot::GetCharacterClass(n1, xd, nd, 0x13cb534u);
        const int32_t n23 = at<int32_t>(p10 + 1872);
        int32_t n24{};
        if (n23 == at<int32_t>(linked<0x13cb538u, 0x13cb53cu>()) || n23 == at<int32_t>(linked<0x13cb54cu, 0x13cb550u>()) || n23 == at<int32_t>(linked<0x13cb558u, 0x13cb55cu>()) || n23 == at<int32_t>(linked<0x13cb564u, 0x13cb568u>()) || !(n23 != at<int32_t>(linked<0x13cb570u, 0x13cb574u>())))
            n24 = slot::gamecore_sub_013CA508(fr, fr + 16, n1, p10, p1, slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13cb594u);
        else
            n24 = 0;
        if (n24 != 0)
            slot::gamecore_sub_013CAD58(n1, p1, fr + 16, fr, xd, nd, 0x13cb5b0u);
    }
    float x1{};
    const uint32_t p11 = slot::GetLayoutClass(n1, fr, x1, nd, 0x13cb5b8u);
    int32_t n25 = at<int32_t>(p11 + 292);
    if (n25 == 0)
    {
        r_f0 = x1;
        return n25;
    }
    if (p1->i32_0000 != 0)
    {
        p1->i32_0000 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 80, xd, nd, 0x13cb5e4u);
    }
    p1->i32_0000 = 1;
    slot::CopyGeometryPointer((uint32_t)p1 + 16, p11 + 192, xd, nd, 0x13cb608u);
    const int32_t n26 = slot::GetGeometryPointerObject(p11 + 192, xd, nd, 0x13cb610u);
    const int32_t n27 = slot::GetLayoutClass(n26, fr, xd, nd, 0x13cb618u);
    n25 = slot::AddTwoWayLinkNext(n27 + 280, (uint32_t)p1 + 80, x1, nd, 0x13cb624u);
    r_f0 = x1;
    return n25;
}

// player_initHangPointWork (0x13cb658)
void player_initHangPointWork(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const uint32_t p2 = at<int32_t>(linked<0x13cb694u, 0x13cb6a8u>());
    at<int32_t>(fr + 96) = at<int32_t>(at<int32_t>(linked<0x13cb65cu, 0x13cb690u>()) + 8);
    const uint32_t p3 = at<int32_t>(linked<0x13cb68cu, 0x13cb6b8u>());
    const uint32_t p4 = at<int32_t>(linked<0x13cb698u, 0x13cb6c8u>());
    at<int32_t>(fr + 100) = at<int32_t>(p2 + 8);
    const uint32_t p5 = at<int32_t>(linked<0x13cb6a4u, 0x13cb6d8u>());
    const uint32_t p6 = at<int32_t>(linked<0x13cb6acu, 0x13cb6e0u>());
    at<int32_t>(fr + 104) = at<int32_t>(p3 + 4);
    const uint32_t p7 = at<int32_t>(linked<0x13cb6bcu, 0x13cb6ecu>());
    const int32_t n1 = at<int32_t>(p4 + 4);
    at<int32_t>(fr + 112) = 1;
    at<int32_t>(fr + 116) = 1;
    at<int32_t>(fr + 108) = n1;
    const uint32_t p8 = at<int32_t>(linked<0x13cb6b4u, 0x13cb700u>());
    const uint32_t p9 = at<int32_t>(linked<0x13cb6c4u, 0x13cb710u>());
    at<int32_t>(fr + 120) = at<int32_t>(p5 + 8);
    at<int32_t>(fr + 124) = at<int32_t>(p6 + 8);
    at<int32_t>(fr + 128) = at<int32_t>(p7 + 4);
    const int32_t n2 = at<int32_t>(p8 + 4);
    at<int32_t>(fr + 140) = 1;
    at<int32_t>(fr + 132) = n2;
    at<int32_t>(fr + 136) = 1;
    const uint32_t p10 = at<int32_t>(linked<0x13cb674u, 0x13cb73cu>());
    const uint32_t p11 = at<int32_t>(linked<0x13cb6ccu, 0x13cb744u>());
    at<int32_t>(fr + 144) = at<int32_t>(p9 + 8);
    const uint32_t p12 = at<int32_t>(linked<0x13cb6d4u, 0x13cb74cu>());
    const uint32_t p13 = at<int32_t>(linked<0x13cb6e4u, 0x13cb754u>());
    at<int32_t>(fr + 148) = at<int32_t>(p10 + 8);
    const uint32_t p14 = at<int32_t>(linked<0x13cb664u, 0x13cb75cu>());
    const uint32_t p15 = at<int32_t>(linked<0x13cb66cu, 0x13cb764u>());
    at<int32_t>(fr + 152) = at<int32_t>(p11 + 4);
    const uint32_t p16 = at<int32_t>(linked<0x13cb67cu, 0x13cb76cu>());
    const int32_t n3 = at<int32_t>(p12 + 4);
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 156) = n3;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = at<int32_t>(p13 + 8);
    at<int32_t>(fr + 172) = at<int32_t>(p14 + 8);
    at<int32_t>(fr + 176) = at<int32_t>(p15 + 4);
    const int32_t n4 = at<int32_t>(p16 + 4);
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 180) = n4;
    at<int32_t>(fr + 188) = 0;
    uint32_t p17 = fr + 96;
    uint32_t p18 = fr;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p17 + 8);
        const uint64_t w2 = at<uint64_t>(p17 + 16);
        const uint64_t w3 = at<uint64_t>(p17 + 24);
        at<uint64_t>(p18) = at<uint64_t>(p17);
        at<uint64_t>(p18 + 8) = w1;
        at<uint64_t>(p18 + 16) = w2;
        at<uint64_t>(p18 + 24) = w3;
        if (p17 + 32 == fr + 192)
            break;
        p17 += 32;
        p18 += 32;
    }
    uint32_t n5 = 72;
    int32_t n6 = 3;
    for (;;)
    {
        const uint32_t p19 = fr + n5;
        const uint64_t w4 = at<un64>(p19 + 8);
        const uint64_t w5 = at<un64>(p19 + 16);
        at<un64>(n5 + 18772008) = at<un64>(p19);
        at<un64>(n5 + 18772008 + 8) = w4;
        at<un64>(n5 + 18772008 + 16) = w5;
        if (n6 - 1 == -1)
            break;
        n5 -= 24;
        n6 -= 1;
    }
    p1->p_0060 = 0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 80, p1, xd, nd, 0x13cb844u);
    p1->p_0000 = 0;
}

// player_resetHangPointWork (0x13cb868)
void player_resetHangPointWork(gptr<S7980> p1)
{
    if (p1->i32_0000 == 0)
        return;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 80, xd, nd, 0x0u);
}

// checkdist (0x13cb8a0)
int32_t checkdist(gptr<S7981> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1, fr, xd, nd, 0x13cb8b8u);
    const float x1 = -at<float>(fr + 4);
    int32_t n2{};
    if (!(fin(x1) < fin(p1->f32_0000)))
    {
        n2 = 0;
        r_f0 = x1;
        return n2;
    }
    p1->f32_0000 = x1;
    n2 = 1;
    r_f0 = x1;
    return n2;
}

// attrStatusUpdate (0x13cb9a8)
int32_t attrStatusUpdate(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n4 = 18772008;
    int32_t n5 = 4;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n7 = gamecore_sub_013CA390(n4, n1, n2, n6, n3, fr);
        if (n5 - 1 == 0)
            return n7;
        n4 += 24;
        n5 -= 1;
        n6 = n7;
    }
}

// player_setEdgeHangPointGeometry (0x13cba28)
int32_t player_setEdgeHangPointGeometry(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13cba48u);
    charrootdyn_setHColFindStatus(p1, n2 + 112, 0.0f, fr);
    charrootdyn_setVColFindFlag(p1, n2 + 112, 0.0f, fr);
    slot::CopyGeometryPointer(p1 + 3728, n2 + 112, xd, nd, 0x13cba7cu);
    at<int32_t>(p1 + 3696) = 1;
    float x1{};
    const int32_t n3 = charrootdyn_setFallDownLandingOffset(p1, n2 + 112, sp, x1);
    r_f0 = x1;
    return n3;
}

// player_setGripHangPointGeometry (0x13cbaa8)
int32_t player_setGripHangPointGeometry(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x13cbac8u);
    charrootdyn_setHColFindStatus(n3, n2 + 176, 0.0f, fr);
    charrootdyn_setVColFindFlag(n3, n2 + 176, 0.0f, fr);
    float x1{};
    const int32_t n4 = charrootdyn_setFallDownLandingOffset(n3, n2 + 176, sp, x1);
    r_f0 = x1;
    return n4;
}

// nico_player_colfit_GetLower (0x13ccc30)
int32_t nico_player_colfit_GetLower(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    z2c::nico_IK_getAddSubPosition(n1, 18772144, n2, 18772144, fr);
    g::q_011e70c0 = g::q_011e70b0;
    return 18772160;
}

// nico_player_colfit_GetUpper (0x13ccc78)
int32_t nico_player_colfit_GetUpper(int32_t n1, int32_t n2, uint32_t sp)
{
    return z2c::nico_IK_getAddSubPosition(n1, 18772176, n2, g::a_001e0fd0, sp);
}

// nico_player_avoid_ControlRootY (0x13cd340)
int32_t nico_player_avoid_ControlRootY(gptr<S7998> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x13cd35cu);
    const uint32_t p3 = (p1->i32_0014 << 6) + p1->i32_0008;
    q128 q1 = at<q128>(p3 + 48);
    at<q128>(fr + 16) = q1;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = at<float>(p2 + 68);
    at<float>(fr + 20) = fin(at<float>(p3 + 52)) + 0.14999999f;
    const int32_t n1 = slot::ClipCollisionFinderCallBack(fr + 32, fr, fr + 16, p2 + 3616, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd3bcu);
    float x1 = at<float>(fr + 20);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    x1 = fin(x1) - fin(at<float>(fr + 100));
    at<float>(p2 + 68) = fin(at<float>(p2 + 68)) - x1;
    r_f0 = x1;
    return n1;
}

// player_resetSlipEffect (0x13cd650)
int32_t player_resetSlipEffect(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->p_0000;
    if (n7 == 0)
        return n7;
    float xd{};
    uint32_t nd{};
    const int32_t n8 = slot::isysRequestDeleteObj(n7, p1, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13cd674u);
    p1->p_0000 = 0;
    return n8;
}

// SCRGetPlayerTiredParam (0x13cd688)
int32_t SCRGetPlayerTiredParam(int32_t n1, float &r_f0)
{
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x4{}, x5{}, x6{};
    int32_t n2{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13cd698u);
    if (p1 == 0)
        n2 = p1;
    else
    {
        n2 = at<int32_t>(p1 + 292);
        if (n2 != 0)
        {
            p2 = at<int32_t>(p1 + 412);
            x1 = at<float>(p2 + 136);
            x2 = fin(x1);
            if (x2 >= 0.0f)
            {
                if (1e+01f >= x2)
                {
                    x1 = at<float>(p2 + 136);
                    goto L_13cd710;
                }
            }
            else if (x2 >= -1e+01f)
                goto L_13cd710;
            r_f0 = 0.099999994f;
            return p2;
L_13cd710:;
            x4 = fin(x1);
            if (x4 >= 0.0f)
            {
                if (3.0f >= x4)
                {
                    x5 = at<float>(p2 + 136);
                    goto L_13cd768;
                }
            }
            else if (x4 >= -3.0f)
            {
                x5 = at<float>(p2 + 136);
                goto L_13cd768;
            }
            r_f0 = 0.03f;
            return p2;
L_13cd768:;
            x6 = fin(x5);
            if (x6 >= 0.0f)
            {
                if (1.0f >= x6)
                {
                    n2 = p2;
                    goto L_13cd7c0;
                }
            }
            else if (x6 >= -1.0f)
            {
                n2 = p2;
                goto L_13cd7c0;
            }
            r_f0 = 0.01f;
            return p2;
        }
    }
L_13cd7c0:;
    r_f0 = 0.0f;
    return n2;
}

// SCRPoseidonShoot (0x13ce278)
int32_t SCRPoseidonShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013cd7d0);
}

// nico_poseidonToothFTexAnimStrat (0x13ce298)
int32_t nico_poseidonToothFTexAnimStrat(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce2a8u);
    return bootTexAlphaAnim(n1, g::a_01466a08, 1.0f, 0.049999997f, sp);
}

// nico_poseidonToothFTexAnimEnd (0x13ce2d8)
int32_t nico_poseidonToothFTexAnimEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce2e8u);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothRTexAnimStrat (0x13ce310)
int32_t nico_poseidonToothRTexAnimStrat(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce324u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a20, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothRTexAnimEnd (0x13ce378)
int32_t nico_poseidonToothRTexAnimEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce388u);
    return bootTexAlphaAnim(n1, g::a_01466a20, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothLTexAnimStrat (0x13ce3b0)
int32_t nico_poseidonToothLTexAnimStrat(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce3c4u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a38, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothLTexAnimEnd (0x13ce418)
int32_t nico_poseidonToothLTexAnimEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce428u);
    return bootTexAlphaAnim(n1, g::a_01466a38, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothTexAnimInit (0x13ce450)
int32_t nico_poseidonToothTexAnimInit(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce468u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a20, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a38, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// gamecore_sub_013CE4D8 (0x13ce4d8)
int32_t gamecore_sub_013CE4D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13ce4e8u);
    return (int32_t)((at<uint64_t>(n2) & 0xf80000000ull ^ 0x780000000ull) < 1ull);
}

// SCRConditoinPoseidonPlayerRayChack (0x13ce518)
int32_t SCRConditoinPoseidonPlayerRayChack(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13ce538u);
    float x1 = at<float>(p1 + 16548);
    if (n2 == 0)
        trap(0x13ce54cu);
    if (irem(toint(x1), n2) > 0)
    {
        r_f0 = x1;
        return 0;
    }
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ce570u);
    const uint32_t n4 = slot::ClipCollisionDirect(fr, at<int32_t>(p2 + 308), at<int32_t>(at<int32_t>(p1 + 16508) + 308), g::a_01465894, fr, x1, nd, 0x13ce58cu);
    r_f0 = x1;
    return (int32_t)(n4 == 0);
}

// SCRFuncPoseidonResetRevolutionDirection (0x13ce680)
uint32_t SCRFuncPoseidonResetRevolutionDirection(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce690u);
    at<int32_t>(p1 + 16840) = 0;
    return p1;
}

// SCRConditionPoseidonGetRevolutionRayChack (0x13ce6a0)
int32_t SCRConditionPoseidonGetRevolutionRayChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6b0u);
    return at<int32_t>(p1 + 16816);
}

// SCRFuncPoseidonMissAttackInit (0x13ce6c0)
uint32_t SCRFuncPoseidonMissAttackInit(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6d4u);
    at<int32_t>(p1 + 16836) = n2;
    return p1;
}

// SCRFuncPoseidonMissAttackAdd (0x13ce6e8)
uint32_t SCRFuncPoseidonMissAttackAdd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6f8u);
    at<int32_t>(p1 + 16836) = at<int32_t>(p1 + 16836) - 1;
    return p1;
}

// SCRConditionPoseidonMissAttackCheck (0x13ce710)
int32_t SCRConditionPoseidonMissAttackCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce720u);
    return (int32_t)(at<int32_t>(p1 + 16836) < 1);
}

// SCRFuncPoseidonSetPlayerTerrLog (0x13ce738)
int32_t SCRFuncPoseidonSetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce74cu);
    const bool b1 = (uint32_t)(n2 - 1) < 2u;
    if (b1)
    {
        at<int32_t>(p1 + 16844) = n2;
        return (int32_t)(b1);
    }
    return (int32_t)(b1);
}

// SCRFuncPoseidonResetPlayerTerrLog (0x13ce770)
uint32_t SCRFuncPoseidonResetPlayerTerrLog(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce780u);
    at<int32_t>(p1 + 16844) = 0;
    return p1;
}

// SCRConditionPoseidonGetPlayerTerrLog (0x13ce790)
int32_t SCRConditionPoseidonGetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce7a4u);
    if (n2 != 1)
    {
        if (n2 != 2)
            return 0;
        return (int32_t)((at<int32_t>(p1 + 16844) ^ 2) == 0);
    }
    return (int32_t)((at<int32_t>(p1 + 16844) ^ 1) == 0);
}

// SCRFuncPoseidonAngryCountAdd (0x13ce7f0)
uint32_t SCRFuncPoseidonAngryCountAdd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce800u);
    at<int32_t>(p1 + 16848) = at<int32_t>(p1 + 16848) + 1;
    return p1;
}

// SCRFuncPoseidonAngryCountInit (0x13ce818)
uint32_t SCRFuncPoseidonAngryCountInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce828u);
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRConditionPoseidonAngryCountChack (0x13ce838)
int32_t SCRConditionPoseidonAngryCountChack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce84cu);
    return (int32_t)(at<int32_t>(p1 + 16848) < n2);
}

// SCRConditionPoseidonDamageCoreTime (0x13ce868)
int32_t SCRConditionPoseidonDamageCoreTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce87cu);
    const float x2 = at<float>(p1 + 16856);
    int32_t n2{};
    if (fin(x1) <= fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionPoseidonDamageFlagSet (0x13ce8a0)
uint32_t SCRConditionPoseidonDamageFlagSet(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8b0u);
    at<int32_t>(p1 + 16828) = 1;
    return p1;
}

// SCRConditionPoseidonDamageFlagReset (0x13ce8c8)
uint32_t SCRConditionPoseidonDamageFlagReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8d8u);
    at<int32_t>(p1 + 16856) = 0;
    at<int32_t>(p1 + 16828) = 0;
    return p1;
}

// SCRConditionPoseidonDamageCoreTimeMain (0x13ce8f0)
int32_t SCRConditionPoseidonDamageCoreTimeMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce900u);
    if (at<int32_t>(p1 + 16828) == 0)
        return 21364736;
    at<float>(p1 + 16856) = fin(at<float>(p1 + 16856)) + fin(g::f32_014657d0);
    return 21364736;
}

// SCRFuncPoseidonAngryMain (0x13cea30)
int32_t SCRFuncPoseidonAngryMain(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cea4cu);
    const bool b1 = at<int32_t>(p1 + 16848) < n2;
    if (b1)
        return (int32_t)(b1);
    const float x2 = fin(at<float>(p1 + 16860)) + fin(g::f32_014657d0);
    at<float>(p1 + 16860) = x2;
    if (fin(x1) > x2)
        return 21364736;
    at<int32_t>(p1 + 16848) = 0;
    at<int32_t>(p1 + 16860) = 0;
    return 21364736;
}

// SCRFuncPoseidonToothMiLTexAnimStrat (0x13cea98)
int32_t SCRFuncPoseidonToothMiLTexAnimStrat(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ceaacu);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 0x10u;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 0x20u) != 32)
            n3 = n2 | 0x10u;
        else
        {
            const uint32_t n5 = n2 ^ 0x20u;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 0x10u;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a50, 1.0f, 0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiLTexAnimEnd (0x13ceb30)
int32_t SCRFuncPoseidonToothMiLTexAnimEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ceb44u);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 0x20u;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 0x10u) != 16)
            n3 = n2 | 0x20u;
        else
        {
            const uint32_t n5 = n2 ^ 0x10u;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 0x20u;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a50, 0.0f, -0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiFTexAnimStrat (0x13cebc0)
int32_t SCRFuncPoseidonToothMiFTexAnimStrat(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cebd4u);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3{}, n4{};
    if ((n2 & 1) == 1)
    {
        n3 = 0;
        n4 = 1;
    }
    else
    {
        if ((n2 & 2) != 2)
            n4 = n2 | 1;
        else
        {
            const uint32_t n5 = n2 ^ 2;
            at<int32_t>(p1 + 16852) = n5;
            n4 = n5 | 1;
        }
        at<int32_t>(p1 + 16852) = n4;
        n3 = 1;
    }
    if (n3 == 0)
        return n4;
    return bootTexAlphaAnim(n1, g::a_01466a68, 1.0f, 0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiFTexAnimEnd (0x13cec58)
int32_t SCRFuncPoseidonToothMiFTexAnimEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cec6cu);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 2;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 1) != 1)
            n3 = n2 | 2;
        else
        {
            const uint32_t n5 = n2 ^ 1;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 2;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a68, 0.0f, -0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiRTexAnimStrat (0x13cece8)
int32_t SCRFuncPoseidonToothMiRTexAnimStrat(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cecfcu);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 4;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 8) != 8)
            n3 = n2 | 4;
        else
        {
            const uint32_t n5 = n2 ^ 8;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 4;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a80, 1.0f, 0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiRTexAnimEnd (0x13ced80)
int32_t SCRFuncPoseidonToothMiRTexAnimEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ced94u);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 8;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 4) != 4)
            n3 = n2 | 8;
        else
        {
            const uint32_t n5 = n2 ^ 4;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 8;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a80, 0.0f, -0.049999997f, fr + 16);
}

// bootprogressivecheck (0x13cf228)
void bootprogressivecheck(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13cf22cu, 0x13cf238u>()), 0, 0, n1, 0, 0, n2, n3, sp, xd);
}

// SCRSetDispFlag (0x13cfa90)
float SCRSetDispFlag(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->u8_0008;
    const bool b1 = n7 < 14;
    if (n7 == 13)
    {
        tick(8);
        SetScriptAnimationObjAccessSwitch(p1, n1, n2, n3, n4, n5, n6, fr);
        return 0.0f;
    }
    if (!b1 || (n7 >= 12 || n7 < 9))
        return x1;
    uint32_t nd{};
    float x2{};
    slot::SetLayoutObjAccessSwitch(p1, n1, (int32_t)(b1), n2, n3, n4, n5, n6, sp, x2, nd, 0x0u);
    return x2;
}

// SCRSimpleExecCharaGeometry (0x13cfb30)
int32_t SCRSimpleExecCharaGeometry(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    g::i32_01466a94 = n1;
    tick(8);
    float x1{};
    const int32_t n2 = gamecore_sub_013CFF98(fr, x1);
    g::i32_01466a94 = 0;
    r_f0 = x1;
    return n2;
}

// __execScrLwsOri (0x13cfb68)
int32_t __execScrLwsOri(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x13cfb8cu);
    float x1{};
    slot::ViewIntervalClip(n1, n2, g::f32_014657d8, fr, x1, nd, 0x13cfb9cu);
    const int32_t n3 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x13cfba4u);
    float x2{};
    const int32_t n4 = slot::ExecScriptLwsOrientClass(n1, n3, g::a_014659c0, x1, fdiv(1.0f, fin(x1)), sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n4;
}

// gamecore_sub_013CFEF0 (0x13cfef0)
void gamecore_sub_013CFEF0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_011f7140 = fr;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13cff44u);
    const int32_t n2 = slot::get_main_cameraman_camera_obj(18837824, xd, nd, 0x13cff4cu);
    slot::ExecMotionSyncAnimation(n1, n2, g::f32_014657e0, g::f32_014657e4, 18837824, xd, nd, 0x13cff68u);
}

// gamecore_sub_013CFF98 (0x13cff98)
int32_t gamecore_sub_013CFF98(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    g::i32_011f7140 = fr;
    uint32_t nd{};
    float x1{};
    slot::simpleExecCharaGeometry(g::i32_01466a94, 18837824, x1, nd, 0x13cffecu);
    r_f0 = x1;
    return 18837824;
}

// AddDefaultAIGroup (0x13d01c8)
float AddDefaultAIGroup(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::isysAddGroupWithLinkParam(n1, 18837832, 0, 0, n2, n3, n4, n5, sp, x1, nd, 0x0u);
    return x1;
}

// initdefaultaitask (0x13d01f0)
void initdefaultaitask(uint32_t sp)
{
    tick(8);
    isysInitGroup(18837832);
    float xd{};
    gcCreateScriptObj(g::a_013d0418, 0, g::a_001e0c88, 4096, 0, 4, sp, xd);
}

// _initstage (0x13d0238)
int32_t _initstage(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const uint32_t p1 = gcGetStageData(g::i32_01466a9c);
    const uint32_t n1 = at<int32_t>(p1 + 4);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n2));
    int32_t n3{};
    if (p2 == 0)
        n3 = 0;
    else if (p2 == g::i32_001e0ed4)
        n3 = 0;
    else
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    const int32_t n4 = g::i32_01466a98;
    const int32_t n5 = g::i32_01466aa0;
    const int32_t n6 = g::i32_01466aa8;
    const int32_t n7 = g::i32_01466aac;
    return initlayout(n4, n3, n5, n6, n7, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 16);
}

// initstage (0x13d02d8)
int32_t initstage(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    g::i32_01466a9c = n2;
    g::i32_01466a98 = n1;
    g::i32_01466aa0 = n3;
    g::i32_01466aa8 = n5;
    g::i32_01466aac = n6;
    g::i32_01466aa4 = n4;
    g::i32_011f7140 = fr;
    tick(8);
    const uint32_t p1 = gcGetStageData(n2);
    const uint32_t n7 = at<int32_t>(p1 + 4);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n8));
    int32_t n9{};
    if (p2 == 0)
        n9 = 0;
    else if (p2 == g::i32_001e0ed4)
        n9 = 0;
    else
        n9 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    tick(8);
    initlayout(g::i32_01466a98, n9, g::i32_01466aa0, g::i32_01466aa8, g::i32_01466aac, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 18837824);
    return 18837824;
}

// gamecore_sub_013D0440 (0x13d0440)
void gamecore_sub_013D0440(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_011f7140 = fr;
    tick(8);
    gamecore_sub_013D04B8(n1, n2, n3, n4, n5, n6, 18837824);
}

// gamecore_sub_013D04B8 (0x13d04b8)
void gamecore_sub_013D04B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n7 = slot::isysGroupForFirst(18837832, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d04dcu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            slot::execObjectWithNonTaskSwitch(n8, fr, xd, nd, 0x13d04f8u);
            const int32_t n9 = slot::isysGroupForNext(n7, xd, nd, 0x13d0504u);
            if (n9 == 0)
                break;
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
        return;
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// gamecore_sub_013D15B0 (0x13d15b0)
int32_t gamecore_sub_013D15B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13d15c0u);
    return deleteUserPathWork(n2 + 16);
}

// AI_UpdateVelocityXYZ (0x13d2580)
int32_t AI_UpdateVelocityXYZ(gptr<S8038> p1, gptr<S8039> p2, gptr<S8040> p3, float &r_f0)
{
    const float x1 = p2->f32_0000;
    const float x2 = fin(x1);
    const float x3 = fin(p1->f32_0000);
    const float x4 = fin(p3->f32_0000);
    float x5{};
    bool b1{};
    if (x3 >= x2)
    {
        x5 = x3 - x4 * fin(g::f32_014657e0);
        b1 = x5 < x2;
    }
    else
    {
        x5 = x3 + x4 * fin(g::f32_014657e0);
        b1 = x2 < x5;
    }
    if (b1)
        x5 = x1;
    p1->f32_0000 = x5;
    const float x6 = p2->f32_0004;
    const float x7 = fin(x6);
    const float x8 = fin(p1->f32_0004);
    const float x9 = fin(p3->f32_0004);
    float x10{};
    bool b2{};
    if (x8 >= x7)
    {
        x10 = x8 - x9 * fin(g::f32_014657e0);
        b2 = x10 < x7;
    }
    else
    {
        x10 = x8 + x9 * fin(g::f32_014657e0);
        b2 = x7 < x10;
    }
    if (b2)
        x10 = x6;
    at<float>((uint32_t)p1 + 4) = x10;
    const float x11 = p2->f32_0008;
    const float x12 = fin(x11);
    const float x13 = fin(p1->f32_0008);
    const float x14 = fin(p3->f32_0008);
    float x15{}, x16{};
    bool b3{};
    if (x13 >= x12)
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 - x15;
        b3 = x16 < x12;
    }
    else
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 + x15;
        b3 = x12 < x16;
    }
    if (b3)
    {
        x16 = x11;
        at<float>((uint32_t)p1 + 8) = x16;
        r_f0 = x15;
        return g::a_01465650;
    }
    at<float>((uint32_t)p1 + 8) = x16;
    r_f0 = x15;
    return g::a_01465650;
}

// AI_GetRandomSphereOfs (0x13d2690)
int32_t AI_GetRandomSphereOfs(gptr<S8041> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d26d0u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d26d8u);
    const float x7 = fin(x6);
    float x8{};
    slot::iosGetRandom(x8, nd, 0x13d2704u);
    const float x9 = x3 + (fin(x2) - x3) * fin(x8);
    const int32_t n1 = (int16_t)toint(fdiv((x7 + x7 - 1.0f) * 3.1415925f * 32768.0f, 3.1415925f));
    float x10{};
    slot::iosGetTableSin(n1, x10, nd, 0x13d2748u);
    const int32_t n2 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11{};
    slot::iosGetTableSin(n2, x11, nd, 0x13d2764u);
    p1->f32_0000 = fin(x10) * fin(x11) * x9;
    float x12{};
    slot::iosGetTableSin(n1, x12, nd, 0x13d2778u);
    p1->f32_0004 = fin(x12) * x9;
    float x13{};
    slot::iosGetTableSin(n1, x13, nd, 0x13d2788u);
    float x14{};
    const int32_t n3 = slot::iosGetTableCos(n2, x14, nd, 0x13d2794u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x13) * fin(x14) * x9;
    r_f0 = x14;
    return n3;
}

// AI_CheckNearArrow (0x13d3aa0)
int32_t AI_CheckNearArrow(int32_t n1, int32_t n2, gptr<S8073> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::chkNearStickArrow(n1, n2, p1->f32_0004, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// AI_UpdateVelocity2 (0x13d3e00)
float AI_UpdateVelocity2(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    const float x7 = g::f32_014657e0;
    const float x8 = fin(x7);
    if (fin(x4) < x8)
        x4 = x7;
    const float x9 = fin(x4);
    const float x10 = x9 >= 0.0333667f ? x4 : 0.0333667f;
    const float x11 = fin(x10);
    const float x12 = x5 - x6 - (x5 - fdiv(fin(x3), x11)) * 3.0f;
    const float x13 = fdiv(x12 + x12, x11);
    if (x9 < 0.0333667f)
        x4 = 0.0333667f;
    const float x14 = fin(x4);
    const float x15 = x6 - x5 - x13 * x14;
    return x5 + fdiv(x15 + x15, x14 * x14) * 0.5f * x8 * x8 + x13 * x8;
}

// AI_GetRandomVelocity (0x13d3ec0)
float AI_GetRandomVelocity(gptr<S8081> p1, gptr<S8082> p2, gptr<S8083> p3, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    float x6 = p3->f32_0000;
    if (fin(p2->f32_0000) > fin(x6))
        return x6;
    uint32_t nd{};
    slot::iosGetRandom(x6, nd, 0x13d3f18u);
    p1->f32_0000 = (x5 + (fin(x2) - x5) * fin(x6)) * fin(x3);
    p2->f32_0000 = x4;
    p3->i32_0000 = 0;
    return x6;
}

// AI_GetRandomRange (0x13d3f60)
float AI_GetRandomRange(float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d3f80u);
    return x3 + (fin(x2) - x3) * fin(x4);
}

// AI_GetAccelA_at0 (0x13d40a8)
float AI_GetAccelA_at0(float x1, float x2, float x3)
{
    float x4{};
    if (fin(x3) < 0.0333667f)
    {
        x3 = 0.0333667f;
        x4 = fin(x3);
        return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
    }
    x4 = fin(x3);
    return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
}

// AI_GetAccelB3 (0x13d4298)
float AI_GetAccelB3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7{};
    if (fin(x5) >= 0.0333667f)
    {
        x7 = fin(x5);
        return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
    }
    x5 = 0.0333667f;
    x7 = fin(x5);
    return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
}

// AI_GetAccelC3 (0x13d43f0)
float AI_GetAccelC3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7{};
    if (fin(x6) >= 0.0333667f)
    {
        x7 = fin(x6);
        return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
    }
    x6 = 0.0333667f;
    x7 = fin(x6);
    return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
}

// AI_GetTimeFromAccelC3 (0x13d4540)
float AI_GetTimeFromAccelC3(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x2) + fin(x1);
    if (fin(x4) < 0.099999994f)
        x4 = 0.099999994f;
    const float x6 = fin(x4);
    if (fin(x3) < 0.0f)
        x3 = -x3;
    const float x7 = x5 * 9.0f * x5 + x6 * 12.0f * fin(x3);
    if (x7 < 0.0f)
        return 0.0f;
    return fdiv(x5 * -3.0f + fsqrt(x7), x6);
}

// AI_GetTimeOfCurrMotion (0x13d4958)
float AI_GetTimeOfCurrMotion(gptr<S8114> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9978> p2 = p1->p_01c0;
    if (p2 == 0)
        return 0.0f;
    const float x3 = at<float>(p1->i32_1140 + 68);
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetMotionResourceFrames((uint32_t)p2 + 80, fr, xd, nd, 0x13d4994u);
    return fdiv((float)n1 * fin(p1->f32_01ec), (float)asint(p2->f32_005c) * fin(x3) * fin(x1));
}

// AI_GetCurMotionKind (0x13d49e8)
int32_t AI_GetCurMotionKind(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d49f8u);
    return at<int32_t>(p1 + 448);
}

// AI_GetCurControlMode (0x13d4a08)
int32_t AI_GetCurControlMode(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d4a18u);
    return at<int32_t>(p1 + 1872);
}

// AI_GetInterRatioOutCut (0x13d4a60)
float AI_GetInterRatioOutCut(float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x4);
    const float x7 = fin(x3);
    const float x8 = fin(x2);
    const float x9 = fin(x1);
    if (x9 <= x8)
        return x4;
    if (x7 <= x9)
        return x5;
    const float x10 = x7 - x8;
    if (x10 == 0.0f)
        return x4;
    return fdiv((x9 - x8) * (fin(x5) - x6), x10) + x6;
}

// AI_PlayerParentFlag (0x13d4dc0)
int32_t AI_PlayerParentFlag(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d4dd8u);
    const uint32_t n4 = slot::GetGeometryPointerObject(n3 + 192, xd, nd, 0x13d4de0u);
    return (int32_t)((n4 ^ n1) == 0);
}

// AI_CheckNormZero (0x13d4df8)
int32_t AI_CheckNormZero(gptr<S8140> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0000);
    float x2{};
    if (x1 >= 0.0f)
    {
        if (x1 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    else
    {
        if (-0.0001f >= x1)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    const float x3 = fin(x2);
    float x4{};
    if (x3 >= 0.0f)
    {
        if (x3 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    else
    {
        if (-0.0001f >= x3)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    const float x5 = fin(x4);
    if (x5 >= 0.0f)
    {
        if (x5 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        r_f0 = 0.0001f;
        return 0;
    }
    if (-0.0001f < x5)
    {
        r_f0 = -0.0001f;
        return 0;
    }
    r_f0 = -0.0001f;
    return 1;
}

// AI_GetRandomCircleOfsXZ (0x13d4f38)
float AI_GetRandomCircleOfsXZ(gptr<S8142> p1, float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d4f68u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d4f70u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8{};
    slot::iosGetTableSin(n1, x8, nd, 0x13d4fbcu);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x8) * x7;
    float x9{};
    slot::iosGetTableCos(n1, x9, nd, 0x13d4fd0u);
    p1->i32_000c = 0;
    const float x10 = fin(x9) * x7;
    p1->f32_0008 = x10;
    return x10;
}

// AI_GetRandomCircleOfsXY (0x13d5000)
int32_t AI_GetRandomCircleOfsXY(gptr<S8143> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d5030u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d5038u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8{};
    slot::iosGetTableCos(n1, x8, nd, 0x13d5084u);
    p1->f32_0000 = fin(x8) * x7;
    float x9{};
    const int32_t n2 = slot::iosGetTableSin(n1, x9, nd, 0x13d5094u);
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    const float x10 = fin(-x9) * x7;
    p1->f32_0004 = x10;
    r_f0 = x10;
    return n2;
}

// AI_GetRandomRectOfsXY (0x13d50d0)
void AI_GetRandomRectOfsXY(gptr<S8144> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1);
    const float x8 = fin(x2);
    float x9{};
    uint32_t nd{};
    slot::iosGetRandom(x9, nd, 0x13d5108u);
    const float x10 = fin(x9);
    p1->f32_0000 = (x10 + x10 - 1.0f) * x8;
    float x11{};
    slot::iosGetRandom(x11, nd, 0x13d5124u);
    const float x12 = fin(x11);
    p1->i32_0008 = 0;
    const float x13 = fin(p1->f32_0000);
    p1->i32_000c = 0;
    const float x14 = (x12 + x12 - 1.0f) * x6;
    p1->f32_0004 = x14;
    if (x13 < x7)
    {
        if (x14 >= x5)
            return;
        const float x15 = x13 * fdiv(x8 - x7, x7);
        const float x16 = !(x13 < fin(p1->f32_0008)) ? x7 + x15 : fin(-x1) + x15;
        const float x17 = fin(p1->f32_0004);
        p1->f32_0000 = x16;
        const float x18 = x17 * fdiv(x6 - x5, x5);
        const float x19 = x17 >= 0.0f ? x5 + x18 : fin(-x3) + x18;
        p1->f32_0004 = x19;
    }
}

// AI_GetRandomCylinderOfs (0x13d51e8)
float AI_GetRandomCylinderOfs(gptr<S8148> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x1);
    float x7{};
    uint32_t nd{};
    slot::iosGetRandom(x7, nd, 0x13d522cu);
    const float x8 = fin(x7);
    float x9{};
    slot::iosGetRandom(x9, nd, 0x13d5234u);
    const float x10 = x6 + (fin(x2) - x6) * fin(x9);
    const int32_t n1 = (int16_t)toint(fdiv((x8 + x8) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11{};
    slot::iosGetTableSin(n1, x11, nd, 0x13d5280u);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x11) * x10;
    float x12{};
    slot::iosGetTableCos(n1, x12, nd, 0x13d5294u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x12) * x10;
    float x13{};
    slot::iosGetRandom(x13, nd, 0x13d52a4u);
    float x14{};
    slot::iosGetRandom(x14, nd, 0x13d52acu);
    const float x15 = fin(x14) - 0.5f;
    float x16 = x5 + (fin(x4) - x5) * fin(x13);
    if (x15 >= 0.0f)
    {
        p1->f32_0004 = x16;
        return x15;
    }
    x16 = -x16;
    p1->f32_0004 = x16;
    return x15;
}

// AI_CheckDamage_Bow (0x13d5330)
int32_t AI_CheckDamage_Bow(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5340u);
    int32_t n2{};
    if (p1 == 0)
        n2 = 0;
    else
    {
        if (at<int32_t>(p1) != 3)
            return 0;
        const int32_t n3 = at<int32_t>(p1 + 96);
        if ((uint32_t)(n3 - 1) < 2u)
            return 1;
        if (n3 != 4)
            return 0;
        n2 = 1;
    }
    return n2;
}

// AI_CheckDamage_Impact (0x13d53d0)
int32_t AI_CheckDamage_Impact(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d53e8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d540cu);
        if (n2 == 4)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Sword (0x13d5430)
int32_t AI_CheckDamage_Sword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5448u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d546cu);
        if (n2 == 29)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Reaction (0x13d5490)
int32_t AI_CheckDamage_Reaction(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d54a8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d54ccu);
        if (n2 == 28)
            return 1;
    }
    return 0;
}

// AI_CheckHorseParent (0x13d58e8)
int32_t AI_CheckHorseParent(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d5900u);
    float x1{};
    const uint32_t n3 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x13d5910u);
    if (n3 == 0)
    {
        r_f0 = x1;
        return n3;
    }
    const uint32_t n5 = slot::GetGeometryPointerObject(n2 + 192, x1, nd, 0x13d5924u);
    r_f0 = x1;
    return (int32_t)((n5 ^ n3) == 0);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_013C9158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9158u); e.si(2, nb::gamecore_sub_013C9158(e.i(4))); }
void gamecore_sub_013C9158_0x13c9158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C9158(m, c, r); }
void gamecore_sub_013C9190_0x13c9190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9190u); nb::gamecore_sub_013C9190(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C91A8_0x13c91a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c91a8u); nb::gamecore_sub_013C91A8(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9390_0x13c9390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9390u); nb::gamecore_sub_013C9390(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9578_0x13c9578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9578u); nb::gamecore_sub_013C9578(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9760_0x13c9760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9760u); nb::gamecore_sub_013C9760(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9948_0x13c9948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9948u); nb::gamecore_sub_013C9948(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void tryToCheckCollision6Dir_0x13c9b30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9b30u); float r1; e.si(2, nb::tryToCheckCollision6Dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013CA238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca238u); e.si(2, nb::gamecore_sub_013CA238(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013CA238_0x13ca238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CA238(m, c, r); }
void gamecore_sub_013CA390_0x13ca390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca390u); e.si(2, nb::gamecore_sub_013CA390(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::player_updateAttrStatusAndFindHangPosWithFallDown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb1d8u); float r1; e.si(2, nb::player_updateAttrStatusAndFindHangPosWithFallDown(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void player_updateAttrStatusAndFindHangPosWithFallDown_0x13cb1d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_updateAttrStatusAndFindHangPosWithFallDown(m, c, r); }
void lift_d1::player_initHangPointWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb658u); nb::player_initHangPointWork(e.i(4), e.i(29)); }
void player_initHangPointWork_0x13cb658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_initHangPointWork(m, c, r); }
void lift_d1::player_resetHangPointWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb868u); nb::player_resetHangPointWork(e.i(4)); }
void player_resetHangPointWork_0x13cb868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetHangPointWork(m, c, r); }
void checkdist_0x13cb8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb8a0u); float r1; e.si(2, nb::checkdist(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void attrStatusUpdate_0x13cb9a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb9a8u); e.si(2, nb::attrStatusUpdate(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::player_setEdgeHangPointGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cba28u); float r1; e.si(2, nb::player_setEdgeHangPointGeometry(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setEdgeHangPointGeometry_0x13cba28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setEdgeHangPointGeometry(m, c, r); }
void lift_d1::player_setGripHangPointGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbaa8u); float r1; e.si(2, nb::player_setGripHangPointGeometry(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setGripHangPointGeometry_0x13cbaa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setGripHangPointGeometry(m, c, r); }
void lift_d1::nico_player_colfit_GetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc30u); e.si(2, nb::nico_player_colfit_GetLower(e.i(2), e.i(4), e.i(29))); }
void nico_player_colfit_GetLower_0x13ccc30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetLower(m, c, r); }
void lift_d1::nico_player_colfit_GetUpper(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc78u); e.si(2, nb::nico_player_colfit_GetUpper(e.i(2), e.i(4), e.i(29))); }
void nico_player_colfit_GetUpper_0x13ccc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetUpper(m, c, r); }
void lift_d1::nico_player_avoid_ControlRootY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd340u); float r1; e.si(2, nb::nico_player_avoid_ControlRootY(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_player_avoid_ControlRootY_0x13cd340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_avoid_ControlRootY(m, c, r); }
void lift_d1::player_resetSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd650u); e.si(2, nb::player_resetSlipEffect(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void player_resetSlipEffect_0x13cd650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetSlipEffect(m, c, r); }
void a6ad::SCRGetPlayerTiredParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd688u); float r1; e.si(2, nb::SCRGetPlayerTiredParam(e.i(4), r1)); e.sf(0, r1); }
void SCRGetPlayerTiredParam_0x13cd688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetPlayerTiredParam(m, c, r); }
void lift_d1::SCRPoseidonShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce278u); e.si(2, nb::SCRPoseidonShoot(e.i(4))); }
void SCRPoseidonShoot_0x13ce278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPoseidonShoot(m, c, r); }
void nico_poseidonToothFTexAnimStrat_0x13ce298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce298u); e.si(2, nb::nico_poseidonToothFTexAnimStrat(e.i(29))); }
void nico_poseidonToothFTexAnimEnd_0x13ce2d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce2d8u); e.si(2, nb::nico_poseidonToothFTexAnimEnd(e.i(29))); }
void nico_poseidonToothRTexAnimStrat_0x13ce310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce310u); e.si(2, nb::nico_poseidonToothRTexAnimStrat(e.i(29))); }
void nico_poseidonToothRTexAnimEnd_0x13ce378(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce378u); e.si(2, nb::nico_poseidonToothRTexAnimEnd(e.i(29))); }
void nico_poseidonToothLTexAnimStrat_0x13ce3b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce3b0u); e.si(2, nb::nico_poseidonToothLTexAnimStrat(e.i(29))); }
void nico_poseidonToothLTexAnimEnd_0x13ce418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce418u); e.si(2, nb::nico_poseidonToothLTexAnimEnd(e.i(29))); }
void lift_d1::nico_poseidonToothTexAnimInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce450u); e.si(2, nb::nico_poseidonToothTexAnimInit(e.i(29))); }
void nico_poseidonToothTexAnimInit_0x13ce450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_poseidonToothTexAnimInit(m, c, r); }
void a7ad::gamecore_sub_013CE4D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce4d8u); e.si(2, nb::gamecore_sub_013CE4D8(e.i(4), e.i(29))); }
void gamecore_sub_013CE4D8_0x13ce4d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013CE4D8(m, c, r); }
void SCRConditoinPoseidonPlayerRayChack_0x13ce518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce518u); float r1; e.si(2, nb::SCRConditoinPoseidonPlayerRayChack(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a7ad::SCRFuncPoseidonResetRevolutionDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce680u); e.si(2, nb::SCRFuncPoseidonResetRevolutionDirection(e.i(4), e.i(29))); }
void SCRFuncPoseidonResetRevolutionDirection_0x13ce680(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonResetRevolutionDirection(m, c, r); }
void a7ad::SCRConditionPoseidonGetRevolutionRayChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6a0u); e.si(2, nb::SCRConditionPoseidonGetRevolutionRayChack(e.i(4), e.i(29))); }
void SCRConditionPoseidonGetRevolutionRayChack_0x13ce6a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonGetRevolutionRayChack(m, c, r); }
void a7ad::SCRFuncPoseidonMissAttackInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6c0u); e.si(2, nb::SCRFuncPoseidonMissAttackInit(e.i(4), e.i(5), e.i(29))); }
void SCRFuncPoseidonMissAttackInit_0x13ce6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonMissAttackInit(m, c, r); }
void a7ad::SCRFuncPoseidonMissAttackAdd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6e8u); e.si(2, nb::SCRFuncPoseidonMissAttackAdd(e.i(4), e.i(29))); }
void SCRFuncPoseidonMissAttackAdd_0x13ce6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonMissAttackAdd(m, c, r); }
void a7ad::SCRConditionPoseidonMissAttackCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce710u); e.si(2, nb::SCRConditionPoseidonMissAttackCheck(e.i(4), e.i(29))); }
void SCRConditionPoseidonMissAttackCheck_0x13ce710(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonMissAttackCheck(m, c, r); }
void a7ad::SCRFuncPoseidonSetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce738u); e.si(2, nb::SCRFuncPoseidonSetPlayerTerrLog(e.i(4), e.i(5), e.i(29))); }
void SCRFuncPoseidonSetPlayerTerrLog_0x13ce738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonSetPlayerTerrLog(m, c, r); }
void a7ad::SCRFuncPoseidonResetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce770u); e.si(2, nb::SCRFuncPoseidonResetPlayerTerrLog(e.i(4), e.i(29))); }
void SCRFuncPoseidonResetPlayerTerrLog_0x13ce770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonResetPlayerTerrLog(m, c, r); }
void a7ad::SCRConditionPoseidonGetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce790u); e.si(2, nb::SCRConditionPoseidonGetPlayerTerrLog(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPoseidonGetPlayerTerrLog_0x13ce790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonGetPlayerTerrLog(m, c, r); }
void a7ad::SCRFuncPoseidonAngryCountAdd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce7f0u); e.si(2, nb::SCRFuncPoseidonAngryCountAdd(e.i(4), e.i(29))); }
void SCRFuncPoseidonAngryCountAdd_0x13ce7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryCountAdd(m, c, r); }
void a7ad::SCRFuncPoseidonAngryCountInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce818u); e.si(2, nb::SCRFuncPoseidonAngryCountInit(e.i(4), e.i(29))); }
void SCRFuncPoseidonAngryCountInit_0x13ce818(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryCountInit(m, c, r); }
void a7ad::SCRConditionPoseidonAngryCountChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce838u); e.si(2, nb::SCRConditionPoseidonAngryCountChack(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPoseidonAngryCountChack_0x13ce838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonAngryCountChack(m, c, r); }
void a7ad::SCRConditionPoseidonDamageCoreTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce868u); float r1; e.si(2, nb::SCRConditionPoseidonDamageCoreTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPoseidonDamageCoreTime_0x13ce868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageCoreTime(m, c, r); }
void a7ad::SCRConditionPoseidonDamageFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8a0u); e.si(2, nb::SCRConditionPoseidonDamageFlagSet(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageFlagSet_0x13ce8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageFlagSet(m, c, r); }
void a7ad::SCRConditionPoseidonDamageFlagReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8c8u); e.si(2, nb::SCRConditionPoseidonDamageFlagReset(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageFlagReset_0x13ce8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageFlagReset(m, c, r); }
void a7ad::SCRConditionPoseidonDamageCoreTimeMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8f0u); e.si(2, nb::SCRConditionPoseidonDamageCoreTimeMain(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageCoreTimeMain_0x13ce8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageCoreTimeMain(m, c, r); }
void a7ad::SCRFuncPoseidonAngryMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cea30u); e.si(2, nb::SCRFuncPoseidonAngryMain(e.i(4), e.i(5), e.f(12), e.i(29))); }
void SCRFuncPoseidonAngryMain_0x13cea30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryMain(m, c, r); }
void SCRFuncPoseidonToothMiLTexAnimStrat_0x13cea98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cea98u); e.si(2, nb::SCRFuncPoseidonToothMiLTexAnimStrat(e.i(4), e.i(29))); }
void lift_d1::SCRFuncPoseidonToothMiLTexAnimEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ceb30u); e.si(2, nb::SCRFuncPoseidonToothMiLTexAnimEnd(e.i(4), e.i(29))); }
void SCRFuncPoseidonToothMiLTexAnimEnd_0x13ceb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncPoseidonToothMiLTexAnimEnd(m, c, r); }
void SCRFuncPoseidonToothMiFTexAnimStrat_0x13cebc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cebc0u); e.si(2, nb::SCRFuncPoseidonToothMiFTexAnimStrat(e.i(4), e.i(29))); }
void lift_d1::SCRFuncPoseidonToothMiFTexAnimEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cec58u); e.si(2, nb::SCRFuncPoseidonToothMiFTexAnimEnd(e.i(4), e.i(29))); }
void SCRFuncPoseidonToothMiFTexAnimEnd_0x13cec58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncPoseidonToothMiFTexAnimEnd(m, c, r); }
void SCRFuncPoseidonToothMiRTexAnimStrat_0x13cece8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cece8u); e.si(2, nb::SCRFuncPoseidonToothMiRTexAnimStrat(e.i(4), e.i(29))); }
void lift_d1::SCRFuncPoseidonToothMiRTexAnimEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ced80u); e.si(2, nb::SCRFuncPoseidonToothMiRTexAnimEnd(e.i(4), e.i(29))); }
void SCRFuncPoseidonToothMiRTexAnimEnd_0x13ced80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncPoseidonToothMiRTexAnimEnd(m, c, r); }
void lift_d1::bootprogressivecheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cf228u); nb::bootprogressivecheck(e.i(4), e.i(10), e.i(11), e.i(29)); }
void bootprogressivecheck_0x13cf228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootprogressivecheck(m, c, r); }
void lift_d1::SCRSetDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfa90u); e.sf(0, nb::SCRSetDispFlag(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void SCRSetDispFlag_0x13cfa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetDispFlag(m, c, r); }
void lift_d1::SCRSimpleExecCharaGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb30u); float r1; e.si(2, nb::SCRSimpleExecCharaGeometry(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRSimpleExecCharaGeometry_0x13cfb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSimpleExecCharaGeometry(m, c, r); }
void ps2___execScrLwsOri_0x13cfb68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb68u); float r1; e.si(2, nb::__execScrLwsOri(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013CFEF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfef0u); nb::gamecore_sub_013CFEF0(e.i(29)); }
void gamecore_sub_013CFEF0_0x13cfef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CFEF0(m, c, r); }
void lift_d1::gamecore_sub_013CFF98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cff98u); float r1; e.si(2, nb::gamecore_sub_013CFF98(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CFF98_0x13cff98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CFF98(m, c, r); }
void lift_d1::AddDefaultAIGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01c8u); e.sf(0, nb::AddDefaultAIGroup(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void AddDefaultAIGroup_0x13d01c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddDefaultAIGroup(m, c, r); }
void lift_d1::initdefaultaitask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01f0u); nb::initdefaultaitask(e.i(29)); }
void initdefaultaitask_0x13d01f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initdefaultaitask(m, c, r); }
void _initstage_0x13d0238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0238u); e.si(2, nb::_initstage(e.i(29))); }
void lift_d1::initstage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d02d8u); e.si(2, nb::initstage(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void initstage_0x13d02d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initstage(m, c, r); }
void lift_d1::gamecore_sub_013D0440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0440u); nb::gamecore_sub_013D0440(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D0440_0x13d0440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D0440(m, c, r); }
void lift_d1::gamecore_sub_013D04B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d04b8u); nb::gamecore_sub_013D04B8(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D04B8_0x13d04b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D04B8(m, c, r); }
void a6ad::getBossCloudObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0aa8u); e.si(2, nb::getBossCloudObj()); }
void getBossCloudObj_0x13d0aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossCloudObj(m, c, r); }
void lift_d1::bossCloudStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ab8u); nb::bossCloudStart(); }
void bossCloudStart_0x13d0ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossCloudStart(m, c, r); }
void lift_d1::YattsukeGetSeamlessAreaCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ac8u); nb::YattsukeGetSeamlessAreaCenter(e.i(4), e.i(5)); }
void YattsukeGetSeamlessAreaCenter_0x13d0ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeGetSeamlessAreaCenter(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownAccept(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bc0u); e.si(2, nb::bossDemoPlayerBreakDownAccept()); }
void bossDemoPlayerBreakDownAccept_0x13d0bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownAccept(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bd0u); e.si(2, nb::bossDemoPlayerBreakDownEnd()); }
void bossDemoPlayerBreakDownEnd_0x13d0bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownEnd(m, c, r); }
void a7ad::gamecore_sub_013D15B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15b0u); e.si(2, nb::gamecore_sub_013D15B0(e.i(4), e.i(29))); }
void gamecore_sub_013D15B0_0x13d15b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D15B0(m, c, r); }
void a6ad::AI_UpdateVelocityXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2580u); float r1; e.si(2, nb::AI_UpdateVelocityXYZ(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_UpdateVelocityXYZ_0x13d2580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocityXYZ(m, c, r); }
void lift_d1::AI_GetRandomSphereOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2690u); float r1; e.si(2, nb::AI_GetRandomSphereOfs(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void AI_GetRandomSphereOfs_0x13d2690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomSphereOfs(m, c, r); }
void lift_d1::AI_InitAnimalOptimize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d38a0u); e.sf(0, nb::AI_InitAnimalOptimize(e.i(4))); }
void AI_InitAnimalOptimize_0x13d38a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalOptimize(m, c, r); }
void lift_d1::AI_InitAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3980u); e.si(2, nb::AI_InitAnimalLayout(e.i(4))); }
void AI_InitAnimalLayout_0x13d3980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalLayout(m, c, r); }
void lift_d1::AI_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d39a0u); nb::AI_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13)); }
void AI_SetAnimalLayout_0x13d39a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalLayout(m, c, r); }
void lift_d1::AI_InitAnimalWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a48u); nb::AI_InitAnimalWork(e.i(4), e.i(5)); }
void AI_InitAnimalWork_0x13d3a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalWork(m, c, r); }
void lift_d1::AI_SetAnimalWorkParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a68u); nb::AI_SetAnimalWorkParam(e.i(4), e.i(5)); }
void AI_SetAnimalWorkParam_0x13d3a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalWorkParam(m, c, r); }
void lift_d1::AI_InitGexCommonWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a70u); nb::AI_InitGexCommonWork(e.i(4)); }
void AI_InitGexCommonWork_0x13d3a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitGexCommonWork(m, c, r); }
void lift_d1::AI_InitSurpriseArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a88u); nb::AI_InitSurpriseArrow(e.i(4)); }
void AI_InitSurpriseArrow_0x13d3a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitSurpriseArrow(m, c, r); }
void lift_d1::AI_SetSurprisedArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a98u); nb::AI_SetSurprisedArea(e.i(4), e.f(12)); }
void AI_SetSurprisedArea_0x13d3a98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetSurprisedArea(m, c, r); }
void lift_d1::AI_CheckNearArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3aa0u); float r1; e.si(2, nb::AI_CheckNearArrow(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckNearArrow_0x13d3aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNearArrow(m, c, r); }
void a6ad::AI_UpdateVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3e00u); e.sf(0, nb::AI_UpdateVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_UpdateVelocity2_0x13d3e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocity2(m, c, r); }
void lift_d1::AI_GetRandomVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3ec0u); e.sf(0, nb::AI_GetRandomVelocity(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomVelocity_0x13d3ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomVelocity(m, c, r); }
void lift_d1::AI_GetRandomRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3f60u); e.sf(0, nb::AI_GetRandomRange(e.f(12), e.f(13))); }
void AI_GetRandomRange_0x13d3f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRange(m, c, r); }
void lift_d1::AI_GetAccelB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4008u); e.sf(0, nb::AI_GetAccelB(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelB_0x13d4008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB(m, c, r); }
void lift_d1::AI_GetAccelA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4060u); e.sf(0, nb::AI_GetAccelA(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelA_0x13d4060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA(m, c, r); }
void lift_d1::AI_GetAccelA_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40a8u); e.sf(0, nb::AI_GetAccelA_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelA_at0_0x13d40a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA_at0(m, c, r); }
void lift_d1::AI_GetAccelB_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40f0u); e.sf(0, nb::AI_GetAccelB_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelB_at0_0x13d40f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB_at0(m, c, r); }
void lift_d1::AI_GetAccelA3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4128u); e.sf(0, nb::AI_GetAccelA3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelA3_0x13d4128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA3(m, c, r); }
void lift_d1::AI_GetAccelB3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4298u); e.sf(0, nb::AI_GetAccelB3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelB3_0x13d4298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB3(m, c, r); }
void lift_d1::AI_GetAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d43f0u); e.sf(0, nb::AI_GetAccelC3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelC3_0x13d43f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3(m, c, r); }
void lift_d1::AI_GetTimeFromAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4540u); e.sf(0, nb::AI_GetTimeFromAccelC3(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetTimeFromAccelC3_0x13d4540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeFromAccelC3(m, c, r); }
void a6ad::AI_GetVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45c8u); e.sf(0, nb::AI_GetVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetVelocity2_0x13d45c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetVelocity2(m, c, r); }
void lift_d1::AI_GetVelocity3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45f0u); nb::AI_GetVelocity3(); }
void AI_GetVelocity3_0x13d45f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetVelocity3(m, c, r); }
void lift_d1::AI_GetPosition3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d46d8u); e.sf(0, nb::AI_GetPosition3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetPosition3_0x13d46d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3(m, c, r); }
void lift_d1::AI_GetTimeOfCurrMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4958u); e.sf(0, nb::AI_GetTimeOfCurrMotion(e.i(4), e.f(12), e.i(29))); }
void AI_GetTimeOfCurrMotion_0x13d4958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeOfCurrMotion(m, c, r); }
void lift_d1::AI_GetCurMotionKind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d49e8u); e.si(2, nb::AI_GetCurMotionKind(e.i(4))); }
void AI_GetCurMotionKind_0x13d49e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurMotionKind(m, c, r); }
void lift_d1::AI_GetCurControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a08u); e.si(2, nb::AI_GetCurControlMode(e.i(4))); }
void AI_GetCurControlMode_0x13d4a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurControlMode(m, c, r); }
void lift_d1::AI_GetInterRatioOutCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a60u); e.sf(0, nb::AI_GetInterRatioOutCut(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void AI_GetInterRatioOutCut_0x13d4a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetInterRatioOutCut(m, c, r); }
void lift_d1::AI_GetAreaDistScale2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d08u); e.sf(0, nb::AI_GetAreaDistScale2(e.f(12), e.f(13))); }
void AI_GetAreaDistScale2_0x13d4d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAreaDistScale2(m, c, r); }
void lift_d1::AI_PlayerParentFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4dc0u); e.si(2, nb::AI_PlayerParentFlag(e.i(4), e.i(5), e.i(29))); }
void AI_PlayerParentFlag_0x13d4dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_PlayerParentFlag(m, c, r); }
void lift_d1::AI_CheckNormZero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4df8u); float r1; e.si(2, nb::AI_CheckNormZero(e.i(4), r1)); e.sf(0, r1); }
void AI_CheckNormZero_0x13d4df8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNormZero(m, c, r); }
void lift_d1::AI_GetRandomCircleOfsXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4f38u); e.sf(0, nb::AI_GetRandomCircleOfsXZ(e.i(4), e.f(12), e.f(13))); }
void AI_GetRandomCircleOfsXZ_0x13d4f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCircleOfsXZ(m, c, r); }
void AI_GetRandomCircleOfsXY_0x13d5000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5000u); float r1; e.si(2, nb::AI_GetRandomCircleOfsXY(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void lift_d1::AI_GetRandomRectOfsXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d50d0u); nb::AI_GetRandomRectOfsXY(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void AI_GetRandomRectOfsXY_0x13d50d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRectOfsXY(m, c, r); }
void lift_d1::AI_GetRandomCylinderOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d51e8u); e.sf(0, nb::AI_GetRandomCylinderOfs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomCylinderOfs_0x13d51e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCylinderOfs(m, c, r); }
void lift_d1::AI_GetNegaVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5300u); nb::AI_GetNegaVector(e.i(4), e.i(5)); }
void AI_GetNegaVector_0x13d5300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetNegaVector(m, c, r); }
void lift_d1::AI_CheckDamage_Bow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5330u); e.si(2, nb::AI_CheckDamage_Bow(e.i(5), e.i(29))); }
void AI_CheckDamage_Bow_0x13d5330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Bow(m, c, r); }
void lift_d1::AI_CheckDamage_Impact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d53d0u); e.si(2, nb::AI_CheckDamage_Impact(e.i(5), e.i(29))); }
void AI_CheckDamage_Impact_0x13d53d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Impact(m, c, r); }
void lift_d1::AI_CheckDamage_Sword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5430u); e.si(2, nb::AI_CheckDamage_Sword(e.i(5), e.i(29))); }
void AI_CheckDamage_Sword_0x13d5430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Sword(m, c, r); }
void lift_d1::AI_CheckDamage_Reaction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5490u); e.si(2, nb::AI_CheckDamage_Reaction(e.i(5), e.i(29))); }
void AI_CheckDamage_Reaction_0x13d5490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Reaction(m, c, r); }
void lift_d1::AI_CheckHorseParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d58e8u); float r1; e.si(2, nb::AI_CheckHorseParent(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckHorseParent_0x13d58e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckHorseParent(m, c, r); }
void a6ad::AIDebug_GetFirstObjOfMyGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5958u); e.si(2, nb::AIDebug_GetFirstObjOfMyGroup()); }
void AIDebug_GetFirstObjOfMyGroup_0x13d5958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetFirstObjOfMyGroup(m, c, r); }
void a6ad::AIDebug_GetAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5960u); e.si(2, nb::AIDebug_GetAnimalMode()); }
void AIDebug_GetAnimalMode_0x13d5960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalMode(m, c, r); }
void a6ad::AIDebug_CheckPlayerParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5968u); e.si(2, nb::AIDebug_CheckPlayerParent()); }
void AIDebug_CheckPlayerParent_0x13d5968(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_CheckPlayerParent(m, c, r); }
void a6ad::AIDebug_SetID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5970u); e.si(2, nb::AIDebug_SetID()); }
void AIDebug_SetID_0x13d5970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_SetID(m, c, r); }
void a6ad::AIDebug_GetAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5978u); e.si(2, nb::AIDebug_GetAnimalDispType()); }
void AIDebug_GetAnimalDispType_0x13d5978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispType(m, c, r); }
void a6ad::AIDebug_GetAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5980u); e.si(2, nb::AIDebug_GetAnimalDispID()); }
void AIDebug_GetAnimalDispID_0x13d5980(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispID(m, c, r); }
#endif
