// nb_native_43.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013C9050 (0x13c9050)
float gamecore_sub_013C9050(int32_t n1, int32_t n2, gptr<S7867> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n3{}, n4{};
    float x1{};
    uint32_t p2{};
    n3 = nico_playerGetExpressionChange(n1, fr);
    constructor_expression_change(n3);
    if (n2 >= 3)
    {
        if (n2 >= 13 && (n2 >= 24 || n2 < 14))
            goto L_13c90f8;
        gamecore_sub_013BBE20(fr, n2);
        add_element_expression_change(n3, n2, at<int32_t>(fr + 12), at<int32_t>(fr + 20), fin(at<float>(fr + 4)) * 0.017453292f, fin(at<float>(fr + 8)) * 0.017453292f, fin(at<float>(fr + 16)) * 0.017453292f);
    }
L_13c90f8:;
    n4 = is_doing_nico_sight_on(p1);
    x1 = n4 != 1 ? 0.0f : get_object_local_base_yaw_nico_sight_on(p1, fr);
    p2 = doit_expression_change(n3, n2, n1, x1, fr);
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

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
int32_t tryToCheckCollision6Dir(gptr<S1105> p1, gptr<S7967> p2, gptr<S4069> p3, gptr<S7968> p4, gptr<S7543> p5, gptr<S7541> p6, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint32_t nd{}, n5{}, n11{}, n16{}, n21{}, n26{}, n31{};
    int32_t n2{}, n3{}, n4{}, n6{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n22{}, n23{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n32{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{};
    x2 = g::f32_0146aa90;
    q1 = p5->q_0000;
    p3->q_0000 = q1;
    x3 = fin(p3->f32_0004) + fin(x1);
    p3->f32_0004 = x3;
    p6->f32_0054 = x3;
    p6->f32_0004 = x3;
    p6->f32_0014 = x3;
    p6->f32_0024 = x3;
    p6->f32_0034 = x3;
    p6->f32_0044 = x3;
    vu.hset(2, q1.hi);
    n2 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 80, n1, fr, xd, nd, 0x13c9bbcu);
    if (n2 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9bccu);
        q2 = p2->q_0000;
        x4 = p4->f32_0e34;
        at<q128>(fr + 160) = q2;
        vu.hset(2, q2.hi);
        tick(8);
        n3 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x4, 0.5f, 0.0f, fr);
        if (n3 != 0)
            n4 = 1;
        else
        {
            w1 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9c1cu);
            if (!(0ull < (w1 & 4ull)))
            {
                n5 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9c3cu);
                if ((n5 & 1) == 0)
                {
                    n4 = 0;
                    goto L_13c9c78;
                }
                w2 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9c58u);
                if ((w2 & 2ull) >= 1ull)
                {
                    n4 = 0;
                    goto L_13c9c78;
                }
            }
            n4 = 1;
        }
L_13c9c78:;
        if (n4 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9c88u);
            x5 = -at<float>(fr + 180);
            if (fin(x5) >= fin(x2))
            {
                n6 = 0;
                x5 = x2;
            }
            else
                n6 = 1;
            if (n6 != 0)
                return at<int32_t>(linked<0x13c9ca8u, 0x13c9cb0u>());
            x2 = x5;
        }
    }
    n8 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 64, n1, fr, xd, nd, 0x13c9cccu);
    if (n8 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9cdcu);
        q3 = p2->q_0000;
        x6 = p4->f32_0e34;
        at<q128>(fr + 160) = q3;
        vu.hset(2, q3.hi);
        tick(8);
        n9 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x6, 0.5f, 0.0f, fr);
        if (n9 != 0)
            n10 = 1;
        else
        {
            w3 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9d2cu);
            if (!(0ull < (w3 & 4ull)))
            {
                n11 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9d4cu);
                if ((n11 & 1) == 0)
                {
                    n10 = 0;
                    goto L_13c9d88;
                }
                w4 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9d68u);
                if ((w4 & 2ull) >= 1ull)
                {
                    n10 = 0;
                    goto L_13c9d88;
                }
            }
            n10 = 1;
        }
L_13c9d88:;
        if (n10 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9d98u);
            x7 = -at<float>(fr + 180);
            if (fin(x7) >= fin(x2))
            {
                n12 = 0;
                x7 = x2;
            }
            else
                n12 = 1;
            if (n12 != 0)
                return at<int32_t>(linked<0x13c9db8u, 0x13c9dc0u>());
            x2 = x7;
        }
    }
    n13 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 48, n1, fr, xd, nd, 0x13c9ddcu);
    if (n13 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9decu);
        q4 = p2->q_0000;
        x8 = p4->f32_0e34;
        at<q128>(fr + 160) = q4;
        vu.hset(2, q4.hi);
        tick(8);
        n14 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x8, 0.5f, 0.0f, fr);
        if (n14 != 0)
            n15 = 1;
        else
        {
            w5 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9e3cu);
            if (!(0ull < (w5 & 4ull)))
            {
                n16 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9e5cu);
                if ((n16 & 1) == 0)
                {
                    n15 = 0;
                    goto L_13c9e98;
                }
                w6 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9e78u);
                if ((w6 & 2ull) >= 1ull)
                {
                    n15 = 0;
                    goto L_13c9e98;
                }
            }
            n15 = 1;
        }
L_13c9e98:;
        if (n15 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9ea8u);
            x9 = -at<float>(fr + 180);
            if (fin(x9) >= fin(x2))
            {
                n17 = 0;
                x9 = x2;
            }
            else
                n17 = 1;
            if (n17 != 0)
                return at<int32_t>(linked<0x13c9ec8u, 0x13c9ed0u>());
            x2 = x9;
        }
    }
    n18 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 32, n1, fr, xd, nd, 0x13c9eecu);
    if (n18 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9efcu);
        q5 = p2->q_0000;
        x10 = p4->f32_0e34;
        at<q128>(fr + 160) = q5;
        vu.hset(2, q5.hi);
        tick(8);
        n19 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x10, 0.5f, 0.0f, fr);
        if (n19 != 0)
            n20 = 1;
        else
        {
            w7 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9f4cu);
            if (!(0ull < (w7 & 4ull)))
            {
                n21 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9f6cu);
                if ((n21 & 1) == 0)
                {
                    n20 = 0;
                    goto L_13c9fa8;
                }
                w8 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9f88u);
                if ((w8 & 2ull) >= 1ull)
                {
                    n20 = 0;
                    goto L_13c9fa8;
                }
            }
            n20 = 1;
        }
L_13c9fa8:;
        if (n20 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9fb8u);
            x11 = -at<float>(fr + 180);
            if (fin(x11) >= fin(x2))
            {
                n22 = 0;
                x11 = x2;
            }
            else
                n22 = 1;
            if (n22 != 0)
                return at<int32_t>(linked<0x13c9fd8u, 0x13c9fe0u>());
            x2 = x11;
        }
    }
    n23 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 16, n1, fr, xd, nd, 0x13c9ffcu);
    if (n23 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13ca00cu);
        q6 = p2->q_0000;
        x12 = p4->f32_0e34;
        at<q128>(fr + 160) = q6;
        vu.hset(2, q6.hi);
        tick(8);
        n24 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x12, 0.5f, 0.0f, fr);
        if (n24 != 0)
            n25 = 1;
        else
        {
            w9 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca05cu);
            if (!(0ull < (w9 & 4ull)))
            {
                n26 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca07cu);
                if ((n26 & 1) == 0)
                {
                    n25 = 0;
                    goto L_13ca0b8;
                }
                w10 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca098u);
                if ((w10 & 2ull) >= 1ull)
                {
                    n25 = 0;
                    goto L_13ca0b8;
                }
            }
            n25 = 1;
        }
L_13ca0b8:;
        if (n25 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13ca0c8u);
            x13 = -at<float>(fr + 180);
            if (fin(x13) >= fin(x2))
            {
                n27 = 0;
                x13 = x2;
            }
            else
                n27 = 1;
            if (n27 != 0)
                return at<int32_t>(linked<0x13ca0e8u, 0x13ca0f0u>());
            x2 = x13;
        }
    }
    n28 = slot::SCRGetCollision(p1, p3, p6, n1, fr, xd, nd, 0x13ca10cu);
    if (n28 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13ca11cu);
        q7 = p2->q_0000;
        x14 = p4->f32_0e34;
        at<q128>(fr + 160) = q7;
        vu.hset(2, q7.hi);
        tick(8);
        n29 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x14, 0.5f, 0.0f, fr);
        if (n29 != 0)
            n30 = 1;
        else
        {
            w11 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca16cu);
            if (!(0ull < (w11 & 4ull)))
            {
                n31 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca18cu);
                if ((n31 & 1) == 0)
                {
                    n30 = 0;
                    goto L_13ca1c8;
                }
                w12 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca1a8u);
                if ((w12 & 2ull) >= 1ull)
                {
                    n30 = 0;
                    goto L_13ca1c8;
                }
            }
            n30 = 1;
        }
L_13ca1c8:;
        if (n30 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13ca1d8u);
            n32 = fin(-at<float>(fr + 180)) < fin(x2) ? 1 : 0;
            if (n32 != 0)
                return at<int32_t>(linked<0x13ca1f4u, 0x13ca1fcu>());
        }
    }
    return 0;
}

// gamecore_sub_013CA238 (0x13ca238)
int32_t gamecore_sub_013CA238(gptr<S1105> p1, gptr<S7969> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{}, n4{};
    float xd{}, x1{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{};
    slot::GetGeometryPointerPosition(fr, p1, fr, xd, nd, 0x13ca270u);
    if (n1 == 0)
        n2 = 0;
    else
    {
        tick(8);
        n3 = charrootdyn_detectCharClimbableWall(fr + 16, p1, 1, fr, p2->p_0134, (uint32_t)p2 + 3616, 1.3f, 0.54999995f, 0.5f, 0.0f, fr);
        x1 = at<float>(fr + 72);
        if (n3 == 0)
            n2 = 0;
        else
        {
            if (fin(x1) >= 0.54999995f)
            {
                n4 = 0;
                goto L_13ca31c;
            }
            tick(8);
            n5 = IsGeoColStatus(fr + 80, 0x7c000000ull, 0x18000000ull, fr);
            if (n5 != 0)
            {
                n4 = 0;
                goto L_13ca31c;
            }
            tick(8);
            n6 = IsGeoColStatus(fr + 80, 0x3f800000000000ull, 0x27800000000000ull, fr);
            if (n6 != 0)
            {
                n4 = 0;
                goto L_13ca31c;
            }
            slot::CopyGeometryPointer(p1, fr + 80, xd, nd, 0x13ca314u);
            n2 = 4;
        }
    }
    n4 = n2;
L_13ca31c:;
    tick(8);
    n7 = IsGeoColStatus(p1, 2ull, 2ull, fr);
    tick(8);
    n8 = IsGeoColStatus(p1, 4ull, 4ull, fr);
    tick(8);
    n9 = IsGeoColStatus(p1, 1ull, 1ull, fr);
    if (n7 != 0)
        return n4 | 1;
    if (n8 != 0 || n9 != 0)
        return n4 | 2;
    return n4 | 1;
}

// gamecore_sub_013CA390 (0x13ca390)
int32_t gamecore_sub_013CA390(gptr<S7971> p1, int32_t n1, int32_t n2, uint32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x13ca3d8u);
    tick(8);
    const int32_t n6 = GetCharacterClassMotionInterpNodePosition(fr, n5, p1->p_0004);
    int32_t n7{};
    if (n6 == 0)
        n7 = n3;
    else
    {
        tick(8);
        const int32_t n8 = _SCRGetCollisionTwoBoneRay3D(fr + 16, p1->p_0000, p1->p_0004, g::a_01465880, n4, g::a_013cb8e8, 0, fr);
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

// gamecore_sub_013CA508 (0x13ca508)
int32_t gamecore_sub_013CA508(int32_t n1, int32_t n2, int32_t n3, gptr<S7977> p1, gptr<S3976> p2, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 1024;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n22{}, n17{}, n19{}, n20{}, n18{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n43{}, n44{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, n33{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, n42{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{};
    gptr<S4069> p3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    at<int32_t>(fr + 896) = n1;
    n7 = p2->i32_0000;
    at<int32_t>(fr + 900) = n2;
    at<int32_t>(fr + 908) = n7;
    at<int32_t>(fr + 904) = n3;
    if (n7 == 0)
    {
        n8 = p1;
        n9 = p2;
    }
    else
    {
        slot::GetGeometryPointerPosition(fr + 144, (uint32_t)p2 + 16, fr, xd, nd, 0x13ca564u);
        x1 = vu.get(35);
        x2 = vu.get(41);
        x3 = vu.get(42);
        x4 = vu.get(43);
    }
    p3 = p1->p_0134;
    n10 = slot::isysGroupForFirst(g::a_01465880, 0, n3, n8, n9, n4, n5, n6, fr, x5, nd, 0x13ca580u);
    w1 = vu.hget(2);
    n11 = 0;
    n12 = fr + 16;
    n13 = 0;
    for (;;)
    {
        tick(32);
        if (n10 == 0)
        {
            n14 = 0;
            break;
        }
        n13 = at<int32_t>(n10);
        vu.hset(2, w1);
        tick(8);
        n15 = CheckCollisionInsideOfObjectBoundary(n13, p3, 2.0f, fr, x5);
        w1 = vu.hget(2);
        if (n15 != 0)
        {
            if (n11 >= 32)
            {
                n14 = 1;
                break;
            }
            at<int32_t>(n12) = n13;
            n11 += 1;
            n12 += 4;
        }
        n16 = slot::isysGroupForNext(n10, x5, nd, 0x13ca5a8u);
        n10 = n16;
    }
    if (n13 != 0)
    {
        slot::isysGroupForExit(n13, 0, n17, n18, n19, n20, n21, n22, fr, x5, nd, 0x13ca5f8u);
        w1 = vu.hget(2);
    }
    n23 = n14 == 0 ? n11 : -1;
    at<int32_t>(fr + 912) = n23;
    if (n23 == 0)
        n24 = 0;
    else
    {
        q1 = p3->q_0000;
        at<q128>(fr + 336) = q1;
        n25 = n23 >= 0 ? fr + 16 : g::a_01465880;
        p4 = at<int32_t>(fr + 908) == 0 ? (uint32_t)0 : fr + 144;
        x6 = fin(at<float>(fr + 340)) + -0.5f;
        at<float>(fr + 340) = x6;
        if (p4 == 0 || fin(at<float>(p4 + 4)) - 0.099999994f >= x6)
        {
            n26 = 0;
            w2 = q1.hi;
            x7 = -1.0f;
            for (;;)
            {
                tick(32);
                x8 = fin(x7);
                if (8 == 0)
                    trap(0x13ca68cu);
                n27 = (int16_t)((n26 << 16) / 8);
                vu.hset(2, w2);
                tick(8);
                iosGetTableSin(n27, x9);
                x10 = fin(x9);
                at<int32_t>(fr + 372) = 0;
                at<float>(fr + 368) = x10 + x10;
                tick(8);
                iosGetTableCos(n27, x11);
                x12 = fin(x11);
                w3 = at<uint64_t>(fr + 368);
                at<int32_t>(fr + 380) = 0;
                at<uint64_t>(fr + 352) = w3;
                at<float>(fr + 376) = x12 + x12;
                at<uint64_t>(fr + 360) = at<uint64_t>(fr + 376);
                p5 = fr + 336;
                x13 = at<float>(p5 + 4);
                x14 = at<float>(p5 + 8);
                x15 = at<float>(p5 + 12);
                x16 = at<float>(fr + 356);
                x17 = at<float>(fr + 360);
                p6 = fr + 368;
                at<float>(p6) = vuadd(fin(at<float>(p5)), fin(at<float>(fr + 352)));
                at<float>(p6 + 4) = vuadd(fin(x13), fin(x16));
                at<float>(p6 + 8) = vuadd(fin(x14), fin(x17));
                at<float>(p6 + 12) = x15;
                n28 = at<int32_t>(fr + 912);
                if (n28 < 0)
                {
                    at<int32_t>(fr) = 0;
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n29 = slot::ClipCollisionDirectCallBack(fr + 256, fr + 336, fr + 368, n25, 0, 0, 0, 0, fr, xd, nd, 0x13ca74cu);
                    x1 = vu.get(35);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    x4 = vu.get(43);
                    w2 = vu.hget(2);
                }
                else
                {
                    at<int32_t>(fr) = 0;
                    at<int32_t>(fr + 8) = 0;
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n29 = slot::ClipCollisionDirectCallBackObjAry(fr + 256, fr + 336, fr + 368, n25, n28, 0, 0, 0, fr, xd, nd, 0x13ca71cu);
                    x1 = vu.get(35);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    x4 = vu.get(43);
                    w2 = vu.hget(2);
                }
                if (n29 != 0)
                {
                    x18 = at<float>(fr + 332);
                    p7 = fr + 336;
                    x19 = at<float>(p7 + 12);
                    x20 = vusub(fin(at<float>(fr + 320)), fin(at<float>(p7)));
                    x21 = vusub(fin(at<float>(fr + 324)), fin(at<float>(p7 + 4)));
                    x22 = vusub(fin(at<float>(fr + 328)), fin(at<float>(p7 + 8)));
                    x23 = vumul(x21, x21);
                    x24 = vumul(x22, x22);
                    x25 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x20, x20), x23), x24)) | 0));
                    n30 = x8 < 0.0f || fin(x25) < x8 ? 1 : 0;
                    if (n30 == 0)
                        w2 = (uint64_t)(uint32_t)asint(x24) | sx64(asint(vusub(fin(x18), fin(x19)))) << 32;
                    else
                    {
                        q2 = at<q128>(fr + 320);
                        x26 = p1->f32_0e34;
                        at<q128>(fr + 544) = q2;
                        vu.hset(2, q2.hi);
                        tick(8);
                        n31 = charrootdyn_detectCharClimbableWall(fr + 384, fr + 256, 1, fr + 544, p3, (uint32_t)p1 + 3616, 1e+02f, x26, 0.5f, 0.0f, fr);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        w2 = vu.hget(2);
                        if (n31 != 0)
                            n32 = 1;
                        else
                        {
                            w4 = slot::nico_GetGeometryPointerAttr(fr + 256, fr, xd, nd, 0x13ca7ecu);
                            w2 = vu.hget(2);
                            if (!(0ull < (w4 & 4ull)))
                            {
                                n33 = slot::nico_GetGeometryPointerAttr(fr + 256, fr, xd, nd, 0x13ca80cu);
                                w2 = vu.hget(2);
                                if ((n33 & 1) == 0)
                                {
                                    n32 = 0;
                                    goto L_13ca848;
                                }
                                w5 = slot::nico_GetGeometryPointerAttr(fr + 256, fr, xd, nd, 0x13ca828u);
                                w2 = vu.hget(2);
                                if ((w5 & 2ull) >= 1ull)
                                {
                                    n32 = 0;
                                    goto L_13ca848;
                                }
                            }
                            n32 = 1;
                        }
L_13ca848:;
                        if (n32 != 0)
                        {
                            p8 = fr + 256;
                            p9 = fr + 160;
                            for (;;)
                            {
                                tick(32);
                                w6 = at<uint64_t>(p8 + 8);
                                w7 = at<uint64_t>(p8 + 16);
                                w8 = at<uint64_t>(p8 + 24);
                                at<uint64_t>(p9) = at<uint64_t>(p8);
                                at<uint64_t>(p9 + 8) = w6;
                                at<uint64_t>(p9 + 16) = w7;
                                at<uint64_t>(p9 + 24) = w8;
                                if (p8 + 32 == fr + 320)
                                    break;
                                p8 += 32;
                                p9 += 32;
                            }
                            w9 = at<uint64_t>(fr + 320 + 8);
                            at<uint64_t>(p9 + 32) = at<uint64_t>(fr + 320);
                            at<uint64_t>(p9 + 40) = w9;
                            p10 = fr + 320;
                            x27 = at<float>(p10 + 4);
                            x28 = at<float>(p10 + 8);
                            x29 = at<float>(p10 + 12);
                            p11 = fr + 336;
                            x30 = at<float>(p11 + 4);
                            x31 = at<float>(p11 + 8);
                            x32 = at<float>(p11 + 12);
                            at<float>(fr + 240) = vusub(fin(at<float>(p10)), fin(at<float>(p11)));
                            at<float>(fr + 244) = vusub(fin(x27), fin(x30));
                            at<float>(fr + 248) = vusub(fin(x28), fin(x31));
                            at<float>(fr + 252) = vusub(fin(x29), fin(x32));
                            x7 = x25;
                        }
                    }
                }
                if (n26 + 1 >= 8)
                    break;
                n26 += 1;
            }
        }
        else
            x7 = -1.0f;
        if (0.0f >= fin(x7))
        {
            q3 = p3->q_0000;
            n34 = at<int32_t>(fr + 908);
            at<q128>(fr + 640) = q3;
            p12 = n34 == 0 ? (uint32_t)0 : fr + 144;
            at<int32_t>(fr + 916) = fr + 240;
            x33 = fin(at<float>(fr + 644)) + 0.0f;
            at<float>(fr + 644) = x33;
            if (p12 == 0 || fin(at<float>(p12 + 4)) - 0.099999994f >= x33)
            {
                n35 = 0;
                w1 = q3.hi;
                x34 = -1.0f;
                for (;;)
                {
                    tick(32);
                    x35 = fin(x34);
                    if (8 == 0)
                        trap(0x13ca944u);
                    n36 = (int16_t)((n35 << 16) / 8);
                    vu.hset(2, w1);
                    tick(8);
                    iosGetTableSin(n36, x36);
                    x37 = fin(x36);
                    at<int32_t>(fr + 676) = 0;
                    at<float>(fr + 672) = x37 + x37;
                    tick(8);
                    iosGetTableCos(n36, x38);
                    x39 = fin(x38);
                    w10 = at<uint64_t>(fr + 672);
                    at<int32_t>(fr + 684) = 0;
                    at<uint64_t>(fr + 656) = w10;
                    at<float>(fr + 680) = x39 + x39;
                    at<uint64_t>(fr + 664) = at<uint64_t>(fr + 680);
                    p13 = fr + 640;
                    x40 = at<float>(p13 + 4);
                    x41 = at<float>(p13 + 8);
                    x42 = at<float>(p13 + 12);
                    x43 = at<float>(fr + 660);
                    x44 = at<float>(fr + 664);
                    p14 = fr + 672;
                    at<float>(p14) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 656)));
                    at<float>(p14 + 4) = vuadd(fin(x40), fin(x43));
                    at<float>(p14 + 8) = vuadd(fin(x41), fin(x44));
                    at<float>(p14 + 12) = x42;
                    n37 = at<int32_t>(fr + 912);
                    if (n37 < 0)
                    {
                        at<int32_t>(fr) = 0;
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        n38 = slot::ClipCollisionDirectCallBack(fr + 560, fr + 640, fr + 672, n25, 0, 0, 0, 0, fr, xd, nd, 0x13caa04u);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        w1 = vu.hget(2);
                    }
                    else
                    {
                        at<int32_t>(fr) = 0;
                        at<int32_t>(fr + 8) = 0;
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        n38 = slot::ClipCollisionDirectCallBackObjAry(fr + 560, fr + 640, fr + 672, n25, n37, 0, 0, 0, fr, xd, nd, 0x13ca9d4u);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        w1 = vu.hget(2);
                    }
                    if (n38 != 0)
                    {
                        x45 = at<float>(fr + 636);
                        p15 = fr + 640;
                        x46 = at<float>(p15 + 12);
                        x47 = vusub(fin(at<float>(fr + 624)), fin(at<float>(p15)));
                        x48 = vusub(fin(at<float>(fr + 628)), fin(at<float>(p15 + 4)));
                        x49 = vusub(fin(at<float>(fr + 632)), fin(at<float>(p15 + 8)));
                        x50 = vumul(x48, x48);
                        x51 = vumul(x49, x49);
                        x52 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x47, x47), x50), x51)) | 0));
                        n39 = x35 < 0.0f || fin(x52) < x35 ? 1 : 0;
                        if (n39 == 0)
                            w1 = (uint64_t)(uint32_t)asint(x51) | sx64(asint(vusub(fin(x45), fin(x46)))) << 32;
                        else
                        {
                            q4 = at<q128>(fr + 624);
                            x53 = p1->f32_0e34;
                            at<q128>(fr + 848) = q4;
                            vu.hset(2, q4.hi);
                            tick(8);
                            n40 = charrootdyn_detectCharClimbableWall(fr + 688, fr + 560, 1, fr + 848, p3, (uint32_t)p1 + 3616, 1e+02f, x53, 0.5f, 0.0f, fr);
                            x1 = vu.get(35);
                            x2 = vu.get(41);
                            x3 = vu.get(42);
                            x4 = vu.get(43);
                            w1 = vu.hget(2);
                            if (n40 != 0)
                                n41 = 1;
                            else
                            {
                                w11 = slot::nico_GetGeometryPointerAttr(fr + 560, fr, xd, nd, 0x13caaa4u);
                                w1 = vu.hget(2);
                                if (!(0ull < (w11 & 4ull)))
                                {
                                    n42 = slot::nico_GetGeometryPointerAttr(fr + 560, fr, xd, nd, 0x13caac4u);
                                    w1 = vu.hget(2);
                                    if ((n42 & 1) == 0)
                                    {
                                        n41 = 0;
                                        goto L_13cab00;
                                    }
                                    w12 = slot::nico_GetGeometryPointerAttr(fr + 560, fr, xd, nd, 0x13caae0u);
                                    w1 = vu.hget(2);
                                    if ((w12 & 2ull) >= 1ull)
                                    {
                                        n41 = 0;
                                        goto L_13cab00;
                                    }
                                }
                                n41 = 1;
                            }
L_13cab00:;
                            if (n41 != 0)
                            {
                                p16 = fr + 560;
                                p17 = fr + 160;
                                for (;;)
                                {
                                    tick(32);
                                    w13 = at<uint64_t>(p16 + 8);
                                    w14 = at<uint64_t>(p16 + 16);
                                    w15 = at<uint64_t>(p16 + 24);
                                    at<uint64_t>(p17) = at<uint64_t>(p16);
                                    at<uint64_t>(p17 + 8) = w13;
                                    at<uint64_t>(p17 + 16) = w14;
                                    at<uint64_t>(p17 + 24) = w15;
                                    if (p16 + 32 == fr + 624)
                                        break;
                                    p16 += 32;
                                    p17 += 32;
                                }
                                w16 = at<uint64_t>(fr + 624 + 8);
                                at<uint64_t>(p17 + 32) = at<uint64_t>(fr + 624);
                                at<uint64_t>(p17 + 40) = w16;
                                p18 = at<int32_t>(fr + 916);
                                p19 = fr + 624;
                                x54 = at<float>(p19 + 4);
                                x55 = at<float>(p19 + 8);
                                x56 = at<float>(p19 + 12);
                                p20 = fr + 640;
                                x57 = at<float>(p20 + 4);
                                x58 = at<float>(p20 + 8);
                                x59 = at<float>(p20 + 12);
                                at<float>(p18) = vusub(fin(at<float>(p19)), fin(at<float>(p20)));
                                at<float>(p18 + 4) = vusub(fin(x54), fin(x57));
                                at<float>(p18 + 8) = vusub(fin(x55), fin(x58));
                                at<float>(p18 + 12) = vusub(fin(x56), fin(x59));
                                x34 = x52;
                            }
                        }
                    }
                    if (n35 + 1 >= 8)
                        break;
                    n35 += 1;
                }
            }
            else
            {
                x34 = -1.0f;
                w1 = q3.hi;
            }
            if (0.0f >= fin(x34))
            {
                n24 = 0;
                x5 = 0.0f;
                goto L_13cad1c;
            }
        }
        p21 = fr + 240;
        x60 = fin(at<float>(p21));
        x61 = fin(at<float>(p21 + 4));
        x62 = fin(at<float>(p21 + 8));
        x63 = at<float>(p21 + 12);
        x64 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62))));
        p22 = fr + 240;
        at<float>(p22) = vumul(x60, x64);
        at<float>(p22 + 4) = vumul(x61, x64);
        at<float>(p22 + 8) = vumul(x62, x64);
        at<float>(p22 + 12) = x63;
        x65 = p1->f32_0474;
        x66 = p1->f32_0478;
        x67 = p1->f32_047c;
        x68 = vusub(0.0f, 1.0f);
        at<float>(fr + 880) = vumul(fin(p1->f32_0470), x68);
        at<float>(fr + 884) = vumul(fin(x65), x68);
        at<float>(fr + 888) = vumul(fin(x66), x68);
        at<float>(fr + 892) = x67;
        x69 = fin(at<float>(fr + 240));
        x70 = fin(at<float>(fr + 244));
        x71 = fin(at<float>(fr + 248));
        x1 = at<float>(fr + 252);
        x72 = fin(x1);
        x73 = vuadd(0.0f, 1.0f);
        x74 = vuadd(0.0f, 1.0f);
        x75 = vuadd(0.0f, 1.0f);
        x76 = fin(at<float>(fr + 892));
        x77 = vumul(fin(at<float>(fr + 884)), x75);
        x78 = vumul(fin(at<float>(fr + 888)), x73);
        x79 = vumul(fin(at<float>(fr + 880)), x74);
        x80 = vuadd(x77, vumul(0.0f, 0.0f));
        x81 = vuadd(x78, vumul(0.0f, 0.0f));
        x82 = vuadd(x79, vumul(0.0f, 0.0f));
        x83 = vuadd(x77, vumul(x80, x73));
        x84 = vuadd(x78, vumul(x81, x74));
        x85 = vuadd(x79, vumul(x82, x75));
        x86 = vumul(x80, x83);
        x87 = vumul(x81, x84);
        x88 = vumul(x82, x85);
        x89 = vumul(x81, x85);
        x90 = vumul(x82, x83);
        x91 = vumul(x80, x84);
        x2 = vuadd(vuadd(vuadd(vumul(vusub(x90, vumul(x84, x76)), x69), vumul(vusub(x74, vuadd(vumul(x88, x73), vumul(x87, x74))), x70)), vumul(vuadd(vumul(vuadd(x91, vumul(x85, x76)), x73), vumul(0.0f, 0.0f)), x71)), vumul(0.0f, x72));
        x3 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x89, vumul(x83, x76)), x74), vumul(0.0f, 0.0f)), x69), vumul(vusub(x91, vumul(x85, x76)), x70)), vumul(vusub(x75, vuadd(vumul(x86, x74), vumul(x88, x75))), x71)), vumul(0.0f, x72));
        x4 = vuadd(vuadd(vuadd(vumul(0.0f, x69), vumul(0.0f, x70)), vumul(0.0f, x71)), vumul(1.0f, x72));
        at<float>(fr + 864) = vuadd(vuadd(vuadd(vumul(vusub(x73, vuadd(vumul(x87, x75), vumul(x86, x73))), x69), vumul(vuadd(vumul(vuadd(x90, vumul(x84, x76)), x75), vumul(0.0f, 0.0f)), x70)), vumul(vusub(x89, vumul(x83, x76)), x71)), vumul(0.0f, x72));
        at<float>(fr + 868) = x2;
        at<float>(fr + 872) = x3;
        at<float>(fr + 876) = x4;
        x92 = fin(at<float>(fr + 868));
        at<q128>(at<int32_t>(fr + 900)) = at<q128>(fr + 240);
        q5 = p3->q_0000;
        x93 = at<float>(fr + 228);
        p23 = at<int32_t>(fr + 896);
        at<q128>(p23) = q5;
        at<float>(p23 + 4) = x93;
        p24 = at<int32_t>(linked<0x13cac48u, 0x13cac84u>());
        if (0.70699996f >= x92)
        {
            x94 = fin(at<float>(fr + 872));
            if (x92 >= -0.70699996f)
            {
                if (0.70699996f >= x94)
                {
                    x95 = at<float>(fr + 864);
                    if (x94 >= -0.70699996f)
                    {
                        if (0.70699996f >= fin(x95))
                        {
                            n43 = at<int32_t>(p24 + 4);
                            goto L_13cad08;
                        }
                        p25 = at<int32_t>(linked<0x13cacfcu, 0x13cad00u>());
                    }
                    else
                        p25 = at<int32_t>(linked<0x13cace4u, 0x13cacecu>());
                }
                else
                    p25 = at<int32_t>(linked<0x13cacccu, 0x13cacd4u>());
            }
            else
                p25 = at<int32_t>(linked<0x13cacb0u, 0x13cacb8u>());
        }
        else
            p25 = at<int32_t>(linked<0x13cac88u, 0x13cac90u>());
        n43 = at<int32_t>(p25 + 4);
L_13cad08:;
        n44 = at<int32_t>(fr + 904);
        vu.hset(2, q5.hi);
        slot::CharaCtrlSetScriptCtrlStatus(n44, n43, fr, x5, nd, 0x13cad10u);
        w1 = q5.hi;
        n24 = 1;
    }
L_13cad1c:;
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(2, w1);
    r_f0 = x5;
    return n24;
}

// gamecore_sub_013CAD58 (0x13cad58)
float gamecore_sub_013CAD58(int32_t n1, gptr<S3976> p1, gptr<S7978> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13cad80u);
    tick(8);
    GetCharacterClassMotionInterpNodePosition(fr, n2, at<int32_t>(at<int32_t>(linked<0x13cad84u, 0x13cad88u>()) + 8));
    if (p1->i32_0000 != 0)
    {
        slot::GetGeometryPointerPosition(fr + 32, (uint32_t)p1 + 16, fr, xd, nd, 0x13cadb4u);
        if (fin(at<float>(fr + 36)) - 0.099999994f < fin(at<float>(fr + 4)))
            return 0.099999994f;
    }
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    at<float>(fr + 48) = vumul(fin(p2->f32_0000), 1.3f);
    at<float>(fr + 52) = vumul(fin(x2), 1.3f);
    at<float>(fr + 56) = vumul(fin(x3), 1.3f);
    at<float>(fr + 60) = x4;
    const uint32_t p3 = fr;
    const float x5 = at<float>(p3 + 4);
    const float x6 = at<float>(p3 + 8);
    const float x7 = at<float>(p3 + 12);
    const float x8 = at<float>(fr + 52);
    const float x9 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x5), fin(x8));
    at<float>(fr + 24) = vuadd(fin(x6), fin(x9));
    at<float>(fr + 28) = x7;
    float x1{};
    const int32_t n3 = slot::SCRGetCollisionCallBack(fr + 64, fr, fr + 16, g::a_01465880, g::a_013cb8e8, 0, fr, x1, nd, 0x13cae34u);
    if (n3 != 0)
    {
        tick(8);
        const int32_t n4 = gamecore_sub_013CA238(fr + 64, n2, 1, fr);
        if (n4 != 2)
        {
            if (n4 != 4)
                return 0.0f;
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cae68u, 0x13cae6cu>()) + 4), fr, xd, nd, 0x13cae78u);
            p1->i32_0060 = p1->i32_0060 | 1;
            slot::CopyGeometryPointer((uint32_t)p1 + 112, fr + 64, x1, nd, 0x13cae90u);
            return x1;
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cae98u, 0x13cae9cu>()) + 4), fr, xd, nd, 0x13caea8u);
        p1->i32_0060 = p1->i32_0060 | 2;
        slot::CopyGeometryPointer((uint32_t)p1 + 176, fr + 64, x1, nd, 0x13caec0u);
    }
    return x1;
}

// gamecore_sub_013CAEE0 (0x13caee0)
int32_t gamecore_sub_013CAEE0(int32_t n1, int32_t n2, int32_t n3, gptr<S7979> p1, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 320;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, n7{}, p6{}, p7{}, p8{}, p9{}, n9{}, p10{}, p11{}, n11{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{};
    int32_t n5{}, n6{}, n8{}, n10{}, n14{}, n12{}, n13{};
    uint64_t w1{}, w2{}, w3{};
    at<int32_t>(fr + 208) = n1;
    at<int32_t>(fr + 212) = n2;
    p2 = slot::GetCharacterClass(n3, xd, nd, 0x13caf30u);
    p3 = at<int32_t>(p2 + 316);
    p4 = at<int32_t>(p2 + 308);
    x1 = vuadd(0.0f, 1.0f);
    x2 = vuadd(0.0f, 1.0f);
    x3 = vuadd(0.0f, 1.0f);
    x4 = fin(at<float>(p3 + 12));
    x5 = vumul(fin(at<float>(p3 + 4)), x3);
    x6 = vumul(fin(at<float>(p3 + 8)), x1);
    x7 = vumul(fin(at<float>(p3)), x2);
    x8 = vuadd(x5, vumul(0.0f, 0.0f));
    x9 = vuadd(x6, vumul(0.0f, 0.0f));
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x5, vumul(x8, x1));
    x12 = vuadd(x6, vumul(x9, x2));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vumul(x8, x11);
    x15 = vumul(x9, x12);
    x16 = vumul(x10, x13);
    x17 = vumul(x9, x13);
    x18 = vumul(x10, x11);
    x19 = vumul(x8, x12);
    at<float>(fr) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 4) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    x20 = at<float>(p4 + 4);
    x21 = at<float>(p4 + 8);
    at<float>(fr + 48) = at<float>(p4);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    if (n4 - 1 == -1)
        n5 = 0;
    else
    {
        p5 = p1;
        n6 = n4 - 1;
        n7 = 0;
        for (;;)
        {
            tick(32);
            x22 = at<float>(p5 + 4);
            x23 = at<float>(p5 + 8);
            at<float>(fr + 112) = at<float>(p5);
            at<float>(fr + 116) = x22;
            at<float>(fr + 120) = x23;
            at<float>(fr + 124) = 1.0f;
            w1 = at<uint64_t>(fr + 112);
            x24 = at<float>(p5 + 16);
            x25 = at<float>(p5 + 20);
            w2 = at<uint64_t>(fr + 120);
            at<float>(fr + 128) = at<float>(p5 + 12);
            at<float>(fr + 132) = x24;
            at<float>(fr + 136) = x25;
            at<float>(fr + 140) = 1.0f;
            at<uint64_t>(fr + 96) = w1;
            at<uint64_t>(fr + 104) = w2;
            w3 = at<uint64_t>(fr + 136);
            at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
            at<uint64_t>(fr + 120) = w3;
            x26 = fin(at<float>(fr + 96));
            x27 = fin(at<float>(fr + 100));
            x28 = fin(at<float>(fr + 104));
            x29 = fin(at<float>(fr + 108));
            p6 = fr;
            x30 = at<float>(p6 + 4);
            x31 = at<float>(p6 + 8);
            x32 = at<float>(p6 + 12);
            x33 = at<float>(fr + 20);
            x34 = at<float>(fr + 24);
            x35 = at<float>(fr + 28);
            x36 = at<float>(fr + 36);
            x37 = at<float>(fr + 40);
            x38 = at<float>(fr + 44);
            x39 = at<float>(fr + 52);
            x40 = at<float>(fr + 56);
            x41 = at<float>(fr + 60);
            p7 = fr + 64;
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x26), vumul(fin(at<float>(fr + 16)), x27)), vumul(fin(at<float>(fr + 32)), x28)), vumul(fin(at<float>(fr + 48)), x29));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(fin(x30), x26), vumul(fin(x33), x27)), vumul(fin(x36), x28)), vumul(fin(x39), x29));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(fin(x31), x26), vumul(fin(x34), x27)), vumul(fin(x37), x28)), vumul(fin(x40), x29));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(fin(x32), x26), vumul(fin(x35), x27)), vumul(fin(x38), x28)), vumul(fin(x41), x29));
            x42 = fin(at<float>(fr + 112));
            x43 = fin(at<float>(fr + 116));
            x44 = fin(at<float>(fr + 120));
            x45 = at<float>(fr + 124);
            x46 = fin(x45);
            p8 = fr;
            x47 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 4)), x42), vumul(fin(at<float>(fr + 20)), x43)), vumul(fin(at<float>(fr + 36)), x44)), vumul(fin(at<float>(fr + 52)), x46));
            x48 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 8)), x42), vumul(fin(at<float>(fr + 24)), x43)), vumul(fin(at<float>(fr + 40)), x44)), vumul(fin(at<float>(fr + 56)), x46));
            x49 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 12)), x42), vumul(fin(at<float>(fr + 28)), x43)), vumul(fin(at<float>(fr + 44)), x44)), vumul(fin(at<float>(fr + 60)), x46));
            p9 = fr + 80;
            at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x42), vumul(fin(at<float>(fr + 16)), x43)), vumul(fin(at<float>(fr + 32)), x44)), vumul(fin(at<float>(fr + 48)), x46));
            at<float>(p9 + 4) = x47;
            at<float>(p9 + 8) = x48;
            at<float>(p9 + 12) = x49;
            vu.set(35, x45);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x49);
            n8 = slot::SCRGetCollisionCallBack(fr + 144, fr + 64, fr + 80, g::a_01465880, g::a_013cb8e8, 0, fr, xd, nd, 0x13cb0acu);
            x12 = vu.get(41);
            x13 = vu.get(42);
            if (n8 == 0)
                n5 = n7;
            else
            {
                n9 = at<int32_t>(p5 + 24);
                n10 = n9 & 0x3ffffu;
                p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n10));
                if (p10 != 0 && p10 != g::i32_001e0ed4)
                    p11 = at<int32_t>(p10 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                else
                    p11 = 0;
                if (p11 != 0)
                {
                    tick(8);
                    n14 = IsGeoColStatus(fr + 144, 0x400000000000ull, 0x400000000000ull, fr);
                    if (n14 == 0)
                    {
                        n5 = n7;
                        goto L_13cb194;
                    }
                    slot::CharaCtrlSetScriptCtrlStatus(n3, at<int32_t>(p11 + 4), fr, xd, nd, 0x13cb148u);
                    n5 = n7;
                    goto L_13cb194;
                }
                tick(8);
                n11 = gamecore_sub_013CA238(fr + 144, p2, 1, fr);
                x12 = vu.get(41);
                x13 = vu.get(42);
                n12 = at<int32_t>(fr + 208);
                if ((n11 & 4) != 0)
                {
                    slot::CopyGeometryPointer(n12, fr + 144, xd, nd, 0x13cb178u);
                    n7 = n7 | 1;
                }
                n13 = at<int32_t>(fr + 212);
                if ((n11 & 2) == 0)
                    n5 = n7;
                else
                {
                    slot::CopyGeometryPointer(n13, fr + 144, xd, nd, 0x13cb190u);
                    n5 = n7 | 2;
                }
            }
