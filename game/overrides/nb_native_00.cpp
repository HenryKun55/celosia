// nb_native_00.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// sub_001000C0 (0x1000c0)
int32_t sub_001000C0(uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n1 = Exit(0, sp, x1);
    r_f0 = x1;
    return n1;
}

// OutputLinkerScriptFile (0x100590)
int32_t OutputLinkerScriptFile(gptr<S0003> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 1104;
    float xd{}, x1{};
    int32_t n3{}, n4{}, n5{}, n7{}, n8{}, n12{}, n13{}, n10{}, n11{}, n14{}, n15{}, n19{}, n20{}, n17{}, n18{}, n21{}, n22{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n34{}, n35{}, n32{}, n33{}, n36{}, n37{}, n39{}, n40{}, n41{}, n42{}, n43{};
    uint32_t n6{}, p2{}, nd{}, n9{}, n16{}, n23{}, n24{}, p3{}, n31{}, n38{};
    if (n2 != 0)
        slot::dyn(n2, g::a_001362c0, n1, n2, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1005d4u);
    tick(8);
    n3 = LoaderSysFOpen(n1, 1538, fr, xd);
    n4 = p1->i32_001c;
    g::i32_0013a180 = n3;
    if (n4 > 0)
    {
        n5 = 0;
        n6 = p1->p_0020;
        for (;;)
        {
            tick(32);
            p2 = (at<int32_t>((n5 << 2) + n6) << 4) + (uint32_t)p1->p_0028;
            slot::sprintf__n4(fr, g::a_001362e8, p1->i32_002c + at<int32_t>(p2), at<int32_t>(p2 + 4), fr, xd, nd, 0x100648u);
            if (g::i32_0013a180 == n3)
            {
                tick(8);
                n7 = lib::strlen(fr);
                n8 = g::i32_00139e40;
                if ((uint32_t)(n8 + n7) >= 4096u && n8 != 0)
                {
                    tick(8);
                    LoaderSysFWrite(g::i32_0013a180, 1286984, n8, fr);
                    g::i32_00139e40 = 0;
                }
                tick(8);
                n9 = lib::strlen(fr);
                if (n9 >= 4096u)
                {
                    tick(8);
                    n12 = lib::strlen(fr);
                    tick(8);
                    LoaderSysFWrite(g::i32_0013a180, fr, n12, fr);
                    n13 = p1->i32_001c;
                    goto L_1006f4;
                }
                tick(8);
                n10 = lib::strlen(fr);
                tick(8);
                lib::strncpy(g::i32_00139e40 + 1286984, fr, n10);
                tick(8);
                n11 = lib::strlen(fr);
                g::i32_00139e40 = g::i32_00139e40 + n11;
            }
            n13 = p1->i32_001c;
L_1006f4:;
            if (n5 + 1 >= n13)
                break;
            n5 += 1;
            n6 = p1->p_0020;
        }
    }
    if (g::i32_0013a180 == n3)
    {
        tick(8);
        n14 = lib::strlen(g::a_001362f8);
        n15 = g::i32_00139e40;
        if ((uint32_t)(n15 + n14) >= 4096u && n15 != 0)
        {
            tick(8);
            LoaderSysFWrite(g::i32_0013a180, 1286984, n15, fr);
            g::i32_00139e40 = 0;
        }
        tick(8);
        n16 = lib::strlen(g::a_001362f8);
        if (n16 >= 4096u)
        {
            tick(8);
            n19 = lib::strlen(g::a_001362f8);
            tick(8);
            LoaderSysFWrite(g::i32_0013a180, g::a_001362f8, n19, fr);
            n20 = p1->i32_0040;
            goto L_1007bc;
        }
        tick(8);
        n17 = lib::strlen(g::a_001362f8);
        tick(8);
        lib::strncpy(g::i32_00139e40 + 1286984, g::a_001362f8, n17);
        tick(8);
        n18 = lib::strlen(g::a_001362f8);
        g::i32_00139e40 = g::i32_00139e40 + n18;
    }
    n20 = p1->i32_0040;
L_1007bc:;
    if (1 >= n20)
        n21 = g::i32_0013a180;
    else
    {
        n22 = 1;
        n23 = p1->p_0044;
        for (;;)
        {
            tick(32);
            n24 = n22 << 2;
            n25 = p1->i32_0048 + at<int32_t>(n24 + n23);
            if (g::i32_00131cd0 != 0)
            {
                p3 = 0;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n26 = lib::strcmp(at<int32_t>(p3 + 1252560), n25);
                    if (n26 == 0)
                    {
                        n27 = 1;
                        goto L_100848;
                    }
                    if (at<int32_t>(p3 + 1252564) == 0)
                        break;
                    p3 += 4;
                }
            }
            n27 = 0;
L_100848:;
            if (n27 != 0)
            {
                n28 = p1->i32_0048 + at<int32_t>(n24 + (uint32_t)p1->p_0044);
                slot::sprintf__n5(fr, g::a_00136308, n28, at<int32_t>((n22 << 5) + p1->i32_0030), n28, fr, xd, nd, 0x100880u);
                if (g::i32_0013a180 == n3)
                {
                    tick(8);
                    n29 = lib::strlen(fr);
                    n30 = g::i32_00139e40;
                    if ((uint32_t)(n30 + n29) >= 4096u && n30 != 0)
                    {
                        tick(8);
                        LoaderSysFWrite(g::i32_0013a180, 1286984, n30, fr);
                        g::i32_00139e40 = 0;
                    }
                    tick(8);
                    n31 = lib::strlen(fr);
                    if (n31 >= 4096u)
                    {
                        tick(8);
                        n34 = lib::strlen(fr);
                        tick(8);
                        LoaderSysFWrite(g::i32_0013a180, fr, n34, fr);
                        n35 = p1->i32_0040;
                        goto L_10092c;
                    }
                    tick(8);
                    n32 = lib::strlen(fr);
                    tick(8);
                    lib::strncpy(g::i32_00139e40 + 1286984, fr, n32);
                    tick(8);
                    n33 = lib::strlen(fr);
                    g::i32_00139e40 = g::i32_00139e40 + n33;
                }
            }
            n35 = p1->i32_0040;
L_10092c:;
            if (n22 + 1 >= n35)
                break;
            n22 += 1;
            n23 = p1->p_0044;
        }
        n21 = g::i32_0013a180;
    }
    if (n21 == n3)
    {
        tick(8);
        n36 = lib::strlen(g::a_00139e48);
        n37 = g::i32_00139e40;
        if ((uint32_t)(n37 + n36) >= 4096u && n37 != 0)
        {
            tick(8);
            LoaderSysFWrite(g::i32_0013a180, 1286984, n37, fr);
            g::i32_00139e40 = 0;
        }
        tick(8);
        n38 = lib::strlen(g::a_00139e48);
        if (n38 < 4096u)
        {
            tick(8);
            n39 = lib::strlen(g::a_00139e48);
            tick(8);
            lib::strncpy(g::i32_00139e40 + 1286984, g::a_00139e48, n39);
            tick(8);
            n40 = lib::strlen(g::a_00139e48);
            g::i32_00139e40 = g::i32_00139e40 + n40;
            n41 = g::i32_0013a180;
        }
        else
        {
            tick(8);
            n42 = lib::strlen(g::a_00139e48);
            tick(8);
            LoaderSysFWrite(g::i32_0013a180, g::a_00139e48, n42, fr);
            n41 = g::i32_0013a180;
        }
        n43 = g::i32_00139e40;
        if (n41 == n3 && n43 != 0)
        {
            tick(8);
            LoaderSysFWrite(n3, 1286984, n43, fr);
            g::i32_00139e40 = 0;
        }
    }
    tick(8);
    LoaderSysFClose(n3, fr, x1);
    r_f0 = x1;
    return 1;
}

