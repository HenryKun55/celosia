// nb_native_01.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// sub_001096D0 (0x1096d0)
int32_t sub_001096D0(gptr<S0384> p1, gptr<S0369> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p3 = sub_00109288(p2);
    const int32_t n1 = p1->i32_0014;
    at<int32_t>(p3 + 28) = p1->i32_001c;
    at<int32_t>(p3 + 20) = n1;
    at<int32_t>(p3 + 32) = -2147483639;
    const uint32_t p4 = sub_00109640(p1->i32_0020, p2);
    if (p4 != 0)
    {
        at<int32_t>(p3 + 36) = p4;
        at<int32_t>(p3 + 40) = at<int32_t>(p4 + 8);
    }
    else
    {
        at<int32_t>(p3 + 36) = 0;
        at<int32_t>(p3 + 40) = 0;
    }
    float xd{};
    const int32_t n2 = isceSifSendCmd(-2147483640, p3, 64, fr, xd);
    if (n2 != 0)
        return n2;
    return iSetTimerAlarm(0x800ull, g::a_00109690, p3, fr + 64);
}

// sub_001098F0 (0x1098f0)
int32_t sub_001098F0(gptr<S0386> p1, uint32_t sp)
{
    const gptr<S9483> p2 = p1->p_0034;
    const uint32_t p3 = p2->i32_0040;
    if (at<int32_t>(p3 + 12) != 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 16);
        at<int32_t>(p4 + 60) = p2;
    }
    else
        at<int32_t>(p3 + 12) = p2;
    at<int32_t>(p3 + 16) = p2;
    const int32_t n1 = p1->i32_001c;
    p2->i32_0020 = p1->i32_0014;
    p2->i32_001c = n1;
    p2->i32_0024 = p1->i32_0020;
    p2->i32_000c = p1->i32_0024;
    p2->i32_0028 = p1->i32_0028;
    p2->i32_002c = p1->i32_002c;
    int32_t n2 = p1->i32_0030;
    p2->i32_0030 = n2;
    p2->i32_0034 = p1->i32_0010;
    const int32_t n3 = at<int32_t>(p3);
    if (n3 < 0)
        return n2;
    n2 = at<int32_t>(p3 + 4);
    if (n2 != 0)
        return n2;
    uint32_t nd{};
    float xd{};
    return slot::iWakeupThread(n3, sp, xd, nd, 0x0u);
}

// sub_0010A120 (0x10a120)
int32_t sub_0010A120(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::sub_0010A0B0(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10a13cu);
    slot::WaitSema(g::i32_00132320, fr, xd, nd, 0x10a144u);
    int32_t n8{};
    if (1 == 0)
        n8 = 0;
    else
    {
        uint32_t p1 = 1339072;
        int32_t n9 = 0;
        for (;;)
        {
            tick(32);
            n8 = at<int32_t>(p1 + 4) != 0 ? n9 + 1 : n9;
            if (p1 + 16 >= 1339584u)
                break;
            p1 += 16;
            n9 = n8;
        }
    }
    slot::SignalSema(g::i32_00132320, fr, xd, nd, 0x10a184u);
    return n8;
}

// sub_0010A1A0 (0x10a1a0)
int32_t sub_0010A1A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{};
    float xd{}, x1{};
    int32_t n8{}, n9{};
    slot::sub_0010A0B0(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10a1b8u);
    slot::WaitSema(g::i32_00132320, fr, xd, nd, 0x10a1c0u);
    if (1 != 0)
    {
        n8 = g::i32_00146ec4;
        p1 = 1339072;
        while (n8 != 0)
        {
            tick(32);
            if (p1 + 16 >= 1339584u)
                goto L_10a208;
            n8 = at<int32_t>(p1 + 20);
            p1 += 16;
        }
        n9 = g::i32_00132320;
        at<int32_t>(p1 + 4) = 268435456;
        slot::SignalSema(n9, fr, x1, nd, 0x10a1f4u);
        r_f0 = x1;
        return p1;
    }
L_10a208:;
    slot::SignalSema(g::i32_00132320, fr, x1, nd, 0x10a210u);
    r_f0 = x1;
    return 0;
}

// sub_0010A228 (0x10a228)
int32_t sub_0010A228(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = n2;
    int32_t n9 = at<int32_t>(sp);
    int32_t n10 = 1;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n12 = at<int32_t>(fr + 16);
        const int32_t n13 = at<int32_t>(fr + 20);
        at<int32_t>(fr) = n9;
        uint32_t nd{};
        float xd{};
        const uint32_t n14 = slot::sceSifCallRpc(n12, n13, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x10a2a8u);
        const int32_t n15 = n14 >> 31;
        const int32_t n16 = at<int32_t>(sp + 8);
        if (n15 == 0 || n16 != 0)
            return n15;
        slot::DelayThread(n10 * 1000, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10a2c4u);
        if (n10 < 127)
            n10 = n10 << 1;
        if (n11 + 1 >= 101)
            return n15;
        n9 = at<int32_t>(sp);
        n11 += 1;
    }
}

// sub_0010A318 (0x10a318)
int32_t sub_0010A318(uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::sub_0010A0B0(n2, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x10a334u);
    slot::WaitSema(g::i32_00132320, fr, xd, nd, 0x10a33cu);
    if (n1 < 32u)
    {
        slot::SignalSema(g::i32_00132320, fr, xd, nd, 0x10a36cu);
        return (n1 << 4) + 1339072;
    }
    slot::SignalSema(g::i32_00132320, fr, xd, nd, 0x10a350u);
    return 0;
}

// sub_0010A388 (0x10a388)
int32_t sub_0010A388(gptr<S0396> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n7{}, n9{}, n10{}, n11{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{}, n26{}, n27{}, n28{}, n25{};
    uint32_t p2{}, p3{}, n5{}, n6{}, n8{}, n12{}, n13{}, n15{}, p4{}, p5{}, p6{}, n22{}, p7{}, nd{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{};
    float xd{};
    n1 = g::i32_00132318 == 0 ? int32_t(0) : int32_t(p1->i32_000c);
    g::i32_00132310 = n1;
    p2 = n1 * 1088 + 1336896 | 0x20000000u;
    at<un32>(fr) = at<un32>(p2);
    at<un32>(fr + 4) = at<un32>(p2 + 4);
    at<un32>(fr + 8) = at<un32>(p2 + 8);
    at<un32>(fr + 12) = at<un32>(p2 + 12);
    n2 = at<int32_t>(fr + 8);
    if (at<int32_t>(fr) >= 0)
    {
        tick(8);
        lib::memcpy(n2, p2 + 16, at<int32_t>(fr + 12));
    }
    n3 = at<int32_t>(fr + 4);
    if ((uint32_t)(n3 - 2) < 25u)
    {
        switch (n3 - 2)
        {
        case 0:
        {
            n4 = at<int32_t>(p2 + 20);
            p3 = p2 + 20;
            if (n4 > 0)
            {
                n5 = at<int32_t>(p2 + 28);
                n6 = n5 | 0x20000000u;
                if (n4 > 0)
                {
                    n7 = p2 + 36;
                    n8 = 0;
                    n9 = n7;
                    for (;;)
                    {
                        tick(32);
                        n10 = at<uint8_t>(n9);
                        at<int8_t>(n6 + n8) = n10;
                        at<int8_t>(n5 + n8) = n10;
                        if (!((int32_t)(n8 + 1) < at<int32_t>(p3)))
                            break;
                        n9 = n7 + (n8 + 1);
                        n8 += 1;
                    }
                }
            }
            n11 = at<int32_t>(p3 + 4);
            if (n11 <= 0)
                goto L_10a6b8;
            n12 = at<int32_t>(p3 + 12);
            n13 = n12 | 0x20000000u;
            if (n11 <= 0)
                goto L_10a6b8;
            n14 = p3 + 80;
            n15 = 0;
            n16 = n14;
            for (;;)
            {
                tick(32);
                n17 = at<uint8_t>(n16);
                at<int8_t>(n13 + n15) = n17;
                at<int8_t>(n12 + n15) = n17;
                if (!((int32_t)(n15 + 1) < at<int32_t>(p3 + 4)))
                    break;
                n16 = n14 + (n15 + 1);
                n15 += 1;
            }
            n18 = at<int32_t>(fr);
            goto L_10a6bc;
        }
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 22:
        {
            goto L_10a6b8;
        }
        case 9:
        {
            if (at<int32_t>(at<int32_t>(fr + 8)) <= 0)
            {
                n18 = at<int32_t>(fr);
                goto L_10a6bc;
            }
            at<un32>(fr + 16) = at<un32>(p2 + 20);
            p4 = p2 + 24;
            p5 = at<int32_t>(fr + 16);
            n19 = p2 + 344;
            if (((p4 | p5) & 7) == 0)
            {
                for (;;)
                {
                    tick(32);
                    w1 = at<uint64_t>(p4 + 8);
                    w2 = at<uint64_t>(p4 + 16);
                    w3 = at<uint64_t>(p4 + 24);
                    at<uint64_t>(p5) = at<uint64_t>(p4);
                    at<uint64_t>(p5 + 8) = w1;
                    at<uint64_t>(p5 + 16) = w2;
                    at<uint64_t>(p5 + 24) = w3;
                    if (p4 + 32 == n19)
                    {
                        n20 = p4 + 32;
                        n21 = p5 + 32;
                        break;
                    }
                    p4 += 32;
                    p5 += 32;
                }
            }
            else
            {
                for (;;)
                {
                    tick(32);
                    w4 = at<un64>(p4 + 8);
                    w5 = at<un64>(p4 + 16);
                    w6 = at<un64>(p4 + 24);
                    at<un64>(p5) = at<un64>(p4);
                    at<un64>(p5 + 8) = w4;
                    at<un64>(p5 + 16) = w5;
                    at<un64>(p5 + 24) = w6;
                    if (p4 + 32 == n19)
                        break;
                    p4 += 32;
                    p5 += 32;
                }
                n20 = p4 + 32;
                n21 = p5 + 32;
            }
            at<un32>(n21) = at<un32>(n20);
            goto L_10a6b8;
        }
        case 10:
        {
            at<un32>(fr + 16) = at<un32>(p2 + 20);
            p6 = at<int32_t>(fr + 16);
            w7 = at<un64>(p2 + 32);
            w8 = at<un64>(p2 + 40);
            w9 = at<un64>(p2 + 48);
            at<un64>(p6) = at<un64>(p2 + 24);
            at<un64>(p6 + 8) = w7;
            at<un64>(p6 + 16) = w8;
            at<un64>(p6 + 24) = w9;
            w10 = at<un64>(p2 + 64);
            w11 = at<un64>(p2 + 72);
            w12 = at<un64>(p2 + 80);
            at<un64>(p6 + 32) = at<un64>(p2 + 56);
            at<un64>(p6 + 40) = w10;
            at<un64>(p6 + 48) = w11;
            at<un64>(p6 + 56) = w12;
            n18 = at<int32_t>(fr);
            goto L_10a6bc;
        }
        case 21: case 23: case 24:
        {
            at<un32>(fr + 16) = at<un32>(p2 + 20);
            at<un32>(fr + 20) = at<un32>(p2 + 24);
            n22 = at<int32_t>(fr + 20);
            if (n22 < 1025u)
            {
                n23 = at<int32_t>(fr + 16);
                n24 = n22;
            }
            else
            {
                at<int32_t>(fr + 20) = 1024;
                n23 = at<int32_t>(fr + 16);
                n24 = 1024;
            }
            tick(8);
            lib::memcpy(n23, p2 + 28, n24);
            goto L_10a6b8;
        }
        default: __builtin_unreachable();
        }
    }
L_10a6b8:;
    n18 = at<int32_t>(fr);
L_10a6bc:;
    if (n18 < 0)
    {
        n26 = 0 - n18;
        n27 = g::i32_00132290;
        at<int32_t>(fr) = n26;
        if (n27 != n26)
        {
            n28 = 1;
            for (;;)
            {
                tick(32);
                if (n28 >= 32)
                {
                    n25 = g::a_00132290;
                    goto L_10a72c;
                }
                p7 = (n28 << 2) + g::a_00132290;
                if (at<int32_t>(p7) == n26)
                    break;
                n28 += 1;
            }
            at<int32_t>(p7) = -1;
            return -1;
        }
        g::i32_00132290 = -1;
        return -1;
    }
    n25 = slot::iSignalSema(n18, fr, xd, nd, 0x10a72cu);
L_10a72c:;
    return n25;
}

// sub_0010A740 (0x10a740)
void sub_0010A740(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (g::i32_0013231c != -1)
        return;
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 20) = g::a_00137f68;
    at<int32_t>(fr + 8) = 1;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::CreateSema(fr, fr, xd, nd, 0x10a780u);
    g::i32_0013231c = n1;
}

// sub_0010A798 (0x10a798)
void sub_0010A798(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    sub_0010A740(fr);
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_0013231c, fr, xd, nd, 0x10a7b4u);
}

// sub_0010A7C8 (0x10a7c8)
float sub_0010A7C8(uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::SignalSema(g::i32_0013231c, sp, x1, nd, 0x0u);
    return x1;
}

// scePowerOffHandler (0x10a7d8)
int32_t scePowerOffHandler(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 == 0)
    {
        uint32_t nd{};
        float xd{};
        slot::sceFsInit(fr, xd, nd, 0x10a824u);
    }
    tick(8);
    const int32_t n3 = lib::DIntr();
    const int32_t n4 = g::i32_00147140;
    g::i32_00147144 = n2;
    g::i32_00147140 = n1;
    g::i32_00147180 = 1318256;
    if (n3 != 0)
    {
        tick(8);
        lib::EIntr();
    }
    tick(8);
    const float x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return n4;
}

// sub_0010AAC8 (0x10aac8)
int32_t sub_0010AAC8()
{
    const int32_t n1 = lib::memcmp(1339624, g::a_0013227c, 4);
    if (n1 == 0)
        return 0;
    const int32_t n3 = lib::memcmp(1339624, g::i32_00132328, 4);
    const int32_t n4 = g::i32_00132328;
    if (n3 == 0)
        return 0;
    const uint32_t n5 = lib::memcmp(g::a_0013227c, n4, 4);
    return (int32_t)(n5 != 0);
}

// sceFsSetIopBuf (0x10ab90)
int32_t sceFsSetIopBuf(uint32_t n1, uint32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 == 0)
    {
        uint32_t nd{};
        float xd{};
        slot::sceFsInit(fr, xd, nd, 0x10abccu);
    }
    tick(8);
    const int32_t n3 = sub_0010AAC8();
    float x1{};
    if (n3 == 0)
    {
        tick(8);
        const int32_t n4 = sub_0010A120(0, 0, 0, 0, 0, 0, 0, fr);
        if (n4 == 0)
        {
            if ((n1 & 0x3fffu) == 0 && n1 != 0 && (uint32_t)1048575 >= n1 && n2 != 0 && n2 < 33u)
            {
                g::i32_001459c0 = n1;
                g::i32_001459c4 = n2;
                at<int32_t>(fr) = 0;
                at<int32_t>(fr + 8) = 0;
                tick(8);
                const int32_t n5 = sub_0010A228(1339584, 254, 0, 1333696, 8, 1336832, 4, 0, fr);
                if (n5 >= 0)
                {
                    const int32_t n6 = g::i32_00146600;
                    tick(8);
                    x1 = sub_0010A7C8(fr);
                    r_f0 = x1;
                    return n6;
                }
                tick(8);
                x1 = sub_0010A7C8(fr);
                r_f0 = x1;
                return -11;
            }
            tick(8);
            x1 = sub_0010A7C8(fr);
            r_f0 = x1;
            return -22;
        }
        tick(8);
        x1 = sub_0010A7C8(fr);
        r_f0 = x1;
        return -16;
    }
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -65540;
}