L_13cb194:;
            if (n6 - 1 == -1)
                break;
            p5 += 32;
            n6 -= 1;
            n7 = n5;
        }
    }
    vu.set(41, x12);
    vu.set(42, x13);
    return n5;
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
            tick(8);
            const int32_t n11 = gamecore_sub_013CAEE0((uint32_t)p1 + 112, (uint32_t)p1 + 176, n1, n8, n10, fr);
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
        {
            tick(8);
            n24 = gamecore_sub_013CA508(fr, fr + 16, n1, p10, p1, slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        }
        else
            n24 = 0;
        if (n24 != 0)
        {
            tick(8);
            gamecore_sub_013CAD58(n1, p1, fr + 16, fr);
        }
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

// gamecore_sub_013CBB10 (0x13cbb10)
float gamecore_sub_013CBB10(gptr<S7982> p1, gptr<S7983> p2, gptr<S7984> p3, gptr<S7985> p4, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const uint32_t p5 = (p1->i32_0014 << 6) + p1->i32_0008;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = at<float>(p5 + 52);
    const float x5 = at<float>(p5 + 56);
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(at<float>(p5 + 48)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = fin(p3->f32_0000);
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p3->f32_0008);
    const float x9 = vumul(x7, x7);
    const float x10 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x6, x6), x9), vumul(x8, x8))) | 0));
    const float x11 = fin(x10);
    const float x12 = fsqrt(x10);
    const float x13 = fin(p4->f32_0000);
    const float x14 = fin(p4->f32_0004);
    const float x15 = fin(p4->f32_0008);
    const float x16 = vumul(x14, x14);
    const float x17 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x13, x13), x16), vumul(x15, x15))) | 0));
    const float x18 = fin(x17);
    const float x19 = fsqrt(x17);
    const float x20 = fin(at<float>(fr));
    const float x21 = fin(at<float>(fr + 4));
    const float x22 = fin(at<float>(fr + 8));
    const float x23 = vumul(x21, x21);
    const float x24 = vumul(x22, x22);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x24) | sx64(asint(at<float>(fr + 12))) << 32;
    const float x25 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x20, x20), x23), x24)) | 0));
    const float x26 = fin(x25);
    const float x27 = fsqrt(x25);
    float x28{}, x29{};
    uint32_t nd{};
    if (x27 >= x12 + x19)
    {
        x28 = 0.0f;
        x29 = 0.0f;
    }
    else
    {
        const float x30 = x27 + x27;
        vu.hset(2, w1);
        float x31{};
        slot::iosGetACosfExact(fdiv(x26 + x18 - x11, x30 * x19), fr, x31, nd, 0x13cbbf4u);
        slot::iosGetACosfExact(fdiv(x26 + x11 - x18, x30 * x12), fr, x28, nd, 0x13cbc10u);
        x29 = fin(x28) + fin(x31);
        if (n1 != 0)
        {
            x28 = -x28;
            x29 = -x29;
        }
    }
    const uint32_t p6 = fr;
    const float x32 = fin(at<float>(p6));
    const float x33 = fin(at<float>(p6 + 4));
    const float x34 = fin(at<float>(p6 + 8));
    const float x35 = at<float>(p6 + 12);
    const float x36 = vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34)));
    const float x37 = vursqrt(1.0f, x36);
    at<float>(fr + 16) = vumul(x32, x37);
    at<float>(fr + 20) = vumul(x33, x37);
    at<float>(fr + 24) = vumul(x34, x37);
    at<float>(fr + 28) = x35;
    const uint32_t p7 = (p1->i32_0014 << 4) + p1->i32_000c;
    const float x38 = at<float>(p7 + 4);
    const float x39 = at<float>(p7 + 8);
    const float x40 = at<float>(p7 + 12);
    const float x41 = vusub(0.0f, 1.0f);
    at<float>(fr + 48) = vumul(fin(at<float>(p7)), x41);
    at<float>(fr + 52) = vumul(fin(x38), x41);
    at<float>(fr + 56) = vumul(fin(x39), x41);
    at<float>(fr + 60) = x40;
    const float x42 = fin(at<float>(fr + 16));
    const float x43 = fin(at<float>(fr + 20));
    const float x44 = fin(at<float>(fr + 24));
    const float x45 = fin(at<float>(fr + 28));
    const float x46 = vuadd(0.0f, 1.0f);
    const float x47 = vuadd(0.0f, 1.0f);
    const float x48 = vuadd(0.0f, 1.0f);
    const float x49 = fin(at<float>(fr + 60));
    const float x50 = vumul(fin(at<float>(fr + 52)), x48);
    const float x51 = vumul(fin(at<float>(fr + 56)), x46);
    const float x52 = vumul(fin(at<float>(fr + 48)), x47);
    const float x53 = vuadd(x50, vumul(0.0f, 0.0f));
    const float x54 = vuadd(x51, vumul(0.0f, 0.0f));
    const float x55 = vuadd(x52, vumul(0.0f, 0.0f));
    const float x56 = vuadd(x50, vumul(x53, x46));
    const float x57 = vuadd(x51, vumul(x54, x47));
    const float x58 = vuadd(x52, vumul(x55, x48));
    const float x59 = vumul(x53, x56);
    const float x60 = vumul(x54, x57);
    const float x61 = vumul(x55, x58);
    const float x62 = vumul(x54, x58);
    const float x63 = vumul(x55, x56);
    const float x64 = vumul(x53, x57);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x46, vuadd(vumul(x60, x48), vumul(x59, x46))), x42), vumul(vuadd(vumul(vuadd(x63, vumul(x57, x49)), x48), vumul(0.0f, 0.0f)), x43)), vumul(vusub(x62, vumul(x56, x49)), x44)), vumul(0.0f, x45));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x63, vumul(x57, x49)), x42), vumul(vusub(x47, vuadd(vumul(x61, x46), vumul(x60, x47))), x43)), vumul(vuadd(vumul(vuadd(x64, vumul(x58, x49)), x46), vumul(0.0f, 0.0f)), x44)), vumul(0.0f, x45));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x62, vumul(x56, x49)), x47), vumul(0.0f, 0.0f)), x42), vumul(vusub(x64, vumul(x58, x49)), x43)), vumul(vusub(x48, vuadd(vumul(x59, x47), vumul(x61, x48))), x44)), vumul(0.0f, x45));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x42), vumul(0.0f, x43)), vumul(0.0f, x44)), vumul(1.0f, x45));
    vu.hset(2, w1);
    vu.set(31, x36);
    float xd{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 64, fr + 32, g::a_001e1010, (uint32_t)p1 + 32, fr, xd, nd, 0x13cbd08u);
    const uint32_t p8 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x65 = fin(at<float>(p8));
    const float x66 = fin(at<float>(p8 + 4));
    const float x67 = fin(at<float>(p8 + 8));
    const float x68 = fin(at<float>(p8 + 12));
    const float x69 = fin(at<float>(fr + 64));
    const float x70 = fin(at<float>(fr + 68));
    const float x71 = fin(at<float>(fr + 72));
    const float x72 = fin(at<float>(fr + 76));
    at<float>(p8) = vuadd(vuadd(vumul(x69, x68), vumul(x65, x72)), vusub(vumul(x70, x67), vumul(x66, x71)));
    at<float>(p8 + 4) = vuadd(vuadd(vumul(x70, x68), vumul(x66, x72)), vusub(vumul(x71, x65), vumul(x67, x69)));
    at<float>(p8 + 8) = vuadd(vuadd(vumul(x71, x68), vumul(x67, x72)), vusub(vumul(x69, x66), vumul(x65, x70)));
    at<float>(p8 + 12) = vusub(vumul(x68, x72), vuadd(vuadd(vumul(x65, x69), vumul(x66, x70)), vumul(x67, x71)));
    const int32_t n2 = p1->i32_0004 + (p1->i32_0014 << 4);
    RotQuaternionXExact(n2, n2, x28, fr);
    return x29;
}

// nico_player_colfit_SetLower (0x13cbda0)
int32_t nico_player_colfit_SetLower(gptr<S7986> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const int32_t n1 = g::i32_011e70e4;
    if (n1 == 0)
        return n1;
    const uint32_t p2 = (uint32_t)p1->p_0010->i32_0008 + (p1->i32_0014 << 6);
    uint32_t nd{};
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(fin(g::f32_011e70e0) * 32768.0f, 3.1415925f)), g::a_001e0fa0, fr, xd, nd, 0x13cbe38u);
    const float x1 = fin(g::f32_001e0f40);
    const float x2 = fin(g::f32_001e0f44);
    const float x3 = fin(g::f32_001e0f48);
    const float x4 = fin(g::f32_001e0f4c);
    const float x5 = fin(at<float>(fr + 16));
    const float x6 = fin(at<float>(fr + 20));
    const float x7 = fin(at<float>(fr + 24));
    const float x8 = fin(at<float>(fr + 28));
    at<float>(fr) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const float x9 = fin(g::f32_011e70c0);
    const float x10 = fin(g::f32_011e70c4);
    const float x11 = fin(g::f32_011e70c8);
    const float x12 = g::f32_011e70cc;
    const float x13 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    const float x14 = vursqrt(1.0f, x13);
    at<float>(fr + 48) = vumul(x9, x14);
    at<float>(fr + 52) = vumul(x10, x14);
    at<float>(fr + 56) = vumul(x11, x14);
    at<float>(fr + 60) = x12;
    vu.set(31, x13);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, g::a_001e1010, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x13cbec0u);
    const float x15 = fin(at<float>(fr));
    const float x16 = fin(at<float>(fr + 4));
    const float x17 = fin(at<float>(fr + 8));
    const float x18 = fin(at<float>(fr + 12));
    const float x19 = fin(at<float>(fr + 32));
    const float x20 = fin(at<float>(fr + 36));
    const float x21 = fin(at<float>(fr + 40));
    const float x22 = fin(at<float>(fr + 44));
    at<float>(fr) = vuadd(vuadd(vumul(x19, x18), vumul(x15, x22)), vusub(vumul(x20, x17), vumul(x16, x21)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x20, x18), vumul(x16, x22)), vusub(vumul(x21, x15), vumul(x17, x19)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x21, x18), vumul(x17, x22)), vusub(vumul(x19, x16), vumul(x15, x20)));
    at<float>(fr + 12) = vusub(vumul(x18, x22), vuadd(vuadd(vumul(x15, x19), vumul(x16, x20)), vumul(x17, x21)));
    const float x23 = at<float>(p2 + 36);
    const float x24 = at<float>(p2 + 40);
    const float x25 = at<float>(p2 + 44);
    const float x26 = vusub(0.0f, 1.0f);
    at<float>(fr + 80) = vumul(fin(at<float>(p2 + 32)), x26);
    at<float>(fr + 84) = vumul(fin(x23), x26);
    at<float>(fr + 88) = vumul(fin(x24), x26);
    at<float>(fr + 92) = x25;
    const float x27 = fin(at<float>(fr + 80));
    const float x28 = fin(at<float>(fr + 84));
    const float x29 = fin(at<float>(fr + 88));
    const float x30 = fin(at<float>(fr + 92));
    const float x31 = fin(at<float>(fr));
    const float x32 = fin(at<float>(fr + 4));
    const float x33 = fin(at<float>(fr + 8));
    const float x34 = fin(at<float>(fr + 12));
    at<float>(fr + 80) = vuadd(vuadd(vumul(x31, x30), vumul(x27, x34)), vusub(vumul(x32, x29), vumul(x28, x33)));
    at<float>(fr + 84) = vuadd(vuadd(vumul(x32, x30), vumul(x28, x34)), vusub(vumul(x33, x27), vumul(x29, x31)));
    at<float>(fr + 88) = vuadd(vuadd(vumul(x33, x30), vumul(x29, x34)), vusub(vumul(x31, x28), vumul(x27, x32)));
    at<float>(fr + 92) = vusub(vumul(x30, x34), vuadd(vuadd(vumul(x27, x31), vumul(x28, x32)), vumul(x29, x33)));
    const float x35 = fin(at<float>(fr + 80));
    const float x36 = fin(at<float>(fr + 84));
    const float x37 = fin(at<float>(fr + 88));
    const float x38 = fin(at<float>(fr + 92));
    const float x39 = vumul(x35, x38);
    const float x40 = vuadd(1.0f, 1.0f);
    at<float>(fr + 96) = vumul(vusub(vumul(x37, x35), vumul(x38, x36)), x40);
    at<float>(fr + 100) = vumul(vuadd(vumul(x37, x36), x39), x40);
    at<float>(fr + 104) = vuadd(vumul(vusub(vusub(0.0f, vumul(x35, x35)), vumul(x36, x36)), x40), 1.0f);
    at<float>(fr + 108) = vusub(1.0f, 1.0f);
    vu.set(31, x39);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 64, fr + 96, g::a_001e0fc0, g::a_001e0fb0, fr, xd, nd, 0x13cbf94u);
    const uint32_t p3 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x41 = fin(at<float>(p2 + 32));
    const float x42 = fin(at<float>(p2 + 36));
    const float x43 = fin(at<float>(p2 + 40));
    const float x44 = fin(at<float>(p2 + 44));
    const float x45 = fin(at<float>(fr + 64));
    const float x46 = fin(at<float>(fr + 68));
    const float x47 = fin(at<float>(fr + 72));
    const float x48 = fin(at<float>(fr + 76));
    at<float>(p3) = vuadd(vuadd(vumul(x45, x44), vumul(x41, x48)), vusub(vumul(x46, x43), vumul(x42, x47)));
    at<float>(p3 + 4) = vuadd(vuadd(vumul(x46, x44), vumul(x42, x48)), vusub(vumul(x47, x41), vumul(x43, x45)));
    at<float>(p3 + 8) = vuadd(vuadd(vumul(x47, x44), vumul(x43, x48)), vusub(vumul(x45, x42), vumul(x41, x46)));
    at<float>(p3 + 12) = vusub(vumul(x44, x48), vuadd(vuadd(vumul(x41, x45), vumul(x42, x46)), vumul(x43, x47)));
    return p3;
}

// nico_player_edgecolfit_Shoulder (0x13cbff8)
int32_t nico_player_edgecolfit_Shoulder(gptr<S7982> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 608;
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p2{}, p3{}, n3{}, p4{}, p5{}, p6{}, p7{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{};
    gptr<S5143> p8{};
    uint64_t w1{}, w2{};
    n1 = p1->i32_0000;
    at<int32_t>(fr + 496) = n1;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13cc03cu);
    g::i32_011e70e4 = 0;
    n2 = at<int32_t>(p2 + 292);
    if (n2 != 0)
    {
        p3 = at<int32_t>(p2 + 452);
        if (p3 != 0)
        {
            n3 = at<int32_t>(p3 + 8);
            n4 = n3 & 0x3ffffu;
            p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 8 - n4));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n5 = 0;
            if (fin(at<float>(p2 + 1828)) >= 1.0f)
            {
                n6 = at<int32_t>(p2 + 192 + 48);
                goto L_13cc0f4;
            }
            if (!(n5 == at<int32_t>(linked<0x13cc0d4u, 0x13cc0d8u>())) && n5 != at<int32_t>(linked<0x13cc0e0u, 0x13cc0e4u>()))
                return linkhi<0x13cc0e0u>();
        }
        n6 = at<int32_t>(p2 + 192 + 48);
L_13cc0f4:;
        if (n6 != 4)
            return 4;
        p5 = at<int32_t>(p2 + 316);
        x1 = fin(at<float>(p5));
        x2 = fin(at<float>(p5 + 4));
        x3 = fin(at<float>(p5 + 8));
        x4 = fin(at<float>(p5 + 12));
        x5 = vuadd(1.0f, 1.0f);
        at<float>(fr + 192) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
        at<float>(fr + 196) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
        at<float>(fr + 200) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
        at<float>(fr + 204) = vusub(1.0f, 1.0f);
        p6 = at<int32_t>(p2 + 316);
        x6 = fin(at<float>(p6));
        x7 = fin(at<float>(p6 + 4));
        x8 = fin(at<float>(p6 + 8));
        x9 = fin(at<float>(p6 + 12));
        x10 = vuadd(1.0f, 1.0f);
        at<float>(fr + 208) = vumul(vuadd(vumul(x7, x6), vumul(x9, x8)), x10);
        at<float>(fr + 212) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x8, x8)), x10), 1.0f);
        at<float>(fr + 216) = vumul(vusub(vuadd(0.0f, vumul(x8, x7)), vumul(x6, x9)), x10);
        at<float>(fr + 220) = vusub(1.0f, 1.0f);
        x11 = at<float>(fr + 196);
        x12 = at<float>(fr + 200);
        x13 = at<float>(fr + 204);
        at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), 0.19999999f);
        at<float>(fr + 196) = vumul(fin(x11), 0.19999999f);
        at<float>(fr + 200) = vumul(fin(x12), 0.19999999f);
        at<float>(fr + 204) = x13;
        x14 = at<float>(fr + 212);
        x15 = at<float>(fr + 216);
        x16 = at<float>(fr + 220);
        at<float>(fr + 208) = vumul(fin(at<float>(fr + 208)), 0.19999999f);
        at<float>(fr + 212) = vumul(fin(x14), 0.19999999f);
        at<float>(fr + 216) = vumul(fin(x15), 0.19999999f);
        at<float>(fr + 220) = x16;
        slot::GetGeometryPointerPosition(fr + 176, p2 + 192, fr, xd, nd, 0x13cc1bcu);
        x17 = at<float>(fr + 180);
        x18 = at<float>(fr + 184);
        x19 = at<float>(fr + 188);
        x20 = at<float>(fr + 196);
        x21 = at<float>(fr + 200);
        at<float>(fr + 176) = vusub(fin(at<float>(fr + 176)), fin(at<float>(fr + 192)));
        at<float>(fr + 180) = vusub(fin(x17), fin(x20));
        at<float>(fr + 184) = vusub(fin(x18), fin(x21));
        at<float>(fr + 188) = x19;
        x22 = at<float>(fr + 180);
        x23 = at<float>(fr + 184);
        x24 = at<float>(fr + 188);
        x25 = at<float>(fr + 212);
        x26 = at<float>(fr + 216);
        at<float>(fr + 176) = vuadd(fin(at<float>(fr + 176)), fin(at<float>(fr + 208)));
        at<float>(fr + 180) = vuadd(fin(x22), fin(x25));
        at<float>(fr + 184) = vuadd(fin(x23), fin(x26));
        at<float>(fr + 188) = x24;
        p7 = at<int32_t>(p2 + 316);
        x27 = fin(at<float>(p7));
        x28 = fin(at<float>(p7 + 4));
        x29 = fin(at<float>(p7 + 8));
        x30 = fin(at<float>(p7 + 12));
        x31 = vumul(x28, x30);
        x32 = vuadd(1.0f, 1.0f);
        at<float>(fr + 224) = vuadd(vumul(vusub(vusub(0.0f, vumul(x28, x28)), vumul(x29, x29)), x32), 1.0f);
        at<float>(fr + 228) = vumul(vuadd(0.0f, vusub(vumul(x28, x27), vumul(x30, x29))), x32);
        at<float>(fr + 232) = vumul(vuadd(vumul(x27, x29), x31), x32);
        at<float>(fr + 236) = vusub(1.0f, 1.0f);
        tick(8);
        p8 = GetGeometryPointerCollisionDB(p2 + 192);
        vu.set(35, x31);
        tick(8);
        n7 = charrootdyn_detectCharClimbableWall(fr + 16, p8, 1, 18772112, fr + 176, p2 + 3616, 0.29999998f, 0.5f, 0.5f, 0.0f, fr);
        x33 = at<float>(fr + 92);
        if (n7 == 0)
        {
            tick(8);
            GetCollisionEdgePointerVertexPoint(fr + 240, p2 + 192, fr);
            slot::CopyGeometryPointer(fr + 256, p2 + 192, xd, nd, 0x13cc2d8u);
            n8 = at<int32_t>(fr + 272);
            tick(8);
            CompletePlaneD(fr + 224, at<int32_t>(fr + 240));
            tick(8);
            x34 = GetPointDistanceFromPlane(fr + 224, 18772112);
            if (fin(x34) >= 0.0f)
            {
                n9 = at<int32_t>(fr + 244);
                n10 = 0;
            }
            else
            {
                if (n8 == 0)
                    at<float>(fr + 268) = 1.0f;
                else
                    at<float>(fr + 268) = 0.0f;
                n9 = at<int32_t>(fr + 244);
                n10 = 1;
            }
            tick(8);
            CompletePlaneD(fr + 224, n9);
            tick(8);
            x35 = GetPointDistanceFromPlane(fr + 224, 18772112);
            if (0.0f < fin(x35))
            {
                if (n8 == 0)
                    at<float>(fr + 256 + 12) = 0.0f;
                else
                    at<float>(fr + 256 + 12) = 1.0f;
                n10 = 1;
            }
            if (n10 == 0)
            {
                tick(8);
                CompletePlaneD(fr + 224, 18772112);
                p9 = at<int32_t>(fr + 240);
                p10 = at<int32_t>(fr + 244);
                x36 = at<float>(p10 + 4);
                x37 = at<float>(p10 + 8);
                x38 = at<float>(p10 + 12);
                x39 = at<float>(p9 + 4);
                x40 = at<float>(p9 + 8);
                at<float>(fr + 320) = vusub(fin(at<float>(p10)), fin(at<float>(p9)));
                at<float>(fr + 324) = vusub(fin(x36), fin(x39));
                at<float>(fr + 328) = vusub(fin(x37), fin(x40));
                at<float>(fr + 332) = x38;
                p11 = fr + 224;
                x41 = vuadd(0.0f, 1.0f);
                x42 = vumul(fin(at<float>(p11 + 4)), fin(at<float>(fr + 324)));
                x43 = vumul(fin(at<float>(p11 + 8)), fin(at<float>(fr + 328)));
                w1 = (uint64_t)(uint32_t)asint(x43) | sx64(asint(at<float>(fr + 332))) << 32;
                x44 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p11)), fin(at<float>(fr + 320)))), vumul(x41, x42)), vumul(x41, x43))) | 0)));
                if (x44 >= 0.0f)
                {
                    if (0.0009999999f >= x44)
                        goto L_13cc468;
                }
                else if (x44 >= -0.0009999999f)
                    goto L_13cc468;
                vu.hset(2, w1);
                tick(8);
                x45 = GetPointDistanceFromPlane(fr + 224, p9);
                x46 = fdiv(fin(-x45), x44);
                p12 = fr + 320;
                x47 = at<float>(p12 + 4);
                x48 = at<float>(p12 + 8);
                x49 = at<float>(p12 + 12);
                p13 = fr + 320;
                at<float>(p13) = vumul(fin(at<float>(p12)), x46);
                at<float>(p13 + 4) = vumul(fin(x47), x46);
                at<float>(p13 + 8) = vumul(fin(x48), x46);
                at<float>(p13 + 12) = x49;
                x50 = at<float>(p9 + 4);
                x51 = at<float>(p9 + 8);
                x52 = at<float>(p9 + 12);
                p14 = fr + 320;
                x53 = at<float>(p14 + 4);
                x54 = at<float>(p14 + 8);
                p15 = fr;
                at<float>(p15) = vuadd(fin(at<float>(p9)), fin(at<float>(p14)));
                at<float>(p15 + 4) = vuadd(fin(x50), fin(x53));
                at<float>(p15 + 8) = vuadd(fin(x51), fin(x54));
                at<float>(p15 + 12) = x52;
                n11 = at<int32_t>(fr + 240);
                goto L_13cc474;
L_13cc468:;
                vu.hset(2, w1);
                tick(8);
                GetPlaneFittingPoint(fr, fr + 224, p10);
            }
            else
                slot::GetGeometryPointerPosition(fr, fr + 256, fr, xd, nd, 0x13cc378u);
            n11 = at<int32_t>(fr + 240);
L_13cc474:;
            p16 = at<int32_t>(fr + 244);
            x55 = at<float>(n11 + 4);
            x56 = at<float>(n11 + 8);
            x57 = at<float>(n11 + 12);
            x58 = at<float>(p16 + 4);
            x59 = at<float>(p16 + 8);
            p17 = fr + 320;
            at<float>(p17) = vusub(fin(at<float>(n11)), fin(at<float>(p16)));
            at<float>(p17 + 4) = vusub(fin(x55), fin(x58));
            at<float>(p17 + 8) = vusub(fin(x56), fin(x59));
            at<float>(p17 + 12) = x57;
            tick(8);
            CompletePlaneD(fr + 320, at<int32_t>(p2 + 308));
            p18 = at<int32_t>(fr + 240);
            p19 = at<int32_t>(fr + 244);
            x60 = at<float>(p19 + 4);
            x61 = at<float>(p19 + 8);
            x62 = at<float>(p19 + 12);
            x63 = at<float>(p18 + 4);
            x64 = at<float>(p18 + 8);
            at<float>(fr + 352) = vusub(fin(at<float>(p19)), fin(at<float>(p18)));
            at<float>(fr + 356) = vusub(fin(x60), fin(x63));
            at<float>(fr + 360) = vusub(fin(x61), fin(x64));
            at<float>(fr + 364) = x62;
            p20 = fr + 320;
            x65 = vuadd(0.0f, 1.0f);
            x66 = vumul(fin(at<float>(p20 + 4)), fin(at<float>(fr + 356)));
            x67 = vumul(fin(at<float>(p20 + 8)), fin(at<float>(fr + 360)));
            w2 = (uint64_t)(uint32_t)asint(x67) | sx64(asint(at<float>(fr + 364))) << 32;
            x68 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p20)), fin(at<float>(fr + 352)))), vumul(x65, x66)), vumul(x65, x67))) | 0)));
            if (x68 >= 0.0f)
            {
                if (0.0009999999f >= x68)
                    goto L_13cc568;
            }
            else if (x68 >= -0.0009999999f)
                goto L_13cc568;
            vu.hset(2, w2);
            tick(8);
            x69 = GetPointDistanceFromPlane(fr + 320, p18);
            x70 = fdiv(fin(-x69), x68);
            p21 = fr + 352;
            x71 = at<float>(p21 + 4);
            x72 = at<float>(p21 + 8);
            x73 = at<float>(p21 + 12);
            p22 = fr + 352;
            at<float>(p22) = vumul(fin(at<float>(p21)), x70);
            at<float>(p22 + 4) = vumul(fin(x71), x70);
            at<float>(p22 + 8) = vumul(fin(x72), x70);
            at<float>(p22 + 12) = x73;
            x74 = at<float>(p18 + 4);
            x75 = at<float>(p18 + 8);
            x76 = at<float>(p18 + 12);
            p23 = fr + 352;
            x77 = at<float>(p23 + 4);
            x78 = at<float>(p23 + 8);
            p24 = fr + 336;
            at<float>(p24) = vuadd(fin(at<float>(p18)), fin(at<float>(p23)));
            at<float>(p24 + 4) = vuadd(fin(x74), fin(x77));
            at<float>(p24 + 8) = vuadd(fin(x75), fin(x78));
            at<float>(p24 + 12) = x76;
            goto L_13cc570;
L_13cc568:;
            vu.hset(2, w2);
            tick(8);
            GetPlaneFittingPoint(fr + 336, fr + 320, p19);
L_13cc570:;
            n12 = slot::GetCharacterClass(at<int32_t>(fr + 496), xd, nd, 0x13cc578u);
            p25 = at<int32_t>(p2 + 316);
            x79 = fin(at<float>(p25));
            x80 = fin(at<float>(p25 + 4));
            x81 = fin(at<float>(p25 + 8));
            x82 = fin(at<float>(p25 + 12));
            x83 = vuadd(1.0f, 1.0f);
            at<float>(fr + 448) = vumul(vuadd(vumul(x80, x79), vumul(x82, x81)), x83);
            at<float>(fr + 452) = vuadd(vumul(vusub(vusub(0.0f, vumul(x79, x79)), vumul(x81, x81)), x83), 1.0f);
            at<float>(fr + 456) = vumul(vusub(vuadd(0.0f, vumul(x81, x80)), vumul(x79, x82)), x83);
            at<float>(fr + 460) = vusub(1.0f, 1.0f);
            x84 = at<float>(fr + 452);
            x85 = at<float>(fr + 456);
            x86 = at<float>(fr + 460);
            at<float>(fr + 448) = vumul(fin(at<float>(fr + 448)), 0.01f);
            at<float>(fr + 452) = vumul(fin(x84), 0.01f);
            at<float>(fr + 456) = vumul(fin(x85), 0.01f);
            at<float>(fr + 460) = x86;
            p26 = fr + 336;
            x87 = at<float>(p26 + 4);
            x88 = at<float>(p26 + 8);
            x89 = at<float>(p26 + 12);
            x90 = at<float>(fr + 452);
            x91 = at<float>(fr + 456);
            at<float>(fr + 464) = vuadd(fin(at<float>(p26)), fin(at<float>(fr + 448)));
            at<float>(fr + 468) = vuadd(fin(x87), fin(x90));
            at<float>(fr + 472) = vuadd(fin(x88), fin(x91));
            at<float>(fr + 476) = x89;
            p27 = fr;
            x92 = at<float>(p27 + 4);
            x93 = at<float>(p27 + 8);
            x94 = at<float>(p27 + 12);
            x95 = at<float>(fr + 452);
            x96 = at<float>(fr + 456);
            at<float>(fr + 480) = vuadd(fin(at<float>(p27)), fin(at<float>(fr + 448)));
            at<float>(fr + 484) = vuadd(fin(x92), fin(x95));
            at<float>(fr + 488) = vuadd(fin(x93), fin(x96));
            at<float>(fr + 492) = x94;
            n13 = slot::ClipCollisionFinderCallBack(fr + 368, fr + 464, fr + 480, n12 + 3616, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cc620u);
            if (n13 != 0)
            {
                x97 = at<float>(fr + 436);
                x98 = at<float>(fr + 440);
                x99 = at<float>(fr + 444);
                x100 = at<float>(fr + 452);
                x101 = at<float>(fr + 456);
                p28 = fr;
                at<float>(p28) = vusub(fin(at<float>(fr + 432)), fin(at<float>(fr + 448)));
                at<float>(p28 + 4) = vusub(fin(x97), fin(x100));
                at<float>(p28 + 8) = vusub(fin(x98), fin(x101));
                at<float>(p28 + 12) = x99;
                x102 = at<float>(fr + 468);
                x103 = at<float>(fr + 472);
                x104 = at<float>(fr + 476);
                x105 = at<float>(fr + 484);
                x106 = at<float>(fr + 488);
                at<float>(fr + 448) = vusub(fin(at<float>(fr + 464)), fin(at<float>(fr + 480)));
                at<float>(fr + 452) = vusub(fin(x102), fin(x105));
                at<float>(fr + 456) = vusub(fin(x103), fin(x106));
                at<float>(fr + 460) = x104;
                x107 = fin(at<float>(fr + 448));
                x108 = fin(at<float>(fr + 452));
                x109 = fin(at<float>(fr + 456));
                x110 = at<float>(fr + 460);
                x111 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x107, x107)), vumul(1.0f, vumul(x108, x108))), vumul(1.0f, vumul(x109, x109))));
                at<float>(fr + 448) = vumul(x107, x111);
                at<float>(fr + 452) = vumul(x108, x111);
                at<float>(fr + 456) = vumul(x109, x111);
                at<float>(fr + 460) = x110;
                x112 = at<float>(fr + 452);
                x113 = at<float>(fr + 456);
                x114 = at<float>(fr + 460);
                at<float>(fr + 448) = vumul(fin(at<float>(fr + 448)), 0.034999996f);
                at<float>(fr + 452) = vumul(fin(x112), 0.034999996f);
                at<float>(fr + 456) = vumul(fin(x113), 0.034999996f);
                at<float>(fr + 460) = x114;
                p29 = fr;
                x115 = at<float>(p29 + 4);
                x116 = at<float>(p29 + 8);
                x117 = at<float>(p29 + 12);
                x118 = at<float>(fr + 452);
                x119 = at<float>(fr + 456);
                p30 = fr;
                at<float>(p30) = vuadd(fin(at<float>(p29)), fin(at<float>(fr + 448)));
                at<float>(p30 + 4) = vuadd(fin(x115), fin(x118));
                at<float>(p30 + 8) = vuadd(fin(x116), fin(x119));
                at<float>(p30 + 12) = x117;
            }
        }
        else
        {
            if (0.0f > fin(x33))
                at<float>(fr + 92) = 0.0f;
            if (fin(at<float>(fr + 80 + 12)) > 1.0f)
                at<float>(fr + 80 + 12) = 1.0f;
            slot::GetGeometryPointerPosition(fr, fr + 80, fr, xd, nd, 0x13cc2b0u);
        }
        x120 = fin(g::f32_011e70a0);
        x121 = fin(g::f32_011e70a4);
        x122 = fin(g::f32_011e70a8);
        x123 = fin(g::f32_011e70ac);
        x124 = p1->f32_0074;
        x125 = p1->f32_0078;
        x126 = p1->f32_007c;
        x127 = p1->f32_0084;
        x128 = p1->f32_0088;
        x129 = p1->f32_008c;
        x130 = p1->f32_0094;
        x131 = p1->f32_0098;
        x132 = p1->f32_009c;
        x133 = p1->f32_00a4;
        x134 = p1->f32_00a8;
        x135 = p1->f32_00ac;
        p31 = fr + 16;
        at<float>(p31) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0070), x120), vumul(fin(p1->f32_0080), x121)), vumul(fin(p1->f32_0090), x122)), vumul(fin(p1->f32_00a0), x123));
        at<float>(p31 + 4) = vuadd(vuadd(vuadd(vumul(fin(x124), x120), vumul(fin(x127), x121)), vumul(fin(x130), x122)), vumul(fin(x133), x123));
        at<float>(p31 + 8) = vuadd(vuadd(vuadd(vumul(fin(x125), x120), vumul(fin(x128), x121)), vumul(fin(x131), x122)), vumul(fin(x134), x123));
        at<float>(p31 + 12) = vuadd(vuadd(vuadd(vumul(fin(x126), x120), vumul(fin(x129), x121)), vumul(fin(x132), x122)), vumul(fin(x135), x123));
        at<float>(fr + 16) = 0.0f;
        at<float>(fr + 28) = 0.0f;
        p32 = fr + 16;
        x136 = fin(at<float>(p32));
        x137 = fin(at<float>(p32 + 4));
        x138 = fin(at<float>(p32 + 8));
        x139 = fin(at<float>(p32 + 12));
        x140 = p1->f32_0034;
        x141 = p1->f32_0038;
        x142 = p1->f32_003c;
        x143 = p1->f32_0044;
        x144 = p1->f32_0048;
        x145 = p1->f32_004c;
        x146 = p1->f32_0054;
        x147 = p1->f32_0058;
        x148 = p1->f32_005c;
        x149 = p1->f32_0064;
        x150 = p1->f32_0068;
        x151 = p1->f32_006c;
        p33 = fr + 16;
        at<float>(p33) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0030), x136), vumul(fin(p1->f32_0040), x137)), vumul(fin(p1->f32_0050), x138)), vumul(fin(p1->f32_0060), x139));
        at<float>(p33 + 4) = vuadd(vuadd(vuadd(vumul(fin(x140), x136), vumul(fin(x143), x137)), vumul(fin(x146), x138)), vumul(fin(x149), x139));
        at<float>(p33 + 8) = vuadd(vuadd(vuadd(vumul(fin(x141), x136), vumul(fin(x144), x137)), vumul(fin(x147), x138)), vumul(fin(x150), x139));
        at<float>(p33 + 12) = vuadd(vuadd(vuadd(vumul(fin(x142), x136), vumul(fin(x145), x137)), vumul(fin(x148), x138)), vumul(fin(x151), x139));
        p34 = fr;
        x152 = at<float>(p34 + 4);
        x153 = at<float>(p34 + 8);
        x154 = at<float>(p34 + 12);
        p35 = fr + 16;
        x155 = at<float>(p35 + 4);
        x156 = at<float>(p35 + 8);
        p36 = fr;
        at<float>(p36) = vuadd(fin(at<float>(p34)), fin(at<float>(p35)));
        at<float>(p36 + 4) = vuadd(fin(x152), fin(x155));
        at<float>(p36 + 8) = vuadd(fin(x153), fin(x156));
        at<float>(p36 + 12) = x154;
        tick(8);
        x157 = gamecore_sub_013CBB10(p1, fr, 18772176, 18772160, 0, fr);
        g::f32_011e70e0 = x157;
        g::i32_011e70e4 = 1;
        n2 = 18743296;
    }
    return n2;
}

