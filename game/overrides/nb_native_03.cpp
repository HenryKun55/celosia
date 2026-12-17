// nb_native_03.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// sub_0011BE48 (0x11be48)
int32_t sub_0011BE48(int32_t n1, int32_t n2)
{
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n5{}, n12{}, n13{};
    uint32_t p1{}, p2{}, p3{}, p4{}, p5{};
    if (n1 != 0)
    {
        lib::strcpy(1433160, n1);
        if (1433160 != 0)
        {
            n3 = g::i8_0015de48;
            n4 = 1433160;
            goto L_11bea0;
        }
    }
    p1 = g::i32_0015de40;
    if (p1 == 0)
        return 0;
    n3 = at<int8_t>(p1);
    n4 = p1;
L_11bea0:;
    if (n3 != 0)
    {
        n6 = at<uint8_t>(n4);
        p2 = n4;
        for (;;)
        {
            n7 = lib::strchr(n2, (int8_t)n6);
            if (n7 == 0)
                break;
            n8 = at<int8_t>(p2);
            if (n8 == 0)
                return 0;
            n6 = at<uint8_t>(p2 + 1);
            p2 += 1;
        }
        if (at<int8_t>(p2) != 34)
        {
            p3 = p2 + 1;
            n9 = at<int8_t>(p2 + 1);
            for (;;)
            {
                n10 = lib::strchr(n2, n9);
                if (n10 != 0)
                    break;
                n9 = at<int8_t>(p3 + 1);
                p3 += 1;
            }
            n11 = at<int8_t>(p3);
            p4 = p3 + 1;
            n5 = p2;
        }
        else
        {
            p5 = p2 + 1;
            n12 = at<int8_t>(p2 + 1);
            for (;;)
            {
                n13 = lib::strchr(g::a_00138d00, n12);
                if (n13 != 0)
                    break;
                n12 = at<int8_t>(p5 + 1);
                p5 += 1;
            }
            n11 = at<int8_t>(p5);
            p4 = p5 + 1;
            n5 = p2 + 1;
        }
        if (n11 == 0)
            g::i32_0015de40 = 0;
        else
            g::i32_0015de40 = p4;
        at<int8_t>(p4 - 1) = 0;
        return n5;
    }
    return 0;
}

// sub_0011BF68 (0x11bf68)
int32_t sub_0011BF68(gptr<S0772> p1)
{
    int32_t n1 = p1->u8_0000;
    if (p1->i8_0000 == 0)
        return 0;
    uint32_t p2 = p1;
    int32_t n3 = 0;
    for (;;)
    {
        const int32_t n2 = (int8_t)n1 == 47 ? n3 + 1 : n3;
        if (at<int8_t>(p2 + 1) == 0)
            return n2;
        n1 = at<uint8_t>(p2 + 1);
        p2 += 1;
        n3 = n2;
    }
}

// sub_0011BFB0 (0x11bfb0)
int32_t sub_0011BFB0(int32_t n1, gptr<S0774> p1, gptr<S0775> p2)
{
    uint32_t n2{}, n8{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{};
    n2 = lib::strlen(p1);
    if (n2 < 128u)
    {
        lib::strcpy(p2, n1 * 2200 + 1435472);
        if (p1->i8_0000 != 47)
            n3 = sub_0011BE48(p1, g::a_00138d08);
        else
        {
            n4 = g::i8_00138d09;
            p2->i8_0000 = g::i8_00138d08;
            p2->i8_0001 = n4;
            n3 = sub_0011BE48((uint32_t)p1 + 1, g::a_00138d08);
        }
        if (n3 != 0)
        {
            n5 = n3;
            for (;;)
            {
                n6 = lib::strcmp(n3, g::a_00138cf0);
                if (n6 != 0)
                {
                    n7 = lib::strcmp(n5, g::a_00138cf8);
                    if (n7 != 0)
                    {
                        lib::strcat(p2, n5);
                        lib::strcat(p2, g::a_00138d08);
                    }
                    else
                    {
                        n8 = lib::strlen(p2);
                        at<int8_t>(n8 + (uint32_t)p2 - 1) = 0;
                        p3 = lib::strrchr(p2, 47);
                        if (p3 == 0)
                            goto L_11bfe8;
                        at<int8_t>(p3 + 1) = 0;
                    }
                }
                n3 = sub_0011BE48(0, g::a_00138d08);
                if (n3 == 0)
                    break;
                n5 = n3;
            }
        }
        n9 = lib::strcmp(p2, g::a_00138d08);
        if (n9 != 0)
        {
            n10 = lib::strrchr(p2, 47);
            at<int8_t>(n10) = 0;
        }
        return 1;
    }
L_11bfe8:;
    return 0;
}

// _sceMcFatInit (0x11c138)
void _sceMcFatInit()
{
    uint32_t p1 = 1435472;
    int32_t n1 = 1;
    for (;;)
    {
        at<int32_t>(p1 - 8) = -1;
        at<int32_t>(p1 - 4) = -1;
        at<int32_t>(p1 + 140) = 0;
        at<int32_t>(p1 + 128) = 1;
        at<int32_t>(p1 + 132) = 0;
        at<int32_t>(p1 + 136) = 0;
        const int32_t n2 = g::i8_00138d09;
        at<int8_t>(p1) = g::i8_00138d08;
        at<int8_t>(p1 + 1) = n2;
        if (n1 - 1 < 0)
            return;
        p1 += 2200;
        n1 -= 1;
    }
}

// _sceMcFatInit2 (0x11c198)
void _sceMcFatInit2(int32_t n1)
{
    const uint32_t p1 = n1 * 2200;
    at<int32_t>(p1 + 1435464) = -1;
    at<int32_t>(p1 + 1435468) = -1;
    at<int32_t>(p1 + 1435612) = 0;
    at<int32_t>(p1 + 1435600) = 1;
    at<int32_t>(p1 + 1435604) = 0;
    at<int32_t>(p1 + 1435608) = 0;
    const int32_t n2 = g::i8_00138d09;
    at<int8_t>(p1 + 1435472) = g::i8_00138d08;
    at<int8_t>(p1 + 1435473) = n2;
}

// sub_0011C200 (0x11c200)
int32_t sub_0011C200(int32_t n1, int32_t n2, gptr<S0781> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n3 = n2 >= 0 ? int32_t(n2) : int32_t(n2 + 65535);
    const uint32_t p2 = n1 * 2200;
    const int32_t n4 = n3 >> 16;
    if (at<int32_t>(p2 + 1435468) != n4)
    {
        float xd{};
        const int32_t n5 = _sceMcpReadClust(n1, p2 + 1433416, at<int32_t>(n1 * 388 + g::a_00135638 + (n4 << 2) + 80), 1, fr, xd);
        if (n5 == 0)
        {
            p1->i32_0000 = -2130640785;
            return 0;
        }
        at<int32_t>(p2 + 1435468) = n4;
    }
    const int32_t n6 = at<int32_t>((((-1 < n2 ? n2 : n2 + 255) >> 8) - (n4 << 8) << 2) + n1 * 2200 + 1433416);
    if (n6 >= 0)
    {
        p1->i32_0000 = 0;
        return n6;
    }
    p1->i32_0000 = -2130604031;
    return 0;
}

// sub_0011C320 (0x11c320)
int32_t sub_0011C320(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p1 = n1 * 2200;
    const int32_t n2 = at<int32_t>(p1 + 1435464);
    if (n2 > 0 && at<int32_t>(p1 + 1435612) == 1)
    {
        float xd{};
        const int32_t n3 = _sceMcpWriteClust(n1, p1 + 1434440, n2, 1, fr, xd);
        if (n3 == 0)
            return 0;
    }
    at<int32_t>(1433416 + n1 * 2200 + 2196) = 0;
    return 1;
}

// sub_0011C3B0 (0x11c3b0)
int32_t sub_0011C3B0(int32_t n1, int32_t n2, gptr<S0781> p1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n3{}, n5{}, n6{}, n4{};
    uint32_t p2{};
    float xd{};
    n3 = sub_0011C200(n1, n2, p1, fr);
    if (p1->i32_0000 != 0)
        return 0;
    p2 = n1 * 2200;
    if (at<int32_t>(p2 + 1435464) != n3)
    {
        n5 = sub_0011C320(n1, fr);
        if (n5 != 0)
        {
            n6 = _sceMcpReadClust(n1, p2 + 1434440, n3, 1, fr, xd);
            if (n6 != 0)
            {
                at<int32_t>(p2 + 1435464) = n3;
                goto L_11c47c;
            }
        }
        p1->i32_0000 = -2130640785;
        return 0;
    }
L_11c47c:;
    n4 = at<int32_t>(1433416 + ((n2 - (((-1 < n2 ? n2 : n2 + 255) >> 8) << 8) << 2) + n1 * 2200) + 1024);
    p1->i32_0000 = 0;
    return n4;
}

// sub_0011C4C8 (0x11c4c8)
int32_t sub_0011C4C8(int32_t n1, int32_t n2, gptr<S0781> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = sub_0011C3B0(n1, n2, p1, fr);
    if (n3 != 2147483647)
        return n3;
    p1->i32_0000 = -2130604030;
    return n3;
}

// sub_0011C510 (0x11c510)
int32_t sub_0011C510(int32_t n1, int32_t n2, gptr<S0781> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = sub_0011C4C8(n1, n2, p1, fr);
    if (p1->i32_0000 != 0)
        return 0;
    if (n3 != -1)
        return n3 & 0x7fffffffu;
    p1->i32_0000 = -2130640807;
    return -1;
}

// sub_0011C578 (0x11c578)
float sub_0011C578(int32_t n1, int32_t n2, int32_t n3, gptr<S0781> p1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    int32_t n4{}, n5{}, n6{};
    uint32_t p2{}, n7{};
    float x1{};
    n4 = sub_0011C200(n1, n2, p1, fr);
    if (p1->i32_0000 != 0)
        return 0.0f;
    p2 = n1 * 2200;
    if (at<int32_t>(p2 + 1435464) != n4)
    {
        n5 = sub_0011C320(n1, fr);
        if (n5 != 0)
        {
            n6 = _sceMcpReadClust(n1, p2 + 1434440, n4, 1, fr, x1);
            if (n6 != 0)
            {
                at<int32_t>(p2 + 1435464) = n4;
                goto L_11c64c;
            }
        }
        p1->i32_0000 = -2130640785;
        return x1;
    }
L_11c64c:;
    n7 = n1 * 2200;
    at<int32_t>(1433416 + ((n2 - (((-1 < n2 ? n2 : n2 + 255) >> 8) << 8) << 2) + n7) + 1024) = n3;
    at<int32_t>(1433416 + n7 + 2196) = 1;
    p1->i32_0000 = 0;
    return x1;
}

// sub_0011C6A8 (0x11c6a8)
int32_t sub_0011C6A8(int32_t n1, gptr<S0781> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p2{}, p3{}, n7{}, p4{};
    n2 = n1 * 2200;
    p2 = n1 * 388;
    p3 = p2 + g::a_00135638;
    n3 = n2 + 1435608;
    p1->i32_0000 = 0;
    at<int32_t>(fr) = n2;
    n4 = at<int32_t>(p2 + 1267624);
    for (;;)
    {
        n5 = at<int32_t>(n3);
        n6 = at<int32_t>(fr);
        if (n5 < n4)
        {
            for (;;)
            {
                n7 = sub_0011C3B0(n1, n5, p1, fr);
                if (p1->i32_0000 != 0)
                    return 0;
                if ((n7 & 0x80000000u) == 0)
                    break;
                n4 = at<int32_t>(p3 + 368);
                if (n5 + 1 >= n4)
                    goto L_11c780;
                n5 += 1;
            }
            p1->i32_0000 = 0;
            at<int32_t>(n6 + 1435608) = n5;
            return n5;
        }
L_11c780:;
        p4 = n2 + 1435608;
        if (at<int32_t>(p4) == 0)
        {
            p1->i32_0000 = -2130640868;
            return 0;
        }
        at<int32_t>(p4) = 0;
    }
}

// sub_0011C8B0 (0x11c8b0)
int32_t sub_0011C8B0(int32_t n1, gptr<S0787> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    at<int32_t>(fr) = 0;
    for (;;)
    {
        if (n3 < 2)
        {
            const int32_t n6 = _sceMcpReadUserClust(n1, 1437824, n2, fr);
            if (n6 != 0)
            {
                uint32_t p2 = (n3 << 9) + 1437824;
                if (((p2 | (uint32_t)p1) & 7) == 0)
                {
                    const int32_t n7 = p2 + 512;
                    uint32_t p3 = p1;
                    for (;;)
                    {
                        const uint64_t w1 = at<uint64_t>(p2 + 8);
                        const uint64_t w2 = at<uint64_t>(p2 + 16);
                        const uint64_t w3 = at<uint64_t>(p2 + 24);
                        at<uint64_t>(p3) = at<uint64_t>(p2);
                        at<uint64_t>(p3 + 8) = w1;
                        at<uint64_t>(p3 + 16) = w2;
                        at<uint64_t>(p3 + 24) = w3;
                        if (p2 + 32 == n7)
                            break;
                        p2 += 32;
                        p3 += 32;
                    }
                    p1->i8_005f = 0;
                }
                else
                {
                    const int32_t n8 = p2 + 512;
                    uint32_t p4 = p1;
                    for (;;)
                    {
                        const uint64_t w4 = at<un64>(p2 + 8);
                        const uint64_t w5 = at<un64>(p2 + 16);
                        const uint64_t w6 = at<un64>(p2 + 24);
                        at<un64>(p4) = at<un64>(p2);
                        at<un64>(p4 + 8) = w4;
                        at<un64>(p4 + 16) = w5;
                        at<un64>(p4 + 24) = w6;
                        if (p2 + 32 == n8)
                            break;
                        p2 += 32;
                        p4 += 32;
                    }
                    p1->i8_005f = 0;
                }
                return 0;
            }
            return -2130640785;
        }
        const int32_t n4 = sub_0011C510(n1, n2, fr, fr);
        const int32_t n5 = at<int32_t>(fr);
        if (n5 == -2130640807)
            return -2130640894;
        if (n5 != 0)
            return n5;
        n3 -= 2;
        n2 = n4;
    }
}

// sub_0011CA30 (0x11ca30)
int32_t sub_0011CA30(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (n2 != -1)
    {
        int32_t n3 = 1;
        for (;;)
        {
            const int32_t n4 = sub_0011C4C8(n1, n2, fr, fr);
            const int32_t n5 = at<int32_t>(fr);
            if (n5 != 0)
                return n5;
            if (n4 == -1)
                return n3;
            if (n4 >= 0)
                break;
            n2 = n4 & 0x7fffffffu;
            n3 += 1;
        }
        return -2130604030;
    }
    return 0;
}

// sub_0011CAC0 (0x11cac0)
void sub_0011CAC0(gptr<S0792> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i32_0030;
    const int32_t n2 = p1->u16_0028;
    const int32_t n3 = p1->u16_002c;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 4) = n3;
    if (n2 == 0)
        trap(0x11caf8u);
    at<int32_t>(fr + 12) = 1;
    at<int32_t>(fr + 8) = idiv(n1 << 10, n2);
    uint32_t nd{};
    float xd{};
    slot::_sceMcCoreSetCardSpec(fr, xd, nd, 0x11cb0cu);
}

