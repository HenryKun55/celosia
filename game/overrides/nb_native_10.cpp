// nb_native_10.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// iosSetKPrintfLocateContextRelativePosition (0x1091940)
void iosSetKPrintfLocateContextRelativePosition(gptr<S3133> p1, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const float x5 = p1->f32_0008;
    const float x6 = p1->f32_0004;
    const float x7 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) - x4;
    p1->f32_0008 = fin(x5) - x4;
    p1->f32_0004 = fin(x6) - x3;
    p1->f32_000c = fin(x7) - x3;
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
    uint32_t nd;
    float x1;
    slot::InitStageLightColMan(g::a_0118ba70, 18963280, 3, 18963296, (uint32_t)q2.lo, 18963248, 18963280, 18963232, fr, x1, nd, 0x1091aa4u);
    int32_t n3 = 0;
    for (;;)
    {
        int32_t n6, n7, n5, n8, n4;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    slot::transMicroCode(11, sp, xd, nd, 0x0u);
}

// debugLineObjectSetAttribute (0x1095940)
uint64_t debugLineObjectSetAttribute(uint64_t w1)
{
    const int32_t n1 = g::i32_0118bb68;
    if (n1 == -1 || w1 != sx64(n1))
    {
        uint64_t w2;
        if (w1 == 0xffffffffffffffffull)
        {
            at<int32_t>(g::a_0118bb68) = (uint32_t)w1;
            w2 = sx64(n1);
        }
        else
        {
            uint32_t nd;
            float xd;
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
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::iosDlGetWorkBufId(xd, nd, 0x1095f44u);
    slot::iosDlChainTailCurrent(sx64(at<int32_t>(n2 + (n3 << 2) + 8)), xd, nd, 0x0u);
}

// lineObjectDelete (0x1096528)
int32_t lineObjectDelete(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9;
    uint32_t nd;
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
            float xd;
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
            uint64_t w2;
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
        uint32_t n4;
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
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::iosMallocAlign(n1, 8, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1096884u);
    const int32_t n7 = p1->i32_0054;
    p1->p_0014 = p2;
    const int32_t n8 = slot::iosMallocAlign(n1, n7 << 6, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10968a0u);
    at<int32_t>(p2 + 4) = n8;
    int32_t n9, n14, n15, n16, n17;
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
            int32_t n13;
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
    float x1;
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
            uint32_t n5;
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

// manager_sub_01098CC0 (0x1098cc0)
int32_t manager_sub_01098CC0(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(2ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1098cd0u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098cd8u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098ce0u);
    slot::iosDlPushLayer(3ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098ce8u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098cf0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098cf8u);
    slot::iosDlPushLayer(5ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d00u);
    slot::transMicroCode(5, fr, xd, nd, 0x1098d08u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d10u);
    slot::iosDlPushLayer(6ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d18u);
    slot::transMicroCode(5, fr, xd, nd, 0x1098d20u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d28u);
    slot::iosDlPushLayer(0xaull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d30u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d38u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d40u);
    slot::iosDlPushLayer(8ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d48u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d50u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d58u);
    slot::iosDlPushLayer(0x12ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d60u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d68u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d70u);
    slot::iosDlPushLayer(1ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d78u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d80u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d88u);
    slot::iosDlPushLayer(9ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d90u);
    slot::transMicroCode(2, fr, xd, nd, 0x1098d98u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098da0u);
    slot::iosDlPushLayer(0x11ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098da8u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098db0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098db8u);
    slot::iosDlPushLayer(0xcull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098dc0u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098dc8u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098dd0u);
    slot::iosDlPushLayer(0xdull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098dd8u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098de0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098de8u);
    slot::iosDlPushLayer(0xfull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098df0u);
    slot::transMicroCode(1, fr, xd, nd, 0x1098df8u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098e00u);
    slot::iosDlPushLayer(0xeull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098e08u);
    slot::transMicroCode(1, fr, xd, nd, 0x1098e10u);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// manager_sub_01098E20 (0x1098e20)
uint32_t manager_sub_01098E20(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098e74u);
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098e7cu);
    const int32_t n2 = getDrawScreenWidth();
    const float x2 = (float)n2;
    const int32_t n3 = getDrawScreenHeight();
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
    const int32_t n6 = getDrawScreenWidth();
    const float x6 = (float)n6;
    const int32_t n7 = getDrawScreenHeight();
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
    z2c::iosUnitMatrix(fr);
    const float x16 = x15 - x14;
    at<float>(fr) = fdiv(x11, (float)asint(x10) * 0.5f);
    at<float>(fr + 20) = fdiv(x11, (float)asint(x12) * 0.5f);
    at<float>(fr + 44) = 1.0f;
    at<int32_t>(fr + 60) = 0;
    at<float>(fr + 40) = fdiv(x15 + x14, x16);
    at<float>(fr + 56) = fdiv(x15 * x14 * -2.0f, x16);
    const int32_t n10 = getDrawScreenWidth();
    const float x17 = (float)n10;
    const int32_t n11 = getDrawScreenHeight();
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
    uint64_t w2;
    uint32_t n4, n5;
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
    uint32_t p2;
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

// modelInit (0x1099980)
void modelInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_0118bfd0 = n1;
    uint32_t nd;
    float xd;
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, n1 << 2, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x10999c0u);
    const int32_t n8 = g::i32_0118bfd0;
    g::i32_0118bfc8 = n7;
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8 << 2, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10999e0u);
    g::i32_0118bfcc = n9;
}

// meshCreate (0x109a570)
uint32_t meshCreate(int32_t n1, uint64_t w1, uint64_t w2, uint32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    at<int32_t>(fr) = n3;
    const int32_t n5 = (((uint32_t)w2 << 6) + 16) * (uint32_t)w1 + 176;
    at<int32_t>(fr + 8) = (uint32_t)w2 << 18;
    at<int32_t>(fr + 4) = 0;
    tick(8);
    float xd;
    const uint32_t p1 = _isysCreateObj(n1, 35, 144, (n5 << 1) + 102, g::a_0109acf8, 16, n4, fr, xd);
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_0109ad00);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
    tick(8);
    iosSPrintf(p2 + 48, g::a_01192028, w1, w2, sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
    const int32_t n6 = at<int32_t>(p1);
    at<int32_t>(p2 + 24) = (uint32_t)w2 << 1;
    at<int32_t>(p2 + 8) = (uint32_t)w1;
    at<int32_t>(p2 + 12) = (uint32_t)w2;
    at<int32_t>(p2 + 20) = (n5 >> 4) - 1;
    at<int32_t>(p2 + 16) = 0;
    uint32_t nd;
    const int32_t n7 = slot::iosMallocAlign(n6, n5, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x109a668u);
    at<int32_t>(p2) = n7;
    const int32_t n8 = slot::iosMallocAlign(n6, n5, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x109a67cu);
    at<int32_t>(p2 + 4) = n8;
    const int32_t n9 = at<int32_t>(fr + 8) | 0x6c008005u;
    uint32_t n10 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = at<int32_t>((at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32) + n10);
        at<uint64_t>(p3) = sx64(at<int32_t>(p2 + 20) | 0x60000000u);
        at<int32_t>(p3 + 8) = 285212672;
        at<int32_t>(p3 + 12) = 16777473;
        at<int32_t>(p3 + 16) = 50331648;
        at<int32_t>(p3 + 20) = 33554854;
        at<int32_t>(p3 + 28) = 1812005792;
        at<int32_t>(p3 + 24) = 0;
        uint64_t w3;
        int32_t n11;
        if (n2 == 0)
        {
            w3 = 0x2036c00000008000ull;
            n11 = 65;
        }
        else
        {
            w3 = 0x303ec00000008000ull;
            n11 = 1042;
        }
        at<uint64_t>(p3 + 32) = w3;
        at<uint64_t>(p3 + 40) = sx64(n11);
        at<int32_t>(p3 + 56) = 268435456;
        at<int32_t>(p3 + 60) = 1812234240;
        at<int32_t>(p3 + 48) = 0;
        at<int32_t>(p3 + 52) = 0;
        tick(8);
        z2c::iosUnitMatrix(p3 + 64);
        at<int32_t>(p3 + 128) = 335544326;
        at<int32_t>(p3 + 140) = 1812004864;
        at<int32_t>(p3 + 132) = 0;
        at<int32_t>(p3 + 136) = 268435456;
        uint32_t n12;
        int32_t n13;
        uint64_t w4, w5;
        if (n2 == 0)
        {
            n12 = at<int32_t>(p2 + 24);
            n13 = 65;
            w4 = 0x36000000000000ull;
            w5 = 0x2000400000000000ull;
        }
        else
        {
            n12 = at<int32_t>(p2 + 24);
            n13 = 1042;
            w4 = 0x3e000000000000ull;
            w5 = 0x3000400000000000ull;
        }
        at<uint64_t>(p3 + 152) = sx64(n13);
        at<uint64_t>(p3 + 144) = sx64(n12 | 0x8000u) | w4 | w5;
        at<int32_t>(p3 + 164) = 33554854;
        at<int32_t>(p3 + 160) = 50331648;
        at<int32_t>(p3 + 168) = 16778248;
        const int32_t n14 = at<int32_t>(fr);
        at<int32_t>(p3 + 172) = n9;
        const uint32_t p4 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p4 + n10) + (at<int32_t>(p4 + 12) << 6) + 176) = (n14 << 1 | n2) << 1 | 0x14000010u;
        const uint32_t p5 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p5 + n10) + (at<int32_t>(p5 + 12) << 6) + 180) = 0;
        const uint32_t p6 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p6 + n10) + (at<int32_t>(p6 + 12) << 6) + 184) = 268435456;
        const uint32_t p7 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
        at<int32_t>(at<int32_t>(p7 + n10) + (at<int32_t>(p7 + 12) << 6) + 188) = n9;
        if (1 < (int32_t)((uint32_t)w1 - 1))
        {
            const int32_t n15 = at<int32_t>(fr + 8) | 0x6c008005u;
            int32_t n16 = 1;
            for (;;)
            {
                tick(32);
                const uint32_t p8 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
                const int32_t n17 = at<int32_t>(p8 + 12) << 6;
                const uint32_t p9 = at<int32_t>(p8 + n10) + n17 + n16 * (n17 + 16);
                at<int32_t>(p9 + 188) = n15;
                at<int32_t>(p9 + 176) = 385875968;
                at<int32_t>(p9 + 180) = 0;
                at<int32_t>(p9 + 184) = 268435456;
                if (n16 + 1 >= (int32_t)((uint32_t)w1 - 1))
                    break;
                n16 += 1;
            }
        }
        const int32_t n18 = at<uint8_t>(p1 + 8);
        at<int32_t>(fr + 4) = at<int32_t>(fr + 4) + 1;
        const uint32_t p10 = n18 == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n19 = at<int32_t>(fr + 4);
        const int32_t n20 = at<int32_t>(p10 + 12) << 6;
        at<int32_t>(n20 + at<int32_t>(p10 + n10) + ((uint32_t)w1 - 1) * (n20 + 16) + 176) = 385875968;
        const uint32_t p11 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n21 = at<int32_t>(p11 + 12) << 6;
        at<int32_t>(n21 + at<int32_t>(p11 + n10) + ((uint32_t)w1 - 1) * (n21 + 16) + 180) = 0;
        const uint32_t p12 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n22 = at<int32_t>(p12 + 12) << 6;
        at<int32_t>(n22 + at<int32_t>(p12 + n10) + ((uint32_t)w1 - 1) * (n22 + 16) + 184) = 0;
        const uint32_t p13 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
        const int32_t n23 = at<int32_t>(p13 + 12) << 6;
        at<int32_t>(n23 + at<int32_t>(p13 + n10) + ((uint32_t)w1 - 1) * (n23 + 16) + 188) = 285212672;
        if (n19 >= 2)
            return p1;
        n10 += 4;
    }
}