// gamecore_sub_013CC788 (0x13cc788)
int32_t gamecore_sub_013CC788(gptr<S7987> p1, gptr<S7982> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 432;
    const int32_t n1 = p2->i32_0000;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x13cc7d8u);
    slot::GetMotionNodeQuaternionPosToolCoord(fr, fr + 64, n1, p2->i32_0014, 1, fr, xd, nd, 0x13cc7f8u);
    const float x1 = fin(at<float>(fr + 64));
    const float x2 = fin(at<float>(fr + 68));
    const float x3 = fin(at<float>(fr + 72));
    const float x4 = fin(at<float>(fr + 76));
    const float x5 = p2->f32_0074;
    const float x6 = p2->f32_0078;
    const float x7 = p2->f32_007c;
    const float x8 = p2->f32_0084;
    const float x9 = p2->f32_0088;
    const float x10 = p2->f32_008c;
    const float x11 = p2->f32_0094;
    const float x12 = p2->f32_0098;
    const float x13 = p2->f32_009c;
    const float x14 = p2->f32_00a4;
    const float x15 = p2->f32_00a8;
    const float x16 = p2->f32_00ac;
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x1), vumul(fin(p2->f32_0080), x2)), vumul(fin(p2->f32_0090), x3)), vumul(fin(p2->f32_00a0), x4));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    const float x17 = fin(g::f32_011e7090);
    const float x18 = fin(g::f32_011e7094);
    const float x19 = fin(g::f32_011e7098);
    const float x20 = fin(g::f32_011e709c);
    const float x21 = p2->f32_0074;
    const float x22 = p2->f32_0078;
    const float x23 = p2->f32_007c;
    const float x24 = p2->f32_0084;
    const float x25 = p2->f32_0088;
    const float x26 = p2->f32_008c;
    const float x27 = p2->f32_0094;
    const float x28 = p2->f32_0098;
    const float x29 = p2->f32_009c;
    const float x30 = p2->f32_00a4;
    const float x31 = p2->f32_00a8;
    const float x32 = p2->f32_00ac;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x17), vumul(fin(p2->f32_0080), x18)), vumul(fin(p2->f32_0090), x19)), vumul(fin(p2->f32_00a0), x20));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x21), x17), vumul(fin(x24), x18)), vumul(fin(x27), x19)), vumul(fin(x30), x20));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x22), x17), vumul(fin(x25), x18)), vumul(fin(x28), x19)), vumul(fin(x31), x20));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x23), x17), vumul(fin(x26), x18)), vumul(fin(x29), x19)), vumul(fin(x32), x20));
    const float x33 = fin(at<float>(p3 + 64));
    const float x34 = fin(at<float>(p3 + 68));
    const float x35 = fin(at<float>(p3 + 72));
    const float x36 = fin(at<float>(p3 + 76));
    const float x37 = p2->f32_0074;
    const float x38 = p2->f32_0078;
    const float x39 = p2->f32_007c;
    const float x40 = p2->f32_0084;
    const float x41 = p2->f32_0088;
    const float x42 = p2->f32_008c;
    const float x43 = p2->f32_0094;
    const float x44 = p2->f32_0098;
    const float x45 = p2->f32_009c;
    const float x46 = p2->f32_00a4;
    const float x47 = p2->f32_00a8;
    const float x48 = p2->f32_00ac;
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x33), vumul(fin(p2->f32_0080), x34)), vumul(fin(p2->f32_0090), x35)), vumul(fin(p2->f32_00a0), x36));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x37), x33), vumul(fin(x40), x34)), vumul(fin(x43), x35)), vumul(fin(x46), x36));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x38), x33), vumul(fin(x41), x34)), vumul(fin(x44), x35)), vumul(fin(x47), x36));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x39), x33), vumul(fin(x42), x34)), vumul(fin(x45), x35)), vumul(fin(x48), x36));
    const float x49 = at<float>(fr + 20);
    const float x50 = at<float>(fr + 24);
    at<float>(fr + 96) = at<float>(fr + 48);
    at<float>(fr + 104) = x50;
    at<float>(fr + 100) = fin(x49) * 0.0f;
    at<float>(fr + 108) = 1.0f;
    const uint64_t w1 = at<uint64_t>(fr + 104);
    at<uint64_t>(fr + 80) = at<uint64_t>(fr + 96);
    at<uint64_t>(fr + 88) = w1;
    const float x51 = fin(at<float>(fr + 80));
    const float x52 = fin(at<float>(fr + 84));
    const float x53 = fin(at<float>(fr + 88));
    const float x54 = fin(at<float>(fr + 92));
    const float x55 = p2->f32_0034;
    const float x56 = p2->f32_0038;
    const float x57 = p2->f32_003c;
    const float x58 = p2->f32_0044;
    const float x59 = p2->f32_0048;
    const float x60 = p2->f32_004c;
    const float x61 = p2->f32_0054;
    const float x62 = p2->f32_0058;
    const float x63 = p2->f32_005c;
    const float x64 = p2->f32_0064;
    const float x65 = p2->f32_0068;
    const float x66 = p2->f32_006c;
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0030), x51), vumul(fin(p2->f32_0040), x52)), vumul(fin(p2->f32_0050), x53)), vumul(fin(p2->f32_0060), x54));
    at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x55), x51), vumul(fin(x58), x52)), vumul(fin(x61), x53)), vumul(fin(x64), x54));
    at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x56), x51), vumul(fin(x59), x52)), vumul(fin(x62), x53)), vumul(fin(x65), x54));
    at<float>(fr + 108) = vuadd(vuadd(vuadd(vumul(fin(x57), x51), vumul(fin(x60), x52)), vumul(fin(x63), x53)), vumul(fin(x66), x54));
    const float x67 = at<float>(fr + 52);
    const float x68 = at<float>(fr + 56);
    const float x69 = at<float>(fr + 60);
    const float x70 = at<float>(fr + 20);
    const float x71 = at<float>(fr + 24);
    at<float>(fr + 192) = vusub(fin(at<float>(fr + 48)), fin(at<float>(fr + 16)));
    at<float>(fr + 196) = vusub(fin(x67), fin(x70));
    at<float>(fr + 200) = vusub(fin(x68), fin(x71));
    at<float>(fr + 204) = x69;
    at<float>(fr + 192) = 0.0f;
    at<float>(fr + 196) = 0.0f;
    const float x72 = fin(at<float>(fr + 192));
    const float x73 = fin(at<float>(fr + 196));
    const float x74 = fin(at<float>(fr + 200));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 224, -32768, g::a_001e0fc0, fr, xd, nd, 0x13cc954u);
    const float x75 = fin(at<float>(p4));
    const float x76 = fin(at<float>(p4 + 4));
    const float x77 = fin(at<float>(p4 + 8));
    const float x78 = fin(at<float>(p4 + 12));
    const float x79 = fin(at<float>(fr + 224));
    const float x80 = fin(at<float>(fr + 228));
    const float x81 = fin(at<float>(fr + 232));
    const float x82 = fin(at<float>(fr + 236));
    at<float>(fr + 208) = vuadd(vuadd(vumul(x79, x78), vumul(x75, x82)), vusub(vumul(x80, x77), vumul(x76, x81)));
    at<float>(fr + 212) = vuadd(vuadd(vumul(x80, x78), vumul(x76, x82)), vusub(vumul(x81, x75), vumul(x77, x79)));
    at<float>(fr + 216) = vuadd(vuadd(vumul(x81, x78), vumul(x77, x82)), vusub(vumul(x79, x76), vumul(x75, x80)));
    at<float>(fr + 220) = vusub(vumul(x78, x82), vuadd(vuadd(vumul(x75, x79), vumul(x76, x80)), vumul(x77, x81)));
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 240, -8192, g::a_001e0fa0, fr, xd, nd, 0x13cc9a0u);
    const float x83 = fin(at<float>(fr + 208));
    const float x84 = fin(at<float>(fr + 212));
    const float x85 = fin(at<float>(fr + 216));
    const float x86 = fin(at<float>(fr + 220));
    const float x87 = fin(at<float>(fr + 240));
    const float x88 = fin(at<float>(fr + 244));
    const float x89 = fin(at<float>(fr + 248));
    const float x90 = fin(at<float>(fr + 252));
    at<float>(fr + 208) = vuadd(vuadd(vumul(x87, x86), vumul(x83, x90)), vusub(vumul(x88, x85), vumul(x84, x89)));
    at<float>(fr + 212) = vuadd(vuadd(vumul(x88, x86), vumul(x84, x90)), vusub(vumul(x89, x83), vumul(x85, x87)));
    at<float>(fr + 216) = vuadd(vuadd(vumul(x89, x86), vumul(x85, x90)), vusub(vumul(x87, x84), vumul(x83, x88)));
    at<float>(fr + 220) = vusub(vumul(x86, x90), vuadd(vuadd(vumul(x83, x87), vumul(x84, x88)), vumul(x85, x89)));
    tick(8);
    float x91{};
    const int32_t n2 = charrootdyn_getCyclicCollisionDetectZYOneWayCB(fr + 112, fr + 96, fr + 208, 4, 1, p3 + 3616, g::a_01374f08, 0, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x72, x72)), vumul(1.0f, vumul(x73, x73))), vumul(1.0f, vumul(x74, x74)))), fr, x91);
    float x92 = vu.get(73);
    float x93 = vu.get(74);
    float x94 = vu.get(75);
    uint64_t w2 = vu.hget(3);
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        const float x95 = fin(at<float>(fr + 176));
        const float x96 = fin(at<float>(fr + 180));
        const float x97 = fin(at<float>(fr + 184));
        const float x98 = fin(at<float>(fr + 188));
        const float x99 = p2->f32_0074;
        const float x100 = p2->f32_0078;
        const float x101 = p2->f32_007c;
        const float x102 = p2->f32_0084;
        const float x103 = p2->f32_0088;
        const float x104 = p2->f32_008c;
        const float x105 = p2->f32_0094;
        const float x106 = p2->f32_0098;
        const float x107 = p2->f32_009c;
        const float x108 = p2->f32_00a4;
        const float x109 = p2->f32_00a8;
        const float x110 = p2->f32_00ac;
        at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x95), vumul(fin(p2->f32_0080), x96)), vumul(fin(p2->f32_0090), x97)), vumul(fin(p2->f32_00a0), x98));
        at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(fin(x99), x95), vumul(fin(x102), x96)), vumul(fin(x105), x97)), vumul(fin(x108), x98));
        at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(fin(x100), x95), vumul(fin(x103), x96)), vumul(fin(x106), x97)), vumul(fin(x109), x98));
        at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(fin(x101), x95), vumul(fin(x104), x96)), vumul(fin(x107), x97)), vumul(fin(x110), x98));
        const float x111 = at<float>(fr + 228);
        const float x112 = at<float>(fr + 232);
        const float x113 = at<float>(fr + 236);
        const float x114 = at<float>(fr + 84);
        const float x115 = at<float>(fr + 88);
        const float x116 = at<float>(fr + 92);
        at<float>(fr + 256) = vusub(fin(at<float>(fr + 224)), fin(at<float>(fr + 80)));
        at<float>(fr + 260) = vusub(fin(x111), fin(x114));
        at<float>(fr + 264) = vusub(fin(x112), fin(x115));
        at<float>(fr + 268) = vusub(fin(x113), fin(x116));
        const float x117 = fin(at<float>(fr + 256));
        const float x118 = fin(at<float>(fr + 260));
        const float x119 = fin(at<float>(fr + 264));
        const float x120 = at<float>(fr + 268);
        const float x121 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x117, x117)), vumul(1.0f, vumul(x118, x118))), vumul(1.0f, vumul(x119, x119))));
        at<float>(fr + 240) = vumul(x117, x121);
        at<float>(fr + 244) = vumul(x118, x121);
        at<float>(fr + 248) = vumul(x119, x121);
        at<float>(fr + 252) = x120;
        const float x122 = at<float>(fr + 52);
        const float x123 = at<float>(fr + 56);
        const float x124 = at<float>(fr + 60);
        const float x125 = at<float>(fr + 84);
        const float x126 = at<float>(fr + 88);
        const float x127 = at<float>(fr + 92);
        at<float>(fr + 272) = vusub(fin(at<float>(fr + 48)), fin(at<float>(fr + 80)));
        at<float>(fr + 276) = vusub(fin(x122), fin(x125));
        at<float>(fr + 280) = vusub(fin(x123), fin(x126));
        at<float>(fr + 284) = vusub(fin(x124), fin(x127));
        const float x128 = fin(at<float>(fr + 272));
        const float x129 = fin(at<float>(fr + 276));
        const float x130 = fin(at<float>(fr + 280));
        const float x131 = at<float>(fr + 284);
        const float x132 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x128, x128)), vumul(1.0f, vumul(x129, x129))), vumul(1.0f, vumul(x130, x130))));
        at<float>(fr + 272) = vumul(x128, x132);
        at<float>(fr + 276) = vumul(x129, x132);
        at<float>(fr + 280) = vumul(x130, x132);
        at<float>(fr + 284) = x131;
        x91 = at<float>(fr + 244);
        const float x133 = fin(x91);
        const float x134 = at<float>(fr + 276);
        q128 q1 = at<q128>(fr + 176);
        if (fin(x134) >= x133)
        {
            if (x133 > 0.0f)
            {
                w2 = q1.hi;
                n3 = 0;
            }
            else
            {
                vu.hset(3, q1.hi);
                float x135{};
                slot::iosGetASinfExact(x134, fr, x135, nd, 0x13ccadcu);
                const uint32_t p5 = at<int32_t>(p3 + 316);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 304, (int16_t)toint(fdiv(fin(x135) * 32768.0f, 3.1415925f)), g::a_001e0fa0, fr, x91, nd, 0x13ccb28u);
                const float x136 = fin(at<float>(p5));
                const float x137 = fin(at<float>(p5 + 4));
                const float x138 = fin(at<float>(p5 + 8));
                const float x139 = fin(at<float>(p5 + 12));
                const float x140 = fin(at<float>(fr + 304));
                const float x141 = fin(at<float>(fr + 308));
                const float x142 = fin(at<float>(fr + 312));
                const float x143 = fin(at<float>(fr + 316));
                at<float>(fr + 288) = vuadd(vuadd(vumul(x140, x139), vumul(x136, x143)), vusub(vumul(x141, x138), vumul(x137, x142)));
                at<float>(fr + 292) = vuadd(vuadd(vumul(x141, x139), vumul(x137, x143)), vusub(vumul(x142, x136), vumul(x138, x140)));
                at<float>(fr + 296) = vuadd(vuadd(vumul(x142, x139), vumul(x138, x143)), vusub(vumul(x140, x137), vumul(x136, x141)));
                at<float>(fr + 300) = vusub(vumul(x139, x143), vuadd(vuadd(vumul(x136, x140), vumul(x137, x141)), vumul(x138, x142)));
                at<float>(fr + 268) = 1.0f;
                const float x144 = fin(at<float>(fr + 256));
                const float x145 = fin(at<float>(fr + 260));
                const float x146 = fin(at<float>(fr + 264));
                const float x147 = fin(at<float>(fr + 268));
                x92 = at<float>(fr + 100);
                x93 = at<float>(fr + 104);
                const float x148 = vuadd(0.0f, 1.0f);
                const float x149 = vuadd(0.0f, 1.0f);
                const float x150 = vuadd(0.0f, 1.0f);
                const float x151 = fin(at<float>(fr + 300));
                const float x152 = vumul(fin(at<float>(fr + 292)), x150);
                const float x153 = vumul(fin(at<float>(fr + 296)), x148);
                const float x154 = vumul(fin(at<float>(fr + 288)), x149);
                const float x155 = vuadd(x152, vumul(0.0f, 0.0f));
                const float x156 = vuadd(x153, vumul(0.0f, 0.0f));
                const float x157 = vuadd(x154, vumul(0.0f, 0.0f));
                const float x158 = vuadd(x152, vumul(x155, x148));
                const float x159 = vuadd(x153, vumul(x156, x149));
                const float x160 = vuadd(x154, vumul(x157, x150));
                const float x161 = vumul(x155, x158);
                const float x162 = vumul(x156, x159);
                const float x163 = vumul(x157, x160);
                const float x164 = vumul(x156, x160);
                const float x165 = vumul(x157, x158);
                const float x166 = vumul(x155, x159);
                p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x148, vuadd(vumul(x162, x150), vumul(x161, x148))), x144), vumul(vuadd(vumul(vuadd(x165, vumul(x159, x151)), x150), vumul(0.0f, 0.0f)), x145)), vumul(vusub(x164, vumul(x158, x151)), x146)), vumul(fin(at<float>(fr + 96)), x147));
                p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x165, vumul(x159, x151)), x144), vumul(vusub(x149, vuadd(vumul(x163, x148), vumul(x162, x149))), x145)), vumul(vuadd(vumul(vuadd(x166, vumul(x160, x151)), x148), vumul(0.0f, 0.0f)), x146)), vumul(fin(x92), x147));
                p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x164, vumul(x158, x151)), x149), vumul(0.0f, 0.0f)), x144), vumul(vusub(x166, vumul(x160, x151)), x145)), vumul(vusub(x150, vuadd(vumul(x161, x149), vumul(x163, x150))), x146)), vumul(fin(x93), x147));
                p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x144), vumul(0.0f, x145)), vumul(0.0f, x146)), vumul(1.0f, x147));
                x94 = 1.0f;
                w2 = q1.hi;
                n3 = 1;
            }
        }
        else
        {
            p1->q_0000 = q1;
            w2 = q1.hi;
            n3 = 1;
        }
    }
    vu.set(73, x92);
    vu.set(74, x93);
    vu.set(75, x94);
    vu.hset(3, w2);
    r_f0 = x91;
    return n3;
}

// nico_player_colfit_GetLower (0x13ccc30)
int32_t nico_player_colfit_GetLower(gptr<S7450> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    nico_IK_getAddSubPosition(18772144, p1, 18772144, fr);
    q128 q1 = g::q_011e70b0;
    g::q_011e70c0 = q1;
    vu.hset(3, q1.hi);
    return 18772160;
}

// nico_player_colfit_GetUpper (0x13ccc78)
int32_t nico_player_colfit_GetUpper(int32_t n1, uint32_t sp)
{
    return nico_IK_getAddSubPosition(18772176, n1, g::a_001e0fd0, sp);
}

// nico_player_edgecolfit_HandEffector (0x13ccca0)
int32_t nico_player_edgecolfit_HandEffector(gptr<S7993> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772112, n1, p1->i32_0014, 1, fr, xd, nd, 0x13cccdcu);
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772128, n1, p1->i32_0014, 0, fr, xd, nd, 0x13cccf8u);
    const uint32_t n2 = p1->i32_0014;
    const gptr<S9973> p2 = p1->p_0010;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccd14u);
    const uint32_t p4 = ((n2 & 0xfffeffffu) << 6) + p2->i32_0024;
    const float x1 = at<float>(p4 + 20);
    const float x2 = at<float>(p4 + 24);
    const float x3 = at<float>(p4 + 28);
    const float x4 = at<float>(p3 + 148);
    const float x5 = at<float>(p3 + 152);
    g::f32_011e70b0 = vumul(fin(at<float>(p4 + 16)), fin(at<float>(p3 + 144)));
    g::f32_011e70b4 = vumul(fin(x1), fin(x4));
    g::f32_011e70b8 = vumul(fin(x2), fin(x5));
    g::f32_011e70bc = x3;
    return p3 + 144;
}

// nico_player_colfit_HandEffector (0x13ccd60)
int32_t nico_player_colfit_HandEffector(gptr<S7994> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772128, n1, p1->i32_0014, 0, fr, xd, nd, 0x13ccd9cu);
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772112, n1, p1->i32_0014, 1, fr, xd, nd, 0x13ccdb8u);
    const uint32_t n2 = p1->i32_0014;
    const gptr<S9974> p2 = p1->p_0010;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccdd4u);
    const uint32_t p4 = ((n2 & 0xfffeffffu) << 6) + p2->i32_0024;
    const float x1 = at<float>(p4 + 20);
    const float x2 = at<float>(p4 + 24);
    const float x3 = at<float>(p4 + 28);
    const float x4 = at<float>(p3 + 148);
    const float x5 = at<float>(p3 + 152);
    g::f32_011e70b0 = vumul(fin(at<float>(p4 + 16)), fin(at<float>(p3 + 144)));
    g::f32_011e70b4 = vumul(fin(x1), fin(x4));
    g::f32_011e70b8 = vumul(fin(x2), fin(x5));
    g::f32_011e70bc = x3;
    return p3 + 144;
}

// nico_player_colfit_Shoulder (0x13cce20)
int32_t nico_player_colfit_Shoulder(gptr<S7982> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    float x1{};
    const int32_t n1 = gamecore_sub_013CC788(fr, p1, fr, x1);
    g::i32_011e70e4 = n1;
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    x1 = gamecore_sub_013CBB10(p1, fr, 18772176, 18772160, 0, fr);
    g::f32_011e70e0 = x1;
    r_f0 = x1;
    return 18743296;
}

// nico_player_pendulum_HandEffector (0x13ccea0)
int32_t nico_player_pendulum_HandEffector(gptr<S7995> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772112, n1, p1->i32_0014, 1, fr, xd, nd, 0x13ccedcu);
    const float x1 = fin(g::f32_011e7090);
    const float x2 = fin(g::f32_011e7094);
    const float x3 = fin(g::f32_011e7098);
    const float x4 = fin(g::f32_011e709c);
    const float x5 = p1->f32_0074;
    const float x6 = p1->f32_0078;
    const float x7 = p1->f32_007c;
    const float x8 = p1->f32_0084;
    const float x9 = p1->f32_0088;
    const float x10 = p1->f32_008c;
    const float x11 = p1->f32_0094;
    const float x12 = p1->f32_0098;
    const float x13 = p1->f32_009c;
    const float x14 = p1->f32_00a4;
    const float x15 = p1->f32_00a8;
    const float x16 = p1->f32_00ac;
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0070), x1), vumul(fin(p1->f32_0080), x2)), vumul(fin(p1->f32_0090), x3)), vumul(fin(p1->f32_00a0), x4));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccf14u);
    if (at<int32_t>(p2 + 292) == 0)
    {
        g::i32_011e70e4 = 0;
        return 18743296;
    }
    const gptr<S9975> p3 = p1->p_0010;
    const uint32_t n3 = p1->i32_0014;
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccf38u);
    const uint32_t p5 = ((n3 & 0xfffeffffu) << 6) + p3->i32_0024;
    const float x17 = at<float>(p5 + 20);
    const float x18 = at<float>(p5 + 24);
    const float x19 = at<float>(p5 + 28);
    const float x20 = at<float>(p4 + 148);
    const float x21 = at<float>(p4 + 152);
    g::f32_011e70b0 = vumul(fin(at<float>(p5 + 16)), fin(at<float>(p4 + 144)));
    g::f32_011e70b4 = vumul(fin(x17), fin(x20));
    g::f32_011e70b8 = vumul(fin(x18), fin(x21));
    g::f32_011e70bc = x19;
    g::i32_011e70e4 = 1;
    return 1;
}

// nico_player_pendulum_Shoulder (0x13ccf98)
int32_t nico_player_pendulum_Shoulder(gptr<S7982> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0000;
    if (g::i32_011e70e4 == 0)
        return 18743296;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccfc0u);
    slot::GetGeometryPointerPosition(fr, n2 + 192, fr, xd, nd, 0x13ccfccu);
    q128 q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    vu.hset(2, q1.hi);
    const float x1 = gamecore_sub_013CBB10(p1, fr + 16, 18772176, 18772160, 0, fr);
    g::f32_011e70e0 = x1;
    return 18743296;
}

// nico_player_pendulum_FootEffector (0x13cd018)
uint32_t nico_player_pendulum_FootEffector(gptr<S7996> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    const gptr<S9976> p2 = p1->p_0010;
    const uint32_t n2 = p1->i32_0014;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cd054u);
    const uint32_t n3 = (n2 & 0xfffeffffu) << 6;
    const uint32_t p4 = n3 + p2->i32_0024;
    const float x1 = at<float>(p4 + 20);
    const float x2 = at<float>(p4 + 24);
    const float x3 = at<float>(p4 + 28);
    const float x4 = at<float>(p3 + 148);
    const float x5 = at<float>(p3 + 152);
    g::f32_011e70b0 = vumul(fin(at<float>(p4 + 16)), fin(at<float>(p3 + 144)));
    g::f32_011e70b4 = vumul(fin(x1), fin(x4));
    g::f32_011e70b8 = vumul(fin(x2), fin(x5));
    g::f32_011e70bc = x3;
    lib::memset(fr, 0, 16);
    at<float>(fr + 8) = -0.14999999f;
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cd0a8u);
    const uint32_t p6 = (at<int32_t>(n3 + (uint32_t)p1->p_0010->i32_0024 + 48) << 6) + at<int32_t>(p5 + 344);
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    const float x10 = at<float>(p6 + 4);
    const float x11 = at<float>(p6 + 8);
    const float x12 = at<float>(p6 + 12);
    const float x13 = at<float>(p6 + 20);
    const float x14 = at<float>(p6 + 24);
    const float x15 = at<float>(p6 + 28);
    const float x16 = at<float>(p6 + 36);
    const float x17 = at<float>(p6 + 40);
    const float x18 = at<float>(p6 + 44);
    const float x19 = at<float>(p6 + 52);
    const float x20 = at<float>(p6 + 56);
    const float x21 = at<float>(p6 + 60);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x6), vumul(fin(at<float>(p6 + 16)), x7)), vumul(fin(at<float>(p6 + 32)), x8)), vumul(fin(at<float>(p6 + 48)), x9));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x10), x6), vumul(fin(x13), x7)), vumul(fin(x16), x8)), vumul(fin(x19), x9));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x11), x6), vumul(fin(x14), x7)), vumul(fin(x17), x8)), vumul(fin(x20), x9));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x12), x6), vumul(fin(x15), x7)), vumul(fin(x18), x8)), vumul(fin(x21), x9));
    const float x22 = g::f32_011e70b4;
    const float x23 = g::f32_011e70b8;
    const float x24 = g::f32_011e70bc;
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    g::f32_011e70b0 = vuadd(fin(g::f32_011e70b0), fin(at<float>(fr)));
    g::f32_011e70b4 = vuadd(fin(x22), fin(x25));
    g::f32_011e70b8 = vuadd(fin(x23), fin(x26));
    g::f32_011e70bc = x24;
    float x27{};
    const uint32_t p7 = slot::GetLayoutClass(n1, fr, x27, nd, 0x13cd104u);
    const uint32_t p8 = (at<int32_t>(n3 + (uint32_t)p1->p_0010->i32_0024 + 48) << 6) + at<int32_t>(p7 + 344);
    const float x28 = fin(g::f32_011e70b0);
    const float x29 = fin(g::f32_011e70b4);
    const float x30 = fin(g::f32_011e70b8);
    const float x31 = fin(g::f32_011e70bc);
    const float x32 = at<float>(p8 + 4);
    const float x33 = at<float>(p8 + 8);
    const float x34 = at<float>(p8 + 12);
    const float x35 = at<float>(p8 + 20);
    const float x36 = at<float>(p8 + 24);
    const float x37 = at<float>(p8 + 28);
    const float x38 = at<float>(p8 + 36);
    const float x39 = at<float>(p8 + 40);
    const float x40 = at<float>(p8 + 44);
    const float x41 = at<float>(p8 + 52);
    const float x42 = at<float>(p8 + 56);
    const float x43 = at<float>(p8 + 60);
    g::f32_011e7090 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x28), vumul(fin(at<float>(p8 + 16)), x29)), vumul(fin(at<float>(p8 + 32)), x30)), vumul(fin(at<float>(p8 + 48)), x31));
    g::f32_011e7094 = vuadd(vuadd(vuadd(vumul(fin(x32), x28), vumul(fin(x35), x29)), vumul(fin(x38), x30)), vumul(fin(x41), x31));
    g::f32_011e7098 = vuadd(vuadd(vuadd(vumul(fin(x33), x28), vumul(fin(x36), x29)), vumul(fin(x39), x30)), vumul(fin(x42), x31));
    g::f32_011e709c = vuadd(vuadd(vuadd(vumul(fin(x34), x28), vumul(fin(x37), x29)), vumul(fin(x40), x30)), vumul(fin(x43), x31));
    r_f0 = x27;
    return p8;
}

// nico_player_pendulum_Leg (0x13cd170)
int32_t nico_player_pendulum_Leg(gptr<S7982> p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x13cd194u);
    const float x1 = g::f32_011e7094;
    const float x2 = g::f32_011e7098;
    const float x3 = g::f32_011e709c;
    const float x4 = p1->f32_0024;
    const float x5 = p1->f32_0028;
    at<float>(fr + 80) = vuadd(fin(g::f32_011e7090), fin(p1->f32_0020));
    at<float>(fr + 84) = vuadd(fin(x1), fin(x4));
    at<float>(fr + 88) = vuadd(fin(x2), fin(x5));
    at<float>(fr + 92) = x3;
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, fr + 80, 18772112, n1 + 3616, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd1c8u);
    g::i32_011e70e4 = n2;
    if (n2 == 0)
        return n2;
    tick(8);
    const float x6 = gamecore_sub_013CBB10(p1, fr + 64, 18772176, 18772160, 1, fr);
    g::f32_011e70e0 = x6;
    return 18743296;
}

// pendulum_test (0x13cd218)
int32_t pendulum_test(gptr<S7997> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x13cd234u);
    if (at<int32_t>(p2 + 1080) != at<int32_t>(linked<0x13cd238u, 0x13cd23cu>()))
        return linkhi<0x13cd238u>();
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x1 = fin(at<float>(p3));
    const float x2 = fin(at<float>(p3 + 4));
    const float x3 = fin(at<float>(p3 + 8));
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 4) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const float x6 = at<float>(p2 + 2884);
    const float x7 = at<float>(p2 + 2888);
    const float x8 = at<float>(p2 + 2892);
    const float x9 = at<float>(p2 + 2916);
    const float x10 = at<float>(p2 + 2920);
    at<float>(fr + 16) = vusub(fin(at<float>(p2 + 2880)), fin(at<float>(p2 + 2912)));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    const float x11 = fin(at<float>(fr + 16));
    const float x12 = fin(at<float>(fr + 20));
    const float x13 = fin(at<float>(fr + 24));
    const float x14 = at<float>(fr + 28);
    const float x15 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
    const float x16 = vursqrt(1.0f, x15);
    at<float>(fr + 16) = vumul(x11, x16);
    at<float>(fr + 20) = vumul(x12, x16);
    at<float>(fr + 24) = vumul(x13, x16);
    at<float>(fr + 28) = x14;
    vu.set(31, x15);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, fr + 16, fr, g::a_001e0fb0, fr, xd, nd, 0x13cd2e4u);
    const uint32_t p4 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x17 = fin(at<float>(fr + 32));
    const float x18 = fin(at<float>(fr + 36));
    const float x19 = fin(at<float>(fr + 40));
    const float x20 = fin(at<float>(fr + 44));
    const float x21 = fin(at<float>(p4));
    const float x22 = fin(at<float>(p4 + 4));
    const float x23 = fin(at<float>(p4 + 8));
    const float x24 = fin(at<float>(p4 + 12));
    at<float>(p4) = vuadd(vuadd(vumul(x21, x20), vumul(x17, x24)), vusub(vumul(x22, x19), vumul(x18, x23)));
    at<float>(p4 + 4) = vuadd(vuadd(vumul(x22, x20), vumul(x18, x24)), vusub(vumul(x23, x17), vumul(x19, x21)));
    at<float>(p4 + 8) = vuadd(vuadd(vumul(x23, x20), vumul(x19, x24)), vusub(vumul(x21, x18), vumul(x17, x22)));
    at<float>(p4 + 12) = vusub(vumul(x20, x24), vuadd(vuadd(vumul(x17, x21), vumul(x18, x22)), vumul(x19, x23)));
    return p4;
}

// nico_player_avoid_ControlRootY (0x13cd340)
int32_t nico_player_avoid_ControlRootY(gptr<S7998> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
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
    vu.hset(2, q1.hi);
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

// player_updateSlipEffect (0x13cd3f0)
void player_updateSlipEffect(int32_t n1, gptr<S7999> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13cd424u);
    const int32_t n2 = at<int32_t>(p2 + 1872);
    int32_t n3{};
    if (at<int32_t>(p2 + 292) == 0 || at<int8_t>(p2 + 4257) == 0)
        n3 = 1;
    else if (n2 != at<int32_t>(linked<0x13cd43cu, 0x13cd440u>()))
        n3 = 1;
    else
    {
        tick(8);
        const int32_t n4 = GetGeometryPointerCollisionDB(p2 + 192);
        if (n4 == 0)
            n3 = 1;
        else
        {
            const int32_t n5 = slot::GetCollisionDBAttributeAdr(n4, fr, xd, nd, 0x13cd468u);
            const uint64_t w2 = at<uint64_t>(n5);
            tick(8);
            const int32_t n6 = GetGeometryPointerSurfacePlane(p2 + 192, fr);
            const uint32_t p3 = at<int32_t>(p2 + 316);
            const float x1 = fin(at<float>(p3));
            const float x2 = fin(at<float>(p3 + 4));
            const float x3 = fin(at<float>(p3 + 8));
            const float x4 = fin(at<float>(p3 + 12));
            const float x5 = vumul(x1, x4);
            const float x6 = vuadd(1.0f, 1.0f);
            at<float>(fr + 32) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x6);
            at<float>(fr + 36) = vumul(vuadd(vumul(x3, x2), x5), x6);
            at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x6), 1.0f);
            at<float>(fr + 44) = vusub(1.0f, 1.0f);
            vu.set(31, x5);
            slot::GetQuaternionByAxisDirZY(fr + 16, n6, fr + 32, fr, xd, nd, 0x13cd4ccu);
            slot::GetGeometryPointerPosition(fr, p2 + 192, fr, xd, nd, 0x13cd4d8u);
            w1 = vu.hget(2);
            const int32_t n7 = p1->p_0000;
            int32_t n8{};
            if (n7 == 0)
                n8 = 1;
            else
            {
                const uint32_t p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13cd4ecu);
                q128 q1 = at<q128>(fr);
                at<q128>(at<int32_t>(p4 + 308)) = q1;
                q128 q2 = at<q128>(fr + 16);
                at<q128>(at<int32_t>(p4 + 316)) = q2;
                vu.hset(2, q2.hi);
                vu.hset(3, q1.hi);
                slot::UpdateLayoutClassSimpleGeometry(p4, 0.0f, fr, xd, nd, 0x13cd510u);
                if (p1->u64_0008 == w2)
                {
                    n8 = 0;
                    w1 = q2.hi;
                }
                else
                {
                    slot::isysRequestDeleteObj(p1->p_0000, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd528u);
                    w1 = vu.hget(2);
                    p1->p_0000 = 0;
                    n8 = 1;
                }
            }
            if (n8 == 0)
                n3 = 0;
            else
            {
                g::i32_011e70ec = fr;
                g::i32_011e70f0 = fr + 16;
                vu.hset(2, w1);
                tick(8);
                const int32_t n9 = initLayoutObj(g::a_0146aa98, g::a_001e0c88, 0, 18772200, fr);
                tick(8);
                SetGeometryPointerNodePosState(fr + 48, n9, 0, g::a_001e0f40, g::a_001e0fd0);
                slot::ExecEff(at<int32_t>(linked<0x13cd580u, 0x13cd588u>()), n1, n1, 0, fr + 48, fr, xd, nd, 0x13cd59cu);
                w1 = vu.hget(2);
                p1->p_0000 = n9;
                p1->u64_0008 = w2;
                n3 = 0;
            }
        }
    }
    if (n3 != 0)
    {
        const int32_t n10 = p1->p_0000;
        if (n10 == 0)
        {
            vu.hset(2, w1);
            return;
        }
        vu.hset(2, w1);
        float x12{}, x11{}, x13{}, x9{}, x7{}, x10{}, x14{}, x8{};
        int32_t n17{}, n14{}, n11{}, n16{}, n12{}, n13{}, n15{};
        slot::isysRequestDeleteObj(n10, n11, n12, n13, n14, n15, n16, n17, x7, x8, x9, x10, x11, x12, x13, x14, fr, xd, nd, 0x13cd5c8u);
        w1 = vu.hget(2);
        p1->p_0000 = 0;
    }
    vu.hset(2, w1);
}

// player_initSlipEffect (0x13cd5f8)
void player_initSlipEffect(gptr<S8000> p1)
{
    p1->u64_0008 = 0ull;
    p1->i32_0000 = 0;
    g::i32_011e7104 = 1;
    g::i32_011e711c = 2;
    g::i32_011e7120 = 0;
    g::i32_011e70e8 = 0;
    g::i32_011e70ec = 0;
    g::i32_011e70f0 = 0;
    g::i32_011e70f4 = 0;
    g::i32_011e7108 = 0;
    g::i32_011e70f8 = 0;
    g::i32_011e70fc = 0;
    g::i32_011e7100 = 0;
    g::i32_011e710c = 0;
    g::i32_011e7110 = 0;
    g::i32_011e7114 = 0;
    g::i32_011e7118 = 0;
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

// gamecore_sub_013CD7D0 (0x13cd7d0)
int32_t gamecore_sub_013CD7D0(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cd7f4u);
    tick(8);
    lib::memset(fr, 0, 16);
    const uint32_t p2 = linked<0x13cd7e0u, 0x13cd810u>();
    at<float>(fr + 12) = 1.0f;
    slot::GetMotionNodeQuaternionPos(fr + 112, fr + 32, n1, at<int32_t>(at<int32_t>(p2) + 8), 1, fr, xd, nd, 0x13cd834u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cd83cu);
    const uint32_t p4 = at<int32_t>(p3 + 308);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p1 + 16524) + 308);
    const float x1 = at<float>(p4 + 4);
    const float x2 = at<float>(p4 + 8);
    const float x3 = at<float>(p4 + 12);
    const float x4 = at<float>(p5 + 4);
    const float x5 = at<float>(p5 + 8);
    const float x6 = at<float>(p5 + 12);
    at<float>(fr + 16) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(fr + 20) = vusub(fin(x1), fin(x4));
    at<float>(fr + 24) = vusub(fin(x2), fin(x5));
    at<float>(fr + 28) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 20) = 0;
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = at<float>(fr + 28);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr + 16) = vumul(x7, x11);
    at<float>(fr + 20) = vumul(x8, x11);
    at<float>(fr + 24) = vumul(x9, x11);
    at<float>(fr + 28) = x10;
    const float x12 = at<float>(fr + 20);
    const float x13 = at<float>(fr + 24);
    const float x14 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 0.099999994f);
    at<float>(fr + 20) = vumul(fin(x12), 0.099999994f);
    at<float>(fr + 24) = vumul(fin(x13), 0.099999994f);
    at<float>(fr + 28) = vumul(fin(x14), 0.099999994f);
    const uint32_t p6 = at<int32_t>(at<int32_t>(p1 + 16524) + 308);
    const float x15 = at<float>(fr + 28);
    const float x16 = vuadd(fin(at<float>(fr + 20)), fin(at<float>(p6 + 4)));
    const float x17 = vuadd(fin(at<float>(fr + 24)), fin(at<float>(p6 + 8)));
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p6)));
    at<float>(fr + 20) = x16;
    at<float>(fr + 24) = x17;
    at<float>(fr + 28) = x15;
    vu.set(21, x16);
    vu.set(22, x17);
    vu.set(23, x15);
    float x18{};
    slot::iosGetRandom(x18, nd, 0x13cd8c4u);
    at<float>(fr + 8) = fin(x18) * 0.03f;
    float x19{};
    slot::iosGetRandom(x19, nd, 0x13cd8dcu);
    const float x20 = fin(x19) * 3.1415925f;
    tick(8);
    iosRotMatrixY(fr + 48, x20 + x20, fr, xd);
    const float x21 = fin(at<float>(fr));
    const float x22 = fin(at<float>(fr + 4));
    const float x23 = fin(at<float>(fr + 8));
    const float x24 = fin(at<float>(fr + 12));
    const float x25 = at<float>(fr + 52);
    const float x26 = at<float>(fr + 56);
    const float x27 = at<float>(fr + 60);
    const float x28 = at<float>(fr + 68);
    const float x29 = at<float>(fr + 72);
    const float x30 = at<float>(fr + 76);
    const float x31 = at<float>(fr + 84);
    const float x32 = at<float>(fr + 88);
    const float x33 = at<float>(fr + 92);
    const float x34 = at<float>(fr + 100);
    const float x35 = at<float>(fr + 104);
    const float x36 = at<float>(fr + 108);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x21), vumul(fin(at<float>(fr + 64)), x22)), vumul(fin(at<float>(fr + 80)), x23)), vumul(fin(at<float>(fr + 96)), x24));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = at<float>(fr + 4);
    const float x38 = at<float>(fr + 8);
    const float x39 = at<float>(fr + 12);
    const float x40 = at<float>(fr + 20);
    const float x41 = at<float>(fr + 24);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 4) = vuadd(fin(x37), fin(x40));
    at<float>(fr + 8) = vuadd(fin(x38), fin(x41));
    at<float>(fr + 12) = x39;
    tick(8);
    const int32_t n2 = gamecore_sub_013CE170(n1, fr, at<int32_t>(p2), fr);
    return n2;
}

