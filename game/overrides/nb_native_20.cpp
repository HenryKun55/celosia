// nb_native_20.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
        glVertex3f(0.0f, x4, 0.0f, fr);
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
        glVertex3f(0.0f, x18, 0.0f, fr);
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
    glVertex3f(x51, x4, x52, fr);
    glVertex3f(at<float>(fr + 16), x4, at<float>(fr + 24), fr);
    glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr);
    glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr);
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
            glVertex3f(x54, x4, x55, fr);
            glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr);
        } while (x53 < x11);
    }
    slot::iosGetSinCosf(n2, x10, xd, nd, 0x133ca88u);
    x56 = fin(at<float>(fr + 36)) * x5;
    x57 = fin(at<float>(fr + 32)) * x5;
    at<float>(fr + 16) = x56;
    at<float>(fr + 24) = x57;
    glVertex3f(x56, x4, x57, fr);
    glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr);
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
                glVertex3f(x58, x4, x59, fr);
                glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr);
            } while (x8 < x11);
        }
        slot::iosGetSinCosf(n2, x10, xd, nd, 0x133cb58u);
        x60 = fin(at<float>(fr + 36)) * x6;
        x61 = fin(at<float>(fr + 32)) * x6;
        at<float>(fr) = x60;
        at<float>(fr + 8) = x61;
        glVertex3f(x60, x4, x61, fr);
        glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr);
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

// gamecore_sub_013417B8 (0x13417b8)
int32_t gamecore_sub_013417B8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13417c8u);
    const uint64_t w1 = at<uint64_t>(n2) & 0xf80000000ull;
    if (w1 == 0x300000000ull || w1 == 0x500000000ull)
        return 1;
    return 0;
}

// gamecore_sub_01341CA8 (0x1341ca8)
int32_t gamecore_sub_01341CA8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1341cb8u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x200000000ull)
    {
        if (w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull)
            return 0;
        if (w2 != 0x380000000ull && w3 != 0x4000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x6c000000ull && w3 != 0x24000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// GAMEUTIL_set_col_plane_info (0x1342528)
void GAMEUTIL_set_col_plane_info(gptr<S6471> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = n1;
    if (n1 == 0)
    {
        p1->i32_0000 = 0;
        p1->i32_0004 = 0;
        p1->i32_0008 = 0;
        p1->u64_0010 = 0ull;
        p1->q_0020 = g::q_001e0fb0;
        p1->q_0030 = g::q_001e0fd0;
        q128 q1 = g::q_001e0fd0;
        p1->i32_0050 = 0;
        p1->q_0040 = q1;
        return;
    }
    const int32_t n2 = GAMEUTIL_get_parent_object(n1, fr);
    int32_t n3;
    uint32_t nd;
    float xd;
    if (n2 == 0)
        n3 = n1;
    else
    {
        const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x1342570u);
        const int32_t n4 = p2 == 0 ? int32_t(-1000000) : int32_t(at<int16_t>(p2 + 880));
        n3 = n4 != 3 ? n1 : n2;
    }
    const int32_t n5 = GAMEUTIL_get_parent_collision_attribute((uint32_t)p1 + 16, n3, fr);
    p1->i32_0008 = n5;
    if (n5 != 1)
    {
        p1->i32_0008 = 0;
        at<uint64_t>((uint32_t)p1 + 16) = 0ull;
        p1->q_0020 = g::q_001e0fb0;
        p1->q_0030 = g::q_001e0fd0;
        q128 q2 = g::q_001e0fd0;
        p1->i32_0050 = 0;
        p1->q_0040 = q2;
    }
    else
    {
        const int32_t n6 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13425b4u);
        p1->i32_0050 = n6 + 192;
        const int32_t n7 = slot::GetGeometryPointerSurfacePlane(n6 + 192, fr, xd, nd, 0x13425c4u);
        const int32_t n8 = p1->i32_0050;
        p1->q_0020 = at<q128>(n7);
        slot::GetGeometryPointerPosition((uint32_t)p1 + 48, n8, fr, xd, nd, 0x13425d8u);
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13425e0u);
        p1->q_0040 = at<q128>(at<int32_t>(p3 + 308));
    }
    p1->i32_0004 = 1;
}

// convert_from_slide_bar_value_to_ratio (0x1342a48)
float convert_from_slide_bar_value_to_ratio(int32_t n1, float x1, float x2)
{
    if (n1 == 8)
        return 1.0f;
    if (n1 >= 8)
    {
        const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        return GAMEUTIL_get_interp_value(x2, 1.0f, x3);
    }
    const float x4 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
    return GAMEUTIL_get_interp_value(1.0f, x1, x4);
}

// GAMEUTIL_get_sight_on_angle_vel_ratio_float (0x1342ba0)
float GAMEUTIL_get_sight_on_angle_vel_ratio_float()
{
    const int32_t n1 = g::i32_01465618;
    float x1;
    if (n1 == 8)
        x1 = 1.0f;
    else
    {
        if (n1 < 8)
        {
            const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
            x1 = GAMEUTIL_get_interp_value(1.0f, 0.5f, x3);
            return x1;
        }
        const float x2 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        x1 = GAMEUTIL_get_interp_value(2.0f, 1.0f, x2);
    }
    return x1;
}

// GAMEUTIL_get_obj_from_stagelayout_sheet (0x1342e40)
int32_t GAMEUTIL_get_obj_from_stagelayout_sheet(gptr<S6477> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3;
    if (p2 == 0)
    {
        p3 = 0;
        return at<int32_t>(p3 + 72);
    }
    if (p2 == g::i32_001e0ed4)
    {
        p3 = 0;
        return at<int32_t>(p3 + 72);
    }
    p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return at<int32_t>(p3 + 72);
}

// GAMEUTIL_get_object_scale (0x1342ea0)
void GAMEUTIL_get_object_scale(gptr<S6478> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1342ec0u);
        if (p2 != 0)
        {
            p1->q_0000 = at<q128>(p2 + 144);
            return;
        }
    }
    p1->q_0000 = g::q_001e0fe0;
}