// meshTransMatrix (0x109aa68)
uint64_t meshTransMatrix(int32_t n1)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(96);
    at<uint64_t>(p1) = 0x60000005ull;
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812234240;
    uint32_t nd;
    float xd;
    slot::iosCopyMatrix(p1 + 16, n1, xd, nd, 0x109aab8u);
    at<int32_t>(p1 + 84) = 0;
    at<int32_t>(p1 + 80) = 352321542;
    at<int32_t>(p1 + 88) = 0;
    at<int32_t>(p1 + 92) = 0;
    return slot::iosDlChainTailCurrent(sx64(p1), xd, nd, 0x0u);
}

// meshTransLightMatrix (0x109aae8)
uint64_t meshTransLightMatrix(int32_t n1, int32_t n2)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(160);
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812464600;
    at<uint64_t>(p1) = 0x60000009ull;
    uint32_t nd;
    float xd;
    slot::iosCopyMatrix(p1 + 16, n1, xd, nd, 0x109ab40u);
    slot::iosCopyMatrix(p1 + 80, n2, xd, nd, 0x109ab4cu);
    at<int32_t>(p1 + 148) = 0;
    at<int32_t>(p1 + 144) = 335544322;
    at<int32_t>(p1 + 152) = 0;
    at<int32_t>(p1 + 156) = 0;
    return slot::iosDlChainTailCurrent(sx64(p1), xd, nd, 0x0u);
}

// meshInstanceFree (0x109abe8)
int32_t meshInstanceFree(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n9 = slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

// meshCreateInstanceCopy (0x109ac00)
uint32_t meshCreateInstanceCopy(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::iosMallocAlign(n1, 208, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x109ac20u);
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812234240;
    at<int32_t>(p1 + 192) = n2;
    at<uint64_t>(p1) = 0x60000005ull;
    tick(8);
    z2c::iosUnitMatrix(p1 + 16);
    at<int32_t>(p1 + 84) = 0;
    at<int32_t>(p1 + 88) = 0;
    at<int32_t>(p1 + 92) = 0;
    at<int32_t>(p1 + 80) = 352321542;
    uint32_t p2 = p1;
    uint32_t p3 = p1 + 96;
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
        if (p2 + 32 == p1 + 96)
            return p1;
        p2 += 32;
        p3 += 32;
    }
}

// meshObjectFree (0x109ace0)
float meshObjectFree(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float x9;
    uint32_t nd;
    slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    return x9;
}

// CreateMeshObj (0x109ad08)
int32_t CreateMeshObj(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float xd;
    const int32_t n4 = _isysCreateObj(n1, 35, 144, n2, g::a_0109acf8, 16, n3, fr, xd);
    tick(8);
    isysSetObjImmediateDeleteFunc(n4, g::a_0109ad00);
    return n4;
}

// reflectionEnd (0x109be58)
int32_t reflectionEnd(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0xfull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x109be68u);
    slot::texResetVRAMRequest(0, fr, xd, nd, 0x109be70u);
    iosSetRootDC();
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// refractionBegin (0x109bea0)
void refractionBegin(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = getDrawScreenWidth();
    const uint32_t n2 = getDrawScreenHeight();
    g::f32_0118c054 = x1;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x13ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x109bee8u);
    gsRegBegin();
    const uint32_t n3 = getFrameBufferSizeFBP();
    slot::gsReg(0x4cull, sx64(n3 | 0x40000u), xd, nd, 0x109bf08u);
    slot::gsReg(0x18ull, 0x780000007800ull, xd, nd, 0x109bf1cu);
    slot::gsReg(0x40ull, 0xff000000ff0000ull, xd, nd, 0x109bf34u);
    slot::gsReg(0x4aull, 0ull, xd, nd, 0x109bf40u);
    slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x109bf54u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x109bf64u);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x109bf70u);
    slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x109bf7cu);
    const uint64_t w1 = g::u64_011920a8;
    at<uint64_t>(fr + 16) = g::u64_011920a0;
    at<uint64_t>(fr + 24) = w1;
    at<int32_t>(fr + 36) = 4;
    at<int32_t>(fr + 40) = n1 << 4;
    at<int32_t>(fr + 44) = n2 << 4;
    at<int32_t>(fr + 32) = 4;
    const uint32_t n4 = getDrawBufferAddressTBP();
    slot::gsReg(6ull, sx64(n4) | sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 14 | 0x664100000ull, xd, nd, 0x109bff8u);
    slot::spriteTexFast(-2048, -2048, 4096, 4096, 0xffffffull, fr + 32, fr + 16, 0, fr, xd, nd, 0x109c020u);
    slot::gsReg(0x47ull, 0x5000dull, xd, nd, 0x109c030u);
    const uint32_t n5 = getFrameBufferSizeTBP();
    slot::gsReg(6ull, sx64(n5 | 0x10000u) | 0x620100000ull, xd, nd, 0x109c054u);
    const uint32_t n6 = getDrawBufferAddressFBP();
    slot::gsReg(0x4cull, sx64(n6) | sx64(n1 >> 6 & 0x3fu) << 16, xd, nd, 0x109c074u);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n1 + ((uint32_t)n1 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n2 + (n2 >> 31)) >> 1) << 4) << 32, xd, nd, 0x109c0bcu);
    slot::gsReg(0x40ull, sx64(n1 - 1) << 16 | sx64(n2 - 1) << 48, xd, nd, 0x109c0c8u);
    slot::gsReg(8ull, 5ull, xd, nd, 0x109c0d4u);
    slot::gsRegEnd(fr, xd, nd, 0x109c0dcu);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109c0e4u);
}

