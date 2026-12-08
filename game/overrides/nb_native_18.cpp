// nb_native_18.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SetClothAccessSwitch (0x11394c0)
float SetClothAccessSwitch(gptr<S5578> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p1->i8_0008 = n1;
    const int32_t n8 = p1->i16_0004;
    const uint32_t n9 = p1->i8_0007;
    const gptr<S9807> p2 = p1->p_0000;
    if (n8 - 1 == -1)
        return x1;
    uint32_t p3 = p2;
    int32_t n10 = n8 - 1;
    for (;;)
    {
        tick(32);
        int32_t n11;
        if (n1 == 0)
            n11 = 0;
        else
            n11 = at<int8_t>(p3 + 130) != 0 ? (int32_t)(n9 != 0) : 0;
        uint32_t nd;
        int32_t n12 = slot::isysGroupForFirst(p3 + 8, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1139530u);
        int32_t n13;
        if (n12 == 0)
            n13 = 0;
        else
        {
            n13 = at<int32_t>(n12);
            for (;;)
            {
                tick(32);
                float xd;
                slot::SetLayoutObjAccessSwitch(n13, n11, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x113954cu);
                const int32_t n14 = slot::isysGroupForNext(n12, x1, nd, 0x1139558u);
                if (n14 == 0)
                    break;
                n13 = at<int32_t>(n14);
                n12 = n14;
            }
        }
        if (n13 != 0)
            slot::isysGroupForExit(n13, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1139574u);
        if (n10 - 1 == -1)
            return x1;
        p3 += 144;
        n10 -= 1;
    }
}

// SetClothAccessSwitch_SystemSetting (0x11395b0)
float SetClothAccessSwitch_SystemSetting(gptr<S5579> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n8 = (int8_t)n1;
    p1->i8_0007 = n1;
    const int32_t n9 = p1->i16_0004;
    const int32_t n10 = p1->i8_0008;
    const gptr<S9808> p2 = p1->p_0000;
    p1->i8_0008 = n10;
    if (n9 - 1 == -1)
        return x1;
    uint32_t p3 = p2;
    int32_t n11 = n9 - 1;
    for (;;)
    {
        tick(32);
        int32_t n12;
        if (n10 == 0)
            n12 = 0;
        else
            n12 = at<int8_t>(p3 + 130) != 0 ? (int32_t)(n8 != 0) : 0;
        uint32_t nd;
        int32_t n13 = slot::isysGroupForFirst(p3 + 8, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1139628u);
        int32_t n14;
        if (n13 == 0)
            n14 = 0;
        else
        {
            n14 = at<int32_t>(n13);
            for (;;)
            {
                tick(32);
                float xd;
                slot::SetLayoutObjAccessSwitch(n14, n12, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1139644u);
                const int32_t n15 = slot::isysGroupForNext(n13, x1, nd, 0x1139650u);
                if (n15 == 0)
                    break;
                n14 = at<int32_t>(n15);
                n13 = n15;
            }
        }
        if (n14 != 0)
            slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x113966cu);
        if (n11 - 1 == -1)
            return x1;
        p3 += 144;
        n11 -= 1;
    }
}

// SetClothWorkDispFlag (0x11396a8)
float SetClothWorkDispFlag(gptr<S5580> p1, int32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->i32_0000 + n1 * 144;
    at<int8_t>(p2 + 130) = n2;
    const int32_t n7 = p1->i8_0008 != 0 ? (int32_t)(n2 != 0) : 0;
    uint32_t nd;
    float x1;
    int32_t n8 = slot::isysGroupForFirst(p2 + 8, 0, n2, p1, n3, n4, n5, n6, fr, x1, nd, 0x11396f8u);
    int32_t n9;
    if (n8 == 0)
        n9 = 0;
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            float xd;
            slot::SetLayoutObjAccessSwitch(n9, n7, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1139714u);
            const int32_t n10 = slot::isysGroupForNext(n8, x1, nd, 0x1139720u);
            if (n10 == 0)
                break;
            n9 = at<int32_t>(n10);
            n8 = n10;
        }
    }
    if (n9 == 0)
        return x1;
    float x2;
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    return x2;
}

// ResetClothDynamics (0x11398f8)
int32_t ResetClothDynamics(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1139908u);
    int32_t n2 = at<int32_t>(p1 + 384);
    if (n2 == 0)
        return n2;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    int32_t n3 = at<int16_t>(p2 + 4);
    const int32_t n4 = at<int32_t>(p2);
    if (n3 <= 0)
        return p2;
    uint32_t p3 = n4;
    n2 = p2;
    for (;;)
    {
        const uint32_t p4 = at<int32_t>(p3);
        int32_t n5 = at<int32_t>(p4 + 4);
        const int32_t n6 = at<int32_t>(p3 + 12);
        if (n5 > 0)
        {
            uint32_t p5 = n6;
            int32_t n7 = at<int32_t>(p4 + 8);
            int32_t n8 = 0;
            for (;;)
            {
                int32_t n9 = at<int32_t>(p5 + 8);
                if (n7 > 0)
                {
                    int32_t n10 = 0;
                    for (;;)
                    {
                        at<q128>(n9) = q128{0, 0};
                        n7 = at<int32_t>(p4 + 8);
                        if (n10 + 1 >= n7)
                            break;
                        n9 += 16;
                        n10 += 1;
                    }
                    n5 = at<int32_t>(p4 + 4);
                }
                const bool b1 = n8 + 1 < n5;
                if (!b1)
                {
                    n2 = (int32_t)(b1);
                    break;
                }
                p5 += 24;
                n8 += 1;
            }
        }
        if (n3 - 1 == 0)
            break;
        p3 += 144;
        n3 -= 1;
    }
    return n2;
}

// SetClothSingleFixedChainLeafFixGeometryPointer (0x11399a0)
void SetClothSingleFixedChainLeafFixGeometryPointer(gptr<S5582> p1, int32_t n1)
{
    p1->i8_0070 = 1;
    uint32_t nd;
    float xd;
    slot::CopyGeometryPointer((uint32_t)p1 + 48, n1, xd, nd, 0x11399c0u);
    p1->i8_0071 = 0;
}

// load_npe_file_main (0x1140690)
int32_t load_npe_file_main(gptr<S1139> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    tick(8);
    float x1;
    const int32_t n1 = manager_sub_01142648(p1, w1, 0, 0, 0, 0, 0, fr, x1);
    at<int32_t>(p2 + 12) = n1;
    r_f0 = x1;
    return n1;
}

// load_npe_file_sub (0x11406e0)
int32_t load_npe_file_sub(gptr<S1139> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    tick(8);
    float x1;
    const int32_t n1 = manager_sub_01142648(p1, w1, 0, 0, 0, 0, 0, fr, x1);
    at<int32_t>(p2 + 28) = n1;
    r_f0 = x1;
    return n1;
}

// manager_sub_01142648 (0x1142648)
int32_t manager_sub_01142648(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd;
    const int32_t n7 = malloc_from_root_partition((uint32_t)w1, n2, n3, n4, n5, n6, fr, xd);
    uint32_t nd;
    float x1;
    slot::sheetFileRead(n1, n7, w1, 0, 0, 0, 0, 0, fr, x1, nd, 0x1142688u);
    r_f0 = x1;
    return n7;
}

// RelocateModifiedManager (0x1147950)
int32_t RelocateModifiedManager(gptr<S5782> p1, int32_t n1, int32_t n2)
{
    int32_t n3;
    if (65535 < n1)
        n3 = 4;
    else
        n3 = n1 < 256 ? 1 : 2;
    if (n1 == 0)
        return n2;
    p1->i32_0010 = n2;
    const int32_t n4 = n2 + (n3 * n1 + 15 & 0xfffffff0u);
    p1->i32_0008 = n4;
    return n4 + (n1 + 15 & 0xfffffff0u);
}

// InitModifiedManager (0x11479b0)
void InitModifiedManager(gptr<S5783> p1, int32_t n1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    if (n1 == 0)
    {
        p1->i32_0010 = 0;
        p1->i32_0008 = 0;
        return;
    }
    int32_t n2;
    if (65535 < n1)
        n2 = 4;
    else
        n2 = n1 < 256 ? 1 : 2;
    p1->i32_000c = n2;
    if (n1 <= 0)
        return;
    uint32_t n3 = 0;
    for (;;)
    {
        at<int8_t>(p1->i32_0008 + n3) = 0;
        if ((int32_t)(n3 + 1) >= n1)
            return;
        n3 += 1;
    }
}

// DeleteAllTwoWayLink (0x1147ae8)
int32_t DeleteAllTwoWayLink(gptr<S5788> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9832> p2 = p1->p_0004;
    if (p2 == 0)
    {
        p1->p_0004 = 0;
        return 1;
    }
    uint32_t p3 = p2;
    const int32_t n8 = n1;
    uint32_t p4 = p2->i32_0004;
    for (;;)
    {
        tick(32);
        at<int32_t>(p3) = 0;
        at<int32_t>(p3 + 4) = 0;
        if (n1 != 0)
        {
            float xd;
            slot::dyn(n1, at<int32_t>(p3 + 8), n8, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1147b24u);
        }
        if (p4 == 0)
        {
            p1->p_0004 = 0;
            return 1;
        }
        p3 = p4;
        p4 = at<int32_t>(p4 + 4);
    }
}

// ScanAllTwoWayLink (0x1147b50)
int32_t ScanAllTwoWayLink(gptr<S5789> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9833> p2 = p1->p_0004;
    if (p2 == 0)
        return 1;
    int32_t n8 = p2->i32_0008;
    const int32_t n9 = n2;
    uint32_t p3 = p2;
    for (;;)
    {
        tick(32);
        float xd;
        slot::dyn(n1, n8, n2, n9, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1147b80u);
        p3 = at<int32_t>(p3 + 4);
        if (p3 == 0)
            return 1;
        n8 = at<int32_t>(p3 + 8);
    }
}

// manager_sub_01147D78 (0x1147d78)
int32_t manager_sub_01147D78(gptr<S5801> p1)
{
    int32_t n1 = 18971392;
    int32_t n2 = 255;
    for (;;)
    {
        at<int32_t>(n1) = at<int32_t>(n1) & 0xfffffffeu;
        if (n2 - 1 < 0)
            break;
        n1 += 12;
        n2 -= 1;
    }
    if (p1->u8_0001 - 2 > 0)
    {
        int32_t n3 = (uint32_t)p1 + 4;
        int32_t n4 = 0;
        for (;;)
        {
            const uint32_t p2 = at<uint8_t>(n3) * 12 + 18971392;
            at<int32_t>(p2) = at<int32_t>(p2) | 1;
            if (!(n4 + 1 < p1->u8_0001 - 2))
                break;
            n3 += 1;
            n4 += 1;
        }
    }
    g::i32_01218700 = p1->u8_0002 & 0xfu;
    int32_t n5 = 0;
    int32_t n6 = 255;
    for (;;)
    {
        const uint32_t p3 = n5 + g::i32_01219f08 * 3072 + 3072 + 18971392;
        const uint32_t n7 = at<int32_t>(p3 + 4);
        at<int32_t>(p3 + 4) = n7 & 0xfffffffeu | (at<int32_t>(n5 + 18971392) | n7) & 1;
        if (n6 - 1 < 0)
        {
            g::i32_01219f04 = g::i32_01219f04 | g::i32_01218700;
            return 1;
        }
        n5 += 12;
        n6 -= 1;
    }
}

// kbInit (0x1147e88)
void kbInit(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_01219f08 = 0;
    g::i32_01219f04 = 0;
    g::i32_01218700 = 0;
    int32_t n4 = 18974468;
    int32_t n5 = 255;
    for (;;)
    {
        tick(32);
        at<int32_t>(n4) = at<int32_t>(n4) & 0xfffffff7u & 0xfffffffbu & 0xfffffffdu & 0xfffffffeu;
        if (n5 - 1 < 0)
            break;
        n4 += 12;
        n5 -= 1;
    }
    int32_t n6 = 18977540;
    int32_t n7 = 255;
    for (;;)
    {
        tick(32);
        at<int32_t>(n6) = at<int32_t>(n6) & 0xfffffff7u & 0xfffffffbu & 0xfffffffdu & 0xfffffffeu;
        if (n7 - 1 < 0)
            break;
        n6 += 12;
        n7 -= 1;
    }
    int32_t n8 = 18971392;
    int32_t n9 = 255;
    for (;;)
    {
        tick(32);
        at<int32_t>(n8) = at<int32_t>(n8) & 0xfffffff7u & 0xfffffffbu & 0xfffffffdu & 0xfffffffeu;
        if (n9 - 1 < 0)
            break;
        n8 += 12;
        n9 -= 1;
    }
    usbdevAddCallbackFunc(g::a_01147d78, 1, -5, -9, n1, n2, n3, fr + 16);
}

// manager_sub_01148D38 (0x1148d38)
void manager_sub_01148D38(gptr<S5804> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t p2 = g::i32_0121af7c;
    const int32_t n1 = p1->i32_0004;
    const int32_t n2 = p1->i32_0008;
    int32_t n3;
    if (at<int32_t>(p2 + 4) == 0)
        n3 = 0;
    else
    {
        int32_t n4 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p2 + 12) == 0)
            {
                n3 = n4 + 1;
                break;
            }
            p2 += 8;
            n4 += 1;
        }
    }
    const float x9 = fdiv(0.79999995f, (float)n3);
    tick(8);
    const int32_t n5 = iosMcChDir(n1, sx64(n2), 0x11959f0ull, w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    p1->i32_002c = n5;
    if (n5 != 0)
        return;
    g::f32_0118d618 = 0.099999994f;
    const int32_t n6 = p1->i32_0014;
    g::i32_01219f30 = n1;
    g::i32_01219f34 = n2;
    tick(8);
    lib::strcpy(18980624, g::a_01195a18);
    g::i32_01219f38 = 21504;
    g::i32_01219f40 = 0;
    g::i32_01219f3c = n6 * 22528 + 3072;
    uint32_t p3 = g::i32_0121af7c;
    int32_t n7 = at<int32_t>(p3 + 4);
    if (n7 != 0)
    {
        for (;;)
        {
            tick(32);
            float x12, x11, x15, xd, x13, x10, x16, x14, x17;
            int32_t n10, n14, n8, n11, n12, n13, n9;
            const int32_t n15 = slot::dyn(n7, 18980624, n8, n9, n10, n11, n12, n13, n14, x10, x11, x12, x13, x14, x15, x16, x17, fr, xd, 0x1148e60u);
            p1->i32_002c = n15;
            if (n15 != 0)
                return;
            at<float>(g::a_0118d618) = fin(at<float>(g::a_0118d618)) + x9;
            n7 = at<int32_t>(p3 + 12);
            if (n7 == 0)
                break;
            p3 += 8;
        }
    }
    p1->i32_002c = 0;
    g::f32_0118d618 = 1.0f;
}

// manager_sub_01149028 (0x1149028)
void manager_sub_01149028(gptr<S5806> p1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    tick(8);
    const int32_t n1 = lib::strlen(p1->i32_000c);
    const int32_t n2 = fr - (((uint32_t)(n1 + 16) >> 4) << 4);
    tick(8);
    lib::strcpy(n2, p1->i32_000c);
    tick(8);
    const int32_t n3 = lib::strrchr(n2, 47);
    if (n3 != 0)
    {
        at<int8_t>(n3) = 0;
        tick(8);
        iosMcMkDir(p1->i32_0004, sx64(p1->i32_0008), sx64(n2), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n2);
    }
    tick(8);
    const int32_t n4 = iosMcCreateFile(p1->i32_0004, sx64(p1->i32_0008), sx64(p1->i32_000c), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n2);
    const int32_t n5 = p1->i32_0004;
    p1->i32_002c = n4;
    tick(8);
    iosMcGetDir(n5, sx64(p1->i32_0008), sx64(p1->i32_000c), 0ull, 1ull, sx64(fr), sx64(fr + 64), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n2);
    p1->i32_0018 = at<int32_t>(fr + 64) != 1 ? 0 : at<int32_t>(fr + 16);
}

// mcWrite (0x1149350)
int32_t mcWrite(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, uint64_t w8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = at<int32_t>((uint32_t)w1 + 40);
    const int32_t n2 = at<int32_t>((uint32_t)w1 + 48) + (uint32_t)w3;
    at<int32_t>((uint32_t)w1 + 48) = n2;
    if (n1 < n2)
    {
        tick(8);
        LoaderSysPrintf(g::a_01195980, w2, w3, w4, w5, w6, w7, w8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        trap(0x1149394u);
    }
    tick(8);
    const int32_t n3 = iosMcWriteFile(at<int32_t>((uint32_t)w1 + 32), sx64(at<int32_t>((uint32_t)w1 + 36)), w1, w2, sx64(at<int32_t>((uint32_t)w1 + 44)), w3, w7, w8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    at<int32_t>((uint32_t)w1 + 44) = at<int32_t>((uint32_t)w1 + 44) + (uint32_t)w3;
    return n3;
}

// mcRead (0x11493d8)
int32_t mcRead(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, uint64_t w8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = at<int32_t>((uint32_t)w1 + 40);
    const int32_t n2 = at<int32_t>((uint32_t)w1 + 48) + (uint32_t)w3;
    at<int32_t>((uint32_t)w1 + 48) = n2;
    if (n1 < n2)
    {
        tick(8);
        LoaderSysPrintf(g::a_011959a8, w2, w3, w4, w5, w6, w7, w8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    tick(8);
    const int32_t n3 = iosMcReadFile(at<int32_t>((uint32_t)w1 + 32), sx64(at<int32_t>((uint32_t)w1 + 36)), w1, w2, sx64(at<int32_t>((uint32_t)w1 + 44)), w3, w7, w8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    at<int32_t>((uint32_t)w1 + 44) = at<int32_t>((uint32_t)w1 + 44) + (uint32_t)w3;
    return n3;
}

// mcGetInfo (0x1149470)
int32_t mcGetInfo(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 1;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149500u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149520u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcGetMainDataInfo (0x1149558)
int32_t mcGetMainDataInfo(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w6;
            n5 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 40) = (uint32_t)w2;
    g::f32_0121aff0 = 0.099999994f;
    g::i32_0118d62c = 0;
    uint32_t nd;
    float xd;
    const int32_t n6 = slot::iosCreateThreadS(g::a_0114a4b0, g::a_001e0c88, 4096, 47, 0, n4, n5, fr, xd, nd, 0x1149610u);
    tick(8);
    iosStartThread(n6, 0, fr);
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 2;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, 0, 0, 0, 0, 0, fr, x9, nd, 0x1149640u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n7 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n7, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149660u);
        if (at<int32_t>(p1) == 0)
            break;
        n7 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcSaveGameData (0x1149698)
int32_t mcSaveGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 20) = (uint32_t)w2;
    at<int32_t>(p1 + 16) = (uint32_t)w3;
    at<int32_t>(p1 + 40) = (uint32_t)w4;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 3;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x114974cu);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149768u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    int32_t n10 = at<int32_t>(p1 + 44);
    if (n10 != 0)
    {
        r_f0 = x9;
        return n10;
    }
    g::i32_0118d61c = 0;
    n10 = at<int32_t>(p1 + 44);
    r_f0 = x9;
    return n10;
}

// mcLoadGameData (0x11497c0)
int32_t mcLoadGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 20) = (uint32_t)w2;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 4;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149864u);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149880u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    int32_t n10 = at<int32_t>(p1 + 44);
    if (n10 != 0)
    {
        r_f0 = x9;
        return n10;
    }
    const uint64_t w8 = at<uint64_t>((uint32_t)w2 * 152 + (uint32_t)w3 + 280);
    g::i32_0118d61c = 18984840;
    g::u64_0121af88 = w8;
    n10 = at<int32_t>(p1 + 44);
    r_f0 = x9;
    return n10;
}

// mcDeleteGameData (0x11498f8)
int32_t mcDeleteGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 20) = (uint32_t)w2;
    at<int32_t>(p1 + 40) = (uint32_t)w3;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 5;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x11499a0u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x11499c0u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcLoadOptionData (0x1149a00)
int32_t mcLoadOptionData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 6;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149a90u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149ab0u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcFormat (0x1149ae8)
int32_t mcFormat(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w6;
            n5 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 4) = n1;
    g::i32_0118d62c = 0;
    g::f32_0121aff0 = 17.0f;
    uint32_t nd;
    float xd;
    const int32_t n6 = slot::iosCreateThreadS(g::a_0114a4b0, g::a_001e0c88, 4096, 47, 0, n4, n5, fr, xd, nd, 0x1149b90u);
    tick(8);
    iosStartThread(n6, 0, fr);
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 7;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, 0, 0, 0, 0, 0, fr, x9, nd, 0x1149bc0u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n7 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n7, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149be0u);
        if (at<int32_t>(p1) == 0)
            break;
        n7 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcUnformat (0x1149c10)