// GAMEUTIL_is_push_or_down_1p_button (0x1342ef8)
int32_t GAMEUTIL_is_push_or_down_1p_button(int32_t n1, uint32_t n2)
{
    uint32_t n3, n4;
    if (n1 != 1)
    {
        if (n1 != 2)
        {
            if (n1 != 3)
            {
                if ((g::i32_0118d680 & 1 << (n2 & 0x1fu)) == 0)
                    return 0;
                return 1;
            }
            n3 = g::i32_0118d690;
            n4 = 1 << (n2 & 0x1fu);
        }
        else
        {
            n3 = g::i32_0118d68c;
            n4 = 1 << (n2 & 0x1fu);
        }
    }
    else
    {
        n3 = g::i32_0118d688;
        n4 = 1 << (n2 & 0x1fu);
    }
    if ((n3 & n4) != 0)
        return 1;
    return 0;
}

// GAMEUTIL_get_1p_left_analog_input (0x1342f80)
float GAMEUTIL_get_1p_left_analog_input(int32_t n1, int32_t n2, uint32_t sp)
{
    return GAMEUTIL_get_1p_left_analog_input_extend(n1, n2, 1, 0.39999998f, sp);
}

// GAMEUTIL_get_1p_left_analog_input_extend (0x1342fa8)
float GAMEUTIL_get_1p_left_analog_input_extend(gptr<S6485> p1, gptr<S6486> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2;
    if (n1 != 1)
    {
        iosPadGetXZInputLwithThresholdIndepAxis(fr, g::a_0118d680, x1);
        x2 = at<float>(fr);
    }
    else
    {
        iosPadGetXZInputLwithThreshold(fr, g::a_0118d680, x1);
        x2 = at<float>(fr);
    }
    const float x3 = at<float>(fr + 8);
    p1->f32_0000 = x2;
    p2->f32_0000 = x3;
    return x2;
}

// GAMEUTIL_get_1p_right_analog_input (0x1343010)
void GAMEUTIL_get_1p_right_analog_input(gptr<S6487> p1, gptr<S1253> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    iosPadGetXZInputR(fr, g::a_0118d680);
    const float x1 = at<float>(fr + 8);
    p1->f32_0000 = at<float>(fr);
    p2->f32_0000 = x1;
}

// GAMEUTIL_get_character_type (0x1343160)
int32_t GAMEUTIL_get_character_type(int32_t n1)
{
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343174u);
        if (p1 != 0)
            return at<int16_t>(p1 + 880);
    }
    return -1000000;
}

// GAMEUTIL_get_object_move_noise (0x13431a0)
float GAMEUTIL_get_object_move_noise(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr) = 0;
    const int32_t n2 = GAMEUTIL_is_horse_obj_contact_ground(fr, n1);
    float x1;
    if (n2 != 1)
        x1 = 0.5f;
    else
    {
        const int32_t n3 = GAMEUTIL_get_horse_move_status(0, at<int32_t>(fr));
        if (n3 == n2)
            return 0.29999998f;
        x1 = 1.0f;
    }
    return x1;
}

// GAMEUTIL_is_swimming_now (0x1343290)
int32_t GAMEUTIL_is_swimming_now(int32_t n1)
{
    int32_t n2, n3, n4;
    uint32_t nd, p1;
    float xd;
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x13432b8u);
        n3 = at<int32_t>(p1 + 1872);
        if (n3 == at<int32_t>(linked<0x13432b8u, 0x13432c0u>()) || n3 == at<int32_t>(linked<0x13432ccu, 0x13432d0u>()))
        {
            n4 = 1;
            goto L_13432ec;
        }
        if (n3 == at<int32_t>(linked<0x13432d8u, 0x13432dcu>()))
            return 1;
    }
    n4 = 0;
L_13432ec:;
    return n4;
}

// GAMEUTIL_is_floating_now (0x1343300)
int32_t GAMEUTIL_is_floating_now(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2, n3, n4, n5;
    uint32_t nd, p1;
    float xd;
    n2 = GAMEUTIL_check_parent_flag(n1, fr);
    if (n2 == 0)
    {
        n3 = GAMEUTIL_is_player_obj(n1);
        if (n3 == 1)
        {
            p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343338u);
            n4 = at<int32_t>(p1 + 1872);
            if (n4 == at<int32_t>(linked<0x1343338u, 0x1343340u>()) || n4 == at<int32_t>(linked<0x134334cu, 0x1343350u>()) || n4 == at<int32_t>(linked<0x1343358u, 0x134335cu>()))
            {
                n5 = 1;
                goto L_134336c;
            }
        }
        n5 = 0;
L_134336c:;
        if (n5 == 0)
            return 1;
    }
    return 0;
}

// GAMEUTIL_is_player_obj (0x1343468)
int32_t GAMEUTIL_is_player_obj(int32_t n1)
{
    int32_t n2;
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134347cu);
        if (p1 != 0)
        {
            n2 = at<int16_t>(p1 + 880);
            return (int32_t)((n2 ^ 2) == 0);
        }
    }
    n2 = -1000000;
    return (int32_t)((n2 ^ 2) == 0);
}

// GAMEUTIL_is_player_obj_standing_on_horse (0x13434b0)
int32_t GAMEUTIL_is_player_obj_standing_on_horse(int32_t n1)
{
    uint32_t nd, p1, p2;
    float xd;
    int32_t n2, n4;
    if (n1 != 0)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x13434ccu);
        if (p1 != 0)
        {
            n2 = at<int16_t>(p1 + 880);
            goto L_13434e8;
        }
    }
    n2 = -1000000;
L_13434e8:;
    if (n2 != 2)
        return 0;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13434fcu);
    n4 = at<int32_t>(p2 + 1872);
    if (n4 == at<int32_t>(linked<0x13434fcu, 0x1343504u>()) || n4 == at<int32_t>(linked<0x1343510u, 0x1343514u>()) || n4 == at<int32_t>(linked<0x1343520u, 0x1343524u>()) || n4 == at<int32_t>(linked<0x1343530u, 0x1343534u>()) || n4 == at<int32_t>(linked<0x1343540u, 0x1343544u>()))
        return 1;
    if (n4 != at<int32_t>(linked<0x1343550u, 0x1343554u>()))
        return 0;
    return 1;
}

// GAMEUTIL_get_weapon_release_position_of_player_obj (0x1343578)
int32_t GAMEUTIL_get_weapon_release_position_of_player_obj(gptr<S3362> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p2, p3;
    float xd;
    int32_t n2;
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x13435a0u);
        if (p2 != 0)
        {
            n2 = at<int16_t>(p2 + 880);
            goto L_13435b8;
        }
    }
    n2 = -1000000;
