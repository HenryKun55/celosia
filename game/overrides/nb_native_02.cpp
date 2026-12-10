// nb_native_02.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// sub_001147C0 (0x1147c0)
int32_t sub_001147C0(gptr<S0638> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1 = p1->i32_0000 & 0x100u;
    if (n1 == 0)
        return n1;
    int32_t n2 = 16777215;
    for (;;)
    {
        if (n2 < 0)
        {
            uint32_t nd{};
            float xd{};
            slot::scePrintf_n1(g::a_001384f0, fr, xd, nd, 0x114800u);
            slot::sceDmaPause(p1, slot::reg(5), slot::reg(6), slot::reg(7), fr, xd, nd, 0x114808u);
        }
        n1 = p1->i32_0000 & 0x100u;
        if (n1 == 0)
            return n1;
        n2 -= 1;
    }
}

// sub_00114830 (0x114830)
int32_t sub_00114830(gptr<S0646> p1, uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const bool b1 = (uint32_t)p1->i32_0010 < n1;
    if (!b1)
        return (int32_t)(b1);
    int32_t n4 = (n2 != 0 ? n2 : 16777216) - 1;
    for (;;)
    {
        if (n4 < 0)
        {
            uint32_t nd{};
            float xd{};
            slot::scePrintf_n1(g::a_001384f0, fr, xd, nd, 0x114880u);
            slot::sceDmaPause(p1, slot::reg(5), slot::reg(6), slot::reg(7), fr, xd, nd, 0x114888u);
        }
        const bool b2 = (uint32_t)p1->i32_0010 < n1;
        if (!b2)
            return (int32_t)(b2);
        n4 -= 1;
    }
}

// scePad2GetButtonInfo (0x1154f8)
int32_t scePad2GetButtonInfo(int32_t n1, uint32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = (n3 << 4) + n1 * 820;
    const uint64_t w1 = at<un64>(p1 + 1357236);
    at<un64>(fr) = at<un64>(p1 + 1357228);
    at<un64>(fr + 8) = w1;
    const int32_t n4 = at<int32_t>(fr + 4);
    if (at<int32_t>(fr) == 0)
        return -1;
    const uint32_t n6 = at<int32_t>(fr + 8);
    if (n4 == 1)
        return (at<uint8_t>(n2 + n6) >> (at<int32_t>(fr + 12) & 0x1fu) & 1) != 0 ? 0 : n4;
    if (n4 == 8)
    {
        const uint32_t n7 = at<int32_t>(fr + 8);
        const uint32_t n8 = at<int32_t>(fr + 12);
        const uint32_t n9 = (uint8_t)(at<uint8_t>(n2 + n7) >> (n8 & 0x1fu));
        int32_t n5{};
        if (n8 == 0)
            n5 = n9;
        else
        {
            at<int32_t>(fr + 8) = n7 + 1;
            n5 = (uint8_t)(n9 | at<uint8_t>(n2 + (n7 + 1)) << (n4 - n8 & 0x1fu));
        }
        return n5;
    }
    return -1;
}

// sub_001155D8 (0x1155d8)
int32_t sub_001155D8(int32_t n1)
{
    uint32_t p1 = at<int32_t>(n1 * 820 + 1357224);
    at<int8_t>(p1) = 0;
    int32_t n2 = 1;
    for (;;)
    {
        at<int32_t>(p1 + 124) = 0;
        at<int8_t>(p1 + 1) = 0;
        at<int8_t>(p1 + 3) = 0;
        at<int8_t>(p1 + 2) = 0;
        at<int32_t>(p1 + 4) = 0;
        const int32_t n3 = lib::memset(p1 + 28, 255, 32);
        if (n2 - 1 < 0)
            return n3;
        at<int8_t>(p1 + 128) = 0;
        p1 += 128;
        n2 -= 1;
    }
}

// sub_00115650 (0x115650)
int32_t sub_00115650(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n2 = sceDbcGetDepNumber(n1, fr);
    if (n2 < 0)
        return n2;
    const uint32_t p1 = n1 * 820;
    at<int32_t>(p1 + 1357220) = n2;
    at<int32_t>(p1 + 1357212) = 1;
    return n2;
}

// sub_001156A8 (0x1156a8)
int32_t sub_001156A8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = at<int32_t>(n1 * 820 + 1357224);
    at<int32_t>(fr + 4) = n2 + 128;
    at<int32_t>(fr) = n2;
    lib::SyncDCache();
    return at<int32_t>(fr + ((int32_t)(at<int32_t>(at<int32_t>(fr) + 124) < at<int32_t>(at<int32_t>(fr + 4) + 124)) << 2));
}

// sub_00115710 (0x115710)
int32_t sub_00115710(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = at<int32_t>(n1 * 820 + 1357224);
    at<int32_t>(fr + 4) = n2 + 128;
    at<int32_t>(fr) = n2;
    lib::SyncDCache();
    return at<int32_t>(fr + ((int32_t)(at<int32_t>(at<int32_t>(fr) + 124) < at<int32_t>(at<int32_t>(fr + 4) + 124)) << 2));
}

// sub_00115778 (0x115778)
int32_t sub_00115778(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = sub_001156A8(n1, fr);
    const int32_t n2 = at<int32_t>(p1 + 124);
    if (n2 != 0)
    {
        const uint32_t p2 = n1 * 820;
        if (n2 != at<int32_t>(p2 + 1357216))
        {
            at<int32_t>(p2 + 1357216) = n2;
            return 1;
        }
    }
    return 0;
}