int32_t mcUnformat(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 8;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149ca0u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149cc0u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileCreate (0x1149d08)
int32_t mcDirectFileCreate(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 11;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149dacu);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149dc8u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    at<int32_t>((int32_t)w3) = at<int32_t>(p1 + 24);
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileDelete (0x1149e10)
int32_t mcDirectFileDelete(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 12;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149eacu);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149ec8u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileWrite (0x1149f00)
int32_t mcDirectFileWrite(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    at<int32_t>(p1 + 24) = (uint32_t)w3;
    at<int32_t>(p1 + 36) = (uint32_t)w4;
    at<int32_t>(p1 + 28) = (uint32_t)w5;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 14;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149fc0u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149fe0u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileRead (0x114a028)
int32_t mcDirectFileRead(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    at<int32_t>(p1 + 24) = (uint32_t)w3;
    at<int32_t>(p1 + 36) = (uint32_t)w4;
    at<int32_t>(p1 + 28) = (uint32_t)w5;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 13;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x114a0e8u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x114a108u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcReqGetDir (0x114a150)
int32_t mcReqGetDir(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4, n5, n6, n7, n8;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    at<int32_t>(p1 + 24) = (uint32_t)w3;
    at<int32_t>(p1 + 28) = (uint32_t)w4;
    at<int32_t>(p1 + 32) = (uint32_t)w5;
    at<int32_t>(p1 + 36) = (uint32_t)w6;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 10;
    uint32_t nd;
    float x9;
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x114a21cu);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x114a238u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcGetLastSaveGameDataIndex (0x114a280)
int32_t mcGetLastSaveGameDataIndex(gptr<S5829> p1)
{
    if (g::i32_0118d61c != 0)
    {
        uint32_t p2 = (uint32_t)p1 + 216;
        int32_t n1 = 0;
        for (;;)
        {
            if (at<int32_t>(p2 + 12) == 1 && at<uint64_t>(at<int32_t>(g::a_0118d61c)) == at<uint64_t>(p2 + 64))
                return n1;
            if (n1 + 1 >= 10)
                break;
            p2 += 152;
            n1 += 1;
        }
    }
    if (p1->i32_004c == 0)
        return -1;
    return p1->i32_0050;
}

// mcSetCompleteTimeAttack (0x114a340)
int32_t mcSetCompleteTimeAttack(int32_t n1, int32_t n2, int32_t n3)
{
    if (n2 != 0)
    {
        g::i32_0118d624 = 1;
        n1 = 1;
    }
    if (n3 == 0)
        return n1;
    g::i32_0118d628 = 1;
    return 1;
}

// initMcManager (0x114a368)
void initMcManager(gptr<S5831> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    g::i32_0121af78 = n1;
    g::i32_0121af7c = n2;
    g::i32_0121af80 = p1;
    g::i32_0118d630 = 225;
    int32_t n3 = p1->i32_0000;
    int32_t n4;
    if (n3 < 0)
        n4 = 0;
    else
    {
        uint32_t p2 = p1;
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n6 = sheetFsGetDirectFileSize(n3);
            at<int32_t>(g::a_0118d630) = at<int32_t>(g::a_0118d630) + ((n6 + 1023 < 0 ? n6 + 2046 : n6 + 1023) >> 10);
            n3 = at<int32_t>(p2 + 8);
            if (n3 < 0)
            {
                n4 = n5 + 1;
                break;
            }
            p2 += 8;
            n5 += 1;
        }
    }
    const int32_t n7 = g::i32_0118d630;
    g::i32_0121af84 = n4 + 1;
    g::i32_0118d630 = n7 + ((int32_t)(n4 + 2 + ((uint32_t)(n4 + 2) >> 31)) >> 1);
    tick(8);
    iosCreateMsgQueue(18984784, 18984816, 1);
    uint32_t nd;
    float xd;
    const int32_t n8 = slot::iosCreateThread(g::a_011490f8, 18980688, 4096, 47, 0, 0, 0, 0, fr, xd, nd, 0x114a458u);
    g::i32_01219f44 = n8;
    int32_t n9 = 1;
    int32_t n10 = 18984896;
    for (;;)
    {
        tick(32);
        at<int32_t>(n10) = 0;
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        n10 -= 48;
    }
    iosStartThread(g::i32_01219f44, 0, fr + 48);
}

// manager_sub_0114A4B0 (0x114a4b0)
int32_t manager_sub_0114A4B0(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    int32_t n1, n2, n3, n4;
    float x1, x2, x3, x4, x5;
    tick(8);
    n1 = getVIntrCnt();
    if (0.0f < fin(g::f32_0121aff0) && g::i32_0118d62c == 0)
    {
        do
        {
            tick(32);
            tick(8);
            n2 = getVIntrCnt();
            n3 = n2 - n1;
            if (n3 < 0)
            {
                x1 = (float)(int32_t)(n3 & 1 | (uint32_t)n3 >> 1);
                x2 = x1 + x1;
            }
            else
                x2 = (float)n3;
            x3 = x2 * 0.016666666f;
            tick(8);
            waitVscheduler(0, 0, 0, 0, 0, fr);
            x4 = fin(g::f32_0121aff0);
            g::f32_0118d618 = 1.0f - fdiv(x4 - x3, x4);
            if (x3 >= x4)
                goto L_114a59c;
        } while (g::i32_0118d62c == 0);
    }
L_114a59c:;
    g::f32_0118d618 = 1.0f;
    n4 = iosDeleteThread(0, fr + 64, x5);
    r_f0 = x5;
    return n4;
}

// mouseClearStatus (0x114ad50)
float mouseClearStatus(gptr<S5855> p1)
{
    p1->i32_001c = 0;
    p1->f32_0008 = 0.0f;
    p1->i32_0018 = 0;
    p1->i32_0014 = 0;
    p1->i32_0040 = 0;
    p1->i32_003c = 0;
    p1->i32_0038 = 0;
    p1->i32_0028 = 0;
    p1->i32_0024 = 0;
    p1->i32_0020 = 0;
    p1->i32_0034 = 0;
    p1->i32_0030 = 0;
    p1->i32_002c = 0;
    p1->f32_0010 = 0.0f;
    p1->f32_000c = 0.0f;
    return 0.0f;
}

// mouseInit (0x114adc8)
void mouseInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    usbdevAddCallbackFunc(g::a_0114a7a0, 0, n1, n2, n3, n4, n5, fr);
    tick(8);
    const int32_t n6 = getDrawScreenWidth();
    g::f32_0121aff8 = (float)(8 - (n6 >> 1));
    tick(8);
    const int32_t n7 = getDrawScreenHeight();
    g::i32_0121b014 = 0;
    g::f32_0121b000 = 0.0f;
    g::i32_0121b010 = 0;
    g::i32_0121b00c = 0;
    g::i32_0121b038 = 0;
    g::f32_0121affc = (float)(8 - (n7 >> 1));
    g::i32_0121b034 = 0;
    g::i32_0121b030 = 0;
    g::i32_0121b020 = 0;
    g::i32_0121b01c = 0;
    g::i32_0121b018 = 0;
    g::i32_0121b02c = 0;
    g::i32_0121b028 = 0;
    g::i32_0121b024 = 0;
    g::f32_0121b008 = 0.0f;
    g::f32_0121b004 = 0.0f;
}

// EntryPadHistory (0x114aea0)
int32_t EntryPadHistory(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_0118d638;
    int32_t n2 = (n1 - 1 < 0 ? 29 : n1 - 1) * 120 + g::a_0118d6f0;
    int32_t n3 = g::i32_0118d638;
    int32_t n4 = 0;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        uint32_t p1 = n3 * 120 + n4 + g::a_0118d680 + 120;
        uint32_t p3, p4;
        int32_t n6;
        if (((n2 + 8 | p1) & 7) == 0)
        {
            uint32_t p2 = n2 + 8;
            for (;;)
            {
                tick(32);
                const uint64_t w1 = at<uint64_t>(p2 + 8);
                const uint64_t w2 = at<uint64_t>(p2 + 16);
                const uint64_t w3 = at<uint64_t>(p2 + 24);
                at<uint64_t>(p1) = at<uint64_t>(p2);
                at<uint64_t>(p1 + 8) = w1;
                at<uint64_t>(p1 + 16) = w2;
                at<uint64_t>(p1 + 24) = w3;
                if (p2 + 32 == n2 + 104)
                    break;
                p2 += 32;
                p1 += 32;
            }
            p3 = p2 + 32;
            p4 = p1 + 32;
            n6 = g::i32_0118d638;
        }
        else
        {
            uint32_t p5 = n2 + 8;
            for (;;)
            {
                tick(32);
                const uint64_t w4 = at<un64>(p5 + 8);
                const uint64_t w5 = at<un64>(p5 + 16);
                const uint64_t w6 = at<un64>(p5 + 24);
                at<un64>(p1) = at<un64>(p5);
                at<un64>(p1 + 8) = w4;
                at<un64>(p1 + 16) = w5;
                at<un64>(p1 + 24) = w6;
                if (p5 + 32 == n2 + 104)
                    break;
                p5 += 32;
                p1 += 32;
            }
            p3 = p5 + 32;
            p4 = p1 + 32;
            n6 = g::i32_0118d638;
        }
        const uint64_t w7 = at<un64>(p3 + 8);
        const uint64_t w8 = at<un64>(p3 + 16);
        at<un64>(p4) = at<un64>(p3);
        at<un64>(p4 + 8) = w7;
        at<un64>(p4 + 16) = w8;
        tick(8);
        iosPadRead(n5, n4 + n6 * 120 + g::a_0118d6f8);
        if (n5 + 1 >= 2)
            break;
        n2 += 3992;
        n3 = g::i32_0118d638;
        n4 += 3992;
        n5 += 1;
    }
    uint32_t nd;
    float xd;
    slot::WaitSema(g::i32_0121b04c, fr, xd, nd, 0x114b03cu);
    const int32_t n7 = g::i32_0118d638;
    const int32_t n8 = g::i32_0118d63c;
    g::i32_0118d638 = n7 + 1;
    g::i32_0118d63c = n8 + 1;
    if (n7 + 1 >= 30)
        g::i32_0118d638 = 0;
    int32_t n9;
    if (n8 + 1 < 30)
        n9 = at<int32_t>(18985036);
    else
    {
        at<int32_t>(g::a_0118d63c) = 29;
        n9 = at<int32_t>(18985036);
    }
    float x1;
    const int32_t n10 = slot::SignalSema(n9, fr + 64, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// InitPadHistory (0x114b3d0)
void InitPadHistory(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = iosCreateSema(1, 1, fr);
    g::i32_0121b04c = n1;
}

// shockRequest (0x114b590)
void shockRequest(gptr<S5864> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<un32>(fr) = at<un32>(g::a_01195b38);
    const uint32_t p2 = g::i32_0118f5b0;
    const int32_t n1 = p1->i16_0004;
    if (p2 == 0 || at<int32_t>(p2) == 0)
        return;
    const uint32_t n2 = at<int32_t>(fr);
    const int32_t n3 = g::i32_0118f5b4;
    g::i32_0118f5b4 = n3 + 1;
    tick(8);
    Shock_Request(g::a_001e0e08, n1, n2 & 0xffffffffu, n3, 0, fr);
}

// svdLoadFile (0x114b620)
int32_t svdLoadFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x114b660u);
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x114b674u);
    const int32_t n8 = p1->i32_0008;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    slot::sheetFileRead(p1, n6, w1, 0, 0, 0, 0, 0, fr, xd, nd, 0x114b698u);
    tick(8);
    Init_ShockVoiceSet(n7, n6);
    tick(8);
    Shock_SetShockVoiceSet(n8, n7);
    at<int32_t>(p2 + 12) = n7;
    return 0;
}

// usbdevAddCallbackFunc (0x114b730)
void usbdevAddCallbackFunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2, p3;
    float xd;
    int32_t n8, n9, n10, n11;
    p1 = slot::iosMallocAlign(g::a_001e0c88, 8, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x114b75cu);
    at<int32_t>(p1) = n1;
    at<int32_t>(p1 + 4) = 0;
    if (n2 == 0)
    {
        n8 = g::i32_0121b050;
        if (n8 == 0)
        {
            g::i32_0121b050 = p1;
            goto L_114b800;
        }
        p2 = n8;
    }
    else
    {
        if (n2 != 1)
            return;
        n9 = g::i32_0121b0a8;
        if (n9 == 0)
        {
            g::i32_0121b0a8 = p1;
            goto L_114b800;
        }
        p2 = n9;
    }
    if (p2 == 0)
        goto L_114b804;
    n10 = at<int32_t>(p2 + 4);
    if (n10 == 0)
    {
        at<int32_t>(p2 + 4) = p1;
        goto L_114b804;
    }
    p3 = n10;
    while (p3 != 0)
    {
        tick(32);
        n11 = at<int32_t>(p3 + 4);
        if (n11 == 0)
        {
            at<int32_t>(p3 + 4) = p1;
            goto L_114b800;
        }
        p3 = n11;
    }
    goto L_114b804;
L_114b800:;
L_114b804:;
}

// usbdevInit (0x114b818)
void usbdevInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_0121b050 = 0;
    g::i32_0121b0a8 = 0;
    tick(8);
    iosMouseSetCallBackFunc(g::a_0114b8b8);
    tick(8);
    iosKeybdSetCallBackFunc(g::a_0114b910);
    tick(8);
    mouseInit(0, 0, 0, 0, 0, fr);
    tick(8);
    kbInit(0, 0, 0, fr);
    uint32_t nd;
    float xd;
    slot::mouseGetStatus(18985044, fr, xd, nd, 0x114b864u);
    slot::kbGetStatus(18985136, 18985132, xd, nd, 0x0u);
}

// manager_sub_0114B8B8 (0x114b8b8)
int32_t manager_sub_0114B8B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = g::i32_0121b050;
    if (p1 == 0)
        return 1;
    int32_t n9 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        float xd;
        slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114b8e8u);
        p1 = at<int32_t>(p1 + 4);
        if (p1 == 0)
            return 1;
        n9 = at<int32_t>(p1);
    }
}

// manager_sub_0114B910 (0x114b910)
int32_t manager_sub_0114B910(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = g::i32_0121b0a8;
    if (p1 == 0)
        return 1;
    int32_t n9 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        float xd;
        slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114b940u);
        p1 = at<int32_t>(p1 + 4);
        if (p1 == 0)
            return 1;
        n9 = at<int32_t>(p1);
    }
}

// manager_sub_0114B968 (0x114b968)
uint64_t manager_sub_0114B968(gptr<S5874> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S9836> p2;
    uint32_t p3, p4, p5, p6, p7, n8, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, n17, p19, n18, p20, p21, p22, p23, p24, p25, p26, p27, p28, p29, p30, p31, p32, p33;
    uint64_t w1, w2;
    int32_t n1, n2, n3, n4, n5, n6, n7, n9, n10, n11, n12, n13, n14, n15, n16, n19, n20, n21, n22, n23, n24, n25, n26, n27, n28, n29, n30, n31, n32, n33, n34;
    float x1, x2, x3, xd;
    at<int32_t>(fr + 20) = p1;
    p2 = p1->p_03e0;
    at<int32_t>(fr + 16) = p1->i32_03e8;
    p2->i32_0024 = (uint32_t)((uint64_t)((int64_t)(p1->u64_01b8 << 30) >> 32)) & 1;
    p3 = at<int32_t>(fr + 20);
    w1 = at<uint64_t>(p3 + 440);
    w2 = (uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull;
    if (w2 == 0ull)
        return w2;
    if (((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) == 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 29) >> 32) & 1ull) != 0ull)
        {
            n1 = toint(at<float>(p3 + 480));
            windowGetCursorPosOnWindow(at<int32_t>(p3 + 148), fr);
            p4 = at<int32_t>(fr + 16);
            n2 = toint(at<float>(fr + 4));
            at<int32_t>(p4 + 4) = ((n2 < 0 ? n2 + 15 : n2) >> 4) + at<int32_t>(p4 + 8);
            p5 = at<int32_t>(fr + 16);
            n3 = at<int32_t>(p5 + 8);
            if (at<int32_t>(p5 + 4) >= n3)
                n4 = at<int32_t>(p5 + 8);
            else
            {
                at<int32_t>(p5 + 4) = n3;
                p5 = at<int32_t>(fr + 16);
                n4 = at<int32_t>(p5 + 8);
            }
            n5 = n4 + at<int32_t>(p5) - 1;
            if (n5 < at<int32_t>(p5 + 4))
                at<int32_t>(p5 + 4) = n5;
            p6 = at<int32_t>(fr + 16);
            if (n1 != 0)
            {
                at<int32_t>(p6 + 8) = at<int32_t>(p6 + 8) - n1;
                p7 = at<int32_t>(fr + 16);
                if (at<int32_t>(p7 + 8) >= 0)
                    n6 = p2->i32_0010;
                else
                {
                    at<int32_t>(p7 + 8) = 0;
                    p7 = at<int32_t>(fr + 16);
                    n6 = p2->i32_0010;
                }
                n7 = n6 - at<int32_t>(p7);
                if (n7 < at<int32_t>(p7 + 8))
                    at<int32_t>(p7 + 8) = n7;
            }
        }
        if ((g::i32_0118d680 & 8) == 0)
        {
            n8 = g::i32_0118d690;
            x1 = fin(at<float>(fr + 4));
            if ((n8 & 0x1000u) == 0)
            {
                p8 = at<int32_t>(fr + 16);
                if ((n8 & 0x4000u) == 0)
                    goto L_114bcfc;
                x2 = fin(at<float>(fr + 4));
                if (!(x2 < (float)((at<int32_t>(p8) << 4) - 16)))
                {
                    n9 = at<int32_t>(p8 + 4);
                    at<int32_t>(p8 + 4) = n9 + 1;
                    if (n9 + 1 < p2->i32_0010)
                        p9 = at<int32_t>(fr + 16);
                    else
                    {
                        at<int32_t>(at<int32_t>(fr + 16) + 4) = 0;
                        p9 = at<int32_t>(fr + 16);
                    }
                    if (!(at<int32_t>(p9 + 4) < at<int32_t>(p9 + 8)))
                        n10 = p9;
                    else
                    {
                        n11 = at<int32_t>(p9 + 8);
                        for (;;)
                        {
                            at<int32_t>(p9 + 8) = n11 - 1;
                            p10 = at<int32_t>(fr + 16);
                            if (!(at<int32_t>(p10 + 4) < at<int32_t>(p10 + 8)))
                            {
                                n10 = p10;
                                break;
                            }
                            n11 = at<int32_t>(p10 + 8);
                            p9 = p10;
                        }
                    }
                    p11 = n10;
                    while (at<int32_t>(p11 + 8) + at<int32_t>(p11) - 1 < at<int32_t>(p11 + 4))
                    {
                        n12 = at<int32_t>(p11 + 8);
                        at<int32_t>(p11 + 8) = n12 + 1;
                        p11 = at<int32_t>(fr + 16);
                    }
                    p12 = at<int32_t>(fr + 16);
                    goto L_114be28;
                }
                x3 = x2 + 16.0f;
                p13 = at<int32_t>(fr + 20);
            }
            else
            {
                if (16.0f >= x1)
                {
                    p14 = at<int32_t>(fr + 16);
                    n13 = at<int32_t>(p14 + 4);
                    at<int32_t>(p14 + 4) = n13 - 1;
                    if (n13 - 1 < 0)
                        at<int32_t>(at<int32_t>(fr + 16) + 4) = p2->i32_0010 - 1;
                    p15 = at<int32_t>(fr + 16);
                    if (!(at<int32_t>(p15 + 4) < at<int32_t>(p15 + 8)))
                        n14 = p15;
                    else
                    {
                        n15 = at<int32_t>(p15 + 8);
                        for (;;)
                        {
                            at<int32_t>(p15 + 8) = n15 - 1;
                            p16 = at<int32_t>(fr + 16);
                            if (!(at<int32_t>(p16 + 4) < at<int32_t>(p16 + 8)))
                            {
                                n14 = p16;
                                break;
                            }
                            n15 = at<int32_t>(p16 + 8);
                            p15 = p16;
                        }
                    }
                    p17 = n14;
                    while (at<int32_t>(p17 + 8) + at<int32_t>(p17) - 1 < at<int32_t>(p17 + 4))
                    {
                        n16 = at<int32_t>(p17 + 8);
                        at<int32_t>(p17 + 8) = n16 + 1;
                        p17 = at<int32_t>(fr + 16);
                    }
                    p12 = at<int32_t>(fr + 16);
                    goto L_114be28;
                }
                x3 = x1 - 16.0f;
                p13 = at<int32_t>(fr + 20);
            }
            at<float>(fr + 4) = x3;
            windowSetCursorPosOnWindow(at<int32_t>(p13 + 148), fr, fr, xd);
            p18 = at<int32_t>(fr + 16);
            goto L_114bfd4;
        }
L_114bcfc:;
        n17 = g::i32_0118d690;
        if ((n17 & 0x8000u) != 0)
            p19 = at<int32_t>(fr + 16);
        else
        {
            if ((at<int32_t>(g::a_0118d680) & 8) == 0 || (n17 & 0x1000u) == 0)
            {
                n18 = g::i32_0118d690;
                if ((n18 & 0x2000u) != 0)
                    p20 = at<int32_t>(fr + 16);
                else
                {
                    if ((g::i32_0118d680 & 8) == 0 || (n18 & 0x4000u) == 0)
                        goto L_114bfd0;
                    p20 = at<int32_t>(fr + 16);
                }
                n19 = at<int32_t>(p20 + 4);
                if (n19 != p2->i32_0010 - 1)
                {
                    n20 = at<int32_t>(p20);
                    at<int32_t>(p20 + 4) = n19 + n20;
                    p21 = at<int32_t>(fr + 16);
                    at<int32_t>(p21 + 8) = at<int32_t>(p21 + 8) + at<int32_t>(p21);
                    p22 = at<int32_t>(fr + 16);
                    n21 = p2->i32_0010;
                    if (at<int32_t>(p22 + 4) < n21)
                        n22 = at<int32_t>(p22);
                    else
                    {
                        at<int32_t>(p22 + 4) = n21 - 1;
                        p22 = at<int32_t>(fr + 16);
                        n21 = p2->i32_0010;
                        n22 = at<int32_t>(p22);
                    }
                    n23 = n21 - n22;
                    if (at<int32_t>(p22 + 8) < n23)
                    {
                        n24 = at<int32_t>(p22 + 8);
                        goto L_114bf18;
                    }
                    at<int32_t>(p22 + 8) = n23;
                }
                else
                {
                    at<int32_t>(p20 + 4) = 0;
                    at<int32_t>(at<int32_t>(fr + 16) + 8) = 0;
                }
                p22 = at<int32_t>(fr + 16);
                n24 = at<int32_t>(p22 + 8);
L_114bf18:;
                if (at<int32_t>(p22 + 4) >= n24)
                    p23 = at<int32_t>(fr + 16);
                else
                {
                    p24 = at<int32_t>(fr + 16);
                    n25 = at<int32_t>(p24 + 8);
                    for (;;)
                    {
                        at<int32_t>(p24 + 8) = n25 - 1;
                        p23 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p23 + 4) < at<int32_t>(p23 + 8)))
                            break;
                        n25 = at<int32_t>(p23 + 8);
                        p24 = p23;
                    }
                }
                while (at<int32_t>(p23 + 8) + at<int32_t>(p23) - 1 < at<int32_t>(p23 + 4))
                {
                    n26 = at<int32_t>(p23 + 8);
                    at<int32_t>(p23 + 8) = n26 + 1;
                    p23 = at<int32_t>(fr + 16);
                }
                p25 = at<int32_t>(fr + 16);
                p26 = at<int32_t>(fr + 20);
                at<float>(fr + 4) = (float)((at<int32_t>(p25 + 4) - at<int32_t>(p25 + 8) << 4) + 8);
                windowSetCursorPosOnWindow(at<int32_t>(p26 + 148), fr, fr, xd);
L_114bfd0:;
                p18 = at<int32_t>(fr + 16);
                goto L_114bfd4;
            }
            p19 = at<int32_t>(fr + 16);
        }
        n27 = at<int32_t>(p19 + 4);
        if (n27 != 0)
        {
            n28 = at<int32_t>(p19);
            at<int32_t>(p19 + 4) = n27 - n28;
            p27 = at<int32_t>(fr + 16);
            at<int32_t>(p27 + 8) = at<int32_t>(p27 + 8) - at<int32_t>(p27);
            p28 = at<int32_t>(fr + 16);
            if (at<int32_t>(p28 + 4) >= 0)
                n29 = at<int32_t>(p28 + 8);
            else
            {
                at<int32_t>(p28 + 4) = 0;
                p28 = at<int32_t>(fr + 16);
                n29 = at<int32_t>(p28 + 8);
            }
            if (n29 >= 0)
            {
                n30 = at<int32_t>(p28 + 8);
                goto L_114bda4;
            }
            at<int32_t>(p28 + 8) = 0;
        }
        else
        {
            at<int32_t>(p19 + 4) = p2->i32_0010 - 1;
            p29 = at<int32_t>(fr + 16);
            at<int32_t>(p29 + 8) = p2->i32_0010 - at<int32_t>(p29);
        }
        p28 = at<int32_t>(fr + 16);
        n30 = at<int32_t>(p28 + 8);
L_114bda4:;
        if (at<int32_t>(p28 + 4) >= n30)
            p30 = at<int32_t>(fr + 16);
        else
        {
            p31 = at<int32_t>(fr + 16);
            n31 = at<int32_t>(p31 + 8);
            for (;;)
            {
                at<int32_t>(p31 + 8) = n31 - 1;
                p30 = at<int32_t>(fr + 16);
                if (!(at<int32_t>(p30 + 4) < at<int32_t>(p30 + 8)))
                    break;
                n31 = at<int32_t>(p30 + 8);
                p31 = p30;
            }
        }
        while (at<int32_t>(p30 + 8) + at<int32_t>(p30) - 1 < at<int32_t>(p30 + 4))
        {
            n32 = at<int32_t>(p30 + 8);
            at<int32_t>(p30 + 8) = n32 + 1;
            p30 = at<int32_t>(fr + 16);
        }
        p12 = at<int32_t>(fr + 16);
L_114be28:;
        p32 = at<int32_t>(fr + 20);
        at<float>(fr + 4) = (float)((at<int32_t>(p12 + 4) - at<int32_t>(p12 + 8) << 4) + 8);
        windowSetCursorPosOnWindow(at<int32_t>(p32 + 148), fr, fr, xd);
        p18 = at<int32_t>(fr + 16);