L_13435b8:;
    if (n2 != 2)
    {
        p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13435e8u);
        p1->q_0000 = at<q128>(at<int32_t>(p3 + 308));
        return 0;
    }
    GetMotionNodePos(p1, n1, 65536, 0, fr);
    return 1;
}

// GAMEUTIL_is_horse_obj (0x1343770)
int32_t GAMEUTIL_is_horse_obj(int32_t n1)
{
    int32_t n2;
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343784u);
        if (p1 != 0)
        {
            n2 = at<int16_t>(p1 + 880);
            return (int32_t)((n2 ^ 3) == 0);
        }
    }
    n2 = -1000000;
    return (int32_t)((n2 ^ 3) == 0);
}

// GAMEUTIL_get_riding_horse_object (0x13437b8)
int32_t GAMEUTIL_get_riding_horse_object(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13437ccu);
    if (p1 == 0)
        return 0;
    const int32_t n2 = at<int32_t>(p1 + 2384);
    if (n1 != n2)
        return n2;
    return 0;
}

// GAMEUTIL_is_horse_obj_contact_ground (0x13437f8)
int32_t GAMEUTIL_is_horse_obj_contact_ground(gptr<S6519> p1, int32_t n1)
{
    uint32_t nd, p2, p3;
    float xd;
    int32_t n2, n3, n4;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1343824u);
    if (p2 == 0)
        n2 = 0;
    else
    {
        n2 = at<int32_t>(p2 + 2384);
        if (n1 == n2)
            n2 = 0;
    }
    if (n2 != 0)
        n3 = 1;
    else
    {
        if (n1 != 0)
        {
            p3 = slot::GetCharacterClass(n1, xd, nd, 0x1343854u);
            if (p3 != 0)
            {
                n4 = at<int16_t>(p3 + 880);
                goto L_1343870;
            }
        }
        n4 = -1000000;
L_1343870:;
        if (n4 != 3)
            n3 = 0;
        else
        {
            n2 = n1;
            n3 = 1;
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        return n3;
    }
    return n3;
}

// GAMEUTIL_get_horse_move_status (0x13438b0)
int32_t GAMEUTIL_get_horse_move_status(gptr<S6520> p1, int32_t n1)
{
    uint32_t nd, p2, p3;
    float xd;
    int32_t n2, n3, n4, n5;
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x13438e4u);
        if (p2 != 0)
        {
            n2 = at<int16_t>(p2 + 880);
            goto L_1343900;
        }
    }
    n2 = -1000000;
L_1343900:;
    if (n2 != 3)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        p3 = slot::GetCharacterClass(n1, xd, nd, 0x1343914u);
        n5 = at<int32_t>(p3 + 1872);
        if (n5 == at<int32_t>(linked<0x1343914u, 0x134391cu>()) || !(n5 != at<int32_t>(linked<0x1343924u, 0x1343928u>())))
        {
            n3 = 2;
            n4 = 1;
        }
        else if (n5 == at<int32_t>(linked<0x1343930u, 0x1343940u>()) || !(n5 != at<int32_t>(linked<0x1343948u, 0x134394cu>())))
        {
            n3 = 3;
            n4 = 1;
        }
        else if (n5 == at<int32_t>(linked<0x1343954u, 0x1343968u>()) || !(n5 != at<int32_t>(linked<0x1343970u, 0x1343974u>())))
        {
            n3 = 4;
            n4 = 1;
        }
        else
        {
            n3 = 1;
            n4 = 0;
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n3;
        return n4;
    }
    return n4;
}

// GAMEUTIL_is_boss_obj (0x1343a08)
int32_t GAMEUTIL_is_boss_obj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2;
    float xd;
    int32_t n3, n4, n6;
    if (n2 != 0)
    {
        if (n1 != 0)
        {
            for (;;)
            {
                if (n1 != 0)
                {
                    p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343a78u);
                    if (p1 != 0)
                    {
                        n3 = at<int16_t>(p1 + 880);
                        goto L_1343a90;
                    }
                }
                n3 = -1000000;
L_1343a90:;
                if (n3 == 4)
                    break;
                n4 = GAMEUTIL_get_parent_object(n1, fr);
                if (n4 == 0)
                    goto L_1343aac;
                n1 = n4;
            }
            return 1;
        }
L_1343aac:;
        return 0;
    }
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x1343a30u);
        if (p2 != 0)
        {
            n6 = at<int16_t>(p2 + 880);
            goto L_1343a48;
        }
    }
    n6 = -1000000;
L_1343a48:;
    return (int32_t)((n6 ^ 4) == 0);
}

// GAMEUTIL_is_parent_collision_attribute_boss (0x1343ac8)
int32_t GAMEUTIL_is_parent_collision_attribute_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    if (n2 == 1 && (at<uint64_t>(fr) & 1ull) != 0ull)
        return n2;
    return 0;
}

// GAMEUTIL_is_boss_booting (0x1343b08)
int32_t GAMEUTIL_is_boss_booting()
{
    const int32_t n1 = bossStatBootChk();
    return (int32_t)(0 < n1);
}

// GAMEUTIL_constructor_move_angle (0x1343c58)
void GAMEUTIL_constructor_move_angle(gptr<S6536> p1)
{
    GAMEUTIL_reset_move_angle(p1);
    p1->f32_0008 = 1.0471975f;
    p1->f32_0018 = 0.017453292f;
    p1->f32_000c = 0.8726646f;
    p1->f32_0010 = 0.79999995f;
    p1->f32_0014 = 1.7453291f;
    p1->f32_0004 = 0.8726646f;
}

// GAMEUTIL_update_and_get_move_angle (0x1343d20)
float GAMEUTIL_update_and_get_move_angle(gptr<S2509> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x3 = fin(x1);
    const float x4 = x3 >= 0.0f ? x1 : -x1;
    const float x5 = fin(x4);
    const float x6 = fin(p1->f32_000c);
    float x7 = p1->f32_0014;
    if (x5 < x6)
    {
        const float x8 = p1->f32_0018;
        const float x9 = p1->f32_0010;
        x7 = GAMEUTIL_get_interp_value_ratio_pow(x7, x8, fdiv(x5, x6), x9, fr);
    }
    const float x10 = GAMEUTIL_get_new_velocity(p1->f32_0000, p1->f32_0004, p1->f32_0008, x7, x2);
    const float x11 = fin(x10) * fin(x2);
    p1->f32_0000 = x10;
    if (x5 > x11)
    {
        if (0.0f > x3)
            return -x11;
        return x11;
    }
    const float x12 = GAMEUTIL_get_velocity_by_diff_move(1, x10, 0.0f, x4, x2);
    p1->f32_0000 = x12;
    return x1;
}

