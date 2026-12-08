// nb_native_18.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// sheetFsSetSpecialFs (0x115c298)
void sheetFsSetSpecialFs(int32_t n1, uint32_t n2)
{
    g::i32_0118fe14 = n1;
    iosCdSetMode(n1 == 0 ? 0 : (int32_t)(n2 != 0));
}

// manager_sub_0115C2C0 (0x115c2c0)
int32_t manager_sub_0115C2C0(gptr<S6087> p1, gptr<S6088> p2)
{
    int32_t n1, n2, n5;
    uint32_t p3, n3;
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

// manager_sub_0115DCD0 (0x115dcd0)
void manager_sub_0115DCD0(gptr<S6101> p1, int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n3, n4, n5, n7, n8, n9, n11, n12, n13, n15, n17, n19, n20, n21;
    uint32_t n6, p2, p3, n10, p4, n14, n16, p5, n18;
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
    gptr<S9882> p2;
    int32_t n2, n3, n4, n5, n7, n8, n9, n10, n12, n13, n15, n16, n17, n18, n19, n20, n24, n22, n23, n27, n28, n29;
    uint32_t n6, p3, n11, p4, n14, p5, n21, p6, n25, n26, p7;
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

// SetVSMatrix (0x1160c20)
int32_t SetVSMatrix(gptr<S6157> p1, uint32_t sp, float &r_f0)
{
    const float x1 = p1->f32_0008;
    p1->f32_0010 = p1->f32_000c;
    p1->f32_0018 = x1;
    p1->f32_0014 = 1.0f;
    uint32_t nd;
    float x2;
    const int32_t n1 = slot::manager_sub_011601C8(p1, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n1;
}

// SetDefaultViewContext (0x1160c58)
float SetDefaultViewContext(gptr<S6158> p1, int32_t n1, int32_t n2)
{
    p1->i32_0000 = n1;
    p1->f32_0030 = 65536.0f;
    p1->i32_0004 = n2;
    p1->f32_0008 = 0.94f;
    p1->f32_0010 = 5e+02f;
    p1->f32_0020 = 2048.0f;
    p1->f32_0024 = 0.25f;
    p1->f32_0028 = 1.677e+07f;
    p1->f32_002c = 0.049999997f;
    p1->f32_001c = 2048.0f;
    return 65536.0f;
}

// SetViewContext (0x1160cc8)
float SetViewContext(gptr<S6159> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5)
{
    p1->f32_0030 = x5;
    p1->f32_000c = x1;
    p1->f32_0024 = x2;
    p1->f32_0028 = x3;
    p1->f32_002c = x4;
    const float x6 = fdiv((float)n1, (float)n2);
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    p1->f32_0008 = x6;
    return x6;
}

// manager_sub_01162570 (0x1162570)
float manager_sub_01162570(gptr<S6247> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = p1->i32_000c;
    float x1 = (float)n3;
    if (0.0f >= x1)
    {
        if (n3 == -1)
            x1 = 3e+01f;
        else
        {
            n1 = n3 != -2 ? 0 : n2;
            x1 = 3e+01f;
        }
    }
    else
        n1 = 0;
    if (n1 == 0)
        return x1;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x11625dcu);
    const int32_t n5 = GetCharacterClassCurAnimationFrameRate(n4);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x11625f4u);
    return (float)n5 * fin(at<float>(p2 + 1316));
}

// manager_sub_011629E8 (0x11629e8)
int32_t manager_sub_011629E8(int32_t n1)
{
    int32_t n2 = 19050512;
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t p1 = at<int32_t>(n2);
        if (p1 != 0 && ((uint32_t)at<int32_t>(p1 + 16) >> 3 & 7) == n1)
            return n2;
        if (n3 + 1 >= 10)
            return 0;
        n2 += 192;
        n3 += 1;
    }
}

// manager_sub_01162A38 (0x1162a38)
int32_t manager_sub_01162A38()
{
    int32_t n1 = 19050512;
    int32_t n2 = 0;
    int32_t n3 = 9;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(n1) != 0 ? n2 + 1 : n2;
        if (n3 - 1 < 0)
            return n4;
        n1 += 192;
        n2 = n4;
        n3 -= 1;
    }
}

// create_original_view_matrix (0x1162f20)
void create_original_view_matrix(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::iosSetCameraMatrix(n1, n2, n3, n4, sp, xd, nd, 0x0u);
}

// manager_sub_01162F38 (0x1162f38)
int32_t manager_sub_01162F38(uint32_t p1)
{
    lib::memset(p1, 0, 124);
    at<int32_t>(p1 + 4) = 1;
    at<int32_t>(p1 + 60) = -1;
    return GetLayoutObjWorkSize(p1);
}

// manager_sub_011641E0 (0x11641e0)
int32_t manager_sub_011641E0(int32_t n1, uint64_t w1)
{
    uint64_t w2;
    int32_t n2, n4;
    uint32_t n3, p1;
    if (n1 == 1)
    {
        w2 = w1 & 0x3f000000000ull;
        if (g::i32_0118fe54 > 0)
        {
            n2 = 0;
            n3 = g::i32_0118fe58;
            for (;;)
            {
                p1 = at<int32_t>((n2 << 2) + n3);
                if (!(w2 != at<uint64_t>(p1 + 8)))
                    break;
                if (n2 + 1 >= g::i32_0118fe54)
                    goto L_1164250;
                n2 += 1;
                n3 = g::i32_0118fe58;
            }
            n4 = manager_sub_01164260(p1);
            return n4;
        }
    }
L_1164250:;
    return 0;
}

// set_screen_size (0x1164368)
void set_screen_size(gptr<S1939> p1, int32_t n1, int32_t n2)
{
    const float x1 = (float)n2;
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    p1->f32_0008 = fdiv(fdiv((float)n1, x1), 0.90909f);
    const int32_t n3 = getDispScreenWidth();
    const int32_t n4 = getDispScreenHeight();
    uint32_t nd;
    float xd;
    const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x11643e4u);
    g::f32_0118fe68 = fdiv(fdiv(fdiv((float)asint(p1->f32_0000), (float)n3), fdiv(x1, (float)n4)) * (float)n5, 448.0f);
}

// set_screen_wide_and_progressive (0x1164468)
float set_screen_wide_and_progressive(int32_t n1, int32_t n2)
{
    float x1;
    if (n1 == 0)
    {
        if (n2 != 0)
        {
            x1 = 0.75f;
            g::f32_0118fe64 = x1;
            return x1;
        }
        x1 = 1.0f;
        g::f32_0118fe64 = x1;
        return x1;
    }
    if (n2 != 0)
    {
        x1 = 1.0f;
        g::f32_0118fe64 = x1;
        return x1;
    }
    x1 = 1.3333333f;
    g::f32_0118fe64 = x1;
    return x1;
}

// get_dist_from_eye_to_screen (0x1164538)
int32_t get_dist_from_eye_to_screen(gptr<S6337> p1, uint32_t sp, float &r_f0)
{
    float x1;
    const int32_t n1 = manager_sub_01164858(p1->i32_0004, p1->f32_000c, sp, x1);
    r_f0 = x1;
    return n1;
}

// create_original_clip_matrix (0x11645b0)
int32_t create_original_clip_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    uint32_t nd;
    float x7;
    slot::iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x7, nd, 0x116461cu);
    const float x8 = fin(g::f32_0118fe64);
    const float x9 = g::f32_0118fe68;
    const float x10 = fdiv(fdiv(5e+02f, fin(x7)), x8);
    float xd;
    const int32_t n1 = slot::iosUnitMatrix(p1, xd, nd, 0x1164698u);
    const float x11 = x6 - x5;
    p1->f32_0000 = fdiv(x10, (float)toint(fin(x2) * 1e+03f) * 0.5f);
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0014 = fdiv(fdiv(fdiv(x10, 5e+02f) * x8, 0.90909f), fin(x9));
    const float x12 = fdiv(x6 * x5 * -2.0f, x11);
    p1->f32_0028 = fdiv(x6 + x5, x11);
    p1->f32_0038 = x12;
    r_f0 = x12;
    return n1;
}