// nico_poseidonStart (0x13cd960)
void nico_poseidonStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13cd980u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16915, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13cd99cu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13cd9a8u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13cd9bcu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13cd9c4u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 16864, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13cda14u);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    at<int32_t>(p3 + 16840) = 0;
    at<int32_t>(p3 + 16816) = 0;
    at<int32_t>(p3 + 16844) = 0;
    at<int32_t>(p3 + 16820) = 0;
    at<int32_t>(p3 + 16828) = 0;
    at<int32_t>(p3 + 16832) = 0;
    at<int32_t>(p3 + 16848) = 0;
    at<int32_t>(p3 + 16852) = 0;
    at<int32_t>(p3 + 16856) = 0;
    at<int32_t>(p3 + 16860) = 0;
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x13cda50u);
    at<int8_t>(p5 + 1336) = 1;
    isysJumpSubThread(g::a_013ce218, p3);
}

// SCRFuncPoseidonParallelTrans (0x13cda80)
uint64_t SCRFuncPoseidonParallelTrans(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 400;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{};
    x4 = fin(x1);
    n4 = asint(x2);
    n5 = asint(x3);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cdaccu);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13cdad8u);
    tick(8);
    n6 = getGoalPointDataByAreaIdx(p2, at<int32_t>(p2 + 15504), at<int32_t>(p2 + 15500));
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cdaf8u);
    q1 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(fr + 96) = q1;
    if (n2 == 0)
    {
        w1 = q1.hi;
        w2 = q1.lo;
    }
    else
    {
        q2 = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
        at<float>(fr + 100) = 19.0f;
        at<q128>(fr + 112) = q2;
        at<float>(fr + 116) = 19.0f;
        if (n3 != 0)
        {
            at<float>(fr + 116) = 11.0f;
            at<float>(fr + 100) = 11.0f;
        }
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        n7 = slot::ClipCollisionDirect(fr + 16, fr + 96, fr + 112, g::a_01465894, fr, xd, nd, 0x13cdb54u);
        w1 = vu.hget(2);
        if (n7 == 0)
        {
            at<int32_t>(p1 + 16816) = 1;
            w2 = 1ull;
            goto L_13cde98;
        }
        at<int32_t>(p1 + 16816) = 0;
        w2 = sx64(n7);
    }
    if (n6 == 0)
    {
        vu.hset(2, w1);
        return w2;
    }
    vu.hset(2, w1);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cdb78u);
    p5 = at<int32_t>(p4 + 308);
    x5 = at<float>(p5 + 4);
    x6 = at<float>(p5 + 8);
    x7 = at<float>(p5 + 12);
    x8 = at<float>(n6 + 4);
    x9 = at<float>(n6 + 8);
    x10 = at<float>(n6 + 12);
    at<float>(fr + 128) = vusub(fin(at<float>(p5)), fin(at<float>(n6)));
    at<float>(fr + 132) = vusub(fin(x5), fin(x8));
    at<float>(fr + 136) = vusub(fin(x6), fin(x9));
    at<float>(fr + 140) = vusub(fin(x7), fin(x10));
    p6 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    x11 = at<float>(p6 + 4);
    x12 = at<float>(p6 + 8);
    x13 = at<float>(p6 + 12);
    x14 = at<float>(n6 + 4);
    x15 = at<float>(n6 + 8);
    x16 = at<float>(n6 + 12);
    at<float>(fr + 144) = vusub(fin(at<float>(p6)), fin(at<float>(n6)));
    at<float>(fr + 148) = vusub(fin(x11), fin(x14));
    at<float>(fr + 152) = vusub(fin(x12), fin(x15));
    at<float>(fr + 156) = vusub(fin(x13), fin(x16));
    at<int32_t>(fr + 132) = 0;
    at<int32_t>(fr + 148) = 0;
    x17 = fin(at<float>(fr + 128));
    x18 = fin(at<float>(fr + 132));
    x19 = fin(at<float>(fr + 136));
    x20 = at<float>(fr + 140);
    x21 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19))));
    at<float>(fr + 128) = vumul(x17, x21);
    at<float>(fr + 132) = vumul(x18, x21);
    at<float>(fr + 136) = vumul(x19, x21);
    at<float>(fr + 140) = x20;
    x22 = fin(at<float>(fr + 144));
    x23 = fin(at<float>(fr + 148));
    x24 = fin(at<float>(fr + 152));
    x25 = at<float>(fr + 156);
    x26 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24))));
    at<float>(fr + 144) = vumul(x22, x26);
    at<float>(fr + 148) = vumul(x23, x26);
    at<float>(fr + 152) = vumul(x24, x26);
    at<float>(fr + 156) = x25;
    slot::iosGetATan2fExact(at<float>(fr + 128), at<float>(fr + 136), fr, x27, nd, 0x13cdc08u);
    slot::iosGetATan2fExact(at<float>(fr + 144), at<float>(fr + 152), fr, x28, nd, 0x13cdc18u);
    tick(8);
    x29 = adjustAnglePI(fin(x28) - fin(x27));
    n8 = at<int32_t>(p1 + 16840);
    if (n8 == 0)
    {
        at<int32_t>(p1 + 16840) = 1;
        if (0.0f <= fin(x29))
        {
            at<int32_t>(p1 + 16840) = 2;
            n8 = 2;
            goto L_13cdc58;
        }
        n8 = 1;
    }
L_13cdc58:;
    if (n8 != 2)
    {
        if (n8 != 1)
        {
            w2 = 1ull;
            vu.hset(2, w1);
            return w2;
        }
        vu.hset(2, w1);
        tick(8);
        iosRotMatrixY(fr + 160, -(x4 * 0.017453292f), fr, xd);
        at<int32_t>(fr + 140) = 0;
    }
    else
    {
        vu.hset(2, w1);
        tick(8);
        iosRotMatrixY(fr + 160, x4 * 0.017453292f, fr, xd);
        at<int32_t>(fr + 140) = 0;
    }
    p7 = fr + 128;
    x30 = fin(at<float>(p7));
    x31 = fin(at<float>(p7 + 4));
    x32 = fin(at<float>(p7 + 8));
    x33 = fin(at<float>(p7 + 12));
    p8 = fr + 160;
    x34 = at<float>(p8 + 4);
    x35 = at<float>(p8 + 8);
    x36 = at<float>(p8 + 12);
    x37 = at<float>(fr + 160 + 20);
    x38 = at<float>(fr + 160 + 24);
    x39 = at<float>(fr + 160 + 28);
    x40 = at<float>(fr + 160 + 36);
    x41 = at<float>(fr + 160 + 40);
    x42 = at<float>(fr + 160 + 44);
    x43 = at<float>(fr + 160 + 52);
    x44 = at<float>(fr + 160 + 56);
    x45 = at<float>(fr + 160 + 60);
    at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x30), vumul(fin(at<float>(fr + 160 + 16)), x31)), vumul(fin(at<float>(fr + 160 + 32)), x32)), vumul(fin(at<float>(fr + 160 + 48)), x33));
    at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    x46 = at<float>(fr + 228);
    x47 = at<float>(fr + 232);
    x48 = at<float>(fr + 236);
    x49 = fin(asfloat((uint32_t)n4));
    at<float>(fr + 224) = vumul(fin(at<float>(fr + 224)), x49);
    at<float>(fr + 228) = vumul(fin(x46), x49);
    at<float>(fr + 232) = vumul(fin(x47), x49);
    at<float>(fr + 236) = x48;
    x50 = at<float>(fr + 228);
    x51 = at<float>(fr + 232);
    x52 = at<float>(fr + 236);
    x53 = at<float>(n6 + 4);
    x54 = at<float>(n6 + 8);
    at<float>(fr + 224) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(n6)));
    at<float>(fr + 228) = vuadd(fin(x50), fin(x53));
    at<float>(fr + 232) = vuadd(fin(x51), fin(x54));
    at<float>(fr + 236) = x52;
    at<float>(fr + 236) = 1.0f;
    x55 = at<float>(fr + 228);
    x56 = at<float>(fr + 232);
    x57 = at<float>(fr + 236);
    x58 = at<float>(fr + 100);
    x59 = at<float>(fr + 104);
    at<float>(fr + 240) = vusub(fin(at<float>(fr + 224)), fin(at<float>(fr + 96)));
    at<float>(fr + 244) = vusub(fin(x55), fin(x58));
    at<float>(fr + 248) = vusub(fin(x56), fin(x59));
    at<float>(fr + 252) = x57;
    at<int32_t>(fr + 244) = 0;
    x60 = fin(at<float>(fr + 240));
    x61 = fin(at<float>(fr + 244));
    x62 = fin(at<float>(fr + 248));
    x63 = at<float>(fr + 252);
    x64 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62))));
    at<float>(fr + 240) = vumul(x60, x64);
    at<float>(fr + 244) = vumul(x61, x64);
    at<float>(fr + 248) = vumul(x62, x64);
    at<float>(fr + 252) = x63;
    x65 = at<float>(fr + 244);
    x66 = at<float>(fr + 248);
    x67 = at<float>(fr + 252);
    x68 = fin(asfloat((uint32_t)n5));
    at<float>(fr + 240) = vumul(fin(at<float>(fr + 240)), x68);
    at<float>(fr + 244) = vumul(fin(x65), x68);
    at<float>(fr + 248) = vumul(fin(x66), x68);
    at<float>(fr + 252) = x67;
    x69 = at<float>(fr + 228);
    x70 = at<float>(fr + 232);
    x71 = at<float>(fr + 236);
    x72 = at<float>(fr + 244);
    x73 = at<float>(fr + 248);
    at<float>(fr + 256) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(fr + 240)));
    at<float>(fr + 260) = vuadd(fin(x69), fin(x72));
    at<float>(fr + 264) = vuadd(fin(x70), fin(x73));
    at<float>(fr + 268) = x71;
    at<float>(fr + 268) = 1.0f;
    at<int32_t>(fr) = 0;
    n9 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 96, fr + 256, g::a_01465888, 0, 0, 0, g::a_013ce4d8, fr, xd, nd, 0x13cdd9cu);
    w3 = vu.hget(3);
    if (n9 != 0)
    {
        tick(8);
        n10 = GetGeometryPointerSurfacePlane(fr + 16, fr);
        q3 = at<q128>(n10);
        at<q128>(fr + 272) = q3;
        at<int32_t>(fr + 276) = 0;
        x74 = fin(at<float>(fr + 272));
        x75 = fin(at<float>(fr + 276));
        x76 = fin(at<float>(fr + 280));
        x77 = at<float>(fr + 284);
        x78 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x74, x74)), vumul(1.0f, vumul(x75, x75))), vumul(1.0f, vumul(x76, x76))));
        at<float>(fr + 272) = vumul(x74, x78);
        at<float>(fr + 276) = vumul(x75, x78);
        at<float>(fr + 280) = vumul(x76, x78);
        at<float>(fr + 284) = x77;
        x79 = at<float>(fr + 276);
        x80 = at<float>(fr + 280);
        x81 = at<float>(fr + 284);
        x82 = fin(asfloat((uint32_t)n5));
        at<float>(fr + 272) = vumul(fin(at<float>(fr + 272)), x82);
        at<float>(fr + 276) = vumul(fin(x79), x82);
        at<float>(fr + 280) = vumul(fin(x80), x82);
        at<float>(fr + 284) = x81;
        x83 = at<float>(fr + 84);
        x84 = at<float>(fr + 88);
        x85 = at<float>(fr + 92);
        x86 = at<float>(fr + 276);
        x87 = at<float>(fr + 280);
        at<float>(fr + 288) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 272)));
        at<float>(fr + 292) = vuadd(fin(x83), fin(x86));
        at<float>(fr + 296) = vuadd(fin(x84), fin(x87));
        at<float>(fr + 300) = x85;
        at<float>(fr + 300) = 1.0f;
        x88 = at<float>(fr + 292);
        x89 = at<float>(fr + 296);
        x90 = at<float>(fr + 300);
        x91 = at<float>(n6 + 4);
        x92 = at<float>(n6 + 8);
        at<float>(fr + 272) = vusub(fin(at<float>(fr + 288)), fin(at<float>(n6)));
        at<float>(fr + 276) = vusub(fin(x88), fin(x91));
        at<float>(fr + 280) = vusub(fin(x89), fin(x92));
        at<float>(fr + 284) = x90;
        at<int32_t>(fr + 276) = 0;
        x93 = fin(at<float>(fr + 272));
        x94 = fin(at<float>(fr + 276));
        x95 = fin(at<float>(fr + 280));
        x96 = at<float>(fr + 284);
        x97 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x93, x93)), vumul(1.0f, vumul(x94, x94))), vumul(1.0f, vumul(x95, x95))));
        at<float>(fr + 272) = vumul(x93, x97);
        at<float>(fr + 276) = vumul(x94, x97);
        at<float>(fr + 280) = vumul(x95, x97);
        at<float>(fr + 284) = x96;
        x98 = at<float>(fr + 276);
        x99 = at<float>(fr + 280);
        x100 = at<float>(fr + 284);
        x101 = fin(asfloat((uint32_t)n4));
        at<float>(fr + 272) = vumul(fin(at<float>(fr + 272)), x101);
        at<float>(fr + 276) = vumul(fin(x98), x101);
        at<float>(fr + 280) = vumul(fin(x99), x101);
        at<float>(fr + 284) = x100;
        x102 = at<float>(n6 + 4);
        x103 = at<float>(n6 + 8);
        x104 = at<float>(n6 + 12);
        x105 = at<float>(fr + 276);
        x106 = at<float>(fr + 280);
        at<float>(fr + 224) = vuadd(fin(at<float>(n6)), fin(at<float>(fr + 272)));
        at<float>(fr + 228) = vuadd(fin(x102), fin(x105));
        at<float>(fr + 232) = vuadd(fin(x103), fin(x106));
        at<float>(fr + 236) = x104;
        n11 = at<int32_t>(p1 + 16840);
        if (n11 != 1)
        {
            if (n11 == 2)
                at<int32_t>(p1 + 16840) = 1;
        }
        else
            at<int32_t>(p1 + 16840) = 2;
        w3 = q3.hi;
    }
    vu.hset(3, w3);
    tick(8);
    w2 = setAttainmentPosAndDirPos(p2, fr + 224, n6, fr, xd);
    w1 = vu.hget(2);
L_13cde98:;
    vu.hset(2, w1);
    return w2;
}

// gamecore_sub_013CDED0 (0x13cded0)
uint64_t gamecore_sub_013CDED0(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p1{}, n4{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{};
    int32_t n3{}, n5{}, n6{};
    uint64_t w1{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13cdf14u);
    n3 = getGoalPointDataByAreaIdx(p1, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500));
    x1 = at<float>(p1 + 116);
    x2 = at<float>(p1 + 120);
    x3 = at<float>(p1 + 124);
    x4 = at<float>(n3 + 4);
    x5 = at<float>(n3 + 8);
    x6 = at<float>(n3 + 12);
    at<float>(fr) = vusub(fin(at<float>(p1 + 112)), fin(at<float>(n3)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 4) = 0;
    x7 = fin(at<float>(fr));
    x8 = fin(at<float>(fr + 4));
    x9 = fin(at<float>(fr + 8));
    x10 = at<float>(fr + 12);
    x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr) = vumul(x7, x11);
    at<float>(fr + 4) = vumul(x8, x11);
    at<float>(fr + 8) = vumul(x9, x11);
    at<float>(fr + 12) = x10;
    slot::iosGetATan2fExact(at<float>(fr), at<float>(fr + 8), fr, x12, nd, 0x13cdf8cu);
    n4 = 0;
    n5 = 0;
    n6 = 0;
    for (;;)
    {
        x13 = fin(x12);
        x14 = fin(at<float>(n2 + 8 + n4));
        if (x14 != fin(g::f32_0146aba4))
        {
            x15 = x14 * 0.017453292f;
            x16 = fin(at<float>(n2 + n4 + 12)) * 0.017453292f;
            if (x15 > x16)
            {
                x17 = fin(adjustAnglePI(x15 + (6.283185f - (x15 - x16)) * 0.5f));
                if (0.0f > x17)
                {
                    if (x15 <= x13)
                        goto L_13ce080;
                    if (x13 > x16)
                        goto L_13ce084;
                }
                else if (x15 > x13)
                    goto L_13cdffc;
                if (x13 > x17)
                {
                    x15 = x16;
                    goto L_13ce080;
                }
                goto L_13ce080;
            }
            x18 = x15 + (x16 - x15) * 0.5f;
            if (x15 <= x13 && x13 <= x18)
                goto L_13ce080;
            if (x18 > x13)
                goto L_13ce084;
L_13cdffc:;
            if (x13 > x16)
                goto L_13ce084;
            x15 = x16;
L_13ce080:;
            n5 = 1;
            x12 = x15;
        }
L_13ce084:;
        if (n5 != 0)
            break;
        if (n6 + 1 < 3)
        {
            n4 = n6 + 1 << 3;
            n6 += 1;
            continue;
        }
L_13ce0a0:;
        iosRotMatrixY(fr + 16, x12, fr, xd);
        x19 = fin(g::f32_001e1020);
        x20 = fin(g::f32_001e1024);
        x21 = fin(g::f32_001e1028);
        x22 = fin(g::f32_001e102c);
        p2 = fr + 16;
        x23 = at<float>(p2 + 4);
        x24 = at<float>(p2 + 8);
        x25 = at<float>(p2 + 12);
        x26 = at<float>(fr + 16 + 20);
        x27 = at<float>(fr + 16 + 24);
        x28 = at<float>(fr + 16 + 28);
        x29 = at<float>(fr + 16 + 36);
        x30 = at<float>(fr + 16 + 40);
        x31 = at<float>(fr + 16 + 44);
        x32 = at<float>(fr + 16 + 52);
        x33 = at<float>(fr + 16 + 56);
        x34 = at<float>(fr + 16 + 60);
        p3 = fr;
        at<float>(p3) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p2)), x19), vumul(fin(at<float>(fr + 16 + 16)), x20)), vumul(fin(at<float>(fr + 16 + 32)), x21)), vumul(fin(at<float>(fr + 16 + 48)), x22));
        at<float>(p3 + 4) = vuadd(vuadd(vuadd(vumul(fin(x23), x19), vumul(fin(x26), x20)), vumul(fin(x29), x21)), vumul(fin(x32), x22));
        at<float>(p3 + 8) = vuadd(vuadd(vuadd(vumul(fin(x24), x19), vumul(fin(x27), x20)), vumul(fin(x30), x21)), vumul(fin(x33), x22));
        at<float>(p3 + 12) = vuadd(vuadd(vuadd(vumul(fin(x25), x19), vumul(fin(x28), x20)), vumul(fin(x31), x21)), vumul(fin(x34), x22));
        x35 = fin(at<float>(p1 + 15492));
        p4 = fr;
        x36 = at<float>(p4 + 4);
        x37 = at<float>(p4 + 8);
        x38 = at<float>(p4 + 12);
        at<float>(fr + 80) = vumul(fin(at<float>(p4)), x35);
        at<float>(fr + 84) = vumul(fin(x36), x35);
        at<float>(fr + 88) = vumul(fin(x37), x35);
        at<float>(fr + 92) = x38;
        x39 = at<float>(fr + 84);
        x40 = at<float>(fr + 88);
        x41 = at<float>(fr + 92);
        x42 = at<float>(n3 + 4);
        x43 = at<float>(n3 + 8);
        x44 = at<float>(n3 + 12);
        at<float>(fr + 80) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(n3)));
        at<float>(fr + 84) = vuadd(fin(x39), fin(x42));
        at<float>(fr + 88) = vuadd(fin(x40), fin(x43));
        at<float>(fr + 92) = vuadd(fin(x41), fin(x44));
        p5 = fr;
        x45 = at<float>(p5 + 4);
        x46 = at<float>(p5 + 8);
        x47 = at<float>(p5 + 12);
        p6 = fr;
        at<float>(p6) = vumul(fin(at<float>(p5)), -1.0f);
        at<float>(p6 + 4) = vumul(fin(x45), -1.0f);
        at<float>(p6 + 8) = vumul(fin(x46), -1.0f);
        at<float>(p6 + 12) = x47;
        w1 = setAttainmentPosAndDirAndLock(p1, fr + 80, fr);
        return w1;
    }
    goto L_13ce0a0;
}

// gamecore_sub_013CE170 (0x13ce170)
int32_t gamecore_sub_013CE170(int32_t n1, gptr<S8001> p1, gptr<S7521> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    tick(8);
    float xd{};
    SCRGetCharNodePos(fr + 16, n1, p2, fr, xd);
    const float x1 = vusub(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    const float x2 = vusub(fin(p1->f32_0004), fin(at<float>(fr + 20)));
    const float x3 = vusub(fin(p1->f32_0008), fin(at<float>(fr + 24)));
    const float x4 = vudiv(1.0f, vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)))));
    const float x5 = vusub(1.0f, 1.0f);
    at<float>(fr + 32) = vumul(x1, x4);
    at<float>(fr + 36) = vumul(x2, x4);
    at<float>(fr + 40) = vumul(x3, x4);
    at<float>(fr + 44) = x5;
    vu.set(31, x5);
    uint32_t nd{};
    slot::GetQuaternionByAxisDirZY(fr, fr + 32, fr + 32, fr, xd, nd, 0x13ce1e8u);
    tick(8);
    const int32_t n2 = SCRSetupMissile1(n1, fr + 16, fr, 1, fr);
    return n2;
}

// gamecore_sub_013CE218 (0x13ce218)
void gamecore_sub_013CE218(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13ce230u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13ce238u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x13ce24cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13ce25cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x13ce264u);
        slot::scrRunM(1, fr, xd, nd, 0x13ce26cu);
    }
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

// SCRFuncPoseidonModifyGP2AttainPos (0x13ce5a8)
uint64_t SCRFuncPoseidonModifyGP2AttainPos(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    float xd{};
    uint64_t w1{};
    int32_t n2{}, n3{}, n4{};
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce5ccu);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13ce5d8u);
    p3 = getRootPointDataByAreaIdx(p2, at<int32_t>(p2 + 15496), at<int32_t>(p2 + 15500));
    if (at<int32_t>(p2 + 16532) == 0)
    {
        if (p3 == 0)
            return 1ull;
        if (at<int32_t>(p1 + 16820) == 0)
            w1 = 0x1470000ull;
        else
        {
            p4 = g::a_0146aaa8;
            n2 = 4;
            for (;;)
            {
                n3 = at<int32_t>(p3 + 16);
                if (!(n3 == at<int32_t>(p4)))
                {
                    n4 = at<int32_t>(p4 + 4);
                    if (n3 != n4)
                    {
                        w1 = sx64(n4);
                        goto L_13ce654;
                    }
                }
                w1 = gamecore_sub_013CDED0(n1, p4, fr);
L_13ce654:;
                if (n2 - 1 < 0)
                    break;
                p4 += 32;
                n2 -= 1;
            }
        }
        at<int32_t>(p1 + 16820) = 0;
    }
    else
    {
        at<int32_t>(p1 + 16820) = 1;
        w1 = 1ull;
    }
    return w1;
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

// SCRConditionPoseidonLessDistanceToGameobjWolrdXZ (0x13ce930)
int32_t SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S8002> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, p2, fr, xd, nd, 0x13ce998u);
    float x2{};
    const uint32_t p4 = slot::GetLayoutClass(n7, fr, x2, nd, 0x13ce9a0u);
    if (p3 != 0)
    {
        const int32_t n8 = at<int32_t>(p3 + 8);
        if (n8 == 0)
        {
            r_f0 = x2;
            return 0;
        }
        const int32_t n10 = slot::GetCharacterClass(n8, x2, nd, 0x13ce9bcu);
        if (n10 != 0)
        {
            const uint32_t p5 = slot::GetLayoutClass(at<int32_t>(p3 + 8), fr, xd, nd, 0x13ce9d8u);
            const uint32_t p6 = at<int32_t>(p4 + 308);
            const uint32_t p7 = at<int32_t>(p5 + 308);
            const float x3 = vusub(fin(at<float>(p7)), fin(at<float>(p6)));
            const float x4 = vusub(fin(at<float>(p7 + 8)), fin(at<float>(p6 + 8)));
            x2 = vusqrt(vuadd(vumul(x3, x3), vumul(x4, x4)));
            if (x2 <= fin(x1))
            {
                r_f0 = x2;
                return 1;
            }
            r_f0 = x2;
            return 0;
        }
    }
    r_f0 = x2;
    return 0;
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

// gamecore_sub_013CEE10 (0x13cee10)
int32_t gamecore_sub_013CEE10(int32_t n1, int32_t n2, gptr<S8003> p1, uint32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t nd{};
    float xd{};
    if ((n3 & 1) != 0)
    {
        n5 = p1->i32_0004;
        if (n5 == 0)
        {
            if (n4 == 0)
            {
                tick(8);
                n6 = getProgressiveMode();
                if (at<int32_t>(n6) != 1)
                {
                    tick(8);
                    n7 = getProgressiveMode();
                    at<int32_t>(n7) = 1;
                    tick(8);
                    _optionWorkSet(6, 1);
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                    slot::scrRun(fr, xd, nd, 0x13ceec4u);
                    tick(8);
                    setAspect(fr);
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, 0, 0);
                tick(8);
                SpriteMenuSetDispFlag(n2, 1, 1);
                tick(8);
                SpriteMenuSetLayer(n2, 1);
                p1->i32_0004 = 1;
                x1 = g::f32_014657b8;
                p1->f32_0008 = x1;
                p1->f32_000c = g::f32_014657b8;
                n1 = g::a_01465650;
            }
            else
            {
                if (n4 != 1)
                {
                    n1 = 1;
                    goto L_13cefe4;
                }
                tick(8);
                _optionWorkSet(6, 0);
                tick(8);
                graphFrameBufferReInitializeRequest();
                tick(8);
                n1 = setAspect(fr);
                p1->i32_0000 = 0;
            }
        }
        else
        {
            if (n5 != 1)
            {
                n1 = 1;
                goto L_13cefe4;
            }
            if (n4 == 0)
            {
                tick(8);
                n8 = getProgressiveMode();
                if (at<int32_t>(n8) != 0)
                {
                    tick(8);
                    n9 = getProgressiveMode();
                    at<int32_t>(n9) = 0;
                    tick(8);
                    _optionWorkSet(6, 0);
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                    slot::scrRun(fr, xd, nd, 0x13cef6cu);
                    tick(8);
                    setAspect(fr);
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, 1, 0);
                tick(8);
                SpriteMenuSetDispFlag(n2, 0, 1);
                tick(8);
                SpriteMenuSetLayer(n2, 0);
                tick(8);
                SpriteMenuSetSelectMenuId(n2, 1);
                p1->i32_0004 = 0;
                x1 = fin(g::f32_014657b8) - 3.0f + 1.0f;
                p1->f32_000c = x1;
                n1 = 21364736;
            }
            else
            {
                if (n4 != n5)
                {
                    r_f0 = x1;
                    return 1;
                }
                p1->i32_0000 = 0;
                p1->i32_0004 = 0;
                n1 = 1;
            }
        }
    }
L_13cefe4:;
    r_f0 = x1;
    return n1;
}

// progressive_check_script (0x13ceff8)
int32_t progressive_check_script(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13cf024u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    const uint64_t w1 = at<un64>(g::a_0146ac10);
    at<un64>(fr) = at<un64>(g::a_0146ac08);
    at<un64>(fr + 8) = w1;
    tick(8);
    ScrSpriteParamSetup(fr + 16, n1, (uint32_t)w1, 0, g::a_0146ac08, 0, 0, 0, fr);
    tick(8);
    _optionWorkSet(6, 0);
    tick(8);
    SpriteMenuSetDispFlag(n2, 0, 1);
    tick(8);
    SpriteMenuSetLayer(n2, 0);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, 1);
    const int32_t n3 = at<int32_t>(fr);
    at<float>(fr + 12) = fin(g::f32_014657b8) - 3.0f;
    if (n3 != 0)
    {
        float x1 = g::f32_014657b8;
        for (;;)
        {
            tick(32);
            const float x2 = fin(x1);
            const uint32_t n4 = 3.0f <= x2 - fin(at<float>(fr + 12)) ? 1 : 0;
            float x3{};
            if (at<int32_t>(fr + 4) != 1)
                x3 = g::f32_014657c0;
            else if (!(15.0f < x2 - fin(at<float>(fr + 8))))
                x3 = g::f32_014657c0;
            else
            {
                tick(8);
                const int32_t n9 = getProgressiveMode();
                if (at<int32_t>(n9) != 0)
                {
                    tick(8);
                    const int32_t n10 = getProgressiveMode();
                    at<int32_t>(n10) = 0;
                    tick(8);
                    _optionWorkSet(6, 0);
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                    slot::scrRun(fr, xd, nd, 0x13cf158u);
                    tick(8);
                    setAspect(fr);
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, 1, 0);
                tick(8);
                SpriteMenuSetDispFlag(n2, 0, 1);
                tick(8);
                SpriteMenuSetLayer(n2, 0);
                tick(8);
                SpriteMenuSetSelectMenuId(n2, 1);
                const float x11 = g::f32_014657b8;
                at<int32_t>(fr + 4) = 0;
                at<float>(fr + 12) = fin(x11) - 3.0f + 1.0f;
                x3 = g::f32_014657c0;
            }
            int32_t n6{}, n7{}, n5{}, n8{};
            float x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
            slot::dyn(at<int32_t>(p1 + 40), n2, n4 | 4, g::a_013cee10, fr, n5, n6, n7, n8, x3, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x13cf1d0u);
            slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13cf1dcu);
            slot::scrRun(fr, xd, nd, 0x13cf1e4u);
            if (at<int32_t>(fr) == 0)
                break;
            x1 = g::f32_014657b8;
        }
    }
    tick(8);
    const int32_t n11 = ScrSpriteParamEnd(fr + 16, 1, fr);
    return n11;
}

// bootprogressivecheck (0x13cf228)
void bootprogressivecheck(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13cf22cu, 0x13cf238u>()), 0, 0, n1, 0, 0, n2, n3, sp, xd);
}

// execObjectWithNonTaskSwitch (0x13cf6b0)
void execObjectWithNonTaskSwitch(gptr<S8011> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    float xd{}, x1{}, x2{};
    n1 = p1->u8_0008;
    if (n1 == 9)
    {
        if (g::i32_014657fc == 0)
        {
            p2 = slot::GetCharacterClass(p1, xd, nd, 0x13cf760u);
            tick(8);
            n2 = get_main_cameraman_camera_obj();
            slot::ViewIntervalClip(p1, n2, g::f32_014657d8, fr, x1, nd, 0x13cf77cu);
            if (at<int8_t>(p2 + 1332) == 0)
                n3 = 0;
            else
            {
                p3 = slot::GetCharacterClass(p1, xd, nd, 0x13cf790u);
                if (at<int32_t>(p3 + 4464) != 0)
                {
                    p4 = slot::GetLayoutClass(p1, fr, xd, nd, 0x13cf7a4u);
                    n4 = slot::StageManagerCheckAreaExist(at<int32_t>(p4 + 308), xd, nd, 0x13cf7acu);
                    if (n4 == 0 && at<int16_t>(p2 + 880) != 4)
                    {
                        p5 = slot::GetLayoutClass(p1, fr, xd, nd, 0x13cf7c8u);
                        if (p5 == 0)
                            n5 = 0;
                        else if (at<int32_t>(p5 + 292) == 0)
                            n5 = 0;
                        else
                        {
                            p6 = slot::SCRGetGetGeometryPointerLegalParentObj(p5 + 192, fr, xd, nd, 0x13cf7e8u);
                            if (p6 == 0)
                                n5 = 0;
                            else
                            {
                                n6 = at<uint8_t>(p6 + 8);
                                if (n6 == 13)
                                    n5 = 1;
                                else if (n6 >= 14)
                                    n5 = n6 != 22 ? 0 : 1;
                                else
                                    n5 = n6 == n1 ? 1 : 0;
                            }
                        }
                        if (n5 == 0 && at<uint8_t>(p2 + 3472) != 1 && at<int32_t>(p2 + 4208) != 1 && at<int16_t>(p2 + 880) != 11)
                        {
                            n3 = 0;
                            goto L_13cf884;
                        }
                    }
                }
                n3 = slot::ExecCharaGeometryPreprocess(p1, g::f32_014657c8, x1, fdiv(1.0f, fin(x1)), fr, xd, nd, 0x13cf880u);
            }
L_13cf884:;
            if (n3 != 0)
            {
                p7 = slot::GetCharacterClass(p1, xd, nd, 0x13cf894u);
                slot::ExecCharaGeometry(p1, g::a_014659c0, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cf8a8u);
                p8 = slot::GetLayoutClass(p1, fr, xd, nd, 0x13cf8b0u);
                n7 = slot::StageManagerCheckAreaExist(at<int32_t>(p8 + 308), xd, nd, 0x13cf8b8u);
                at<int8_t>(p7 + 1337) = n7;
            }
            slot::ExecCharaGeometryPostprocess(p1, fr, xd, nd, 0x13cf8c4u);
        }
        else
        {
            tick(8);
            FlushRequestViewIntervalClip(p1);
            tick(8);
            n8 = get_main_cameraman_camera_obj();
            slot::ViewIntervalClip(p1, n8, g::f32_014657d8, fr, xd, nd, 0x13cf74cu);
        }
        slot::isysLetterObjDiscardLetterAll(p1, fr + 64, xd, nd, 0x0u);
        return;
    }
    if (n1 == 22)
    {
        if (g::i32_014657fc == 0)
        {
            tick(8);
            n9 = get_main_cameraman_camera_obj();
            slot::ViewIntervalClip(p1, n9, g::f32_014657d8, fr, x2, nd, 0x13cf948u);
            tick(8);
            n10 = get_main_cameraman_camera_obj();
            tick(8);
            ExecScriptLwsOrientClass(p1, n10, g::a_014659c0, x2, fdiv(1.0f, fin(x2)), fr, xd);
        }
        else
        {
            tick(8);
            FlushRequestViewIntervalClip(p1);
            tick(8);
            n11 = get_main_cameraman_camera_obj();
            slot::ViewIntervalClip(p1, n11, g::f32_014657d8, fr, xd, nd, 0x13cf924u);
        }
        slot::isysLetterObjDiscardLetterAll(p1, fr, xd, nd, 0x13cf980u);
        return;
    }
    slot::iosJumpRecoverPoint(g::a_0146ac80, 0, 0, 0, 0, 0, 0, 0, sp, xd, nd, 0x0u);
}

// st_playObjAnim (0x13cfa18)
void st_playObjAnim(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13cfa30u);
    slot::isysLetterObjDiscardLetterAll(n1, fr, xd, nd, 0x13cfa3cu);
    slot::isysSleepSubThread(fr, xd, nd, 0x13cfa44u);
    if (g::i32_014657fc != 0)
    {
        do
        {
            tick(32);
            slot::isysLetterObjDiscardLetterAll(n1, fr, xd, nd, 0x13cfa68u);
            slot::isysSleepSubThread(fr, xd, nd, 0x13cfa70u);
        } while (g::i32_014657fc != 0);
    }
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13cfa88u);
    }
}

// SCRSetDispFlag (0x13cfa90)
int32_t SCRSetDispFlag(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->u8_0008;
    const bool b1 = n7 < 14;
    int32_t n8{};
    if (n7 == 13)
    {
        tick(8);
        n8 = SetScriptAnimationObjAccessSwitch(p1, n1, n2, n3, n4, n5, n6, fr);
        return n8;
    }
    if (!b1)
        return 13;
    const bool b2 = n7 < 9;
    n8 = (int32_t)(b2);
    if (n7 >= 12 || b2)
        return n8;
    uint32_t nd{};
    float xd{};
    return slot::SetLayoutObjAccessSwitch(p1, n1, (int32_t)(b1), n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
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
int32_t __execScrLwsOri(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = get_main_cameraman_camera_obj();
    uint32_t nd{};
    float x1{};
    slot::ViewIntervalClip(p1, n1, g::f32_014657d8, fr, x1, nd, 0x13cfb9cu);
    tick(8);
    const int32_t n2 = get_main_cameraman_camera_obj();
    float x2{};
    const int32_t n3 = ExecScriptLwsOrientClass(p1, n2, g::a_014659c0, x1, fdiv(1.0f, fin(x1)), sp, x2);
    r_f0 = x2;
    return n3;
}

// st_motionsyncanimation (0x13cfed0)
void st_motionsyncanimation(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_013CFEF0(fr);
        uint32_t nd{};
        float xd{};
        slot::isysSleepSubThread(fr, xd, nd, 0x13cfee8u);
    }
}

// gamecore_sub_013CFEF0 (0x13cfef0)
void gamecore_sub_013CFEF0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_011f7140 = fr;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13cff44u);
    tick(8);
    const int32_t n2 = get_main_cameraman_camera_obj();
    tick(8);
    ExecMotionSyncAnimation(n1, n2, g::f32_014657e0, g::f32_014657e4, 18837824);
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

// simpleExecCharaGeometry (0x13d0018)
float simpleExecCharaGeometry(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    float xd{}, x1{}, x2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d0044u);
    tick(8);
    n2 = get_main_cameraman_camera_obj();
    slot::ViewIntervalClip(n1, n2, g::f32_014657d8, fr, x1, nd, 0x13d0060u);
    if (at<int8_t>(p1 + 1332) == 0)
        n3 = 0;
    else
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x13d0074u);
        if (at<int32_t>(p2 + 4464) != 0)
        {
            p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d0088u);
            n4 = slot::StageManagerCheckAreaExist(at<int32_t>(p3 + 308), xd, nd, 0x13d0090u);
            if (n4 == 0 && at<int16_t>(p1 + 880) != 4)
            {
                p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d00acu);
                if (p4 == 0)
                    n5 = 0;
                else if (at<int32_t>(p4 + 292) == 0)
                    n5 = 0;
                else
                {
                    p5 = slot::SCRGetGetGeometryPointerLegalParentObj(p4 + 192, fr, xd, nd, 0x13d00ccu);
                    if (p5 == 0)
                        n5 = 0;
                    else
                    {
                        n6 = at<uint8_t>(p5 + 8);
                        if (n6 == 13)
                            n5 = 1;
                        else if (n6 >= 14)
                            n5 = n6 != 22 ? 0 : 1;
                        else
                            n5 = n6 == 9 ? 1 : 0;
                    }
                }
                if (n5 == 0 && at<uint8_t>(p1 + 3472) != 1 && at<int32_t>(p1 + 4208) != 1 && at<int16_t>(p1 + 880) != 11)
                {
                    n3 = 0;
                    goto L_13d016c;
                }
            }
        }
        n3 = slot::ExecCharaGeometryPreprocess(n1, g::f32_014657c8, x1, fdiv(1.0f, fin(x1)), fr, xd, nd, 0x13d0168u);
    }
