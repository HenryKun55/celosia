// nb_native_02.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// sub_00115A30 (0x115a30)
int32_t sub_00115A30(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr) = 0;
    uint32_t nd{};
    float xd{};
    slot::sceSifCallRpc(1370368, -2147478685, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x115a70u);
    return g::i32_0014ea00;
}

// sceDbcEnd (0x115d28)
int32_t sceDbcEnd(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_00133a28 != 0)
    {
        g::i32_00133a28 = 0;
        const int32_t n1 = g::i32_00150dc0;
        if (n1 < 0)
            return 1;
        uint32_t nd{};
        float xd{};
        slot::DeleteSema(n1, fr, xd, nd, 0x115d60u);
        return 1;
    }
    return 0;
}

// sub_00115D70 (0x115d70)
int32_t sub_00115D70(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr) = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::sceSifCallRpc(1370368, -2147478779, 0, 1370624, 144, 1370624, 144, 0, fr, x1, nd, 0x115db4u);
    int32_t n2{};
    if (n1 >= 0)
    {
        n2 = g::i32_0014ea04;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// sceDbcSetWorkAddr (0x115dd0)
void sceDbcSetWorkAddr(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    g::i32_0014ea04 = n1;
    at<int32_t>(fr) = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::sceSifCallRpc(1370368, -2147478780, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x115e14u);
    if (n2 >= 0)
        return;
    tick(8);
    sub_00116C58();
}

// sceDbcCreateSocket (0x115e40)
int32_t sceDbcCreateSocket(gptr<S0687> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    if (g::i32_00133a28 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x115e88u);
        g::i32_0014ea00 = p1->i32_0000;
        g::i32_0014ea28 = n1;
        const int32_t n3 = p1->i32_0004;
        g::i32_0014ea2c = n2;
        g::i32_0014ea04 = n3;
        g::i32_0014ea08 = p1->i32_0008;
        g::i32_0014ea0c = p1->i32_000c;
        g::i32_0014ea10 = p1->i32_0010;
        uint32_t n4 = 0;
        for (;;)
        {
            tick(32);
            at<int8_t>(1370644 + n4) = at<uint8_t>((uint32_t)p1 + 20 + n4);
            if ((int32_t)(n4 + 1) >= 16)
                break;
            n4 += 1;
        }
        at<int32_t>(fr) = 0;
        const int32_t n5 = slot::sceSifCallRpc(1370368, -2147478783, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x115f20u);
        const int32_t n6 = g::i32_00150dc0;
        if (n5 >= 0)
        {
            const int32_t n7 = g::i32_0014ea24;
            slot::SignalSema(n6, fr, xd, nd, 0x115f4cu);
            return n7;
        }
        tick(8);
        sub_00116C58();
        slot::SignalSema(g::i32_00150dc0, fr, xd, nd, 0x115f3cu);
        return 0;
    }
    return 0;
}

// sceDbcDeleteSocket (0x115f70)
int32_t sceDbcDeleteSocket(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (g::i32_00133a28 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x115fa8u);
        g::i32_0014ea00 = n1;
        at<int32_t>(fr) = 0;
        const int32_t n2 = slot::sceSifCallRpc(1370368, -2147478782, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x115fe4u);
        const int32_t n3 = g::i32_00150dc0;
        if (n2 >= 0)
        {
            const int32_t n4 = g::i32_0014ea04;
            slot::SignalSema(n3, fr, xd, nd, 0x116010u);
            return n4;
        }
        tick(8);
        sub_00116C58();
        slot::SignalSema(g::i32_00150dc0, fr, xd, nd, 0x116000u);
        return 0;
    }
    return 0;
}

// sceDbcGetDepNumber (0x116030)
int32_t sceDbcGetDepNumber(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    lib::SyncDCache();
    tick(8);
    lib::DIntr();
    const uint64_t w1 = at<un64>(g::a_00150d08);
    at<un64>(g::a_00150d80) = at<un64>(g::a_00150d00);
    at<un64>(g::a_00150d88) = w1;
    const uint64_t w2 = at<un64>(g::a_00150d18);
    at<un64>(g::a_00150d90) = at<un64>(g::a_00150d10);
    at<un64>(g::a_00150d98) = w2;
    const uint64_t w3 = at<un64>(g::a_00150d28);
    at<un64>(g::a_00150da0) = at<un64>(g::a_00150d20);
    at<un64>(g::a_00150da8) = w3;
    const uint64_t w4 = at<un64>(g::a_00150d38);
    at<un64>(g::a_00150db0) = at<un64>(g::a_00150d30);
    at<un64>(g::a_00150db8) = w4;
    tick(8);
    lib::EIntr();
    if (at<int32_t>((n1 << 2) + 1379712) != 1)
        return -12;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x116118u);
    g::i32_0014ea00 = n1;
    at<int32_t>(fr) = 0;
    const int32_t n3 = slot::sceSifCallRpc(1370368, -2147478781, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x116154u);
    const int32_t n4 = g::i32_00150dc0;
    if (n3 >= 0)
    {
        const int32_t n2 = g::i32_0014ea04;
        slot::SignalSema(n4, fr, xd, nd, 0x116180u);
        return n2;
    }
    tick(8);
    sub_00116C58();
    slot::SignalSema(g::i32_00150dc0, fr, xd, nd, 0x116170u);
    return 0;
}

// sceDbcGetConnection (0x1161a0)
int32_t sceDbcGetConnection(int32_t n1)
{
    lib::SyncDCache();
    lib::DIntr();
    const uint64_t w1 = at<un64>(g::a_00150d08);
    at<un64>(g::a_00150d80) = at<un64>(g::a_00150d00);
    at<un64>(g::a_00150d88) = w1;
    const uint64_t w2 = at<un64>(g::a_00150d18);
    at<un64>(g::a_00150d90) = at<un64>(g::a_00150d10);
    at<un64>(g::a_00150d98) = w2;
    const uint64_t w3 = at<un64>(g::a_00150d28);
    at<un64>(g::a_00150da0) = at<un64>(g::a_00150d20);
    at<un64>(g::a_00150da8) = w3;
    const uint64_t w4 = at<un64>(g::a_00150d38);
    at<un64>(g::a_00150db0) = at<un64>(g::a_00150d30);
    at<un64>(g::a_00150db8) = w4;
    lib::EIntr();
    return at<int32_t>((n1 << 2) + 1379712) == 1 ? 1 : 3;
}

// sceDbcInitSocket (0x116298)
int32_t sceDbcInitSocket(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x1162c0u);
    g::i32_0014ea00 = n1;
    at<int32_t>(fr) = 0;
    const int32_t n2 = slot::sceSifCallRpc(1370368, -2147478763, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x1162fcu);
    const int32_t n3 = g::i32_00150dc0;
    float x1{};
    if (n2 >= 0)
    {
        const int32_t n4 = g::i32_0014ea04;
        slot::SignalSema(n3, fr, x1, nd, 0x116328u);
        r_f0 = x1;
        return n4;
    }
    tick(8);
    sub_00116C58();
    slot::SignalSema(g::i32_00150dc0, fr, x1, nd, 0x116318u);
    r_f0 = x1;
    return 0;
}

// sceDbcResetSocket (0x116348)
int32_t sceDbcResetSocket(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x116370u);
    g::i32_0014ea00 = n1;
    at<int32_t>(fr) = 0;
    const int32_t n2 = slot::sceSifCallRpc(1370368, -2147478762, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x1163acu);
    const int32_t n3 = g::i32_00150dc0;
    float x1{};
    if (n2 >= 0)
    {
        const int32_t n4 = g::i32_0014ea04;
        slot::SignalSema(n3, fr, x1, nd, 0x1163d8u);
        r_f0 = x1;
        return n4;
    }
    tick(8);
    sub_00116C58();
    slot::SignalSema(g::i32_00150dc0, fr, x1, nd, 0x1163c8u);
    r_f0 = x1;
    return 0;
}

// sceDbcGetDeviceStatus (0x1163f8)
int32_t sceDbcGetDeviceStatus(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x116420u);
    g::i32_0014ea00 = n1;
    at<int32_t>(fr) = 0;
    const int32_t n2 = slot::sceSifCallRpc(1370368, -2147478761, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x11645cu);
    const int32_t n3 = g::i32_00150dc0;
    float x1{};
    if (n2 >= 0)
    {
        const int32_t n4 = g::i32_0014ea04;
        slot::SignalSema(n3, fr, x1, nd, 0x116488u);
        r_f0 = x1;
        return n4;
    }
    tick(8);
    sub_00116C58();
    slot::SignalSema(g::i32_00150dc0, fr, x1, nd, 0x116478u);
    r_f0 = x1;
    return 0;
}

// sceDbcSearchPortSpecific (0x1164a8)
int32_t sceDbcSearchPortSpecific(gptr<S0689> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x1164d0u);
    g::i32_0014ea08 = 2;
    at<int32_t>(fr) = 0;
    g::i32_0014ea10 = p1->i32_0008;
    g::i32_0014ea14 = p1->i32_000c;
    const int32_t n1 = slot::sceSifCallRpc(1370368, -2147478755, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x116520u);
    const int32_t n2 = g::i32_00150dc0;
    if (n1 >= 0)
    {
        const int32_t n3 = g::i32_0014ea04;
        slot::SignalSema(n2, fr, xd, nd, 0x11654cu);
        return n3;
    }
    tick(8);
    sub_00116C58();
    slot::SignalSema(g::i32_00150dc0, fr, xd, nd, 0x11653cu);
    return -1;
}

// sceDbcSRData (0x116568)
int32_t sceDbcSRData(int32_t n1, int32_t n2, gptr<S0690> p1, int32_t n3, gptr<S0691> p2, uint32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x1165b4u);
    g::i32_0014ea00 = n1;
    g::i32_0014ea04 = n2;
    g::i32_0014ea08 = p1->i32_0000;
    g::i32_0014ea0c = p2->i32_0000;
    if (p1->i32_0000 > 0)
    {
        uint32_t n5 = 0;
        int32_t n6 = n3;
        for (;;)
        {
            tick(32);
            at<int8_t>(1370640 + n5) = at<uint8_t>(n6);
            if (!((int32_t)(n5 + 1) < p1->i32_0000))
                break;
            n6 = n3 + (n5 + 1);
            n5 += 1;
        }
    }
    at<int32_t>(fr) = 0;
    const int32_t n7 = slot::sceSifCallRpc(1370368, -2147478760, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x116648u);
    float x1{};
    if (n7 >= 0)
    {
        int32_t n8 = g::i32_0014eb10;
        if (n8 >= 0)
        {
            p1->i32_0000 = g::i32_0014ea08;
            p2->i32_0000 = g::i32_0014ea0c;
            if (g::i32_0014ea0c > 0)
            {
                uint32_t n9 = 0;
                int32_t n10 = 1370768;
                for (;;)
                {
                    tick(32);
                    at<int8_t>(n4 + n9) = at<uint8_t>(n10);
                    if ((int32_t)(n9 + 1) >= g::i32_0014ea0c)
                        break;
                    n10 = 1370768 + (n9 + 1);
                    n9 += 1;
                }
            }
            n8 = g::i32_0014eb10;
        }
        slot::SignalSema(g::i32_00150dc0, fr, x1, nd, 0x1166c4u);
        r_f0 = x1;
        return n8;
    }
    tick(8);
    sub_00116C58();
    slot::SignalSema(g::i32_00150dc0, fr, x1, nd, 0x116664u);
    r_f0 = x1;
    return 0;
}