// sub_001157D8 (0x1157d8)
int32_t sub_001157D8(gptr<S0685> p1, gptr<S0686> p2)
{
    int32_t n1 = p1;
    uint32_t n2 = 0;
    int32_t n3 = 0;
    uint32_t p3 = p2;
    int32_t n4 = 0;
    int32_t n5 = 0;
    for (;;)
    {
        if ((at<uint8_t>(n1) >> (n2 & 0x1fu) & 1) == 0)
        {
            at<int32_t>(p3) = 0;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 12) = 0;
        }
        else
        {
            at<int32_t>(p3) = 1;
            at<int32_t>(p3 + 8) = n4;
            at<int32_t>(p3 + 12) = n5;
            if ((uint32_t)(n3 - 16) < 16u || (uint32_t)(n3 - 35) < 4u)
            {
                at<int32_t>(p3 + 4) = 8;
                n4 += 1;
            }
            else
            {
                at<int32_t>(p3 + 4) = 1;
                if ((n5 + 1 & 7) != 0)
                    n5 += 1;
                else
                {
                    n4 += 1;
                    n5 = 0;
                }
            }
        }
        int32_t n6{};
        if ((n2 + 1 & 7) != 0)
            n6 = n2 + 1;
        else
        {
            n1 += 1;
            n6 = 0;
        }
        if (n3 + 1 >= 40)
            return 1;
        n2 = n6;
        n3 += 1;
        p3 += 16;
    }
}

// scePad2StateIntToStr (0x115888)
int32_t scePad2StateIntToStr(uint32_t n1, int32_t n2)
{
    if (n1 >= 4u)
    {
        at<int8_t>(n2) = g::u8_001385b8;
        return 1310720;
    }
    const int32_t n3 = at<int32_t>((n1 << 2) + 1260024);
    return lib::strcpy(n2, n3);
}

// sceVibGetProfile (0x1158c0)
int32_t sceVibGetProfile(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x1{};
    int32_t n3 = sceDbcReceiveData(n1, (uint32_t)0xffffffff01038002ull, fr, n2, fr, x1);
    if (n3 >= 0)
    {
        n3 = at<int32_t>(fr);
        r_f0 = x1;
        return n3;
    }
    r_f0 = x1;
    return n3;
}

// sceVibSetActParam (0x115940)
void sceVibSetActParam(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    at<int32_t>(fr + 4) = n4;
    at<int32_t>(fr + 48) = 40;
    tick(8);
    lib::memcpy(fr | 8, n5, n4);
    at<int32_t>(fr) = n2;
    tick(8);
    lib::memcpy(n4 + fr + 8, n3, n2);
    tick(8);
    sceDbcSendData2(n1, (((n6 & 0xffffc000u | 0xbu) & 0xffff3fffu | 0x4000u) & 0xff00ffffu | 0x30000u) & 0xffffffu | 0x1000000u, fr + 48, fr, fr);
}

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

// sceDbcInit (0x115a88)
void sceDbcInit(uint32_t sp)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    if (g::i32_00133a28 != 1)
    {
        g::i32_00150dc0 = 0;
        slot::sceSifInitRpc(fr, xd, nd, 0x115adcu);
L_115b0c:;
        for (;;)
        {
            tick(32);
            n1 = slot::sceSifBindRpc(1370368, -2147478784, 0, fr, xd, nd, 0x115b24u);
            if (n1 >= 0)
            {
                if (g::i32_0014e924 == 0)
                {
                    n2 = 65536;
                    for (;;)
                    {
                        tick(32);
                        if (n2 - 1 == -1)
                            goto L_115b0c;
                        n2 -= 1;
                    }
                }
                break;
            }
L_115c90:;
            tick(8);
            sub_00116C58();
            return;
        }
        tick(8);
        n3 = sub_00115A30(fr);
        if (n3 >> 4 == 49)
        {
L_115bac:;
            for (;;)
            {
                tick(32);
                n4 = slot::sceSifBindRpc(1370448, -2147478756, 0, fr, xd, nd, 0x115bc4u);
                if (n4 < 0)
                    goto L_115c90;
                if (g::i32_0014e974 == 0)
                {
                    n5 = 65536;
                    for (;;)
                    {
                        tick(32);
                        if (n5 - 1 == -1)
                            goto L_115bac;
                        n5 -= 1;
                    }
                }
                break;
            }
            n6 = 0;
            n7 = 1370524;
            n8 = 0;
            for (;;)
            {
                tick(32);
L_115c24:;
                for (;;)
                {
                    tick(32);
                    n9 = slot::sceSifBindRpc(n6 + 1370488, n8 - 2147478754, 0, fr, xd, nd, 0x115c34u);
                    if (n9 < 0)
                        goto L_115c90;
                    if (at<int32_t>(n7) == 0)
                    {
                        n10 = 65536;
                        for (;;)
                        {
                            tick(32);
                            if (n10 - 1 == -1)
                                goto L_115c24;
                            n10 -= 1;
                        }
                    }
                    break;
                }
                if (n8 + 1 >= 2)
                    break;
                n6 += 40;
                n7 += 40;
                n8 += 1;
            }
            at<int32_t>(fr + 8) = 1;
            at<int32_t>(fr + 4) = 127;
            at<int32_t>(fr + 20) = g::a_00138630;
            n11 = slot::CreateSema(fr, fr, xd, nd, 0x115c80u);
            g::i32_00150dc0 = n11;
            if (n11 >= 0)
            {
                n12 = 1379772;
                n13 = 15;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(n12) = 0;
                    if (n13 - 1 < 0)
                        break;
                    n12 -= 4;
                    n13 -= 1;
                }
                tick(8);
                sub_00116C58();
                tick(8);
                sceDbcSetWorkAddr(1379584, fr);
                g::i32_00133a28 = 1;
                return;
            }
            return;
        }
        slot::scePrintf_n1(g::a_001385d8, fr, xd, nd, 0x115b5cu);
        slot::scePrintf_n5(g::a_00138600, 3, 16, n3 >> 8, (uint8_t)n3, fr, xd, nd, 0x115b78u);
        return;
    }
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

// _sceCd_cbLoop (0x116d88)
void _sceCd_cbLoop(uint32_t sp)
{
    const uint32_t fr = sp - 160;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::WaitSema(g::i32_00133a60, fr, xd, nd, 0x116de0u);
        int32_t n1{};
        if (g::i32_00133aa0 != -1)
            n1 = g::i32_00133a50;
        else
        {
            g::i32_00133a74 = 0;
            g::i32_00133aa0 = 0;
            g::i32_00133a54 = 0;
            g::i32_00150e14 = 0;
            slot::ExitDeleteThread(fr, xd, nd, 0x116e08u);
            n1 = g::i32_00133a50;
        }
        if (n1 > 0)
            slot::scePrintf_n3(g::a_00138868, g::i32_00150e00, g::i32_00133aa4, fr, xd, nd, 0x116e20u);
        const int32_t n2 = g::i32_00150e00;
        if (n2 != 0 && g::i32_00133aa4 != 0)
            slot::dyn(n2, g::i32_00133aa4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116e48u);
        g::i32_00133a74 = 0;
    }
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