// create_directX_projection_matrix (0x1164768)
int32_t create_directX_projection_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1) * 0.5f;
    float x8;
    uint32_t nd;
    slot::iosGetTanf(x7 * fin(x2) * 0.017453292f, fr, x8, nd, 0x11647c4u);
    float x9;
    slot::iosGetTanf(x7 * 0.017453292f, fr, x9, nd, 0x11647d8u);
    const float x10 = fdiv(x6, x6 - x5);
    float xd;
    const int32_t n1 = slot::iosUnitMatrix(p1, xd, nd, 0x11647fcu);
    p1->f32_0000 = fdiv(1.0f, fin(x8));
    p1->f32_0014 = fdiv(1.0f, fin(x9));
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0028 = x10;
    const float x11 = -x10 * x5;
    p1->f32_0038 = x11;
    r_f0 = x11;
    return n1;
}

// manager_sub_01164858 (0x1164858)
int32_t manager_sub_01164858(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float x2;
    slot::iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x2, nd, 0x116488cu);
    r_f0 = fdiv(fdiv((float)n1 * 0.5f, fin(x2)), fin(g::f32_0118fe64));
    return 18415616;
}

// manager_sub_011648D0 (0x11648d0)
void manager_sub_011648D0(gptr<S1456> p1, float x1)
{
    const float x2 = (float)asint(p1->f32_0000);
    const float x3 = (float)asint(p1->f32_0004);
    manager_sub_01164AC0((uint32_t)p1 + 16, x2, x3, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 80, 128.0f, 128.0f, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 144, 256.0f, 256.0f, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 208, x2, x3, 5e+02f, 0.049999997f, 65535.0f);
}

// manager_sub_011649C0 (0x11649c0)
void manager_sub_011649C0(gptr<S1456> p1)
{
    manager_sub_01164BC0((uint32_t)p1 + 272, p1->p_0000, p1->p_0004);
    manager_sub_01164BC0((uint32_t)p1 + 336, 128, 128);
    manager_sub_01164BC0((uint32_t)p1 + 400, 256, 256);
}

// manager_sub_01164A10 (0x1164a10)
int32_t manager_sub_01164A10(int32_t n1, float x1, float &r_f0)
{
    uint32_t n2 = 464;
    int32_t n3 = n1 + 464;
    int32_t n4 = n1 + 480;
    int32_t n5 = 1;
    for (;;)
    {
        const float x2 = manager_sub_01164AC0(n4, (float)asint(at<float>(n3)), (float)asint(at<float>(n1 + 8 + n2)), x1, 0.049999997f, 65535.0f);
        n3 = n1 + (n2 + 4);
        if (n5 - 1 < 0)
        {
            r_f0 = x2;
            return n3;
        }
        n2 += 4;
        n4 += 64;
        n5 -= 1;
    }
}

// manager_sub_01164AC0 (0x1164ac0)
float manager_sub_01164AC0(gptr<S1456> p1, float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x4);
    const float x7 = fin(x5);
    const float x8 = fin(x3);
    const float x9 = g::f32_0118fe64;
    const float x10 = g::f32_0118fe68;
    uint32_t nd;
    float xd;
    slot::iosUnitMatrix(p1, xd, nd, 0x1164b50u);
    const float x11 = x7 - x6;
    p1->f32_0000 = fdiv(x8, fin(x1) * 0.5f);
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0014 = fdiv(fdiv(fdiv(x8, fin(x2) * 0.5f) * fin(x9), 0.90909f), fin(x10));
    const float x12 = fdiv(x7 * x6 * -2.0f, x11);
    p1->f32_0028 = fdiv(x7 + x6, x11);
    p1->f32_0038 = x12;
    return x12;
}

// manager_sub_01164BC0 (0x1164bc0)
void manager_sub_01164BC0(gptr<S1456> p1, int32_t n1, int32_t n2)
{
    const float x1 = fin(g::f32_0118fe6c);
    uint32_t nd;
    float xd;
    slot::iosUnitMatrix(p1, xd, nd, 0x1164c0cu);
    p1->f32_0000 = (float)n1 * 0.5f * x1;
    p1->f32_003c = 1.0f;
    p1->f32_0014 = -((float)n2 * 0.5f * x1);
    p1->f32_0028 = -8349872.5f;
    p1->f32_0038 = 8350127.5f;
    p1->f32_0034 = 2048.0f;
    p1->f32_0030 = 2048.0f;
}

// manager_sub_011662C8 (0x11662c8)
float manager_sub_011662C8(gptr<S6355> p1, gptr<S6356> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1, n2, n3, n4, n6, n5, n7;
    uint32_t nd, p3;
    float xd, x2, x3, x4;
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x1166340u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = at<int32_t>(0x0u);
            p3 = 0;
            goto L_1166358;
        }
        n5 = slot::GetCharacterClass(p1, x1, nd, 0x1166330u);
        n3 = n5 + 512;
    }
    n6 = at<int32_t>(n3);
    p3 = n3;
L_1166358:;
    if (n6 >= 2 || n6 < 0)
        return x1;
    n7 = at<int32_t>(p3 + 84);
    if (n7 >= 0 && !(n7 < p2->p_0004->i16_0008))
        return x1;
    slot::CopyGeometryPointer(p3 + 16, (uint32_t)p2 + 16, xd, nd, 0x1166398u);
    at<int32_t>(p3) = 1;
    x2 = at<float>(p3 + 104);
    x3 = at<float>(p3 + 100);
    at<int32_t>(p3 + 80) = p2->p_0004;
    x4 = at<float>((g::i32_0118fe78 << 3) + (uint32_t)p2->p_0004 + 20);
    at<float>(p3 + 104) = x4;
    at<float>(p3 + 100) = fin(x3) + (fin(x4) - fin(x2));
    at<int32_t>(p3 + 84) = p2->p_0004->i16_0008;
    x1 = fin(p2->p_0004->f32_000c) * 0.03333333f;
    at<float>(p3 + 88) = x1;
    return x1;
}

// InitDamageClass (0x1166da0)
void InitDamageClass(gptr<S6361> p1)
{
    p1->i32_006c = -1;
    p1->i32_0054 = -1;
    p1->i32_0058 = 0;
    p1->i32_0000 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = -1;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0094 = 0;
    p1->q_0080 = q1;
    p1->i32_0090 = 0;
    p1->i32_0070 = 0;
}

// SetDamageOffsetStatus (0x1166e10)
int32_t SetDamageOffsetStatus(gptr<S6363> p1, int32_t n1, gptr<S6364> p2, float x1)
{
    p1->i32_006c = n1;
    if (p2 == 0)
    {
        p1->i32_0070 = 0;
        p1->f32_0090 = x1;
        return 0;
    }
    q128 q1 = p2->q_0000;
    p1->i32_0070 = 1;
    p1->q_0080 = q1;
    p1->f32_0090 = x1;
    return 0;
}

// DecreaseDamageLockTime (0x1166e50)
int32_t DecreaseDamageLockTime(gptr<S6366> p1, float x1)
{
    const int32_t n1 = p1->i32_0054;
    p1->i32_0064 = 0;
    p1->i32_0000 = 0;
    if (n1 < 0)
        return n1;
    const float x2 = p1->f32_0064;
    const float x3 = fin(p1->f32_0058) - fin(x1);
    p1->f32_0058 = x3;
    if (x3 >= fin(x2))
        return n1;
    p1->f32_0068 = x2;
    p1->f32_0058 = x2;
    p1->f32_005c = x2;
    p1->i32_0060 = -1;
    p1->i32_0054 = -1;
    return -1;
}