// sceDbcSendData (0x1166f8)
int32_t sceDbcSendData(int32_t n1, int32_t n2, gptr<S0692> p1, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x116734u);
    g::i32_0014ea00 = n1;
    g::i32_0014ea04 = n2;
    g::i32_0014ea08 = p1->i32_0000;
    if (p1->i32_0000 > 0)
    {
        uint32_t n4 = 0;
        int32_t n5 = n3;
        for (;;)
        {
            tick(32);
            at<int8_t>(1370636 + n4) = at<uint8_t>(n5);
            if (!((int32_t)(n4 + 1) < p1->i32_0000))
                break;
            n5 = n3 + (n4 + 1);
            n4 += 1;
        }
    }
    at<int32_t>(fr) = 0;
    const int32_t n6 = slot::sceSifCallRpc(1370368, -2147478759, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x1167c0u);
    float x1{};
    if (n6 >= 0)
    {
        int32_t n7 = g::i32_0014ea8c;
        if (n7 >= 0)
        {
            p1->i32_0000 = g::i32_0014ea08;
            n7 = g::i32_0014ea8c;
        }
        slot::SignalSema(g::i32_00150dc0, fr, x1, nd, 0x116800u);
        r_f0 = x1;
        return n7;
    }
    tick(8);
    sub_00116C58();
    slot::SignalSema(g::i32_00150dc0, fr, x1, nd, 0x1167dcu);
    r_f0 = x1;
    return 0;
}

// sceDbcSendData2 (0x116828)
void sceDbcSendData2(int32_t n1, int32_t n2, gptr<S0693> p1, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    if (p1->i32_0000 < 129)
    {
        uint32_t nd{};
        float xd{};
        slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x116890u);
        const int32_t n4 = g::i32_00133a2c;
        g::i32_00133a2c = n4 + 1;
        if (n4 + 1 >= 2)
            g::i32_00133a2c = 0;
        const uint32_t p2 = g::i32_00133a2c * 192;
        at<int32_t>(p2 + 1379200) = n1;
        at<int32_t>(p2 + 1379204) = n2;
        at<int32_t>(p2 + 1379208) = p1->i32_0000;
        int32_t n5{};
        if (p1->i32_0000 <= 0)
            n5 = g::i32_00133a2c;
        else
        {
            const uint32_t n6 = p2 + 1379212;
            uint32_t n7 = 0;
            int32_t n8 = n3;
            for (;;)
            {
                tick(32);
                at<int8_t>(n6 + n7) = at<uint8_t>(n8);
                if (!((int32_t)(n7 + 1) < p1->i32_0000))
                    break;
                n8 = n3 + (n7 + 1);
                n7 += 1;
            }
            n5 = g::i32_00133a2c;
        }
        const int32_t n9 = slot::sceSifCheckStatRpc(n5 * 40 + 1370488, fr, xd, nd, 0x116934u);
        const int32_t n10 = g::i32_00133a2c;
        if (n9 != 1)
        {
            at<int32_t>(fr) = 0;
            const int32_t n11 = n10 * 192 + 1379200;
            const int32_t n12 = slot::sceSifCallRpc(n10 * 40 + 1370488, n10, 1, n11, 144, n11, 144, 0, fr, xd, nd, 0x116980u);
            if (n12 >= 0)
            {
                slot::SignalSema(g::i32_00150dc0, fr, xd, nd, 0x1169acu);
                return;
            }
        }
        tick(8);
        sub_00116C58();
        slot::SignalSema(g::i32_00150dc0, fr, xd, nd, 0x11699cu);
        return;
    }
    tick(8);
    sub_00116C58();
}

// sceDbcSendData3 (0x1169d8)
int32_t sceDbcSendData3(int32_t n1, int32_t n2, gptr<S0693> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    if (p1->i32_0000 < 8321)
    {
        uint32_t nd{};
        float xd{};
        slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x116a44u);
        const int32_t n5 = slot::sceSifCheckStatRpc(1370448, fr, xd, nd, 0x116a4cu);
        if (n5 != 1)
        {
            g::i32_0014eac0 = n1;
            g::i32_0014eac4 = n2;
            g::i32_0014eac8 = p1->i32_0000;
            if (p1->i32_0000 > 0)
            {
                uint32_t n6 = 0;
                int32_t n7 = n3;
                for (;;)
                {
                    tick(32);
                    at<int8_t>(1370828 + n6) = at<uint8_t>(n7);
                    if (!((int32_t)(n6 + 1) < p1->i32_0000))
                        break;
                    n7 = n3 + (n6 + 1);
                    n6 += 1;
                }
            }
            at<int32_t>(fr) = 0;
            const int32_t n8 = slot::sceSifCallRpc(1370448, -2147478756, 1, 1370816, 8336, 1370816, 8336, n4, fr, xd, nd, 0x116ae4u);
            if (n8 >= 0)
            {
                slot::SignalSema(g::i32_00150dc0, fr, xd, nd, 0x116b04u);
                return 1;
            }
        }
        else
        {
            tick(8);
            sub_00116C58();
        }
        slot::SignalSema(g::i32_00150dc0, fr, xd, nd, 0x116af4u);
        return 0;
    }
    tick(8);
    sub_00116C58();
    return 0;
}

// sceDbcReceiveData (0x116b30)
int32_t sceDbcReceiveData(int32_t n1, int32_t n2, gptr<S0699> p1, uint32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00150dc0, fr, xd, nd, 0x116b6cu);
    g::i32_0014ea00 = n1;
    g::i32_0014ea04 = n2;
    at<int32_t>(fr) = 0;
    g::i32_0014ea08 = p1->i32_0000;
    const int32_t n4 = slot::sceSifCallRpc(1370368, -2147478758, 0, 1370624, 144, 1370624, 144, 0, fr, xd, nd, 0x116bb4u);
    float x1{};
    if (n4 >= 0)
    {
        int32_t n5 = g::i32_0014ea8c;
        if (n5 >= 0)
        {
            p1->i32_0000 = g::i32_0014ea08;
            if (g::i32_0014ea08 > 0)
            {
                uint32_t n6 = 0;
                int32_t n7 = 1370636;
                for (;;)
                {
                    tick(32);
                    at<int8_t>(n3 + n6) = at<uint8_t>(n7);
                    if ((int32_t)(n6 + 1) >= g::i32_0014ea08)
                        break;
                    n7 = 1370636 + (n6 + 1);
                    n6 += 1;
                }
            }
            n5 = g::i32_0014ea8c;
        }
        slot::SignalSema(g::i32_00150dc0, fr, x1, nd, 0x116c2cu);
        r_f0 = x1;
        return n5;
    }
    tick(8);
    sub_00116C58();
    slot::SignalSema(g::i32_00150dc0, fr, x1, nd, 0x116bd0u);
    r_f0 = x1;
    return 0;
}

// _sceCd_cd_callback (0x116ce8)
int32_t _sceCd_cd_callback(gptr<S0701> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_00133aa0 = p1->i32_0000;
    g::i32_00133aa4 = g::i32_00133aa0;
    if (g::i32_00133aa0 != 11)
    {
        uint32_t nd{};
        float xd{};
        slot::iSignalSema(g::i32_00133a68, fr, xd, nd, 0x116d3cu);
        int32_t n1{};
        if (g::i32_00133a54 == 0 || g::i32_00150e00 == 0)
        {
            g::i32_00133a74 = 0;
            n1 = 1245184;
        }
        else
            n1 = slot::iSignalSema(g::i32_00133a60, fr, xd, nd, 0x116d64u);
        g::i32_00133aa0 = 0;
        return n1;
    }
    g::i32_00133aa0 = 0;
    g::i32_00133a74 = 0;
    return 1245184;
}

// _sceCd_cd_read_intr (0x116ef8)
int32_t _sceCd_cd_read_intr(uint32_t n1, uint32_t sp)
{
    uint32_t p1{}, n3{}, n4{}, n6{}, n10{}, n11{}, n13{};
    int32_t n2{}, n5{}, n7{}, n8{}, n9{}, n12{}, n14{}, n15{};
    p1 = n1 | 0x20000000u;
    n2 = at<int32_t>(p1);
    if (n2 > 0)
    {
        n3 = at<int32_t>(p1 + 8);
        n4 = n3 | 0x20000000u;
        if (n2 > 0)
        {
            n5 = p1 + 16;
            n6 = 0;
            n7 = n5;
            for (;;)
            {
                tick(32);
                n8 = at<uint8_t>(n7);
                at<int8_t>(n4 + n6) = n8;
                at<int8_t>(n3 + n6) = n8;
                if (!((int32_t)(n6 + 1) < at<int32_t>(p1)))
                    break;
                n7 = n5 + (n6 + 1);
                n6 += 1;
            }
            n9 = at<int32_t>(p1 + 4);
            goto L_116f60;
        }
    }
    n9 = at<int32_t>(p1 + 4);
L_116f60:;
    if (n9 > 0)
    {
        n10 = at<int32_t>(p1 + 12);
        n11 = n10 | 0x20000000u;
        if (n9 > 0)
        {
            n12 = p1 + 80;
            n13 = 0;
            n14 = n12;
            for (;;)
            {
                tick(32);
                n15 = at<uint8_t>(n14);
                at<int8_t>(n11 + n13) = n15;
                at<int8_t>(n10 + n13) = n15;
                if (!((int32_t)(n13 + 1) < at<int32_t>(p1 + 4)))
                    break;
                n14 = n12 + (n13 + 1);
                n13 += 1;
            }
        }
    }
    return _sceCd_cd_callback(g::a_00133aa0, sp);
}

// sub_00116FB0 (0x116fb0)
void sub_00116FB0(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (g::i32_00133a68 != -1 && g::i32_00133a6c != -1 && g::i32_00133a70 != -1)
        return;
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 20) = g::a_001388a8;
    at<int32_t>(fr + 8) = 1;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::CreateSema(fr, fr, xd, nd, 0x117020u);
    g::i32_00133a68 = n1;
    at<int32_t>(fr + 20) = g::a_001388b8;
    const int32_t n2 = slot::CreateSema(fr, fr, xd, nd, 0x117038u);
    g::i32_00133a6c = n2;
    at<int32_t>(fr + 20) = g::a_001388c8;
    const int32_t n3 = slot::CreateSema(fr, fr, xd, nd, 0x117050u);
    g::i32_00133a70 = n3;
    at<int32_t>(fr + 20) = g::a_001388d8;
    at<int32_t>(fr + 8) = 0;
    const int32_t n4 = slot::CreateSema(fr, fr, xd, nd, 0x11706cu);
    g::i32_00133a60 = n4;
    g::i32_00133a74 = 0;
}

// sub_00117098 (0x117098)
int32_t sub_00117098(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    if (g::i32_00133a54 != 0)
    {
        g::i32_00133aa0 = -1;
        slot::SignalSema(g::i32_00133a60, fr, xd, nd, 0x1170c8u);
    }
    slot::DeleteSema(g::i32_00133a68, fr, xd, nd, 0x1170e0u);
    slot::DeleteSema(g::i32_00133a6c, fr, xd, nd, 0x1170ecu);
    slot::DeleteSema(g::i32_00133a70, fr, xd, nd, 0x1170f8u);
    slot::DeleteSema(g::i32_00133a60, fr, xd, nd, 0x117100u);
    tick(8);
    const int32_t n1 = lib::DIntr();
    const int32_t n2 = slot::sceSifRemoveCmdHandler(-2147483630, fr, xd, nd, 0x117118u);
    if (n1 == 0)
        return n2;
    return lib::EIntr();
}

// sceCdPOffCallback (0x117138)
void sceCdPOffCallback(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (g::i32_00133a88 < 0)
        sub_00117210(fr);
    const int32_t n3 = lib::DIntr();
    g::i32_00150e10 = n2;
    g::i32_00150e08 = n1;
    g::i32_00150e0c = 1318256;
    if (n3 == 0)
        return;
    lib::EIntr();
}

// sub_001171B8 (0x1171b8)
int32_t sub_001171B8(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = g::i32_00150e08;
    int32_t n2{};
    if (n1 == 0)
        n2 = 1376256;
    else
    {
        if (g::i32_00133a64 != 0)
            return 1245184;
        float xd{};
        n2 = slot::dyn(n1, g::i32_00150e10, n1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1171f8u);
    }
    return n2;
}

