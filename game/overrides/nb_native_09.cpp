// nb_native_09.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_0108CD80 (0x108cd80)
float manager_sub_0108CD80(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_011863a0;
    const int32_t n2 = g::i32_0118a580;
    if ((uint32_t)(n1 - 1) >= 5u)
        return x1;
    uint32_t nd{};
    switch (n1 - 1)
    {
    case 0: case 1:
    {
        if (n2 < 2 || 1 >= n2)
            return x1;
        int32_t n3 = g::a_0118a589;
        int32_t n4 = 1;
        for (;;)
        {
            if (at<int8_t>(n3) != 0)
            {
                if (n4 >= n4 - 1)
                {
                    uint32_t p1 = (n4 - 1 << 6) + g::a_01186580;
                    int32_t n5 = n4 - 1;
                    uint32_t p2 = g::a_0118a690;
                    for (;;)
                    {
                        at<q128>(p2) = at<q128>(p1);
                        at<q128>(p2 + 384) = at<q128>(p1 + 16);
                        at<q128>(p2 + 1152) = at<q128>(p1 + 32);
                        at<q128>(p2 + 1536) = at<q128>(p1 + 48);
                        if (n4 < n5 + 1)
                            break;
                        p1 += 64;
                        n5 += 1;
                        p2 += 16;
                    }
                }
                g::i32_0118ae10 = 2;
                g::i32_0118b5a0 = 0;
                slot::manager_sub_0108C9C0(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108ce88u);
            }
            if (n4 + 1 >= n2)
                break;
            n3 += 1;
            n4 += 1;
        }
        return x1;
    }
    case 2: case 3:
    {
        if (n2 < 3 || 2 >= n2)
            return x1;
        int32_t n6 = g::a_0118a58a;
        int32_t n7 = 2;
        for (;;)
        {
            if (at<int8_t>(n6) != 0)
            {
                if (n7 >= n7 - 2)
                {
                    uint32_t p3 = (n7 - 2 << 6) + g::a_01186580;
                    int32_t n8 = n7 - 2;
                    uint32_t p4 = g::a_0118a690;
                    for (;;)
                    {
                        at<q128>(p4) = at<q128>(p3);
                        at<q128>(p4 + 384) = at<q128>(p3 + 16);
                        at<q128>(p4 + 1152) = at<q128>(p3 + 32);
                        at<q128>(p4 + 1536) = at<q128>(p3 + 48);
                        if (n7 < n8 + 1)
                            break;
                        p3 += 64;
                        n8 += 1;
                        p4 += 16;
                    }
                }
                g::i32_0118ae10 = 3;
                g::i32_0118b5a0 = 0;
                slot::manager_sub_0108C188(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108cf48u);
            }
            if (n7 + 1 >= n2)
                break;
            n6 += 1;
            n7 += 1;
        }
        return x1;
    }
    case 4:
    {
        if (n2 < 3 || 2 >= n2)
            return x1;
        int32_t n9 = g::a_0118a58a;
        int32_t n10 = 2;
        for (;;)
        {
            if (at<int8_t>(n9) != 0)
            {
                q128 q1 = g::q_01186590;
                q128 q2 = g::q_011865a0;
                q128 q3 = g::q_011865b0;
                g::q_0118a690 = g::q_01186580;
                g::q_0118a810 = q1;
                g::q_0118ab10 = q2;
                g::q_0118ac90 = q3;
                if (n10 >= n10 - 1)
                {
                    uint32_t p5 = (n10 - 1 << 6) + g::a_01186580;
                    int32_t n11 = n10 - 1;
                    uint32_t p6 = g::a_0118a6a0;
                    for (;;)
                    {
                        at<q128>(p6) = at<q128>(p5);
                        at<q128>(p6 + 384) = at<q128>(p5 + 16);
                        at<q128>(p6 + 1152) = at<q128>(p5 + 32);
                        at<q128>(p6 + 1536) = at<q128>(p5 + 48);
                        if (n10 < n11 + 1)
                            break;
                        p5 += 64;
                        n11 += 1;
                        p6 += 16;
                    }
                }
                g::i32_0118ae10 = 3;
                g::i32_0118b5a0 = 0;
                slot::manager_sub_0108C188(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108d028u);
            }
            if (n10 + 1 >= n2)
                break;
            n9 += 1;
            n10 += 1;
        }
        return x1;
    }
    default: __builtin_unreachable();
    }
}

// glBlendFunc (0x108d150)
void glBlendFunc(int32_t n1, int32_t n2)
{
    int32_t n3{}, n4{}, n5{}, n6{};
    uint64_t w1{};
    uint32_t p1{};
    if (n1 == 5)
    {
        if (n2 == 6)
        {
            n3 = 0;
            n4 = 1;
            n5 = 0;
            goto L_108d1f0;
        }
        if (n2 == 1)
        {
            n3 = 0;
            n4 = 2;
            n5 = 0;
            goto L_108d1f0;
        }
    }
    if (n1 != 6 || n2 != 1)
    {
        if (n1 != 7 || n2 != 1)
        {
            if (n1 != 8 || n2 != 1)
                return;
            n4 = 1;
        }
        else
            n4 = 2;
        n3 = 0;
        n5 = 1;
    }
    else
    {
        n3 = 2;
        n4 = 0;
        n5 = 0;
    }
L_108d1f0:;
    if (g::i32_011863c0 == 0)
    {
        w1 = (uint64_t)(uint32_t)n3 | 0x8000000000ull | (sx64(n5) << 4 | sx64(n4) << 2);
        p1 = g::i32_01186394;
        n6 = 66;
    }
    else
    {
        w1 = (uint64_t)(uint32_t)n3 | 0x8000000000ull | (sx64(n5) << 4 | sx64(n4) << 2);
        p1 = g::i32_01186394;
        n6 = 67;
    }
    at<uint64_t>(p1) = w1 | 0x40ull;
    at<int32_t>(g::a_01186394) = p1 + 8;
    at<uint64_t>(p1 + 8) = sx64(n6);
    at<int32_t>(g::a_01186394) = p1 + 16;
}