// inWaterEffectInit (0x109cd28)
int32_t inWaterEffectInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    if (n1 != 0)
    {
        const int32_t n9 = g::i32_0118c058;
        float xd;
        if (n9 != 0)
            slot::iosFree(n9, n2, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x109cd78u);
        const int32_t n10 = slot::iosMallocAlign(g::a_001e0c88, 4620, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x109cd8cu);
        at<int32_t>(g::a_0118c058) = n10;
    }
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n12 = getDrawScreenHeight();
        const bool b1 = n11 < ((n12 < 0 ? n12 + 31 : n12) >> 5) + 1;
        if (!b1)
            return (int32_t)(b1);
        int32_t n13 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n14 = getDrawScreenWidth();
            if (!(n13 < ((n14 < 0 ? n14 + 63 : n14) >> 6) + 1))
                break;
            tick(8);
            const int32_t n15 = getDrawScreenWidth();
            float x1;
            slot::iosGetRandom(x1, nd, 0x109cde8u);
            const float x2 = fin(x1) * 3.1415925f;
            at<float>((((n15 < 0 ? n15 + 63 : n15) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 20) = x2 + x2;
            tick(8);
            const int32_t n16 = getDrawScreenWidth();
            float x3;
            slot::iosGetRandom(x3, nd, 0x109ce30u);
            const float x4 = fin(x3) * 3.1415925f;
            at<float>((((n16 < 0 ? n16 + 63 : n16) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 24) = x4 + x4;
            tick(8);
            const int32_t n17 = getDrawScreenWidth();
            float x5;
            slot::iosGetRandom(x5, nd, 0x109ce78u);
            const float x6 = fin(x5);
            at<float>((((n17 < 0 ? n17 + 63 : n17) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 12) = (x6 + x6 - 1.0f) * fin(at<float>(g::a_0118c03c)) * 0.5f + fin(at<float>(g::a_0118c038));
            tick(8);
            const int32_t n18 = getDrawScreenWidth();
            float x7;
            slot::iosGetRandom(x7, nd, 0x109ced4u);
            const float x8 = fin(x7);
            at<float>((((n18 < 0 ? n18 + 63 : n18) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 16) = (x8 + x8 - 1.0f) * fin(at<float>(g::a_0118c03c)) * 0.5f + fin(at<float>(g::a_0118c038));
            tick(8);
            const int32_t n19 = getDrawScreenWidth();
            float x9;
            slot::iosGetRandom(x9, nd, 0x109cf30u);
            at<float>((((n19 < 0 ? n19 + 63 : n19) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 8) = fin(x9) * fin(g::f32_0118c044) + fin(g::f32_0118c040);
            n13 += 1;
        }
        n11 += 1;
    }
}

// shadowReset (0x109d158)
int32_t shadowReset(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    if (g::i32_0118c07c == 0)
        return 18415616;
    g::i32_0118c080 = 1;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(7ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x109d1a0u);
    slot::texResetVRAMRequest(n1 * n2 + 65536 >> 6, fr, xd, nd, 0x109d1b4u);
    const int32_t n4 = slot::iosDlGetWorkBufId(xd, nd, 0x109d1bcu);
    iosSetDC(sx64(at<int32_t>(g::i32_0118c08c + 28) + n4 * 400));
    gsRegBegin();
    const uint32_t n5 = 0 - n1;
    const uint32_t n6 = 0 - n2;
    at<int32_t>(fr + 8) = n1 << 4;
    at<int32_t>(fr + 12) = n2 << 4;
    at<int32_t>(fr) = ((int32_t)(n5 + (n5 >> 31)) >> 1) << 4;
    at<int32_t>(fr + 4) = ((int32_t)(n6 + (n6 >> 31)) >> 1) << 4;
    lib::memset(fr + 16, 0, 16);
    at<int32_t>(fr + 28) = 128;
    slot::gsReg(0x4aull, 0ull, xd, nd, 0x109d254u);
    slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x109d268u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x109d278u);
    slot::gsReg(0x42ull, 0x8000000064ull, xd, nd, 0x109d28cu);
    slot::gsReg(0x46ull, 1ull, xd, nd, 0x109d298u);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x109d2a4u);
    slot::spriteNoTexFast(at<int32_t>(fr), at<int32_t>(fr + 4), at<int32_t>(fr + 8), at<int32_t>(fr + 12), 0xffffffull, fr + 16, 0, fr, xd, nd, 0x109d2c8u);
    slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x109d2d8u);
    slot::gsReg(0x42ull, 0x8000000068ull, xd, nd, 0x109d2ecu);
    slot::gsReg(0x46ull, 0ull, xd, nd, 0x109d2f8u);
    slot::gsRegEnd(fr, xd, nd, 0x109d300u);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109d308u);
}

// shadowModelInit (0x109deb8)
void shadowModelInit(int32_t n1, gptr<S3244> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::iosMallocAlign(n1, 32, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x109dedcu);
    const int32_t n7 = p1->i32_0014;
    const uint64_t w1 = (uint64_t)p1->u32_0010;
    at<uint64_t>(p2 + 16) = 0x60000000ull;
    at<uint64_t>(p2) = sx64(n7 >> 4 | 0x30000000u) | w1 << 32;
    at<int32_t>(p2 + 8) = 0;
    at<int32_t>(p2 + 12) = 0;
    at<int32_t>(p2 + 24) = 0;
    at<int32_t>(p2 + 28) = 0;
    p1->f32_0018 = x1;
    p1->i32_001c = p2;
}

// shadowReInit (0x109df58)
void shadowReInit()
{
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    int32_t n3 = 1;
    int32_t n4 = 0;
    for (;;)
    {
        const int32_t n5 = getFrameBufferSize();
        const int32_t n6 = getZBufferAddressFBP();
        iosSetDCParam(at<int32_t>(g::i32_0118c08c + 28) + n4, n5 + 81920 >> 11, n6, n1, n2);
        if (n3 - 1 < 0)
            return;
        n3 -= 1;
        n4 += 400;
    }
}

// shadowInit (0x109e000)
void shadowInit(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n1 = getDrawScreenWidth();
    tick(8);
    const int32_t n2 = getDrawScreenHeight();
    tick(8);
    const int32_t n3 = iosCreateDC(g::a_001e0c88, 2, 0, fr);
    g::i32_0118c08c = n3;
    int32_t n4 = 1;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n6 = getFrameBufferSize();
        tick(8);
        const int32_t n7 = getZBufferAddressFBP();
        tick(8);
        iosSetDCParam(at<int32_t>(at<int32_t>(g::a_0118c08c) + 28) + n5, n6 + 81920 >> 11, n7, n1, n2);
        tick(8);
        iosSetDCClearParam(at<int32_t>(at<int32_t>(g::a_0118c08c) + 28) + n5, 0ull, 0, 0, 0, 128);
        if (n4 - 1 < 0)
            return;
        n4 -= 1;
        n5 += 400;
    }
}

// solarFlareReset (0x10a1518)
int32_t solarFlareReset(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x13ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10a152cu);
    gsRegBegin();
    const uint64_t w5 = at<un64>(g::a_011921c8);
    const uint64_t w6 = at<un64>(g::a_011921d0);
    at<un64>(fr) = at<un64>(g::a_011921c0);
    at<un64>(fr + 8) = w5;
    at<un64>(fr + 16) = w6;
    const uint32_t n1 = g::i32_011921d8;
    const int32_t n2 = at<int32_t>(fr + 20);
    at<int32_t>(fr + 48) = 0 - (n2 << 3);
    at<int32_t>(fr + 56) = n2 << 4;
    at<int32_t>(fr + 60) = n1 << 4;
    at<int32_t>(fr + 52) = 0 - (n1 << 3);
    const uint64_t w7 = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = w7;
    lib::memset(fr + 48, 0, 16);
    const int32_t n3 = at<int32_t>(fr + 20);
    const uint32_t n4 = at<int32_t>(fr + 4);
    at<int32_t>(fr + 60) = 128;
    slot::gsReg(0x4cull, sx64(n4) | sx64(n3 >> 6 & 0x3fu) << 16, xd, nd, 0x10a15f0u);
    const uint32_t n5 = at<int32_t>(fr + 20);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n5 + (n5 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n1 + (n1 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a1634u);
    slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 20) - 1) << 16 | sx64(n1 - 1) << 48, xd, nd, 0x10a1658u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x10a1668u);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x10a1674u);
    slot::spriteNoTexFast(at<int32_t>(fr + 32), at<int32_t>(fr + 36), at<int32_t>(fr + 40), at<int32_t>(fr + 44), 0xffffffull, fr + 48, 1, fr, xd, nd, 0x10a1698u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x10a16a8u);
    slot::gsRegEnd(fr, xd, nd, 0x10a16b0u);
    float x9;
    const int32_t n6 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, nd, 0x10a16b8u);
    r_f0 = x9;
    return n6;
}

// solarFlare (0x10a16c8)
int32_t solarFlare(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_0118c090;
    const bool b1 = n1 < 2;
    uint32_t nd;
    float xd;
    if (n1 == 1)
        return slot::manager_sub_0109E2A0(sp, xd, nd, 0x0u);
    if (b1)
        return (int32_t)(b1);
    if (n1 == 2)
    {
        const int32_t n2 = slot::manager_sub_0109FB08(fr, xd, nd, 0x10a1718u);
        return n2;
    }
    return 2;
}