L_13d016c:;
    if (n3 != 0)
    {
        p6 = slot::GetCharacterClass(n1, xd, nd, 0x13d017cu);
        slot::ExecCharaGeometry(n1, g::a_014659c0, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13d0190u);
        p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d0198u);
        n7 = slot::StageManagerCheckAreaExist(at<int32_t>(p7 + 308), xd, nd, 0x13d01a0u);
        at<int8_t>(p6 + 1337) = n7;
    }
    slot::ExecCharaGeometryPostprocess(n1, fr + 48, x2, nd, 0x0u);
    return x2;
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

// gamecore_sub_013D0418 (0x13d0418)
void gamecore_sub_013D0418(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_013D0440(n1, n2, n3, n4, n5, n6, fr);
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::isysGetThisSubThread(xd, nd, 0x13d0430u);
        slot::gamecore_sub_013CF258(n7, fr, xd, nd, 0x13d0438u);
    }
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
            tick(8);
            execObjectWithNonTaskSwitch(n8, fr);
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

// st_boss_dead (0x13d0548)
void st_boss_dead(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1{}, nd{}, n5{}, p2{}, n13{}, p3{}, n16{}, p4{}, p5{}, n19{}, p6{}, p7{}, n23{}, p8{}, n28{}, n31{}, n40{};
    float xd{}, x1{}, x2{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n17{}, n18{}, n20{}, n21{}, n22{}, n24{}, n25{}, n26{}, n27{}, n29{}, n30{}, n34{}, n32{}, n35{}, n37{}, n36{}, n33{}, n38{}, n39{};
    tick(8);
    p1 = bossStatGetActiveBoss();
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13d0588u);
    slot::scrInit(xd, nd, 0x13d0594u);
    tick(8);
    scriptIntrAllDeleteJump(n2, fr);
    g::i32_01465b98 = 1;
    tick(8);
    gameflowBossEyeCameraDisable(1);
    tick(8);
    setSmallManagerSystemLock(1);
    if (p1 != 0)
    {
        n3 = slot::SCRGetFirstObj(g::a_01465908, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13d05c8u);
        tick(8);
        gameflowSetPauseEnable(0);
        if (g::i32_01465d38 != 0)
        {
            tick(8);
            gStatStopTimeAttack();
        }
        n4 = slot::GetAnimationClass(n3, fr, xd, nd, 0x13d05f0u);
        n5 = at<int32_t>(p1 + 48);
        n6 = n5 & 0x3ffffu;
        p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 48 - n6));
        if (p2 != 0 && p2 != g::i32_001e0ed4)
            n7 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        else
            n7 = 0;
        while (at<int32_t>(n4) != n7)
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x13d0660u);
        }
        slot::scrRun(fr, x1, nd, 0x13d0674u);
        if (((uint32_t)at<int32_t>(p1 + 80) >> 1 & 1) == 0)
            n8 = at<int32_t>(p1 + 56);
        else
        {
            tick(8);
            YattsukeSetPlayerR1ON(1);
            n8 = at<int32_t>(p1 + 56);
        }
        if (n8 != 0)
        {
            tick(8);
            stagemanager_loadstagecore(g::a_001e0c88, n8, at<uint8_t>(p1 + 81), 0, n9, n10, x1, fr);
            n11 = slot::SCRGetFirstObj(g::a_01465908, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13d06b4u);
            n12 = slot::GetAnimationClass(n11, fr, xd, nd, 0x13d06c0u);
            n13 = at<int32_t>(p1 + 52);
            n14 = n13 & 0x3ffffu;
            p3 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 52 - n14));
            if (p3 != 0 && p3 != g::i32_001e0ed4)
                n15 = at<int32_t>(p3 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                n15 = 0;
            while (at<int32_t>(n12) != n15)
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x13d0730u);
            }
            n16 = at<int32_t>(p1 + 60);
            n17 = n16 & 0x3ffffu;
            p4 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 60 - n17));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                p5 = at<int32_t>(p4 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                p5 = 0;
            tick(8);
            effect_death(at<int32_t>(p5 + 8), fr);
        }
        g::i32_01466ab4 = 4;
        tick(8);
        n18 = get_main_cameraman();
        tick(8);
        set_post_boss_dead_playable_flag_camera_etc_condition(n18, 1);
        if ((g::i32_01465d30 & 1) != 0)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x13d07e8u);
            } while ((g::i32_01465d30 & 1) != 0);
        }
        tick(8);
        YattsukeSetPlayerR1ON(0);
        n19 = linkhi<0x13d0804u>();
        for (;;)
        {
            tick(32);
            tick(8);
            n20 = bgmStandby(at<int32_t>(n19 + linklo<0x13d0810u>()), 0, 0, 0, x2, fr);
            if (n20 != 0)
                break;
            slot::scrRun(fr, x2, nd, 0x13d0810u);
        }
        for (;;)
        {
            tick(32);
            tick(8);
            n21 = CheckDeathTentacle();
            if (n21 == 0)
                break;
            slot::scrRun(fr, xd, nd, 0x13d0840u);
        }
        tick(8);
        n22 = bgmChkStandbyComplete(n20);
        if (n22 != 0)
        {
            tick(8);
            bgmPlay(n20, 1e+02f);
        }
        g::i32_01466abc = 0;
        tick(8);
        SetPlayerStatusDispSw(1, fr);
        if (g::i32_01465d38 == 0)
        {
            tick(8);
            addPlayerMaxHp(at<float>(p1 + 180), fr);
            tick(8);
            addPlayerMaxGrip(at<float>(p1 + 184), fr);
        }
        p6 = slot::getSCRDataCtrlWork(n3, fr, xd, nd, 0x13d08a4u);
        p7 = at<int32_t>(p6 + 16764);
        n23 = at<int32_t>(p7);
        n24 = n23 & 0x3ffffu;
        p8 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n24));
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n25 = at<int32_t>(p8 + 16) + (n23 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n25 = 0;
        if (n25 == 0)
        {
            n26 = g::i32_01466abc;
            n27 = n23;
        }
        else
        {
            n28 = linkhi<0x13d090cu>();
            tick(8);
            n29 = stagemanager_checkstageAlreadyLoadedByStageData(at<int32_t>(linked<0x13d090cu, 0x13d0914u>()));
            if (n29 != 0)
                n26 = g::i32_01466abc;
            else
            {
                tick(8);
                PauseGame(1, sx64(0));
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n30 = stagemanager_checkstageAlreadyLoadedByStageData(at<int32_t>(n28 + linklo<0x13d093cu>()));
                    if (n30 != 0)
                        break;
                    slot::scrRun(fr, xd, nd, 0x13d0938u);
                }
                tick(8);
                ReleaseGame(1);
                n26 = g::i32_01466abc;
            }
        }
        if (n26 == 0)
        {
            n31 = linkhi<0x13d0960u>();
            do
            {
                tick(32);
                n37 = slot::SCRGetFirstObj(g::a_01465900, n27, n32, n33, n34, n35, n36, fr, xd, nd, 0x13d0970u);
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(n37, at<int32_t>(at<int32_t>(n31 + linklo<0x13d0970u>()) + 4), fr);
                slot::scrRun(fr, xd, nd, 0x13d0988u);
            } while (g::i32_01466abc == 0);
        }
        tick(8);
        set_post_boss_dead_playable_flag_camera_etc_condition(n18, 0);
        if (g::i32_01466abc != 2)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x13d09c0u);
            } while (g::i32_01466abc != 2);
        }
        tick(8);
        bgmStop(n20, 0, 2.0f);
        n38 = at<int32_t>(p1 + 56);
        if (n38 != 0)
        {
            tick(8);
            stagemanager_unloadstagecore(n38, 0, 0, 0, 0, fr);
            tick(8);
            endBossDeathEffect();
        }
        tick(8);
        bossStatSetDeadBoss(p1);
        tick(8);
        SetPlayerStatusDispSw(0, fr);
        g::i32_01465e48 = 1;
        tick(8);
        n39 = bossStatSrhSheetAliveBoss();
        if (n39 != 0)
            n40 = linkhi<0x13d0a24u>();
        else
        {
            if (g::i32_01465d38 == 0)
            {
                tick(8);
                scriptIntrSignal(at<int32_t>(linked<0x13d0a34u, 0x13d0a3cu>()), 0, 0, 0, 0, 0, 0, fr);
                goto L_13d0a58;
            }
            n40 = linkhi<0x13d0a30u>();
        }
        tick(8);
        scriptIntrSignal(at<int32_t>(n40 + linklo<0x13d0a4cu>()), 0, 0, 0, 0, 0, 0, fr);
        tick(8);
        bossStatSetActiveBoss(n39);
L_13d0a58:;
        tick(8);
        gameflowSetPauseEnable(1);
    }
    g::i32_01465b98 = 0;
    tick(8);
    gameflowBossEyeCameraDisable(0);
    isysJumpSubThread(g::a_013d0be0, n1);
}

// rootscripttest (0x13d0b48)
void rootscripttest(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13d0b64u);
    for (;;)
    {
        tick(32);
        tick(8);
        const uint32_t p1 = bossStatGetActiveBoss();
        if (p1 != 0 && g::i32_01466ab0 != 0)
        {
            tick(8);
            const int32_t n1 = bossStatBootChk();
            if (n1 >= 0)
            {
                tick(8);
                const uint32_t p2 = gStatGetGObjAdrs(at<int32_t>(p1 + 232));
                if (at<int32_t>(p2 + 8) != 0)
                    g::i32_01466ab0 = 0;
            }
        }
        slot::scrRun(fr, xd, nd, 0x13d0bb8u);
    }
}

// st_boss_status (0x13d0be0)
void st_boss_status(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d0bf4u);
    slot::scrInit(xd, nd, 0x13d0c00u);
    tick(8);
    scriptIntrAllDeleteJump(n1, fr);
    tick(8);
    scriptIntrEntryJump(at<int32_t>(linked<0x13d0c08u, 0x13d0c10u>()), n1, g::a_01466ac0, 0, 0, 0, 0, fr);
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13d0c28u);
    }
}

// gamecore_sub_013D0C30 (0x13d0c30)
void gamecore_sub_013D0C30(gptr<S8037> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(41);
    float x2 = vu.get(42);
    float x3 = vu.get(43);
    float x4 = vu.get(99);
    float x5 = vu.get(115);
    const uint32_t fr = sp - 224;
    uint32_t nd{}, n2{}, p2{}, p3{}, p4{}, p5{}, p6{}, n19{}, n30{}, p8{}, p9{}, p10{}, p11{}, p12{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n31{}, n32{};
    uint64_t w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{};
    gptr<S9977> p7{}, p13{}, p24{};
    q128 q1{}, q2{}, q3{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d0c80u);
    g::i32_01465b40 = 1;
    at<int32_t>(fr + 84) = (uint32_t)p1 + 15472;
    n2 = linkhi<0x13d0cb8u>();
    for (;;)
    {
        tick(32);
        n3 = at<int32_t>(at<int32_t>(n2 + linklo<0x13d0cc4u>()) + 8);
        at<int32_t>(fr + 80) = n3;
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w7);
        vu.hset(15, w8);
        p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13d0cd8u);
        p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d0ce4u);
        tick(8);
        allResetLineAttr((uint32_t)p1 + 16);
        p4 = at<int32_t>(p2 + 308);
        x6 = fin(at<float>(p4));
        x7 = fabs_(fin(at<float>(p4 + 8)) - -2.69e+03f);
        n4 = 1;
        n5 = 0;
        for (;;)
        {
            tick(32);
            n6 = toint(fdiv(x7 + (float)n4 * 5.0f, 5.0f));
            if ((uint32_t)n6 < 14u)
            {
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w7);
                vu.hset(15, w8);
                tick(8);
                setEventLinePrio((uint32_t)p1 + 16, n6, 129);
                tick(8);
                setEventLinePrio((uint32_t)p1 + 16, n6 + 100, 129);
            }
            n7 = toint(fdiv(x7 - (float)n5 * 5.0f, 5.0f));
            n8 = n7 + 100;
            if ((uint32_t)n7 < 14u)
            {
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w7);
                vu.hset(15, w8);
                tick(8);
                setEventLinePrio((uint32_t)p1 + 16, n7, 129);
                tick(8);
                setEventLinePrio((uint32_t)p1 + 16, n8, 129);
                if (x6 < 2698.0f)
                {
                    tick(8);
                    setEventLineAttr((uint32_t)p1 + 16, n7, 4);
                    n9 = (int32_t)(n4 < 2);
                    goto L_13d0e00;
                }
                if (2702.0f >= x6)
                {
                    n9 = (int32_t)(n4 < 2);
                    goto L_13d0e00;
                }
                tick(8);
                setEventLineAttr((uint32_t)p1 + 16, n8, 4);
            }
            n9 = (int32_t)(n4 < 2);
L_13d0e00:;
            if (n9 == 0)
                break;
            n5 = n4;
            n4 += 1;
        }
        n10 = at<int32_t>(at<int32_t>(linked<0x13d0e08u, 0x13d0e0cu>()) + 8);
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w7);
        vu.hset(15, w8);
        n11 = slot::isysGetThisSubThread(xd, nd, 0x13d0e18u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n11, fr, xd, nd, 0x13d0e24u);
        vu.set(41, x1);
        vu.set(42, x2);
        vu.set(43, x3);
        vu.set(99, x4);
        vu.set(115, x5);
        tick(8);
        updateUserPathWork(n11, (uint32_t)p1 + 16, fr);
        tick(8);
        updateHumanCtrlWork(n11, at<int32_t>(fr + 84), (uint32_t)p1 + 16, fr);
        x8 = vu.get(31);
        x9 = vu.get(35);
        x10 = vu.get(41);
        x11 = vu.get(42);
        x12 = vu.get(43);
        x13 = vu.get(99);
        x14 = vu.get(104);
        x15 = vu.get(115);
        w9 = vu.hget(8);
        w10 = vu.hget(9);
        w11 = vu.hget(10);
        w12 = vu.hget(11);
        w13 = vu.hget(12);
        w14 = vu.hget(13);
        w15 = vu.hget(14);
        w16 = vu.hget(15);
        n12 = slot::GetCharacterClass(n11, xd, nd, 0x13d0e48u);
        p5 = slot::GetLayoutClass(n10, fr, xd, nd, 0x13d0e54u);
        tick(8);
        updateGazeIKWork(n12, at<int32_t>(p5 + 308));
        if (p1->i32_3cb0 != 0)
            x16 = p1->f32_3cb4;
        else
        {
            tick(8);
            n13 = getLastPassagePointIdx((uint32_t)p1 + 16);
            tick(8);
            n14 = getLastPassageAreaIdx((uint32_t)p1 + 16);
            n15 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, n13, n14, fr, xd, nd, 0x13d0e90u);
            if (n15 == 0)
                x16 = p1->f32_3cb4;
            else
            {
                tick(8);
                n16 = getLastPassagePointIdx((uint32_t)p1 + 16);
                tick(8);
                n17 = getLastPassageAreaIdx((uint32_t)p1 + 16);
                p6 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, n16, n17, fr, xd, nd, 0x13d0ebcu);
                n18 = at<int16_t>(p6 + 28);
                if (n18 != 1)
                    x16 = p1->f32_3cb4;
                else
                {
                    p1->i32_3cb0 = n18;
                    tick(8);
                    _SCRStartLWS(at<int32_t>(at<int32_t>(linked<0x13d0ed0u, 0x13d0edcu>()) + 8), -1, 4, 0, fr);
                    x8 = vu.get(31);
                    x9 = vu.get(35);
                    x10 = vu.get(41);
                    x11 = vu.get(42);
                    x12 = vu.get(43);
                    x13 = vu.get(99);
                    x14 = vu.get(104);
                    x15 = vu.get(115);
                    w9 = vu.hget(8);
                    w10 = vu.hget(9);
                    w11 = vu.hget(10);
                    w12 = vu.hget(11);
                    w13 = vu.hget(12);
                    w14 = vu.hget(13);
                    w15 = vu.hget(14);
                    w16 = vu.hget(15);
                    g::i32_01465b40 = 2;
                    x16 = p1->f32_3cb4;
                }
            }
        }
        x17 = fin(x15);
        if (0.0f >= fin(x16))
            n19 = linkhi<0x13d0f08u>();
        else
        {
            n20 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d0f14u);
            if (at<int32_t>(linked<0x13d0f14u, 0x13d0f18u>()) == at<int32_t>(n20))
                n19 = linkhi<0x13d0f24u>();
            else
            {
                n21 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d0f30u);
                if (at<int32_t>(linked<0x13d0f30u, 0x13d0f34u>()) == at<int32_t>(n21))
                    n19 = linkhi<0x13d0f40u>();
                else
                {
                    n22 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d0f4cu);
                    if (!(at<int32_t>(linked<0x13d0f4cu, 0x13d0f50u>()) == at<int32_t>(n22)))
                    {
                        x18 = fin(p1->f32_3cb4) - fin(g::f32_014657e0);
                        p1->f32_3cb4 = x18;
                        if (x18 <= 0.0f)
                            x18 = 0.0f;
                        p1->f32_3cb4 = x18;
                    }
                    n19 = linkhi<0x13d0f88u>();
                }
            }
        }
        n23 = at<int32_t>(at<int32_t>(linked<0x13d0f8cu, 0x13d0f98u>()) + 8);
        n24 = slot::GetSCRCharaAIWorkPtr(at<int32_t>(at<int32_t>(n19 + linklo<0x13d0f90u>()) + 8), fr, xd, nd, 0x13d0fa8u);
        n25 = slot::GetSCRCharaAIWorkPtr(n23, fr, xd, nd, 0x13d0fb4u);
        tick(8);
        n26 = getWayFinish(n24 + 16);
        if (n26 == 0)
            n27 = 1;
        else
        {
            tick(8);
            n28 = getWayFinish(n25 + 16);
            n27 = n28 == 0 ? 1 : 0;
        }
        if (n27 != 0)
        {
            if (p1->i32_3cb8 != 0)
                n29 = at<int32_t>(p3 + 308);
            else
            {
                p7 = p1->p_3cbc;
                if (fin(p1->f32_3cb4) > 0.0f)
                    n30 = linkhi<0x13d1048u>();
                else
                {
                    p8 = at<int32_t>(p2 + 308);
                    p9 = at<int32_t>(p3 + 308);
                    x19 = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
                    x20 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p9 + 8)));
                    if (vusqrt(vuadd(vumul(x19, x19), vumul(x20, x20))) <= fin(p7->f32_0000))
                    {
                        n29 = p9;
                        goto L_13d10ec;
                    }
                    n30 = linkhi<0x13d1040u>();
                }
                p10 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(n30 + linklo<0x13d104cu>()) + 8), fr, xd, nd, 0x13d1058u);
                p11 = at<int32_t>(p2 + 308);
                p12 = at<int32_t>(p10 + 308);
                x21 = vusub(fin(at<float>(p11)), fin(at<float>(p12)));
                x22 = vusub(fin(at<float>(p11 + 8)), fin(at<float>(p12 + 8)));
                if (vusqrt(vuadd(vumul(x21, x21), vumul(x22, x22))) <= fin(p7->f32_000c))
                    n29 = at<int32_t>(p3 + 308);
                else
                {
                    p13 = p1->p_3cbc;
                    p14 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(linked<0x13d1094u, 0x13d109cu>()) + 8), fr, xd, nd, 0x13d10a8u);
                    p15 = at<int32_t>(p2 + 308);
                    p16 = at<int32_t>(p14 + 308);
                    x23 = vusub(fin(at<float>(p15)), fin(at<float>(p16)));
                    x24 = vusub(fin(at<float>(p15 + 8)), fin(at<float>(p16 + 8)));
                    if (!(vusqrt(vuadd(vumul(x23, x23), vumul(x24, x24))) <= fin(p13->f32_000c)))
                    {
                        x8 = vusub(fin(at<float>(p15 + 12)), fin(at<float>(p16 + 12)));
                        goto L_13d1354;
                    }
                    n29 = at<int32_t>(p3 + 308);
                }
            }
L_13d10ec:;
            p17 = at<int32_t>(p3 + 316);
            x25 = vuadd(0.0f, 1.0f);
            x26 = vuadd(0.0f, 1.0f);
            x27 = vuadd(0.0f, 1.0f);
            x28 = fin(at<float>(p17 + 12));
            x29 = vumul(fin(at<float>(p17 + 4)), x27);
            x30 = vumul(fin(at<float>(p17 + 8)), x25);
            x31 = vumul(fin(at<float>(p17)), x26);
            x32 = vuadd(x29, vumul(0.0f, 0.0f));
            x33 = vuadd(x30, vumul(0.0f, 0.0f));
            x34 = vuadd(x31, vumul(0.0f, 0.0f));
            x35 = vuadd(x29, vumul(x32, x25));
            x36 = vuadd(x30, vumul(x33, x26));
            x37 = vuadd(x31, vumul(x34, x27));
            x38 = vumul(x32, x35);
            x39 = vumul(x33, x36);
            x40 = vumul(x34, x37);
            x41 = vumul(x33, x37);
            x42 = vumul(x34, x35);
            x43 = vumul(x32, x36);
            p18 = fr;
            at<float>(p18) = vusub(x25, vuadd(vumul(x39, x27), vumul(x38, x25)));
            at<float>(p18 + 4) = vusub(x42, vumul(x36, x28));
            at<float>(p18 + 8) = vuadd(vumul(vuadd(x41, vumul(x35, x28)), x26), vumul(0.0f, 0.0f));
            at<float>(p18 + 12) = 0.0f;
            at<float>(fr + 16) = vuadd(vumul(vuadd(x42, vumul(x36, x28)), x27), vumul(0.0f, 0.0f));
            at<float>(fr + 20) = vusub(x26, vuadd(vumul(x40, x25), vumul(x39, x26)));
            at<float>(fr + 24) = vusub(x43, vumul(x37, x28));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vusub(x41, vumul(x35, x28));
            at<float>(fr + 36) = vuadd(vumul(vuadd(x43, vumul(x37, x28)), x25), vumul(0.0f, 0.0f));
            at<float>(fr + 40) = vusub(x27, vuadd(vumul(x38, x26), vumul(x40, x27)));
            at<float>(fr + 44) = 0.0f;
            x44 = at<float>(n29 + 4);
            x45 = at<float>(n29 + 8);
            at<float>(fr + 48) = at<float>(n29);
            at<float>(fr + 52) = x44;
            at<float>(fr + 56) = x45;
            at<float>(fr + 60) = 1.0f;
            x46 = vusub(0.0f, 1.0f);
            x47 = vumul(fin(at<float>(fr + 48)), x46);
            x48 = vumul(fin(at<float>(fr + 52)), x46);
            x49 = vumul(fin(at<float>(fr + 56)), x46);
            x15 = vusub(x17, x17);
            q1 = at<q128>(fr);
            q2 = at<q128>(fr + 16);
            q3 = at<q128>(fr + 32);
            w17 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w18 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w19 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
            w13 = q1.lo >> 32 | q2.lo >> 32 << 32;
            w20 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
            w14 = q1.hi >> 32 | q2.hi >> 32 << 32;
            w9 = (uint64_t)(uint32_t)q3.lo | w17 << 32;
            w10 = q3.lo >> 32 | w17 >> 32 << 32;
            w11 = (uint64_t)(uint32_t)q3.hi | w18 << 32;
            w12 = q3.hi >> 32 | w18 >> 32 << 32;
            x50 = asfloat((uint32_t)w19);
            x51 = asfloat((uint32_t)(w19 >> 32));
            x52 = asfloat((uint32_t)w9);
            x13 = asfloat((uint32_t)(w9 >> 32));
            x53 = asfloat((uint32_t)w13);
            x54 = asfloat((uint32_t)(w13 >> 32));
            x55 = asfloat((uint32_t)w10);
            x56 = asfloat((uint32_t)(w10 >> 32));
            x14 = asfloat((uint32_t)w20);
            x57 = asfloat((uint32_t)(w20 >> 32));
            x58 = asfloat((uint32_t)w11);
            x59 = asfloat((uint32_t)(w11 >> 32));
            x60 = vuadd(vuadd(vuadd(vumul(fin(x13), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(1.0f, x15));
            p19 = fr;
            at<float>(p19) = x50;
            at<float>(p19 + 4) = x51;
            at<float>(p19 + 8) = x52;
            at<float>(p19 + 12) = x13;
            at<float>(fr + 16) = x53;
            at<float>(fr + 20) = x54;
            at<float>(fr + 24) = x55;
            at<float>(fr + 28) = x56;
            at<float>(fr + 32) = x14;
            at<float>(fr + 36) = x57;
            at<float>(fr + 40) = x58;
            at<float>(fr + 44) = x59;
            at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x50), x47), vumul(fin(x53), x48)), vumul(fin(x14), x49)), vumul(0.0f, x15));
            at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(0.0f, x15));
            at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(0.0f, x15));
            at<float>(fr + 60) = vuadd(vusub(x60, x60), 1.0f);
            p20 = at<int32_t>(p2 + 308);
            x61 = fin(at<float>(p20));
            x62 = fin(at<float>(p20 + 4));
            x63 = fin(at<float>(p20 + 8));
            x9 = at<float>(p20 + 12);
            x64 = fin(x9);
            p21 = fr;
            x10 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21 + 4)), x61), vumul(fin(at<float>(fr + 20)), x62)), vumul(fin(at<float>(fr + 36)), x63)), vumul(fin(at<float>(fr + 52)), x64));
            x11 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21 + 8)), x61), vumul(fin(at<float>(fr + 24)), x62)), vumul(fin(at<float>(fr + 40)), x63)), vumul(fin(at<float>(fr + 56)), x64));
            x12 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21 + 12)), x61), vumul(fin(at<float>(fr + 28)), x62)), vumul(fin(at<float>(fr + 44)), x63)), vumul(fin(at<float>(fr + 60)), x64));
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21)), x61), vumul(fin(at<float>(fr + 16)), x62)), vumul(fin(at<float>(fr + 32)), x63)), vumul(fin(at<float>(fr + 48)), x64));
            at<float>(fr + 68) = x10;
            at<float>(fr + 72) = x11;
            at<float>(fr + 76) = x12;
            at<int32_t>(fr + 68) = 0;
            x65 = fin(at<float>(fr + 64));
            x66 = fin(at<float>(fr + 68));
            x67 = fin(at<float>(fr + 72));
            x68 = at<float>(fr + 76);
            x8 = vuadd(vuadd(vumul(1.0f, vumul(x65, x65)), vumul(1.0f, vumul(x66, x66))), vumul(1.0f, vumul(x67, x67)));
            x69 = vursqrt(1.0f, x8);
            x70 = vumul(x66, x69);
            x71 = vumul(x67, x69);
            at<float>(fr + 64) = vumul(x65, x69);
            at<float>(fr + 68) = x70;
            at<float>(fr + 72) = x71;
            at<float>(fr + 76) = x68;
            x72 = at<float>(fr + 64);
            x73 = at<float>(fr + 72);
            vu.hset(8, w9);
            vu.hset(9, w10);
            vu.hset(10, w11);
            vu.hset(11, w12);
            vu.hset(12, w13);
            vu.hset(13, w14);
            vu.hset(14, w10);
            vu.hset(15, w12);
            slot::iosGetATan2fExact(x72, x73, fr, x74, nd, 0x13d1244u);
            x75 = fin(x74);
            if (fin(fabs_(x74)) >= 0.08726646f)
            {
                n31 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d12a8u);
                p22 = at<int32_t>(n31);
                p23 = slot::GetCharacterClass(n1, xd, nd, 0x13d12b4u);
                tick(8);
                x76 = calcProgRotRatio(x74, (float)asint(at<float>(p22 + 116)) * 0.017453292f, g::f32_014657e0, fin(at<float>(p23 + 1836)) * 0.017453292f, at<float>(p22 + 120));
                if (0.0f >= x75)
                {
                    if (x75 >= 0.0f)
                    {
                        w15 = w10;
                        w16 = w12;
                    }
                    else
                    {
                        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13d1334u, 0x13d1338u>()) + 4), fr, xd, nd, 0x13d1348u);
                        slot::SCRCharaTurnDirectInput(n1, -x76, fr, xd, nd, 0x13d1354u);
                        w15 = w10;
                        w16 = w12;
                    }
                }
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13d12fcu, 0x13d1304u>()) + 4), fr, xd, nd, 0x13d1310u);
                    slot::SCRCharaTurnDirectInput(n1, x76, fr, xd, nd, 0x13d131cu);
                    w15 = w10;
                    w16 = w12;
                }
            }
            else
            {
                vu.set(21, x70);
                vu.set(22, x71);
                vu.set(23, x68);
                slot::iosGetRandom(x77, nd, 0x13d126cu);
                p24 = p1->p_3cbc;
                p1->f32_3cb4 = fin(p24->f32_0004) + fin(x77) * fin(p24->f32_0008);
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13d1270u, 0x13d128cu>()) + 4), fr, xd, nd, 0x13d1298u);
                w15 = w10;
                w16 = w12;
            }
        }
L_13d1354:;
        vu.hset(8, w9);
        vu.hset(9, w10);
        vu.hset(10, w11);
        vu.hset(11, w12);
        vu.hset(12, w13);
        vu.hset(13, w14);
        vu.hset(14, w15);
        vu.hset(15, w16);
        n32 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d135cu);
        if (!(at<int32_t>(linked<0x13d135cu, 0x13d1360u>()) != at<int32_t>(n32)))
        {
            tick(8);
            CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(fr + 80), at<int32_t>(at<int32_t>(linked<0x13d136cu, 0x13d1370u>()) + 4), fr);
            p1->i32_3cb8 = 0;
        }
        slot::isysGetThisSubThread(xd, nd, 0x13d138cu);
        vu.set(31, x8);
        vu.set(35, x9);
        vu.set(41, x10);
        vu.set(42, x11);
        vu.set(43, x12);
        vu.set(99, x13);
        vu.set(104, x14);
        vu.set(115, x15);
        slot::scrRunM(1, fr, xd, nd, 0x13d1394u);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        x4 = vu.get(99);
        x5 = vu.get(115);
        w1 = vu.hget(8);
        w2 = vu.hget(9);
        w3 = vu.hget(10);
        w4 = vu.hget(11);
        w5 = vu.hget(12);
        w6 = vu.hget(13);
        w7 = vu.hget(14);
        w8 = vu.hget(15);
        n2 = linkhi<0x13d1398u>();
    }
}

// nico_shamanStart (0x13d13a0)
void nico_shamanStart(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d13c8u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 15603, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d13dcu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13d13e8u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13d1404u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13d140cu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 15552, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d143cu);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 15548) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    tick(8);
    createUserPathWork(n1, p3 + 16, 0, 5.0f, 1e+01f, fr);
    tick(8);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    tick(8);
    setAttainRangeData(p3 + 16, fr, 0.0f, 1.0f, 3.1415925f, 1e+01f);
    tick(8);
    setCreateTempAttain(p3 + 16, 0);
    tick(8);
    getPointPosFromEvent(p3 + 16, 0, fr + 16);
    tick(8);
    setAttainmentPos(p3 + 16, fr + 16);
    const uint32_t p5 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d14e0u);
    tick(8);
    createHumanCtrlWork(p3 + 15472, at<int32_t>(p5 + 68), p3 + 16);
    tick(8);
    setAttainModePathWork(p3 + 16, 0);
    tick(8);
    _setExecBaseMoveWork(p3 + 15472, 1);
    tick(8);
    setDashHumanCtrlWork(p3 + 15472, 1);
    tick(8);
    setUserPathMode(p3 + 16, 0);
    at<int32_t>(p3 + 15536) = 0;
    at<float>(p3 + 15540) = 0.0f;
    at<int32_t>(p3 + 15544) = 0;
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x13d1538u);
    tick(8);
    setExecGazeIKWork(n4, 1);
    const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x13d154cu);
    tick(8);
    setGoingAngleGazeIKWork(n5, 8e+01f);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_013d15b0, 0, fr);
    slot::scrRunM(1, fr, xd, nd, 0x13d1578u);
    tick(8);
    isysJumpSubThread(g::a_013d0c30, p3);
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