// GAMEUTIL_constructor_look_at_vs_offset (0x1343e18)
void GAMEUTIL_constructor_look_at_vs_offset(gptr<S6547> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0018 = 0;
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 28, fr);
    GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 28, 1);
    p1->f32_0040 = 0.17453292f;
    p1->f32_0044 = 0.6981317f;
    p1->f32_0048 = 0.79999995f;
    p1->f32_004c = 1.4499999f;
    p1->f32_0050 = 0.6108652f;
    p1->f32_003c = 0.17453292f;
    p1->i32_0000 = 0;
    GAMEUTIL_reset_look_at_vs_offset(p1, sp);
}

// GAMEUTIL_reset_look_at_vs_offset (0x1343ef8)
void GAMEUTIL_reset_look_at_vs_offset(gptr<S6552> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x1 = fin(p1->f32_0000);
    const int32_t n1 = x1 == 0.0f || x1 * 0.0f > 0.0f ? 0 : 1;
    if (n1 == 0)
        p1->i32_0010 = 0;
    else
        p1->i32_0010 = 1;
    p1->i32_0000 = 0;
    p1->f32_000c = 1.0f;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_0014 = 0;
    GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 28);
    uint32_t nd;
    float xd;
    slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 28, 0.0f, 1.0f, fr + 32, xd, nd, 0x0u);
}

// GAMEUTIL_constructor_col_plane_info (0x1343fe0)
void GAMEUTIL_constructor_col_plane_info(gptr<S6555> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->u64_0010 = 0ull;
    p1->q_0020 = g::q_001e0fb0;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0050 = 0;
    p1->q_0040 = q1;
}

// GAMEUTIL_constructor_col_plane_info_filter (0x1344020)
void GAMEUTIL_constructor_col_plane_info_filter(int32_t n1)
{
    GAMEUTIL_init_col_plane_info_filter(n1, 0.0f, 0.0f);
}

// GAMEUTIL_init_col_plane_info_filter (0x1344040)
void GAMEUTIL_init_col_plane_info_filter(gptr<S6556> p1, float x1, float x2)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->u64_0010 = 0ull;
    p1->q_0020 = g::q_001e0fb0;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_006c = 0;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    GAMEUTIL_set_parameter_col_plane_info_filter(p1, x1, x2);
}

// GAMEUTIL_constructor_position_filter (0x13441b0)
void GAMEUTIL_constructor_position_filter(gptr<S1105> p1)
{
    GAMEUTIL_reset_position_filter(p1, g::a_001e0fd0);
    GAMEUTIL_set_parameter_position_filter(p1, 0.0f);
}

// GAMEUTIL_reset_collision_info (0x1344270)
uint64_t GAMEUTIL_reset_collision_info(gptr<S6572> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    p1->i32_0000 = 0;
    const float x1 = ConstructorCollisionDynamics((uint32_t)p1 + 16, fr);
    p1->q_0040 = g::q_001e0fd0;
    q128 q1 = g::q_001e0f90;
    p1->q_0050 = q1;
    r_f0 = x1;
    return q1.lo;
}

// GAMEUTIL_add_data_record_info (0x13444b0)
int32_t GAMEUTIL_add_data_record_info(gptr<S6578> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0004;
    const int32_t n4 = p1->i32_0000;
    const int32_t n5 = p1->i32_0008;
    if (n2 >= n3)
        p1->i32_000c = n3;
    else
        p1->i32_000c = n2 + 1;
    const int32_t n6 = p1->i32_000c;
    if (n6 - 1 > 0)
    {
        const int32_t n7 = 0 - n4;
        int32_t n8 = (n6 - 1) * n4 + n5;
        int32_t n9 = (n6 - 2) * n4 + n5;
        int32_t n10 = n6 - 2;
        for (;;)
        {
            lib::memcpy(n8, n9, n4);
            if (n10 <= 0)
                break;
            n8 += n7;
            n9 += n7;
            n10 -= 1;
        }
    }
    return lib::memcpy(n5, n1, n4);
}

// GAMEUTIL_doit_status_manager (0x13445d8)
float GAMEUTIL_doit_status_manager(gptr<S1105> p1, int32_t n1, int32_t n2, float x1, float x2)
{
    if (n2 != 1)
    {
        const int32_t n3 = p1->p_0000;
        if (n3 != n1)
        {
            p1->p_000c = 0;
            p1->p_0008 = n3;
        }
        else
        {
            x1 = fin(p1->f32_000c) + fin(x2);
            p1->f32_000c = x1;
        }
        p1->p_0000 = n1;
        p1->p_0004 = n3;
        return x1;
    }
    p1->p_0000 = n1;
    p1->p_000c = 0;
    p1->p_0008 = n1;
    p1->p_0004 = n1;
    return x1;
}

// nico_deleteMyself (0x13452c8)
int32_t nico_deleteMyself(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013454a0);
}

// gamecore_sub_013454B8 (0x13454b8)
void gamecore_sub_013454B8(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_014659e8 == 2)
    {
        float x2, x3;
        if (g::i32_014659f8 == 0)
        {
            const uint64_t w1 = g::u64_014659f0;
            if ((int64_t)w1 < 0)
            {
                const float x1 = fin((float)(int64_t)(w1 & 1ull | w1 >> 1));
                x2 = x1 + x1;
            }
            else
                x2 = (float)(int64_t)w1;
            x3 = 14999999.0f;
        }
        else
        {
            const uint64_t w2 = g::u64_014659f0;
            if ((int64_t)w2 < 0)
            {
                const float x4 = fin((float)(int64_t)(w2 & 1ull | w2 >> 1));
                x2 = x4 + x4;
            }
            else
                x2 = (float)(int64_t)w2;
            x3 = 4999999.5f;
        }
        const uint64_t w3 = __fixunssfdi(fin(x2) + x3, fr);
        at<uint64_t>(g::a_014659f0) = w3;
        g::i32_014659f8 = (int32_t)(g::i32_014659f8 == 0);
        return;
    }
    const uint64_t w4 = g::u64_014659f0;
    float x6;
    if ((int64_t)w4 < 0)
    {
        const float x5 = fin((float)(int64_t)(w4 & 1ull | w4 >> 1));
        x6 = x5 + x5;
    }
    else
        x6 = (float)(int64_t)w4;
    const uint64_t w5 = __fixunssfdi(fin(x6) + 4999999.5f, fr);
    at<uint64_t>(g::a_014659f0) = w5;
}