L_114bfd4:;
        n33 = 0 - at<int32_t>(p18 + 8) << 4;
        at<float>(at<int32_t>(fr + 20) + 412) = (float)n33;
        return sx64(n33);
    }
    at<uint64_t>(p3 + 440) = w1 & 0xfffffffffffffdffull;
    p33 = at<int32_t>(fr + 20);
    at<float>(fr) = fin(at<float>(p33 + 408)) + fin(at<float>(p33 + 432)) * 0.5f;
    at<float>(fr + 4) = fin(at<float>(p33 + 412)) + (float)(p2->i32_0028 << 4);
    n34 = windowSetCursorPosOnWindow(at<int32_t>(p33 + 148), fr, fr, xd);
    return sx64(n34);
}

// manager_sub_0114C008 (0x114c008)
uint64_t manager_sub_0114C008(gptr<S5880> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    gptr<S9837> p2;
    gptr<S5891> p3;
    int32_t n1, n3, n4, n9, n10, n11, n12, n6, n7, n5, n8, n13, n14;
    uint32_t p4, n2, nd, p5, p6, p7;
    float xd, x4, x3, x7, x2, x5, x8, x6, x1, x9;
    uint64_t w1, w2, w3, w4, w5, w6;
    p2 = p1->p_0000;
    p3 = p1->p_00bc;
    at<int32_t>(fr) = p2;
    n1 = p3->i32_0018;
    p4 = p2->i32_03e0;
    if (n1 != 0)
        slot::dyn(n1, p2, p1, p3, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114c044u);
    n2 = p1->i32_00b4;
    if ((n2 & 1) == 0)
        w1 = p1->u64_0050;
    else
    {
        if (at<int32_t>(p4 + 44) != 0)
        {
            at<int32_t>(p4 + 40) = p3->i32_0004;
            slot::windowCursorBlink((uint32_t)p1 + 64, (uint32_t)p1 + 96, fr, xd, nd, 0x114c070u);
            w2 = p1->u64_0098;
            n3 = p1->i32_00a8;
            p1->u64_0070 = p1->u64_0090;
            p1->u64_0078 = w2;
            p1->i32_00a0 = n3;
            n2 = p1->i32_00b4;
            goto L_114c0b8;
        }
        w1 = p1->u64_0050;
    }
    w3 = p1->u64_0058;
    w4 = p1->u64_0080;
    w5 = p1->u64_0088;
    n4 = p1->i32_00a4;
    p1->u64_0040 = w1;
    p1->u64_0048 = w3;
    p1->u64_0070 = w4;
    p1->u64_0078 = w5;
    p1->i32_00a0 = n4;
L_114c0b8:;
    if ((n2 & 0x20020u) == 0)
    {
        n9 = n2 & 0x40040u;
        if (n9 == 0)
            return sx64(n9);
        tick(8);
        n10 = windowCloseRequest(at<int32_t>(fr));
        return sx64(n10);
    }
    n11 = p3->i32_001c;
    n12 = at<int32_t>(fr);
    if (n11 != 0)
        slot::dyn(n11, n12, p1, p3, n2, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114c0e4u);
    p5 = at<int32_t>(fr);
    if (p3->i32_0020 == 0)
    {
        n13 = p3->i32_0024;
        if (n13 != 0 || p4 == 0)
            return sx64(n13);
        p6 = at<int32_t>(p4);
        for (;;)
        {
            tick(32);
            tick(8);
            n14 = windowCloseRequest(at<int32_t>(p6 + 4));
            p4 = at<int32_t>(p4 + 28);
            if (p4 == 0)
                break;
            p6 = at<int32_t>(p4);
        }
        return sx64(n14);
    }
    tick(8);
    windowGetCursorPosOnWindow(at<int32_t>(p5 + 148), fr + 32);
    x9 = at<float>(fr + 36);
    p7 = at<int32_t>(fr);
    at<float>(fr + 32) = fin(at<float>(fr + 32)) + 56.0f;
    at<float>(fr + 36) = fin(x9) + 32.0f;
    tick(8);
    windowSetCursorPosOnWindow(at<int32_t>(p7 + 148), fr + 32, fr, xd);
    tick(8);
    w6 = createMenu(p3->i32_0020, p4, fr);
    return w6;
}

// createMenu (0x114c1b8)
uint64_t createMenu(gptr<S5881> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 432;
    at<int32_t>(fr + 336) = n1;
    const int32_t n2 = p1->i32_0020;
    uint64_t w1;
    if (n2 != 0)
        w1 = sx64(n2);
    else
    {
        const int32_t n3 = p1->i32_0010;
        if (n3 == 0)
            return sx64(n2);
        int32_t n4, n5;
        if (n3 <= 0)
        {
            n4 = 0;
            n5 = 0;
        }
        else
        {
            uint32_t n6 = 0;
            uint32_t n7 = p1->i32_000c;
            int32_t n8 = n3;
            n4 = 0;
            n5 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const int32_t n9 = lib::strlen(at<int32_t>(n6 + n7 + 40));
                n7 = p1->i32_000c;
                n4 = n4 < n9 ? n9 : n4;
                n5 = at<int32_t>(n6 + n7 + 64) != 0 ? 1 : n5;
                if (n8 - 1 == 0)
                    break;
                n6 += 72;
                n8 -= 1;
            }
        }
        tick(8);
        const int32_t n10 = getDrawScreenWidth();
        tick(8);
        const int32_t n11 = getDrawScreenHeight();
        tick(8);
        windowGetCursorPos(fr);
        const int32_t n12 = (n4 + n5) * 7;
        const int32_t n13 = n10 - 48 >> 1;
        float x1 = at<float>(fr);
        const int32_t n14 = n3 << 4;
        const float x2 = (float)(n13 - n12 - 24);
        const int32_t n15 = n11 - 48 >> 1;
        at<float>(fr + 8) = (float)n12;
        at<float>(fr + 12) = (float)n14;
        if (x2 < fin(x1))
        {
            at<float>(fr) = x2;
            x1 = x2;
        }
        const float x3 = (float)(24 - n13);
        if (fin(x1) < x3)
            at<float>(fr) = x3;
        float x4 = at<float>(fr + 4);
        const float x5 = (float)(n15 - n14 - 24);
        if (x5 < fin(x4))
        {
            at<float>(fr + 4) = x5;
            x4 = x5;
        }
        const float x6 = (float)(24 - n15);
        if (fin(x4) < x6)
            at<float>(fr + 4) = x6;
        const float x7 = (float)(n10 - 48);
        if (x7 < fin(at<float>(fr + 8)))
            at<float>(fr + 8) = x7;
        const float x8 = (float)(n11 - 48);
        if (x8 < fin(at<float>(fr + 12)))
            at<float>(fr + 12) = x8;
        const int32_t n16 = p1->i32_0008;
        const float x9 = at<float>(fr);
        const float x10 = at<float>(fr + 4);
        at<int32_t>(fr + 128) = p1->i32_0004;
        at<int32_t>(fr + 132) = n16;
        const float x11 = at<float>(fr + 12);
        const int32_t n17 = p1->i32_0010;
        const float x12 = at<float>(fr + 8);
        const int32_t n18 = fr + 16;
        at<int32_t>(fr + 212) = 12;
        at<float>(fr + 144) = x12;
        at<float>(fr + 136) = fin(x9) + (float)n13;
        at<float>(fr + 140) = fin(x10) + (float)n15;
        at<float>(fr + 148) = x11;
        at<int32_t>(fr + 168) = 192;
        at<int32_t>(fr + 208) = 1;
        at<int32_t>(fr + 216) = n17;
        at<int32_t>(fr + 224) = g::a_0114f530;
        at<int32_t>(fr + 160) = 192;
        at<int32_t>(fr + 164) = 192;
        at<int32_t>(fr + 176) = 0;
        at<int32_t>(fr + 180) = 0;
        at<int32_t>(fr + 184) = 0;
        at<int32_t>(fr + 188) = 0;
        at<int32_t>(fr + 192) = 0;
        at<int32_t>(fr + 196) = 0;
        at<int32_t>(fr + 200) = 1;
        at<int32_t>(fr + 204) = 1;
        at<int32_t>(fr + 220) = p1;
        at<int32_t>(fr + 228) = g::a_0114b968;
        at<int32_t>(fr + 232) = g::a_0114f588;
        at<int32_t>(fr + 236) = g::a_0114f6f8;
        at<int32_t>(fr + 172) = 128;
        const int32_t n19 = fr + 224;
        uint32_t p2 = fr + 128;
        uint32_t p3 = n18;
        for (;;)
        {
            tick(32);
            const uint64_t w2 = at<uint64_t>(p2 + 8);
            const uint64_t w3 = at<uint64_t>(p2 + 16);
            const uint64_t w4 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w2;
            at<uint64_t>(p3 + 16) = w3;
            at<uint64_t>(p3 + 24) = w4;
            if (p2 + 32 == n19)
                break;
            p2 += 32;
            p3 += 32;
        }
        const uint64_t w5 = at<uint64_t>(p2 + 40);
        at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
        at<uint64_t>(p3 + 40) = w5;
        const uint32_t p4 = at<int32_t>(fr + 336);
        const int32_t n20 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4));
        uint32_t nd;
        float xd;
        const int32_t n21 = slot::windowCreate(n18, n20, 1, fr, xd, nd, 0x114c488u);
        int32_t n22 = p1->i32_0010;
        p1->p_0000 = n21;
        if (n22 > 0)
        {
            uint32_t n23 = 0;
            int32_t n24 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t p5 = p1->i32_000c + n23;
                if (at<int32_t>(p5 + 36) == -1)
                    at<int32_t>(p5 + 36) = n24;
                if (at<int32_t>(p5 + 32) == -1)
                    at<int32_t>(p5 + 32) = n24;
                at<int32_t>(fr + 240) = p5;
                at<int32_t>(fr + 244) = at<int32_t>(p5 + 32);
                at<int32_t>(fr + 248) = 0;
                at<float>(fr + 256) = (float)(n24 << 4);
                at<float>(fr + 264) = 16.0f;
                at<int32_t>(fr + 252) = 0;
                at<int32_t>(fr + 260) = 0;
                tick(8);
                lib::memset(fr + 272, 0, 16);
                at<int32_t>(fr + 288) = 128;
                at<int32_t>(fr + 304) = 1;
                at<int32_t>(fr + 292) = 128;
                at<int32_t>(fr + 296) = 128;
                at<int32_t>(fr + 300) = 128;
                const int32_t n25 = at<int32_t>(p5 + 40);
                at<int32_t>(fr + 312) = p5 + 32;
                at<int32_t>(fr + 308) = n25;
                at<int32_t>(fr + 320) = g::a_0114f738;
                at<int32_t>(fr + 324) = g::a_0114c008;
                at<int32_t>(fr + 316) = 0;
                uint32_t p6 = fr + 240;
                uint32_t p7 = fr + 128;
                for (;;)
                {
                    tick(32);
                    const uint64_t w6 = at<uint64_t>(p6 + 8);
                    const uint64_t w7 = at<uint64_t>(p6 + 16);
                    const uint64_t w8 = at<uint64_t>(p6 + 24);
                    at<uint64_t>(p7) = at<uint64_t>(p6);
                    at<uint64_t>(p7 + 8) = w6;
                    at<uint64_t>(p7 + 16) = w7;
                    at<uint64_t>(p7 + 24) = w8;
                    if (p6 + 32 == fr + 336)
                        break;
                    p6 += 32;
                    p7 += 32;
                }
                const uint32_t p8 = slot::windowAddControl(p1->p_0000, fr + 128, p7 + 32, 0, 0, 0, 0, fr, xd, nd, 0x114c5c4u);
                at<uint64_t>(p8 + 80) = at<uint64_t>(g::a_0118f5c0);
                at<uint64_t>(p8 + 88) = g::u64_0118f5c8;
                at<uint64_t>(p8 + 96) = at<uint64_t>(g::a_0118f600);
                at<uint64_t>(p8 + 104) = g::u64_0118f608;
                at<uint64_t>(p8 + 128) = at<uint64_t>(g::a_0118f5e0);
                at<uint64_t>(p8 + 136) = g::u64_0118f5e8;
                at<uint64_t>(p8 + 144) = at<uint64_t>(g::a_0118f5f0);
                at<uint64_t>(p8 + 152) = g::u64_0118f5f8;
                n22 = p1->i32_0010;
                if (n24 + 1 >= n22)
                    break;
                n23 += 72;
                n24 += 1;
            }
        }
        const float x13 = at<float>(fr + 12);
        const gptr<S5873> p9 = p1->p_0000;
        p1->i32_001c = at<int32_t>(fr + 336);
        p1->i32_0020 = 1;
        const int32_t n26 = toint(x13) >> 4;
        const uint32_t p10 = p9->p_0004->i32_03e8;
        const int32_t n27 = n26 >= n22 ? n22 : n26;
        at<int32_t>(p10) = n27;
        at<int32_t>(p10 + 4) = p1->i32_0028;
        int32_t n28 = p1->i32_0028;
        for (;;)
        {
            tick(32);
            at<int32_t>(p10 + 8) = n28;
            if (p1->i32_0010 - n27 >= n28)
                break;
            const int32_t n29 = at<int32_t>(p10 + 8);
            n28 = n29 - 1;
        }
        const int32_t n30 = p1->i32_0028;
        if (n30 == 0)
            w1 = sx64(n30);
        else
        {
            const gptr<S5873> p11 = p1->p_0000;
            at<float>(fr) = 2e+01f;
            at<float>(fr + 4) = (float)((at<int32_t>(p10 + 4) - at<int32_t>(p10 + 8) << 4) + 8);
            tick(8);
            windowSetCursorPosOnWindow(p11, fr, fr, xd);
            const gptr<S9855> p12 = p1->p_0000->p_0004;
            w1 = p12->u64_01b8 & 0xfffffffffffffffdull;
            p12->u64_01b8 = w1;
        }
    }
    return w1;
}

// manager_sub_0114C708 (0x114c708)
uint64_t manager_sub_0114C708(gptr<S4688> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    gptr<S5890> p2;
    uint32_t p3, p4, p5, n1, p70, p71, p6, p7, p8, p18, p19, p20, p21, n34, p34, p35, p36, p37, p27, p38, p39, p40, p41, p42, p16, p22, p23, p24, p25, p26, p28, p29, p30, p31, p32, p33, p43, p13, p14, p15, p17, p9, p10, p11, p12, p44, p45, p46, n69, n71, p47, p48, p49, nd, p50, p51, p52, p53, p54, p55, p56, p57, p58, n87, n88, p59, p60, p61, p62, p63, p64, p65, p66, p67, p68, p69;
    uint64_t w1, w2, w3;
    int32_t n2, n3, n105, n4, n5, n6, n7, n8, n14, n10, n11, n12, n13, n9, n15, n16, n17, n18, n26, n27, n28, n29, n30, n31, n32, n33, n49, n50, n51, n52, n53, n54, n55, n56, n35, n36, n37, n38, n39, n40, n41, n42, n43, n44, n45, n46, n47, n48, n23, n24, n25, n19, n20, n21, n22, n57, n58, n59, n60, n61, n62, n68, n70, n72, n73, n74, n63, n67, n66, n64, n65, n75, n76, n77, n78, n79, n80, n81, n82, n83, n84, n85, n86, n89, n90, n91, n92, n93, n94, n95, n96, n97, n98, n99, n100, n101, n102, n103, n104;
    float xd, x4, x3, x7, x2, x5, x8, x6, x1, x9, x10, x11, x20, x21, x12, x19, x15, x18, x13, x16, x14, x17, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31, x32, x33;
    bool b1;
    at<int32_t>(fr + 20) = p1;
    at<int32_t>(fr + 16) = p1->i32_03e8;
    p2 = p1->p_03e0;
    p3 = p2->i32_0024;
    tick(8);
    p4 = windowGetMouseStatus();
    p5 = at<int32_t>(fr + 20);
    w1 = at<uint64_t>(p5 + 440);
    n1 = at<int32_t>(p5 + 452);
    w2 = (uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull;
    n2 = n1 & 0x20000u;
    n3 = n1 & 0x20u;
    if (w2 != 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) != 0ull)
        {
            at<uint64_t>(p5 + 440) = w1 & 0xfffffffffffffdffull;
            p70 = at<int32_t>(fr + 20);
            p71 = at<int32_t>(fr + 16);
            at<float>(fr) = fin(at<float>(p70 + 408)) + fin(at<float>(p70 + 432)) * 0.5f;
            at<float>(fr + 4) = fin(at<float>(p70 + 412)) + (float)(at<int32_t>(p71 + 4) - at<int32_t>(p71 + 8) << 4);
            tick(8);
            n105 = windowSetCursorPosOnWindow(at<int32_t>(p70 + 148), fr, fr, xd);
            return sx64(n105);
        }
        n4 = p2->i32_0028;
        if (n4 <= 0)
            n5 = p5;
        else
        {
            p6 = p3;
            n6 = 0;
            n7 = p5;
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(p6 + 4);
                if (n8 != 0)
                {
                    n14 = at<int32_t>(p6 + 20);
                    b1 = n14 < 3;
                    if (n14 != 2)
                    {
                        if (!b1)
                        {
                            if (n14 != 3)
                                goto L_114c858;
                        }
                        else if (n14 < 0)
                            goto L_114c858;
                    }
                    n15 = slot::dyn(n8, (int32_t)(b1), n4, n9, n7, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114c850u);
                    at<int32_t>(p6 + 16) = n15;
                    n4 = p2->i32_0028;
                }
L_114c858:;
                if (n6 + 1 >= n4)
                    break;
                p6 += 56;
                n6 += 1;
            }
            n5 = at<int32_t>(fr + 20);
        }
        n16 = p2->i32_0008;
        if (n16 == 0)
            p7 = n5;
        else
        {
            slot::dyn(n16, n5, p2, n9, n5, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114c87cu);
            p7 = at<int32_t>(fr + 20);
        }
        if ((at<int32_t>(p7 + 452) & 0x40040u) != 0)
        {
            tick(8);
            windowCloseRequest(p7);
        }
        tick(8);
        n17 = getDrawScreenWidth();
        p2->f32_0010 = fin(at<float>(at<int32_t>(fr + 20) + 424)) + (float)(n17 >> 1);
        tick(8);
        n18 = getDrawScreenHeight();
        p2->f32_0014 = fin(at<float>(at<int32_t>(fr + 20) + 428)) + (float)(n18 >> 1);
        p8 = at<int32_t>(fr + 20);
        w3 = at<uint64_t>(p8 + 440);
        if (((uint64_t)((int64_t)(w3 << 28) >> 32) & 1ull) != 0ull)
        {
            if (((uint64_t)((int64_t)(w3 << 29) >> 32) & 1ull) == 0ull)
            {
                n26 = at<int32_t>(p8 + 148);
                n27 = 0;
            }
            else
            {
                n26 = at<int32_t>(p8 + 148);
                n27 = toint(at<float>(p8 + 480));
            }
            tick(8);
            windowGetCursorPosOnWindow(n26, fr);
            p18 = at<int32_t>(fr + 16);
            n28 = toint(at<float>(fr + 4));
            at<int32_t>(p18 + 4) = ((n28 < 0 ? n28 + 15 : n28) >> 4) + at<int32_t>(p18 + 8);
            p19 = at<int32_t>(fr + 16);
            n29 = at<int32_t>(p19 + 8);
            if (at<int32_t>(p19 + 4) >= n29)
                n30 = at<int32_t>(p19 + 8);
            else
            {
                at<int32_t>(p19 + 4) = n29;
                p19 = at<int32_t>(fr + 16);
                n30 = at<int32_t>(p19 + 8);
            }
            n31 = n30 + at<int32_t>(p19) - 1;
            if (n31 < at<int32_t>(p19 + 4))
                at<int32_t>(p19 + 4) = n31;
            p20 = at<int32_t>(fr + 16);
            if (n27 != 0)
            {
                at<int32_t>(p20 + 8) = at<int32_t>(p20 + 8) - n27;
                p21 = at<int32_t>(fr + 16);
                if (at<int32_t>(p21 + 8) >= 0)
                    n32 = p2->i32_0028;
                else
                {
                    at<int32_t>(p21 + 8) = 0;
                    p21 = at<int32_t>(fr + 16);
                    n32 = p2->i32_0028;
                }
                n33 = n32 - at<int32_t>(p21);
                if (n33 < at<int32_t>(p21 + 8))
                    at<int32_t>(p21 + 8) = n33;
            }
            n34 = g::i32_0118d690;
            if ((g::i32_0118d680 & 8) == 0)
            {
                x9 = fin(at<float>(fr + 4));
                if ((n34 & 0x1000u) == 0)
                {
                    p34 = at<int32_t>(fr + 16);
                    if ((n34 & 0x4000u) == 0)
                        goto L_114cfcc;
                    x10 = fin(at<float>(fr + 4));
                    if (!(x10 < (float)((at<int32_t>(p34) << 4) - 16)))
                    {
                        n49 = at<int32_t>(p34 + 4);
                        at<int32_t>(p34 + 4) = n49 + 1;
                        if (n49 + 1 < p2->i32_0028)
                            p35 = at<int32_t>(fr + 16);
                        else
                        {
                            at<int32_t>(at<int32_t>(fr + 16) + 4) = 0;
                            p35 = at<int32_t>(fr + 16);
                        }
                        if (!(at<int32_t>(p35 + 4) < at<int32_t>(p35 + 8)))
                            n50 = p35;
                        else
                        {
                            n51 = at<int32_t>(p35 + 8);
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(p35 + 8) = n51 - 1;
                                p36 = at<int32_t>(fr + 16);
                                if (!(at<int32_t>(p36 + 4) < at<int32_t>(p36 + 8)))
                                {
                                    n50 = p36;
                                    break;
                                }
                                n51 = at<int32_t>(p36 + 8);
                                p35 = p36;
                            }
                        }
                        p37 = n50;
                        while (at<int32_t>(p37 + 8) + at<int32_t>(p37) - 1 < at<int32_t>(p37 + 4))
                        {
                            tick(32);
                            n52 = at<int32_t>(p37 + 8);
                            at<int32_t>(p37 + 8) = n52 + 1;
                            p37 = at<int32_t>(fr + 16);
                        }
                        p27 = at<int32_t>(fr + 16);
                        goto L_114ce10;
                    }
                    x11 = x10 + 16.0f;
                    p38 = at<int32_t>(fr + 20);
                }
                else
                {
                    if (16.0f >= x9)
                    {
                        p39 = at<int32_t>(fr + 16);
                        n53 = at<int32_t>(p39 + 4);
                        at<int32_t>(p39 + 4) = n53 - 1;
                        if (n53 - 1 < 0)
                            at<int32_t>(at<int32_t>(fr + 16) + 4) = p2->i32_0028 - 1;
                        p40 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p40 + 4) < at<int32_t>(p40 + 8)))
                            n54 = p40;
                        else
                        {
                            n55 = at<int32_t>(p40 + 8);
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(p40 + 8) = n55 - 1;
                                p41 = at<int32_t>(fr + 16);
                                if (!(at<int32_t>(p41 + 4) < at<int32_t>(p41 + 8)))
                                {
                                    n54 = p41;
                                    break;
                                }
                                n55 = at<int32_t>(p41 + 8);
                                p40 = p41;
                            }
                        }
                        p42 = n54;
                        while (at<int32_t>(p42 + 8) + at<int32_t>(p42) - 1 < at<int32_t>(p42 + 4))
                        {
                            tick(32);
                            n56 = at<int32_t>(p42 + 8);
                            at<int32_t>(p42 + 8) = n56 + 1;
                            p42 = at<int32_t>(fr + 16);
                        }
                        p27 = at<int32_t>(fr + 16);
                        goto L_114ce10;
                    }
                    x11 = x9 - 16.0f;
                    p38 = at<int32_t>(fr + 20);
                }
                at<float>(fr + 4) = x11;
                tick(8);
                windowSetCursorPosOnWindow(at<int32_t>(p38 + 148), fr, fr, xd);
                p16 = at<int32_t>(fr + 16);
                goto L_114cfd0;
            }
            if ((n34 & 0x1000u) == 0)
            {
                p22 = at<int32_t>(fr + 16);
                if ((n34 & 0x4000u) == 0)
                    goto L_114cfcc;
                n35 = at<int32_t>(p22 + 4);
                if (n35 != p2->i32_0028 - 1)
                {
                    n36 = at<int32_t>(p22);
                    at<int32_t>(p22 + 4) = n35 + n36;
                    p23 = at<int32_t>(fr + 16);
                    at<int32_t>(p23 + 8) = at<int32_t>(p23 + 8) + at<int32_t>(p23);
                    p24 = at<int32_t>(fr + 16);
                    n37 = p2->i32_0028;
                    if (at<int32_t>(p24 + 4) < n37)
                        n38 = at<int32_t>(p24);
                    else
                    {
                        at<int32_t>(p24 + 4) = n37 - 1;
                        p24 = at<int32_t>(fr + 16);
                        n37 = p2->i32_0028;
                        n38 = at<int32_t>(p24);
                    }
                    n39 = n37 - n38;
                    if (at<int32_t>(p24 + 8) < n39)
                    {
                        n40 = at<int32_t>(p24 + 8);
                        goto L_114cd88;
                    }
                    at<int32_t>(p24 + 8) = n39;
                }
                else
                {
                    at<int32_t>(p22 + 4) = 0;
                    at<int32_t>(at<int32_t>(fr + 16) + 8) = 0;
                }
                p24 = at<int32_t>(fr + 16);
                n40 = at<int32_t>(p24 + 8);
L_114cd88:;
                if (at<int32_t>(p24 + 4) >= n40)
                    p25 = at<int32_t>(fr + 16);
                else
                {
                    p26 = at<int32_t>(fr + 16);
                    n41 = at<int32_t>(p26 + 8);
                    for (;;)
                    {
                        tick(32);
                        at<int32_t>(p26 + 8) = n41 - 1;
                        p25 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p25 + 4) < at<int32_t>(p25 + 8)))
                            break;
                        n41 = at<int32_t>(p25 + 8);
                        p26 = p25;
                    }
                }
                while (at<int32_t>(p25 + 8) + at<int32_t>(p25) - 1 < at<int32_t>(p25 + 4))
                {
                    tick(32);
                    n42 = at<int32_t>(p25 + 8);
                    at<int32_t>(p25 + 8) = n42 + 1;
                    p25 = at<int32_t>(fr + 16);
                }
                p27 = at<int32_t>(fr + 16);
            }
            else
            {
                p28 = at<int32_t>(fr + 16);
                n43 = at<int32_t>(p28 + 4);
                if (n43 != 0)
                {
                    n44 = at<int32_t>(p28);
                    at<int32_t>(p28 + 4) = n43 - n44;
                    p29 = at<int32_t>(fr + 16);
                    at<int32_t>(p29 + 8) = at<int32_t>(p29 + 8) - at<int32_t>(p29);
                    p30 = at<int32_t>(fr + 16);
                    if (at<int32_t>(p30 + 4) >= 0)
                        n45 = at<int32_t>(p30 + 8);
                    else
                    {
                        at<int32_t>(p30 + 4) = 0;
                        p30 = at<int32_t>(fr + 16);
                        n45 = at<int32_t>(p30 + 8);
                    }
                    if (n45 >= 0)
                    {
                        n46 = at<int32_t>(p30 + 8);
                        goto L_114cc64;
                    }
                    at<int32_t>(p30 + 8) = 0;
                }
                else
                {
                    at<int32_t>(p28 + 4) = p2->i32_0028 - 1;
                    p31 = at<int32_t>(fr + 16);
                    at<int32_t>(p31 + 8) = p2->i32_0028 - at<int32_t>(p31);
                }
                p30 = at<int32_t>(fr + 16);
                n46 = at<int32_t>(p30 + 8);
L_114cc64:;
                if (at<int32_t>(p30 + 4) >= n46)
                    p32 = at<int32_t>(fr + 16);
                else
                {
                    p33 = at<int32_t>(fr + 16);
                    n47 = at<int32_t>(p33 + 8);
                    for (;;)
                    {
                        tick(32);
                        at<int32_t>(p33 + 8) = n47 - 1;
                        p32 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p32 + 4) < at<int32_t>(p32 + 8)))
                            break;
                        n47 = at<int32_t>(p32 + 8);
                        p33 = p32;
                    }
                }
                while (at<int32_t>(p32 + 8) + at<int32_t>(p32) - 1 < at<int32_t>(p32 + 4))
                {
                    tick(32);
                    n48 = at<int32_t>(p32 + 8);
                    at<int32_t>(p32 + 8) = n48 + 1;
                    p32 = at<int32_t>(fr + 16);
                }
                p27 = at<int32_t>(fr + 16);
            }