// sceFsSetIopPrio (0x10acd0)
int32_t sceFsSetIopPrio(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 == 0)
    {
        uint32_t nd{};
        float xd{};
        slot::sceFsInit(fr, xd, nd, 0x10ad04u);
    }
    tick(8);
    const int32_t n2 = sub_0010AAC8();
    float x1{};
    if (n2 == 0)
    {
        tick(8);
        const int32_t n3 = sub_0010A120(0, 0, 0, 0, 0, 0, 0, fr);
        if (n3 == 0)
        {
            g::i32_001459c0 = n1;
            at<int32_t>(fr) = 0;
            at<int32_t>(fr + 8) = 0;
            tick(8);
            const int32_t n4 = sub_0010A228(1339584, 253, 0, 1333696, 8, 1336832, 4, 0, fr);
            if (n4 >= 0)
            {
                const int32_t n5 = g::i32_00146600;
                tick(8);
                x1 = sub_0010A7C8(fr);
                r_f0 = x1;
                return n5;
            }
            tick(8);
            x1 = sub_0010A7C8(fr);
            r_f0 = x1;
            return -11;
        }
        tick(8);
        x1 = sub_0010A7C8(fr);
        r_f0 = x1;
        return -16;
    }
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -65540;
}

// sceIoctl2 (0x10bcc0)
int32_t sceIoctl2(int32_t n1, int32_t n2, int32_t n3, uint32_t n4, int32_t n5, uint32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    tick(8);
    const uint32_t p1 = sub_0010A318(n1, n2, n3, n4, n5, n6, n7, n8, fr);
    tick(8);
    sub_0010A798(fr);
    uint32_t nd{};
    float xd{};
    if (g::i32_00132314 == 0)
        slot::sceFsInit(fr, xd, nd, 0x10bd2cu);
    float x1{};
    if (p1 != 0 && at<int32_t>(p1 + 4) != 0)
    {
        if (n4 >= 1025u || n6 >= 1025u)
        {
            tick(8);
            x1 = sub_0010A7C8(fr);
            r_f0 = x1;
            return -22;
        }
        if (n3 != 0)
        {
            tick(8);
            lib::memcpy(1333716, n3, n4);
        }
        else
            g::i32_00145ddc = 0;
        const int32_t n10 = at<int32_t>(p1);
        g::i32_001459d0 = n2;
        g::i32_001459cc = n10;
        g::i32_00145ddc = n4;
        at<int32_t>(fr + 20) = 1;
        at<int32_t>(fr + 36) = g::a_00138010;
        at<int32_t>(fr + 24) = 0;
        const int32_t n11 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10bdc0u);
        g::i32_00145dd8 = n6;
        g::i32_001459c4 = fr + 48;
        g::i32_001459c8 = 4;
        g::i32_00145dd4 = n5;
        at<int32_t>(1333696) = n11;
        slot::sceSifWriteBackDCache(fr, xd, nd, 0x10bdecu);
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 8) = 0;
        tick(8);
        const int32_t n12 = sub_0010A228(1339584, 26, 0, 1333696, 1056, 1336832, 4, 0, fr);
        if (n12 >= 0)
        {
            const int32_t n13 = g::i32_00146600;
            tick(8);
            sub_0010A7C8(fr);
            if (n13 != 0)
            {
                slot::WaitSema(n11, fr, xd, nd, 0x10be70u);
                slot::DeleteSema(n11, fr, x1, nd, 0x10be78u);
                r_f0 = x1;
                return at<int32_t>(fr + 48);
            }
            slot::DeleteSema(n11, fr, x1, nd, 0x10be60u);
            r_f0 = x1;
            return -11;
        }
        slot::DeleteSema(n11, fr, xd, nd, 0x10be34u);
        tick(8);
        x1 = sub_0010A7C8(fr);
        r_f0 = x1;
        return -11;
    }
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -9;
}

// sub_0010BEA8 (0x10bea8)
int32_t sub_0010BEA8(gptr<S0400> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{};
    float xd{}, x1{};
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0)
        n2 = p1->u8_0000;
    else
    {
        slot::sceFsInit(fr, xd, nd, 0x10bf00u);
        n2 = p1->u8_0000;
    }
    g::i8_001459cc = n2;
    if (n2 << 24 != 0)
    {
        n3 = 1;
        for (;;)
        {
            tick(32);
            if (n3 >= 1024)
                goto L_10bf64;
            n4 = at<uint8_t>((uint32_t)p1 + n3);
            at<int8_t>(1333696 + n3 + 12) = n4;
            if (n4 << 24 == 0)
                break;
            n3 += 1;
        }
        goto L_10bf68;
    }
    n3 = 0;
L_10bf64:;
L_10bf68:;
    if (n3 == 1024)
    {
        g::i8_00145dcb = 0;
        n3 = 1023;
    }
    at<int32_t>(fr + 20) = 1;
    at<int32_t>(fr + 36) = g::a_00138028;
    at<int32_t>(fr + 24) = 0;
    n5 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10bf94u);
    g::i32_001459c4 = fr + 48;
    at<int32_t>(1333696) = n5;
    g::i32_001459c8 = 4;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    n6 = sub_0010A228(1339584, n1, 0, 1333696, n3 + 13, 1336832, 4, 0, fr);
    if (n6 >= 0)
    {
        n7 = g::i32_00146600;
        tick(8);
        sub_0010A7C8(fr);
        if (n7 != 0)
        {
            slot::WaitSema(n5, fr, xd, nd, 0x10c020u);
            slot::DeleteSema(n5, fr, x1, nd, 0x10c028u);
            r_f0 = x1;
            return at<int32_t>(fr + 48);
        }
        slot::DeleteSema(n5, fr, x1, nd, 0x10c010u);
        r_f0 = x1;
        return -11;
    }
    slot::DeleteSema(n5, fr, xd, nd, 0x10bfe4u);
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -11;
}

// sceFormat (0x10c250)
int32_t sceFormat(gptr<S0408> p1, gptr<S0409> p2, uint32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    int32_t n3{}, n5{}, n4{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{};
    uint32_t nd{}, n10{};
    float xd{}, x1{};
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0)
        n3 = p1->u8_0000;
    else
    {
        slot::sceFsInit(fr, xd, nd, 0x10c2b0u);
        n3 = p1->u8_0000;
    }
    g::i8_001459cc = n3;
    if (n3 << 24 != 0)
    {
        n5 = (int32_t)(n2 < 1025);
        n4 = 1;
        for (;;)
        {
            tick(32);
            if (n4 >= 1024)
                goto L_10c300;
            n6 = at<uint8_t>((uint32_t)p1 + n4);
            at<int8_t>(1333696 + n4 + 12) = n6;
            if (n6 << 24 == 0)
                break;
            n4 += 1;
        }
        goto L_10c304;
    }
    n4 = 0;
    n5 = (int32_t)(n2 < 1025);
L_10c300:;
L_10c304:;
    if (n4 == 1024)
        g::i8_00145dcb = 0;
    if (p2 != 0)
    {
        n7 = p2->u8_0000;
        g::i8_00145dcc = n7;
        if (n7 << 24 == 0)
            n8 = 0;
        else
        {
            n8 = 1;
            while (n8 < 1024)
            {
                tick(32);
                n9 = at<uint8_t>((uint32_t)p2 + n8);
                at<int8_t>(1334732 + n8) = n9;
                if (n9 << 24 == 0)
                    break;
                n8 += 1;
            }
        }
        if (n8 == 1024)
            g::i8_001461cb = 0;
    }
    else
        g::i8_00145dcc = 0;
    if (n5 != 0)
    {
        if (n2 <= 0)
            g::i32_001465cc = n2;
        else
        {
            n10 = 0;
            for (;;)
            {
                tick(32);
                at<int8_t>(1335756 + n10) = at<uint8_t>(n1 + n10);
                if ((int32_t)(n10 + 1) >= n2)
                    break;
                n10 += 1;
            }
            g::i32_001465cc = n2;
        }
        at<int32_t>(fr + 20) = 1;
        at<int32_t>(fr + 36) = g::a_00138058;
        at<int32_t>(fr + 24) = 0;
        n11 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10c400u);
        g::i32_001459c4 = fr + 48;
        g::i32_001459c8 = 4;
        at<int32_t>(1333696) = n11;
        slot::sceSifWriteBackDCache(fr, xd, nd, 0x10c420u);
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 8) = 0;
        tick(8);
        n12 = sub_0010A228(1339584, 14, 0, 1333696, 3088, 1336832, 4, 0, fr);
        if (n12 >= 0)
        {
            n13 = g::i32_00146600;
            tick(8);
            sub_0010A7C8(fr);
            if (n13 != 0)
            {
                slot::WaitSema(n11, fr, xd, nd, 0x10c498u);
                slot::DeleteSema(n11, fr, x1, nd, 0x10c4a0u);
                r_f0 = x1;
                return at<int32_t>(fr + 48);
            }
            slot::DeleteSema(n11, fr, x1, nd, 0x10c488u);
            r_f0 = x1;
            return -11;
        }
        slot::DeleteSema(n11, fr, xd, nd, 0x10c45cu);
        tick(8);
        x1 = sub_0010A7C8(fr);
        r_f0 = x1;
        return -11;
    }
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -7;
}

// sceAddDrv (0x10c4d0)
int32_t sceAddDrv(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    tick(8);
    sub_0010A798(fr);
    uint32_t nd{};
    float xd{};
    if (g::i32_00132314 == 0)
        slot::sceFsInit(fr, xd, nd, 0x10c514u);
    g::i32_001459cc = n1;
    at<int32_t>(fr + 20) = 1;
    at<int32_t>(fr + 36) = g::a_00138070;
    at<int32_t>(fr + 24) = 0;
    const int32_t n2 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10c538u);
    g::i32_001459c0 = n2;
    g::i32_001459c4 = fr + 48;
    g::i32_001459c8 = 4;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    const int32_t n3 = sub_0010A228(1339584, 15, 0, 1333696, 16, 1336832, 4, 0, fr);
    float x1{};
    if (n3 >= 0)
    {
        const int32_t n4 = g::i32_00146600;
        tick(8);
        sub_0010A7C8(fr);
        if (n4 != 0)
        {
            slot::WaitSema(n2, fr, xd, nd, 0x10c5d4u);
            slot::DeleteSema(n2, fr, x1, nd, 0x10c5dcu);
            r_f0 = x1;
            return at<int32_t>(fr + 48);
        }
        slot::DeleteSema(n2, fr, x1, nd, 0x10c5c4u);
        r_f0 = x1;
        return -11;
    }
    slot::DeleteSema(n2, fr, xd, nd, 0x10c598u);
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -11;
}

// sceDelDrv (0x10c600)
int32_t sceDelDrv(gptr<S0400> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n1 = sub_0010BEA8(p1, 16, fr, x1);
    r_f0 = x1;
    return n1;
}

// sceDopen (0x10c620)
int32_t sceDopen(gptr<S0400> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    sub_0010A798(fr);
    uint32_t nd{};
    float xd{};
    if (g::i32_00132314 == 0)
        slot::sceFsInit(fr, xd, nd, 0x10c658u);
    tick(8);
    sub_0010A7C8(fr);
    tick(8);
    float x1{};
    const uint32_t p2 = sub_0010A1A0(0, 0, 0, 0, 0, 0, 0, fr, x1);
    if (p2 != 0)
    {
        tick(8);
        int32_t n1 = sub_0010BEA8(p1, 9, fr, xd);
        int32_t n2{};
        if (n1 >= 0)
        {
            slot::WaitSema(g::i32_00132320, fr, xd, nd, 0x10c6acu);
            at<int32_t>(p2) = n1;
            n2 = g::i32_00132320;
            n1 = (int32_t)(p2 - 1339072) >> 4;
        }
        else
        {
            slot::WaitSema(g::i32_00132320, fr, xd, nd, 0x10c698u);
            at<int32_t>(p2 + 4) = 0;
            n2 = g::i32_00132320;
        }
        slot::SignalSema(n2, fr, x1, nd, 0x10c6ccu);
        r_f0 = x1;
        return n1;
    }
    r_f0 = x1;
    return -19;
}

// sceDclose (0x10c6e8)
int32_t sceDclose(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    tick(8);
    const uint32_t p1 = sub_0010A318(n1, n2, n3, n4, n5, n6, n7, n8, fr);
    tick(8);
    sub_0010A798(fr);
    float x1{};
    if (g::i32_00132314 == 0 || p1 == 0 || at<int32_t>(p1 + 4) == 0)
    {
        tick(8);
        x1 = sub_0010A7C8(fr);
        r_f0 = x1;
        return -9;
    }
    const int32_t n10 = at<int32_t>(p1);
    g::i32_001459cc = n10;
    at<int32_t>(fr + 20) = 1;
    at<int32_t>(fr + 36) = g::a_00138088;
    at<int32_t>(fr + 24) = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n11 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10c774u);
    g::i32_001459c0 = n11;
    g::i32_001459c4 = fr + 48;
    g::i32_001459c8 = 4;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    const int32_t n12 = sub_0010A228(1339584, 10, 0, 1333696, 20, 1336832, 4, 0, fr);
    if (n12 >= 0)
    {
        at<int32_t>(p1 + 4) = 0;
        const int32_t n13 = g::i32_00146600;
        tick(8);
        sub_0010A7C8(fr);
        if (n13 != 0)
        {
            slot::WaitSema(n11, fr, xd, nd, 0x10c814u);
            slot::DeleteSema(n11, fr, x1, nd, 0x10c81cu);
            const int32_t n14 = at<int32_t>(fr + 48);
            r_f0 = x1;
            return -1 < n14 ? 0 : n14;
        }
        slot::DeleteSema(n11, fr, x1, nd, 0x10c804u);
        r_f0 = x1;
        return -11;
    }
    slot::DeleteSema(n11, fr, xd, nd, 0x10c7d4u);
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -11;
}

// sceDread (0x10c850)
int32_t sceDread(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    tick(8);
    const uint32_t p1 = sub_0010A318(n1, n2, n3, n4, n5, n6, n7, n8, fr);
    tick(8);
    sub_0010A798(fr);
    float x1{};
    if (g::i32_00132314 == 0 || p1 == 0 || at<int32_t>(p1 + 4) == 0)
    {
        tick(8);
        x1 = sub_0010A7C8(fr);
        r_f0 = x1;
        return -9;
    }
    const int32_t n10 = at<int32_t>(p1);
    g::i32_001459d0 = n2;
    g::i32_001459cc = n10;
    at<int32_t>(fr + 20) = 1;
    at<int32_t>(fr + 36) = g::a_001380a0;
    at<int32_t>(fr + 24) = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n11 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10c8e0u);
    g::i32_001459c0 = n11;
    g::i32_001459c4 = fr + 48;
    g::i32_001459c8 = 4;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    const int32_t n12 = sub_0010A228(1339584, 11, 0, 1333696, 32, 1336832, 4, 0, fr);
    if (n12 >= 0)
    {
        const int32_t n13 = g::i32_00146600;
        tick(8);
        sub_0010A7C8(fr);
        if (n13 != 0)
        {
            slot::WaitSema(n11, fr, xd, nd, 0x10c97cu);
            slot::DeleteSema(n11, fr, x1, nd, 0x10c984u);
            r_f0 = x1;
            return at<int32_t>(fr + 48);
        }
        slot::DeleteSema(n11, fr, x1, nd, 0x10c96cu);
        r_f0 = x1;
        return -11;
    }
    slot::WaitSema(n11, fr, xd, nd, 0x10c940u);
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -11;
}