// InitDamageLetter (0x1166ec8)
void InitDamageLetter()
{
    const int32_t n1 = entry_new_letter_type(g::a_01196b00);
    g::i32_0118fe70 = n1;
    const int32_t n2 = entry_new_letter_type(g::a_01196b18);
    g::i32_0118fe74 = n2;
}

// manager_sub_01166F08 (0x1166f08)
int32_t manager_sub_01166F08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1166f18u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x300000000ull)
    {
        if (w2 == 0x500000000ull || w2 == 0x280000000ull || w2 == 0x200000000ull || w2 == 0xb80000000ull || w2 == 0x380000000ull || w2 == 0x800000000ull)
            return 0;
        if (w2 != 0x100000000ull && w3 != 0x30000000ull && w3 != 0x34000000ull && w3 != 0x6c000000ull && w3 != 0x24000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// manager_sub_01167010 (0x1167010)
int32_t manager_sub_01167010(gptr<S6369> p1)
{
    p1->i32_0000 = 0;
    return lib::memset((uint32_t)p1 + 16, 126, 64);
}

// _SetMultiCastLetterReceiverInfo (0x1167038)
int32_t _SetMultiCastLetterReceiverInfo(gptr<S6370> p1, int32_t n1, int32_t n2, int32_t n3)
{
    p1->i32_0000 = n1;
    return lib::memcpy((uint32_t)p1 + 16, n2, n3);
}

// manager_sub_01167060 (0x1167060)
int32_t manager_sub_01167060(int32_t n1)
{
    return lib::memset(n1, 126, 128);
}

// _SetLetterKindVariable (0x1167080)
int32_t _SetLetterKindVariable(int32_t n1, int32_t n2, int32_t n3)
{
    return lib::memcpy(n1, n2, n3);
}

// getDamageEnableTargetLayoutClass (0x11670a0)
int32_t getDamageEnableTargetLayoutClass(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x11670b4u);
    int32_t n2;
    if (p1 == 0)
        n2 = 0;
    else
        n2 = at<int8_t>(p1 + 1330) == 0 ? (uint32_t)0 : p1;
    if (n2 != 0)
        return n2;
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x11670e0u);
    if (p2 != 0)
        n2 = at<int32_t>(p2 + 720) != 0 ? p2 + 112 : (uint32_t)n2;
    return n2;
}

// manager_sub_01167108 (0x1167108)
int32_t manager_sub_01167108(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x1167118u);
    if (p1 == 0)
        return 1;
    return (int32_t)(at<int32_t>(p1 + 720) != 0);
}

// GetDamageDefByName (0x1167138)
int32_t GetDamageDefByName(gptr<S6371> p1, int32_t n1)
{
    uint32_t n2, p2, p3;
    int32_t n3, n4, n5, n6, n7, n8;
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_1167214;
            n6 += 44;
            n7 -= 1;
        }
        return n6;
    }
L_1167214:;
    return 0;
}

// GetAnimationFogDefByName (0x11675a0)
int32_t GetAnimationFogDefByName(gptr<S6376> p1, int32_t n1)
{
    uint32_t n2, p2, p3;
    int32_t n3, n4, n5, n6, n7, n8;
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        if (n4 > 0)
        {
            n7 = 0;
            for (;;)
            {
                n8 = lib::strcmp(at<int32_t>(n6), n1);
                if (n8 == 0)
                    break;
                if (n7 + 1 >= n4)
                    goto L_1167680;
                n6 += 8;
                n7 += 1;
            }
            return n6;
        }
    }
L_1167680:;
    return 0;
}

// ResetAnimeFrameTableInfo (0x11692a8)
void ResetAnimeFrameTableInfo(gptr<S6389> p1, gptr<S6390> p2, gptr<S6391> p3)
{
    uint32_t n1, p4, n4, p5;
    int32_t n2, n3, n5, n6;
    p1->i32_0000 = p2;
    if (p2 != 0)
    {
        n1 = p2->i32_0000;
        n2 = n1 & 0x3ffffu;
        p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
        {
            n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            goto L_1169314;
        }
    }
    n3 = 0;
L_1169314:;
    p1->i32_0004 = n3;
    p1->i32_0008 = p3;
    if (p3 != 0)
    {
        n4 = p3->i32_0000;
        n5 = n4 & 0x3ffffu;
        p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n5));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
        {
            n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            p1->i32_000c = n6;
            return;
        }
    }
    n6 = 0;
    p1->i32_000c = n6;
}

// getBootParent (0x1169648)
int32_t getBootParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t nd;
        float xd;
        const int32_t n3 = slot::GetGeometryPointerObject(n1, xd, nd, 0x1169668u);
        if (n3 == 0)
            break;
        const uint32_t p1 = slot::GetLayoutClass(n3, fr, xd, nd, 0x116967cu);
        if (p1 != 0)
        {
            if (at<int32_t>(p1 + 292) != 0)
            {
                n1 = p1 + 192;
                n2 = n3;
                continue;
            }
            n2 = n3;
        }
        return n2;
    }
    return n2;
}

// rintf (0x116ad80)
float rintf(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = asint(x1);
    const int32_t n2 = n1 >> 31;
    const uint32_t n3 = n1 & 0x7fffffffu;
    const int32_t n4 = (n3 >> 23) - 127;
    if (n4 >= 23 || (uint32_t)8388607 >= n3)
        return x1;
    const uint32_t n5 = 8388607 >> (n4 & 0x1fu);
    if (n4 >= 0)
    {
        const uint32_t n6 = n5 >> 1;
        if ((n1 & n5) == 0)
            return x1;
        const int32_t n7 = (n1 & n6) == 0 ? int32_t(n1) : int32_t(n1 & ~n6 | 1048576 >> (n4 & 0x1fu));
        const float x2 = fin(at<float>((n2 << 2) + 18443104));
        const float x3 = x2 + fin(asfloat((uint32_t)n7));
        at<float>(fr) = x3;
        return x3 - x2;
    }
    const uint32_t n8 = n1 & 0x7fffffu;
    const float x4 = fin(at<float>((n2 << 2) + 18443104));
    const float x5 = x4 + fin(asfloat(n1 & 0xfff00000u | (n8 | 0 - n8) >> 9 & 0x400000u));
    at<float>(fr) = x5;
    at<float>(fr + 4) = x5 - x4;
    return asfloat(at<int32_t>(fr + 4) & 0x7fffffffu | n2 << 31);
}

// disphalfarc (0x133c230)
void disphalfarc(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x3, x4, x5, x6, x7, x8, xd, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18;
    int32_t n1;
    uint32_t nd;
    x3 = fin(x2);
    x4 = fin(x1);
    x5 = x4 <= 0.0f ? x1 : 0.0f;
    x6 = fin(x5);
    x7 = 0.0f <= x4 ? x1 : 0.0f;
    x8 = fin(x7);
    lib::memset(fr, 0, 16);
    n1 = fr + 16;
    at<float>(fr + 12) = 1.0f;
    slot::iosGetSinCosf(n1, x1, xd, nd, 0x133c2b8u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133c2c0u);
    slot::glBegin(8, fr, xd, nd, 0x133c2c8u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x133c2dcu);
    glColor4f(0.5f, 0.5f, 0.5f, 1.0f, xd);
    slot::glBegin(1, fr, xd, nd, 0x133c2fcu);
    if (x4 >= 0.0f)
    {
        if (x4 >= 3.1415925f)
            goto L_133c37c;
    }
    else if (-3.1415925f >= x4)
        goto L_133c37c;
    slot::glVertex3fv(g::a_001e0fd0, fr, xd, nd, 0x133c350u);
    x9 = at<float>(fr + 16);
    at<float>(fr) = fin(at<float>(fr + 20)) * x3;
    at<float>(fr + 8) = fin(x9) * x3;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c370u);