// nico_sheathScript (0x13d15d0)
void nico_sheathScript(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 848;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{}, p46{}, p47{}, p48{}, p49{}, p50{}, p51{}, p52{}, p53{}, p54{}, p55{}, p56{}, p57{}, p58{}, p59{}, p60{}, p61{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{}, x275{}, x276{}, x277{}, x278{}, x279{}, x280{}, x281{}, x282{}, x283{}, x284{}, x285{}, x286{}, x287{}, x288{}, x289{}, x290{}, x291{}, x292{}, x293{}, x294{}, x295{}, x296{}, x297{}, x298{}, x299{}, x300{}, x301{}, x302{}, x303{}, x304{}, x305{}, x306{}, x307{}, x308{}, x309{}, x310{}, x311{}, x312{}, x313{}, x314{}, x315{}, x316{}, x317{}, x318{}, x319{}, x320{}, x321{}, x322{}, x323{}, x324{}, x325{}, x326{}, x327{}, x328{}, x329{}, x330{}, x331{}, x332{}, x333{}, x334{}, x335{}, x336{}, x337{}, x338{}, x339{}, x340{}, x341{}, x342{}, x343{}, x344{}, x345{}, x346{}, x347{}, x348{}, x349{}, x350{}, x351{}, x352{}, x353{}, x354{}, x355{}, x356{}, x357{}, x358{}, x359{}, x360{}, x361{}, x362{}, x363{}, x364{}, x365{}, x366{}, x367{}, x368{}, x369{}, x370{}, x371{}, x372{}, x373{}, x374{}, x375{}, x376{}, x377{}, x378{}, x379{}, x380{}, x381{}, x382{}, x383{}, x384{}, x385{}, x386{}, x387{}, x388{}, x389{}, x390{}, x391{}, x392{}, x393{}, x394{}, x395{}, x396{}, x397{}, x398{}, x399{}, x400{}, x401{}, x402{}, x403{}, x404{}, x405{}, x406{}, x407{}, x408{}, x409{}, x410{}, x411{}, x412{}, x413{}, x414{}, x415{}, x416{}, x417{}, x418{}, x419{}, x420{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{};
    uint64_t w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{}, w22{}, w23{}, w24{}, w25{}, w26{}, w27{}, w28{}, w29{}, w30{}, w31{}, w32{}, w33{}, w34{}, w35{}, w36{}, w37{}, w38{}, w39{}, w40{}, w41{}, w42{}, w43{}, w44{}, w45{}, w46{}, w47{}, w48{}, w49{}, w50{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d161cu);
    at<int32_t>(fr + 704) = n1;
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d1628u);
    p2 = at<int32_t>(p1 + 316);
    p3 = at<int32_t>(p1 + 308);
    x2 = fin(at<float>(p2));
    x3 = fin(at<float>(p2 + 4));
    x4 = fin(at<float>(p2 + 8));
    x5 = fin(at<float>(p2 + 12));
    x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 48) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
    at<float>(fr + 52) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
    at<float>(fr + 56) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 60) = vusub(1.0f, 1.0f);
    x7 = at<float>(fr + 52);
    x8 = at<float>(fr + 56);
    x9 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), 0.59999996f);
    at<float>(fr + 52) = vumul(fin(x7), 0.59999996f);
    at<float>(fr + 56) = vumul(fin(x8), 0.59999996f);
    at<float>(fr + 60) = x9;
    x10 = at<float>(p3 + 4);
    x11 = at<float>(p3 + 8);
    x12 = at<float>(p3 + 12);
    x13 = at<float>(fr + 52);
    x14 = at<float>(fr + 56);
    x15 = at<float>(fr + 60);
    at<float>(fr) = vusub(fin(at<float>(p3)), fin(at<float>(fr + 48)));
    at<float>(fr + 4) = vusub(fin(x10), fin(x13));
    at<float>(fr + 8) = vusub(fin(x11), fin(x14));
    at<float>(fr + 12) = vusub(fin(x12), fin(x15));
    at<float>(fr + 12) = 1.0f;
    q1 = at<q128>(at<int32_t>(p1 + 316));
    at<q128>(fr + 32) = q1;
    at<float>(fr + 16) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 1.0f;
    w10 = q1.hi;
    n2 = at<int32_t>(fr + 704);
    n3 = fr + 64;
    n4 = 0;
    x16 = 0.0f;
    for (;;)
    {
        tick(32);
        x17 = fin(x1);
        at<int32_t>(fr + 712) = 0;
        vu.hset(2, w10);
        vu.hset(3, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        n5 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d1710u);
        tick(8);
        n6 = GetLayoutParentObj(n5);
        n7 = slot::GetAnimationClass(n6, fr, xd, nd, 0x13d1724u);
        n8 = slot::GetCharacterClass(n6, xd, nd, 0x13d1730u);
        at<int32_t>(fr + 708) = n8;
        slot::UpdateLayoutClassParentGeometry(p1, 0, 0, fr, xd, nd, 0x13d1744u);
        slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x13d174cu);
        p4 = at<int32_t>(n7);
        if (p4 != 0 && ((uint32_t)at<int32_t>(p4 + 104) >> 3 & 1) != 0)
        {
            tick(8);
            n9 = nico_GetPlayerCharacterRidingHorseObject(n6);
            p5 = at<int32_t>(p1 + 308);
            p6 = at<int32_t>(p1 + 316);
            x18 = vuadd(0.0f, 1.0f);
            x19 = vuadd(0.0f, 1.0f);
            x20 = vuadd(0.0f, 1.0f);
            x21 = fin(at<float>(p6 + 12));
            x22 = vumul(fin(at<float>(p6 + 4)), x20);
            x23 = vumul(fin(at<float>(p6 + 8)), x18);
            x24 = vumul(fin(at<float>(p6)), x19);
            x25 = vuadd(x22, vumul(0.0f, 0.0f));
            x26 = vuadd(x23, vumul(0.0f, 0.0f));
            x27 = vuadd(x24, vumul(0.0f, 0.0f));
            x28 = vuadd(x22, vumul(x25, x18));
            x29 = vuadd(x23, vumul(x26, x19));
            x30 = vuadd(x24, vumul(x27, x20));
            x31 = vumul(x25, x28);
            x32 = vumul(x26, x29);
            x33 = vumul(x27, x30);
            x34 = vumul(x26, x30);
            x35 = vumul(x27, x28);
            x36 = vumul(x25, x29);
            at<float>(fr + 144) = vusub(x18, vuadd(vumul(x32, x20), vumul(x31, x18)));
            at<float>(fr + 148) = vusub(x35, vumul(x29, x21));
            at<float>(fr + 152) = vuadd(vumul(vuadd(x34, vumul(x28, x21)), x19), vumul(0.0f, 0.0f));
            at<float>(fr + 156) = 0.0f;
            at<float>(fr + 160) = vuadd(vumul(vuadd(x35, vumul(x29, x21)), x20), vumul(0.0f, 0.0f));
            at<float>(fr + 164) = vusub(x19, vuadd(vumul(x33, x18), vumul(x32, x19)));
            at<float>(fr + 168) = vusub(x36, vumul(x30, x21));
            at<float>(fr + 172) = 0.0f;
            at<float>(fr + 176) = vusub(x34, vumul(x28, x21));
            at<float>(fr + 180) = vuadd(vumul(vuadd(x36, vumul(x30, x21)), x18), vumul(0.0f, 0.0f));
            at<float>(fr + 184) = vusub(x20, vuadd(vumul(x31, x19), vumul(x33, x20)));
            at<float>(fr + 188) = 0.0f;
            x37 = at<float>(p5 + 4);
            x38 = at<float>(p5 + 8);
            at<float>(fr + 192) = at<float>(p5);
            at<float>(fr + 196) = x37;
            at<float>(fr + 200) = x38;
            at<float>(fr + 204) = 1.0f;
            x39 = vusub(0.0f, 1.0f);
            x40 = vumul(fin(at<float>(fr + 192)), x39);
            x41 = vumul(fin(at<float>(fr + 196)), x39);
            x42 = vumul(fin(at<float>(fr + 200)), x39);
            x43 = vusub(x17, x17);
            q2 = at<q128>(fr + 144);
            q3 = at<q128>(fr + 160);
            q4 = at<q128>(fr + 176);
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w13 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
            w14 = q2.lo >> 32 | q3.lo >> 32 << 32;
            w15 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
            w16 = q2.hi >> 32 | q3.hi >> 32 << 32;
            w17 = (uint64_t)(uint32_t)q4.lo | w11 << 32;
            w18 = q4.lo >> 32 | w11 >> 32 << 32;
            w19 = (uint64_t)(uint32_t)q4.hi | w12 << 32;
            w20 = q4.hi >> 32 | w12 >> 32 << 32;
            x44 = asfloat((uint32_t)w13);
            x45 = asfloat((uint32_t)(w13 >> 32));
            x46 = asfloat((uint32_t)w17);
            x47 = asfloat((uint32_t)(w17 >> 32));
            x48 = asfloat((uint32_t)w14);
            x49 = asfloat((uint32_t)(w14 >> 32));
            x50 = asfloat((uint32_t)w18);
            x51 = asfloat((uint32_t)(w18 >> 32));
            x52 = asfloat((uint32_t)w15);
            x53 = asfloat((uint32_t)(w15 >> 32));
            x54 = asfloat((uint32_t)w19);
            x55 = asfloat((uint32_t)(w19 >> 32));
            x56 = vuadd(vuadd(vuadd(vumul(fin(x47), x40), vumul(fin(x51), x41)), vumul(fin(x55), x42)), vumul(1.0f, x43));
            at<float>(fr + 80) = x44;
            at<float>(fr + 84) = x45;
            at<float>(fr + 88) = x46;
            at<float>(fr + 92) = x47;
            at<float>(fr + 96) = x48;
            at<float>(fr + 100) = x49;
            at<float>(fr + 104) = x50;
            at<float>(fr + 108) = x51;
            at<float>(fr + 112) = x52;
            at<float>(fr + 116) = x53;
            at<float>(fr + 120) = x54;
            at<float>(fr + 124) = x55;
            at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(x44), x40), vumul(fin(x48), x41)), vumul(fin(x52), x42)), vumul(0.0f, x43));
            at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x45), x40), vumul(fin(x49), x41)), vumul(fin(x53), x42)), vumul(0.0f, x43));
            at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x46), x40), vumul(fin(x50), x41)), vumul(fin(x54), x42)), vumul(0.0f, x43));
            at<float>(fr + 140) = vuadd(vusub(x56, x56), 1.0f);
            p7 = fr;
            x57 = fin(at<float>(p7));
            x58 = fin(at<float>(p7 + 4));
            x59 = fin(at<float>(p7 + 8));
            x60 = fin(at<float>(p7 + 12));
            x61 = at<float>(fr + 84);
            x62 = at<float>(fr + 88);
            x63 = at<float>(fr + 92);
            x64 = at<float>(fr + 100);
            x65 = at<float>(fr + 104);
            x66 = at<float>(fr + 108);
            x67 = at<float>(fr + 116);
            x68 = at<float>(fr + 120);
            x69 = at<float>(fr + 124);
            x70 = at<float>(fr + 132);
            x71 = at<float>(fr + 136);
            x72 = at<float>(fr + 140);
            at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x57), vumul(fin(at<float>(fr + 96)), x58)), vumul(fin(at<float>(fr + 112)), x59)), vumul(fin(at<float>(fr + 128)), x60));
            at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x61), x57), vumul(fin(x64), x58)), vumul(fin(x67), x59)), vumul(fin(x70), x60));
            at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x62), x57), vumul(fin(x65), x58)), vumul(fin(x68), x59)), vumul(fin(x71), x60));
            at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(fin(x63), x57), vumul(fin(x66), x58)), vumul(fin(x69), x59)), vumul(fin(x72), x60));
            w21 = g::u64_0146ad20;
            at<uint64_t>(fr + 360) = g::u64_0146ad28;
            at<uint64_t>(fr + 352) = w21;
            if (n9 == 0)
            {
                w22 = w18;
                w23 = w20;
            }
            else
            {
                n10 = at<int32_t>(at<int32_t>(linked<0x13d18c8u, 0x13d18d0u>()) + 8);
                vu.hset(8, w17);
                vu.hset(9, w18);
                vu.hset(10, w19);
                vu.hset(11, w20);
                vu.hset(12, w14);
                vu.hset(13, w16);
                vu.hset(14, w18);
                vu.hset(15, w20);
                slot::GetMotionNodeQuaternionPos(fr + 384, fr + 368, n6, n10, 1, fr, xd, nd, 0x13d18f0u);
                w17 = vu.hget(8);
                w18 = vu.hget(9);
                w19 = vu.hget(10);
                w20 = vu.hget(11);
                w14 = vu.hget(12);
                w16 = vu.hget(13);
                w22 = vu.hget(14);
                w23 = vu.hget(15);
                x73 = fin(at<float>(fr + 384));
                x74 = fin(at<float>(fr + 388));
                x75 = fin(at<float>(fr + 392));
                x76 = fin(at<float>(fr + 396));
                x77 = vuadd(1.0f, 1.0f);
                at<float>(fr + 352) = vumul(vusub(vumul(x75, x73), vumul(x76, x74)), x77);
                at<float>(fr + 356) = vumul(vuadd(vumul(x75, x74), vumul(x73, x76)), x77);
                at<float>(fr + 360) = vuadd(vumul(vusub(vusub(0.0f, vumul(x73, x73)), vumul(x74, x74)), x77), 1.0f);
                at<float>(fr + 364) = vusub(1.0f, 1.0f);
                p8 = at<int32_t>(p1 + 308);
                x78 = at<float>(fr + 356);
                x79 = at<float>(fr + 360);
                x80 = at<float>(fr + 364);
                x81 = at<float>(p8 + 4);
                x82 = at<float>(p8 + 8);
                x83 = at<float>(p8 + 12);
                at<float>(fr + 400) = vuadd(fin(at<float>(fr + 352)), fin(at<float>(p8)));
                at<float>(fr + 404) = vuadd(fin(x78), fin(x81));
                at<float>(fr + 408) = vuadd(fin(x79), fin(x82));
                at<float>(fr + 412) = vuadd(fin(x80), fin(x83));
                slot::iosApplyRotMatrix(fr + 352, fr + 80, fr + 352, xd, nd, 0x13d1964u);
            }
            x84 = at<float>(fr + 212);
            x85 = at<float>(fr + 216);
            x86 = at<float>(fr + 220);
            at<float>(fr + 304) = vumul(fin(at<float>(fr + 208)), -1.0f);
            at<float>(fr + 308) = vumul(fin(x84), -1.0f);
            at<float>(fr + 312) = vumul(fin(x85), -1.0f);
            at<float>(fr + 316) = x86;
            x87 = at<float>(fr + 308);
            x88 = at<float>(fr + 312);
            x89 = at<float>(fr + 316);
            at<float>(fr + 304) = vumul(fin(at<float>(fr + 304)), 1.9599999f);
            at<float>(fr + 308) = vumul(fin(x87), 1.9599999f);
            at<float>(fr + 312) = vumul(fin(x88), 1.9599999f);
            at<float>(fr + 316) = x89;
            x90 = at<float>(fr + 356);
            x91 = at<float>(fr + 360);
            x92 = at<float>(fr + 364);
            at<float>(fr + 320) = vumul(fin(at<float>(fr + 352)), 1.9599999f);
            at<float>(fr + 324) = vumul(fin(x90), 1.9599999f);
            at<float>(fr + 328) = vumul(fin(x91), 1.9599999f);
            at<float>(fr + 332) = x92;
            x93 = at<float>(fr + 308);
            x94 = at<float>(fr + 312);
            x95 = at<float>(fr + 316);
            x96 = at<float>(fr + 324);
            x97 = at<float>(fr + 328);
            p9 = fr + 336;
            at<float>(p9) = vuadd(fin(at<float>(fr + 304)), fin(at<float>(fr + 320)));
            at<float>(p9 + 4) = vuadd(fin(x93), fin(x96));
            at<float>(p9 + 8) = vuadd(fin(x94), fin(x97));
            at<float>(p9 + 12) = x95;
            vu.hset(8, w17);
            vu.hset(9, w18);
            vu.hset(10, w19);
            vu.hset(11, w20);
            vu.hset(12, w14);
            vu.hset(13, w16);
            vu.hset(14, w22);
            vu.hset(15, w23);
            slot::iosApplyRotMatrix(fr + 336, fr + 144, fr + 336, xd, nd, 0x13d19d8u);
            x98 = at<float>(fr + 20);
            x99 = at<float>(fr + 24);
            x100 = at<float>(fr + 28);
            at<float>(fr + 416) = vumul(fin(at<float>(fr + 16)), 0.84999996f);
            at<float>(fr + 420) = vumul(fin(x98), 0.84999996f);
            at<float>(fr + 424) = vumul(fin(x99), 0.84999996f);
            at<float>(fr + 428) = x100;
            p10 = fr + 336;
            x101 = at<float>(p10 + 4);
            x102 = at<float>(p10 + 8);
            x103 = at<float>(p10 + 12);
            x104 = at<float>(fr + 420);
            x105 = at<float>(fr + 424);
            p11 = fr + 336;
            at<float>(p11) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 416)));
            at<float>(p11 + 4) = vuadd(fin(x101), fin(x104));
            at<float>(p11 + 8) = vuadd(fin(x102), fin(x105));
            at<float>(p11 + 12) = x103;
            x106 = fin(g::f32_014657e0);
            p12 = fr + 336;
            x107 = at<float>(p12 + 4);
            x108 = at<float>(p12 + 8);
            x109 = at<float>(p12 + 12);
            p13 = fr + 336;
            at<float>(p13) = vumul(fin(at<float>(p12)), x106);
            at<float>(p13 + 4) = vumul(fin(x107), x106);
            at<float>(p13 + 8) = vumul(fin(x108), x106);
            at<float>(p13 + 12) = x109;
            p14 = fr + 336;
            x110 = at<float>(p14 + 4);
            x111 = at<float>(p14 + 8);
            x112 = at<float>(p14 + 12);
            p15 = fr;
            x113 = at<float>(p15 + 4);
            x114 = at<float>(p15 + 8);
            at<float>(n3) = vuadd(fin(at<float>(p14)), fin(at<float>(p15)));
            at<float>(n3 + 4) = vuadd(fin(x110), fin(x113));
            at<float>(n3 + 8) = vuadd(fin(x111), fin(x114));
            at<float>(n3 + 12) = x112;
            p16 = at<int32_t>(p1 + 308);
            x115 = at<float>(n3 + 4);
            x116 = at<float>(n3 + 8);
            x117 = at<float>(n3 + 12);
            x118 = at<float>(p16 + 4);
            x119 = at<float>(p16 + 8);
            x120 = at<float>(p16 + 12);
            at<float>(fr + 432) = vusub(fin(at<float>(n3)), fin(at<float>(p16)));
            at<float>(fr + 436) = vusub(fin(x115), fin(x118));
            at<float>(fr + 440) = vusub(fin(x116), fin(x119));
            at<float>(fr + 444) = vusub(fin(x117), fin(x120));
            x121 = fin(at<float>(fr + 432));
            x122 = fin(at<float>(fr + 436));
            x123 = fin(at<float>(fr + 440));
            x124 = at<float>(fr + 444);
            x125 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x121, x121)), vumul(1.0f, vumul(x122, x122))), vumul(1.0f, vumul(x123, x123))));
            at<float>(fr + 432) = vumul(x121, x125);
            at<float>(fr + 436) = vumul(x122, x125);
            at<float>(fr + 440) = vumul(x123, x125);
            at<float>(fr + 444) = x124;
            x126 = at<float>(fr + 436);
            x127 = at<float>(fr + 440);
            x128 = at<float>(fr + 444);
            p17 = fr + 448;
            at<float>(p17) = vumul(fin(at<float>(fr + 432)), 0.59999996f);
            at<float>(p17 + 4) = vumul(fin(x126), 0.59999996f);
            at<float>(p17 + 8) = vumul(fin(x127), 0.59999996f);
            at<float>(p17 + 12) = x128;
            p18 = at<int32_t>(p1 + 308);
            p19 = fr + 448;
            x129 = at<float>(p19 + 4);
            x130 = at<float>(p19 + 8);
            x131 = at<float>(p19 + 12);
            x132 = at<float>(p18 + 4);
            x133 = at<float>(p18 + 8);
            p20 = fr + 448;
            at<float>(p20) = vuadd(fin(at<float>(p19)), fin(at<float>(p18)));
            at<float>(p20 + 4) = vuadd(fin(x129), fin(x132));
            at<float>(p20 + 8) = vuadd(fin(x130), fin(x133));
            at<float>(p20 + 12) = x131;
            at<float>(fr + 460) = 1.0f;
            if (n9 != 0)
            {
                p21 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13d1f50u);
                p22 = at<int32_t>(p21 + 316);
                x134 = fin(at<float>(p22));
                x135 = fin(at<float>(p22 + 4));
                x136 = fin(at<float>(p22 + 8));
                x137 = fin(at<float>(p22 + 12));
                x138 = vuadd(1.0f, 1.0f);
                at<float>(fr + 592) = vuadd(vumul(vusub(vusub(0.0f, vumul(x135, x135)), vumul(x136, x136)), x138), 1.0f);
                at<float>(fr + 596) = vumul(vuadd(0.0f, vusub(vumul(x135, x134), vumul(x137, x136))), x138);
                at<float>(fr + 600) = vumul(vuadd(vumul(x134, x136), vumul(x135, x137)), x138);
                at<float>(fr + 604) = vusub(1.0f, 1.0f);
                x139 = at<float>(fr + 596);
                x140 = at<float>(fr + 600);
                x141 = at<float>(fr + 604);
                at<float>(fr + 576) = vumul(fin(at<float>(fr + 592)), -0.59999996f);
                at<float>(fr + 580) = vumul(fin(x139), -0.59999996f);
                at<float>(fr + 584) = vumul(fin(x140), -0.59999996f);
                at<float>(fr + 588) = x141;
                x142 = at<float>(fr + 580);
                x143 = at<float>(fr + 584);
                x144 = at<float>(fr + 588);
                p23 = fr + 448;
                x145 = at<float>(p23 + 4);
                x146 = at<float>(p23 + 8);
                x147 = at<float>(p23 + 12);
                at<float>(fr + 576) = vuadd(fin(at<float>(fr + 576)), fin(at<float>(p23)));
                at<float>(fr + 580) = vuadd(fin(x142), fin(x145));
                at<float>(fr + 584) = vuadd(fin(x143), fin(x146));
                at<float>(fr + 588) = vuadd(fin(x144), fin(x147));
                at<float>(fr + 588) = 1.0f;
                vu.set(115, x43);
                n11 = slot::ClipCollisionDirectCallBackOneObj(fr + 496, fr + 576, fr + 448, n9, 0, 0, 0, 0, fr, xd, nd, 0x13d2004u);
                x148 = vu.get(39);
                x1 = vu.get(115);
                w24 = vu.hget(8);
                w25 = vu.hget(9);
                w26 = vu.hget(10);
                w27 = vu.hget(11);
                w28 = vu.hget(12);
                w29 = vu.hget(13);
                w30 = vu.hget(14);
                w31 = vu.hget(15);
                q5 = at<q128>(fr + 560);
                if (n11 == 0)
                    w32 = q5.hi;
                else
                {
                    at<q128>(fr + 64) = q5;
                    w32 = q5.hi;
                }
            }
            else
            {
                p24 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13d1ac8u);
                p25 = at<int32_t>(p24 + 316);
                x149 = fin(at<float>(p25));
                x150 = fin(at<float>(p25 + 4));
                x151 = fin(at<float>(p25 + 8));
                x152 = fin(at<float>(p25 + 12));
                x153 = vuadd(1.0f, 1.0f);
                at<float>(fr + 480) = vumul(vuadd(vumul(x150, x149), vumul(x152, x151)), x153);
                at<float>(fr + 484) = vuadd(vumul(vusub(vusub(0.0f, vumul(x149, x149)), vumul(x151, x151)), x153), 1.0f);
                at<float>(fr + 488) = vumul(vusub(vuadd(0.0f, vumul(x151, x150)), vumul(x149, x152)), x153);
                at<float>(fr + 492) = vusub(1.0f, 1.0f);
                x154 = at<float>(fr + 484);
                x155 = at<float>(fr + 488);
                x156 = at<float>(fr + 492);
                p26 = fr + 464;
                at<float>(p26) = vumul(fin(at<float>(fr + 480)), 0.59999996f);
                at<float>(p26 + 4) = vumul(fin(x154), 0.59999996f);
                at<float>(p26 + 8) = vumul(fin(x155), 0.59999996f);
                at<float>(p26 + 12) = x156;
                p27 = fr + 464;
                x157 = at<float>(p27 + 4);
                x158 = at<float>(p27 + 8);
                x159 = at<float>(p27 + 12);
                p28 = fr + 448;
                x160 = at<float>(p28 + 4);
                x161 = at<float>(p28 + 8);
                x162 = at<float>(p28 + 12);
                p29 = fr + 464;
                at<float>(p29) = vuadd(fin(at<float>(p27)), fin(at<float>(p28)));
                at<float>(p29 + 4) = vuadd(fin(x157), fin(x160));
                at<float>(p29 + 8) = vuadd(fin(x158), fin(x161));
                at<float>(p29 + 12) = vuadd(fin(x159), fin(x162));
                n12 = at<int32_t>(fr + 708);
                at<float>(fr + 476) = 1.0f;
                n13 = slot::ClipCollisionFinder(fr + 224, fr + 464, fr + 448, n12 + 3616, fr, xd, nd, 0x13d1b54u);
                if (n13 == 0)
                {
                    n14 = slot::ClipCollisionFinder(fr + 224, at<int32_t>(p1 + 308), fr, n12 + 3616, fr, xd, nd, 0x13d1cb4u);
                    q6 = at<q128>(fr);
                    if (n14 == 0)
                        w33 = q6.hi;
                    else
                    {
                        at<int32_t>(fr + 712) = 1;
                        at<q128>(fr + 64) = q6;
                        w33 = q6.hi;
                    }
                }
                else
                {
                    p30 = slot::GetLayoutClass(at<int32_t>(fr + 704), fr, xd, nd, 0x13d1b64u);
                    p31 = at<int32_t>(p30 + 316);
                    x163 = fin(at<float>(p31));
                    x164 = fin(at<float>(p31 + 4));
                    x165 = fin(at<float>(p31 + 8));
                    x166 = fin(at<float>(p31 + 12));
                    x167 = vuadd(1.0f, 1.0f);
                    p32 = fr + 496;
                    at<float>(p32) = vumul(vuadd(vumul(x164, x163), vumul(x166, x165)), x167);
                    at<float>(p32 + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x163, x163)), vumul(x165, x165)), x167), 1.0f);
                    at<float>(p32 + 8) = vumul(vusub(vuadd(0.0f, vumul(x165, x164)), vumul(x163, x166)), x167);
                    at<float>(p32 + 12) = vusub(1.0f, 1.0f);
                    p33 = fr + 448;
                    x168 = vusub(fin(at<float>(p33)), fin(at<float>(fr + 288)));
                    x169 = vusub(fin(at<float>(p33 + 4)), fin(at<float>(fr + 292)));
                    x170 = vusub(fin(at<float>(p33 + 8)), fin(at<float>(fr + 296)));
                    x171 = -vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x168, x168)), vumul(1.0f, vumul(x169, x169))), vumul(1.0f, vumul(x170, x170))));
                    p34 = fr + 496;
                    x172 = at<float>(p34 + 4);
                    x173 = at<float>(p34 + 8);
                    x174 = at<float>(p34 + 12);
                    p35 = fr + 496;
                    at<float>(p35) = vumul(fin(at<float>(p34)), x171);
                    at<float>(p35 + 4) = vumul(fin(x172), x171);
                    at<float>(p35 + 8) = vumul(fin(x173), x171);
                    at<float>(p35 + 12) = x174;
                    x175 = at<float>(n3 + 4);
                    x176 = at<float>(n3 + 8);
                    x177 = at<float>(n3 + 12);
                    p36 = fr + 496;
                    x178 = at<float>(p36 + 4);
                    x179 = at<float>(p36 + 8);
                    at<float>(n3) = vuadd(fin(at<float>(n3)), fin(at<float>(p36)));
                    at<float>(n3 + 4) = vuadd(fin(x175), fin(x178));
                    at<float>(n3 + 8) = vuadd(fin(x176), fin(x179));
                    at<float>(n3 + 12) = x177;
                    at<int32_t>(fr + 712) = 1;
                    p37 = at<int32_t>(p1 + 308);
                    x180 = at<float>(n3 + 4);
                    x181 = at<float>(n3 + 8);
                    x182 = at<float>(n3 + 12);
                    x183 = at<float>(p37 + 4);
                    x184 = at<float>(p37 + 8);
                    x185 = at<float>(p37 + 12);
                    at<float>(fr + 432) = vusub(fin(at<float>(n3)), fin(at<float>(p37)));
                    at<float>(fr + 436) = vusub(fin(x180), fin(x183));
                    at<float>(fr + 440) = vusub(fin(x181), fin(x184));
                    at<float>(fr + 444) = vusub(fin(x182), fin(x185));
                    x186 = fin(at<float>(fr + 432));
                    x187 = fin(at<float>(fr + 436));
                    x188 = fin(at<float>(fr + 440));
                    x189 = at<float>(fr + 444);
                    x190 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x186, x186)), vumul(1.0f, vumul(x187, x187))), vumul(1.0f, vumul(x188, x188))));
                    at<float>(fr + 432) = vumul(x186, x190);
                    at<float>(fr + 436) = vumul(x187, x190);
                    at<float>(fr + 440) = vumul(x188, x190);
                    at<float>(fr + 444) = x189;
                    x191 = at<float>(fr + 436);
                    x192 = at<float>(fr + 440);
                    x193 = at<float>(fr + 444);
                    at<float>(fr + 464) = vumul(fin(at<float>(fr + 432)), 0.59999996f);
                    at<float>(fr + 468) = vumul(fin(x191), 0.59999996f);
                    at<float>(fr + 472) = vumul(fin(x192), 0.59999996f);
                    at<float>(fr + 476) = x193;
                    p38 = at<int32_t>(p1 + 308);
                    x194 = at<float>(fr + 468);
                    x195 = at<float>(fr + 472);
                    x196 = at<float>(fr + 476);
                    x197 = at<float>(p38 + 4);
                    x198 = at<float>(p38 + 8);
                    at<float>(fr + 464) = vuadd(fin(at<float>(fr + 464)), fin(at<float>(p38)));
                    at<float>(fr + 468) = vuadd(fin(x194), fin(x197));
                    at<float>(fr + 472) = vuadd(fin(x195), fin(x198));
                    at<float>(fr + 476) = x196;
                    at<float>(fr + 476) = 1.0f;
                    n15 = slot::ClipCollisionFinder(fr + 224, fr + 464, fr + 448, n12 + 3616, fr, xd, nd, 0x13d1c90u);
                    q7 = at<q128>(fr + 288);
                    if (n15 == 0)
                        w33 = q7.hi;
                    else
                    {
                        at<q128>(fr + 64) = q7;
                        w33 = q7.hi;
                    }
                }
                p39 = at<int32_t>(p1 + 308);
                x199 = at<float>(n3 + 4);
                x200 = at<float>(n3 + 8);
                x201 = at<float>(n3 + 12);
                x202 = at<float>(p39 + 4);
                x203 = at<float>(p39 + 8);
                x204 = at<float>(p39 + 12);
                at<float>(fr + 512) = vusub(fin(at<float>(n3)), fin(at<float>(p39)));
                at<float>(fr + 516) = vusub(fin(x199), fin(x202));
                at<float>(fr + 520) = vusub(fin(x200), fin(x203));
                at<float>(fr + 524) = vusub(fin(x201), fin(x204));
                x205 = fin(at<float>(fr + 512));
                x206 = fin(at<float>(fr + 516));
                x207 = fin(at<float>(fr + 520));
                x208 = at<float>(fr + 524);
                x209 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x205, x205)), vumul(1.0f, vumul(x206, x206))), vumul(1.0f, vumul(x207, x207))));
                at<float>(fr + 512) = vumul(x205, x209);
                at<float>(fr + 516) = vumul(x206, x209);
                at<float>(fr + 520) = vumul(x207, x209);
                at<float>(fr + 524) = x208;
                x210 = at<float>(fr + 516);
                x211 = at<float>(fr + 520);
                x212 = at<float>(fr + 524);
                at<float>(fr + 512) = vumul(fin(at<float>(fr + 512)), 0.39999998f);
                at<float>(fr + 516) = vumul(fin(x210), 0.39999998f);
                at<float>(fr + 520) = vumul(fin(x211), 0.39999998f);
                at<float>(fr + 524) = x212;
                p40 = at<int32_t>(p1 + 308);
                x213 = at<float>(fr + 516);
                x214 = at<float>(fr + 520);
                x215 = at<float>(fr + 524);
                x216 = at<float>(p40 + 4);
                x217 = at<float>(p40 + 8);
                at<float>(n3) = vuadd(fin(at<float>(fr + 512)), fin(at<float>(p40)));
                at<float>(n3 + 4) = vuadd(fin(x213), fin(x216));
                at<float>(n3 + 8) = vuadd(fin(x214), fin(x217));
                at<float>(n3 + 12) = x215;
                at<float>(fr + 76) = 1.0f;
                vu.hset(2, w33);
                p41 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13d1d50u);
                slot::GetMotionNodeQuaternionPos(fr + 544, fr + 528, n6, at<int32_t>(at<int32_t>(linked<0x13d1d50u, 0x13d1d58u>()) + 8), 1, fr, xd, nd, 0x13d1d7cu);
                x148 = vu.get(39);
                w32 = vu.hget(2);
                p42 = at<int32_t>(p41 + 316);
                p43 = at<int32_t>(p41 + 308);
                x218 = vuadd(0.0f, 1.0f);
                x219 = vuadd(0.0f, 1.0f);
                x220 = vuadd(0.0f, 1.0f);
                x221 = fin(at<float>(p42 + 12));
                x222 = vumul(fin(at<float>(p42 + 4)), x220);
                x223 = vumul(fin(at<float>(p42 + 8)), x218);
                x224 = vumul(fin(at<float>(p42)), x219);
                x225 = vuadd(x222, vumul(0.0f, 0.0f));
                x226 = vuadd(x223, vumul(0.0f, 0.0f));
                x227 = vuadd(x224, vumul(0.0f, 0.0f));
                x228 = vuadd(x222, vumul(x225, x218));
                x229 = vuadd(x223, vumul(x226, x219));
                x230 = vuadd(x224, vumul(x227, x220));
                x231 = vumul(x225, x228);
                x232 = vumul(x226, x229);
                x233 = vumul(x227, x230);
                x234 = vumul(x226, x230);
                x235 = vumul(x227, x228);
                x236 = vumul(x225, x229);
                at<float>(fr + 560) = vusub(x218, vuadd(vumul(x232, x220), vumul(x231, x218)));
                at<float>(fr + 564) = vusub(x235, vumul(x229, x221));
                at<float>(fr + 568) = vuadd(vumul(vuadd(x234, vumul(x228, x221)), x219), vumul(0.0f, 0.0f));
                at<float>(fr + 572) = 0.0f;
                at<float>(fr + 576) = vuadd(vumul(vuadd(x235, vumul(x229, x221)), x220), vumul(0.0f, 0.0f));
                at<float>(fr + 580) = vusub(x219, vuadd(vumul(x233, x218), vumul(x232, x219)));
                at<float>(fr + 584) = vusub(x236, vumul(x230, x221));
                at<float>(fr + 588) = 0.0f;
                at<float>(fr + 592) = vusub(x234, vumul(x228, x221));
                at<float>(fr + 596) = vuadd(vumul(vuadd(x236, vumul(x230, x221)), x218), vumul(0.0f, 0.0f));
                at<float>(fr + 600) = vusub(x220, vuadd(vumul(x231, x219), vumul(x233, x220)));
                at<float>(fr + 604) = 0.0f;
                x237 = at<float>(p43 + 4);
                x238 = at<float>(p43 + 8);
                at<float>(fr + 608) = at<float>(p43);
                at<float>(fr + 612) = x237;
                at<float>(fr + 616) = x238;
                at<float>(fr + 620) = 1.0f;
                x239 = vusub(0.0f, 1.0f);
                x240 = vumul(fin(at<float>(fr + 608)), x239);
                x241 = vumul(fin(at<float>(fr + 612)), x239);
                x242 = vumul(fin(at<float>(fr + 616)), x239);
                x1 = vusub(x43, x43);
                q8 = at<q128>(fr + 560);
                q9 = at<q128>(fr + 576);
                q10 = at<q128>(fr + 592);
                w34 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                w35 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                w36 = (uint64_t)(uint32_t)q8.lo | q9.lo << 32;
                w28 = q8.lo >> 32 | q9.lo >> 32 << 32;
                w37 = (uint64_t)(uint32_t)q8.hi | q9.hi << 32;
                w29 = q8.hi >> 32 | q9.hi >> 32 << 32;
                w24 = (uint64_t)(uint32_t)q10.lo | w34 << 32;
                w25 = q10.lo >> 32 | w34 >> 32 << 32;
                w26 = (uint64_t)(uint32_t)q10.hi | w35 << 32;
                w27 = q10.hi >> 32 | w35 >> 32 << 32;
                x243 = asfloat((uint32_t)w36);
                x244 = asfloat((uint32_t)(w36 >> 32));
                x245 = asfloat((uint32_t)w24);
                x246 = asfloat((uint32_t)(w24 >> 32));
                x247 = asfloat((uint32_t)w28);
                x248 = asfloat((uint32_t)(w28 >> 32));
                x249 = asfloat((uint32_t)w25);
                x250 = asfloat((uint32_t)(w25 >> 32));
                x251 = asfloat((uint32_t)w37);
                x252 = asfloat((uint32_t)(w37 >> 32));
                x253 = asfloat((uint32_t)w26);
                x254 = asfloat((uint32_t)(w26 >> 32));
                x255 = vuadd(vuadd(vuadd(vumul(fin(x246), x240), vumul(fin(x250), x241)), vumul(fin(x254), x242)), vumul(1.0f, x1));
                at<float>(fr + 624) = x243;
                at<float>(fr + 628) = x244;
                at<float>(fr + 632) = x245;
                at<float>(fr + 636) = x246;
                at<float>(fr + 640) = x247;
                at<float>(fr + 644) = x248;
                at<float>(fr + 648) = x249;
                at<float>(fr + 652) = x250;
                at<float>(fr + 656) = x251;
                at<float>(fr + 660) = x252;
                at<float>(fr + 664) = x253;
                at<float>(fr + 668) = x254;
                at<float>(fr + 672) = vuadd(vuadd(vuadd(vumul(fin(x243), x240), vumul(fin(x247), x241)), vumul(fin(x251), x242)), vumul(0.0f, x1));
                at<float>(fr + 676) = vuadd(vuadd(vuadd(vumul(fin(x244), x240), vumul(fin(x248), x241)), vumul(fin(x252), x242)), vumul(0.0f, x1));
                at<float>(fr + 680) = vuadd(vuadd(vuadd(vumul(fin(x245), x240), vumul(fin(x249), x241)), vumul(fin(x253), x242)), vumul(0.0f, x1));
                at<float>(fr + 684) = vuadd(vusub(x255, x255), 1.0f);
                x256 = fin(at<float>(fr + 528));
                x257 = fin(at<float>(fr + 532));
                x258 = fin(at<float>(fr + 536));
                x259 = fin(at<float>(fr + 540));
                x260 = at<float>(fr + 628);
                x261 = at<float>(fr + 632);
                x262 = at<float>(fr + 636);
                x263 = at<float>(fr + 644);
                x264 = at<float>(fr + 648);
                x265 = at<float>(fr + 652);
                x266 = at<float>(fr + 660);
                x267 = at<float>(fr + 664);
                x268 = at<float>(fr + 668);
                x269 = at<float>(fr + 676);
                x270 = at<float>(fr + 680);
                x271 = at<float>(fr + 684);
                at<float>(fr + 528) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 624)), x256), vumul(fin(at<float>(fr + 640)), x257)), vumul(fin(at<float>(fr + 656)), x258)), vumul(fin(at<float>(fr + 672)), x259));
                at<float>(fr + 532) = vuadd(vuadd(vuadd(vumul(fin(x260), x256), vumul(fin(x263), x257)), vumul(fin(x266), x258)), vumul(fin(x269), x259));
                at<float>(fr + 536) = vuadd(vuadd(vuadd(vumul(fin(x261), x256), vumul(fin(x264), x257)), vumul(fin(x267), x258)), vumul(fin(x270), x259));
                at<float>(fr + 540) = vuadd(vuadd(vuadd(vumul(fin(x262), x256), vumul(fin(x265), x257)), vumul(fin(x268), x258)), vumul(fin(x271), x259));
                x272 = fin(at<float>(fr + 64));
                x273 = fin(at<float>(fr + 68));
                x274 = fin(at<float>(fr + 72));
                x275 = fin(at<float>(fr + 76));
                x276 = at<float>(fr + 628);
                x277 = at<float>(fr + 632);
                x278 = at<float>(fr + 636);
                x279 = at<float>(fr + 644);
                x280 = at<float>(fr + 648);
                x281 = at<float>(fr + 652);
                x282 = at<float>(fr + 660);
                x283 = at<float>(fr + 664);
                x284 = at<float>(fr + 668);
                x285 = at<float>(fr + 676);
                x286 = at<float>(fr + 680);
                x287 = at<float>(fr + 684);
                at<float>(fr + 688) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 624)), x272), vumul(fin(at<float>(fr + 640)), x273)), vumul(fin(at<float>(fr + 656)), x274)), vumul(fin(at<float>(fr + 672)), x275));
                at<float>(fr + 692) = vuadd(vuadd(vuadd(vumul(fin(x276), x272), vumul(fin(x279), x273)), vumul(fin(x282), x274)), vumul(fin(x285), x275));
                at<float>(fr + 696) = vuadd(vuadd(vuadd(vumul(fin(x277), x272), vumul(fin(x280), x273)), vumul(fin(x283), x274)), vumul(fin(x286), x275));
                at<float>(fr + 700) = vuadd(vuadd(vuadd(vumul(fin(x278), x272), vumul(fin(x281), x273)), vumul(fin(x284), x274)), vumul(fin(x287), x275));
                x288 = at<float>(fr + 688);
                x289 = fin(at<float>(fr + 528)) - 0.049999997f;
                at<float>(fr + 528) = x289;
                if (x289 < fin(x288))
                {
                    at<float>(fr + 688) = x289;
                    x290 = fin(at<float>(fr + 688));
                    x291 = fin(at<float>(fr + 692));
                    x292 = fin(at<float>(fr + 696));
                    x293 = fin(at<float>(fr + 700));
                    x294 = at<float>(fr + 564);
                    x295 = at<float>(fr + 568);
                    x296 = at<float>(fr + 572);
                    x297 = at<float>(fr + 580);
                    x298 = at<float>(fr + 584);
                    x299 = at<float>(fr + 588);
                    x300 = at<float>(fr + 596);
                    x301 = at<float>(fr + 600);
                    x302 = at<float>(fr + 604);
                    x303 = at<float>(fr + 612);
                    x304 = at<float>(fr + 616);
                    x305 = at<float>(fr + 620);
                    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 560)), x290), vumul(fin(at<float>(fr + 576)), x291)), vumul(fin(at<float>(fr + 592)), x292)), vumul(fin(at<float>(fr + 608)), x293));
                    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x294), x290), vumul(fin(x297), x291)), vumul(fin(x300), x292)), vumul(fin(x303), x293));
                    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x295), x290), vumul(fin(x298), x291)), vumul(fin(x301), x292)), vumul(fin(x304), x293));
                    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x296), x290), vumul(fin(x299), x291)), vumul(fin(x302), x292)), vumul(fin(x305), x293));
                    n16 = at<int32_t>(p1 + 308);
                    n3 = fr + 64;
                    w30 = w25;
                    w31 = w27;
                    goto L_13d2014;
                }
                n3 = fr + 64;
                w30 = w25;
                w31 = w27;
            }
            n16 = at<int32_t>(p1 + 308);
L_13d2014:;
            x306 = at<float>(n16 + 4);
            x307 = at<float>(n16 + 8);
            x308 = at<float>(n16 + 12);
            x309 = at<float>(n3 + 4);
            x310 = at<float>(n3 + 8);
            x311 = at<float>(n3 + 12);
            p44 = fr + 464;
            at<float>(p44) = vusub(fin(at<float>(n16)), fin(at<float>(n3)));
            at<float>(p44 + 4) = vusub(fin(x306), fin(x309));
            at<float>(p44 + 8) = vusub(fin(x307), fin(x310));
            at<float>(p44 + 12) = vusub(fin(x308), fin(x311));
            at<float>(fr + 476) = 1.0f;
            p45 = fr + 464;
            x312 = fin(at<float>(p45));
            x313 = fin(at<float>(p45 + 4));
            x314 = fin(at<float>(p45 + 8));
            x315 = at<float>(p45 + 12);
            x316 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x312, x312)), vumul(1.0f, vumul(x313, x313))), vumul(1.0f, vumul(x314, x314))));
            p46 = fr + 464;
            at<float>(p46) = vumul(x312, x316);
            at<float>(p46 + 4) = vumul(x313, x316);
            at<float>(p46 + 8) = vumul(x314, x316);
            at<float>(p46 + 12) = x315;
            p47 = at<int32_t>(p1 + 316);
            x317 = fin(at<float>(p47));
            x318 = fin(at<float>(p47 + 4));
            x319 = fin(at<float>(p47 + 8));
            x320 = fin(at<float>(p47 + 12));
            x321 = vuadd(1.0f, 1.0f);
            at<float>(fr + 480) = vuadd(vumul(vusub(vusub(0.0f, vumul(x318, x318)), vumul(x319, x319)), x321), 1.0f);
            at<float>(fr + 484) = vumul(vuadd(0.0f, vusub(vumul(x318, x317), vumul(x320, x319))), x321);
            at<float>(fr + 488) = vumul(vuadd(vumul(x317, x319), vumul(x318, x320)), x321);
            at<float>(fr + 492) = vusub(1.0f, 1.0f);
            vu.hset(2, w32);
            vu.hset(8, w24);
            vu.hset(9, w25);
            vu.hset(10, w26);
            vu.hset(11, w27);
            vu.hset(12, w28);
            vu.hset(13, w29);
            vu.hset(14, w30);
            vu.hset(15, w31);
            vu.set(31, vumul(x317, x320));
            tick(8);
            GetQuaternionByAxisDirZX(fr + 496, fr + 464, fr + 480, fr, xd);
            slot::DivQuaternion(fr + 496, fr + 496, at<int32_t>(p1 + 316), fr, xd, nd, 0x13d20bcu);
            p48 = fr + 496;
            x322 = fin(at<float>(p48));
            x323 = fin(at<float>(p48 + 4));
            x324 = fin(at<float>(p48 + 8));
            x325 = fin(at<float>(p48 + 12));
            x326 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x322, x322), vumul(x323, x323)), vumul(x324, x324)), vumul(x325, x325)));
            p49 = fr + 496;
            at<float>(p49) = vumul(x322, x326);
            at<float>(p49 + 4) = vumul(x323, x326);
            at<float>(p49 + 8) = vumul(x324, x326);
            at<float>(p49 + 12) = vumul(x325, x326);
            tick(8);
            GetEulerXYZFromQuaternion(fr + 512, fr + 496, fr);
            tick(8);
            x327 = adjustAngleForLimit(at<float>(fr + 512), 1.7453291f);
            x328 = at<float>(fr + 516);
            x329 = fin(x328);
            at<float>(fr + 512) = x327;
            if (x329 >= -0.34906584f)
            {
                if (0.17453292f >= x329)
                {
                    x330 = at<float>(fr + 512);
                    goto L_13d214c;
                }
                x328 = 0.17453292f;
            }
            else
                x328 = -0.34906584f;
            at<float>(fr + 516) = x328;
            x330 = at<float>(fr + 512);