// sceChstat (0x10cb60)
int32_t sceChstat(gptr<S0411> p1, uint32_t p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    int32_t n2{}, n4{}, n3{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{};
    float xd{}, x1{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0)
        n2 = p1->u8_0000;
    else
    {
        slot::sceFsInit(fr, xd, nd, 0x10cbc0u);
        n2 = p1->u8_0000;
    }
    g::i8_00145a10 = n2;
    if (n2 != 0)
    {
        n4 = 0;
        for (;;)
        {
            tick(32);
            if (n4 + 1 >= 1024)
            {
                n3 = n4 + 1;
                goto L_10cc20;
            }
            n5 = at<uint8_t>((uint32_t)p1 + (n4 + 1));
            at<int8_t>(1333696 + (n4 + 1) + 80) = n5;
            if (n5 == 0)
                break;
            n4 += 1;
        }
        n3 = n4 + 1;
        goto L_10cc24;
    }
    n3 = 0;
L_10cc20:;
L_10cc24:;
    if (n3 == 1024)
    {
        g::i8_00145e0f = 0;
        n3 = 1023;
    }
    w1 = at<un64>(p2 + 8);
    w2 = at<un64>(p2 + 16);
    w3 = at<un64>(p2 + 24);
    at<un64>(g::a_001459d0) = at<un64>(p2);
    at<un64>(g::a_001459d8) = w1;
    at<un64>(g::a_001459e0) = w2;
    at<un64>(g::a_001459e8) = w3;
    w4 = at<un64>(p2 + 40);
    w5 = at<un64>(p2 + 48);
    w6 = at<un64>(p2 + 56);
    at<un64>(g::a_001459f0) = at<un64>(p2 + 32);
    at<un64>(g::a_001459f8) = w4;
    at<un64>(g::a_00145a00) = w5;
    at<un64>(g::a_00145a08) = w6;
    g::i32_001459cc = n1;
    at<int32_t>(fr + 20) = 1;
    at<int32_t>(fr + 36) = g::a_001380d0;
    at<int32_t>(fr + 24) = 0;
    n6 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10ccd8u);
    g::i32_001459c4 = fr + 48;
    g::i32_001459c8 = 4;
    at<int32_t>(1333696) = n6;
    slot::sceSifWriteBackDCache(fr, xd, nd, 0x10ccf8u);
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    n7 = sub_0010A228(1339584, 13, 0, 1333696, n3 + 81, 1336832, 4, 0, fr);
    if (n7 >= 0)
    {
        n8 = g::i32_00146600;
        tick(8);
        sub_0010A7C8(fr);
        if (n8 != 0)
        {
            slot::WaitSema(n6, fr, xd, nd, 0x10cd70u);
            slot::DeleteSema(n6, fr, x1, nd, 0x10cd78u);
            r_f0 = x1;
            return at<int32_t>(fr + 48);
        }
        slot::DeleteSema(n6, fr, x1, nd, 0x10cd60u);
        r_f0 = x1;
        return -11;
    }
    slot::DeleteSema(n6, fr, xd, nd, 0x10cd34u);
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -11;
}

// sceRename (0x10cdb0)
int32_t sceRename(gptr<S0413> p1, gptr<S0414> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t nd{};
    float xd{}, x1{};
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0)
        n1 = p1->u8_0000;
    else
    {
        slot::sceFsInit(fr, xd, nd, 0x10ce04u);
        n1 = p1->u8_0000;
    }
    g::i8_001459cc = n1;
    if (n1 << 24 != 0)
    {
        n2 = 1;
        for (;;)
        {
            tick(32);
            if (n2 >= 1024)
                goto L_10ce6c;
            n3 = at<uint8_t>((uint32_t)p1 + n2);
            at<int8_t>(1333696 + n2 + 12) = n3;
            if (n3 << 24 == 0)
                break;
            n2 += 1;
        }
        goto L_10ce70;
    }
    n2 = 0;
L_10ce6c:;
L_10ce70:;
    if (n2 == 1024)
        g::i8_00145dcb = 0;
    n4 = p2->u8_0000;
    g::i8_00145dcc = n4;
    if (n4 << 24 == 0)
        n5 = 0;
    else
    {
        n5 = 1;
        while (n5 < 1024)
        {
            tick(32);
            n6 = at<uint8_t>((uint32_t)p2 + n5);
            at<int8_t>(1334732 + n5) = n6;
            if (n6 << 24 == 0)
                break;
            n5 += 1;
        }
    }
    if (n5 == 1024)
        g::i8_001461cb = 0;
    at<int32_t>(fr + 20) = 1;
    at<int32_t>(fr + 36) = g::a_001380e8;
    at<int32_t>(fr + 24) = 0;
    n7 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10ceecu);
    g::i32_001459c4 = fr + 48;
    g::i32_001459c8 = 4;
    at<int32_t>(1333696) = n7;
    slot::sceSifWriteBackDCache(fr, xd, nd, 0x10cf0cu);
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    n8 = sub_0010A228(1339584, 17, 0, 1333696, 2060, 1336832, 4, 0, fr);
    if (n8 >= 0)
    {
        n9 = g::i32_00146600;
        tick(8);
        sub_0010A7C8(fr);
        if (n9 != 0)
        {
            slot::WaitSema(n7, fr, xd, nd, 0x10cf84u);
            slot::DeleteSema(n7, fr, x1, nd, 0x10cf8cu);
            r_f0 = x1;
            return at<int32_t>(fr + 48);
        }
        slot::DeleteSema(n7, fr, x1, nd, 0x10cf74u);
        r_f0 = x1;
        return -11;
    }
    slot::DeleteSema(n7, fr, xd, nd, 0x10cf48u);
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -11;
}

// sceChdir (0x10cfb8)
int32_t sceChdir(gptr<S0400> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n1 = sub_0010BEA8(p1, 18, fr, x1);
    r_f0 = x1;
    return n1;
}

// sceSync (0x10cfd8)
int32_t sceSync(gptr<S0415> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{};
    float xd{}, x1{};
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0)
        n2 = p1->u8_0000;
    else
    {
        slot::sceFsInit(fr, xd, nd, 0x10d02cu);
        n2 = p1->u8_0000;
    }
    g::i8_001459d4 = n2;
    if (n2 << 24 != 0)
    {
        n3 = 1;
        for (;;)
        {
            tick(32);
            if (n3 >= 1024)
                goto L_10d094;
            n4 = at<uint8_t>((uint32_t)p1 + n3);
            at<int8_t>(1333696 + n3 + 20) = n4;
            if (n4 << 24 == 0)
                break;
            n3 += 1;
        }
        goto L_10d098;
    }
    n3 = 0;
L_10d094:;
L_10d098:;
    if (n3 == 1024)
        g::i8_00145dd3 = 0;
    g::i32_001459d0 = n1;
    at<int32_t>(fr + 20) = 1;
    at<int32_t>(fr + 36) = g::a_00138100;
    at<int32_t>(fr + 24) = 0;
    n5 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10d0c4u);
    g::i32_001459c4 = fr + 48;
    at<int32_t>(1333696) = n5;
    g::i32_001459c8 = 4;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    n6 = sub_0010A228(1339584, 19, 0, 1333696, 1044, 1336832, 4, 0, fr);
    if (n6 >= 0)
    {
        n7 = g::i32_00146600;
        tick(8);
        sub_0010A7C8(fr);
        if (n7 != 0)
        {
            slot::WaitSema(n5, fr, xd, nd, 0x10d150u);
            slot::DeleteSema(n5, fr, x1, nd, 0x10d158u);
            r_f0 = x1;
            return at<int32_t>(fr + 48);
        }
        slot::DeleteSema(n5, fr, x1, nd, 0x10d140u);
        r_f0 = x1;
        return -11;
    }
    slot::DeleteSema(n5, fr, xd, nd, 0x10d114u);
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -11;
}

// sceMount (0x10d188)
int32_t sceMount(gptr<S0416> p1, gptr<S0417> p2, int32_t n1, uint32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    int32_t n4{}, n6{}, n5{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{};
    uint32_t nd{}, n11{};
    float xd{}, x1{};
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0)
        n4 = p1->u8_0000;
    else
    {
        slot::sceFsInit(fr, xd, nd, 0x10d1f0u);
        n4 = p1->u8_0000;
    }
    g::i8_001459cc = n4;
    if (n4 << 24 != 0)
    {
        n6 = (int32_t)(n3 < 1025);
        n5 = 1;
        for (;;)
        {
            tick(32);
            if (n5 >= 1024)
                goto L_10d240;
            n7 = at<uint8_t>((uint32_t)p1 + n5);
            at<int8_t>(1333696 + n5 + 12) = n7;
            if (n7 << 24 == 0)
                break;
            n5 += 1;
        }
        goto L_10d244;
    }
    n5 = 0;
    n6 = (int32_t)(n3 < 1025);
L_10d240:;
L_10d244:;
    if (n5 == 1024)
        g::i8_00145dcb = 0;
    n8 = p2->u8_0000;
    g::i8_00145dcc = n8;
    if (n8 << 24 == 0)
        n9 = 0;
    else
    {
        n9 = 1;
        while (n9 < 1024)
        {
            tick(32);
            n10 = at<uint8_t>((uint32_t)p2 + n9);
            at<int8_t>(1334732 + n9) = n10;
            if (n10 << 24 == 0)
                break;
            n9 += 1;
        }
    }
    if (n9 == 1024)
        g::i8_001461cb = 0;
    if (n6 != 0)
    {
        if (n3 <= 0)
            g::i32_001465d0 = n3;
        else
        {
            n11 = 0;
            for (;;)
            {
                tick(32);
                at<int8_t>(1335756 + n11) = at<uint8_t>(n2 + n11);
                if ((int32_t)(n11 + 1) >= n3)
                    break;
                n11 += 1;
            }
            g::i32_001465d0 = n3;
        }
        g::i32_001465cc = n1;
        at<int32_t>(fr + 20) = 1;
        at<int32_t>(fr + 36) = g::a_00138118;
        at<int32_t>(fr + 24) = 0;
        n12 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10d334u);
        g::i32_001459c4 = fr + 48;
        g::i32_001459c8 = 4;
        at<int32_t>(1333696) = n12;
        slot::sceSifWriteBackDCache(fr, xd, nd, 0x10d354u);
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 8) = 0;
        tick(8);
        n13 = sub_0010A228(1339584, 20, 0, 1333696, 3092, 1336832, 4, 0, fr);
        if (n13 >= 0)
        {
            n14 = g::i32_00146600;
            tick(8);
            sub_0010A7C8(fr);
            if (n14 != 0)
            {
                slot::WaitSema(n12, fr, xd, nd, 0x10d3ccu);
                slot::DeleteSema(n12, fr, x1, nd, 0x10d3d4u);
                r_f0 = x1;
                return at<int32_t>(fr + 48);
            }
            slot::DeleteSema(n12, fr, x1, nd, 0x10d3bcu);
            r_f0 = x1;
            return -11;
        }
        slot::DeleteSema(n12, fr, xd, nd, 0x10d390u);
        tick(8);
        x1 = sub_0010A7C8(fr);
        r_f0 = x1;
        return -11;
    }
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -7;
}

// sceUmount (0x10d408)
int32_t sceUmount(gptr<S0400> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n1 = sub_0010BEA8(p1, 21, fr, x1);
    r_f0 = x1;
    return n1;
}

// sceLseek64 (0x10d428)
void sceLseek64(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    uint32_t p1{}, n8{}, nd{}, p2{};
    int32_t n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    float xd{};
    tick(8);
    p1 = sub_0010A318(n1, (uint32_t)w1, n2, n3, n4, n5, n6, n7, fr);
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0 && p1 != 0)
    {
        n8 = at<int32_t>(p1 + 4);
        if (n8 != 0)
        {
            g::i32_001459cc = at<int32_t>(p1);
            g::u64_001459d0 = w1;
            g::i32_001459d8 = n2;
            g::i32_001459dc = (int32_t)(p1 - 1339072) >> 4;
            at<int32_t>(fr + 20) = 1;
            at<int32_t>(fr + 36) = g::a_00138130;
            n9 = n8 & 0x8000u;
            at<int32_t>(fr + 24) = 0;
            n10 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10d4e4u);
            g::i32_001459c8 = 8;
            g::i32_001459c4 = fr + 48;
            g::i32_001459c0 = n10;
            if (n9 == 0)
                n9 = 0;
            else
            {
                slot::WaitSema(g::i32_00132324, fr, xd, nd, 0x10d50cu);
                if (g::i32_00132290 != -1)
                {
                    n11 = 1;
                    for (;;)
                    {
                        tick(32);
                        if (n11 >= 32)
                            goto L_10d580;
                        p2 = (n11 << 2) + g::a_00132290;
                        if (at<int32_t>(p2) == -1)
                            break;
                        n11 += 1;
                    }
                    n12 = at<int32_t>(1333696);
                    at<int32_t>(p2) = n12;
                    at<int32_t>(1333696) = 0 - n12;
                }
                else
                {
                    n13 = g::i32_001459c0;
                    g::i32_00132290 = n13;
                    g::i32_001459c0 = 0 - n13;
                }
L_10d580:;
                slot::SignalSema(g::i32_00132324, fr, xd, nd, 0x10d588u);
            }
            at<int32_t>(fr) = 0;
            at<int32_t>(fr + 8) = n9;
            tick(8);
            n14 = sub_0010A228(1339584, 22, 0, 1333696, 32, 1336832, 4, 0, fr);
            if (n14 >= 0)
            {
                n15 = at<int32_t>(538207744);
                tick(8);
                sub_0010A7C8(fr);
                if (n15 != 0)
                {
                    if (n9 == 0)
                    {
                        slot::WaitSema(n10, fr, xd, nd, 0x10d630u);
                        slot::DeleteSema(n10, fr, xd, nd, 0x10d638u);
                        return;
                    }
                    slot::DeleteSema(n10, fr, xd, nd, 0x10d620u);
                    return;
                }
                slot::DeleteSema(n10, fr, xd, nd, 0x10d608u);
                return;
            }
            slot::DeleteSema(n10, fr, xd, nd, 0x10d5dcu);
            tick(8);
            sub_0010A7C8(fr);
            return;
        }
    }
    tick(8);
    sub_0010A7C8(fr);
}