// MoveElf (0x101190)
uint32_t MoveElf(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1{}, nd{}, n4{}, p2{}, n7{}, p3{}, p4{};
    float xd{}, x10{}, x12{}, x11{}, x14{}, x15{}, x16{}, x13{}, x9{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    tick(8);
    LoaderSysPrintf(g::a_001364b0, w1, sx64(at<int32_t>((uint32_t)w1 + 20)), w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    p1 = lib::memmove((uint32_t)w2, (uint32_t)w1, at<int32_t>((uint32_t)w1 + 20));
    tick(8);
    lib::SyncDCache();
    slot::RelocateElfInfoHeader(p1, xd, nd, 0x101220u);
    slot::DecodeSection(p1, g::a_00101ac0, g::a_00101af0, g::a_00102cf8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x101234u);
    n1 = at<int32_t>(p1 + 36);
    n2 = at<int32_t>(p1 + 40);
    n3 = at<int32_t>(p1 + 52);
    n4 = at<int32_t>(p1 + 48);
    if (n1 - 1 == -1)
        n5 = n1 - 1;
    else
    {
        p2 = n2;
        n6 = n1 - 1;
        for (;;)
        {
            tick(32);
            n7 = at<uint16_t>(p2 + 14);
            if (n7 == 0)
                at<int32_t>(p2 + 4) = g::a_00101aa0;
            else if (n7 != 65521)
            {
                if ((uint32_t)65279 < n7)
                    goto L_1012bc;
                n8 = at<uint8_t>(p2 + 12) & 0xfu;
                if (n8 >= 4)
                    goto L_1012bc;
                if (n8 >= 0)
                    at<int32_t>(p2 + 4) = at<int32_t>(n3) + at<int32_t>((n7 << 5) + n4);
            }
            else
                at<int32_t>(p2 + 4) = at<int32_t>(n3);
L_1012bc:;
            if (n6 - 1 == -1)
            {
                n3 += 4;
                n5 = n6 - 1;
                n9 = -1;
                n10 = 65279;
                n11 = 65521;
                break;
            }
            p2 += 16;
            n3 += 4;
            n6 -= 1;
        }
    }
    if (p1 != 0)
    {
        n12 = at<int32_t>(p1 + 56);
        p3 = p1;
        n13 = n4;
        for (;;)
        {
            tick(32);
            n14 = at<int32_t>(p3 + 60);
            if (n12 - 1 != -1)
            {
                p4 = n14;
                n15 = n12 - 1;
                for (;;)
                {
                    tick(32);
                    n16 = at<int32_t>(p4);
                    if (n16 == 4)
                        n17 = at<int32_t>(p4 + 4);
                    else
                    {
                        if (n16 != 9)
                            goto L_101340;
                        n17 = at<int32_t>(p4 + 4);
                    }
                    if (n17 > 0)
                    {
                        n18 = 0;
                        n19 = 0;
                        for (;;)
                        {
                            tick(32);
                            slot::ResolveRelocation(p3, p4, sx64(n19), x9, x10, x11, x12, x13, x14, x15, x16, fr, xd, nd, 0x101330u);
                            if (n18 + 1 >= n17)
                            {
                                n3 = n18 + 1;
                                break;
                            }
                            n19 = n18 + 1;
                            n18 += 1;
                        }
                    }
L_101340:;
                    if (n15 - 1 == -1)
                        break;
                    p4 += 28;
                    n15 -= 1;
                }
            }
            n20 = at<int32_t>(p3 + 8);
            if (n20 != 0)
            {
                slot::printf_(g::a_00136100, p3 + n20, n3, n5, n13, n9, n10, n11, fr, xd, nd, 0x10136cu);
                p3 = p3 + at<int32_t>(p3 + 8);
            }
            else
                p3 = 0;
            if (p3 == 0)
                break;
            n12 = at<int32_t>(p3 + 56);
        }
    }
    tick(8);
    lib::SyncDCache();
    tick(8);
    LoaderSysPrintf(g::a_001364c0, sx64(at<int32_t>(p1 + 16)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    return p1;
}

// sub_001013C8 (0x1013c8)
int32_t sub_001013C8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    g::i32_00131c40 = 16384;
    tick(8);
    float xd{};
    const int32_t n2 = LoaderSysGetstat(n1, fr, fr, xd);
    if (n2 == 0)
    {
        tick(8);
        const int32_t n3 = LoaderSysFOpen(n1, 1, fr, xd);
        const uint64_t w1 = (uint64_t)at<uint32_t>(fr + 36);
        if (n3 >= 0)
        {
            const uint64_t w2 = w1 << 32 | (uint64_t)at<uint32_t>(fr + 8);
            const uint32_t p1 = (int32_t)w2;
            tick(8);
            LoaderSysFRead(n3, g::a_00131c00, p1, fr, xd);
            tick(8);
            LoaderSysFClose(n3, fr, xd);
            at<int8_t>(p1 + 1252352) = 0;
            g::i8_00131c3f = 0;
            uint32_t n4 = 0;
            uint32_t p2{};
            for (;;)
            {
                tick(32);
                if (sx64(n4) >= w2)
                    return g::a_00131c00;
                p2 = g::a_00131c00 + n4;
                if (at<int8_t>(p2) == 32)
                    break;
                n4 += 1;
            }
            at<int8_t>(p2) = 0;
            tick(8);
            sscanf_(p2 + 1, g::a_00139e60, 0x131c40ull, 0x20ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            return g::a_00131c00;
        }
        g::i8_00131c00 = 0;
    }
    tick(8);
    PutStringS();
    return 0;
}

// FreeDecodedSection (0x101800)
int32_t FreeDecodedSection(gptr<S0032> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p1 == 0)
        return 1;
    int32_t n8 = p1->i32_0040;
    uint32_t p2 = p1;
    for (;;)
    {
        tick(32);
        int32_t n9 = 1;
        float xd{};
        while (n9 < n8)
        {
            tick(32);
            const uint32_t p3 = at<int32_t>(p2 + 48) + (n9 << 5);
            if (at<int32_t>(p3 + 24) == 0)
                n9 += 1;
            else
            {
                at<int32_t>(p3 + 24) = 0;
                slot::dyn(n1, at<int32_t>(p3), n8, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x101864u);
                n9 += 1;
                n8 = at<int32_t>(p2 + 64);
            }
        }
        const int32_t n10 = at<int32_t>(p2 + 8);
        if (n10 != 0)
        {
            uint32_t nd{};
            slot::printf_(g::a_00136100, p2 + n10, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x101888u);
            p2 = p2 + at<int32_t>(p2 + 8);
        }
        else
            p2 = 0;
        if (p2 == 0)
            return 1;
        n8 = at<int32_t>(p2 + 64);
    }
}

// RelocateSelfSymbol (0x1018b8)
void RelocateSelfSymbol(gptr<S0003> p1, int32_t n1)
{
    int32_t n2{}, n4{}, n5{}, n7{};
    uint32_t n3{}, p4{}, n6{};
    gptr<S9475> p2{};
    gptr<S9476> p3{};
    n2 = p1->i32_0024;
    n3 = p1->i32_0030;
    p2 = p1->p_0028;
    p3 = p1->p_0034;
    if (n2 - 1 == -1)
        return;
    p4 = p2;
    n4 = p3;
    n5 = n2 - 1;
    for (;;)
    {
        n6 = at<uint16_t>(p4 + 14);
        if (n6 == 0)
            at<int32_t>(p4 + 4) = n1;
        else if (n6 != 65521)
        {
            if ((uint32_t)65279 < n6)
                goto L_10193c;
            n7 = at<uint8_t>(p4 + 12) & 0xfu;
            if (n7 >= 4)
                goto L_10193c;
            if (n7 >= 0)
                at<int32_t>(p4 + 4) = at<int32_t>(n4) + at<int32_t>((n6 << 5) + n3);
        }
        else
            at<int32_t>(p4 + 4) = at<int32_t>(n4);
L_10193c:;
        if (n5 - 1 == -1)
            return;
        p4 += 16;
        n4 += 4;
        n5 -= 1;
    }
}

// DisposeRelocationElement (0x101950)
int32_t DisposeRelocationElement(gptr<S0033> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2 = p1->i32_0000;
    if (n2 == g::i32_00131cb8)
    {
        int32_t n3 = p1->i32_0038 >> 1;
        int32_t n4{}, n5{}, n6{};
        if (n3 <= 0)
        {
            const gptr<S9477> p2 = p1->p_003c;
            n4 = 0;
            n5 = p2->i32_000c;
            n6 = p2;
        }
        else
        {
            const gptr<S9477> p3 = p1->p_003c;
            int32_t n7 = (uint32_t)p3 + 4;
            int32_t n8 = n3;
            int32_t n9 = 0;
            for (;;)
            {
                tick(32);
                n4 = n9 + at<int32_t>(n7);
                if (n8 - 1 == 0)
                    break;
                n7 += 28;
                n8 -= 1;
                n9 = n4;
            }
            n5 = p3->i32_000c;
            n6 = p3;
        }
        float xd{};
        n2 = slot::dyn(n1, p1, n5 + (n4 << 3), 0, n6, n1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1019d8u);
        if (n3 <= 0)
            return n2;
        int32_t n10 = n3 * 28 + (uint32_t)p1->p_003c + 4;
        for (;;)
        {
            tick(32);
            at<int32_t>(n10) = 0;
            if (n3 - 1 == 0)
            {
                n2 = n10 + 28;
                break;
            }
            n3 -= 1;
            n10 += 28;
        }
    }
    return n2;
}

// LoaderSysResetSystem (0x101a50)
void LoaderSysResetSystem(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    LoaderSysExecuteRecoveryFirstProcess(fr);
    tick(8);
    PutString();
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetThreadId(fr, xd, nd, 0x101a7cu);
    slot::ChangeThreadPriority(n1, 127, fr, xd, nd, 0x101a88u);
    slot::WakeupThread(g::i32_0013a084, fr, xd, nd, 0x101a90u);
    for (;;)
    {
        tick(32);
        slot::SleepThread(fr, xd, nd, 0x101a98u);
    }
}

// sub_00101AA0 (0x101aa0)
int32_t sub_00101AA0(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::LoaderSysJumpRecoverPoint(g::a_001363a8, n1 - 8, 0, 0, 0, 0, 0, 0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// _checkExistString (0x101b20)
int32_t _checkExistString(int32_t n1, gptr<S0034> p1)
{
    uint32_t p2{};
    int32_t n2{}, n3{}, n4{};
    if (p1->i32_0000 != 0)
    {
        p2 = p1;
        n2 = p1->i32_0000;
        for (;;)
        {
            n3 = lib::strcmp(n2, n1);
            if (n3 == 0)
                break;
            n4 = at<int32_t>(p2 + 4);
            if (n4 == 0)
                goto L_101b70;
            n2 = at<int32_t>(p2 + 4);
            p2 += 4;
        }
        return 1;
    }
L_101b70:;
    return 0;
}

// sub_00101B88 (0x101b88)
void sub_00101B88(uint64_t w1, gptr<S0035> p1, uint64_t w2, uint64_t w3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const gptr<S9478> p2 = p1->p_0000;
    const gptr<S9479> p3 = p1->p_0008;
    const int32_t n1 = p2->i32_003c;
    const int32_t n2 = p2->i32_0038 >> 1;
    int32_t n3 = p1->i32_000c;
    int32_t n4{}, n5{}, n6{};
    if (n2 <= 0)
    {
        n4 = p3;
        n5 = p3;
        n6 = n3;
    }
    else
    {
        uint32_t p4 = n1 + n2 * 28;
        uint32_t p5 = p3;
        int32_t n7 = n2;
        for (;;)
        {
            const int32_t n8 = at<int32_t>(p4 + 4);
            const uint64_t w4 = at<un64>(p4 + 8);
            const uint64_t w5 = at<un64>(p4 + 16);
            const int32_t n9 = at<int32_t>(p4 + 24);
            at<un64>(p5) = at<un64>(p4);
            at<un64>(p5 + 8) = w4;
            at<un64>(p5 + 16) = w5;
            const int32_t n10 = n8 << 3;
            at<int32_t>(p5 + 24) = n9;
            lib::memcpy(n3, at<int32_t>(p4 + 12), n10);
            at<int32_t>(p5 + 12) = n3;
            const int32_t n11 = n3 + n10;
            lib::memcpy(n11, at<int32_t>(p4 + 16), n10);
            at<int32_t>(p5 + 16) = n11;
            n3 = n11 + n10;
            if (n7 - 1 == 0)
                break;
            p4 += 28;
            p5 += 28;
            n7 -= 1;
        }
        n4 = p5 + 28;
        n5 = p1->p_0008;
        n6 = p1->i32_000c;
    }
    LoaderSysPrintf(g::a_00136400, w1, sx64(n5), sx64(n4), sx64(n6), sx64(n3), w2, w3, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    p1->i32_0004 = n2;
    g::i32_00139e04 = (uint32_t)w1;
}

// _execProgWithThread (0x101cc8)
int32_t _execProgWithThread(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetThreadId(fr, xd, nd, 0x101ce4u);
    const uint32_t p1 = slot::sub_00100D48(n1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x101cf0u);
    if (p1 == 0)
    {
        tick(8);
        PutStringS();
    }
    else
    {
        const int32_t n3 = g::i32_00139e04;
        const int32_t n4 = at<int32_t>(p1 + 16);
        g::i32_00131c44 = p1;
        g::i32_00139e00 = n3;
        tick(8);
        lib::SyncDCache();
        tick(8);
        lib::SyncDCache();
        tick(8);
        LoaderSysPrintf(g::a_001363d0, sx64(n4), 0x131bacull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        slot::dyn(n4, 1, g::a_00131bac, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x101d5cu);
    }
    tick(8);
    LoaderSysDeleteExternalThreadList(n2);
    float x1{};
    const int32_t n5 = slot::ExitDeleteThread(fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// execProgWithThread (0x101d90)
int32_t execProgWithThread(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const uint32_t p1 = sub_001013C8(n1, fr);
    if (p1 == 0)
        return p1;
    tick(8);
    lib::memset(fr + 48, 0, 48);
    const int32_t n4 = g::i32_00139e04;
    at<int32_t>(fr + 52) = g::a_00101cc8;
    if (16 == 0)
        trap(0x101df4u);
    const int32_t n5 = at<int32_t>(p1 + 64);
    const int32_t n6 = (uint32_t)(n4 + 15) / (uint32_t)16 << 4;
    at<int32_t>(fr + 56) = n6;
    g::i32_00139e04 = n6 + n5;
    const int32_t n7 = at<int32_t>(p1 + 64);
    at<int32_t>(fr + 64) = 1318256;
    at<int32_t>(fr + 68) = n2;
    at<int32_t>(fr + 60) = n7;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const uint64_t w4 = at<un64>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<un64>(fr + 40) = w4;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::CreateThread(fr, fr, xd, nd, 0x101e88u);
    tick(8);
    LoaderSysEntryExternalThreadList(n8);
    slot::StartThread(n8, p1, fr, xd, nd, 0x101ea0u);
    return at<int32_t>(fr + 8);
}

// sub_00101EC0 (0x101ec0)
void sub_00101EC0(uint32_t p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 64;
    if (n1 == 1)
    {
        int32_t n2 = 0;
        uint64_t w3 = (uint64_t)at<uint32_t>(p1);
        for (;;)
        {
            w1 = 0ull | w2;
            at<q128>(1292160) = q128{0ull | w3, w1};
            vu.hset(2, w1);
            PutString();
            if (n2 + 1 >= 16)
                break;
            n2 += 1;
            w3 = (uint64_t)at<uint32_t>(p1 + 8);
            p1 += 8;
        }
        vu.hset(2, w1);
        return;
    }
    if (n1 == 0)
    {
        PutString();
        PutString();
        PutString();
        PutString();
        PutString();
        int32_t n3 = 0;
        int32_t n4 = at<int32_t>(p1 + 24);
        for (;;)
        {
            const int32_t n5 = at<int32_t>(p1 + 28);
            at<int32_t>(fr + 8) = n4;
            at<int32_t>(fr) = n5;
            vu.hset(2, w1);
            PutString();
            if (n3 + 1 >= 8)
                break;
            n3 += 1;
            n4 = at<int32_t>(p1 + 56);
            p1 += 32;
        }
        vu.hset(2, w1);
        return;
    }
    if (n1 == 2)
    {
        int32_t n6 = 15;
        uint64_t w4 = (uint64_t)at<uint32_t>(p1 + 128);
        uint32_t p2 = p1 + 128;
        for (;;)
        {
            w1 = 0ull | w2;
            at<q128>(1292160) = q128{0ull | w4, w1};
            vu.hset(2, w1);
            PutString();
            if (n6 - 1 < 0)
                break;
            n6 -= 1;
            w4 = (uint64_t)at<uint32_t>(p2 + 8);
            p2 += 8;
        }
        vu.hset(2, w1);
        return;
    }
    vu.hset(2, w1);
}

// InitException (0x1020c0)
void InitException(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    n2 = 0;
    n3 = g::a_00131d00;
    for (;;)
    {
        tick(32);
        if (n2 != 8)
        {
            if (n2 >= 9)
            {
                if (n2 == 9)
                {
                    tick(8);
                    SetDebugHandler(g::i32_00131d48, g::a_00102360, n1);
                    goto L_102154;
                }
                n4 = at<int32_t>(n3);
            }
            else
            {
                if (n2 == 0)
                    goto L_102154;
                n4 = at<int32_t>(n3);
            }
            tick(8);
            SetDebugHandler(n4, g::a_001021e0, n1);
        }
L_102154:;
        if ((uint32_t)(n2 + 1) >= 14u)
            break;
        n2 += 1;
        n3 += 8;
    }
    n5 = 63;
    n6 = g::a_00131f78;
    for (;;)
    {
        tick(32);
        at<int32_t>(n6) = 0;
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 -= 8;
    }
    g::i32_00131e68 = fr;
    g::i32_00131ef0 = g::a_00103b40;
    g::i32_00131e78 = g::a_00103b40;
}

// sub_001021E0 (0x1021e0)
int32_t sub_001021E0(int32_t n1, int32_t n2, gptr<S0046> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetThreadId(fr, xd, nd, 0x102234u);
    tick(8);
    LoaderSysExecuteRecoveryFirstProcess(fr);
    slot::ChangeThreadPriority(n3, 127, fr, xd, nd, 0x102254u);
    tick(8);
    lib::EIntr();
    tick(8);
    LoaderSysPrintf(g::a_001367e0, sx64(n3), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    int32_t n4 = p1;
    int32_t n5 = 0;
    uint32_t p2 = g::a_00131d80;
    for (;;)
    {
        tick(32);
        at<int32_t>(p2) = at<int32_t>(n4);
        int32_t n6{}, n7{}, n8{};
        const int32_t n9 = slot::iGetCop0(n5, n6, n7, n8, xd, nd, 0x102288u);
        at<int32_t>(p2 + 256) = n9;
        if (n5 + 1 >= 32)
            break;
        n4 += 16;
        n5 += 1;
        p2 += 8;
    }
    g::i32_00131ee8 = n1;
    g::i32_00131ef0 = n2;
    tick(8);
    PutString();
    tick(8);
    PutString();
    tick(8);
    PutString();
    tick(8);
    PutString();
    tick(8);
    PutString();
    tick(8);
    sub_00101EC0(g::a_00131d80, 0, fr);
    float x1{};
    const int32_t n10 = slot::LoaderSysJumpRecoverPointNoStateSetting(g::a_00136880, 0, 0, 0, 0, 0, 0, 0, fr + 80, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// sub_00102360 (0x102360)
int32_t sub_00102360(int32_t n1, int32_t n2, gptr<S0047> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetThreadId(fr, xd, nd, 0x102398u);
    tick(8);
    LoaderSysExecuteRecoveryFirstProcess(fr);
    slot::ChangeThreadPriority(n3, 127, fr, xd, nd, 0x1023b8u);
    tick(8);
    lib::EIntr();
    tick(8);
    LoaderSysPrintf(g::a_001368a0, sx64(n3), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    int32_t n4 = p1;
    int32_t n5 = 0;
    uint32_t p2 = g::a_00131d80;
    for (;;)
    {
        tick(32);
        at<int32_t>(p2) = at<int32_t>(n4);
        int32_t n6{}, n7{}, n8{};
        const int32_t n9 = slot::iGetCop0(n5, n6, n7, n8, xd, nd, 0x1023f0u);
        at<int32_t>(p2 + 256) = n9;
        if (n5 + 1 >= 32)
            break;
        n4 += 16;
        n5 += 1;
        p2 += 8;
    }
    g::i32_00131ef0 = n2;
    g::i32_00131ee8 = n1;
    float x1{};
    const int32_t n10 = slot::LoaderSysJumpRecoverPointNoStateSetting(g::a_001368e0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 64, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// LoaderSysDeleteAllExternalIntcHandler (0x102438)
void LoaderSysDeleteAllExternalIntcHandler(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1 = 0;
    int32_t n2 = 0;
    for (;;)
    {
        if (at<int32_t>(n2 + 1294228) >= 0)
        {
            uint32_t nd{};
            float xd{};
            slot::DisableIntc(at<int32_t>(n2 + 1294224), fr, xd, nd, 0x10248cu);
            slot::RemoveIntcHandler(at<int32_t>(n2 + 1294224), at<int32_t>(n2 + 1294228), fr, xd, nd, 0x102498u);
            at<int32_t>(n2 + 1294228) = -1;
            at<int32_t>(n2 + 1294224) = -1;
        }
        if (n1 + 1 >= 256)
            break;
        n2 = n1 + 1 << 3;
        n1 += 1;
    }
    int32_t n3 = 255;
    uint32_t p1 = 1294224;
    for (;;)
    {
        at<int32_t>(p1 + 4) = -1;
        at<int32_t>(p1) = -1;
        if (n3 - 1 < 0)
            return;
        n3 -= 1;
        p1 += 8;
    }
}

// LoaderSysDeleteAllExternalSema (0x102500)
void LoaderSysDeleteAllExternalSema(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p1{};
    float xd{};
    n1 = 1293200;
    n2 = 255;
    for (;;)
    {
        tick(32);
        n3 = at<int32_t>(n1);
        if (n3 >= 0)
        {
            slot::DeleteSema(n3, fr, xd, nd, 0x10253cu);
            at<int32_t>(n1) = -1;
        }
        if (n2 - 1 < 0)
            break;
        n1 += 4;
        n2 -= 1;
    }
    n4 = 255;
    n5 = 1294220;
    for (;;)
    {
        tick(32);
        at<int32_t>(n5) = -1;
        if (n4 - 1 < 0)
            break;
        n4 -= 1;
        n5 -= 4;
    }
    n6 = 0;
    n7 = 0;
    for (;;)
    {
        tick(32);
        n8 = slot::ReferSemaStatus(n6, fr, fr, xd, nd, 0x102590u);
        if (n8 != n7)
            n9 = 0;
        else
        {
            n10 = at<int32_t>(fr + 16);
            p1 = g::a_00131f80;
            n11 = g::i32_00131f80;
            n12 = 0;
            for (;;)
            {
                tick(32);
                if (n11 == n10)
                {
                    n9 = 1;
                    goto L_1025d0;
                }
                if (n12 + 1 >= 3)
                    break;
                n11 = at<int32_t>(p1 + 4);
                p1 += 4;
                n12 += 1;
            }
            n9 = 0;
        }
L_1025d0:;
        if (n9 != 0)
            slot::DeleteSema(n7, fr, xd, nd, 0x1025e0u);
        if (n7 + 1 >= 256)
            return;
        n6 = n7 + 1;
        n7 += 1;
    }
}

// LoaderSysExecuteRecoveryFirstProcess (0x102608)
void LoaderSysExecuteRecoveryFirstProcess(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    n1 = slot::GetThreadId(fr, xd, nd, 0x102628u);
    slot::ChangeThreadPriority(n1, 1, fr, xd, nd, 0x102634u);
    tick(8);
    LoaderSysDeleteAllExternalIntcHandler(fr);
    n2 = slot::GetThreadId(fr, xd, nd, 0x102644u);
    n3 = g::i32_0013b790;
    n4 = 1292176;
    n5 = 255;
    for (;;)
    {
        tick(32);
        if (n3 != n2)
        {
            if (n3 < 0)
                goto L_102674;
            slot::ChangeThreadPriority(n3, 127, fr, xd, nd, 0x102670u);
        }
L_102674:;
        if (n5 - 1 < 0)
            break;
        n3 = at<int32_t>(n4 + 4);
        n4 += 4;
        n5 -= 1;
    }
    n6 = slot::GetThreadId(fr, xd, nd, 0x102684u);
    n7 = 1292176;
    n8 = 255;
    for (;;)
    {
        tick(32);
        n9 = at<int32_t>(n7);
        if (n9 != n6 && n9 >= 0)
        {
            slot::TerminateThread(n9, fr, xd, nd, 0x1026b4u);
            slot::DeleteThread(at<int32_t>(n7), fr, xd, nd, 0x1026bcu);
            at<int32_t>(n7) = -1;
        }
        if (n8 - 1 < 0)
            break;
        n7 += 4;
        n8 -= 1;
    }
    tick(8);
    LoaderSysDeleteAllExternalSema(fr);
    tick(8);
    LoaderSysFlushPrint();
    slot::sceSifInitRpc(fr, xd, nd, 0x1026e0u);
    slot::sceSifInitIopHeap(fr, xd, nd, 0x1026e8u);
    n10 = 1296272;
    n11 = 255;
    for (;;)
    {
        tick(32);
        n12 = at<int32_t>(n10);
        if (n12 != 0)
        {
            slot::sceSifFreeIopHeap(n12, fr, xd, nd, 0x102704u);
            at<int32_t>(n10) = 0;
        }
        if (n11 - 1 < 0)
            return;
        n10 += 4;
        n11 -= 1;
    }
}

// LoaderSysEntryExternalIntcHandlerList (0x102730)
void LoaderSysEntryExternalIntcHandlerList(int32_t n1, int32_t n2)
{
    uint32_t p1 = 1294228;
    int32_t n3 = 0;
    int32_t n4 = g::i32_0013bf94;
    while (n4 >= 0)
    {
        if (n3 + 1 >= 256)
        {
            n3 = -1;
            break;
        }
        n3 += 1;
        n4 = at<int32_t>(p1 + 8);
        p1 += 8;
    }
    const uint32_t n5 = n3 << 3;
    at<int32_t>(1294224 + n5 + 4) = n1;
    at<int32_t>(n5 + 1294224) = n2;
}

// LoaderSysEntryExternalThreadList (0x102790)
void LoaderSysEntryExternalThreadList(int32_t n1)
{
    uint32_t p1 = 1292176;
    int32_t n2 = 0;
    int32_t n3 = g::i32_0013b790;
    for (;;)
    {
        if (n3 < 0)
        {
            at<int32_t>((n2 << 2) + 1292176) = n1;
            return;
        }
        if (n2 + 1 >= 256)
        {
            n2 = -1;
            at<int32_t>((n2 << 2) + 1292176) = n1;
            return;
        }
        n2 += 1;
        n3 = at<int32_t>(p1 + 4);
        p1 += 4;
    }
}

// LoaderSysEntryExternalSemaList (0x1027e0)
void LoaderSysEntryExternalSemaList(int32_t n1)
{
    uint32_t p1 = 1293200;
    int32_t n2 = 0;
    int32_t n3 = g::i32_0013bb90;
    for (;;)
    {
        if (n3 < 0)
        {
            at<int32_t>((n2 << 2) + 1293200) = n1;
            return;
        }
        if (n2 + 1 >= 256)
        {
            n2 = -1;
            at<int32_t>((n2 << 2) + 1293200) = n1;
            return;
        }
        n2 += 1;
        n3 = at<int32_t>(p1 + 4);
        p1 += 4;
    }
}

// LoaderSysEntryExternalIopMemoryList (0x102830)
int32_t LoaderSysEntryExternalIopMemoryList(int32_t n1)
{
    if (n1 == 0)
        return -1;
    int32_t n2 = g::i32_0013c790;
    uint32_t p1 = 1296272;
    int32_t n3 = 0;
    while (n2 != 0)
    {
        if (n3 + 1 >= 256)
        {
            n3 = -1;
            break;
        }
        n2 = at<int32_t>(p1 + 4);
        p1 += 4;
        n3 += 1;
    }
    if (n3 < 0)
        return -1;
    at<int32_t>((n3 << 2) + 1296272) = n1;
    return n3;
}

// LoaderSysDeleteExternalIntcHandlerList (0x1028a0)
int32_t LoaderSysDeleteExternalIntcHandlerList(int32_t n1)
{
    uint32_t p1 = 1294228;
    int32_t n2 = 0;
    while (at<int32_t>(p1) != n1)
    {
        if (n2 + 1 >= 256)
            return -1;
        p1 += 8;
        n2 += 1;
    }
    at<int32_t>(p1 - 4) = -1;
    at<int32_t>(p1) = -1;
    return n1;
}

// LoaderSysDeleteExternalThreadList (0x1028f0)
void LoaderSysDeleteExternalThreadList(int32_t n1)
{
    int32_t n2 = 1292176;
    int32_t n3 = 0;
    for (;;)
    {
        if (at<int32_t>(n2) == n1)
        {
            at<int32_t>(n2) = -1;
            return;
        }
        if (n3 + 1 >= 256)
            return;
        n2 += 4;
        n3 += 1;
    }
}

// LoaderSysDeleteExternalSemaList (0x102930)
void LoaderSysDeleteExternalSemaList(int32_t n1)
{
    int32_t n2 = 1293200;
    int32_t n3 = 0;
    for (;;)
    {
        if (at<int32_t>(n2) == n1)
        {
            at<int32_t>(n2) = -1;
            return;
        }
        if (n3 + 1 >= 256)
            return;
        n2 += 4;
        n3 += 1;
    }
}

// LoaderSysDeleteExternalIopMemoryList (0x102970)
int32_t LoaderSysDeleteExternalIopMemoryList(int32_t n1)
{
    uint32_t p1 = 1296272;
    int32_t n2 = 0;
    int32_t n3 = g::i32_0013c790;
    while (n3 != n1)
    {
        if (n2 + 1 >= 256)
        {
            n2 = -1;
            break;
        }
        n2 += 1;
        n3 = at<int32_t>(p1 + 4);
        p1 += 4;
    }
    if (n2 < 0)
        return n2;
    at<int32_t>((n2 << 2) + 1296272) = 0;
    return n2;
}

// LoaderSysInitExternalIntcHandlerList (0x1029c8)
void LoaderSysInitExternalIntcHandlerList()
{
    int32_t n1 = 255;
    uint32_t p1 = 1294224;
    for (;;)
    {
        at<int32_t>(p1 + 4) = -1;
        at<int32_t>(p1) = -1;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        p1 += 8;
    }
}

// LoaderSysInitExternalSemaList (0x102a00)
void LoaderSysInitExternalSemaList()
{
    int32_t n1 = 255;
    int32_t n2 = 1294220;
    for (;;)
    {
        at<int32_t>(n2) = -1;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 4;
    }
}

// LoaderSysInitExternalThreadList (0x102a40)
void LoaderSysInitExternalThreadList()
{
    int32_t n1 = 255;
    int32_t n2 = 1293196;
    for (;;)
    {
        at<int32_t>(n2) = -1;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 4;
    }
}

// LoaderSysExternalThreadListCallBack (0x102a80)
int32_t LoaderSysExternalThreadListCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n9 = 1292176;
    int32_t n10 = g::i32_0013b790;
    int32_t n11 = 255;
    for (;;)
    {
        tick(32);
        if (n10 != -1)
        {
            float xd{};
            n10 = slot::dyn(n1, n10, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x102ac4u);
        }
        if (n11 - 1 < 0)
            return n10;
        n10 = at<int32_t>(n9 + 4);
        n9 += 4;
        n11 -= 1;
    }
}

// LoaderSysChangeExteranalThreadPriorityExceptMe (0x102af0)
int32_t LoaderSysChangeExteranalThreadPriorityExceptMe(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    float x1{};
    n2 = slot::GetThreadId(fr, x1, nd, 0x102b14u);
    n3 = g::i32_0013b790;
    n4 = 1292176;
    n5 = 255;
    n6 = 1310720;
    for (;;)
    {
        tick(32);
        if (n3 != n2)
        {
            if (n3 < 0)
                goto L_102b44;
            n6 = slot::ChangeThreadPriority(n3, n1, fr, x1, nd, 0x102b40u);
        }
L_102b44:;
        if (n5 - 1 < 0)
        {
            r_f0 = x1;
            return n6;
        }
        n3 = at<int32_t>(n4 + 4);
        n4 += 4;
        n5 -= 1;
    }
}

// LoaderSysDeleteAllExternalThread (0x102b68)
void LoaderSysDeleteAllExternalThread(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = 1292176;
    int32_t n2 = 255;
    for (;;)
    {
        const int32_t n3 = at<int32_t>(n1);
        if (n3 >= 0)
        {
            uint32_t nd{};
            float xd{};
            slot::TerminateThread(n3, fr, xd, nd, 0x102ba4u);
            slot::DeleteThread(at<int32_t>(n1), fr, xd, nd, 0x102bacu);
            at<int32_t>(n1) = -1;
        }
        if (n2 - 1 < 0)
            return;
        n1 += 4;
        n2 -= 1;
    }
}

// LoaderSysDeleteAllExternalThreadExceptMe (0x102bd8)
int32_t LoaderSysDeleteAllExternalThreadExceptMe(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::GetThreadId(fr, x1, nd, 0x102bfcu);
    int32_t n2 = 1292176;
    int32_t n3 = 255;
    int32_t n4 = 1310720;
    for (;;)
    {
        const int32_t n5 = at<int32_t>(n2);
        if (n5 != n1 && n5 >= 0)
        {
            float xd{};
            slot::TerminateThread(n5, fr, xd, nd, 0x102c24u);
            n4 = slot::DeleteThread(at<int32_t>(n2), fr, x1, nd, 0x102c2cu);
            at<int32_t>(n2) = -1;
        }
        if (n3 - 1 < 0)
        {
            r_f0 = x1;
            return n4;
        }
        n2 += 4;
        n3 -= 1;
    }
}

// LoaderSysInitExternalIopMemoryList (0x102c58)
void LoaderSysInitExternalIopMemoryList()
{
    int32_t n1 = 255;
    int32_t n2 = 1297292;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 4;
    }
}

// LoaderSysDeleteAllExternalIopMemory (0x102c90)
void LoaderSysDeleteAllExternalIopMemory(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::sceSifInitRpc(fr, xd, nd, 0x102cacu);
    slot::sceSifInitIopHeap(fr, xd, nd, 0x102cb4u);
    int32_t n1 = 1296272;
    int32_t n2 = 255;
    for (;;)
    {
        const int32_t n3 = at<int32_t>(n1);
        if (n3 != 0)
        {
            slot::sceSifFreeIopHeap(n3, fr, xd, nd, 0x102cd4u);
            at<int32_t>(n1) = 0;
        }
        if (n2 - 1 < 0)
            return;
        n1 += 4;
        n2 -= 1;
    }
}

// LoaderSysPrintf (0x102cf8)
int32_t LoaderSysPrintf(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    at<uint64_t>(fr + 312) = w1;
    at<uint64_t>(fr + 320) = w2;
    at<uint64_t>(fr + 328) = w3;
    at<uint64_t>(fr + 336) = w4;
    at<uint64_t>(fr + 344) = w5;
    at<uint64_t>(fr + 352) = w6;
    at<uint64_t>(fr + 360) = w7;
    at<float>(fr + 280) = x1;
    at<float>(fr + 284) = x2;
    at<float>(fr + 288) = x3;
    at<float>(fr + 292) = x4;
    at<float>(fr + 296) = x5;
    at<float>(fr + 300) = x6;
    at<float>(fr + 304) = x7;
    at<float>(fr + 308) = x8;
    uint32_t nd{};
    float xd{};
    slot::vsprintf(fr, n1, fr + 312, fr, xd, nd, 0x102d50u);
    slot::printf_(fr, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x102d58u);
    const int32_t n2 = lib::strlen(fr);
    return n2;
}

// LoaderSysLoadIopModuleFromEEBuffer (0x102d70)
int32_t LoaderSysLoadIopModuleFromEEBuffer(uint64_t w1, int32_t n1, int32_t n2, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t nd{};
    float xd{};
    uint64_t w7{}, w8{};
    if (w1 == 0ull)
    {
        n3 = n2 + 3 & 0xfffffffcu;
        slot::sceSifInitRpc(fr, xd, nd, 0x102f20u);
        slot::sceSifInitIopHeap(fr, xd, nd, 0x102f28u);
        n4 = slot::sceSifAllocSysMemory(1, n3, fr, xd, nd, 0x102f38u);
        LoaderSysPrintf(g::a_00136900, sx64(n4), sx64(n3), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        lib::SyncDCache();
        at<int32_t>(fr + 24) = n3;
        at<int32_t>(fr + 16) = n1;
        at<int32_t>(fr + 20) = n4;
        at<int32_t>(fr + 28) = 0;
        n5 = slot::sceSifSetDma(fr + 16, 1, fr, xd, nd, 0x102f74u);
        do
        {
            n6 = slot::sceSifDmaStat(n5, fr, xd, nd, 0x102f80u);
        } while (n6 >= 0);
        LoaderSysPrintf(g::a_00136948, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        n7 = slot::sceSifLoadModuleBuffer(n4, (uint32_t)w2, (uint32_t)w3, fr, xd, nd, 0x102fa4u);
        slot::sceSifFreeSysMemory(n4, fr, xd, nd, 0x102fb0u);
    }
    else
    {
        if (g::i32_0013a008 > 0)
        {
            n8 = 1297296;
            n9 = 1297296;
            n10 = 0;
            for (;;)
            {
                n11 = lib::strcmp(n9, (uint32_t)w1);
                n12 = g::i32_0013a008;
                if (n11 == 0)
                    break;
                if (n10 + 1 >= n12)
                    goto L_102dec;
                n9 = n8 + 16;
                n8 += 16;
                n10 += 1;
            }
            goto L_102df0;
        }
        w7 = w2;
        w8 = w3;
L_102dec:;
        n10 = -1;
L_102df0:;
        if (n10 >= 0)
        {
            LoaderSysPrintf(g::a_001369c0, w1, sx64(n10), w7, w8, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            return 0;
        }
        n13 = n2 + 3 & 0xfffffffcu;
        slot::sceSifInitRpc(fr, xd, nd, 0x102e0cu);
        slot::sceSifInitIopHeap(fr, xd, nd, 0x102e14u);
        n14 = slot::sceSifAllocSysMemory(1, n13, fr, xd, nd, 0x102e24u);
        LoaderSysPrintf(g::a_00136900, sx64(n14), sx64(n13), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        lib::SyncDCache();
        at<int32_t>(fr + 8) = n13;
        at<int32_t>(fr) = n1;
        at<int32_t>(fr + 4) = n14;
        at<int32_t>(fr + 12) = 0;
        n15 = slot::sceSifSetDma(fr, 1, fr, xd, nd, 0x102e60u);
        do
        {
            n16 = slot::sceSifDmaStat(n15, fr, xd, nd, 0x102e70u);
        } while (n16 >= 0);
        LoaderSysPrintf(g::a_00136948, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        n7 = slot::sceSifLoadModuleBuffer(n14, (uint32_t)w2, (uint32_t)w3, fr, xd, nd, 0x102e94u);
        slot::sceSifFreeSysMemory(n14, fr, xd, nd, 0x102ea0u);
        n17 = g::i32_0013a008;
        if (n7 >= 0)
        {
            LoaderSysPrintf(g::a_00136980, w1, sx64(n17), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            n18 = lib::strlen((uint32_t)w1);
            n19 = g::i32_0013a008;
            g::i32_0013a008 = n19 + 1;
            lib::strncpy((n19 << 4) + 1297296, (uint32_t)w1, n18);
            return n7;
        }
    }
    return n7;
}

// LoaderSysPutString (0x102fe8)
int32_t LoaderSysPutString(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::printf_(g::a_00139ff8, n1, n2, n3, n4, n5, n6, n7, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// LoaderSysFOpen (0x103008)
int32_t LoaderSysFOpen(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::sceOpen(n1, n2, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// LoaderSysFClose (0x103020)
int32_t LoaderSysFClose(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::sceClose(n1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// LoaderSysFSeek (0x103038)
int32_t LoaderSysFSeek(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::sceLseek(n1, n2, n3, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// LoaderSysFSeek64 (0x103050)
void LoaderSysFSeek64(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    sceLseek64(n1, w1, n2, n3, n4, n5, n6, n7, sp);
}

// LoaderSysFRead (0x103068)
int32_t LoaderSysFRead(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::sceRead(n1, n2, n3, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// LoaderSysFWrite (0x103080)
int32_t LoaderSysFWrite(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::sceWrite(n1, n2, n3, sp, xd, nd, 0x0u);
}

// LoaderSysRemove (0x103098)
int32_t LoaderSysRemove(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::sceRemove(n1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// LoaderSysRmdir (0x1030b0)
int32_t LoaderSysRmdir(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::sceRmdir(n1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// LoaderSysMkdir (0x1030c8)
int32_t LoaderSysMkdir(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::sceMkdir(n1, n2, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// LoaderSysGetstat (0x1030e0)
int32_t LoaderSysGetstat(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::sceGetstat(n1, n2, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// LoaderSysChstat (0x1030f8)
int32_t LoaderSysChstat(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n4 = sceChstat(n1, n2, n3, sp, x1);
    r_f0 = x1;
    return n4;
}

// LoaderSysGetMemoryInfo (0x103110)
void LoaderSysGetMemoryInfo(gptr<S0115> p1)
{
    p1->i32_0018 = g::i32_00139e00;
    p1->i32_0000 = 33423360;
    p1->i32_0008 = 1483672;
    const int32_t n1 = g::i32_0013a014;
    p1->i32_0014 = n1 + g::i32_00131c40;
    p1->i32_0004 = 33554432;
    p1->i32_000c = 1745816;
    p1->i32_0010 = n1;
    p1->i32_001c = 33423360;
    int32_t n2{}, n3{};
    if ((((uint32_t)p1 + 32 | 0x131c00u) & 7) == 0)
    {
        uint32_t p2 = g::a_00131c00;
        uint32_t p3 = (uint32_t)p1 + 32;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 8);
            const uint64_t w2 = at<uint64_t>(p2 + 16);
            const uint64_t w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == g::a_00131c40)
            {
                n2 = p2 + 32;
                n3 = p3 + 32;
                at<un64>(n3) = at<un64>(n2);
                return;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    uint32_t p4 = g::a_00131c00;
    uint32_t p5 = (uint32_t)p1 + 32;
    for (;;)
    {
        const uint64_t w4 = at<un64>(p4 + 8);
        const uint64_t w5 = at<un64>(p4 + 16);
        const uint64_t w6 = at<un64>(p4 + 24);
        at<un64>(p5) = at<un64>(p4);
        at<un64>(p5 + 8) = w4;
        at<un64>(p5 + 16) = w5;
        at<un64>(p5 + 24) = w6;
        if (p4 + 32 == g::a_00131c40)
            break;
        p4 += 32;
        p5 += 32;
    }
    n2 = p4 + 32;
    n3 = p5 + 32;
    at<un64>(n3) = at<un64>(n2);
}

// LoaderSysDumpIopModuleIdentifiers (0x103258)
int32_t LoaderSysDumpIopModuleIdentifiers(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    LoaderSysPrintf(g::a_00136a20, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    LoaderSysPrintf(g::a_00136a68, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    int32_t n4{};
    if (g::i32_0013a008 > 0)
    {
        int32_t n1 = 0;
        int32_t n2 = 1297296;
        int32_t n3 = 0;
        for (;;)
        {
            LoaderSysPrintf(g::a_00136ab0, sx64(n3), sx64(n2), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            if (n1 + 1 >= g::i32_0013a008)
                break;
            n2 += 16;
            n3 = n1 + 1;
            n1 += 1;
        }
        n4 = n1 + 1;
    }
    return LoaderSysPrintf(g::a_00136a68, sx64(n4), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 48);
}

// checkHookDesc (0x103300)
int32_t checkHookDesc(int32_t n1)
{
    const int32_t n2 = lib::strncmp(n1, g::a_0013a000, 6);
    return n2 != 0 ? 0 : n1 + 6;
}

// setNewIopIdentifier (0x103340)
void setNewIopIdentifier(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    LoaderSysPrintf(g::a_00136980, w1, sx64(g::i32_0013a008), w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    const int32_t n1 = g::i32_0013a008;
    g::i32_0013a008 = n1 + 1;
    const int32_t n2 = lib::strlen((uint32_t)w1);
    lib::strncpy((n1 << 4) + 1297296, (uint32_t)w1, n2);
}

// loaderLoop (0x1039c0)
void loaderLoop(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::malloc_(1, fr, xd, nd, 0x103a00u);
    slot::free_(n1, fr, xd, nd, 0x103a10u);
    tick(8);
    PutStringS();
    tick(8);
    PutStringS();
    tick(8);
    PutStringS();
    tick(8);
    PutStringS();
    tick(8);
    PutStringS();
    tick(8);
    lib::memset(1298336, 0, 40);
    g::i32_0013a07c = 0;
    int32_t n2 = g::i32_0013a010;
    for (;;)
    {
        tick(32);
        tick(8);
        SetHeapStartPoint(n2);
        tick(8);
        const int32_t n3 = execProgWithThread(g::a_00136d60, 2, fr);
        g::i32_0013a014 = n3;
        slot::SleepThread(fr, xd, nd, 0x103ab0u);
        int32_t n4 = at<int32_t>(1298336);
        int32_t n5 = 1298336;
        int32_t n6 = 9;
        for (;;)
        {
            tick(32);
            if (n4 != 0)
            {
                int32_t n10{}, n7{}, n14{}, n8{}, n11{}, n12{}, n13{}, n9{};
                float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                slot::dyn(n4, n7, n8, n9, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x103ac8u);
            }
            if (n6 - 1 < 0)
                break;
            n4 = at<int32_t>(n5 + 4);
            n5 += 4;
            n6 -= 1;
        }
        tick(8);
        lib::memset(1298336, 0, 40);
        g::i32_0013a07c = 0;
        tick(8);
        LoaderSysExecuteRecoveryFirstProcess(fr);
        slot::ChangeThreadPriority(g::i32_0013a084, 1, fr, xd, nd, 0x103afcu);
        tick(8);
        LoaderSysDeleteAllExternalIntcHandler(fr);
        tick(8);
        LoaderSysDeleteAllExternalThread(fr);
        tick(8);
        LoaderSysDeleteAllExternalSema(fr);
        tick(8);
        LoaderSysDeleteAllExternalIopMemory(fr);
        tick(8);
        ReinitDisp(fr);
        tick(8);
        PutStringS();
        n2 = g::i32_0013a010;
    }
}

// sub_00103B40 (0x103b40)
int32_t sub_00103B40(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    __main(fr);
    uint32_t nd{};
    float xd{};
    slot::printf_(g::a_00136d88, n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x103b7cu);
    if (n1 > 0)
    {
        uint32_t p1 = n2;
        int32_t n3 = 0;
        int32_t n4 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            slot::printf_(g::a_00136da0, n3, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x103ba4u);
            if (n3 + 1 >= n1)
                break;
            n3 += 1;
            n4 = at<int32_t>(p1 + 4);
            p1 += 4;
        }
    }
    if (n1 == 0)
        g::i8_0013cf90 = 0;
    else
    {
        tick(8);
        lib::strncpy(1298320, at<int32_t>(n2), 16);
        g::i8_0013cf9f = 0;
    }
    const int32_t n5 = slot::GetThreadId(fr, xd, nd, 0x103be8u);
    g::i32_0013a084 = n5;
    tick(8);
    InitDisp(fr);
    tick(8);
    initmemprintf();
    slot::sub_001033B0(0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x103c08u);
    g::i32_0013a010 = 1745824;
    tick(8);
    InitException(slot::reg(7), fr);
    tick(8);
    LoaderSysInitExternalIntcHandlerList();
    tick(8);
    LoaderSysInitExternalThreadList();
    tick(8);
    LoaderSysInitExternalSemaList();
    tick(8);
    LoaderSysInitExternalIopMemoryList();
    slot::ChangeThreadPriority(g::i32_0013a084, 1, fr, xd, nd, 0x103c6cu);
    tick(8);
    PutStringS();
    g::i32_0013a080 = fr;
    tick(8);
    loaderLoop(fr);
    return 0;
}

// LoaderSysLoadIopModule (0x103cb8)
int32_t LoaderSysLoadIopModule(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    PutString();
    PutString();
    PutStringS();
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::sceSifLoadModule(n1, n2, n3, fr, xd, nd, 0x103d28u);
    if (n4 >= 0)
    {
        PutStringS();
        return 0;
    }
    PutStringS();
    return -1;
}

// LoaderSysUnloadIopModuleByName (0x103d88)
void LoaderSysUnloadIopModuleByName(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3{}, n4{}, n5{};
    tick(8);
    PutString();
    tick(8);
    PutString();
    tick(8);
    PutStringS();
    tick(8);
    n3 = sceSifSearchModuleByName(n1, fr);
    if (n3 < 0)
        n4 = n3;
    else
    {
        tick(8);
        n5 = sceSifStopModule(n3, 1, g::a_0013a030, n2 != 0 ? (uint32_t)n2 : fr, fr);
        if (n5 < 0)
            goto L_103e3c;
        tick(8);
        n4 = sceSifUnloadModule(n3, fr);
    }
    if (n4 >= 0)
    {
        tick(8);
        PutStringS();
        return;
    }
L_103e3c:;
    tick(8);
    PutStringS();
}

// LoaderSysRebootIop (0x103e98)
void LoaderSysRebootIop(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    PutString();
    PutString();
    PutStringS();
    int32_t n1{};
    uint32_t nd{};
    float xd{};
    do
    {
        n1 = slot::sceSifRebootIop(fr, xd, nd, 0x103ef0u);
    } while (n1 == 0);
    int32_t n2{};
    do
    {
        n2 = slot::sceSifSyncIop(fr, xd, nd, 0x103f00u);
    } while (n2 == 0);
    PutStringS();
}

// loaderExecResetCallback (0x103f28)
void loaderExecResetCallback(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n9 = g::i32_0013cfa0;
    int32_t n10 = 1298336;
    int32_t n11 = 9;
    for (;;)
    {
        tick(32);
        if (n9 != 0)
        {
            float xd{};
            slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x103f60u);
        }
        if (n11 - 1 < 0)
            break;
        n9 = at<int32_t>(n10 + 4);
        n10 += 4;
        n11 -= 1;
    }
    tick(8);
    lib::memset(1298336, 0, 40);
    g::i32_0013a07c = 0;
}

// loaderSetResetCallback (0x103f98)
int32_t loaderSetResetCallback(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_0013a07c == 10)
    {
        LoaderSysPrintf(g::a_00136d30, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        g::i32_0013a07c = 0;
    }
    const int32_t n2 = g::i32_0013a07c;
    at<int32_t>((n2 << 2) + 1298336) = n1;
    g::i32_0013a07c = n2 + 1;
    return g::a_0013a07c;
}

// sub_00104090 (0x104090)
void sub_00104090(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    n2 = LoaderSysLoadIopModule(g::a_00136de0, 0, 0, fr);
    if (n2 < 0)
        return;
    setNewIopIdentifier(0x13a088ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    n3 = LoaderSysLoadIopModule(g::a_00136e00, 70, g::a_00136e20, fr);
    if (n3 < 0)
        return;
    setNewIopIdentifier(0x13a090ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    n4 = LoaderSysLoadIopModule(g::a_00136e68, 20, g::a_00136e88, fr);
    if (n4 < 0)
        return;
    setNewIopIdentifier(0x13a098ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    if ((uint32_t)n1 < 6u)
    {
        switch (n1)
        {
        case 0:
        {
            goto L_104220;
        }
        case 1: case 2:
        {
            n5 = LoaderSysLoadIopModule(g::a_00136ea0, 0, 0, fr);
            if (n5 < 0)
                return;
            setNewIopIdentifier(0x13a0a0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            n6 = LoaderSysLoadIopModule(g::a_00136ec0, 0, 0, fr);
            if (n6 < 0)
                return;
            setNewIopIdentifier(0x13a0a8ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            goto L_104224;
        }
        case 3: case 4:
        {
            n7 = LoaderSysLoadIopModule(g::a_00136ee0, 0, 0, fr);
            if (n7 < 0)
                return;
            setNewIopIdentifier(0x13a0b0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            n8 = LoaderSysLoadIopModule(g::a_00136f00, 0, 0, fr);
            if (n8 < 0)
                return;
            setNewIopIdentifier(0x13a0b8ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            goto L_104220;
        }
        case 5:
        {
            n9 = LoaderSysLoadIopModule(g::a_00136ea0, 0, 0, fr);
            if (n9 < 0)
                return;
            setNewIopIdentifier(0x13a0a0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            goto L_104224;
        }
        default: __builtin_unreachable();
        }
L_104220:;
    }
L_104224:;
    if (n1 != 2)
    {
        if (n1 < 3)
        {
            if (n1 == 0)
            {
                LoaderSysLoadIopModule(g::a_00136ea0, 0, 0, fr);
                LoaderSysLoadIopModule(g::a_00136ec0, 0, 0, fr);
                LoaderSysLoadIopModule(g::a_00136ee0, 0, 0, fr);
                LoaderSysLoadIopModule(g::a_00136f00, 0, 0, fr);
                LoaderSysLoadIopModule(g::a_00136f20, 0, 0, fr);
                LoaderSysLoadIopModule(g::a_00136f40, 0, 0, fr);
                goto L_104394;
            }
            goto L_104398;
        }
        if (n1 != 4)
        {
            if (n1 == 5)
            {
                n10 = LoaderSysLoadIopModule(g::a_00136f20, 0, 0, fr);
                if (n10 < 0)
                    return;
                setNewIopIdentifier(0x13a0c0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                n11 = LoaderSysLoadIopModule(g::a_00136f60, 1, g::a_0013a0d0, fr);
                if (n11 < 0)
                    return;
                setNewIopIdentifier(0x13a0d0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                goto L_104394;
            }
            goto L_104398;
        }
    }
    n12 = LoaderSysLoadIopModule(g::a_00136f20, 0, 0, fr);
    if (n12 < 0)
        return;
    setNewIopIdentifier(0x13a0c0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    n13 = LoaderSysLoadIopModule(g::a_00136f40, 0, 0, fr);
    if (n13 < 0)
        return;
    setNewIopIdentifier(0x13a0c8ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
L_104394:;
L_104398:;
    n14 = LoaderSysLoadIopModule(g::a_00136f78, 0, 0, fr);
    if (n14 < 0)
        return;
    setNewIopIdentifier(0x13a0d8ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    n15 = LoaderSysLoadIopModule(g::a_00136f98, 0, 0, fr);
    if (n15 < 0)
        return;
    setNewIopIdentifier(0x13a0e0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    n16 = LoaderSysLoadIopModule(g::a_00136fb8, 0, 0, fr);
    if (n16 >= 0)
    {
        setNewIopIdentifier(0x136fd8ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        return;
    }
}

// sub_00104428 (0x104428)
int32_t sub_00104428(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 848;
    uint32_t nd{};
    float xd{};
    slot::printf_(g::a_00137008, n4, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x104474u);
    if ((n6 & 4) != 0)
    {
        tick(8);
        const int32_t n9 = LoaderSysLoadIopModule(g::a_00136fb8, 0, 0, fr);
        if (n9 < 0)
            return -1;
        tick(8);
        setNewIopIdentifier(0x136fd8ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    }
    tick(8);
    sceNetcnfifSetup(fr);
    tick(8);
    sceNetcnfifAllocWorkarea(4096, fr);
    int32_t n11{};
    do
    {
        tick(32);
        tick(8);
        n11 = sceNetcnfifCheck(fr);
    } while (n11 != 0);
    tick(8);
    sceNetcnfifGetResult(fr);
    if (at<int32_t>(fr) < 0)
        return -540;
    if ((n6 & 1) == 0)
    {
        tick(8);
        sceNetcnfifSetFNoDecode(1);
    }
    else
    {
        tick(8);
        sceNetcnfifSetFNoDecode(0);
    }
    tick(8);
    lib::SyncDCache();
    tick(8);
    sceNetcnfifLoadEntry(n4, 0, n5, n3, fr);
    int32_t n12{};
    do
    {
        tick(32);
        tick(8);
        n12 = sceNetcnfifCheck(fr);
    } while (n12 != 0);
    tick(8);
    sceNetcnfifGetResult(fr);
    if (at<int32_t>(fr) < 0)
        return -540;
    tick(8);
    sceNetcnfifGetAddr(fr);
    int32_t n13{};
    do
    {
        tick(32);
        tick(8);
        n13 = sceNetcnfifCheck(fr);
    } while (n13 != 0);
    tick(8);
    sceNetcnfifGetResult(fr);
    if (at<int32_t>(fr) < 0)
        return -540;
    tick(8);
    const int32_t n14 = sceNetcnfifSendIOP(n3, at<int32_t>(fr + 12), 4928, fr);
    if (n14 == 0)
        return -540;
    int32_t n22{};
    do
    {
        tick(32);
        int32_t n16{}, n17{}, n19{}, n20{}, n18{}, n21{}, n15{};
        n22 = slot::sceNetcnfifDmaCheck(n14, n15, n16, n17, n18, n19, n20, n21, fr, xd, nd, 0x1045a0u);
    } while (n22 != 0);
    tick(8);
    sceNetcnfifSetEnv(0, fr);
    int32_t n23{};
    do
    {
        tick(32);
        tick(8);
        n23 = sceNetcnfifCheck(fr);
    } while (n23 != 0);
    tick(8);
    sceNetcnfifGetResult(fr);
    if (at<int32_t>(fr) < 0)
        return -540;
    const int32_t n24 = at<int32_t>(fr + 12);
    int32_t n10{};
    if ((n6 & 2) == 0)
    {
        tick(8);
        n10 = sceInetCtlSetAutoMode(n1, n2, 0, fr);
    }
    else
    {
        tick(8);
        n10 = sceInetCtlSetAutoMode(n1, n2, 1, fr);
    }
    if (n10 < 0)
        return n10;
    tick(8);
    const int32_t n25 = sceLibnetSetConfiguration(n1, n2, n24, fr);
    return n25 < 0 ? n25 : 0;
}

// sub_00104668 (0x104668)
int32_t sub_00104668(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n3{}, n4{}, n5{};
    if (n1 != 0)
    {
        tick(8);
        PutStringS();
        n3 = g::a_001370d0;
        n4 = at<int32_t>((n2 << 2) + 1253304);
        n5 = 1;
    }
    else
    {
        n4 = at<int32_t>((n2 << 2) + 1253280);
        tick(8);
        PutStringS();
        n3 = g::a_00137080;
        n5 = 0;
    }
    uint32_t nd{};
    float xd{};
    slot::printf_(g::a_001370e8, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x104714u);
    const int32_t n6 = slot::memalign(64, 4928, fr, xd, nd, 0x104724u);
    int32_t n7{};
    if (n6 == 0)
        n7 = -543;
    else
    {
        tick(8);
        n7 = sub_00104428(1298432, 1298496, n6, n3, n4, n5, slot::reg(10), slot::reg(11), fr);
        slot::free_(n6, fr, xd, nd, 0x104758u);
    }
    int32_t n9{}, n12{};
    if (n7 >= 0)
    {
        tick(8);
        const int32_t n8 = sceLibnetWaitGetInterfaceID(1298432, 1298496, 1286532, 1, fr);
        n9 = g::i32_0013a184;
        if (n8 >= 0)
        {
            tick(8);
            sceInetCtlUpInterface(1298432, 1298496, n9, fr);
            tick(8);
            const int32_t n10 = sceLibnetWaitGetAddress(1298432, 1298496, 1286532, 1, g::a_00131fc0, 0, fr);
            if (n10 >= 0)
                return 1;
            n12 = g::a_00137140;
        }
        else
            n12 = g::a_00137128;
    }
    else
        n12 = g::a_00137108;
    int32_t n16{}, n13{}, n17{}, n18{}, n14{}, n15{};
    slot::printf_(n12, n13, n9, n14, n15, n16, n17, n18, fr, xd, nd, 0x1047e4u);
    return 0;
}

// sub_00104818 (0x104818)
int32_t sub_00104818(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    PutStringS();
    int32_t n1 = 0;
    int32_t n2 = 0;
    while (n1 < 30)
    {
        tick(32);
        tick(8);
        n2 = padSysReadForLoader(fr);
        if (n2 != 0)
            break;
        tick(8);
        Sync(fr);
        tick(8);
        ExecBaseProc(fr);
        n1 += 1;
    }
    if (n2 == 64)
    {
        tick(8);
        PutStringS();
        return 5;
    }
    if (n2 >= 65)
    {
        if (n2 == 128)
        {
            tick(8);
            PutStringS();
            return 4;
        }
        if (n2 == 2048)
        {
            tick(8);
            PutStringS();
            return 3;
        }
    }
    else
    {
        if (n2 == 16)
        {
            tick(8);
            PutStringS();
            return 2;
        }
        if (n2 == 32)
        {
            tick(8);
            PutStringS();
            return 1;
        }
    }
    tick(8);
    PutStringS();
    return 0;
}

// padSysTickProc (0x104cc0)
void padSysTickProc(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p1{}, nd{};
    float xd{};
    n1 = 0;
    p1 = 1300544;
    n2 = 1;
    for (;;)
    {
        n3 = slot::scePad2GetState(at<int32_t>(p1 + 284), fr, xd, nd, 0x104d04u);
        at<int32_t>(p1 + 280) = n3;
        if (n3 != 1)
        {
            at<int8_t>(p1 + 262) = 127;
            at<int32_t>(p1 + 288) = 0;
            at<int8_t>(p1 + 261) = 0;
            at<int8_t>(p1 + 260) = 0;
        }
        else
        {
            n4 = at<int32_t>(p1 + 288);
            if (n4 == 0)
            {
                n5 = at<int32_t>(p1 + 284);
                slot::scePad2GetButtonProfile(n5, p1 + 256, fr, xd, nd, 0x104d38u);
                at<int8_t>(p1 + 261) = 0;
                n6 = at<int32_t>(p1 + 288);
                at<int8_t>(p1 + 260) = 0;
                at<int8_t>(p1 + 265) = 127;
                at<int32_t>(p1 + 288) = n6 + 1;
                at<int8_t>(p1 + 264) = 127;
                at<int8_t>(p1 + 263) = 127;
                at<int8_t>(p1 + 262) = 127;
                goto L_104dc4;
            }
            if (n4 != n3)
                goto L_104dc8;
            slot::scePad2Read(at<int32_t>(p1 + 284), p1 + 260, fr, xd, nd, 0x104d6cu);
            at<int8_t>(p1 + 260) = at<uint8_t>(p1 + 256) & ~(uint32_t)at<uint8_t>(p1 + 260);
            n7 = at<uint8_t>(p1 + 258);
            at<int8_t>(p1 + 261) = at<uint8_t>(p1 + 257) & ~(uint32_t)at<uint8_t>(p1 + 261);
            if (n7 != 0)
                goto L_104dc4;
            at<int8_t>(p1 + 262) = 127;
        }
        at<int8_t>(p1 + 265) = 127;
        at<int8_t>(p1 + 264) = 127;
        at<int8_t>(p1 + 263) = 127;
L_104dc4:;
L_104dc8:;
        if (n2 - 1 < 0)
            return;
        p1 = n1 + 320 + 1300544;
        n1 += 320;
        n2 -= 1;
    }
}

// padsysInit (0x104df8)
void padsysInit(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::scePad2Init(0, fr, xd, nd, 0x104e1cu);
    uint32_t n1 = 0;
    uint32_t p1 = 1300544;
    for (;;)
    {
        at<int32_t>(fr + 4) = (int32_t)(n1 != 0);
        at<int32_t>(fr) = 2;
        at<int32_t>(fr + 8) = 0;
        const int32_t n2 = slot::scePad2CreateSocket(fr, fr, xd, nd, 0x104e48u);
        at<int32_t>(p1 + 284) = n2;
        at<int32_t>(p1 + 288) = 0;
        if ((int32_t)(n1 + 1) >= 2)
            return;
        n1 += 1;
        p1 += 320;
    }
}

// padSysReadForLoader (0x104e98)
int32_t padSysReadForLoader(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::scePad2Read(g::i32_0013d95c, 1300804, fr, xd, nd, 0x104ec0u);
    if (n1 >= 0)
    {
        const int32_t n2 = g::u8_0013d944;
        return (n2 << 8 | g::u8_0013d945) ^ 0xffffu;
    }
    return 0;
}

// padSysVibSetAcrParam (0x104ef8)
void padSysVibSetAcrParam(uint32_t p1, gptr<S0145> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n2 = p2->u8_0001;
    const uint32_t n3 = p2->u8_0000;
    at<int8_t>(fr + 1) = (n2 & 0x80u) >> 7;
    at<int8_t>(fr) = n3 & 1 | (n2 & 0x7fu) << 1;
    at<int8_t>(fr + 16) = 3;
    tick(8);
    sceVibSetActParam(at<int32_t>(p1 + 284), 1, fr + 16, 2, fr, n1, fr);
}

// PreparePowerOff (0x104f60)
void PreparePowerOff(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 20) = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::CreateSema(fr, fr, xd, nd, 0x104f84u);
    at<int32_t>(fr + 52) = 1;
    at<int32_t>(fr + 48) = 1318256;
    at<int32_t>(fr + 44) = 4096;
    at<int32_t>(fr + 36) = g::a_00104ff0;
    at<int32_t>(fr + 40) = 1301184;
    g::i32_0013a118 = n1;
    const int32_t n2 = slot::CreateThread(fr + 32, fr, xd, nd, 0x104fc0u);
    slot::StartThread(n2, 0, fr, xd, nd, 0x104fccu);
    tick(8);
    sceCdPOffCallback(g::a_001050a0, 0, fr);
}

// sub_00104FF0 (0x104ff0)
void sub_00104FF0(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::WaitSema(g::i32_0013a118, fr, xd, nd, 0x105018u);
        const int32_t n1 = g::i32_0013a11c;
        if (n1 != 0)
            slot::dyn(n1, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10502cu);
        tick(8);
        PutStringS();
        tick(8);
        sceDevctl(g::a_0013a120, 20483, 0, 0, 0, 0, fr);
        int32_t n2{};
        do
        {
            tick(32);
            tick(8);
            n2 = sceDevctl(g::a_0013a128, 17410, 0, 0, 0, 0, fr);
        } while (n2 < 0);
        int32_t n4{}, n3{};
        do
        {
            tick(32);
            tick(8);
            n3 = sceCdPowerOff(fr, 0, 0, 0, 0, 0, 0, 0, fr);
            n4 = at<int32_t>(fr);
        } while (!(n3 != 0 && n4 == 0));
    }
}

// sub_001050A0 (0x1050a0)
int32_t sub_001050A0(uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::iSignalSema(g::i32_0013a118, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// usbSerialSysPutString (0x1050b8)
int32_t usbSerialSysPutString(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2{}, n4{}, n5{}, n6{}, n3{};
    uint32_t p1{}, nd{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    float xd{};
    tick(8);
    n2 = lib::strlen(n1);
    if (n2 > 0)
    {
        p1 = n1;
        for (;;)
        {
            tick(32);
            if (n2 >= 64)
            {
                w1 = at<un64>(p1 + 8);
                w2 = at<un64>(p1 + 16);
                at<un64>(g::a_0013eb00) = at<un64>(p1);
                at<un64>(g::a_0013eb08) = w1;
                at<un64>(g::a_0013eb10) = w2;
                w3 = at<un64>(p1 + 32);
                w4 = at<un64>(p1 + 40);
                at<un64>(g::a_0013eb18) = at<un64>(p1 + 24);
                at<un64>(g::a_0013eb20) = w3;
                at<un64>(g::a_0013eb28) = w4;
                w5 = at<un64>(p1 + 56);
                at<un64>(g::a_0013eb30) = at<un64>(p1 + 48);
                at<un64>(g::a_0013eb38) = w5;
                n4 = 64;
            }
            else
            {
                tick(8);
                lib::strcpy(1305344, p1);
                g::i32_0013ebfc = 0;
                n4 = n2;
            }
            if (n4 > 0)
            {
                n5 = 1305344;
                n6 = n4;
                for (;;)
                {
                    tick(32);
                    if (at<int8_t>(n5) == 10)
                        at<int8_t>(n5) = 13;
                    if (n6 - 1 == 0)
                        break;
                    n5 += 1;
                    n6 -= 1;
                }
            }
            slot::WaitSema(g::i32_0013a188, fr, xd, nd, 0x1051f4u);
            at<int32_t>(fr) = 0;
            n3 = slot::sceSifCallRpc(1305280, 16, 0, 1305344, 64, 1305408, 32, g::a_001053f0, fr, xd, nd, 0x10521cu);
            if (n3 != 0)
                break;
            n2 -= n4;
            if (n2 <= 0)
            {
                n3 = g::i32_0013eb40;
                goto L_10523c;
            }
            p1 += n4;
        }
        return n3;
    }
    n3 = g::i32_0013eb40;
L_10523c:;
    return n3;
}

// usbSerialSysPrintf (0x105268)
int32_t usbSerialSysPrintf(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    at<uint64_t>(fr + 312) = w1;
    at<uint64_t>(fr + 320) = w2;
    at<uint64_t>(fr + 328) = w3;
    at<uint64_t>(fr + 336) = w4;
    at<uint64_t>(fr + 344) = w5;
    at<uint64_t>(fr + 352) = w6;
    at<uint64_t>(fr + 360) = w7;
    at<float>(fr + 280) = x1;
    at<float>(fr + 284) = x2;
    at<float>(fr + 288) = x3;
    at<float>(fr + 292) = x4;
    at<float>(fr + 296) = x5;
    at<float>(fr + 300) = x6;
    at<float>(fr + 304) = x7;
    at<float>(fr + 308) = x8;
    uint32_t nd{};
    float xd{};
    slot::vsprintf(fr, n1, fr + 312, fr, xd, nd, 0x1052c0u);
    tick(8);
    const int32_t n2 = usbSerialSysPutString(fr, fr);
    return n2;
}

// sub_001053F0 (0x1053f0)
int32_t sub_001053F0(uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::iSignalSema(g::i32_0013a188, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// _putString (0x1056d8)
int32_t _putString(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    LoaderSysPrintf((uint32_t)w1, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    uint32_t n2 = 0;
    for (;;)
    {
        const uint32_t n3 = lib::strlen((uint32_t)w1);
        const bool b1 = n2 < n3;
        const uint32_t p1 = (uint32_t)w1 + n2;
        if (!b1)
            return (int32_t)(b1);
        const int32_t n4 = at<int8_t>(p1);
        int32_t n5{}, n10{};
        if (n4 != 9)
        {
            if (n4 != 10)
            {
                n5 = g::i32_0013a170;
                const int32_t n6 = g::i32_0013a16c;
                const uint32_t p2 = (n5 * 60 + n6 << 3) + 1306000;
                at<int32_t>(p2) = n1;
                int32_t n7{};
                if (at<int8_t>(p1) != 39)
                    n7 = at<uint8_t>(p1);
                else
                {
                    g::i32_0013a178 = (int32_t)(g::i32_0013a178 == 0);
                    n7 = at<uint8_t>(p1);
                }
                const uint32_t n8 = g::i32_0013a17c;
                int32_t n9{};
                if ((int8_t)n7 != 34)
                    n9 = n8;
                else
                {
                    n9 = (int32_t)(n8 == 0);
                    g::i32_0013a17c = n9;
                    n7 = at<uint8_t>(p1);
                }
                if (n9 == 0)
                {
                    const uint32_t p3 = (int8_t)n7;
                    n7 = (at<uint8_t>(p3 + 1282849) & 2) != 0 ? p3 - 32 : p3;
                }
                at<int8_t>(p2 + 4) = n7;
                g::i32_0013a16c = n6 + 1;
                n10 = n6 + 1;
            }
            else
            {
                const int32_t n11 = g::i32_0013a170;
                const int32_t n12 = g::i32_0013a16c;
                g::i32_0013a170 = n11 + 1;
                g::i32_0013a16c = 0;
                g::i32_0013a174 = 0;
                const uint32_t p4 = (n11 * 60 + n12 << 3) + 1306000;
                at<int8_t>(p4 + 4) = 32;
                at<int32_t>(p4) = -256;
                n10 = 0;
                n5 = n11 + 1;
            }
        }
        else
        {
            n5 = g::i32_0013a170;
            const int32_t n13 = g::i32_0013a16c;
            g::i32_0013a16c = n13 + 2;
            const uint32_t p5 = (n5 * 60 + n13 << 3) + 1306000;
            at<int8_t>(p5 + 4) = 32;
            at<int32_t>(p5) = -256;
            n10 = n13 + 2;
        }
        if (n10 >= 60)
            g::i32_0013a16c = 59;
        if (n5 < 40)
            n2 += 1;
        else
        {
            int32_t n14 = 15;
            int32_t n15 = 1;
            for (;;)
            {
                int32_t n16 = 59;
                uint32_t p6 = (n14 << 5) + 1306000;
                for (;;)
                {
                    at<un64>(p6 - 480) = at<un64>(p6);
                    if (n16 - 1 < 0)
                        break;
                    n16 -= 1;
                    p6 += 8;
                }
                if (n15 + 1 >= 40)
                    break;
                n14 += 15;
                n15 += 1;
            }
            int32_t n17 = 59;
            int32_t n18 = 1324720;
            for (;;)
            {
                at<un64>(n18) = at<un64>(g::a_0013a160);
                if (n17 - 1 < 0)
                    break;
                n17 -= 1;
                n18 += 8;
            }
            g::i32_0013a170 = 39;
            n2 += 1;
        }
    }
}

// sub_001059D8 (0x1059d8)
void sub_001059D8(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(9));
    const uint32_t fr = sp - 128;
    int32_t n3 = 0;
    uint64_t w3 = 0x20ull;
    int32_t n4 = 0;
    uint64_t w4 = 0x13ed90ull;
    int32_t n5 = 60;
    int32_t n6 = 0;
    int32_t n7 = 0;
    for (;;)
    {
        int32_t n8{};
        if (sx64(at<int8_t>((n3 + 59 << 3) + 1306004)) != w3)
            n8 = 60;
        else
        {
            int32_t n9 = (n4 << 5) + (uint32_t)w4 + 468;
            int32_t n10 = 59;
            while (!(at<int8_t>(n9) != 32 || n10 - 1 < 0))
            {
                n9 -= 8;
                n10 -= 1;
            }
            n8 = n10 - 1 + 1;
        }
        n5 = n5 < n8 ? n8 : n5;
        int32_t n11{};
        if (n8 < 60)
            n11 = 0;
        else
        {
            const int32_t n12 = g::i32_0013a168;
            n11 = n8 - n12 - 60 >= 0 ? n12 : n8 - 60;
        }
        const float x1 = fin(g::f32_00139d80);
        uint32_t p1 = ((n4 << 2) + n11 << 3) + (uint32_t)w4;
        int32_t n13 = -300;
        int32_t n14 = 59;
        for (;;)
        {
            const int32_t n15 = at<int8_t>(p1 + 4);
            if (sx64(n15) != w3)
            {
                const int32_t n16 = at<int32_t>(p1);
                at<q128>(fr) = q128{w3, w1};
                const int32_t n17 = (uint8_t)(n16 >> 8);
                at<q128>(fr + 16) = q128{w4, w2};
                g::f32_0013a154 = asfloat((uint32_t)toint((float)(uint8_t)(n16 >> 16) * x1));
                g::f32_0013a150 = asfloat((uint32_t)toint((float)(int32_t)((uint32_t)n16 >> 24) * x1));
                g::f32_0013a158 = asfloat((uint32_t)toint((float)n17 * x1));
                vu.hset(8, w1);
                vu.hset(9, w2);
                uint32_t nd{};
                float xd{};
                slot::PutFont(n15, n13, n6 - 200, n17, (uint32_t)w3, (uint32_t)w4, n1, n2, fr, xd, nd, 0x105b4cu);
                q128 q1 = at<q128>(fr + 16);
                q128 q2 = at<q128>(fr);
                w3 = q2.lo;
                w1 = q2.hi;
                w4 = q1.lo;
                w2 = q1.hi;
            }
            if (n14 - 1 < 0)
                break;
            p1 += 8;
            n13 += 10;
            n14 -= 1;
        }
        if (n7 + 1 >= 40)
            break;
        n3 += 60;
        n4 += 15;
        n6 += 10;
        n7 += 1;
    }
    if (n5 - g::i32_0013a168 - 60 < 0)
        g::i32_0013a168 = n5 - 60;
    vu.hset(8, w1);
    vu.hset(9, w2);
}

// Sync (0x105bc8)
void Sync(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    lib::SyncDCache();
    uint32_t nd{};
    float xd{};
    slot::sceGsSyncPath(1, fr, xd, nd, 0x105bf4u);
    const int32_t n1 = slot::sceGsSyncV(fr, xd, nd, 0x105bfcu);
    const int32_t n2 = g::i32_0013a13c;
    g::i32_0013a140 = n1;
    const int32_t n3 = n2 + 1 & 1;
    g::i32_0013a13c = n2 + 1;
    g::i32_0013a138 = n3;
    slot::sceGsSwapDBuff(1305440, n3, fr, xd, nd, 0x105c20u);
    const int32_t n4 = g::i32_0013a140;
    if (g::i32_0013a138 == 0)
    {
        tick(8);
        z2c::sceGsSetHalfOffset(538176448, 2048, 2048, (int16_t)n4);
        slot::sceGsPutDrawEnv(538176432, fr, xd, nd, 0x105c80u);
    }
    else
    {
        tick(8);
        z2c::sceGsSetHalfOffset(538176688, 2048, 2048, (int16_t)n4);
        slot::sceGsPutDrawEnv(538176672, fr, xd, nd, 0x105c54u);
    }
    tick(8);
    z2c::sceGsSetDefAlphaEnv(538124736, 0);
    g::u64_001321c0 = 0x44ull;
    g::u64_001321b8 = 0x47ull;
    g::u64_001321b0 = 0x20000ull;
    slot::sceGsSyncPath(0, fr, xd, nd, 0x105cc4u);
    slot::sceGsPutDrawEnv(538124704, fr + 32, xd, nd, 0x0u);
}

// ReinitDisp (0x105ce0)
void ReinitDisp(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::sceGsSyncV(fr, xd, nd, 0x105d00u);
    slot::sceDmaReset(fr, xd, nd, 0x105d0cu);
    const int32_t n1 = slot::sceDmaGetChan(0, fr, xd, nd, 0x105d14u);
    slot::sceDmaSync(n1, 0, fr, xd, nd, 0x105d24u);
    const int32_t n2 = slot::sceDmaGetChan(1, fr, xd, nd, 0x105d2cu);
    slot::sceDmaSync(n2, 0, fr, xd, nd, 0x105d3cu);
    const int32_t n3 = slot::sceDmaGetChan(2, fr, xd, nd, 0x105d44u);
    slot::sceDmaSync(n3, 0, fr, xd, nd, 0x105d54u);
    const int32_t n4 = slot::sceDmaGetChan(0, fr, xd, nd, 0x105d5cu);
    at<int32_t>(n4) = at<int32_t>(n4) | 0x40u;
    const int32_t n5 = slot::sceDmaGetChan(1, fr, xd, nd, 0x105d70u);
    at<int32_t>(n5) = at<int32_t>(n5) | 0x40u;
    const int32_t n6 = slot::sceDmaGetChan(2, fr, xd, nd, 0x105d84u);
    at<int32_t>(n6) = at<int32_t>(n6) | 0x40u;
    slot::sceGsResetPath(fr, xd, nd, 0x105d94u);
    slot::sceGsSyncV(fr, xd, nd, 0x105d9cu);
    g::i32_0013a130 = 640;
    g::i32_0013a134 = 448;
    slot::sceGsResetGraph(0, 1, 2, 0, fr, xd, nd, 0x105dc0u);
    slot::sceGsSetDefDBuff(1305440, 0, g::i16_0013a130, g::i16_0013a134, fr, xd, nd, 0x105de0u);
    slot::sceGsSyncV(fr, xd, nd, 0x105de8u);
    g::i32_0013a138 = 0;
    tick(8);
    lib::SyncDCache();
    slot::sceGsSwapDBuff(1305440, g::i32_0013a138, fr, xd, nd, 0x105e00u);
    for (;;)
    {
        tick(32);
        const int32_t n7 = slot::sceGsSyncPath(1, fr, xd, nd, 0x105e1cu);
        if (n7 == 0)
            return;
        slot::scePrintf_n1(g::a_00137c60, fr, xd, nd, 0x105e10u);
    }
}

// ExecBaseProc (0x106310)
void ExecBaseProc(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    z2c::sceGsSetDefAlphaEnv(538124736, 0);
    g::u64_001321c0 = 0x48ull;
    g::u64_001321b8 = 0x47ull;
    g::u64_001321b0 = 0x20000ull;
    uint32_t nd{};
    float xd{};
    slot::sceGsSyncPath(0, fr, xd, nd, 0x106364u);
    slot::sceGsPutDrawEnv(538124704, fr, xd, nd, 0x10636cu);
    sub_001059D8(slot::reg(10), slot::reg(11), sp);
}

// ScrollDisplay (0x106390)
int32_t ScrollDisplay()
{
    int32_t n1 = 15;
    int32_t n2 = 1;
    for (;;)
    {
        int32_t n3 = 59;
        uint32_t p1 = (n1 << 5) + 1306000;
        for (;;)
        {
            at<un64>(p1 - 480) = at<un64>(p1);
            if (n3 - 1 < 0)
                break;
            n3 -= 1;
            p1 += 8;
        }
        if (n2 + 1 >= 40)
            break;
        n1 += 15;
        n2 += 1;
    }
    int32_t n4 = 1324720;
    int32_t n5 = 59;
    for (;;)
    {
        at<un64>(n4) = at<un64>(g::a_0013a160);
        if (n5 - 1 < 0)
            return n4 + 8;
        n4 += 8;
        n5 -= 1;
    }
}

// ClearDisplay (0x106430)
int32_t ClearDisplay()
{
    int32_t n1 = 0;
    int32_t n2 = 0;
    for (;;)
    {
        int32_t n3 = (n1 << 5) + 1306000;
        int32_t n4 = 59;
        for (;;)
        {
            at<un64>(n3) = at<un64>(g::a_0013a160);
            if (n4 - 1 < 0)
                break;
            n3 += 8;
            n4 -= 1;
        }
        const bool b1 = n2 + 1 < 40;
        if (!b1)
            return (int32_t)(b1);
        n1 += 15;
        n2 += 1;
    }
}

// InitDisp (0x106498)
void InitDisp(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    ReinitDisp(fr);
    int32_t n1 = 0;
    int32_t n2 = 0;
    for (;;)
    {
        tick(32);
        int32_t n3 = 59;
        int32_t n4 = (n1 << 5) + 1306000;
        for (;;)
        {
            tick(32);
            at<un64>(n4) = at<un64>(g::a_0013a160);
            if (n3 - 1 < 0)
                break;
            n3 -= 1;
            n4 += 8;
        }
        if (n2 + 1 >= 40)
            break;
        n1 += 15;
        n2 += 1;
    }
    g::i32_0013a16c = 0;
    g::i32_0013a170 = 0;
}

// RestoreNormalDrawEnvironment (0x106518)
int32_t RestoreNormalDrawEnvironment(uint32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const int32_t n4 = n1 | 0x20000000u;
    uint32_t nd{};
    if (n2 == 0)
    {
        z2c::sceGsSetHalfOffset(n4 + 96, 2048, 2048, (int16_t)n3);
        float x1{};
        const int32_t n5 = slot::sceGsPutDrawEnv(n4 + 80, sp, x1, nd, 0x0u);
        r_f0 = x1;
        return n5;
    }
    z2c::sceGsSetHalfOffset(n4 + 336, 2048, 2048, (int16_t)n3);
    float x2{};
    const int32_t n6 = slot::sceGsPutDrawEnv(n4 + 320, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n6;
}

// SetTextureWithFrameBuffer (0x106588)
int32_t SetTextureWithFrameBuffer(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = g::i32_0013a130;
    at<int32_t>(fr + 24) = 1;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 16) = 0;
    z2c::sceGsSetDefTexEnv(538124336, 0, (int16_t)n1, (n2 < 0 ? n2 + 63 : n2) << 10 >> 16, 1, 10, 8, 0, fr);
    z2c::sceGsSetDefAlphaEnv(538124272, 0);
    g::u64_00131ff0 = 0x44ull;
    g::u64_00131fe8 = 0x47ull;
    g::u64_00132040 = 0x61ull;
    g::u64_00131fe0 = 0x20000ull;
    g::u64_00132060 = 0ull;
    uint32_t nd{};
    float xd{};
    slot::sceGsSyncPath(0, fr, xd, nd, 0x106638u);
    float x1{};
    const int32_t n3 = slot::sceGsPutDrawEnv(538124240, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// SetTexDrawEnvironment (0x106650)
int32_t SetTexDrawEnvironment(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::sceGsSetDefDrawEnv(538124416, 0, g::i16_0013a130, g::i16_0013a134, 1, 49, fr, xd, nd, 0x106698u);
    g::u64_00132080 = g::u64_00132080 & 0xfffffffffffffe00ull | sx64((n1 < 0 ? n1 + 31 : n1) >> 5 & 0x1ffu);
    g::u64_00132090 = g::u64_00132090 | 0x100000000ull;
    slot::sceGsSyncPath(0, fr, xd, nd, 0x1066e0u);
    float x1{};
    const int32_t n2 = slot::sceGsPutDrawEnv(538124400, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// SetDrawnTextureEnvironment (0x106700)
int32_t SetDrawnTextureEnvironment(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = g::i32_0013a130;
    at<int32_t>(fr + 24) = 1;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 16) = 0;
    z2c::sceGsSetDefTexEnv(538124640, 0, (int16_t)n1, (n2 < 0 ? n2 + 63 : n2) << 10 >> 16, 0, 10, 8, 0, fr);
    z2c::sceGsSetDefAlphaEnv(538124576, 0);
    g::u64_00132120 = 0x44ull;
    g::u64_00132118 = 0x47ull;
    g::u64_00132170 = 0x61ull;
    g::u64_00132110 = 0x20000ull;
    g::u64_00132190 = 0ull;
    g::u64_00132150 = 0ull;
    uint32_t nd{};
    float xd{};
    slot::sceGsSyncPath(0, fr, xd, nd, 0x1067b4u);
    float x1{};
    const int32_t n3 = slot::sceGsPutDrawEnv(538124544, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// SetDrawEnvironment (0x1067d0)
int32_t SetDrawEnvironment(uint32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    int32_t n2{}, n3{};
    uint32_t nd{};
    float xd{}, x1{};
    z2c::sceGsSetDefAlphaEnv(538124736, 0);
    if (n1 < 5u)
    {
        switch (n1)
        {
        case 0:
        {
            n2 = 72;
            goto L_10685c;
        }
        case 1:
        {
            n2 = 68;
            goto L_10685c;
        }
        case 2:
        {
            n2 = 66;
            goto L_10685c;
        }
        case 3:
        {
            g::u64_001321c0 = 0x2800000064ull;
            goto L_106860;
        }
        case 4:
        {
            n2 = 104;
            goto L_10685c;
        }
        default: __builtin_unreachable();
        }
L_10685c:;
        g::u64_001321c0 = sx64(n2);
L_106860:;
    }
    g::u64_001321b8 = 0x47ull;
    g::u64_001321b0 = 0x20000ull;
    slot::sceGsSyncPath(0, fr, xd, nd, 0x10687cu);
    n3 = slot::sceGsPutDrawEnv(538124704, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// sub_00107690 (0x107690)
void sub_00107690(gptr<S0335> p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::WaitSema(g::i32_00143c90, fr, xd, nd, 0x1076d8u);
        const int32_t n1 = p1->i32_0000 & 0x1ffu;
        const uint32_t n2 = n1 << 1;
        p1->i32_0000 = n1 + 1;
        const uint32_t p2 = (uint32_t)p1 + 9 + n2;
        const int32_t n3 = at<uint8_t>((uint32_t)p1 + 8 + n2);
        const bool b1 = n3 < 2;
        if (n3 == 1)
            slot::RotateThreadReadyQueue(at<uint8_t>(p2), fr, xd, nd, 0x107740u);
        else
        {
            if (!b1)
            {
                if (n3 == 2)
                {
                    slot::SuspendThread(at<uint8_t>((uint32_t)p1 + 9 + n2), fr, xd, nd, 0x107750u);
                    continue;
                }
            }
            else if (n3 == 0)
            {
                slot::WakeupThread(at<uint8_t>(p2), fr, xd, nd, 0x107730u);
                continue;
            }
            slot::kprintf(g::a_00137c88, sx64((int32_t)(b1)), sx64(p2), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x107760u);
        }
    }
}

// sub_00107CA8 (0x107ca8)
float sub_00107CA8(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2 = g::i32_00132284;
    if (n2 >= 126)
    {
        g::i32_00132284 = 0;
        g::i8_0014411f = 0;
        x1 = kputs(1327264, fr);
        n2 = g::i32_00132284;
    }
    if (n1 != 10)
    {
        g::i32_00132284 = n2 + 1;
        at<int8_t>(n2 + 1327264) = n1;
        return x1;
    }
    g::i32_00132284 = 0;
    at<int8_t>(n2 + 1327264) = n1;
    at<int8_t>(n2 + 1327264 + 1) = 0;
    return kputs(1327264, fr + 64);
}

// sub_00107D58 (0x107d58)
void sub_00107D58(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    if (n1 != 10)
    {
        slot::sub_00107C70(n1, xd, nd, 0x0u);
        return;
    }
    slot::sub_00107C70(13, xd, nd, 0x107d70u);
    slot::sub_00107C70(10, xd, nd, 0x0u);
}

// sub_00108D10 (0x108d10)
int32_t sub_00108D10(gptr<S0359> p1, gptr<S0360> p2, int32_t n1)
{
    const int32_t n2 = p2->i32_0000;
    if (n2 != 0)
    {
        if (n1 >= 256)
        {
            const gptr<S9480> p3 = p1->p_0000;
            p3->i8_0000 = 0;
            return 0;
        }
        const gptr<S9480> p4 = p1->p_0000;
        p4->i8_0000 = n2 == 1 ? 0 : n1;
        const int32_t n3 = p2->i32_0000;
        p1->p_0000 = (uint32_t)p4 + 1;
        p2->i32_0000 = n3 - 1;
        return 1;
    }
    return 1;
}

// sub_00108D68 (0x108d68)
int32_t sub_00108D68(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 == 0)
        return 1;
    sub_00107CA8(n1, x1, fr);
    return 1;
}

// sub_00108D90 (0x108d90)
int32_t sub_00108D90(int32_t n1)
{
    if (n1 == 0)
        return 1;
    sub_00107D58(n1);
    return 1;
}

// sub_001091C0 (0x1091c0)
int32_t sub_001091C0(uint32_t p1)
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
                goto L_109248;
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
L_109248:;
    lib::EIntr();
    return 0;
}

// sub_001092B8 (0x1092b8)
int32_t sub_001092B8(gptr<S0369> p1, int32_t n1)
{
    if (n1 < 0 || !(n1 < p1->i32_0020))
    {
        const int32_t n2 = sub_00109288(p1);
        return n2;
    }
    const int32_t n3 = p1->i32_001c;
    return n3 + (n1 << 6);
}

// sub_001092F8 (0x1092f8)
int32_t sub_001092F8(gptr<S0376> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{};
    gptr<S9481> p2{};
    float xd{};
    uint32_t nd{};
    n1 = p1->i32_0020;
    if (n1 == -2147483638)
    {
        p2 = p1->p_001c;
        if (p2->i32_001c == 0)
        {
            n2 = p2->i32_0008;
            goto L_109390;
        }
        slot::dyn(p2->i32_001c, p2->i32_0020, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10936cu);
        p2 = p1->p_001c;
    }
    else
    {
        p2 = p1->p_001c;
        if ((uint32_t)-2147483638 >= (uint32_t)n1)
        {
            if (n1 != -2147483639)
            {
                n2 = p2->i32_0008;
                goto L_109390;
            }
            p2->i32_0024 = p1->i32_0024;
            p2->i32_0014 = p1->i32_0028;
        }
    }
    n2 = p2->i32_0008;
L_109390:;
    if (n2 >= 0)
        slot::iSignalSema(n2, fr, xd, nd, 0x1093a0u);
    tick(8);
    n3 = sub_00109268(p2->i32_0000);
    p2->i32_0000 = 0;
    return n3;
}

// sub_001093C8 (0x1093c8)
int32_t sub_001093C8(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x1{};
    const int32_t n2 = isceSifSendCmd(-2147483640, n1, 64, fr, x1);
    r_f0 = x1;
    return n2 != 0 ? 0 : 2048;
}

// sub_00109408 (0x109408)
int32_t sub_00109408(gptr<S0381> p1, gptr<S0369> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p1->p_0010;
    uint32_t p3{};
    if ((n1 & 4) == 0)
    {
        const int32_t n2 = sub_00109288(p2);
        p3 = n2;
    }
    else
    {
        const int32_t n3 = sub_001092B8(p2, n1 >> 16);
        p3 = n3;
    }
    const int32_t n4 = p1->i32_001c;
    at<int32_t>(p3 + 20) = p1->i32_0014;
    at<int32_t>(p3 + 28) = n4;
    at<int32_t>(p3 + 32) = -2147483636;
    at<int32_t>(p3 + 36) = p1->i32_0020;
    at<int32_t>(p3 + 40) = p1->i32_0024;
    at<int32_t>(p3 + 44) = p1->i32_0028;
    float xd{};
    const int32_t n5 = isceSifSendCmd(-2147483640, p3, 64, fr, xd);
    if (n5 != 0)
        return n5;
    return iSetTimerAlarm(0x800ull, g::a_001093c8, p3, fr + 48);
}

}

#ifndef NB_UNITTEST // the function table's entries
void sub_001000C0_0x1000c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1000c0u); float r1; e.si(2, nb::sub_001000C0(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::OutputLinkerScriptFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x100590u); float r1; e.si(2, nb::OutputLinkerScriptFile(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void OutputLinkerScriptFile_0x100590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::OutputLinkerScriptFile(m, c, r); }
void MoveElf_0x101190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101190u); e.si(2, nb::MoveElf(e.l(4), e.l(5), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::sub_001013C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1013c8u); e.si(2, nb::sub_001013C8(e.i(4), e.i(29))); }
void sub_001013C8_0x1013c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_001013C8(m, c, r); }
void FreeDecodedSection_0x101800(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101800u); e.si(2, nb::FreeDecodedSection(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::RelocateSelfSymbol(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1018b8u); nb::RelocateSelfSymbol(e.i(4), e.i(5)); }
void RelocateSelfSymbol_0x1018b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateSelfSymbol(m, c, r); }
void DisposeRelocationElement_0x101950(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101950u); e.si(2, nb::DisposeRelocationElement(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SetHeapStartPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101a30u); nb::SetHeapStartPoint(e.i(4)); }
void SetHeapStartPoint_0x101a30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetHeapStartPoint(m, c, r); }
void lift_d1::GetHeapCurrentPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101a48u); e.si(2, nb::GetHeapCurrentPoint()); }
void GetHeapCurrentPoint_0x101a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetHeapCurrentPoint(m, c, r); }
void LoaderSysResetSystem_0x101a50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101a50u); nb::LoaderSysResetSystem(e.i(29)); }
void sub_00101AA0_0x101aa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101aa0u); float r1; e.si(2, nb::sub_00101AA0(e.i(31), e.i(29), r1)); e.sf(0, r1); }
void sub_00101AC0_0x101ac0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101ac0u); e.si(2, nb::sub_00101AC0(e.i(4), e.i(5))); }
void lift_d1::sub_00101AF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101af0u); e.si(2, nb::sub_00101AF0(e.i(4))); }
void sub_00101AF0_0x101af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00101AF0(m, c, r); }
void a6ad::_checkExistString(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101b20u); e.si(2, nb::_checkExistString(e.i(4), e.i(5))); }
void _checkExistString_0x101b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_checkExistString(m, c, r); }
void lift_d1::sub_00101B88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101b88u); nb::sub_00101B88(e.l(5), e.i(6), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void sub_00101B88_0x101b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00101B88(m, c, r); }
void lift_d1::_execProgWithThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101cc8u); float r1; e.si(2, nb::_execProgWithThread(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void _execProgWithThread_0x101cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_execProgWithThread(m, c, r); }
void lift_d1::execProgWithThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101d90u); e.si(2, nb::execProgWithThread(e.i(4), e.i(5), e.i(29))); }
void execProgWithThread_0x101d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::execProgWithThread(m, c, r); }
void a11ad::sub_00101EC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x101ec0u); nb::sub_00101EC0(e.i(9), e.i(10), e.i(29)); }
void sub_00101EC0_0x101ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::sub_00101EC0(m, c, r); }
void lift_d1::InitException(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1020c0u); nb::InitException(e.i(7), e.i(29)); }
void InitException_0x1020c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitException(m, c, r); }
void sub_001021E0_0x1021e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1021e0u); float r1; e.si(2, nb::sub_001021E0(e.i(5), e.i(6), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void sub_00102360_0x102360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102360u); float r1; e.si(2, nb::sub_00102360(e.i(5), e.i(6), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysDeleteAllExternalIntcHandler_0x102438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102438u); nb::LoaderSysDeleteAllExternalIntcHandler(e.i(29)); }
void LoaderSysDeleteAllExternalSema_0x102500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102500u); nb::LoaderSysDeleteAllExternalSema(e.i(29)); }
void LoaderSysExecuteRecoveryFirstProcess_0x102608(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102608u); nb::LoaderSysExecuteRecoveryFirstProcess(e.i(29)); }
void lift_d1::LoaderSysEntryExternalIntcHandlerList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102730u); nb::LoaderSysEntryExternalIntcHandlerList(e.i(4), e.i(5)); }
void LoaderSysEntryExternalIntcHandlerList_0x102730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysEntryExternalIntcHandlerList(m, c, r); }
void lift_d1::LoaderSysEntryExternalThreadList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102790u); nb::LoaderSysEntryExternalThreadList(e.i(4)); }
void LoaderSysEntryExternalThreadList_0x102790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysEntryExternalThreadList(m, c, r); }
void lift_d1::LoaderSysEntryExternalSemaList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1027e0u); nb::LoaderSysEntryExternalSemaList(e.i(4)); }
void LoaderSysEntryExternalSemaList_0x1027e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysEntryExternalSemaList(m, c, r); }
void lift_d1::LoaderSysEntryExternalIopMemoryList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102830u); e.si(2, nb::LoaderSysEntryExternalIopMemoryList(e.i(4))); }
void LoaderSysEntryExternalIopMemoryList_0x102830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysEntryExternalIopMemoryList(m, c, r); }
void lift_d1::LoaderSysDeleteExternalIntcHandlerList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1028a0u); e.si(2, nb::LoaderSysDeleteExternalIntcHandlerList(e.i(4))); }
void LoaderSysDeleteExternalIntcHandlerList_0x1028a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysDeleteExternalIntcHandlerList(m, c, r); }
void lift_d1::LoaderSysDeleteExternalThreadList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1028f0u); nb::LoaderSysDeleteExternalThreadList(e.i(4)); }
void LoaderSysDeleteExternalThreadList_0x1028f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysDeleteExternalThreadList(m, c, r); }
void lift_d1::LoaderSysDeleteExternalSemaList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102930u); nb::LoaderSysDeleteExternalSemaList(e.i(4)); }
void LoaderSysDeleteExternalSemaList_0x102930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysDeleteExternalSemaList(m, c, r); }
void lift_d1::LoaderSysDeleteExternalIopMemoryList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102970u); e.si(2, nb::LoaderSysDeleteExternalIopMemoryList(e.i(4))); }
void LoaderSysDeleteExternalIopMemoryList_0x102970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysDeleteExternalIopMemoryList(m, c, r); }
void lift_d1::LoaderSysInitExternalIntcHandlerList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1029c8u); nb::LoaderSysInitExternalIntcHandlerList(); }
void LoaderSysInitExternalIntcHandlerList_0x1029c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysInitExternalIntcHandlerList(m, c, r); }
void lift_d1::LoaderSysInitExternalSemaList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102a00u); nb::LoaderSysInitExternalSemaList(); }
void LoaderSysInitExternalSemaList_0x102a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysInitExternalSemaList(m, c, r); }
void lift_d1::LoaderSysInitExternalThreadList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102a40u); nb::LoaderSysInitExternalThreadList(); }
void LoaderSysInitExternalThreadList_0x102a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysInitExternalThreadList(m, c, r); }
void LoaderSysExternalThreadListCallBack_0x102a80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102a80u); e.si(2, nb::LoaderSysExternalThreadListCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void LoaderSysChangeExteranalThreadPriorityExceptMe_0x102af0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102af0u); float r1; e.si(2, nb::LoaderSysChangeExteranalThreadPriorityExceptMe(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysDeleteAllExternalThread_0x102b68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102b68u); nb::LoaderSysDeleteAllExternalThread(e.i(29)); }
void LoaderSysDeleteAllExternalThreadExceptMe_0x102bd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102bd8u); float r1; e.si(2, nb::LoaderSysDeleteAllExternalThreadExceptMe(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::LoaderSysInitExternalIopMemoryList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102c58u); nb::LoaderSysInitExternalIopMemoryList(); }
void LoaderSysInitExternalIopMemoryList_0x102c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysInitExternalIopMemoryList(m, c, r); }
void LoaderSysDeleteAllExternalIopMemory_0x102c90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102c90u); nb::LoaderSysDeleteAllExternalIopMemory(e.i(29)); }
void lift_d1::LoaderSysPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102cf8u); e.si(2, nb::LoaderSysPrintf(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void LoaderSysPrintf_0x102cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysPrintf(m, c, r); }
void lift_d1::LoaderSysLoadIopModuleFromEEBuffer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102d70u); e.si(2, nb::LoaderSysLoadIopModuleFromEEBuffer(e.l(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void LoaderSysLoadIopModuleFromEEBuffer_0x102d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysLoadIopModuleFromEEBuffer(m, c, r); }
void lift_d1::LoaderSysCheckCDBootMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102fe0u); e.si(2, nb::LoaderSysCheckCDBootMode()); }
void LoaderSysCheckCDBootMode_0x102fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysCheckCDBootMode(m, c, r); }
void a7ad::LoaderSysPutString(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x102fe8u); float r1; e.si(2, nb::LoaderSysPutString(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysPutString_0x102fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::LoaderSysPutString(m, c, r); }
void lift_d1::LoaderSysFOpen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103008u); float r1; e.si(2, nb::LoaderSysFOpen(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysFOpen_0x103008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysFOpen(m, c, r); }
void lift_d1::LoaderSysFClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103020u); float r1; e.si(2, nb::LoaderSysFClose(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysFClose_0x103020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysFClose(m, c, r); }
void LoaderSysFSeek_0x103038(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103038u); float r1; e.si(2, nb::LoaderSysFSeek(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysFSeek64_0x103050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103050u); nb::LoaderSysFSeek64(e.i(4), e.l(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::LoaderSysFRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103068u); float r1; e.si(2, nb::LoaderSysFRead(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysFRead_0x103068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysFRead(m, c, r); }
void lift_d1::LoaderSysFWrite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103080u); e.si(2, nb::LoaderSysFWrite(e.i(4), e.i(5), e.i(6), e.i(29))); }
void LoaderSysFWrite_0x103080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysFWrite(m, c, r); }
void LoaderSysRemove_0x103098(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103098u); float r1; e.si(2, nb::LoaderSysRemove(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysRmdir_0x1030b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1030b0u); float r1; e.si(2, nb::LoaderSysRmdir(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysMkdir_0x1030c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1030c8u); float r1; e.si(2, nb::LoaderSysMkdir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::LoaderSysGetstat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1030e0u); float r1; e.si(2, nb::LoaderSysGetstat(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void LoaderSysGetstat_0x1030e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysGetstat(m, c, r); }
void LoaderSysChstat_0x1030f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1030f8u); float r1; e.si(2, nb::LoaderSysChstat(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::LoaderSysGetMemoryInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103110u); nb::LoaderSysGetMemoryInfo(e.i(4)); }
void LoaderSysGetMemoryInfo_0x103110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysGetMemoryInfo(m, c, r); }
void LoaderSysDumpIopModuleIdentifiers_0x103258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103258u); e.si(2, nb::LoaderSysDumpIopModuleIdentifiers(e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::LoaderSysSendAbort(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1032f0u); nb::LoaderSysSendAbort(); }
void LoaderSysSendAbort_0x1032f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysSendAbort(m, c, r); }
void lift_d1::LoaderSysFlushPrint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1032f8u); nb::LoaderSysFlushPrint(); }
void LoaderSysFlushPrint_0x1032f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysFlushPrint(m, c, r); }
void checkHookDesc_0x103300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103300u); e.si(2, nb::checkHookDesc(e.i(4))); }
void lift_d1::setNewIopIdentifier(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103340u); nb::setNewIopIdentifier(e.l(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void setNewIopIdentifier_0x103340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNewIopIdentifier(m, c, r); }
void lift_d1::loaderLoop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1039c0u); nb::loaderLoop(e.i(29)); }
void loaderLoop_0x1039c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loaderLoop(m, c, r); }
void lift_d1::sub_00103B40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103b40u); e.si(2, nb::sub_00103B40(e.i(4), e.i(5), e.i(29))); }
void sub_00103B40_0x103b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00103B40(m, c, r); }
void lift_d1::LoaderSysGetBootArg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103ca8u); e.si(2, nb::LoaderSysGetBootArg()); }
void LoaderSysGetBootArg_0x103ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysGetBootArg(m, c, r); }
void LoaderSysLoadIopModule_0x103cb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103cb8u); e.si(2, nb::LoaderSysLoadIopModule(e.i(4), e.i(5), e.i(6), e.i(29))); }
void LoaderSysUnloadIopModuleByName_0x103d88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103d88u); nb::LoaderSysUnloadIopModuleByName(e.i(4), e.i(7), e.i(29)); }
void lift_d1::LoaderSysHookPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103e90u); nb::LoaderSysHookPoint(); }
void LoaderSysHookPoint_0x103e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysHookPoint(m, c, r); }
void LoaderSysRebootIop_0x103e98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103e98u); nb::LoaderSysRebootIop(e.i(29)); }
void loaderExecResetCallback_0x103f28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103f28u); nb::loaderExecResetCallback(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::loaderSetResetCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103f98u); e.si(2, nb::loaderSetResetCallback(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void loaderSetResetCallback_0x103f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loaderSetResetCallback(m, c, r); }
void lift_d1::memprintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x103ff8u); nb::memprintf(); }
void memprintf_0x103ff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::memprintf(m, c, r); }
void lift_d1::imemprintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104040u); nb::imemprintf(); }
void imemprintf_0x104040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::imemprintf(m, c, r); }
void lift_d1::initmemprintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104088u); nb::initmemprintf(); }
void initmemprintf_0x104088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initmemprintf(m, c, r); }
void sub_00104090_0x104090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104090u); nb::sub_00104090(e.i(4), e.i(29)); }
void sub_00104428_0x104428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104428u); e.si(2, nb::sub_00104428(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void sub_00104668_0x104668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104668u); e.si(2, nb::sub_00104668(e.i(4), e.i(5), e.i(29))); }
void sub_00104818_0x104818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104818u); e.si(2, nb::sub_00104818(e.i(29))); }
void padSysTickProc_0x104cc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104cc0u); nb::padSysTickProc(e.i(29)); }
void lift_d1::padsysInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104df8u); nb::padsysInit(e.i(29)); }
void padsysInit_0x104df8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::padsysInit(m, c, r); }
void lift_d1::padSysGet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104e78u); e.si(2, nb::padSysGet(e.i(4))); }
void padSysGet_0x104e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::padSysGet(m, c, r); }
void padSysReadForLoader_0x104e98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104e98u); e.si(2, nb::padSysReadForLoader(e.i(29))); }
void lift_d1::padSysVibSetAcrParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104ef8u); nb::padSysVibSetAcrParam(e.i(4), e.i(5), e.i(20), e.i(29)); }
void padSysVibSetAcrParam_0x104ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::padSysVibSetAcrParam(m, c, r); }
void lift_d1::LoaderSysSetPowerOffCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104f58u); nb::LoaderSysSetPowerOffCallBackFunc(e.i(4)); }
void LoaderSysSetPowerOffCallBackFunc_0x104f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoaderSysSetPowerOffCallBackFunc(m, c, r); }
void lift_d1::PreparePowerOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104f60u); nb::PreparePowerOff(e.i(29)); }
void PreparePowerOff_0x104f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PreparePowerOff(m, c, r); }
void lift_d1::sub_00104FF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x104ff0u); nb::sub_00104FF0(e.i(29)); }
void sub_00104FF0_0x104ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00104FF0(m, c, r); }
void sub_001050A0_0x1050a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1050a0u); float r1; e.si(2, nb::sub_001050A0(e.i(29), r1)); e.sf(0, r1); }
void usbSerialSysPutString_0x1050b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1050b8u); e.si(2, nb::usbSerialSysPutString(e.i(4), e.i(29))); }
void usbSerialSysPrintf_0x105268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x105268u); e.si(2, nb::usbSerialSysPrintf(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void sub_001053F0_0x1053f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1053f0u); float r1; e.si(2, nb::sub_001053F0(e.i(29), r1)); e.sf(0, r1); }
void a8ad::_putString(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1056d8u); e.si(2, nb::_putString(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void _putString_0x1056d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::_putString(m, c, r); }
void lift_d1::PutString(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x105948u); nb::PutString(); }
void PutString_0x105948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PutString(m, c, r); }
void lift_d1::PutStringS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x105990u); nb::PutStringS(); }
void PutStringS_0x105990(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PutStringS(m, c, r); }
void sub_001059D8_0x1059d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1059d8u); nb::sub_001059D8(e.i(10), e.i(11), e.i(29)); }
void Sync_0x105bc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x105bc8u); nb::Sync(e.i(29)); }
void lift_d1::ReinitDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x105ce0u); nb::ReinitDisp(e.i(29)); }
void ReinitDisp_0x105ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReinitDisp(m, c, r); }
void ExecBaseProc_0x106310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106310u); nb::ExecBaseProc(e.i(29)); }
void lift_d1::SetLocate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106380u); nb::SetLocate(e.i(4), e.i(5)); }
void SetLocate_0x106380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLocate(m, c, r); }
void lift_d1::ScrollDisplay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106390u); e.si(2, nb::ScrollDisplay()); }
void ScrollDisplay_0x106390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScrollDisplay(m, c, r); }
void lift_d1::ClearDisplay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106430u); e.si(2, nb::ClearDisplay()); }
void ClearDisplay_0x106430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClearDisplay(m, c, r); }
void lift_d1::InitDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106498u); nb::InitDisp(e.i(29)); }
void InitDisp_0x106498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDisp(m, c, r); }
void RestoreNormalDrawEnvironment_0x106518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106518u); float r1; e.si(2, nb::RestoreNormalDrawEnvironment(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SetTextureWithFrameBuffer_0x106588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106588u); float r1; e.si(2, nb::SetTextureWithFrameBuffer(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetTexDrawEnvironment_0x106650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106650u); float r1; e.si(2, nb::SetTexDrawEnvironment(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetDrawnTextureEnvironment_0x106700(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106700u); float r1; e.si(2, nb::SetDrawnTextureEnvironment(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetDrawEnvironment_0x1067d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1067d0u); float r1; e.si(2, nb::SetDrawEnvironment(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::PutChar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x106b58u); e.si(2, nb::PutChar(e.i(4), e.i(5))); }
void PutChar_0x106b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PutChar(m, c, r); }
void sub_00107690_0x107690(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107690u); nb::sub_00107690(e.i(4), e.i(29)); }
void sub_00107CA8_0x107ca8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ca8u); e.sf(0, nb::sub_00107CA8(e.i(4), e.f(0), e.i(29))); }
void sub_00107D58_0x107d58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107d58u); nb::sub_00107D58(e.i(4)); }
void lift_d1::sub_00108D10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d10u); e.si(2, nb::sub_00108D10(e.i(4), e.i(5), e.i(6))); }
void sub_00108D10_0x108d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00108D10(m, c, r); }
void sub_00108D68_0x108d68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d68u); e.si(2, nb::sub_00108D68(e.i(6), e.f(0), e.i(29))); }
void sub_00108D90_0x108d90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d90u); e.si(2, nb::sub_00108D90(e.i(6))); }
void sub_001091C0_0x1091c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091c0u); e.si(2, nb::sub_001091C0(e.i(4))); }
void lift_d1::sub_00109268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109268u); e.si(2, nb::sub_00109268(e.i(4))); }
void sub_00109268_0x109268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00109268(m, c, r); }
void sub_00109288_0x109288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109288u); e.si(2, nb::sub_00109288(e.i(4))); }
void sub_001092B8_0x1092b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092b8u); e.si(2, nb::sub_001092B8(e.i(4), e.i(5))); }
void sub_001092F8_0x1092f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092f8u); e.si(2, nb::sub_001092F8(e.i(4), e.i(29))); }
void sub_001093C8_0x1093c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093c8u); float r1; e.si(2, nb::sub_001093C8(e.i(7), e.i(29), r1)); e.sf(0, r1); }
void sub_00109408_0x109408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109408u); e.si(2, nb::sub_00109408(e.i(4), e.i(5), e.i(29))); }
#endif