// sub_00117210 (0x117210)
void sub_00117210(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    g::i32_00133a64 = 1;
    const int32_t n1 = lib::DIntr();
    uint32_t nd{};
    float xd{};
    slot::sceSifAddCmdHandler(-2147483630, g::a_001171b8, 0, fr, xd, nd, 0x117250u);
    if (n1 != 0)
        lib::EIntr();
    g::i32_00133a64 = 0;
    g::i32_00133a88 = 1;
}

// _sceCdSC (0x117a00)
int32_t _sceCdSC(int32_t n1, gptr<S0711> p1)
{
    int32_t n2{};
    if (n1 == 32769)
        n2 = g::i32_00133a68;
    else if (n1 == 32771)
        n2 = g::a_00133ac0;
    else if (n1 == 32770)
        n2 = g::a_00133b40;
    else if (n1 == 32772)
        n2 = g::a_00134c10;
    else
    {
        if (n1 == 32785)
        {
            p1->i32_0000 = g::i32_00133a6c;
            return 1;
        }
        if (n1 == 32787)
            n2 = g::a_00134c40;
        else if (n1 == 32786)
            n2 = g::a_00135080;
        else
            n2 = n1 != 32788 ? int32_t(0) : int32_t(g::a_001355c0);
    }
    p1->i32_0000 = n2;
    return 1;
}

// sceCdPowerOff (0x1181d0)
int32_t sceCdPowerOff(gptr<S0712> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::_sceCd_scmd_prechk(33, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1181ecu);
    if (n8 != 0)
    {
        at<int32_t>(fr) = 0;
        const int32_t n9 = slot::sceSifCallRpc(g::a_001355c0, 33, 0, 0, 0, g::a_00134c40, 8, 0, fr, xd, nd, 0x11822cu);
        if (n9 >= 0)
        {
            p1->i32_0000 = g::i32_00134c44;
            const int32_t n10 = g::i32_00134c40;
            slot::SignalSema(g::i32_00133a6c, fr, xd, nd, 0x11826cu);
            return n10;
        }
        slot::SignalSema(g::i32_00133a6c, fr, xd, nd, 0x118240u);
        return 0;
    }
    return 0;
}

// sub_00118438 (0x118438)
int32_t sub_00118438(gptr<S0714> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    const int32_t n5 = p1->i32_0030;
    const int32_t n6 = n2 << 2;
    if (n3 != 0)
    {
        if (n4 < 0 || n5 - n6 < n4)
            return -543;
        lib::memcpy(n6 + n1, n3, n4);
    }
    return 0;
}

// sub_00118490 (0x118490)
int32_t sub_00118490(gptr<S0714> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    const int32_t n5 = n3 << 2;
    const int32_t n6 = p1->i32_0030;
    if (n1 != 0)
    {
        if (n4 < 0 || n6 - n5 < n4)
            return -543;
        lib::memcpy(n1, n5 + n2, n4);
    }
    return 0;
}

// sub_001184E8 (0x1184e8)
int32_t sub_001184E8(gptr<S0714> p1, int32_t n1, int32_t n2, int32_t n3)
{
    const int32_t n4 = n2 << 2;
    const int32_t n5 = p1->i32_0030;
    if (n3 != 0)
    {
        const int32_t n6 = lib::strlen(n3);
        if (n6 + 1 >= 0 && n5 - n4 >= n6 + 1)
        {
            lib::strcpy(n1 + n4, n3);
            return n6 + 1;
        }
        return -543;
    }
    return 0;
}

// sub_00118578 (0x118578)
int32_t sub_00118578(int32_t n1, int32_t n2, int32_t n3)
{
    if (n1 == 0)
        return 0;
    lib::strcpy(n1, n2 + (n3 << 2));
    return 0;
}

// sceInetPoll (0x1185a8)
int32_t sceInetPoll(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t n4 = n2 << 3;
    p2->i32_0004 = n3;
    p2->p_0000 = n2;
    tick(8);
    int32_t n5 = sub_00118438(p1, p2, 2, n1, n4);
    if (n5 < 0)
        return n5;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(p1, 20, p2, n4 + 8, n4 | 4, 0, 0, 0, fr, xd, nd, 0x118604u);
    if (n6 >= 0)
    {
        tick(8);
        n5 = sub_00118490(p1, n1, p2, 2, n4);
        if (n5 >= 0)
            return p2->p_0000;
        return n5;
    }
    return -542;
}

// sceInetName2Address (0x118650)
void sceInetName2Address(gptr<S0714> p1, gptr<S0715> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    at<uint64_t>(fr + 136) = w1;
    p2->i32_0004 = n4;
    p2->i32_0008 = n5;
    p2->p_0000 = n1;
    p2->i32_000c = 0;
    if ((n1 & 0x80u) != 0)
        p2->i32_000c = at<int32_t>(fr + 136);
    tick(8);
    const int32_t n6 = sub_001184E8(p1, p2, 5, n3);
    if (n6 < 0)
        return;
    p2->i32_0010 = n6;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::sub_00118380(p1, 6, p2, n6 + 20, 20, 0, 0, 0, fr, xd, nd, 0x1186c8u);
    if (n7 >= 0)
    {
        tick(8);
        const int32_t n8 = sub_00118490(p1, n2, p2, 1, 16);
        if (n8 >= 0)
            return;
        return;
    }
}

// sceInetAddress2String (0x118710)
int32_t sceInetAddress2String(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->p_0000 = n2;
    tick(8);
    int32_t n4 = sub_00118438(p1, p2, 1, n3, 16);
    if (n4 < 0)
        return n4;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::sub_00118380(p1, 7, p2, 20, n2 + 20, 0, 0, 0, fr, xd, nd, 0x118768u);
    if (n5 >= 0)
    {
        tick(8);
        n4 = sub_00118578(n1, p2, 5);
        if (n4 >= 0)
            return p2->p_0000;
        return n4;
    }
    return -542;
}

// sceInetAddress2Name (0x1187a8)
int32_t sceInetAddress2Name(gptr<S0714> p1, gptr<S0715> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    p2->p_0000 = n1;
    p2->i32_0004 = n3;
    p2->i32_0008 = n5;
    p2->i32_000c = n6;
    tick(8);
    int32_t n7 = sub_00118438(p1, p2, 4, n4, 16);
    if (n7 < 0)
        return n7;
    p2->i32_0020 = 0;
    if ((n1 & 0x80u) != 0)
        p2->i32_0020 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::sub_00118380(p1, 18, p2, 36, n3 + 32, 0, 0, 0, fr, xd, nd, 0x11882cu);
    if (n8 >= 0)
    {
        tick(8);
        n7 = sub_00118578(n2, p2, 8);
        if (n7 >= 0)
            n7 = p2->p_0000;
    }
    else
        n7 = -542;
    return n7;
}

// sceInetCreate (0x118870)
int32_t sceInetCreate(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n2 = sub_00118438(p1, p2, 1, n1, 64);
    if (n2 < 0)
        return n2;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::sub_00118380(p1, 1, p2, 68, 4, 0, 0, 0, fr, xd, nd, 0x1188b4u);
    if (n3 >= 0)
    {
        const int32_t n4 = p2->p_0000;
        return n4 != 0 ? n4 : -540;
    }
    return -542;
}

// sceInetOpen (0x1188e0)
int32_t sceInetOpen(int32_t n1, gptr<S0724> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    p1->i32_0004 = n3;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::sub_00118380(n1, 2, p1, 8, 4, n4, n5, n6, fr, x1, nd, 0x11890cu);
    int32_t n8{};
    if (n7 >= 0)
    {
        n8 = p1->i32_0000;
        r_f0 = x1;
        return n8;
    }
    n8 = -542;
    r_f0 = x1;
    return n8;
}

// sceInetClose (0x118928)
void sceInetClose(int32_t n1, gptr<S0725> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    p1->i32_0004 = n3;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::sub_00118380(n1, 3, p1, 8, 4, n4, n5, n6, fr, xd, nd, 0x118954u);
    if (n7 >= 0)
        return;
}

// sceInetRecv (0x118970)
int32_t sceInetRecv(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, gptr<S0726> p3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->p_0000 = n1;
    if (p3 == 0)
        p2->i32_0004 = 0;
    else
        p2->i32_0004 = p3->i32_0000;
    p2->i32_000c = n4;
    p2->i32_0008 = n3;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(p1, 4, p2, 16, n3 + 8, p3, n4, n5, fr, xd, nd, 0x1189d4u);
    int32_t n7{};
    if (n6 >= 0)
    {
        n7 = p2->p_0000;
        if (n7 < 0)
            return n7;
        int32_t n8{};
        if (p3 == 0)
            n8 = p2->p_0000;
        else
        {
            p3->i32_0000 = p2->i32_0004;
            n8 = p2->p_0000;
        }
        tick(8);
        n7 = sub_00118490(p1, n2, p2, 2, n8);
        if (n7 >= 0)
            n7 = p2->p_0000;
    }
    else
        n7 = -542;
    return n7;
}

// sceInetRecvFrom (0x118a38)
int32_t sceInetRecvFrom(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, gptr<S0727> p3, int32_t n4, gptr<S0728> p4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    p2->p_0000 = n1;
    if (p3 == 0)
        p2->i32_0004 = 0;
    else
        p2->i32_0004 = p3->i32_0000;
    const int32_t n5 = at<int32_t>(sp);
    p2->i32_0008 = n3;
    p2->i32_000c = n5;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(p1, 13, p2, 16, n3 + 28, p3, n4, p4, fr, xd, nd, 0x118ab0u);
    int32_t n7{};
    if (n6 >= 0)
    {
        n7 = p2->p_0000;
        if (n7 < 0)
            return n7;
        if (p3 != 0)
            p3->i32_0000 = p2->i32_0004;
        tick(8);
        n7 = sub_00118490(p1, n4, p2, 2, 16);
        if (n7 < 0)
            return n7;
        int32_t n8{};
        if (p4 == 0)
            n8 = p2->p_0000;
        else
        {
            p4->i32_0000 = p2->i32_0018;
            n8 = p2->p_0000;
        }
        tick(8);
        n7 = sub_00118490(p1, n2, p2, 7, n8);
        if (n7 >= 0)
            n7 = p2->p_0000;
    }
    else
        n7 = -542;
    return n7;
}

// sceInetSend (0x118b48)
int32_t sceInetSend(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, gptr<S0716> p3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->p_0000 = n1;
    if (p3 == 0)
        p2->i32_0004 = 0;
    else
        p2->i32_0004 = p3->i32_0000;
    p2->i32_0008 = n3;
    p2->i32_000c = n4;
    tick(8);
    const int32_t n5 = sub_00118438(p1, p2, 4, n2, n3);
    if (n5 < 0)
        return n5;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(p1, 5, p2, n3 + 16, 8, 0, 0, 0, fr, xd, nd, 0x118bc0u);
    if (n6 < 0)
        return -542;
    if (p3 == 0)
        return p2->p_0000;
    p3->i32_0000 = p2->i32_0004;
    return p2->p_0000;
}

// sceInetSendTo (0x118bf8)
int32_t sceInetSendTo(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, gptr<S0716> p3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    p2->p_0000 = n1;
    if (p3 == 0)
        p2->i32_0004 = 0;
    else
        p2->i32_0004 = p3->i32_0000;
    p2->i32_0008 = n3;
    const int32_t n6 = at<int32_t>(sp);
    p2->i32_0010 = n5;
    p2->i32_000c = n6;
    tick(8);
    int32_t n7 = sub_00118438(p1, p2, 5, n4, 16);
    if (n7 < 0)
        return n7;
    tick(8);
    n7 = sub_00118438(p1, p2, 9, n2, n3);
    if (n7 < 0)
        return n7;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::sub_00118380(p1, 14, p2, n3 + 36, 8, 0, 0, 0, fr, xd, nd, 0x118ca0u);
    if (n8 < 0)
        return -542;
    if (p3 == 0)
        return p2->p_0000;
    p3->i32_0000 = p2->i32_0004;
    return p2->p_0000;
}