// sceDevctl (0x10d668)
int32_t sceDevctl(gptr<S0418> p1, int32_t n1, gptr<S0419> p2, uint32_t n2, int32_t n3, uint32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n5{}, n7{}, n6{}, n8{}, n9{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t nd{}, n11{};
    float xd{};
    at<int32_t>(fr + 52) = n3;
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0)
        n5 = p1->u8_0000;
    else
    {
        slot::sceFsInit(fr, xd, nd, 0x10d6d4u);
        n5 = p1->u8_0000;
    }
    g::i8_001459cc = n5;
    if (n5 << 24 != 0)
    {
        n7 = (int32_t)(n2 < 1025u);
        n6 = 1;
        for (;;)
        {
            tick(32);
            if (n6 >= 1024)
                goto L_10d720;
            n8 = at<uint8_t>((uint32_t)p1 + n6);
            at<int8_t>(1333696 + n6 + 12) = n8;
            if (n8 << 24 == 0)
                break;
            n6 += 1;
        }
        goto L_10d724;
    }
    n6 = 0;
    n7 = (int32_t)(n2 < 1025u);
L_10d720:;
L_10d724:;
    if (n6 == 1024)
        g::i8_00145dcb = 0;
    if (n7 != 0 && n4 < 1025u)
    {
        if (n1 == 17921)
        {
            if (p2->i32_0004 == 0)
            {
                tick(8);
                sub_0010A7C8(fr);
                return 0;
            }
            n9 = p2->i32_000c;
            if (n9 == 0)
                goto L_10d768;
        }
        if (n2 == 0)
            g::i32_001461d0 = n2;
        else
        {
            n11 = 0;
            for (;;)
            {
                tick(32);
                at<int8_t>(1334732 + n11) = at<uint8_t>((uint32_t)p2 + n11);
                if (n11 + 1 >= n2)
                    break;
                n11 += 1;
            }
            g::i32_001461d0 = n2;
        }
        at<int32_t>(fr + 36) = g::a_00138148;
        at<int32_t>(fr + 20) = 1;
        g::i32_001461cc = n1;
        at<int32_t>(fr + 24) = 0;
        n12 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10d7f4u);
        g::i32_001461d8 = n4;
        g::i32_001459c4 = fr + 48;
        g::i32_001459c8 = 4;
        n13 = at<int32_t>(fr + 52);
        at<int32_t>(1333696) = n12;
        g::i32_001461d4 = n13;
        if (n1 != 17921)
            n14 = 23;
        else
        {
            slot::sceSifWriteBackDCache(fr, xd, nd, 0x10d838u);
            n14 = 28;
        }
        slot::sceSifWriteBackDCache(fr, xd, nd, 0x10d85cu);
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 8) = 0;
        tick(8);
        n15 = sub_0010A228(1339584, n14, 0, 1333696, 2076, 1336832, 4, 0, fr);
        if (n15 >= 0)
        {
            n16 = g::i32_00146600;
            tick(8);
            sub_0010A7C8(fr);
            if (n16 != 0)
            {
                slot::WaitSema(n12, fr, xd, nd, 0x10d8d4u);
                slot::DeleteSema(n12, fr, xd, nd, 0x10d8dcu);
                return at<int32_t>(fr + 48);
            }
            slot::DeleteSema(n12, fr, xd, nd, 0x10d8c4u);
            return -11;
        }
        slot::DeleteSema(n12, fr, xd, nd, 0x10d898u);
        tick(8);
        sub_0010A7C8(fr);
        return -11;
    }
L_10d768:;
    tick(8);
    sub_0010A7C8(fr);
    return -22;
}

// sceSymlink (0x10d910)
int32_t sceSymlink(gptr<S0420> p1, gptr<S0421> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t nd{};
    float xd{}, x1{};
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0)
        n1 = p1->u8_0000;
    else
    {
        slot::sceFsInit(fr, xd, nd, 0x10d964u);
        n1 = p1->u8_0000;
    }
    g::i8_001459cc = n1;
    if (n1 << 24 != 0)
    {
        n2 = 1;
        for (;;)
        {
            tick(32);
            if (n2 >= 1024)
                goto L_10d9cc;
            n3 = at<uint8_t>((uint32_t)p1 + n2);
            at<int8_t>(1333696 + n2 + 12) = n3;
            if (n3 << 24 == 0)
                break;
            n2 += 1;
        }
        goto L_10d9d0;
    }
    n2 = 0;
L_10d9cc:;
L_10d9d0:;
    if (n2 == 1024)
        g::i8_00145dcb = 0;
    n4 = p2->u8_0000;
    g::i8_00145dcc = n4;
    if (n4 << 24 == 0)
        n5 = 0;
    else
    {
        n5 = 1;
        while (n5 < 1024)
        {
            tick(32);
            n6 = at<uint8_t>((uint32_t)p2 + n5);
            at<int8_t>(1334732 + n5) = n6;
            if (n6 << 24 == 0)
                break;
            n5 += 1;
        }
    }
    if (n5 == 1024)
        g::i8_001461cb = 0;
    at<int32_t>(fr + 20) = 1;
    at<int32_t>(fr + 36) = g::a_00138160;
    at<int32_t>(fr + 24) = 0;
    n7 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10da48u);
    g::i32_001459c4 = fr + 48;
    at<int32_t>(1333696) = n7;
    g::i32_001459c8 = 4;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    n8 = sub_0010A228(1339584, 24, 0, 1333696, 2060, 1336832, 4, 0, fr);
    if (n8 >= 0)
    {
        n9 = g::i32_00146600;
        tick(8);
        sub_0010A7C8(fr);
        if (n9 != 0)
        {
            slot::WaitSema(n7, fr, xd, nd, 0x10dad4u);
            slot::DeleteSema(n7, fr, x1, nd, 0x10dadcu);
            r_f0 = x1;
            return at<int32_t>(fr + 48);
        }
        slot::DeleteSema(n7, fr, x1, nd, 0x10dac4u);
        r_f0 = x1;
        return -11;
    }
    slot::DeleteSema(n7, fr, xd, nd, 0x10da98u);
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -11;
}

// sceReadlink (0x10db08)
int32_t sceReadlink(gptr<S0422> p1, int32_t n1, uint32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    int32_t n3{}, n5{}, n4{}, n6{}, n7{}, n8{}, n9{};
    uint32_t nd{};
    float xd{}, x1{};
    tick(8);
    sub_0010A798(fr);
    if (g::i32_00132314 != 0)
        n3 = p1->u8_0000;
    else
    {
        slot::sceFsInit(fr, xd, nd, 0x10db68u);
        n3 = p1->u8_0000;
    }
    g::i8_001459d4 = n3;
    if (n3 << 24 != 0)
    {
        n5 = (int32_t)(n2 < 1024u);
        n4 = 1;
        for (;;)
        {
            tick(32);
            if (n4 >= 1024)
                goto L_10dbd8;
            n6 = at<uint8_t>((uint32_t)p1 + n4);
            at<int8_t>(1333696 + n4 + 20) = n6;
            if (n6 << 24 == 0)
                break;
            n4 += 1;
        }
        goto L_10dbdc;
    }
    n4 = 0;
    n5 = (int32_t)(n2 < 1024u);
L_10dbd8:;
L_10dbdc:;
    if (n4 == 1024)
        g::i8_00145dd3 = 0;
    g::i32_001459d0 = n1;
    g::i32_001459cc = n5 == 0 ? (uint32_t)1023 : n2;
    slot::sceSifWriteBackDCache(fr, xd, nd, 0x10dc00u);
    at<int32_t>(fr + 20) = 1;
    at<int32_t>(fr + 36) = g::a_00138178;
    at<int32_t>(fr + 24) = 0;
    n7 = slot::CreateSema(fr + 16, fr, xd, nd, 0x10dc20u);
    g::i32_001459c4 = fr + 48;
    at<int32_t>(1333696) = n7;
    g::i32_001459c8 = 4;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    n8 = sub_0010A228(1339584, 25, 0, 1333696, 2060, 1336832, 4, 0, fr);
    if (n8 >= 0)
    {
        n9 = g::i32_00146600;
        tick(8);
        sub_0010A7C8(fr);
        if (n9 != 0)
        {
            slot::WaitSema(n7, fr, xd, nd, 0x10dcacu);
            slot::DeleteSema(n7, fr, x1, nd, 0x10dcb4u);
            r_f0 = x1;
            return at<int32_t>(fr + 48);
        }
        slot::DeleteSema(n7, fr, x1, nd, 0x10dc9cu);
        r_f0 = x1;
        return -11;
    }
    slot::DeleteSema(n7, fr, xd, nd, 0x10dc70u);
    tick(8);
    x1 = sub_0010A7C8(fr);
    r_f0 = x1;
    return -11;
}

// sceSifQueryMemSize (0x10dfe8)
int32_t sceSifQueryMemSize(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0013232c >= 0)
    {
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        float xd{};
        const int32_t n1 = slot::sceSifCallRpc(1339840, 5, 0, 0, 0, 1339904, 4, 0, fr, xd, nd, 0x10e038u);
        if (n1 >= 0)
            return g::i32_00147200;
        return -1;
    }
    return 0;
}

// sceSifQueryMaxFreeMemSize (0x10e058)
int32_t sceSifQueryMaxFreeMemSize(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0013232c >= 0)
    {
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        float xd{};
        const int32_t n1 = slot::sceSifCallRpc(1339840, 6, 0, 0, 0, 1339904, 4, 0, fr, xd, nd, 0x10e0a8u);
        if (n1 >= 0)
            return g::i32_00147200;
        return -1;
    }
    return 0;
}

// sceSifQueryTotalFreeMemSize (0x10e0c8)
int32_t sceSifQueryTotalFreeMemSize(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0013232c >= 0)
    {
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        float xd{};
        const int32_t n1 = slot::sceSifCallRpc(1339840, 7, 0, 0, 0, 1339904, 4, 0, fr, xd, nd, 0x10e118u);
        if (n1 >= 0)
            return g::i32_00147200;
        return -1;
    }
    return 0;
}

// sceSifQueryBlockTopAddress (0x10e138)
int32_t sceSifQueryBlockTopAddress(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0013232c >= 0)
    {
        g::i32_00147240 = n1;
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::sceSifCallRpc(1339840, 8, 0, 1339968, 4, 1339904, 4, 0, fr, xd, nd, 0x10e194u);
        if (n2 >= 0)
            return g::i32_00147200;
        return -1;
    }
    return 0;
}

// sceSifQueryBlockSize (0x10e1b8)
int32_t sceSifQueryBlockSize(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0013232c >= 0)
    {
        g::i32_00147240 = n1;
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::sceSifCallRpc(1339840, 9, 0, 1339968, 4, 1339904, 4, 0, fr, xd, nd, 0x10e214u);
        if (n2 >= 0)
            return g::i32_00147200;
        return -1;
    }
    return 0;
}

// sub_0010E238 (0x10e238)
int32_t sub_0010E238(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (g::i32_00132330 >= 0)
        return 0;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::sceSifBindRpc(1340800, -2147483642, 0, fr, xd, nd, 0x10e274u);
        if (n2 < 0)
            return -1;
        const int32_t n3 = g::i32_001475a4;
        if (n3 != 0)
            break;
        int32_t n4 = 1048576;
        while (n4 - 1 != -1)
        {
            tick(32);
            n4 -= 1;
        }
    }
    g::i32_00132330 = 0;
    at<int32_t>(fr) = 0;
    const int32_t n5 = slot::sceSifCallRpc(1340800, 255, 0, 0, 0, 1340288, 4, 0, fr, xd, nd, 0x10e2b8u);
    if (n5 >= 0)
    {
        at<un32>(g::a_001475a8) = at<un32>(g::a_00147380);
        return 0;
    }
    return -65537;
}

// sub_0010E338 (0x10e338)
int32_t sub_0010E338()
{
    const int32_t n1 = lib::memcmp(1340840, g::a_0013227c, 4);
    if (n1 == 0)
        return 0;
    const int32_t n3 = lib::memcmp(1340840, g::i32_00132334, 4);
    const int32_t n4 = g::i32_00132334;
    if (n3 == 0)
        return 0;
    const uint32_t n5 = lib::memcmp(g::a_0013227c, n4, 4);
    return (int32_t)(n5 != 0);
}