L_114ce10:;
            p43 = at<int32_t>(fr + 20);
            at<float>(fr + 4) = (float)((at<int32_t>(p27 + 4) - at<int32_t>(p27 + 8) << 4) + 8);
            tick(8);
            windowSetCursorPosOnWindow(at<int32_t>(p43 + 148), fr, fr, xd);
            p16 = at<int32_t>(fr + 16);
            goto L_114cfd0;
        }
        if ((g::i32_0118d690 & 0x1000u) != 0)
        {
            p13 = at<int32_t>(fr + 16);
            n23 = at<int32_t>(p13 + 4);
            at<int32_t>(p13 + 4) = n23 - 1;
            if (n23 - 1 < 0)
                at<int32_t>(at<int32_t>(fr + 16) + 4) = p2->i32_0028 - 1;
            p14 = at<int32_t>(fr + 16);
            if (at<int32_t>(p14 + 4) < at<int32_t>(p14 + 8))
            {
                n24 = at<int32_t>(p14 + 8);
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p14 + 8) = n24 - 1;
                    p15 = at<int32_t>(fr + 16);
                    if (!(at<int32_t>(p15 + 4) < at<int32_t>(p15 + 8)))
                    {
                        p14 = p15;
                        break;
                    }
                    n24 = at<int32_t>(p15 + 8);
                    p14 = p15;
                }
            }
            if (!(at<int32_t>(p14 + 8) + at<int32_t>(p14) - 1 < at<int32_t>(p14 + 4)))
            {
                p16 = at<int32_t>(fr + 16);
                goto L_114cfd0;
            }
            n25 = at<int32_t>(p14 + 8);
            for (;;)
            {
                tick(32);
                at<int32_t>(p14 + 8) = n25 + 1;
                p17 = at<int32_t>(fr + 16);
                if (!(at<int32_t>(p17 + 8) + at<int32_t>(p17) - 1 < at<int32_t>(p17 + 4)))
                    break;
                n25 = at<int32_t>(p17 + 8);
                p14 = p17;
            }
            p16 = at<int32_t>(fr + 16);
            goto L_114cfd0;
        }
        p9 = at<int32_t>(fr + 16);
        if ((g::i32_0118d690 & 0x4000u) != 0)
        {
            n19 = at<int32_t>(p9 + 4);
            at<int32_t>(p9 + 4) = n19 + 1;
            if (n19 + 1 < p2->i32_0028)
                p10 = at<int32_t>(fr + 16);
            else
            {
                at<int32_t>(at<int32_t>(fr + 16) + 4) = 0;
                p10 = at<int32_t>(fr + 16);
            }
            if (!(at<int32_t>(p10 + 4) < at<int32_t>(p10 + 8)))
                n20 = p10;
            else
            {
                n21 = at<int32_t>(p10 + 8);
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p10 + 8) = n21 - 1;
                    p11 = at<int32_t>(fr + 16);
                    if (!(at<int32_t>(p11 + 4) < at<int32_t>(p11 + 8)))
                    {
                        n20 = p11;
                        break;
                    }
                    n21 = at<int32_t>(p11 + 8);
                    p10 = p11;
                }
            }
            p12 = n20;
            while (at<int32_t>(p12 + 8) + at<int32_t>(p12) - 1 < at<int32_t>(p12 + 4))
            {
                tick(32);
                n22 = at<int32_t>(p12 + 8);
                at<int32_t>(p12 + 8) = n22 + 1;
                p12 = at<int32_t>(fr + 16);
            }
        }
L_114cfcc:;
        p16 = at<int32_t>(fr + 16);
L_114cfd0:;
        p44 = at<int32_t>(p16 + 4) * 56 + p3;
        n57 = at<int32_t>(p44 + 16);
        if (n57 == 0)
            return sx64(n57);
        n58 = at<int32_t>(p44 + 12);
        if (n58 == 0)
            n59 = at<int32_t>(p16 + 4);
        else
        {
            slot::dyn(n58, at<int32_t>(fr + 20), p44, p16, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114d004u);
            p16 = at<int32_t>(fr + 16);
            n59 = at<int32_t>(p16 + 4);
        }
        p45 = n59 * 56 + p3;
        n60 = at<int32_t>(p45 + 36);
        if (n60 != 0)
            return sx64(n60);
        if ((uint32_t)at<int32_t>(p45 + 20) >= 2u)
        {
            n61 = at<int32_t>(p16 + 4);
            n62 = p16;
        }
        else
        {
            p46 = at<int32_t>(p45 + 16);
            x20 = at<float>(p45 + 24);
            n68 = at<int32_t>(p46);
            if ((float)n68 < fin(x20))
            {
                n68 = toint(x20);
                at<int32_t>(p46) = n68;
                p16 = at<int32_t>(fr + 16);
            }
            x21 = at<float>(at<int32_t>(p16 + 4) * 56 + p3 + 28);
            if (fin(x21) < (float)n68)
                at<float>(p46) = asfloat((uint32_t)toint(x21));
            n69 = at<int32_t>(g::a_0118d680);
            n70 = (n69 & 8) != 0 ? 10 : 1;
            if ((n69 & 2) != 0)
                n70 *= 100;
            n71 = g::i32_0118d690;
            if ((n71 & 0x8000u) == 0)
            {
                if ((n71 & 0x2000u) != 0)
                    n72 = at<int32_t>(p46);
                else
                {
                    p47 = at<int32_t>(fr + 16);
                    if (n3 == 0 || at<int32_t>(at<int32_t>(p47 + 4) * 56 + p3 + 44) == 0)
                    {
                        p48 = at<int32_t>(fr + 16);
                        if (n2 == 0)
                        {
                            if (n3 == 0)
                                goto L_114d304;
                        }
                        else
                        {
                            p49 = at<int32_t>(p48 + 4) * 56 + p3;
                            if (at<int32_t>(p49 + 44) != 0)
                            {
                                n73 = at<int32_t>(p49 + 8);
                                n74 = at<int32_t>(fr + 20);
                                if (n73 == 0)
                                    goto L_114d308;
                                slot::dyn(n73, n74, p3, p48, n63, n64, n65, n66, n67, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d20cu);
                                p48 = at<int32_t>(fr + 16);
                                goto L_114d308;
                            }
                        }
                        p50 = slot::iosMallocAlign(g::a_001e0c88, 48, 16, n63, n64, n65, n66, n67, fr, xd, nd, 0x114d230u);
                        n75 = at<int32_t>(at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + p3);
                        at<int32_t>(p50 + 12) = p46;
                        at<int32_t>(p50) = n75;
                        at<int32_t>(p50 + 16) = p3 + at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + 24;
                        at<int32_t>(p50 + 20) = p3 + at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + 28;
                        tick(8);
                        n76 = getDrawScreenWidth();
                        at<float>(p50 + 4) = fin(at<float>(p4)) + (float)(n76 >> 1);
                        tick(8);
                        n77 = getDrawScreenHeight();
                        x22 = at<float>(p4 + 4);
                        at<int32_t>(p50 + 24) = 0;
                        at<float>(p50 + 8) = fin(x22) + (float)(n77 >> 1);
                        n78 = at<int32_t>(fr + 20);
                        at<int32_t>(p50 + 32) = p3;
                        at<int32_t>(p50 + 28) = n78;
                        n79 = at<int32_t>(at<int32_t>(fr + 16) + 4);
                        at<int32_t>(p50 + 40) = 0;
                        at<int32_t>(p50 + 36) = n79;
                        at<int32_t>(p50 + 44) = 0;
                        tick(8);
                        createNumDialog(p50, at<int32_t>(at<int32_t>(fr + 20) + 148), fr, xd);
L_114d304:;
                        p48 = at<int32_t>(fr + 16);
                        goto L_114d308;
                    }
                    n72 = at<int32_t>(p46);
                }
                n80 = n72 + n70;
                at<int32_t>(p46) = n80;
                p51 = at<int32_t>(fr + 16);
                n81 = at<int32_t>(p51 + 4);
                p52 = n81 * 56 + p3;
                if (fin(at<float>(p52 + 28)) >= (float)n80)
                {
                    n82 = n81 << 3;
                    n83 = p51;
                    goto L_114d130;
                }
                x23 = at<float>(p52 + 24);
            }
            else
            {
                n84 = at<int32_t>(p46) - n70;
                at<int32_t>(p46) = n84;
                p53 = at<int32_t>(fr + 16);
                n81 = at<int32_t>(p53 + 4);
                p54 = n81 * 56 + p3;
                if (!((float)n84 < fin(at<float>(p54 + 24))))
                {
                    n82 = n81 << 3;
                    n83 = p53;
                    goto L_114d130;
                }
                x23 = at<float>(p54 + 28);
            }
            at<float>(p46) = asfloat((uint32_t)toint(x23));
            p55 = at<int32_t>(fr + 16);
            n81 = at<int32_t>(p55 + 4);
            n82 = n81 << 3;
            n83 = p55;
L_114d130:;
            n85 = at<int32_t>((n82 - n81 << 3) + p3 + 8);
            n86 = at<int32_t>(fr + 20);
            if (n85 == 0)
                p48 = n83;
            else
            {
                slot::dyn(n85, n86, p3, n83, n63, n64, n65, n66, n67, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d150u);
                p48 = at<int32_t>(fr + 16);
            }
L_114d308:;
            n61 = at<int32_t>(p48 + 4);
            n62 = p48;
        }
        p56 = n61 * 56 + p3;
        if (at<int32_t>(p56 + 20) != 2)
            return sx64(p56);
        p57 = at<int32_t>(p56 + 16);
        x24 = at<float>(p56 + 24);
        x25 = at<float>(p57);
        x26 = at<float>(p56 + 32);
        if (fin(x25) >= fin(x24))
            p58 = n62;
        else
        {
            at<float>(p57) = x24;
            p58 = at<int32_t>(fr + 16);
            x25 = x24;
        }
        x27 = at<float>(at<int32_t>(p58 + 4) * 56 + p3 + 28);
        if (fin(x27) < fin(x25))
            at<float>(p57) = x27;
        n87 = g::i32_0118d680;
        if ((n87 & 8) != 0)
            x26 = fin(x26) * 1e+01f;
        n88 = g::i32_0118d690;
        if ((n87 & 2) != 0)
            x26 = fin(x26) * 1e+02f;
        x28 = fin(x26);
        n89 = n88 & 0x2000u;
        if ((n88 & 0x8000u) == 0)
        {
            if (n89 == 0)
            {
                p59 = at<int32_t>(fr + 16);
                if (n3 != 0)
                {
                    p60 = at<int32_t>(p59 + 4) * 56 + p3;
                    if (at<int32_t>(p60 + 44) != 0)
                    {
                        x29 = at<float>(p57);
                        goto L_114d424;
                    }
                    n89 = p60;
                }
                p61 = at<int32_t>(fr + 16);
                if (n2 == 0)
                {
                    if (n3 == 0)
                    {
                        w2 = sx64(n89);
                        goto L_114d5c8;
                    }
                }
                else
                {
                    p62 = at<int32_t>(p61 + 4) * 56 + p3;
                    if (at<int32_t>(p62 + 44) != 0)
                    {
                        n90 = at<int32_t>(p62 + 8);
                        n91 = at<int32_t>(fr + 20);
                        if (n90 == 0)
                        {
                            w2 = sx64(n90);
                            goto L_114d5c8;
                        }
                        n92 = slot::dyn(n90, n91, p3, p58, n63, n64, n65, n66, n67, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d4ccu);
                        return sx64(n92);
                    }
                }
                p63 = slot::iosMallocAlign(g::a_001e0c88, 48, 16, n63, n64, n65, n66, n67, fr, xd, nd, 0x114d4f0u);
                at<int32_t>(p63) = at<int32_t>(at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + p3);
                tick(8);
                n93 = getDrawScreenWidth();
                at<float>(p63 + 4) = fin(at<float>(p4)) + (float)(n93 >> 1);
                tick(8);
                n94 = getDrawScreenHeight();
                x30 = at<float>(p4 + 4);
                at<int32_t>(p63 + 12) = p57;
                at<float>(p63 + 8) = fin(x30) + (float)(n94 >> 1);
                at<int32_t>(p63 + 16) = p3 + at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + 24;
                n95 = at<int32_t>(at<int32_t>(fr + 16) + 4);
                at<int32_t>(p63 + 24) = 2;
                at<int32_t>(p63 + 20) = p3 + n95 * 56 + 28;
                n96 = at<int32_t>(fr + 20);
                at<int32_t>(p63 + 32) = p3;
                at<int32_t>(p63 + 28) = n96;
                n97 = at<int32_t>(at<int32_t>(fr + 16) + 4);
                at<int32_t>(p63 + 40) = 0;
                at<int32_t>(p63 + 36) = n97;
                at<int32_t>(p63 + 44) = 0;
                n98 = at<int32_t>(at<int32_t>(fr + 20) + 148);
                w2 = sx64(createNumDialog(p63, n98, fr, xd));
                goto L_114d5c8;
            }
            x29 = at<float>(p57);
L_114d424:;
            x31 = fin(x29) + x28;
            at<float>(p57) = x31;
            p64 = at<int32_t>(fr + 16);
            n99 = at<int32_t>(p64 + 4);
            p65 = n99 * 56 + p3;
            if (fin(at<float>(p65 + 28)) >= x31)
            {
                n100 = n99 << 3;
                n101 = p64;
                goto L_114d468;
            }
            x32 = at<float>(p65 + 24);
        }
        else
        {
            x33 = fin(at<float>(p57)) - x28;
            at<float>(p57) = x33;
            p66 = at<int32_t>(fr + 16);
            n99 = at<int32_t>(p66 + 4);
            p67 = n99 * 56 + p3;
            if (!(x33 < fin(at<float>(p67 + 24))))
            {
                n100 = n99 << 3;
                n101 = p66;
                goto L_114d468;
            }
            x32 = at<float>(p67 + 28);
        }
        at<float>(p57) = x32;
        p68 = at<int32_t>(fr + 16);
        n99 = at<int32_t>(p68 + 4);
        n100 = n99 << 3;
        n101 = p68;
L_114d468:;
        p69 = (n100 - n99 << 3) + p3;
        n102 = at<int32_t>(p69 + 8);
        n103 = at<int32_t>(fr + 20);
        if (n102 != 0)
        {
            n104 = slot::dyn(n102, n103, p3, n101, n63, n64, n65, n66, n67, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d488u);
            return sx64(n104);
        }
        w2 = sx64(p69);
    }
L_114d5c8:;
    return w2;
}

// createParamMenu (0x114db78)
uint32_t createParamMenu(gptr<S5887> p1, int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 288;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19;
    float x9, x10, xd, x11;
    uint32_t p2, p3, p5, nd, p6, p7;
    uint64_t w1, w2, w3, w4;
    gptr<S9840> p4;
    bool b1;
    n2 = p1->i32_0004;
    n3 = p1->i32_0028;
    x9 = p1->f32_0010;
    x10 = p1->f32_0014;
    at<int32_t>(fr + 112) = p1->i32_0000;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 156) = 128;
    at<int32_t>(fr + 196) = 12;
    at<float>(fr + 120) = x9;
    at<float>(fr + 124) = x10;
    at<int32_t>(fr + 128) = 0;
    at<int32_t>(fr + 132) = 0;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 208) = g::a_0114f808;
    at<int32_t>(fr + 212) = g::a_0114c708;
    at<int32_t>(fr + 216) = g::a_0114d5f8;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 200) = n3;
    at<int32_t>(fr + 204) = p1;
    at<int32_t>(fr + 220) = g::a_0114f860;
    p2 = fr + 112;
    p3 = fr;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p2 + 8);
        w2 = at<uint64_t>(p2 + 16);
        w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 208)
            break;
        p2 += 32;
        p3 += 32;
    }
    w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
    p4 = p1->p_0024;
    if (n3 <= 0)
        n4 = 0;
    else
    {
        p5 = p4;
        n5 = (uint32_t)w4;
        n6 = (uint32_t)w1;
        n7 = (uint32_t)w2;
        n8 = (uint32_t)w3;
        n9 = g::a_0114f860;
        n10 = 1;
        n11 = 0;
        n4 = 0;
        for (;;)
        {
            tick(32);
            n12 = at<int32_t>(p5 + 4);
            if (n12 == 0)
                n13 = at<int32_t>(p5);
            else
            {
                n14 = at<int32_t>(p5 + 20);
                b1 = n14 < 3;
                if (n14 != 2)
                {
                    if (!b1)
                    {
                        if (n14 != 3)
                        {
                            n13 = at<int32_t>(p5);
                            goto L_114dd08;
                        }
                    }
                    else if (n14 < 0)
                    {
                        n13 = at<int32_t>(p5);
                        goto L_114dd08;
                    }
                }
                n15 = slot::dyn(n12, (int32_t)(b1), n5, n6, n7, n8, n9, n10, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114dd00u);
                at<int32_t>(p5 + 16) = n15;
                n13 = at<int32_t>(p5);
            }
L_114dd08:;
            tick(8);
            n16 = lib::strlen(n13);
            n3 = p1->i32_0028;
            n4 = n4 < n16 ? n16 : n4;
            if (n11 + 1 >= n3)
                break;
            p5 += 56;
            n11 += 1;
        }
    }
    n17 = p1->i32_0018;
    n18 = p1->i32_001c;
    p1->i32_0030 = 1;
    n19 = n18 >= n3 ? n3 : n18;
    at<int32_t>(fr + 44) = p1->i32_0020;
    at<float>(fr + 16) = (float)((0 < n17 ? n17 : n4 + 12) * 7);
    at<float>(fr + 20) = (float)(n19 << 4);
    p6 = slot::windowCreate(fr, n1, 1, fr, x11, nd, 0x114dd88u);
    p1->i32_002c = p6;
    p7 = at<int32_t>(at<int32_t>(p6 + 4) + 1000);
    at<int32_t>(p7) = n19;
    r_f0 = x11;
    return p7;
}