// sceInetAbort (0x118ce0)
int32_t sceInetAbort(int32_t n1, gptr<S0729> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    p1->i32_0004 = n3;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::sub_00118380(n1, 15, p1, 8, 4, n4, n5, n6, fr, x1, nd, 0x118d0cu);
    int32_t n8{};
    if (n7 >= 0)
    {
        n8 = p1->i32_0000;
        r_f0 = x1;
        return n8;
    }
    n8 = -542;
    r_f0 = x1;
    return n8;
}

// sceInetControl (0x118d28)
int32_t sceInetControl(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->p_0000 = n1;
    p2->i32_0004 = n2;
    p2->i32_0008 = n4;
    tick(8);
    int32_t n5 = sub_00118438(p1, p2, 3, n3, n4);
    if (n5 < 0)
        return n5;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(p1, 19, p2, n4 + 12, n4 + 12, 0, 0, 0, fr, xd, nd, 0x118d88u);
    if (n6 >= 0)
    {
        tick(8);
        n5 = sub_00118490(p1, n3, p2, 3, n4);
        if (n5 >= 0)
            return p2->p_0000;
        return n5;
    }
    return -542;
}

// sceInetGetInterfaceList (0x118dd0)
int32_t sceInetGetInterfaceList(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    p2->p_0000 = n2;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(p1, 8, p2, 4, (n2 << 2) + 4, n3, n4, n5, fr, xd, nd, 0x118e0cu);
    if (n6 >= 0)
    {
        const int32_t n7 = p2->p_0000;
        if (n7 < 0)
            return n7;
        tick(8);
        const int32_t n8 = sub_00118490(p1, n1, p2, 1, n7 << 2);
        if (n8 >= 0)
            return p2->p_0000;
        return n8;
    }
    return -542;
}

// sceInetInterfaceControl (0x118e58)
int32_t sceInetInterfaceControl(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->p_0000 = n1;
    p2->i32_0004 = n2;
    p2->i32_0008 = n4;
    tick(8);
    int32_t n5 = sub_00118438(p1, p2, 3, n3, n4);
    if (n5 < 0)
        return n5;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(p1, 9, p2, n4 + 12, n4 + 12, 0, 0, 0, fr, xd, nd, 0x118eb8u);
    if (n6 >= 0)
    {
        tick(8);
        n5 = sub_00118490(p1, n3, p2, 3, n4);
        if (n5 >= 0)
            return p2->p_0000;
        return n5;
    }
    return -542;
}

// sceInetGetRoutingTable (0x118f00)
int32_t sceInetGetRoutingTable(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->p_0000 = n2;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(p1, 10, p2, 4, n2 * 72 | 4, n3, n4, n5, fr, xd, nd, 0x118f44u);
    if (n6 >= 0)
    {
        const int32_t n7 = p2->p_0000;
        if (n7 < 0)
            return n7;
        tick(8);
        const int32_t n8 = sub_00118490(p1, n1, p2, 1, n7 * 72);
        if (n8 >= 0)
            return p2->p_0000;
        return n8;
    }
    return -542;
}

// sceInetGetNameServers (0x118f98)
int32_t sceInetGetNameServers(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    p2->p_0000 = n2;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(p1, 11, p2, 4, n2 << 4 | 4, n3, n4, n5, fr, xd, nd, 0x118fd4u);
    if (n6 >= 0)
    {
        const int32_t n7 = p2->p_0000;
        if (n7 < 0)
            return n7;
        tick(8);
        const int32_t n8 = sub_00118490(p1, n1, p2, 1, n7 << 4);
        if (n8 >= 0)
            return p2->p_0000;
        return n8;
    }
    return -542;
}

// sceInetChangeThreadPriority (0x119020)
int32_t sceInetChangeThreadPriority(int32_t n1, gptr<S0730> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::sub_00118380(n1, 12, p1, 4, 4, n3, n4, n5, fr, x1, nd, 0x119048u);
    int32_t n7{};
    if (n6 >= 0)
    {
        n7 = p1->i32_0000;
        r_f0 = x1;
        return n7;
    }
    n7 = -542;
    r_f0 = x1;
    return n7;
}

// sceInetGetLog (0x119068)
int32_t sceInetGetLog(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->i32_0004 = n3;
    p2->p_0000 = n2;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::sub_00118380(p1, 17, p2, 8, n2 + 4, n4, n5, n6, fr, xd, nd, 0x1190acu);
    if (n7 >= 0)
    {
        tick(8);
        const int32_t n8 = sub_00118490(p1, n1, p2, 1, n2);
        if (n8 >= 0)
            return p2->p_0000;
        return n8;
    }
    return -542;
}

// sceInetAbortLog (0x1190f8)
int32_t sceInetAbortLog(int32_t n1, gptr<S0731> p1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::sub_00118380(n1, 16, p1, 0, 4, n2, n3, n4, fr, x1, nd, 0x11911cu);
    int32_t n6{};
    if (n5 >= 0)
    {
        n6 = p1->i32_0000;
        r_f0 = x1;
        return n6;
    }
    n6 = -542;
    r_f0 = x1;
    return n6;
}

// sceInetCtlUpInterface (0x119138)
void sceInetCtlUpInterface(int32_t n1, gptr<S0732> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(n1, 50, p1, 4, 4, n3, n4, n5, fr, xd, nd, 0x119160u);
    if (n6 >= 0)
        return;
}

// sceInetCtlDownInterface (0x119180)
int32_t sceInetCtlDownInterface(int32_t n1, gptr<S0733> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::sub_00118380(n1, 51, p1, 4, 4, n3, n4, n5, fr, x1, nd, 0x1191a8u);
    int32_t n7{};
    if (n6 >= 0)
    {
        n7 = p1->i32_0000;
        r_f0 = x1;
        return n7;
    }
    n7 = -542;
    r_f0 = x1;
    return n7;
}

// sceInetCtlSetAutoMode (0x1191c8)
int32_t sceInetCtlSetAutoMode(int32_t n1, gptr<S0734> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(n1, 52, p1, 4, 4, n3, n4, n5, fr, xd, nd, 0x1191f0u);
    if (n6 >= 0)
        return p1->i32_0000;
    return -542;
}

// sceInetCtlGetState (0x119210)
int32_t sceInetCtlGetState(int32_t n1, gptr<S0735> p1, int32_t n2, gptr<S0736> p2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = n2;
    if (p2 == 0)
        p1->i32_0004 = 0;
    else
        p1->i32_0004 = p2->i32_0000;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::sub_00118380(n1, 53, p1, 8, 8, n3, n4, n5, fr, x1, nd, 0x119254u);
    int32_t n7{};
    if (n6 < 0)
    {
        n7 = -542;
        r_f0 = x1;
        return n7;
    }
    if (p2 == 0)
    {
        n7 = p1->i32_0000;
        r_f0 = x1;
        return n7;
    }
    p2->i32_0000 = p1->i32_0004;
    n7 = p1->i32_0000;
    r_f0 = x1;
    return n7;
}

// sceLibnetInitialize (0x119288)
void sceLibnetInitialize(gptr<S0737> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    int32_t n6{}, n7{};
    float xd{};
    if (n1 < 256 || !(n1 == (n1 + 63 & 0xffffffc0u)))
        return;
L_1192fc:;
    for (;;)
    {
        tick(32);
        n6 = slot::sceSifMBindRpcParam(p1, -2147479039, 0, n1, n2, n3, n4, n5, fr, xd, nd, 0x11931cu);
        if (n6 < 0)
            return;
        if (p1->i32_0024 == 0)
        {
            n7 = 65536;
            for (;;)
            {
                tick(32);
                if (n7 - 1 == -1)
                    goto L_1192fc;
                n7 -= 1;
            }
        }
        break;
    }
}

// sceLibnetTerminate (0x119350)
void sceLibnetTerminate(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n8{}, n9{};
L_119394:;
    for (;;)
    {
        tick(32);
        n8 = slot::sceSifMUnBindRpc(n1, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1193a0u);
        if (n8 >= 0)
        {
            if (n8 != 1)
            {
                n9 = 65536;
                for (;;)
                {
                    tick(32);
                    if (n9 - 1 == -1)
                        goto L_119394;
                    n9 -= 1;
                }
            }
            break;
        }
        return;
    }
}

// sceLibnetRegisterHandler (0x1193d0)
int32_t sceLibnetRegisterHandler(int32_t n1, gptr<S0738> p1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::sub_00118380(n1, 30, p1, 0, 4, n2, n3, n4, fr, xd, nd, 0x1193f4u);
    if (n5 >= 0)
        return p1->i32_0000;
    return -542;
}

// sceLibnetUnregisterHandler (0x119410)
int32_t sceLibnetUnregisterHandler(int32_t n1, gptr<S0739> p1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::sub_00118380(n1, 31, p1, 0, 4, n2, n3, n4, fr, x1, nd, 0x119434u);
    int32_t n6{};
    if (n5 >= 0)
    {
        n6 = p1->i32_0000;
        r_f0 = x1;
        return n6;
    }
    n6 = -542;
    r_f0 = x1;
    return n6;
}

// sceLibnetSetConfiguration (0x119450)
int32_t sceLibnetSetConfiguration(int32_t n1, gptr<S0740> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::sub_00118380(n1, 32, p1, 4, 4, n3, n4, n5, fr, xd, nd, 0x119478u);
    if (n6 >= 0)
        return p1->i32_0000;
    return -542;
}

// sub_00119498 (0x119498)
int32_t sub_00119498(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::sub_00118380(n1, n3, p1, 0, (n2 << 2) + 4, n4, n5, n6, fr, xd, nd, 0x1194d0u);
    if (n7 < 0)
        return -542;
    if (n2 <= 0)
        return p1->i32_0000;
    int32_t n9 = (uint32_t)p1 + 4;
    int32_t n10 = p2;
    for (;;)
    {
        tick(32);
        at<int32_t>(n10) = at<int32_t>(n9);
        if (n2 - 1 == 0)
            break;
        n9 += 4;
        n2 -= 1;
        n10 += 4;
    }
    return p1->i32_0000;
}

// sub_00119528 (0x119528)
int32_t sub_00119528(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n6 = sub_00119498(n1, p1, p2, n2, 33, n3, n4, n5, fr);
    return n6;
}

// sub_00119548 (0x119548)
int32_t sub_00119548(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n6 = sub_00119498(n1, p1, p2, n2, 34, n3, n4, n5, fr);
    return n6;
}

// sub_00119568 (0x119568)
int32_t sub_00119568(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 1152;
    int32_t n5{}, n6{}, n7{}, n8{};
    uint32_t n9{};
    tick(8);
    n5 = sceInetGetInterfaceList(n1, p1, fr, 256, n2, n3, n4, fr);
    if (n5 >= 0)
    {
        if (n5 != 0)
        {
            n6 = 0;
            n7 = fr;
            while (n6 < n5)
            {
                tick(32);
                tick(8);
                n8 = sceInetInterfaceControl(n1, p1, at<int32_t>(n7), 8, fr + 1024, 4, fr);
                n9 = at<int32_t>(fr + 1024);
                if (n8 < 0)
                    goto L_1195ac;
                if ((n9 & 2) != 0)
                    break;
                n6 += 1;
                n7 += 4;
            }
            if (n6 != n5)
            {
                p2->i32_0000 = at<int32_t>(fr + (n6 << 2));
                return 0;
            }
        }
        return -2;
    }
L_1195ac:;
    return -1;
}

// sub_00119648 (0x119648)
int32_t sub_00119648(int32_t n1, gptr<S0742> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n4 = sceInetInterfaceControl(n1, p1, n2, 9, n3, 16, fr);
    return n4;
}