// sceSifStopModule (0x10e608)
int32_t sceSifStopModule(int32_t n1, int32_t n2, gptr<S0426> p1, gptr<S0427> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n3{}, n5{}, n6{}, n7{}, n8{}, n4{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    float xd{};
    tick(8);
    n3 = sub_0010E238(fr);
    if (n3 < 0)
        return -65536;
    tick(8);
    n5 = sub_0010E338();
    if (n5 == 0)
    {
        g::i32_00147380 = n1;
        if (p1 == 0)
            g::i32_00147384 = 0;
        else
        {
            if (n2 >= 253)
            {
                if ((((uint32_t)p1 | 0x147484u) & 7) == 0)
                {
                    p3 = p1;
                    p4 = 1340548;
                    for (;;)
                    {
                        tick(32);
                        w1 = at<uint64_t>(p3 + 8);
                        w2 = at<uint64_t>(p3 + 16);
                        w3 = at<uint64_t>(p3 + 24);
                        at<uint64_t>(p4) = at<uint64_t>(p3);
                        at<uint64_t>(p4 + 8) = w1;
                        at<uint64_t>(p4 + 16) = w2;
                        at<uint64_t>(p4 + 24) = w3;
                        if (p3 + 32 == (uint32_t)p1 + 224)
                        {
                            p5 = p3 + 32;
                            p6 = p4 + 32;
                            break;
                        }
                        p3 += 32;
                        p4 += 32;
                    }
                }
                else
                {
                    p7 = p1;
                    p8 = 1340548;
                    for (;;)
                    {
                        tick(32);
                        w4 = at<un64>(p7 + 8);
                        w5 = at<un64>(p7 + 16);
                        w6 = at<un64>(p7 + 24);
                        at<un64>(p8) = at<un64>(p7);
                        at<un64>(p8 + 8) = w4;
                        at<un64>(p8 + 16) = w5;
                        at<un64>(p8 + 24) = w6;
                        if (p7 + 32 == (uint32_t)p1 + 224)
                            break;
                        p7 += 32;
                        p8 += 32;
                    }
                    p5 = p7 + 32;
                    p6 = p8 + 32;
                }
                w7 = at<un64>(p5 + 8);
                w8 = at<un64>(p5 + 16);
                n6 = at<un32>(p5 + 24);
                at<un64>(p6) = at<un64>(p5);
                at<un64>(p6 + 8) = w7;
                at<un64>(p6 + 16) = w8;
                at<un32>(p6 + 24) = n6;
                g::i32_00147384 = 252;
                goto L_10e7a0;
            }
            tick(8);
            lib::memcpy(1340548, p1, n2);
            g::i32_00147384 = n2;
        }
L_10e7a0:;
        at<int32_t>(fr) = 0;
        n7 = slot::sceSifCallRpc(1340800, 7, 0, 1340288, 512, 1340288, 8, 0, fr, xd, nd, 0x10e7ccu);
        if (n7 >= 0)
        {
            n8 = g::i32_00147384;
            n4 = g::i32_00147380;
            p2->i32_0000 = n8;
            return n4;
        }
        return -65537;
    }
    return -65540;
}

// sceSifUnloadModule (0x10e810)
int32_t sceSifUnloadModule(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n2 = sub_0010E238(fr);
    if (n2 < 0)
        return -65536;
    tick(8);
    const int32_t n4 = sub_0010E338();
    if (n4 == 0)
    {
        g::i32_00147380 = n1;
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::sceSifCallRpc(1340800, 8, 0, 1340288, 4, 1340288, 4, 0, fr, xd, nd, 0x10e87cu);
        if (n5 >= 0)
            return g::i32_00147380;
        return -65537;
    }
    return -65540;
}

// sceSifSearchModuleByName (0x10e8a0)
int32_t sceSifSearchModuleByName(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n2 = sub_0010E238(fr);
    if (n2 < 0)
        return -65536;
    tick(8);
    const int32_t n4 = sub_0010E338();
    if (n4 == 0)
    {
        tick(8);
        lib::strncpy(1340296, n1, 252);
        g::i8_00147483 = 0;
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::sceSifCallRpc(1340800, 9, 0, 1340288, 512, 1340288, 4, 0, fr, xd, nd, 0x10e920u);
        if (n5 >= 0)
            return g::i32_00147380;
        return -65537;
    }
    return -65540;
}

// sceSifSearchModuleByAddress (0x10e940)
int32_t sceSifSearchModuleByAddress(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n2 = sub_0010E238(fr);
    if (n2 < 0)
        return -65536;
    tick(8);
    const int32_t n4 = sub_0010E338();
    if (n4 == 0)
    {
        g::i32_00147380 = n1;
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::sceSifCallRpc(1340800, 10, 0, 1340288, 4, 1340288, 4, 0, fr, xd, nd, 0x10e9acu);
        if (n5 >= 0)
            return g::i32_00147380;
        return -65537;
    }
    return -65540;
}

// sceSifLoadStartModuleBuffer (0x10e9f0)
int32_t sceSifLoadStartModuleBuffer(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::sub_0010E400(n1, n2, n3, fr, x1, nd, 0x10ea00u);
    r_f0 = x1;
    return n4;
}

// sceSifLoadStartModule (0x10ec58)
int32_t sceSifLoadStartModule(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::sub_0010EA10(n1, n2, n3, fr, x1, nd, 0x10ec68u);
    r_f0 = x1;
    return n4;
}

// SetTLBHandler (0x10f278)
int32_t SetTLBHandler(int32_t n1, int32_t n2, int32_t n3)
{
    g::i32_00132668 = n1;
    uint32_t nd{};
    float xd{};
    slot::SetVTLBRefillHandler(1, g::a_0010f7c0, n2, n3, xd, nd, 0x10f2a8u);
    slot::SetVTLBRefillHandler(2, g::a_0010f7c0, slot::reg(6), slot::reg(7), xd, nd, 0x10f2b4u);
    slot::SetVTLBRefillHandler(3, g::a_0010f7c0, slot::reg(6), slot::reg(7), xd, nd, 0x10f2c0u);
    return n1;
}

// SetDebugHandler (0x10f2d8)
void SetDebugHandler(int32_t n1, int32_t n2, int32_t n3)
{
    if ((uint32_t)(n1 - 1) < 13u)
    {
        at<int32_t>((n1 << 2) + 1255024) = n2;
        uint32_t nd{};
        float xd{};
        if ((uint32_t)(n1 - 1) >= 3u)
        {
            slot::SetVCommonHandler(n1, g::a_0010fa00, n1, n3, xd, nd, 0x10f348u);
            return;
        }
        slot::SetVTLBRefillHandler(n1, g::a_0010fa00, n1, n3, xd, nd, 0x10f330u);
        return;
    }
}

// sub_0010F370 (0x10f370)
int32_t sub_0010F370(gptr<S0434> p1, gptr<S0435> p2, uint32_t n1)
{
    const uint32_t n2 = n1 >> 2;
    if (n2 == 0)
        return 0;
    int32_t n3 = p2;
    int32_t n4 = 0;
    int32_t n5 = p1;
    for (;;)
    {
        at<int32_t>(n5) = at<int32_t>(n3);
        if ((uint32_t)(n4 + 1) >= n2)
            return 0;
        n3 += 4;
        n4 += 1;
        n5 += 4;
    }
}

// InitTLBFunctions (0x10f3c8)
void InitTLBFunctions(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    slot::sub_0010F3B8(g::i32_001326b8, g::i32_001326bc, n1, n2, xd, nd, 0x10f3f8u);
    slot::sub_0010F360(-2147004416, g::a_00132338, 816, slot::reg(7), xd, nd, 0x10f410u);
    tick(8);
    lib::SyncDCache();
    tick(8);
    lib::SyncDCache();
    slot::sub_0010F3B8(g::i32_001326c0, g::i32_001326c4, 0, 0, xd, nd, 0x10f42cu);
    slot::sub_0010F3B8(g::i32_001326c8, g::i32_001326cc, slot::reg(6), slot::reg(7), xd, nd, 0x10f438u);
    int32_t n3 = 3;
    int32_t n4 = g::i32_001326d0;
    uint32_t p1 = g::a_001326d0;
    for (;;)
    {
        tick(32);
        const int32_t n5 = slot::sub_0010F3A8(n4, slot::reg(5), slot::reg(6), slot::reg(7), xd, nd, 0x10f448u);
        slot::sub_0010F3B8(at<int32_t>(p1), n5, slot::reg(6), slot::reg(7), xd, nd, 0x10f458u);
        if ((uint32_t)(n3 + 1) >= 8u)
            break;
        n3 += 1;
        n4 = at<int32_t>(p1 + 8);
        p1 += 8;
    }
    const int32_t n6 = slot::sub_0010F3A8(3, slot::reg(5), slot::reg(6), slot::reg(7), xd, nd, 0x10f46cu);
    g::i32_001326b0 = n6;
}

// SetTLBEntry (0x10f4c0)
int32_t SetTLBEntry(int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    if ((uint32_t)(n1 - 13) < 35u)
    {
        uint32_t nd{};
        float xd{};
        return slot::sub_0010F4B0(n1, n2, n3, n4, xd, nd, 0x10f4e4u);
    }
    return -1;
}

// sub_0010FB88 (0x10fb88)
void sub_0010FB88(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 20) = g::a_00138250;
    at<int32_t>(fr + 40) = 1;
    at<int32_t>(fr + 52) = g::a_00138260;
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 8) = 1;
    at<int32_t>(fr + 36) = 1;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::CreateSema(fr, fr, xd, nd, 0x10fbc4u);
    g::i32_001329a0 = n1;
    const int32_t n2 = slot::CreateSema(fr + 32, fr, xd, nd, 0x10fbd4u);
    g::i32_001329a4 = n2;
}

// sub_0010FC08 (0x10fc08)
int32_t sub_0010FC08(gptr<S0465> p1, gptr<S0466> p2, uint32_t n1)
{
    const uint32_t n2 = n1 >> 2;
    if (n2 == 0)
        return 0;
    int32_t n3 = p2;
    int32_t n4 = 0;
    int32_t n5 = p1;
    for (;;)
    {
        at<int32_t>(n5) = at<int32_t>(n3);
        if ((uint32_t)(n4 + 1) >= n2)
            return 0;
        n3 += 4;
        n4 += 1;
        n5 += 4;
    }
}

// sub_0010FC40 (0x10fc40)
int32_t sub_0010FC40(gptr<S0467> p1, uint32_t n1, int32_t n2)
{
    bool b1{}, b2{};
    uint32_t p2{};
    int32_t n3{}, n4{};
    b1 = (uint32_t)p1 < n1;
    if (p1->i32_0000 != n2)
    {
        if (!b1)
            return !b1 ? (uint32_t)0 : (uint32_t)p1;
        p2 = (uint32_t)p1 + 4;
        for (;;)
        {
            b2 = p2 < n1;
            if (at<int32_t>(p2) == n2)
            {
                n3 = (int32_t)(b2);
                n4 = p2;
                goto L_10fc74;
            }
            if (!b2)
                break;
            p2 += 4;
        }
        return !b2 ? (uint32_t)0 : p2;
    }
    n3 = (int32_t)(b1);
    n4 = p1;
L_10fc74:;
    return n3 == 0 ? 0 : n4;
}

// GetSystemCallEntry (0x10fc90)
int32_t GetSystemCallEntry(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::sub_0010FBF8(fr, g::i32_00132988 + (n1 << 2), 4, n2, xd, nd, 0x10fcb4u);
    return at<int32_t>(fr);
}

// sub_0010FCC8 (0x10fcc8)
void sub_0010FCC8(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    slot::sub_0010FDC8(g::i32_00132990, g::i32_00132994, n1, n2, xd, nd, 0x10fd08u);
    slot::sub_0010FDC8(g::i32_00132998, g::i32_0013299c, slot::reg(6), slot::reg(7), xd, nd, 0x10fd14u);
    int32_t n3 = slot::sub_0010FC80(INT32_MIN, -2146959360, g::a_0010fc40, slot::reg(7), xd, nd, 0x10fd24u);
    int32_t n4 = slot::sub_0010FC80(INT32_MIN, -2146959360, g::a_0010fc08, slot::reg(7), xd, nd, 0x10fd38u);
    if (n3 - 524 == n4 - 360)
    {
        g::i32_00132988 = n3 - 524;
        return;
    }
    int32_t n5 = (int32_t)((uint32_t)(n3 - 524) < (uint32_t)(n4 - 360));
    int32_t n6 = n3 - 524;
    int32_t n7 = n4 - 360;
    uint32_t n9{};
    for (;;)
    {
        tick(32);
        uint32_t n10{};
        if (n5 == 0)
        {
            const int32_t n8 = slot::sub_0010FC80(n4 + 4, -2146959360, g::a_0010fc08, slot::reg(7), xd, nd, 0x10fd80u);
            n9 = n6;
            n10 = n8 - 360;
            n4 = n8;
        }
        else
        {
            const int32_t n11 = slot::sub_0010FC80(n3 + 4, -2146959360, g::a_0010fc40, slot::reg(7), xd, nd, 0x10fd64u);
            n9 = n11 - 524;
            n10 = n7;
            n3 = n11;
        }
        if (n9 == n10)
            break;
        n5 = (int32_t)(n9 < n10);
        n6 = n9;
        n7 = n10;
    }
    g::i32_00132988 = n9;
}

// _InitSys (0x10fdd8)
void _InitSys(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    sub_0010FB88(fr);
    tick(8);
    sub_0010FCC8(0, 0);
    uint32_t nd{};
    float xd{};
    slot::InitAlarm(fr, xd, nd, 0x10fdf8u);
    slot::InitTimer(2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fe00u);
    slot::StartTimerSystemTime(fr, xd, nd, 0x10fe08u);
    slot::InitThread(fr, xd, nd, 0x10fe10u);
    tick(8);
    InitExecPS2(fr);
    tick(8);
    InitTLBFunctions(0, 0);
    sceSifInitRebootNotify();
}

// sub_0010FE50 (0x10fe50)
int32_t sub_0010FE50(gptr<S0475> p1, gptr<S0476> p2, uint32_t n1)
{
    const uint32_t n2 = n1 >> 2;
    if (n2 == 0)
        return 0;
    int32_t n3 = p2;
    int32_t n4 = 0;
    int32_t n5 = p1;
    for (;;)
    {
        at<int32_t>(n5) = at<int32_t>(n3);
        if ((uint32_t)(n4 + 1) >= n2)
            return 0;
        n3 += 4;
        n4 += 1;
        n5 += 4;
    }
}

// sub_0010FE98 (0x10fe98)
int32_t sub_0010FE98(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::GetOsdConfigParam(fr, fr, xd, nd, 0x10feacu);
    at<int32_t>(fr + 4) = at<int32_t>(fr) & 0xffff1fffu | 0x2000u;
    slot::SetOsdConfigParam(fr + 4, fr, xd, nd, 0x10fed0u);
    slot::GetOsdConfigParam(fr + 4, fr, xd, nd, 0x10fed8u);
    slot::SetOsdConfigParam(fr, fr, xd, nd, 0x10fee0u);
    return (int32_t)(((uint32_t)at<int32_t>(fr + 4) >> 13 & 7) == 0);
}