// sceCdChgSys (0x118358)
int32_t sceCdChgSys(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    slot::scePrintf_n1(g::a_00138a98, fr, x1, nd, 0x11836cu);
    r_f0 = x1;
    return 2;
}

// sub_00118380 (0x118380)
int32_t sub_00118380(gptr<S0713> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n5 = n4 + 63 & 0xffffffc0u;
    const int32_t n6 = n3 + 63 & 0xffffffc0u;
    const int32_t n7 = p1->i32_0030;
    if (n7 < n6 || n7 < n5)
    {
        uint32_t nd{};
        float xd{};
        slot::scePrintf_n1(g::a_00138ac0, fr, xd, nd, 0x1183d4u);
        slot::scePrintf_n5(g::a_00138af8, n1, n6, n5, n7, fr, xd, nd, 0x1183f0u);
        return -543;
    }
    at<int32_t>(fr) = 0;
    return sceSifMCallRpc(p1, n1, 0, n2, n6, n2, n5, 0, fr);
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
    tick(8);
    const int32_t n6 = sub_00118380(p1, 20, p2, n4 + 8, n4 | 4, fr);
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
    tick(8);
    const int32_t n7 = sub_00118380(p1, 6, p2, n6 + 20, 20, fr);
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
    tick(8);
    const int32_t n5 = sub_00118380(p1, 7, p2, 20, n2 + 20, fr);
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
    tick(8);
    const int32_t n8 = sub_00118380(p1, 18, p2, 36, n3 + 32, fr);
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
    tick(8);
    const int32_t n3 = sub_00118380(p1, 1, p2, 68, 4, fr);
    if (n3 >= 0)
    {
        const int32_t n4 = p2->p_0000;
        return n4 != 0 ? n4 : -540;
    }
    return -542;
}

// sceInetOpen (0x1188e0)
int32_t sceInetOpen(int32_t n1, gptr<S0724> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    p1->i32_0004 = n3;
    tick(8);
    const int32_t n4 = sub_00118380(n1, 2, p1, 8, 4, fr);
    if (n4 >= 0)
        return p1->i32_0000;
    return -542;
}

// sceInetClose (0x118928)
void sceInetClose(int32_t n1, gptr<S0725> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    p1->i32_0004 = n3;
    tick(8);
    const int32_t n4 = sub_00118380(n1, 3, p1, 8, 4, fr);
    if (n4 >= 0)
        return;
}

// sceInetRecv (0x118970)
int32_t sceInetRecv(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, gptr<S0726> p3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->p_0000 = n1;
    if (p3 == 0)
        p2->i32_0004 = 0;
    else
        p2->i32_0004 = p3->i32_0000;
    p2->i32_000c = n4;
    p2->i32_0008 = n3;
    tick(8);
    const int32_t n5 = sub_00118380(p1, 4, p2, 16, n3 + 8, fr);
    int32_t n6{};
    if (n5 >= 0)
    {
        n6 = p2->p_0000;
        if (n6 < 0)
            return n6;
        int32_t n7{};
        if (p3 == 0)
            n7 = p2->p_0000;
        else
        {
            p3->i32_0000 = p2->i32_0004;
            n7 = p2->p_0000;
        }
        tick(8);
        n6 = sub_00118490(p1, n2, p2, 2, n7);
        if (n6 >= 0)
            n6 = p2->p_0000;
    }
    else
        n6 = -542;
    return n6;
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
    tick(8);
    const int32_t n6 = sub_00118380(p1, 13, p2, 16, n3 + 28, fr);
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
    tick(8);
    const int32_t n6 = sub_00118380(p1, 5, p2, n3 + 16, 8, fr);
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
    tick(8);
    const int32_t n8 = sub_00118380(p1, 14, p2, n3 + 36, 8, fr);
    if (n8 < 0)
        return -542;
    if (p3 == 0)
        return p2->p_0000;
    p3->i32_0000 = p2->i32_0004;
    return p2->p_0000;
}