// glColor3f (0x108e7b0)
int32_t glColor3f(float x1, float x2, float x3, float &r_f0)
{
    g::f32_0118642c = 128.0f;
    g::f32_01186420 = fin(x1) * 255.0f;
    g::f32_01186424 = fin(x2) * 255.0f;
    g::f32_01186428 = fin(x3) * 255.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x4 = at<float>(n1);
        if (255.0f < fin(x4))
        {
            at<float>(n1) = 255.0f;
            x4 = 255.0f;
        }
        if (fin(x4) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x4;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glColor3fv (0x108e830)
int32_t glColor3fv(gptr<S3070> p1, float &r_f0)
{
    g::f32_01186420 = fin(p1->f32_0000) * 255.0f;
    g::f32_01186424 = fin(p1->f32_0004) * 255.0f;
    const float x1 = p1->f32_0008;
    g::f32_0118642c = 128.0f;
    g::f32_01186428 = fin(x1) * 255.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x2 = at<float>(n1);
        if (255.0f < fin(x2))
        {
            at<float>(n1) = 255.0f;
            x2 = 255.0f;
        }
        if (fin(x2) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x2;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glColor4f (0x108e8b8)
int32_t glColor4f(float x1, float x2, float x3, float x4, float &r_f0)
{
    g::f32_01186420 = fin(x1) * 255.0f;
    g::f32_0118642c = fin(x4) * 128.0f;
    g::f32_01186424 = fin(x2) * 255.0f;
    g::f32_01186428 = fin(x3) * 255.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x5 = at<float>(n1);
        if (255.0f < fin(x5))
        {
            at<float>(n1) = 255.0f;
            x5 = 255.0f;
        }
        if (fin(x5) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x5;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glColor4fv (0x108e938)
int32_t glColor4fv(gptr<S1105> p1, float &r_f0)
{
    g::f32_01186420 = fin(p1->f32_0000) * 255.0f;
    g::f32_01186424 = fin(p1->f32_0004) * 255.0f;
    g::f32_01186428 = fin(p1->f32_0008) * 255.0f;
    g::f32_0118642c = fin(p1->f32_000c) * 128.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x1 = at<float>(n1);
        if (255.0f < fin(x1))
        {
            at<float>(n1) = 255.0f;
            x1 = 255.0f;
        }
        if (fin(x1) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x1;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glVertex2fv (0x108eab0)
int32_t glVertex2fv(gptr<S3080> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_0108D358(0ull, xd, nd, 0x108eac8u);
    const float x1 = g::f32_01191808;
    at<float>((g::i32_0118a580 << 6) + 18376080) = p1->f32_0000;
    at<float>((g::i32_0118a580 << 6) + 18376084) = p1->f32_0004;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x1;
    float x2{};
    const int32_t n1 = slot::manager_sub_0108D730(g::i32_0118a580, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n1;
}

// glVertex4fv (0x108eca0)
float glVertex4fv(gptr<S3047> p1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_0108D358(1ull, xd, nd, 0x108ecb8u);
    at<q128>((g::i32_0118a580 << 6) + 18376080) = p1->q_0000;
    float x1{};
    slot::manager_sub_0108D730(g::i32_0118a580, sp, x1, nd, 0x0u);
    return x1;
}

// glGetColor (0x108ece8)
int32_t glGetColor(gptr<S3081> p1, float &r_f0)
{
    p1->q_0000 = g::q_01186420;
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = fin(p1->f32_000c) * 0.0078125f;
    p1->f32_0000 = fin(p1->f32_0000) * 0.0039215684f;
    p1->f32_0004 = fin(x1) * 0.0039215684f;
    p1->f32_0008 = fin(x2) * 0.0039215684f;
    p1->f32_000c = x3;
    r_f0 = x3;
    return g::a_01186420;
}

// glLoadIdentity (0x108ed50)
int32_t glLoadIdentity()
{
    g::i32_012156e0 = 0;
    uint32_t nd{};
    float xd{};
    return slot::iosUnitMatrix(18960096, xd, nd, 0x0u);
}

// glGetMatrixf (0x108eda8)
int32_t glGetMatrixf(int32_t n1)
{
    const int32_t n2 = g::i32_012156e0;
    uint32_t nd{};
    float xd{};
    return slot::iosCopyMatrix(n1, (n2 << 6) + 18960096, xd, nd, 0x0u);
}

// glPushMatrix (0x108edd8)
int32_t glPushMatrix()
{
    const int32_t n1 = g::i32_012156e0;
    const int32_t n2 = n1 + 1 << 6;
    g::i32_012156e0 = n1 + 1;
    if (n1 + 1 < 32)
    {
        uint32_t nd{};
        float xd{};
        return slot::iosCopyMatrix(n2 + 18960096, n2 + 18960032, xd, nd, 0x0u);
    }
    g::i32_012156e0 = 32;
    return 32;
}

// glGetCurrentMatrix (0x108f3f0)
int32_t glGetCurrentMatrix(int32_t n1)
{
    const int32_t n2 = g::i32_012156e0;
    uint32_t nd{};
    float xd{};
    return slot::iosCopyMatrix(n1, (n2 << 6) + 18960096, xd, nd, 0x0u);
}

// gluSetWrapMode (0x108f498)
float gluSetWrapMode(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::iosDlGetLayer(xd, nd, 0x108f4b4u);
    slot::glBeginWithDlLayerNo(8, sx64(n3), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108f4c0u);
    uint64_t w1 = (uint64_t)(uint32_t)(int32_t)(n1 == 0);
    if (n2 == 0)
        w1 = w1 | 4ull;
    const uint32_t p1 = at<int32_t>(g::a_01186394);
    at<uint64_t>(p1) = w1;
    at<int32_t>(g::a_01186394) = p1 + 8;
    at<uint64_t>(p1 + 8) = 8ull;
    at<int32_t>(g::a_01186394) = p1 + 16;
    float x1{};
    slot::glEnd(fr + 32, x1, nd, 0x0u);
    return x1;
}

// gluUpdateCameraContext (0x108f7b8)
void gluUpdateCameraContext()
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::get_cur_camera_context(xd, nd, 0x108f7c8u);
    g::i32_01186390 = n1;
}

// glResetWithLayerNo (0x108f8b0)
int32_t glResetWithLayerNo(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    uint32_t nd{};
    slot::iosDlPushLayer(w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x108f8c0u);
    slot::iosDlChainTailCurrent(0x118b5e0ull, xd, nd, 0x108f8ccu);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// graphSetFogParam (0x108fb18)
void graphSetFogParam(uint64_t w1, uint64_t w2, uint64_t w3, int32_t n1, float x1, float x2)
{
    g::i32_0118b8f0 = n1;
    g::f32_0118b8e8 = x1;
    g::f32_0118b8ec = x2;
    g::i32_0118b8dc = (uint32_t)w1;
    g::i32_0118b8e0 = (uint32_t)w2;
    g::i32_0118b8e4 = (uint32_t)w3;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosDlGetWorkBufId(xd, nd, 0x108fb64u);
    at<uint64_t>(n2 * 176 + 18397168) = w1 | w2 << 8 | w3 << 16;
}

// graphInitLayer (0x108fe90)
int32_t graphInitLayer(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    uint32_t nd{};
    slot::iosDlPushLayer(w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x108fea0u);
    const int32_t n1 = slot::iosDlGetWorkBufId(xd, nd, 0x108fea8u);
    slot::iosDlChainTailCurrent(sx64(n1 * 176 + g::a_0118b760), xd, nd, 0x108fed0u);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// graphInitAllLayer (0x108fee0)
int32_t graphInitAllLayer(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = 0;
    for (;;)
    {
        const int32_t n2 = iosDlGetLayerNum();
        const bool b1 = n1 < n2;
        if (!b1)
            return (int32_t)(b1);
        uint32_t nd{};
        float xd{};
        slot::iosDlPushLayer(sx64(n1), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108ff08u);
        const int32_t n3 = slot::iosDlGetWorkBufId(xd, nd, 0x108ff10u);
        slot::iosDlChainTailCurrent(sx64(n3 * 176 + g::a_0118b760), xd, nd, 0x108ff2cu);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108ff34u);
        n1 += 1;
    }
}

// manager_sub_0108FF60 (0x108ff60)
void manager_sub_0108FF60(gptr<S3111> p1, gptr<S3112> p2, gptr<S1893> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, xd{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p4{}, n2{}, nd{};
    x1 = p1->f32_0000;
    x2 = p1->f32_0004;
    n1 = p2->u8_0000;
    if (n1 == 0)
        p4 = p2;
    else
    {
        n2 = n1;
        n3 = p2;
        x3 = x1;
        x4 = x1;
        x5 = x2;
        for (;;)
        {
            if (n2 >= 32u)
            {
                n4 = p3->i32_0010;
                if ((uint32_t)(uint8_t)(n1 + 224) >= 96u)
                {
                    n5 = (n4 << 1) - p3->i32_0018;
                    n3 += 1;
                }
                else
                    n5 = n2 != 32 ? int32_t((n4 << 1) - p3->i32_0018 >> 1) : int32_t((n4 << 1) - p3->i32_0018 >> 1);
            }
            else
            {
                n6 = at<uint8_t>(n3);
                if (n6 != 9)
                {
                    if (n6 != 10)
                        goto L_1090064;
                    x3 = x1;
                    x2 = fin(x2) + (float)(int32_t)(p3->i32_0014 - (uint32_t)p3->p_001c);
                    goto L_1090064;
                }
                n7 = p3->i32_0010;
                n5 = ((n7 << 1) - p3->i32_0018 >> 1) << 2;
            }
            x3 = fin(x3) + (float)n5;
L_1090064:;
            if (fin(x4) < fin(x3))
                x4 = x3;
            if (fin(x5) < fin(x2))
                x5 = x2;
            n1 = at<uint8_t>(n3 + 1);
            if (n1 == 0)
            {
                p4 = n3 + 1;
                x2 = x5;
                x1 = x4;
                break;
            }
            n2 = n1;
            n3 += 1;
        }
    }
    if (at<uint8_t>(p4 - 1) != 10)
        x2 = fin(x2) + (float)(int32_t)(p3->i32_0014 - (uint32_t)p3->p_001c);
    gsRegBegin();
    x6 = p1->f32_0000;
    x7 = p1->f32_0004;
    at<float>(fr + 12) = fin(x2) + 1.5f;
    at<float>(fr) = fin(x6) + 1.5f;
    at<float>(fr + 4) = fin(x7) + 1.5f;
    at<float>(fr + 8) = fin(x1) + 1.5f;
    slot::iosFTOI4Vector(fr + 16, fr, xd, nd, 0x1090104u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1090118u);
    slot::gsReg(0ull, 0x4eull, xd, nd, 0x1090124u);
    slot::gsReg(1ull, 0x3f80000060000000ull, xd, nd, 0x109013cu);
    slot::gsReg(4ull, sx64(at<int32_t>(fr + 16) + 32768) | sx64(at<int32_t>(fr + 20) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x1090160u);
    slot::gsReg(4ull, sx64(at<int32_t>(fr + 24) + 32768) | sx64(at<int32_t>(fr + 28) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x1090184u);
    slot::gsRegEnd(fr, xd, nd, 0x109018cu);
}

// manager_sub_010901A8 (0x10901a8)
int32_t manager_sub_010901A8(gptr<S3113> p1, gptr<S2152> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    float x1{}, x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    int32_t n4{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n16{}, n17{};
    uint32_t n5{}, n6{}, n10{}, n14{}, nd{}, n15{};
    gptr<S9562> p3{}, p4{};
    uint64_t w1{}, w2{};
    x1 = p2->f32_0010;
    x2 = fin(p2->f32_0000);
    if (x2 >= fin(x1))
    {
        x1 = p2->f32_0014;
        x3 = fin(p2->f32_0004);
        if (x3 < fin(x1))
        {
            n4 = 0;
            goto L_1090570;
        }
        x1 = p2->f32_0018;
        if (fin(x1) < x2)
        {
            r_f0 = x1;
            return 0;
        }
        x1 = p2->f32_001c;
        if (fin(x1) >= x3)
        {
            tick(8);
            iosGetFontInfo(fr, g::i32_0118b904);
            n5 = slot::dyn(n1, n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x109024cu);
            n6 = n5 >= 512u ? n5 - 896 : n5;
            tick(8);
            n7 = getDispBufferAddressTBP();
            n8 = n6 >> 8;
            n9 = n6 & 0xfu;
            at<int32_t>(fr + 64) = n8 / 7;
            if (7 == 0)
                trap(0x1090288u);
            if (n9 < 0)
            {
                x4 = (float)(int32_t)(n6 & 1 | (uint32_t)n9 >> 1);
                x5 = x4 + x4;
            }
            else
                x5 = (float)n9;
            n10 = (uint8_t)n6;
            n11 = n10 >> 4;
            n12 = asint(x5 * 0.0625f + 0.0029999998f);
            if (n11 < 0)
            {
                x6 = (float)(int32_t)(n11 & 1 | n10 >> 5);
                x7 = x6 + x6;
            }
            else
                x7 = (float)n11;
            n13 = at<int32_t>(fr + 16);
            x8 = at<float>(fr + 20);
            n14 = n3 * n13;
            x9 = (float)n13;
            x10 = p2->f32_0000;
            x11 = x7 * 0.0625f + 0.0029999998f;
            x12 = fin(p2->f32_003c);
            at<float>(fr + 36) = p2->f32_0004;
            x13 = fin(x10) - (float)((int32_t)(n14 + (n14 >> 31)) >> 1) + (float)(n3 * 3);
            at<float>(fr + 32) = x13;
            x14 = (float)asint(at<float>(fr + 16));
            x15 = n3 == 0 ? x14 + x14 : x14 * 1.3499999f;
            at<float>(fr + 40) = x13 + x15 * x12;
            at<float>(fr + 44) = fin(at<float>(fr + 36)) + (float)asint(at<float>(fr + 20)) * x12;
            slot::iosFTOI4Vector(fr + 48, fr + 32, xd, nd, 0x1090410u);
            p3 = p1->p_0000;
            p3->u64_0000 = 0x56ull;
            n15 = n7 + (n8 % 7 << 10) | 0x10000u;
            p1->p_0000 = (uint32_t)p3 + 16;
            w1 = at<int32_t>(fr + 64) == 0 ? sx64(n15) | 0x622400000ull : sx64(n15) | 0x622c00000ull;
            w2 = p2->i32_0030 == 0 ? w1 | 0x2007f72000000000ull : w1 | 0x2007f70000000000ull;
            at<uint64_t>((uint32_t)p3 + 8) = w2;
            p4 = p1->p_0000;
            p4->u64_0000 = (uint64_t)(uint32_t)n12 | sx64(asint(x11)) << 32;
            n16 = at<int32_t>(fr + 52);
            n17 = at<int32_t>(fr + 48);
            p1->p_0000 = (uint32_t)p4 + 8;
            p4->u64_0008 = sx64(n17 + 32768) | sx64(n16 + 32768) << 16 | 0xffffffff00000000ull;
            p1->p_0000 = (uint32_t)p4 + 16;
            p4->u64_0010 = (uint64_t)(uint32_t)asint(fin(asfloat((uint32_t)n12)) + (x9 + x9) * 0.00390625f - 0.0029999998f) | sx64(asint(x11 + (float)asint(x8) * 0.00390625f - 0.0029999998f)) << 32;
            p1->p_0000 = (uint32_t)p4 + 24;
            p4->u64_0018 = sx64(at<int32_t>(fr + 56) + 32768) | sx64(at<int32_t>(fr + 60) + 32768) << 16 | 0xffffffff00000000ull;
            p1->p_0000 = (uint32_t)p4 + 32;
            x1 = (float)((at<int32_t>(fr + 16) << 1) - at<int32_t>(fr + 24) >> (n3 & 0x1fu)) * fin(p2->f32_003c);
            p2->f32_0000 = fin(p2->f32_0000) + x1;
            n4 = 1;
            goto L_1090570;
        }
    }
    n4 = 0;
L_1090570:;
    r_f0 = x1;
    return n4;
}

// manager_sub_010905A0 (0x10905a0)
uint64_t manager_sub_010905A0(gptr<S3114> p1, gptr<S2152> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint64_t w1{};
    float x1{}, x2{}, x3{}, x4{}, xd{}, x5{}, x6{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint32_t nd{}, p3{}, n9{}, p4{}, p5{}, n25{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    tick(8);
    w1 = iosGetFontInfo(fr, g::i32_0118b904);
    if (!(fin(p1->f32_0018) < fin(p1->f32_0000)))
    {
        x1 = p1->f32_001c;
        n2 = p2;
    }
    else
    {
        n3 = p2->u8_0000;
        n4 = at<int32_t>(fr + 28);
        if (n3 == 0)
            n2 = p2;
        else
        {
            n5 = at<int32_t>(fr + 20) - n4;
            n4 = n3 << 24;
            n2 = p2;
            do
            {
                tick(32);
                if (n4 < 0)
                    n2 += 1;
                else
                {
                    if (at<uint8_t>(n2) != 10)
                    {
                        n2 += 1;
                        goto L_109065c;
                    }
                    x2 = p1->f32_003c;
                    x3 = p1->f32_0004;
                    p1->f32_0000 = p1->f32_0008;
                    p1->f32_0004 = fin(x3) + (float)n5 * fin(x2);
                }
                n2 += 1;
L_109065c:;
                n6 = at<uint8_t>(n2);
                n4 = n6 << 24;
            } while (n6 != 0);
        }
        x1 = p1->f32_001c;
        w1 = sx64(n4);
    }
    x4 = p1->f32_0004;
    if (fin(x1) < fin(x4))
    {
        r_f0 = x4;
        return w1;
    }
    if (g::i32_0118b908 != 0)
    {
        tick(8);
        manager_sub_0108FF60(p1, n2, fr, fr);
    }
    slot::iosDlChainTailCurrent(0x118b9b0ull, xd, nd, 0x10906a4u);
    tick(8);
    gsRegBegin();
    slot::gsReg(1ull, sx64(toint(fin(p1->f32_0020) * 255.0f)) | 0x3f80000000000000ull | (sx64(toint(fin(p1->f32_0028) * 255.0f)) << 16 | sx64(toint(fin(p1->f32_0024) * 255.0f)) << 8) | sx64(toint(fin(p1->f32_002c) * 128.0f)) << 24, xd, nd, 0x1090728u);
    slot::gsRegEnd(fr, xd, nd, 0x1090730u);
    tick(8);
    p3 = iosGetPacketPtrPath1();
    n7 = at<uint8_t>(n2);
    at<int32_t>(fr + 32) = p3 + 32;
    if (n7 == 0)
        n8 = 0;
    else
    {
        n9 = n7;
        p4 = n2;
        n8 = 0;
        for (;;)
        {
            tick(32);
            if (n9 >= 32u)
            {
                if ((uint32_t)(uint8_t)(n7 + 224) >= 96u)
                {
                    n10 = at<uint8_t>(p4 + 1);
                    n11 = n1;
                    n12 = n10 << 8 | at<uint8_t>(p4);
                    n13 = 0;
                    n14 = p4 + 1;
                }
                else
                {
                    if (n9 == 32)
                        goto L_10907d4;
                    n15 = at<uint8_t>(p4);
                    n11 = g::a_001c9550;
                    n12 = at<uint16_t>((n15 << 1) + g::a_01191a48);
                    n13 = 1;
                    n14 = p4;
                }
                tick(8);
                n16 = manager_sub_010901A8(fr + 32, p1, n11, n12, n13, fr, xd);
                n8 += n16;
                goto L_1090854;
            }
            n17 = at<uint8_t>(p4);
            if (n17 != 9)
            {
                if (n17 != 10)
                {
                    n18 = p4 + 1;
                    goto L_1090858;
                }
                n19 = at<int32_t>(fr + 20);
                n20 = at<int32_t>(fr + 28);
                x5 = p1->f32_003c;
                x6 = p1->f32_0004;
                p1->f32_0000 = p1->f32_0008;
                p1->f32_0004 = fin(x6) + (float)(n19 - n20) * fin(x5);
                n14 = p4;
                goto L_1090854;
            }
L_10907d4:;
            p1->f32_0000 = fin(p1->f32_0000) + (float)((at<int32_t>(fr + 16) << 1) - at<int32_t>(fr + 24) >> 1) * fin(p1->f32_003c);
            n14 = p4;
L_1090854:;
            n18 = n14 + 1;
L_1090858:;
            n7 = at<uint8_t>(n18);
            if (n7 == 0)
                break;
            n9 = n7;
            p4 = n18;
        }
    }
    p5 = at<int32_t>(fr + 32);
    if ((p5 & 0xfu) == 0)
        n21 = p5;
    else
    {
        n22 = p5;
        for (;;)
        {
            tick(32);
            at<uint64_t>(n22) = 0ull;
            at<int32_t>(fr + 32) = n22 + 8;
            if ((n22 + 8 & 0xfu) == 0)
            {
                n21 = n22 + 8;
                break;
            }
            n22 += 8;
        }
    }
    n23 = slot::iosSetPacketPtrPath1(n21, x4, nd, 0x109089cu);
    if (n8 <= 0)
    {
        r_f0 = x4;
        return sx64(n23);
    }
    n24 = at<int32_t>(fr + 32);
    at<int32_t>(fr + 32) = p3;
    n25 = (n24 - p3 >> 4) - 1;
    at<uint64_t>(p3) = sx64(n25 | 0x60000000u);
    at<int32_t>(fr + 32) = p3 + 8;
    at<int32_t>(p3 + 8) = 268435456;
    at<int32_t>(fr + 32) = p3 + 12;
    at<int32_t>(p3 + 12) = n25 | 0x50000000u;
    at<int32_t>(fr + 32) = p3 + 16;
    at<q128>(p3 + 16) = q128{0, 0};
    p6 = at<int32_t>(fr + 32);
    at<uint64_t>(p6) = at<uint64_t>(p6) & 0xf3ffffffffffffffull | 0x400000000000000ull;
    p7 = at<int32_t>(fr + 32);
    at<uint64_t>(p7) = at<uint64_t>(p7) & 0xffffbfffffffffffull;
    p8 = at<int32_t>(fr + 32);
    at<uint64_t>(p8) = at<uint64_t>(p8) | 0x8000ull;
    p9 = at<int32_t>(fr + 32);
    at<uint64_t>(p9) = at<uint64_t>(p9) & 0xfffffffffffffffull | 0x6000000000000000ull;
    p10 = at<int32_t>(fr + 32);
    at<uint64_t>(p10) = at<uint64_t>(p10) & 0xffffffffffff8000ull | sx64(n8 & 0x7fffu);
    p11 = at<int32_t>(fr + 32);
    at<uint64_t>(p11 + 8) = at<uint64_t>(p11 + 8) & 0xfffffffffffffff0ull;
    p12 = at<int32_t>(fr + 32);
    at<uint64_t>(p12 + 8) = at<uint64_t>(p12 + 8) & 0xffffffffffffff0full | 0x60ull;
    p13 = at<int32_t>(fr + 32);
    at<uint64_t>(p13 + 8) = at<uint64_t>(p13 + 8) & 0xfffffffffffff0ffull | 0x200ull;
    p14 = at<int32_t>(fr + 32);
    at<uint64_t>(p14 + 8) = at<uint64_t>(p14 + 8) & 0xffffffffffff0fffull | 0x4000ull;
    p15 = at<int32_t>(fr + 32);
    at<uint64_t>(p15 + 8) = at<uint64_t>(p15 + 8) & 0xfffffffffff0ffffull | 0x20000ull;
    p16 = at<int32_t>(fr + 32);
    at<uint64_t>(p16 + 8) = at<uint64_t>(p16 + 8) & 0xffffffffff0fffffull | 0x400000ull;
    w1 = slot::iosDlChainTailCurrent(sx64(p3), x4, nd, 0x1090a58u);
    r_f0 = x4;
    return w1;
}

// kprintfSJIS (0x1090ea8)
uint64_t kprintfSJIS(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n4 = g::i32_0118b900;
    at<uint64_t>(fr + 136) = w1;
    at<uint64_t>(fr + 144) = w2;
    at<uint64_t>(fr + 152) = w3;
    at<uint64_t>(fr + 160) = w4;
    at<uint64_t>(fr + 168) = w5;
    at<float>(fr + 104) = x1;
    at<float>(fr + 108) = x2;
    at<float>(fr + 112) = x3;
    at<float>(fr + 116) = x4;
    at<float>(fr + 120) = x5;
    at<float>(fr + 124) = x6;
    at<float>(fr + 128) = x7;
    at<float>(fr + 132) = x8;
    if (n4 == 0)
        return sx64(n4);
    const float x9 = (float)n1;
    const float x10 = (float)n2;
    const float x11 = g::f32_0118b994;
    const int32_t n5 = g::i32_0118b9a0;
    const float x12 = g::f32_0118b998;
    const float x13 = g::f32_0118b99c;
    at<float>(fr + 32) = g::f32_0118b990;
    at<float>(fr + 36) = x11;
    at<int32_t>(fr + 52) = 0;
    at<float>(fr) = x9;
    at<float>(fr + 4) = x10;
    at<float>(fr + 40) = x12;
    at<float>(fr + 44) = x13;
    at<int32_t>(fr + 48) = n5;
    at<float>(fr + 8) = x9;
    at<float>(fr + 12) = x10;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosDlGetLayer(xd, nd, 0x1090f58u);
    at<int32_t>(fr + 56) = n6;
    const int32_t n7 = slot::getDrawScreenWidth(xd, nd, 0x1090f60u);
    at<float>(fr + 16) = (float)(0 - n7 - 16);
    const int32_t n8 = slot::getDrawScreenHeight(xd, nd, 0x1090f78u);
    at<float>(fr + 20) = (float)(0 - n8 - 16);
    const int32_t n9 = slot::getDrawScreenWidth(xd, nd, 0x1090f90u);
    at<float>(fr + 24) = (float)n9;
    const int32_t n10 = slot::getDrawScreenHeight(xd, nd, 0x1090fa0u);
    at<float>(fr + 60) = 1.0f;
    at<float>(fr + 28) = (float)n10;
    const int32_t n11 = slot::iosDlGetLayer(xd, nd, 0x1090fbcu);
    at<int32_t>(fr + 56) = n11;
    slot::vsprintf(18962152, n3, fr + 136, fr, xd, nd, 0x1090fd0u);
    return manager_sub_010905A0(fr, 18962152, g::a_001c9498, fr, xd);
}

// kprintfContextSJIS (0x1091210)
int32_t kprintfContextSJIS(gptr<S3114> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n2 = g::i32_0118b900;
    at<uint64_t>(fr + 64) = w1;
    at<uint64_t>(fr + 72) = w2;
    at<uint64_t>(fr + 80) = w3;
    at<uint64_t>(fr + 88) = w4;
    at<uint64_t>(fr + 96) = w5;
    at<uint64_t>(fr + 104) = w6;
    at<float>(fr + 32) = x1;
    at<float>(fr + 36) = x2;
    at<float>(fr + 40) = x3;
    at<float>(fr + 44) = x4;
    at<float>(fr + 48) = x5;
    at<float>(fr + 52) = x6;
    at<float>(fr + 56) = x7;
    at<float>(fr + 60) = x8;
    if (n2 == 0)
        return 18415616;
    float xd{};
    uint32_t nd{};
    slot::iosDlPushLayer(sx64(p1->i32_0038), w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1091280u);
    slot::vsprintf(18962152, n1, fr + 64, fr, xd, nd, 0x1091290u);
    tick(8);
    manager_sub_010905A0(p1, 18962152, g::a_001c9498, fr, xd);
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10912acu);
}

// iosInitKPrintfContext (0x1091728)
float iosInitKPrintfContext(gptr<S1105> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6)
{
    p1->f32_0000 = x1;
    p1->f32_0020 = x3;
    p1->f32_0024 = x4;
    p1->f32_0028 = x5;
    p1->f32_002c = x6;
    p1->i32_0030 = n1;
    p1->i32_0034 = n2;
    p1->f32_0004 = x2;
    p1->f32_0008 = x1;
    p1->f32_000c = x2;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::iosDlGetLayer(xd, nd, 0x1091764u);
    p1->p_0038 = n3;
    const int32_t n4 = slot::getDrawScreenWidth(xd, nd, 0x109176cu);
    p1->f32_0010 = (float)(0 - n4 - 16);
    const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x1091784u);
    p1->f32_0014 = (float)(0 - n5 - 16);
    const int32_t n6 = slot::getDrawScreenWidth(xd, nd, 0x109179cu);
    p1->f32_0018 = (float)n6;
    const int32_t n7 = slot::getDrawScreenHeight(xd, nd, 0x10917acu);
    p1->f32_003c = 1.0f;
    p1->f32_001c = (float)n7;
    return 1.0f;
}

// iosInitKPrintfContext3D (0x10917d8)
int32_t iosInitKPrintfContext3D(gptr<S3130> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x109182cu);
    slot::iosgluGetViewCoordPosition(fr, n1, xd, nd, 0x1091838u);
    p1->f32_0020 = x1;
    const float x5 = at<float>(fr);
    const float x6 = at<float>(fr + 4);
    p1->f32_0000 = x5;
    p1->f32_0004 = x6;
    p1->f32_000c = x6;
    p1->f32_0008 = x5;
    p1->f32_0024 = x2;
    p1->f32_0028 = x3;
    p1->f32_002c = x4;
    p1->i32_0030 = n2;
    p1->i32_0034 = n3;
    const int32_t n4 = slot::iosDlGetLayer(xd, nd, 0x109186cu);
    p1->i32_0038 = n4;
    const int32_t n5 = slot::getDrawScreenWidth(xd, nd, 0x1091874u);
    p1->f32_0010 = (float)(0 - n5 - 16);
    const int32_t n6 = slot::getDrawScreenHeight(xd, nd, 0x109188cu);
    p1->f32_0014 = (float)(0 - n6 - 16);
    const int32_t n7 = slot::getDrawScreenWidth(xd, nd, 0x10918a4u);
    p1->f32_0018 = (float)n7;
    const int32_t n8 = slot::getDrawScreenHeight(xd, nd, 0x10918b4u);
    const float x7 = at<float>(fr + 8);
    p1->f32_003c = 1.0f;
    p1->f32_001c = (float)n8;
    if (0.0f < fin(x7))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// iosSetKPrintfLocateContextRelativePosition (0x1091940)
float iosSetKPrintfLocateContextRelativePosition(gptr<S3133> p1, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const float x5 = p1->f32_0008;
    const float x6 = p1->f32_0004;
    const float x7 = fin(p1->f32_000c) - x3;
    p1->f32_0000 = fin(p1->f32_0000) - x4;
    p1->f32_0008 = fin(x5) - x4;
    p1->f32_0004 = fin(x6) - x3;
    p1->f32_000c = x7;
    return x7;
}

// manager_sub_010919A0 (0x10919a0)
float manager_sub_010919A0(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    rotLightVector(0, g::a_0118ba70, fr);
    rotLightVector(1, g::a_0118ba80, fr);
    rotLightVector(2, g::a_0118ba90, fr);
    q128 q1 = g::q_0118bac0;
    q128 q2 = g::q_0118bad0;
    q128 q3 = g::q_0118bae0;
    g::q_01215b20 = g::q_0118bab0;
    g::q_01215b30 = q1;
    g::q_01215b40 = q2;
    g::q_01215b50 = q3;
    int32_t n1 = 0;
    for (;;)
    {
        const int32_t n2 = n1 << 2;
        at<int32_t>(n2 + 18963296) = at<int32_t>(n2 + g::a_0118baf0);
        if ((uint32_t)(n1 + 1) >= 4u)
            break;
        n1 += 1;
    }
    uint32_t nd{};
    float x1{};
    slot::InitStageLightColMan(g::a_0118ba70, 18963280, 3, 18963296, (uint32_t)q2.lo, 18963248, 18963280, 18963232, fr, x1, nd, 0x1091aa4u);
    int32_t n3 = 0;
    for (;;)
    {
        int32_t n6{}, n7{}, n5{}, n8{}, n4{};
        if (n3 == 1)
            slot::InitStageLightColMan(g::a_0118ba80, 18963248, 1, n4, n5, n6, n7, n8, fr, x1, nd, 0x1091b08u);
        else if (n3 >= 2)
        {
            if (n3 == 2)
                slot::InitStageLightColMan(g::a_0118ba90, 18963264, 2, n4, n5, n6, n7, n8, fr, x1, nd, 0x1091b1cu);
        }
        else if (n3 == 0)
            slot::InitStageLightColMan(g::a_0118ba70, 18963232, 0, n4, n5, n6, n7, n8, fr, x1, nd, 0x1091aecu);
        if (n3 + 1 >= 3)
            return x1;
        n3 += 1;
    }
}

// setLightParam (0x1091b58)
float setLightParam(gptr<S3145> p1, uint32_t sp)
{
    g::i32_0118baf0 = p1->i32_0038;
    g::f32_0118bab0 = p1->f32_003c;
    g::f32_0118bab4 = p1->f32_0040;
    const float x1 = p1->f32_0044;
    g::f32_0118babc = 1.0f;
    g::f32_0118bab8 = x1;
    g::f32_0118ba70 = p1->f32_0048;
    g::f32_0118ba74 = p1->f32_004c;
    const float x2 = p1->f32_0050;
    g::f32_0118ba7c = 1.0f;
    g::f32_0118ba78 = x2;
    g::i32_0118baf4 = p1->i32_0054;
    g::f32_0118bac0 = p1->f32_0058;
    g::f32_0118bac4 = p1->f32_005c;
    const float x3 = p1->f32_0060;
    g::f32_0118bacc = 1.0f;
    g::f32_0118bac8 = x3;
    g::f32_0118ba80 = p1->f32_0064;
    g::f32_0118ba84 = p1->f32_0068;
    const float x4 = p1->f32_006c;
    g::f32_0118ba8c = 1.0f;
    g::f32_0118ba88 = x4;
    g::i32_0118baf8 = p1->i32_0070;
    g::f32_0118bad0 = p1->f32_0074;
    g::f32_0118bad4 = p1->f32_0078;
    const float x5 = p1->f32_007c;
    g::f32_0118badc = 1.0f;
    g::f32_0118bad8 = x5;
    g::f32_0118ba90 = p1->f32_0080;
    g::f32_0118ba94 = p1->f32_0084;
    const float x6 = p1->f32_0088;
    g::f32_0118ba9c = 1.0f;
    g::f32_0118ba98 = x6;
    g::i32_0118bafc = p1->i32_008c;
    g::f32_0118bae0 = p1->f32_0090;
    g::f32_0118bae4 = p1->f32_0094;
    const float x7 = p1->f32_0098;
    g::f32_0118baec = 1.0f;
    g::f32_0118bae8 = x7;
    g::f32_0118ba60 = p1->f32_0034;
    return manager_sub_010919A0(sp);
}

// setLightParamDefault (0x1092668)
void setLightParamDefault(uint32_t sp)
{
    manager_sub_010919A0(sp);
}

// rotLightVector (0x1092680)
void rotLightVector(int32_t n1, gptr<S1409> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::iosUnitCurrentMatrix(xd, nd, 0x10926a0u);
    slot::iosRotCurrentMatrixY(fin(p1->f32_0000) * 0.017453292f, fr, xd, nd, 0x10926b8u);
    slot::iosRotCurrentMatrixX(fin(-p1->f32_0004) * 0.017453292f, fr, xd, nd, 0x10926c8u);
    slot::iosRotCurrentMatrixZ(fin(p1->f32_0008) * 0.017453292f, fr, xd, nd, 0x10926d4u);
    if (n1 == 1)
    {
        slot::iosApplyCurrentMatrix(18963200, g::a_0118baa0, xd, nd, 0x0u);
        return;
    }
    if (n1 >= 2)
    {
        if (n1 == 2)
        {
            slot::iosApplyCurrentMatrix(18963216, g::a_0118baa0, xd, nd, 0x0u);
            return;
        }
        return;
    }
    if (n1 == 0)
    {
        slot::iosApplyCurrentMatrix(18963184, g::a_0118baa0, xd, nd, 0x0u);
        return;
    }
}

// debugLineObjectSetup (0x1095918)
void debugLineObjectSetup(uint32_t sp)
{
    g::i32_0118bb68 = -1;
    uint32_t nd{};
    float xd{};
    slot::transMicroCode(11, sp, xd, nd, 0x0u);
}

// debugLineObjectSetAttribute (0x1095940)
uint64_t debugLineObjectSetAttribute(uint64_t w1)
{
    const int32_t n1 = g::i32_0118bb68;
    if (n1 == -1 || w1 != sx64(n1))
    {
        uint64_t w2{};
        if (w1 == 0xffffffffffffffffull)
        {
            at<int32_t>(g::a_0118bb68) = (uint32_t)w1;
            w2 = sx64(n1);
        }
        else
        {
            uint32_t nd{};
            float xd{};
            w2 = slot::iosDlChainTailCurrent(w1, xd, nd, 0x1095980u);
            at<int32_t>(g::a_0118bb68) = (uint32_t)w1;
        }
        return w2;
    }
    return sx64(n1);
}

// debugLineObjectDisp (0x1095f20)
void debugLineObjectDisp(int32_t n1)
{
    const uint32_t n2 = at<int32_t>((n1 << 2) + 18963312);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::iosDlGetWorkBufId(xd, nd, 0x1095f44u);
    slot::iosDlChainTailCurrent(sx64(at<int32_t>(n2 + (n3 << 2) + 8)), xd, nd, 0x0u);
}

// lineObjectDelete (0x1096528)
int32_t lineObjectDelete(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// lineObjectInit (0x1096540)
void lineObjectInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = 0;
    uint32_t n9 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n10 = at<int32_t>(n8 + g::a_0118bf60);
        if (n10 != 0)
        {
            float xd{};
            const int32_t n11 = slot::dyn(n10, n9 & 1, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1096588u);
            at<int32_t>(n8 + 18963312) = n11;
        }
        if ((int32_t)(n9 + 1) >= 26)
            break;
        n8 = n9 + 1 << 2;
        n9 += 1;
    }
    isysInitGroup(18963416);
}

// manager_sub_010965D0 (0x10965d0)
int32_t manager_sub_010965D0(gptr<S3162> p1, gptr<S3163> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint64_t w1 = p2->u64_0018;
    if (((uint64_t)((int64_t)(w1 << 20) >> 32) & 1ull) == 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 27) >> 32) & 1ull) == 0ull)
        {
            const uint32_t n1 = p2->p_001c;
            if (n1 == 0)
            {
                if ((p1->i32_0018 & 1) != 0)
                {
                    if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull)
                        return 24;
                    return 16;
                }
                return ((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull ? 26 : 24;
            }
            if (n1 >= 2u)
            {
                if (n1 != 2)
                    return 16;
                if ((p1->i32_0018 & 1) != 0)
                {
                    if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) == 0ull || ((uint64_t)((int64_t)(w1 << 4) >> 32) & 1ull) != 0ull)
                        return 16;
                    return ((uint64_t)((int64_t)(w1 << 12) >> 32) & 7ull) == 0ull ? 18 : 22;
                }
                return ((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull ? 22 : 18;
            }
            uint64_t w2{};
            if ((p1->i32_0018 & 1) != 0)
            {
                if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) == 0ull)
                    return 16;
                if (((uint64_t)((int64_t)(w1 << 4) >> 32) & 1ull) != 0ull)
                    return 30;
                if (((uint64_t)((int64_t)(w1 << 15) >> 32) & 1ull) != 0ull)
                    return 26;
                if (((uint64_t)((int64_t)(w1 << 12) >> 32) & 7ull) != 0ull)
                    return 20;
                w2 = (uint64_t)((int64_t)(w1 << 5) >> 32);
            }
            else
            {
                if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull)
                    return 20;
                w2 = (uint64_t)((int64_t)(w1 << 15) >> 32);
            }
            return (w2 & 1ull) == 0ull ? 16 : 28;
        }
        uint32_t n4{};
        if ((p1->i32_0018 & 1) == 0)
        {
            const int32_t n3 = p2->i32_0040;
            const uint64_t w3 = at<un64>(g::a_01191f90);
            const uint64_t w4 = at<un64>(g::a_01191f98);
            at<un64>(fr) = at<un64>(g::a_01191f88);
            at<un64>(fr + 8) = w3;
            at<un64>(fr + 16) = w4;
            n4 = n3 << 2;
        }
        else
        {
            const int32_t n5 = p2->i32_0040;
            const uint64_t w5 = at<un64>(g::a_01191f78);
            const uint64_t w6 = at<un64>(g::a_01191f80);
            at<un64>(fr) = at<un64>(g::a_01191f70);
            at<un64>(fr + 8) = w5;
            at<un64>(fr + 16) = w6;
            n4 = n5 << 2;
        }
        return at<int32_t>(fr + n4);
    }
    const int32_t n6 = p2->p_001c;
    if (n6 == 1)
        return 20;
    if (n6 != 2)
        return 16;
    return 22;
}

// modelCreatePacketTransPacket (0x1096840)
float modelCreatePacketTransPacket(int32_t n1, gptr<S3162> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::iosMallocAlign(n1, 8, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1096884u);
    const int32_t n7 = p1->i32_0054;
    p1->p_0014 = p2;
    const int32_t n8 = slot::iosMallocAlign(n1, n7 << 6, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10968a0u);
    at<int32_t>(p2 + 4) = n8;
    int32_t n9{}, n14{}, n15{}, n16{}, n17{};
    if (p1->i32_0054 == 0)
        n9 = p1->i32_0064;
    else
    {
        int32_t n10 = 0;
        uint32_t n11 = p1->i32_0050;
        uint32_t n12 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p3 = n11 + n12;
            const uint32_t p4 = at<int32_t>(p2 + 4) + (n10 << 6);
            at<int32_t>(p4 + 8) = 0;
            at<int32_t>(p4 + 12) = 0;
            at<uint64_t>(p4) = sx64(p3 + 96) << 32 | 0x50000000ull;
            at<uint64_t>(p4 + 16) = 0x60000000ull;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = 0;
            const uint64_t w1 = at<uint64_t>(p3 + 24);
            int32_t n13{};
            if (((uint64_t)((int64_t)(w1 << 7) >> 32) & 1ull) != 0ull || (w1 & 0x2200ull) == 0x2200ull)
            {
                at<uint64_t>(p4 + 32) = sx64(p3 + 192) << 32 | 0x50000000ull;
                at<int32_t>(p4 + 60) = 0;
                at<int32_t>(p4 + 40) = 0;
                at<int32_t>(p4 + 44) = 0;
                at<uint64_t>(p4 + 48) = 0x60000000ull;
                at<int32_t>(p4 + 56) = 0;
                n13 = at<int32_t>(p3 + 268);
            }
            else
                n13 = at<int32_t>(p3 + 268);
            at<int32_t>(p3 + 268) = (uint32_t)(n13 * 255) >> 7;
            if (!((uint32_t)(n10 + 1) < (uint32_t)p1->i32_0054))
                break;
            n10 += 1;
            n11 = p1->i32_0050;
            n12 += 288;
        }
        n9 = p1->i32_0064;
        n14 = n12 + 288;
        n15 = 8704;
        n16 = 1610612736;
        n17 = 1342177280;
    }
    float x1{};
    const int32_t n18 = slot::iosMallocAlign(n1, n9 * 48, 16, n14, n15, n16, n17, slot::reg(11), fr, x1, nd, 0x109698cu);
    at<int32_t>(p2) = n18;
    const gptr<S9564> p5 = p1->p_0060;
    if (p1->i32_0064 == 0)
        return x1;
    uint32_t p6 = p5;
    int32_t n19 = 0;
    uint32_t n20 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p7 = at<int32_t>(p2) + n20;
        const int32_t n21 = p1->i32_0050 + at<int32_t>(p6 + 8) * 288;
        at<int32_t>(p7 + 8) = 0;
        at<int32_t>(p7 + 12) = 0;
        at<uint64_t>(p7) = sx64(n21 + 96) << 32 | 0x50000000ull;
        at<uint64_t>(p7 + 16) = (uint64_t)((uint32_t)at<int32_t>(p6) >> 4 | 0x30000000u) | (uint64_t)at<uint32_t>(p6 + 16) << 32;
        tick(8);
        const uint32_t n22 = manager_sub_010965D0(p1, n21, fr);
        at<int32_t>(p7 + 28) = 0;
        at<uint64_t>(p7 + 32) = 0x60000000ull;
        at<int32_t>(p7 + 24) = n22 | 0x14000000u;
        at<int32_t>(p7 + 40) = 0;
        at<int32_t>(p7 + 44) = 0;
        at<int32_t>(p6 + 28) = p7;
        if (!((uint32_t)(n19 + 1) < (uint32_t)p1->i32_0064))
            return 0.0f;
        p6 += 32;
        n19 += 1;
        n20 += 48;
    }
}

// modelGetDlLayer (0x1096a80)
int32_t modelGetDlLayer(gptr<S3059> p1, gptr<S3173> p2, int32_t n1)
{
    const gptr<S9565> p3 = p1->p_0008;
    const uint32_t n2 = p3 == 0 ? uint32_t(0) : uint32_t(p3->i32_0038);
    const uint64_t w1 = p2->u64_0018;
    if ((w1 & 0x1020000ull) != 0ull)
        return 8;
    if (((uint64_t)((int64_t)(w1 << 9) >> 32) & 1ull) != 0ull)
        return 10;
    if (((uint64_t)((int64_t)(w1 << 7) >> 32) & 1ull) != 0ull)
        return 16;
    if (((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) != 0ull)
        return 17;
    if (((uint64_t)((int64_t)(w1 << 22) >> 32) & 1ull) == 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 18) >> 32) & 1ull) != 0ull)
            return 1;
        if (((uint64_t)((int64_t)(w1 << 17) >> 32) & 1ull) != 0ull)
            return 18;
        if (((uint64_t)((int64_t)(w1 << 24) >> 32) & 1ull) != 0ull || n1 != 0)
            return (n2 ^ 1) != 0 ? 3 : 6;
        return n2 != 1 ? 2 : 5;
    }
    if (((uint64_t)((int64_t)(w1 << 24) >> 32) & 1ull) != 0ull || n1 != 0)
        return 13;
    return 12;
}

// modelReInitialize (0x1096f60)
int32_t modelReInitialize(gptr<S3162> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const gptr<S3164> p2 = p1->p_0014;
    const int32_t n1 = p2->i32_0000;
    if (p1->i32_0054 != 0)
    {
        int32_t n2 = 0;
        uint32_t n3 = p1->i32_0050;
        uint32_t n4 = 0;
        for (;;)
        {
            const uint32_t p3 = n3 + n4;
            const uint32_t p4 = p2->i32_0004 + (n2 << 6);
            at<uint64_t>(p4) = sx64(p3 + 96) << 32 | 0x50000000ull;
            const uint64_t w1 = at<uint64_t>(p3 + 24);
            uint32_t n5{};
            if (((uint64_t)((int64_t)(w1 << 7) >> 32) & 1ull) != 0ull || (w1 & 0x2200ull) == 0x2200ull)
            {
                at<uint64_t>(p4 + 32) = sx64(p3 + 192) << 32 | 0x50000000ull;
                n5 = p1->i32_0054;
            }
            else
                n5 = p1->i32_0054;
            if ((uint32_t)(n2 + 1) >= n5)
                break;
            n2 += 1;
            n3 = p1->i32_0050;
            n4 += 288;
        }
    }
    const gptr<S9564> p5 = p1->p_0060;
    if (p1->i32_0064 != 0)
    {
        uint32_t p6 = p5;
        int32_t n6 = 0;
        uint32_t p7 = n1;
        for (;;)
        {
            const int32_t n7 = p1->i32_0050 + at<int32_t>(p6 + 8) * 288;
            at<uint64_t>(p7) = sx64(n7 + 96) << 32 | 0x50000000ull;
            at<uint64_t>(p7 + 16) = (uint64_t)((uint32_t)at<int32_t>(p6) >> 4 | 0x30000000u) | (uint64_t)at<uint32_t>(p6 + 16) << 32;
            const uint32_t n8 = manager_sub_010965D0(p1, n7, fr);
            at<int32_t>(p7 + 24) = n8 | 0x14000000u;
            at<int32_t>(p6 + 28) = p7;
            if (!((uint32_t)(n6 + 1) < (uint32_t)p1->i32_0064))
                break;
            p6 += 32;
            n6 += 1;
            p7 += 48;
        }
    }
    if (p1->i32_0044 == 0)
        return 1;
    int32_t n9 = 0;
    uint32_t n10 = p1->i32_0040;
    for (;;)
    {
        const uint32_t p8 = (n9 << 5) + n10;
        at<int32_t>(p8 + 16) = at<int32_t>(at<int32_t>(at<int32_t>(p8 + 16) + 12) + 40);
        if (!((uint32_t)(n9 + 1) < (uint32_t)p1->i32_0044))
            return 1;
        n9 += 1;
        n10 = p1->i32_0040;
    }
}

// manager_sub_01098E20 (0x1098e20)
uint32_t manager_sub_01098E20(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098e74u);
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098e7cu);
    const int32_t n2 = slot::getDrawScreenWidth(xd, nd, 0x1098e84u);
    const float x2 = (float)n2;
    const int32_t n3 = slot::getDrawScreenHeight(xd, nd, 0x1098e94u);
    at<int32_t>(fr + 68) = 16777216;
    const float x3 = (float)n3;
    at<int32_t>(fr + 72) = 1813184512;
    const uint32_t p2 = iosAllocPacketPtrPath1(336);
    const uint32_t n4 = at<int32_t>(fr + 72);
    at<int32_t>(fr + 68) = at<int32_t>(fr + 68) | 0x101u;
    at<int32_t>(fr + 72) = n4 | 0x3c0u;
    at<uint64_t>(p2) = 0x60000014ull;
    at<int32_t>(p2 + 8) = at<int32_t>(fr + 68);
    at<int32_t>(fr + 64) = n1 + 1184;
    at<int32_t>(p2 + 12) = at<int32_t>(fr + 72);
    slot::iosCopyMatrix(p2 + 16, at<int32_t>(fr + 64), xd, nd, 0x1098f2cu);
    slot::iosCopyMatrix(p2 + 80, n1 + 544, xd, nd, 0x1098f38u);
    slot::iosCopyMatrix(p2 + 144, n1 + 608, xd, nd, 0x1098f44u);
    slot::iosCopyMatrix(p2 + 208, n1 + 416, xd, nd, 0x1098f50u);
    const float x4 = getFogFactor0();
    at<float>(p2 + 272) = x4;
    at<int32_t>(fr + 76) = 335544322;
    const float x5 = getFogFactor1();
    at<float>(p2 + 284) = x5;
    at<float>(p2 + 276) = x1;
    at<float>(p2 + 280) = x1;
    at<int32_t>(p2 + 332) = 0;
    const int32_t n5 = at<int32_t>(fr + 76);
    at<q128>(p2 + 288) = at<q128>(p2 + 272);
    at<int32_t>(p2 + 320) = n5;
    at<float>(p2 + 308) = 2048.0f - x3 * 0.5f;
    at<float>(p2 + 312) = fdiv(1.0f, x2);
    at<float>(p2 + 304) = 2048.0f - x2 * 0.5f;
    at<int32_t>(p2 + 324) = 0;
    at<int32_t>(p2 + 328) = 0;
    at<float>(p2 + 316) = fdiv(1.0f, x3);
    iosDlChainTail(2, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 8) = p2;
    iosDlChainTail(3, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 12) = p2;
    iosDlChainTail(5, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 20) = p2;
    iosDlChainTail(6, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 24) = p2;
    iosDlChainTail(10, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 40) = p2;
    iosDlChainTail(8, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 32) = p2;
    iosDlChainTail(18, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 72) = p2;
    iosDlChainTail(9, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 36) = p2;
    iosDlChainTail(17, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 68) = p2;
    iosDlChainTail(15, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 60) = p2;
    iosDlChainTail(14, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 56) = p2;
    const int32_t n6 = slot::getDrawScreenWidth(xd, nd, 0x10990b4u);
    const float x6 = (float)n6;
    const int32_t n7 = slot::getDrawScreenHeight(xd, nd, 0x10990c4u);
    const float x7 = (float)n7;
    const uint32_t p3 = iosAllocPacketPtrPath1(336);
    at<uint64_t>(p3) = 0x60000014ull;
    at<int32_t>(p3 + 8) = at<int32_t>(fr + 68);
    at<int32_t>(p3 + 12) = at<int32_t>(fr + 72);
    slot::iosCopyMatrix(p3 + 16, n1 + 1312, xd, nd, 0x1099108u);
    slot::iosCopyMatrix(p3 + 80, n1 + 544, xd, nd, 0x1099114u);
    slot::iosCopyMatrix(p3 + 144, n1 + 608, xd, nd, 0x1099120u);
    slot::iosCopyMatrix(p3 + 208, n1 + 416, xd, nd, 0x109912cu);
    const float x8 = getFogFactor0();
    at<float>(p3 + 272) = x8;
    const float x9 = getFogFactor1();
    at<float>(p3 + 276) = x1;
    at<float>(p3 + 284) = x9;
    at<float>(p3 + 280) = x1;
    at<int32_t>(p3 + 332) = 0;
    const int32_t n8 = at<int32_t>(fr + 76);
    at<q128>(p3 + 288) = at<q128>(p3 + 272);
    at<int32_t>(p3 + 320) = n8;
    at<int32_t>(p3 + 324) = 0;
    at<float>(p3 + 312) = fdiv(1.0f, x6);
    at<float>(p3 + 304) = 2048.0f - x6 * 0.5f;
    at<int32_t>(p3 + 328) = 0;
    at<float>(p3 + 308) = 2048.0f - x7 * 0.5f;
    at<float>(p3 + 316) = fdiv(1.0f, x7);
    iosDlChainTail(12, sx64(p3));
    at<int32_t>(g::i32_0118bfcc + 48) = p3;
    iosDlChainTail(13, sx64(p3));
    at<int32_t>(g::i32_0118bfcc + 52) = p3;
    const float x10 = at<float>(p1);
    const float x11 = fin(at<float>(p1 + 12));
    const float x12 = at<float>(p1 + 4);
    const float x13 = getZFogNear();
    const int32_t n9 = getZFogScissorMargin();
    float x14 = fin(x13) - fin(at<float>(n9));
    const float x15 = fin(at<float>(p1 + 48));
    if (x14 < 1e+01f)
        x14 = 1e+01f;
    slot::iosUnitMatrix(fr, xd, nd, 0x1099230u);
    const float x16 = x15 - x14;
    at<float>(fr) = fdiv(x11, (float)asint(x10) * 0.5f);
    at<float>(fr + 20) = fdiv(x11, (float)asint(x12) * 0.5f);
    at<float>(fr + 44) = 1.0f;
    at<int32_t>(fr + 60) = 0;
    at<float>(fr + 40) = fdiv(x15 + x14, x16);
    at<float>(fr + 56) = fdiv(x15 * x14 * -2.0f, x16);
    const int32_t n10 = slot::getDrawScreenWidth(xd, nd, 0x109927cu);
    const float x17 = (float)n10;
    const int32_t n11 = slot::getDrawScreenHeight(xd, nd, 0x109928cu);
    const float x18 = (float)n11;
    const uint32_t p4 = iosAllocPacketPtrPath1(336);
    const int32_t n12 = at<int32_t>(fr + 64);
    at<uint64_t>(p4) = 0x60000014ull;
    at<int32_t>(p4 + 8) = at<int32_t>(fr + 68);
    at<int32_t>(p4 + 12) = at<int32_t>(fr + 72);
    slot::iosCopyMatrix(p4 + 16, n12, xd, nd, 0x10992d0u);
    slot::iosCopyMatrix(p4 + 80, fr, xd, nd, 0x10992dcu);
    slot::iosCopyMatrix(p4 + 144, fr, xd, nd, 0x10992e8u);
    slot::iosCopyMatrix(p4 + 208, n1 + 416, xd, nd, 0x10992f4u);
    const float x19 = getFogFactor0();
    at<float>(p4 + 272) = x19;
    const float x20 = getFogFactor1();
    at<float>(p4 + 276) = x1;
    at<float>(p4 + 284) = x20;
    at<float>(p4 + 280) = x1;
    q128 q1 = at<q128>(p4 + 272);
    at<int32_t>(p4 + 320) = at<int32_t>(fr + 76);
    at<q128>(p4 + 288) = q1;
    at<int32_t>(p4 + 332) = 0;
    at<float>(p4 + 316) = fdiv(1.0f, x18);
    at<float>(p4 + 308) = 2048.0f - x18 * 0.5f;
    at<int32_t>(p4 + 324) = 0;
    at<float>(p4 + 304) = 2048.0f - x17 * 0.5f;
    at<int32_t>(p4 + 328) = 0;
    at<float>(p4 + 312) = fdiv(1.0f, x17);
    iosDlChainTail(1, sx64(p4));
    const uint32_t p5 = at<int32_t>(g::a_0118bfcc);
    at<int32_t>(p5 + 4) = p4;
    return p5;
}