// InitExecPS2 (0x10ff00)
void InitExecPS2(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n1 = sub_0010FE98(fr);
    if (n1 == 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::sub_0010FE30(g::i32_00133150, g::i32_00133154, 0, 0, xd, nd, 0x10ff38u);
    slot::sub_0010FE40(-2147008512, g::a_001329a8, 1960, slot::reg(7), xd, nd, 0x10ff50u);
    tick(8);
    lib::SyncDCache();
    tick(8);
    lib::SyncDCache();
    slot::sub_0010FE30(g::i32_00133158, g::i32_0013315c, 0, 0, xd, nd, 0x10ff6cu);
    int32_t n2 = 2;
    int32_t n3 = g::i32_00133160;
    uint32_t p1 = g::a_00133160;
    for (;;)
    {
        tick(32);
        const int32_t n4 = slot::sub_0010FE88(n3, slot::reg(5), slot::reg(6), slot::reg(7), xd, nd, 0x10ff78u);
        slot::sub_0010FE30(at<int32_t>(p1), n4, slot::reg(6), slot::reg(7), xd, nd, 0x10ff88u);
        if ((uint32_t)(n2 + 1) >= 3u)
            return;
        n2 += 1;
        n3 = at<int32_t>(p1 + 8);
        p1 += 8;
    }
}

// sub_0010FFC0 (0x10ffc0)
int32_t sub_0010FFC0(gptr<S0479> p1, gptr<S0480> p2, uint32_t n1)
{
    if (n1 == 0)
        return 0;
    int32_t n2 = p2;
    int32_t n3 = 0;
    int32_t n4 = p1;
    for (;;)
    {
        at<int8_t>(n4) = at<uint8_t>(n2);
        if ((uint32_t)(n3 + 1) >= n1)
            return 0;
        n2 += 1;
        n3 += 1;
        n4 += 1;
    }
}

// sub_00110000 (0x110000)
int32_t sub_00110000(int32_t n1, int32_t n2, gptr<S0481> p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n3 = g::i32_001326b0;
    const int32_t n4 = g::i32_00133168;
    const int32_t n5 = g::i32_0013316c;
    at<int32_t>(fr) = n3 + 64;
    uint32_t nd{};
    float xd{};
    slot::sub_0010FFF0(n4, n5, p1, g::a_00133168, xd, nd, 0x110054u);
    int32_t n6 = n2 >= 16 ? 15 : n2;
    slot::sub_0010FFB0(n3, fr, 4, slot::reg(7), xd, nd, 0x110070u);
    tick(8);
    const int32_t n7 = lib::strlen(n1);
    slot::sub_0010FFB0(at<int32_t>(fr), n1, n7 + 1, 0, xd, nd, 0x110090u);
    at<int32_t>(fr) = at<int32_t>(fr) + (n7 + 1);
    if (n6 <= 0)
        return n3 + 64;
    int32_t n8 = n3 + 4;
    int32_t n9 = p1;
    for (;;)
    {
        tick(32);
        slot::sub_0010FFB0(n8, fr, 4, slot::reg(7), xd, nd, 0x1100bcu);
        tick(8);
        const int32_t n10 = lib::strlen(at<int32_t>(n9));
        slot::sub_0010FFB0(at<int32_t>(fr), at<int32_t>(n9), n10 + 1, 0, xd, nd, 0x1100e0u);
        at<int32_t>(fr) = at<int32_t>(fr) + (n10 + 1);
        if (n6 - 1 == 0)
            return n3 + 64;
        n8 += 4;
        n6 -= 1;
        n9 += 4;
    }
}

// sub_00110118 (0x110118)
float sub_00110118(uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::InitTLB(sp, x1, nd, 0x0u);
    return x1;
}

// ExecPS2 (0x110120)
int32_t ExecPS2(int32_t n1, int32_t n2, int32_t n3, gptr<S0481> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    sub_00110000(g::a_00138270, n3, p1, fr);
    tick(8);
    sub_00110118(fr);
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::_ExecPS2(n1, n2, n3, g::i32_001326b0 + 4, x1, nd, 0x110178u);
    r_f0 = x1;
    return n4;
}

// LoadExecPS2 (0x110190)
int32_t LoadExecPS2(int32_t n1, int32_t n2, gptr<S0481> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = sub_00110000(n1, n2, p1, fr);
    tick(8);
    sub_00110118(fr);
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::_LoadExecPS2(n3, n2, g::i32_001326b0 + 4, 0, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// Exit (0x1101d8)
int32_t Exit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    sub_00110118(fr);
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::_Exit(n1, 0, 0, 0, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// ExecOSD (0x110200)
int32_t ExecOSD(int32_t n1, gptr<S0481> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    sub_00110000(g::a_00138270, n1, p1, fr);
    tick(8);
    sub_00110118(fr);
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::_ExecOSD(n1, g::i32_001326b0 + 4, 0, 0, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// sub_00110270 (0x110270)
int32_t sub_00110270(gptr<S0498> p1, gptr<S0499> p2, uint32_t n1)
{
    const uint32_t n2 = n1 >> 2;
    if (n2 == 0)
        return 0;
    int32_t n3 = p2;
    int32_t n4 = 0;
    int32_t n5 = p1;
    for (;;)
    {
        at<int32_t>(n5) = at<int32_t>(n3);
        if ((uint32_t)(n4 + 1) >= n2)
            return 0;
        n3 += 4;
        n4 += 1;
        n5 += 4;
    }
}

// EndTimer (0x110588)
int32_t EndTimer(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (g::i32_00133920 >= 0)
    {
        if (g::i32_00133928 == 0)
        {
            const int32_t n1 = lib::DIntr();
            uint32_t nd{};
            float xd{};
            const int32_t n2 = slot::RemoveIntcHandler(11, g::i32_00133920, fr, xd, nd, 0x1105ecu);
            if (n2 == 0)
            {
                slot::DisableIntc(11, fr, xd, nd, 0x1105fcu);
                slot::SetT2_MODE(3072, xd, nd, 0x110604u);
                slot::SetT2_COUNT(0, xd, nd, 0x11060cu);
            }
            g::u64_00133918 = 0ull;
            g::i32_00133920 = -1;
            if (n1 != 0)
                lib::EIntr();
            return 0;
        }
        return -2147483632;
    }
    return -2147450879;
}

// sub_00110910 (0x110910)
void sub_00110910(gptr<S0512> p1)
{
    const uint64_t w1 = p1->u64_0020 + p1->u64_0010 - p1->u64_0018;
    uint32_t p2 = g::i32_00133930;
    int32_t n1 = 0;
    for (;;)
    {
        if (p2 == 0)
        {
            p1->i32_0004 = n1;
            break;
        }
        if (w1 < at<uint64_t>(p2 + 32) + at<uint64_t>(p2 + 16) - at<uint64_t>(p2 + 24))
        {
            p1->i32_0004 = n1;
            break;
        }
        n1 = p2;
        p2 = at<int32_t>(p2);
    }
    p1->i32_0000 = p2;
    if (p2 != 0)
        at<int32_t>(p2 + 4) = p1;
    if (n1 == 0)
    {
        g::i32_00133930 = p1;
        return;
    }
    at<int32_t>(n1) = p1;
}

// sub_00110998 (0x110998)
gptr<S9487> sub_00110998(gptr<S0513> p1)
{
    const gptr<S9488> p2 = p1->p_0004;
    const gptr<S9487> p3 = p1->p_0000;
    if (p2 == 0)
        g::i32_00133930 = p3;
    else
        p2->i32_0000 = p3;
    if (p3 == 0)
    {
        p1->p_0004 = 0;
        return p3;
    }
    p3->i32_0004 = p1->p_0004;
    p1->p_0004 = 0;
    return p3;
}

// iAllocTimerCounter (0x110d48)
int32_t iAllocTimerCounter()
{
    const uint32_t p1 = g::i32_0013392c;
    if (p1 != 0)
    {
        const int32_t n1 = g::i32_00133928;
        const int32_t n2 = at<int32_t>(p1);
        at<int32_t>(p1 + 40) = 0;
        g::i32_00133928 = n1 + 1;
        at<int32_t>(p1 + 12) = 0;
        g::i32_0013392c = n2;
        const int32_t n3 = g::i32_00133924;
        at<uint64_t>(p1 + 24) = 0ull;
        g::i32_00133924 = n3 + 1;
        at<int32_t>(p1 + 8) = g::i32_00133924 << 1 & 0x3feu | 1;
        return p1 << 4 | at<int32_t>(p1 + 8);
    }
    return -2147450875;
}

// AllocTimerCounter (0x110db8)
int32_t AllocTimerCounter()
{
    const int32_t n1 = lib::DIntr();
    const int32_t n2 = iAllocTimerCounter();
    if (n1 == 0)
        return n2;
    lib::EIntr();
    return n2;
}

// iFreeTimerCounter (0x110e00)
int32_t iFreeTimerCounter(uint32_t n1)
{
    const uint32_t p1 = (n1 >> 10) << 6;
    if ((int32_t)n1 < 0 || !((n1 & 0x3ffu) == at<int32_t>(p1 + 8)))
        return -2147450878;
    if (g::i32_00133934 != n1)
    {
        const uint32_t n3 = at<int32_t>(p1 + 12);
        if ((n3 & 2) != 0)
            sub_00110998(p1);
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1 + 12) = 0;
        const int32_t n4 = g::i32_00133928;
        at<int32_t>(p1) = g::i32_0013392c;
        g::i32_0013392c = p1;
        g::i32_00133928 = n4 - 1;
        return 0;
    }
    return -2147483632;
}

// FreeTimerCounter (0x110ea0)
void FreeTimerCounter(int32_t n1)
{
    const int32_t n2 = lib::DIntr();
    iFreeTimerCounter(n1);
    if (n2 == 0)
        return;
    lib::EIntr();
}

// iGetTimerUsedUnusedCounters (0x110ef0)
int32_t iGetTimerUsedUnusedCounters(gptr<S0535> p1, gptr<S0451> p2)
{
    if (g::i32_00133920 >= 0)
    {
        if (p1 != 0)
            p1->i32_0000 = g::i32_00133928;
        if (p2 == 0)
            return 0;
        p2->i32_0000 = 128 - g::i32_00133928;
        return 0;
    }
    return -2147450879;
}

// GetTimerUsedUnusedCounters (0x110f40)
int32_t GetTimerUsedUnusedCounters(int32_t n1, gptr<S0451> p1)
{
    const int32_t n2 = lib::DIntr();
    const int32_t n3 = iGetTimerUsedUnusedCounters(n1, p1);
    if (n2 == 0)
        return n3;
    lib::EIntr();
    return n3;
}

// iStartTimerCounter (0x110fa0)
int32_t iStartTimerCounter(uint32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p1 = (n1 >> 10) << 6;
    if ((int32_t)n1 < 0 || !((n1 & 0x3ffu) == at<int32_t>(p1 + 8)))
        return -2147450878;
    if (g::i32_00133934 != n1)
    {
        const uint32_t n3 = at<int32_t>(p1 + 12);
        if ((n3 & 1) != 0)
            return 1;
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iGetTimerSystemTime(xd, nd, 0x111008u);
        const uint32_t n4 = at<int32_t>(p1 + 12);
        at<uint64_t>(p1 + 16) = w1;
        const uint32_t n5 = n4 | 1;
        at<int32_t>(p1 + 12) = n5;
        if ((n5 & 2) != 0)
        {
            sub_00110910(p1);
            slot::sub_00110780((uint32_t)w1, fr, xd, nd, 0x111034u);
        }
        return 0;
    }
    return -2147483632;
}

// StartTimerCounter (0x111050)
void StartTimerCounter(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = lib::DIntr();
    iStartTimerCounter(n1, fr);
    if (n2 == 0)
        return;
    lib::EIntr();
}

// iStopTimerCounter (0x1110a0)
int32_t iStopTimerCounter(uint32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p1 = (n1 >> 10) << 6;
    if ((int32_t)n1 < 0 || !((n1 & 0x3ffu) == at<int32_t>(p1 + 8)))
        return -2147450878;
    if (g::i32_00133934 != n1)
    {
        const uint32_t n3 = at<int32_t>(p1 + 12);
        if ((n3 & 1) == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iGetTimerSystemTime(xd, nd, 0x111108u);
        const uint32_t n4 = at<int32_t>(p1 + 12);
        at<uint64_t>(p1 + 24) = at<uint64_t>(p1 + 24) + (w1 - at<uint64_t>(p1 + 16));
        at<int32_t>(p1 + 12) = n4 & 0xfffffffeu;
        if ((n4 & 2) != 0)
        {
            sub_00110998(p1);
            slot::sub_00110780((uint32_t)w1, fr, xd, nd, 0x11114cu);
        }
        return 1;
    }
    return -2147483632;
}

// StopTimerCounter (0x111168)
int32_t StopTimerCounter(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = lib::DIntr();
    const int32_t n3 = iStopTimerCounter(n1, fr);
    if (n2 == 0)
        return n3;
    lib::EIntr();
    return n3;
}

// SetTimerCount (0x1111b8)
uint64_t SetTimerCount(uint32_t n1, uint64_t w1)
{
    const uint32_t p1 = (n1 >> 10) << 6;
    const int32_t n2 = lib::DIntr();
    if ((int32_t)n1 < 0 || (n1 & 0x3ffu) != at<int32_t>(p1 + 8) || g::i32_00133934 == n1)
    {
        if (n2 == 0)
            return 0xffffffffffffffffull;
        lib::EIntr();
        return 0xffffffffffffffffull;
    }
    const uint32_t n3 = at<int32_t>(p1 + 12);
    uint64_t w2 = at<uint64_t>(p1 + 24);
    if ((n3 & 1) == 0)
        at<uint64_t>(p1 + 24) = w1;
    else
    {
        uint32_t nd{};
        float xd{};
        const uint64_t w3 = slot::iGetTimerSystemTime(xd, nd, 0x111238u);
        const uint64_t w4 = at<uint64_t>(p1 + 16);
        at<uint64_t>(p1 + 24) = w1;
        at<uint64_t>(p1 + 16) = w3;
        w2 = w2 + (w3 - w4);
    }
    if (n2 == 0)
        return w2;
    lib::EIntr();
    return w2;
}

// GetTimerBaseTime (0x1112d0)
uint64_t GetTimerBaseTime(int32_t n1)
{
    const int32_t n2 = lib::DIntr();
    const uint64_t w1 = iGetTimerBaseTime(n1);
    if (n2 == 0)
        return w1;
    lib::EIntr();
    return w1;
}

// iGetTimerCount (0x111320)
uint64_t iGetTimerCount(uint32_t n1)
{
    const uint32_t p1 = (n1 >> 10) << 6;
    if ((int32_t)n1 < 0 || !((n1 & 0x3ffu) == at<int32_t>(p1 + 8)))
        return 0xffffffffffffffffull;
    const uint32_t n2 = at<int32_t>(p1 + 12);
    uint64_t w1 = at<uint64_t>(p1 + 24);
    if ((n2 & 1) != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint64_t w2 = slot::iGetTimerSystemTime(xd, nd, 0x111368u);
        w1 = w1 + (w2 - at<uint64_t>(p1 + 16));
    }
    return w1;
}

// GetTimerCount (0x111390)
uint64_t GetTimerCount(int32_t n1)
{
    const int32_t n2 = lib::DIntr();
    const uint64_t w1 = iGetTimerCount(n1);
    if (n2 == 0)
        return w1;
    lib::EIntr();
    return w1;
}

// iSetTimerHandler (0x1113e0)
int32_t iSetTimerHandler(uint32_t n1, uint64_t w1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t p1 = (n1 >> 10) << 6;
    if ((int32_t)n1 < 0 || !((n1 & 0x3ffu) == at<int32_t>(p1 + 8)))
        return -2147450878;
    if (g::i32_00133934 != n1)
    {
        uint32_t n5 = at<int32_t>(p1 + 12);
        if ((n5 & 2) != 0)
        {
            sub_00110998(p1);
            n5 = at<int32_t>(p1 + 12);
        }
        at<int32_t>(p1 + 40) = n2;
        if (n2 != 0)
        {
            at<uint64_t>(p1 + 32) = w1;
            at<int32_t>(p1 + 12) = n5 | 2;
            at<int32_t>(p1 + 44) = 1318256;
            const uint32_t n6 = at<int32_t>(p1 + 12);
            at<int32_t>(p1 + 48) = n3;
            if ((n6 & 1) != 0)
                sub_00110910(p1);
        }
        else
            at<int32_t>(p1 + 12) = n5 & 0xfffffffdu;
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::iGetTimerSystemTime(xd, nd, 0x1114acu);
        slot::sub_00110780(n7, fr, xd, nd, 0x1114b4u);
        return 0;
    }
    return -2147483632;
}

// SetTimerHandler (0x1114d8)
void SetTimerHandler(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n4 = lib::DIntr();
    iSetTimerHandler(n1, w1, n2, n3, fr);
    if (n4 == 0)
        return;
    lib::EIntr();
}

// TimerBusClock2USec (0x111558)
int32_t TimerBusClock2USec(uint64_t w1, gptr<S0537> p1, gptr<S0538> p2, uint64_t w2)
{
    const int32_t n1 = __udivdi3(w1, 0x8ca0000ull, w2);
    if (p1 != 0)
        p1->i32_0000 = n1;
    if (p2 == 0)
        return n1;
    const uint64_t w3 = w1 - (sx64(umulhi((uint32_t)n1, (uint32_t)147456000)) << 32 | (uint64_t)(uint32_t)(n1 * 147456000));
    const uint64_t w4 = (w3 << 5) - w3;
    const int32_t n3 = __udivdi3(((w4 << 6) - w4 << 3) + w3 << 6, 0x8ca0000ull, sx64(0));
    p2->i32_0000 = n3;
    return n3;
}

// TimerUSec2BusClock (0x111600)
uint64_t TimerUSec2BusClock(int32_t n1, int32_t n2, uint64_t w1)
{
    const uint64_t w2 = __udivdi3(sx64(umulhi((uint32_t)n2, (uint32_t)147456000)) << 32 | (uint64_t)(uint32_t)(n2 * 147456000), 0xf4240ull, w1);
    return (sx64(umulhi((uint32_t)n1, (uint32_t)147456000)) << 32 | (uint64_t)(uint32_t)(n1 * 147456000)) + w2;
}

// TimerBusClock2Freq (0x111670)
float TimerBusClock2Freq(uint64_t w1)
{
    float x2{};
    if ((int64_t)w1 < 0)
    {
        const float x1 = fin((float)(int64_t)(w1 & 1ull | w1 >> 1));
        x2 = x1 + x1;
        return fdiv(1.47456e+08f, fin(x2));
    }
    x2 = (float)(int64_t)w1;
    return fdiv(1.47456e+08f, fin(x2));
}

// TimerFreq2BusClock (0x1116c8)
uint64_t TimerFreq2BusClock(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint64_t w1 = __fixunssfdi(fdiv(1.47456e+08f, fin(x1)), fr);
    return w1;
}

// _InitAlarm (0x111700)
void _InitAlarm()
{
    g::i32_0014ac80 = 1353856;
    int32_t n1 = 1354864;
    int32_t n2 = 1354880;
    int32_t n3 = 63;
    for (;;)
    {
        at<int32_t>(n1) = n2;
        if (n3 - 1 < 0)
        {
            g::i32_0014ac70 = 0;
            return;
        }
        n1 -= 16;
        n2 -= 16;
        n3 -= 1;
    }
}

// sub_00111750 (0x111750)
int32_t sub_00111750(uint32_t n1, gptr<S0560> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    const int32_t n2 = slot::dyn(p1->i32_0008, (uint32_t)p1 << 4 | n1 & 0xfeu | 1, 0, 0, p1->i32_000c, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11177cu);
    if (n2 != 0)
        return n2;
    const int32_t n3 = g::i32_0014ac80;
    g::i32_0014ac80 = p1;
    p1->i32_0000 = n3;
    p1->i32_0004 = 0;
    return -1;
}

// SetTimerAlarm (0x1117b0)
int32_t SetTimerAlarm(uint64_t w1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    if (n1 != 0)
    {
        const int32_t n3 = lib::DIntr();
        const uint32_t p1 = g::i32_0014ac80;
        if (p1 != 0)
            g::i32_0014ac80 = at<int32_t>(p1);
        if (p1 != 0)
        {
            const int32_t n4 = AllocTimerCounter();
            if (n4 >= 0)
            {
                at<int32_t>(p1 + 8) = n1;
                at<int32_t>(p1 + 12) = n2;
                at<int32_t>(p1 + 4) = n4;
                SetTimerHandler(n4, w1, g::a_00111750, p1, fr);
                StartTimerCounter(n4, fr);
                uint32_t n5{};
                if (n3 == 0)
                    n5 = p1 << 4;
                else
                {
                    lib::EIntr();
                    n5 = p1 << 4;
                }
                return n5 | n4 & 0xfeu | 1;
            }
            const int32_t n6 = g::i32_0014ac80;
            g::i32_0014ac80 = p1;
            at<int32_t>(p1) = n6;
            at<int32_t>(p1 + 4) = 0;
            if (n3 == 0)
                return n4;
            lib::EIntr();
            return n4;
        }
        if (n3 != 0)
            lib::EIntr();
        return -2147450875;
    }
    return -2147483626;
}

// iSetTimerAlarm (0x1118e0)
int32_t iSetTimerAlarm(uint64_t w1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    int32_t n3{};
    if (n1 != 0)
    {
        const uint32_t p1 = g::i32_0014ac80;
        if (p1 != 0)
            g::i32_0014ac80 = at<int32_t>(p1);
        if (p1 != 0)
        {
            n3 = iAllocTimerCounter();
            if (n3 < 0)
            {
                const int32_t n4 = g::i32_0014ac80;
                g::i32_0014ac80 = p1;
                at<int32_t>(p1) = n4;
                at<int32_t>(p1 + 4) = 0;
                return n3;
            }
            at<int32_t>(p1 + 8) = n1;
            at<int32_t>(p1 + 12) = n2;
            at<int32_t>(p1 + 4) = n3;
            iSetTimerHandler(n3, w1, g::a_00111750, p1, fr);
            iStartTimerCounter(n3, fr);
            n3 = p1 << 4 | n3 & 0xfeu | 1;
        }
        else
            n3 = -2147450875;
    }
    else
        n3 = -2147483626;
    return n3;
}

// ReleaseTimerAlarm (0x1119d0)
int32_t ReleaseTimerAlarm(uint32_t n1)
{
    const uint32_t p1 = (n1 >> 8) << 4;
    const int32_t n2 = lib::DIntr();
    if ((int32_t)n1 < 0 || (uint8_t)(n1 ^ at<int32_t>(p1 + 4)) != 0)
    {
        if (n2 != 0)
            lib::EIntr();
        return -2147450878;
    }
    FreeTimerCounter(at<int32_t>(p1 + 4));
    const int32_t n4 = g::i32_0014ac80;
    g::i32_0014ac80 = p1;
    at<int32_t>(p1) = n4;
    at<int32_t>(p1 + 4) = 0;
    if (n2 == 0)
        return 0;
    lib::EIntr();
    return 0;
}

// iReleaseTimerAlarm (0x111a78)
int32_t iReleaseTimerAlarm(uint32_t n1)
{
    const uint32_t p1 = (n1 >> 8) << 4;
    if ((int32_t)n1 < 0 || (uint8_t)(n1 ^ at<int32_t>(p1 + 4)) != 0)
        return -2147450878;
    const int32_t n2 = iFreeTimerCounter(at<int32_t>(p1 + 4));
    if (n2 != 0)
        return n2;
    const int32_t n3 = g::i32_0014ac80;
    g::i32_0014ac80 = p1;
    at<int32_t>(p1) = n3;
    at<int32_t>(p1 + 4) = 0;
    return n2;
}

// sceSifInitRebootNotify (0x111af0)
void sceSifInitRebootNotify()
{
    g::i32_00133938 = 0;
    g::i32_0013393c = 0;
    lib::memset(1354888, 0, 512);
}

// sceSifSetRebootNotifyBuffer (0x111b18)
int32_t sceSifSetRebootNotifyBuffer(int32_t n1, int32_t n2)
{
    const int32_t n3 = lib::DIntr();
    const int32_t n4 = g::i32_00133938;
    g::i32_0013393c = n2;
    g::i32_00133938 = n1;
    lib::memset(n1, 0, n2 << 4);
    if (n3 == 0)
        return n4;
    lib::EIntr();
    return n4;
}

// sceSifAddRebootNotifyHandler (0x111b98)
void sceSifAddRebootNotifyHandler(int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t n4{}, n5{}, n6{};
    if (n1 >= 0)
    {
        n4 = n1;
        n5 = g::i32_0013393c;
        n6 = g::i32_00133938;
    }
    else
    {
        n4 = n1 & 0x7fffffffu;
        n5 = 32;
        n6 = 1354888;
    }
    if (n4 < n5)
    {
        const int32_t n7 = lib::DIntr();
        const uint32_t p1 = (n4 << 4) + n6;
        at<int32_t>(p1) = n2;
        at<int32_t>(p1 + 4) = n3;
        at<int32_t>(p1 + 8) = 1318256;
        if (n7 != 0)
            lib::EIntr();
        return;
    }
}

// sceSifRemoveRebootNotifyHandler (0x111c50)
int32_t sceSifRemoveRebootNotifyHandler(int32_t n1)
{
    uint32_t n2{}, n3{}, n4{};
    if (n1 >= 0)
    {
        n2 = n1;
        n3 = g::i32_0013393c;
        n4 = g::i32_00133938;
    }
    else
    {
        n2 = n1 & 0x7fffffffu;
        n3 = 32;
        n4 = 1354888;
    }
    if (n2 < n3)
    {
        at<int32_t>((n2 << 4) + n4) = 0;
        return 0;
    }
    return -105;
}

// sceSifExecNotifyHandler (0x111ca8)
int32_t sceSifExecNotifyHandler(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n8{}, n9{};
    if (n1 == 0)
    {
        n8 = g::i32_0013393c;
        n9 = g::i32_00133938;
    }
    else
    {
        n8 = 32;
        n9 = 1354888;
    }
    if (n8 <= 0)
        return 1318256;
    uint32_t p1 = n9;
    int32_t n10 = 1318256;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1) != 0)
        {
            n10 = at<int32_t>(p1 + 8);
            const int32_t n11 = at<int32_t>(p1);
            float xd{};
            slot::dyn(n11, n2, at<int32_t>(p1 + 4), n11, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x111d20u);
        }
        if (n8 - 1 == 0)
            return n10;
        p1 += 16;
        n8 -= 1;
    }
}

// kill (0x1120a8)
int32_t kill(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 != 1)
        return 0;
    float xd{};
    Exit(n2, fr, xd);
    return 0;
}

// unlink (0x1120f8)
int32_t unlink()
{
    const int32_t n1 = __errno();
    at<int32_t>(n1) = 5;
    return -1;
}

// sceDeci2GrpOpen (0x1121e8)
int32_t sceDeci2GrpOpen(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr) = (uint8_t)n1;
    at<int32_t>(fr + 8) = n3;
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::Deci2Call(32, fr, fr, x1, nd, 0x11220cu);
    r_f0 = x1;
    return n4;
}

// sceDeci2GrpClose (0x112218)
int32_t sceDeci2GrpClose(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = n1;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::Deci2Call(33, fr, fr, x1, nd, 0x112230u);
    r_f0 = x1;
    return n2;
}

// kputs (0x112330)
float kputs(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = n1;
    uint32_t nd{};
    float x1{};
    slot::Deci2Call(16, fr, fr, x1, nd, 0x112348u);
    return x1;
}

// sub_001123C0 (0x1123c0)
int32_t sub_001123C0(gptr<S0604> p1)
{
    const int32_t n1 = p1->i32_0004;
    const int32_t n2 = p1->i32_0008;
    const int32_t n3 = p1->i32_0000;
    p1->i32_0004 = n1 - 1;
    p1->i32_0008 = n2 + 1;
    if (n2 + 1 != (uint32_t)p1 + (n3 + 16))
        return n1 - 1;
    p1->i32_0008 = (uint32_t)p1 + 16;
    return (uint32_t)p1 + 16;
}

// sub_00112400 (0x112400)
int32_t sub_00112400(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, n6{}, n7{}, p2{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n8{}, n9{}, n10{}, n11{};
    bool b1{}, b2{};
    if (n1 == 3)
    {
        n2 = slot::sceDeci2ExSend(at<int32_t>((int32_t)w2), at<int32_t>((uint32_t)w2 + 16), (uint16_t)at<int32_t>((uint32_t)w2 + 4), (uint32_t)w3, fr, xd, nd, 0x112520u);
        if (n2 >= 0)
        {
            n3 = at<int32_t>((uint32_t)w2 + 16);
            n4 = at<int32_t>((uint32_t)w2 + 4);
            n5 = n3 + n2;
            at<int32_t>((uint32_t)w2 + 16) = n5;
            at<int32_t>((uint32_t)w2 + 4) = n4 - n2;
            goto L_112580;
        }
        n5 = slot::kprintf(g::a_001382b8, sx64(n2), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x112538u);
    }
    else
    {
        if (n1 < 4)
        {
            if (n1 <= 0)
            {
                n5 = 4;
                goto L_112580;
            }
            if (w1 == 0ull)
            {
                p1 = at<int32_t>((uint32_t)w2 + 20);
                b1 = 12 < at<uint16_t>(p1);
                if (!b1)
                    n5 = (int32_t)(b1);
                else
                {
                    n6 = p1;
                    n7 = 12;
                    p2 = at<int32_t>((uint32_t)w2 + 24);
                    for (;;)
                    {
                        tick(32);
                        at<int8_t>(at<int32_t>(p2 + 12)) = at<uint8_t>(n6 + n7);
                        tick(8);
                        sub_00112380(at<int32_t>((uint32_t)w2 + 24));
                        b2 = (int32_t)(n7 + 1) < at<uint16_t>(p1);
                        if (!b2)
                        {
                            n5 = (int32_t)(b2);
                            break;
                        }
                        n8 = at<int32_t>((uint32_t)w2 + 20);
                        n6 = n8;
                        n7 += 1;
                        p2 = at<int32_t>((uint32_t)w2 + 24);
                    }
                }
                at<int32_t>((uint32_t)w2 + 8) = 0;
                goto L_112580;
            }
            if (at<int32_t>((uint32_t)w2 + 8) + (uint32_t)w1 < 321u)
                n9 = (uint32_t)w3;
            else
                slot::kprintf(g::a_00138278, w1, w2, w3, w4, w5, w6, w7, fr, xd, nd, 0x11246cu);
            n10 = slot::sceDeci2ExRecv(at<int32_t>((int32_t)w2), at<int32_t>((uint32_t)w2 + 20) + at<int32_t>((uint32_t)w2 + 8), (uint16_t)(uint32_t)w1, n9, fr, xd, nd, 0x112484u);
            if (n10 < 0)
                slot::kprintf(g::a_001382a0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11249cu);
            n5 = at<int32_t>((uint32_t)w2 + 8) + n10;
            at<int32_t>((uint32_t)w2 + 8) = n5;
            goto L_112580;
        }
        if (n1 != 4)
            return 4;
        n5 = at<int32_t>((uint32_t)w2 + 4);
        if (n5 != 0)
        {
            n11 = at<int32_t>((uint32_t)w2 + 4);
            n5 = slot::kprintf(g::a_001382d0, sx64(n11), w2, w3, w4, w5, w6, w7, fr, xd, nd, 0x112578u);
        }
    }
    at<int32_t>((uint32_t)w2 + 12) = 0;
L_112580:;
    return n5;
}

// isceSifSendCmd (0x112e40)
int32_t isceSifSendCmd(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::sub_00112CC8(n1, 1, n2, n3, fr, x1, nd, 0x112e70u);
    r_f0 = x1;
    return n4;
}

// sub_00114108 (0x114108)
int32_t sub_00114108(uint32_t sp)
{
    const uint32_t fr = sp - 320;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::sceOpen(g::a_001384a8, 1, fr, xd, nd, 0x11412cu);
    if (n1 >= 0)
    {
        uint32_t n2 = 0;
        int32_t n3 = fr;
        while (n2 < 256u)
        {
            slot::sceRead(n1, n3, 1, fr, xd, nd, 0x114164u);
            if (at<int8_t>(n3) == 0)
                break;
            n2 += 1;
            n3 += 1;
        }
        slot::sceClose(n1, fr, xd, nd, 0x114178u);
        const int32_t n4 = atoi_(fr + (n2 - 9), slot::reg(11), fr);
        return (int32_t)(20010608 < n4);
    }
    return -1;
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

}

#ifndef NB_UNITTEST // the function table's entries
void sub_001096D0_0x1096d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096d0u); e.si(2, nb::sub_001096D0(e.i(4), e.i(5), e.i(29))); }
void sub_001098F0_0x1098f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1098f0u); e.si(2, nb::sub_001098F0(e.i(4), e.i(29))); }
void sub_0010A120_0x10a120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a120u); e.si(2, nb::sub_0010A120(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_0010A1A0_0x10a1a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1a0u); float r1; e.si(2, nb::sub_0010A1A0(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sub_0010A228_0x10a228(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a228u); e.si(2, nb::sub_0010A228(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_0010A318_0x10a318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a318u); e.si(2, nb::sub_0010A318(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_0010A388_0x10a388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a388u); e.si(2, nb::sub_0010A388(e.i(4), e.i(29))); }
void sub_0010A740_0x10a740(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a740u); nb::sub_0010A740(e.i(29)); }
void sub_0010A798_0x10a798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a798u); nb::sub_0010A798(e.i(29)); }
void sub_0010A7C8_0x10a7c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a7c8u); e.sf(0, nb::sub_0010A7C8(e.i(29))); }
void scePowerOffHandler_0x10a7d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a7d8u); float r1; e.si(2, nb::scePowerOffHandler(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a6ad::sub_0010AAC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aac8u); e.si(2, nb::sub_0010AAC8()); }
void sub_0010AAC8_0x10aac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::sub_0010AAC8(m, c, r); }
void sceFsSetIopBuf_0x10ab90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab90u); float r1; e.si(2, nb::sceFsSetIopBuf(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void sceFsSetIopPrio_0x10acd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10acd0u); float r1; e.si(2, nb::sceFsSetIopPrio(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceIoctl2_0x10bcc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bcc0u); float r1; e.si(2, nb::sceIoctl2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sub_0010BEA8_0x10bea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bea8u); float r1; e.si(2, nb::sub_0010BEA8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void sceFormat_0x10c250(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c250u); float r1; e.si(2, nb::sceFormat(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void sceAddDrv_0x10c4d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c4d0u); float r1; e.si(2, nb::sceAddDrv(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceDelDrv_0x10c600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c600u); float r1; e.si(2, nb::sceDelDrv(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceDopen_0x10c620(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c620u); float r1; e.si(2, nb::sceDopen(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceDclose_0x10c6e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c6e8u); float r1; e.si(2, nb::sceDclose(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceDread_0x10c850(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c850u); float r1; e.si(2, nb::sceDread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void sceChstat_0x10cb60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cb60u); float r1; e.si(2, nb::sceChstat(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sceRename_0x10cdb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cdb0u); float r1; e.si(2, nb::sceRename(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void sceChdir_0x10cfb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cfb8u); float r1; e.si(2, nb::sceChdir(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceSync_0x10cfd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cfd8u); float r1; e.si(2, nb::sceSync(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void sceMount_0x10d188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d188u); float r1; e.si(2, nb::sceMount(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void sceUmount_0x10d408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d408u); float r1; e.si(2, nb::sceUmount(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceLseek64_0x10d428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d428u); nb::sceLseek64(e.i(4), e.l(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sceDevctl_0x10d668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d668u); e.si(2, nb::sceDevctl(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void sceSymlink_0x10d910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d910u); float r1; e.si(2, nb::sceSymlink(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void sceReadlink_0x10db08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10db08u); float r1; e.si(2, nb::sceReadlink(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sceSifQueryMemSize_0x10dfe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfe8u); e.si(2, nb::sceSifQueryMemSize(e.i(29))); }
void sceSifQueryMaxFreeMemSize_0x10e058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e058u); e.si(2, nb::sceSifQueryMaxFreeMemSize(e.i(29))); }
void sceSifQueryTotalFreeMemSize_0x10e0c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0c8u); e.si(2, nb::sceSifQueryTotalFreeMemSize(e.i(29))); }
void sceSifQueryBlockTopAddress_0x10e138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e138u); e.si(2, nb::sceSifQueryBlockTopAddress(e.i(4), e.i(29))); }
void sceSifQueryBlockSize_0x10e1b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1b8u); e.si(2, nb::sceSifQueryBlockSize(e.i(4), e.i(29))); }
void sub_0010E238_0x10e238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e238u); e.si(2, nb::sub_0010E238(e.i(29))); }
void a6ad::sub_0010E338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e338u); e.si(2, nb::sub_0010E338()); }
void sub_0010E338_0x10e338(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::sub_0010E338(m, c, r); }
void sceSifStopModule_0x10e608(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e608u); e.si(2, nb::sceSifStopModule(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceSifUnloadModule_0x10e810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e810u); e.si(2, nb::sceSifUnloadModule(e.i(4), e.i(29))); }
void sceSifSearchModuleByName_0x10e8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e8a0u); e.si(2, nb::sceSifSearchModuleByName(e.i(4), e.i(29))); }
void sceSifSearchModuleByAddress_0x10e940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e940u); e.si(2, nb::sceSifSearchModuleByAddress(e.i(4), e.i(29))); }
void sceSifLoadStartModuleBuffer_0x10e9f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e9f0u); float r1; e.si(2, nb::sceSifLoadStartModuleBuffer(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sceSifLoadStartModule_0x10ec58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ec58u); float r1; e.si(2, nb::sceSifLoadStartModule(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SetTLBHandler_0x10f278(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f278u); e.si(2, nb::SetTLBHandler(e.i(4), e.i(6), e.i(7))); }
void lift_d1::SetDebugHandler(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2d8u); nb::SetDebugHandler(e.i(4), e.i(5), e.i(7)); }
void SetDebugHandler_0x10f2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDebugHandler(m, c, r); }
void lift_d1::sub_0010F370(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f370u); e.si(2, nb::sub_0010F370(e.i(4), e.i(5), e.i(6))); }
void sub_0010F370_0x10f370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0010F370(m, c, r); }
void lift_d1::InitTLBFunctions(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3c8u); nb::InitTLBFunctions(e.i(6), e.i(7)); }
void InitTLBFunctions_0x10f3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitTLBFunctions(m, c, r); }
void SetTLBEntry_0x10f4c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f4c0u); e.si(2, nb::SetTLBEntry(e.i(4), e.i(5), e.i(6), e.i(7))); }
void lift_d1::sub_0010FB88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fb88u); nb::sub_0010FB88(e.i(29)); }
void sub_0010FB88_0x10fb88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0010FB88(m, c, r); }
void lift_d1::ps2___sceKernlGetEhSemaId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fbe8u); e.si(2, nb::__sceKernlGetEhSemaId()); }
void ps2___sceKernlGetEhSemaId_0x10fbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___sceKernlGetEhSemaId(m, c, r); }
void lift_d1::sub_0010FC08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc08u); e.si(2, nb::sub_0010FC08(e.i(4), e.i(5), e.i(6))); }
void sub_0010FC08_0x10fc08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0010FC08(m, c, r); }
void lift_d1::sub_0010FC40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc40u); e.si(2, nb::sub_0010FC40(e.i(4), e.i(5), e.i(6))); }
void sub_0010FC40_0x10fc40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0010FC40(m, c, r); }
void GetSystemCallEntry_0x10fc90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc90u); e.si(2, nb::GetSystemCallEntry(e.i(4), e.i(7), e.i(29))); }
void lift_d1::sub_0010FCC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fcc8u); nb::sub_0010FCC8(e.i(6), e.i(7)); }
void sub_0010FCC8_0x10fcc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0010FCC8(m, c, r); }
void lift_d1::ps2__InitSys(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fdd8u); nb::_InitSys(e.i(29)); }
void ps2__InitSys_0x10fdd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__InitSys(m, c, r); }
void lift_d1::sub_0010FE50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fe50u); e.si(2, nb::sub_0010FE50(e.i(4), e.i(5), e.i(6))); }
void sub_0010FE50_0x10fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0010FE50(m, c, r); }
void lift_d1::sub_0010FE98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fe98u); e.si(2, nb::sub_0010FE98(e.i(29))); }
void sub_0010FE98_0x10fe98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0010FE98(m, c, r); }
void lift_d1::InitExecPS2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ff00u); nb::InitExecPS2(e.i(29)); }
void InitExecPS2_0x10ff00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitExecPS2(m, c, r); }
void lift_d1::sub_0010FFC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ffc0u); e.si(2, nb::sub_0010FFC0(e.i(4), e.i(5), e.i(6))); }
void sub_0010FFC0_0x10ffc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0010FFC0(m, c, r); }
void sub_00110000_0x110000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110000u); e.si(2, nb::sub_00110000(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sub_00110118_0x110118(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110118u); e.sf(0, nb::sub_00110118(e.i(29))); }
void ExecPS2_0x110120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110120u); float r1; e.si(2, nb::ExecPS2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void LoadExecPS2_0x110190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110190u); float r1; e.si(2, nb::LoadExecPS2(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void Exit_0x1101d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101d8u); float r1; e.si(2, nb::Exit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void ExecOSD_0x110200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110200u); float r1; e.si(2, nb::ExecOSD(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sub_00110270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110270u); e.si(2, nb::sub_00110270(e.i(4), e.i(5), e.i(6))); }
void sub_00110270_0x110270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00110270(m, c, r); }
void EndTimer_0x110588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110588u); e.si(2, nb::EndTimer(e.i(29))); }
void lift_d1::sub_00110910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110910u); nb::sub_00110910(e.i(4)); }
void sub_00110910_0x110910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00110910(m, c, r); }
void lift_d1::sub_00110998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110998u); e.si(2, nb::sub_00110998(e.i(4))); }
void sub_00110998_0x110998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00110998(m, c, r); }
void lift_d1::iAllocTimerCounter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d48u); e.si(2, nb::iAllocTimerCounter()); }
void iAllocTimerCounter_0x110d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iAllocTimerCounter(m, c, r); }
void AllocTimerCounter_0x110db8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110db8u); e.si(2, nb::AllocTimerCounter()); }
void iFreeTimerCounter_0x110e00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e00u); e.si(2, nb::iFreeTimerCounter(e.i(4))); }
void FreeTimerCounter_0x110ea0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ea0u); nb::FreeTimerCounter(e.i(4)); }
void lift_d1::iGetTimerUsedUnusedCounters(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ef0u); e.si(2, nb::iGetTimerUsedUnusedCounters(e.i(4), e.i(5))); }
void iGetTimerUsedUnusedCounters_0x110ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iGetTimerUsedUnusedCounters(m, c, r); }
void GetTimerUsedUnusedCounters_0x110f40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f40u); e.si(2, nb::GetTimerUsedUnusedCounters(e.i(4), e.i(5))); }
void iStartTimerCounter_0x110fa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110fa0u); e.si(2, nb::iStartTimerCounter(e.i(4), e.i(29))); }
void StartTimerCounter_0x111050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111050u); nb::StartTimerCounter(e.i(4), e.i(29)); }
void iStopTimerCounter_0x1110a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1110a0u); e.si(2, nb::iStopTimerCounter(e.i(4), e.i(29))); }
void StopTimerCounter_0x111168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111168u); e.si(2, nb::StopTimerCounter(e.i(4), e.i(29))); }
void SetTimerCount_0x1111b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111b8u); e.sl(2, nb::SetTimerCount(e.i(4), e.l(5))); }
void lift_d1::iGetTimerBaseTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111288u); e.sl(2, nb::iGetTimerBaseTime(e.i(4))); }
void iGetTimerBaseTime_0x111288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iGetTimerBaseTime(m, c, r); }
void GetTimerBaseTime_0x1112d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1112d0u); e.sl(2, nb::GetTimerBaseTime(e.i(4))); }
void iGetTimerCount_0x111320(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111320u); e.sl(2, nb::iGetTimerCount(e.i(4))); }
void GetTimerCount_0x111390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111390u); e.sl(2, nb::GetTimerCount(e.i(4))); }
void iSetTimerHandler_0x1113e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113e0u); e.si(2, nb::iSetTimerHandler(e.i(4), e.l(5), e.i(6), e.i(7), e.i(29))); }
void SetTimerHandler_0x1114d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114d8u); nb::SetTimerHandler(e.i(4), e.l(5), e.i(6), e.i(7), e.i(29)); }
void TimerBusClock2USec_0x111558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111558u); e.si(2, nb::TimerBusClock2USec(e.l(4), e.i(5), e.i(6), e.l(14))); }
void TimerUSec2BusClock_0x111600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111600u); e.sl(2, nb::TimerUSec2BusClock(e.i(4), e.i(5), e.l(14))); }
void TimerBusClock2Freq_0x111670(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111670u); e.sf(0, nb::TimerBusClock2Freq(e.l(4))); }
void TimerFreq2BusClock_0x1116c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1116c8u); e.sl(2, nb::TimerFreq2BusClock(e.f(12), e.i(29))); }
void lift_d1::ps2__InitAlarm(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111700u); nb::_InitAlarm(); }
void ps2__InitAlarm_0x111700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__InitAlarm(m, c, r); }
void sub_00111750_0x111750(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111750u); e.si(2, nb::sub_00111750(e.i(4), e.i(7), e.i(29))); }
void SetTimerAlarm_0x1117b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117b0u); e.si(2, nb::SetTimerAlarm(e.l(4), e.i(5), e.i(6), e.i(29))); }
void iSetTimerAlarm_0x1118e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118e0u); e.si(2, nb::iSetTimerAlarm(e.l(4), e.i(5), e.i(6), e.i(29))); }
void ReleaseTimerAlarm_0x1119d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1119d0u); e.si(2, nb::ReleaseTimerAlarm(e.i(4))); }
void iReleaseTimerAlarm_0x111a78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111a78u); e.si(2, nb::iReleaseTimerAlarm(e.i(4))); }
void lift_d1::sceSifInitRebootNotify(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111af0u); nb::sceSifInitRebootNotify(); }
void sceSifInitRebootNotify_0x111af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceSifInitRebootNotify(m, c, r); }
void sceSifSetRebootNotifyBuffer_0x111b18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b18u); e.si(2, nb::sceSifSetRebootNotifyBuffer(e.i(4), e.i(5))); }
void sceSifAddRebootNotifyHandler_0x111b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b98u); nb::sceSifAddRebootNotifyHandler(e.i(4), e.i(5), e.i(6)); }
void lift_d1::sceSifRemoveRebootNotifyHandler(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111c50u); e.si(2, nb::sceSifRemoveRebootNotifyHandler(e.i(4))); }
void sceSifRemoveRebootNotifyHandler_0x111c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceSifRemoveRebootNotifyHandler(m, c, r); }
void sceSifExecNotifyHandler_0x111ca8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111ca8u); e.si(2, nb::sceSifExecNotifyHandler(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::ioctl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111fc0u); e.si(2, nb::ioctl()); }
void ioctl_0x111fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ioctl(m, c, r); }
void lift_d1::isatty(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112080u); e.si(2, nb::isatty()); }
void isatty_0x112080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isatty(m, c, r); }
void kill_0x1120a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1120a8u); e.si(2, nb::kill(e.i(4), e.i(5), e.i(29))); }
void a6ad::unlink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1120f8u); e.si(2, nb::unlink()); }
void unlink_0x1120f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::unlink(m, c, r); }
void sceDeci2GrpOpen_0x1121e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1121e8u); float r1; e.si(2, nb::sceDeci2GrpOpen(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sceDeci2GrpClose_0x112218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112218u); float r1; e.si(2, nb::sceDeci2GrpClose(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void kputs_0x112330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112330u); e.sf(0, nb::kputs(e.i(4), e.i(29))); }
void lift_d1::sub_00112358(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112358u); e.si(2, nb::sub_00112358(e.i(4))); }
void sub_00112358_0x112358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00112358(m, c, r); }
void lift_d1::sub_00112380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112380u); nb::sub_00112380(e.i(4)); }
void sub_00112380_0x112380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00112380(m, c, r); }
void lift_d1::sub_001123C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123c0u); e.si(2, nb::sub_001123C0(e.i(4))); }
void sub_001123C0_0x1123c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001123C0(m, c, r); }
void sub_00112400_0x112400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112400u); e.si(2, nb::sub_00112400(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void lift_d1::sub_001128A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128a0u); e.si(2, nb::sub_001128A0(e.i(4), e.i(5))); }
void sub_001128A0_0x1128a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001128A0(m, c, r); }
void lift_d1::sub_001128C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128c0u); e.si(2, nb::sub_001128C0(e.i(4), e.i(5))); }
void sub_001128C0_0x1128c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001128C0(m, c, r); }
void isceSifSendCmd_0x112e40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112e40u); float r1; e.si(2, nb::isceSifSendCmd(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sub_00114108_0x114108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114108u); e.si(2, nb::sub_00114108(e.i(29))); }
void lift_d1::sub_001148B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1148b8u); e.si(2, nb::sub_001148B8(e.i(4))); }
void sub_001148B8_0x1148b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001148B8(m, c, r); }
void lift_d1::scePad2GetButtonInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1154f8u); e.si(2, nb::scePad2GetButtonInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void scePad2GetButtonInfo_0x1154f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scePad2GetButtonInfo(m, c, r); }
#endif