L_133c37c:;
    slot::glVertex3fv(g::a_001e0fd0, fr, xd, nd, 0x133c384u);
    at<int32_t>(fr) = 0;
    at<float>(fr + 8) = x2;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c394u);
    slot::glEnd(fr, xd, nd, 0x133c39cu);
    slot::glBegin(2, fr, xd, nd, 0x133c3a4u);
    if (x6 < x8)
    {
        x10 = x5;
        x11 = x5;
        for (;;)
        {
            x12 = fin(x10) + 0.1570796f;
            slot::iosGetSinCosf(n1, x11, xd, nd, 0x133c3ccu);
            x13 = at<float>(fr + 16);
            at<float>(fr) = fin(at<float>(fr + 20)) * x3;
            at<float>(fr + 8) = fin(x13) * x3;
            slot::glVertex3fv(fr, fr, xd, nd, 0x133c3ecu);
            if (x12 >= x8)
                break;
            x10 = x12;
            x11 = x12;
        }
    }
    slot::iosGetSinCosf(n1, x7, xd, nd, 0x133c404u);
    x14 = at<float>(fr + 16);
    at<float>(fr) = fin(at<float>(fr + 20)) * x3;
    at<float>(fr + 8) = fin(x14) * x3;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c428u);
    slot::glEnd(fr, xd, nd, 0x133c430u);
    glColor4fv(p1, xd);
    slot::glBegin(6, fr, xd, nd, 0x133c440u);
    slot::glVertex3fv(g::a_001e0fd0, fr, xd, nd, 0x133c448u);
    if (x6 < x8)
    {
        x15 = x5;
        for (;;)
        {
            x16 = fin(x5) + 0.1570796f;
            slot::iosGetSinCosf(n1, x15, xd, nd, 0x133c474u);
            x17 = at<float>(fr + 16);
            at<float>(fr) = fin(at<float>(fr + 20)) * x3;
            at<float>(fr + 8) = fin(x17) * x3;
            slot::glVertex3fv(fr, fr, xd, nd, 0x133c494u);
            if (x16 >= x8)
                break;
            x5 = x16;
            x15 = x16;
        }
    }
    slot::iosGetSinCosf(n1, x7, xd, nd, 0x133c4acu);
    x18 = at<float>(fr + 16);
    at<float>(fr) = fin(at<float>(fr + 20)) * x3;
    at<float>(fr + 8) = fin(x18) * x3;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c4ccu);
    slot::glEnd(fr, xd, nd, 0x133c4d4u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133c4dcu);
}

// disphalfarcpillar (0x133c508)
int32_t disphalfarcpillar(gptr<S1105> p1, gptr<S1105> p2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    float x5, x6, x7, x8, x9, x10, x11, xd, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31, x32, x33, x34, x35, x36, x37, x38, x39, x40, x41, x42, x43, x44, x45, x46, x47, x48, x49, x50, x51, x52, x53, x54, x55, x56, x57, x58, x59, x60, x61, x62;
    int32_t n1, n2, n3;
    uint32_t nd;
    x5 = fin(x2);
    x6 = fin(x3);
    x7 = fin(x1);
    x8 = x7 <= 0.0f ? x1 : 0.0f;
    x9 = fin(x8);
    x10 = 0.0f <= x7 ? x1 : 0.0f;
    x11 = fin(x10);
    lib::memset(fr, 0, 16);
    n1 = fr + 16;
    at<float>(fr + 12) = 1.0f;
    lib::memset(n1, 0, 16);
    n2 = fr + 32;
    at<float>(fr + 28) = 1.0f;
    slot::iosGetSinCosf(n2, x1, xd, nd, 0x133c5d0u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133c5d8u);
    slot::glBegin(8, fr, xd, nd, 0x133c5e0u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x133c5f4u);
    glColor4fv(p2, xd);
    if (x6 == 0.0f)
    {
        slot::glBegin(6, fr, xd, nd, 0x133c624u);
        slot::glVertex3f(0.0f, x4, 0.0f, fr, xd, nd, 0x133c634u);
        if (x9 < x11)
        {
            x12 = x8;
            x13 = x8;
            for (;;)
            {
                x14 = fin(x12) + 0.3141592f;
                slot::iosGetSinCosf(n2, x13, xd, nd, 0x133c65cu);
                x15 = at<float>(fr + 36);
                x16 = at<float>(fr + 32);
                at<float>(fr + 20) = x4;
                at<float>(fr + 16) = fin(x15) * x5;
                at<float>(fr + 24) = fin(x16) * x5;
                slot::glVertex3fv(n1, fr, xd, nd, 0x133c680u);
                if (x14 >= x11)
                    break;
                x12 = x14;
                x13 = x14;
            }
        }
        slot::iosGetSinCosf(n2, x10, xd, nd, 0x133c698u);
        x17 = at<float>(fr + 36);
        x18 = -x4;
        x19 = at<float>(fr + 32);
        at<float>(fr + 20) = x4;
        at<float>(fr + 16) = fin(x17) * x5;
        at<float>(fr + 24) = fin(x19) * x5;
        slot::glVertex3fv(n1, fr, xd, nd, 0x133c6c8u);
        slot::glEnd(fr, xd, nd, 0x133c6d0u);
        slot::glBegin(6, fr, xd, nd, 0x133c6d8u);
        slot::glVertex3f(0.0f, x18, 0.0f, fr, xd, nd, 0x133c6e8u);
        if (x9 < x11)
        {
            x20 = x8;
            x21 = x8;
            for (;;)
            {
                x22 = fin(x20) + 0.3141592f;
                slot::iosGetSinCosf(n2, x21, xd, nd, 0x133c714u);
                x23 = at<float>(fr + 36);
                x24 = at<float>(fr + 32);
                at<float>(fr + 20) = x18;
                at<float>(fr + 16) = fin(x23) * x5;
                at<float>(fr + 24) = fin(x24) * x5;
                slot::glVertex3fv(n1, fr, xd, nd, 0x133c738u);
                if (x22 >= x11)
                    break;
                x20 = x22;
                x21 = x22;
            }
        }
        slot::iosGetSinCosf(n2, x10, xd, nd, 0x133c750u);
        x25 = at<float>(fr + 36);
        x26 = at<float>(fr + 32);
        at<float>(fr + 20) = x18;
        at<float>(fr + 16) = fin(x25) * x5;
        at<float>(fr + 24) = fin(x26) * x5;
        slot::glVertex3fv(n1, fr, xd, nd, 0x133c774u);
        slot::glEnd(fr, xd, nd, 0x133c77cu);
    }
    else
    {
        slot::glBegin(5, fr, xd, nd, 0x133c610u);
        x27 = x8;
        for (;;)
        {
            x28 = fin(x27);
            if (x28 >= x11)
                break;
            slot::iosGetSinCosf(n2, x27, xd, nd, 0x133c790u);
            x29 = at<float>(fr + 36);
            x30 = at<float>(fr + 32);
            at<float>(fr + 4) = x4;
            at<float>(fr) = fin(x29) * x6;
            at<float>(fr + 8) = fin(x30) * x6;
            slot::glVertex3fv(fr, fr, xd, nd, 0x133c7b4u);
            x31 = at<float>(fr + 36);
            x32 = at<float>(fr + 32);
            at<float>(fr + 20) = x4;
            at<float>(fr + 16) = fin(x31) * x5;
            at<float>(fr + 24) = fin(x32) * x5;
            slot::glVertex3fv(n1, fr, xd, nd, 0x133c7d8u);
            x27 = x28 + 0.3141592f;
        }
        slot::iosGetSinCosf(n2, x10, xd, nd, 0x133c800u);
        x33 = at<float>(fr + 36);
        x34 = at<float>(fr + 32);
        at<float>(fr + 4) = x4;
        at<float>(fr) = fin(x33) * x6;
        at<float>(fr + 8) = fin(x34) * x6;
        slot::glVertex3fv(fr, fr, xd, nd, 0x133c828u);
        x35 = at<float>(fr + 36);
        x36 = at<float>(fr + 32);
        at<float>(fr + 20) = x4;
        at<float>(fr + 16) = fin(x35) * x5;
        at<float>(fr + 24) = fin(x36) * x5;
        slot::glVertex3fv(n1, fr, xd, nd, 0x133c84cu);
        slot::glEnd(fr, xd, nd, 0x133c854u);
        slot::glBegin(5, fr, xd, nd, 0x133c85cu);
        x18 = -x4;
        if (x9 < x11)
        {
            x37 = x8;
            x38 = x8;
            for (;;)
            {
                x39 = fin(x37) + 0.3141592f;
                slot::iosGetSinCosf(n2, x38, xd, nd, 0x133c88cu);
                x40 = at<float>(fr + 36);
                x41 = at<float>(fr + 32);
                at<float>(fr + 4) = x18;
                at<float>(fr) = fin(x40) * x6;
                at<float>(fr + 8) = fin(x41) * x6;
                slot::glVertex3fv(fr, fr, xd, nd, 0x133c8b0u);
                x42 = at<float>(fr + 36);
                x43 = at<float>(fr + 32);
                at<float>(fr + 20) = x18;
                at<float>(fr + 16) = fin(x42) * x5;
                at<float>(fr + 24) = fin(x43) * x5;
                slot::glVertex3fv(n1, fr, xd, nd, 0x133c8d4u);
                if (x39 >= x11)
                    break;
                x37 = x39;
                x38 = x39;
            }
        }
        slot::iosGetSinCosf(n2, x10, xd, nd, 0x133c8f4u);
        x44 = at<float>(fr + 36);
        x45 = at<float>(fr + 32);
        at<float>(fr + 4) = x18;
        at<float>(fr) = fin(x44) * x6;
        at<float>(fr + 8) = fin(x45) * x6;
        slot::glVertex3fv(fr, fr, xd, nd, 0x133c918u);
        x46 = at<float>(fr + 36);
        x47 = at<float>(fr + 32);
        at<float>(fr + 20) = x18;
        at<float>(fr + 16) = fin(x46) * x5;
        at<float>(fr + 24) = fin(x47) * x5;
        slot::glVertex3fv(n1, fr, xd, nd, 0x133c93cu);
        slot::glEnd(fr, xd, nd, 0x133c944u);
    }
    glColor4fv(p1, xd);
    slot::glBegin(5, fr, xd, nd, 0x133c954u);
    if (x7 >= 0.0f)
    {
        if (x7 >= 3.1415925f)
            goto L_133ca04;
        x48 = at<float>(fr + 36);
    }
    else
    {
        if (-3.1415925f >= x7)
            goto L_133ca04;
        x48 = at<float>(fr + 36);
    }
    x49 = fin(x48);
    x50 = fin(at<float>(fr + 32));
    x51 = x49 * x6;
    x52 = x50 * x6;
    at<float>(fr) = x51;
    at<float>(fr + 8) = x52;
    at<float>(fr + 16) = x49 * x5;
    at<float>(fr + 24) = x50 * x5;
    slot::glVertex3f(x51, x4, x52, fr, xd, nd, 0x133c9d4u);
    slot::glVertex3f(at<float>(fr + 16), x4, at<float>(fr + 24), fr, xd, nd, 0x133c9e4u);
    slot::glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr, xd, nd, 0x133c9f4u);
    slot::glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr, xd, nd, 0x133ca04u);