// gamecore_sub_013457F0 (0x13457f0)
void gamecore_sub_013457F0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    gamecore_sub_013454B8(fr);
    uint64_t w1, w2;
    uint32_t nd;
    float xd;
    if (g::i32_014659e8 != 0)
    {
        w1 = g::u64_014659f0;
        w2 = w1;
    }
    else
    {
        w1 = slot::iosGetTCount(xd, nd, 0x134581cu);
        w2 = w1;
    }
    g::u64_01465790 = w1;
    g::u64_01465770 = w1;
    g::u64_014657a8 = w1;
    g::u64_01465788 = w1;
    g::u64_01465768 = w1;
    g::u64_01465798 = 0ull;
    g::u64_01465778 = 0ull;
    g::u64_01465758 = 0ull;
    int32_t n1;
    const float x1 = iosGetSecondFromTCount(w2, sx64(n1));
    const uint64_t w3 = g::u64_01465798;
    const uint64_t w4 = g::u64_014657b0;
    g::f32_014657c8 = x1;
    const float x2 = iosGetSecondFromTCount(w3 + w4, sx64(0));
    const uint64_t w5 = g::u64_01465758;
    const uint64_t w6 = g::u64_01465770;
    g::f32_014657d8 = x2;
    const float x3 = iosGetSecondFromTCount(w5 + w6, sx64(0));
    g::f32_014657b8 = x3;
    slot::gamecore_sub_013455F8(sx64(0), fr + 16, xd, nd, 0x0u);
}

// gamecore_sub_013458A0 (0x13458a0)
float gamecore_sub_013458A0(uint64_t w1, float x1)
{
    float x2, x3, x4, x5, x6, x7;
    bool b1;
    uint64_t w2, w3, w4, w5;
    x2 = g::f32_014657f8;
    x3 = fin(x2);
    x4 = fin(g::f32_014657f0);
    x5 = x3 - x4;
    x6 = fin(g::f32_014657f4);
    if (x5 != 0.0f)
    {
        x7 = x4 + x6 * fin(g::f32_014657d0);
        if (0.0f >= x5)
        {
            if (0.0f <= x6)
                goto L_1345920;
            b1 = x7 < x3;
        }
        else
        {
            if (x6 <= 0.0f)
                goto L_1345920;
            b1 = x3 < x7;
        }
        if (!b1)
            x2 = x7;
L_1345920:;
        w2 = g::u64_014657b0;
        w3 = g::u64_01465798;
        w4 = g::u64_01465650;
        g::f32_014657f0 = x2;
        g::u64_014657b0 = w3 + w2;
        w5 = __muldi3(w4 << 8 >> 8, sx64(toint(fin(x2) * 256.0f)), w1);
        g::u64_01465798 = 0ull;
        g::u64_014657a8 = w5 >> 8;
        return 0.0f;
    }
    g::f32_014657f4 = 0.0f;
    return x1;
}

// gamecore_sub_01345980 (0x1345980)
uint64_t gamecore_sub_01345980(uint64_t w1)
{
    const float x1 = g::f32_014657f0;
    const uint64_t w2 = g::u64_014657b0;
    const uint64_t w3 = g::u64_01465798;
    const uint64_t w4 = g::u64_01465650 << 8 >> 8;
    g::u64_01465790 = g::u64_01465778 + g::u64_01465790;
    g::u64_01465788 = w4;
    g::u64_014657b0 = w3 + w2;
    g::u64_01465778 = 0ull;
    const uint64_t w5 = __muldi3(w4, sx64(toint(fin(x1) * 256.0f)), w1);
    g::u64_01465798 = 0ull;
    const uint64_t w6 = w5 >> 8;
    g::u64_014657a8 = w6;
    return w6;
}

// gamecore_sub_01345A08 (0x1345a08)
void gamecore_sub_01345A08(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = g::a_01465878;
    int32_t n2 = 17;
    int32_t n3 = g::a_01465878;
    for (;;)
    {
        isysInitGroup(n3);
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 = n1 + 4;
        n1 += 4;
    }
    uint32_t nd;
    float xd;
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345a4cu);
    g::u64_01465658 = w1;
    int32_t n4 = 14;
    uint32_t p1 = g::a_01465660;
    for (;;)
    {
        const uint64_t w2 = at<uint64_t>(g::a_01465658);
        at<uint64_t>(p1) = w2;
        at<uint64_t>(p1 + 8) = w2;
        if (n4 - 1 < 0)
            break;
        n4 -= 1;
        p1 += 16;
    }
    g::f32_014657f0 = 1.0f;
    g::u64_01465648 = 0ull;
    g::f32_014657ec = 1.0f;
    g::i32_014657fc = 0;
    g::i32_014657e8 = 0;
    g::u64_01465800 = 0ull;
    gamecore_sub_013457F0(fr);
    g::i32_01465960 = 0;
    g::i32_0146595c = -1;
    isysInitGroup(g::a_014658c0);
    isysInitGroup(g::a_014658c4);
    isysInitGroup(g::a_014658c8);
    isysInitGroup(g::a_014658d0);
    isysInitGroup(g::a_014658d4);
    isysInitGroup(g::a_014658cc);
    InitObjectManagerResourceInfo(g::a_01465818);
    int32_t n5 = g::a_014658d8;
    int32_t n6 = 7;
    int32_t n7 = g::a_014658d8;
    for (;;)
    {
        isysInitGroup(n7);
        if (n6 - 1 < 0)
            break;
        n6 -= 1;
        n7 = n5 + 4;
        n5 += 4;
    }
    int32_t n8 = g::a_0146593c;
    int32_t n9 = 3;
    int32_t n10 = g::a_0146593c;
    for (;;)
    {
        isysInitGroup(n10);
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        n10 = n8 + 4;
        n8 += 4;
    }
    isysInitGroup(g::a_0146594c);
    isysInitGroup(g::a_01465950);
    isysInitGroup(g::a_01465954);
}

// PauseGame (0x1345cb8)
uint64_t PauseGame(uint32_t n1, uint64_t w1)
{
    g::i32_014657fc = g::i32_014657fc | n1;
    return gamecore_sub_01345980(w1);
}