L_13d214c:;
            vu.hset(8, w24);
            vu.hset(9, w25);
            vu.hset(10, w26);
            vu.hset(11, w27);
            vu.hset(12, w28);
            vu.hset(13, w29);
            vu.hset(14, w30);
            vu.hset(15, w31);
            tick(8);
            GetQuaternionByEulerXYZ(fr + 496, x330, x328, 0.0f, fr);
            p50 = at<int32_t>(p1 + 316);
            x331 = fin(at<float>(p50));
            x332 = fin(at<float>(p50 + 4));
            x333 = fin(at<float>(p50 + 8));
            x334 = fin(at<float>(p50 + 12));
            p51 = fr + 496;
            x335 = fin(at<float>(p51));
            x336 = fin(at<float>(p51 + 4));
            x337 = fin(at<float>(p51 + 8));
            x338 = fin(at<float>(p51 + 12));
            at<float>(p50) = vuadd(vuadd(vumul(x335, x334), vumul(x331, x338)), vusub(vumul(x336, x333), vumul(x332, x337)));
            at<float>(p50 + 4) = vuadd(vuadd(vumul(x336, x334), vumul(x332, x338)), vusub(vumul(x337, x331), vumul(x333, x335)));
            at<float>(p50 + 8) = vuadd(vuadd(vumul(x337, x334), vumul(x333, x338)), vusub(vumul(x335, x332), vumul(x331, x336)));
            at<float>(p50 + 12) = vusub(vumul(x334, x338), vuadd(vuadd(vumul(x331, x335), vumul(x332, x336)), vumul(x333, x337)));
            p52 = at<int32_t>(p1 + 316);
            x339 = fin(at<float>(p52));
            x340 = fin(at<float>(p52 + 4));
            x341 = fin(at<float>(p52 + 8));
            x342 = fin(at<float>(p52 + 12));
            x343 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x339, x339), vumul(x340, x340)), vumul(x341, x341)), vumul(x342, x342)));
            at<float>(p52) = vumul(x339, x343);
            at<float>(p52 + 4) = vumul(x340, x343);
            at<float>(p52 + 8) = vumul(x341, x343);
            at<float>(p52 + 12) = vumul(x342, x343);
            slot::DivQuaternion(fr + 528, at<int32_t>(p1 + 316), fr + 32, fr, xd, nd, 0x13d21d0u);
            x344 = fin(at<float>(fr + 528));
            x345 = fin(at<float>(fr + 532));
            x346 = fin(at<float>(fr + 536));
            x347 = fin(at<float>(fr + 540));
            x348 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x344, x344), vumul(x345, x345)), vumul(x346, x346)), vumul(x347, x347)));
            at<float>(fr + 528) = vumul(x344, x348);
            at<float>(fr + 532) = vumul(x345, x348);
            at<float>(fr + 536) = vumul(x346, x348);
            at<float>(fr + 540) = vumul(x347, x348);
            slot::iosGetACosfExact(at<float>(fr + 540), fr, x349, nd, 0x13d2200u);
            x350 = fin(x349);
            tick(8);
            x351 = adjustAnglePI(x350 + x350);
            tick(8);
            SetQuaternionByAxisRotateV(fr + 528, (int16_t)toint(fdiv(fin(x351) * 32768.0f, 3.1415925f)), fr + 528, fr, xd);
            tick(8);
            n17 = GetLimitationQuaternion(fr + 528, fr + 528, fin(g::f32_014657e0) * 12.56637f, fr, xd);
            w38 = vu.hget(3);
            if (n17 != 0)
            {
                p53 = at<int32_t>(p1 + 316);
                x352 = fin(at<float>(fr + 32));
                x353 = fin(at<float>(fr + 36));
                x354 = fin(at<float>(fr + 40));
                x355 = fin(at<float>(fr + 44));
                x356 = fin(at<float>(fr + 528));
                x357 = fin(at<float>(fr + 532));
                x358 = fin(at<float>(fr + 536));
                x359 = fin(at<float>(fr + 540));
                at<float>(p53) = vuadd(vuadd(vumul(x356, x355), vumul(x352, x359)), vusub(vumul(x357, x354), vumul(x353, x358)));
                at<float>(p53 + 4) = vuadd(vuadd(vumul(x357, x355), vumul(x353, x359)), vusub(vumul(x358, x352), vumul(x354, x356)));
                at<float>(p53 + 8) = vuadd(vuadd(vumul(x358, x355), vumul(x354, x359)), vusub(vumul(x356, x353), vumul(x352, x357)));
                at<float>(p53 + 12) = vusub(vumul(x355, x359), vuadd(vuadd(vumul(x352, x356), vumul(x353, x357)), vumul(x354, x358)));
                p54 = at<int32_t>(p1 + 316);
                x360 = fin(at<float>(p54));
                x361 = fin(at<float>(p54 + 4));
                x362 = fin(at<float>(p54 + 8));
                x363 = fin(at<float>(p54 + 12));
                x364 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x360, x360), vumul(x361, x361)), vumul(x362, x362)), vumul(x363, x363)));
                at<float>(p54) = vumul(x360, x364);
                at<float>(p54 + 4) = vumul(x361, x364);
                at<float>(p54 + 8) = vumul(x362, x364);
                at<float>(p54 + 12) = vumul(x363, x364);
            }
            n4 = 1;
        }
        else
        {
            slot::GetMotionNodeQuaternionPosToolCoord(fr + 560, fr + 544, n6, at<int32_t>(at<int32_t>(linkhi<0x13d1754u>() + linklo<0x13d22f4u>()) + 8), 1, fr, xd, nd, 0x13d2314u);
            x148 = vu.get(39);
            w38 = vu.hget(3);
            w24 = vu.hget(8);
            w25 = vu.hget(9);
            w26 = vu.hget(10);
            w27 = vu.hget(11);
            w28 = vu.hget(12);
            w29 = vu.hget(13);
            w30 = vu.hget(14);
            w31 = vu.hget(15);
            if (n4 != 0)
                x16 = 1.0f;
            if (0.0f < x16)
            {
                x365 = fin(g::f32_014657e0);
                x16 = x16 - (x365 + x365);
                if (0.0f > x16)
                    x16 = 0.0f;
            }
            if (0.0f >= x16)
            {
                p55 = at<int32_t>(p1 + 316);
                at<q128>(p55) = at<q128>(fr + 560);
                n18 = at<int32_t>(p1 + 308);
            }
            else
            {
                q11 = at<q128>(fr + 560);
                n19 = at<int32_t>(p1 + 316);
                at<q128>(fr + 576) = q11;
                x366 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 580)));
                at<float>(fr + 716) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 576))), x366), vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 584)))), vumul(fin(at<float>(fr + 44)), fin(at<float>(fr + 588))))) | 0));
                if (at<int32_t>(fr + 716) < 0)
                {
                    x367 = at<float>(fr + 580);
                    x368 = at<float>(fr + 584);
                    x369 = at<float>(fr + 588);
                    at<float>(fr + 576) = vumul(fin(at<float>(fr + 576)), -1.0f);
                    at<float>(fr + 580) = vumul(fin(x367), -1.0f);
                    at<float>(fr + 584) = vumul(fin(x368), -1.0f);
                    at<float>(fr + 588) = vumul(fin(x369), -1.0f);
                }
                p56 = fr + 32;
                x370 = at<float>(p56 + 4);
                x371 = at<float>(p56 + 8);
                p57 = fr + 576;
                x372 = at<float>(p57 + 4);
                x373 = at<float>(p57 + 8);
                x374 = vusub(1.0f, x16);
                x148 = vuadd(vumul(fin(at<float>(p56 + 12)), x16), vumul(fin(at<float>(p57 + 12)), x374));
                at<float>(n19) = vuadd(vumul(fin(at<float>(p56)), x16), vumul(fin(at<float>(p57)), x374));
                at<float>(n19 + 4) = vuadd(vumul(fin(x370), x16), vumul(fin(x372), x374));
                at<float>(n19 + 8) = vuadd(vumul(fin(x371), x16), vumul(fin(x373), x374));
                at<float>(n19 + 12) = x148;
                p58 = at<int32_t>(p1 + 316);
                x375 = fin(at<float>(p58));
                x376 = fin(at<float>(p58 + 4));
                x377 = fin(at<float>(p58 + 8));
                x378 = fin(at<float>(p58 + 12));
                x379 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x375, x375), vumul(x376, x376)), vumul(x377, x377)), vumul(x378, x378)));
                at<float>(p58) = vumul(x375, x379);
                at<float>(p58 + 4) = vumul(x376, x379);
                at<float>(p58 + 8) = vumul(x377, x379);
                at<float>(p58 + 12) = vumul(x378, x379);
                n18 = at<int32_t>(p1 + 308);
                w38 = q11.hi;
            }
            at<q128>(n18) = at<q128>(fr + 544);
            n4 = 0;
        }
        p59 = at<int32_t>(p1 + 316);
        p60 = at<int32_t>(p1 + 308);
        x380 = fin(at<float>(p59));
        x381 = fin(at<float>(p59 + 4));
        x382 = fin(at<float>(p59 + 8));
        x383 = fin(at<float>(p59 + 12));
        x384 = vuadd(1.0f, 1.0f);
        at<float>(fr + 592) = vumul(vusub(vumul(x382, x380), vumul(x383, x381)), x384);
        at<float>(fr + 596) = vumul(vuadd(vumul(x382, x381), vumul(x380, x383)), x384);
        at<float>(fr + 600) = vuadd(vumul(vusub(vusub(0.0f, vumul(x380, x380)), vumul(x381, x381)), x384), 1.0f);
        at<float>(fr + 604) = vusub(1.0f, 1.0f);
        x385 = at<float>(fr + 596);
        x386 = at<float>(fr + 600);
        x387 = at<float>(fr + 604);
        at<float>(fr + 592) = vumul(fin(at<float>(fr + 592)), 0.59999996f);
        at<float>(fr + 596) = vumul(fin(x385), 0.59999996f);
        at<float>(fr + 600) = vumul(fin(x386), 0.59999996f);
        at<float>(fr + 604) = x387;
        x388 = at<float>(p60 + 4);
        x389 = at<float>(p60 + 8);
        x390 = at<float>(p60 + 12);
        x391 = at<float>(fr + 596);
        x392 = at<float>(fr + 600);
        x393 = at<float>(fr + 604);
        at<float>(fr + 576) = vusub(fin(at<float>(p60)), fin(at<float>(fr + 592)));
        at<float>(fr + 580) = vusub(fin(x388), fin(x391));
        at<float>(fr + 584) = vusub(fin(x389), fin(x392));
        at<float>(fr + 588) = vusub(fin(x390), fin(x393));
        n20 = at<int32_t>(fr + 712);
        at<float>(fr + 588) = 1.0f;
        if (n20 != 0)
        {
            at<float>(fr + 16) = 0.0f;
            at<float>(fr + 20) = 0.0f;
            at<float>(fr + 24) = 0.0f;
            at<float>(fr + 28) = 1.0f;
            q12 = at<q128>(fr + 576);
            w39 = q12.lo;
            w40 = q12.hi;
        }
        else
        {
            x394 = at<float>(fr + 580);
            x395 = at<float>(fr + 584);
            x396 = at<float>(fr + 588);
            p61 = fr;
            x397 = at<float>(p61 + 4);
            x398 = at<float>(p61 + 8);
            at<float>(fr + 16) = vusub(fin(at<float>(fr + 576)), fin(at<float>(p61)));
            at<float>(fr + 20) = vusub(fin(x394), fin(x397));
            at<float>(fr + 24) = vusub(fin(x395), fin(x398));
            at<float>(fr + 28) = x396;
            x399 = fin(g::f32_014657e4);
            x400 = at<float>(fr + 20);
            x401 = at<float>(fr + 24);
            x402 = at<float>(fr + 28);
            at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x399);
            at<float>(fr + 20) = vumul(fin(x400), x399);
            at<float>(fr + 24) = vumul(fin(x401), x399);
            at<float>(fr + 28) = x402;
            q13 = at<q128>(fr + 576);
            w39 = q13.lo;
            w40 = q13.hi;
        }
        x403 = g::f32_014657d4;
        at<q128>(fr) = q128{w39, w40};
        q14 = at<q128>(at<int32_t>(p1 + 316));
        at<q128>(fr + 32) = q14;
        vu.hset(2, q14.hi);
        vu.hset(3, w38);
        vu.hset(8, w24);
        vu.hset(9, w25);
        vu.hset(10, w26);
        vu.hset(11, w27);
        vu.hset(12, w28);
        vu.hset(13, w29);
        vu.hset(14, w30);
        vu.hset(15, w31);
        vu.set(115, x1);
        slot::UpdateLayoutClassSimpleGeometry(p1, x403, fr, xd, nd, 0x13d2528u);
        slot::FlushCollisionWork(at<int32_t>(fr + 704), fr, xd, nd, 0x13d2530u);
        vu.set(39, x148);
        slot::scrRun(fr, xd, nd, 0x13d2538u);
        x404 = vu.get(31);
        x405 = vu.get(35);
        x406 = vu.get(39);
        x407 = vu.get(41);
        x408 = vu.get(42);
        x409 = vu.get(43);
        x410 = vu.get(99);
        x411 = vu.get(104);
        x1 = vu.get(115);
        w10 = vu.hget(2);
        w1 = vu.hget(3);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
        if (fin(g::f32_014657d0) != 0.0f)
            n2 = at<int32_t>(fr + 704);
        else
        {
            w41 = w10;
            w42 = w1;
            w43 = w2;
            w44 = w3;
            w45 = w4;
            w46 = w5;
            w47 = w6;
            w48 = w7;
            w49 = w8;
            w50 = w9;
            x412 = x1;
            for (;;)
            {
                tick(32);
                vu.hset(2, w41);
                vu.hset(3, w42);
                vu.hset(8, w43);
                vu.hset(9, w44);
                vu.hset(10, w45);
                vu.hset(11, w46);
                vu.hset(12, w47);
                vu.hset(13, w48);
                vu.hset(14, w49);
                vu.hset(15, w50);
                vu.set(31, x404);
                vu.set(35, x405);
                vu.set(39, x406);
                vu.set(41, x407);
                vu.set(42, x408);
                vu.set(43, x409);
                vu.set(99, x410);
                vu.set(104, x411);
                vu.set(115, x412);
                slot::scrRun(fr, xd, nd, 0x13d2568u);
                x413 = vu.get(31);
                x414 = vu.get(35);
                x415 = vu.get(39);
                x416 = vu.get(41);
                x417 = vu.get(42);
                x418 = vu.get(43);
                x419 = vu.get(99);
                x420 = vu.get(104);
                x1 = vu.get(115);
                w10 = vu.hget(2);
                w1 = vu.hget(3);
                w2 = vu.hget(8);
                w3 = vu.hget(9);
                w4 = vu.hget(10);
                w5 = vu.hget(11);
                w6 = vu.hget(12);
                w7 = vu.hget(13);
                w8 = vu.hget(14);
                w9 = vu.hget(15);
                n2 = at<int32_t>(fr + 704);
                if (fin(g::f32_014657d0) != 0.0f)
                    break;
                w41 = w10;
                w42 = w1;
                w43 = w2;
                w44 = w3;
                w45 = w4;
                w46 = w5;
                w47 = w6;
                w48 = w7;
                w49 = w8;
                w50 = w9;
                x404 = x413;
                x405 = x414;
                x406 = x415;
                x407 = x416;
                x408 = x417;
                x409 = x418;
                x410 = x419;
                x411 = x420;
                x412 = x1;
            }
        }
    }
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
    iosGetTableSin(n1, x10);
    const int32_t n2 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11{};
    iosGetTableSin(n2, x11);
    p1->f32_0000 = fin(x10) * fin(x11) * x9;
    float x12{};
    iosGetTableSin(n1, x12);
    p1->f32_0004 = fin(x12) * x9;
    float x13{};
    iosGetTableSin(n1, x13);
    float x14{};
    const int32_t n3 = iosGetTableCos(n2, x14);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x13) * fin(x14) * x9;
    r_f0 = x14;
    return n3;
}

// AI_CalcIntersectionCircleXZ (0x13d27d8)
int32_t AI_CalcIntersectionCircleXZ(gptr<S8042> p1, gptr<S8043> p2, gptr<S8044> p3, gptr<S8045> p4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, xd{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{};
    bool b1{}, b2{};
    uint32_t p5{}, p6{}, p7{}, nd{}, p8{}, p9{}, p10{}, p11{}, p12{};
    x3 = fin(x2);
    x4 = fin(x1);
    x5 = vusub(fin(p3->f32_0000), fin(p4->f32_0000));
    x6 = vusub(fin(p3->f32_0004), fin(p4->f32_0004));
    x7 = vusub(fin(p3->f32_0008), fin(p4->f32_0008));
    x8 = vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)));
    x9 = vusqrt(x8);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p2->f32_0000 = 0.0f;
    p2->f32_0004 = 0.0f;
    p2->f32_0008 = 0.0f;
    p2->f32_000c = 1.0f;
    x10 = x4 + x3;
    if (x10 != x9)
    {
        b1 = x3 < x4;
        if (b1)
            x11 = x1;
        else
        {
            b1 = x3 < x4;
            x11 = x2;
        }
        x12 = fin(x11);
        if (!b1)
        {
            if (x12 - x4 == x9)
                goto L_13d2894;
        }
        else if (x12 - x3 == x9)
            goto L_13d2894;
        if (x9 >= x10)
            return 0;
        b2 = x3 < x4;
        if (!b2)
        {
            b2 = x3 < x4;
            x1 = x2;
        }
        x13 = fin(x1);
        if (!b2)
        {
            if (x13 - x4 >= x9)
                return 0;
        }
        else if (x13 - x3 >= x9)
            return 0;
        x14 = p4->f32_0004;
        x15 = p4->f32_0008;
        x16 = p4->f32_000c;
        x17 = p3->f32_0004;
        x18 = p3->f32_0008;
        p5 = fr + 48;
        at<float>(p5) = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
        at<float>(p5 + 4) = vusub(fin(x14), fin(x17));
        at<float>(p5 + 8) = vusub(fin(x15), fin(x18));
        at<float>(p5 + 12) = x16;
        x19 = fdiv(1.0f, x9);
        p6 = fr + 48;
        x20 = at<float>(p6 + 4);
        x21 = at<float>(p6 + 8);
        x22 = at<float>(p6 + 12);
        p7 = fr + 48;
        at<float>(p7) = vumul(fin(at<float>(p6)), x19);
        at<float>(p7 + 4) = vumul(fin(x20), x19);
        at<float>(p7 + 8) = vumul(fin(x21), x19);
        at<float>(p7 + 12) = vumul(fin(x22), x19);
        vu.set(31, x8);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 16, g::a_001e0fa0, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x13d29b4u);
        x23 = at<float>(fr + 20);
        x24 = at<float>(fr + 24);
        x25 = at<float>(fr + 28);
        x26 = vusub(0.0f, 1.0f);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x26);
        at<float>(fr + 36) = vumul(fin(x23), x26);
        at<float>(fr + 40) = vumul(fin(x24), x26);
        at<float>(fr + 44) = x25;
        x27 = x4 * x4;
        x28 = fdiv(x27 - x3 * x3 + x9 * x9, x9 + x9);
        p1->f32_0000 = x28;
        p2->f32_0000 = x28;
        x29 = fin(p1->f32_0000);
        x30 = fsqrt(x27 - x29 * x29);
        p1->f32_0008 = x30;
        p2->f32_0008 = -x30;
        x31 = fin(p1->f32_0000);
        x32 = fin(p1->f32_0004);
        x33 = fin(p1->f32_0008);
        x34 = fin(p1->f32_000c);
        x35 = vuadd(0.0f, 1.0f);
        x36 = vuadd(0.0f, 1.0f);
        x37 = vuadd(0.0f, 1.0f);
        x38 = fin(at<float>(fr + 44));
        x39 = vumul(fin(at<float>(fr + 36)), x37);
        x40 = vumul(fin(at<float>(fr + 40)), x35);
        x41 = vumul(fin(at<float>(fr + 32)), x36);
        x42 = vuadd(x39, vumul(0.0f, 0.0f));
        x43 = vuadd(x40, vumul(0.0f, 0.0f));
        x44 = vuadd(x41, vumul(0.0f, 0.0f));
        x45 = vuadd(x39, vumul(x42, x35));
        x46 = vuadd(x40, vumul(x43, x36));
        x47 = vuadd(x41, vumul(x44, x37));
        x48 = vumul(x42, x45);
        x49 = vumul(x43, x46);
        x50 = vumul(x44, x47);
        x51 = vumul(x43, x47);
        x52 = vumul(x44, x45);
        x53 = vumul(x42, x46);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x35, vuadd(vumul(x49, x37), vumul(x48, x35))), x31), vumul(vuadd(vumul(vuadd(x52, vumul(x46, x38)), x37), vumul(0.0f, 0.0f)), x32)), vumul(vusub(x51, vumul(x45, x38)), x33)), vumul(0.0f, x34));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x52, vumul(x46, x38)), x31), vumul(vusub(x36, vuadd(vumul(x50, x35), vumul(x49, x36))), x32)), vumul(vuadd(vumul(vuadd(x53, vumul(x47, x38)), x35), vumul(0.0f, 0.0f)), x33)), vumul(0.0f, x34));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x51, vumul(x45, x38)), x36), vumul(0.0f, 0.0f)), x31), vumul(vusub(x53, vumul(x47, x38)), x32)), vumul(vusub(x37, vuadd(vumul(x48, x36), vumul(x50, x37))), x33)), vumul(0.0f, x34));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x31), vumul(0.0f, x32)), vumul(0.0f, x33)), vumul(1.0f, x34));
        x54 = fin(p2->f32_0000);
        x55 = fin(p2->f32_0004);
        x56 = fin(p2->f32_0008);
        x57 = fin(p2->f32_000c);
        x58 = vuadd(0.0f, 1.0f);
        x59 = vuadd(0.0f, 1.0f);
        x60 = vuadd(0.0f, 1.0f);
        x61 = fin(at<float>(fr + 44));
        x62 = vumul(fin(at<float>(fr + 36)), x60);
        x63 = vumul(fin(at<float>(fr + 40)), x58);
        x64 = vumul(fin(at<float>(fr + 32)), x59);
        x65 = vuadd(x62, vumul(0.0f, 0.0f));
        x66 = vuadd(x63, vumul(0.0f, 0.0f));
        x67 = vuadd(x64, vumul(0.0f, 0.0f));
        x68 = vuadd(x62, vumul(x65, x58));
        x69 = vuadd(x63, vumul(x66, x59));
        x70 = vuadd(x64, vumul(x67, x60));
        x71 = vumul(x65, x68);
        x72 = vumul(x66, x69);
        x73 = vumul(x67, x70);
        x74 = vumul(x66, x70);
        x75 = vumul(x67, x68);
        x76 = vumul(x65, x69);
        p2->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x58, vuadd(vumul(x72, x60), vumul(x71, x58))), x54), vumul(vuadd(vumul(vuadd(x75, vumul(x69, x61)), x60), vumul(0.0f, 0.0f)), x55)), vumul(vusub(x74, vumul(x68, x61)), x56)), vumul(0.0f, x57));
        p2->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x75, vumul(x69, x61)), x54), vumul(vusub(x59, vuadd(vumul(x73, x58), vumul(x72, x59))), x55)), vumul(vuadd(vumul(vuadd(x76, vumul(x70, x61)), x58), vumul(0.0f, 0.0f)), x56)), vumul(0.0f, x57));
        p2->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x74, vumul(x68, x61)), x59), vumul(0.0f, 0.0f)), x54), vumul(vusub(x76, vumul(x70, x61)), x55)), vumul(vusub(x60, vuadd(vumul(x71, x59), vumul(x73, x60))), x56)), vumul(0.0f, x57));
        p2->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x54), vumul(0.0f, x55)), vumul(0.0f, x56)), vumul(1.0f, x57));
        x77 = p1->f32_0004;
        x78 = p1->f32_0008;
        x79 = p1->f32_000c;
        x80 = p3->f32_0004;
        x81 = p3->f32_0008;
        p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(p3->f32_0000));
        p1->f32_0004 = vuadd(fin(x77), fin(x80));
        p1->f32_0008 = vuadd(fin(x78), fin(x81));
        p1->f32_000c = x79;
        x82 = p2->f32_0004;
        x83 = p2->f32_0008;
        x84 = p2->f32_000c;
        x85 = p3->f32_0004;
        x86 = p3->f32_0008;
        p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(p3->f32_0000));
        p2->f32_0004 = vuadd(fin(x82), fin(x85));
        p2->f32_0008 = vuadd(fin(x83), fin(x86));
        p2->f32_000c = x84;
        p1->f32_000c = 1.0f;
        p2->f32_000c = 1.0f;
        return 2;
    }
L_13d2894:;
    x87 = p4->f32_0004;
    x88 = p4->f32_0008;
    x89 = p4->f32_000c;
    x90 = p3->f32_0004;
    x91 = p3->f32_0008;
    p8 = fr;
    at<float>(p8) = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
    at<float>(p8 + 4) = vusub(fin(x87), fin(x90));
    at<float>(p8 + 8) = vusub(fin(x88), fin(x91));
    at<float>(p8 + 12) = x89;
    p9 = fr;
    x92 = fin(at<float>(p9));
    x93 = fin(at<float>(p9 + 4));
    x94 = fin(at<float>(p9 + 8));
    x95 = fdiv(x4, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x92, x92)), vumul(1.0f, vumul(x93, x93))), vumul(1.0f, vumul(x94, x94)))));
    p10 = fr;
    x96 = at<float>(p10 + 4);
    x97 = at<float>(p10 + 8);
    x98 = at<float>(p10 + 12);
    p11 = fr;
    at<float>(p11) = vumul(fin(at<float>(p10)), x95);
    at<float>(p11 + 4) = vumul(fin(x96), x95);
    at<float>(p11 + 8) = vumul(fin(x97), x95);
    at<float>(p11 + 12) = vumul(fin(x98), x95);
    x99 = p3->f32_0004;
    x100 = p3->f32_0008;
    x101 = p3->f32_000c;
    p12 = fr;
    x102 = at<float>(p12 + 4);
    x103 = at<float>(p12 + 8);
    p1->f32_0000 = vuadd(fin(p3->f32_0000), fin(at<float>(p12)));
    p1->f32_0004 = vuadd(fin(x99), fin(x102));
    p1->f32_0008 = vuadd(fin(x100), fin(x103));
    p1->f32_000c = x101;
    p1->f32_000c = 1.0f;
    return 1;
}

// AI_GetGeometryPointerOfLayout (0x13d2b60)
int32_t AI_GetGeometryPointerOfLayout(gptr<S8046> p1, gptr<S8047> p2, gptr<S8048> p3, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13d2bb0u);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 160, p3, g::a_001e0fb0, g::a_001e0fa0, fr, xd, nd, 0x13d2bdcu);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d2be4u);
    const float x7 = fin(x6);
    float x8{};
    slot::iosGetRandom(x8, nd, 0x13d2becu);
    const float x9 = x5 + (fin(x2) - x5) * fin(x8);
    const int32_t n1 = (int16_t)toint(fdiv((x7 + x7) * 3.1415925f * 32768.0f, 3.1415925f));
    tick(8);
    float x10{};
    iosGetTableSin(n1, x10);
    at<int32_t>(fr + 180) = 0;
    at<float>(fr + 176) = fin(x10) * x9;
    tick(8);
    float x11{};
    iosGetTableCos(n1, x11);
    at<int32_t>(fr + 188) = 0;
    at<float>(fr + 184) = fin(x11) * x9;
    const float x12 = fin(at<float>(fr + 176));
    const float x13 = fin(at<float>(fr + 180));
    const float x14 = fin(at<float>(fr + 184));
    const float x15 = fin(at<float>(fr + 188));
    const float x16 = vuadd(0.0f, 1.0f);
    const float x17 = vuadd(0.0f, 1.0f);
    const float x18 = vuadd(0.0f, 1.0f);
    const float x19 = fin(at<float>(fr + 172));
    const float x20 = vumul(fin(at<float>(fr + 164)), x18);
    const float x21 = vumul(fin(at<float>(fr + 168)), x16);
    const float x22 = vumul(fin(at<float>(fr + 160)), x17);
    const float x23 = vuadd(x20, vumul(0.0f, 0.0f));
    const float x24 = vuadd(x21, vumul(0.0f, 0.0f));
    const float x25 = vuadd(x22, vumul(0.0f, 0.0f));
    const float x26 = vuadd(x20, vumul(x23, x16));
    const float x27 = vuadd(x21, vumul(x24, x17));
    const float x28 = vuadd(x22, vumul(x25, x18));
    const float x29 = vumul(x23, x26);
    const float x30 = vumul(x24, x27);
    const float x31 = vumul(x25, x28);
    const float x32 = vumul(x24, x28);
    const float x33 = vumul(x25, x26);
    const float x34 = vumul(x23, x27);
    at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(vusub(x16, vuadd(vumul(x30, x18), vumul(x29, x16))), x12), vumul(vuadd(vumul(vuadd(x33, vumul(x27, x19)), x18), vumul(0.0f, 0.0f)), x13)), vumul(vusub(x32, vumul(x26, x19)), x14)), vumul(0.0f, x15));
    at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(vusub(x33, vumul(x27, x19)), x12), vumul(vusub(x17, vuadd(vumul(x31, x16), vumul(x30, x17))), x13)), vumul(vuadd(vumul(vuadd(x34, vumul(x28, x19)), x16), vumul(0.0f, 0.0f)), x14)), vumul(0.0f, x15));
    at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x32, vumul(x26, x19)), x17), vumul(0.0f, 0.0f)), x12), vumul(vusub(x34, vumul(x28, x19)), x13)), vumul(vusub(x18, vuadd(vumul(x29, x17), vumul(x31, x18))), x14)), vumul(0.0f, x15));
    at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(0.0f, x12), vumul(0.0f, x13)), vumul(0.0f, x14)), vumul(1.0f, x15));
    const float x35 = p2->f32_0004;
    const float x36 = p2->f32_0008;
    const float x37 = p2->f32_000c;
    const float x38 = at<float>(fr + 180);
    const float x39 = at<float>(fr + 184);
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 176)));
    at<float>(fr + 20) = vuadd(fin(x35), fin(x38));
    at<float>(fr + 24) = vuadd(fin(x36), fin(x39));
    at<float>(fr + 28) = x37;
    q128 q1 = at<q128>(fr + 16);
    at<q128>(fr + 32) = q1;
    const float x40 = p3->f32_0004;
    const float x41 = p3->f32_0008;
    const float x42 = p3->f32_000c;
    at<float>(fr + 64) = vumul(fin(p3->f32_0000), x4);
    at<float>(fr + 68) = vumul(fin(x40), x4);
    at<float>(fr + 72) = vumul(fin(x41), x4);
    at<float>(fr + 76) = vumul(fin(x42), x4);
    const float x43 = fin(-x3);
    const float x44 = p3->f32_0004;
    const float x45 = p3->f32_0008;
    const float x46 = p3->f32_000c;
    at<float>(fr + 48) = vumul(fin(p3->f32_0000), x43);
    at<float>(fr + 52) = vumul(fin(x44), x43);
    at<float>(fr + 56) = vumul(fin(x45), x43);
    at<float>(fr + 60) = vumul(fin(x46), x43);
    const float x47 = at<float>(fr + 20);
    const float x48 = at<float>(fr + 24);
    const float x49 = at<float>(fr + 28);
    const float x50 = at<float>(fr + 52);
    const float x51 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 24) = vuadd(fin(x48), fin(x51));
    at<float>(fr + 28) = x49;
    const float x52 = at<float>(fr + 44);
    const float x53 = vuadd(fin(at<float>(fr + 36)), fin(at<float>(fr + 68)));
    const float x54 = vuadd(fin(at<float>(fr + 40)), fin(at<float>(fr + 72)));
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 64)));
    at<float>(fr + 36) = x53;
    at<float>(fr + 40) = x54;
    at<float>(fr + 44) = x52;
    at<int32_t>(fr) = 0;
    vu.hset(3, q1.hi);
    vu.set(21, x53);
    vu.set(22, x54);
    vu.set(23, x52);
    float x55{};
    int32_t n2 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 16, fr + 32, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, x55, nd, 0x13d2d68u);
    const uint64_t w1 = at<uint64_t>(fr + 80);
    if (n2 == 0)
    {
        r_f0 = x55;
        return n2;
    }
    const uint64_t w2 = at<uint64_t>(fr + 88);
    const uint64_t w3 = at<uint64_t>(fr + 96);
    const uint64_t w4 = at<uint64_t>(fr + 104);
    const uint64_t w5 = at<uint64_t>(fr + 112);
    const uint64_t w6 = at<uint64_t>(fr + 120);
    const uint64_t w7 = at<uint64_t>(fr + 128);
    const uint64_t w8 = at<uint64_t>(fr + 136);
    p1->u64_0000 = w1;
    p1->u64_0008 = w2;
    p1->u64_0010 = w3;
    p1->u64_0018 = w4;
    p1->u64_0020 = w5;
    p1->u64_0028 = w6;
    p1->u64_0030 = w7;
    p1->u64_0038 = w8;
    n2 = p1;
    r_f0 = x55;
    return n2;
}

// AI_CheckNoAngleVec (0x13d2de8)
int32_t AI_CheckNoAngleVec(gptr<S8049> p1, gptr<S1714> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 32;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    int32_t n1{}, n2{}, n3{};
    uint32_t p3{}, p4{}, p5{}, p6{};
    x2 = fin(p1->f32_0000);
    if (x2 >= 0.0f)
    {
        if (x2 >= 0.0001f)
        {
            n1 = 1;
            goto L_13d2edc;
        }
        x3 = p1->f32_0004;
    }
    else
    {
        if (-0.0001f >= x2)
        {
            n1 = 1;
            goto L_13d2edc;
        }
        x3 = p1->f32_0004;
    }
    x4 = fin(x3);
    if (x4 >= 0.0f)
    {
        if (x4 >= 0.0001f)
        {
            n1 = 1;
            goto L_13d2edc;
        }
        x5 = p1->f32_0008;
    }
    else
    {
        if (-0.0001f >= x4)
        {
            n1 = 1;
            goto L_13d2edc;
        }
        x5 = p1->f32_0008;
    }
    x6 = fin(x5);
    if (x6 >= 0.0f)
        n1 = x6 >= 0.0001f ? 1 : 0;
    else
        n1 = -0.0001f < x6 ? 0 : 1;
L_13d2edc:;
    if (n1 == 0)
        n2 = 0;
    else
    {
        x7 = fin(p2->f32_0000);
        if (x7 >= 0.0f)
        {
            if (x7 >= 0.0001f)
            {
                n3 = 1;
                goto L_13d2fd4;
            }
            x8 = p2->f32_0004;
        }
        else
        {
            if (-0.0001f >= x7)
            {
                n3 = 1;
                goto L_13d2fd4;
            }
            x8 = p2->f32_0004;
        }
        x9 = fin(x8);
        if (x9 >= 0.0f)
        {
            if (x9 >= 0.0001f)
            {
                n3 = 1;
                goto L_13d2fd4;
            }
            x10 = p2->f32_0008;
        }
        else
        {
            if (-0.0001f >= x9)
            {
                n3 = 1;
                goto L_13d2fd4;
            }
            x10 = p2->f32_0008;
        }
        x11 = fin(x10);
        if (x11 >= 0.0f)
            n3 = x11 >= 0.0001f ? 1 : 0;
        else
            n3 = -0.0001f < x11 ? 0 : 1;
L_13d2fd4:;
        if (n3 == 0)
            n2 = 0;
        else
        {
            x12 = fin(p1->f32_0000);
            x13 = fin(p1->f32_0004);
            x14 = fin(p1->f32_0008);
            x15 = p1->f32_000c;
            x16 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14))));
            p3 = fr;
            at<float>(p3) = vumul(x12, x16);
            at<float>(p3 + 4) = vumul(x13, x16);
            at<float>(p3 + 8) = vumul(x14, x16);
            at<float>(p3 + 12) = x15;
            x17 = fin(p2->f32_0000);
            x18 = fin(p2->f32_0004);
            x19 = fin(p2->f32_0008);
            x20 = p2->f32_000c;
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19)));
            x21 = vursqrt(1.0f, x1);
            at<float>(fr + 16) = vumul(x17, x21);
            at<float>(fr + 20) = vumul(x18, x21);
            at<float>(fr + 24) = vumul(x19, x21);
            at<float>(fr + 28) = x20;
            p4 = fr;
            x22 = vuadd(0.0f, 1.0f);
            x23 = vumul(fin(at<float>(p4 + 4)), fin(at<float>(fr + 20)));
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p4)), fin(at<float>(fr + 16)))), vumul(x22, x23)), vumul(x22, vumul(fin(at<float>(p4 + 8)), fin(at<float>(fr + 24)))))) | 0))) >= 0.0f)
            {
                p5 = fr;
                x24 = vuadd(0.0f, 1.0f);
                x25 = vumul(fin(at<float>(p5 + 4)), fin(at<float>(fr + 20)));
                x26 = vumul(fin(at<float>(p5 + 8)), fin(at<float>(fr + 24)));
                w1 = (uint64_t)(uint32_t)asint(x26) | sx64(asint(at<float>(fr + 28))) << 32;
                n2 = !(0.99899995f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p5)), fin(at<float>(fr + 16)))), vumul(x24, x25)), vumul(x24, x26))) | 0)))) ? 1 : 0;
            }
            else
            {
                p6 = fr;
                x27 = vuadd(0.0f, 1.0f);
                x28 = vumul(fin(at<float>(p6 + 4)), fin(at<float>(fr + 20)));
                x29 = vumul(fin(at<float>(p6 + 8)), fin(at<float>(fr + 24)));
                w1 = (uint64_t)(uint32_t)asint(x29) | sx64(asint(at<float>(fr + 28))) << 32;
                n2 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p6)), fin(at<float>(fr + 16)))), vumul(x27, x28)), vumul(x27, x29))) | 0))) < -0.99899995f ? 0 : 1;
            }
        }
    }
    vu.set(31, x1);
    vu.hset(2, w1);
    return n2;
}