// manager_sub_0114DDC0 (0x114ddc0)
int32_t manager_sub_0114DDC0(gptr<S5890> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n1, n2, n5;
    int32_t n3, n4, n7, n6, n8, n9;
    gptr<S5873> p2, p3, p5, p4, p6;
    float xd, x1, x2;
    windowGetCursorPosOnWindow(p1->p_0094, fr);
    if (g::i32_0121bcbc != 0)
    {
        n1 = p1->i32_01c4;
        if ((n1 & 0x40040u) == 0)
        {
            n2 = g::i32_0118d690;
            if ((n2 & 0x2000u) == 0)
            {
                if ((n2 & 0x8000u) != 0)
                {
                    n3 = g::i32_0121bcb0;
                    g::i32_0121bcb0 = n3 - 1;
                    if (n3 - 1 < 0)
                        g::i32_0121bcb0 = 2;
                    p2 = p1->p_0094;
                    at<float>(fr) = (float)(at<int32_t>(18988208) * 43 + 22);
                    windowSetCursorPosOnWindow(p2, fr, fr, xd);
                }
            }
            else
            {
                n4 = g::i32_0121bcb0;
                g::i32_0121bcb0 = n4 + 1;
                if (n4 + 1 >= 3)
                    g::i32_0121bcb0 = 0;
                p3 = p1->p_0094;
                at<float>(fr) = (float)(at<int32_t>(18988208) * 43 + 22);
                windowSetCursorPosOnWindow(p3, fr, fr, xd);
            }
            n5 = g::i32_0118d690;
            if ((n5 & 0x1000u) != 0)
            {
                n7 = g::i32_0121bcb4;
                g::i32_0121bcb4 = n7 - 1;
                if (n7 - 1 < 0)
                    g::i32_0121bcb4 = 4;
                p5 = p1->p_0094;
                at<float>(fr + 4) = (float)(g::i32_0121bcb4 * 18 + 29);
                windowSetCursorPosOnWindow(p5, fr, fr, xd);
                x1 = at<float>(fr + 4);
                goto L_114dfd4;
            }
            if ((n5 & 0x4000u) != 0)
            {
                n6 = g::i32_0121bcb4;
                g::i32_0121bcb4 = n6 + 1;
                if (n6 + 1 >= 5)
                    g::i32_0121bcb4 = 0;
                p4 = p1->p_0094;
                at<float>(fr + 4) = (float)(g::i32_0121bcb4 * 18 + 29);
                windowSetCursorPosOnWindow(p4, fr, fr, xd);
            }
        }
        else
        {
            windowCloseRequest(p1);
            p1->p_03e8->i8_0000 = 0;
        }
        x1 = at<float>(fr + 4);
    }
    else
    {
        n8 = g::i32_0121bcb0;
        n9 = g::i32_0121bcb4;
        g::i32_0121bcbc = 1;
        p6 = p1->p_0094;
        at<float>(fr) = (float)(n8 * 43 + 22);
        at<float>(fr + 4) = (float)(n9 * 18 + 29);
        windowSetCursorPosOnWindow(p6, fr, fr, xd);
        x1 = at<float>(fr + 4);
    }
L_114dfd4:;
    x2 = fdiv(fin(at<float>(fr)) - 1.0f - 21.0f, 43.0f);
    g::f32_0121bcb4 = asfloat((uint32_t)toint(fdiv(fin(x1) - 2.0f - 9.0f, 18.0f) - 1.0f));
    g::f32_0121bcb0 = asfloat((uint32_t)toint(x2));
    r_f0 = x2;
    return 18988208;
}

// manager_sub_0114E060 (0x114e060)
int32_t manager_sub_0114E060(gptr<S5897> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    gptr<S0980> p2;
    gptr<S9842> p3;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n10, n11, n12, n16, n13, n17, n18, n14, n15;
    uint32_t p4, n9, p5, p6, p7, nd;
    uint64_t w2;
    float x1, x2, x3, xd, x4;
    p2 = p1->p_03e8;
    p3 = p1->p_03e0;
    if (p2->i8_0000 == 0)
    {
        n1 = p1;
        n2 = (uint32_t)w1;
    }
    else
    {
        n3 = p3->i32_0018;
        if (n3 == 0)
        {
            tick(8);
            n4 = atol_(p2, w1, fr);
            at<int32_t>(p3->i32_000c) = n4;
            p4 = p3->i32_000c;
            n5 = at<int32_t>(p3->i32_0014);
            if (!(n5 < at<int32_t>(p4)))
            {
                n6 = p4;
                n7 = p3->i32_0010;
            }
            else
            {
                at<int32_t>(p4) = n5;
                n6 = p3->i32_000c;
                n7 = p3->i32_0010;
            }
            n8 = at<int32_t>(n7);
            if (at<int32_t>(n6) >= n8)
            {
                n9 = p3->i32_0020;
                goto L_114e158;
            }
            at<int32_t>(n6) = n8;
        }
        else
        {
            if (n3 != 2)
            {
                n9 = p3->i32_0020;
                n2 = (uint32_t)w1;
                goto L_114e158;
            }
            tick(8);
            w2 = atof_(p2, fr);
            p5 = p3->i32_000c;
            at<float>(p5) = (float)asdouble(w2);
            p6 = p3->i32_000c;
            x1 = at<float>(p6);
            x2 = at<float>(p3->i32_0014);
            if (fin(x2) >= fin(x1))
            {
                n10 = p3->i32_0010;
                n11 = p6;
            }
            else
            {
                at<float>(p6) = x2;
                p7 = p3->i32_000c;
                n10 = p3->i32_0010;
                x1 = at<float>(p7);
                n11 = p7;
            }
            x3 = at<float>(n10);
            if (fin(x1) < fin(x3))
                at<float>(n11) = x3;
        }
        n9 = p3->i32_0020;
L_114e158:;
        if (n9 == 0)
        {
            n1 = n9;
            goto L_114e18c;
        }
        n12 = at<int32_t>(p3->i32_0024 * 56 + n9 + 8);
        if (n12 == 0)
        {
            n1 = n9;
            goto L_114e18c;
        }
        slot::dyn(n12, p3->i32_001c, n9, 0, 0, 0, 0, 0, n2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114e188u);
    }
L_114e18c:;
    g::i32_0121bcb8 = 0;
    n18 = slot::iosFree(p3, n1, n13, n14, n15, n16, n17, n2, fr + 32, x4, nd, 0x0u);
    r_f0 = x4;
    return n18;
}

// manager_sub_0114E1A8 (0x114e1a8)
int32_t manager_sub_0114E1A8(gptr<S5898> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t n1, p2, nd, p3, n6, n11, n12, n14, n18, p4;
    uint64_t w1, w2, w3, w4;
    int32_t n2, n3, n4, n5, n7, n8, n9, n13, n15, n16, n10, n17;
    float xd;
    gptr<S9843> p5;
    n1 = p1->i32_00b4;
    p2 = p1->p_0000->i32_03e0;
    if ((n1 & 1) == 0)
    {
        w1 = p1->u64_0058;
        w2 = p1->u64_0080;
        w3 = p1->u64_0088;
        n2 = p1->i32_00a4;
        p1->u64_0040 = p1->u64_0050;
        p1->u64_0048 = w1;
        p1->u64_0070 = w2;
        p1->u64_0078 = w3;
        p1->i32_00a0 = n2;
    }
    else
    {
        slot::windowCursorBlink((uint32_t)p1 + 64, (uint32_t)p1 + 96, fr, xd, nd, 0x114e1e8u);
        w4 = p1->u64_0098;
        n3 = p1->i32_00a8;
        p1->u64_0070 = p1->u64_0090;
        p1->u64_0078 = w4;
        p1->i32_00a0 = n3;
        n1 = p1->i32_00b4;
    }
    n4 = n1 & 0x20020u;
    if (n4 != 0)
    {
        n5 = at<int32_t>(p2 + 24);
        p3 = p1->p_0000->i32_03e8;
        if (n5 == 0 || n5 == 2)
        {
            n6 = lib::strlen(p3);
            n7 = p1->u8_0004;
            if (n6 < 11u)
            {
                n8 = p1->i8_0004;
                if (n8 >= 58)
                {
                    n9 = n7 << 24;
                    goto L_114e388;
                }
                if (n8 < 48)
                {
                    if (n8 != 45)
                    {
                        if (n8 == 46)
                        {
                            if (at<int32_t>(p2 + 24) != 2)
                            {
                                n9 = n7 << 24;
                                goto L_114e388;
                            }
                            n11 = lib::strlen(p3);
                            if (n11 >= 2u)
                                n12 = 0;
                            else
                            {
                                n13 = lib::strlen(p3);
                                if (n13 != 1)
                                {
                                    n7 = p1->u8_0004;
                                    goto L_114e384;
                                }
                                if (at<int8_t>(p3) == 45)
                                    goto L_114e380;
                                n12 = 0;
                            }
                            for (;;)
                            {
                                n14 = lib::strlen(p3);
                                if (n12 >= n14)
                                    goto L_114e380;
                                n15 = p1->u8_0004;
                                if (!(at<int8_t>(p3 + n12) != p1->i8_0004))
                                    break;
                                n16 = lib::strlen(p3);
                                if (n12 == n16 - 1)
                                    lib::strcat(p3, (uint32_t)p1 + 4);
                                n12 += 1;
                            }
                            n9 = n15 << 24;
                            goto L_114e388;
L_114e380:;
                            n7 = p1->u8_0004;
                            goto L_114e384;
                        }
                        n9 = n7 << 24;
                        goto L_114e38c;
                    }
                    n10 = lib::strlen(p3);
                    if (n10 != 0)
                    {
                        n7 = p1->u8_0004;
                        goto L_114e384;
                    }
                }
                lib::strcat(p3, (uint32_t)p1 + 4);
                n7 = at<uint8_t>((uint32_t)p1 + 4);
            }
        }
        else
            n7 = p1->u8_0004;
L_114e384:;
        n9 = n7 << 24;
L_114e388:;
L_114e38c:;
        n17 = n9 >> 24;
        if (n17 == 68)
        {
            n4 = lib::strlen(p3);
            if (n4 == 0)
                goto L_114e414;
            n18 = lib::strlen(p3);
            p4 = p3 + n18;
            at<int8_t>(p4 - 1) = 0;
            n4 = p4;
        }
        else
        {
            if (n17 >= 69)
            {
                if (n17 != 79)
                {
                    n4 = 79;
                    goto L_114e414;
                }
                p5 = p1->p_0000;
                return windowCloseRequest(p5);
            }
            if (n17 != 67)
                return 67;
            n4 = windowCloseRequest(p1->p_0000);
            at<int8_t>(p3) = 0;
        }
    }
L_114e414:;
    return n4;
}

// createNumDialog (0x114e430)
int32_t createNumDialog(gptr<S5899> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 416;
    const int32_t n2 = p1->i32_0000;
    float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    at<int32_t>(fr + 112) = g::a_01195d78;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 156) = 128;
    at<int32_t>(fr + 196) = 256;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = 1.3e+02f;
    at<float>(fr + 132) = 1.1e+02f;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 200) = 15;
    at<int32_t>(fr + 208) = g::a_0114f8a0;
    at<int32_t>(fr + 212) = g::a_0114ddc0;
    at<int32_t>(fr + 216) = g::a_0114f8c8;
    at<int32_t>(fr + 220) = g::a_0114e060;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 1;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 204) = p1;
    uint32_t p2 = fr + 112;
    uint32_t p3 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 208)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
    if (g::i32_0121bcb8 != 0)
    {
        r_f0 = x1;
        return 18988208;
    }
    tick(8);
    const int32_t n4 = getDrawScreenWidth();
    const float x3 = (float)(n4 - 32);
    tick(8);
    const int32_t n5 = getDrawScreenHeight();
    const float x4 = (float)(n5 - 32);
    const float x5 = fin(p1->f32_0004) + 1.3e+02f;
    const float x6 = fin(p1->f32_0008) + 1.1e+02f;
    const float x7 = x3 >= x5 ? 0.0f : x3 - x5;
    const float x8 = x4 < x6 ? x4 - x6 : 0.0f;
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    g::i32_0121bcb8 = 1;
    g::i32_0121bcbc = 0;
    at<float>(fr + 8) = fin(x9) + x7;
    at<float>(fr + 12) = fin(x10) + x8;
    g::i32_0121bcb4 = 0;
    g::i32_0121bcb0 = 0;
    uint32_t nd;
    float xd;
    const int32_t n6 = slot::windowCreate(fr, n1, 1, fr, xd, nd, 0x114e640u);
    p1->p_002c = n6;
    const int32_t n7 = fr + 320;
    int32_t n8 = 0;
    uint32_t p7;
    for (;;)
    {
        tick(32);
        const uint32_t p4 = n8 << 4;
        const int32_t n9 = fr + 224;
        const float x11 = at<float>(p4 + 18439072);
        const float x12 = at<float>(p4 + 18439076);
        const int32_t n10 = at<int32_t>(p4 + 18439064);
        at<int32_t>(fr + 224) = at<int32_t>(p4 + 18439068);
        at<int32_t>(fr + 228) = n8;
        at<int32_t>(fr + 232) = 0;
        at<float>(fr + 236) = (float)asint(x11);
        at<float>(fr + 240) = (float)asint(x12);
        at<float>(fr + 244) = 42.0f;
        at<float>(fr + 248) = 16.0f;
        at<int32_t>(fr + 256) = 128;
        at<int32_t>(fr + 260) = 128;
        at<int32_t>(fr + 264) = 128;
        at<int32_t>(fr + 268) = 128;
        at<int32_t>(fr + 288) = 1;
        at<int32_t>(fr + 292) = n10;
        at<int32_t>(fr + 304) = g::a_0114f990;
        at<int32_t>(fr + 308) = g::a_0114e1a8;
        at<int32_t>(fr + 272) = 128;
        at<int32_t>(fr + 276) = 128;
        at<int32_t>(fr + 280) = 128;
        at<int32_t>(fr + 284) = 128;
        at<int32_t>(fr + 296) = 0;
        at<int32_t>(fr + 300) = 0;
        uint32_t p5 = n9;
        uint32_t p6 = fr + 112;
        for (;;)
        {
            tick(32);
            const uint64_t w5 = at<uint64_t>(p5 + 8);
            const uint64_t w6 = at<uint64_t>(p5 + 16);
            const uint64_t w7 = at<uint64_t>(p5 + 24);
            at<uint64_t>(p6) = at<uint64_t>(p5);
            at<uint64_t>(p6 + 8) = w5;
            at<uint64_t>(p6 + 16) = w6;
            at<uint64_t>(p6 + 24) = w7;
            if (p5 + 32 == n7)
                break;
            p5 += 32;
            p6 += 32;
        }
        p7 = slot::windowAddControl(p1->p_002c, fr + 112, p6 + 32, n9, slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x114e750u);
        at<uint64_t>(p7 + 80) = at<uint64_t>(g::a_0118f620);
        at<uint64_t>(p7 + 88) = g::u64_0118f628;
        at<uint64_t>(p7 + 96) = at<uint64_t>(g::a_0118f600);
        at<uint64_t>(p7 + 104) = g::u64_0118f608;
        at<uint64_t>(p7 + 128) = at<uint64_t>(g::a_0118f5e0);
        at<uint64_t>(p7 + 136) = g::u64_0118f5e8;
        at<uint64_t>(p7 + 144) = at<uint64_t>(g::a_0118f5f0);
        at<uint64_t>(p7 + 152) = g::u64_0118f5f8;
        if ((uint32_t)(n8 + 1) >= 15u)
            break;
        n8 += 1;
    }
    r_f0 = x1;
    return p7;
}

// manager_sub_0114E7D0 (0x114e7d0)
int32_t manager_sub_0114E7D0(gptr<S5900> p1, int32_t n1, gptr<S5901> p2, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 400;
    const int32_t n3 = p2->i32_0000;
    const float x1 = p2->f32_0018;
    const float x2 = p2->f32_001c;
    at<int32_t>(fr + 112) = g::a_01195d88;
    at<int32_t>(fr + 116) = n3;
    at<int32_t>(fr + 156) = 128;
    at<int32_t>(fr + 216) = g::a_0114fa18;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = 252.0f;
    at<float>(fr + 132) = 69.0f;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 212) = g::a_0114f998;
    at<int32_t>(fr + 220) = g::a_0114fb10;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 1;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 200) = n1;
    at<int32_t>(fr + 204) = p2;
    at<int32_t>(fr + 208) = 0;
    uint32_t p3 = fr + 112;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 208)
            break;
        p3 += 32;
        p4 += 32;
    }
    g::i32_0118f630 = 1;
    p2->i32_0024 = 1;
    const uint64_t w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    uint32_t nd;
    float x3;
    const int32_t n4 = slot::windowCreate(fr, n2, 1, fr, x3, nd, 0x114e930u);
    const int32_t n5 = p2->i32_0020;
    p2->p_0028 = n4;
    g::i32_0118f634 = n5;
    if (n1 <= 0)
    {
        r_f0 = x3;
        return n4;
    }
    uint32_t p5 = p1;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        const float x4 = at<float>(p5 + 8);
        const float x5 = at<float>(p5 + 12);
        const gptr<S9855> p6 = p2->p_0028->p_0004;
        const float x6 = p6->f32_01b0;
        const float x7 = p6->f32_01b4;
        const int32_t n7 = at<int32_t>(p5);
        at<int32_t>(fr + 224) = at<int32_t>(p5 + 4);
        at<int32_t>(fr + 228) = n6;
        at<int32_t>(fr + 232) = 0;
        at<float>(fr + 240) = fin(x7) - (float)asint(x5);
        at<float>(fr + 236) = fin(x6) * 0.5f + (float)asint(x4);
        tick(8);
        const int32_t n8 = lib::strlen(n7);
        const int32_t n9 = n8 * 7;
        float x9;
        int32_t n10;
        if (n9 < 0)
        {
            const float x8 = (float)(int32_t)(n9 & 1 | (uint32_t)n9 >> 1);
            x9 = x8 + x8;
            n10 = at<int32_t>(p5);
        }
        else
        {
            x9 = (float)n9;
            n10 = at<int32_t>(p5);
        }
        at<float>(fr + 244) = x9;
        at<float>(fr + 248) = 18.0f;
        at<int32_t>(fr + 256) = 128;
        at<int32_t>(fr + 260) = 128;
        at<int32_t>(fr + 264) = 128;
        at<int32_t>(fr + 268) = 128;
        at<int32_t>(fr + 288) = 1;
        at<int32_t>(fr + 292) = n10;
        at<int32_t>(fr + 304) = g::a_0114fb20;
        at<int32_t>(fr + 308) = g::a_0114fbc8;
        at<int32_t>(fr + 272) = 128;
        at<int32_t>(fr + 276) = 128;
        at<int32_t>(fr + 280) = 128;
        at<int32_t>(fr + 284) = 128;
        at<int32_t>(fr + 296) = 0;
        at<int32_t>(fr + 300) = 0;
        uint32_t p7 = fr + 224;
        uint32_t p8 = fr + 112;
        int32_t n11;
        for (;;)
        {
            tick(32);
            const uint64_t w5 = at<uint64_t>(p7 + 8);
            const uint64_t w6 = at<uint64_t>(p7 + 16);
            const uint64_t w7 = at<uint64_t>(p7 + 24);
            at<uint64_t>(p8) = at<uint64_t>(p7);
            at<uint64_t>(p8 + 8) = w5;
            at<uint64_t>(p8 + 16) = w6;
            n11 = fr + 320;
            at<uint64_t>(p8 + 24) = w7;
            if (p7 + 32 == n11)
                break;
            p7 += 32;
            p8 += 32;
        }
        const int32_t n12 = fr + 112;
        const uint32_t p9 = slot::windowAddControl(p2->p_0028, n12, p8 + 32, n11, n12, 0, 0, fr, x3, nd, 0x114eaa4u);
        at<uint64_t>(p9 + 80) = at<uint64_t>(g::a_0118f620);
        at<uint64_t>(p9 + 88) = g::u64_0118f628;
        at<uint64_t>(p9 + 96) = at<uint64_t>(g::a_0118f600);
        at<uint64_t>(p9 + 104) = g::u64_0118f608;
        at<uint64_t>(p9 + 128) = at<uint64_t>(g::a_0118f5e0);
        at<uint64_t>(p9 + 136) = g::u64_0118f5e8;
        at<uint64_t>(p9 + 144) = at<uint64_t>(g::a_0118f5f0);
        at<uint64_t>(p9 + 152) = g::u64_0118f5f8;
        if (n6 + 1 >= n1)
        {
            r_f0 = x3;
            return p9;
        }
        p5 += 16;
        n6 += 1;
    }
}

// manager_sub_0114EB20 (0x114eb20)
int32_t manager_sub_0114EB20(gptr<S5903> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    gptr<S9844> p2;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n22, n23, n24;
    uint32_t n20, n21, p3;
    float xd;
    p2 = p1->p_03e0;
    if ((p1->i32_01c4 & 0x40040u) == 0)
    {
        if ((g::i32_0118d690 & 0x1000u) != 0)
        {
            n1 = g::i32_0118fa54;
            g::i32_0118fa54 = n1 - 1;
            if (n1 - 1 < 0)
                g::i32_0118fa54 = 4;
        }
        if ((g::i32_0118d690 & 0x4000u) != 0)
        {
            n2 = g::i32_0118fa54;
            g::i32_0118fa54 = n2 + 1;
            if (n2 + 1 >= 5)
                g::i32_0118fa54 = 0;
        }
        if ((g::i32_0118d690 & 0x8000u) != 0)
        {
            n3 = g::i32_0118fa50;
            g::i32_0118fa50 = n3 - 1;
            if (n3 - 1 < 0)
                g::i32_0118fa50 = 12;
        }
        if ((g::i32_0118d690 & 0x2000u) != 0)
        {
            n4 = g::i32_0118fa50;
            g::i32_0118fa50 = n4 + 1;
            if (n4 + 1 >= 13)
                g::i32_0118fa50 = 0;
        }
        n5 = g::i32_0118fa50;
        n6 = at<int8_t>((g::i32_0118fa54 * 13 + n5 << 4) + 18413128);
        p2->i32_001c = n6;
        if (n6 != 61)
        {
            if ((g::i32_0118d688 & 0x10u) == 0)
            {
                if ((g::i32_0118d688 & 0x20u) == 0)
                {
                    n7 = p2->i32_0014;
                    n8 = p2->i32_0018;
                }
                else
                {
                    n9 = p2->i32_0018;
                    p2->i32_0018 = n9 + 1;
                    if (n9 + 1 < 34)
                    {
                        n7 = p2->i32_0014;
                        n8 = n9 + 1;
                    }
                    else
                    {
                        n7 = p2->i32_0014;
                        p2->i32_0018 = 33;
                        n8 = 33;
                    }
                }
            }
            else
            {
                n10 = p2->i32_0018;
                p2->i32_0018 = n10 - 1;
                if (n10 - 1 >= 0)
                {
                    n11 = 0;
                    n12 = 0;
                    n13 = p2->i32_0014;
                    n14 = n10 - 1;
                    n15 = 0;
                    for (;;)
                    {
                        tick(32);
                        n16 = (n11 << 7) + g::a_0118f640 + n12 + 8;
                        n17 = n13 + n14;
                        n18 = 0;
                        for (;;)
                        {
                            tick(32);
                            n19 = at<int8_t>(n16);
                            if (!(n19 != at<int8_t>(n17)))
                            {
                                at<int32_t>(g::a_0118fa50) = n18;
                                at<int32_t>(g::a_0118fa54) = n11;
                                p2->i32_001c = n19;
                                n15 = 1;
                                n13 = p2->i32_0014;
                                n14 = p2->i32_0018;
                            }
                            if (n15 != 0)
                                goto L_114ed6d;
                            if (n18 + 1 >= 13)
                                break;
                            n16 += 16;
                            n17 = n13 + n14;
                            n18 += 1;
                        }
                        if (n11 + 1 >= 5)
                        {
                            n20 = n13;
                            n21 = n14;
                            n22 = p2->u8_001c;
                            goto L_114ede4;
                        }
                        n11 += 1;
                        n12 += 80;
                    }
L_114ed6d:;
                    n20 = n13;
                    n21 = n14;
                    n22 = p2->u8_001c;
                    goto L_114ede4;
                }
                p2->i32_0018 = 0;
                n7 = p2->i32_0014;
                n8 = 0;
            }
            n20 = n7;
            n21 = n8;
            n22 = p2->u8_001c;
L_114ede4:;
            at<int8_t>(n20 + n21) = n22;
            p3 = p2->i32_0014 + p2->i32_0018;
            at<int8_t>(p3 + 1) = 0;
            return p3;
        }
        at<int8_t>(p2->i32_0014 + p2->i32_0018) = 0;
        n23 = g::i32_0118d688 & 0x20u;
        if (n23 == 0)
            return n23;
        n24 = p2->i32_0008;
        if (n24 != 0)
            slot::dyn(n24, p2->i32_0014, n5, 18415616, g::a_0118f640, p2, g::a_0118fa50, 0, g::a_0118fa54, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114ecb8u);
        return windowCloseRequest(p1);
    }
    at<int8_t>(p2->i32_0014 + p2->i32_0018) = p2->u8_001c;
    at<int8_t>(p2->i32_0014 + p2->i32_0018 + 1) = 0;
    return windowCloseRequest(p1);
}