// sub_00119670 (0x119670)
int32_t sub_00119670(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n7 = sub_00119568(n1, p1, p2, n4, n5, n6, fr);
    int32_t n8{};
    if (n7 >= 0)
        n8 = p2->i32_0000;
    else
    {
        tick(8);
        const int32_t n9 = sub_00119548(n1, p1, p2, n2, 0, 0, 0, fr);
        if (n9 < 0)
            return n9;
        n8 = p2->i32_0000;
    }
    tick(8);
    const int32_t n10 = sub_00119648(n1, p1, n8, n3, fr);
    return -1 < n10 ? 0 : n10;
}

// sub_00119708 (0x119708)
int32_t sub_00119708(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n7 = sub_00119548(n1, p1, p2, n2, n4, n5, n6, fr);
    if (n7 < 0)
        return n7;
    tick(8);
    const int32_t n8 = sub_00119648(n1, p1, p2->i32_0000, n3, fr);
    return -1 < n8 ? 0 : n8;
}

// sceLibnetWaitGetInterfaceID (0x119778)
int32_t sceLibnetWaitGetInterfaceID(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7{};
    if (p2 != 0)
    {
        tick(8);
        const int32_t n6 = sub_00119568(n1, p1, p2, n3, n4, n5, fr);
        if (n6 >= 0)
            n7 = 0;
        else
        {
            tick(8);
            n7 = sub_00119528(n1, p1, p2, n2, 0, 0, 0, fr);
            if (n7 < 0)
                return n7;
            n7 = 0;
        }
    }
    else
        n7 = -540;
    return n7;
}

// sceLibnetWaitGetAddress (0x119808)
int32_t sceLibnetWaitGetAddress(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, uint32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = n4 & 2;
    int32_t n8{};
    if (n7 == 0)
    {
        tick(8);
        n8 = sub_00119708(n1, p1, p2, n2, n3, n7, n5, n6, fr);
        return n8;
    }
    tick(8);
    n8 = sub_00119670(n1, p1, p2, n2, n3, n7, n5, n6, fr);
    return n8;
}

// sceLibnetWaitGetInterfaceEvent (0x119840)
int32_t sceLibnetWaitGetInterfaceEvent(int32_t n1, gptr<S0754> p1, gptr<S0755> p2, gptr<S0756> p3, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::sub_00118380(n1, 35, p1, 0, 12, n2, n3, n4, fr, x1, nd, 0x119874u);
    int32_t n6{};
    if (n5 < 0)
    {
        n6 = -542;
        r_f0 = x1;
        return n6;
    }
    if (p2 != 0)
        p2->i32_0000 = p1->i32_0004;
    if (p3 == 0)
    {
        n6 = p1->i32_0000;
        r_f0 = x1;
        return n6;
    }
    p3->i32_0000 = p1->i32_0008;
    n6 = p1->i32_0000;
    r_f0 = x1;
    return n6;
}

// sceSifMInitRpc (0x1198b8)
void sceSifMInitRpc(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_00135618 != 0)
        return;
    g::i32_00135618 = 1;
    lib::DIntr();
    g::i32_001518c8 = 32;
    g::i32_001518c0 = 1;
    g::i32_001518c4 = 538251456;
    g::i32_001518cc = 0;
    g::i32_001518d0 = 0;
    uint32_t nd{};
    float xd{};
    slot::sceSifAddCmdHandler(-2147483624, g::a_00119ac0, 1382592, fr, xd, nd, 0x119928u);
    lib::EIntr();
    g::i32_00151114 = 1;
    g::i32_00151110 = 1;
    slot::sceSifSendCmd(-2147483647, 1380608, 24, 0, fr, xd, nd, 0x119958u);
    int32_t n1{};
    do
    {
        n1 = slot::sceSifGetSreg(1, fr, xd, nd, 0x119960u);
    } while (n1 == 0);
    sceSifAddRebootNotifyHandler(-2147483628, g::a_001199a0, 0);
}

// sub_001199A0 (0x1199a0)
int32_t sub_001199A0(int32_t n1, uint32_t sp)
{
    if (n1 != 1)
        return 1245184;
    g::i32_00135618 = 0;
    uint32_t nd{};
    float xd{};
    return slot::sceSifSetSreg(1, 0, sp, xd, nd, 0x0u);
}

// sceSifMExitRpc (0x1199c8)
int32_t sceSifMExitRpc(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_00135618 = 0;
    uint32_t nd{};
    float xd{};
    slot::sceSifRemoveCmdHandler(-2147483624, fr, xd, nd, 0x1199e4u);
    return sceSifRemoveRebootNotifyHandler(-2147483628);
}

// sub_001199F8 (0x1199f8)
int32_t sub_001199F8(uint32_t p1)
{
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t p2{};
    lib::DIntr();
    n1 = at<int32_t>(p1 + 8);
    n2 = at<int32_t>(p1 + 4);
    if (n1 > 0)
    {
        p2 = n2;
        n3 = 0;
        while ((at<int32_t>(p2 + 16) & 1) != 0)
        {
            if (n3 + 1 >= n1)
                goto L_119a80;
            p2 += 64;
            n3 += 1;
        }
        at<int32_t>(p2 + 16) = n3 << 16 | 5;
        n4 = at<int32_t>(p1);
        at<int32_t>(p1) = n4 + 1;
        if (n4 + 1 != 1)
            n5 = n4 + 1;
        else
        {
            at<int32_t>(p1) = n4 + 2;
            n5 = 1;
        }
        at<int32_t>(p2 + 20) = p2;
        at<int32_t>(p2 + 24) = n5;
        lib::EIntr();
        return p2;
    }
L_119a80:;
    lib::EIntr();
    return 0;
}

// sub_00119AC0 (0x119ac0)
int32_t sub_00119AC0(gptr<S0758> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0020;
    float xd{};
    uint32_t nd{};
    gptr<S9501> p3{};
    if (n1 == -2147483622)
    {
        const gptr<S9501> p2 = p1->p_001c;
        if (p2->i32_001c != 0)
            slot::dyn(p2->i32_001c, p2->i32_0020, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x119b5cu);
        slot::iSignalSema(p2->i32_0028, fr, xd, nd, 0x119b6cu);
        p3 = p1->p_001c;
    }
    else if ((uint32_t)-2147483622 < (uint32_t)n1)
    {
        if (n1 == -2147483620)
            p3 = p1->p_001c;
        else if (n1 == -2147483619)
        {
            const gptr<S9501> p4 = p1->p_001c;
            const int32_t n2 = p4->i32_0028;
            p4->i32_002c = p1->i32_0024;
            slot::iSignalSema(n2, fr, xd, nd, 0x119ba4u);
            p3 = p1->p_001c;
        }
        else
            p3 = p1->p_001c;
    }
    else if (n1 == -2147483623)
    {
        const gptr<S9501> p5 = p1->p_001c;
        const int32_t n3 = p5->i32_0028;
        p5->i32_0024 = p1->i32_0024;
        p5->i32_0014 = p1->i32_0028;
        slot::iSignalSema(n3, fr, xd, nd, 0x119b8cu);
        p3 = p1->p_001c;
    }
    else
        p3 = p1->p_001c;
    const int32_t n4 = p3->i32_0008;
    if (n4 >= 0)
        slot::iSignalSema(n4, fr, xd, nd, 0x119bbcu);
    tick(8);
    const int32_t n5 = sub_00119AA0(p3->i32_0000);
    p3->i32_0000 = 0;
    return n5;
}

// sceSifMBindRpc (0x119be0)
int32_t sceSifMBindRpc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::sceSifMBindRpcParam(n1, n2, n3, 2048, 8192, 32, n4, n5, fr, x1, nd, 0x119bf8u);
    r_f0 = x1;
    return n6;
}

// sceMc2Init (0x11a188)
int32_t sceMc2Init(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    uint32_t nd{};
    float xd{};
    if (g::i32_00135630 == 1)
        slot::sceMc2End(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11a1c4u);
    at<int32_t>(fr + 116) = g::a_00138c10;
    g::i32_00151e2c = -1;
    g::i32_00151e20 = -1;
    const int32_t n8 = fr + 96;
    g::i32_00151e24 = -1;
    g::i32_00151e28 = -1;
    at<int32_t>(fr + 104) = 1;
    at<int32_t>(fr + 100) = 127;
    const int32_t n9 = slot::CreateSema(n8, fr, xd, nd, 0x11a208u);
    g::i32_00151e2c = n9;
    if (n9 >= 0)
    {
        at<int32_t>(fr + 104) = 0;
        at<int32_t>(fr + 100) = 127;
        at<int32_t>(fr + 116) = g::a_00138c28;
        const int32_t n10 = slot::CreateSema(n8, fr, xd, nd, 0x11a22cu);
        g::i32_00151e24 = n10;
        if (n10 >= 0)
        {
            at<int32_t>(fr + 100) = 127;
            at<int32_t>(fr + 116) = g::a_00138c40;
            at<int32_t>(fr + 104) = 0;
            const int32_t n11 = slot::CreateSema(n8, fr, xd, nd, 0x11a250u);
            g::i32_00151e28 = n11;
            if (n11 >= 0)
            {
                g::i32_00151904 = 0;
                at<int32_t>(fr + 4) = g::a_0011b458;
                at<int32_t>(fr + 8) = 1384000;
                at<int32_t>(fr + 12) = 49152;
                at<int32_t>(fr + 16) = 1318256;
                at<int32_t>(fr + 32) = g::a_00138c50;
                at<int32_t>(fr + 20) = 1;
                const int32_t n12 = slot::CreateThread(fr, fr, xd, nd, 0x11a2a4u);
                g::i32_00151e20 = n12;
                if (n12 < 0)
                {
                    g::i32_00135630 = 1;
                    slot::sceMc2End(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11a2b4u);
                    return -2130608124;
                }
                const int32_t n13 = slot::_sceMcCoreInit(fr, xd, nd, 0x11a2c8u);
                if (n13 != 0)
                {
                    tick(8);
                    _sceMcpInit();
                    tick(8);
                    _sceMcFatInit();
                    slot::StartThread(g::i32_00151e20, 0, fr, xd, nd, 0x11a300u);
                    g::i32_00135630 = 1;
                    return 0;
                }
            }
        }
    }
    g::i32_00135630 = 1;
    slot::sceMc2End(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11a2d8u);
    return -2130608125;
}

// sceMc2CreateSocket (0x11a408)
int32_t sceMc2CreateSocket(gptr<S0762> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_00135630 != 0)
    {
        if ((uint32_t)(p1->i32_0004 - 2) >= 2u || p1->i32_0008 != 0)
            return -2130640874;
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::_sceMcCoreCreateSocket(p1, fr, xd, nd, 0x11a460u);
        if (n2 >= 0)
        {
            _sceMcFatInit2(n2);
            return slot::_sceMcCoreChangeSocketTypeMc2Dbc(n2, 0, fr, xd, nd, 0x11a488u);
        }
        return -2130640873;
    }
    return -2130608127;
}

// sceMc2DeleteSocket (0x11a498)
int32_t sceMc2DeleteSocket(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, x1, nd, 0x11a4a8u);
    if (n3 >= 0)
    {
        if (g::i32_00135630 != 0)
        {
            if (g::i32_00151904 == 0)
            {
                const int32_t n4 = slot::_sceMcCoreDeleteSocket(n3, fr, x1, nd, 0x11a4f8u);
                r_f0 = x1;
                return n4 != 0 ? 0 : -2130608126;
            }
            r_f0 = x1;
            return -2130640880;
        }
        r_f0 = x1;
        return -2130608127;
    }
    r_f0 = x1;
    return -2130608126;
}