L_133ca04:;
    slot::glEnd(fr, xd, nd, 0x133ca0cu);
    slot::glBegin(5, fr, xd, nd, 0x133ca14u);
    if (x9 < x11)
    {
        x53 = x8;
        do
        {
            slot::iosGetSinCosf(n2, x53, xd, nd, 0x133ca38u);
            x53 = fin(x53) + 0.3141592f;
            x54 = fin(at<float>(fr + 36)) * x5;
            x55 = fin(at<float>(fr + 32)) * x5;
            at<float>(fr + 16) = x54;
            at<float>(fr + 24) = x55;
            slot::glVertex3f(x54, x4, x55, fr, xd, nd, 0x133ca64u);
            slot::glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr, xd, nd, 0x133ca74u);
        } while (x53 < x11);
    }
    slot::iosGetSinCosf(n2, x10, xd, nd, 0x133ca88u);
    x56 = fin(at<float>(fr + 36)) * x5;
    x57 = fin(at<float>(fr + 32)) * x5;
    at<float>(fr + 16) = x56;
    at<float>(fr + 24) = x57;
    slot::glVertex3f(x56, x4, x57, fr, xd, nd, 0x133cab0u);
    slot::glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr, xd, nd, 0x133cac0u);
    slot::glEnd(fr, xd, nd, 0x133cac8u);
    if (0.0f < x6)
    {
        slot::glBegin(5, fr, xd, nd, 0x133cae4u);
        if (x9 < x11)
        {
            do
            {
                slot::iosGetSinCosf(n2, x8, xd, nd, 0x133cb08u);
                x8 = fin(x8) + 0.3141592f;
                x58 = fin(at<float>(fr + 36)) * x6;
                x59 = fin(at<float>(fr + 32)) * x6;
                at<float>(fr) = x58;
                at<float>(fr + 8) = x59;
                slot::glVertex3f(x58, x4, x59, fr, xd, nd, 0x133cb34u);
                slot::glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr, xd, nd, 0x133cb44u);
            } while (x8 < x11);
        }
        slot::iosGetSinCosf(n2, x10, xd, nd, 0x133cb58u);
        x60 = fin(at<float>(fr + 36)) * x6;
        x61 = fin(at<float>(fr + 32)) * x6;
        at<float>(fr) = x60;
        at<float>(fr + 8) = x61;
        slot::glVertex3f(x60, x4, x61, fr, xd, nd, 0x133cb80u);
        slot::glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr, xd, nd, 0x133cb90u);
        slot::glEnd(fr, xd, nd, 0x133cb98u);
    }
    n3 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x62, nd, 0x133cba0u);
    r_f0 = x62;
    return n3;
}

// DebugDispTargetStatusForce (0x1341180)
int32_t DebugDispTargetStatusForce(int32_t n1)
{
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1341190u);
    return n2;
}

// DebugPrintf3D_InitContext (0x13411a0)
int32_t DebugPrintf3D_InitContext(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    float x1;
    const int32_t n3 = iosInitKPrintfContext3D(n1, n2, 0, 1, 0.5f, 0.75f, 1.0f, 1.0f, sp, x1);
    r_f0 = x1;
    return n3;
}

// DebugIsPlayer (0x1341570)
int32_t DebugIsPlayer(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1341580u);
    if (p1 == 0)
        return 0;
    const int32_t n3 = lib::strcmp(at<int32_t>(p1 + 304), g::a_01467530);
    if (n3 != 0)
        return 0;
    return 1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::sheetFsSetSpecialFs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c298u); nb::sheetFsSetSpecialFs(e.i(4), e.i(5)); }