// sceInetAbort (0x118ce0)
int32_t sceInetAbort(int32_t n1, gptr<S0729> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    p1->i32_0004 = n3;
    tick(8);
    const int32_t n4 = sub_00118380(n1, 15, p1, 8, 4, fr);
    if (n4 >= 0)
        return p1->i32_0000;
    return -542;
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
    tick(8);
    const int32_t n6 = sub_00118380(p1, 19, p2, n4 + 12, n4 + 12, fr);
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
int32_t sceInetGetInterfaceList(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    p2->p_0000 = n2;
    tick(8);
    const int32_t n3 = sub_00118380(p1, 8, p2, 4, (n2 << 2) + 4, fr);
    if (n3 >= 0)
    {
        const int32_t n4 = p2->p_0000;
        if (n4 < 0)
            return n4;
        tick(8);
        const int32_t n5 = sub_00118490(p1, n1, p2, 1, n4 << 2);
        if (n5 >= 0)
            return p2->p_0000;
        return n5;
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
    tick(8);
    const int32_t n6 = sub_00118380(p1, 9, p2, n4 + 12, n4 + 12, fr);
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
int32_t sceInetGetRoutingTable(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->p_0000 = n2;
    tick(8);
    const int32_t n3 = sub_00118380(p1, 10, p2, 4, n2 * 72 | 4, fr);
    if (n3 >= 0)
    {
        const int32_t n4 = p2->p_0000;
        if (n4 < 0)
            return n4;
        tick(8);
        const int32_t n5 = sub_00118490(p1, n1, p2, 1, n4 * 72);
        if (n5 >= 0)
            return p2->p_0000;
        return n5;
    }
    return -542;
}

// sceInetGetNameServers (0x118f98)
int32_t sceInetGetNameServers(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    p2->p_0000 = n2;
    tick(8);
    const int32_t n3 = sub_00118380(p1, 11, p2, 4, n2 << 4 | 4, fr);
    if (n3 >= 0)
    {
        const int32_t n4 = p2->p_0000;
        if (n4 < 0)
            return n4;
        tick(8);
        const int32_t n5 = sub_00118490(p1, n1, p2, 1, n4 << 4);
        if (n5 >= 0)
            return p2->p_0000;
        return n5;
    }
    return -542;
}

// sceInetChangeThreadPriority (0x119020)
int32_t sceInetChangeThreadPriority(int32_t n1, gptr<S0730> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    tick(8);
    const int32_t n3 = sub_00118380(n1, 12, p1, 4, 4, fr);
    if (n3 >= 0)
        return p1->i32_0000;
    return -542;
}

// sceInetGetLog (0x119068)
int32_t sceInetGetLog(gptr<S0714> p1, gptr<S0715> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p2->i32_0004 = n3;
    p2->p_0000 = n2;
    tick(8);
    const int32_t n4 = sub_00118380(p1, 17, p2, 8, n2 + 4, fr);
    if (n4 >= 0)
    {
        tick(8);
        const int32_t n5 = sub_00118490(p1, n1, p2, 1, n2);
        if (n5 >= 0)
            return p2->p_0000;
        return n5;
    }
    return -542;
}

// sceInetAbortLog (0x1190f8)
int32_t sceInetAbortLog(int32_t n1, gptr<S0731> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n2 = sub_00118380(n1, 16, p1, 0, 4, fr);
    if (n2 >= 0)
        return p1->i32_0000;
    return -542;
}

// sceInetCtlUpInterface (0x119138)
void sceInetCtlUpInterface(int32_t n1, gptr<S0732> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    tick(8);
    const int32_t n3 = sub_00118380(n1, 50, p1, 4, 4, fr);
    if (n3 >= 0)
        return;
}

// sceInetCtlDownInterface (0x119180)
int32_t sceInetCtlDownInterface(int32_t n1, gptr<S0733> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    tick(8);
    const int32_t n3 = sub_00118380(n1, 51, p1, 4, 4, fr);
    if (n3 >= 0)
        return p1->i32_0000;
    return -542;
}

// sceInetCtlSetAutoMode (0x1191c8)
int32_t sceInetCtlSetAutoMode(int32_t n1, gptr<S0734> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    tick(8);
    const int32_t n3 = sub_00118380(n1, 52, p1, 4, 4, fr);
    if (n3 >= 0)
        return p1->i32_0000;
    return -542;
}

// sceInetCtlGetState (0x119210)
int32_t sceInetCtlGetState(int32_t n1, gptr<S0735> p1, int32_t n2, gptr<S0736> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = n2;
    if (p2 == 0)
        p1->i32_0004 = 0;
    else
        p1->i32_0004 = p2->i32_0000;
    tick(8);
    const int32_t n3 = sub_00118380(n1, 53, p1, 8, 8, fr);
    if (n3 < 0)
        return -542;
    if (p2 == 0)
        return p1->i32_0000;
    p2->i32_0000 = p1->i32_0004;
    return p1->i32_0000;
}

// sceLibnetInitialize (0x119288)
void sceLibnetInitialize(gptr<S0737> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd{};
    int32_t n4{}, n5{};
    if (n1 < 256 || !(n1 == (n1 + 63 & 0xffffffc0u)))
        return;
L_1192fc:;
    for (;;)
    {
        tick(32);
        tick(8);
        n4 = sceSifMBindRpcParam(p1, -2147479039, 0, n1, n2, n3, fr, xd);
        if (n4 < 0)
            return;
        if (p1->i32_0024 == 0)
        {
            n5 = 65536;
            for (;;)
            {
                tick(32);
                if (n5 - 1 == -1)
                    goto L_1192fc;
                n5 -= 1;
            }
        }
        break;
    }
}

// sceLibnetTerminate (0x119350)
void sceLibnetTerminate(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{};
L_119394:;
    for (;;)
    {
        tick(32);
        tick(8);
        n2 = sceSifMUnBindRpc(n1, 0, fr);
        if (n2 >= 0)
        {
            if (n2 != 1)
            {
                n3 = 65536;
                for (;;)
                {
                    tick(32);
                    if (n3 - 1 == -1)
                        goto L_119394;
                    n3 -= 1;
                }
            }
            break;
        }
        return;
    }
}

// sceLibnetRegisterHandler (0x1193d0)
int32_t sceLibnetRegisterHandler(int32_t n1, gptr<S0738> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n2 = sub_00118380(n1, 30, p1, 0, 4, fr);
    if (n2 >= 0)
        return p1->i32_0000;
    return -542;
}

// sceLibnetUnregisterHandler (0x119410)
int32_t sceLibnetUnregisterHandler(int32_t n1, gptr<S0739> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n2 = sub_00118380(n1, 31, p1, 0, 4, fr);
    if (n2 >= 0)
        return p1->i32_0000;
    return -542;
}

// sceLibnetSetConfiguration (0x119450)
int32_t sceLibnetSetConfiguration(int32_t n1, gptr<S0740> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = n2;
    tick(8);
    const int32_t n3 = sub_00118380(n1, 32, p1, 4, 4, fr);
    if (n3 >= 0)
        return p1->i32_0000;
    return -542;
}

// sub_00119498 (0x119498)
int32_t sub_00119498(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n4 = sub_00118380(n1, n3, p1, 0, (n2 << 2) + 4, fr);
    if (n4 < 0)
        return -542;
    if (n2 <= 0)
        return p1->i32_0000;
    int32_t n6 = (uint32_t)p1 + 4;
    int32_t n7 = p2;
    for (;;)
    {
        tick(32);
        at<int32_t>(n7) = at<int32_t>(n6);
        if (n2 - 1 == 0)
            break;
        n6 += 4;
        n2 -= 1;
        n7 += 4;
    }
    return p1->i32_0000;
}

// sub_00119528 (0x119528)
int32_t sub_00119528(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n3 = sub_00119498(n1, p1, p2, n2, 33, fr);
    return n3;
}

// sub_00119548 (0x119548)
int32_t sub_00119548(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n3 = sub_00119498(n1, p1, p2, n2, 34, fr);
    return n3;
}

// sub_00119568 (0x119568)
int32_t sub_00119568(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, uint32_t sp)
{
    const uint32_t fr = sp - 1152;
    int32_t n2{}, n3{}, n4{}, n5{};
    uint32_t n6{};
    tick(8);
    n2 = sceInetGetInterfaceList(n1, p1, fr, 256, fr);
    if (n2 >= 0)
    {
        if (n2 != 0)
        {
            n3 = 0;
            n4 = fr;
            while (n3 < n2)
            {
                tick(32);
                tick(8);
                n5 = sceInetInterfaceControl(n1, p1, at<int32_t>(n4), 8, fr + 1024, 4, fr);
                n6 = at<int32_t>(fr + 1024);
                if (n5 < 0)
                    goto L_1195ac;
                if ((n6 & 2) != 0)
                    break;
                n3 += 1;
                n4 += 4;
            }
            if (n3 != n2)
            {
                p2->i32_0000 = at<int32_t>(fr + (n3 << 2));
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
int32_t sub_00119670(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n4 = sub_00119568(n1, p1, p2, fr);
    int32_t n5{};
    if (n4 >= 0)
        n5 = p2->i32_0000;
    else
    {
        tick(8);
        const int32_t n6 = sub_00119548(n1, p1, p2, n2, fr);
        if (n6 < 0)
            return n6;
        n5 = p2->i32_0000;
    }
    tick(8);
    const int32_t n7 = sub_00119648(n1, p1, n5, n3, fr);
    return -1 < n7 ? 0 : n7;
}

// sub_00119708 (0x119708)
int32_t sub_00119708(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n4 = sub_00119548(n1, p1, p2, n2, fr);
    if (n4 < 0)
        return n4;
    tick(8);
    const int32_t n5 = sub_00119648(n1, p1, p2->i32_0000, n3, fr);
    return -1 < n5 ? 0 : n5;
}

// sceLibnetWaitGetInterfaceID (0x119778)
int32_t sceLibnetWaitGetInterfaceID(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n4{};
    if (p2 != 0)
    {
        tick(8);
        const int32_t n3 = sub_00119568(n1, p1, p2, fr);
        if (n3 >= 0)
            n4 = 0;
        else
        {
            tick(8);
            n4 = sub_00119528(n1, p1, p2, n2, fr);
            if (n4 < 0)
                return n4;
            n4 = 0;
        }
    }
    else
        n4 = -540;
    return n4;
}

// sceLibnetWaitGetAddress (0x119808)
int32_t sceLibnetWaitGetAddress(int32_t n1, gptr<S0742> p1, gptr<S0743> p2, int32_t n2, int32_t n3, uint32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n5{};
    if ((n4 & 2) == 0)
    {
        tick(8);
        n5 = sub_00119708(n1, p1, p2, n2, n3, fr);
        return n5;
    }
    tick(8);
    n5 = sub_00119670(n1, p1, p2, n2, n3, fr);
    return n5;
}

// sceLibnetWaitGetInterfaceEvent (0x119840)
int32_t sceLibnetWaitGetInterfaceEvent(int32_t n1, gptr<S0754> p1, gptr<S0755> p2, gptr<S0756> p3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n2 = sub_00118380(n1, 35, p1, 0, 12, fr);
    if (n2 < 0)
        return -542;
    if (p2 != 0)
        p2->i32_0000 = p1->i32_0004;
    if (p3 == 0)
        return p1->i32_0000;
    p3->i32_0000 = p1->i32_0008;
    return p1->i32_0000;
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
int32_t sceSifMBindRpc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n4 = sceSifMBindRpcParam(n1, n2, n3, 2048, 8192, 32, fr, x1);
    r_f0 = x1;
    return n4;
}

// sceSifMBindRpcParam (0x119c08)
int32_t sceSifMBindRpcParam(gptr<S0759> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float x1{};
    if (n2 == 0)
    {
        at<int32_t>(fr + 8) = 1;
        at<int32_t>(fr + 20) = g::a_00138b50;
        at<int32_t>(fr + 4) = 1;
        const int32_t n6 = slot::CreateSema(fr, fr, x1, nd, 0x119c78u);
        p1->i32_0028 = n6;
        if (p1->i32_0028 < 0)
        {
            r_f0 = x1;
            return -3;
        }
        float xd{};
        slot::WaitSema(p1->i32_0028, fr, xd, nd, 0x119c94u);
        p1->i32_0010 = n1;
        p1->i32_0024 = 0;
        p1->i32_0030 = n3;
        p1->i32_0034 = n4;
        p1->i32_0038 = n5;
        tick(8);
        const uint32_t p2 = sub_001199F8(1382592);
        if (p2 != 0)
        {
            const int32_t n8 = at<int32_t>(p2 + 24);
            p1->i32_0000 = p2;
            p1->i32_0004 = n8;
            at<int32_t>(p2 + 32) = n1;
            at<int32_t>(p2 + 36) = n3;
            at<int32_t>(p2 + 40) = n4;
            at<int32_t>(p2 + 44) = n5;
            at<int32_t>(p2 + 20) = p2;
            at<int32_t>(p2 + 28) = p1;
            at<int32_t>(fr + 4) = 1;
            at<int32_t>(fr + 20) = g::a_00138b60;
            at<int32_t>(fr + 8) = 0;
            const int32_t n9 = slot::CreateSema(fr, fr, xd, nd, 0x119d10u);
            p1->i32_0008 = n9;
            const int32_t n10 = p1->i32_0008;
            if (n10 >= 0)
            {
                const int32_t n11 = slot::sceSifSendCmd(-2147483623, p2, 64, 0, fr, xd, nd, 0x119d58u);
                if (n11 != 0)
                {
                    slot::WaitSema(n10, fr, xd, nd, 0x119d8cu);
                    slot::DeleteSema(n10, fr, x1, nd, 0x119d94u);
                    if (p1->i32_0024 != 0)
                    {
                        r_f0 = x1;
                        return 0;
                    }
                    slot::DeleteSema(p1->i32_0028, fr, x1, nd, 0x119dacu);
                    r_f0 = x1;
                    return 0;
                }
                tick(8);
                sub_00119AA0(p2);
                slot::DeleteSema(n10, fr, xd, nd, 0x119d70u);
                slot::DeleteSema(p1->i32_0028, fr, x1, nd, 0x119d7cu);
                r_f0 = x1;
                return -2;
            }
            tick(8);
            sub_00119AA0(p2);
            slot::DeleteSema(p1->i32_0028, fr, x1, nd, 0x119d34u);
            r_f0 = x1;
            return -3;
        }
        slot::DeleteSema(p1->i32_0028, fr, x1, nd, 0x119cccu);
        r_f0 = x1;
        return -1;
    }
    slot::scePrintf_n1(g::a_00138b28, fr, x1, nd, 0x119c50u);
    r_f0 = x1;
    return -1;
}

// sceSifMUnBindRpc (0x119dd8)
int32_t sceSifMUnBindRpc(gptr<S0760> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    if (n1 == 0)
    {
        slot::WaitSema(p1->i32_0028, fr, xd, nd, 0x119e18u);
        tick(8);
        const uint32_t p2 = sub_001199F8(1382592);
        if (p2 == 0)
            return -1;
        const int32_t n3 = at<int32_t>(p2 + 24);
        p1->i32_0000 = p2;
        p1->i32_0004 = n3;
        at<int32_t>(p2 + 20) = p2;
        const int32_t n4 = p1->i32_0010;
        at<int32_t>(p2 + 28) = p1;
        at<int32_t>(p2 + 32) = n4;
        at<int32_t>(p2 + 36) = p1->i32_0024;
        at<int32_t>(fr + 20) = g::a_00138b70;
        at<int32_t>(fr + 8) = 0;
        at<int32_t>(fr + 4) = 1;
        const int32_t n5 = slot::CreateSema(fr, fr, xd, nd, 0x119e74u);
        p1->i32_0008 = n5;
        const int32_t n6 = p1->i32_0008;
        if (n6 >= 0)
        {
            const int32_t n7 = slot::sceSifSendCmd(-2147483619, p2, 64, 0, fr, xd, nd, 0x119eb0u);
            if (n7 != 0)
            {
                slot::WaitSema(n6, fr, xd, nd, 0x119ed8u);
                slot::DeleteSema(n6, fr, xd, nd, 0x119ee0u);
                if (p1->i32_002c == 1)
                    slot::DeleteSema(p1->i32_0028, fr, xd, nd, 0x119ef4u);
                return p1->i32_002c;
            }
            tick(8);
            sub_00119AA0(p2);
            slot::DeleteSema(n6, fr, xd, nd, 0x119ec8u);
            return -2;
        }
        tick(8);
        sub_00119AA0(p2);
        return -3;
    }
    slot::scePrintf_n1(g::a_00138b28, fr, xd, nd, 0x119e04u);
    return -1;
}

// sceSifMCallRpc (0x119f18)
int32_t sceSifMCallRpc(gptr<S0761> p1, int32_t n1, uint32_t n2, uint32_t n3, int32_t n4, uint32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    if (n2 == 0)
    {
        slot::WaitSema(p1->i32_0028, fr, xd, nd, 0x119f84u);
        int32_t n14{}, n15{};
        if ((n3 & 0x3fu) == 0)
        {
            if ((n5 & 0x3fu) == 0)
            {
                tick(8);
                const uint32_t p2 = sub_001199F8(1382592);
                if (p2 == 0)
                    return -1;
                const int32_t n9 = at<int32_t>(p2 + 24);
                p1->i32_0020 = at<int32_t>(sp);
                p1->i32_0004 = n9;
                p1->i32_0000 = p2;
                p1->i32_001c = n7;
                p1->i32_0018 = 1318256;
                at<int32_t>(p2 + 32) = n1;
                at<int32_t>(p2 + 20) = p2;
                at<int32_t>(p2 + 36) = n4;
                at<int32_t>(p2 + 40) = n5;
                at<int32_t>(p2 + 44) = n6;
                at<int32_t>(p2 + 28) = p1;
                at<int32_t>(p2 + 52) = p1->i32_0024;
                int32_t n10{};
                if (n3 != n5)
                {
                    if (n4 > 0)
                        slot::sceSifWriteBackDCache(fr, xd, nd, 0x11a058u);
                    if (n6 > 0)
                        slot::sceSifWriteBackDCache(fr, xd, nd, 0x11a068u);
                    n10 = n2 & 1;
                }
                else
                {
                    slot::sceSifWriteBackDCache(fr, xd, nd, 0x11a040u);
                    n10 = n2 & 1;
                }
                if (n10 == 0)
                {
                    at<int32_t>(fr + 8) = 0;
                    at<int32_t>(fr + 20) = g::a_00138c00;
                    at<int32_t>(fr + 4) = 1;
                    const int32_t n11 = slot::CreateSema(fr, fr, xd, nd, 0x11a0e4u);
                    p1->i32_0008 = n11;
                    if (n11 >= 0)
                    {
                        at<int32_t>(p2 + 48) = 1;
                        const int32_t n12 = slot::sceSifSendCmd(-2147483622, p2, 64, n3, fr, xd, nd, 0x11a124u);
                        if (n12 != 0)
                        {
                            slot::WaitSema(n11, fr, xd, nd, 0x11a14cu);
                            slot::DeleteSema(n11, fr, xd, nd, 0x11a154u);
                            return 0;
                        }
                        tick(8);
                        sub_00119AA0(p2);
                        slot::DeleteSema(n11, fr, xd, nd, 0x11a13cu);
                        return -2;
                    }
                    tick(8);
                    sub_00119AA0(p2);
                    return -3;
                }
                if (n7 != 0)
                    at<int32_t>(p2 + 48) = 1;
                else
                    at<int32_t>(p2 + 48) = 0;
                p1->i32_0008 = -1;
                const int32_t n13 = slot::sceSifSendCmd(-2147483622, p2, 64, n3, fr, xd, nd, 0x11a0b0u);
                if (n13 != 0)
                    return 0;
                tick(8);
                sub_00119AA0(p2);
                return -2;
            }
            n14 = g::a_00138bc8;
            n15 = n5;
        }
        else
        {
            n14 = g::a_00138b80;
            n15 = n3;
        }
        slot::scePrintf_n3(n14, g::a_00138bb8, n15, fr, xd, nd, 0x119fc8u);
        return -1;
    }
    slot::scePrintf_n1(g::a_00138b28, fr, xd, nd, 0x119f74u);
    return -1;
}

// sceMc2Init (0x11a188)
int32_t sceMc2Init(uint32_t sp)
{
    const uint32_t fr = sp - 256;
    if (g::i32_00135630 == 1)
    {
        tick(8);
        sceMc2End(fr);
    }
    at<int32_t>(fr + 116) = g::a_00138c10;
    g::i32_00151e2c = -1;
    g::i32_00151e20 = -1;
    g::i32_00151e24 = -1;
    g::i32_00151e28 = -1;
    at<int32_t>(fr + 104) = 1;
    at<int32_t>(fr + 100) = 127;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::CreateSema(fr + 96, fr, xd, nd, 0x11a208u);
    g::i32_00151e2c = n1;
    if (n1 >= 0)
    {
        at<int32_t>(fr + 104) = 0;
        at<int32_t>(fr + 100) = 127;
        at<int32_t>(fr + 116) = g::a_00138c28;
        const int32_t n2 = slot::CreateSema(fr + 96, fr, xd, nd, 0x11a22cu);
        g::i32_00151e24 = n2;
        if (n2 >= 0)
        {
            at<int32_t>(fr + 100) = 127;
            at<int32_t>(fr + 116) = g::a_00138c40;
            at<int32_t>(fr + 104) = 0;
            const int32_t n3 = slot::CreateSema(fr + 96, fr, xd, nd, 0x11a250u);
            g::i32_00151e28 = n3;
            if (n3 >= 0)
            {
                g::i32_00151904 = 0;
                at<int32_t>(fr + 4) = g::a_0011b458;
                at<int32_t>(fr + 8) = 1384000;
                at<int32_t>(fr + 12) = 49152;
                at<int32_t>(fr + 16) = 1318256;
                at<int32_t>(fr + 32) = g::a_00138c50;
                at<int32_t>(fr + 20) = 1;
                const int32_t n4 = slot::CreateThread(fr, fr, xd, nd, 0x11a2a4u);
                g::i32_00151e20 = n4;
                if (n4 < 0)
                {
                    g::i32_00135630 = 1;
                    tick(8);
                    sceMc2End(fr);
                    return -2130608124;
                }
                const int32_t n5 = slot::_sceMcCoreInit(fr, xd, nd, 0x11a2c8u);
                if (n5 != 0)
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
    tick(8);
    sceMc2End(fr);
    return -2130608125;
}

// sceMc2End (0x11a330)
int32_t sceMc2End(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_00135630 != 0)
    {
        if (g::i32_00151904 != 0)
        {
            tick(8);
            sceMc2Sync(0, 0, fr);
        }
        const int32_t n1 = g::i32_00151e20;
        uint32_t nd{};
        float xd{};
        if (n1 >= 0)
        {
            const int32_t n2 = slot::TerminateThread(n1, fr, xd, nd, 0x11a388u);
            if (n2 < 0)
                slot::scePrintf_n1(g::a_00138c68, fr, xd, nd, 0x11a398u);
            slot::DeleteThread(g::i32_00151e20, fr, xd, nd, 0x11a3a0u);
        }
        const int32_t n3 = g::i32_00151e24;
        int32_t n4{};
        if (n3 < 0)
            n4 = g::i32_00151e28;
        else
        {
            slot::DeleteSema(n3, fr, xd, nd, 0x11a3b8u);
            n4 = g::i32_00151e28;
        }
        if (n4 >= 0)
            slot::DeleteSema(n4, fr, xd, nd, 0x11a3ccu);
        const int32_t n5 = g::i32_00151e2c;
        if (n5 >= 0)
            slot::DeleteSema(n5, fr, xd, nd, 0x11a3e4u);
        slot::_sceMcCoreEnd(fr, xd, nd, 0x11a3ecu);
        g::i32_00135630 = 0;
        return 0;
    }
    return -2130608127;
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

}

#ifndef NB_UNITTEST // the function table's entries
void sub_001147C0_0x1147c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147c0u); e.si(2, nb::sub_001147C0(e.i(4), e.i(29))); }
void sub_00114830_0x114830(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114830u); e.si(2, nb::sub_00114830(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::sub_001148B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1148b8u); e.si(2, nb::sub_001148B8(e.i(4))); }
void sub_001148B8_0x1148b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001148B8(m, c, r); }
void lift_d1::scePad2GetButtonInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1154f8u); e.si(2, nb::scePad2GetButtonInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void scePad2GetButtonInfo_0x1154f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scePad2GetButtonInfo(m, c, r); }
void a7ad::sub_001155D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1155d8u); e.si(2, nb::sub_001155D8(e.i(4))); }
void sub_001155D8_0x1155d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::sub_001155D8(m, c, r); }
void sub_00115650_0x115650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115650u); e.si(2, nb::sub_00115650(e.i(4), e.i(29))); }
void sub_001156A8_0x1156a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156a8u); e.si(2, nb::sub_001156A8(e.i(4), e.i(29))); }
void sub_00115710_0x115710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115710u); e.si(2, nb::sub_00115710(e.i(4), e.i(29))); }
void sub_00115778_0x115778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115778u); e.si(2, nb::sub_00115778(e.i(4), e.i(29))); }
void lift_d1::sub_001157D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1157d8u); e.si(2, nb::sub_001157D8(e.i(4), e.i(5))); }
void sub_001157D8_0x1157d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001157D8(m, c, r); }
void a6ad::scePad2StateIntToStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115888u); e.si(2, nb::scePad2StateIntToStr(e.i(4), e.i(5))); }
void scePad2StateIntToStr_0x115888(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::scePad2StateIntToStr(m, c, r); }
void sceVibGetProfile_0x1158c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158c0u); float r1; e.si(2, nb::sceVibGetProfile(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sceVibSetActParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115940u); nb::sceVibSetActParam(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(20), e.i(29)); }
void sceVibSetActParam_0x115940(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceVibSetActParam(m, c, r); }
void lift_d1::sub_00115A30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a30u); e.si(2, nb::sub_00115A30(e.i(29))); }
void sub_00115A30_0x115a30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00115A30(m, c, r); }
void lift_d1::sceDbcInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a88u); nb::sceDbcInit(e.i(29)); }
void sceDbcInit_0x115a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceDbcInit(m, c, r); }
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
void _sceCd_cbLoop_0x116d88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116d88u); nb::_sceCd_cbLoop(e.i(29)); }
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
void sceCdChgSys_0x118358(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118358u); float r1; e.si(2, nb::sceCdChgSys(e.i(29), r1)); e.sf(0, r1); }
void sub_00118380_0x118380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118380u); e.si(2, nb::sub_00118380(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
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
void sceInetOpen_0x1188e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1188e0u); e.si(2, nb::sceInetOpen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceInetClose_0x118928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118928u); nb::sceInetClose(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void sceInetRecv_0x118970(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118970u); e.si(2, nb::sceInetRecv(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void sceInetRecvFrom_0x118a38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118a38u); e.si(2, nb::sceInetRecvFrom(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetSend_0x118b48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118b48u); e.si(2, nb::sceInetSend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void sceInetSendTo_0x118bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118bf8u); e.si(2, nb::sceInetSendTo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sceInetAbort_0x118ce0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118ce0u); e.si(2, nb::sceInetAbort(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceInetControl_0x118d28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118d28u); e.si(2, nb::sceInetControl(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void sceInetGetInterfaceList_0x118dd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118dd0u); e.si(2, nb::sceInetGetInterfaceList(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceInetInterfaceControl_0x118e58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118e58u); e.si(2, nb::sceInetInterfaceControl(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void sceInetGetRoutingTable_0x118f00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118f00u); e.si(2, nb::sceInetGetRoutingTable(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceInetGetNameServers_0x118f98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x118f98u); e.si(2, nb::sceInetGetNameServers(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceInetChangeThreadPriority_0x119020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119020u); e.si(2, nb::sceInetChangeThreadPriority(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceInetGetLog_0x119068(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119068u); e.si(2, nb::sceInetGetLog(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sceInetAbortLog_0x1190f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1190f8u); e.si(2, nb::sceInetAbortLog(e.i(4), e.i(5), e.i(29))); }
void sceInetCtlUpInterface_0x119138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119138u); nb::sceInetCtlUpInterface(e.i(4), e.i(5), e.i(6), e.i(29)); }
void sceInetCtlDownInterface_0x119180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119180u); e.si(2, nb::sceInetCtlDownInterface(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceInetCtlSetAutoMode_0x1191c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1191c8u); e.si(2, nb::sceInetCtlSetAutoMode(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sceInetCtlGetState_0x119210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119210u); e.si(2, nb::sceInetCtlGetState(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceLibnetInitialize_0x119288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119288u); nb::sceLibnetInitialize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void sceLibnetTerminate_0x119350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119350u); nb::sceLibnetTerminate(e.i(4), e.i(29)); }
void sceLibnetRegisterHandler_0x1193d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1193d0u); e.si(2, nb::sceLibnetRegisterHandler(e.i(4), e.i(5), e.i(29))); }
void sceLibnetUnregisterHandler_0x119410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119410u); e.si(2, nb::sceLibnetUnregisterHandler(e.i(4), e.i(5), e.i(29))); }
void sceLibnetSetConfiguration_0x119450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119450u); e.si(2, nb::sceLibnetSetConfiguration(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sub_00119498_0x119498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119498u); e.si(2, nb::sub_00119498(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sub_00119528_0x119528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119528u); e.si(2, nb::sub_00119528(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sub_00119548_0x119548(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119548u); e.si(2, nb::sub_00119548(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sub_00119568_0x119568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119568u); e.si(2, nb::sub_00119568(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sub_00119648_0x119648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119648u); e.si(2, nb::sub_00119648(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sub_00119670_0x119670(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119670u); e.si(2, nb::sub_00119670(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sub_00119708_0x119708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119708u); e.si(2, nb::sub_00119708(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sceLibnetWaitGetInterfaceID_0x119778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119778u); e.si(2, nb::sceLibnetWaitGetInterfaceID(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceLibnetWaitGetAddress_0x119808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119808u); e.si(2, nb::sceLibnetWaitGetAddress(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void sceLibnetWaitGetInterfaceEvent_0x119840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119840u); e.si(2, nb::sceLibnetWaitGetInterfaceEvent(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceSifMInitRpc_0x1198b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1198b8u); nb::sceSifMInitRpc(e.i(29)); }
void sub_001199A0_0x1199a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1199a0u); e.si(2, nb::sub_001199A0(e.i(4), e.i(29))); }
void sceSifMExitRpc_0x1199c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1199c8u); e.si(2, nb::sceSifMExitRpc(e.i(29))); }
void sub_001199F8_0x1199f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1199f8u); e.si(2, nb::sub_001199F8(e.i(4))); }
void lift_d1::sub_00119AA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119aa0u); e.si(2, nb::sub_00119AA0(e.i(4))); }
void sub_00119AA0_0x119aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00119AA0(m, c, r); }
void sub_00119AC0_0x119ac0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119ac0u); e.si(2, nb::sub_00119AC0(e.i(4), e.i(29))); }
void sceSifMBindRpc_0x119be0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119be0u); float r1; e.si(2, nb::sceSifMBindRpc(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sceSifMBindRpcParam_0x119c08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119c08u); float r1; e.si(2, nb::sceSifMBindRpcParam(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void sceSifMUnBindRpc_0x119dd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119dd8u); e.si(2, nb::sceSifMUnBindRpc(e.i(4), e.i(5), e.i(29))); }
void sceSifMCallRpc_0x119f18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x119f18u); e.si(2, nb::sceSifMCallRpc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::sceMc2Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a188u); e.si(2, nb::sceMc2Init(e.i(29))); }
void sceMc2Init_0x11a188(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceMc2Init(m, c, r); }
void sceMc2End_0x11a330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11a330u); e.si(2, nb::sceMc2End(e.i(29))); }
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
#endif