// ChangeGameTimeScale (0x1345d00)
uint64_t ChangeGameTimeScale(int32_t n1, uint64_t w1)
{
    g::i32_014657e8 = n1;
    return gamecore_sub_01345980(w1);
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void a7ad::gamecore_sub_013417B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13417b8u); e.si(2, nb::gamecore_sub_013417B8(e.i(4), e.i(29))); }
void gamecore_sub_013417B8_0x13417b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013417B8(m, c, r); }
void a6ad::getSnapShotSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341910u); e.si(2, nb::getSnapShotSize()); }
void getSnapShotSize_0x1341910(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotSize(m, c, r); }
void lift_d1::getSnapShotFormat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341920u); e.si(2, nb::getSnapShotFormat()); }
void getSnapShotFormat_0x1341920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSnapShotFormat(m, c, r); }
void a6ad::getSnapShotNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341930u); e.si(2, nb::getSnapShotNum()); }
void getSnapShotNum_0x1341930(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotNum(m, c, r); }
void a6ad::getSnapShotRotation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341940u); e.si(2, nb::getSnapShotRotation()); }
void getSnapShotRotation_0x1341940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotRotation(m, c, r); }
void a6ad::getSnapShotAspect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341950u); e.si(2, nb::getSnapShotAspect()); }
void getSnapShotAspect_0x1341950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotAspect(m, c, r); }
void a6ad::getDebugSnapShotSizeX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341960u); e.si(2, nb::getDebugSnapShotSizeX()); }
void getDebugSnapShotSizeX_0x1341960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugSnapShotSizeX(m, c, r); }
void a6ad::getFreezeBossFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341a48u); e.si(2, nb::getFreezeBossFlag()); }
void getFreezeBossFlag_0x1341a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFreezeBossFlag(m, c, r); }
void a6ad::getDispGpsMarker(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c08u); e.si(2, nb::getDispGpsMarker()); }
void getDispGpsMarker_0x1341c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDispGpsMarker(m, c, r); }
void a6ad::getGpsGridWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c18u); e.si(2, nb::getGpsGridWidth()); }
void getGpsGridWidth_0x1341c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGpsGridWidth(m, c, r); }
void a7ad::gamecore_sub_01341CA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ca8u); e.si(2, nb::gamecore_sub_01341CA8(e.i(4), e.i(29))); }
void gamecore_sub_01341CA8_0x1341ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01341CA8(m, c, r); }
void lift_d1::GAMEUTIL_set_col_plane_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342528u); nb::GAMEUTIL_set_col_plane_info(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_set_col_plane_info_0x1342528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_col_plane_info(m, c, r); }
void a6ad::convert_from_button_value_to_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a40u); e.si(2, nb::convert_from_button_value_to_bool(e.i(4))); }
void convert_from_button_value_to_bool_0x1342a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::convert_from_button_value_to_bool(m, c, r); }
void a6ad::convert_from_slide_bar_value_to_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a48u); e.sf(0, nb::convert_from_slide_bar_value_to_ratio(e.i(4), e.f(12), e.f(13))); }
void convert_from_slide_bar_value_to_ratio_0x1342a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::convert_from_slide_bar_value_to_ratio(m, c, r); }
void a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b80u); e.si(2, nb::GAMEUTIL_set_sight_on_angle_vel_ratio(e.i(4))); }
void GAMEUTIL_set_sight_on_angle_vel_ratio_0x1342b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(m, c, r); }
void a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b90u); e.si(2, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_int()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_int_0x1342b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(m, c, r); }
void lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ba0u); e.sf(0, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_float()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_float_0x1342ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(m, c, r); }
void a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342e40u); e.si(2, nb::GAMEUTIL_get_obj_from_stagelayout_sheet(e.i(4))); }
void GAMEUTIL_get_obj_from_stagelayout_sheet_0x1342e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(m, c, r); }
void lift_d1::GAMEUTIL_get_object_scale(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ea0u); nb::GAMEUTIL_get_object_scale(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_object_scale_0x1342ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_scale(m, c, r); }
void lift_d1::GAMEUTIL_is_push_or_down_1p_button(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ef8u); e.si(2, nb::GAMEUTIL_is_push_or_down_1p_button(e.i(4), e.i(5))); }
void GAMEUTIL_is_push_or_down_1p_button_0x1342ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_push_or_down_1p_button(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_left_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342f80u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_0x1342f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_left_analog_input(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342fa8u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input_extend(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_extend_0x1342fa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_right_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343010u); nb::GAMEUTIL_get_1p_right_analog_input(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_1p_right_analog_input_0x1343010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_right_analog_input(m, c, r); }
void lift_d1::GAMEUTIL_get_character_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343160u); e.si(2, nb::GAMEUTIL_get_character_type(e.i(4))); }
void GAMEUTIL_get_character_type_0x1343160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_character_type(m, c, r); }
void lift_d1::GAMEUTIL_get_object_move_noise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13431a0u); e.sf(0, nb::GAMEUTIL_get_object_move_noise(e.i(4), e.i(29))); }
void GAMEUTIL_get_object_move_noise_0x13431a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_move_noise(m, c, r); }
void a7ad::GAMEUTIL_is_swimming_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343290u); e.si(2, nb::GAMEUTIL_is_swimming_now(e.i(4))); }
void GAMEUTIL_is_swimming_now_0x1343290(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_swimming_now(m, c, r); }
void lift_d1::GAMEUTIL_is_floating_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343300u); e.si(2, nb::GAMEUTIL_is_floating_now(e.i(4), e.i(29))); }
void GAMEUTIL_is_floating_now_0x1343300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_floating_now(m, c, r); }
void a6ad::GAMEUTIL_is_sign_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343388u); e.si(2, nb::GAMEUTIL_is_sign_change(e.f(12), e.f(13))); }
void GAMEUTIL_is_sign_change_0x1343388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_sign_change(m, c, r); }
void lift_d1::GAMEUTIL_is_player_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343468u); e.si(2, nb::GAMEUTIL_is_player_obj(e.i(4))); }
void GAMEUTIL_is_player_obj_0x1343468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_player_obj(m, c, r); }
void a7ad::GAMEUTIL_is_player_obj_standing_on_horse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13434b0u); e.si(2, nb::GAMEUTIL_is_player_obj_standing_on_horse(e.i(4))); }
void GAMEUTIL_is_player_obj_standing_on_horse_0x13434b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_player_obj_standing_on_horse(m, c, r); }
void GAMEUTIL_get_weapon_release_position_of_player_obj_0x1343578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343578u); e.si(2, nb::GAMEUTIL_get_weapon_release_position_of_player_obj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::GAMEUTIL_is_horse_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343770u); e.si(2, nb::GAMEUTIL_is_horse_obj(e.i(4))); }
void GAMEUTIL_is_horse_obj_0x1343770(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_horse_obj(m, c, r); }
void lift_d1::GAMEUTIL_get_riding_horse_object(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437b8u); e.si(2, nb::GAMEUTIL_get_riding_horse_object(e.i(4))); }
void GAMEUTIL_get_riding_horse_object_0x13437b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_riding_horse_object(m, c, r); }
void lift_d1::GAMEUTIL_is_horse_obj_contact_ground(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437f8u); e.si(2, nb::GAMEUTIL_is_horse_obj_contact_ground(e.i(4), e.i(5))); }
void GAMEUTIL_is_horse_obj_contact_ground_0x13437f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_horse_obj_contact_ground(m, c, r); }
void lift_d1::GAMEUTIL_get_horse_move_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13438b0u); e.si(2, nb::GAMEUTIL_get_horse_move_status(e.i(4), e.i(5))); }
void GAMEUTIL_get_horse_move_status_0x13438b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_horse_move_status(m, c, r); }
void lift_d1::GAMEUTIL_is_boss_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343a08u); e.si(2, nb::GAMEUTIL_is_boss_obj(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_is_boss_obj_0x1343a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_boss_obj(m, c, r); }
void a7ad::GAMEUTIL_is_parent_collision_attribute_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ac8u); e.si(2, nb::GAMEUTIL_is_parent_collision_attribute_boss(e.i(4), e.i(29))); }
void GAMEUTIL_is_parent_collision_attribute_boss_0x1343ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_parent_collision_attribute_boss(m, c, r); }
void lift_d1::GAMEUTIL_is_boss_booting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b08u); e.si(2, nb::GAMEUTIL_is_boss_booting()); }
void GAMEUTIL_is_boss_booting_0x1343b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_boss_booting(m, c, r); }
void lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b28u); e.si(2, nb::GAMEUTIL_set_auto_get_flag_boss_interest_position(e.i(4))); }
void GAMEUTIL_set_auto_get_flag_boss_interest_position_0x1343b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(m, c, r); }
void lift_d1::GAMEUTIL_set_custom_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b38u); nb::GAMEUTIL_set_custom_boss_interest_position(e.i(4)); }
void GAMEUTIL_set_custom_boss_interest_position_0x1343b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_custom_boss_interest_position(m, c, r); }
void lift_d1::GAMEUTIL_constructor_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343c58u); nb::GAMEUTIL_constructor_move_angle(e.i(4)); }
void GAMEUTIL_constructor_move_angle_0x1343c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_reset_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343cd0u); nb::GAMEUTIL_reset_move_angle(e.i(4)); }
void GAMEUTIL_reset_move_angle_0x1343cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343cd8u); nb::GAMEUTIL_set_parameter_move_angle(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17)); }
void GAMEUTIL_set_parameter_move_angle_0x1343cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_begin_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343d18u); nb::GAMEUTIL_begin_move_angle(e.i(4)); }
void GAMEUTIL_begin_move_angle_0x1343d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_begin_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_update_and_get_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343d20u); e.sf(0, nb::GAMEUTIL_update_and_get_move_angle(e.i(4), e.f(12), e.f(13), e.i(29))); }
void GAMEUTIL_update_and_get_move_angle_0x1343d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_update_and_get_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_get_cur_velocity_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343e10u); e.sf(0, nb::GAMEUTIL_get_cur_velocity_move_angle(e.i(4))); }
void GAMEUTIL_get_cur_velocity_move_angle_0x1343e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cur_velocity_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_constructor_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343e18u); nb::GAMEUTIL_constructor_look_at_vs_offset(e.i(4), e.i(29)); }
void GAMEUTIL_constructor_look_at_vs_offset_0x1343e18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343eb8u); nb::GAMEUTIL_set_parameter_look_at_vs_offset(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16)); }
void GAMEUTIL_set_parameter_look_at_vs_offset_0x1343eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ee8u); nb::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(e.i(4), e.i(5)); }
void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset_0x1343ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ef0u); nb::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(e.i(4), e.f(12)); }
void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset_0x1343ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_reset_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ef8u); nb::GAMEUTIL_reset_look_at_vs_offset(e.i(4), e.i(29)); }
void GAMEUTIL_reset_look_at_vs_offset_0x1343ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_constructor_col_plane_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343fe0u); nb::GAMEUTIL_constructor_col_plane_info(e.i(4)); }
void GAMEUTIL_constructor_col_plane_info_0x1343fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_col_plane_info(m, c, r); }
void lift_d1::GAMEUTIL_constructor_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344020u); nb::GAMEUTIL_constructor_col_plane_info_filter(e.i(4)); }
void GAMEUTIL_constructor_col_plane_info_filter_0x1344020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_col_plane_info_filter(m, c, r); }
void lift_d1::GAMEUTIL_init_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344040u); nb::GAMEUTIL_init_col_plane_info_filter(e.i(4), e.f(12), e.f(13)); }
void GAMEUTIL_init_col_plane_info_filter_0x1344040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_init_col_plane_info_filter(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13440a8u); nb::GAMEUTIL_set_parameter_col_plane_info_filter(e.i(4), e.f(12), e.f(13)); }
void GAMEUTIL_set_parameter_col_plane_info_filter_0x13440a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_col_plane_info_filter(m, c, r); }
void lift_d1::GAMEUTIL_constructor_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13441b0u); nb::GAMEUTIL_constructor_position_filter(e.i(4)); }
void GAMEUTIL_constructor_position_filter_0x13441b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_reset_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13441e8u); nb::GAMEUTIL_reset_position_filter(e.i(4), e.i(5)); }
void GAMEUTIL_reset_position_filter_0x13441e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344208u); nb::GAMEUTIL_set_parameter_position_filter(e.i(4), e.f(12)); }
void GAMEUTIL_set_parameter_position_filter_0x1344208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_reset_collision_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344270u); float r1; e.sl(2, nb::GAMEUTIL_reset_collision_info(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_reset_collision_info_0x1344270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_collision_info(m, c, r); }
void a6ad::GAMEUTIL_constructor_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13443b0u); nb::GAMEUTIL_constructor_record_info(e.i(4)); }
void GAMEUTIL_constructor_record_info_0x13443b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_constructor_record_info(m, c, r); }
void a6ad::GAMEUTIL_reset_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13444a8u); nb::GAMEUTIL_reset_record_info(e.i(4)); }
void GAMEUTIL_reset_record_info_0x13444a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_reset_record_info(m, c, r); }
void a6ad::GAMEUTIL_add_data_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13444b0u); e.si(2, nb::GAMEUTIL_add_data_record_info(e.i(4), e.i(5))); }
void GAMEUTIL_add_data_record_info_0x13444b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_add_data_record_info(m, c, r); }
void lift_d1::GAMEUTIL_get_data_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344588u); e.si(2, nb::GAMEUTIL_get_data_record_info(e.i(4), e.i(5))); }
void GAMEUTIL_get_data_record_info_0x1344588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_data_record_info(m, c, r); }
void lift_d1::GAMEUTIL_reset_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13445c0u); nb::GAMEUTIL_reset_status_manager(e.i(4), e.i(5)); }
void GAMEUTIL_reset_status_manager_0x13445c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_doit_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13445d8u); e.sf(0, nb::GAMEUTIL_doit_status_manager(e.i(4), e.i(5), e.i(6), e.f(0), e.f(12))); }
void GAMEUTIL_doit_status_manager_0x13445d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_doit_status_manager(m, c, r); }
void a6ad::GAMEUTIL_reset_status_continue_time_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344620u); nb::GAMEUTIL_reset_status_continue_time_status_manager(e.i(4)); }
void GAMEUTIL_reset_status_continue_time_status_manager_0x1344620(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_reset_status_continue_time_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_get_status_continue_time_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344648u); e.sf(0, nb::GAMEUTIL_get_status_continue_time_status_manager(e.i(4))); }
void GAMEUTIL_get_status_continue_time_status_manager_0x1344648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_status_continue_time_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_get_cur_status_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344650u); e.si(2, nb::GAMEUTIL_get_cur_status_status_manager(e.i(4))); }
void GAMEUTIL_get_cur_status_status_manager_0x1344650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cur_status_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_get_pre_status_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344658u); e.si(2, nb::GAMEUTIL_get_pre_status_status_manager(e.i(4))); }
void GAMEUTIL_get_pre_status_status_manager_0x1344658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_pre_status_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_get_pre_changed_status_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344660u); e.si(2, nb::GAMEUTIL_get_pre_changed_status_status_manager(e.i(4))); }
void GAMEUTIL_get_pre_changed_status_status_manager_0x1344660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_pre_changed_status_status_manager(m, c, r); }
void lift_d1::getSightOnRevCntrlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344668u); e.si(2, nb::getSightOnRevCntrlLR()); }
void getSightOnRevCntrlLR_0x1344668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSightOnRevCntrlLR(m, c, r); }
void lift_d1::getSightOnRevCntrlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344678u); e.si(2, nb::getSightOnRevCntrlUD()); }
void getSightOnRevCntrlUD_0x1344678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSightOnRevCntrlUD(m, c, r); }
void a6ad::getSightOnAngleVelRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344688u); e.si(2, nb::getSightOnAngleVelRatio()); }
void getSightOnAngleVelRatio_0x1344688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSightOnAngleVelRatio(m, c, r); }
void lift_d1::getFreeModeRevControlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344698u); e.si(2, nb::getFreeModeRevControlLR()); }
void getFreeModeRevControlLR_0x1344698(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFreeModeRevControlLR(m, c, r); }
void lift_d1::getFreeModeRevControlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13446a8u); e.si(2, nb::getFreeModeRevControlUD()); }
void getFreeModeRevControlUD_0x13446a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFreeModeRevControlUD(m, c, r); }
void lift_d1::getFreeModeRevAngleVelRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13446b8u); e.si(2, nb::getFreeModeRevAngleVelRatio()); }
void getFreeModeRevAngleVelRatio_0x13446b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFreeModeRevAngleVelRatio(m, c, r); }
void a6ad::getCullingScreenSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345190u); e.si(2, nb::getCullingScreenSize()); }
void getCullingScreenSize_0x1345190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCullingScreenSize(m, c, r); }
void a6ad::getScissoringScreenSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13451a0u); e.si(2, nb::getScissoringScreenSize()); }
void getScissoringScreenSize_0x13451a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getScissoringScreenSize(m, c, r); }
void a6ad::getPlayerAliveInPauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13451b0u); e.si(2, nb::getPlayerAliveInPauseFlag()); }
void getPlayerAliveInPauseFlag_0x13451b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerAliveInPauseFlag(m, c, r); }
void a6ad::nico_deleteMyself(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13452c8u); e.si(2, nb::nico_deleteMyself(e.i(4))); }
void nico_deleteMyself_0x13452c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_deleteMyself(m, c, r); }
void lift_d1::gamecore_sub_013454B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13454b8u); nb::gamecore_sub_013454B8(e.i(29)); }
void gamecore_sub_013454B8_0x13454b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013454B8(m, c, r); }
void lift_d1::gamecore_sub_013457F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13457f0u); nb::gamecore_sub_013457F0(e.i(29)); }
void gamecore_sub_013457F0_0x13457f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013457F0(m, c, r); }
void lift_d1::gamecore_sub_013458A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13458a0u); e.sf(0, nb::gamecore_sub_013458A0(e.l(9), e.f(0))); }
void gamecore_sub_013458A0_0x13458a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013458A0(m, c, r); }
void lift_d1::gamecore_sub_01345980(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345980u); e.sl(2, nb::gamecore_sub_01345980(e.l(9))); }
void gamecore_sub_01345980_0x1345980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345980(m, c, r); }
void lift_d1::gamecore_sub_01345A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345a08u); nb::gamecore_sub_01345A08(e.i(29)); }
void gamecore_sub_01345A08_0x1345a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345A08(m, c, r); }
void lift_d1::PauseGame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345cb8u); e.sl(2, nb::PauseGame(e.i(4), e.l(9))); }
void PauseGame_0x1345cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseGame(m, c, r); }
void lift_d1::ReleaseGame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ce0u); e.si(2, nb::ReleaseGame(e.i(4))); }
void ReleaseGame_0x1345ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseGame(m, c, r); }
void ChangeGameTimeScale_0x1345d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d00u); e.sl(2, nb::ChangeGameTimeScale(e.i(4), e.l(9))); }
#endif