// createSheetMenu (0x114f158)
uint64_t createSheetMenu(gptr<S5904> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = p1->i32_000c;
    const int32_t n8 = p1->i32_0004;
    p1->i32_0030 = p1->i32_0000;
    p1->i32_0034 = n8;
    uint32_t nd;
    float xd;
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n7 * 72, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x114f1b0u);
    const int32_t n10 = p1->i32_000c;
    const int32_t n11 = p1->i32_0028;
    p1->i32_0054 = p1->i32_0018;
    p1->i32_0040 = g::a_0114f7d0;
    p1->i32_0058 = 1;
    p1->i32_0044 = n11;
    p1->i32_0038 = n9;
    p1->i32_003c = n10;
    p1->i32_0048 = n1;
    p1->i32_0050 = 1;
    if (n10 > 0)
    {
        uint32_t p2 = n9;
        int32_t n12 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            int32_t n16, n13, n14, n15;
            iosSPrintf(p2, g::a_01195b40, sx64(n12), sx64(n10), sx64(n13), sx64(n14), sx64(n15), sx64(n16), fr, xd);
            at<int32_t>(p2 + 32) = n12;
            at<int32_t>(p2 + 36) = n12;
            const int32_t n17 = at<int32_t>(p1->i32_0008 + p1->i32_0010 + p1->i32_0014 * n12);
            at<int32_t>(p2 + 44) = 0;
            at<int32_t>(p2 + 40) = n17;
            at<int32_t>(p2 + 48) = 0;
            at<int32_t>(p2 + 52) = 0;
            at<int32_t>(p2 + 56) = p1->i32_0020;
            const int32_t n18 = p1->i32_0024;
            at<int32_t>(p2 + 64) = 0;
            at<int32_t>(p2 + 60) = n18;
            at<int32_t>(p2 + 68) = p1->i32_001c;
            if (!(n12 + 1 < p1->i32_003c))
                break;
            p2 += 72;
            n12 += 1;
        }
    }
    return createMenu((uint32_t)p1 + 44, n1, fr + 48);
}

// cursorLockParamMenu (0x114f298)
uint64_t cursorLockParamMenu(int32_t n1, gptr<S5905> p1, uint64_t w1)
{
    if (p1 == 0)
        return sx64(n1);
    const gptr<S9845> p2 = p1->p_002c;
    if (p2 == 0)
        return sx64(n1);
    const uint32_t p3 = p2->i32_0004;
    const uint64_t w2 = at<uint64_t>(p3 + 440) & 0xffffffffffffff7full | (w1 & 1ull) << 7;
    at<uint64_t>(p3 + 440) = w2;
    return w2;
}

// createYesNoDialog (0x114f2d0)
int32_t createYesNoDialog(gptr<S5901> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n2 = p1->i32_0008;
    at<int32_t>(fr + 36) = g::a_01195d98;
    at<int32_t>(fr + 32) = n2;
    tick(8);
    const int32_t n3 = lib::strlen(n2);
    at<int32_t>(fr + 48) = p1->i32_000c;
    at<int32_t>(fr + 56) = 7;
    at<int32_t>(fr + 40) = 0 - (n3 * 7 + 7);
    at<int32_t>(fr + 44) = 24;
    at<int32_t>(fr + 52) = g::a_01195da0;
    at<int32_t>(fr + 60) = 24;
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    const uint64_t w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    tick(8);
    float x1;
    const int32_t n4 = manager_sub_0114E7D0(fr, 2, p1, n1, fr, x1);
    r_f0 = x1;
    return n4;
}

// createStringInputDialog (0x114f3a8)
int32_t createStringInputDialog(gptr<S5906> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const float x1 = p1->f32_000c;
    const float x2 = p1->f32_0010;
    at<int32_t>(fr + 116) = p1->i32_0004;
    at<int32_t>(fr + 112) = g::a_01196050;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = 214.0f;
    at<float>(fr + 132) = 124.0f;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 212) = g::a_0114eb20;
    at<int32_t>(fr + 216) = g::a_0114ee10;
    at<int32_t>(fr + 220) = g::a_0114fcc8;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 1;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = p1;
    at<int32_t>(fr + 208) = 0;
    at<int32_t>(fr + 156) = 128;
    uint32_t p2 = fr + 112;
    uint32_t p3 = fr;
    uint64_t w3;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 208)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 32);
    const uint64_t w5 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = w4;
    at<uint64_t>(p3 + 40) = w5;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::iosMallocAlign(g::a_001e0c88, 33, 16, (uint32_t)w3, (uint32_t)w4, p3 + 32, (uint32_t)w5, n2, fr, xd, nd, 0x114f4d4u);
    p1->i32_0014 = n3;
    p1->i32_0018 = 0;
    at<int8_t>(n3) = 0;
    const int32_t n4 = slot::windowCreate(fr, n1, 1, fr, xd, nd, 0x114f4f0u);
    p1->i32_001c = 0;
    p1->i32_002c = n4;
    tick(8);
    const int32_t n5 = lib::strlen(g::i32_0118f638);
    p1->i32_0024 = 0;
    p1->i32_0020 = n5;
    g::i32_0118fa54 = 0;
    g::i32_0118fa50 = 0;
    return n5;
}

// manager_sub_0114F530 (0x114f530)
uint32_t manager_sub_0114F530(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::iosMallocAlign(n1, 12, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x114f548u);
    tick(8);
    lib::memset(fr, 0, 12);
    const int32_t n7 = at<int32_t>(fr + 8);
    at<un64>(p1) = at<un64>(fr);
    at<int32_t>(p1 + 8) = n7;
    return p1;
}

// manager_sub_0114F6F8 (0x114f6f8)
int32_t manager_sub_0114F6F8(gptr<S5907> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S9846> p2 = p1->p_03e0;
    int32_t n1 = p2->i32_0014;
    p2->i32_0020 = 0;
    if (n1 == 0)
    {
        p2->i32_0028 = 0;
        return n1;
    }
    float xd;
    n1 = slot::dyn(n1, p1, p2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f724u);
    p2->i32_0028 = 0;
    return n1;
}

// manager_sub_0114F738 (0x114f738)
uint64_t manager_sub_0114F738(gptr<S5908> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9848> p2 = p1->p_00bc;
    const gptr<S9847> p3 = p1->p_0000;
    const int32_t n1 = p2->i32_0014;
    float xd;
    if (n1 != 0)
        slot::dyn(n1, p3, p1, p2, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f76cu);
    const uint64_t w1 = (uint64_t)((int64_t)(p3->u64_01b8 << 30) >> 32) & 1ull;
    if (w1 == 0ull)
        return w1;
    const int32_t n2 = p2->i32_0020;
    if (n2 == 0)
        return sx64(n2);
    const float x1 = p3->f32_026c;
    const int32_t n3 = p2->i32_0004;
    uint32_t nd;
    return sx64(slot::windowSpriteMenuArrow(p3, toint(x1), n3 << 4, fr + 32, xd, nd, 0x0u));
}

// manager_sub_0114F7D0 (0x114f7d0)
int32_t manager_sub_0114F7D0(gptr<S5909> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0018;
    int32_t n2, n3;
    if (n1 == 0)
    {
        n2 = p1->i32_000c;
        n3 = p1;
    }
    else
    {
        float xd;
        slot::dyn(n1, 0, p1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f7f4u);
        n2 = p1->i32_000c;
    }
    uint32_t nd;
    int32_t n6, n7, n5, n9, n8, n4;
    float x1;
    const int32_t n10 = slot::iosFree(n2, n3, n4, n5, n6, n7, n8, n9, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// manager_sub_0114F808 (0x114f808)
uint32_t manager_sub_0114F808(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::iosMallocAlign(n1, 12, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x114f820u);
    tick(8);
    lib::memset(fr, 0, 12);
    const int32_t n7 = at<int32_t>(fr + 8);
    at<un64>(p1) = at<un64>(fr);
    at<int32_t>(p1 + 8) = n7;
    return p1;
}

// manager_sub_0114F860 (0x114f860)
int32_t manager_sub_0114F860(gptr<S5910> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S9849> p2 = p1->p_03e0;
    int32_t n1 = p2->i32_000c;
    if (n1 == 0)
    {
        p2->i32_0030 = 0;
        return n1;
    }
    float xd;
    n1 = slot::dyn(n1, p1, p2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f888u);
    p2->i32_0030 = 0;
    return n1;
}

// manager_sub_0114F8A0 (0x114f8a0)
int32_t manager_sub_0114F8A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float x1;
    const int32_t n7 = slot::iosMallocAlign(n1, 256, 4, n2, n3, n4, n5, n6, fr, x1, nd, 0x114f8b4u);
    at<int8_t>(n7) = 0;
    r_f0 = x1;
    return n7;
}

// manager_sub_0114F8C8 (0x114f8c8)
int32_t manager_sub_0114F8C8(gptr<S4694> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    lib::memset(fr, 0, 16);
    const uint64_t w1 = g::u64_01195b88;
    const uint64_t w2 = g::u64_01195b70;
    const uint64_t w3 = g::u64_01195b78;
    const uint64_t w4 = g::u64_01195b80;
    at<float>(fr + 12) = 16.0f;
    at<uint64_t>(fr + 16) = w2;
    at<uint64_t>(fr + 24) = w3;
    at<uint64_t>(fr + 32) = w4;
    at<uint64_t>(fr + 40) = w1;
    tick(8);
    float xd;
    windowSpriteNoTex(p1, fr, g::a_0118f5d0, w2, w1, sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
    tick(8);
    windowFontColor(p1, fr + 16);
    uint32_t nd;
    float x1;
    const int32_t n1 = slot::windowPrintf(p1, g::a_01195b90, sx64(p1->p_03e8), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fin(p1->f32_026c) - 77.0f - 2.0f, 2.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, nd, 0x114f97cu);
    r_f0 = x1;
    return n1;
}

// manager_sub_0114F998 (0x114f998)
int32_t manager_sub_0114F998(gptr<S5890> p1)
{
    if ((p1->i32_01c4 & 0x40040u) == 0)
    {
        int32_t n1 = g::i32_0118d688 & 0xa000u;
        if (n1 == 0)
            return n1;
        const uint32_t n2 = g::i32_0118f634;
        g::i32_0118f630 = 1;
        n1 = (int32_t)(n2 == 0);
        g::i32_0118f634 = n1;
        return n1;
    }
    windowCloseRequest(p1);
    g::i32_0118f630 = 1;
    g::i32_0118f634 = 0;
    return 1;
}

// manager_sub_0114FA18 (0x114fa18)
int32_t manager_sub_0114FA18(gptr<S4694> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint64_t w1 = g::u64_01195b88;
    const uint64_t w2 = g::u64_01195b70;
    const uint64_t w3 = g::u64_01195b80;
    const gptr<S9838> p2 = p1->p_03e0;
    at<uint64_t>(fr + 8) = g::u64_01195b78;
    at<uint64_t>(fr) = w2;
    at<uint64_t>(fr + 16) = w3;
    at<uint64_t>(fr + 24) = w1;
    const int32_t n1 = p2->i32_0004;
    if (n1 == 0)
        return n1;
    const float x1 = p1->f32_01b0;
    tick(8);
    const int32_t n2 = lib::strlen(n1);
    const int32_t n3 = n2 * 7;
    float x3;
    if (n3 < 0)
    {
        const float x2 = (float)(int32_t)(n3 & 1 | (uint32_t)n3 >> 1);
        x3 = x2 + x2;
    }
    else
        x3 = (float)n3;
    tick(8);
    windowFontColor(p1, fr);
    const int32_t n4 = p2->i32_0004;
    uint32_t nd;
    float xd;
    return slot::windowPrintf(p1, g::a_01195b50, sx64(n4), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fin(x1) * 0.5f - x3 * 0.5f, 4.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114faf0u);
}

// manager_sub_0114FB20 (0x114fb20)
int32_t manager_sub_0114FB20(gptr<S5873> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = g::i32_0118f630;
    if (n1 != 0)
    {
        const int32_t n2 = p1->i8_0004;
        float x1;
        if (n2 == 89 && g::i32_0118f634 != 0)
            x1 = p1->f32_0034;
        else
        {
            if (n2 != 78)
                return 78;
            if (g::i32_0118f634 != 0)
                return 18415616;
            x1 = p1->f32_0034;
        }
        const float x2 = p1->f32_0038;
        const float x3 = p1->f32_0030;
        const uint32_t p2 = p1->i32_0000;
        at<float>(fr) = fin(p1->f32_002c) + fin(x1) * 0.5f;
        at<float>(fr + 4) = fin(x3) + fin(x2) * 0.5f;
        float xd;
        n1 = windowSetCursorPosOnWindow(at<int32_t>(p2 + 148), fr, fr, xd);
        g::i32_0118f630 = 0;
    }
    return n1;
}

// manager_sub_0114FBC8 (0x114fbc8)
int32_t manager_sub_0114FBC8(gptr<S5918> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n1 = p1->i32_00b4;
    const uint32_t p2 = p1->p_0000->i32_03e0;
    float xd;
    if ((n1 & 1) == 0)
    {
        const uint64_t w1 = p1->u64_0058;
        const uint64_t w2 = p1->u64_0080;
        const uint64_t w3 = p1->u64_0088;
        const int32_t n2 = p1->i32_00a4;
        p1->u64_0040 = p1->u64_0050;
        p1->u64_0048 = w1;
        p1->u64_0070 = w2;
        p1->u64_0078 = w3;
        p1->i32_00a0 = n2;
    }
    else
    {
        uint32_t nd;
        slot::windowCursorBlink((uint32_t)p1 + 64, (uint32_t)p1 + 96, fr, xd, nd, 0x114fbfcu);
        const uint64_t w4 = p1->u64_0098;
        const int32_t n3 = p1->i32_00a8;
        p1->u64_0070 = p1->u64_0090;
        p1->u64_0078 = w4;
        p1->i32_00a0 = n3;
        n1 = p1->i32_00b4;
    }
    int32_t n4;
    if ((n1 & 0x20020u) == 0)
        n4 = 78;
    else
    {
        const int32_t n5 = p1->i8_0004;
        if (n5 != 78)
        {
            if (n5 != 89)
                return 89;
            tick(8);
            windowCloseRequest(p1->p_0000);
            const int32_t n6 = at<int32_t>(p2 + 16);
            if (n6 == 0)
                return n6;
            n4 = slot::dyn(n6, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114fc8cu);
            return n4;
        }
        tick(8);
        windowCloseRequest(p1->p_0000);
        n4 = at<int32_t>(p2 + 20);
        if (n4 == 0)
            return n4;
        n4 = slot::dyn(n4, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114fcb4u);
    }
    return n4;
}

// manager_sub_0114FCC8 (0x114fcc8)
int32_t manager_sub_0114FCC8(gptr<S5919> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const gptr<S9852> p2 = p1->p_03e0;
    const int32_t n7 = p2->i32_0014;
    if (n7 == 0)
        return p2;
    uint32_t nd;
    float xd;
    return slot::iosFree(n7, p1, n1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// spriteDraw (0x114fd00)
int32_t spriteDraw(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint64_t w1, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint64_t w2 = w1 << 32;
    const int32_t n8 = at<int32_t>(sp + 24);
    const int32_t n9 = at<int32_t>(sp + 16);
    const uint32_t n10 = at<int32_t>(sp + 8);
    const int32_t n11 = at<int32_t>(sp + 32);
    const int32_t n12 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    slot::gsReg(0ull, 0x156ull, xd, nd, 0x114fd8cu);
    slot::gsReg(1ull, sx64(n10) | 0x3f80000000000000ull | (sx64(n8) << 16 | sx64(n9) << 8) | sx64(n11) << 24, xd, nd, 0x114fdb8u);
    slot::gsReg(3ull, sx64(n5 << 4) | sx64(n6 << 4) << 16, xd, nd, 0x114fdc8u);
    slot::gsReg(4ull, sx64((n1 << 4) + 32768) | (w2 | sx64((n2 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x114fdf8u);
    slot::gsReg(3ull, sx64(n7 << 4) | sx64(n12 << 4) << 16, xd, nd, 0x114fe0cu);
    return slot::gsReg(4ull, sx64((n1 + n3 << 4) + 32768) | (w2 | sx64((n2 + n4 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x0u);
}

// spriteDrawUVSensitive (0x114fe78)
void spriteDrawUVSensitive(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint64_t w1, int32_t n5, uint64_t w2, int32_t n6, uint32_t sp)
{
    const int32_t n7 = at<int32_t>(sp + 24);
    const int32_t n8 = at<int32_t>(sp + 16);
    const uint32_t n9 = at<int32_t>(sp + 8);
    const int32_t n10 = at<int32_t>(sp + 32);
    const int32_t n11 = at<int32_t>(sp);
    const uint64_t w3 = w1 << 32;
    uint32_t nd;
    float xd;
    slot::gsReg(0ull, 0x156ull, xd, nd, 0x114ff00u);
    slot::gsReg(1ull, sx64(n9) | 0x3f80000000000000ull | (sx64(n7) << 16 | sx64(n8) << 8) | sx64(n10) << 24, xd, nd, 0x114ff24u);
    slot::gsReg(3ull, sx64(n5) | w2 << 16, xd, nd, 0x114ff34u);
    slot::gsReg(4ull, sx64((n1 << 4) + 32768) | (w3 | sx64((n2 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x114ff60u);
    slot::gsReg(3ull, sx64(n6) | sx64(n11) << 16, xd, nd, 0x114ff70u);
    slot::gsReg(4ull, sx64((n1 + n3 << 4) + 32768) | (w3 | sx64((n2 + n4 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x0u);
}

// spriteDrawNoTex (0x114ffd8)
void spriteDrawNoTex(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint32_t sp)
{
    const int32_t n5 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    slot::gsReg(0ull, 0x146ull, xd, nd, 0x115003cu);
    const uint64_t w5 = w1 << 32;
    slot::gsReg(1ull, w2 | 0x3f80000000000000ull | (w4 << 16 | w3 << 8) | sx64(n5) << 24, xd, nd, 0x1150070u);
    slot::gsReg(4ull, sx64((n1 << 4) + 32768) | (w5 | sx64((n2 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x11500b8u);
    slot::gsReg(4ull, sx64((n1 + n3 << 4) + 32768) | (w5 | sx64((n2 + n4 << 4) + 32768) << 16) | 0xff00000000000000ull, xd, nd, 0x0u);
}

// manager_sub_01150C78 (0x1150c78)
int32_t manager_sub_01150C78()
{
    uint32_t p1 = g::i32_0118fab8;
    if (p1 == 0)
        return 0;
    uint32_t p2 = at<int32_t>(p1 + 4);
    for (;;)
    {
        if (((uint64_t)((int64_t)(at<uint64_t>(p2 + 440) << 27) >> 32) & 1ull) != 0ull)
        {
            const float x1 = fin(at<float>(p2 + 596));
            const float x2 = fin(g::f32_0118faa0);
            int32_t n2;
            if (x1 > x2)
                n2 = 0;
            else
            {
                const float x3 = fin(g::f32_0118faa4);
                const float x4 = fin(at<float>(p2 + 600));
                n2 = x4 > x3 || !(x2 < x1 + fin(at<float>(p2 + 604))) || !(x3 < x4 + fin(at<float>(p2 + 608))) ? 0 : 1;
            }
            if (n2 != 0)
                return p1;
        }
        p1 = at<int32_t>(p1 + 28);
        if (p1 == 0)
            break;
        p2 = at<int32_t>(p1 + 4);
    }
    return 0;
}

// manager_sub_01150F78 (0x1150f78)
void manager_sub_01150F78(gptr<S5922> p1, uint64_t w1, gptr<S5923> p2)
{
    const uint64_t w2 = w1 << 32;
    const float x1 = fin(p1->f32_0004);
    const float x2 = fin(p1->f32_0000);
    const float x3 = p1->f32_0008;
    const float x4 = p1->f32_000c;
    uint32_t nd;
    float xd;
    slot::gsReg(1ull, (uint64_t)p2->u32_0000 | 0x3f80000000000000ull | ((uint64_t)p2->u32_0008 << 16 | (uint64_t)p2->u32_0004 << 8) | (uint64_t)p2->u32_000c << 24, xd, nd, 0x1151060u);
    const uint64_t w3 = w2 | sx64(toint((x1 + 2048.0f) * 16.0f)) << 32 >> 16;
    const uint64_t w4 = (uint64_t)(uint32_t)toint((x2 + 2048.0f) * 16.0f);
    const uint64_t w5 = (uint64_t)(uint32_t)toint((x2 + fin(x3) + 2048.0f) * 16.0f);
    const uint64_t w6 = w4 | w3 | 0xff00000000000000ull;
    const uint64_t w7 = w2 | sx64(toint((x1 + fin(x4) + 2048.0f) * 16.0f)) << 32 >> 16;
    slot::gsReg(0ull, 0x4dull, xd, nd, 0x11510a4u);
    const uint64_t w8 = w5 | w3 | 0xff00000000000000ull;
    slot::gsReg(4ull, w6, xd, nd, 0x11510b4u);
    const uint64_t w9 = w5 | w7 | 0xff00000000000000ull;
    slot::gsReg(4ull, w8, xd, nd, 0x11510c8u);
    const uint64_t w10 = w4 | w7 | 0xff00000000000000ull;
    slot::gsReg(4ull, w9, xd, nd, 0x11510d8u);
    slot::gsReg(4ull, w10, xd, nd, 0x11510e4u);
    slot::gsReg(4ull, w6, xd, nd, 0x11510f0u);
    slot::gsReg(0ull, 0x8aull, xd, nd, 0x11510fcu);
    slot::gsReg(1ull, (uint64_t)p2->u32_000c << 24 | 0x3f80000000a0a0a0ull, xd, nd, 0x1151124u);
    slot::gsReg(4ull, w6, xd, nd, 0x1151130u);
    slot::gsReg(4ull, w8, xd, nd, 0x115113cu);
    slot::gsReg(4ull, w9, xd, nd, 0x1151148u);
    slot::gsReg(4ull, w10, xd, nd, 0x1151154u);
    slot::gsReg(4ull, w6, xd, nd, 0x1151160u);
}

// manager_sub_01152D80 (0x1152d80)
void manager_sub_01152D80(gptr<S5927> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x1 = p1->f32_01b0;
    const float x2 = p1->f32_01a8;
    at<float>(fr + 20) = p1->f32_01ac;
    at<float>(fr + 16) = x2;
    if (fin(x1) < 16.0f)
        x1 = 16.0f;
    float x3 = p1->f32_01b4;
    at<float>(fr + 24) = x1;
    if (fin(x3) < 16.0f)
        x3 = 16.0f;
    at<float>(fr + 28) = x3;
    const uint64_t w1 = at<un64>(fr + 24);
    at<un64>(fr) = at<un64>(fr + 16);
    at<un64>(fr + 8) = w1;
    const float x4 = fin(at<float>(fr)) - 6.0f;
    const float x5 = at<float>(fr + 8);
    const float x6 = fin(x5);
    const float x7 = fin(at<float>(fr + 4)) - 6.0f;
    const float x8 = x4 + 8.0f;
    const float x9 = x7 + 8.0f;
    const float x10 = x8 + x6;
    const float x11 = p1->i32_0230 != 0 ? 16.0f : 0.0f;
    const float x12 = x9 + x11;
    const float x13 = (p1->i32_01c0 & 1) != 0 ? 0.0f : at<float>(fr + 12);
    const float x14 = fin(x13);
    const float x15 = x12 + x14;
    const float x16 = x8 + 4.0f;
    const float x17 = x12 + 4.0f;
    const int32_t n1 = p1->i32_023c;
    const float x18 = x16 + 8.0f;
    const int32_t n2 = p1->i32_0234;
    const float x19 = x17 + 8.0f;
    const int32_t n3 = p1->i32_0238;
    at<float>((uint32_t)p1 + 596 + 136) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 168) = 8.0f;
    const float x20 = x9 + 1.0f;
    at<float>((uint32_t)p1 + 596 + 140) = 8.0f;
    const float x21 = x15 - 4.0f;
    at<float>((uint32_t)p1 + 596 + 76) = x11;
    const float x22 = x10 - 4.0f;
    at<float>((uint32_t)p1 + 596 + 128) = x4;
    at<float>((uint32_t)p1 + 596 + 132) = x7;
    at<float>((uint32_t)p1 + 596 + 144) = x8;
    at<float>((uint32_t)p1 + 596 + 148) = x7;
    const float x23 = (float)((n2 << 4) - 3);
    at<float>((uint32_t)p1 + 596 + 152) = x5;
    const float x24 = (float)((n3 << 4) - 3);
    at<float>((uint32_t)p1 + 596 + 160) = x10;
    const float x25 = (float)((n1 << 4) - 3);
    at<float>((uint32_t)p1 + 596 + 164) = x7;
    at<float>((uint32_t)p1 + 596 + 32) = x4;
    at<float>((uint32_t)p1 + 596 + 36) = x9;
    at<float>((uint32_t)p1 + 596 + 44) = x11;
    at<float>((uint32_t)p1 + 596 + 48) = x8;
    at<float>((uint32_t)p1 + 596 + 52) = x9;
    at<float>((uint32_t)p1 + 596 + 56) = x5;
    at<float>((uint32_t)p1 + 596 + 60) = x11;
    at<float>((uint32_t)p1 + 596 + 64) = x10;
    at<float>((uint32_t)p1 + 596 + 68) = x9;
    at<float>((uint32_t)p1 + 596 + 176) = x4;
    at<float>((uint32_t)p1 + 596 + 180) = x12;
    at<float>((uint32_t)p1 + 596 + 188) = x13;
    at<float>((uint32_t)p1 + 596 + 16) = x8;
    at<float>((uint32_t)p1 + 596 + 20) = x12;
    at<float>((uint32_t)p1 + 596 + 156) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 172) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 40) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 72) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 184) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 24) = x5;
    at<float>((uint32_t)p1 + 596 + 28) = x13;
    at<float>((uint32_t)p1 + 596 + 192) = x10;
    at<float>((uint32_t)p1 + 596 + 196) = x12;
    at<float>((uint32_t)p1 + 596 + 204) = x13;
    at<float>((uint32_t)p1 + 596 + 208) = x4;
    at<float>((uint32_t)p1 + 596 + 224) = x8;
    at<float>((uint32_t)p1 + 596 + 232) = x5;
    at<float>((uint32_t)p1 + 596 + 240) = x10;
    at<float>((uint32_t)p1 + 596 + 280) = x6 - 24.0f;
    at<float>((uint32_t)p1 + 596 + 288) = x18 + x6 - 24.0f;
    at<float>((uint32_t)p1 + 596 + 304) = x16;
    at<float>((uint32_t)p1 + 596 + 308) = x21;
    at<float>((uint32_t)p1 + 596 + 200) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 212) = x15;
    at<float>((uint32_t)p1 + 596 + 216) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 220) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 228) = x15;
    at<float>((uint32_t)p1 + 596 + 236) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 244) = x15;
    at<float>((uint32_t)p1 + 596 + 248) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 252) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 256) = x16;
    at<float>((uint32_t)p1 + 596 + 260) = x21;
    at<float>((uint32_t)p1 + 596 + 264) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 268) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 272) = x18;
    at<float>((uint32_t)p1 + 596 + 276) = x21;
    at<float>((uint32_t)p1 + 596 + 284) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 292) = x21;
    at<float>((uint32_t)p1 + 596 + 296) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 300) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 312) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 316) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 320) = x22;
    at<float>((uint32_t)p1 + 596 + 340) = x19;
    at<float>((uint32_t)p1 + 596) = x4;
    at<float>((uint32_t)p1 + 596 + 4) = x7;
    at<float>((uint32_t)p1 + 596 + 12) = x15 + 8.0f - x7;
    at<float>((uint32_t)p1 + 596 + 348) = x14 - 24.0f;
    at<float>((uint32_t)p1 + 596 + 356) = x19 + x14 - 24.0f;
    at<float>((uint32_t)p1 + 596 + 368) = x22;
    at<float>((uint32_t)p1 + 596 + 372) = x17;
    at<float>((uint32_t)p1 + 596 + 80) = x10 - 18.0f + 1.0f;
    at<float>((uint32_t)p1 + 596 + 92) = x23;
    at<float>((uint32_t)p1 + 596 + 96) = x10 - 36.0f + 1.0f;
    at<float>((uint32_t)p1 + 596 + 108) = x24;
    at<float>((uint32_t)p1 + 596 + 112) = x10 - 54.0f + 1.0f;
    at<float>((uint32_t)p1 + 596 + 116) = x20;
    at<float>((uint32_t)p1 + 596 + 124) = x25;
    at<float>((uint32_t)p1 + 596 + 8) = x10 + 8.0f - x4;
    at<float>((uint32_t)p1 + 596 + 324) = x17;
    at<float>((uint32_t)p1 + 596 + 328) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 332) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 336) = x22;
    at<float>((uint32_t)p1 + 596 + 344) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 352) = x22;
    at<float>((uint32_t)p1 + 596 + 360) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 364) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 376) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 380) = 8.0f;
    at<float>((uint32_t)p1 + 596 + 84) = x20;
    at<float>((uint32_t)p1 + 596 + 88) = x23;
    at<float>((uint32_t)p1 + 596 + 100) = x20;
    at<float>((uint32_t)p1 + 596 + 104) = x24;
    at<float>((uint32_t)p1 + 596 + 120) = x25;
}