void sheetFsSetSpecialFs_0x115c298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFsSetSpecialFs(m, c, r); }
void lift_d1::manager_sub_0115C2C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c2c0u); e.si(2, nb::manager_sub_0115C2C0(e.i(4), e.i(5))); }
void manager_sub_0115C2C0_0x115c2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115C2C0(m, c, r); }
void lift_d1::sheetFileGetDataAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cf90u); e.si(2, nb::sheetFileGetDataAdrs(e.i(4))); }
void sheetFileGetDataAdrs_0x115cf90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileGetDataAdrs(m, c, r); }
void lift_d1::sheetFileGetSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cfc0u); e.si(2, nb::sheetFileGetSize(e.i(4))); }
void sheetFileGetSize_0x115cfc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetFileGetSize(m, c, r); }
void lift_d1::manager_sub_0115DCD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115dcd0u); nb::manager_sub_0115DCD0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_0115DCD0_0x115dcd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115DCD0(m, c, r); }
void lift_d1::manager_sub_0115DF58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115df58u); nb::manager_sub_0115DF58(e.i(4), e.i(5), e.i(29)); }
void manager_sub_0115DF58_0x115df58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115DF58(m, c, r); }
void a6ad::sheetIdToName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec28u); e.si(2, nb::sheetIdToName(e.i(4))); }
void sheetIdToName_0x115ec28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::sheetIdToName(m, c, r); }
void lift_d1::sheetHeaderObjSearchSheetId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec48u); e.si(2, nb::sheetHeaderObjSearchSheetId(e.i(4))); }
void sheetHeaderObjSearchSheetId_0x115ec48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetHeaderObjSearchSheetId(m, c, r); }
void lift_d1::sheetMgrSheetHeaderSearchSheetDataObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec60u); e.si(2, nb::sheetMgrSheetHeaderSearchSheetDataObj(e.i(4), e.i(5))); }
void sheetMgrSheetHeaderSearchSheetDataObj_0x115ec60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrSheetHeaderSearchSheetDataObj(m, c, r); }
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
void lift_d1::sheetMgrChkStageIndexResolve(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ee68u); e.si(2, nb::sheetMgrChkStageIndexResolve(e.i(4))); }
void sheetMgrChkStageIndexResolve_0x115ee68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrChkStageIndexResolve(m, c, r); }
void lift_d1::sheetMgrSetNoWaitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa20u); nb::sheetMgrSetNoWaitMode(e.i(4)); }
void sheetMgrSetNoWaitMode_0x115fa20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrSetNoWaitMode(m, c, r); }
void a6ad::getSheetDebugNoLoadMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fe30u); e.si(2, nb::getSheetDebugNoLoadMode()); }
void getSheetDebugNoLoadMode_0x115fe30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSheetDebugNoLoadMode(m, c, r); }
void a6ad::getDebPcWinSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160160u); e.si(2, nb::getDebPcWinSw()); }
void getDebPcWinSw_0x1160160(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebPcWinSw(m, c, r); }
void a6ad::GetDebPcWinSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160170u); e.si(2, nb::GetDebPcWinSw()); }
void GetDebPcWinSw_0x1160170(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebPcWinSw(m, c, r); }
void a6ad::getDebPcWinType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160180u); e.si(2, nb::getDebPcWinType()); }
void getDebPcWinType_0x1160180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebPcWinType(m, c, r); }
void a6ad::GetDebPcWinType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160190u); e.si(2, nb::GetDebPcWinType()); }
void GetDebPcWinType_0x1160190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebPcWinType(m, c, r); }
void a6ad::getDebPcWinCategory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601a0u); e.si(2, nb::getDebPcWinCategory()); }
void getDebPcWinCategory_0x11601a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebPcWinCategory(m, c, r); }
void a6ad::GetDebPcWinCategory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601b0u); e.si(2, nb::GetDebPcWinCategory()); }
void GetDebPcWinCategory_0x11601b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebPcWinCategory(m, c, r); }
void lift_d1::SetVSMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160c20u); float r1; e.si(2, nb::SetVSMatrix(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetVSMatrix_0x1160c20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetVSMatrix(m, c, r); }
void a6ad::SetDefaultViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160c58u); e.sf(0, nb::SetDefaultViewContext(e.i(4), e.i(5), e.i(6))); }
void SetDefaultViewContext_0x1160c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDefaultViewContext(m, c, r); }
void a6ad::SetViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160cc8u); e.sf(0, nb::SetViewContext(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void SetViewContext_0x1160cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetViewContext(m, c, r); }
void lift_d1::manager_sub_01162570(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162570u); e.sf(0, nb::manager_sub_01162570(e.i(4), e.i(5), e.i(6))); }
void manager_sub_01162570_0x1162570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162570(m, c, r); }
void lift_d1::manager_sub_011629B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629b8u); e.si(2, nb::manager_sub_011629B8(e.i(4))); }
void manager_sub_011629B8_0x11629b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629B8(m, c, r); }
void lift_d1::manager_sub_011629E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629e8u); e.si(2, nb::manager_sub_011629E8(e.i(4))); }
void manager_sub_011629E8_0x11629e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629E8(m, c, r); }
void a6ad::manager_sub_01162A38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162a38u); e.si(2, nb::manager_sub_01162A38()); }
void manager_sub_01162A38_0x1162a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01162A38(m, c, r); }
void lift_d1::get_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f10u); e.si(2, nb::get_clip_screen(e.i(4))); }
void get_clip_screen_0x1162f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_screen(m, c, r); }
void lift_d1::get_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f18u); e.si(2, nb::get_transform_matrix_set(e.i(4))); }
void get_transform_matrix_set_0x1162f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_transform_matrix_set(m, c, r); }
void lift_d1::create_original_view_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f20u); nb::create_original_view_matrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void create_original_view_matrix_0x1162f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_original_view_matrix(m, c, r); }
void lift_d1::manager_sub_01162F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f38u); e.si(2, nb::manager_sub_01162F38(e.i(4))); }
void manager_sub_01162F38_0x1162f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162F38(m, c, r); }
void lift_d1::manager_sub_01163958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163958u); nb::manager_sub_01163958(e.i(4), e.i(5), e.i(6), e.l(7), e.i(8), e.i(9)); }
void manager_sub_01163958_0x1163958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01163958(m, c, r); }
void lift_d1::manager_sub_011641E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11641e0u); e.si(2, nb::manager_sub_011641E0(e.i(4), e.l(5))); }
void manager_sub_011641E0_0x11641e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011641E0(m, c, r); }
void lift_d1::manager_sub_01164260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164260u); e.si(2, nb::manager_sub_01164260(e.i(4))); }
void manager_sub_01164260_0x1164260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164260(m, c, r); }
void lift_d1::set_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164368u); nb::set_screen_size(e.i(4), e.i(5), e.i(6)); }
void set_screen_size_0x1164368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_screen_size(m, c, r); }
void lift_d1::set_screen_wide_and_progressive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164468u); e.sf(0, nb::set_screen_wide_and_progressive(e.i(4), e.i(5))); }
void set_screen_wide_and_progressive_0x1164468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_screen_wide_and_progressive(m, c, r); }
void lift_d1::set_view_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644c8u); nb::set_view_angle(e.i(4), e.f(12)); }
void set_view_angle_0x11644c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_view_angle(m, c, r); }
void lift_d1::set_scissor_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644d0u); nb::set_scissor_screen_size(e.i(4), e.i(5), e.i(6), e.i(7)); }
void set_scissor_screen_size_0x11644d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_scissor_screen_size(m, c, r); }
void lift_d1::get_screen_width(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644f0u); e.si(2, nb::get_screen_width(e.i(4))); }
void get_screen_width_0x11644f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_width(m, c, r); }
void lift_d1::get_screen_height(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644f8u); e.si(2, nb::get_screen_height(e.i(4))); }
void get_screen_height_0x11644f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_height(m, c, r); }
void lift_d1::get_aspect_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164500u); e.sf(0, nb::get_aspect_ratio(e.i(4))); }
void get_aspect_ratio_0x1164500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_aspect_ratio(m, c, r); }
void lift_d1::get_view_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164530u); e.sf(0, nb::get_view_angle(e.i(4))); }
void get_view_angle_0x1164530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_angle(m, c, r); }
void lift_d1::get_dist_from_eye_to_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164538u); float r1; e.si(2, nb::get_dist_from_eye_to_screen(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void get_dist_from_eye_to_screen_0x1164538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_dist_from_eye_to_screen(m, c, r); }
void lift_d1::get_near_clip_z_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164558u); e.sf(0, nb::get_near_clip_z_clip_screen()); }
void get_near_clip_z_clip_screen_0x1164558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_near_clip_z_clip_screen(m, c, r); }
void lift_d1::get_far_clip_z_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164570u); e.sf(0, nb::get_far_clip_z_clip_screen()); }
void get_far_clip_z_clip_screen_0x1164570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_far_clip_z_clip_screen(m, c, r); }
void lift_d1::get_z_buf_min_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164588u); e.sf(0, nb::get_z_buf_min_clip_screen()); }
void get_z_buf_min_clip_screen_0x1164588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_z_buf_min_clip_screen(m, c, r); }
void lift_d1::get_z_buf_max_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164598u); e.sf(0, nb::get_z_buf_max_clip_screen()); }
void get_z_buf_max_clip_screen_0x1164598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_z_buf_max_clip_screen(m, c, r); }
void a9ad::create_original_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11645b0u); float r1; e.si(2, nb::create_original_clip_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void create_original_clip_matrix_0x11645b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::create_original_clip_matrix(m, c, r); }
void lift_d1::create_directX_projection_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164768u); float r1; e.si(2, nb::create_directX_projection_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void create_directX_projection_matrix_0x1164768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_directX_projection_matrix(m, c, r); }
void a6ad::get_screen_size_scale_screen_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164848u); e.si(2, nb::get_screen_size_scale_screen_matrix()); }
void get_screen_size_scale_screen_matrix_0x1164848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_screen_size_scale_screen_matrix(m, c, r); }
void lift_d1::manager_sub_01164858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164858u); float r1; e.si(2, nb::manager_sub_01164858(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01164858_0x1164858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164858(m, c, r); }
void a7ad::manager_sub_011648D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11648d0u); nb::manager_sub_011648D0(e.i(4), e.f(12)); }
void manager_sub_011648D0_0x11648d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_011648D0(m, c, r); }
void lift_d1::manager_sub_011649C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11649c0u); nb::manager_sub_011649C0(e.i(4)); }
void manager_sub_011649C0_0x11649c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011649C0(m, c, r); }
void lift_d1::manager_sub_01164A10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164a10u); float r1; e.si(2, nb::manager_sub_01164A10(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void manager_sub_01164A10_0x1164a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164A10(m, c, r); }
void lift_d1::manager_sub_01164AC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ac0u); e.sf(0, nb::manager_sub_01164AC0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void manager_sub_01164AC0_0x1164ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164AC0(m, c, r); }
void lift_d1::manager_sub_01164BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164bc0u); nb::manager_sub_01164BC0(e.i(4), e.i(5), e.i(6)); }
void manager_sub_01164BC0_0x1164bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164BC0(m, c, r); }
void lift_d1::get_scissor_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ca8u); e.si(2, nb::get_scissor_clip_matrix(e.i(4), e.i(5))); }
void get_scissor_clip_matrix_0x1164ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_scissor_clip_matrix(m, c, r); }
void lift_d1::get_WV_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cb8u); e.si(2, nb::get_WV_matrix(e.i(4))); }
void get_WV_matrix_0x1164cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_WV_matrix(m, c, r); }
void lift_d1::manager_sub_011662C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11662c8u); e.sf(0, nb::manager_sub_011662C8(e.i(4), e.i(5), e.f(0), e.i(29))); }
void manager_sub_011662C8_0x11662c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011662C8(m, c, r); }
void lift_d1::InitDamageClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166da0u); nb::InitDamageClass(e.i(4)); }
void InitDamageClass_0x1166da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDamageClass(m, c, r); }
void a6ad::SetDamageOffsetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e10u); e.si(2, nb::SetDamageOffsetStatus(e.i(4), e.i(5), e.i(6), e.f(12))); }
void SetDamageOffsetStatus_0x1166e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDamageOffsetStatus(m, c, r); }
void a6ad::SetDamageClassJudgeExternalFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e40u); e.si(2, nb::SetDamageClassJudgeExternalFunc(e.i(4), e.i(5))); }
void SetDamageClassJudgeExternalFunc_0x1166e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDamageClassJudgeExternalFunc(m, c, r); }
void lift_d1::DecreaseDamageLockTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e50u); e.si(2, nb::DecreaseDamageLockTime(e.i(4), e.f(12))); }
void DecreaseDamageLockTime_0x1166e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DecreaseDamageLockTime(m, c, r); }
void lift_d1::InitDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166ec8u); nb::InitDamageLetter(); }
void InitDamageLetter_0x1166ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDamageLetter(m, c, r); }
void lift_d1::manager_sub_01166F08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166f08u); e.si(2, nb::manager_sub_01166F08(e.i(4), e.i(29))); }
void manager_sub_01166F08_0x1166f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01166F08(m, c, r); }
void lift_d1::manager_sub_01167010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167010u); e.si(2, nb::manager_sub_01167010(e.i(4))); }
void manager_sub_01167010_0x1167010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167010(m, c, r); }
void a6ad::ps2__SetMultiCastLetterReceiverInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167038u); e.si(2, nb::_SetMultiCastLetterReceiverInfo(e.i(4), e.i(5), e.i(6), e.i(7))); }
void ps2__SetMultiCastLetterReceiverInfo_0x1167038(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2__SetMultiCastLetterReceiverInfo(m, c, r); }
void lift_d1::manager_sub_01167060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167060u); e.si(2, nb::manager_sub_01167060(e.i(4))); }
void manager_sub_01167060_0x1167060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167060(m, c, r); }
void a6ad::ps2__SetLetterKindVariable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167080u); e.si(2, nb::_SetLetterKindVariable(e.i(4), e.i(5), e.i(6))); }
void ps2__SetLetterKindVariable_0x1167080(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2__SetLetterKindVariable(m, c, r); }
void a6ad::GetLetterKindVariableData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167098u); e.si(2, nb::GetLetterKindVariableData(e.i(4))); }
void GetLetterKindVariableData_0x1167098(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLetterKindVariableData(m, c, r); }
void getDamageEnableTargetLayoutClass_0x11670a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11670a0u); e.si(2, nb::getDamageEnableTargetLayoutClass(e.i(4), e.i(29))); }
void lift_d1::manager_sub_01167108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167108u); e.si(2, nb::manager_sub_01167108(e.i(4), e.i(29))); }
void manager_sub_01167108_0x1167108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167108(m, c, r); }
void lift_d1::GetDamageDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167138u); e.si(2, nb::GetDamageDefByName(e.i(4), e.i(5))); }
void GetDamageDefByName_0x1167138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDamageDefByName(m, c, r); }
void a6ad::GetAnimationFogDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11675a0u); e.si(2, nb::GetAnimationFogDefByName(e.i(4), e.i(5))); }
void GetAnimationFogDefByName_0x11675a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationFogDefByName(m, c, r); }
void lift_d1::ResetAnimeFrameTableInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11692a8u); nb::ResetAnimeFrameTableInfo(e.i(4), e.i(5), e.i(6)); }
void ResetAnimeFrameTableInfo_0x11692a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetAnimeFrameTableInfo(m, c, r); }
void a6ad::getSETriggerTestMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11694d8u); e.si(2, nb::getSETriggerTestMode()); }
void getSETriggerTestMode_0x11694d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSETriggerTestMode(m, c, r); }
void a6ad::AnimeTableInfoDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11694e8u); e.si(2, nb::AnimeTableInfoDebugMode(e.i(4))); }
void AnimeTableInfoDebugMode_0x11694e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AnimeTableInfoDebugMode(m, c, r); }
void a7ad::getBootParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169648u); e.si(2, nb::getBootParent(e.i(4), e.i(29))); }
void getBootParent_0x1169648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getBootParent(m, c, r); }
void lift_d1::getEditWorkInitData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c30u); e.si(2, nb::getEditWorkInitData(e.i(4))); }
void getEditWorkInitData_0x1169c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getEditWorkInitData(m, c, r); }
void a6ad::getEditWorkDebugHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c50u); e.si(2, nb::getEditWorkDebugHeader(e.i(4))); }
void getEditWorkDebugHeader_0x1169c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEditWorkDebugHeader(m, c, r); }
void a6ad::getEditWorkDebugData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c70u); e.si(2, nb::getEditWorkDebugData(e.i(4))); }
void getEditWorkDebugData_0x1169c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEditWorkDebugData(m, c, r); }
void lift_d1::getPointDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d18u); e.si(2, nb::getPointDataHeader(e.i(4))); }
void getPointDataHeader_0x1169d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPointDataHeader(m, c, r); }
void lift_d1::getLineDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d30u); e.si(2, nb::getLineDataHeader(e.i(4))); }
void getLineDataHeader_0x1169d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLineDataHeader(m, c, r); }
void lift_d1::getPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d48u); e.si(2, nb::getPointData(e.i(4), e.i(5))); }
void getPointData_0x1169d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPointData(m, c, r); }
void lift_d1::getConnectLineArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d88u); e.si(2, nb::getConnectLineArray(e.i(4), e.i(5))); }
void getConnectLineArray_0x1169d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getConnectLineArray(m, c, r); }
void lift_d1::getLineData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169de0u); e.si(2, nb::getLineData(e.i(4), e.i(5))); }
void getLineData_0x1169de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLineData(m, c, r); }
void lift_d1::getRootDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e20u); e.si(2, nb::getRootDataHeader(e.i(4))); }
void getRootDataHeader_0x1169e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRootDataHeader(m, c, r); }
void lift_d1::getGoalDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e38u); e.si(2, nb::getGoalDataHeader(e.i(4))); }
void getGoalDataHeader_0x1169e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getGoalDataHeader(m, c, r); }
void lift_d1::getSubDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e50u); e.si(2, nb::getSubDataHeader(e.i(4))); }
void getSubDataHeader_0x1169e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSubDataHeader(m, c, r); }
void lift_d1::getRootPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e68u); e.si(2, nb::getRootPointData(e.i(4), e.i(5))); }
void getRootPointData_0x1169e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRootPointData(m, c, r); }
void lift_d1::getGoalPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169ea8u); e.si(2, nb::getGoalPointData(e.i(4), e.i(5))); }
void getGoalPointData_0x1169ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getGoalPointData(m, c, r); }
void lift_d1::getSubPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169ee8u); e.si(2, nb::getSubPointData(e.i(4), e.i(5))); }
void getSubPointData_0x1169ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSubPointData(m, c, r); }
void lift_d1::getChildGoalPointIdxArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169f28u); e.si(2, nb::getChildGoalPointIdxArray(e.i(4), e.i(5))); }
void getChildGoalPointIdxArray_0x1169f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getChildGoalPointIdxArray(m, c, r); }
void lift_d1::getChildSubPointIdxArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169f80u); e.si(2, nb::getChildSubPointIdxArray(e.i(4), e.i(5))); }
void getChildSubPointIdxArray_0x1169f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getChildSubPointIdxArray(m, c, r); }
void lift_d1::getInterestDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169fd8u); e.si(2, nb::getInterestDataHeader(e.i(4))); }
void getInterestDataHeader_0x1169fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestDataHeader(m, c, r); }
void lift_d1::getInterestPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169ff0u); e.si(2, nb::getInterestPointData(e.i(4), e.i(5))); }
void getInterestPointData_0x1169ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestPointData(m, c, r); }
void lift_d1::getDeadDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a028u); e.si(2, nb::getDeadDataHeader(e.i(4))); }
void getDeadDataHeader_0x116a028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDeadDataHeader(m, c, r); }
void lift_d1::getDeadPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a040u); e.si(2, nb::getDeadPointData(e.i(4), e.i(5))); }
void getDeadPointData_0x116a040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDeadPointData(m, c, r); }
void lift_d1::getLayoutDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a080u); e.si(2, nb::getLayoutDataHeader(e.i(4))); }
void getLayoutDataHeader_0x116a080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLayoutDataHeader(m, c, r); }
void lift_d1::getLayoutPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a098u); e.si(2, nb::getLayoutPointData(e.i(4), e.i(5))); }
void getLayoutPointData_0x116a098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLayoutPointData(m, c, r); }
void lift_d1::rintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116ad80u); e.sf(0, nb::rintf(e.f(12), e.i(29))); }
void rintf_0x116ad80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::rintf(m, c, r); }
void disphalfarc_0x133c230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c230u); nb::disphalfarc(e.i(4), e.f(12), e.f(13), e.i(29)); }
void disphalfarcpillar_0x133c508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c508u); float r1; e.si(2, nb::disphalfarcpillar(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void a7ad::DebugDispTargetStatusForce(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341180u); e.si(2, nb::DebugDispTargetStatusForce(e.i(5))); }
void DebugDispTargetStatusForce_0x1341180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DebugDispTargetStatusForce(m, c, r); }
void DebugPrintf3D_InitContext_0x13411a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13411a0u); float r1; e.si(2, nb::DebugPrintf3D_InitContext(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a6ad::DebugGetMutekiMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341310u); e.si(2, nb::DebugGetMutekiMode()); }
void DebugGetMutekiMode_0x1341310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugGetMutekiMode(m, c, r); }
void a7ad::DebugIsPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341570u); e.si(2, nb::DebugIsPlayer(e.i(4), e.i(29))); }
void DebugIsPlayer_0x1341570(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DebugIsPlayer(m, c, r); }
void a6ad::getForceMemoryAllocSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341650u); e.si(2, nb::getForceMemoryAllocSize()); }
void getForceMemoryAllocSize_0x1341650(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getForceMemoryAllocSize(m, c, r); }
void a6ad::getStatusMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13416f8u); e.si(2, nb::getStatusMode()); }
void getStatusMode_0x13416f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStatusMode(m, c, r); }
void a6ad::getDispCollisionPerfFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341708u); e.si(2, nb::getDispCollisionPerfFlag()); }
void getDispCollisionPerfFlag_0x1341708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDispCollisionPerfFlag(m, c, r); }
void a6ad::getPrintfPerfWarning(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341718u); e.si(2, nb::getPrintfPerfWarning()); }
void getPrintfPerfWarning_0x1341718(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPrintfPerfWarning(m, c, r); }
void a6ad::is_disp_debug_object_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341758u); e.si(2, nb::is_disp_debug_object_info()); }
void is_disp_debug_object_info_0x1341758(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_disp_debug_object_info(m, c, r); }
void a6ad::getCollisionDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341768u); e.si(2, nb::getCollisionDispMode()); }
void getCollisionDispMode_0x1341768(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionDispMode(m, c, r); }
void a6ad::getGetMutekiMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341778u); e.si(2, nb::getGetMutekiMode()); }
void getGetMutekiMode_0x1341778(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGetMutekiMode(m, c, r); }
void a6ad::getPlayerPowerDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341788u); e.si(2, nb::getPlayerPowerDisp()); }
void getPlayerPowerDisp_0x1341788(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerPowerDisp(m, c, r); }
void a6ad::getPlayerPowerMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341798u); e.si(2, nb::getPlayerPowerMax()); }
void getPlayerPowerMax_0x1341798(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerPowerMax(m, c, r); }
void a6ad::getGripCalcCancelMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13417a8u); e.si(2, nb::getGripCalcCancelMode()); }
void getGripCalcCancelMode_0x13417a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGripCalcCancelMode(m, c, r); }
#endif