// AI_GetQuaternionNodeDirTarget (0x13d30e8)
int32_t AI_GetQuaternionNodeDirTarget(gptr<S8054> p1, gptr<S8055> p2, gptr<S8049> p3, gptr<S1714> p4, gptr<S8050> p5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 304;
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{};
    int32_t n1{}, n2{}, n3{}, n4{};
    uint32_t nd{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{};
    x1 = p5->f32_0004;
    x2 = p5->f32_0008;
    x3 = p5->f32_000c;
    x4 = p2->f32_0004;
    x5 = p2->f32_0008;
    at<float>(fr + 16) = vusub(fin(p5->f32_0000), fin(p2->f32_0000));
    at<float>(fr + 20) = vusub(fin(x1), fin(x4));
    at<float>(fr + 24) = vusub(fin(x2), fin(x5));
    at<float>(fr + 28) = x3;
    n1 = AI_CheckNoAngleVec(p3, p4, fr);
    if (n1 == 0)
    {
        slot::iosAbsVector(fr + 224, fr + 16, xd, nd, 0x13d3524u);
        x6 = fin(p4->f32_0000);
        x7 = fin(p4->f32_0004);
        x8 = fin(p4->f32_0008);
        x9 = p4->f32_000c;
        x10 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
        at<float>(fr + 176) = vumul(x6, x10);
        at<float>(fr + 180) = vumul(x7, x10);
        at<float>(fr + 184) = vumul(x8, x10);
        at<float>(fr + 188) = x9;
        x11 = fin(at<float>(fr + 16));
        x12 = fin(at<float>(fr + 20));
        x13 = fin(at<float>(fr + 24));
        x14 = at<float>(fr + 28);
        x15 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
        x16 = vursqrt(1.0f, x15);
        at<float>(fr + 192) = vumul(x11, x16);
        at<float>(fr + 196) = vumul(x12, x16);
        at<float>(fr + 200) = vumul(x13, x16);
        at<float>(fr + 204) = x14;
        x17 = fin(at<float>(fr + 224));
        x18 = fin(at<float>(fr + 228));
        x19 = fin(at<float>(fr + 232));
        if (x18 >= x17 || x19 >= x17)
            n2 = x19 >= x18 ? 2 : 1;
        else
            n2 = 0;
        if (n2 == 1)
            n3 = g::a_001e0fc0;
        else if (n2 >= 2)
        {
            if (n2 != 2)
                goto L_13d360c;
            n3 = g::a_001e0fa0;
        }
        else
        {
            if (n2 != 0)
                goto L_13d360c;
            n3 = g::a_001e0fb0;
        }
        q1 = at<q128>(n3);
        at<q128>(fr + 208) = q1;
        w1 = q1.hi;
L_13d360c:;
        vu.hset(3, w1);
        vu.set(31, x15);
        slot::GetDifferencialQuaternionWithNoRegularize(p1, fr + 192, fr + 176, fr + 208, fr, x20, nd, 0x13d3614u);
        w2 = vu.hget(2);
        n4 = 1;
    }
    else
    {
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, g::a_001e0fc0, p4, g::a_001e0fb0, fr, xd, nd, 0x13d315cu);
        x21 = fin(p3->f32_0000);
        x22 = fin(p3->f32_0004);
        x23 = fin(p3->f32_0008);
        x24 = fin(p3->f32_000c);
        x25 = vuadd(0.0f, 1.0f);
        x26 = vuadd(0.0f, 1.0f);
        x27 = vuadd(0.0f, 1.0f);
        x28 = fin(at<float>(fr + 60));
        x29 = vumul(fin(at<float>(fr + 52)), x27);
        x30 = vumul(fin(at<float>(fr + 56)), x25);
        x31 = vumul(fin(at<float>(fr + 48)), x26);
        x32 = vuadd(x29, vumul(0.0f, 0.0f));
        x33 = vuadd(x30, vumul(0.0f, 0.0f));
        x34 = vuadd(x31, vumul(0.0f, 0.0f));
        x35 = vuadd(x29, vumul(x32, x25));
        x36 = vuadd(x30, vumul(x33, x26));
        x37 = vuadd(x31, vumul(x34, x27));
        x38 = vumul(x32, x35);
        x39 = vumul(x33, x36);
        x40 = vumul(x34, x37);
        x41 = vumul(x33, x37);
        x42 = vumul(x34, x35);
        x43 = vumul(x32, x36);
        at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x25, vuadd(vumul(x39, x27), vumul(x38, x25))), x21), vumul(vuadd(vumul(vuadd(x42, vumul(x36, x28)), x27), vumul(0.0f, 0.0f)), x22)), vumul(vusub(x41, vumul(x35, x28)), x23)), vumul(0.0f, x24));
        at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x42, vumul(x36, x28)), x21), vumul(vusub(x26, vuadd(vumul(x40, x25), vumul(x39, x26))), x22)), vumul(vuadd(vumul(vuadd(x43, vumul(x37, x28)), x25), vumul(0.0f, 0.0f)), x23)), vumul(0.0f, x24));
        at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x41, vumul(x35, x28)), x26), vumul(0.0f, 0.0f)), x21), vumul(vusub(x43, vumul(x37, x28)), x22)), vumul(vusub(x27, vuadd(vumul(x38, x26), vumul(x40, x27))), x23)), vumul(0.0f, x24));
        at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x21), vumul(0.0f, x22)), vumul(0.0f, x23)), vumul(1.0f, x24));
        at<int32_t>(fr + 8) = 0;
        x44 = fin(at<float>(fr + 16));
        x45 = fin(at<float>(fr + 20));
        x46 = fin(at<float>(fr + 24));
        x47 = at<float>(fr + 28);
        x48 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x44, x44)), vumul(1.0f, vumul(x45, x45))), vumul(1.0f, vumul(x46, x46))));
        at<float>(fr + 96) = vumul(x44, x48);
        at<float>(fr + 100) = vumul(x45, x48);
        at<float>(fr + 104) = vumul(x46, x48);
        at<float>(fr + 108) = x47;
        x49 = fin(at<float>(fr));
        x50 = fin(at<float>(fr + 4));
        x51 = fin(at<float>(fr + 8));
        x52 = at<float>(fr + 12);
        x53 = vuadd(vuadd(vumul(1.0f, vumul(x49, x49)), vumul(1.0f, vumul(x50, x50))), vumul(1.0f, vumul(x51, x51)));
        x54 = vursqrt(1.0f, x53);
        at<float>(fr + 112) = vumul(x49, x54);
        at<float>(fr + 116) = vumul(x50, x54);
        at<float>(fr + 120) = vumul(x51, x54);
        at<float>(fr + 124) = x52;
        x55 = fin(at<float>(fr + 96));
        x56 = fin(at<float>(fr + 100));
        x57 = fin(at<float>(fr + 104));
        x58 = fin(at<float>(fr + 112));
        x59 = fin(at<float>(fr + 116));
        x60 = fin(at<float>(fr + 120));
        at<float>(fr + 32) = vusub(vumul(x56, x60), vumul(x59, x57));
        at<float>(fr + 36) = vusub(vumul(x57, x58), vumul(x60, x55));
        at<float>(fr + 40) = vusub(vumul(x55, x59), vumul(x58, x56));
        at<float>(fr + 44) = vusub(x53, x53);
        x61 = fin(at<float>(fr + 32));
        x62 = fin(at<float>(fr + 36));
        x63 = fin(at<float>(fr + 40));
        x64 = at<float>(fr + 44);
        x65 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x61, x61)), vumul(1.0f, vumul(x62, x62))), vumul(1.0f, vumul(x63, x63))));
        at<float>(fr + 32) = vumul(x61, x65);
        at<float>(fr + 36) = vumul(x62, x65);
        at<float>(fr + 40) = vumul(x63, x65);
        at<float>(fr + 44) = x64;
        x66 = at<float>(fr + 112);
        x67 = at<float>(fr + 96);
        x68 = vuadd(0.0f, 1.0f);
        x69 = vumul(fin(at<float>(fr + 116)), fin(at<float>(fr + 100)));
        x70 = vumul(fin(at<float>(fr + 120)), fin(at<float>(fr + 104)));
        vu.hset(2, (uint64_t)(uint32_t)asint(x70) | sx64(asint(at<float>(fr + 108))) << 32);
        slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x66), fin(x67))), vumul(x68, x69)), vumul(x68, x70))) | 0)), fr, x20, nd, 0x13d3298u);
        x71 = fin(at<float>(fr));
        x72 = fin(at<float>(fr + 4));
        x73 = fin(at<float>(fr + 8));
        x74 = vumul(x72, x72);
        x75 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x71, x71), x74), vumul(x73, x73))) | 0));
        x76 = fin(x75);
        x77 = fin(at<float>(fr + 16));
        x78 = fin(at<float>(fr + 20));
        x79 = fin(at<float>(fr + 24));
        x80 = vumul(x78, x78);
        x81 = vumul(x79, x79);
        w2 = (uint64_t)(uint32_t)asint(x81) | sx64(asint(at<float>(fr + 28))) << 32;
        x82 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x77, x77), x80), x81)) | 0));
        x83 = fin(x82);
        if (x83 < x76)
            n4 = 0;
        else
        {
            vu.hset(2, w2);
            slot::iosGetACosfExact(fdiv(x83 - x76 - x76 - x83, fsqrt(x75) * -2.0f * fsqrt(x82)), fr, x84, nd, 0x13d3310u);
            SetQuaternionByAxisRotateVWithNoRegularizeRadian(fr + 64, fr + 32, fin(x20) - fin(x84), fr, xd);
            x85 = fin(at<float>(fr));
            x86 = fin(at<float>(fr + 4));
            x87 = fin(at<float>(fr + 8));
            x88 = fin(at<float>(fr + 12));
            x89 = vuadd(0.0f, 1.0f);
            x90 = vuadd(0.0f, 1.0f);
            x91 = vuadd(0.0f, 1.0f);
            x92 = fin(at<float>(fr + 76));
            x93 = vumul(fin(at<float>(fr + 68)), x91);
            x94 = vumul(fin(at<float>(fr + 72)), x89);
            x95 = vumul(fin(at<float>(fr + 64)), x90);
            x96 = vuadd(x93, vumul(0.0f, 0.0f));
            x97 = vuadd(x94, vumul(0.0f, 0.0f));
            x98 = vuadd(x95, vumul(0.0f, 0.0f));
            x99 = vuadd(x93, vumul(x96, x89));
            x100 = vuadd(x94, vumul(x97, x90));
            x101 = vuadd(x95, vumul(x98, x91));
            x102 = vumul(x96, x99);
            x103 = vumul(x97, x100);
            x104 = vumul(x98, x101);
            x105 = vumul(x97, x101);
            x106 = vumul(x98, x99);
            x107 = vumul(x96, x100);
            at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x89, vuadd(vumul(x103, x91), vumul(x102, x89))), x85), vumul(vuadd(vumul(vuadd(x106, vumul(x100, x92)), x91), vumul(0.0f, 0.0f)), x86)), vumul(vusub(x105, vumul(x99, x92)), x87)), vumul(0.0f, x88));
            at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x106, vumul(x100, x92)), x85), vumul(vusub(x90, vuadd(vumul(x104, x89), vumul(x103, x90))), x86)), vumul(vuadd(vumul(vuadd(x107, vumul(x101, x92)), x89), vumul(0.0f, 0.0f)), x87)), vumul(0.0f, x88));
            at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x105, vumul(x99, x92)), x90), vumul(0.0f, 0.0f)), x85), vumul(vusub(x107, vumul(x101, x92)), x86)), vumul(vusub(x91, vuadd(vumul(x102, x90), vumul(x104, x91))), x87)), vumul(0.0f, x88));
            at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x85), vumul(0.0f, x86)), vumul(0.0f, x87)), vumul(1.0f, x88));
            x108 = fin(g::f32_001e0fc0);
            x109 = fin(g::f32_001e0fc4);
            x110 = fin(g::f32_001e0fc8);
            x111 = fin(g::f32_001e0fcc);
            x112 = vuadd(0.0f, 1.0f);
            x113 = vuadd(0.0f, 1.0f);
            x114 = vuadd(0.0f, 1.0f);
            x115 = fin(at<float>(fr + 76));
            x116 = vumul(fin(at<float>(fr + 68)), x114);
            x117 = vumul(fin(at<float>(fr + 72)), x112);
            x118 = vumul(fin(at<float>(fr + 64)), x113);
            x119 = vuadd(x116, vumul(0.0f, 0.0f));
            x120 = vuadd(x117, vumul(0.0f, 0.0f));
            x121 = vuadd(x118, vumul(0.0f, 0.0f));
            x122 = vuadd(x116, vumul(x119, x112));
            x123 = vuadd(x117, vumul(x120, x113));
            x124 = vuadd(x118, vumul(x121, x114));
            x125 = vumul(x119, x122);
            x126 = vumul(x120, x123);
            x127 = vumul(x121, x124);
            x128 = vumul(x120, x124);
            x129 = vumul(x121, x122);
            x130 = vumul(x119, x123);
            at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(vusub(x112, vuadd(vumul(x126, x114), vumul(x125, x112))), x108), vumul(vuadd(vumul(vuadd(x129, vumul(x123, x115)), x114), vumul(0.0f, 0.0f)), x109)), vumul(vusub(x128, vumul(x122, x115)), x110)), vumul(0.0f, x111));
            at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(vusub(x129, vumul(x123, x115)), x108), vumul(vusub(x113, vuadd(vumul(x127, x112), vumul(x126, x113))), x109)), vumul(vuadd(vumul(vuadd(x130, vumul(x124, x115)), x112), vumul(0.0f, 0.0f)), x110)), vumul(0.0f, x111));
            at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x128, vumul(x122, x115)), x113), vumul(0.0f, 0.0f)), x108), vumul(vusub(x130, vumul(x124, x115)), x109)), vumul(vusub(x114, vuadd(vumul(x125, x113), vumul(x127, x114))), x110)), vumul(0.0f, x111));
            at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(0.0f, x108), vumul(0.0f, x109)), vumul(0.0f, x110)), vumul(1.0f, x111));
            q2 = at<q128>(fr);
            at<q128>(fr + 128) = q2;
            x131 = fin(at<float>(fr + 128));
            x132 = fin(at<float>(fr + 132));
            x133 = fin(at<float>(fr + 136));
            x134 = at<float>(fr + 140);
            x135 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x131, x131)), vumul(1.0f, vumul(x132, x132))), vumul(1.0f, vumul(x133, x133))));
            at<float>(fr + 128) = vumul(x131, x135);
            at<float>(fr + 132) = vumul(x132, x135);
            at<float>(fr + 136) = vumul(x133, x135);
            at<float>(fr + 140) = x134;
            x136 = at<float>(fr + 20);
            x137 = at<float>(fr + 24);
            x138 = at<float>(fr + 28);
            x139 = at<float>(fr + 4);
            x140 = at<float>(fr + 8);
            at<float>(fr + 144) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr)));
            at<float>(fr + 148) = vusub(fin(x136), fin(x139));
            at<float>(fr + 152) = vusub(fin(x137), fin(x140));
            at<float>(fr + 156) = x138;
            x141 = fin(at<float>(fr + 144));
            x142 = fin(at<float>(fr + 148));
            x143 = fin(at<float>(fr + 152));
            x144 = at<float>(fr + 156);
            x145 = vuadd(vuadd(vumul(1.0f, vumul(x141, x141)), vumul(1.0f, vumul(x142, x142))), vumul(1.0f, vumul(x143, x143)));
            x146 = vursqrt(1.0f, x145);
            at<float>(fr + 144) = vumul(x141, x146);
            at<float>(fr + 148) = vumul(x142, x146);
            at<float>(fr + 152) = vumul(x143, x146);
            at<float>(fr + 156) = x144;
            vu.hset(2, q2.hi);
            vu.set(31, x145);
            slot::GetDifferencialQuaternionWithNoRegularize(fr + 80, fr + 144, fr + 160, fr + 128, fr, x20, nd, 0x13d349cu);
            q3 = at<q128>(fr + 48);
            p1->q_0000 = q3;
            x147 = fin(at<float>(fr + 64));
            x148 = fin(at<float>(fr + 68));
            x149 = fin(at<float>(fr + 72));
            x150 = fin(at<float>(fr + 76));
            x151 = fin(p1->f32_0000);
            x152 = fin(p1->f32_0004);
            x153 = fin(p1->f32_0008);
            x154 = fin(p1->f32_000c);
            p1->f32_0000 = vuadd(vuadd(vumul(x151, x150), vumul(x147, x154)), vusub(vumul(x152, x149), vumul(x148, x153)));
            p1->f32_0004 = vuadd(vuadd(vumul(x152, x150), vumul(x148, x154)), vusub(vumul(x153, x147), vumul(x149, x151)));
            p1->f32_0008 = vuadd(vuadd(vumul(x153, x150), vumul(x149, x154)), vusub(vumul(x151, x148), vumul(x147, x152)));
            p1->f32_000c = vusub(vumul(x150, x154), vuadd(vuadd(vumul(x147, x151), vumul(x148, x152)), vumul(x149, x153)));
            x155 = fin(at<float>(fr + 80));
            x156 = fin(at<float>(fr + 84));
            x157 = fin(at<float>(fr + 88));
            x158 = fin(at<float>(fr + 92));
            x159 = fin(p1->f32_0000);
            x160 = fin(p1->f32_0004);
            x161 = fin(p1->f32_0008);
            x162 = fin(p1->f32_000c);
            p1->f32_0000 = vuadd(vuadd(vumul(x159, x158), vumul(x155, x162)), vusub(vumul(x160, x157), vumul(x156, x161)));
            p1->f32_0004 = vuadd(vuadd(vumul(x160, x158), vumul(x156, x162)), vusub(vumul(x161, x155), vumul(x157, x159)));
            p1->f32_0008 = vuadd(vuadd(vumul(x161, x158), vumul(x157, x162)), vusub(vumul(x159, x156), vumul(x155, x160)));
            p1->f32_000c = vusub(vumul(x158, x162), vuadd(vuadd(vumul(x155, x159), vumul(x156, x160)), vumul(x157, x161)));
            w2 = q3.hi;
            n4 = 1;
        }
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    r_f0 = x20;
    return n4;
}

// AI_CheckSightOn (0x13d3640)
int32_t AI_CheckSightOn(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 160;
    const float x6 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13d3674u);
    uint64_t w1 = vu.hget(2);
    tick(8);
    const int32_t n9 = nico_playerGetSightOn(n8, fr);
    int32_t n10{};
    if (n8 == 0)
        n10 = 0;
    else
    {
        tick(8);
        const int32_t n11 = nico_playerIsActingSightOn(n8, fr);
        if (n11 == 0)
            n10 = 0;
        else
        {
            const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d36a8u);
            tick(8);
            get_snipe_position_nico_sight_on(fr, n9);
            tick(8);
            get_radiate_direction_nico_sight_on(fr + 32, n9, fr);
            const float x7 = at<float>(fr + 4);
            const float x8 = at<float>(fr + 8);
            const float x9 = at<float>(fr + 12);
            const float x10 = at<float>(fr + 36);
            const float x11 = at<float>(fr + 40);
            at<float>(fr + 16) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 32)));
            at<float>(fr + 20) = vuadd(fin(x7), fin(x10));
            at<float>(fr + 24) = vuadd(fin(x8), fin(x11));
            at<float>(fr + 28) = x9;
            const uint32_t p2 = at<int32_t>(p1 + 308);
            const float x12 = at<float>(p2 + 4);
            const float x13 = at<float>(p2 + 8);
            const float x14 = at<float>(p2 + 12);
            const float x15 = at<float>(fr + 4);
            const float x16 = at<float>(fr + 8);
            at<float>(fr + 64) = vusub(fin(at<float>(p2)), fin(at<float>(fr)));
            at<float>(fr + 68) = vusub(fin(x12), fin(x15));
            at<float>(fr + 72) = vusub(fin(x13), fin(x16));
            at<float>(fr + 76) = x14;
            const float x17 = at<float>(fr + 20);
            const float x18 = at<float>(fr + 24);
            const float x19 = at<float>(fr + 28);
            const float x20 = at<float>(fr + 4);
            const float x21 = at<float>(fr + 8);
            at<float>(fr + 80) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr)));
            at<float>(fr + 84) = vusub(fin(x17), fin(x20));
            at<float>(fr + 88) = vusub(fin(x18), fin(x21));
            at<float>(fr + 92) = x19;
            const float x22 = vuadd(0.0f, 1.0f);
            const float x23 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 84)));
            const float x24 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 80)))), vumul(x22, x23)), vumul(x22, vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 88)))))) | 0)));
            const float x25 = fin(at<float>(fr + 64));
            const float x26 = fin(at<float>(fr + 68));
            const float x27 = fin(at<float>(fr + 72));
            const float x28 = vumul(x26, x26);
            const float x29 = fin(at<float>(fr + 80));
            const float x30 = fin(at<float>(fr + 84));
            const float x31 = fin(at<float>(fr + 88));
            const float x32 = at<float>(fr + 92);
            const float x33 = vumul(x30, x30);
            const float x34 = vumul(x31, x31);
            const uint32_t p3 = at<int32_t>(p1 + 308);
            const float x35 = at<float>(p3 + 4);
            const float x36 = at<float>(p3 + 8);
            const float x37 = at<float>(p3 + 12);
            const float x38 = at<float>(fr + 4);
            const float x39 = at<float>(fr + 8);
            at<float>(fr + 48) = vusub(fin(at<float>(p3)), fin(at<float>(fr)));
            at<float>(fr + 52) = vusub(fin(x35), fin(x38));
            at<float>(fr + 56) = vusub(fin(x36), fin(x39));
            at<float>(fr + 60) = x37;
            const float x40 = fin(at<float>(fr + 48));
            const float x41 = fin(at<float>(fr + 52));
            const float x42 = fin(at<float>(fr + 56));
            const float x43 = fin(at<float>(fr + 48));
            const float x44 = fin(at<float>(fr + 52));
            const float x45 = fin(at<float>(fr + 56));
            x4 = at<float>(fr + 60);
            x5 = vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45)));
            const float x46 = vursqrt(1.0f, x5);
            x2 = vumul(x44, x46);
            x3 = vumul(x45, x46);
            at<float>(fr + 48) = vumul(x43, x46);
            at<float>(fr + 52) = x2;
            at<float>(fr + 56) = x3;
            at<float>(fr + 60) = x4;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x25, x25), x28), vumul(x27, x27))) | 0))) - fdiv(x24 * x24, fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x29, x29), x33), x34)) | 0)))) > x6 * x6)
            {
                w1 = (uint64_t)(uint32_t)asint(x34) | sx64(asint(x32)) << 32;
                n10 = 0;
            }
            else
            {
                x2 = at<float>(fr + 36);
                x3 = at<float>(fr + 40);
                x4 = at<float>(fr + 44);
                const float x47 = vuadd(0.0f, 1.0f);
                const float x48 = vumul(fin(x2), fin(at<float>(fr + 52)));
                const float x49 = vumul(fin(x3), fin(at<float>(fr + 56)));
                w1 = (uint64_t)(uint32_t)asint(x49) | sx64(asint(at<float>(fr + 60))) << 32;
                if (!(0.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)))), vumul(x47, x48)), vumul(x47, x49))) | 0)))))
                    n10 = 0;
                else
                {
                    vu.hset(2, w1);
                    tick(8);
                    const int32_t n12 = get_predict_hit_position_nico_sight_on(fr + 64, n9);
                    w1 = vu.hget(2);
                    if (n12 == 0)
                        n10 = 1;
                    else
                    {
                        x2 = at<float>(fr + 68);
                        x3 = at<float>(fr + 72);
                        x4 = at<float>(fr + 76);
                        const float x50 = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr)));
                        const float x51 = vusub(fin(x2), fin(at<float>(fr + 4)));
                        const float x52 = vusub(fin(x3), fin(at<float>(fr + 8)));
                        x5 = vuadd(vuadd(vumul(1.0f, vumul(x50, x50)), vumul(1.0f, vumul(x51, x51))), vumul(1.0f, vumul(x52, x52)));
                        n10 = vusqrt(x5) - vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x40, x40)), vumul(1.0f, vumul(x41, x41))), vumul(1.0f, vumul(x42, x42)))) < fin(-x1) ? 0 : 1;
                    }
                }
            }
        }
    }
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    vu.hset(2, w1);
    return n10;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_013C9050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9050u); e.sf(0, nb::gamecore_sub_013C9050(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013C9050_0x13c9050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C9050(m, c, r); }
void lift_d1::gamecore_sub_013C9158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9158u); e.si(2, nb::gamecore_sub_013C9158(e.i(4))); }
void gamecore_sub_013C9158_0x13c9158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C9158(m, c, r); }
void gamecore_sub_013C9190_0x13c9190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9190u); nb::gamecore_sub_013C9190(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C91A8_0x13c91a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c91a8u); nb::gamecore_sub_013C91A8(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9390_0x13c9390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9390u); nb::gamecore_sub_013C9390(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9578_0x13c9578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9578u); nb::gamecore_sub_013C9578(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9760_0x13c9760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9760u); nb::gamecore_sub_013C9760(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9948_0x13c9948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9948u); nb::gamecore_sub_013C9948(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void tryToCheckCollision6Dir_0x13c9b30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9b30u); e.si(2, nb::tryToCheckCollision6Dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29))); }
void lift_d1::gamecore_sub_013CA238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca238u); e.si(2, nb::gamecore_sub_013CA238(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013CA238_0x13ca238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CA238(m, c, r); }
void gamecore_sub_013CA390_0x13ca390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca390u); e.si(2, nb::gamecore_sub_013CA390(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::gamecore_sub_013CA508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca508u); float r1; e.si(2, nb::gamecore_sub_013CA508(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CA508_0x13ca508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CA508(m, c, r); }
void lift_d1::gamecore_sub_013CAD58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cad58u); e.sf(0, nb::gamecore_sub_013CAD58(e.i(4), e.i(5), e.i(7), e.i(29))); }
void gamecore_sub_013CAD58_0x13cad58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CAD58(m, c, r); }
void lift_d1::gamecore_sub_013CAEE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13caee0u); e.si(2, nb::gamecore_sub_013CAEE0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_013CAEE0_0x13caee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CAEE0(m, c, r); }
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
void lift_d1::gamecore_sub_013CBB10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbb10u); e.sf(0, nb::gamecore_sub_013CBB10(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(29))); }
void gamecore_sub_013CBB10_0x13cbb10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CBB10(m, c, r); }
void lift_d1::nico_player_colfit_SetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbda0u); e.si(2, nb::nico_player_colfit_SetLower(e.i(4), e.i(29))); }
void nico_player_colfit_SetLower_0x13cbda0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_SetLower(m, c, r); }
void lift_d1::nico_player_edgecolfit_Shoulder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbff8u); e.si(2, nb::nico_player_edgecolfit_Shoulder(e.i(4), e.i(29))); }
void nico_player_edgecolfit_Shoulder_0x13cbff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_edgecolfit_Shoulder(m, c, r); }
void lift_d1::gamecore_sub_013CC788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cc788u); float r1; e.si(2, nb::gamecore_sub_013CC788(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CC788_0x13cc788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CC788(m, c, r); }
void lift_d1::nico_player_colfit_GetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc30u); e.si(2, nb::nico_player_colfit_GetLower(e.i(4), e.i(29))); }
void nico_player_colfit_GetLower_0x13ccc30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetLower(m, c, r); }
void lift_d1::nico_player_colfit_GetUpper(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc78u); e.si(2, nb::nico_player_colfit_GetUpper(e.i(4), e.i(29))); }
void nico_player_colfit_GetUpper_0x13ccc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetUpper(m, c, r); }
void lift_d1::nico_player_edgecolfit_HandEffector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccca0u); e.si(2, nb::nico_player_edgecolfit_HandEffector(e.i(4), e.i(29))); }
void nico_player_edgecolfit_HandEffector_0x13ccca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_edgecolfit_HandEffector(m, c, r); }
void lift_d1::nico_player_colfit_HandEffector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccd60u); e.si(2, nb::nico_player_colfit_HandEffector(e.i(4), e.i(29))); }
void nico_player_colfit_HandEffector_0x13ccd60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_HandEffector(m, c, r); }
void lift_d1::nico_player_colfit_Shoulder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cce20u); float r1; e.si(2, nb::nico_player_colfit_Shoulder(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_player_colfit_Shoulder_0x13cce20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_Shoulder(m, c, r); }
void lift_d1::nico_player_pendulum_HandEffector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccea0u); e.si(2, nb::nico_player_pendulum_HandEffector(e.i(4), e.i(29))); }
void nico_player_pendulum_HandEffector_0x13ccea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_HandEffector(m, c, r); }
void lift_d1::nico_player_pendulum_Shoulder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccf98u); e.si(2, nb::nico_player_pendulum_Shoulder(e.i(4), e.i(29))); }
void nico_player_pendulum_Shoulder_0x13ccf98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_Shoulder(m, c, r); }
void lift_d1::nico_player_pendulum_FootEffector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd018u); float r1; e.si(2, nb::nico_player_pendulum_FootEffector(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_player_pendulum_FootEffector_0x13cd018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_FootEffector(m, c, r); }
void lift_d1::nico_player_pendulum_Leg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd170u); e.si(2, nb::nico_player_pendulum_Leg(e.i(4), e.i(29))); }
void nico_player_pendulum_Leg_0x13cd170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_Leg(m, c, r); }
void lift_d1::pendulum_test(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd218u); e.si(2, nb::pendulum_test(e.i(4), e.i(29))); }
void pendulum_test_0x13cd218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::pendulum_test(m, c, r); }
void lift_d1::nico_player_avoid_ControlRootY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd340u); float r1; e.si(2, nb::nico_player_avoid_ControlRootY(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_player_avoid_ControlRootY_0x13cd340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_avoid_ControlRootY(m, c, r); }
void lift_d1::player_updateSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd3f0u); nb::player_updateSlipEffect(e.i(4), e.i(5), e.i(29)); }
void player_updateSlipEffect_0x13cd3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_updateSlipEffect(m, c, r); }
void lift_d1::player_initSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd5f8u); nb::player_initSlipEffect(e.i(5)); }
void player_initSlipEffect_0x13cd5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_initSlipEffect(m, c, r); }
void lift_d1::player_resetSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd650u); e.si(2, nb::player_resetSlipEffect(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void player_resetSlipEffect_0x13cd650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetSlipEffect(m, c, r); }
void a6ad::SCRGetPlayerTiredParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd688u); float r1; e.si(2, nb::SCRGetPlayerTiredParam(e.i(4), r1)); e.sf(0, r1); }
void SCRGetPlayerTiredParam_0x13cd688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetPlayerTiredParam(m, c, r); }
void lift_d1::gamecore_sub_013CD7D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd7d0u); e.si(2, nb::gamecore_sub_013CD7D0(e.i(4), e.i(29))); }
void gamecore_sub_013CD7D0_0x13cd7d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CD7D0(m, c, r); }
void lift_d1::nico_poseidonStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd960u); nb::nico_poseidonStart(e.i(29)); }
void nico_poseidonStart_0x13cd960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_poseidonStart(m, c, r); }
void SCRFuncPoseidonParallelTrans_0x13cda80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cda80u); e.sl(2, nb::SCRFuncPoseidonParallelTrans(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void a9ad::gamecore_sub_013CDED0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cded0u); e.sl(2, nb::gamecore_sub_013CDED0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013CDED0_0x13cded0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::gamecore_sub_013CDED0(m, c, r); }
void lift_d1::gamecore_sub_013CE170(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce170u); e.si(2, nb::gamecore_sub_013CE170(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013CE170_0x13ce170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CE170(m, c, r); }
void lift_d1::gamecore_sub_013CE218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce218u); nb::gamecore_sub_013CE218(e.i(4), e.i(29)); }
void gamecore_sub_013CE218_0x13ce218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CE218(m, c, r); }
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
void a9ad::SCRFuncPoseidonModifyGP2AttainPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce5a8u); e.sl(2, nb::SCRFuncPoseidonModifyGP2AttainPos(e.i(4), e.i(29))); }
void SCRFuncPoseidonModifyGP2AttainPos_0x13ce5a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRFuncPoseidonModifyGP2AttainPos(m, c, r); }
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
void lift_d1::SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce930u); float r1; e.si(2, nb::SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPoseidonLessDistanceToGameobjWolrdXZ_0x13ce930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(m, c, r); }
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
void gamecore_sub_013CEE10_0x13cee10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cee10u); float r1; e.si(2, nb::gamecore_sub_013CEE10(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void progressive_check_script_0x13ceff8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ceff8u); e.si(2, nb::progressive_check_script(e.i(4), e.i(29))); }
void lift_d1::bootprogressivecheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cf228u); nb::bootprogressivecheck(e.i(4), e.i(10), e.i(11), e.i(29)); }
void bootprogressivecheck_0x13cf228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootprogressivecheck(m, c, r); }
void lift_d1::execObjectWithNonTaskSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cf6b0u); nb::execObjectWithNonTaskSwitch(e.i(4), e.i(29)); }
void execObjectWithNonTaskSwitch_0x13cf6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::execObjectWithNonTaskSwitch(m, c, r); }
void lift_d1::st_playObjAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfa18u); nb::st_playObjAnim(e.i(29)); }
void st_playObjAnim_0x13cfa18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_playObjAnim(m, c, r); }
void lift_d1::SCRSetDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfa90u); e.si(2, nb::SCRSetDispFlag(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SCRSetDispFlag_0x13cfa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetDispFlag(m, c, r); }
void lift_d1::SCRSimpleExecCharaGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb30u); float r1; e.si(2, nb::SCRSimpleExecCharaGeometry(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRSimpleExecCharaGeometry_0x13cfb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSimpleExecCharaGeometry(m, c, r); }
void lift_d1::scrInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb60u); nb::scrInit(); }
void scrInit_0x13cfb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scrInit(m, c, r); }
void ps2___execScrLwsOri_0x13cfb68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb68u); float r1; e.si(2, nb::__execScrLwsOri(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::st_motionsyncanimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfed0u); nb::st_motionsyncanimation(e.i(29)); }
void st_motionsyncanimation_0x13cfed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_motionsyncanimation(m, c, r); }
void lift_d1::gamecore_sub_013CFEF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfef0u); nb::gamecore_sub_013CFEF0(e.i(29)); }
void gamecore_sub_013CFEF0_0x13cfef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CFEF0(m, c, r); }
void lift_d1::gamecore_sub_013CFF98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cff98u); float r1; e.si(2, nb::gamecore_sub_013CFF98(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CFF98_0x13cff98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CFF98(m, c, r); }
void lift_d1::simpleExecCharaGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0018u); e.sf(0, nb::simpleExecCharaGeometry(e.i(4), e.i(29))); }
void simpleExecCharaGeometry_0x13d0018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::simpleExecCharaGeometry(m, c, r); }
void lift_d1::AddDefaultAIGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01c8u); e.sf(0, nb::AddDefaultAIGroup(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void AddDefaultAIGroup_0x13d01c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddDefaultAIGroup(m, c, r); }
void lift_d1::initdefaultaitask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01f0u); nb::initdefaultaitask(e.i(29)); }
void initdefaultaitask_0x13d01f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initdefaultaitask(m, c, r); }
void _initstage_0x13d0238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0238u); e.si(2, nb::_initstage(e.i(29))); }
void lift_d1::initstage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d02d8u); e.si(2, nb::initstage(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void initstage_0x13d02d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initstage(m, c, r); }
void lift_d1::gamecore_sub_013D0418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0418u); nb::gamecore_sub_013D0418(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D0418_0x13d0418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D0418(m, c, r); }
void lift_d1::gamecore_sub_013D0440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0440u); nb::gamecore_sub_013D0440(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D0440_0x13d0440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D0440(m, c, r); }
void lift_d1::gamecore_sub_013D04B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d04b8u); nb::gamecore_sub_013D04B8(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D04B8_0x13d04b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D04B8(m, c, r); }
void lift_d1::st_boss_dead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0548u); nb::st_boss_dead(e.i(4), e.i(29)); }
void st_boss_dead_0x13d0548(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_boss_dead(m, c, r); }
void a6ad::getBossCloudObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0aa8u); e.si(2, nb::getBossCloudObj()); }
void getBossCloudObj_0x13d0aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossCloudObj(m, c, r); }
void lift_d1::bossCloudStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ab8u); nb::bossCloudStart(); }
void bossCloudStart_0x13d0ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossCloudStart(m, c, r); }
void lift_d1::YattsukeGetSeamlessAreaCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ac8u); nb::YattsukeGetSeamlessAreaCenter(e.i(4), e.i(5)); }
void YattsukeGetSeamlessAreaCenter_0x13d0ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeGetSeamlessAreaCenter(m, c, r); }
void lift_d1::rootscripttest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0b48u); nb::rootscripttest(e.i(29)); }
void rootscripttest_0x13d0b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::rootscripttest(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownAccept(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bc0u); e.si(2, nb::bossDemoPlayerBreakDownAccept()); }
void bossDemoPlayerBreakDownAccept_0x13d0bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownAccept(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bd0u); e.si(2, nb::bossDemoPlayerBreakDownEnd()); }
void bossDemoPlayerBreakDownEnd_0x13d0bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownEnd(m, c, r); }
void lift_d1::st_boss_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0be0u); nb::st_boss_status(e.i(29)); }
void st_boss_status_0x13d0be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_boss_status(m, c, r); }
void gamecore_sub_013D0C30_0x13d0c30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0c30u); nb::gamecore_sub_013D0C30(e.i(4), e.i(29)); }
void nico_shamanStart_0x13d13a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d13a0u); nb::nico_shamanStart(e.i(29)); }
void a7ad::gamecore_sub_013D15B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15b0u); e.si(2, nb::gamecore_sub_013D15B0(e.i(4), e.i(29))); }
void gamecore_sub_013D15B0_0x13d15b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D15B0(m, c, r); }
void lift_d1::nico_sheathScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15d0u); nb::nico_sheathScript(e.i(29)); }
void nico_sheathScript_0x13d15d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_sheathScript(m, c, r); }
void a6ad::AI_UpdateVelocityXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2580u); float r1; e.si(2, nb::AI_UpdateVelocityXYZ(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_UpdateVelocityXYZ_0x13d2580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocityXYZ(m, c, r); }
void lift_d1::AI_GetRandomSphereOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2690u); float r1; e.si(2, nb::AI_GetRandomSphereOfs(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void AI_GetRandomSphereOfs_0x13d2690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomSphereOfs(m, c, r); }
void lift_d1::AI_CalcIntersectionCircleXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d27d8u); e.si(2, nb::AI_CalcIntersectionCircleXZ(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29))); }
void AI_CalcIntersectionCircleXZ_0x13d27d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CalcIntersectionCircleXZ(m, c, r); }
void lift_d1::AI_GetGeometryPointerOfLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2b60u); float r1; e.si(2, nb::AI_GetGeometryPointerOfLayout(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void AI_GetGeometryPointerOfLayout_0x13d2b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetGeometryPointerOfLayout(m, c, r); }
void a6ad::AI_CheckNoAngleVec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2de8u); e.si(2, nb::AI_CheckNoAngleVec(e.i(4), e.i(5), e.i(29))); }
void AI_CheckNoAngleVec_0x13d2de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_CheckNoAngleVec(m, c, r); }
void a9ad::AI_GetQuaternionNodeDirTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d30e8u); float r1; e.si(2, nb::AI_GetQuaternionNodeDirTarget(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void AI_GetQuaternionNodeDirTarget_0x13d30e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::AI_GetQuaternionNodeDirTarget(m, c, r); }
void AI_CheckSightOn_0x13d3640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3640u); e.si(2, nb::AI_CheckSightOn(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void lift_d1::AI_InitAnimalOptimize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d38a0u); nb::AI_InitAnimalOptimize(e.i(4)); }
void AI_InitAnimalOptimize_0x13d38a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalOptimize(m, c, r); }
#endif