// manager_sub_01153610 (0x1153610)
void manager_sub_01153610(gptr<S5929> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14;
    uint64_t w1;
    if (((uint64_t)((int64_t)(p1->u64_01b8 << 23) >> 32) & 1ull) != 0ull)
        n1 = 0;
    else
    {
        x1 = p1->f32_0270;
        x2 = p1->f32_0290;
        x3 = p1->f32_0264;
        x4 = p1->f32_0288;
        at<float>(fr + 24) = p1->f32_026c;
        at<float>(fr + 16) = x3;
        at<float>(fr + 20) = x4;
        at<float>(fr + 28) = fin(x2) + fin(x1);
        x5 = fin(g::f32_0118faa0);
        w1 = at<un64>(fr + 24);
        at<un64>(fr) = at<un64>(fr + 16);
        at<un64>(fr + 8) = w1;
        x6 = at<float>(fr);
        x7 = fin(x6);
        x8 = at<float>(fr + 8);
        if (x5 > x7)
        {
            x9 = x7 + fin(x8) - 1.0f;
            if (x9 >= x5)
            {
                n1 = 0;
                goto L_11536d0;
            }
            g::f32_0118faa0 = x9;
        }
        else
            g::f32_0118faa0 = x6;
        n1 = 1;
L_11536d0:;
        x10 = at<float>(fr + 4);
        x11 = fin(x10);
        x12 = fin(g::f32_0118faa4);
        x13 = at<float>(fr + 12);
        if (x12 > x11)
        {
            x14 = x11 + fin(x13) - 1.0f;
            if (x14 >= x12)
                goto L_1153714;
            g::f32_0118faa4 = x14;
        }
        else
            g::f32_0118faa4 = x10;
        n1 = 1;
    }
L_1153714:;
    if (n1 == 0)
        return;
    mouseSetCursorPosition(g::f32_0118faa0, g::f32_0118faa4);
    at<float>(g::i32_0118fa94) = g::f32_0118faa0;
    at<float>(g::i32_0118fa94 + 4) = g::f32_0118faa4;
}

// manager_sub_01153758 (0x1153758)
void manager_sub_01153758(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1, p2, p3, nd;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31, x32, xd;
    int32_t n2, n3, n4, n5, n6, n7, n10, n8, n9, n11;
    p1 = windowGetCurrentWindowHandle();
    p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4));
    p3 = p2 != 0 ? p2 + 596 : (uint32_t)0;
    g::i32_0118fab0 = 0;
    if (p3 != 0 && ((uint64_t)((int64_t)(at<uint64_t>(p2 + 440) << 26) >> 32) & 1ull) != 0ull && at<int32_t>(p2 + 448) == 0)
    {
        x1 = fin(g::f32_0118faa0);
        x2 = fin(at<float>(p3 + 128));
        if (x2 > x1)
            n2 = 0;
        else
        {
            x3 = fin(g::f32_0118faa4);
            x4 = fin(at<float>(p3 + 132));
            n2 = x4 > x3 || !(x1 < x2 + fin(at<float>(p3 + 136))) || !(x3 < x4 + fin(at<float>(p3 + 140))) ? 0 : 1;
        }
        if (n2 == 0)
        {
            x5 = fin(at<float>(p3 + 160));
            x6 = fin(g::f32_0118faa0);
            if (x5 > x6)
                n3 = 0;
            else
            {
                x7 = fin(g::f32_0118faa4);
                x8 = fin(at<float>(p3 + 164));
                n3 = x8 > x7 || !(x6 < x5 + fin(at<float>(p3 + 168))) || !(x7 < x8 + fin(at<float>(p3 + 172))) ? 0 : 1;
            }
            if (n3 == 0)
            {
                x9 = fin(g::f32_0118faa0);
                x10 = fin(at<float>(p3 + 208));
                if (x10 > x9)
                    n4 = 0;
                else
                {
                    x11 = fin(g::f32_0118faa4);
                    x12 = fin(at<float>(p3 + 212));
                    n4 = x12 > x11 || !(x9 < x10 + fin(at<float>(p3 + 216))) || !(x11 < x12 + fin(at<float>(p3 + 220))) ? 0 : 1;
                }
                if (n4 == 0)
                {
                    x13 = fin(g::f32_0118faa0);
                    x14 = fin(at<float>(p3 + 240));
                    if (x14 > x13)
                        n5 = 0;
                    else
                    {
                        x15 = fin(g::f32_0118faa4);
                        x16 = fin(at<float>(p3 + 244));
                        n5 = x16 > x15 || !(x13 < x14 + fin(at<float>(p3 + 248))) || !(x15 < x16 + fin(at<float>(p3 + 252))) ? 0 : 1;
                    }
                    if (n5 == 0)
                    {
                        x17 = fin(g::f32_0118faa0);
                        x18 = fin(at<float>(p3 + 144));
                        if (x18 > x17)
                            n6 = 0;
                        else
                        {
                            x19 = fin(g::f32_0118faa4);
                            x20 = fin(at<float>(p3 + 148));
                            n6 = x20 > x19 || !(x17 < x18 + fin(at<float>(p3 + 152))) || !(x19 < x20 + fin(at<float>(p3 + 156))) ? 0 : 1;
                        }
                        if (n6 == 0)
                        {
                            x21 = fin(g::f32_0118faa0);
                            x22 = fin(at<float>(p3 + 176));
                            if (x22 > x21)
                                n7 = 0;
                            else
                            {
                                x23 = fin(g::f32_0118faa4);
                                x24 = fin(at<float>(p3 + 180));
                                n7 = x24 > x23 || !(x21 < x22 + fin(at<float>(p3 + 184))) || !(x23 < x24 + fin(at<float>(p3 + 188))) ? 0 : 1;
                            }
                            if (n7 != 0)
                            {
                                n10 = 2;
                                goto L_1153af4;
                            }
                            x25 = fin(g::f32_0118faa0);
                            x26 = fin(at<float>(p3 + 192));
                            if (x26 > x25)
                                n8 = 0;
                            else
                            {
                                x27 = fin(g::f32_0118faa4);
                                x28 = fin(at<float>(p3 + 196));
                                n8 = x28 > x27 || !(x25 < x26 + fin(at<float>(p3 + 200))) || !(x27 < x28 + fin(at<float>(p3 + 204))) ? 0 : 1;
                            }
                            if (n8 != 0)
                            {
                                n10 = 2;
                                goto L_1153af4;
                            }
                            x29 = fin(at<float>(p3 + 224));
                            x30 = fin(g::f32_0118faa0);
                            if (x29 > x30)
                                n9 = 0;
                            else
                            {
                                x31 = fin(g::f32_0118faa4);
                                x32 = fin(at<float>(p3 + 228));
                                n9 = x32 > x31 || !(x30 < x29 + fin(at<float>(p3 + 232))) || !(x31 < x32 + fin(at<float>(p3 + 236))) ? 0 : 1;
                            }
                            if (n9 == 0)
                                goto L_1153af8;
                        }
                        n10 = 1;
                    }
                    else
                        n10 = 3;
                }
                else
                    n10 = 4;
            }
            else
                n10 = 4;
        }
        else
            n10 = 3;
L_1153af4:;
        g::i32_0118fab0 = n10;
    }
L_1153af8:;
    if (n1 != 0)
        n11 = g::i32_0118fa90;
    else
    {
        g::i32_0118fab0 = 6;
        n11 = g::i32_0118fa90;
    }
    if (n11 == 0)
        return;
    slot::texTransRequest(n11, 3, 0, fr + 16, xd, nd, 0x0u);
}