// _sceMcFatGetInfo (0x11cb18)
int32_t _sceMcFatGetInfo(int32_t n1, gptr<S0793> p1, uint32_t sp)
{
    const uint32_t fr = sp - 704;
    uint32_t p2{}, nd{}, n4{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    p2 = n1 * 388 + g::a_00135638;
    n2 = slot::_sceMcCoreGetConnection(n1, p1, fr, xd, nd, 0x11cb64u);
    if (n2 != 0)
    {
        if (p1 != 0)
        {
            p1->i32_0004 = 0;
            p1->i32_0000 = 0;
            p1->i32_0008 = 0;
        }
        n3 = _sceMcpCheckNewCard(n1, slot::reg(5), fr, xd);
        if (n3 != 0)
        {
            if (n3 == 2)
            {
                slot::_sceMcCoreClearNewCardFlag(n1, 0, fr, xd, nd, 0x11cbacu);
                at<int32_t>(n1 * 2200 + 1435600) = 1;
            }
            n4 = n1 * 2200;
            if (at<int32_t>(1433416 + n4 + 2184) != 0)
            {
                n5 = _sceMcpGetCardSpec(n1, fr, fr, xd);
                if (n5 != 0)
                {
                    p3 = 1433416 + n4;
                    if (at<int32_t>(fr) != 0)
                    {
                        at<int32_t>(p3 + 2196) = 0;
                        at<int32_t>(p3 + 2048) = -1;
                        at<int32_t>(p3 + 2052) = -1;
                        p4 = n4 + 1435472;
                        at<int32_t>(p3 + 2192) = 0;
                        n6 = g::i8_00138d09;
                        at<int8_t>(p4) = g::i8_00138d08;
                        at<int8_t>(p4 + 1) = n6;
                        n7 = _sceMcpReadSysInfo(n1, fr, xd);
                        if (n7 != 0)
                        {
                            if (p1 != 0)
                                p1->i32_0000 = 2;
                            n8 = lib::strncmp(p2, g::a_00138d10, 27);
                            if (n8 == 0)
                            {
                                n9 = at<int8_t>(p2 + 28);
                                if ((n9 - 48) * 10 - 48 + at<int8_t>(p2 + 30) >= 11)
                                {
                                    sub_0011CAC0(p2, fr);
                                    slot::_sceMcCoreSetWriteBackHole(fr, xd, nd, 0x11ccd4u);
                                    slot::_sceMcCoreWriteBack(n1, slot::reg(5), fr, xd, nd, 0x11ccdcu);
                                    n10 = at<int32_t>(p2 + 48);
                                    if (1000 == 0)
                                        trap(0x11cce8u);
                                    n11 = at<int32_t>(p2 + 52);
                                    n12 = n10 / 1000 * 1000 + 1;
                                    if (at<int32_t>(p2 + 56) <= 0)
                                        n13 = at<int32_t>(p2 + 60);
                                    else
                                    {
                                        n14 = 0;
                                        n15 = 0;
                                        for (;;)
                                        {
                                            if (n14 == n12)
                                                at<int32_t>(p2 + 368) = n11 - at<int32_t>(p2 + 52);
                                            n16 = _sceMcpIsSpeckOutClust(n1, n11);
                                            if (!(n15 + 1 < at<int32_t>(p2 + 56)))
                                                break;
                                            n14 = n16 == 0 ? n14 + 1 : n14;
                                            n11 += 1;
                                            n15 += 1;
                                        }
                                        n13 = at<int32_t>(p2 + 60);
                                    }
                                    n17 = sub_0011C8B0(n1, fr + 16, n13, 0, fr);
                                    at<int32_t>(fr + 528) = n17;
                                    if (n17 != 0)
                                        return n17;
                                    if ((at<uint16_t>(fr + 16) & 0x8000u) == 0)
                                        goto L_11ce10;
                                    n18 = lib::strcmp(fr + 80, g::a_00138cf0);
                                    if (n18 != 0)
                                        goto L_11ce10;
                                    n17 = sub_0011C8B0(n1, fr + 16, at<int32_t>(p2 + 60), 1, fr);
                                    at<int32_t>(fr + 528) = n17;
                                    if (n17 != 0)
                                        return n17;
                                    if ((at<uint16_t>(fr + 16) & 0x8000u) == 0)
                                        goto L_11ce10;
                                    n19 = lib::strcmp(fr + 80, g::a_00138cf8);
                                    if (n19 != 0)
                                        goto L_11ce10;
                                    at<int32_t>(1433416 + n1 * 2200 + 2188) = 1;
                                    goto L_11cdf0;
                                }
                                return -2130640762;
                            }
                            if (p1 != 0)
                            {
                                p1->i32_0004 = 0;
                                goto L_11ce10;
                            }
                            goto L_11ce10;
                        }
                    }
                }
                return -2130640785;
            }
L_11cdf0:;
            p5 = n1 * 2200 + 1435604;
            if (at<int32_t>(p5) != 0)
            {
                if (p1 != 0)
                {
                    n20 = slot::sub_0011C7D8(n1, fr + 528, fr, xd, nd, 0x11ce2cu);
                    n17 = at<int32_t>(fr + 528);
                    if (n17 != 0)
                        return n17;
                    n21 = at<int32_t>(p5);
                    p1->i32_0000 = 2;
                    p1->i32_0004 = n21;
                    p1->i32_0008 = n20;
                }
                p6 = n1 * 2200 + 1435600;
                if (at<int32_t>(p6) == 0)
                    return 0;
                at<int32_t>(p6) = 0;
                return -2130604029;
            }
L_11ce10:;
            return -2130640849;
        }
    }
    return -2130640877;
}

// _sceMcFatFormat (0x11ceb0)
int32_t _sceMcFatFormat(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n64{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{};
    uint32_t p1{}, nd{}, p2{}, n16{}, n17{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{};
    float xd{};
    uint64_t w1{}, w2{};
    n3 = n1 * 388;
    p1 = n3 + g::a_00135638;
    n4 = slot::_sceMcCoreGetConnection(n1, n2, fr, xd, nd, 0x11cef8u);
    if (n4 != 0)
    {
        p2 = n1 * 2200;
        at<int32_t>(p2 + 1435612) = 0;
        at<int32_t>(p2 + 1435464) = -1;
        at<int32_t>(p2 + 1435468) = -1;
        at<int32_t>(p2 + 1435608) = 0;
        n5 = g::i8_00138d09;
        at<int8_t>(p2 + 1435472) = g::i8_00138d08;
        at<int8_t>(p2 + 1435473) = n5;
        n6 = _sceMcpGetCardSpec(n1, fr, fr, xd);
        if (n6 != 0)
        {
            n7 = _sceMcpReadSysInfo(n1, fr, xd);
            if (n7 != 0)
            {
                n8 = lib::strncmp(p1, g::a_00138d10, 27);
                if (n8 != 0)
                {
                    n9 = n3 + g::a_00135784;
                    n10 = 31;
                    for (;;)
                    {
                        at<int32_t>(n9) = -1;
                        if (n10 - 1 < 0)
                            break;
                        n9 -= 4;
                        n10 -= 1;
                    }
                    n11 = _sceMcpMakeSpecoutBlock(n1, fr, n3 + g::a_00135708, fr);
                    if (n11 == 0)
                        goto L_11d75c;
                }
                lib::memset(p1, 0, 40);
                w1 = at<un64>(g::a_00138d18);
                w2 = at<un64>(g::a_00138d20);
                at<un64>(p1) = at<un64>(g::a_00138d10);
                at<un64>(p1 + 8) = w1;
                at<un64>(p1 + 16) = w2;
                at<int32_t>(p1 + 24) = g::i32_00138d28;
                lib::strcat(p1, g::a_00138d30);
                n12 = at<int32_t>(fr);
                n13 = idiv(1024, n12);
                at<int16_t>(p1 + 40) = at<uint16_t>(fr);
                if (n12 == 0)
                    trap(0x11d058u);
                n14 = at<int32_t>(fr + 8);
                n15 = at<uint16_t>(fr + 4);
                at<int16_t>(p1 + 46) = 65280;
                at<int16_t>(p1 + 44) = n15;
                at<int16_t>(p1 + 42) = n13;
                at<int32_t>(p1 + 340) = 1024;
                n16 = at<uint16_t>(p1 + 42);
                n17 = at<uint16_t>(p1 + 44);
                at<int8_t>(p1 + 336) = 2;
                at<int8_t>(p1 + 337) = 43;
                at<int32_t>(p1 + 344) = 256;
                at<int32_t>(p1 + 60) = 0;
                at<int32_t>(p1 + 72) = 0;
                at<int32_t>(p1 + 76) = 0;
                at<int32_t>(p1 + 368) = 0;
                at<int32_t>(p1 + 48) = idiv(n14, (uint16_t)n13);
                n18 = at<int32_t>(fr + 4);
                at<int32_t>(p1 + 384) = -1;
                at<int32_t>(p1 + 356) = 0;
                at<int32_t>(p1 + 360) = 0;
                at<int32_t>(p1 + 364) = 0;
                at<int32_t>(p1 + 372) = -1;
                at<int32_t>(p1 + 376) = -1;
                at<int32_t>(p1 + 380) = -1;
                at<int32_t>(p1 + 348) = udiv(n17, n16);
                at<int32_t>(p1 + 64) = idiv(n14, n18) - 1;
                at<int32_t>(fr + 52) = p1 + 80;
                for (;;)
                {
                    n19 = _sceMcpIsSpeckOutBlock(n1, at<int32_t>(p1 + 64));
                    n20 = at<int32_t>(p1 + 64);
                    if (n19 == 0)
                        break;
                    at<int32_t>(p1 + 64) = n20 - 1;
                }
                for (;;)
                {
                    at<int32_t>(p1 + 68) = n20 - 1;
                    n21 = _sceMcpIsSpeckOutBlock(n1, at<int32_t>(p1 + 68));
                    if (n21 == 0)
                        break;
                    n20 = at<int32_t>(p1 + 68);
                }
                slot::_sceMcCoreSetWriteBackHole(fr, xd, nd, 0x11d150u);
                n22 = at<int32_t>(p1 + 48) << 2;
                n23 = n22 - 1;
                n24 = at<int32_t>(fr + 4) * at<int32_t>(fr);
                n25 = ((-1 < n23 ? n23 : n22 + 1022) >> 10) + 1;
                n26 = n25 << 2;
                n27 = n26 - 1;
                n28 = (-1 < n24 ? n24 : n24 + 1023) >> 10;
                n29 = ((-1 < n27 ? n27 : n26 + 1022) >> 10) + 1;
                if (n29 >= 33)
                {
                    n29 = 32;
                    n25 = 8192;
                }
                lib::memset(at<int32_t>(fr + 52), 0, 128);
                if (n21 < n29)
                {
                    n30 = 0;
                    for (;;)
                    {
                        do
                        {
                            n31 = _sceMcpIsSpeckOutClust(n1, n28);
                            n28 = n31 == 1 ? n28 + 1 : n28;
                        } while (n31 != 0);
                        at<int32_t>(at<int32_t>(fr + 52) + (n30 << 2)) = n28;
                        n28 += 1;
                        if (n30 + 1 >= n29)
                            break;
                        n30 += 1;
                    }
                }
                n32 = n1 * 2200 + 1434436;
                n33 = 255;
                for (;;)
                {
                    at<int32_t>(n32) = -1;
                    if (n33 - 1 < 0)
                        break;
                    n32 -= 4;
                    n33 -= 1;
                }
                n34 = n1 * 2200 + 1435460;
                n35 = 255;
                for (;;)
                {
                    at<int32_t>(n34) = -1;
                    if (n35 - 1 < 0)
                        break;
                    n34 -= 4;
                    n35 -= 1;
                }
                if (n25 - 1 < 0)
                    n36 = at<uint16_t>(p1 + 42);
                else
                {
                    n37 = 0;
                    n38 = n25 - 1;
                    n39 = 0;
                    for (;;)
                    {
                        n40 = _sceMcpIsSpeckOutClust(n1, n28);
                        if (n40 != 0)
                            n28 += 1;
                        else
                        {
                            n41 = n1 * 2200;
                            n42 = _sceMcpWriteClust(n1, n41 + 1434440, n28, 1, fr, xd);
                            if (n42 == 0)
                                goto L_11d75c;
                            at<int32_t>((n37 << 2) + n41 + 1433416) = n28;
                            if (n37 + 1 >= 256 || n38 == 0)
                            {
                                n43 = n41 + 1433416;
                                n44 = _sceMcpWriteClust(n1, n43, at<int32_t>(at<int32_t>(fr + 52) + (n39 << 2)), 1, fr, xd);
                                if (n44 == 0)
                                    goto L_11d75c;
                                n45 = n43 + 1020;
                                n46 = 255;
                                for (;;)
                                {
                                    at<int32_t>(n45) = -1;
                                    if (n46 - 1 < 0)
                                        break;
                                    n45 -= 4;
                                    n46 -= 1;
                                }
                                n37 = 0;
                                n39 += 1;
                            }
                            else
                                n37 += 1;
                            if (n38 - 1 < 0)
                                break;
                            n28 += 1;
                            n38 -= 1;
                        }
                    }
                    n28 += 1;
                    n36 = at<uint16_t>(p1 + 42);
                }
                at<int32_t>(p1 + 52) = n28;
                if (n36 == 0)
                    trap(0x11d3b0u);
                n47 = at<int32_t>(p1 + 48);
                n48 = idiv(at<int32_t>(p1 + 68) * at<uint16_t>(p1 + 44), n36) - n28;
                at<int32_t>(p1 + 56) = n48;
                n49 = n47 / 1000 * 1000 + 1;
                if (n48 > 0)
                {
                    n50 = 0;
                    n51 = 0;
                    for (;;)
                    {
                        if (n50 == n49)
                            at<int32_t>(p1 + 368) = n28 - at<int32_t>(p1 + 52);
                        n52 = _sceMcpIsSpeckOutClust(n1, n28);
                        if (n52 != 1)
                        {
                            if (n50 == 0)
                                at<int32_t>(p1 + 52) = n28;
                            sub_0011C578(n1, n51, 2147483647, fr + 48, fr);
                            n53 = at<int32_t>(fr + 48);
                            if (n53 != 0)
                                goto L_11d7ac;
                            n50 += 1;
                        }
                        else
                        {
                            sub_0011C578(n1, n51, -3, fr + 48, fr);
                            n53 = at<int32_t>(fr + 48);
                            if (n53 != 0)
                                break;
                        }
                        if (!(n51 + 1 < at<int32_t>(p1 + 56)))
                            goto L_11d47c;
                        n28 += 1;
                        n51 += 1;
                    }
                    return n53;
                }
                n50 = 0;
L_11d47c:;
                if (n50 >= n49)
                {
                    n54 = at<uint16_t>(p1 + 44);
                    n55 = at<int32_t>(p1 + 68);
                    n56 = at<uint16_t>(p1 + 42);
                    if (n56 == 0)
                        trap(0x11d4a4u);
                    at<int32_t>(p1 + 56) = idiv(n55 * n54, n56) - at<int32_t>(p1 + 52);
                    n57 = sub_0011C6A8(n1, fr + 48, fr);
                    n53 = at<int32_t>(fr + 48);
                    if (n53 != 0)
                        goto L_11d7ac;
                    if (n57 == 0)
                    {
                        slot::_sceMcCoreReadClock(n1, fr + 16, fr, xd, nd, 0x11d508u);
                        lib::memset(1437824, 0, 512);
                        n58 = at<uint8_t>(fr + 23);
                        n59 = at<uint8_t>(fr + 22);
                        n60 = at<uint8_t>(fr + 21);
                        n61 = at<uint8_t>(fr + 19);
                        n62 = at<uint8_t>(fr + 18);
                        n63 = at<uint8_t>(fr + 17);
                        g::i16_0015f080 = 33831;
                        g::i32_0015f084 = 2;
                        g::i16_0015f08e = (n58 >> 4) * 10 + (n58 & 0xfu) + 2000;
                        g::i8_0015f08d = (n59 >> 4) * 10 + (n59 & 0xfu);
                        g::i8_0015f08c = (n60 >> 4) * 10 + (n60 & 0xfu);
                        g::i8_0015f08b = (n61 >> 4) * 10 + (n61 & 0xfu);
                        g::i8_0015f08a = (n62 >> 4) * 10 + (n62 & 0xfu);
                        g::i8_0015f089 = (n63 >> 4) * 10 + (n63 & 0xfu);
                        g::i16_0015f082 = 0;
                        g::i8_0015f088 = 0;
                        g::i32_0015f090 = 0;
                        g::i32_0015f094 = 0;
                        at<un64>(g::a_0015f098) = at<un64>(g::a_0015f088);
                        g::i32_0015f0a0 = 0;
                        n64 = g::i8_00138cf1;
                        g::i8_0015f0c0 = g::i8_00138cf0;
                        g::i8_0015f0c1 = n64;
                        lib::memset(1438336, 0, 512);
                        n65 = at<uint8_t>(fr + 23);
                        n66 = at<uint8_t>(fr + 22);
                        n67 = at<uint8_t>(fr + 21);
                        n68 = at<uint8_t>(fr + 19);
                        n69 = at<uint8_t>(fr + 18);
                        n70 = at<uint8_t>(fr + 17);
                        g::i8_0015f28d = (n66 >> 4) * 10 + (n66 & 0xfu);
                        g::i8_0015f28c = (n67 >> 4) * 10 + (n67 & 0xfu);
                        g::i16_0015f280 = 42022;
                        g::i16_0015f28e = (n65 >> 4) * 10 + (n65 & 0xfu) + 2000;
                        g::i8_0015f28b = (n68 >> 4) * 10 + (n68 & 0xfu);
                        g::i8_0015f28a = (n69 >> 4) * 10 + (n69 & 0xfu);
                        g::i8_0015f289 = (n70 >> 4) * 10 + (n70 & 0xfu);
                        g::i32_0015f284 = 0;
                        g::i16_0015f282 = 0;
                        g::i8_0015f288 = 0;
                        g::i32_0015f290 = 0;
                        g::i32_0015f294 = 0;
                        at<un64>(g::a_0015f298) = at<un64>(g::a_0015f288);
                        g::i32_0015f2a0 = 0;
                        n71 = g::i8_00138cf9;
                        n72 = g::i8_00138cfa;
                        g::i8_0015f2c0 = g::i8_00138cf8;
                        g::i8_0015f2c1 = n71;
                        g::i8_0015f2c2 = n72;
                        n73 = _sceMcpWriteUserClust(n1, 1437824, 0, fr);
                        if (n73 == 0)
                            goto L_11d75c;
                        sub_0011C578(n1, 0, -1, fr + 48, fr);
                        n53 = at<int32_t>(fr + 48);
                        if (n53 != 0)
                            goto L_11d7b0;
                        n74 = _sceMcpFlushCache(n1, fr);
                        if (n74 == 0)
                            goto L_11d75c;
                        n75 = sub_0011C320(n1, fr);
                        if (n75 == 0)
                            goto L_11d75c;
                        n76 = _sceMcpWriteSysInfo(n1, fr, xd);
                        if (n76 != 0)
                        {
                            at<int32_t>(n1 * 2200 + 1435600) = 1;
                            n53 = _sceMcFatGetInfo(n1, 0, fr);
                            at<int32_t>(fr + 48) = n53;
                            if (n53 == -2130604029)
                            {
                                at<int32_t>(fr + 48) = 0;
                                n53 = 0;
                            }
                            goto L_11d7ac;
                        }
                        goto L_11d75c;
                    }
                    slot::scePrintf_n2(g::a_00138d40, n57, fr, xd, nd, 0x11d4e8u);
                }
                n53 = -2130604031;
                goto L_11d7ac;
            }
        }
L_11d75c:;
        n53 = -2130640785;
    }
    else
        n53 = -2130640877;
L_11d7ac:;
L_11d7b0:;
    return n53;
}

// _sceMcFatUnFormat (0x11d7e0)
int32_t _sceMcFatUnFormat(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{};
    float x1{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    n3 = slot::_sceMcCoreGetConnection(n1, n2, fr, x1, nd, 0x11d7fcu);
    if (n3 != 0)
    {
        n4 = _sceMcpGetCardSpec(n1, fr, fr, x1);
        n5 = at<int32_t>(fr + 4);
        if (n4 != 0)
        {
            p1 = n1 * 2200;
            n6 = idiv(at<int32_t>(fr + 8), n5);
            at<int32_t>(p1 + 1435612) = 0;
            at<int32_t>(p1 + 1435464) = -1;
            at<int32_t>(p1 + 1435468) = -1;
            at<int32_t>(p1 + 1435608) = 0;
            at<int32_t>(p1 + 1435604) = 0;
            n7 = g::i8_00138d09;
            at<int8_t>(p1 + 1435472) = g::i8_00138d08;
            at<int8_t>(p1 + 1435473) = n7;
            if (n5 == 0)
                trap(0x11d890u);
            if (n6 > 0)
            {
                n8 = 0;
                for (;;)
                {
                    n9 = slot::_sceMcCoreBlockErase(n1, n8, fr, x1, nd, 0x11d8b0u);
                    if (n9 == 0)
                        goto L_11d820;
                    if (n8 + 1 >= n6)
                        break;
                    n8 += 1;
                }
            }
            r_f0 = x1;
            return 0;
        }
L_11d820:;
        r_f0 = x1;
        return -2130640785;
    }
    r_f0 = x1;
    return -2130640877;
}

// sub_0011D8E0 (0x11d8e0)
int32_t sub_0011D8E0(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{};
    float x1{};
    int32_t n3{}, n4{}, n5{}, n6{};
    n3 = slot::_sceMcCoreGetConnection(n1, n2, fr, x1, nd, 0x11d8f4u);
    if (n3 != 0)
    {
        n4 = _sceMcpCheckNewCard(n1, slot::reg(5), fr, x1);
        if (n4 != 0)
        {
            p1 = n1 * 2200;
            if (at<int32_t>(p1 + 1435600) != 1)
            {
                n5 = at<int32_t>(p1 + 1435604);
                if (n5 != 0)
                {
                    n6 = _sceMcpAuthentication(n1, p1, fr, x1);
                    if (n6 != 0)
                    {
                        slot::_sceMcCoreWriteBack(n1, 0, fr, x1, nd, 0x11d970u);
                        r_f0 = x1;
                        return 0;
                    }
                    goto L_11d95c;
                }
                r_f0 = x1;
                return -2130640849;
            }
        }
        r_f0 = x1;
        return -2130604029;
    }
L_11d95c:;
    r_f0 = x1;
    return -2130640877;
}

// sub_0011D988 (0x11d988)
int32_t sub_0011D988(int32_t n1, gptr<S0774> p1, gptr<S0775> p2)
{
    const int32_t n2 = sub_0011BFB0(n1, p1, p2);
    if (n2 != 0)
    {
        const int32_t n3 = sub_0011BBB8(p2);
        if (n3 != 0)
        {
            const int32_t n4 = sub_0011BB48(p2);
            return n4 != 0 ? 0 : -2130640805;
        }
    }
    return -2130640874;
}

// sub_0011D9E8 (0x11d9e8)
int32_t sub_0011D9E8(int32_t n1, gptr<S0799> p1, gptr<S0800> p2, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 1200;
    int32_t n5{}, n6{}, n7{}, n9{}, n11{}, n14{}, n15{}, n16{}, n17{}, n12{};
    uint32_t n8{}, n10{}, n13{}, p3{}, p4{}, p5{}, p6{}, p7{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    at<int32_t>(fr + 1024) = 0;
    at<int32_t>(fr + 1028) = 1;
    n5 = 0;
    for (;;)
    {
        n6 = _sceMcpReadUserClust(n1, fr, n3, fr);
        n7 = at<int32_t>(fr + 1028);
        if (n6 == 0)
            return -2130640785;
        if (n7 != 0)
        {
            at<int32_t>(fr + 1028) = 0;
            n8 = lib::strlen(fr + 64);
            if (n8 < 32u)
            {
                n9 = lib::strcmp(fr + 64, g::a_00138cf0);
                if (n9 == 0)
                {
                    n10 = lib::strlen(fr + 576);
                    if (n10 < 32u)
                    {
                        n11 = lib::strcmp(fr + 576, g::a_00138cf8);
                        if (n11 == 0)
                            goto L_11da7c;
                    }
                }
            }
            return -2130604030;
        }
L_11da7c:;
        if (n4 != 0)
        {
            n13 = at<uint16_t>(fr);
            p3 = fr;
            n14 = 0;
            for (;;)
            {
                if ((n13 & 0x8000u) == 0)
                    n15 = (int32_t)(0 < n4);
                else
                {
                    at<int8_t>(p3 + 95) = 0;
                    n16 = lib::strcmp(n2, p3 + 64);
                    if (n16 == 0)
                        break;
                    n15 = (int32_t)(0 < n4);
                }
                n4 -= n15;
                if (n14 + 1 >= 2 || n4 == 0)
                {
                    n5 += 1;
                    goto L_11db90;
                }
                n13 = at<uint16_t>(p3 + 512);
                p3 += 512;
                n5 += 1;
                n14 += 1;
            }
            if (p1 != 0)
            {
                if (((p3 | (uint32_t)p1) & 7) == 0)
                {
                    p4 = p3;
                    p5 = p1;
                    for (;;)
                    {
                        w1 = at<uint64_t>(p4 + 8);
                        w2 = at<uint64_t>(p4 + 16);
                        w3 = at<uint64_t>(p4 + 24);
                        at<uint64_t>(p5) = at<uint64_t>(p4);
                        at<uint64_t>(p5 + 8) = w1;
                        at<uint64_t>(p5 + 16) = w2;
                        at<uint64_t>(p5 + 24) = w3;
                        if (p4 + 32 == p3 + 512)
                            break;
                        p4 += 32;
                        p5 += 32;
                    }
                }
                else
                {
                    p6 = p3;
                    p7 = p1;
                    for (;;)
                    {
                        w4 = at<un64>(p6 + 8);
                        w5 = at<un64>(p6 + 16);
                        w6 = at<un64>(p6 + 24);
                        at<un64>(p7) = at<un64>(p6);
                        at<un64>(p7 + 8) = w4;
                        at<un64>(p7 + 16) = w5;
                        at<un64>(p7 + 24) = w6;
                        if (p6 + 32 == p3 + 512)
                            break;
                        p6 += 32;
                        p7 += 32;
                    }
                }
            }
            if (p2 != 0)
                p2->i32_0000 = n5;
            return 0;
        }
L_11db90:;
        n17 = sub_0011C4C8(n1, n3, fr + 1024, fr);
        n12 = at<int32_t>(fr + 1024);
        if (n12 != 0)
            return n12;
        if (n17 == -1)
            break;
        n3 = n17 & 0x7fffffffu;
    }
    return -2130640894;
}

// sub_0011DC60 (0x11dc60)
int32_t sub_0011DC60(int32_t n1, int32_t n2, gptr<S0787> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 1232;
    int32_t n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t n6{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{};
    at<int32_t>(fr + 1060) = n3;
    at<int32_t>(fr + 1064) = n4;
    n5 = sub_0011C8B0(n1, fr, at<int32_t>(n1 * 388 + 1267316), 0, fr);
    if (n5 != 0)
        return n5;
    n6 = lib::strlen(fr + 64);
    if (n6 < 32u)
    {
        n7 = lib::strcmp(fr + 64, g::a_00138cf0);
        if (n7 == 0)
        {
            n8 = lib::strcmp(n2, g::a_00138d08);
            if (n8 != 0)
            {
                n9 = sub_0011BE48(n2, g::a_00138d08);
                at<int32_t>(fr + 1068) = fr + 1056;
                n10 = 0;
                for (;;)
                {
                    lib::strcpy(fr + 1024, n9);
                    n9 = sub_0011BE48(0, g::a_00138d08);
                    n10 = n9 == 0 ? 1 : n10;
                    p2 = fr;
                    p3 = fr + 512;
                    for (;;)
                    {
                        w1 = at<uint64_t>(p2 + 8);
                        w2 = at<uint64_t>(p2 + 16);
                        w3 = at<uint64_t>(p2 + 24);
                        at<uint64_t>(p3) = at<uint64_t>(p2);
                        at<uint64_t>(p3 + 8) = w1;
                        at<uint64_t>(p3 + 16) = w2;
                        at<uint64_t>(p3 + 24) = w3;
                        if (p2 + 32 == fr + 512)
                            break;
                        p2 += 32;
                        p3 += 32;
                    }
                    n5 = sub_0011D9E8(n1, fr, at<int32_t>(fr + 1068), fr + 1024, at<int32_t>(fr + 528), at<int32_t>(fr + 516), fr);
                    if ((at<uint16_t>(fr) & 0x2000u) != 0)
                    {
                        n5 = -2130640883;
                        goto L_11e080;
                    }
                    if (n10 == 1)
                        break;
                    if (n5 != 0)
                    {
                        n5 = n5 != -2130640894 ? n5 : -2130599937;
                        goto L_11e080;
                    }
                }
                if (n5 != 0)
                {
                    if (n5 != -2130640894)
                        goto L_11e080;
                    if (p1 == 0)
                        n11 = at<int32_t>(fr + 1064);
                    else if (((uint32_t)p1 & 7) == 0)
                    {
                        p4 = fr + 512;
                        p5 = p1;
                        for (;;)
                        {
                            w4 = at<uint64_t>(p4 + 8);
                            w5 = at<uint64_t>(p4 + 16);
                            w6 = at<uint64_t>(p4 + 24);
                            at<uint64_t>(p5) = at<uint64_t>(p4);
                            at<uint64_t>(p5 + 8) = w4;
                            at<uint64_t>(p5 + 16) = w5;
                            at<uint64_t>(p5 + 24) = w6;
                            if (p4 + 32 == fr + 1024)
                                break;
                            p4 += 32;
                            p5 += 32;
                        }
                        n11 = at<int32_t>(fr + 1064);
                    }
                    else
                    {
                        p6 = fr + 512;
                        p7 = p1;
                        for (;;)
                        {
                            w7 = at<un64>(p6 + 8);
                            w8 = at<un64>(p6 + 16);
                            w9 = at<un64>(p6 + 24);
                            at<un64>(p7) = at<un64>(p6);
                            at<un64>(p7 + 8) = w7;
                            at<un64>(p7 + 16) = w8;
                            at<un64>(p7 + 24) = w9;
                            if (p6 + 32 == fr + 1024)
                                break;
                            p6 += 32;
                            p7 += 32;
                        }
                        n11 = at<int32_t>(fr + 1064);
                    }
                    if (n11 != 0)
                        at<int32_t>(n11) = 0;
                    p8 = at<int32_t>(fr + 1060);
                    if (p8 != 0)
                        at<int32_t>(p8) = at<int32_t>(fr + 528);
                    n5 = -2130640894;
                    goto L_11e080;
                }
                if (p1 == 0)
                    n12 = at<int32_t>(fr + 1064);
                else if (((uint32_t)p1 & 7) == 0)
                {
                    p9 = fr;
                    p10 = p1;
                    for (;;)
                    {
                        w10 = at<uint64_t>(p9 + 8);
                        w11 = at<uint64_t>(p9 + 16);
                        w12 = at<uint64_t>(p9 + 24);
                        at<uint64_t>(p10) = at<uint64_t>(p9);
                        at<uint64_t>(p10 + 8) = w10;
                        at<uint64_t>(p10 + 16) = w11;
                        at<uint64_t>(p10 + 24) = w12;
                        if (p9 + 32 == fr + 512)
                            break;
                        p9 += 32;
                        p10 += 32;
                    }
                    n12 = at<int32_t>(fr + 1064);
                }
                else
                {
                    p11 = fr;
                    p12 = p1;
                    for (;;)
                    {
                        w13 = at<un64>(p11 + 8);
                        w14 = at<un64>(p11 + 16);
                        w15 = at<un64>(p11 + 24);
                        at<un64>(p12) = at<un64>(p11);
                        at<un64>(p12 + 8) = w13;
                        at<un64>(p12 + 16) = w14;
                        at<un64>(p12 + 24) = w15;
                        if (p11 + 32 == fr + 512)
                            break;
                        p11 += 32;
                        p12 += 32;
                    }
                    n12 = at<int32_t>(fr + 1064);
                }
                n13 = at<int32_t>(fr + 1056);
                if (n12 != 0)
                    at<int32_t>(n12) = n13;
                p13 = at<int32_t>(fr + 1060);
                if (p13 != 0)
                    at<int32_t>(p13) = at<int32_t>(fr + 528);
            }
            else if (((uint32_t)p1 & 7) == 0)
            {
                p14 = fr;
                p15 = p1;
                for (;;)
                {
                    w16 = at<uint64_t>(p14 + 8);
                    w17 = at<uint64_t>(p14 + 16);
                    w18 = at<uint64_t>(p14 + 24);
                    at<uint64_t>(p15) = at<uint64_t>(p14);
                    at<uint64_t>(p15 + 8) = w16;
                    at<uint64_t>(p15 + 16) = w17;
                    at<uint64_t>(p15 + 24) = w18;
                    if (p14 + 32 == fr + 512)
                        break;
                    p14 += 32;
                    p15 += 32;
                }
            }
            else
            {
                p16 = fr;
                p17 = p1;
                for (;;)
                {
                    w19 = at<un64>(p16 + 8);
                    w20 = at<un64>(p16 + 16);
                    w21 = at<un64>(p16 + 24);
                    at<un64>(p17) = at<un64>(p16);
                    at<un64>(p17 + 8) = w19;
                    at<un64>(p17 + 16) = w20;
                    at<un64>(p17 + 24) = w21;
                    if (p16 + 32 == fr + 512)
                        break;
                    p16 += 32;
                    p17 += 32;
                }
            }
            n5 = -2130640879;
            goto L_11e080;
        }
    }
    n5 = -2130604030;
L_11e080:;
    return n5;
}

// sub_0011E0B0 (0x11e0b0)
int32_t sub_0011E0B0(int32_t n1, gptr<S0801> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    at<int32_t>(fr) = 0;
    for (;;)
    {
        if (n3 < 2)
        {
            const int32_t n6 = _sceMcpReadUserClust(n1, 1437824, n2, fr);
            if (n6 == 0)
                break;
            uint32_t p2 = (n3 << 9) + 1437824;
            if ((((uint32_t)p1 | p2) & 7) == 0)
            {
                uint32_t p3 = p1;
                for (;;)
                {
                    const uint64_t w1 = at<uint64_t>(p3 + 8);
                    const uint64_t w2 = at<uint64_t>(p3 + 16);
                    const uint64_t w3 = at<uint64_t>(p3 + 24);
                    at<uint64_t>(p2) = at<uint64_t>(p3);
                    at<uint64_t>(p2 + 8) = w1;
                    at<uint64_t>(p2 + 16) = w2;
                    at<uint64_t>(p2 + 24) = w3;
                    if (p3 + 32 == (uint32_t)p1 + 512)
                        break;
                    p3 += 32;
                    p2 += 32;
                }
            }
            else
            {
                uint32_t p4 = p1;
                for (;;)
                {
                    const uint64_t w4 = at<un64>(p4 + 8);
                    const uint64_t w5 = at<un64>(p4 + 16);
                    const uint64_t w6 = at<un64>(p4 + 24);
                    at<un64>(p2) = at<un64>(p4);
                    at<un64>(p2 + 8) = w4;
                    at<un64>(p2 + 16) = w5;
                    at<un64>(p2 + 24) = w6;
                    if (p4 + 32 == (uint32_t)p1 + 512)
                        break;
                    p4 += 32;
                    p2 += 32;
                }
            }
            const int32_t n7 = _sceMcpWriteUserClust(n1, 1437824, n2, fr);
            return n7 != 0 ? 0 : -2130640785;
        }
        const int32_t n4 = sub_0011C4C8(n1, n2, fr, fr);
        const int32_t n5 = at<int32_t>(fr);
        if (n5 != 0)
            return n5;
        if (n4 == -1)
            break;
        n3 -= 2;
        n2 = n4 & 0x7fffffffu;
    }
    return -2130640785;
}

// sub_0011E258 (0x11e258)
int32_t sub_0011E258(int32_t n1, int32_t n2, int32_t n3, gptr<S0781> p1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    p1->i32_0000 = 0;
    n4 = 0;
    for (;;)
    {
        n5 = _sceMcpReadUserClust(n1, 1437824, n2, fr);
        if (n5 == 0)
        {
            p1->i32_0000 = -2130640785;
            return -1;
        }
        n6 = 1437824;
        n7 = n4;
        n8 = 0;
        for (;;)
        {
            n4 = (at<uint16_t>(n6) & 0x8000u) == 0 ? n7 + 1 : n7;
            if (n3 - 1 == 0)
                goto L_11e344;
            if (n8 + 1 >= 2)
                break;
            n6 += 512;
            n7 = n4;
            n3 -= 1;
            n8 += 1;
        }
        n9 = sub_0011C4C8(n1, n2, p1, fr);
        if (p1->i32_0000 != 0)
            return -1;
        if (n9 == -1)
            return n4;
        n2 = n9 & 0x7fffffffu;
        n3 -= 1;
    }
L_11e344:;
    return n8 != 0 ? n4 : n4 + 1;
}

// sub_0011E388 (0x11e388)
int32_t sub_0011E388(int32_t n1, gptr<S0802> p1, uint32_t n2, int32_t n3, gptr<S0781> p2, uint32_t sp)
{
    const uint32_t fr = sp - 1200;
    int32_t n4{}, n5{}, n6{}, n7{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{};
    uint32_t p3{}, n8{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n19{}, p10{}, p11{}, p12{}, p13{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{};
    at<int32_t>(fr + 528) = -1;
    at<int32_t>(fr + 1028) = (int32_t)(n2 == 0);
    at<int32_t>(fr + 1024) = 0;
    n4 = n2;
L_11e3e8:;
    for (;;)
    {
        n5 = _sceMcpReadUserClust(n1, 1437824, n4, fr);
        if (n5 != 0)
        {
            p3 = 1437824;
            n6 = 0;
            while ((at<uint16_t>(p3) & 0x8000u) != 0)
            {
                n7 = lib::strcmp(p3 + 64, g::a_00138cf0);
                if (n7 != 0)
                    n8 = at<uint16_t>(p3);
                else if ((p3 & 7) == 0)
                {
                    p4 = p3;
                    p5 = fr + 512;
                    for (;;)
                    {
                        w1 = at<uint64_t>(p4 + 8);
                        w2 = at<uint64_t>(p4 + 16);
                        w3 = at<uint64_t>(p4 + 24);
                        at<uint64_t>(p5) = at<uint64_t>(p4);
                        at<uint64_t>(p5 + 8) = w1;
                        at<uint64_t>(p5 + 16) = w2;
                        at<uint64_t>(p5 + 24) = w3;
                        if (p4 + 32 == p3 + 512)
                            break;
                        p4 += 32;
                        p5 += 32;
                    }
                    n8 = at<uint16_t>(p3);
                }
                else
                {
                    p6 = p3;
                    p7 = fr + 512;
                    for (;;)
                    {
                        w4 = at<un64>(p6 + 8);
                        w5 = at<un64>(p6 + 16);
                        w6 = at<un64>(p6 + 24);
                        at<un64>(p7) = at<un64>(p6);
                        at<un64>(p7 + 8) = w4;
                        at<un64>(p7 + 16) = w5;
                        at<un64>(p7 + 24) = w6;
                        if (p6 + 32 == p3 + 512)
                            break;
                        p6 += 32;
                        p7 += 32;
                    }
                    n8 = at<uint16_t>(p3);
                }
                if ((n8 & 0x8000u) == 0)
                    goto L_11e4fc;
                n9 = at<int32_t>(fr + 1024);
                if (n3 == 0)
                    break;
                n3 = n3 - (int32_t)(0 < n3);
                at<int32_t>(fr + 1024) = n9 + 1;
                if (n6 + 1 >= 2)
                {
                    if (at<int32_t>(fr + 1028) == 0 && n9 + 1 >= 20)
                    {
                        p2->i32_0000 = -2130640873;
                        return -1;
                    }
                    n11 = sub_0011C4C8(n1, n4, p2, fr);
                    if (p2->i32_0000 != 0)
                        return -1;
                    if (n11 != -1)
                    {
                        n4 = n11 & 0x7fffffffu;
                        goto L_11e3e8;
                    }
                    goto L_11e660;
                }
                p3 += 512;
                n6 += 1;
            }
L_11e4fc:;
            if ((((uint32_t)p1 | p3) & 7) == 0)
            {
                p8 = p1;
                for (;;)
                {
                    w7 = at<uint64_t>(p8 + 8);
                    w8 = at<uint64_t>(p8 + 16);
                    w9 = at<uint64_t>(p8 + 24);
                    at<uint64_t>(p3) = at<uint64_t>(p8);
                    at<uint64_t>(p3 + 8) = w7;
                    at<uint64_t>(p3 + 16) = w8;
                    at<uint64_t>(p3 + 24) = w9;
                    if (p8 + 32 == (uint32_t)p1 + 512)
                        break;
                    p8 += 32;
                    p3 += 32;
                }
            }
            else
            {
                p9 = p1;
                for (;;)
                {
                    w10 = at<un64>(p9 + 8);
                    w11 = at<un64>(p9 + 16);
                    w12 = at<un64>(p9 + 24);
                    at<un64>(p3) = at<un64>(p9);
                    at<un64>(p3 + 8) = w10;
                    at<un64>(p3 + 16) = w11;
                    at<un64>(p3 + 24) = w12;
                    if (p9 + 32 == (uint32_t)p1 + 512)
                        break;
                    p9 += 32;
                    p3 += 32;
                }
            }
            n12 = _sceMcpWriteUserClust(n1, 1437824, n4, fr);
            if (n12 == 0)
            {
                p2->i32_0000 = -2130640785;
                goto L_11e820;
            }
            if (n3 != 0)
            {
                p2->i32_0000 = 0;
                goto L_11e7f4;
            }
            n13 = at<int32_t>(fr + 528);
            n14 = at<int32_t>(fr + 532);
            if (n13 == -1)
            {
                p2->i32_0000 = -2130604030;
                return -1;
            }
L_11e7b8:;
            n15 = sub_0011C8B0(n1, fr, n13, n14, fr);
            p2->i32_0000 = n15;
            if (n15 != 0)
                goto L_11e820;
            n16 = at<int32_t>(fr + 528);
            n17 = at<int32_t>(fr + 532);
            at<int32_t>(fr + 4) = at<int32_t>(fr + 4) + 1;
            n18 = sub_0011E0B0(n1, fr, n16, n17, fr);
            p2->i32_0000 = n18;
            if (n18 != 0)
                goto L_11e820;
            p2->i32_0000 = 0;
L_11e7f4:;
            return at<int32_t>(fr + 1024);
        }
L_11e81c:;
        p2->i32_0000 = -2130640785;
L_11e820:;
        return -1;
    }
L_11e660:;
    n19 = sub_0011C6A8(n1, p2, fr);
    if (p2->i32_0000 != 0)
        goto L_11e820;
    sub_0011C578(n1, n4, n19 | 0x80000000u, p2, fr);
    if (p2->i32_0000 != 0)
        return -1;
    sub_0011C578(n1, n19, -1, p2, fr);
    if (p2->i32_0000 != 0)
        return -1;
    if ((((uint32_t)p1 | 0x15f080u) & 7) == 0)
    {
        p10 = p1;
        p11 = 1437824;
        for (;;)
        {
            w13 = at<uint64_t>(p10 + 8);
            w14 = at<uint64_t>(p10 + 16);
            w15 = at<uint64_t>(p10 + 24);
            at<uint64_t>(p11) = at<uint64_t>(p10);
            at<uint64_t>(p11 + 8) = w13;
            at<uint64_t>(p11 + 16) = w14;
            at<uint64_t>(p11 + 24) = w15;
            if (p10 + 32 == (uint32_t)p1 + 512)
                break;
            p10 += 32;
            p11 += 32;
        }
        at<int16_t>(1438336) = 0;
    }
    else
    {
        p12 = p1;
        p13 = 1437824;
        for (;;)
        {
            w16 = at<un64>(p12 + 8);
            w17 = at<un64>(p12 + 16);
            w18 = at<un64>(p12 + 24);
            at<un64>(p13) = at<un64>(p12);
            at<un64>(p13 + 8) = w16;
            at<un64>(p13 + 16) = w17;
            at<un64>(p13 + 24) = w18;
            if (p12 + 32 == (uint32_t)p1 + 512)
                break;
            p12 += 32;
            p13 += 32;
        }
        at<int16_t>(1438336) = 0;
    }
    n20 = _sceMcpWriteUserClust(n1, 1437824, n19, fr);
    n13 = at<int32_t>(fr + 528);
    if (n20 == 0)
        goto L_11e81c;
    n14 = at<int32_t>(fr + 532);
    if (n13 != -1)
        goto L_11e7b8;
    return -2130604030;
}

// sub_0011E858 (0x11e858)
int32_t sub_0011E858(int32_t n1, int32_t n2, gptr<S0803> p1, uint32_t sp)
{
    const uint32_t fr = sp - 1072;
    int32_t n3 = sub_0011C8B0(n1, fr + 512, n2, 0, fr);
    if (n3 != 0)
        return n3;
    const int32_t n4 = lib::strcmp(fr + 576, g::a_00138cf0);
    const int32_t n5 = at<int32_t>(fr + 528);
    if (n4 == 0)
    {
        n3 = sub_0011C8B0(n1, fr, n5, at<int32_t>(fr + 532), fr);
        if (n3 != 0)
            return n3;
        const uint32_t n6 = p1->u8_0007;
        const uint32_t n7 = p1->u8_0003;
        const uint32_t n8 = p1->u8_0002;
        const uint32_t n9 = p1->u8_0001;
        const uint32_t n10 = p1->u8_0006;
        const uint32_t n11 = p1->u8_0005;
        const int32_t n12 = at<int32_t>(fr + 528);
        const int32_t n13 = at<int32_t>(fr + 532);
        at<int16_t>(fr + 30) = (n6 >> 4) * 10 + (n6 & 0xfu) + 2000;
        at<int8_t>(fr + 29) = (n10 >> 4) * 10 + (n10 & 0xfu);
        at<int8_t>(fr + 28) = (n11 >> 4) * 10 + (n11 & 0xfu);
        at<int8_t>(fr + 27) = (n7 >> 4) * 10 + (n7 & 0xfu);
        at<int8_t>(fr + 26) = (n8 >> 4) * 10 + (n8 & 0xfu);
        at<int8_t>(fr + 25) = (n9 >> 4) * 10 + (n9 & 0xfu);
        n3 = sub_0011E0B0(n1, fr, n12, n13, fr);
    }
    else
        n3 = -2130604030;
    return n3;
}

// _sceMcFatSearchFile (0x11e988)
int32_t _sceMcFatSearchFile(int32_t n1, gptr<S0774> p1, gptr<S0771> p2, uint32_t sp)
{
    const uint32_t fr = sp - 768;
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    n2 = sub_0011D8E0(n1, p1, fr, xd);
    if (n2 != 0)
        return n2;
    n2 = sub_0011D988(n1, p1, fr + 544);
    if (n2 != 0)
        return n2;
    n3 = sub_0011DC60(n1, fr + 544, fr, 0, 0, fr);
    n2 = n3 != -2130640879 ? n3 : 0;
    if (p2 != 0)
    {
        if (n2 != 0)
            goto L_11ea58;
        lib::strcpy((uint32_t)p2 + 24, fr + 64);
        n4 = at<int32_t>(fr + 4);
        n5 = at<uint16_t>(fr);
        at<un64>(p2) = at<un64>(fr + 8);
        at<un64>((uint32_t)p2 + 8) = at<un64>(fr + 24);
        p2->i16_0014 = n5;
        p2->i32_0010 = n4;
    }
L_11ea58:;
    return n2;
}

// _sceMcFatCreateFile (0x11ea78)
int32_t _sceMcFatCreateFile(int32_t n1, gptr<S0774> p1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 1344;
    float xd{};
    int32_t n5{}, n7{}, n8{}, n10{}, n11{}, n18{}, n25{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{};
    uint32_t n6{}, n9{}, nd{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, p2{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{};
    uint64_t w1{}, w2{}, w3{};
    n5 = sub_0011D8E0(n1, p1, fr, xd);
    at<int32_t>(fr + 1168) = n5;
    if (n5 == 0)
    {
        n5 = sub_0011D988(n1, p1, fr + 1024);
        at<int32_t>(fr + 1168) = n5;
        if (n5 == 0)
        {
            n6 = n2 == 0 ? 33815 : n2;
            n7 = n6 & 0x20u;
            if (n7 != 0)
            {
                n8 = sub_0011BF68(fr + 1024);
                if (n8 >= 2)
                {
                    n5 = -2130604028;
                    goto L_11efd4;
                }
            }
            n9 = sub_0011BF68(fr + 1024);
            n5 = sub_0011DC60(n1, fr + 1024, fr, 0, 0, fr);
            at<int32_t>(fr + 1168) = n5;
            if (n5 == -2130640894)
            {
                if ((n9 ^ 1) != 0 && at<int32_t>(fr + 4) - n3 >= 20)
                {
                    n5 = -2130640873;
                    goto L_11efd4;
                }
                n10 = slot::sub_0011C7D8(n1, fr + 1168, fr, xd, nd, 0x11eb84u);
                n5 = at<int32_t>(fr + 1168);
                if (n5 == 0)
                {
                    n11 = sub_0011E258(n1, at<int32_t>(fr + 16), at<int32_t>(fr + 4), fr + 1168, fr);
                    n5 = at<int32_t>(fr + 1168);
                    if (n5 != 0)
                        return n5;
                    if ((int32_t)(0 < n11) + n10 < (n7 != 0 ? 2 : 1))
                        return -2130640868;
                    if (n7 != 0)
                    {
                        n4 = sub_0011C6A8(n1, fr + 1168, fr);
                        n5 = at<int32_t>(fr + 1168);
                        if (n5 != 0)
                            return n5;
                        sub_0011C578(n1, n4, -1, fr + 1168, fr);
                        n5 = at<int32_t>(fr + 1168);
                        if (n5 != 0)
                            return n5;
                    }
                    at<int32_t>(fr + 1172) = fr + 1152;
                    slot::_sceMcCoreReadClock(n1, fr + 1152, fr, xd, nd, 0x11ec3cu);
                    lib::memset(fr + 512, 0, 512);
                    n12 = at<uint8_t>(fr + 1159);
                    n13 = at<uint8_t>(fr + 1158);
                    n14 = at<uint8_t>(fr + 1157);
                    n15 = at<uint8_t>(fr + 1155);
                    n16 = at<uint8_t>(fr + 1154);
                    n17 = at<uint8_t>(fr + 1153);
                    at<int16_t>(fr + 512) = n6;
                    at<int32_t>(fr + 528) = n7 != 0 ? n4 : -1;
                    at<int32_t>(fr + 516) = n7 == 0 ? 0 : 2;
                    at<int16_t>(fr + 526) = (n12 >> 4) * 10 + (n12 & 0xfu) + 2000;
                    at<int8_t>(fr + 525) = (n13 >> 4) * 10 + (n13 & 0xfu);
                    at<int8_t>(fr + 524) = (n14 >> 4) * 10 + (n14 & 0xfu);
                    at<int8_t>(fr + 523) = (n15 >> 4) * 10 + (n15 & 0xfu);
                    at<int8_t>(fr + 522) = (n16 >> 4) * 10 + (n16 & 0xfu);
                    at<int8_t>(fr + 521) = (n17 >> 4) * 10 + (n17 & 0xfu);
                    at<int16_t>(fr + 514) = 0;
                    at<int8_t>(fr + 520) = 0;
                    at<int32_t>(fr + 532) = 0;
                    at<un64>(fr + 536) = at<un64>(fr + 520);
                    at<int32_t>(fr + 544) = 0;
                    p2 = lib::strrchr(fr + 1024, 47);
                    w1 = at<un64>(p2 + 9);
                    w2 = at<un64>(p2 + 17);
                    w3 = at<un64>(p2 + 25);
                    at<un64>(fr + 576) = at<un64>(p2 + 1);
                    at<un64>(fr + 584) = w1;
                    at<un64>(fr + 592) = w2;
                    at<un64>(fr + 600) = w3;
                    n18 = sub_0011E388(n1, fr + 512, at<int32_t>(fr + 16), at<int32_t>(fr + 4), fr + 1168, fr);
                    if (n18 < 0)
                        n5 = at<int32_t>(fr + 1168);
                    else
                    {
                        if (n7 != 0)
                        {
                            lib::memset(1437824, 0, 512);
                            n19 = at<uint8_t>(fr + 1159);
                            n20 = at<uint8_t>(fr + 1158);
                            n21 = at<uint8_t>(fr + 1157);
                            n22 = at<uint8_t>(fr + 1155);
                            n23 = at<uint8_t>(fr + 1154);
                            n24 = at<uint8_t>(fr + 1153);
                            g::i16_0015f080 = 33831;
                            g::i8_0015f089 = (n24 >> 4) * 10 + (n24 & 0xfu);
                            g::i16_0015f08e = (n19 >> 4) * 10 + (n19 & 0xfu) + 2000;
                            g::i8_0015f08d = (n20 >> 4) * 10 + (n20 & 0xfu);
                            g::i8_0015f08c = (n21 >> 4) * 10 + (n21 & 0xfu);
                            g::i8_0015f08b = (n22 >> 4) * 10 + (n22 & 0xfu);
                            g::i8_0015f08a = (n23 >> 4) * 10 + (n23 & 0xfu);
                            g::i32_0015f094 = n18;
                            g::i32_0015f084 = 0;
                            g::i16_0015f082 = 0;
                            g::i32_0015f090 = 0;
                            at<un64>(g::a_0015f098) = at<un64>(g::a_0015f088);
                            n25 = g::i8_00138cf1;
                            g::i8_0015f0c0 = g::i8_00138cf0;
                            g::i8_0015f0c1 = n25;
                            lib::memset(1438336, 0, 512);
                            n26 = at<uint8_t>(fr + 1159);
                            n27 = at<uint8_t>(fr + 1158);
                            n28 = at<uint8_t>(fr + 1157);
                            n29 = at<uint8_t>(fr + 1155);
                            n30 = at<uint8_t>(fr + 1154);
                            n31 = at<uint8_t>(fr + 1153);
                            g::i16_0015f280 = 33831;
                            g::i16_0015f28e = (n26 >> 4) * 10 + (n26 & 0xfu) + 2000;
                            g::i8_0015f28d = (n27 >> 4) * 10 + (n27 & 0xfu);
                            g::i8_0015f28c = (n28 >> 4) * 10 + (n28 & 0xfu);
                            g::i8_0015f28b = (n29 >> 4) * 10 + (n29 & 0xfu);
                            g::i8_0015f28a = (n30 >> 4) * 10 + (n30 & 0xfu);
                            g::i8_0015f289 = (n31 >> 4) * 10 + (n31 & 0xfu);
                            g::i32_0015f284 = 0;
                            g::i16_0015f282 = 0;
                            g::i8_0015f288 = 0;
                            g::i32_0015f290 = 0;
                            g::i32_0015f294 = 0;
                            at<un64>(g::a_0015f298) = at<un64>(g::a_0015f288);
                            g::i32_0015f2a0 = 0;
                            n32 = at<int32_t>(fr + 528);
                            n33 = g::i8_00138cf9;
                            n34 = g::i8_00138cfa;
                            g::i8_0015f2c0 = g::i8_00138cf8;
                            g::i8_0015f2c1 = n33;
                            g::i8_0015f2c2 = n34;
                            n35 = _sceMcpWriteUserClust(n1, 1437824, n32, fr);
                            if (n35 == 0)
                                goto L_11efcc;
                        }
                        n5 = sub_0011E858(n1, at<int32_t>(fr + 16), at<int32_t>(fr + 1172), fr);
                        at<int32_t>(fr + 1168) = n5;
                        if (n5 != 0)
                            goto L_11efd4;
                        n36 = sub_0011C320(n1, fr);
                        if (n36 != 0)
                        {
                            n37 = _sceMcpFlushCache(n1, fr);
                            if (n37 != 0)
                            {
                                n5 = at<int32_t>(fr + 1168);
                                goto L_11efd4;
                            }
                        }
L_11efcc:;
                        n5 = -2130640785;
                    }
                }
            }
        }
    }
L_11efd4:;
    return n5;
}

// _sceMcFatReadFile (0x11f008)
int32_t _sceMcFatReadFile(int32_t n1, gptr<S0774> p1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 816;
    float xd{};
    int32_t n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t n6{};
    n5 = sub_0011D8E0(n1, p1, fr, xd);
    if (n5 != 0)
        return n5;
    n5 = sub_0011D988(n1, p1, fr + 512);
    if (n5 != 0)
        return n5;
    n5 = sub_0011DC60(n1, fr + 512, fr, 0, 0, fr);
    if (n5 != -2130640879)
        return n5;
    n6 = at<uint16_t>(fr);
    if ((n6 & 1) == 0 || (n6 & 0x2000u) != 0)
        n5 = -2130640883;
    else
    {
        n7 = at<int32_t>(fr + 4);
        if ((n6 & 0x20u) == 0)
        {
            n8 = n7 - n3;
            if (n7 >= n3)
            {
                n9 = n4 == 0 ? n8 : n4;
                n5 = n7 < n9 + n3 ? n8 : n9;
                n10 = at<int32_t>(fr + 16);
                if (n5 != 0)
                {
                    n11 = n5;
                    for (;;)
                    {
                        if (n3 < 1024)
                        {
                            n12 = _sceMcpReadUserClust(n1, 1437824, n10, fr);
                            at<int32_t>(fr + 640) = n12;
                            if (n12 == 0)
                            {
                                n5 = -2130640785;
                                goto L_11f1e0;
                            }
                            n13 = 1024 - n3;
                            if (n13 >= n11)
                                break;
                            lib::memcpy(n2, n3 + 1437824, n13);
                            n11 = n11 - 1024 + n3;
                            n2 = n2 + 1024 - n3;
                            n3 = 0;
                        }
                        n14 = sub_0011C4C8(n1, n10, fr + 640, fr);
                        n15 = at<int32_t>(fr + 640);
                        if (n15 != 0)
                        {
                            n5 = n15;
                            goto L_11f1e0;
                        }
                        if (n14 == -1)
                        {
                            n5 = -2130604030;
                            goto L_11f1e0;
                        }
                        if (n11 == 0)
                            goto L_11f1dc;
                        n3 = n3 != 0 ? n3 - 1024 : n3;
                        n10 = n14 & 0x7fffffffu;
                    }
                    lib::memcpy(n2, n3 + 1437824, n11);
                    goto L_11f1e0;
                }
L_11f1dc:;
            }
            else
                n5 = -2130640874;
        }
        else
            n5 = -2130640894;
    }
L_11f1e0:;
    return n5;
}

// _sceMcFatWriteFile (0x11f210)
int32_t _sceMcFatWriteFile(int32_t n1, gptr<S0774> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 848;
    float xd{};
    int32_t n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n37{}, n38{}, n45{}, n46{}, n47{}, n48{}, n49{};
    uint32_t n7{}, nd{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n36{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{};
    n6 = sub_0011D8E0(n1, p1, fr, xd);
    at<int32_t>(fr + 664) = n6;
    if (n6 == 0)
    {
        n6 = sub_0011D988(n1, p1, fr + 512);
        at<int32_t>(fr + 664) = n6;
        if (n6 == 0)
        {
            n6 = sub_0011DC60(n1, fr + 512, fr, fr + 656, fr + 660, fr);
            at<int32_t>(fr + 664) = n6;
            if (n6 == -2130640879)
            {
                n7 = at<uint16_t>(fr);
                if (at<uint8_t>(fr + 96) == 0)
                {
                    n8 = n7 & 0xf000u;
                    if (n8 == 32768 || n8 == 40960)
                    {
                        n9 = n7 & 0xf00u;
                        if (n9 == 1024)
                            n10 = n7 & 2;
                        else
                        {
                            if (n9 != 0)
                                goto L_11f2ec;
                            n10 = n7 & 2;
                        }
                        if (n10 != 0)
                        {
                            if ((n7 & 0x20u) == 0)
                            {
                                n11 = at<int32_t>(fr + 4);
                                if (n11 >= n3)
                                {
                                    n12 = n3 + n4;
                                    n13 = n12 + 1023;
                                    n14 = (-1 < n13 ? n13 : n12 + 2046) >> 10;
                                    n6 = sub_0011CA30(n1, at<int32_t>(fr + 16), fr);
                                    if (n6 < 0)
                                        return n6;
                                    if (n6 < n14)
                                    {
                                        n15 = slot::sub_0011C7D8(n1, fr + 664, fr, xd, nd, 0x11f37cu);
                                        n16 = at<int32_t>(fr + 664);
                                        if (n16 != 0)
                                            return n16;
                                        if (n15 < n14 - n6)
                                            return -2130640868;
                                    }
                                    n17 = at<int32_t>(fr + 16);
                                    if (n17 == -1)
                                    {
                                        n18 = sub_0011C6A8(n1, fr + 664, fr);
                                        n6 = at<int32_t>(fr + 664);
                                        if (n6 != 0)
                                            goto L_11f3d8;
                                        sub_0011C578(n1, n18, -1, fr + 664, fr);
                                        n6 = at<int32_t>(fr + 664);
                                        if (n6 != 0)
                                            return n6;
                                        slot::_sceMcCoreReadClock(n1, fr + 640, fr, xd, nd, 0x11f40cu);
                                        n19 = at<int32_t>(fr + 4);
                                        at<int32_t>(fr + 16) = n18;
                                        if (n19 < n5)
                                            at<int32_t>(fr + 4) = n5;
                                        n20 = at<uint8_t>(fr + 647);
                                        n21 = at<uint8_t>(fr + 642);
                                        n22 = at<uint8_t>(fr + 641);
                                        n23 = at<uint8_t>(fr + 646);
                                        n24 = at<uint8_t>(fr + 645);
                                        n25 = at<uint8_t>(fr + 643);
                                        n26 = at<int32_t>(fr + 656);
                                        n27 = at<int32_t>(fr + 660);
                                        at<int16_t>(fr + 30) = (n20 >> 4) * 10 + (n20 & 0xfu) + 2000;
                                        at<int8_t>(fr + 29) = (n23 >> 4) * 10 + (n23 & 0xfu);
                                        at<int8_t>(fr + 28) = (n24 >> 4) * 10 + (n24 & 0xfu);
                                        at<int8_t>(fr + 27) = (n25 >> 4) * 10 + (n25 & 0xfu);
                                        at<int8_t>(fr + 26) = (n21 >> 4) * 10 + (n21 & 0xfu);
                                        at<int8_t>(fr + 25) = (n22 >> 4) * 10 + (n22 & 0xfu);
                                        n6 = sub_0011E0B0(n1, fr, n26, n27, fr);
                                        at<int32_t>(fr + 664) = n6;
                                        if (n6 != 0)
                                            goto L_11f7bc;
                                        n28 = sub_0011C320(n1, fr);
                                        at<int32_t>(fr + 668) = n28;
                                        if (n28 == 0)
                                            goto L_11f790;
                                        n29 = _sceMcpFlushCache(n1, fr);
                                        at<int32_t>(fr + 668) = n29;
                                        if (n29 == 0)
                                            goto L_11f790;
                                        n17 = at<int32_t>(fr + 16);
                                    }
                                    at<int32_t>(fr + 672) = n4;
                                    n30 = n3;
                                    for (;;)
                                    {
                                        if (n3 < 1024)
                                        {
                                            if (n3 <= 0)
                                            {
                                                n31 = at<int32_t>(fr + 4);
                                                if (n3 + n4 >= 1024 || n30 >= n31)
                                                    goto L_11f55c;
                                            }
                                            n32 = _sceMcpReadUserClust(n1, 1437824, n17, fr);
                                            at<int32_t>(fr + 668) = n32;
                                            if (n32 == 0)
                                                goto L_11f790;
L_11f55c:;
                                            n33 = 1024 - n3;
                                            if (n33 >= n4)
                                                break;
                                            lib::memcpy(n3 + 1437824, n2, n33);
                                            n34 = _sceMcpWriteUserClust(n1, 1437824, n17, fr);
                                            at<int32_t>(fr + 668) = n34;
                                            if (n34 == 0)
                                                goto L_11f790;
                                            n4 = n4 - 1024 + n3;
                                            n30 = n30 + 1024 - n3;
                                            n2 = n2 + 1024 - n3;
                                            n3 = 0;
                                        }
                                        n35 = sub_0011C4C8(n1, n17, fr + 668, fr);
                                        n6 = at<int32_t>(fr + 668);
                                        if (n6 != 0)
                                            goto L_11f3d8;
                                        if (n35 != -1)
                                            n36 = n35;
                                        else
                                        {
                                            n36 = sub_0011C6A8(n1, fr + 664, fr);
                                            n6 = at<int32_t>(fr + 664);
                                            if (n6 != 0)
                                                goto L_11f3d8;
                                            sub_0011C578(n1, n36, -1, fr + 664, fr);
                                            n6 = at<int32_t>(fr + 664);
                                            if (n6 != 0)
                                                goto L_11f7bc;
                                            sub_0011C578(n1, n17, n36 | 0x80000000u, fr + 664, fr);
                                            n6 = at<int32_t>(fr + 664);
                                            if (n6 != 0)
                                                return n6;
                                        }
                                        n3 = n3 != 0 ? n3 - 1024 : n3;
                                        n17 = n36 & 0x7fffffffu;
                                    }
                                    lib::memcpy(n3 + 1437824, n2, n4);
                                    n37 = _sceMcpWriteUserClust(n1, 1437824, n17, fr);
                                    at<int32_t>(fr + 668) = n37;
                                    if (n37 != 0)
                                    {
                                        n38 = n30 + n4;
                                        slot::_sceMcCoreReadClock(n1, fr + 640, fr, xd, nd, 0x11f5acu);
                                        if (at<int32_t>(fr + 4) < n38)
                                        {
                                            at<int32_t>(fr + 4) = n38;
                                            n39 = at<uint8_t>(fr + 647);
                                        }
                                        else
                                            n39 = at<uint8_t>(fr + 647);
                                        n40 = at<uint8_t>(fr + 642);
                                        n41 = at<uint8_t>(fr + 641);
                                        n42 = at<uint8_t>(fr + 646);
                                        n43 = at<uint8_t>(fr + 645);
                                        n44 = at<uint8_t>(fr + 643);
                                        n45 = at<int32_t>(fr + 656);
                                        n46 = at<int32_t>(fr + 660);
                                        at<int16_t>(fr) = at<uint16_t>(fr) | 0x80u;
                                        at<int16_t>(fr + 30) = (n39 >> 4) * 10 + (n39 & 0xfu) + 2000;
                                        at<int8_t>(fr + 29) = (n42 >> 4) * 10 + (n42 & 0xfu);
                                        at<int8_t>(fr + 28) = (n43 >> 4) * 10 + (n43 & 0xfu);
                                        at<int8_t>(fr + 27) = (n44 >> 4) * 10 + (n44 & 0xfu);
                                        at<int8_t>(fr + 26) = (n40 >> 4) * 10 + (n40 & 0xfu);
                                        at<int8_t>(fr + 25) = (n41 >> 4) * 10 + (n41 & 0xfu);
                                        n6 = sub_0011E0B0(n1, fr, n45, n46, fr);
                                        at<int32_t>(fr + 664) = n6;
                                        if (n6 != 0)
                                            goto L_11f7bc;
                                        n6 = sub_0011E858(n1, at<int32_t>(fr + 656), fr + 640, fr);
                                        at<int32_t>(fr + 664) = n6;
                                        if (n6 != 0)
                                            goto L_11f7bc;
                                        n47 = sub_0011C320(n1, fr);
                                        at<int32_t>(fr + 668) = n47;
                                        if (n47 != 0)
                                        {
                                            n48 = _sceMcpFlushCache(n1, fr);
                                            n49 = at<int32_t>(fr + 672);
                                            at<int32_t>(fr + 668) = n48;
                                            n6 = n48 == 0 ? -2130640785 : n49;
                                            goto L_11f7bc;
                                        }
                                    }
L_11f790:;
                                    n6 = -2130640785;
                                    goto L_11f7bc;
L_11f3d8:;
                                    goto L_11f7bc;
                                }
                                n6 = -2130640874;
                                goto L_11f7bc;
                            }
                            n6 = -2130640894;
                            goto L_11f7bc;
                        }
                        n6 = -2130640883;
                        goto L_11f7bc;
                    }
                }
L_11f2ec:;
                n6 = -2130604030;
            }
        }
    }
L_11f7bc:;
    return n6;
}

// _sceMcFatDeleteFile (0x11f7f0)
int32_t _sceMcFatDeleteFile(int32_t n1, gptr<S0774> p1, uint32_t sp)
{
    const uint32_t fr = sp - 880;
    float xd{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t n3{}, nd{};
    n2 = sub_0011D8E0(n1, p1, fr, xd);
    at<int32_t>(fr + 796) = n2;
    if (n2 == 0)
    {
        n2 = sub_0011D988(n1, p1, fr + 528);
        at<int32_t>(fr + 796) = n2;
        if (n2 == 0)
        {
            n2 = sub_0011DC60(n1, fr + 528, fr, fr + 784, fr + 788, fr);
            at<int32_t>(fr + 796) = n2;
            if (n2 == -2130640879)
            {
                n3 = at<uint16_t>(fr);
                if ((n3 & 2) != 0)
                {
                    if ((n3 & 0x20u) != 0)
                    {
                        lib::strcpy(fr + 656, fr + 528);
                        lib::strcat(fr + 656, g::a_00138d60);
                        n2 = slot::_sceMcFatGetDir(n1, fr + 656, 0, -1, 0, fr + 792, fr, xd, nd, 0x11f8c8u);
                        at<int32_t>(fr + 796) = n2;
                        if (n2 != 0)
                            goto L_11fa04;
                        if (at<int32_t>(fr + 792) >= 3)
                        {
                            n2 = -2130640806;
                            goto L_11fa04;
                        }
                        n3 = at<uint16_t>(fr);
                    }
                    n4 = at<int32_t>(fr + 784);
                    n5 = at<int32_t>(fr + 788);
                    at<int16_t>(fr) = n3 ^ 0x8000u;
                    n2 = sub_0011E0B0(n1, fr, n4, n5, fr);
                    at<int32_t>(fr + 796) = n2;
                    if (n2 == 0)
                    {
                        n6 = _sceMcpFlushCache(n1, fr);
                        n7 = at<int32_t>(fr + 16);
                        if (n6 != 0)
                        {
                            if (n7 != -1)
                            {
                                for (;;)
                                {
                                    n8 = sub_0011C4C8(n1, n7, fr + 796, fr);
                                    n2 = at<int32_t>(fr + 796);
                                    if (n2 != 0)
                                        break;
                                    if (n8 != -3 && n8 < 0)
                                    {
                                        sub_0011C578(n1, n7, n8 ^ 0x80000000u, fr + 796, fr);
                                        n2 = at<int32_t>(fr + 796);
                                        if (n2 != 0)
                                            return n2;
                                        if (n8 != -1)
                                        {
                                            n7 = n8 & 0x7fffffffu;
                                            continue;
                                        }
                                    }
                                    n9 = sub_0011C320(n1, fr);
                                    if (n9 == 0)
                                        goto L_11f9d8;
                                    n10 = _sceMcpFlushCache(n1, fr);
                                    if (n10 != 0)
                                    {
                                        at<int32_t>(n1 * 2200 + 1435608) = 0;
                                        n2 = 0;
                                        goto L_11fa04;
                                    }
                                    goto L_11f9d8;
                                }
                                goto L_11fa04;
                            }
                            n2 = 0;
                            goto L_11fa04;
                        }
L_11f9d8:;
                        n2 = -2130640785;
                    }
                }
                else
                    n2 = -2130640883;
            }
        }
    }
L_11fa04:;
    return n2;
}

// _sceMcFatChDir (0x11fa20)
int32_t _sceMcFatChDir(int32_t n1, gptr<S0774> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 736;
    int32_t n3 = sub_0011D988(n1, p1, fr + 512);
    if (n3 != 0)
        return n3;
    const int32_t n4 = lib::strcmp(fr + 512, g::a_00138d08);
    if (n4 != 0)
    {
        float xd{};
        n3 = sub_0011D8E0(n1, 0, fr, xd);
        if (n3 != 0)
            return n3;
        n3 = sub_0011DC60(n1, fr + 512, fr, 0, 0, fr);
        if (n3 != -2130640879)
            return n3;
        if ((at<uint16_t>(fr) & 0x20u) == 0)
            return -2130640876;
        const int32_t n5 = n1 * 2200 + 1435472;
        lib::strcpy(n5, fr + 512);
        lib::strcat(n5, g::a_00138d08);
    }
    else
        lib::strcpy(n1 * 2200 + 1435472, fr + 512);
    if (n2 != 0)
        lib::strcpy(n2, fr + 512);
    return 0;
}

// _sceMcFatSetAttr (0x120068)
int32_t _sceMcFatSetAttr(int32_t n1, gptr<S0774> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 736;
    float xd{};
    int32_t n3 = sub_0011D8E0(n1, p1, fr, xd);
    if (n3 != 0)
        return n3;
    n3 = sub_0011D988(n1, p1, fr);
    if (n3 != 0)
        return n3;
    n3 = sub_0011DC60(n1, fr, fr + 128, fr + 656, fr + 660, fr);
    if (n3 != -2130640879)
        return n3;
    const uint32_t n4 = at<uint16_t>(fr + 128);
    if ((n4 & 0x20u) != 0)
    {
        at<int16_t>(fr + 128) = n4 & 0xe7f0u | (uint16_t)n2 & 0x180fu;
        uint32_t nd{};
        slot::_sceMcCoreReadClock(n1, fr + 640, fr, xd, nd, 0x12010cu);
        const uint32_t n5 = at<uint8_t>(fr + 647);
        const uint32_t n6 = at<uint8_t>(fr + 642);
        const uint32_t n7 = at<uint8_t>(fr + 641);
        const uint32_t n8 = at<uint8_t>(fr + 646);
        const uint32_t n9 = at<uint8_t>(fr + 645);
        const uint32_t n10 = at<uint8_t>(fr + 643);
        const int32_t n11 = at<int32_t>(fr + 656);
        const int32_t n12 = at<int32_t>(fr + 660);
        at<int16_t>(fr + 158) = (n5 >> 4) * 10 + (n5 & 0xfu) + 2000;
        at<int8_t>(fr + 157) = (n8 >> 4) * 10 + (n8 & 0xfu);
        at<int8_t>(fr + 156) = (n9 >> 4) * 10 + (n9 & 0xfu);
        at<int8_t>(fr + 155) = (n10 >> 4) * 10 + (n10 & 0xfu);
        at<int8_t>(fr + 154) = (n6 >> 4) * 10 + (n6 & 0xfu);
        at<int8_t>(fr + 153) = (n7 >> 4) * 10 + (n7 & 0xfu);
        n3 = sub_0011E0B0(n1, fr + 128, n11, n12, fr);
        if (n3 != 0)
            return n3;
        const int32_t n13 = _sceMcpFlushCache(n1, fr);
        return n13 != 0 ? 0 : -2130640785;
    }
    return -2130640876;
}

// _sceMcFatRename (0x1201f0)
int32_t _sceMcFatRename(int32_t n1, gptr<S0774> p1, gptr<S0771> p2, uint32_t sp)
{
    const uint32_t fr = sp - 896;
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    n2 = sub_0011D8E0(n1, p1, fr, xd);
    if (n2 != 0)
        return n2;
    n2 = sub_0011D988(n1, p1, fr + 512);
    if (n2 != 0)
        return n2;
    n3 = lib::strchr(p2, 47);
    if (n3 == 0)
    {
        lib::strcpy(fr + 640, fr + 512);
        n4 = lib::strrchr(fr + 640, 47);
        lib::strcpy(n4 + 1, p2);
        n5 = sub_0011BBB8(p2);
        if (n5 != 0)
        {
            n6 = sub_0011BB48(p2);
            if (n6 != 0)
            {
                n2 = sub_0011DC60(n1, fr + 640, fr, fr + 768, fr + 772, fr);
                if (n2 != -2130640894)
                    return n2;
                n2 = sub_0011DC60(n1, fr + 512, fr, fr + 768, fr + 772, fr);
                if (n2 != -2130640879)
                    return n2;
                lib::strcpy(fr + 64, p2);
                n2 = sub_0011E0B0(n1, fr, at<int32_t>(fr + 768), at<int32_t>(fr + 772), fr);
                if (n2 != 0)
                    return n2;
                n7 = _sceMcpFlushCache(n1, fr);
                n2 = n7 != 0 ? 0 : -2130640785;
                goto L_120348;
            }
            n2 = -2130640805;
            goto L_120348;
        }
    }
    n2 = -2130640874;
L_120348:;
    return n2;
}

// _sceMcFatGetEntSpace (0x120370)
int32_t _sceMcFatGetEntSpace(int32_t n1, gptr<S0774> p1, uint32_t sp)
{
    const uint32_t fr = sp - 720;
    float xd{};
    int32_t n2 = sub_0011D8E0(n1, p1, fr, xd);
    at<int32_t>(fr + 640) = n2;
    if (n2 != 0)
        return n2;
    n2 = sub_0011D988(n1, p1, fr + 512);
    at<int32_t>(fr + 640) = n2;
    if (n2 != 0)
        return n2;
    n2 = sub_0011DC60(n1, fr + 512, fr, 0, 0, fr);
    at<int32_t>(fr + 640) = n2;
    if (n2 != -2130640879)
        return n2;
    const int32_t n3 = at<int32_t>(fr + 16);
    if ((at<uint16_t>(fr) & 0x20u) != 0)
    {
        const int32_t n4 = sub_0011E258(n1, n3, at<int32_t>(fr + 4), fr + 640, fr);
        const int32_t n5 = at<int32_t>(fr + 640);
        return n5 != 0 ? n5 : n4;
    }
    return -2130640876;
}

// _sceMcpInit (0x120438)
void _sceMcpInit()
{
    uint32_t p1 = 1438848;
    for (;;)
    {
        at<int32_t>(p1) = -1;
        at<int32_t>(p1 + 12) = 0;
        if ((int32_t)(p1 + 8208) >= 1455264)
            return;
        p1 += 8208;
    }
}

// _sceMcpGetCardSpec (0x120470)
int32_t _sceMcpGetCardSpec(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::_sceMcCoreGetCardSpec(n1, n2, fr, x1, nd, 0x120480u);
    r_f0 = x1;
    return n3;
}

// _sceMcpCheckNewCard (0x120490)
int32_t _sceMcpCheckNewCard(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::_sceMcCoreCheckNewCard(n1, n2, fr, x1, nd, 0x1204a0u);
    r_f0 = x1;
    return n3;
}

// _sceMcpAuthentication (0x1204b0)
int32_t _sceMcpAuthentication(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::_sceMcCoreAuthentication(n1, n2, fr, x1, nd, 0x1204c0u);
    r_f0 = x1;
    return n3;
}

// _sceMcpReadSysInfo (0x1204d0)
int32_t _sceMcpReadSysInfo(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::_sceMcCoreReadPage2(n1, 1455296, 0, 1, fr, x1, nd, 0x120500u);
    int32_t n5{};
    if (n2 != 0)
    {
        uint32_t p1 = n1 * 388 + g::a_00135638;
        int32_t n3{}, n4{};
        if (((p1 | 0x1634c0u) & 7) == 0)
        {
            uint32_t p2 = 1455296;
            for (;;)
            {
                const uint64_t w1 = at<uint64_t>(p2 + 8);
                const uint64_t w2 = at<uint64_t>(p2 + 16);
                const uint64_t w3 = at<uint64_t>(p2 + 24);
                at<uint64_t>(p1) = at<uint64_t>(p2);
                at<uint64_t>(p1 + 8) = w1;
                at<uint64_t>(p1 + 16) = w2;
                at<uint64_t>(p1 + 24) = w3;
                if (p2 + 32 == 1455680)
                {
                    n3 = p2 + 32;
                    n4 = p1 + 32;
                    break;
                }
                p2 += 32;
                p1 += 32;
            }
        }
        else
        {
            uint32_t p3 = 1455296;
            for (;;)
            {
                const uint64_t w4 = at<un64>(p3 + 8);
                const uint64_t w5 = at<un64>(p3 + 16);
                const uint64_t w6 = at<un64>(p3 + 24);
                at<un64>(p1) = at<un64>(p3);
                at<un64>(p1 + 8) = w4;
                at<un64>(p1 + 16) = w5;
                at<un64>(p1 + 24) = w6;
                if (p3 + 32 == 1455680)
                    break;
                p3 += 32;
                p1 += 32;
            }
            n3 = p3 + 32;
            n4 = p1 + 32;
        }
        at<int32_t>(n4) = at<int32_t>(n3);
        n5 = 1;
        r_f0 = x1;
        return n5;
    }
    n5 = 0;
    r_f0 = x1;
    return n5;
}

// _sceMcpWriteSysInfo (0x1205e8)
int32_t _sceMcpWriteSysInfo(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    lib::memset(1455296, 255, 2048);
    const int32_t n2 = n1 * 388;
    uint32_t p1 = n2 + g::a_00135638;
    const int32_t n3 = n2 + g::a_001357b8;
    int32_t n4{}, n5{};
    if (((p1 | 0x1634c0u) & 7) == 0)
    {
        uint32_t p2 = 1455296;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p1 + 8);
            const uint64_t w2 = at<uint64_t>(p1 + 16);
            const uint64_t w3 = at<uint64_t>(p1 + 24);
            at<uint64_t>(p2) = at<uint64_t>(p1);
            at<uint64_t>(p2 + 8) = w1;
            at<uint64_t>(p2 + 16) = w2;
            at<uint64_t>(p2 + 24) = w3;
            if (p1 + 32 == n3)
            {
                n4 = p1 + 32;
                n5 = p2 + 32;
                break;
            }
            p1 += 32;
            p2 += 32;
        }
    }
    else
    {
        uint32_t p3 = 1455296;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p1 + 8);
            const uint64_t w5 = at<un64>(p1 + 16);
            const uint64_t w6 = at<un64>(p1 + 24);
            at<un64>(p3) = at<un64>(p1);
            at<un64>(p3 + 8) = w4;
            at<un64>(p3 + 16) = w5;
            at<un64>(p3 + 24) = w6;
            if (p1 + 32 == n3)
                break;
            p1 += 32;
            p3 += 32;
        }
        n4 = p1 + 32;
        n5 = p3 + 32;
    }
    at<int32_t>(n5) = at<int32_t>(n4);
    uint32_t nd{};
    float x1{};
    const uint32_t n6 = slot::_sceMcCoreWritePage(n1, 1455296, 0, 1, fr, x1, nd, 0x1206e8u);
    r_f0 = x1;
    return (int32_t)(n6 != 0);
}

// _sceMcpReadClust (0x120708)
int32_t _sceMcpReadClust(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const int32_t n5 = at<uint16_t>(n1 * 388 + 1267298);
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::_sceMcCoreReadPage(n1, n2, n3 * n5, n5 * n4, fr, x1, nd, 0x12073cu);
    r_f0 = x1;
    return n6;
}

// _sceMcpWriteClust (0x120748)
int32_t _sceMcpWriteClust(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const int32_t n5 = at<uint16_t>(n1 * 388 + 1267298);
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::_sceMcCoreWritePage(n1, n2, n3 * n5, n5 * n4, fr, x1, nd, 0x12077cu);
    r_f0 = x1;
    return n6;
}

// _sceMcpFlushCache (0x120788)
int32_t _sceMcpFlushCache(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = n1 * 8208;
    const int32_t n2 = at<int32_t>(p1 + 1438848);
    if (n2 == -1)
        return 1;
    float xd{};
    const int32_t n3 = _sceMcpWriteClust(n1, p1 + 1438864, n2, at<int32_t>(p1 + 1438860), fr, xd);
    at<int32_t>(p1 + 1438848) = -1;
    at<int32_t>(p1 + 1438860) = 0;
    return n3;
}

// _sceMcpWriteUserClustOnCache (0x1207f8)
int32_t _sceMcpWriteUserClustOnCache(int32_t n1, gptr<S0805> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t p2 = n1 * 388;
    const uint32_t n3 = n1 * 8208;
    const int32_t n4 = at<uint16_t>(p2 + 1267298);
    const int32_t n5 = n3 + 1438848;
    const int32_t n6 = n2 + at<int32_t>(p2 + 1267308);
    const int32_t n7 = at<uint16_t>(p2 + 1267300);
    if (n7 == 0)
        trap(0x120860u);
    const int32_t n8 = idiv(n6 * n4, n7);
    int32_t n9{}, n10{};
    if (at<int32_t>(n5) != -1)
    {
        const uint32_t p3 = n3 + 1438852;
        if (!(n6 != at<int32_t>(p3) + 1))
        {
            const uint32_t p4 = n3 + 1438860;
            if (at<int32_t>(p4) < 8 && at<int32_t>(1438848 + n3 + 8) == n8)
            {
                at<int32_t>(p3) = n6;
                uint32_t p5 = n3 + (at<int32_t>(p4) << 10) + 1438864;
                if ((((uint32_t)p1 | p5) & 7) == 0)
                {
                    uint32_t p6 = p1;
                    for (;;)
                    {
                        const uint64_t w1 = at<uint64_t>(p6 + 8);
                        const uint64_t w2 = at<uint64_t>(p6 + 16);
                        const uint64_t w3 = at<uint64_t>(p6 + 24);
                        at<uint64_t>(p5) = at<uint64_t>(p6);
                        at<uint64_t>(p5 + 8) = w1;
                        at<uint64_t>(p5 + 16) = w2;
                        at<uint64_t>(p5 + 24) = w3;
                        if (p6 + 32 == (uint32_t)p1 + 1024)
                            break;
                        p6 += 32;
                        p5 += 32;
                    }
                }
                else
                {
                    uint32_t p7 = p1;
                    for (;;)
                    {
                        const uint64_t w4 = at<un64>(p7 + 8);
                        const uint64_t w5 = at<un64>(p7 + 16);
                        const uint64_t w6 = at<un64>(p7 + 24);
                        at<un64>(p5) = at<un64>(p7);
                        at<un64>(p5 + 8) = w4;
                        at<un64>(p5 + 16) = w5;
                        at<un64>(p5 + 24) = w6;
                        if (p7 + 32 == (uint32_t)p1 + 1024)
                            break;
                        p7 += 32;
                        p5 += 32;
                    }
                }
                n9 = n1 * 8208;
                n10 = 1;
                at<int32_t>(n9 + 1438860) = at<int32_t>(n9 + 1438860) + 1;
                return n10;
            }
        }
        n10 = _sceMcpFlushCache(n1, fr);
        const uint32_t n11 = n1 * 8208;
        const uint32_t p8 = 1438848 + n11;
        at<int32_t>(n11 + 1438848) = n6;
        uint32_t p9 = n11 + 1438864;
        at<int32_t>(p8 + 4) = n6;
        at<int32_t>(p8 + 8) = n8;
        at<int32_t>(p8 + 12) = 0;
        if ((((uint32_t)p1 | p9) & 7) == 0)
        {
            uint32_t p10 = p1;
            for (;;)
            {
                const uint64_t w7 = at<uint64_t>(p10 + 8);
                const uint64_t w8 = at<uint64_t>(p10 + 16);
                const uint64_t w9 = at<uint64_t>(p10 + 24);
                at<uint64_t>(p9) = at<uint64_t>(p10);
                at<uint64_t>(p9 + 8) = w7;
                at<uint64_t>(p9 + 16) = w8;
                at<uint64_t>(p9 + 24) = w9;
                if (p10 + 32 == (uint32_t)p1 + 1024)
                    break;
                p10 += 32;
                p9 += 32;
            }
        }
        else
        {
            uint32_t p11 = p1;
            for (;;)
            {
                const uint64_t w10 = at<un64>(p11 + 8);
                const uint64_t w11 = at<un64>(p11 + 16);
                const uint64_t w12 = at<un64>(p11 + 24);
                at<un64>(p9) = at<un64>(p11);
                at<un64>(p9 + 8) = w10;
                at<un64>(p9 + 16) = w11;
                at<un64>(p9 + 24) = w12;
                if (p11 + 32 == (uint32_t)p1 + 1024)
                    break;
                p11 += 32;
                p9 += 32;
            }
        }
        n9 = n1 * 8208;
        at<int32_t>(n9 + 1438860) = at<int32_t>(n9 + 1438860) + 1;
        return n10;
    }
    const uint32_t p12 = 1438848 + n3;
    at<int32_t>(n5) = n6;
    uint32_t p13 = n3 + 1438864;
    at<int32_t>(p12 + 4) = n6;
    at<int32_t>(p12 + 8) = n8;
    at<int32_t>(p12 + 12) = 0;
    if ((((uint32_t)p1 | p13) & 7) == 0)
    {
        uint32_t p14 = p1;
        for (;;)
        {
            const uint64_t w13 = at<uint64_t>(p14 + 8);
            const uint64_t w14 = at<uint64_t>(p14 + 16);
            const uint64_t w15 = at<uint64_t>(p14 + 24);
            at<uint64_t>(p13) = at<uint64_t>(p14);
            at<uint64_t>(p13 + 8) = w13;
            at<uint64_t>(p13 + 16) = w14;
            at<uint64_t>(p13 + 24) = w15;
            if (p14 + 32 == (uint32_t)p1 + 1024)
                break;
            p14 += 32;
            p13 += 32;
        }
    }
    else
    {
        uint32_t p15 = p1;
        for (;;)
        {
            const uint64_t w16 = at<un64>(p15 + 8);
            const uint64_t w17 = at<un64>(p15 + 16);
            const uint64_t w18 = at<un64>(p15 + 24);
            at<un64>(p13) = at<un64>(p15);
            at<un64>(p13 + 8) = w16;
            at<un64>(p13 + 16) = w17;
            at<un64>(p13 + 24) = w18;
            if (p15 + 32 == (uint32_t)p1 + 1024)
                break;
            p15 += 32;
            p13 += 32;
        }
    }
    n9 = n1 * 8208;
    n10 = 1;
    at<int32_t>(n9 + 1438860) = at<int32_t>(n9 + 1438860) + 1;
    return n10;
}

// _sceMcpReadUserClustOnCache (0x120b90)
int32_t _sceMcpReadUserClustOnCache(int32_t n1, gptr<S0806> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = n1 * 8208;
    const int32_t n3 = at<int32_t>(p2 + 1438848);
    const int32_t n4 = n2 + at<int32_t>(n1 * 388 + 1267308);
    if (n4 >= n3 && n4 < n3 + at<int32_t>(p2 + 1438860))
    {
        const int32_t n5 = p2 + (n4 - n3 << 10);
        uint32_t p3 = n5 + 1438864;
        const int32_t n6 = n5 + 1439888;
        if (((p3 | (uint32_t)p1) & 7) == 0)
        {
            uint32_t p4 = p1;
            for (;;)
            {
                const uint64_t w1 = at<uint64_t>(p3 + 8);
                const uint64_t w2 = at<uint64_t>(p3 + 16);
                const uint64_t w3 = at<uint64_t>(p3 + 24);
                at<uint64_t>(p4) = at<uint64_t>(p3);
                at<uint64_t>(p4 + 8) = w1;
                at<uint64_t>(p4 + 16) = w2;
                at<uint64_t>(p4 + 24) = w3;
                if (p3 + 32 == n6)
                    break;
                p3 += 32;
                p4 += 32;
            }
            return 1;
        }
        uint32_t p5 = p1;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p3 + 8);
            const uint64_t w5 = at<un64>(p3 + 16);
            const uint64_t w6 = at<un64>(p3 + 24);
            at<un64>(p5) = at<un64>(p3);
            at<un64>(p5 + 8) = w4;
            at<un64>(p5 + 16) = w5;
            at<un64>(p5 + 24) = w6;
            if (p3 + 32 == n6)
                break;
            p3 += 32;
            p5 += 32;
        }
        return 1;
    }
    float xd{};
    return _sceMcpReadClust(n1, p1, n4, 1, fr, xd);
}

// _sceMcpReadUserClust (0x120cd0)
int32_t _sceMcpReadUserClust(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n4 = _sceMcpReadUserClustOnCache(n1, n2, n3, fr);
    return n4;
}

// _sceMcpWriteUserClust (0x120cf0)
int32_t _sceMcpWriteUserClust(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n4 = _sceMcpWriteUserClustOnCache(n1, n2, n3, fr);
    return n4;
}

// _sceMcpIsSpeckOutBlock (0x120d10)
int32_t _sceMcpIsSpeckOutBlock(int32_t n1, int32_t n2)
{
    int32_t n3 = n1 * 388 + g::a_00135708;
    int32_t n4 = 0;
    for (;;)
    {
        if (at<int32_t>(n3) == n2)
            return 1;
        if (n4 + 1 >= 32)
            return 0;
        n3 += 4;
        n4 += 1;
    }
}

// _sceMcpIsSpeckOutClust (0x120d58)
int32_t _sceMcpIsSpeckOutClust(int32_t n1, int32_t n2)
{
    const uint32_t p1 = n1 * 388;
    const int32_t n3 = at<uint16_t>(p1 + 1267298);
    const int32_t n4 = at<uint16_t>(p1 + 1267300);
    if (n4 == 0)
        trap(0x120d84u);
    const int32_t n5 = _sceMcpIsSpeckOutBlock(n1, idiv(n2 * n3, n4));
    return n5;
}

// _sceMcpMakeSpecoutBlock (0x120da0)
int32_t _sceMcpMakeSpecoutBlock(int32_t n1, gptr<S0807> p1, gptr<S0808> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(9));
    const uint32_t fr = sp - 192;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint64_t w2{};
    uint32_t n9{}, nd{}, n16{};
    float xd{};
    q128 q1{};
    n2 = p1->i32_0004;
    n3 = p1->i32_0008;
    if (n2 == 0)
        trap(0x120df0u);
    n4 = idiv(n3, n2);
    at<int32_t>(fr) = n1;
    if (1 >= n4)
    {
        vu.hset(9, w1);
        return 1;
    }
    n5 = (int32_t)(0 < 16);
    w2 = 0x800ull;
    n6 = 1;
    n7 = p2;
    n8 = 0;
    for (;;)
    {
        if (n5 == 0)
        {
            vu.hset(9, w1);
            return 1;
        }
        n9 = p1->i32_0000;
        n10 = p1->i32_0004;
        n11 = udiv((uint32_t)w2, n9);
        if (n9 == 0)
            trap(0x120e34u);
        n12 = at<int32_t>(fr);
        at<q128>(fr + 16) = q128{w2, w1};
        vu.hset(9, w1);
        slot::_sceMcCoreReadPage2(n12, 1455296, n6 * n10, n11, fr, xd, nd, 0x120e5cu);
        n13 = p1->i32_0000;
        q1 = at<q128>(fr + 16);
        if ((uint32_t)(n13 * n11) >> 2 == 0)
            n14 = 0;
        else if (at<int32_t>(1455296) == -1)
        {
            n15 = 0;
            n16 = n13 * n11;
            for (;;)
            {
                if (!((uint32_t)(n15 + 1) < n16 >> 2))
                {
                    n14 = 0;
                    goto L_120ebc;
                }
                if (at<int32_t>((n15 + 1 << 2) + 1455296) != -1)
                    break;
                n15 += 1;
                n16 = n13 * n11;
            }
            n14 = 1;
        }
        else
            n14 = 1;
L_120ebc:;
        if (n14 > 0)
        {
            at<int32_t>(n7) = n6;
            n8 += 1;
            n7 += 4;
        }
        if (n6 + 1 >= n4)
        {
            w1 = q1.hi;
            vu.hset(9, w1);
            return 1;
        }
        n5 = (int32_t)(n8 < 16);
        w2 = q1.lo;
        w1 = q1.hi;
        n6 += 1;
    }
}

// sub_00120F30 (0x120f30)
int32_t sub_00120F30(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n3{};
    uint32_t nd{};
    float xd{};
    n1 = g::i32_00163cc0;
    g::i32_00135940 = 0;
    slot::WaitSema(n1, fr, xd, nd, 0x120f70u);
    tick(8);
    lib::SyncDCache();
    n2 = g::i32_00165dc0;
    if (g::i32_00135940 >= n2)
        n3 = g::i32_00165e40;
    else
    {
        if (g::i32_00165e40 < n2)
        {
            g::i32_00135940 = n2;
            goto L_120fd8;
        }
        n3 = g::i32_00165e40;
    }
    if (g::i32_00135940 >= n3)
        g::i32_00165dc8 = 0;
    else
    {
        if (at<int32_t>(1465792) < n3)
        {
            g::i32_00135940 = n3;
            return 1465920;
        }
        g::i32_00165dc8 = 0;
    }
L_120fd8:;
    return 1465792;
}

// sub_00121000 (0x121000)
int32_t sub_00121000(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00163cc0, fr, xd, nd, 0x121024u);
    tick(8);
    lib::SyncDCache();
    if (g::i32_00165dc0 <= 0)
    {
        g::i32_00165dc8 = 0;
        return 1465792;
    }
    return 1465792;
}

// sub_00121EC0 (0x121ec0)
int32_t sub_00121EC0()
{
    int32_t n1 = 1457352;
    int32_t n2 = 0;
    for (;;)
    {
        if (at<int32_t>(n1) == 0)
            return n2;
        if (n2 + 1 >= 2)
            return -1;
        n1 += 36;
        n2 += 1;
    }
}

// sceNetcnfifSetup (0x122128)
int32_t sceNetcnfifSetup(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n3{}, n4{};
    if (g::i32_0013595c == 0)
    {
L_12217c:;
        for (;;)
        {
            n1 = slot::sceSifBindRpc(1474240, -2147479295, 1, fr, xd, nd, 0x122190u);
            if (n1 < 0)
                return -1;
            do
            {
                n3 = slot::sceSifCheckStatRpc(1474240, fr, xd, nd, 0x1221a0u);
            } while (n3 != 0);
            if (g::i32_00167ee4 == 0)
            {
                n4 = 65536;
                for (;;)
                {
                    if (n4 - 1 == -1)
                        goto L_12217c;
                    n4 -= 1;
                }
            }
            break;
        }
        g::i32_0013595c = 1;
        return 0;
    }
    return 0;
}

// sceNetcnfifInit (0x1221d0)
void sceNetcnfifInit(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    sceNetcnfifSetup(fr);
    lib::memset(1474304, 0, 784);
}

// sceNetcnfifCreateCallbackThread (0x122210)
int32_t sceNetcnfifCreateCallbackThread(gptr<S0819> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (p1 != 0)
    {
        tick(8);
        float xd{};
        const int32_t n4 = sce_create_callback_thread(p1, n1, n2, 1, fr, xd);
        if (n4 < 0)
            return -1;
        tick(8);
        sceNetcnfifInit(fr);
        g::i32_00167f08 = p1->i32_0000;
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        const int32_t n5 = slot::sceSifCallRpc(1474240, 11, 0, 1474304, 4096, 1474304, 4096, 0, fr, xd, nd, 0x122294u);
        if (n5 >= 0)
        {
            slot::ChangeThreadPriority(n4, n3, fr, xd, nd, 0x1222b8u);
            return n4;
        }
        tick(8);
        sce_delete_callback_thread(n4, slot::reg(6), slot::reg(7), fr);
        return n5;
    }
    return -101;
}

// sceNetcnfifDeleteCallbackThread (0x1222d8)
int32_t sceNetcnfifDeleteCallbackThread(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    sce_delete_callback_thread(n1, n2, n3, fr);
    tick(8);
    sceNetcnfifInit(fr);
    at<int32_t>(fr) = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::sceSifCallRpc(1474240, 15, 0, 1474304, 4096, 1474304, 4096, 0, fr, x1, nd, 0x122320u);
    r_f0 = x1;
    return -1 < n4 ? 0 : n4;
}

// sceNetcnfifSync (0x122338)
int32_t sceNetcnfifSync(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n2 = sce_sync(n1, fr);
    return n2;
}

// sceNetcnfifCheck (0x122358)
int32_t sceNetcnfifCheck(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = sce_sync(1, fr);
    return n1;
}

// sceNetcnfifGetResult (0x122378)
void sceNetcnfifGetResult(gptr<S0820> p1)
{
    uint32_t p4{}, p5{};
    if ((((uint32_t)p1 | 0x167f00u) & 7) == 0)
    {
        uint32_t p2 = 1474304;
        uint32_t p3 = p1;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 8);
            const uint64_t w2 = at<uint64_t>(p2 + 16);
            const uint64_t w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == 1475072)
            {
                p4 = p2 + 32;
                p5 = p3 + 32;
                break;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    else
    {
        uint32_t p6 = 1474304;
        uint32_t p7 = p1;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p6 + 8);
            const uint64_t w5 = at<un64>(p6 + 16);
            const uint64_t w6 = at<un64>(p6 + 24);
            at<un64>(p7) = at<un64>(p6);
            at<un64>(p7 + 8) = w4;
            at<un64>(p7 + 16) = w5;
            at<un64>(p7 + 24) = w6;
            if (p6 + 32 == 1475072)
                break;
            p6 += 32;
            p7 += 32;
        }
        p4 = p6 + 32;
        p5 = p7 + 32;
    }
    const uint64_t w7 = at<un64>(p4 + 8);
    at<un64>(p5) = at<un64>(p4);
    at<un64>(p5 + 8) = w7;
}

// sceNetcnfifGetCount (0x122458)
void sceNetcnfifGetCount(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    g::i32_00167f08 = n2;
    tick(8);
    float xd{};
    sce_call_rpc(1474240, 1474304, 0, fr, xd);
}

// sceNetcnfifGetList (0x1224c0)
void sceNetcnfifGetList(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    g::i32_00167f00 = n4;
    g::i32_00167f08 = n2;
    g::i32_00167f0c = n3;
    tick(8);
    float xd{};
    sce_call_rpc(1474240, 1474304, 1, fr, xd);
}

// sceNetcnfifLoadEntry (0x122550)
void sceNetcnfifLoadEntry(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    g::i32_00167f08 = n2;
    tick(8);
    lib::strcpy(1474576, n3);
    const int32_t n5 = g::i32_00135958;
    g::i32_00167f0c = n4;
    g::i32_00167f04 = n5;
    tick(8);
    float xd{};
    sce_call_rpc(1474240, 1474304, 2, fr, xd);
}

// sceNetcnfifLoadEntryAuto (0x1225e8)
int32_t sceNetcnfifLoadEntryAuto(int32_t n1, uint32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 960;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{};
    uint32_t nd{};
    float xd{}, x1{};
    n5 = (uint16_t)n2;
    at<int32_t>(fr + 788) = n5;
    at<int32_t>(fr + 784) = 0;
    if ((uint32_t)(n5 - 1) < 2u)
    {
        n6 = (n2 & 0xffff0000u & 0x10000u) != 0 ? 0 : 1;
        tick(8);
        sceNetcnfifGetCount(n1, at<int32_t>(fr + 788), fr);
        do
        {
            tick(32);
            tick(8);
            n7 = sceNetcnfifSync(n6, fr);
        } while (n7 != 0);
        tick(8);
        sceNetcnfifGetResult(fr);
        n8 = at<int32_t>(fr);
        if (n8 > 0)
        {
            n9 = slot::memalign(64, n8 * 576, fr, xd, nd, 0x1226c0u);
            if (n9 != 0)
            {
                tick(8);
                lib::SyncDCache();
                tick(8);
                sceNetcnfifGetList(n1, at<int32_t>(fr + 788), n9, n8, fr);
                do
                {
                    tick(32);
                    tick(8);
                    n10 = sceNetcnfifSync(n6, fr);
                } while (n10 != 0);
                tick(8);
                sceNetcnfifGetResult(fr);
                if (at<int32_t>(fr) >= 0)
                {
                    n11 = 0;
                    n12 = n9;
                    while (n11 < n8)
                    {
                        tick(32);
                        tick(8);
                        n13 = lib::strcmp(n3, n12 + 264);
                        if (n13 == 0)
                        {
                            at<int32_t>(fr + 784) = n12;
                            break;
                        }
                        n11 += 1;
                        n12 += 576;
                    }
                    if (at<int32_t>(fr + 784) != 0)
                    {
                        tick(8);
                        sceNetcnfifGetCount(n1, 0, fr);
                        do
                        {
                            tick(32);
                            tick(8);
                            n14 = sceNetcnfifSync(n6, fr);
                        } while (n14 != 0);
                        tick(8);
                        sceNetcnfifGetResult(fr);
                        n15 = at<int32_t>(fr);
                        if (n15 > 0)
                        {
                            n16 = slot::memalign(64, n15 * 576, fr, xd, nd, 0x1227b4u);
                            if (n16 != 0)
                            {
                                tick(8);
                                lib::SyncDCache();
                                tick(8);
                                sceNetcnfifGetList(n1, 0, n16, n15, fr);
                                do
                                {
                                    tick(32);
                                    tick(8);
                                    n17 = sceNetcnfifSync(n6, fr);
                                } while (n17 != 0);
                                tick(8);
                                sceNetcnfifGetResult(fr);
                                if (at<int32_t>(fr) >= 0)
                                {
                                    if (n15 > 0)
                                    {
                                        n19 = n16;
                                        n18 = 0;
                                        n20 = 0;
                                        for (;;)
                                        {
                                            tick(32);
                                            tick(8);
                                            lib::SyncDCache();
                                            tick(8);
                                            sceNetcnfifLoadEntry(n1, 0, n19 + 264, n4, fr);
                                            do
                                            {
                                                tick(32);
                                                tick(8);
                                                n21 = sceNetcnfifSync(n6, fr);
                                            } while (n21 != 0);
                                            tick(8);
                                            sceNetcnfifGetResult(fr);
                                            n22 = at<int32_t>(fr + 788);
                                            if (at<int32_t>(fr) < 0)
                                                break;
                                            n23 = at<int32_t>(fr + 784);
                                            if (n22 != 1)
                                            {
                                                n24 = n23 + 8;
                                                n25 = n4 + 256;
                                            }
                                            else
                                            {
                                                n24 = at<int32_t>(fr + 784) + 8;
                                                n25 = n4;
                                            }
                                            tick(8);
                                            n26 = lib::strcmp(n24, n25);
                                            if (n26 == 0)
                                            {
                                                if (n18 != 0)
                                                {
                                                    slot::free_(n9, fr, xd, nd, 0x122958u);
                                                    slot::free_(n16, fr, x1, nd, 0x122960u);
                                                    r_f0 = x1;
                                                    return -12;
                                                }
                                                n18 = n19;
                                            }
                                            if (n20 + 1 >= n15)
                                                goto L_1228b8;
                                            n19 += 576;
                                            n20 += 1;
                                        }
                                        slot::free_(n9, fr, xd, nd, 0x122940u);
                                        slot::free_(n16, fr, x1, nd, 0x122948u);
                                        r_f0 = x1;
                                        return -1;
                                    }
                                    n18 = 0;
L_1228b8:;
                                    if (n18 == 0)
                                    {
                                        slot::free_(n9, fr, xd, nd, 0x1228c8u);
                                        goto L_1228cc;
                                    }
                                    tick(8);
                                    lib::SyncDCache();
                                    tick(8);
                                    sceNetcnfifLoadEntry(n1, 0, n18 + 264, n4, fr);
                                    do
                                    {
                                        tick(32);
                                        tick(8);
                                        n28 = sceNetcnfifSync(n6, fr);
                                    } while (n28 != 0);
                                    tick(8);
                                    sceNetcnfifGetResult(fr);
                                    if (at<int32_t>(fr) >= 0)
                                    {
                                        slot::free_(n9, fr, xd, nd, 0x122970u);
                                        slot::free_(n16, fr, x1, nd, 0x122978u);
                                        r_f0 = x1;
                                        return 0;
                                    }
                                }
                                slot::free_(n9, fr, xd, nd, 0x122924u);
                                goto L_122928;
                            }
                            goto L_1227c4;
                        }
                        slot::free_(n9, fr, xd, nd, 0x12279cu);
                        n16 = 0;
                        goto L_122928;
                    }
                    slot::free_(n9, fr, xd, nd, 0x122760u);
                    n16 = 0;
L_1228cc:;
                    slot::free_(n16, fr, x1, nd, 0x1228d4u);
                    r_f0 = x1;
                    return -8;
                }
                slot::free_(n9, fr, xd, nd, 0x122714u);
                n16 = 0;
                goto L_122928;
            }
            n9 = 0;
L_1227c4:;
            slot::free_(n9, fr, xd, nd, 0x1227ccu);
            slot::free_(0, fr, x1, nd, 0x1227d4u);
            r_f0 = x1;
            return -2;
        }
        slot::free_(0, fr, xd, nd, 0x1226a4u);
        n16 = 0;
L_122928:;
        slot::free_(n16, fr, x1, nd, 0x122930u);
        r_f0 = x1;
        return -1;
    }
    slot::free_(0, fr, xd, nd, 0x122650u);
    slot::free_(0, fr, x1, nd, 0x122658u);
    r_f0 = x1;
    return -10;
}

// sceNetcnfifAddEntry (0x1229b0)
int32_t sceNetcnfifAddEntry(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    g::i32_00167f08 = n2;
    tick(8);
    lib::strcpy(1474576, n3);
    g::i32_00167f04 = g::i32_00135958;
    tick(8);
    float x1{};
    const int32_t n4 = sce_call_rpc(1474240, 1474304, 3, fr, x1);
    r_f0 = x1;
    return n4;
}

// sceNetcnfifEditEntry (0x122a38)
int32_t sceNetcnfifEditEntry(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    g::i32_00167f08 = n2;
    tick(8);
    lib::strcpy(1474576, n3);
    tick(8);
    lib::strcpy(1474832, n4);
    g::i32_00167f04 = g::i32_00135958;
    tick(8);
    float x1{};
    const int32_t n5 = sce_call_rpc(1474240, 1474304, 4, fr, x1);
    r_f0 = x1;
    return n5;
}

// sceNetcnfifDeleteEntry (0x122ad8)
int32_t sceNetcnfifDeleteEntry(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    g::i32_00167f08 = n2;
    tick(8);
    lib::strcpy(1474576, n3);
    tick(8);
    float x1{};
    const int32_t n4 = sce_call_rpc(1474240, 1474304, 5, fr, x1);
    r_f0 = x1;
    return n4;
}

// sceNetcnfifSetLatestEntry (0x122b58)
int32_t sceNetcnfifSetLatestEntry(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    g::i32_00167f08 = n2;
    tick(8);
    lib::strcpy(1474576, n3);
    tick(8);
    float x1{};
    const int32_t n4 = sce_call_rpc(1474240, 1474304, 6, fr, x1);
    r_f0 = x1;
    return n4;
}

// sceNetcnfifDeleteAll (0x122bd8)
int32_t sceNetcnfifDeleteAll(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    tick(8);
    float x1{};
    const int32_t n2 = sce_call_rpc(1474240, 1474304, 7, fr, x1);
    r_f0 = x1;
    return n2;
}

// sceNetcnfifCheckCapacity (0x122c30)
int32_t sceNetcnfifCheckCapacity(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    tick(8);
    float x1{};
    const int32_t n2 = sce_call_rpc(1474240, 1474304, 8, fr, x1);
    r_f0 = x1;
    return n2;
}

// sceNetcnfifCheckAdditionalAT (0x122c88)
int32_t sceNetcnfifCheckAdditionalAT(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    tick(8);
    float x1{};
    const int32_t n2 = sce_call_rpc(1474240, 1474304, 9, fr, x1);
    r_f0 = x1;
    return n2;
}

// sceNetcnfifCheckSpecialProvider (0x122ce0)
int32_t sceNetcnfifCheckSpecialProvider(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    lib::strcpy(1474320, n1);
    g::i32_00167f08 = n2;
    tick(8);
    lib::strcpy(1474576, n3);
    g::i32_00167f04 = g::i32_00135958;
    tick(8);
    float x1{};
    const int32_t n4 = sce_call_rpc(1474240, 1474304, 10, fr, x1);
    r_f0 = x1;
    return n4;
}

// sceNetcnfifGetAddr (0x122d68)
void sceNetcnfifGetAddr(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    float xd{};
    sce_call_rpc(1474240, 1474304, 100, fr, xd);
}

// sceNetcnfifAllocWorkarea (0x122da0)
void sceNetcnfifAllocWorkarea(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    sceNetcnfifInit(fr);
    g::i32_00167f00 = n1;
    tick(8);
    float xd{};
    sce_call_rpc(1474240, 1474304, 101, fr, xd);
}

// sceNetcnfifFreeWorkarea (0x122de0)
int32_t sceNetcnfifFreeWorkarea(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    sceNetcnfifInit(fr);
    tick(8);
    float x1{};
    const int32_t n1 = sce_call_rpc(1474240, 1474304, 102, fr, x1);
    r_f0 = x1;
    return n1;
}

// sceNetcnfifSetEnv (0x122e18)
void sceNetcnfifSetEnv(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    sceNetcnfifInit(fr);
    const int32_t n2 = g::i32_00135958;
    g::i32_00167f08 = n1;
    g::i32_00167f04 = n2;
    tick(8);
    float xd{};
    sce_call_rpc(1474240, 1474304, 103, fr, xd);
}

// sceNetcnfifTerm (0x122e68)
int32_t sceNetcnfifTerm(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd{};
    const int32_t n1 = sceNetcnfifFreeWorkarea(fr, xd);
    tick(8);
    sce_sync(0, fr);
    g::i32_0013595c = 0;
    return n1;
}

// sub_00122EA8 (0x122ea8)
gptr<S0821> sub_00122EA8(uint32_t n1, gptr<S0821> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n7{};
    float xd{};
    if (n1 == 13)
    {
        const int32_t n2 = p1->i32_0004;
        const int32_t n3 = g::i32_00169f08;
        const int32_t n4 = p1->i32_0000;
        const int32_t n5 = p1->i32_000c;
        const int32_t n6 = p1->i32_0010;
        if (n3 == 0)
            n7 = -1;
        else
            n7 = slot::dyn(n3, n4, (uint32_t)p1 + 20, (uint32_t)p1 + (n2 + 20), (uint32_t)p1 + 4, n5, n6, -1, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x122f54u);
    }
    else if (n1 >= 14u)
    {
        if (n1 != 14)
        {
            p1->i32_0000 = -1;
            return p1;
        }
        const int32_t n8 = g::i32_00169f0c;
        const int32_t n9 = p1->i32_0000;
        if (n8 == 0)
            n7 = -1;
        else
            n7 = slot::dyn(n8, n9, p1, 0, 0, 0, 0, -1, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x122f70u);
    }
    else
    {
        if (n1 != 12)
        {
            p1->i32_0000 = -1;
            return p1;
        }
        const int32_t n10 = p1->i32_0008;
        const int32_t n11 = g::i32_00169f04;
        const int32_t n12 = p1->i32_0000;
        const int32_t n13 = p1->i32_0004;
        if (n11 == 0)
            n7 = -1;
        else
            n7 = slot::dyn(n11, (uint32_t)p1 + 16, (uint32_t)p1 + (n10 + 16), n12, n13, (uint32_t)p1 + 4, 0, -1, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x122f1cu);
    }
    p1->i32_0000 = n7;
    return p1;
}

// sub_00122F90 (0x122f90)
int32_t sub_00122F90(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::sceSifInitRpc(fr, xd, nd, 0x122fa4u);
    const int32_t n1 = slot::GetThreadId(fr, xd, nd, 0x122fb0u);
    slot::sceSifSetRpcQueue(1482584, n1, slot::reg(6), slot::reg(7), fr, xd, nd, 0x122fbcu);
    slot::sceSifRegisterRpc(1482512, -2147479295, g::a_00122ea8, 1478400, fr, xd, nd, 0x122fecu);
    float x1{};
    const int32_t n2 = slot::sceSifRpcLoop(sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// sce_create_callback_thread (0x123000)
int32_t sce_create_callback_thread(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    at<int32_t>(fr + 4) = g::a_00122f90;
    at<int32_t>(fr + 8) = n1;
    at<int32_t>(fr + 12) = n2;
    at<int32_t>(fr + 20) = n3;
    at<int32_t>(fr + 16) = 1318256;
    at<int32_t>(fr + 32) = g::a_00138dd0;
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::CreateThread(fr, fr, x1, nd, 0x123048u);
    if (n4 <= 0)
    {
        r_f0 = x1;
        return -1;
    }
    const uint64_t w1 = at<un64>(p1 + 8);
    at<un64>(g::a_00169f00) = at<un64>(p1);
    at<un64>(g::a_00169f08) = w1;
    const int32_t n5 = slot::StartThread(n4, 0, fr, x1, nd, 0x123088u);
    if (n5 >= 0)
    {
        r_f0 = x1;
        return n4;
    }
    slot::DeleteThread(n4, fr, x1, nd, 0x123098u);
    r_f0 = x1;
    return -1;
}

// sce_delete_callback_thread (0x1230b0)
float sce_delete_callback_thread(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::sceSifRemoveRpc(1482512, 1482584, n2, n3, fr, xd, nd, 0x1230dcu);
    slot::sceSifRemoveRpcQueue(1482584, slot::reg(5), slot::reg(6), slot::reg(7), fr, xd, nd, 0x1230e4u);
    slot::TerminateThread(n1, fr, xd, nd, 0x1230ecu);
    float x1{};
    slot::DeleteThread(n1, sp, x1, nd, 0x0u);
    return x1;
}

// sceNetcnfifSendIOP (0x123108)
int32_t sceNetcnfifSendIOP(int32_t n1, int32_t n2, uint32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = n3 & 0xffffffc0u;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = (n3 & 0x3fu) == 0 ? n4 : n4 + 64;
    at<int32_t>(fr + 12) = 0;
    lib::SyncDCache();
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::sceSifSetDma(fr, 1, fr, xd, nd, 0x12314cu);
    return n5;
}

// sub_001231A8 (0x1231a8)
int32_t sub_001231A8(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (g::i32_00135960 >= 0)
        return -1;
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 20) = g::a_00138df0;
    at<int32_t>(fr + 8) = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::CreateSema(fr, fr, xd, nd, 0x1231e4u);
    g::i32_00135960 = n2;
    if (g::i32_00135960 < 0)
        return -1;
    return g::i32_00135960;
}

// sub_00123208 (0x123208)
float sub_00123208(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = lib::DIntr();
    const int32_t n2 = g::i32_00135960;
    g::i32_00135960 = -1;
    if (n1 != 0)
    {
        tick(8);
        lib::EIntr();
    }
    if (n2 < 0)
        return 0.0f;
    uint32_t nd{};
    float x1{};
    slot::DeleteSema(n2, fr, x1, nd, 0x123248u);
    return x1;
}

// sce_call_rpc (0x123260)
int32_t sce_call_rpc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    tick(8);
    int32_t n4 = sub_001231A8(fr);
    uint32_t nd{};
    float x1{};
    if (n4 >= 0)
    {
        at<int32_t>(fr) = n4;
        n4 = slot::sceSifCallRpc(n1, n3, 1, n2, 4096, n2, 4096, g::a_00123180, fr, x1, nd, 0x1232d4u);
        r_f0 = x1;
        return n4;
    }
    slot::scePrintf_n2(g::a_00138e08, n3, fr, x1, nd, 0x1232a4u);
    r_f0 = x1;
    return n4;
}

// sce_sync (0x1232f0)
int32_t sce_sync(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2{};
    if (g::i32_00135960 >= 0)
    {
        uint32_t nd{};
        float xd{};
        if (n1 == 0)
        {
            slot::WaitSema(g::i32_00135960, fr, xd, nd, 0x123338u);
            tick(8);
            sub_00123208(fr);
            n2 = 0;
        }
        else
        {
            if (n1 != 1)
                return -101;
            const int32_t n3 = slot::PollSema(g::i32_00135960, fr, xd, nd, 0x123354u);
            if (n3 == -1)
                n2 = 1;
            else
            {
                tick(8);
                sub_00123208(fr);
                n2 = 0;
            }
        }
    }
    else
        n2 = -1;
    return n2;
}

// __moddi3 (0x123a18)
uint64_t __moddi3(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n11{}, n14{}, n15{}, n19{}, n21{}, n22{}, n28{}, n29{}, n30{}, n34{}, n35{}, n39{}, n40{}, n41{}, n46{}, n51{}, n54{}, n59{}, n60{}, n61{}, n68{}, n69{}, n76{};
    uint64_t w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{};
    uint32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n16{}, n17{}, n18{}, n20{}, n23{}, n24{}, n25{}, n26{}, n27{}, n31{}, n32{}, n33{}, n36{}, n37{}, n38{}, n42{}, n43{}, n44{}, n45{}, n47{}, n48{}, n49{}, n50{}, n52{}, n53{}, n55{}, n56{}, n57{}, n58{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n77{};
    n1 = (uint32_t)((uint64_t)((int64_t)w1 >> 32));
    n2 = n1;
    if (n2 >= 0)
    {
        n3 = (uint32_t)w1;
        n4 = 0;
    }
    else
    {
        w7 = w3 & 0xffffffff00000000ull | (uint64_t)(uint32_t)(0 - (int32_t)w1);
        w8 = w7 & 0xffffffffull | sx64(0 - n2 - (int32_t)((int32_t)w7 != 0)) << 32;
        n3 = (uint32_t)w8;
        n1 = (uint32_t)((uint64_t)((int64_t)w8 >> 32));
        n4 = -1;
    }
    w9 = (uint64_t)((int64_t)w2 >> 32);
    if ((int64_t)w9 < 0)
    {
        w10 = w4 & 0xffffffff00000000ull | (uint64_t)(uint32_t)(0 - (int32_t)w2);
        w2 = w10 & 0xffffffffull | sx64(0 - (uint32_t)w9 - (int32_t)((int32_t)w10 != 0)) << 32;
    }
    w11 = (uint64_t)((int64_t)w2 >> 32);
    if (w11 != 0ull)
    {
        if (sx64(n1) < w11)
        {
            at<uint64_t>(fr) = (w5 & 0xffffffff00000000ull | (uint64_t)(uint32_t)n3) & 0xffffffffull | sx64(n1) << 32;
            goto L_12403c;
        }
        if (0xffffull < w11)
            n5 = 0xffffffull < w11 ? 24 : 16;
        else
            n5 = w11 < 0x100ull ? 0 : 8;
        n6 = 32 - (at<uint8_t>(((uint32_t)w11 >> (n5 & 0x1fu)) + 1281848) + n5);
        n7 = 32 - n6;
        if (n6 != 0)
        {
            n8 = n3 << (n6 & 0x1fu);
            n9 = (uint32_t)w11 << (n6 & 0x1fu) | (uint32_t)(int32_t)w2 >> (n7 & 0x1fu);
            n10 = (uint32_t)n1 >> (n7 & 0x1fu);
            n11 = (int32_t)w2 << (n6 & 0x1fu);
            n12 = n1 << (n6 & 0x1fu) | (uint32_t)n3 >> (n7 & 0x1fu);
            n13 = n9 >> 16;
            n14 = udiv(n10, n13);
            n15 = (uint16_t)n9;
            if (n13 == 0)
                trap(0x123ef0u);
            n16 = n14 * n15;
            n17 = urem(n10, n13) << 16 | n12 >> 16;
            if (n17 >= n16)
            {
                n18 = n17 - n16;
                n19 = n14;
            }
            else
            {
                n20 = n17 + n9;
                n19 = n14 - 1;
                if (n20 < n9)
                    n21 = n20;
                else
                {
                    if (n20 >= n16)
                    {
                        n18 = n20 - n16;
                        goto L_123f44;
                    }
                    n21 = n20 + n9;
                    n19 = n14 - 2;
                }
                n18 = n21 - n16;
            }
L_123f44:;
            if (n13 == 0)
                trap(0x123f48u);
            n22 = udiv(n18, n13);
            n23 = n22 * n15;
            n24 = urem(n18, n13) << 16 | (uint16_t)n12;
            if (n24 >= n23)
            {
                n25 = n22;
                n26 = n24 - n23;
            }
            else
            {
                n27 = n24 + n9;
                n28 = n22 - 1;
                if (n27 < n9)
                    n29 = n27;
                else
                {
                    if (n27 >= n23)
                    {
                        n25 = n28;
                        n26 = n27 - n23;
                        goto L_123fa0;
                    }
                    n29 = n27 + n9;
                    n28 = n22 - 2;
                }
                n25 = n28;
                n26 = n29 - n23;
            }
L_123fa0:;
            n30 = n19 << 16 | n25;
            n31 = n30 * n11;
            n32 = umulhi((uint32_t)n30, (uint32_t)n11);
            if (n26 < n32)
                n33 = n31 - n11;
            else
            {
                if (n32 != n26)
                {
                    n34 = n31;
                    n35 = n32;
                    goto L_123fe8;
                }
                if (n8 >= n31)
                {
                    n34 = n31;
                    n35 = n32;
                    goto L_123fe8;
                }
                n33 = n31 - n11;
            }
            n34 = n33;
            n35 = n32 - n9 - (int32_t)(n31 < n33);
L_123fe8:;
            n36 = n8 - n34;
            if (fr == 0)
                goto L_12403c;
            n37 = n26 - n35 - (int32_t)(n8 < n36);
            w12 = (w5 & 0xffffffff00000000ull | (uint64_t)(n37 << (n7 & 0x1fu) | n36 >> (n6 & 0x1fu))) & 0xffffffffull | sx64(n37 >> (n6 & 0x1fu)) << 32;
        }
        else
        {
            if (w11 < sx64(n1))
                n38 = n3 - (int32_t)w2;
            else
            {
                if ((uint32_t)n3 < (uint32_t)(int32_t)w2)
                {
                    n39 = n3;
                    n40 = n1;
                    goto L_123e80;
                }
                n38 = n3 - (int32_t)w2;
            }
            n39 = n38;
            n40 = n1 - (uint32_t)w11 - (int32_t)((uint32_t)n3 < n38);
L_123e80:;
            if (fr == 0)
                goto L_12403c;
            w12 = (w5 & 0xffffffff00000000ull | (uint64_t)(uint32_t)n39) & 0xffffffffull | sx64(n40) << 32;
        }
    }
    else
    {
        if ((uint32_t)n1 >= (uint32_t)(int32_t)w2)
        {
            if ((int32_t)w2 != 0)
            {
                n41 = (int32_t)((uint32_t)65535 < (uint32_t)(int32_t)w2);
                n42 = (int32_t)w2;
            }
            else
            {
                if ((int32_t)w2 == 0)
                    trap(0x123b98u);
                n42 = udiv((uint32_t)1, (uint32_t)w11);
                n41 = (int32_t)((uint32_t)65535 < n42);
            }
            if (n41 != 0)
                n43 = (uint32_t)16777215 < n42 ? 24 : 16;
            else
                n43 = n42 < 256u ? 0 : 8;
            n44 = 32 - (at<uint8_t>((n42 >> (n43 & 0x1fu)) + 1281848) + n43);
            n45 = 32 - n44;
            if (n44 != 0)
            {
                n46 = n3 << (n44 & 0x1fu);
                n47 = (uint32_t)n1 >> (n45 & 0x1fu);
                n48 = n1 << (n44 & 0x1fu) | (uint32_t)n3 >> (n45 & 0x1fu);
                n49 = n42 << (n44 & 0x1fu);
                n50 = n49 >> 16;
                n51 = (uint16_t)n49;
                if (n50 == 0)
                    trap(0x123c40u);
                n52 = udiv(n47, n50) * n51;
                n53 = urem(n47, n50) << 16 | n48 >> 16;
                if (n53 >= n52)
                    n54 = n53;
                else
                {
                    n55 = n53 + n49;
                    if (n55 < n49)
                    {
                        n56 = n55 - n52;
                        goto L_123c8c;
                    }
                    n54 = n55 < n52 ? n55 + n49 : n55;
                }
                n56 = n54 - n52;
L_123c8c:;
                if (n50 == 0)
                    trap(0x123c98u);
                n57 = udiv(n56, n50) * n51;
                n58 = urem(n56, n50) << 16 | (uint16_t)n48;
                if (n58 >= n57)
                {
                    n59 = n50;
                    n60 = n58 - n57;
                    n61 = n49;
                }
                else
                {
                    n62 = n58 + n49;
                    if (n62 < n49)
                    {
                        n59 = n50;
                        n60 = n62 - n57;
                        n61 = n49;
                    }
                    else
                    {
                        n59 = n50;
                        n60 = (n62 < n57 ? n62 + n49 : n62) - n57;
                        n61 = n49;
                    }
                }
            }
            else
            {
                n59 = n42 >> 16;
                n51 = (uint16_t)n42;
                n60 = n1 - n42;
                n46 = n3;
                n61 = n42;
            }
            n63 = n60;
            n64 = n59;
            n65 = n46;
            n66 = n61;
        }
        else
        {
            if ((uint32_t)65535 < (uint32_t)(int32_t)w2)
                n67 = (uint32_t)16777215 < (uint32_t)(int32_t)w2 ? 24 : 16;
            else
                n67 = (uint32_t)(int32_t)w2 < 256u ? 0 : 8;
            n44 = 32 - (at<uint8_t>(((uint32_t)(int32_t)w2 >> (n67 & 0x1fu)) + 1281848) + n67);
            if (n44 == 0)
            {
                n66 = (int32_t)w2;
                n68 = n1;
                n69 = n3;
            }
            else
            {
                n66 = (int32_t)w2 << (n44 & 0x1fu);
                n68 = n1 << (n44 & 0x1fu) | (uint32_t)n3 >> (32 - n44 & 0x1fu);
                n69 = n3 << (n44 & 0x1fu);
            }
            n63 = n68;
            n64 = n66 >> 16;
            n65 = n69;
            n51 = (uint16_t)n66;
        }
        if (n64 == 0)
            trap(0x123cf4u);
        n70 = udiv(n63, n64) * n51;
        n71 = urem(n63, n64) << 16 | n65 >> 16;
        if (n71 >= n70)
            n72 = n71 - n70;
        else
        {
            n73 = n71 + n66;
            if (n73 < n66)
                n72 = n73 - n70;
            else
                n72 = (n73 < n70 ? n73 + n66 : n73) - n70;
        }
        if (n64 == 0)
            trap(0x123d48u);
        n74 = udiv(n72, n64) * n51;
        n75 = urem(n72, n64) << 16 | (uint16_t)n65;
        if (n75 >= n74)
            n76 = n75;
        else
        {
            n77 = n75 + n66;
            if (n77 < n66)
                n76 = n77;
            else
                n76 = n77 < n74 ? n77 + n66 : n77;
        }
        if (fr == 0)
            goto L_12403c;
        w12 = (w5 & 0xffffffff00000000ull | (uint64_t)(n76 - n74 >> (n44 & 0x1fu))) & 0xffffffffull;
    }
    at<uint64_t>(fr) = w12;
L_12403c:;
    w13 = at<uint64_t>(fr);
    if (n4 == 0)
        return at<uint64_t>(fr);
    w14 = w6 & 0xffffffff00000000ull | (uint64_t)(uint32_t)(0 - (int32_t)w13);
    at<uint64_t>(fr) = w14 & 0xffffffffull | sx64(0 - (uint32_t)((uint64_t)((int64_t)w13 >> 32)) - (int32_t)((int32_t)w14 != 0)) << 32;
    return at<uint64_t>(fr);
}

// __udivdi3 (0x1240a8)
uint64_t __udivdi3(uint64_t w1, uint64_t w2, uint64_t w3)
{
    uint64_t w4{}, w5{};
    uint32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n11{}, n12{}, n13{}, n15{}, n18{}, n19{}, n21{}, n22{}, n23{}, n25{}, n27{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n39{}, n40{}, n42{}, n44{}, n46{}, n47{}, n49{}, n50{}, n51{}, n53{}, n54{}, n56{}, n57{}, n58{}, n60{}, n63{}, n64{}, n65{}, n66{}, n67{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n77{}, n78{}, n79{}, n81{}, n84{}, n85{}, n86{}, n87{}, n88{};
    int32_t n4{}, n9{}, n10{}, n14{}, n16{}, n17{}, n20{}, n24{}, n26{}, n28{}, n29{}, n37{}, n38{}, n41{}, n43{}, n45{}, n48{}, n52{}, n55{}, n59{}, n61{}, n62{}, n68{}, n75{}, n76{}, n80{}, n82{}, n83{}, n89{};
    w4 = (uint64_t)((int64_t)w2 >> 32);
    w5 = (uint64_t)((int64_t)w1 >> 32);
    if (w4 != 0ull)
    {
        if (w5 >= w4)
        {
            if (0xffffull < w4)
                n1 = 0xffffffull < w4 ? 24 : 16;
            else
                n1 = w4 < 0x100ull ? 0 : 8;
            n2 = 32 - (at<uint8_t>(((uint32_t)w4 >> (n1 & 0x1fu)) + 1282104) + n1);
            n3 = 32 - n2;
            if (n2 != 0)
            {
                n4 = (int32_t)w2 << (n2 & 0x1fu);
                n5 = (uint32_t)w4 << (n2 & 0x1fu) | (uint32_t)(int32_t)w2 >> (n3 & 0x1fu);
                n6 = (uint32_t)w5 >> (n3 & 0x1fu);
                n7 = (uint32_t)w5 << (n2 & 0x1fu) | (uint32_t)(int32_t)w1 >> (n3 & 0x1fu);
                n8 = n5 >> 16;
                n9 = udiv(n6, n8);
                n10 = (uint16_t)n5;
                if (n8 == 0)
                    trap(0x124508u);
                n11 = n9 * n10;
                n12 = urem(n6, n8) << 16 | n7 >> 16;
                if (n12 >= n11)
                {
                    n13 = n12 - n11;
                    n14 = n9;
                }
                else
                {
                    n15 = n12 + n5;
                    n14 = n9 - 1;
                    if (n15 < n5)
                        n16 = n15;
                    else
                    {
                        if (n15 >= n11)
                        {
                            n13 = n15 - n11;
                            goto L_12455c;
                        }
                        n16 = n15 + n5;
                        n14 = n9 - 2;
                    }
                    n13 = n16 - n11;
                }
L_12455c:;
                if (n8 == 0)
                    trap(0x124560u);
                n17 = udiv(n13, n8);
                n18 = n17 * n10;
                n19 = urem(n13, n8) << 16 | (uint16_t)n7;
                if (n19 >= n18)
                {
                    n20 = n19;
                    n21 = n14 << 16;
                    n22 = n17;
                }
                else
                {
                    n23 = n19 + n5;
                    n24 = n17 - 1;
                    if (n23 < n5)
                        n20 = n23;
                    else
                    {
                        if (n23 >= n18)
                        {
                            n20 = n23;
                            n21 = n14 << 16;
                            n22 = n24;
                            goto L_1245b8;
                        }
                        n20 = n23 + n5;
                        n24 = n17 - 2;
                    }
                    n21 = n14 << 16;
                    n22 = n24;
                }
L_1245b8:;
                n25 = n20 - n18;
                n26 = n21 | n22;
                n27 = umulhi((uint32_t)n26, (uint32_t)n4);
                if (n25 < n27)
                    n26 -= 1;
                else
                {
                    if (n27 != n25 || (uint32_t)((int32_t)w1 << (n2 & 0x1fu)) >= (uint32_t)(n26 * n4))
                    {
                        n28 = 0;
                        return (w3 & 0xffffffff00000000ull | (uint64_t)(uint32_t)n26) & 0xffffffffull | sx64(n28) << 32;
                    }
                    n26 -= 1;
                }
            }
            else if (w4 < w5)
                n26 = 1;
            else
                n26 = (uint32_t)(int32_t)w1 < (uint32_t)(int32_t)w2 ? 0 : 1;
        }
        else
            n26 = 0;
    }
    else
    {
        if (w5 >= sx64((int32_t)w2))
        {
            if ((int32_t)w2 != 0)
            {
                n29 = (int32_t)((uint32_t)65535 < (uint32_t)(int32_t)w2);
                n30 = (int32_t)w2;
            }
            else
            {
                if ((int32_t)w2 == 0)
                    trap(0x124218u);
                n30 = udiv((uint32_t)1, (uint32_t)w4);
                n29 = (int32_t)((uint32_t)65535 < n30);
            }
            if (n29 != 0)
                n31 = (uint32_t)16777215 < n30 ? 24 : 16;
            else
                n31 = n30 < 256u ? 0 : 8;
            n32 = 32 - (at<uint8_t>((n30 >> (n31 & 0x1fu)) + 1282104) + n31);
            n33 = 32 - n32;
            if (n32 != 0)
            {
                n34 = (uint32_t)w5 >> (n33 & 0x1fu);
                n35 = (uint32_t)w5 << (n32 & 0x1fu) | (uint32_t)(int32_t)w1 >> (n33 & 0x1fu);
                n30 = n30 << (n32 & 0x1fu);
                n36 = n30 >> 16;
                n37 = udiv(n34, n36);
                n38 = (uint16_t)n30;
                if (n36 == 0)
                    trap(0x1242c8u);
                n39 = n37 * n38;
                n40 = urem(n34, n36) << 16 | n35 >> 16;
                if (n40 >= n39)
                    n41 = n40;
                else
                {
                    n42 = n40 + n30;
                    n43 = n37 - 1;
                    if (n42 < n30)
                    {
                        n41 = n42;
                        n37 = n43;
                    }
                    else
                    {
                        if (n42 >= n39)
                        {
                            n44 = n42 - n39;
                            goto L_12431c;
                        }
                        n41 = n42 + n30;
                        n37 -= 2;
                    }
                }
                n44 = n41 - n39;
                n43 = n37;
L_12431c:;
                if (n36 == 0)
                    trap(0x124320u);
                n45 = udiv(n44, n36);
                n46 = n45 * n38;
                n47 = urem(n44, n36) << 16 | (uint16_t)n35;
                if (n47 >= n46)
                {
                    n48 = n47;
                    n49 = n43 << 16;
                    n50 = n45;
                }
                else
                {
                    n51 = n47 + n30;
                    n52 = n45 - 1;
                    if (n51 < n30)
                        n48 = n51;
                    else
                    {
                        if (n51 >= n46)
                        {
                            n48 = n51;
                            n49 = n43 << 16;
                            n50 = n52;
                            goto L_124378;
                        }
                        n48 = n51 + n30;
                        n52 = n45 - 2;
                    }
                    n49 = n43 << 16;
                    n50 = n52;
                }
L_124378:;
                n53 = n48 - n46;
                n54 = (int32_t)w1 << (n32 & 0x1fu);
                n28 = n49 | n50;
            }
            else
            {
                n36 = n30 >> 16;
                n38 = (uint16_t)n30;
                n53 = (uint32_t)w5 - n30;
                n54 = (int32_t)w1;
                n28 = 1;
            }
            n55 = udiv(n53, n36);
            if (n36 == 0)
                trap(0x124394u);
            n56 = n55 * n38;
            n57 = urem(n53, n36) << 16 | n54 >> 16;
            if (n57 >= n56)
            {
                n58 = n57 - n56;
                n59 = n55;
            }
            else
            {
                n60 = n57 + n30;
                n59 = n55 - 1;
                if (n60 < n30)
                    n61 = n60;
                else
                {
                    if (n60 >= n56)
                    {
                        n58 = n60 - n56;
                        goto L_1243e4;
                    }
                    n61 = n60 + n30;
                    n59 = n55 - 2;
                }
                n58 = n61 - n56;
            }
L_1243e4:;
            if (n36 == 0)
                trap(0x1243e8u);
            n62 = udiv(n58, n36);
            n63 = n62 * n38;
            n64 = urem(n58, n36) << 16 | (uint16_t)n54;
            if (n64 >= n63)
            {
                n65 = n59 << 16;
                n66 = n62;
            }
            else
            {
                n67 = n64 + n30;
                n68 = n62 - 1;
                if (n67 >= n30)
                    n68 = n67 < n63 ? n62 - 2 : n68;
                n65 = n59 << 16;
                n66 = n68;
            }
            n26 = n65 | n66;
            return (w3 & 0xffffffff00000000ull | (uint64_t)(uint32_t)n26) & 0xffffffffull | sx64(n28) << 32;
        }
        if ((uint32_t)65535 < (uint32_t)(int32_t)w2)
            n69 = (uint32_t)16777215 < (uint32_t)(int32_t)w2 ? 24 : 16;
        else
            n69 = (uint32_t)(int32_t)w2 < 256u ? 0 : 8;
        n70 = 32 - (at<uint8_t>(((uint32_t)(int32_t)w2 >> (n69 & 0x1fu)) + 1282104) + n69);
        if (n70 == 0)
        {
            n71 = (int32_t)w2;
            n72 = (uint32_t)w5;
            n73 = (int32_t)w1;
        }
        else
        {
            n71 = (int32_t)w2 << (n70 & 0x1fu);
            n72 = (uint32_t)w5 << (n70 & 0x1fu) | (uint32_t)(int32_t)w1 >> (32 - n70 & 0x1fu);
            n73 = (int32_t)w1 << (n70 & 0x1fu);
        }
        n74 = n71 >> 16;
        n75 = (uint16_t)n71;
        n76 = udiv(n72, n74);
        if (n74 == 0)
            trap(0x124150u);
        n77 = n76 * n75;
        n78 = urem(n72, n74) << 16 | n73 >> 16;
        if (n78 >= n77)
        {
            n79 = n78 - n77;
            n80 = n76;
        }
        else
        {
            n81 = n78 + n71;
            n80 = n76 - 1;
            if (n81 < n71)
                n82 = n81;
            else
            {
                if (n81 >= n77)
                {
                    n79 = n81 - n77;
                    goto L_1241a4;
                }
                n82 = n81 + n71;
                n80 = n76 - 2;
            }
            n79 = n82 - n77;
        }
L_1241a4:;
        if (n74 == 0)
            trap(0x1241a8u);
        n83 = udiv(n79, n74);
        n84 = n83 * n75;
        n85 = urem(n79, n74) << 16 | (uint16_t)n73;
        if (n85 >= n84)
        {
            n86 = n80 << 16;
            n87 = n83;
        }
        else
        {
            n88 = n85 + n71;
            n89 = n83 - 1;
            if (n88 >= n71)
                n89 = n88 < n84 ? n83 - 2 : n89;
            n86 = n80 << 16;
            n87 = n89;
        }
        n26 = n86 | n87;
    }
    n28 = 0;
    return (w3 & 0xffffffff00000000ull | (uint64_t)(uint32_t)n26) & 0xffffffffull | sx64(n28) << 32;
}

// __umoddi3 (0x124628)
uint64_t __umoddi3(uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint64_t w4{}, w5{}, w6{};
    uint32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n12{}, n13{}, n14{}, n16{}, n19{}, n20{}, n21{}, n22{}, n23{}, n27{}, n28{}, n29{}, n32{}, n33{}, n34{}, n37{}, n38{}, n39{}, n40{}, n42{}, n43{}, n44{}, n45{}, n47{}, n48{}, n50{}, n51{}, n52{}, n53{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n72{};
    int32_t n7{}, n10{}, n11{}, n15{}, n17{}, n18{}, n24{}, n25{}, n26{}, n30{}, n31{}, n35{}, n36{}, n41{}, n46{}, n49{}, n54{}, n55{}, n56{}, n63{}, n64{}, n71{};
    w4 = (uint64_t)((int64_t)w2 >> 32);
    w5 = (uint64_t)((int64_t)w1 >> 32);
    if (w4 != 0ull)
    {
        if (w5 < w4)
        {
            at<uint64_t>(fr) = (w3 & 0xffffffff00000000ull | (uint64_t)(uint32_t)(int32_t)w1) & 0xffffffffull | w5 << 32;
            return at<uint64_t>(fr);
        }
        if (0xffffull < w4)
            n1 = 0xffffffull < w4 ? 24 : 16;
        else
            n1 = w4 < 0x100ull ? 0 : 8;
        n2 = 32 - (at<uint8_t>(((uint32_t)w4 >> (n1 & 0x1fu)) + 1282360) + n1);
        n3 = 32 - n2;
        if (n2 != 0)
        {
            n4 = (int32_t)w1 << (n2 & 0x1fu);
            n5 = (uint32_t)w4 << (n2 & 0x1fu) | (uint32_t)(int32_t)w2 >> (n3 & 0x1fu);
            n6 = (uint32_t)w5 >> (n3 & 0x1fu);
            n7 = (int32_t)w2 << (n2 & 0x1fu);
            n8 = (uint32_t)w5 << (n2 & 0x1fu) | (uint32_t)(int32_t)w1 >> (n3 & 0x1fu);
            n9 = n5 >> 16;
            n10 = udiv(n6, n9);
            n11 = (uint16_t)n5;
            if (n9 == 0)
                trap(0x124a38u);
            n12 = n10 * n11;
            n13 = urem(n6, n9) << 16 | n8 >> 16;
            if (n13 >= n12)
            {
                n14 = n13 - n12;
                n15 = n10;
            }
            else
            {
                n16 = n13 + n5;
                n15 = n10 - 1;
                if (n16 < n5)
                    n17 = n16;
                else
                {
                    if (n16 >= n12)
                    {
                        n14 = n16 - n12;
                        goto L_124a8c;
                    }
                    n17 = n16 + n5;
                    n15 = n10 - 2;
                }
                n14 = n17 - n12;
            }
L_124a8c:;
            if (n9 == 0)
                trap(0x124a90u);
            n18 = udiv(n14, n9);
            n19 = n18 * n11;
            n20 = urem(n14, n9) << 16 | (uint16_t)n8;
            if (n20 >= n19)
            {
                n21 = n18;
                n22 = n20 - n19;
            }
            else
            {
                n23 = n20 + n5;
                n24 = n18 - 1;
                if (n23 < n5)
                    n25 = n23;
                else
                {
                    if (n23 >= n19)
                    {
                        n21 = n24;
                        n22 = n23 - n19;
                        goto L_124ae8;
                    }
                    n25 = n23 + n5;
                    n24 = n18 - 2;
                }
                n21 = n24;
                n22 = n25 - n19;
            }
L_124ae8:;
            n26 = n15 << 16 | n21;
            n27 = n26 * n7;
            n28 = umulhi((uint32_t)n26, (uint32_t)n7);
            if (n22 < n28)
                n29 = n27 - n7;
            else
            {
                if (n28 != n22)
                {
                    n30 = n27;
                    n31 = n28;
                    goto L_124b30;
                }
                if (n4 >= n27)
                {
                    n30 = n27;
                    n31 = n28;
                    goto L_124b30;
                }
                n29 = n27 - n7;
            }
            n30 = n29;
            n31 = n28 - n5 - (int32_t)(n27 < n29);
L_124b30:;
            n32 = n4 - n30;
            if (fr == 0)
                return at<uint64_t>(fr);
            n33 = n22 - n31 - (int32_t)(n4 < n32);
            w6 = (w3 & 0xffffffff00000000ull | (uint64_t)(n33 << (n3 & 0x1fu) | n32 >> (n2 & 0x1fu))) & 0xffffffffull | sx64(n33 >> (n2 & 0x1fu)) << 32;
        }
        else
        {
            if (w4 < w5)
                n34 = (int32_t)w1 - (int32_t)w2;
            else
            {
                if ((uint32_t)(int32_t)w1 < (uint32_t)(int32_t)w2)
                {
                    n35 = (int32_t)w1;
                    goto L_1249c8;
                }
                n34 = (int32_t)w1 - (int32_t)w2;
            }
            n35 = n34;
            w5 = sx64((uint32_t)w5 - (uint32_t)w4 - (int32_t)((uint32_t)(int32_t)w1 < n34));
L_1249c8:;
            if (fr == 0)
                return at<uint64_t>(fr);
            w6 = (w3 & 0xffffffff00000000ull | (uint64_t)(uint32_t)n35) & 0xffffffffull | w5 << 32;
        }
    }
    else
    {
        if (w5 >= sx64((int32_t)w2))
        {
            if ((int32_t)w2 != 0)
            {
                n36 = (int32_t)((uint32_t)65535 < (uint32_t)(int32_t)w2);
                n37 = (int32_t)w2;
            }
            else
            {
                if ((int32_t)w2 == 0)
                    trap(0x1246e0u);
                n37 = udiv((uint32_t)1, (uint32_t)w4);
                n36 = (int32_t)((uint32_t)65535 < n37);
            }
            if (n36 != 0)
                n38 = (uint32_t)16777215 < n37 ? 24 : 16;
            else
                n38 = n37 < 256u ? 0 : 8;
            n39 = 32 - (at<uint8_t>((n37 >> (n38 & 0x1fu)) + 1282360) + n38);
            n40 = 32 - n39;
            if (n39 != 0)
            {
                n41 = (int32_t)w1 << (n39 & 0x1fu);
                n42 = (uint32_t)w5 >> (n40 & 0x1fu);
                n43 = (uint32_t)w5 << (n39 & 0x1fu) | (uint32_t)(int32_t)w1 >> (n40 & 0x1fu);
                n44 = n37 << (n39 & 0x1fu);
                n45 = n44 >> 16;
                n46 = (uint16_t)n44;
                if (n45 == 0)
                    trap(0x124788u);
                n47 = udiv(n42, n45) * n46;
                n48 = urem(n42, n45) << 16 | n43 >> 16;
                if (n48 >= n47)
                    n49 = n48;
                else
                {
                    n50 = n48 + n44;
                    if (n50 < n44)
                    {
                        n51 = n50 - n47;
                        goto L_1247d4;
                    }
                    n49 = n50 < n47 ? n50 + n44 : n50;
                }
                n51 = n49 - n47;
L_1247d4:;
                if (n45 == 0)
                    trap(0x1247e0u);
                n52 = udiv(n51, n45) * n46;
                n53 = urem(n51, n45) << 16 | (uint16_t)n43;
                if (n53 >= n52)
                {
                    n54 = n45;
                    n55 = n53 - n52;
                    n56 = n44;
                }
                else
                {
                    n57 = n53 + n44;
                    if (n57 < n44)
                    {
                        n54 = n45;
                        n55 = n57 - n52;
                        n56 = n44;
                    }
                    else
                    {
                        n54 = n45;
                        n55 = (n57 < n52 ? n57 + n44 : n57) - n52;
                        n56 = n44;
                    }
                }
            }
            else
            {
                n54 = n37 >> 16;
                n46 = (uint16_t)n37;
                n55 = (uint32_t)w5 - n37;
                n41 = (int32_t)w1;
                n56 = n37;
            }
            n58 = n55;
            n59 = n54;
            n60 = n41;
            n61 = n56;
        }
        else
        {
            if ((uint32_t)65535 < (uint32_t)(int32_t)w2)
                n62 = (uint32_t)16777215 < (uint32_t)(int32_t)w2 ? 24 : 16;
            else
                n62 = (uint32_t)(int32_t)w2 < 256u ? 0 : 8;
            n39 = 32 - (at<uint8_t>(((uint32_t)(int32_t)w2 >> (n62 & 0x1fu)) + 1282360) + n62);
            if (n39 == 0)
            {
                n61 = (int32_t)w2;
                n63 = (uint32_t)w5;
                n64 = (int32_t)w1;
            }
            else
            {
                n61 = (int32_t)w2 << (n39 & 0x1fu);
                n63 = (uint32_t)w5 << (n39 & 0x1fu) | (uint32_t)(int32_t)w1 >> (32 - n39 & 0x1fu);
                n64 = (int32_t)w1 << (n39 & 0x1fu);
            }
            n58 = n63;
            n59 = n61 >> 16;
            n60 = n64;
            n46 = (uint16_t)n61;
        }
        if (n59 == 0)
            trap(0x12483cu);
        n65 = udiv(n58, n59) * n46;
        n66 = urem(n58, n59) << 16 | n60 >> 16;
        if (n66 >= n65)
            n67 = n66 - n65;
        else
        {
            n68 = n66 + n61;
            if (n68 < n61)
                n67 = n68 - n65;
            else
                n67 = (n68 < n65 ? n68 + n61 : n68) - n65;
        }
        if (n59 == 0)
            trap(0x124890u);
        n69 = udiv(n67, n59) * n46;
        n70 = urem(n67, n59) << 16 | (uint16_t)n60;
        if (n70 >= n69)
            n71 = n70;
        else
        {
            n72 = n70 + n61;
            if (n72 < n61)
                n71 = n72;
            else
                n71 = n72 < n69 ? n72 + n61 : n72;
        }
        if (fr == 0)
            return at<uint64_t>(fr);
        w6 = (w3 & 0xffffffff00000000ull | (uint64_t)(n71 - n69 >> (n39 & 0x1fu))) & 0xffffffffull;
    }
    at<uint64_t>(fr) = w6;
    return at<uint64_t>(fr);
}

// __fixunsdfdi (0x124c78)
uint64_t __fixunsdfdi(uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (cmp(asdouble(w1), 0.0) < 0)
        return 0ull;
    const int32_t n1 = z2c::dptoul(asbits(asdouble(w1) * 2.3283064365386963e-10), 0, fr);
    const uint64_t w3 = sx64(n1) << 32;
    uint64_t w5{};
    if ((int64_t)w3 < 0)
    {
        const uint64_t w4 = __floatdidf(w3 & 1ull | w3 >> 1);
        w5 = asbits(asdouble(w4) + asdouble(w4));
    }
    else
        w5 = __floatdidf(w3);
    const double d1 = asdouble(w1) - asdouble(w5);
    const uint64_t w6 = asbits(d1);
    uint64_t w2{};
    if (cmp(d1, 0.0) >= 0)
    {
        const int32_t n2 = z2c::dptoul(w6, (uint32_t)w6, fr);
        w2 = w3 + (uint64_t)(uint32_t)n2;
    }
    else
    {
        const int32_t n3 = z2c::dptoul(asbits(0.0 - d1), 0, fr);
        w2 = w3 - (uint64_t)(uint32_t)n3;
    }
    return w2;
}

// __fixunssfdi (0x124d90)
uint64_t __fixunssfdi(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const double d1 = (double)x1;
    if (cmp(d1, 0.0) < 0)
        return 0ull;
    const int32_t n1 = z2c::dptoul(asbits(d1 * 2.3283064365386963e-10), 0, fr);
    const uint64_t w2 = sx64(n1) << 32;
    uint64_t w4{};
    if ((int64_t)w2 < 0)
    {
        const uint64_t w3 = __floatdidf(w2 & 1ull | w2 >> 1);
        w4 = asbits(asdouble(w3) + asdouble(w3));
    }
    else
        w4 = __floatdidf(w2);
    const double d2 = asdouble(asbits(d1)) - asdouble(w4);
    const uint64_t w5 = asbits(d2);
    uint64_t w1{};
    if (cmp(d2, 0.0) >= 0)
    {
        const int32_t n2 = z2c::dptoul(w5, (uint32_t)w5, fr);
        w1 = w2 + (uint64_t)(uint32_t)n2;
    }
    else
    {
        const int32_t n3 = z2c::dptoul(asbits(0.0 - d2), 0, fr);
        w1 = w2 - (uint64_t)(uint32_t)n3;
    }
    return w1;
}

// __do_global_dtors (0x124eb8)
int32_t __do_global_dtors(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    if (at<int32_t>(g::i32_00135964) != 0)
    {
        int32_t n8 = g::i32_00135964;
        for (;;)
        {
            tick(32);
            at<int32_t>(g::a_00135964) = n8 + 4;
            slot::dyn(at<int32_t>(n8), n8, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x124ef4u);
            if (at<int32_t>(at<int32_t>(g::a_00135964)) == 0)
                break;
            n8 = at<int32_t>(g::a_00135964);
        }
    }
    if (g::i32_00135968 != 0)
        return 1245184;
    g::i32_00135968 = 1;
    uint32_t nd{};
    return slot::__deregister_frame_info(g::a_001360e0, g::a_00135968, n2, n3, n4, n5, n6, n7, fr + 16, xd, nd, 0x0u);
}

// __do_global_ctors (0x124f48)
void __do_global_ctors(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd{};
    __register_frame_info(g::a_001360e0, 1482608, fr, xd);
    int32_t n1 = g::i32_001360cc;
    int32_t n2{}, n5{};
    if (n1 != -1)
        n2 = g::a_001360cc;
    else if (g::i32_001360d0 == 0)
    {
        n1 = 0;
        n2 = g::a_001360cc;
    }
    else
    {
        int32_t n3 = 4;
        int32_t n4 = 0;
        for (;;)
        {
            tick(32);
            n2 = n3 + 4;
            n1 = n4 + 1;
            if (at<int32_t>(n2 + g::a_001360cc) == 0)
            {
                n5 = g::a_001360cc;
                break;
            }
            n3 = n2;
            n4 = n1;
        }
    }
    const uint32_t p1 = n1 << 2;
    if (n1 != 0)
    {
        uint32_t p2 = p1 + g::a_001360cc;
        int32_t n6 = n1;
        int32_t n7 = at<int32_t>(p1 + 1269964);
        for (;;)
        {
            tick(32);
            int32_t n10{}, n8{}, n11{}, n12{}, n9{};
            float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
            slot::dyn(n7, n1, n2, n5, n8, n9, n10, n11, n12, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x124fe4u);
            if (n6 - 1 == 0)
                break;
            n6 -= 1;
            n7 = at<int32_t>(p2 - 4);
            p2 -= 4;
        }
    }
    atexit(g::a_00124eb8, fr + 32);
}

// __main (0x125008)
void __main(uint32_t sp)
{
    if (g::i32_00169f88 != 0)
        return;
    g::i32_00169f88 = 1;
    __do_global_ctors(sp);
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::sub_0011BE48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11be48u); e.si(2, nb::sub_0011BE48(e.i(4), e.i(5))); }
void sub_0011BE48_0x11be48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011BE48(m, c, r); }
void lift_d1::sub_0011BF68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11bf68u); e.si(2, nb::sub_0011BF68(e.i(4))); }
void sub_0011BF68_0x11bf68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011BF68(m, c, r); }
void lift_d1::sub_0011BFB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11bfb0u); e.si(2, nb::sub_0011BFB0(e.i(4), e.i(5), e.i(6))); }
void sub_0011BFB0_0x11bfb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011BFB0(m, c, r); }
void lift_d1::_sceMcFatInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c138u); nb::_sceMcFatInit(); }
void _sceMcFatInit_0x11c138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcFatInit(m, c, r); }
void lift_d1::_sceMcFatInit2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c198u); nb::_sceMcFatInit2(e.i(4)); }
void _sceMcFatInit2_0x11c198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcFatInit2(m, c, r); }
void lift_d1::sub_0011C200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c200u); e.si(2, nb::sub_0011C200(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sub_0011C200_0x11c200(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011C200(m, c, r); }
void lift_d1::sub_0011C320(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c320u); e.si(2, nb::sub_0011C320(e.i(4), e.i(29))); }
void sub_0011C320_0x11c320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011C320(m, c, r); }
void lift_d1::sub_0011C3B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c3b0u); e.si(2, nb::sub_0011C3B0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sub_0011C3B0_0x11c3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011C3B0(m, c, r); }
void lift_d1::sub_0011C4C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c4c8u); e.si(2, nb::sub_0011C4C8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sub_0011C4C8_0x11c4c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011C4C8(m, c, r); }
void lift_d1::sub_0011C510(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c510u); e.si(2, nb::sub_0011C510(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sub_0011C510_0x11c510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011C510(m, c, r); }
void sub_0011C578_0x11c578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c578u); e.sf(0, nb::sub_0011C578(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sub_0011C6A8_0x11c6a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c6a8u); e.si(2, nb::sub_0011C6A8(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sub_0011C8B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11c8b0u); e.si(2, nb::sub_0011C8B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sub_0011C8B0_0x11c8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011C8B0(m, c, r); }
void sub_0011CA30_0x11ca30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11ca30u); e.si(2, nb::sub_0011CA30(e.i(4), e.i(5), e.i(29))); }
void lift_d1::sub_0011CAC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11cac0u); nb::sub_0011CAC0(e.i(5), e.i(29)); }
void sub_0011CAC0_0x11cac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011CAC0(m, c, r); }
void lift_d1::_sceMcFatGetInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11cb18u); e.si(2, nb::_sceMcFatGetInfo(e.i(4), e.i(5), e.i(29))); }
void _sceMcFatGetInfo_0x11cb18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcFatGetInfo(m, c, r); }
void _sceMcFatFormat_0x11ceb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11ceb0u); e.si(2, nb::_sceMcFatFormat(e.i(4), e.i(5), e.i(29))); }
void _sceMcFatUnFormat_0x11d7e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11d7e0u); float r1; e.si(2, nb::_sceMcFatUnFormat(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sub_0011D8E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11d8e0u); float r1; e.si(2, nb::sub_0011D8E0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void sub_0011D8E0_0x11d8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011D8E0(m, c, r); }
void lift_d1::sub_0011D988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11d988u); e.si(2, nb::sub_0011D988(e.i(4), e.i(5), e.i(6))); }
void sub_0011D988_0x11d988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011D988(m, c, r); }
void lift_d1::sub_0011D9E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11d9e8u); e.si(2, nb::sub_0011D9E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void sub_0011D9E8_0x11d9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011D9E8(m, c, r); }
void lift_d1::sub_0011DC60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11dc60u); e.si(2, nb::sub_0011DC60(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sub_0011DC60_0x11dc60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_0011DC60(m, c, r); }
void sub_0011E0B0_0x11e0b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11e0b0u); e.si(2, nb::sub_0011E0B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sub_0011E258_0x11e258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11e258u); e.si(2, nb::sub_0011E258(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sub_0011E388_0x11e388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11e388u); e.si(2, nb::sub_0011E388(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void sub_0011E858_0x11e858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11e858u); e.si(2, nb::sub_0011E858(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _sceMcFatSearchFile_0x11e988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11e988u); e.si(2, nb::_sceMcFatSearchFile(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _sceMcFatCreateFile_0x11ea78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11ea78u); e.si(2, nb::_sceMcFatCreateFile(e.i(4), e.i(5), e.i(6), e.i(19), e.i(30), e.i(29))); }
void lift_d1::_sceMcFatReadFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11f008u); e.si(2, nb::_sceMcFatReadFile(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void _sceMcFatReadFile_0x11f008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcFatReadFile(m, c, r); }
void _sceMcFatWriteFile_0x11f210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11f210u); e.si(2, nb::_sceMcFatWriteFile(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(21), e.i(29))); }
void _sceMcFatDeleteFile_0x11f7f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11f7f0u); e.si(2, nb::_sceMcFatDeleteFile(e.i(4), e.i(5), e.i(29))); }
void lift_d1::_sceMcFatChDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11fa20u); e.si(2, nb::_sceMcFatChDir(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _sceMcFatChDir_0x11fa20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcFatChDir(m, c, r); }
void _sceMcFatSetAttr_0x120068(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120068u); e.si(2, nb::_sceMcFatSetAttr(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _sceMcFatRename_0x1201f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1201f0u); e.si(2, nb::_sceMcFatRename(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _sceMcFatGetEntSpace_0x120370(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120370u); e.si(2, nb::_sceMcFatGetEntSpace(e.i(4), e.i(5), e.i(29))); }
void lift_d1::_sceMcpInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120438u); nb::_sceMcpInit(); }
void _sceMcpInit_0x120438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpInit(m, c, r); }
void lift_d1::_sceMcpGetCardSpec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120470u); float r1; e.si(2, nb::_sceMcpGetCardSpec(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void _sceMcpGetCardSpec_0x120470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpGetCardSpec(m, c, r); }
void lift_d1::_sceMcpCheckNewCard(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120490u); float r1; e.si(2, nb::_sceMcpCheckNewCard(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void _sceMcpCheckNewCard_0x120490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpCheckNewCard(m, c, r); }
void lift_d1::_sceMcpAuthentication(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1204b0u); float r1; e.si(2, nb::_sceMcpAuthentication(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void _sceMcpAuthentication_0x1204b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpAuthentication(m, c, r); }
void lift_d1::_sceMcpReadSysInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1204d0u); float r1; e.si(2, nb::_sceMcpReadSysInfo(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void _sceMcpReadSysInfo_0x1204d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpReadSysInfo(m, c, r); }
void _sceMcpWriteSysInfo_0x1205e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1205e8u); float r1; e.si(2, nb::_sceMcpWriteSysInfo(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::_sceMcpReadClust(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120708u); float r1; e.si(2, nb::_sceMcpReadClust(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void _sceMcpReadClust_0x120708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpReadClust(m, c, r); }
void _sceMcpWriteClust_0x120748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120748u); float r1; e.si(2, nb::_sceMcpWriteClust(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void _sceMcpFlushCache_0x120788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120788u); e.si(2, nb::_sceMcpFlushCache(e.i(4), e.i(29))); }
void _sceMcpWriteUserClustOnCache_0x1207f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1207f8u); e.si(2, nb::_sceMcpWriteUserClustOnCache(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::_sceMcpReadUserClustOnCache(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120b90u); e.si(2, nb::_sceMcpReadUserClustOnCache(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _sceMcpReadUserClustOnCache_0x120b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpReadUserClustOnCache(m, c, r); }
void lift_d1::_sceMcpReadUserClust(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120cd0u); e.si(2, nb::_sceMcpReadUserClust(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _sceMcpReadUserClust_0x120cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpReadUserClust(m, c, r); }
void _sceMcpWriteUserClust_0x120cf0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120cf0u); e.si(2, nb::_sceMcpWriteUserClust(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::_sceMcpIsSpeckOutBlock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120d10u); e.si(2, nb::_sceMcpIsSpeckOutBlock(e.i(4), e.i(5))); }
void _sceMcpIsSpeckOutBlock_0x120d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpIsSpeckOutBlock(m, c, r); }
void lift_d1::_sceMcpIsSpeckOutClust(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120d58u); e.si(2, nb::_sceMcpIsSpeckOutClust(e.i(4), e.i(5))); }
void _sceMcpIsSpeckOutClust_0x120d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sceMcpIsSpeckOutClust(m, c, r); }
void _sceMcpMakeSpecoutBlock_0x120da0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120da0u); e.si(2, nb::_sceMcpMakeSpecoutBlock(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ps2__SceMcComGetSysInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120f18u); e.si(2, nb::_SceMcComGetSysInfo(e.i(4))); }
void ps2__SceMcComGetSysInfo_0x120f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SceMcComGetSysInfo(m, c, r); }
void sub_00120F30_0x120f30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x120f30u); e.si(2, nb::sub_00120F30(e.i(29))); }
void sub_00121000_0x121000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x121000u); e.si(2, nb::sub_00121000(e.i(29))); }
void lift_d1::sub_00121EC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x121ec0u); e.si(2, nb::sub_00121EC0()); }
void sub_00121EC0_0x121ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sub_00121EC0(m, c, r); }
void sceNetcnfifSetup_0x122128(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122128u); e.si(2, nb::sceNetcnfifSetup(e.i(29))); }
void sceNetcnfifInit_0x1221d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1221d0u); nb::sceNetcnfifInit(e.i(29)); }
void sceNetcnfifCreateCallbackThread_0x122210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122210u); e.si(2, nb::sceNetcnfifCreateCallbackThread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void sceNetcnfifDeleteCallbackThread_0x1222d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1222d8u); float r1; e.si(2, nb::sceNetcnfifDeleteCallbackThread(e.i(4), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifSync_0x122338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122338u); e.si(2, nb::sceNetcnfifSync(e.i(4), e.i(29))); }
void sceNetcnfifCheck_0x122358(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122358u); e.si(2, nb::sceNetcnfifCheck(e.i(29))); }
void lift_d1::sceNetcnfifGetResult(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122378u); nb::sceNetcnfifGetResult(e.i(4)); }
void sceNetcnfifGetResult_0x122378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceNetcnfifGetResult(m, c, r); }
void lift_d1::sceNetcnfifSetFNoDecode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122448u); nb::sceNetcnfifSetFNoDecode(e.i(4)); }
void sceNetcnfifSetFNoDecode_0x122448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sceNetcnfifSetFNoDecode(m, c, r); }
void sceNetcnfifGetCount_0x122458(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122458u); nb::sceNetcnfifGetCount(e.i(4), e.i(5), e.i(29)); }
void sceNetcnfifGetList_0x1224c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1224c0u); nb::sceNetcnfifGetList(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void sceNetcnfifLoadEntry_0x122550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122550u); nb::sceNetcnfifLoadEntry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void sceNetcnfifLoadEntryAuto_0x1225e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1225e8u); float r1; e.si(2, nb::sceNetcnfifLoadEntryAuto(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifAddEntry_0x1229b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1229b0u); float r1; e.si(2, nb::sceNetcnfifAddEntry(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifEditEntry_0x122a38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122a38u); float r1; e.si(2, nb::sceNetcnfifEditEntry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifDeleteEntry_0x122ad8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122ad8u); float r1; e.si(2, nb::sceNetcnfifDeleteEntry(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifSetLatestEntry_0x122b58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122b58u); float r1; e.si(2, nb::sceNetcnfifSetLatestEntry(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifDeleteAll_0x122bd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122bd8u); float r1; e.si(2, nb::sceNetcnfifDeleteAll(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifCheckCapacity_0x122c30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122c30u); float r1; e.si(2, nb::sceNetcnfifCheckCapacity(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifCheckAdditionalAT_0x122c88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122c88u); float r1; e.si(2, nb::sceNetcnfifCheckAdditionalAT(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifCheckSpecialProvider_0x122ce0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122ce0u); float r1; e.si(2, nb::sceNetcnfifCheckSpecialProvider(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifGetAddr_0x122d68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122d68u); nb::sceNetcnfifGetAddr(e.i(29)); }
void sceNetcnfifAllocWorkarea_0x122da0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122da0u); nb::sceNetcnfifAllocWorkarea(e.i(4), e.i(29)); }
void sceNetcnfifFreeWorkarea_0x122de0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122de0u); float r1; e.si(2, nb::sceNetcnfifFreeWorkarea(e.i(29), r1)); e.sf(0, r1); }
void sceNetcnfifSetEnv_0x122e18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122e18u); nb::sceNetcnfifSetEnv(e.i(4), e.i(29)); }
void sceNetcnfifTerm_0x122e68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122e68u); e.si(2, nb::sceNetcnfifTerm(e.i(29))); }
void sub_00122EA8_0x122ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122ea8u); e.si(2, nb::sub_00122EA8(e.i(4), e.i(5), e.i(29))); }
void sub_00122F90_0x122f90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x122f90u); float r1; e.si(2, nb::sub_00122F90(e.i(29), r1)); e.sf(0, r1); }
void sce_create_callback_thread_0x123000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x123000u); float r1; e.si(2, nb::sce_create_callback_thread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void sce_delete_callback_thread_0x1230b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1230b0u); e.sf(0, nb::sce_delete_callback_thread(e.i(4), e.i(6), e.i(7), e.i(29))); }
void sceNetcnfifSendIOP_0x123108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x123108u); e.si(2, nb::sceNetcnfifSendIOP(e.i(4), e.i(5), e.i(6), e.i(29))); }
void sub_001231A8_0x1231a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1231a8u); e.si(2, nb::sub_001231A8(e.i(29))); }
void sub_00123208_0x123208(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x123208u); e.sf(0, nb::sub_00123208(e.i(29))); }
void sce_call_rpc_0x123260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x123260u); float r1; e.si(2, nb::sce_call_rpc(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void sce_sync_0x1232f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1232f0u); e.si(2, nb::sce_sync(e.i(4), e.i(29))); }
void ps2___moddi3_0x123a18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x123a18u); e.sl(2, nb::__moddi3(e.l(4), e.l(5), e.l(6), e.l(7), e.l(11), e.l(24), e.i(29))); }
void lift_d1::ps2___udivdi3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1240a8u); e.sl(2, nb::__udivdi3(e.l(4), e.l(5), e.l(14))); }
void ps2___udivdi3_0x1240a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___udivdi3(m, c, r); }
void lift_d1::ps2___umoddi3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x124628u); e.sl(2, nb::__umoddi3(e.l(4), e.l(5), e.l(11), e.i(29))); }
void ps2___umoddi3_0x124628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___umoddi3(m, c, r); }
void ps2___fixunsdfdi_0x124c78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x124c78u); e.sl(2, nb::__fixunsdfdi(e.l(4), e.i(29))); }
void lift_d1::ps2___fixunssfdi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x124d90u); e.sl(2, nb::__fixunssfdi(e.f(12), e.i(29))); }
void ps2___fixunssfdi_0x124d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___fixunssfdi(m, c, r); }
void ps2___do_global_dtors_0x124eb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x124eb8u); e.si(2, nb::__do_global_dtors(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::ps2___do_global_ctors(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x124f48u); nb::__do_global_ctors(e.i(29)); }
void ps2___do_global_ctors_0x124f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___do_global_ctors(m, c, r); }
void lift_d1::ps2___main(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x125008u); nb::__main(e.i(29)); }
void ps2___main_0x125008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2___main(m, c, r); }
#endif