// modelResetLayer (0x10993e0)
uint64_t modelResetLayer(int32_t n1)
{
    const uint32_t p1 = (n1 << 2) + g::i32_0118bfcc;
    const int32_t n2 = at<int32_t>(p1);
    if (n2 == 0)
        return sx64(p1);
    return iosDlChainTail(n1, sx64(n2));
}

// modelSetMatrixTransTag (0x1099438)
void modelSetMatrixTransTag(gptr<S3188> p1, uint64_t w1, int32_t n1)
{
    const int32_t n2 = (int64_t)w1 >= (int64_t)0x40ull ? (uint32_t)63 : (uint32_t)w1;
    const int32_t n3 = ((int32_t)(uint32_t)w1 >> 6) + 1;
    uint64_t w2{};
    uint32_t n4{}, n5{};
    if (n1 == 0)
    {
        w2 = sx64(n3) + (w1 << 2);
        n4 = n2 << 18;
        n5 = 1811972096;
    }
    else
    {
        w2 = sx64(n3) + (w1 << 2);
        n4 = n2 << 18;
        n5 = 1811939328;
    }
    p1->i32_000c = n4 | n5;
    p1->u64_0000 = w2 | 0x60000000ull;
    p1->i32_0008 = 16777473;
    const int32_t n6 = (uint32_t)p1 + (n2 << 6) + 16;
    uint32_t p2{};
    if (1 >= n3)
        p2 = n6;
    else
    {
        int32_t n7 = (uint32_t)w1 - n2;
        uint32_t n8 = 252;
        uint32_t p3 = n6;
        int32_t n9 = n3 - 1;
        for (;;)
        {
            const int32_t n10 = n7 >= 64 ? 63 : n7;
            if (n1 == 0)
                at<int32_t>(p3 + 12) = n10 << 18 | 0x6c008000u;
            else
                at<int32_t>(p3 + 12) = n8 | n10 << 18 | 0x6c000000u;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 4) = 0;
            at<int32_t>(p3) = 0;
            const int32_t n11 = p3 + (n10 << 6) + 16;
            if (n9 - 1 == 0)
            {
                p2 = n11;
                break;
            }
            n7 -= n10;
            n8 += 252;
            p3 = n11;
            n9 -= 1;
        }
    }
    at<int32_t>(p2 + 12) = 0;
    at<int32_t>(p2) = 0;
    at<int32_t>(p2 + 4) = 335544326;
    at<int32_t>(p2 + 8) = 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::getCameraBlurSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba28u); e.si(2, nb::getCameraBlurSw()); }