// sceMc2SearchSocket (0x11a518)
int32_t sceMc2SearchSocket(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    if (g::i32_00135630 != 0)
    {
        if (g::i32_00151904 == 0)
        {
            uint32_t nd{};
            float xd{};
            slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11a570u);
            at<int32_t>(fr + 8) = n1;
            at<int32_t>(fr + 12) = n2;
            tick(8);
            const int32_t n3 = sceDbcSearchPortSpecific(fr, fr);
            if (n3 >= 0)
            {
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a5a8u);
                return n3;
            }
            slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a594u);
            return -2130608126;
        }
        return -2130640880;
    }
    return -2130608127;
}

// sceMc2ChangeThreadPriority (0x11a5c8)
int32_t sceMc2ChangeThreadPriority(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 > 0)
    {
        uint32_t nd{};
        float xd{};
        slot::ChangeThreadPriority(g::i32_00151e20, n1, fr, xd, nd, 0x11a5f0u);
        return 0;
    }
    return -2130640874;
}

// sceMc2iChangeThreadPriority (0x11a600)
int32_t sceMc2iChangeThreadPriority(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 > 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iChangeThreadPriority(g::i32_00151e20, n1, fr, xd, nd, 0x11a628u);
        return 0;
    }
    return -2130640874;
}

// sceMc2FormatAsync (0x11a638)
int32_t sceMc2FormatAsync(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11a66cu);
        if (n3 >= 0)
        {
            slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11a68cu);
            if (g::i32_00151904 == 0)
            {
                const int32_t n4 = g::i32_00151e24;
                g::i32_00151900 = n3;
                g::i32_00151904 = 3;
                slot::SignalSema(n4, fr, xd, nd, 0x11a6c8u);
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a6d0u);
                return 0;
            }
            slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a6a8u);
            return -2130640880;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2UnformatAsync (0x11a6e8)
int32_t sceMc2UnformatAsync(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11a71cu);
        if (n3 >= 0)
        {
            slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11a73cu);
            if (g::i32_00151904 == 0)
            {
                const int32_t n4 = g::i32_00151e24;
                g::i32_00151900 = n3;
                g::i32_00151904 = 4;
                slot::SignalSema(n4, fr, xd, nd, 0x11a778u);
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a780u);
                return 0;
            }
            slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a758u);
            return -2130640880;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2GetInfoAsync (0x11a798)
int32_t sceMc2GetInfoAsync(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11a7d4u);
        if (n3 >= 0)
        {
            slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11a7f4u);
            if (g::i32_00151904 == 0)
            {
                g::i32_00151900 = n3;
                const int32_t n4 = g::i32_00151e24;
                g::i32_0015190c = n2;
                g::i32_00151904 = 2;
                slot::SignalSema(n4, fr, xd, nd, 0x11a834u);
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a83cu);
                return 0;
            }
            slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a810u);
            return -2130640880;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2SearchFileAsync (0x11a858)
int32_t sceMc2SearchFileAsync(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 608;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11a8a0u);
        if (n4 >= 0)
        {
            tick(8);
            const uint32_t n5 = lib::strlen(n2);
            if (n5 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11a8e0u);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n4;
                    g::i32_00151904 = 14;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    g::i32_0015190c = n3;
                    slot::SignalSema(g::i32_00151e24, fr, xd, nd, 0x11a92cu);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a934u);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a8fcu);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2GetDirAllAsync (0x11a958)
int32_t sceMc2GetDirAllAsync(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11a98cu);
        if (n3 >= 0)
        {
            slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11a9acu);
            if (g::i32_00151904 == 0)
            {
                const int32_t n4 = g::i32_00151e24;
                g::i32_00151900 = n3;
                g::i32_00151904 = 100;
                slot::SignalSema(n4, fr, xd, nd, 0x11a9e8u);
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a9f0u);
                return 0;
            }
            slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11a9c8u);
            return -2130640880;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2ReadFileAsync (0x11aa08)
int32_t sceMc2ReadFileAsync(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n6 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11aa60u);
        if (n6 >= 0)
        {
            tick(8);
            const uint32_t n7 = lib::strlen(n2);
            if (n7 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11aaa0u);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n6;
                    g::i32_00151904 = 5;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    g::i32_00151914 = n5;
                    const int32_t n8 = g::i32_00151e24;
                    g::i32_0015190c = n3;
                    g::i32_00151910 = n4;
                    slot::SignalSema(n8, fr, xd, nd, 0x11aaf4u);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11aafcu);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11aabcu);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2WriteFileAsync (0x11ab28)
int32_t sceMc2WriteFileAsync(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n6 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11ab80u);
        if (n6 >= 0)
        {
            tick(8);
            const uint32_t n7 = lib::strlen(n2);
            if (n7 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11abc0u);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n6;
                    g::i32_00151904 = 6;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    g::i32_00151914 = n5;
                    const int32_t n8 = g::i32_00151e24;
                    g::i32_0015190c = n3;
                    g::i32_00151910 = n4;
                    slot::SignalSema(n8, fr, xd, nd, 0x11ac14u);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11ac1cu);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11abdcu);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2CreateFileAsync (0x11ac48)
int32_t sceMc2CreateFileAsync(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11ac88u);
        if (n3 >= 0)
        {
            tick(8);
            const uint32_t n4 = lib::strlen(n2);
            if (n4 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11acc8u);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n3;
                    g::i32_00151904 = 7;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    const int32_t n5 = g::i32_00151e24;
                    g::i32_0015190c = 33815;
                    slot::SignalSema(n5, fr, xd, nd, 0x11ad18u);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11ad20u);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11ace4u);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2DeleteAsync (0x11ad40)
int32_t sceMc2DeleteAsync(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11ad7cu);
        if (n3 >= 0)
        {
            tick(8);
            const uint32_t n4 = lib::strlen(n2);
            if (n4 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11adbcu);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n3;
                    g::i32_00151904 = 8;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    slot::SignalSema(g::i32_00151e24, fr, xd, nd, 0x11ae04u);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11ae0cu);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11add8u);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2GetDirAsync (0x11ae28)
int32_t sceMc2GetDirAsync(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11ae88u);
        if (n7 >= 0)
        {
            tick(8);
            const uint32_t n8 = lib::strlen(n2);
            if (n8 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11aec8u);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n7;
                    g::i32_00151904 = 10;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    g::i32_00151918 = n6;
                    const int32_t n9 = g::i32_00151e24;
                    g::i32_0015190c = n3;
                    g::i32_00151910 = n4;
                    g::i32_00151914 = n5;
                    slot::SignalSema(n9, fr, xd, nd, 0x11af20u);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11af28u);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11aee4u);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2MkdirAsync (0x11af58)
int32_t sceMc2MkdirAsync(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11af98u);
        if (n3 >= 0)
        {
            tick(8);
            const uint32_t n4 = lib::strlen(n2);
            if (n4 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11afd8u);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n3;
                    g::i32_00151904 = 11;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    const int32_t n5 = g::i32_00151e24;
                    g::i32_0015190c = 33831;
                    slot::SignalSema(n5, fr, xd, nd, 0x11b028u);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11b030u);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11aff4u);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2ChdirAsync (0x11b050)
int32_t sceMc2ChdirAsync(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11b098u);
        if (n4 >= 0)
        {
            tick(8);
            const uint32_t n5 = lib::strlen(n2);
            if (n5 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11b0d8u);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n4;
                    g::i32_00151904 = 12;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    g::i32_0015190c = n3;
                    slot::SignalSema(g::i32_00151e24, fr, xd, nd, 0x11b124u);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11b12cu);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11b0f4u);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2ChmodAsync (0x11b150)
int32_t sceMc2ChmodAsync(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11b198u);
        if (n4 >= 0)
        {
            tick(8);
            const uint32_t n5 = lib::strlen(n2);
            if (n5 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11b1d8u);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n4;
                    g::i32_00151904 = 13;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    g::i32_0015190c = (uint16_t)n3;
                    slot::SignalSema(g::i32_00151e24, fr, xd, nd, 0x11b224u);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11b22cu);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11b1f4u);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2RenameAsync (0x11b250)
int32_t sceMc2RenameAsync(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11b298u);
        if (n4 >= 0)
        {
            tick(8);
            const uint32_t n5 = lib::strlen(n2);
            if (n5 < 128u)
            {
                tick(8);
                const uint32_t n6 = lib::strlen(n3);
                if (n6 < 128u)
                {
                    slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11b2ecu);
                    if (g::i32_00151904 == 0)
                    {
                        g::i32_00151900 = n4;
                        g::i32_00151904 = 9;
                        tick(8);
                        lib::strcpy(1383708, n2);
                        tick(8);
                        lib::strcpy(1383836, n3);
                        slot::SignalSema(g::i32_00151e24, fr, xd, nd, 0x11b340u);
                        slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11b348u);
                        return 0;
                    }
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11b308u);
                    return -2130640880;
                }
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sceMc2GetEntSpaceAsync (0x11b370)
int32_t sceMc2GetEntSpaceAsync(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (g::i32_00135630 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::_sceMcCoreChangeSocketTypeDbc2Mc(n1, n2, fr, xd, nd, 0x11b3acu);
        if (n3 >= 0)
        {
            tick(8);
            const uint32_t n4 = lib::strlen(n2);
            if (n4 < 128u)
            {
                slot::WaitSema(g::i32_00151e2c, fr, xd, nd, 0x11b3ecu);
                if (g::i32_00151904 == 0)
                {
                    g::i32_00151900 = n3;
                    g::i32_00151904 = 15;
                    tick(8);
                    lib::strcpy(1383708, n2);
                    slot::SignalSema(g::i32_00151e24, fr, xd, nd, 0x11b434u);
                    slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11b43cu);
                    return 0;
                }
                slot::SignalSema(g::i32_00151e2c, fr, xd, nd, 0x11b408u);
                return -2130640880;
            }
            return -2130640805;
        }
        return -2130608126;
    }
    return -2130608127;
}

// sub_0011B670 (0x11b670)
int32_t sub_0011B670(int32_t n1, gptr<S0763> p1, gptr<S0764> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = g::i32_00151904;
    if (n2 != 0)
    {
        if (p1 != 0)
            p1->i32_0000 = n2;
        uint32_t nd{};
        float xd{};
        if (n1 != 0)
        {
            const int32_t n3 = slot::PollSema(g::i32_00151e28, fr, xd, nd, 0x11b6ccu);
            if (n3 < 0)
                return 0;
        }
        else
            slot::WaitSema(g::i32_00151e28, fr, xd, nd, 0x11b6bcu);
        if (p2 != 0)
            p2->i32_0000 = g::i32_00151908;
        if (p1 == 0)
            g::i32_00151904 = 0;
        else
        {
            p1->i32_0000 = g::i32_00151904;
            g::i32_00151904 = 0;
        }
        return 1;
    }
    return -1;
}

// sceMc2CheckAsync (0x11b718)
int32_t sceMc2CheckAsync(gptr<S0763> p1, gptr<S0764> p2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = sub_0011B670(1, p1, p2, fr);
    return n1;
}

// sceMc2Sync (0x11b740)
void sceMc2Sync(gptr<S0763> p1, gptr<S0764> p2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    sub_0011B670(0, p1, p2, fr);
}