// manager_sub_010A17F8 (0x10a17f8)
int32_t manager_sub_010A17F8(gptr<S3256> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x1aull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10a1828u);
    gsRegBegin();
    slot::gsReg(0ull, 0x82ull, xd, nd, 0x10a1844u);
    slot::gsReg(1ull, 0x3f80000080808080ull, xd, nd, 0x10a1860u);
    const float x9 = p1->f32_0000;
    const float x10 = p1->f32_0004;
    const int32_t n1 = toint(x9);
    const int32_t n2 = toint(x10);
    slot::gsReg(4ull, sx64((n1 << 4) + toint((fin(x9) - (float)n1) * 16.0f) + 32768) | sx64((n2 << 4) + toint((fin(x10) - (float)n2) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a18d4u);
    const float x11 = p1->f32_0008;
    const float x12 = p1->f32_0004;
    const int32_t n3 = toint(x11);
    const int32_t n4 = toint(x12);
    slot::gsReg(4ull, sx64((n3 << 4) + toint((fin(x11) - (float)n3) * 16.0f) + 32768) | sx64((n4 << 4) + toint((fin(x12) - (float)n4) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1948u);
    const float x13 = p1->f32_0008;
    const float x14 = p1->f32_000c;
    const int32_t n5 = toint(x13);
    const int32_t n6 = toint(x14);
    slot::gsReg(4ull, sx64((n5 << 4) + toint((fin(x13) - (float)n5) * 16.0f) + 32768) | sx64((n6 << 4) + toint((fin(x14) - (float)n6) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a19bcu);
    const float x15 = p1->f32_0000;
    const float x16 = p1->f32_000c;
    const int32_t n7 = toint(x15);
    const int32_t n8 = toint(x16);
    slot::gsReg(4ull, sx64((n7 << 4) + toint((fin(x15) - (float)n7) * 16.0f) + 32768) | sx64((n8 << 4) + toint((fin(x16) - (float)n8) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1a30u);
    const float x17 = p1->f32_0000;
    const float x18 = p1->f32_0004;
    const int32_t n9 = toint(x17);
    const int32_t n10 = toint(x18);
    slot::gsReg(4ull, sx64((n9 << 4) + toint((fin(x17) - (float)n9) * 16.0f) + 32768) | sx64((n10 << 4) + toint((fin(x18) - (float)n10) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1aa4u);
    slot::gsRegEnd(fr, xd, nd, 0x10a1aacu);
    float x19;
    const int32_t n11 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x19, nd, 0x0u);
    r_f0 = x19;
    return n11;
}

// manager_sub_010A1AC8 (0x10a1ac8)
int32_t manager_sub_010A1AC8(gptr<S1447> p1, uint32_t sp, float &r_f0)
{
    gsRegBegin();
    uint32_t nd;
    float xd;
    slot::gsReg(0ull, 0x82ull, xd, nd, 0x10a1af8u);
    slot::gsReg(1ull, 0x3f800000808080ffull, xd, nd, 0x10a1b1cu);
    const float x1 = p1->f32_0000;
    const float x2 = p1->f32_0004;
    const int32_t n1 = toint(x1);
    const int32_t n2 = toint(x2);
    slot::gsReg(4ull, sx64((n1 << 4) + toint((fin(x1) - (float)n1) * 16.0f)) | sx64((n2 << 4) + toint((fin(x2) - (float)n2) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1b88u);
    const float x3 = p1->f32_000c;
    const float x4 = p1->f32_0010;
    const int32_t n3 = toint(x3);
    const int32_t n4 = toint(x4);
    slot::gsReg(4ull, sx64((n3 << 4) + toint((fin(x3) - (float)n3) * 16.0f)) | sx64((n4 << 4) + toint((fin(x4) - (float)n4) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1bf4u);
    const float x5 = p1->f32_0024;
    const float x6 = p1->f32_0028;
    const int32_t n5 = toint(x5);
    const int32_t n6 = toint(x6);
    slot::gsReg(4ull, sx64((n5 << 4) + toint((fin(x5) - (float)n5) * 16.0f)) | sx64((n6 << 4) + toint((fin(x6) - (float)n6) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1c60u);
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const int32_t n7 = toint(x7);
    const int32_t n8 = toint(x8);
    slot::gsReg(4ull, sx64((n7 << 4) + toint((fin(x7) - (float)n7) * 16.0f)) | sx64((n8 << 4) + toint((fin(x8) - (float)n8) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1cccu);
    const float x9 = p1->f32_0000;
    const float x10 = p1->f32_0004;
    const int32_t n9 = toint(x9);
    const int32_t n10 = toint(x10);
    slot::gsReg(4ull, sx64((n9 << 4) + toint((fin(x9) - (float)n9) * 16.0f)) | sx64((n10 << 4) + toint((fin(x10) - (float)n10) * 16.0f)) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a1d38u);
    float x11;
    const int32_t n11 = slot::gsRegEnd(sp, x11, nd, 0x0u);
    r_f0 = x11;
    return n11;
}

// manager_sub_010A1F10 (0x10a1f10)
void manager_sub_010A1F10(gptr<S3265> p1, gptr<S3257> p2, uint32_t n1)
{
    const int32_t n2 = ~n1 == 0 ? (uint32_t)4 : n1;
    if (3 == 0)
        trap(0x10a1f34u);
    const uint32_t p3 = n2 % 3 << 2;
    const uint32_t p4 = n2 / 3 << 2;
    p1->f32_0000 = fin(p2->f32_0038) * fin(p2->f32_0040) * fin(at<float>(p3 + 18399576));
    const float x1 = p2->f32_0044;
    const float x2 = p2->f32_003c;
    const float x3 = at<float>(p4 + 18399576);
    p1->f32_0008 = 1.0f;
    p1->f32_0004 = fin(x2) * fin(x1) * fin(x3);
    p1->f32_000c = fin(p2->f32_0038) * fin(p2->f32_0040) * fin(at<float>(p3 + 18399592));
    const float x4 = p2->f32_0044;
    const float x5 = p2->f32_003c;
    const float x6 = at<float>(p4 + 18399576);
    p1->f32_0014 = 1.0f;
    p1->f32_0010 = fin(x5) * fin(x4) * fin(x6);
    p1->f32_0018 = fin(p2->f32_0038) * fin(p2->f32_0040) * fin(at<float>(p3 + 18399576));
    const float x7 = p2->f32_0044;
    const float x8 = p2->f32_003c;
    const float x9 = at<float>(p4 + 18399592);
    p1->f32_0020 = 1.0f;
    p1->f32_001c = fin(x8) * fin(x7) * fin(x9);
    p1->f32_0024 = fin(p2->f32_0038) * fin(p2->f32_0040) * fin(at<float>(p3 + 18399592));
    p1->f32_0028 = fin(p2->f32_003c) * fin(p2->f32_0044) * fin(at<float>(p4 + 18399592));
    p1->f32_002c = 1.0f;
}

// manager_sub_010A2040 (0x10a2040)
int32_t manager_sub_010A2040(gptr<S3271> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0000);
    if (x1 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x3 = fin(p1->f32_0004);
    if (x3 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x4 = fin(p1->f32_0008);
    if (x4 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x5 = fin(p1->f32_000c);
    const bool b1 = x5 < 0.0f;
    if (b1 || b1)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x6 = fin(p1->f32_0010);
    if (x6 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x7 = fin(p1->f32_0014);
    if (x7 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x8 = fin(p1->f32_0018);
    const bool b2 = x8 < 0.0f;
    if (b2 || b2)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x9 = fin(p1->f32_001c);
    if (x9 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x10 = fin(p1->f32_0020);
    if (x10 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x11 = fin(p1->f32_0024);
    const bool b3 = x11 < 0.0f;
    if (b3 || b3)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x12 = fin(p1->f32_0028);
    if (x12 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x13 = fin(p1->f32_002c);
    if (x13 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    const float x14 = fin(p1->f32_0030);
    if (x14 < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    if (4096.0f <= x1 || 4096.0f <= x3 || 4096.0f <= x4)
    {
        r_f0 = 4096.0f;
        return 1;
    }
    const bool b4 = 4096.0f <= x5;
    if (b4 || b4 || 4096.0f <= x6 || 4096.0f <= x7)
    {
        r_f0 = 4096.0f;
        return 1;
    }
    const bool b5 = 4096.0f <= x8;
    if (b5 || b5 || 4096.0f <= x9 || 4096.0f <= x10)
    {
        r_f0 = 4096.0f;
        return 1;
    }
    const bool b6 = 4096.0f <= x11;
    if (b6 || b6 || 4096.0f <= x12 || 4096.0f <= x13)
    {
        r_f0 = 4096.0f;
        return 1;
    }
    if (4096.0f > x14)
    {
        r_f0 = 4096.0f;
        return 0;
    }
    r_f0 = 4096.0f;
    return 1;
}

// manager_sub_010A21F8 (0x10a21f8)
int32_t manager_sub_010A21F8(uint32_t p1)
{
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9;
    float x1, x2, x3, x4, x5, x6, xd;
    n1 = getDrawScreenWidth();
    n2 = getDrawScreenWidth();
    n3 = getDrawScreenHeight();
    n4 = getDrawScreenHeight();
    x1 = (float)(2048 - (n1 >> 1));
    x2 = fin(at<float>(p1));
    if (x2 < x1)
    {
        if (fin(at<float>(p1 + 8)) >= x1 || fin(at<float>(p1 + 12)) >= x1 || fin(at<float>(p1 + 20)) >= x1 || fin(at<float>(p1 + 24)) >= x1 || fin(at<float>(p1 + 32)) >= x1 || fin(at<float>(p1 + 36)) >= x1)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        if (fin(at<float>(p1 + 44)) < x1)
        {
            n5 = 1;
            goto L_10a22d0;
        }
    }
    n5 = 0;
L_10a22d0:;
    if (n5 == 0)
    {
        x3 = (float)(2048 - (n3 >> 1));
        x4 = fin(at<float>(p1 + 4));
        if (x4 >= x3)
            n6 = 0;
        else if (fin(at<float>(p1 + 12)) >= x3)
            n6 = 0;
        else if (fin(at<float>(p1 + 16)) >= x3)
            n6 = 0;
        else if (fin(at<float>(p1 + 24)) >= x3)
            n6 = 0;
        else if (fin(at<float>(p1 + 28)) >= x3 || fin(at<float>(p1 + 36)) >= x3 || fin(at<float>(p1 + 40)) >= x3)
            n6 = 0;
        else
            n6 = fin(at<float>(p1 + 48)) < x3 ? 1 : 0;
        if (n6 == 0)
        {
            x5 = (float)((n2 >> 1) + 2048);
            if (x5 >= x2)
                n7 = 0;
            else if (!(x5 < fin(at<float>(p1 + 8))))
                n7 = 0;
            else if (!(x5 < fin(at<float>(p1 + 12))))
                n7 = 0;
            else if (!(x5 < fin(at<float>(p1 + 20))))
                n7 = 0;
            else if (!(x5 < fin(at<float>(p1 + 24))) || !(x5 < fin(at<float>(p1 + 32))) || !(x5 < fin(at<float>(p1 + 36))))
                n7 = 0;
            else
                n7 = x5 < fin(at<float>(p1 + 44)) ? 1 : 0;
            if (n7 == 0)
            {
                x6 = (float)((n4 >> 1) + 2048);
                if (x6 >= x4)
                    n8 = 0;
                else if (!(x6 < fin(at<float>(p1 + 12))))
                    n8 = 0;
                else if (!(x6 < fin(at<float>(p1 + 16))))
                    n8 = 0;
                else if (!(x6 < fin(at<float>(p1 + 24))))
                    n8 = 0;
                else if (!(x6 < fin(at<float>(p1 + 28))) || !(x6 < fin(at<float>(p1 + 36))) || !(x6 < fin(at<float>(p1 + 40))))
                    n8 = 0;
                else
                    n8 = x6 < fin(at<float>(p1 + 48)) ? 1 : 0;
                if (n8 == 0)
                {
                    n9 = manager_sub_010A2040(p1, xd);
                    if (n9 == 0)
                        return n9;
                }
            }
        }
    }
    return 1;
}

// spriteDrawSpriteTexNoSet (0x10a24c0)
int32_t spriteDrawSpriteTexNoSet(gptr<S3272> p1, uint64_t w1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 400;
    float x7, x8, x9, xd, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31, x32, x33, x34, x35, x36, x37, x38, x39, x40, x41, x42, x43, x44, x45, x46, x47, x48, x49, x50, x51, x52, x53, x54, x55, x56, x57, x58, x59, x60, x61, x62, x63, x64;
    int32_t n1, n2, n6, n7, n8, n10, n12, n14, n15, n16, n17, n18, n19, n20, n21, n22, n23, n24, n25, n26, n27, n28, n29, n30, n31, n32, n33, n34, n35, n36, n37, n38, n39;
    uint32_t nd, n3, n4, n5, p2, n9, n11, n13;
    uint64_t w2, w3, w4, w5, w6, w7, w8;
    x7 = fin(x6);
    x8 = p1->f32_0048;
    x9 = p1->f32_0034;
    at<float>(fr + 144) = p1->f32_0030;
    at<float>(fr + 148) = x9;
    at<float>(fr + 152) = 1.0f;
    at<float>(fr + 112) = x1;
    at<float>(fr + 116) = x2;
    at<float>(fr + 120) = 1.0f;
    n1 = at<int32_t>(fr + 152);
    at<un64>(fr + 128) = at<un64>(fr + 144);
    at<int32_t>(fr + 136) = n1;
    at<float>(fr + 144) = x3;
    at<float>(fr + 148) = x4;
    at<float>(fr + 152) = 1.0f;
    n2 = g::i32_011921e8;
    at<un64>(fr + 208) = at<un64>(g::a_011921e0);
    at<int32_t>(fr + 216) = n2;
    if (fin(x8) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 224, x8, xd, nd, 0x10a259cu);
        x10 = at<float>(fr + 228);
        x11 = at<float>(fr + 224);
        at<float>(fr + 8) = 0.0f;
        at<float>(fr + 12) = x10;
        at<float>(fr + 16) = x11;
        at<float>(fr) = x11;
        at<float>(fr + 4) = -x10;
    }
    else
    {
        at<float>(fr + 12) = 0.0f;
        at<float>(fr + 16) = 1.0f;
        at<float>(fr) = 1.0f;
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 8) = 0.0f;
    }
    at<int32_t>(fr + 20) = 0;
    x12 = at<float>(fr + 20);
    at<float>(fr + 24) = at<float>(fr + 128);
    x13 = at<float>(fr + 132);
    at<float>(fr + 32) = 1.0f;
    at<float>(fr + 28) = x13;
    if (fin(x5) != fin(x12))
    {
        slot::iosGetSinCosf(fr + 240, x5, xd, nd, 0x10a260cu);
        x14 = at<float>(fr + 244);
        x15 = at<float>(fr + 240);
        at<float>(fr + 44) = x12;
        at<float>(fr + 48) = x14;
        at<float>(fr + 52) = x15;
        at<float>(fr + 36) = x15;
        at<float>(fr + 40) = -x14;
    }
    else
    {
        at<float>(fr + 48) = x12;
        at<float>(fr + 52) = 1.0f;
        at<float>(fr + 36) = 1.0f;
        at<float>(fr + 40) = x12;
        at<float>(fr + 44) = x12;
    }
    x16 = at<float>(fr + 116);
    n3 = fr + 272;
    at<float>(fr + 60) = at<float>(fr + 112);
    n4 = fr + 288;
    at<float>(fr + 64) = x16;
    n5 = fr + 304;
    at<int32_t>(fr + 56) = 0;
    at<float>(fr + 68) = 1.0f;
    n6 = g::i32_011921f8;
    at<un64>(fr + 256) = at<un64>(g::a_011921f0);
    at<int32_t>(fr + 264) = n6;
    x17 = at<float>(fr + 144);
    x18 = at<float>(fr + 148);
    x19 = at<float>(fr + 256);
    x20 = at<float>(fr + 260);
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 104) = 1.0f;
    at<float>(fr + 72) = x17;
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 96) = fin(x19) * fin(x17);
    at<float>(fr + 100) = fin(x20) * fin(x18);
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = x18;
    p2 = fr + 160;
    n7 = 0;
    for (;;)
    {
        x21 = at<float>(fr + 4);
        x22 = at<float>(fr + 16);
        x23 = at<float>(fr + 28);
        x24 = at<float>(fr + 8);
        x25 = at<float>(fr + 20);
        x26 = at<float>(fr + 32);
        at<float>(fr + 272) = fin(at<float>(fr)) * fin(at<float>(p2)) + fin(at<float>(fr + 12)) * fin(at<float>(p2 + 4)) + fin(at<float>(fr + 24)) * fin(at<float>(p2 + 8));
        at<float>(fr + 276) = fin(x21) * fin(at<float>(p2)) + fin(x22) * fin(at<float>(p2 + 4)) + fin(x23) * fin(at<float>(p2 + 8));
        at<float>(fr + 280) = fin(x24) * fin(at<float>(p2)) + fin(x25) * fin(at<float>(p2 + 4)) + fin(x26) * fin(at<float>(p2 + 8));
        n8 = 0;
        for (;;)
        {
            n9 = n8 << 2;
            at<float>(n9 + p2) = at<float>(n9 + n3);
            if (n8 + 1 >= 3)
                break;
            n8 += 1;
        }
        x27 = at<float>(fr + 40);
        x28 = at<float>(fr + 52);
        x29 = at<float>(fr + 64);
        x30 = at<float>(fr + 44);
        x31 = at<float>(fr + 56);
        x32 = at<float>(fr + 68);
        at<float>(fr + 288) = fin(at<float>(fr + 36)) * fin(at<float>(p2)) + fin(at<float>(fr + 48)) * fin(at<float>(p2 + 4)) + fin(at<float>(fr + 60)) * fin(at<float>(p2 + 8));
        at<float>(fr + 292) = fin(x27) * fin(at<float>(p2)) + fin(x28) * fin(at<float>(p2 + 4)) + fin(x29) * fin(at<float>(p2 + 8));
        at<float>(fr + 296) = fin(x30) * fin(at<float>(p2)) + fin(x31) * fin(at<float>(p2 + 4)) + fin(x32) * fin(at<float>(p2 + 8));
        n10 = 0;
        for (;;)
        {
            n11 = n10 << 2;
            at<float>(n11 + p2) = at<float>(n11 + n4);
            if (n10 + 1 >= 3)
                break;
            n10 += 1;
        }
        x33 = at<float>(fr + 76);
        x34 = at<float>(fr + 88);
        x35 = at<float>(fr + 100);
        x36 = at<float>(fr + 80);
        x37 = at<float>(fr + 92);
        x38 = at<float>(fr + 104);
        at<float>(fr + 304) = fin(at<float>(fr + 72)) * fin(at<float>(p2)) + fin(at<float>(fr + 84)) * fin(at<float>(p2 + 4)) + fin(at<float>(fr + 96)) * fin(at<float>(p2 + 8));
        at<float>(fr + 308) = fin(x33) * fin(at<float>(p2)) + fin(x34) * fin(at<float>(p2 + 4)) + fin(x35) * fin(at<float>(p2 + 8));
        at<float>(fr + 312) = fin(x36) * fin(at<float>(p2)) + fin(x37) * fin(at<float>(p2 + 4)) + fin(x38) * fin(at<float>(p2 + 8));
        n12 = 0;
        for (;;)
        {
            n13 = n12 << 2;
            at<float>(n13 + p2) = at<float>(n13 + n5);
            if (n12 + 1 >= 3)
                break;
            n12 += 1;
        }
        x39 = at<float>(p2 + 4);
        x40 = at<float>(p2 + 8);
        at<float>(p2) = fin(at<float>(p2)) + fin(at<float>(fr + 208));
        at<float>(p2 + 4) = fin(x39) + fin(at<float>(fr + 212));
        at<float>(p2 + 8) = fin(x40) + fin(at<float>(fr + 216));
        if ((uint32_t)(n7 + 1) >= 4u)
            break;
        p2 += 12;
        n7 += 1;
    }
    n14 = manager_sub_010A21F8(fr + 160);
    if (n14 != 0)
        return n14;
    gsRegBegin();
    w2 = p1->u64_0048;
    slot::gsReg(8ull, w2 >> 49 & 3ull | sx64(p1->i32_001c) << 34 | (sx64(p1->i32_0018) << 14 | sx64(p1->i32_0010) << 4) | ((w2 >> 51 & 3ull) << 2 | sx64(p1->i32_0014) << 24), xd, nd, 0x10a2994u);
    w3 = p1->u64_0048 >> 44 & 3ull;
    if (w3 == 1ull)
    {
        slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a29c4u);
        slot::gsReg(0x47ull, 0x3f001ull, xd, nd, 0x10a29d8u);
        w4 = p1->u64_0048;
        w5 = w1 << 32;
    }
    else if (w3 == 2ull)
    {
        slot::gsReg(0x47ull, 0x39001ull, xd, nd, 0x10a29f0u);
        slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a2a04u);
        w5 = w1 << 32;
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x10a2a1cu);
        slot::gsReg(0ull, 0x54ull, xd, nd, 0x10a2a2cu);
        slot::gsReg(1ull, 0x3f80000000000000ull, xd, nd, 0x10a2a44u);
        x41 = at<float>(fr + 164);
        x42 = at<float>(fr + 160);
        n15 = toint(x41);
        n16 = toint(x42);
        slot::gsReg(4ull, sx64((n16 << 4) + toint((fin(x42) - (float)n16) * 16.0f)) | (w5 | sx64((n15 << 4) + toint((fin(x41) - (float)n15) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a2ab4u);
        x43 = at<float>(fr + 176);
        x44 = at<float>(fr + 172);
        n17 = toint(x43);
        n18 = toint(x44);
        slot::gsReg(4ull, sx64((n18 << 4) + toint((fin(x44) - (float)n18) * 16.0f)) | (w5 | sx64((n17 << 4) + toint((fin(x43) - (float)n17) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a2b24u);
        x45 = at<float>(fr + 188);
        x46 = at<float>(fr + 184);
        n19 = toint(x45);
        n20 = toint(x46);
        slot::gsReg(4ull, sx64((n20 << 4) + toint((fin(x46) - (float)n20) * 16.0f)) | (w5 | sx64((n19 << 4) + toint((fin(x45) - (float)n19) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a2b94u);
        x47 = at<float>(fr + 200);
        x48 = at<float>(fr + 196);
        n21 = toint(x47);
        n22 = toint(x48);
        slot::gsReg(4ull, sx64((n22 << 4) + toint((fin(x48) - (float)n22) * 16.0f)) | (w5 | sx64((n21 << 4) + toint((fin(x47) - (float)n21) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a2c04u);
        slot::gsReg(0x47ull, 0x3b00dull, xd, nd, 0x10a2c14u);
        slot::gsReg(0x4aull, 1ull, xd, nd, 0x10a2c20u);
        w4 = p1->u64_0048;
    }
    else
    {
        slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a2c30u);
        slot::gsReg(0x47ull, 0x5900dull, xd, nd, 0x10a2c40u);
        w4 = p1->u64_0048;
        w5 = w1 << 32;
    }
    w6 = w4 >> 40 & 0xfull;
    if (w6 >= 7ull)
        n23 = 0;
    else
    {
        switch ((uint32_t)w6)
        {
        case 0:
        {
            n23 = 0;
            goto L_10a2ce4;
        }
        case 1:
        {
            w7 = 0x8000000044ull;
            goto L_10a2cd0;
        }
        case 2:
        {
            w7 = 0x8000000048ull;
            goto L_10a2cd0;
        }
        case 3:
        {
            w7 = 0x8000000042ull;
            goto L_10a2cd0;
        }
        case 4: case 5: case 6:
        {
            w7 = 0x8000000054ull;
            goto L_10a2cd0;
        }
        default: __builtin_unreachable();
        }
L_10a2cd0:;
        slot::gsReg(0x42ull, w7, xd, nd, 0x10a2cd8u);
        w4 = p1->u64_0048;
        n23 = 1;
    }
L_10a2ce4:;
    w8 = sx64(n23) << 6;
    if ((w4 >> 48 & 1ull) != 0ull)
    {
        slot::gsReg(0ull, w8 | 0x1cull, xd, nd, 0x10a2fe8u);
        slot::gsReg(1ull, sx64(p1->u8_0004) | 0x3f80000000000000ull | (sx64(p1->u8_0006) << 16 | sx64(p1->u8_0005) << 8) | sx64(toint((float)p1->u8_0007 * fin(p1->f32_0008) * x7)) << 24, xd, nd, 0x10a3054u);
        slot::gsReg(2ull, (uint64_t)p1->u32_0020 | (uint64_t)p1->u32_0024 << 32, xd, nd, 0x10a306cu);
        x49 = at<float>(fr + 164);
        x50 = at<float>(fr + 160);
        n24 = toint(x49);
        n25 = toint(x50);
        slot::gsReg(4ull, sx64((n25 << 4) + toint((fin(x50) - (float)n25) * 16.0f)) | (w5 | sx64((n24 << 4) + toint((fin(x49) - (float)n24) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a30dcu);
        slot::gsReg(2ull, (uint64_t)p1->u32_0028 | (uint64_t)p1->u32_0024 << 32, xd, nd, 0x10a30f4u);
        x51 = at<float>(fr + 176);
        x52 = at<float>(fr + 172);
        n26 = toint(x51);
        n27 = toint(x52);
        slot::gsReg(4ull, sx64((n27 << 4) + toint((fin(x52) - (float)n27) * 16.0f)) | (w5 | sx64((n26 << 4) + toint((fin(x51) - (float)n26) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3164u);
        slot::gsReg(2ull, (uint64_t)p1->u32_0020 | (uint64_t)p1->u32_002c << 32, xd, nd, 0x10a317cu);
        x53 = at<float>(fr + 188);
        x54 = at<float>(fr + 184);
        n28 = toint(x53);
        n29 = toint(x54);
        slot::gsReg(4ull, sx64((n29 << 4) + toint((fin(x54) - (float)n29) * 16.0f)) | (w5 | sx64((n28 << 4) + toint((fin(x53) - (float)n28) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a31ecu);
        slot::gsReg(2ull, (uint64_t)p1->u32_0028 | (uint64_t)p1->u32_002c << 32, xd, nd, 0x10a3204u);
        x55 = at<float>(fr + 200);
        x56 = at<float>(fr + 196);
        n30 = toint(x55);
        n31 = toint(x56);
        slot::gsReg(4ull, sx64((n31 << 4) + toint((fin(x56) - (float)n31) * 16.0f)) | (w5 | sx64((n30 << 4) + toint((fin(x55) - (float)n30) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3274u);
    }
    else
    {
        slot::gsReg(0ull, w8 | 0x11cull, xd, nd, 0x10a2d04u);
        slot::gsReg(1ull, sx64(p1->u8_0004) | 0x3f80000000000000ull | (sx64(p1->u8_0006) << 16 | sx64(p1->u8_0005) << 8) | sx64(toint((float)p1->u8_0007 * fin(p1->f32_0008) * x7)) << 24, xd, nd, 0x10a2d70u);
        slot::gsReg(3ull, sx64((p1->i32_0010 << 4) + 8) | sx64((p1->i32_0014 << 4) + 8) << 16, xd, nd, 0x10a2d98u);
        x57 = at<float>(fr + 164);
        x58 = at<float>(fr + 160);
        n32 = toint(x57);
        n33 = toint(x58);
        slot::gsReg(4ull, sx64((n33 << 4) + toint((fin(x58) - (float)n33) * 16.0f)) | (w5 | sx64((n32 << 4) + toint((fin(x57) - (float)n32) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a2e08u);
        slot::gsReg(3ull, sx64((p1->i32_0018 << 4) + 8) | sx64((p1->i32_0014 << 4) + 8) << 16, xd, nd, 0x10a2e30u);
        x59 = at<float>(fr + 176);
        x60 = at<float>(fr + 172);
        n34 = toint(x59);
        n35 = toint(x60);
        slot::gsReg(4ull, sx64((n35 << 4) + toint((fin(x60) - (float)n35) * 16.0f)) | (w5 | sx64((n34 << 4) + toint((fin(x59) - (float)n34) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a2ea0u);
        slot::gsReg(3ull, sx64((p1->i32_0010 << 4) + 8) | sx64(p1->i32_001c << 4) << 16, xd, nd, 0x10a2ec4u);
        x61 = at<float>(fr + 188);
        x62 = at<float>(fr + 184);
        n36 = toint(x61);
        n37 = toint(x62);
        slot::gsReg(4ull, sx64((n37 << 4) + toint((fin(x62) - (float)n37) * 16.0f)) | (w5 | sx64((n36 << 4) + toint((fin(x61) - (float)n36) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a2f34u);
        slot::gsReg(3ull, sx64((p1->i32_0018 << 4) + 8) | sx64((p1->i32_001c << 4) + 8) << 16, xd, nd, 0x10a2f5cu);
        x63 = at<float>(fr + 200);
        x64 = at<float>(fr + 196);
        n38 = toint(x63);
        n39 = toint(x64);
        slot::gsReg(4ull, sx64((n39 << 4) + toint((fin(x64) - (float)n39) * 16.0f)) | (w5 | sx64((n38 << 4) + toint((fin(x63) - (float)n38) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a2fccu);
    }
    slot::gsReg(8ull, 5ull, xd, nd, 0x10a3280u);
    n14 = slot::gsRegEnd(fr, xd, nd, 0x10a3288u);
    return n14;
}

// manager_sub_010A4120 (0x10a4120)
int32_t manager_sub_010A4120(gptr<S3275> p1)
{
    uint64_t w1, w2, w3, w4, w5, w6, w7;
    int32_t n1, n2, n4, n5, n6, n7, n9, n10, n11;
    uint32_t n3, n8, nd;
    float xd;
    w1 = p1->u64_0048;
    w2 = w1 >> 49 & 3ull;
    if (w2 != 3ull)
        n1 = p1->i32_0010;
    else
    {
        n2 = p1->i32_0018;
        if (2 >= n2)
            n3 = 0;
        else
        {
            n4 = 1;
            n5 = 1;
            for (;;)
            {
                if (n4 + 1 >= 11 || 1 << (n4 + 1 & 0x1fu) >= n2)
                {
                    n3 = n5;
                    break;
                }
                n5 = n4 + 1;
                n4 += 1;
            }
        }
        n1 = (1 << (n3 & 0x1fu)) - 1;
    }
    w3 = w2 | (w1 >> 51 & 3ull) << 2 | sx64(n1) << 4;
    if ((w1 >> 49 & 3ull) != 3ull)
        w3 = w3 | sx64(p1->i32_0018 - 1) << 14;
    if ((w1 >> 51 & 3ull) != 3ull)
        n6 = p1->i32_0014;
    else
    {
        n7 = p1->i32_001c;
        if (2 >= n7)
            n8 = 0;
        else
        {
            n9 = 1;
            n10 = 1;
            for (;;)
            {
                if (n9 + 1 >= 11 || 1 << (n9 + 1 & 0x1fu) >= n7)
                {
                    n8 = n10;
                    break;
                }
                n10 = n9 + 1;
                n9 += 1;
            }
        }
        n6 = (1 << (n8 & 0x1fu)) - 1;
    }
    w4 = w3 | sx64(n6) << 24;
    if ((w1 >> 51 & 3ull) != 3ull)
        w4 = w4 | sx64(p1->i32_001c - 1) << 34;
    slot::gsReg(8ull, w4, xd, nd, 0x10a4290u);
    w5 = p1->u64_0048;
    w6 = w5 >> 44 & 3ull;
    if (w6 == 1ull)
    {
        slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a42c4u);
        n11 = 258049;
    }
    else
    {
        if (w6 == 2ull)
            goto L_10a42f8;
        slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a42e0u);
        n11 = 364557;
    }
    slot::gsReg(0x47ull, sx64(n11), xd, nd, 0x10a42f4u);
    w5 = p1->u64_0048;
L_10a42f8:;
    w7 = w5 >> 40 & 0xfull;
    if (w7 < 7ull)
    {
        switch ((uint32_t)w7)
        {
        case 0:
        {
            goto L_10a43ac;
        }
        case 1:
        {
            slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x10a433cu);
            return 1;
        }
        case 2:
        {
            slot::gsReg(0x42ull, 0x8000000048ull, xd, nd, 0x10a435cu);
            return 1;
        }
        case 3:
        {
            slot::gsReg(0x42ull, 0x8000000042ull, xd, nd, 0x10a437cu);
            return 1;
        }
        case 4: case 5: case 6:
        {
            slot::gsReg(0x42ull, 0x8000000054ull, xd, nd, 0x10a439cu);
            return 1;
        }
        default: __builtin_unreachable();
        }
    }
L_10a43ac:;
    return 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::iosSetKPrintfLocateContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091928u); nb::iosSetKPrintfLocateContext(e.i(4), e.f(12), e.f(13)); }
void iosSetKPrintfLocateContext_0x1091928(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfLocateContext(m, c, r); }
void a6ad::iosSetKPrintfLocateContextRelativePosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091940u); nb::iosSetKPrintfLocateContextRelativePosition(e.i(4), e.f(12), e.f(13)); }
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
void a6ad::manager_sub_010965C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10965c8u); nb::manager_sub_010965C8(); }
void manager_sub_010965C8_0x10965c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010965C8(m, c, r); }
void lift_d1::manager_sub_010965D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10965d0u); e.si(2, nb::manager_sub_010965D0(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010965D0_0x10965d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010965D0(m, c, r); }
void lift_d1::modelCreatePacketTransPacket(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096840u); e.sf(0, nb::modelCreatePacketTransPacket(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void modelCreatePacketTransPacket_0x1096840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelCreatePacketTransPacket(m, c, r); }
void lift_d1::modelGetDlLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096a80u); e.si(2, nb::modelGetDlLayer(e.i(4), e.i(5), e.i(6))); }
void modelGetDlLayer_0x1096a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelGetDlLayer(m, c, r); }
void modelReInitialize_0x1096f60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096f60u); e.si(2, nb::modelReInitialize(e.i(5), e.i(29))); }
void lift_d1::manager_sub_01098CC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1098cc0u); e.si(2, nb::manager_sub_01098CC0(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_01098CC0_0x1098cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01098CC0(m, c, r); }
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
void lift_d1::modelInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099980u); nb::modelInit(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void modelInit_0x1099980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelInit(m, c, r); }
void lift_d1::ModelDispGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099a00u); e.si(2, nb::ModelDispGetWorkSize()); }
void ModelDispGetWorkSize_0x1099a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ModelDispGetWorkSize(m, c, r); }
void lift_d1::meshCreate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a570u); e.si(2, nb::meshCreate(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8), e.i(31), e.i(29))); }
void meshCreate_0x109a570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshCreate(m, c, r); }
void meshTransMatrix_0x109aa68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aa68u); e.sl(2, nb::meshTransMatrix(e.i(4))); }
void meshTransLightMatrix_0x109aae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aae8u); e.sl(2, nb::meshTransLightMatrix(e.i(4), e.i(5))); }
void meshInstanceFree_0x109abe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109abe8u); float r1; e.si(2, nb::meshInstanceFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void meshCreateInstanceCopy_0x109ac00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ac00u); e.si(2, nb::meshCreateInstanceCopy(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::meshGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109acc8u); e.si(2, nb::meshGetWorkSize(e.i(4), e.i(5))); }
void meshGetWorkSize_0x109acc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::meshGetWorkSize(m, c, r); }
void lift_d1::meshObjectFree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ace0u); e.sf(0, nb::meshObjectFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void meshObjectFree_0x109ace0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshObjectFree(m, c, r); }
void lift_d1::manager_sub_0109ACF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109acf8u); nb::manager_sub_0109ACF8(); }
void manager_sub_0109ACF8_0x109acf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0109ACF8(m, c, r); }
void lift_d1::manager_sub_0109AD00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ad00u); nb::manager_sub_0109AD00(); }
void manager_sub_0109AD00_0x109ad00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0109AD00(m, c, r); }
void CreateMeshObj_0x109ad08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ad08u); e.si(2, nb::CreateMeshObj(e.i(4), e.i(6), e.i(31), e.i(29))); }
void lift_d1::reflectionEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be58u); e.si(2, nb::reflectionEnd(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void reflectionEnd_0x109be58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reflectionEnd(m, c, r); }
void lift_d1::getRefBlurLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be88u); e.si(2, nb::getRefBlurLevel()); }
void getRefBlurLevel_0x109be88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefBlurLevel(m, c, r); }
void a6ad::reflectionInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be98u); nb::reflectionInit(); }
void reflectionInit_0x109be98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::reflectionInit(m, c, r); }
void lift_d1::refractionBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109bea0u); nb::refractionBegin(e.f(12), e.i(29)); }
void refractionBegin_0x109bea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::refractionBegin(m, c, r); }
void lift_d1::inWaterEffectInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109cd28u); e.si(2, nb::inWaterEffectInit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void inWaterEffectInit_0x109cd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::inWaterEffectInit(m, c, r); }
void lift_d1::getRefractBlurSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d0e8u); e.si(2, nb::getRefractBlurSpeed()); }
void getRefractBlurSpeed_0x109d0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurSpeed(m, c, r); }
void lift_d1::getRefractBlurSpeedRand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d0f8u); e.si(2, nb::getRefractBlurSpeedRand()); }
void getRefractBlurSpeedRand_0x109d0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurSpeedRand(m, c, r); }
void lift_d1::getRefractBlurLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d108u); e.si(2, nb::getRefractBlurLevel()); }
void getRefractBlurLevel_0x109d108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurLevel(m, c, r); }
void lift_d1::getRefractBlurLevelRand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d118u); e.si(2, nb::getRefractBlurLevelRand()); }
void getRefractBlurLevelRand_0x109d118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurLevelRand(m, c, r); }
void lift_d1::getRefractLengthRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d128u); e.si(2, nb::getRefractLengthRatio()); }
void getRefractLengthRatio_0x109d128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractLengthRatio(m, c, r); }
void lift_d1::getRefractBlendRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d138u); e.si(2, nb::getRefractBlendRatio()); }
void getRefractBlendRatio_0x109d138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlendRatio(m, c, r); }
void lift_d1::getRefractBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d148u); e.si(2, nb::getRefractBrightness()); }
void getRefractBrightness_0x109d148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBrightness(m, c, r); }
void lift_d1::shadowReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d158u); e.si(2, nb::shadowReset(e.i(29))); }
void shadowReset_0x109d158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowReset(m, c, r); }
void lift_d1::getShadowIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de78u); e.si(2, nb::getShadowIntensity()); }
void getShadowIntensity_0x109de78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getShadowIntensity(m, c, r); }
void a6ad::getShadowDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de88u); e.si(2, nb::getShadowDebug()); }
void getShadowDebug_0x109de88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getShadowDebug(m, c, r); }
void a6ad::setShadowIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de98u); e.si(2, nb::setShadowIntensity(e.i(4))); }
void setShadowIntensity_0x109de98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setShadowIntensity(m, c, r); }
void lift_d1::GetShadowLength(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109dea8u); e.sf(0, nb::GetShadowLength(e.i(4))); }
void GetShadowLength_0x109dea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetShadowLength(m, c, r); }
void lift_d1::shadowGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109deb0u); e.si(2, nb::shadowGetWorkSize()); }
void shadowGetWorkSize_0x109deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowGetWorkSize(m, c, r); }
void lift_d1::shadowModelInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109deb8u); nb::shadowModelInit(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void shadowModelInit_0x109deb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowModelInit(m, c, r); }
void lift_d1::shadowModelReInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109df30u); e.sl(2, nb::shadowModelReInit(e.i(4))); }
void shadowModelReInit_0x109df30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowModelReInit(m, c, r); }
void shadowReInit_0x109df58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109df58u); nb::shadowReInit(); }
void lift_d1::shadowInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109e000u); nb::shadowInit(e.i(29)); }
void shadowInit_0x109e000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowInit(m, c, r); }
void a6ad::getShadowDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109e290u); e.si(2, nb::getShadowDispFlag()); }
void getShadowDispFlag_0x109e290(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getShadowDispFlag(m, c, r); }
void lift_d1::solarFlareReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1518u); float r1; e.si(2, nb::solarFlareReset(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void solarFlareReset_0x10a1518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::solarFlareReset(m, c, r); }
void lift_d1::solarFlare(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a16c8u); e.si(2, nb::solarFlare(e.i(29))); }
void solarFlare_0x10a16c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::solarFlare(m, c, r); }
void lift_d1::getSolarFlareSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1728u); e.si(2, nb::getSolarFlareSw()); }
void getSolarFlareSw_0x10a1728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareSw(m, c, r); }
void lift_d1::getSolarFlareBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1738u); e.si(2, nb::getSolarFlareBlur()); }
void getSolarFlareBlur_0x10a1738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareBlur(m, c, r); }
void lift_d1::getSolarFlareColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1748u); e.si(2, nb::getSolarFlareColorR()); }
void getSolarFlareColorR_0x10a1748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareColorR(m, c, r); }
void lift_d1::getSolarFlareColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1758u); e.si(2, nb::getSolarFlareColorG()); }
void getSolarFlareColorG_0x10a1758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareColorG(m, c, r); }
void lift_d1::getSolarFlareColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1768u); e.si(2, nb::getSolarFlareColorB()); }
void getSolarFlareColorB_0x10a1768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareColorB(m, c, r); }
void lift_d1::getSolarFlareSolarLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1778u); e.si(2, nb::getSolarFlareSolarLevel()); }
void getSolarFlareSolarLevel_0x10a1778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareSolarLevel(m, c, r); }
void lift_d1::getSolarGlowLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1788u); e.si(2, nb::getSolarGlowLevel()); }
void getSolarGlowLevel_0x10a1788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarGlowLevel(m, c, r); }
void lift_d1::getSolarFlareSamplePix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1798u); e.si(2, nb::getSolarFlareSamplePix()); }
void getSolarFlareSamplePix_0x10a1798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSolarFlareSamplePix(m, c, r); }
void a6ad::getSolarFlarePanelZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17a8u); e.si(2, nb::getSolarFlarePanelZ()); }
void getSolarFlarePanelZ_0x10a17a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlarePanelZ(m, c, r); }
void a6ad::getSolarFlareReduceOfsU(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17b8u); e.si(2, nb::getSolarFlareReduceOfsU()); }
void getSolarFlareReduceOfsU_0x10a17b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlareReduceOfsU(m, c, r); }
void a6ad::getSolarFlareReduceOfsV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17c8u); e.si(2, nb::getSolarFlareReduceOfsV()); }
void getSolarFlareReduceOfsV_0x10a17c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlareReduceOfsV(m, c, r); }
void a6ad::getSolarFlareZoomOfsU(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17d8u); e.si(2, nb::getSolarFlareZoomOfsU()); }
void getSolarFlareZoomOfsU_0x10a17d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlareZoomOfsU(m, c, r); }
void a6ad::getSolarFlareZoomOfsV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17e8u); e.si(2, nb::getSolarFlareZoomOfsV()); }
void getSolarFlareZoomOfsV_0x10a17e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSolarFlareZoomOfsV(m, c, r); }
void manager_sub_010A17F8_0x10a17f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a17f8u); float r1; e.si(2, nb::manager_sub_010A17F8(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010A1AC8_0x10a1ac8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1ac8u); float r1; e.si(2, nb::manager_sub_010A1AC8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_010A1F10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1f10u); nb::manager_sub_010A1F10(e.i(4), e.i(5), e.i(6)); }
void manager_sub_010A1F10_0x10a1f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A1F10(m, c, r); }
void lift_d1::manager_sub_010A2040(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a2040u); float r1; e.si(2, nb::manager_sub_010A2040(e.i(4), r1)); e.sf(0, r1); }
void manager_sub_010A2040_0x10a2040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A2040(m, c, r); }
void lift_d1::manager_sub_010A21F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a21f8u); e.si(2, nb::manager_sub_010A21F8(e.i(4))); }
void manager_sub_010A21F8_0x10a21f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A21F8(m, c, r); }
void spriteDrawSpriteTexNoSet_0x10a24c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a24c0u); e.si(2, nb::spriteDrawSpriteTexNoSet(e.i(4), e.l(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void lift_d1::manager_sub_010A4120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4120u); e.si(2, nb::manager_sub_010A4120(e.i(4))); }
void manager_sub_010A4120_0x10a4120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A4120(m, c, r); }
#endif