// manager_sub_01154080 (0x1154080)
int32_t manager_sub_01154080(gptr<S5938> p1)
{
    uint64_t w1;
    uint32_t p2, n2, p3, p4, p5, n16, n17, n18, n19, n20, n21, n22, n23, n24, n25;
    int32_t n1, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31, x32, x33, x34, x35, x36, x37, x38, x39, x40, x41, x42, x43, x44, x45, x46, x47, x48, x49, x50, x51, x52;
    w1 = p1->u64_01b8;
    p2 = p1 != 0 ? (uint32_t)p1 + 596 : (uint32_t)0;
    n1 = (int32_t)(0ull < ((uint64_t)((int64_t)(w1 << 29) >> 32) & 1ull));
    if (p2 == 0)
        n2 = n1;
    else
    {
        if (p1 != 0)
        {
            x1 = fin(g::f32_0118faa0);
            x2 = fin(at<float>(p2 + 16)) + fin(p1->f32_0198);
            if (x2 > x1)
                n3 = 0;
            else
            {
                x3 = fin(g::f32_0118faa4);
                x4 = fin(at<float>(p2 + 20)) + fin(p1->f32_019c);
                if (x4 > x3)
                {
                    n3 = 0;
                    goto L_1154174;
                }
                if (!(x1 < x2 + fin(at<float>(p2 + 24))))
                {
                    n3 = 0;
                    goto L_1154178;
                }
                n3 = x3 < x4 + fin(at<float>(p2 + 28)) ? 1 : 0;
            }
        }
        else
        {
            x5 = fin(g::f32_0118faa0);
            x6 = fin(at<float>(p2 + 16));
            if (x6 <= x5)
            {
                x7 = fin(g::f32_0118faa4);
                x8 = fin(at<float>(p2 + 20));
                p3 = p2 + 32;
                if (x8 > x7)
                {
                    n3 = 0;
                    goto L_1154178;
                }
                if (!(x5 < x6 + fin(at<float>(p2 + 24))))
                {
                    n3 = 0;
                    goto L_115417c;
                }
                if (x7 < x8 + fin(at<float>(p2 + 28)))
                {
                    n3 = 1;
                    goto L_115417c;
                }
                n3 = 0;
                goto L_115417c;
            }
            n3 = 0;
        }
L_1154174:;
L_1154178:;
L_115417c:;
        x9 = fin(at<float>(g::a_0118faa0));
        x10 = fin(at<float>(p3));
        n2 = n3 != 0 ? n1 | 4 : n1;
        if (x10 > x9)
            n4 = 0;
        else
        {
            x11 = fin(g::f32_0118faa4);
            x12 = fin(at<float>(p3 + 4));
            n4 = x12 > x11 || !(x9 < x10 + fin(at<float>(p3 + 8))) || !(x11 < x12 + fin(at<float>(p3 + 12))) ? 0 : 1;
        }
        if (n4 != 0)
            n5 = n2 | 8;
        else
        {
            x13 = fin(g::f32_0118faa0);
            x14 = fin(at<float>(p2 + 48));
            if (x14 > x13)
                n6 = 0;
            else
            {
                x15 = fin(g::f32_0118faa4);
                x16 = fin(at<float>(p2 + 52));
                n6 = x16 > x15 || !(x13 < x14 + fin(at<float>(p2 + 56))) || !(x15 < x16 + fin(at<float>(p2 + 60))) ? 0 : 1;
            }
            if (n6 != 0)
                n5 = n2 | 8;
            else
            {
                x17 = fin(g::f32_0118faa0);
                x18 = fin(at<float>(p2 + 64));
                if (x18 > x17)
                    n7 = 0;
                else
                {
                    x19 = fin(g::f32_0118faa4);
                    x20 = fin(at<float>(p2 + 68));
                    n7 = x20 > x19 || !(x17 < x18 + fin(at<float>(p2 + 72))) || !(x19 < x20 + fin(at<float>(p2 + 76))) ? 0 : 1;
                }
                p4 = p2 + 128;
                if (n7 == 0)
                    goto L_11542a4;
                n5 = n2 | 8;
            }
        }
        n2 = n5;
L_11542a4:;
        x21 = fin(g::f32_0118faa0);
        x22 = fin(at<float>(p4));
        if (x22 > x21)
            n8 = 0;
        else
        {
            x23 = fin(g::f32_0118faa4);
            x24 = fin(at<float>(p4 + 4));
            n8 = x24 > x23 || !(x21 < x22 + fin(at<float>(p4 + 8))) || !(x23 < x24 + fin(at<float>(p4 + 12))) ? 0 : 1;
        }
        if (n8 != 0)
            n2 = n2 | 0x10u;
        else
        {
            x25 = fin(g::f32_0118faa0);
            x26 = fin(at<float>(p2 + 160));
            if (x26 > x25)
                n9 = 0;
            else
            {
                x27 = fin(g::f32_0118faa4);
                x28 = fin(at<float>(p2 + 164));
                n9 = x28 > x27 || !(x25 < x26 + fin(at<float>(p2 + 168))) || !(x27 < x28 + fin(at<float>(p2 + 172))) ? 0 : 1;
            }
            if (n9 != 0)
                n2 = n2 | 0x10u;
            else
            {
                x29 = fin(g::f32_0118faa0);
                x30 = fin(at<float>(p2 + 208));
                if (x30 > x29)
                    n10 = 0;
                else
                {
                    x31 = fin(g::f32_0118faa4);
                    x32 = fin(at<float>(p2 + 212));
                    n10 = x32 > x31 || !(x29 < x30 + fin(at<float>(p2 + 216))) || !(x31 < x32 + fin(at<float>(p2 + 220))) ? 0 : 1;
                }
                if (n10 != 0)
                    n2 = n2 | 0x10u;
                else
                {
                    x33 = fin(g::f32_0118faa0);
                    x34 = fin(at<float>(p2 + 240));
                    if (x34 > x33)
                        n11 = 0;
                    else
                    {
                        x35 = fin(g::f32_0118faa4);
                        x36 = fin(at<float>(p2 + 244));
                        n11 = x36 > x35 || !(x33 < x34 + fin(at<float>(p2 + 248))) || !(x35 < x36 + fin(at<float>(p2 + 252))) ? 0 : 1;
                    }
                    if (n11 != 0)
                        n2 = n2 | 0x10u;
                    else
                    {
                        x37 = fin(g::f32_0118faa0);
                        x38 = fin(at<float>(p2 + 144));
                        if (x38 > x37)
                            n12 = 0;
                        else
                        {
                            x39 = fin(g::f32_0118faa4);
                            x40 = fin(at<float>(p2 + 148));
                            n12 = x40 > x39 || !(x37 < x38 + fin(at<float>(p2 + 152))) || !(x39 < x40 + fin(at<float>(p2 + 156))) ? 0 : 1;
                        }
                        if (n12 != 0)
                            n2 = n2 | 0x10u;
                        else
                        {
                            x41 = fin(g::f32_0118faa0);
                            x42 = fin(at<float>(p2 + 176));
                            if (x42 > x41)
                                n13 = 0;
                            else
                            {
                                x43 = fin(g::f32_0118faa4);
                                x44 = fin(at<float>(p2 + 180));
                                n13 = x44 > x43 || !(x41 < x42 + fin(at<float>(p2 + 184))) || !(x43 < x44 + fin(at<float>(p2 + 188))) ? 0 : 1;
                            }
                            if (n13 != 0)
                                n2 = n2 | 0x10u;
                            else
                            {
                                x45 = fin(g::f32_0118faa0);
                                x46 = fin(at<float>(p2 + 192));
                                if (x46 > x45)
                                    n14 = 0;
                                else
                                {
                                    x47 = fin(g::f32_0118faa4);
                                    x48 = fin(at<float>(p2 + 196));
                                    n14 = x48 > x47 || !(x45 < x46 + fin(at<float>(p2 + 200))) || !(x47 < x48 + fin(at<float>(p2 + 204))) ? 0 : 1;
                                }
                                if (n14 != 0)
                                    n2 = n2 | 0x10u;
                                else
                                {
                                    x49 = fin(g::f32_0118faa0);
                                    x50 = fin(at<float>(p2 + 224));
                                    if (x50 > x49)
                                        n15 = 0;
                                    else
                                    {
                                        x51 = fin(g::f32_0118faa4);
                                        x52 = fin(at<float>(p2 + 228));
                                        n15 = x52 > x51 || !(x49 < x50 + fin(at<float>(p2 + 232))) || !(x51 < x52 + fin(at<float>(p2 + 236))) ? 0 : 1;
                                    }
                                    if (n15 != 0)
                                        n2 = n2 | 0x10u;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (((uint64_t)((int64_t)(w1 << 29) >> 32) & 1ull) != 0ull)
    {
        p5 = g::i32_0118fa94;
        n16 = at<int32_t>(p5 + 32) != 0 ? n2 | 0x20u : n2;
        n17 = at<int32_t>(p5 + 36) != 0 ? n16 | 0x40u : n16;
        n18 = at<int32_t>(p5 + 40) != 0 ? n17 | 0x80u : n17;
        n19 = at<int32_t>(p5 + 44) != 0 ? n18 | 0x100u : n18;
        n20 = at<int32_t>(p5 + 48) != 0 ? n19 | 0x200u : n19;
        n21 = at<int32_t>(p5 + 52) != 0 ? n20 | 0x400u : n20;
        n22 = at<int32_t>(p5 + 56) != 0 ? n21 | 0x800u : n21;
        n23 = at<int32_t>(p5 + 60) != 0 ? n22 | 0x1000u : n22;
        n24 = at<int32_t>(p5 + 64) != 0 ? n23 | 0x2000u : n23;
        n25 = at<int32_t>(p5 + 20) != 0 ? n24 | 0x4000u : n24;
        n2 = at<int32_t>(p5 + 24) != 0 ? n25 | 0x8000u : n25;
        if (at<int32_t>(p5 + 28) != 0)
            n2 = n2 | 0x10000u;
    }
    if (g::i32_0118fa98 != 0)
        n2 = n2 | 0x20000u;
    if (g::i32_0118fa9c == 0)
        return n2;
    return n2 | 0x40000u;
}

// windowSpriteNoTex (0x1155b98)
int32_t windowSpriteNoTex(gptr<S4694> p1, uint32_t p2, gptr<S5944> p3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const uint64_t w5 = at<un64>(p2 + 8);
    at<un64>(fr + 16) = at<un64>(p2);
    at<un64>(fr + 24) = w5;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x1eull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1155be8u);
    gsRegBegin();
    slot::gsReg(0x47ull, 0x30000ull, xd, nd, 0x1155bfcu);
    const float x9 = p1->f32_0198;
    const float x10 = fin(p1->f32_0270);
    const float x11 = at<float>(fr + 16);
    const float x12 = fin(p1->f32_026c);
    const float x13 = at<float>(fr + 20);
    const float x14 = p1->f32_019c;
    const float x15 = at<float>(fr + 24);
    float x16;
    int32_t n1;
    if (fin(x15) != 0.0f)
    {
        x16 = at<float>(fr + 28);
        n1 = toint(x15);
    }
    else
    {
        x16 = at<float>(fr + 28);
        n1 = toint(x12 + 1.0f);
    }
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = fin(x16) != 0.0f ? int32_t(toint(x16)) : int32_t(toint(x10 + 1.0f));
    const int32_t n4 = p3->i32_0004;
    const int32_t n5 = p3->i32_0008;
    at<int32_t>(fr) = p3->i32_000c;
    spriteDrawNoTex(toint(fin(x11) + fin(x9) - x12 * 0.5f), toint(fin(x13) + fin(x14) - x10 * 0.5f), n1, n3, sx64(toint(x1)), sx64(n2), sx64(n4), sx64(n5), fr);
    slot::gsReg(0x47ull, 0x5140bull, xd, nd, 0x1155cd0u);
    slot::gsRegEnd(fr, xd, nd, 0x1155cd8u);
    float x17;
    const int32_t n6 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x17, nd, 0x1155ce0u);
    r_f0 = x17;
    return n6;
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
    uint32_t nd;
    float xd;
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

// windowCheckCursorInRect (0x1155ed8)
int32_t windowCheckCursorInRect(gptr<S5948> p1, gptr<S5949> p2, gptr<S5950> p3)
{
    const float x1 = fin(p2->f32_0000);
    if (p1 != 0)
    {
        const float x2 = fin(p3->f32_0000);
        const float x3 = x1 + fin(p1->f32_0198);
        if (x3 > x2)
            return 0;
        const float x4 = fin(p3->f32_0004);
        const float x5 = fin(p2->f32_0004) + fin(p1->f32_019c);
        if (x5 > x4 || !(x2 < x3 + fin(p2->f32_0008)) || !(x4 < x5 + fin(p2->f32_000c)))
            return 0;
        return 1;
    }
    const float x6 = fin(p3->f32_0000);
    if (x1 > x6)
        return 0;
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p2->f32_0004);
    if (x8 > x7 || !(x6 < x1 + fin(p2->f32_0008)) || !(x7 < x8 + fin(p2->f32_000c)))
        return 0;
    return 1;
}

// windowSetCursorPos (0x1155fb8)
uint32_t windowSetCursorPos(gptr<S5847> p1, float &r_f0)
{
    g::q_0118faa0 = p1->q_0000;
    mouseSetCursorPosition(p1->f32_0000, p1->f32_0004);
    const uint32_t p2 = g::i32_0118fa94;
    at<float>(p2) = p1->f32_0000;
    const float x1 = p1->f32_0004;
    at<float>(g::i32_0118fa94 + 4) = x1;
    r_f0 = x1;
    return p2;
}

// windowSetCursorPosOnWindow (0x1156050)
uint32_t windowSetCursorPosOnWindow(gptr<S5873> p1, gptr<S5953> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const gptr<S9855> p3 = p1->p_0004;
    lib::memset(fr, 0, 16);
    const float x1 = p2->f32_0004;
    const float x2 = fin(p2->f32_0000) + fin(p3->f32_0264);
    at<float>(fr) = x2;
    const float x3 = fin(x1) + fin(p3->f32_0268);
    at<float>(fr + 4) = x3;
    g::q_0118faa0 = at<q128>(fr);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::SetClothAccessSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11394c0u); e.sf(0, nb::SetClothAccessSwitch(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void SetClothAccessSwitch_0x11394c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothAccessSwitch(m, c, r); }
void lift_d1::SetClothAccessSwitch_SystemSetting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11395b0u); e.sf(0, nb::SetClothAccessSwitch_SystemSetting(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void SetClothAccessSwitch_SystemSetting_0x11395b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothAccessSwitch_SystemSetting(m, c, r); }
void lift_d1::SetClothWorkDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11396a8u); e.sf(0, nb::SetClothWorkDispFlag(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SetClothWorkDispFlag_0x11396a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothWorkDispFlag(m, c, r); }
void lift_d1::CheckClothChainExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11398f0u); e.si(2, nb::CheckClothChainExist(e.i(4))); }
void CheckClothChainExist_0x11398f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckClothChainExist(m, c, r); }
void lift_d1::ResetClothDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11398f8u); e.si(2, nb::ResetClothDynamics(e.i(4), e.i(29))); }
void ResetClothDynamics_0x11398f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetClothDynamics(m, c, r); }
void lift_d1::SetClothSingleFixedChainLeafFixGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11399a0u); nb::SetClothSingleFixedChainLeafFixGeometryPointer(e.i(4), e.i(5)); }
void SetClothSingleFixedChainLeafFixGeometryPointer_0x11399a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothSingleFixedChainLeafFixGeometryPointer(m, c, r); }
void lift_d1::SetClothSingleFixedChainLeafFixNodeOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11399d8u); nb::SetClothSingleFixedChainLeafFixNodeOffset(e.i(4), e.i(5)); }
void SetClothSingleFixedChainLeafFixNodeOffset_0x11399d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothSingleFixedChainLeafFixNodeOffset(m, c, r); }
void lift_d1::load_npe_file_main(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1140690u); float r1; e.si(2, nb::load_npe_file_main(e.i(4), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void load_npe_file_main_0x1140690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::load_npe_file_main(m, c, r); }
void lift_d1::load_npe_file_sub(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11406e0u); float r1; e.si(2, nb::load_npe_file_sub(e.i(4), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void load_npe_file_sub_0x11406e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::load_npe_file_sub(m, c, r); }
void lift_d1::manager_sub_01142648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1142648u); float r1; e.si(2, nb::manager_sub_01142648(e.i(4), e.l(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01142648_0x1142648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01142648(m, c, r); }
void lift_d1::RelocateModifiedManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147950u); e.si(2, nb::RelocateModifiedManager(e.i(4), e.i(5), e.i(6))); }
void RelocateModifiedManager_0x1147950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateModifiedManager(m, c, r); }
void lift_d1::InitModifiedManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11479b0u); nb::InitModifiedManager(e.i(4), e.i(5)); }
void InitModifiedManager_0x11479b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitModifiedManager(m, c, r); }
void a6ad::DeleteModifiedManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147a20u); nb::DeleteModifiedManager(); }
void DeleteModifiedManager_0x1147a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DeleteModifiedManager(m, c, r); }
void lift_d1::GetSizeOfModifiedManagerWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147a28u); e.si(2, nb::GetSizeOfModifiedManagerWork(e.i(4))); }
void GetSizeOfModifiedManagerWork_0x1147a28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSizeOfModifiedManagerWork(m, c, r); }
void lift_d1::DeleteAllTwoWayLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147ae8u); e.si(2, nb::DeleteAllTwoWayLink(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void DeleteAllTwoWayLink_0x1147ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteAllTwoWayLink(m, c, r); }
void lift_d1::ScanAllTwoWayLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147b50u); e.si(2, nb::ScanAllTwoWayLink(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ScanAllTwoWayLink_0x1147b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScanAllTwoWayLink(m, c, r); }
void lift_d1::GetTwoWayLinkNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147ba8u); e.si(2, nb::GetTwoWayLinkNext(e.i(4))); }
void GetTwoWayLinkNext_0x1147ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetTwoWayLinkNext(m, c, r); }
void lift_d1::RelocateTwoWayLinkHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147bb0u); nb::RelocateTwoWayLinkHeader(e.i(4)); }
void RelocateTwoWayLinkHeader_0x1147bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateTwoWayLinkHeader(m, c, r); }
void lift_d1::GetTwoWayLinkData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147bc8u); e.si(2, nb::GetTwoWayLinkData(e.i(4))); }
void GetTwoWayLinkData_0x1147bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetTwoWayLinkData(m, c, r); }
void manager_sub_01147D78_0x1147d78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147d78u); e.si(2, nb::manager_sub_01147D78(e.i(4))); }
void lift_d1::kbInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147e88u); nb::kbInit(e.i(9), e.i(10), e.i(11), e.i(29)); }
void kbInit_0x1147e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kbInit(m, c, r); }
void lift_d1::manager_sub_01148D38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1148d38u); nb::manager_sub_01148D38(e.i(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void manager_sub_01148D38_0x1148d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01148D38(m, c, r); }
void manager_sub_01149028_0x1149028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149028u); nb::manager_sub_01149028(e.i(4), e.i(29)); }
void mcWrite_0x1149350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149350u); e.si(2, nb::mcWrite(e.l(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::mcRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11493d8u); e.si(2, nb::mcRead(e.l(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void mcRead_0x11493d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcRead(m, c, r); }
void lift_d1::mcReqSetWaitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149460u); nb::mcReqSetWaitFunc(e.i(4)); }
void mcReqSetWaitFunc_0x1149460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcReqSetWaitFunc(m, c, r); }
void lift_d1::mcGetInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149470u); float r1; e.si(2, nb::mcGetInfo(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcGetInfo_0x1149470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetInfo(m, c, r); }
void lift_d1::mcGetMainDataInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149558u); float r1; e.si(2, nb::mcGetMainDataInfo(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcGetMainDataInfo_0x1149558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetMainDataInfo(m, c, r); }
void mcSaveGameData_0x1149698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149698u); float r1; e.si(2, nb::mcSaveGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcLoadGameData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11497c0u); float r1; e.si(2, nb::mcLoadGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcLoadGameData_0x11497c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcLoadGameData(m, c, r); }
void mcDeleteGameData_0x11498f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11498f8u); float r1; e.si(2, nb::mcDeleteGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcLoadOptionData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149a00u); float r1; e.si(2, nb::mcLoadOptionData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcLoadOptionData_0x1149a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcLoadOptionData(m, c, r); }
void mcFormat_0x1149ae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149ae8u); float r1; e.si(2, nb::mcFormat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcUnformat_0x1149c10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149c10u); float r1; e.si(2, nb::mcUnformat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcGetProcessPer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149cf8u); e.sf(0, nb::mcGetProcessPer()); }
void mcGetProcessPer_0x1149cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetProcessPer(m, c, r); }
void mcDirectFileCreate_0x1149d08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149d08u); float r1; e.si(2, nb::mcDirectFileCreate(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcDirectFileDelete_0x1149e10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149e10u); float r1; e.si(2, nb::mcDirectFileDelete(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcDirectFileWrite_0x1149f00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149f00u); float r1; e.si(2, nb::mcDirectFileWrite(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcDirectFileRead_0x114a028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a028u); float r1; e.si(2, nb::mcDirectFileRead(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcReqGetDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a150u); float r1; e.si(2, nb::mcReqGetDir(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcReqGetDir_0x114a150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcReqGetDir(m, c, r); }
void lift_d1::mcGetLastSaveGameDataIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a280u); e.si(2, nb::mcGetLastSaveGameDataIndex(e.i(4))); }
void mcGetLastSaveGameDataIndex_0x114a280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetLastSaveGameDataIndex(m, c, r); }
void lift_d1::mcGetGameClearFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a300u); e.si(2, nb::mcGetGameClearFlag()); }
void mcGetGameClearFlag_0x114a300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetGameClearFlag(m, c, r); }
void a6ad::mcSetGameClearFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a310u); nb::mcSetGameClearFlag(); }
void mcSetGameClearFlag_0x114a310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mcSetGameClearFlag(m, c, r); }
void lift_d1::mcGetCompleteTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a320u); e.si(2, nb::mcGetCompleteTimeAttack(e.i(4), e.i(5))); }
void mcGetCompleteTimeAttack_0x114a320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetCompleteTimeAttack(m, c, r); }
void a6ad::mcSetCompleteTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a340u); e.si(2, nb::mcSetCompleteTimeAttack(e.i(2), e.i(4), e.i(5))); }
void mcSetCompleteTimeAttack_0x114a340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mcSetCompleteTimeAttack(m, c, r); }
void lift_d1::initMcManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a368u); nb::initMcManager(e.i(4), e.i(5), e.i(6), e.i(29)); }
void initMcManager_0x114a368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initMcManager(m, c, r); }
void lift_d1::manager_sub_0114A4B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a4b0u); float r1; e.si(2, nb::manager_sub_0114A4B0(e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114A4B0_0x114a4b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0114A4B0(m, c, r); }
void a6ad::mcReqSync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a5d8u); e.si(2, nb::mcReqSync(e.i(4))); }
void mcReqSync_0x114a5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mcReqSync(m, c, r); }
void lift_d1::mouseSetCursorPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ad38u); nb::mouseSetCursorPosition(e.f(12), e.f(13)); }
void mouseSetCursorPosition_0x114ad38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mouseSetCursorPosition(m, c, r); }
void a6ad::mouseClearStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ad50u); e.sf(0, nb::mouseClearStatus(e.i(4))); }
void mouseClearStatus_0x114ad50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mouseClearStatus(m, c, r); }
void lift_d1::mouseInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114adc8u); nb::mouseInit(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void mouseInit_0x114adc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mouseInit(m, c, r); }
void lift_d1::mouseMoveCursorPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ae78u); float r1; e.si(2, nb::mouseMoveCursorPosition(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void mouseMoveCursorPosition_0x114ae78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mouseMoveCursorPosition(m, c, r); }
void lift_d1::EntryPadHistory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114aea0u); float r1; e.si(2, nb::EntryPadHistory(e.i(29), r1)); e.sf(0, r1); }
void EntryPadHistory_0x114aea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryPadHistory(m, c, r); }
void lift_d1::InitPadHistory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b3d0u); nb::InitPadHistory(e.i(29)); }
void InitPadHistory_0x114b3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitPadHistory(m, c, r); }
void lift_d1::setVibrationEnableWorkAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b580u); nb::setVibrationEnableWorkAdrs(e.i(4)); }
void setVibrationEnableWorkAdrs_0x114b580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setVibrationEnableWorkAdrs(m, c, r); }
void shockRequest_0x114b590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b590u); nb::shockRequest(e.i(4), e.i(29)); }
void lift_d1::svdLoadFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b620u); e.si(2, nb::svdLoadFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void svdLoadFile_0x114b620(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::svdLoadFile(m, c, r); }
void lift_d1::usbdevMouseGetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b6e0u); e.si(2, nb::usbdevMouseGetStatus()); }
void usbdevMouseGetStatus_0x114b6e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::usbdevMouseGetStatus(m, c, r); }
void a6ad::usbdevKeybdGetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b6f0u); e.si(2, nb::usbdevKeybdGetStatus(e.i(4), e.i(5), e.i(6))); }
void usbdevKeybdGetStatus_0x114b6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::usbdevKeybdGetStatus(m, c, r); }
void lift_d1::usbdevAddCallbackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b730u); nb::usbdevAddCallbackFunc(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void usbdevAddCallbackFunc_0x114b730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::usbdevAddCallbackFunc(m, c, r); }
void lift_d1::usbdevInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b818u); nb::usbdevInit(e.i(29)); }
void usbdevInit_0x114b818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::usbdevInit(m, c, r); }
void manager_sub_0114B8B8_0x114b8b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b8b8u); e.si(2, nb::manager_sub_0114B8B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_0114B910_0x114b910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b910u); e.si(2, nb::manager_sub_0114B910(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_0114B968_0x114b968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b968u); e.sl(2, nb::manager_sub_0114B968(e.i(5), e.i(29))); }
void manager_sub_0114C008_0x114c008(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114c008u); e.sl(2, nb::manager_sub_0114C008(e.i(4), e.i(29))); }
void createMenu_0x114c1b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114c1b8u); e.sl(2, nb::createMenu(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0114C708_0x114c708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114c708u); e.sl(2, nb::manager_sub_0114C708(e.i(5), e.i(29))); }
void createParamMenu_0x114db78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114db78u); float r1; e.si(2, nb::createParamMenu(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void a7ad::manager_sub_0114DDC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ddc0u); float r1; e.si(2, nb::manager_sub_0114DDC0(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114DDC0_0x114ddc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_0114DDC0(m, c, r); }
void manager_sub_0114E060_0x114e060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e060u); float r1; e.si(2, nb::manager_sub_0114E060(e.i(5), e.l(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114E1A8_0x114e1a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e1a8u); e.si(2, nb::manager_sub_0114E1A8(e.i(4), e.i(29))); }
void createNumDialog_0x114e430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e430u); float r1; e.si(2, nb::createNumDialog(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114E7D0_0x114e7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e7d0u); float r1; e.si(2, nb::manager_sub_0114E7D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114EB20_0x114eb20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114eb20u); e.si(2, nb::manager_sub_0114EB20(e.i(5), e.i(29))); }
void createSheetMenu_0x114f158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f158u); e.sl(2, nb::createSheetMenu(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::cursorLockParamMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f298u); e.sl(2, nb::cursorLockParamMenu(e.i(2), e.i(4), e.l(5))); }
void cursorLockParamMenu_0x114f298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::cursorLockParamMenu(m, c, r); }
void createYesNoDialog_0x114f2d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f2d0u); float r1; e.si(2, nb::createYesNoDialog(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void createStringInputDialog_0x114f3a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f3a8u); e.si(2, nb::createStringInputDialog(e.i(4), e.i(5), e.i(11), e.i(29))); }
void manager_sub_0114F530_0x114f530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f530u); e.si(2, nb::manager_sub_0114F530(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0114F6F8_0x114f6f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f6f8u); e.si(2, nb::manager_sub_0114F6F8(e.i(5), e.i(29))); }
void manager_sub_0114F738_0x114f738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f738u); e.sl(2, nb::manager_sub_0114F738(e.i(4), e.i(29))); }
void manager_sub_0114F7D0_0x114f7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f7d0u); float r1; e.si(2, nb::manager_sub_0114F7D0(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114F808_0x114f808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f808u); e.si(2, nb::manager_sub_0114F808(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0114F860_0x114f860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f860u); e.si(2, nb::manager_sub_0114F860(e.i(5), e.i(29))); }
void manager_sub_0114F8A0_0x114f8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f8a0u); float r1; e.si(2, nb::manager_sub_0114F8A0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114F8C8_0x114f8c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f8c8u); float r1; e.si(2, nb::manager_sub_0114F8C8(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_0114F990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f990u); nb::manager_sub_0114F990(); }
void manager_sub_0114F990_0x114f990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_0114F990(m, c, r); }
void a6ad::manager_sub_0114F998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f998u); e.si(2, nb::manager_sub_0114F998(e.i(5))); }
void manager_sub_0114F998_0x114f998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_0114F998(m, c, r); }
void manager_sub_0114FA18_0x114fa18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fa18u); e.si(2, nb::manager_sub_0114FA18(e.i(5), e.i(29))); }
void a6ad::manager_sub_0114FB10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fb10u); e.si(2, nb::manager_sub_0114FB10(e.i(5))); }
void manager_sub_0114FB10_0x114fb10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_0114FB10(m, c, r); }
void manager_sub_0114FB20_0x114fb20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fb20u); e.si(2, nb::manager_sub_0114FB20(e.i(4), e.i(29))); }
void manager_sub_0114FBC8_0x114fbc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fbc8u); e.si(2, nb::manager_sub_0114FBC8(e.i(4), e.i(29))); }
void manager_sub_0114FCC8_0x114fcc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fcc8u); e.si(2, nb::manager_sub_0114FCC8(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void spriteDraw_0x114fd00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fd00u); e.si(2, nb::spriteDraw(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void spriteDrawUVSensitive_0x114fe78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114fe78u); nb::spriteDrawUVSensitive(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.i(9), e.l(10), e.i(11), e.i(29)); }
void spriteDrawNoTex_0x114ffd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ffd8u); nb::spriteDrawNoTex(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29)); }
void a6ad::manager_sub_01150C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1150c78u); e.si(2, nb::manager_sub_01150C78()); }
void manager_sub_01150C78_0x1150c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01150C78(m, c, r); }
void manager_sub_01150F78_0x1150f78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1150f78u); nb::manager_sub_01150F78(e.i(4), e.l(5), e.i(6)); }
void a6ad::manager_sub_01152D80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1152d80u); nb::manager_sub_01152D80(e.i(4), e.i(29)); }
void manager_sub_01152D80_0x1152d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01152D80(m, c, r); }
void a6ad::manager_sub_01153610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1153610u); nb::manager_sub_01153610(e.i(4), e.i(29)); }
void manager_sub_01153610_0x1153610(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01153610(m, c, r); }
void lift_d1::manager_sub_01153758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1153758u); nb::manager_sub_01153758(e.i(4), e.i(29)); }
void manager_sub_01153758_0x1153758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01153758(m, c, r); }
void a6ad::manager_sub_01154080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1154080u); e.si(2, nb::manager_sub_01154080(e.i(4))); }
void manager_sub_01154080_0x1154080(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01154080(m, c, r); }
void lift_d1::windowSemiTransRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155b50u); e.si(2, nb::windowSemiTransRate()); }
void windowSemiTransRate_0x1155b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::windowSemiTransRate(m, c, r); }
void a6ad::windowDisplayMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155b60u); e.si(2, nb::windowDisplayMode()); }
void windowDisplayMode_0x1155b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowDisplayMode(m, c, r); }
void a6ad::windowFontColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155b70u); nb::windowFontColor(e.i(4), e.i(5)); }
void windowFontColor_0x1155b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowFontColor(m, c, r); }
void windowSpriteNoTex_0x1155b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155b98u); float r1; e.si(2, nb::windowSpriteNoTex(e.i(4), e.i(5), e.i(6), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void windowSprite_0x1155d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155d00u); e.sl(2, nb::windowSprite(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::windowCheckCursorInRect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155ed8u); e.si(2, nb::windowCheckCursorInRect(e.i(4), e.i(5), e.i(6))); }
void windowCheckCursorInRect_0x1155ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowCheckCursorInRect(m, c, r); }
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
void a6ad::windowCloseRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11561b0u); e.si(2, nb::windowCloseRequest(e.i(4))); }
void windowCloseRequest_0x11561b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::windowCloseRequest(m, c, r); }
void lift_d1::windowInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11562b8u); nb::windowInit(); }
void windowInit_0x11562b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::windowInit(m, c, r); }
void lift_d1::windowSetTex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156338u); nb::windowSetTex(e.i(4)); }
void windowSetTex_0x1156338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::windowSetTex(m, c, r); }
void a6ad::GetWindowClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156628u); e.si(2, nb::GetWindowClass(e.i(4))); }
void GetWindowClass_0x1156628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetWindowClass(m, c, r); }
void a6ad::seSetDebugTrigFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158848u); e.si(2, nb::seSetDebugTrigFunc(e.i(4))); }
void seSetDebugTrigFunc_0x1158848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::seSetDebugTrigFunc(m, c, r); }
#endif