// sceMc2GetInfo (0x11b768)
int32_t sceMc2GetInfo(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = sceMc2GetInfoAsync(n1, n2, fr);
    at<int32_t>(fr) = n3;
    if (n3 != 0)
        return n3;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2Format (0x11b7a8)
int32_t sceMc2Format(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = sceMc2FormatAsync(n1, n2, fr);
    at<int32_t>(fr) = n3;
    if (n3 != 0)
        return n3;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2Unformat (0x11b7e8)
int32_t sceMc2Unformat(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = sceMc2UnformatAsync(n1, n2, fr);
    at<int32_t>(fr) = n3;
    if (n3 != 0)
        return n3;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2ReadFile (0x11b828)
int32_t sceMc2ReadFile(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n6 = sceMc2ReadFileAsync(n1, n2, n3, n4, n5, fr);
    at<int32_t>(fr) = n6;
    if (n6 != 0)
        return n6;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2WriteFile (0x11b868)
int32_t sceMc2WriteFile(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n6 = sceMc2WriteFileAsync(n1, n2, n3, n4, n5, fr);
    at<int32_t>(fr) = n6;
    if (n6 != 0)
        return n6;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2CreateFile (0x11b8a8)
int32_t sceMc2CreateFile(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = sceMc2CreateFileAsync(n1, n2, fr);
    at<int32_t>(fr) = n3;
    if (n3 != 0)
        return n3;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2Delete (0x11b8e8)
int32_t sceMc2Delete(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = sceMc2DeleteAsync(n1, n2, fr);
    at<int32_t>(fr) = n3;
    if (n3 != 0)
        return n3;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2Rename (0x11b928)
int32_t sceMc2Rename(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n4 = sceMc2RenameAsync(n1, n2, n3, fr);
    at<int32_t>(fr) = n4;
    if (n4 != 0)
        return n4;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2Mkdir (0x11b968)
int32_t sceMc2Mkdir(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = sceMc2MkdirAsync(n1, n2, fr);
    at<int32_t>(fr) = n3;
    if (n3 != 0)
        return n3;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2Chdir (0x11b9a8)
int32_t sceMc2Chdir(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n4 = sceMc2ChdirAsync(n1, n2, n3, fr);
    at<int32_t>(fr) = n4;
    if (n4 != 0)
        return n4;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2GetDir (0x11b9e8)
int32_t sceMc2GetDir(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n7 = sceMc2GetDirAsync(n1, n2, n3, n4, n5, n6, fr);
    at<int32_t>(fr) = n7;
    if (n7 != 0)
        return n7;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2Chmod (0x11ba28)
int32_t sceMc2Chmod(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n4 = sceMc2ChmodAsync(n1, n2, (uint16_t)n3, fr);
    at<int32_t>(fr) = n4;
    if (n4 != 0)
        return n4;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2SearchFile (0x11ba68)
int32_t sceMc2SearchFile(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n4 = sceMc2SearchFileAsync(n1, n2, n3, fr);
    at<int32_t>(fr) = n4;
    if (n4 != 0)
        return n4;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sceMc2GetEntSpace (0x11baa8)
int32_t sceMc2GetEntSpace(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = sceMc2GetEntSpaceAsync(n1, n2, fr);
    at<int32_t>(fr) = n3;
    if (n3 != 0)
        return n3;
    tick(8);
    sub_0011B670(0, 0, fr, fr);
    return at<int32_t>(fr);
}

// sub_0011BAE8 (0x11bae8)
int32_t sub_0011BAE8(gptr<S0770> p1, int32_t n1)
{
    const int32_t n2 = p1->i8_0000;
    const int32_t n3 = (int8_t)n1;
    int32_t n4{}, n5{};
    if (n2 == 0)
    {
        n4 = p1->u8_0000;
        n5 = p1;
    }
    else
    {
        if (n2 == n3)
        {
            n5 = p1;
            return n5 - (uint32_t)p1;
        }
        n5 = (uint32_t)p1 + 1;
        for (;;)
        {
            const int32_t n6 = at<int8_t>(n5);
            n4 = at<uint8_t>(n5);
            if (n6 == 0 || n6 == n3)
                break;
            n5 += 1;
        }
    }
    if ((int8_t)n4 != n3)
        return -1;
    return n5 - (uint32_t)p1;
}

// sub_0011BB48 (0x11bb48)
int32_t sub_0011BB48(int32_t n1)
{
    const int32_t n2 = lib::strchr(n1, 47);
    if (n2 == 0)
    {
        const uint32_t n3 = lib::strlen(n1);
        if (n3 >= 32u)
            return 0;
        return 1;
    }
    const int32_t n5 = lib::strrchr(n1, 47);
    const uint32_t n6 = lib::strlen(n5 + 1);
    if (n6 < 32u)
        return 1;
    return 0;
}

// sub_0011BBB8 (0x11bbb8)
int32_t sub_0011BBB8(gptr<S0771> p1)
{
    int32_t n1 = p1->u8_0000;
    if (p1->i8_0000 == 0)
        return 1;
    uint32_t p2 = p1;
    for (;;)
    {
        const int32_t n2 = (int8_t)n1;
        if ((n2 == 63 || n2 == 42) || n2 < 32)
            return 0;
        if (at<int8_t>(p2 + 1) == 0)
            return 1;
        n1 = at<uint8_t>(p2 + 1);
        p2 += 1;
    }
}

// sub_0011BC10 (0x11bc10)
int32_t sub_0011BC10(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n4{}, n6{}, n7{}, n8{};
    uint32_t n3{}, n5{};
    n2 = lib::strchr(n1, 47);
    if (n2 == 0)
    {
        n3 = lib::strlen(n1);
        if (n3 >= 32u)
            goto L_11bcb0;
        lib::strcpy(fr, n1);
    }
    else
    {
        n4 = lib::strrchr(n1, 47);
        n5 = lib::strlen(n4 + 1);
        if (n5 >= 32u)
            goto L_11bcb0;
        n6 = lib::strrchr(n1, 47);
        lib::strcpy(fr, n6 + 1);
    }
    n7 = lib::strcmp(fr, g::a_00138cf0);
    if (n7 != 0)
    {
        n8 = lib::strcmp(fr, g::a_00138cf8);
        if (n8 != 0)
            return 1;
    }
L_11bcb0:;
    return 0;
}

// sub_0011BCC8 (0x11bcc8)
int32_t sub_0011BCC8(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1{}, n5{}, p2{}, n9{};
    int32_t n3{}, n4{}, n6{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    p1 = n2;
    for (;;)
    {
        n3 = sub_0011BAE8(n2, 63);
        n4 = sub_0011BAE8(p1, 42);
        if (n3 >= 0 || n4 >= 0)
        {
            if (n3 < 0)
                n5 = n4;
            else if (n4 < 0)
                n5 = n3;
            else
                n5 = n3 >= n4 ? n4 : n3;
            n6 = lib::strncmp(p1, n1, n5);
            if (n6 != 0)
                return 0;
            p2 = p1 + n5;
            n1 += n5;
            if (at<int8_t>(p2) != 63)
            {
                n8 = at<uint8_t>(p2);
                n2 = p2;
            }
            else
            {
                for (;;)
                {
                    if (at<int8_t>(n1) == 0)
                        goto L_11bdc4;
                    if (at<int8_t>(p2 + 1) != 63)
                    {
                        n8 = at<uint8_t>(p2 + 1);
                        n2 = p2 + 1;
                        n1 += 1;
                        break;
                    }
                    n1 += 1;
                    p2 += 1;
                }
            }
            if ((int8_t)n8 != 42)
            {
                p1 = n2;
                continue;
            }
            break;
L_11bdc4:;
            return 1;
        }
        n9 = lib::strcmp(p1, n1);
        return (int32_t)(n9 == 0);
    }
L_11bd78:;
    for (;;)
    {
        n2 += 1;
        for (;;)
        {
            n10 = at<int8_t>(n2);
            n11 = at<uint8_t>(n2);
            if (n10 == 42)
                goto L_11bd78;
            if (n10 != 63)
                break;
            n2 += 1;
        }
        if (n10 == 0)
            goto L_11bdc4;
        n12 = n11 << 24;
        for (;;)
        {
            n13 = sub_0011BAE8(n1, n12 >> 24);
            n14 = n1 + n13;
            if (n13 < 0)
                break;
            n15 = sub_0011BCC8(n14, n2, fr);
            if (n15 == 1)
                goto L_11bdc4;
            n16 = at<uint8_t>(n2);
            n1 = n14 + 1;
            n12 = n16 << 24;
        }
        return 0;
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::sub_00115A30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a30u); e.si(2, nb::sub_00115A30(e.i(29))); }
void sub_00115A30_0x115a30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00115A30(m, c, r); }
void sceDbcEnd_0x115d28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d28u); e.si(2, nb::sceDbcEnd(e.i(29))); }
void sub_00115D70_0x115d70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d70u); float r1; e.si(2, nb::sub_00115D70(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sceDbcSetWorkAddr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115dd0u); nb::sceDbcSetWorkAddr(e.i(4), e.i(29)); }
void sceDbcSetWorkAddr_0x115dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceDbcSetWorkAddr(m, c, r); }
void sceDbcCreateSocket_0x115e40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115e40u); e.si(2, nb::sceDbcCreateSocket(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceDbcDeleteSocket_0x115f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115f70u); e.si(2, nb::sceDbcDeleteSocket(e.i(4), e.i(29))); }
void sceDbcGetDepNumber_0x116030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116030u); e.si(2, nb::sceDbcGetDepNumber(e.i(4), e.i(29))); }
void sceDbcGetConnection_0x1161a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161a0u); e.si(2, nb::sceDbcGetConnection(e.i(4))); }
void sceDbcInitSocket_0x116298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116298u); float r1; e.si(2, nb::sceDbcInitSocket(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceDbcResetSocket_0x116348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116348u); float r1; e.si(2, nb::sceDbcResetSocket(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceDbcGetDeviceStatus_0x1163f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163f8u); float r1; e.si(2, nb::sceDbcGetDeviceStatus(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceDbcSearchPortSpecific_0x1164a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164a8u); e.si(2, nb::sceDbcSearchPortSpecific(e.i(4), e.i(29))); }
void sceDbcSRData_0x116568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116568u); float r1; e.si(2, nb::sceDbcSRData(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void sceDbcSendData_0x1166f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166f8u); float r1; e.si(2, nb::sceDbcSendData(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sceDbcSendData2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116828u); nb::sceDbcSendData2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void sceDbcSendData2_0x116828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceDbcSendData2(m, c, r); }
void sceDbcSendData3_0x1169d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d8u); e.si(2, nb::sceDbcSendData3(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sceDbcReceiveData_0x116b30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116b30u); float r1; e.si(2, nb::sceDbcReceiveData(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sub_00116C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116c58u); nb::sub_00116C58(); }
void sub_00116C58_0x116c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00116C58(m, c, r); }
void _sceCd_cd_callback_0x116ce8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116ce8u); e.si(2, nb::_sceCd_cd_callback(e.i(4), e.i(29))); }
void _sceCd_cd_read_intr_0x116ef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116ef8u); e.si(2, nb::_sceCd_cd_read_intr(e.i(4), e.i(29))); }
void sub_00116FB0_0x116fb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116fb0u); nb::sub_00116FB0(e.i(29)); }
void sub_00117098_0x117098(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x117098u); e.si(2, nb::sub_00117098(e.i(29))); }
void lift_d1::sceCdPOffCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x117138u); nb::sceCdPOffCallback(e.i(4), e.i(5), e.i(29)); }
void sceCdPOffCallback_0x117138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceCdPOffCallback(m, c, r); }
void sub_001171B8_0x1171b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1171b8u); e.si(2, nb::sub_001171B8(e.i(29))); }
void lift_d1::sub_00117210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x117210u); nb::sub_00117210(e.i(29)); }
void sub_00117210_0x117210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00117210(m, c, r); }
void lift_d1::_sceCdSC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x117a00u); e.si(2, nb::_sceCdSC(e.i(4), e.i(5))); }
void _sceCdSC_0x117a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceCdSC(m, c, r); }
void sceCdPowerOff_0x1181d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1181d0u); e.si(2, nb::sceCdPowerOff(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::sub_00118438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118438u); e.si(2, nb::sub_00118438(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void sub_00118438_0x118438(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::sub_00118438(m, c, r); }
void a7ad::sub_00118490(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118490u); e.si(2, nb::sub_00118490(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void sub_00118490_0x118490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::sub_00118490(m, c, r); }
void a6ad::sub_001184E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1184e8u); e.si(2, nb::sub_001184E8(e.i(4), e.i(5), e.i(6), e.i(7))); }
void sub_001184E8_0x1184e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::sub_001184E8(m, c, r); }
void a6ad::sub_00118578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118578u); e.si(2, nb::sub_00118578(e.i(4), e.i(5), e.i(6))); }
void sub_00118578_0x118578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::sub_00118578(m, c, r); }
void sceInetPoll_0x1185a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1185a8u); e.si(2, nb::sceInetPoll(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sceInetName2Address_0x118650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118650u); nb::sceInetName2Address(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.l(11), e.i(29)); }
void sceInetAddress2String_0x118710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118710u); e.si(2, nb::sceInetAddress2String(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sceInetAddress2Name_0x1187a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1187a8u); e.si(2, nb::sceInetAddress2Name(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetCreate_0x118870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118870u); e.si(2, nb::sceInetCreate(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceInetOpen_0x1188e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1188e0u); float r1; e.si(2, nb::sceInetOpen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceInetClose_0x118928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118928u); nb::sceInetClose(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sceInetRecv_0x118970(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118970u); e.si(2, nb::sceInetRecv(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetRecvFrom_0x118a38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118a38u); e.si(2, nb::sceInetRecvFrom(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetSend_0x118b48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118b48u); e.si(2, nb::sceInetSend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void sceInetSendTo_0x118bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118bf8u); e.si(2, nb::sceInetSendTo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetAbort_0x118ce0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118ce0u); float r1; e.si(2, nb::sceInetAbort(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceInetControl_0x118d28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118d28u); e.si(2, nb::sceInetControl(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void sceInetGetInterfaceList_0x118dd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118dd0u); e.si(2, nb::sceInetGetInterfaceList(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetInterfaceControl_0x118e58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118e58u); e.si(2, nb::sceInetInterfaceControl(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void sceInetGetRoutingTable_0x118f00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118f00u); e.si(2, nb::sceInetGetRoutingTable(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetGetNameServers_0x118f98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118f98u); e.si(2, nb::sceInetGetNameServers(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetChangeThreadPriority_0x119020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119020u); float r1; e.si(2, nb::sceInetChangeThreadPriority(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceInetGetLog_0x119068(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119068u); e.si(2, nb::sceInetGetLog(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetAbortLog_0x1190f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1190f8u); float r1; e.si(2, nb::sceInetAbortLog(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceInetCtlUpInterface_0x119138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119138u); nb::sceInetCtlUpInterface(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sceInetCtlDownInterface_0x119180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119180u); float r1; e.si(2, nb::sceInetCtlDownInterface(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceInetCtlSetAutoMode_0x1191c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1191c8u); e.si(2, nb::sceInetCtlSetAutoMode(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetCtlGetState_0x119210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119210u); float r1; e.si(2, nb::sceInetCtlGetState(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceLibnetInitialize_0x119288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119288u); nb::sceLibnetInitialize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.i(29)); }
void sceLibnetTerminate_0x119350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119350u); nb::sceLibnetTerminate(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sceLibnetRegisterHandler_0x1193d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1193d0u); e.si(2, nb::sceLibnetRegisterHandler(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceLibnetUnregisterHandler_0x119410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119410u); float r1; e.si(2, nb::sceLibnetUnregisterHandler(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceLibnetSetConfiguration_0x119450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119450u); e.si(2, nb::sceLibnetSetConfiguration(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_00119498_0x119498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119498u); e.si(2, nb::sub_00119498(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_00119528_0x119528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119528u); e.si(2, nb::sub_00119528(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_00119548_0x119548(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119548u); e.si(2, nb::sub_00119548(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_00119568_0x119568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119568u); e.si(2, nb::sub_00119568(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_00119648_0x119648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119648u); e.si(2, nb::sub_00119648(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sub_00119670_0x119670(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119670u); e.si(2, nb::sub_00119670(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_00119708_0x119708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119708u); e.si(2, nb::sub_00119708(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceLibnetWaitGetInterfaceID_0x119778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119778u); e.si(2, nb::sceLibnetWaitGetInterfaceID(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceLibnetWaitGetAddress_0x119808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119808u); e.si(2, nb::sceLibnetWaitGetAddress(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceLibnetWaitGetInterfaceEvent_0x119840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119840u); float r1; e.si(2, nb::sceLibnetWaitGetInterfaceEvent(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceSifMInitRpc_0x1198b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1198b8u); nb::sceSifMInitRpc(e.i(29)); }
void sub_001199A0_0x1199a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1199a0u); e.si(2, nb::sub_001199A0(e.i(4), e.i(29))); }
void sceSifMExitRpc_0x1199c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1199c8u); e.si(2, nb::sceSifMExitRpc(e.i(29))); }
void sub_001199F8_0x1199f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1199f8u); e.si(2, nb::sub_001199F8(e.i(4))); }
void lift_d1::sub_00119AA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119aa0u); e.si(2, nb::sub_00119AA0(e.i(4))); }
void sub_00119AA0_0x119aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00119AA0(m, c, r); }
void sub_00119AC0_0x119ac0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119ac0u); e.si(2, nb::sub_00119AC0(e.i(4), e.i(29))); }
void sceSifMBindRpc_0x119be0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119be0u); float r1; e.si(2, nb::sceSifMBindRpc(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sceMc2Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a188u); e.si(2, nb::sceMc2Init(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceMc2Init_0x11a188(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2Init(m, c, r); }
void lift_d1::sceMc2CreateSocket(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a408u); e.si(2, nb::sceMc2CreateSocket(e.i(4), e.i(29))); }
void sceMc2CreateSocket_0x11a408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2CreateSocket(m, c, r); }
void sceMc2DeleteSocket_0x11a498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a498u); float r1; e.si(2, nb::sceMc2DeleteSocket(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void sceMc2SearchSocket_0x11a518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a518u); e.si(2, nb::sceMc2SearchSocket(e.i(4), e.i(5), e.i(29))); }
void sceMc2ChangeThreadPriority_0x11a5c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a5c8u); e.si(2, nb::sceMc2ChangeThreadPriority(e.i(4), e.i(29))); }
void sceMc2iChangeThreadPriority_0x11a600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a600u); e.si(2, nb::sceMc2iChangeThreadPriority(e.i(4), e.i(29))); }
void sceMc2FormatAsync_0x11a638(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a638u); e.si(2, nb::sceMc2FormatAsync(e.i(4), e.i(5), e.i(29))); }
void sceMc2UnformatAsync_0x11a6e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a6e8u); e.si(2, nb::sceMc2UnformatAsync(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sceMc2GetInfoAsync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a798u); e.si(2, nb::sceMc2GetInfoAsync(e.i(4), e.i(5), e.i(29))); }
void sceMc2GetInfoAsync_0x11a798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2GetInfoAsync(m, c, r); }
void sceMc2SearchFileAsync_0x11a858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a858u); e.si(2, nb::sceMc2SearchFileAsync(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceMc2GetDirAllAsync_0x11a958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a958u); e.si(2, nb::sceMc2GetDirAllAsync(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sceMc2ReadFileAsync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11aa08u); e.si(2, nb::sceMc2ReadFileAsync(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sceMc2ReadFileAsync_0x11aa08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2ReadFileAsync(m, c, r); }
void sceMc2WriteFileAsync_0x11ab28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11ab28u); e.si(2, nb::sceMc2WriteFileAsync(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sceMc2CreateFileAsync_0x11ac48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11ac48u); e.si(2, nb::sceMc2CreateFileAsync(e.i(4), e.i(5), e.i(29))); }
void sceMc2DeleteAsync_0x11ad40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11ad40u); e.si(2, nb::sceMc2DeleteAsync(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sceMc2GetDirAsync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11ae28u); e.si(2, nb::sceMc2GetDirAsync(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void sceMc2GetDirAsync_0x11ae28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2GetDirAsync(m, c, r); }
void sceMc2MkdirAsync_0x11af58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11af58u); e.si(2, nb::sceMc2MkdirAsync(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sceMc2ChdirAsync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b050u); e.si(2, nb::sceMc2ChdirAsync(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceMc2ChdirAsync_0x11b050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2ChdirAsync(m, c, r); }
void sceMc2ChmodAsync_0x11b150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b150u); e.si(2, nb::sceMc2ChmodAsync(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceMc2RenameAsync_0x11b250(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b250u); e.si(2, nb::sceMc2RenameAsync(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceMc2GetEntSpaceAsync_0x11b370(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b370u); e.si(2, nb::sceMc2GetEntSpaceAsync(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sub_0011B670(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b670u); e.si(2, nb::sub_0011B670(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sub_0011B670_0x11b670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011B670(m, c, r); }
void sceMc2CheckAsync_0x11b718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b718u); e.si(2, nb::sceMc2CheckAsync(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sceMc2Sync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b740u); nb::sceMc2Sync(e.i(4), e.i(5), e.i(29)); }
void sceMc2Sync_0x11b740(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2Sync(m, c, r); }
void lift_d1::sceMc2GetInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b768u); e.si(2, nb::sceMc2GetInfo(e.i(4), e.i(5), e.i(29))); }
void sceMc2GetInfo_0x11b768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2GetInfo(m, c, r); }
void sceMc2Format_0x11b7a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b7a8u); e.si(2, nb::sceMc2Format(e.i(4), e.i(5), e.i(29))); }
void sceMc2Unformat_0x11b7e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b7e8u); e.si(2, nb::sceMc2Unformat(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sceMc2ReadFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b828u); e.si(2, nb::sceMc2ReadFile(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sceMc2ReadFile_0x11b828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2ReadFile(m, c, r); }
void sceMc2WriteFile_0x11b868(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b868u); e.si(2, nb::sceMc2WriteFile(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sceMc2CreateFile_0x11b8a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b8a8u); e.si(2, nb::sceMc2CreateFile(e.i(4), e.i(5), e.i(29))); }
void sceMc2Delete_0x11b8e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b8e8u); e.si(2, nb::sceMc2Delete(e.i(4), e.i(5), e.i(29))); }
void sceMc2Rename_0x11b928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b928u); e.si(2, nb::sceMc2Rename(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceMc2Mkdir_0x11b968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b968u); e.si(2, nb::sceMc2Mkdir(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sceMc2Chdir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b9a8u); e.si(2, nb::sceMc2Chdir(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceMc2Chdir_0x11b9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2Chdir(m, c, r); }
void lift_d1::sceMc2GetDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11b9e8u); e.si(2, nb::sceMc2GetDir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void sceMc2GetDir_0x11b9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2GetDir(m, c, r); }
void sceMc2Chmod_0x11ba28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11ba28u); e.si(2, nb::sceMc2Chmod(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceMc2SearchFile_0x11ba68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11ba68u); e.si(2, nb::sceMc2SearchFile(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceMc2GetEntSpace_0x11baa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11baa8u); e.si(2, nb::sceMc2GetEntSpace(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sub_0011BAE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11bae8u); e.si(2, nb::sub_0011BAE8(e.i(4), e.i(5))); }
void sub_0011BAE8_0x11bae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011BAE8(m, c, r); }
void lift_d1::sub_0011BB48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11bb48u); e.si(2, nb::sub_0011BB48(e.i(4))); }
void sub_0011BB48_0x11bb48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011BB48(m, c, r); }
void lift_d1::sub_0011BBB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11bbb8u); e.si(2, nb::sub_0011BBB8(e.i(4))); }
void sub_0011BBB8_0x11bbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011BBB8(m, c, r); }
void sub_0011BC10_0x11bc10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11bc10u); e.si(2, nb::sub_0011BC10(e.i(4), e.i(29))); }
void lift_d1::sub_0011BCC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11bcc8u); e.si(2, nb::sub_0011BCC8(e.i(4), e.i(5), e.i(29))); }
void sub_0011BCC8_0x11bcc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011BCC8(m, c, r); }
#endif