void getCameraBlurSw_0x108ba28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getCameraBlurSw(m, c, r); }
void lift_d1::getBlurAlsoChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba38u); e.si(2, nb::getBlurAlsoChara()); }
void getBlurAlsoChara_0x108ba38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurAlsoChara(m, c, r); }
void lift_d1::getBlurWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba48u); e.si(2, nb::getBlurWorkSize()); }
void getBlurWorkSize_0x108ba48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurWorkSize(m, c, r); }
void lift_d1::getNBlurPlanes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba58u); e.si(2, nb::getNBlurPlanes()); }
void getNBlurPlanes_0x108ba58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNBlurPlanes(m, c, r); }
void lift_d1::getBlurIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba68u); e.si(2, nb::getBlurIntensity()); }
void getBlurIntensity_0x108ba68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurIntensity(m, c, r); }
void lift_d1::getBlurZBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba78u); e.si(2, nb::getBlurZBase()); }
void getBlurZBase_0x108ba78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurZBase(m, c, r); }
void lift_d1::getBlurMinThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba88u); e.si(2, nb::getBlurMinThreshold()); }
void getBlurMinThreshold_0x108ba88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurMinThreshold(m, c, r); }
void lift_d1::getBlurMaxThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba98u); e.si(2, nb::getBlurMaxThreshold()); }
void getBlurMaxThreshold_0x108ba98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurMaxThreshold(m, c, r); }
void lift_d1::getBlurShutterSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108baa8u); e.si(2, nb::getBlurShutterSpeed()); }
void getBlurShutterSpeed_0x108baa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurShutterSpeed(m, c, r); }
void lift_d1::getBlurXYZRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bab8u); e.si(2, nb::getBlurXYZRatio()); }
void getBlurXYZRatio_0x108bab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurXYZRatio(m, c, r); }
void lift_d1::getBlurCamMoveThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bac8u); e.si(2, nb::getBlurCamMoveThreshold()); }
void getBlurCamMoveThreshold_0x108bac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurCamMoveThreshold(m, c, r); }
void lift_d1::manager_sub_0108CD80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108cd80u); e.sf(0, nb::manager_sub_0108CD80(e.f(0), e.i(29))); }
void manager_sub_0108CD80_0x108cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108CD80(m, c, r); }
void lift_d1::glBlendFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d150u); nb::glBlendFunc(e.i(4), e.i(5)); }
void glBlendFunc_0x108d150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glBlendFunc(m, c, r); }
void a6ad::glColor3f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e7b0u); float r1; e.si(2, nb::glColor3f(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void glColor3f_0x108e7b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glColor3f(m, c, r); }
void a6ad::glColor3fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e830u); float r1; e.si(2, nb::glColor3fv(e.i(4), r1)); e.sf(0, r1); }
void glColor3fv_0x108e830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glColor3fv(m, c, r); }
void lift_d1::glColor4f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e8b8u); float r1; e.si(2, nb::glColor4f(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void glColor4f_0x108e8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glColor4f(m, c, r); }
void lift_d1::glColor4fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e938u); float r1; e.si(2, nb::glColor4fv(e.i(4), r1)); e.sf(0, r1); }
void glColor4fv_0x108e938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glColor4fv(m, c, r); }
void lift_d1::glTexCoord2f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e9c8u); e.sf(0, nb::glTexCoord2f(e.f(12), e.f(13))); }
void glTexCoord2f_0x108e9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glTexCoord2f(m, c, r); }
void lift_d1::glTexCoord2fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e9f0u); e.sf(0, nb::glTexCoord2fv(e.i(4))); }
void glTexCoord2fv_0x108e9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glTexCoord2fv(m, c, r); }
void glVertex2fv_0x108eab0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eab0u); float r1; e.si(2, nb::glVertex2fv(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::glVertex4fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eca0u); e.sf(0, nb::glVertex4fv(e.i(4), e.i(29))); }
void glVertex4fv_0x108eca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glVertex4fv(m, c, r); }
void a6ad::glGetColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ece8u); float r1; e.si(2, nb::glGetColor(e.i(4), r1)); e.sf(0, r1); }
void glGetColor_0x108ece8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetColor(m, c, r); }
void a6ad::glGetZTest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ed40u); e.si(2, nb::glGetZTest()); }
void glGetZTest_0x108ed40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetZTest(m, c, r); }
void a6ad::glLoadIdentity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ed50u); e.si(2, nb::glLoadIdentity()); }
void glLoadIdentity_0x108ed50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glLoadIdentity(m, c, r); }
void a6ad::glGetMatrixf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eda8u); e.si(2, nb::glGetMatrixf(e.i(4))); }
void glGetMatrixf_0x108eda8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetMatrixf(m, c, r); }
void a6ad::glPushMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108edd8u); e.si(2, nb::glPushMatrix()); }
void glPushMatrix_0x108edd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glPushMatrix(m, c, r); }
void a6ad::glPopMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ee38u); e.si(2, nb::glPopMatrix()); }
void glPopMatrix_0x108ee38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glPopMatrix(m, c, r); }
void lift_d1::glSetReg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3c0u); e.si(2, nb::glSetReg(e.l(4), e.l(5))); }
void glSetReg_0x108f3c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetReg(m, c, r); }
void a6ad::glGetCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3f0u); e.si(2, nb::glGetCurrentMatrix(e.i(4))); }
void glGetCurrentMatrix_0x108f3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetCurrentMatrix(m, c, r); }
void a6ad::glLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f420u); float r1; e.si(2, nb::glLightVector(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void glLightVector_0x108f420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glLightVector(m, c, r); }
void lift_d1::gluSetWrapMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f498u); e.sf(0, nb::gluSetWrapMode(e.i(4), e.i(5), e.i(29))); }
void gluSetWrapMode_0x108f498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluSetWrapMode(m, c, r); }
void lift_d1::glSetFogFactorDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f608u); e.si(2, nb::glSetFogFactorDirect(e.i(4))); }
void glSetFogFactorDirect_0x108f608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetFogFactorDirect(m, c, r); }
void lift_d1::gluUpdateCameraContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f7b8u); nb::gluUpdateCameraContext(); }
void gluUpdateCameraContext_0x108f7b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluUpdateCameraContext(m, c, r); }
void lift_d1::gluGetBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f7e0u); e.sf(0, nb::gluGetBrightness(e.i(4))); }
void gluGetBrightness_0x108f7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluGetBrightness(m, c, r); }
void a6ad::glGetZWrite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f838u); e.si(2, nb::glGetZWrite()); }
void glGetZWrite_0x108f838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetZWrite(m, c, r); }
void a6ad::glGetLineSmooth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f848u); e.si(2, nb::glGetLineSmooth()); }
void glGetLineSmooth_0x108f848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetLineSmooth(m, c, r); }
void lift_d1::manager_sub_0108F858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f858u); nb::manager_sub_0108F858(e.i(4), e.i(5), e.i(6)); }
void manager_sub_0108F858_0x108f858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108F858(m, c, r); }
void glResetWithLayerNo_0x108f8b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f8b0u); e.si(2, nb::glResetWithLayerNo(e.l(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::graphSetFogParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fb18u); nb::graphSetFogParam(e.l(4), e.l(5), e.l(6), e.i(7), e.f(12), e.f(13)); }
void graphSetFogParam_0x108fb18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::graphSetFogParam(m, c, r); }
void lift_d1::getMBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fba8u); e.si(2, nb::getMBlur()); }
void getMBlur_0x108fba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getMBlur(m, c, r); }
void a6ad::setMBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fbb8u); e.si(2, nb::setMBlur(e.i(4))); }
void setMBlur_0x108fbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setMBlur(m, c, r); }
void lift_d1::getBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fbc8u); e.si(2, nb::getBrightness()); }
void getBrightness_0x108fbc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBrightness(m, c, r); }
void a6ad::graphFrameBufferReInitializeRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fbd8u); nb::graphFrameBufferReInitializeRequest(); }
void graphFrameBufferReInitializeRequest_0x108fbd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::graphFrameBufferReInitializeRequest(m, c, r); }
void a6ad::getFBOfsU(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe50u); e.si(2, nb::getFBOfsU()); }
void getFBOfsU_0x108fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFBOfsU(m, c, r); }
void a6ad::getFBOfsV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe60u); e.si(2, nb::getFBOfsV()); }
void getFBOfsV_0x108fe60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFBOfsV(m, c, r); }
void a6ad::getFBOfsX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe70u); e.si(2, nb::getFBOfsX()); }
void getFBOfsX_0x108fe70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFBOfsX(m, c, r); }
void a6ad::getFBOfsY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe80u); e.si(2, nb::getFBOfsY()); }
void getFBOfsY_0x108fe80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFBOfsY(m, c, r); }
void graphInitLayer_0x108fe90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe90u); e.si(2, nb::graphInitLayer(e.l(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void graphInitAllLayer_0x108fee0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fee0u); e.si(2, nb::graphInitAllLayer(e.i(29))); }
void manager_sub_0108FF60_0x108ff60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ff60u); nb::manager_sub_0108FF60(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010901A8_0x10901a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10901a8u); float r1; e.si(2, nb::manager_sub_010901A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010905A0_0x10905a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10905a0u); float r1; e.sl(2, nb::manager_sub_010905A0(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void kprintfSJIS_0x1090ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1090ea8u); e.sl(2, nb::kprintfSJIS(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kprintfContextSJIS_0x1091210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091210u); e.si(2, nb::kprintfContextSJIS(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::kSetTex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10916f8u); nb::kSetTex(e.i(4)); }
void kSetTex_0x10916f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kSetTex(m, c, r); }
void a6ad::kColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091708u); nb::kColor(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void kColor_0x1091708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::kColor(m, c, r); }
void lift_d1::iosInitKPrintfContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091728u); e.sf(0, nb::iosInitKPrintfContext(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void iosInitKPrintfContext_0x1091728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitKPrintfContext(m, c, r); }
void iosInitKPrintfContext3D_0x10917d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10917d8u); float r1; e.si(2, nb::iosInitKPrintfContext3D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void a6ad::iosSetKPrintfColorContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091910u); nb::iosSetKPrintfColorContext(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15)); }
void iosSetKPrintfColorContext_0x1091910(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfColorContext(m, c, r); }
void a6ad::iosSetKPrintfLocateContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091928u); nb::iosSetKPrintfLocateContext(e.i(4), e.f(12), e.f(13)); }
void iosSetKPrintfLocateContext_0x1091928(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfLocateContext(m, c, r); }
void a6ad::iosSetKPrintfLocateContextRelativePosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091940u); e.sf(0, nb::iosSetKPrintfLocateContextRelativePosition(e.i(4), e.f(12), e.f(13))); }
void iosSetKPrintfLocateContextRelativePosition_0x1091940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfLocateContextRelativePosition(m, c, r); }
void a6ad::iosSetKPrintfDynamicsContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091978u); nb::iosSetKPrintfDynamicsContext(e.i(4), e.i(5)); }
void iosSetKPrintfDynamicsContext_0x1091978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfDynamicsContext(m, c, r); }
void a6ad::iosSetKPrintfDlContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091980u); nb::iosSetKPrintfDlContext(e.i(4), e.i(5)); }
void iosSetKPrintfDlContext_0x1091980(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfDlContext(m, c, r); }
void a6ad::iosSetKPrintfScaleContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091988u); nb::iosSetKPrintfScaleContext(e.i(4), e.f(12)); }
void iosSetKPrintfScaleContext_0x1091988(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfScaleContext(m, c, r); }
void a6ad::getFontBoard(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091990u); e.si(2, nb::getFontBoard()); }
void getFontBoard_0x1091990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFontBoard(m, c, r); }
void lift_d1::manager_sub_010919A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10919a0u); e.sf(0, nb::manager_sub_010919A0(e.i(29))); }
void manager_sub_010919A0_0x10919a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010919A0(m, c, r); }
void lift_d1::setLightParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091b58u); e.sf(0, nb::setLightParam(e.i(4), e.i(29))); }
void setLightParam_0x1091b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLightParam(m, c, r); }
void lift_d1::getSpecularity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092470u); e.si(2, nb::getSpecularity()); }
void getSpecularity_0x1092470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSpecularity(m, c, r); }
void a6ad::setSpecularity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092480u); e.si(2, nb::setSpecularity(e.f(12))); }
void setSpecularity_0x1092480(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setSpecularity(m, c, r); }
void a6ad::lightsw0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10924d8u); e.si(2, nb::lightsw0()); }
void lightsw0_0x10924d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lightsw0(m, c, r); }
void a6ad::getlc0_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10924e8u); e.si(2, nb::getlc0_r()); }
void getlc0_r_0x10924e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc0_r(m, c, r); }
void a6ad::getlc0_g(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10924f8u); e.si(2, nb::getlc0_g()); }
void getlc0_g_0x10924f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc0_g(m, c, r); }
void a6ad::getlc0_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092508u); e.si(2, nb::getlc0_b()); }
void getlc0_b_0x1092508(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc0_b(m, c, r); }
void a6ad::getlv0_h(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092518u); e.si(2, nb::getlv0_h()); }
void getlv0_h_0x1092518(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv0_h(m, c, r); }
void a6ad::getlv0_p(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092528u); e.si(2, nb::getlv0_p()); }
void getlv0_p_0x1092528(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv0_p(m, c, r); }
void a6ad::getlv0_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092538u); e.si(2, nb::getlv0_b()); }
void getlv0_b_0x1092538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv0_b(m, c, r); }
void a6ad::lightsw1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092548u); e.si(2, nb::lightsw1()); }
void lightsw1_0x1092548(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lightsw1(m, c, r); }
void a6ad::getlc1_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092558u); e.si(2, nb::getlc1_r()); }
void getlc1_r_0x1092558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc1_r(m, c, r); }
void a6ad::getlc1_g(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092568u); e.si(2, nb::getlc1_g()); }
void getlc1_g_0x1092568(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc1_g(m, c, r); }
void a6ad::getlc1_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092578u); e.si(2, nb::getlc1_b()); }
void getlc1_b_0x1092578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc1_b(m, c, r); }
void a6ad::getlv1_h(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092588u); e.si(2, nb::getlv1_h()); }
void getlv1_h_0x1092588(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv1_h(m, c, r); }
void a6ad::getlv1_p(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092598u); e.si(2, nb::getlv1_p()); }
void getlv1_p_0x1092598(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv1_p(m, c, r); }
void a6ad::getlv1_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925a8u); e.si(2, nb::getlv1_b()); }
void getlv1_b_0x10925a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv1_b(m, c, r); }
void a6ad::lightsw2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925b8u); e.si(2, nb::lightsw2()); }
void lightsw2_0x10925b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lightsw2(m, c, r); }
void a6ad::getlc2_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925c8u); e.si(2, nb::getlc2_r()); }
void getlc2_r_0x10925c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc2_r(m, c, r); }
void a6ad::getlc2_g(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925d8u); e.si(2, nb::getlc2_g()); }
void getlc2_g_0x10925d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc2_g(m, c, r); }
void a6ad::getlc2_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925e8u); e.si(2, nb::getlc2_b()); }
void getlc2_b_0x10925e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc2_b(m, c, r); }
void a6ad::getlv2_h(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925f8u); e.si(2, nb::getlv2_h()); }
void getlv2_h_0x10925f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv2_h(m, c, r); }
void a6ad::getlv2_p(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092608u); e.si(2, nb::getlv2_p()); }
void getlv2_p_0x1092608(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv2_p(m, c, r); }
void a6ad::getlv2_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092618u); e.si(2, nb::getlv2_b()); }
void getlv2_b_0x1092618(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv2_b(m, c, r); }
void a6ad::lightsw3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092628u); e.si(2, nb::lightsw3()); }
void lightsw3_0x1092628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lightsw3(m, c, r); }
void a6ad::getamb_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092638u); e.si(2, nb::getamb_r()); }
void getamb_r_0x1092638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getamb_r(m, c, r); }
void a6ad::getamb_g(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092648u); e.si(2, nb::getamb_g()); }
void getamb_g_0x1092648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getamb_g(m, c, r); }
void a6ad::getamb_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092658u); e.si(2, nb::getamb_b()); }
void getamb_b_0x1092658(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getamb_b(m, c, r); }
void lift_d1::setLightParamDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092668u); nb::setLightParamDefault(e.i(29)); }
void setLightParamDefault_0x1092668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLightParamDefault(m, c, r); }
void lift_d1::rotLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092680u); nb::rotLightVector(e.i(4), e.i(5), e.i(29)); }
void rotLightVector_0x1092680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::rotLightVector(m, c, r); }
void a6ad::CopyAmbFromAmbdef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092790u); e.si(2, nb::CopyAmbFromAmbdef()); }
void CopyAmbFromAmbdef_0x1092790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyAmbFromAmbdef(m, c, r); }
void debugLineObjectSetup_0x1095918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095918u); nb::debugLineObjectSetup(e.i(29)); }
void debugLineObjectSetAttribute_0x1095940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095940u); e.sl(2, nb::debugLineObjectSetAttribute(e.l(4))); }
void debugLineObjectDisp_0x1095f20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095f20u); nb::debugLineObjectDisp(e.i(4)); }
void lineObjectDelete_0x1096528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096528u); float r1; e.si(2, nb::lineObjectDelete(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::lineObjectInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096540u); nb::lineObjectInit(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lineObjectInit_0x1096540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::lineObjectInit(m, c, r); }
void lift_d1::manager_sub_010965D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10965d0u); e.si(2, nb::manager_sub_010965D0(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010965D0_0x10965d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010965D0(m, c, r); }
void lift_d1::modelCreatePacketTransPacket(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096840u); e.sf(0, nb::modelCreatePacketTransPacket(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void modelCreatePacketTransPacket_0x1096840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelCreatePacketTransPacket(m, c, r); }
void lift_d1::modelGetDlLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096a80u); e.si(2, nb::modelGetDlLayer(e.i(4), e.i(5), e.i(6))); }
void modelGetDlLayer_0x1096a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelGetDlLayer(m, c, r); }
void modelReInitialize_0x1096f60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096f60u); e.si(2, nb::modelReInitialize(e.i(5), e.i(29))); }
void lift_d1::manager_sub_01098E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1098e20u); e.si(2, nb::manager_sub_01098E20(e.f(12), e.i(29))); }
void manager_sub_01098E20_0x1098e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01098E20(m, c, r); }
void a6ad::modelResetLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10993e0u); e.sl(2, nb::modelResetLayer(e.i(4))); }
void modelResetLayer_0x10993e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelResetLayer(m, c, r); }
void a6ad::modelNameByObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099420u); e.si(2, nb::modelNameByObj(e.i(4))); }
void modelNameByObj_0x1099420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelNameByObj(m, c, r); }
void a6ad::modelNameByHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099430u); e.si(2, nb::modelNameByHeader(e.i(4))); }
void modelNameByHeader_0x1099430(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelNameByHeader(m, c, r); }
void lift_d1::modelSetMatrixTransTag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099438u); nb::modelSetMatrixTransTag(e.i(5), e.l(6), e.i(7)); }
void modelSetMatrixTransTag_0x1099438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelSetMatrixTransTag(m, c, r); }
void a6ad::modelGetTextureObjByIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099560u); e.si(2, nb::modelGetTextureObjByIndex(e.i(4), e.i(5))); }
void modelGetTextureObjByIndex_0x1099560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetTextureObjByIndex(m, c, r); }
void a6ad::modelGetTextureResourceByIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099578u); e.si(2, nb::modelGetTextureResourceByIndex(e.i(4), e.i(5))); }
void modelGetTextureResourceByIndex_0x1099578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetTextureResourceByIndex(m, c, r); }
void lift_d1::modelDeleteDispModelClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099590u); nb::modelDeleteDispModelClass(e.i(4)); }
void modelDeleteDispModelClass_0x1099590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelDeleteDispModelClass(m, c, r); }
void a6ad::modelGetLinkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10995d0u); e.sl(2, nb::modelGetLinkCount(e.i(4))); }
void modelGetLinkCount_0x10995d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetLinkCount(m, c, r); }
void a6ad::modelIncLinkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10995e8u); e.sl(2, nb::modelIncLinkCount(e.i(4))); }
void modelIncLinkCount_0x10995e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelIncLinkCount(m, c, r); }
void a6ad::modelDecLinkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099620u); e.sl(2, nb::modelDecLinkCount(e.i(4))); }
void modelDecLinkCount_0x1099620(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelDecLinkCount(m, c, r); }
void lift_d1::modelGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099658u); e.si(2, nb::modelGetWorkSize(e.i(4))); }
void modelGetWorkSize_0x1099658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelGetWorkSize(m, c, r); }
void a6ad::modelGetName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099750u); e.si(2, nb::modelGetName(e.i(4))); }
void modelGetName_0x1099750(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetName(m, c, r); }
void lift_d1::SetDisplayModelNearClippingSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099758u); nb::SetDisplayModelNearClippingSwitch(e.i(4)); }
void SetDisplayModelNearClippingSwitch_0x1099758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDisplayModelNearClippingSwitch(m, c, r); }
#endif
