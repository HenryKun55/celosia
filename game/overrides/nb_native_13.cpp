// nb_native_13.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// spriteSetTextureCoordinateSTFromUV (0x10a5310)
void spriteSetTextureCoordinateSTFromUV(gptr<S3297> p1, float x1, float x2, float x3, float x4)
{
    const uint32_t n1 = at<int32_t>((uint32_t)p1->p_0000->i32_0020 + 28);
    const float x5 = fin(x2) + 0.5f;
    p1->u64_0048 = p1->u64_0048 | 0x1000000000000ull;
    const float x6 = fin(x1) + 0.5f;
    const float x7 = fdiv(1.0f, (float)(1 << (n1 >> 16 & 0xfu & 0x1fu)));
    const float x8 = fdiv(1.0f, (float)(1 << (n1 >> 20 & 0xfu & 0x1fu)));
    p1->f32_0028 = (x6 + fin(x3)) * x7;
    p1->f32_0020 = x6 * x7;
    p1->f32_002c = (x5 + fin(x4)) * x8;
    p1->f32_0024 = x5 * x8;
}

// manager_sub_010A8E38 (0x10a8e38)
gptr<S9575> manager_sub_010A8E38(gptr<S3302> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S9575> p2{}, p3{};
    uint32_t n1{}, n5{}, nd{}, p4{}, n8{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    float xd{};
    p2 = p1->p_0020;
    n1 = (p2->i32_001c & 0x3fu) - 19;
    if (n1 >= 26u)
        n2 = 0;
    else
    {
        switch (n1)
        {
        case 0: case 8:
        {
            n2 = 1024;
            goto L_10a8e9c;
        }
        case 1: case 17: case 25:
        {
            n2 = 64;
            goto L_10a8e9c;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n2 = 0;
            goto L_10a8e9c;
        }
        default: __builtin_unreachable();
        }
    }
L_10a8e9c:;
    tick(8);
    n3 = lib::strchr((uint32_t)p2 + p2->i32_0018 + n2, 46);
    if (n3 == 0)
        n4 = p1->i32_0000;
    else
    {
        p3 = p1->p_0020;
        n5 = (p3->i32_001c & 0x3fu) - 19;
        if (n5 >= 26u)
            n6 = 0;
        else
        {
            switch (n5)
            {
            case 0: case 8:
            {
                n6 = 1024;
                goto L_10a8efc;
            }
            case 1: case 17: case 25:
            {
                n6 = 64;
                goto L_10a8efc;
            }
            case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
            {
                n6 = 0;
                goto L_10a8efc;
            }
            default: __builtin_unreachable();
            }
        }
L_10a8efc:;
        tick(8);
        n7 = lib::strchr((uint32_t)p3 + p3->i32_0018 + n6, 46);
        at<int8_t>(n7) = 0;
        n4 = p1->i32_0000;
    }
    p4 = slot::iosMallocAlign(n4, 76, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10a8f24u);
    at<int32_t>(p4 + 40) = p1;
    at<int32_t>(p4 + 20) = 0;
    at<int32_t>(p4 + 16) = 0;
    at<int32_t>(p4 + 28) = 0;
    at<int32_t>(p4 + 24) = 0;
    at<int32_t>(p4 + 32) = 0;
    at<int32_t>(p4 + 36) = 0;
    at<int16_t>(p4 + 4) = 0;
    at<int16_t>(p4) = 0;
    at<int16_t>(p4 + 6) = 0;
    at<int16_t>(p4 + 2) = 0;
    at<int16_t>(p4 + 8) = 0;
    at<int16_t>(p4 + 10) = 0;
    n8 = (p2->i32_001c & 0x3fu) - 19;
    if (n8 < 26u)
    {
        switch (n8)
        {
        case 0: case 8:
        {
            n9 = slot::iosMallocAlign(p1->i32_0000, 1024, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10a8fa4u);
            at<int32_t>(p4 + 64) = n9;
            tick(8);
            lib::memcpy(n9, (uint32_t)p2 + p2->i32_0018, 1024);
            n10 = 0;
            n11 = p1->i32_0000;
            n12 = p4 + 68;
            for (;;)
            {
                tick(32);
                n13 = slot::iosMallocAlign(n11, 1024, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10a8fd8u);
                at<int32_t>(n12) = n13;
                tick(8);
                lib::memcpy(n13, (uint32_t)p2 + p2->i32_0018, 1024);
                if (n10 + 1 >= 2)
                    break;
                n10 += 1;
                n11 = p1->i32_0000;
                n12 += 4;
            }
            n14 = at<int32_t>(p4 + 64);
            goto L_10a90a8;
        }
        case 1: case 17: case 25:
        {
            n15 = slot::iosMallocAlign(p1->i32_0000, 64, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10a901cu);
            at<int32_t>(p4 + 64) = n15;
            tick(8);
            lib::memcpy(n15, (uint32_t)p2 + p2->i32_0018, 64);
            n16 = 0;
            n17 = p1->i32_0000;
            n18 = p4 + 68;
            for (;;)
            {
                tick(32);
                n19 = slot::iosMallocAlign(n17, 64, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10a9050u);
                at<int32_t>(n18) = n19;
                tick(8);
                lib::memcpy(n19, (uint32_t)p2 + p2->i32_0018, 64);
                if (n16 + 1 >= 2)
                    break;
                n16 += 1;
                n17 = p1->i32_0000;
                n18 += 4;
            }
            n14 = at<int32_t>(p4 + 64);
            goto L_10a90a8;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            goto L_10a9084;
        }
        default: __builtin_unreachable();
        }
    }
L_10a9084:;
    n20 = 1;
    n21 = p4 + 72;
    for (;;)
    {
        tick(32);
        at<int32_t>(n21) = 0;
        if (n20 - 1 < 0)
            break;
        n20 -= 1;
        n21 -= 4;
    }
    n14 = at<int32_t>(p4 + 64);
L_10a90a8:;
    at<int32_t>(p4 + 12) = n14;
    p2->i32_000c = p4;
    return p2;
}

// texScaleClutAlphaByName (0x10aa8a0)
int32_t texScaleClutAlphaByName(int32_t n1, float x1)
{
    float x2{};
    uint32_t p1{}, p2{}, p3{}, p4{}, n3{}, p5{}, n5{}, n6{}, n7{}, n9{}, p6{};
    int32_t n2{}, n4{}, n8{}, n10{}, n11{};
    bool b1{}, b2{};
    x2 = fin(x1);
    p1 = g::i32_0118c184;
    if (p1 == 0)
    {
        p2 = 0;
        n2 = 18415616;
    }
    else
    {
        p3 = at<int32_t>(p1 + 4);
        for (;;)
        {
            p2 = at<int32_t>(p3 + 40);
            p4 = at<int32_t>(p2 + 32);
            n3 = (at<int32_t>(p4 + 28) & 0x3fu) - 19;
            if (n3 >= 26u)
                n4 = 0;
            else
            {
                switch (n3)
                {
                case 0: case 8:
                {
                    n4 = 1024;
                    goto L_10aa91c;
                }
                case 1: case 17: case 25:
                {
                    n4 = 64;
                    goto L_10aa91c;
                }
                case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
                {
                    n4 = 0;
                    goto L_10aa91c;
                }
                default: __builtin_unreachable();
                }
            }
L_10aa91c:;
            n2 = lib::strcmp(n1, p4 + at<int32_t>(p4 + 24) + n4);
            if (n2 == 0)
                break;
            p1 = at<int32_t>(p1 + 12);
            if (p1 == 0)
            {
                p2 = 0;
                goto L_10aa944;
            }
            p3 = at<int32_t>(p1 + 4);
        }
    }
L_10aa944:;
    if (p2 == 0)
        return n2;
    p5 = at<int32_t>(p2 + 32);
    n5 = (at<int32_t>(p5 + 28) & 0x3fu) - 19;
    n6 = at<int32_t>(at<int32_t>(p5 + 12) + 64);
    b1 = n5 < 26u;
    n7 = p5 + at<int32_t>(p5 + 24);
    if (!b1)
    {
        n8 = 0;
        n2 = (int32_t)(b1);
    }
    else
    {
        n2 = n5 << 2;
        switch (n5)
        {
        case 0: case 8:
        {
            n8 = 256;
            goto L_10aa99c;
        }
        case 1: case 17: case 25:
        {
            n8 = 16;
            goto L_10aa99c;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n8 = 0;
            goto L_10aa99c;
        }
        default: __builtin_unreachable();
        }
    }
L_10aa99c:;
    if (n8 == 0 || n8 == 0)
        return n2;
    n9 = 0;
    n10 = 0;
    for (;;)
    {
        p6 = n9 + n6;
        n11 = toint((float)at<uint8_t>(n9 + n7 + 3) * x2);
        if (n11 >= 256)
            at<int8_t>(p6 + 3) = -1;
        else
            at<int8_t>(p6 + 3) = n11 < 0 ? 0 : n11;
        b2 = n10 + 1 < n8;
        if (!b2)
            break;
        n9 = n10 + 1 << 2;
        n10 += 1;
    }
    return (int32_t)(b2);
}

// texScaleClut (0x10aaa20)
int32_t texScaleClut(gptr<S3311> p1, gptr<S3312> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    gptr<S9577> p3{};
    uint32_t n1{}, n2{}, n3{}, n6{}, p4{};
    bool b1{}, b2{};
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    float x1{}, x2{}, x3{};
    uint64_t w1{};
    p3 = p1->p_0020;
    n1 = (p3->i32_001c & 0x3fu) - 19;
    n2 = at<int32_t>(p3->i32_000c + 64);
    b1 = n1 < 26u;
    n3 = (uint32_t)p3 + p3->i32_0018;
    if (!b1)
    {
        n4 = 0;
        n5 = (int32_t)(b1);
    }
    else
    {
        n5 = n1 << 2;
        switch (n1)
        {
        case 0: case 8:
        {
            n4 = 256;
            goto L_10aaa7c;
        }
        case 1: case 17: case 25:
        {
            n4 = 16;
            goto L_10aaa7c;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n4 = 0;
            goto L_10aaa7c;
        }
        default: __builtin_unreachable();
        }
    }
L_10aaa7c:;
    if (n4 == 0 || n4 == 0)
        return n5;
    n6 = 0;
    n7 = 0;
    for (;;)
    {
        p4 = n6 + n3;
        x1 = p2->f32_0004;
        x2 = p2->f32_0008;
        x3 = p2->f32_000c;
        at<float>(fr + 16) = asfloat((uint32_t)toint((float)at<uint8_t>(p4) * fin(p2->f32_0000)));
        at<float>(fr + 20) = asfloat((uint32_t)toint((float)at<uint8_t>(p4 + 1) * fin(x1)));
        w1 = at<uint64_t>(fr + 16);
        at<float>(fr + 24) = asfloat((uint32_t)toint((float)at<uint8_t>(p4 + 2) * fin(x2)));
        n8 = at<uint8_t>(p4 + 3);
        at<uint64_t>(fr) = w1;
        n9 = at<int32_t>(fr);
        at<float>(fr + 28) = asfloat((uint32_t)toint((float)n8 * fin(x3)));
        at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
        if (n9 >= 256)
            n10 = -1;
        else
            n10 = n9 < 0 ? 0 : n9;
        at<int8_t>(n6 + n2) = n10;
        n11 = at<int32_t>(fr + 4);
        if (n11 >= 256)
            n12 = -1;
        else
            n12 = n11 < 0 ? 0 : n11;
        at<int8_t>(n6 + n2 + 1) = n12;
        n13 = at<int32_t>(fr + 8);
        if (n13 >= 256)
            n14 = -1;
        else
            n14 = n13 < 0 ? 0 : n13;
        at<int8_t>(n6 + n2 + 2) = n14;
        n15 = at<int32_t>(fr + 12);
        if (n15 >= 256)
            n16 = -1;
        else
            n16 = n15 < 0 ? 0 : n15;
        at<int8_t>(n6 + n2 + 3) = n16;
        b2 = n7 + 1 < n4;
        if (!b2)
            return (int32_t)(b2);
        n6 = n7 + 1 << 2;
        n7 += 1;
    }
}

// texName (0x10aabd0)
int32_t texName(gptr<S3313> p1)
{
    const gptr<S9578> p2 = p1->p_0020;
    const uint32_t n1 = (p2->i32_001c & 0x3fu) - 19;
    int32_t n2{};
    if (n1 >= 26u)
    {
        n2 = 0;
        return (uint32_t)p2 + p2->i32_0018 + n2;
    }
    switch (n1)
    {
    case 0: case 8:
    {
        n2 = 1024;
        return (uint32_t)p2 + p2->i32_0018 + n2;
    }
    case 1: case 17: case 25:
    {
        n2 = 64;
        return (uint32_t)p2 + p2->i32_0018 + n2;
    }
    case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
    {
        n2 = 0;
        return (uint32_t)p2 + p2->i32_0018 + n2;
    }
    default: __builtin_unreachable();
    }
}

// texNameRes (0x10aac28)
int32_t texNameRes(gptr<S3314> p1)
{
    const uint32_t n1 = (p1->i32_001c & 0x3fu) - 19;
    int32_t n2{};
    if (n1 >= 26u)
    {
        n2 = 0;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    switch (n1)
    {
    case 0: case 8:
    {
        n2 = 1024;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    case 1: case 17: case 25:
    {
        n2 = 64;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
    {
        n2 = 0;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    default: __builtin_unreachable();
    }
}

// texGetSize (0x10aacf0)
void texGetSize(gptr<S1447> p1, gptr<S3328> p2, gptr<S3329> p3)
{
    const gptr<S9579> p4 = p1->p_0020;
    if (p4 == 0)
    {
        p3->i32_0000 = 0;
        p2->i32_0000 = 0;
        return;
    }
    if (p4->i32_0000 != 844059726)
        return;
    p2->i32_0000 = 1 << (p4->u16_001e & 0xfu & 0x1fu);
    p3->i32_0000 = 1 << ((uint32_t)p4->i32_001c >> 20 & 0xfu & 0x1fu);
}

// texTransRequestMulti (0x10aae70)
float texTransRequestMulti(gptr<S1447> p1, gptr<S1447> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p1 != 0)
    {
        if (p2 == 0)
            return x1;
        uint32_t nd{};
        float xd{};
        slot::iosDlLockObj(p1, fr, xd, nd, 0x10aaea8u);
        slot::iosDlLockObj(p2, fr, xd, nd, 0x10aaeb0u);
        tick(8);
        const uint32_t p3 = iosAllocPacketPtrPath1(32);
        at<int32_t>(p3) = 0;
        at<int32_t>(p3 + 4) = 0;
        at<int32_t>(p3 + 16) = p1;
        at<int32_t>(p3 + 20) = p2;
        tick(8);
        const int32_t n2 = iosAllocPacketPtrPath1(32);
        at<int32_t>(p3 + 24) = n2;
        const uint32_t p4 = at<int32_t>(p3 + 24);
        at<uint64_t>(p4) = 0x60000000ull;
        at<uint64_t>(p4 + 16) = 0x60000000ull;
        const uint32_t p5 = at<int32_t>(p3 + 24);
        at<int32_t>(p5 + 8) = 0;
        at<int32_t>(p5 + 12) = 0;
        const uint32_t p6 = at<int32_t>(p3 + 24);
        at<int32_t>(p6 + 24) = 0;
        at<int32_t>(p6 + 28) = 0;
        at<int32_t>(p3 + 8) = n1;
        slot::iosDlChainTailCurrent(sx64(at<int32_t>(p3 + 24)), xd, nd, 0x10aaf14u);
        const uint32_t p7 = p1->p_0020->i32_000c;
        at<int32_t>(p7 + 36) = at<int32_t>(p7 + 36) + 1;
        const uint32_t p8 = p2->p_0020->i32_000c;
        at<int32_t>(p8 + 36) = at<int32_t>(p8 + 36) + 1;
        const int32_t n3 = slot::iosDlGetLayer(x1, nd, 0x10aaf40u);
        at<int32_t>(p3 + 28) = 0;
        const uint32_t n4 = n3 << 2;
        const uint32_t p9 = n4 + g::i32_01215e44;
        if (at<int32_t>(p9) == 0)
            at<int32_t>(p9) = p3;
        const uint32_t n5 = at<int32_t>(18964040);
        const uint32_t p10 = at<int32_t>(n4 + n5);
        int32_t n6{};
        if (p10 == 0)
            n6 = n4 + n5;
        else
        {
            at<int32_t>(p10 + 28) = p3;
            n6 = n4 + at<int32_t>(18964040);
        }
        at<int32_t>(n6) = p3;
    }
    return x1;
}

// texResetVRAMRequest (0x10aafa8)
int32_t texResetVRAMRequest(int32_t n1)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(32);
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1) = 1;
    at<int32_t>(p1 + 20) = 0;
    at<int32_t>(p1 + 16) = 0;
    const int32_t n2 = iosAllocPacketPtrPath1(32);
    at<int32_t>(p1 + 24) = n2;
    const uint32_t p2 = at<int32_t>(p1 + 24);
    at<uint64_t>(p2) = 0x60000000ull;
    at<uint64_t>(p2 + 16) = 0x60000000ull;
    const uint32_t p3 = at<int32_t>(p1 + 24);
    at<int32_t>(p3 + 8) = 0;
    at<int32_t>(p3 + 12) = 0;
    const uint32_t p4 = at<int32_t>(p1 + 24);
    at<int32_t>(p4 + 24) = 0;
    at<int32_t>(p4 + 28) = 0;
    uint32_t nd{};
    float xd{};
    slot::iosDlChainTailCurrent(sx64(at<int32_t>(p1 + 24)), xd, nd, 0x10ab020u);
    const int32_t n3 = slot::iosDlGetLayer(xd, nd, 0x10ab028u);
    at<int32_t>(p1 + 28) = 0;
    const uint32_t n4 = n3 << 2;
    const uint32_t p5 = n4 + g::i32_01215e44;
    if (at<int32_t>(p5) == 0)
        at<int32_t>(p5) = p1;
    const uint32_t n5 = at<int32_t>(18964040);
    const uint32_t p6 = at<int32_t>(n4 + n5);
    int32_t n6{};
    if (p6 == 0)
    {
        n6 = n4 + n5;
        at<int32_t>(n6) = p1;
        return n6;
    }
    at<int32_t>(p6 + 28) = p1;
    n6 = n4 + at<int32_t>(18964040);
    at<int32_t>(n6) = p1;
    return n6;
}

// texGetWorkSize (0x10ab098)
int32_t texGetWorkSize(gptr<S3330> p1)
{
    uint32_t n2{};
    int32_t n3{};
    if (p1 == 0)
        return 0;
    n2 = (p1->i32_001c & 0x3fu) - 19;
    if (n2 >= 26u)
        n3 = 0;
    else
    {
        switch (n2)
        {
        case 0: case 8:
        {
            n3 = 1024;
            goto L_10ab0e4;
        }
        case 1: case 17: case 25:
        {
            n3 = 64;
            goto L_10ab0e4;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n3 = 0;
            goto L_10ab0e4;
        }
        default: __builtin_unreachable();
        }
    }
L_10ab0e4:;
    return n3 * 3 + 280;
}

// texClutReset (0x10ab200)
void texClutReset(gptr<S3332> p1)
{
    const gptr<S9581> p2 = p1->p_0020;
    const uint32_t p3 = p2->i32_000c;
    const uint32_t n1 = at<int32_t>(p3 + 64);
    uint32_t n2 = p2->i32_001c;
    int32_t n3 = p3 + 68;
    int32_t n4 = 1;
    for (;;)
    {
        const uint32_t n5 = at<int32_t>(n3);
        int32_t n6{};
        if (at<int32_t>(((n2 & 0x3fu) << 2) + g::a_01192280) <= 0)
            n6 = n2;
        else
        {
            int32_t n7 = 0;
            uint32_t n8 = 0;
            for (;;)
            {
                at<int32_t>(n8 + n5) = at<int32_t>(n8 + n1);
                const uint32_t n9 = p2->i32_001c;
                if (!(n7 + 1 < at<int32_t>(((n9 & 0x3fu) << 2) + g::a_01192280)))
                {
                    n6 = n9;
                    break;
                }
                n8 = n7 + 1 << 2;
                n7 += 1;
            }
        }
        if (n4 - 1 < 0)
            return;
        n2 = n6;
        n3 += 4;
        n4 -= 1;
    }
}

// texScaleClutAlpha (0x10ab468)
int32_t texScaleClutAlpha(gptr<S3341> p1, float x1)
{
    float x2{};
    gptr<S9582> p2{};
    uint32_t n1{}, n2{}, n3{}, n6{}, p3{};
    bool b1{}, b2{};
    int32_t n4{}, n5{}, n7{}, n8{};
    x2 = fin(x1);
    p2 = p1->p_0020;
    n1 = (p2->i32_001c & 0x3fu) - 19;
    n2 = at<int32_t>(p2->i32_000c + 64);
    b1 = n1 < 26u;
    n3 = (uint32_t)p2 + p2->i32_0018;
    if (!b1)
    {
        n4 = 0;
        n5 = (int32_t)(b1);
    }
    else
    {
        n5 = n1 << 2;
        switch (n1)
        {
        case 0: case 8:
        {
            n4 = 256;
            goto L_10ab4bc;
        }
        case 1: case 17: case 25:
        {
            n4 = 16;
            goto L_10ab4bc;
        }
        case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        {
            n4 = 0;
            goto L_10ab4bc;
        }
        default: __builtin_unreachable();
        }
    }
L_10ab4bc:;
    if (n4 == 0 || n4 == 0)
        return n5;
    n6 = 0;
    n7 = 0;
    for (;;)
    {
        p3 = n6 + n2;
        n8 = toint((float)at<uint8_t>(n6 + n3 + 3) * x2);
        if (n8 >= 256)
            at<int8_t>(p3 + 3) = -1;
        else
            at<int8_t>(p3 + 3) = n8 < 0 ? 0 : n8;
        b2 = n7 + 1 < n4;
        if (!b2)
            return (int32_t)(b2);
        n6 = n7 + 1 << 2;
        n7 += 1;
    }
}

// texScaleClutByName (0x10ab528)
int32_t texScaleClutByName(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, p2{}, p3{}, p4{}, n5{};
    int32_t n3{}, n4{}, n6{};
    p1 = g::i32_0118c184;
    if (p1 == 0)
    {
        n3 = 0;
        n4 = 18415616;
    }
    else
    {
        p2 = at<int32_t>(p1 + 4);
        for (;;)
        {
            p3 = at<int32_t>(p2 + 40);
            p4 = at<int32_t>(p3 + 32);
            n5 = (at<int32_t>(p4 + 28) & 0x3fu) - 19;
            if (n5 >= 26u)
                n6 = 0;
            else
            {
                switch (n5)
                {
                case 0: case 8:
                {
                    n6 = 1024;
                    goto L_10ab5a4;
                }
                case 1: case 17: case 25:
                {
                    n6 = 64;
                    goto L_10ab5a4;
                }
                case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
                {
                    n6 = 0;
                    goto L_10ab5a4;
                }
                default: __builtin_unreachable();
                }
            }
L_10ab5a4:;
            n4 = lib::strcmp(n1, p4 + at<int32_t>(p4 + 24) + n6);
            if (n4 == 0)
                break;
            p1 = at<int32_t>(p1 + 12);
            if (p1 == 0)
            {
                n3 = 0;
                goto L_10ab5cc;
            }
            p2 = at<int32_t>(p1 + 4);
        }
        n3 = p3;
    }
L_10ab5cc:;
    if (n3 == 0)
        return n4;
    return texScaleClut(n3, n2, fr + 48);
}

// texNameResErrorCheck (0x10ab660)
int32_t texNameResErrorCheck(gptr<S3342> p1)
{
    const uint32_t n1 = (p1->i32_001c & 0x3fu) - 19;
    int32_t n2{};
    if (n1 >= 26u)
    {
        n2 = 0;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    switch (n1)
    {
    case 0: case 8:
    {
        n2 = 1024;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    case 1: case 17: case 25:
    {
        n2 = 64;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
    {
        n2 = 0;
        return (uint32_t)p1 + p1->i32_0018 + n2;
    }
    default: __builtin_unreachable();
    }
}

// manager_sub_010ABC48 (0x10abc48)
void manager_sub_010ABC48(gptr<S3353> p1)
{
    const uint32_t n1 = p1->i32_0044;
    const uint32_t p2 = g::i32_0118c464;
    const uint32_t n2 = p1->i32_0048;
    if (p2 == p2)
        g::i32_0118c464 = at<int32_t>(p2 + 4);
    const uint32_t p3 = at<int32_t>(p2);
    int32_t n3{};
    if (p3 == 0)
        n3 = at<int32_t>(p2 + 4);
    else
    {
        at<int32_t>(p3 + 4) = at<int32_t>(p2 + 4);
        n3 = at<int32_t>(p2 + 4);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = g::i32_0118c468;
    else
    {
        at<int32_t>(n3) = at<int32_t>(p2);
        n4 = g::i32_0118c468;
    }
    g::i32_0118c468 = n4 - 1;
    const uint32_t p4 = at<int32_t>((uint32_t)p1 + 84);
    if (p4 != 0)
        at<int32_t>(p4) = p2;
    at<int32_t>(p2) = 0;
    at<int32_t>(p2 + 4) = at<int32_t>((uint32_t)p1 + 84);
    at<int32_t>((uint32_t)p1 + 84) = p2;
    at<int32_t>((uint32_t)p1 + 84 + 4) = at<int32_t>((uint32_t)p1 + 84 + 4) + 1;
    at<int32_t>(p2 + 8) = 1;
    const uint32_t n5 = at<int32_t>(p2 + 8 + 4);
    at<int32_t>(p2 + 8 + 20) = 0;
    at<int32_t>(p2 + 8 + 12) = p2;
    at<int32_t>(p2 + 8 + 8) = p1;
    at<int32_t>(p2 + 8 + 16) = 0;
    at<int32_t>(p2 + 8 + 4) = (n5 & 0xfffffffeu & 0x8000ffffu | (n1 & 0x7fffu) << 16) & 0xffff0001u | (n2 & 0x7fffu) << 1;
    p1->i32_0050 = p2;
}

// vramCreateBlock (0x10abdd0)
uint32_t vramCreateBlock(uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{};
    float xd{};
    int32_t n8{};
    p1 = slot::iosMallocAlign(g::a_001e0c88, 104, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x10abe08u);
    at<int32_t>(p1 + 100) = g::i32_0118c458;
    g::i32_0118c458 = p1;
    if (n1 < 5u)
    {
        switch (n1)
        {
        case 0:
        {
            at<int32_t>(p1 + 68) = n2;
            at<int32_t>(p1 + 72) = n3;
            at<int32_t>(p1 + 64) = 0;
            goto L_10abe80;
        }
        case 1:
        {
            at<int32_t>(p1 + 68) = n2;
            at<int32_t>(p1 + 72) = n3;
            at<int32_t>(p1 + 64) = 0;
            goto L_10abe80;
        }
        case 2:
        {
            n8 = 1;
            goto L_10abe74;
        }
        case 3:
        {
            n8 = 2;
            goto L_10abe74;
        }
        case 4:
        {
            n8 = 3;
            goto L_10abe74;
        }
        default: __builtin_unreachable();
        }
L_10abe74:;
        at<int32_t>(p1 + 68) = n2;
        at<int32_t>(p1 + 64) = n8;
        at<int32_t>(p1 + 72) = n3;
L_10abe80:;
        at<int32_t>(p1 + 76) = 0;
    }
    at<int32_t>(p1 + 88) = 0;
    at<int32_t>(p1 + 84) = 0;
    at<int32_t>(p1 + 96) = 0;
    at<int32_t>(p1 + 92) = 0;
    tick(8);
    manager_sub_010ABC48(p1);
    return p1;
}

// vramDeleteBlock (0x10abec8)
void vramDeleteBlock(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, xd, nd, 0x0u);
}

// vramEnd (0x10abfc0)
void vramEnd(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::iosFree(g::i32_0118c460, n1, n2, n3, n4, n5, n6, n7, sp, xd, nd, 0x0u);
}

// vramInit (0x10abfe0)
void vramInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_0118c458 = 0;
    g::i32_0118c464 = 0;
    g::i32_0118c468 = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, 12288, 4, n1, n2, n3, n4, n5, fr, xd, nd, 0x10ac01cu);
    g::i32_0118c460 = n6;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p1 = g::i32_0118c460;
        at<int32_t>(p1) = 0;
        at<int32_t>(p1 + 4) = 0;
        const uint32_t p2 = at<int32_t>(g::a_0118c464);
        const uint32_t p3 = (n7 << 5) + g::i32_0118c460;
        if (p2 != 0)
            at<int32_t>(p2) = p3;
        at<int32_t>(p3) = 0;
        at<int32_t>(p3 + 4) = at<int32_t>(g::a_0118c464);
        at<int32_t>(g::a_0118c464) = p3;
        g::i32_0118c468 = g::i32_0118c468 + 1;
        if (n7 + 1 >= 384)
            break;
        n7 += 1;
    }
    memprintf();
}

// vramAllocByTBPSize (0x10ac090)
int32_t vramAllocByTBPSize(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::manager_sub_010AB848(n1, n2, sp, xd, nd, 0x0u);
}

// manager_sub_010AD048 (0x10ad048)
uint64_t manager_sub_010AD048(gptr<S3371> p1, gptr<S3372> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 32;
    const uint32_t n2 = n1 * 12;
    float x1{};
    uint64_t w3{};
    if (p2->i16_0000 < 6)
    {
        const uint32_t p3 = n2 + (uint32_t)p2->p_000c;
        at<float>(fr + 16) = at<float>(p3);
        at<float>(fr + 20) = at<float>(p3 + 4);
        x1 = at<float>(p3 + 8);
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 24) = x1;
        const uint64_t w2 = at<uint64_t>(fr + 24);
        at<uint64_t>(fr) = at<uint64_t>(fr + 16);
        at<uint64_t>(fr + 8) = w2;
        q128 q1 = at<q128>(fr);
        p1->q_0000 = q1;
        w1 = q1.hi;
        w3 = q1.lo;
        vu.hset(2, w1);
        r_f0 = x1;
        return w3;
    }
    const uint32_t n3 = p2->u16_0006;
    const int32_t n4 = n3 & 0xfu;
    const gptr<S9596> p4 = p2->p_000c;
    p1->f32_000c = 1.0f;
    if (n4 == 0)
    {
        p1->f32_0000 = p4->f32_0000;
        p1->f32_0004 = p4->f32_0004;
        x1 = p4->f32_0008;
        p1->f32_0008 = x1;
        w3 = sx64(n3);
        vu.hset(2, w1);
        r_f0 = x1;
        return w3;
    }
    if (n4 == 2)
    {
        const uint32_t p5 = p4->i32_0018 + n1 * 6;
        p1->f32_0000 = padd((float)at<int16_t>(p5) * fin(p4->f32_0004) * 3.051851e-05f, fin(p4->f32_0000));
        p1->f32_0004 = padd((float)at<int16_t>(p5 + 2) * fin(p4->f32_000c) * 3.051851e-05f, fin(p4->f32_0008));
        const int32_t n5 = at<int16_t>(p5 + 4);
        x1 = padd((float)n5 * fin(p4->f32_0014) * 3.051851e-05f, fin(p4->f32_0010));
        p1->f32_0008 = x1;
        w3 = sx64(n5);
        vu.hset(2, w1);
        r_f0 = x1;
        return w3;
    }
    const uint32_t p6 = (uint32_t)p4 + n2;
    p1->f32_0000 = at<float>(p6);
    p1->f32_0004 = at<float>(p6 + 4);
    x1 = at<float>(p6 + 8);
    p1->f32_0008 = x1;
    w3 = sx64(p6);
    vu.hset(2, w1);
    r_f0 = x1;
    return w3;
}

// manager_sub_010ADA10 (0x10ada10)
int32_t manager_sub_010ADA10(gptr<S3384> p1, gptr<S3385> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x2 = fin(x1);
    int32_t n1{};
    if (p2->i16_0000 < 8)
        n1 = 0;
    else
    {
        const int32_t n2 = p2->i16_0004;
        const int32_t n3 = p2->u16_0004;
        const int32_t n4 = n2 != 1 ? int32_t((n2 - 1) * toint(fdiv(x2, (float)(n2 - 1)))) : int32_t(toint(x1));
        float x3 = psub(x2, (float)n4);
        if (x3 == 0.0f && 0.0f < x2)
            x3 = (float)((int16_t)n3 - 1);
        const int32_t n5 = toint(x3);
        const float x4 = psub(x3, (float)n5);
        const int32_t n6 = n5 + 1;
        if (x4 == 0.0f)
        {
            n1 = GetMotionColSphereInfoIntFrame(p1, p2, n5, fr);
            return n1;
        }
        if (x4 >= 0.5f)
        {
            n1 = GetMotionColSphereInfoIntFrame(fr, p2, n5, fr);
            if (n1 != 0)
            {
                GetMotionColSphereInfoIntFrame(fr + 16, p2, n6, fr);
                const float x5 = at<float>(fr + 20);
                const float x6 = at<float>(fr + 24);
                const float x7 = at<float>(fr + 28);
                const uint32_t p3 = fr;
                const float x8 = at<float>(p3 + 4);
                const float x9 = at<float>(p3 + 8);
                const float x10 = at<float>(p3 + 12);
                const float x11 = vusub(1.0f, x4);
                p1->f32_0000 = vuadd(vumul(fin(at<float>(fr + 16)), x4), vumul(fin(at<float>(p3)), x11));
                p1->f32_0004 = vuadd(vumul(fin(x5), x4), vumul(fin(x8), x11));
                p1->f32_0008 = vuadd(vumul(fin(x6), x4), vumul(fin(x9), x11));
                p1->f32_000c = vuadd(vumul(fin(x7), x4), vumul(fin(x10), x11));
                n1 = 1;
            }
        }
        else
        {
            n1 = GetMotionColSphereInfoIntFrame(fr, p2, n5, fr);
            if (n1 != 0)
            {
                GetMotionColSphereInfoIntFrame(fr + 16, p2, n6, fr);
                const float x12 = psub(1.0f, x4);
                const uint32_t p4 = fr;
                const float x13 = at<float>(p4 + 4);
                const float x14 = at<float>(p4 + 8);
                const float x15 = at<float>(p4 + 12);
                const float x16 = at<float>(fr + 20);
                const float x17 = at<float>(fr + 24);
                const float x18 = at<float>(fr + 28);
                const float x19 = vusub(1.0f, x12);
                p1->f32_0000 = vuadd(vumul(fin(at<float>(p4)), x12), vumul(fin(at<float>(fr + 16)), x19));
                p1->f32_0004 = vuadd(vumul(fin(x13), x12), vumul(fin(x16), x19));
                p1->f32_0008 = vuadd(vumul(fin(x14), x12), vumul(fin(x17), x19));
                p1->f32_000c = vuadd(vumul(fin(x15), x12), vumul(fin(x18), x19));
                n1 = 1;
            }
        }
    }
    return n1;
}

// GetMotionColSphereInfoIntFrame (0x10adfc0)
int32_t GetMotionColSphereInfoIntFrame(gptr<S3384> p1, gptr<S3385> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p2->i16_0000 >= 4 && p2->p_0030 != 0)
    {
        const int32_t n2 = p2->u8_002e;
        const gptr<S9597> p3 = p2->p_0030;
        const int32_t n3 = p2->i32_002c;
        p1->f32_000c = 1.0f;
        float x1{};
        if (n2 == 0)
        {
            p1->f32_0000 = p3->f32_0000;
            p1->f32_0004 = p3->f32_0004;
            x1 = p3->f32_0008;
        }
        else if (n2 == 2)
        {
            const uint32_t p4 = p3->i32_0018 + n1 * 6;
            p1->f32_0000 = padd((float)at<int16_t>(p4) * fin(p3->f32_0004) * 3.051851e-05f, fin(p3->f32_0000));
            p1->f32_0004 = padd((float)at<int16_t>(p4 + 2) * fin(p3->f32_000c) * 3.051851e-05f, fin(p3->f32_0008));
            x1 = padd((float)at<int16_t>(p4 + 4) * fin(p3->f32_0014) * 3.051851e-05f, fin(p3->f32_0010));
        }
        else
        {
            const uint32_t p5 = (uint32_t)p3 + n1 * 12;
            p1->f32_0000 = at<float>(p5);
            p1->f32_0004 = at<float>(p5 + 4);
            x1 = at<float>(p5 + 8);
        }
        p1->f32_0008 = x1;
        uint32_t nd{};
        float xd{};
        slot::manager_sub_010ADE08(fr, (uint8_t)n3, at<int32_t>((uint32_t)p2 + 44 + 8), n1, xd, nd, 0x10ae0f0u);
        p1->f32_000c = fin(at<float>(fr + 4)) * 0.5f;
        return 1;
    }
    return 0;
}

// manager_sub_010AF7C0 (0x10af7c0)
float manager_sub_010AF7C0(int32_t n1, gptr<S3420> p1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(39);
    const uint32_t fr = sp - 96;
    const float x3 = fin(x1);
    if ((float)n2 < x3)
    {
        const int32_t n3 = n2 != 1 ? int32_t((n2 - 1) * toint(fdiv(x3, (float)(n2 - 1)))) : int32_t(toint(x1));
        x1 = psub(x3, (float)n3);
    }
    const int32_t n4 = toint(x1);
    const int32_t n5 = p1->i8_0002;
    const int32_t n6 = p1->p_0004;
    const int32_t n7 = n4 + 1;
    at<int32_t>(fr + 32) = n4;
    at<int32_t>(fr + 36) = n7;
    const int32_t n8 = at<int32_t>(fr + 32);
    const float x4 = psub(fin(x1), (float)asint(at<float>(fr + 32)));
    at<float>(fr + 40) = x4;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010AEAF8(n1, n5, n6, n8, n7, x4, fr, xd, nd, 0x10af88cu);
    float x5 = vu.get(21);
    float x6 = vu.get(22);
    float x7 = vu.get(23);
    float x8 = vu.get(27);
    float x9 = vu.get(31);
    float x10 = vu.get(35);
    const int32_t n9 = p1->i8_0001;
    const float x11 = fin(at<float>(fr + 40));
    const int32_t n10 = at<int32_t>(fr + 32);
    const int32_t n11 = at<int32_t>(fr + 36);
    float x12{};
    if (x11 != 0.0f)
    {
        int32_t n12 = p1->i32_0008;
        if (n12 == 0)
            x12 = 0.0f;
        else
        {
            slot::manager_sub_010AC6C8(fr, n9, n12, n10, fr, x12, nd, 0x10af8dcu);
            n12 = p1->i32_0008;
        }
        if (n12 != 0)
            slot::manager_sub_010AC6C8(fr + 16, n9, n12, n11, fr, x12, nd, 0x10af8f4u);
        x5 = at<float>(fr + 20);
        x6 = at<float>(fr + 24);
        x7 = at<float>(fr + 28);
        const uint32_t p2 = fr;
        const float x13 = at<float>(p2 + 4);
        const float x14 = at<float>(p2 + 8);
        x8 = at<float>(p2 + 12);
        x10 = vusub(1.0f, x11);
        x2 = vuadd(vumul(fin(x7), x11), vumul(fin(x8), x10));
        const uint32_t p3 = n1 + 16;
        at<float>(p3) = vuadd(vumul(fin(at<float>(fr + 16)), x11), vumul(fin(at<float>(p2)), x10));
        at<float>(p3 + 4) = vuadd(vumul(fin(x5), x11), vumul(fin(x13), x10));
        at<float>(p3 + 8) = vuadd(vumul(fin(x6), x11), vumul(fin(x14), x10));
        at<float>(p3 + 12) = x2;
        x9 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        const int32_t n13 = p1->i32_0008;
        if (n13 == 0)
            x12 = 0.0f;
        else
        {
            slot::manager_sub_010AC6C8(n1 + 16, n9, n13, n10, fr, x12, nd, 0x10af8c0u);
            x5 = vu.get(21);
            x6 = vu.get(22);
            x7 = vu.get(23);
            x8 = vu.get(27);
            x9 = vu.get(31);
        }
    }
    vu.set(21, x5);
    vu.set(22, x6);
    vu.set(23, x7);
    vu.set(27, x8);
    vu.set(31, x9);
    vu.set(35, x10);
    vu.set(39, x2);
    return x12;
}

// manager_sub_010B0F08 (0x10b0f08)
float manager_sub_010B0F08(gptr<S3409> p1, gptr<S3430> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(39);
    const uint32_t fr = sp - 160;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n11{}, n13{}, n14{};
    uint32_t nd{}, n5{}, p3{}, p4{}, n10{}, n12{}, p5{};
    x3 = fin(x1);
    if ((float)n2 < x3)
    {
        n3 = n2 != 1 ? int32_t((n2 - 1) * toint(fdiv(x3, (float)(n2 - 1)))) : int32_t(toint(x1));
        x1 = x3 - (float)n3;
    }
    n4 = toint(x1);
    at<int32_t>(fr + 64) = n4;
    at<int32_t>(fr + 68) = n4 + 1;
    at<float>(fr + 72) = fin(x1) - (float)asint(at<float>(fr + 64));
    slot::manager_sub_010AEAF8(p1, (uint32_t)p2->i32_0000 >> 12 & 0xfu, p2->p_0004, at<int32_t>(fr + 64), at<int32_t>(fr + 68), at<float>(fr + 72), fr, xd, nd, 0x10b0ff0u);
    x4 = vu.get(21);
    x5 = vu.get(22);
    x6 = vu.get(23);
    x7 = vu.get(27);
    x8 = vu.get(31);
    x9 = vu.get(35);
    n5 = p2->i32_0000;
    x10 = at<float>(fr + 72);
    x11 = fin(x10);
    n6 = n5 >> 8 & 0xfu;
    n7 = at<int32_t>(fr + 64);
    n8 = at<int32_t>(fr + 68);
    if (x11 != 0.0f)
    {
        n9 = p2->i32_0008;
        if (n9 != 0)
        {
            slot::manager_sub_010AC6C8(fr, n6, n9, n7, fr, xd, nd, 0x10b104cu);
            n9 = p2->i32_0008;
        }
        if (n9 != 0)
            slot::manager_sub_010AC6C8(fr + 16, n6, n9, n8, fr, xd, nd, 0x10b1064u);
        x4 = at<float>(fr + 20);
        x5 = at<float>(fr + 24);
        x6 = at<float>(fr + 28);
        p3 = fr;
        x12 = at<float>(p3 + 4);
        x13 = at<float>(p3 + 8);
        x7 = at<float>(p3 + 12);
        x9 = vusub(1.0f, x11);
        x2 = vuadd(vumul(fin(x6), x11), vumul(fin(x7), x9));
        p4 = (uint32_t)p1 + 16;
        at<float>(p4) = vuadd(vumul(fin(at<float>(fr + 16)), x11), vumul(fin(at<float>(p3)), x9));
        at<float>(p4 + 4) = vuadd(vumul(fin(x4), x11), vumul(fin(x12), x9));
        at<float>(p4 + 8) = vuadd(vumul(fin(x5), x11), vumul(fin(x13), x9));
        at<float>(p4 + 12) = x2;
        n10 = p2->i32_0000;
        x8 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        n11 = p2->i32_0008;
        if (n11 == 0)
        {
            n12 = n5 >> 4;
            goto L_10b10a4;
        }
        slot::manager_sub_010AC6C8((uint32_t)p1 + 16, n6, n11, n7, fr, xd, nd, 0x10b1030u);
        x4 = vu.get(21);
        x5 = vu.get(22);
        x6 = vu.get(23);
        x7 = vu.get(27);
        x8 = vu.get(31);
        n10 = p2->i32_0000;
    }
    x10 = at<float>(fr + 72);
    n12 = n10 >> 4;
    n7 = at<int32_t>(fr + 64);
    n8 = at<int32_t>(fr + 68);
L_10b10a4:;
    x14 = fin(x10);
    n13 = n12 & 0xfu;
    n14 = p2->p_000c;
    if (x14 != 0.0f)
    {
        if (n14 == 0)
            x15 = 0.0f;
        else
        {
            slot::manager_sub_010ADE08(fr + 32, n13, n14, n7, xd, nd, 0x10b10ecu);
            slot::manager_sub_010ADE08(fr + 48, n13, n14, n8, x15, nd, 0x10b1100u);
        }
        x6 = at<float>(fr + 60);
        x7 = at<float>(fr + 44);
        x9 = vusub(1.0f, x14);
        x4 = vuadd(vumul(fin(at<float>(fr + 52)), x14), vumul(fin(at<float>(fr + 36)), x9));
        x5 = vuadd(vumul(fin(at<float>(fr + 56)), x14), vumul(fin(at<float>(fr + 40)), x9));
        p5 = (uint32_t)p1 + 32;
        at<float>(p5) = vuadd(vumul(fin(at<float>(fr + 48)), x14), vumul(fin(at<float>(fr + 32)), x9));
        at<float>(p5 + 4) = x4;
        at<float>(p5 + 8) = x5;
        at<float>(p5 + 12) = x6;
        x8 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        if (n14 != 0)
        {
            slot::manager_sub_010ADE08((uint32_t)p1 + 32, n13, n14, n7, x15, nd, 0x10b10ccu);
            p1->i32_0030 = n1;
            goto L_10b112c;
        }
        x15 = 0.0f;
    }
    p1->i32_0030 = n1;
L_10b112c:;
    p1->i32_0034 = 0;
    p1->i32_0038 = p2->u8_0003;
    vu.set(21, x4);
    vu.set(22, x5);
    vu.set(23, x6);
    vu.set(27, x7);
    vu.set(31, x8);
    vu.set(35, x9);
    vu.set(39, x2);
    return x15;
}

// manager_sub_010B2318 (0x10b2318)
float manager_sub_010B2318(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    lib::memset(fr, 0, 16);
    at<float>(fr + 8) = x2;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x1;
    float xd{};
    if (n1 != 2)
    {
        if (n2 == 0)
            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
        else
            glColor4f(0.0f, 0.19999999f, 0.5f, 1.0f, xd);
    }
    else
        glColor4f(1.0f, 1.0f, 1.0f, 0.099999994f, xd);
    iosGetCurrentMatrix(fr + 16);
    uint32_t nd{};
    slot::iosScaleMatrixV(fr + 16, fr + 16, fr, xd, nd, 0x10b23fcu);
    slot::glLoadMatrixf(fr + 16, fr, xd, nd, 0x10b2404u);
    const int32_t n3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10b240cu);
    float x3{};
    GetScreenRadius(n3, fr + 64, x1, fr, x3);
    return x3;
}

// DebugDispMotion (0x10b2438)
int32_t DebugDispMotion(gptr<S1408> p1, gptr<S1409> p2, int32_t n1, gptr<S1409> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{};
    gptr<S9602> p4{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    at<int32_t>(fr) = 0;
    tick(8);
    iosUnitCurrentMatrix();
    slot::glEnable(3, xd, nd, 0x10b2490u);
    slot::glEnable(7, xd, nd, 0x10b2498u);
    slot::glEnable(8, xd, nd, 0x10b24a0u);
    tick(8);
    glBegin(1, fr, xd);
    tick(8);
    glBlendFunc(5, 6);
    p4 = p1->p_0008;
    x2 = p3->f32_0008;
    x3 = fin(x2);
    n2 = p4->i32_0034;
    slot::iosPushCurrentMatrix(xd, nd, 0x10b24d0u);
    n3 = p4->i32_0030;
    if (p4->i32_0038 != -1)
    {
        n4 = slot::dyn(g::a_010b8d28, n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p4->f32_0018) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b24f8u);
        if (n4 == 0)
            goto L_10b250c;
    }
    at<int32_t>(fr) = at<int32_t>(fr) + 1;
L_10b250c:;
    tick(8);
    iosSetCurrentMatrix(p2);
    if (n3 == -1)
        slot::dyn(g::a_010b8d28, n1, 1, 0, 0, 0, 0, 0, 0, x1, fin(p4->f32_0018) * x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10b2560u);
    else
    {
        tick(8);
        manager_sub_010B8E10(n3, p1, p2, g::a_010b8d28, n1, fr, x1, x2, fr);
    }
    slot::iosPopCurrentMatrix(xd, nd, 0x10b2568u);
    if (n2 != -1)
    {
        tick(8);
        manager_sub_010B8E10(n2, p1, p2, g::a_010b8d28, n1, fr, x1, x2, fr);
    }
    slot::glEnd(fr, xd, nd, 0x10b2598u);
    if (!(at<int32_t>(fr) == p1->i32_0004))
    {
        p5 = p1->p_0008;
        x4 = p3->f32_0008;
        x5 = fin(x4);
        n5 = p5->i32_0034;
        slot::iosPushCurrentMatrix(xd, nd, 0x10b25bcu);
        n6 = p5->i32_0030;
        if (p5->i32_0038 != -1)
        {
            n7 = slot::dyn(g::a_010b8db0, n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p5->f32_0018) * x5, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b25e4u);
            if (n7 == 0)
                goto L_10b25f8;
        }
        at<int32_t>(fr) = at<int32_t>(fr) + 1;
L_10b25f8:;
        tick(8);
        iosSetCurrentMatrix(p2);
        if (n6 == -1)
            slot::dyn(g::a_010b8db0, n1, 1, 0, 0, 0, 0, 0, 0, x1, fin(p5->f32_0018) * x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10b2650u);
        else
        {
            tick(8);
            manager_sub_010B8E10(n6, p1, p2, g::a_010b8db0, n1, fr, x1, x4, fr);
        }
        slot::iosPopCurrentMatrix(xd, nd, 0x10b2658u);
        if (n5 != -1)
        {
            tick(8);
            manager_sub_010B8E10(n5, p1, p2, g::a_010b8db0, n1, fr, x1, x4, fr);
        }
    }
    n8 = slot::glDisable(8, xd, nd, 0x10b268cu);
    return n8;
}

// getBlendBaseMotion (0x10b2790)
int32_t getBlendBaseMotion(gptr<S1748> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    uint32_t p3 = n3;
    for (;;)
    {
        const uint32_t n4 = at<int32_t>(p3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n5));
        int32_t n6{};
        if (p4 == 0)
            n6 = 0;
        else if (p4 == at<int32_t>(g::a_001e0ed4))
            n6 = 0;
        else
            n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        if (n6 == 0)
            break;
        const uint32_t n7 = at<int32_t>(p3 + 8);
        if ((n7 & 1) != 0)
            return n6 + 80;
        p3 += 12;
    }
    const uint32_t n9 = at<int32_t>(n3);
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n10));
    int32_t n11{};
    if (p5 == 0)
        n11 = 0;
    else if (p5 == g::i32_001e0ed4)
        n11 = 0;
    else
        n11 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    return n11 + 80;
}

// GetAnimObjResource (0x10b2de8)
int32_t GetAnimObjResource(gptr<S3451> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1{}, p2{}, p3{}, nd{}, n8{}, p4{}, n11{}, p5{}, p6{}, p7{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n9{}, n10{}, n12{}, n13{}, n16{}, n17{}, n14{}, n15{};
    float xd{};
    n1 = p1->i32_0000;
    n2 = n1 & 0x3ffffu;
    n3 = n2 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n2));
    p2 = n3 == 0 || n3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n3);
    if (at<int32_t>(p2 + 8) != linked<0x10b2e34u, 0x10b2e3cu>())
    {
        n4 = n1 & 0x3ffffu;
        n5 = n4 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n4));
        p3 = n5 == 0 || n5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n5);
        if (at<int32_t>(p3 + 8) != linked<0x10b2eb4u, 0x10b2ebcu>())
            return 0;
        n7 = slot::getBlendLastMotion(p1, xd, nd, 0x10b2ed0u);
        n8 = at<int32_t>(n7);
        n9 = n8 & 0x3ffffu;
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n9));
        if (p4 == 0)
        {
            n10 = n8;
            goto L_10b2f30;
        }
        if (p4 == g::i32_001e0ed4)
        {
            n10 = n8;
            goto L_10b2f30;
        }
        n11 = n8 >> 18;
        p5 = at<int32_t>(p4 + 8);
        n10 = n8;
    }
    else
    {
        n12 = n1 & 0x3ffffu;
        p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n12));
        if (p4 == 0)
        {
            n10 = p2;
            n13 = n1;
            goto L_10b2f30;
        }
        if (p4 == g::i32_001e0ed4)
        {
            n10 = p2;
            n13 = n1;
            goto L_10b2f30;
        }
        n11 = n1 >> 18;
        p5 = at<int32_t>(p4 + 8);
        n10 = p2;
        n13 = n1;
    }
    p6 = at<int32_t>(p4 + 16) + (n11 & 0xfffu) * at<int32_t>(p5 + 12);
    goto L_10b2f34;
L_10b2f30:;
    p6 = 0;
L_10b2f34:;
    if (at<int32_t>(p6 + 12) != 0)
        p7 = at<int32_t>(p6 + 12);
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p6), n10, n13, n14, n15, n16, n17, fr, xd, nd, 0x10b2f50u);
        p7 = at<int32_t>(p6 + 12);
    }
    return at<int32_t>(p7 + 32);
}

// DebugGetAnimObjName (0x10b2f68)
int32_t DebugGetAnimObjName(gptr<S3455> p1)
{
    uint32_t n1{}, p2{}, p3{}, nd{}, n8{}, p4{}, n11{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n9{}, n10{}, n12{};
    float xd{};
    n1 = p1->i32_0000;
    n2 = n1 & 0x3ffffu;
    n3 = n2 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n2));
    p2 = n3 == 0 || n3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n3);
    if (at<int32_t>(p2 + 8) != linked<0x10b2facu, 0x10b2fb4u>())
    {
        n4 = n1 & 0x3ffffu;
        n5 = n4 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n4));
        p3 = n5 == 0 || n5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n5);
        if (at<int32_t>(p3 + 8) != linked<0x10b3034u, 0x10b303cu>())
            return 0;
        n7 = slot::getBlendLastMotion(p1, xd, nd, 0x10b3050u);
        n8 = at<int32_t>(n7);
        n9 = n8 & 0x3ffffu;
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n9));
        if (p4 == 0)
        {
            n10 = 0;
            goto L_10b30b0;
        }
        if (p4 == g::i32_001e0ed4)
        {
            n10 = 0;
            goto L_10b30b0;
        }
        n11 = n8 >> 18;
        p5 = at<int32_t>(p4 + 8);
    }
    else
    {
        n12 = n1 & 0x3ffffu;
        p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n12));
        if (p4 == 0)
        {
            n10 = 0;
            goto L_10b30b0;
        }
        if (p4 == g::i32_001e0ed4)
        {
            n10 = 0;
            goto L_10b30b0;
        }
        n11 = n1 >> 18;
        p5 = at<int32_t>(p4 + 8);
    }
    n10 = at<int32_t>(p4 + 16) + (n11 & 0xfffu) * at<int32_t>(p5 + 12);
L_10b30b0:;
    return at<int32_t>(n10);
}

// GetMotionOptionNodeNextSwitchFrameDirectResource (0x10b30c0)
int32_t GetMotionOptionNodeNextSwitchFrameDirectResource(gptr<S3457> p1, int32_t n1, int32_t n2, float x1, float &r_f0)
{
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n3{}, n4{}, n5{}, n9{}, n8{}, n10{}, n13{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n19{}, n22{}, n23{};
    gptr<S9604> p2{};
    uint32_t p3{}, n6{}, p4{}, p5{}, p6{}, p7{}, p8{}, n18{}, n20{}, n21{}, p9{}, p10{};
    bool b1{};
    x2 = fin(x1);
    n3 = p1->i32_0018;
    p2 = p1->p_0028;
    if (n3 > 0)
    {
        n4 = p2->u8_0000;
        p3 = p2;
        n5 = 0;
        while (n4 != n1)
        {
            if (n5 + 1 >= n3)
                goto L_10b3104;
            n4 = at<uint8_t>(p3 + 1);
            p3 += 1;
            n5 += 1;
        }
        goto L_10b3108;
    }
L_10b3104:;
    n5 = -1;
L_10b3108:;
    n6 = n5 << 4;
    if (n5 < 0)
    {
        r_f0 = -1.0f;
        return n6;
    }
    p4 = p1->i32_001c + n6;
    if (p4 + 12 == 0)
    {
        r_f0 = -1.0f;
        return p4;
    }
    n9 = at<uint8_t>(p4);
    b1 = n9 < 2;
    if (n9 == 1)
    {
        p5 = at<int32_t>(p4 + 12);
        p6 = p5;
        for (;;)
        {
            n8 = at<uint16_t>(p6 + 2);
            if (n8 == 0)
            {
                n10 = 0;
                x3 = -1.0f;
                break;
            }
            n8 = at<uint16_t>(p6);
            if (n2 == 0)
                n8 = n8 + at<uint16_t>(p6 + 2);
            x3 = (float)n8;
            if (x2 < x3)
            {
                n10 = 1;
                break;
            }
            p6 += 4;
        }
        if (n10 != 0)
        {
            r_f0 = x3;
            return n8;
        }
        if (n2 != 0)
        {
            n13 = at<uint16_t>(p5);
            r_f0 = (float)n13;
            return n13;
        }
        n11 = at<uint16_t>(p5 + 2);
        n12 = at<uint16_t>(p5);
    }
    else
    {
        if (!b1)
        {
            if (n9 == 2)
            {
                p7 = at<int32_t>(p4 + 12);
                p8 = p7;
                n8 = 2;
                for (;;)
                {
                    n14 = at<int32_t>(p8 + 4);
                    if (n14 == 0)
                    {
                        n15 = 0;
                        x3 = -1.0f;
                        break;
                    }
                    if (n2 == 0)
                    {
                        n16 = at<int32_t>(p8);
                        n8 = n16 + n14;
                        x3 = (float)n8;
                        if (x2 >= x3)
                        {
                            p8 += 8;
                            continue;
                        }
                    }
                    else
                    {
                        n17 = at<int32_t>(p8);
                        n18 = (uint32_t)n17 >> 1;
                        if (n17 < 0)
                        {
                            x4 = (float)(int32_t)(n17 & 1 | n18);
                            x5 = x4 + x4;
                        }
                        else
                            x5 = (float)n17;
                        if (x2 >= x5)
                        {
                            p8 += 8;
                            n8 = n18;
                            continue;
                        }
                        if (n17 >= 0)
                        {
                            n15 = 1;
                            n8 = n18;
                            x3 = (float)n17;
                            break;
                        }
                        n8 = n17 & 1 | (uint32_t)n17 >> 1;
                        x6 = (float)n8;
                        x3 = x6 + x6;
                    }
                    n15 = 1;
                    break;
                }
                if (n15 != 0)
                {
                    r_f0 = x3;
                    return n8;
                }
                if (n2 == 0)
                {
                    n19 = at<int32_t>(p7 + 4);
                    n20 = at<int32_t>(p7) + n19;
                    if ((int32_t)n20 >= 0)
                    {
                        n13 = n20;
                        r_f0 = (float)n13;
                        return n13;
                    }
                    n8 = n20 & 1 | n20 >> 1;
                    x7 = (float)n8;
                    r_f0 = x7 + x7;
                    return n8;
                }
                n21 = at<int32_t>(p7);
                if ((int32_t)n21 >= 0)
                {
                    n13 = n21;
                    r_f0 = (float)n13;
                    return n13;
                }
                n22 = n21 & 1 | n21 >> 1;
                x8 = (float)n22;
                r_f0 = x8 + x8;
                return n22;
            }
            r_f0 = -1.0f;
            return 2;
        }
        if (n9 != 0)
        {
            r_f0 = -1.0f;
            return (int32_t)(b1);
        }
        p9 = at<int32_t>(p4 + 12);
        p10 = p9;
        for (;;)
        {
            n8 = at<uint8_t>(p10 + 1);
            if (n8 == 0)
            {
                n23 = 0;
                x3 = -1.0f;
                break;
            }
            n8 = at<uint8_t>(p10);
            if (n2 == 0)
                n8 = n8 + at<uint8_t>(p10 + 1);
            x3 = (float)n8;
            if (x2 < x3)
            {
                n23 = 1;
                break;
            }
            p10 += 2;
        }
        if (n23 != 0)
        {
            r_f0 = x3;
            return n8;
        }
        if (n2 != 0)
        {
            n13 = at<uint8_t>(p9);
            r_f0 = (float)n13;
            return n13;
        }
        n11 = at<uint8_t>(p9 + 1);
        n12 = at<uint8_t>(p9);
    }
    n13 = n12 + n11;
    r_f0 = (float)n13;
    return n13;
}

// GetMotionOptionNodeNextSwitchFrame (0x10b3360)
int32_t GetMotionOptionNodeNextSwitchFrame(gptr<S3458> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n6 = linkhi<0x10b336cu>();
    int32_t n7 = p1;
    uint32_t n8{}, p2{};
    int32_t n10{};
    for (;;)
    {
        n8 = at<int32_t>(n7);
        const int32_t n9 = n8 & 0x3ffffu;
        n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>(n7 - n9));
        p2 = n10 == 0 || n10 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n10);
        if (!(at<int32_t>(p2 + 8) != n6 + linklo<0x10b33d8u>()))
            break;
        const int32_t n11 = n8 & 0x3ffffu;
        const int32_t n12 = n11 == 0 ? int32_t(0) : int32_t(at<int32_t>(n7 - n11));
        const uint32_t p3 = n12 == 0 || n12 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n12);
        const int32_t n13 = linked<0x10b34c4u, 0x10b34ccu>();
        if (at<int32_t>(p3 + 8) != n13)
        {
            r_f0 = 0.0f;
            return n13;
        }
        const int32_t n14 = getBlendBaseMotion(n7);
        n7 = n14;
    }
    const int32_t n15 = n8 & 0x3ffffu;
    const uint32_t p4 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n15));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const int32_t n16 = at<int32_t>(p5 + 12);
    uint32_t p6{};
    if (n16 != 0)
        p6 = n16;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), n10, p2, n8, n3, n4, n5, fr, xd, nd, 0x10b3458u);
        p6 = at<int32_t>(p5 + 12);
    }
    float x2{};
    const int32_t n17 = GetMotionOptionNodeNextSwitchFrameDirectResource(at<int32_t>(p6 + 32), n1, n2, x1, x2);
    r_f0 = x2;
    return n17;
}

// GetMotionOptionNodeBooleanInfoFloatFrame (0x10b3508)
int32_t GetMotionOptionNodeBooleanInfoFloatFrame(gptr<S3459> p1, gptr<S3460> p2, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t n2 = p2->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = n3 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n3));
    const uint32_t p3 = n4 == 0 || n4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n4);
    int32_t n7{};
    uint32_t nd{};
    float xd{};
    if (at<int32_t>(p3 + 8) != linked<0x10b3574u, 0x10b357cu>())
    {
        const int32_t n5 = n2 & 0x3ffffu;
        const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n5));
        const uint32_t p4 = n6 == 0 || n6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n6);
        n7 = linked<0x10b3674u, 0x10b367cu>();
        if (at<int32_t>(p4 + 8) != n7)
            return n7;
        const int32_t n8 = slot::getBlendLastMotion(p2, xd, nd, 0x10b3690u);
        n7 = GetMotionOptionNodeBooleanInfoFloatFrame(p1, n8, n1, x1, x2, fr);
        return n7;
    }
    const int32_t n9 = n2 & 0x3ffffu;
    const uint32_t p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n9));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    uint32_t p7{};
    if (at<int32_t>(p6 + 12) != 0)
        p7 = at<int32_t>(p6 + 12);
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p6), p3, n2, 0, 0, 0, 0, fr, xd, nd, 0x10b35f8u);
        p7 = at<int32_t>(p6 + 12);
    }
    const uint32_t p8 = at<int32_t>(p7 + 32);
    slot::manager_sub_010AEE18(fr, at<int32_t>(p8 + 28) + (n1 << 4), at<int16_t>(p8 + 4), x1, x2, fr, xd, nd, 0x10b3620u);
    n7 = at<int8_t>(fr + 32);
    const int32_t n10 = at<int8_t>(fr + 33);
    const int32_t n11 = at<int8_t>(fr + 34);
    p1->i8_0000 = n7;
    p1->i8_0001 = n10;
    p1->i8_0002 = n11;
    return n7;
}

// GetMotionResourceOriginalFrames (0x10b3af8)
int32_t GetMotionResourceOriginalFrames(gptr<S3465> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n5 = linkhi<0x10b3b04u>();
    int32_t n6 = p1;
    uint32_t n7{}, p2{};
    for (;;)
    {
        n7 = at<int32_t>(n6);
        const int32_t n8 = n7 & 0x3ffffu;
        const int32_t n9 = n8 == 0 ? int32_t(0) : int32_t(at<int32_t>(n6 - n8));
        p2 = n9 == 0 || n9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n9);
        if (!(at<int32_t>(p2 + 8) != n5 + linklo<0x10b3b48u>()))
            break;
        const int32_t n10 = n7 & 0x3ffffu;
        const int32_t n11 = n10 == 0 ? int32_t(0) : int32_t(at<int32_t>(n6 - n10));
        const uint32_t p3 = n11 == 0 || n11 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n11);
        if (at<int32_t>(p3 + 8) != linked<0x10b3c0cu, 0x10b3c14u>())
            return 0;
        const int32_t n13 = getBlendBaseMotion(n6);
        n6 = n13;
    }
    const int32_t n14 = n7 & 0x3ffffu;
    const uint32_t p4 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n14));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const uint32_t p6 = at<int32_t>(p5 + 12);
    uint32_t p7{};
    if (p6 != 0)
        p7 = at<int32_t>(p6 + 32);
    else
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), p2, n7, n1, n2, n3, n4, fr, xd, nd, 0x10b3bc8u);
        p7 = at<int32_t>(at<int32_t>(p5 + 12) + 32);
    }
    return at<int16_t>(p7 + 4);
}

// GetMotionStretchRatio (0x10b3c40)
int32_t GetMotionStretchRatio(gptr<S3473> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n10{}, n15{}, n16{};
    uint32_t n5{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{};
    float x1{}, xd{}, x2{}, x3{};
    n3 = linkhi<0x10b3c44u>();
    n4 = p1;
    for (;;)
    {
        n5 = at<int32_t>(n4);
        n6 = n5 & 0x3ffffu;
        n7 = n6 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n6));
        p2 = n7 == 0 || n7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n7);
        if (!(at<int32_t>(p2 + 8) != n3 + linklo<0x10b3c90u>()))
            break;
        n8 = n5 & 0x3ffffu;
        n9 = n8 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n8));
        p3 = n9 == 0 || n9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n9);
        if (!(at<int32_t>(p3 + 8) != linked<0x10b3da4u, 0x10b3dacu>()))
        {
            n11 = n5 & 0x3ffffu;
            p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n11));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n12 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n12 = 0;
            n13 = at<int32_t>(n12) & 0x3ffffu;
            p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n12 - n13));
            if (p5 == 0)
                n14 = 0;
            else if (p5 == g::i32_001e0ed4)
                n14 = 0;
            else
                n14 = at<int32_t>(p5 + 16) + ((uint32_t)at<int32_t>(n12) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            n4 = n14 + 80;
            continue;
        }
        n10 = 196608;
        x1 = 0.0f;
L_10b3e84:;
        r_f0 = x1;
        return n10;
    }
    n15 = n5 & 0x3ffffu;
    p6 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n15));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    n16 = at<int32_t>(p7 + 12);
    if (n16 != 0)
        p8 = n16;
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p7), n7, p2, n5, n3, n1, n2, fr, xd, nd, 0x10b3d0cu);
        p8 = at<int32_t>(p7 + 12);
    }
    n10 = (uint32_t)at<int32_t>(at<int32_t>(p8 + 32) + 4) >> 20;
    if (n10 == 0)
    {
        r_f0 = 1.0f;
        return n10;
    }
    if (n10 < 0)
    {
        n10 = n10 & 1 | (uint32_t)n10 >> 1;
        x2 = (float)n10;
        x3 = x2 + x2;
    }
    else
        x3 = (float)n10;
    x1 = x3 * 0.00024414062f;
    goto L_10b3e84;
}

// GetMotionOptionNodeIntFrame (0x10b4218)
float GetMotionOptionNodeIntFrame(int32_t n1, gptr<S3486> p1, int32_t n2, gptr<S3487> p2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n5 = p2->i32_0000;
    const int32_t n6 = n5 & 0x3ffffu;
    const int32_t n7 = n6 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n6));
    const uint32_t p3 = n7 == 0 || n7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n7);
    if (at<int32_t>(p3 + 8) != linked<0x10b428cu, 0x10b4294u>())
        return x1;
    const int32_t n8 = n5 & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n8));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    uint32_t p6{}, nd{};
    if (at<int32_t>(p5 + 12) != 0)
        p6 = at<int32_t>(p5 + 12);
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), n2, p4, n3, n4, n5, 0, fr, x1, nd, 0x10b4318u);
        p6 = at<int32_t>(p5 + 12);
    }
    const uint32_t p7 = (n3 << 4) + at<int32_t>(at<int32_t>(p6 + 32) + 28);
    const uint32_t p8 = at<int32_t>(p7 + 4);
    int32_t n9{};
    if (p8 == 0)
        n9 = at<int32_t>(p7 + 8);
    else
    {
        const int32_t n10 = at<uint8_t>(p7 + 2);
        p1->f32_000c = 1.0f;
        if (n10 == 0)
        {
            p1->f32_0000 = at<float>(p8);
            p1->f32_0004 = at<float>(p8 + 4);
            x1 = at<float>(p8 + 8);
        }
        else if (n10 == 2)
        {
            const uint32_t p9 = at<int32_t>(p8 + 24) + n4 * 6;
            p1->f32_0000 = (float)at<int16_t>(p9) * fin(at<float>(p8 + 4)) * 3.051851e-05f + fin(at<float>(p8));
            p1->f32_0004 = (float)at<int16_t>(p9 + 2) * fin(at<float>(p8 + 12)) * 3.051851e-05f + fin(at<float>(p8 + 8));
            x1 = (float)at<int16_t>(p9 + 4) * fin(at<float>(p8 + 20)) * 3.051851e-05f + fin(at<float>(p8 + 16));
        }
        else
        {
            const uint32_t p10 = p8 + n4 * 12;
            p1->f32_0000 = at<float>(p10);
            p1->f32_0004 = at<float>(p10 + 4);
            x1 = at<float>(p10 + 8);
        }
        p1->f32_0008 = x1;
        n9 = at<int32_t>(p7 + 8);
    }
    if (n9 != 0)
        slot::manager_sub_010AC6C8(n1, at<uint8_t>(p7 + 1), n9, n4, fr, x1, nd, 0x10b4438u);
    const int32_t n11 = at<int32_t>(p7 + 12);
    if (n11 != 0)
        slot::manager_sub_010ADE08(n2, at<uint8_t>(p7), n11, n4, x1, nd, 0x10b4450u);
    return x1;
}

// GetMotionGazeDirInfo (0x10b47e8)
int32_t GetMotionGazeDirInfo(int32_t n1, gptr<S3495> p1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n5 = linkhi<0x10b47f4u>();
    int32_t n6 = p1;
    uint32_t n7{}, p2{};
    int32_t n9{};
    for (;;)
    {
        n7 = at<int32_t>(n6);
        const int32_t n8 = n7 & 0x3ffffu;
        n9 = n8 == 0 ? int32_t(0) : int32_t(at<int32_t>(n6 - n8));
        p2 = n9 == 0 || n9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n9);
        if (!(at<int32_t>(p2 + 8) != n5 + linklo<0x10b4850u>()))
            break;
        const int32_t n10 = n7 & 0x3ffffu;
        const int32_t n11 = n10 == 0 ? int32_t(0) : int32_t(at<int32_t>(n6 - n10));
        const uint32_t p3 = n11 == 0 || n11 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n11);
        if (at<int32_t>(p3 + 8) != linked<0x10b492cu, 0x10b4934u>())
            return 0;
        const int32_t n12 = getBlendBaseMotion(n6);
        n6 = n12;
    }
    const int32_t n13 = n7 & 0x3ffffu;
    const uint32_t p4 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n13));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const int32_t n14 = at<int32_t>(p5 + 12);
    uint32_t p6{}, nd{};
    float xd{};
    if (n14 != 0)
        p6 = n14;
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), n9, p2, n7, n2, n3, n4, fr, xd, nd, 0x10b48d0u);
        p6 = at<int32_t>(p5 + 12);
    }
    const int32_t n15 = at<int32_t>(p6 + 32);
    return slot::manager_sub_010AD708(n1, n15, x1, fr + 32, xd, nd, 0x0u);
}

// GetMotionColSphereInfo (0x10b4968)
int32_t GetMotionColSphereInfo(gptr<S1748> p1, gptr<S3496> p2, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = linkhi<0x10b4974u>();
    int32_t n5 = p2;
    uint32_t n6{}, p3{};
    int32_t n8{};
    for (;;)
    {
        n6 = at<int32_t>(n5);
        const int32_t n7 = n6 & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n7));
        p3 = n8 == 0 || n8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n8);
        if (!(at<int32_t>(p3 + 8) != n4 + linklo<0x10b49d0u>()))
            break;
        const int32_t n9 = n6 & 0x3ffffu;
        const int32_t n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n9));
        const uint32_t p4 = n10 == 0 || n10 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n10);
        if (at<int32_t>(p4 + 8) != linked<0x10b4aacu, 0x10b4ab4u>())
            return 0;
        const int32_t n11 = getBlendBaseMotion(n5);
        n5 = n11;
    }
    const int32_t n12 = n6 & 0x3ffffu;
    const uint32_t p5 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n12));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n13 = at<int32_t>(p6 + 12);
    uint32_t p7{};
    if (n13 != 0)
        p7 = n13;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p6), n8, p3, n6, n1, n2, n3, fr, xd, nd, 0x10b4a50u);
        p7 = at<int32_t>(p6 + 12);
    }
    const int32_t n14 = at<int32_t>(p7 + 32);
    return manager_sub_010ADA10(p1, n14, x1, fr + 32);
}

// manager_sub_010B5238 (0x10b5238)
void manager_sub_010B5238(gptr<S3506> p1, gptr<S3507> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(31);
    float x3 = vu.get(39);
    const uint32_t fr = sp - 112;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{};
    q128 q1{}, q2{};
    x4 = fin(x1);
    if (x4 != 0.0f)
    {
        if (x4 >= 0.5f)
        {
            n3 = p2->i32_0008;
            n4 = p2->u8_0001;
            if (n3 == 0)
                n5 = p2->i32_0000;
            else
            {
                slot::manager_sub_010AC6C8(fr, n4, n3, n1, fr, xd, nd, 0x10b533cu);
                n5 = p2->i32_0000;
                n3 = p2->i32_0008;
            }
            if (n3 != 0)
                slot::manager_sub_010AC6C8(fr + 16, (uint8_t)(n5 >> 8), n3, n2, fr, xd, nd, 0x10b535cu);
            q1 = at<q128>(fr);
            at<q128>(fr + 32) = q1;
            x5 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 36)));
            x6 = vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 40)));
            x7 = vumul(fin(at<float>(fr + 28)), fin(at<float>(fr + 44)));
            at<float>(fr + 52) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 32))), x5), x6), x7)) | 0));
            n6 = at<int32_t>(fr + 52);
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(x7)) << 32;
            w2 = q1.hi;
        }
        else
        {
            n7 = p2->i32_0008;
            n8 = p2->u8_0001;
            if (n7 == 0)
                n9 = p2->i32_0000;
            else
            {
                slot::manager_sub_010AC6C8(fr, n8, n7, n1, fr, xd, nd, 0x10b52c0u);
                n9 = p2->i32_0000;
                n7 = p2->i32_0008;
            }
            if (n7 != 0)
                slot::manager_sub_010AC6C8(fr + 16, (uint8_t)(n9 >> 8), n7, n2, fr, xd, nd, 0x10b52e0u);
            q2 = at<q128>(fr);
            at<q128>(fr + 32) = q2;
            x8 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 36)));
            x9 = vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 40)));
            x10 = vumul(fin(at<float>(fr + 28)), fin(at<float>(fr + 44)));
            at<float>(fr + 48) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 32))), x8), x9), x10)) | 0));
            n6 = at<int32_t>(fr + 48);
            w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(x10)) << 32;
            w2 = q2.hi;
        }
        if (n6 < 0)
        {
            p3 = fr + 32;
            x11 = at<float>(p3 + 4);
            x12 = at<float>(p3 + 8);
            x13 = at<float>(p3 + 12);
            p4 = fr + 32;
            at<float>(p4) = vumul(fin(at<float>(p3)), -1.0f);
            at<float>(p4 + 4) = vumul(fin(x11), -1.0f);
            at<float>(p4 + 8) = vumul(fin(x12), -1.0f);
            at<float>(p4 + 12) = vumul(fin(x13), -1.0f);
        }
        p5 = fr + 16;
        x14 = at<float>(p5 + 4);
        x15 = at<float>(p5 + 8);
        p6 = fr + 32;
        x16 = at<float>(p6 + 4);
        x17 = at<float>(p6 + 8);
        x18 = vusub(1.0f, x4);
        x3 = vuadd(vumul(fin(at<float>(p5 + 12)), x4), vumul(fin(at<float>(p6 + 12)), x18));
        p1->f32_0000 = vuadd(vumul(fin(at<float>(p5)), x4), vumul(fin(at<float>(p6)), x18));
        p1->f32_0004 = vuadd(vumul(fin(x14), x4), vumul(fin(x16), x18));
        p1->f32_0008 = vuadd(vumul(fin(x15), x4), vumul(fin(x17), x18));
        p1->f32_000c = x3;
        x2 = asfloat((uint32_t)(w3 >> 32));
    }
    else
    {
        n10 = p2->i32_0008;
        n11 = p2->u8_0001;
        if (n10 != 0)
        {
            slot::manager_sub_010AC6C8(p1, n11, n10, n1, fr, xd, nd, 0x10b5288u);
            x2 = vu.get(31);
            w1 = vu.hget(2);
            goto L_10b53dc;
        }
    }
L_10b53dc:;
    vu.set(31, x2);
    vu.set(39, x3);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// manager_sub_010B53F8 (0x10b53f8)
void manager_sub_010B53F8(gptr<S3508> p1, gptr<S3509> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(31);
    float x3 = vu.get(35);
    const uint32_t fr = sp - 32;
    const int32_t n1 = toint(x1);
    const float x4 = fin(x1) - (float)n1;
    const int32_t n2 = n1 + 1;
    if (x4 != 0.0f)
    {
        const gptr<S9605> p3 = p2->p_0004;
        const int32_t n3 = p2->i32_0000;
        const int32_t n4 = p2->u8_0002;
        if (p3 != 0)
        {
            at<float>(fr + 12) = 1.0f;
            float x5{};
            if (n4 == 0)
            {
                at<float>(fr) = p3->f32_0000;
                at<float>(fr + 4) = p3->f32_0004;
                x5 = p3->f32_0008;
            }
            else if (n4 == 2)
            {
                const uint32_t p4 = p3->i32_0018 + n1 * 6;
                at<float>(fr) = (float)at<int16_t>(p4) * fin(p3->f32_0004) * 3.051851e-05f + fin(p3->f32_0000);
                at<float>(fr + 4) = (float)at<int16_t>(p4 + 2) * fin(p3->f32_000c) * 3.051851e-05f + fin(p3->f32_0008);
                x5 = (float)at<int16_t>(p4 + 4) * fin(p3->f32_0014) * 3.051851e-05f + fin(p3->f32_0010);
            }
            else
            {
                const uint32_t p5 = (uint32_t)p3 + n1 * 12;
                at<float>(fr) = at<float>(p5);
                at<float>(fr + 4) = at<float>(p5 + 4);
                x5 = at<float>(p5 + 8);
            }
            at<float>(fr + 8) = x5;
        }
        const int32_t n5 = (uint8_t)(n3 >> 16);
        if (p3 != 0)
        {
            at<float>(fr + 28) = 1.0f;
            float x6{};
            if (n5 == 0)
            {
                at<float>(fr + 16) = p3->f32_0000;
                at<float>(fr + 20) = p3->f32_0004;
                x6 = p3->f32_0008;
            }
            else if (n5 == 2)
            {
                const uint32_t p6 = p3->i32_0018 + n2 * 6;
                at<float>(fr + 16) = (float)at<int16_t>(p6) * fin(p3->f32_0004) * 3.051851e-05f + fin(p3->f32_0000);
                at<float>(fr + 20) = (float)at<int16_t>(p6 + 2) * fin(p3->f32_000c) * 3.051851e-05f + fin(p3->f32_0008);
                x6 = (float)at<int16_t>(p6 + 4) * fin(p3->f32_0014) * 3.051851e-05f + fin(p3->f32_0010);
            }
            else
            {
                const uint32_t p7 = (uint32_t)p3 + n2 * 12;
                at<float>(fr + 16) = at<float>(p7);
                at<float>(fr + 20) = at<float>(p7 + 4);
                x6 = at<float>(p7 + 8);
            }
            at<float>(fr + 24) = x6;
        }
        const float x7 = at<float>(fr + 20);
        const float x8 = at<float>(fr + 24);
        const float x9 = at<float>(fr + 28);
        const uint32_t p8 = fr;
        const float x10 = at<float>(p8 + 4);
        const float x11 = at<float>(p8 + 8);
        x3 = vusub(1.0f, x4);
        p1->f32_0000 = vuadd(vumul(fin(at<float>(fr + 16)), x4), vumul(fin(at<float>(p8)), x3));
        p1->f32_0004 = vuadd(vumul(fin(x7), x4), vumul(fin(x10), x3));
        p1->f32_0008 = vuadd(vumul(fin(x8), x4), vumul(fin(x11), x3));
        p1->f32_000c = x9;
        x2 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        const gptr<S9605> p9 = p2->p_0004;
        const int32_t n6 = p2->u8_0002;
        if (p9 != 0)
        {
            p1->f32_000c = 1.0f;
            if (n6 == 0)
            {
                p1->f32_0000 = p9->f32_0000;
                p1->f32_0004 = p9->f32_0004;
                p1->f32_0008 = p9->f32_0008;
            }
            else if (n6 == 2)
            {
                const uint32_t p10 = p9->i32_0018 + n1 * 6;
                p1->f32_0000 = (float)at<int16_t>(p10) * fin(p9->f32_0004) * 3.051851e-05f + fin(p9->f32_0000);
                p1->f32_0004 = (float)at<int16_t>(p10 + 2) * fin(p9->f32_000c) * 3.051851e-05f + fin(p9->f32_0008);
                p1->f32_0008 = (float)at<int16_t>(p10 + 4) * fin(p9->f32_0014) * 3.051851e-05f + fin(p9->f32_0010);
            }
            else
            {
                const uint32_t p11 = (uint32_t)p9 + n1 * 12;
                p1->f32_0000 = at<float>(p11);
                p1->f32_0004 = at<float>(p11 + 4);
                p1->f32_0008 = at<float>(p11 + 8);
            }
        }
    }
    p1->f32_000c = 1.0f;
    vu.set(31, x2);
    vu.set(35, x3);
}

// manager_sub_010B5738 (0x10b5738)
void manager_sub_010B5738(gptr<S3515> p1, gptr<S3508> p2, gptr<S3509> p3, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    gptr<S9605> p4{};
    int32_t n2{}, n3{}, n4{};
    uint32_t p5{}, p6{}, p7{}, p8{};
    manager_sub_010B53F8(fr, p3, x2, fr);
    x3 = vu.get(31);
    if (fin(x2) > fin(x1))
    {
        p4 = p3->p_0004;
        n2 = p3->i32_0000;
        n3 = p3->u8_0002;
        if (p4 != 0)
        {
            at<float>(fr + 28) = 1.0f;
            if (n3 == 0)
                x4 = p4->f32_0000;
            else
            {
                if (n3 == 2)
                {
                    p5 = p4->i32_0018;
                    at<float>(fr + 16) = (float)at<int16_t>(p5) * fin(p4->f32_0004) * 3.051851e-05f + fin(p4->f32_0000);
                    at<float>(fr + 20) = (float)at<int16_t>(p5 + 2) * fin(p4->f32_000c) * 3.051851e-05f + fin(p4->f32_0008);
                    x5 = (float)at<int16_t>(p5 + 4) * fin(p4->f32_0014) * 3.051851e-05f + fin(p4->f32_0010);
                    goto L_10b5864;
                }
                x4 = p4->f32_0000;
            }
            at<float>(fr + 16) = x4;
            at<float>(fr + 20) = p4->f32_0004;
            x5 = p4->f32_0008;
L_10b5864:;
            at<float>(fr + 24) = x5;
        }
        n4 = (uint8_t)(n2 >> 16);
        if (p4 != 0)
        {
            at<float>(fr + 44) = 1.0f;
            if (n4 == 0)
            {
                at<float>(fr + 32) = p4->f32_0000;
                at<float>(fr + 36) = p4->f32_0004;
                x6 = p4->f32_0008;
            }
            else if (n4 == 2)
            {
                p6 = p4->i32_0018 + (n1 - 1) * 6;
                at<float>(fr + 32) = (float)at<int16_t>(p6) * fin(p4->f32_0004) * 3.051851e-05f + fin(p4->f32_0000);
                at<float>(fr + 36) = (float)at<int16_t>(p6 + 2) * fin(p4->f32_000c) * 3.051851e-05f + fin(p4->f32_0008);
                x6 = (float)at<int16_t>(p6 + 4) * fin(p4->f32_0014) * 3.051851e-05f + fin(p4->f32_0010);
            }
            else
            {
                p7 = (uint32_t)p4 + (n1 - 1) * 12;
                at<float>(fr + 32) = at<float>(p7);
                at<float>(fr + 36) = at<float>(p7 + 4);
                x6 = at<float>(p7 + 8);
            }
            at<float>(fr + 40) = x6;
        }
        x7 = at<float>(fr + 36);
        x8 = at<float>(fr + 40);
        x9 = at<float>(fr + 44);
        p8 = fr;
        x10 = at<float>(p8 + 4);
        x11 = at<float>(p8 + 8);
        x12 = at<float>(p8 + 12);
        at<float>(fr + 48) = vusub(fin(at<float>(fr + 32)), fin(at<float>(p8)));
        at<float>(fr + 52) = vusub(fin(x7), fin(x10));
        at<float>(fr + 56) = vusub(fin(x8), fin(x11));
        at<float>(fr + 60) = vusub(fin(x9), fin(x12));
        x13 = p2->f32_0004;
        x14 = p2->f32_0008;
        x15 = p2->f32_000c;
        x16 = at<float>(fr + 20);
        x17 = at<float>(fr + 24);
        x18 = at<float>(fr + 28);
        at<float>(fr + 64) = vusub(fin(p2->f32_0000), fin(at<float>(fr + 16)));
        at<float>(fr + 68) = vusub(fin(x13), fin(x16));
        at<float>(fr + 72) = vusub(fin(x14), fin(x17));
        at<float>(fr + 76) = vusub(fin(x15), fin(x18));
        x19 = at<float>(fr + 52);
        x20 = at<float>(fr + 56);
        x21 = at<float>(fr + 68);
        x22 = at<float>(fr + 72);
        x3 = vuadd(fin(at<float>(fr + 60)), fin(at<float>(fr + 76)));
        p1->f32_0000 = vuadd(fin(at<float>(fr + 48)), fin(at<float>(fr + 64)));
        p1->f32_0004 = vuadd(fin(x19), fin(x21));
        p1->f32_0008 = vuadd(fin(x20), fin(x22));
        p1->f32_000c = x3;
        vu.set(31, x3);
        return;
    }
    x23 = p2->f32_0004;
    x24 = p2->f32_0008;
    x25 = p2->f32_000c;
    x26 = at<float>(fr + 4);
    x27 = at<float>(fr + 8);
    p1->f32_0000 = vusub(fin(p2->f32_0000), fin(at<float>(fr)));
    p1->f32_0004 = vusub(fin(x23), fin(x26));
    p1->f32_0008 = vusub(fin(x24), fin(x27));
    p1->f32_000c = x25;
    vu.set(31, x3);
}

// GetTRS_Onake_From_ObjectAnimation (0x10b59c0)
float GetTRS_Onake_From_ObjectAnimation(gptr<S3516> p1, gptr<S3517> p2, gptr<S3518> p3, gptr<S3519> p4, gptr<S3520> p5, float x1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    int32_t n1{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{}, q18{}, q19{}, q20{}, q21{}, q22{}, q23{}, q24{}, q25{}, q26{}, q27{}, q28{}, q29{}, q30{}, q31{}, q32{}, q33{}, q34{}, q35{}, q36{}, q37{}, q38{}, q39{}, q40{}, q41{}, q42{}, q43{}, q44{}, q45{}, q46{}, q47{}, q48{}, q49{}, q50{}, q51{}, q52{}, q53{}, q54{}, q55{}, q56{};
    float x2{}, x3{}, x4{};
    n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) < 48u)
    {
        switch (n1 - 1)
        {
        case 0: case 4:
        {
            p2->q_0000 = p1->q_0010;
            q1 = p1->q_0020;
            p3->q_0000 = q1;
            q2 = p1->q_0030;
            p4->q_0000 = q2;
            p5->q_0000 = q128{0, 0};
            x2 = p1->f32_0040;
            p5->f32_0000 = x2;
            vu.hset(2, q2.hi);
            vu.hset(3, q1.hi);
            return x2;
        }
        case 1:
        {
            p2->q_0000 = p1->q_0010;
            q3 = p1->q_0020;
            p3->q_0000 = q3;
            q4 = g::q_001e0fe0;
            p4->q_0000 = q4;
            p5->q_0000 = q128{0, 0};
            w1 = q3.hi;
            w2 = q4.hi;
            goto L_10b5a3c;
        }
        case 2:
        {
            p2->q_0000 = p1->q_0010;
            p3->f32_0000 = 0.0f;
            p3->f32_0004 = 0.0f;
            p3->f32_0008 = 0.0f;
            p3->f32_000c = 1.0f;
            q5 = p1->q_0020;
            p4->q_0000 = q5;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q5.hi);
            return x1;
        }
        case 3: case 47:
        {
            p2->q_0000 = p1->q_0010;
            q6 = p1->q_0020;
            p3->q_0000 = q6;
            q7 = p1->q_0030;
            p4->q_0000 = q7;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q7.hi);
            vu.hset(3, q6.hi);
            return x1;
        }
        case 5:
        {
            q8 = p1->q_0010;
            p2->q_0000 = q8;
            q9 = p1->q_0020;
            p3->q_0000 = q9;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q8.hi;
            w2 = q9.hi;
            goto L_10b5ef8;
        }
        case 6:
        {
            p2->q_0000 = p1->q_0010;
            q10 = p1->q_0020;
            p3->q_0000 = q10;
            q11 = g::q_001e0fe0;
            p4->q_0000 = q11;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q10.hi);
            vu.hset(3, q11.hi);
            return x1;
        }
        case 7: case 12: case 28: case 29: case 30: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46:
        {
            goto L_10b5f04;
        }
        case 8: case 37:
        {
            p2->q_0000 = p1->q_0010;
            q12 = p1->q_0020;
            p3->q_0000 = q12;
            q13 = g::q_001e0fe0;
            p4->q_0000 = q13;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q12.hi);
            vu.hset(3, q13.hi);
            return x1;
        }
        case 9:
        {
            p2->q_0000 = p1->q_0010;
            q14 = p1->q_0020;
            p3->q_0000 = q14;
            q15 = p1->q_0030;
            p4->q_0000 = q15;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q15.hi);
            vu.hset(3, q14.hi);
            return x1;
        }
        case 10:
        {
            p2->q_0000 = p1->q_0010;
            q16 = p1->q_0020;
            p3->q_0000 = q16;
            q17 = g::q_001e0fe0;
            p4->q_0000 = q17;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q16.hi);
            vu.hset(3, q17.hi);
            return x1;
        }
        case 11:
        {
            q18 = p1->q_0010;
            p2->q_0000 = q18;
            p3->q_0000 = q128{0, 0};
            q19 = g::q_001e0fe0;
            p4->q_0000 = q19;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q18.hi);
            vu.hset(3, q19.hi);
            return x1;
        }
        case 13:
        {
            p2->q_0000 = p1->q_0010;
            q20 = p1->q_0020;
            p3->q_0000 = q20;
            q21 = p1->q_0030;
            p4->q_0000 = q21;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q21.hi);
            vu.hset(3, q20.hi);
            return x1;
        }
        case 14:
        {
            p2->q_0000 = p1->q_0010;
            q22 = p1->q_0020;
            p3->q_0000 = q22;
            q23 = p1->q_0030;
            p4->q_0000 = q23;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q23.hi);
            vu.hset(3, q22.hi);
            return x1;
        }
        case 15:
        {
            p2->q_0000 = p1->q_0010;
            q24 = p1->q_0020;
            p3->q_0000 = q24;
            q25 = p1->q_0030;
            p4->q_0000 = q25;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q25.hi);
            vu.hset(3, q24.hi);
            return x1;
        }
        case 16: case 31:
        {
            p2->q_0000 = p1->q_0010;
            q26 = p1->q_0020;
            p3->q_0000 = q26;
            q27 = p1->q_0030;
            p4->q_0000 = q27;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q27.hi);
            vu.hset(3, q26.hi);
            return x1;
        }
        case 17:
        {
            p2->q_0000 = p1->q_0010;
            q28 = p1->q_0020;
            p3->q_0000 = q28;
            q29 = p1->q_0030;
            p4->q_0000 = q29;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q29.hi);
            vu.hset(3, q28.hi);
            return x1;
        }
        case 18:
        {
            p2->q_0000 = p1->q_0010;
            q30 = p1->q_0020;
            p3->q_0000 = q30;
            q31 = p1->q_0030;
            p4->q_0000 = q31;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q31.hi);
            vu.hset(3, q30.hi);
            return x1;
        }
        case 19:
        {
            p2->q_0000 = p1->q_0010;
            q32 = p1->q_0020;
            p3->q_0000 = q32;
            q33 = p1->q_0030;
            p4->q_0000 = q33;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q33.hi);
            vu.hset(3, q32.hi);
            return x1;
        }
        case 20:
        {
            p2->q_0000 = p1->q_0010;
            q34 = p1->q_0020;
            p3->q_0000 = q34;
            q35 = p1->q_0030;
            p4->q_0000 = q35;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q35.hi);
            vu.hset(3, q34.hi);
            return x1;
        }
        case 21:
        {
            p2->q_0000 = p1->q_0010;
            q36 = p1->q_0020;
            p3->q_0000 = q36;
            q37 = p1->q_0030;
            p4->q_0000 = q37;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q37.hi);
            vu.hset(3, q36.hi);
            return x1;
        }
        case 22:
        {
            p2->q_0000 = p1->q_0010;
            q38 = p1->q_0020;
            p3->q_0000 = q38;
            q39 = p1->q_0030;
            p4->q_0000 = q39;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q39.hi);
            vu.hset(3, q38.hi);
            return x1;
        }
        case 23:
        {
            p2->q_0000 = p1->q_0010;
            q40 = p1->q_0020;
            p3->q_0000 = q40;
            q41 = p1->q_0030;
            p4->q_0000 = q41;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q41.hi);
            vu.hset(3, q40.hi);
            return x1;
        }
        case 24:
        {
            p2->q_0000 = p1->q_0010;
            q42 = p1->q_0020;
            p3->q_0000 = q42;
            q43 = p1->q_0030;
            p4->q_0000 = q43;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q43.hi);
            vu.hset(3, q42.hi);
            return x1;
        }
        case 25:
        {
            q44 = p1->q_0010;
            p3->q_0000 = q44;
            p4->f32_0004 = p1->f32_0020;
            p4->f32_000c = p1->f32_0028;
            p5->q_0000 = q128{0, 0};
            x3 = p1->f32_002c;
            p5->f32_0000 = x3;
            p5->f32_0004 = p1->f32_0030;
            vu.hset(2, q44.hi);
            return x3;
        }
        case 26:
        {
            q45 = p1->q_0010;
            p2->q_0000 = q45;
            q46 = p1->q_0020;
            p3->q_0000 = q46;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q45.hi;
            w2 = q46.hi;
            goto L_10b5ef8;
        }
        case 27:
        {
            q47 = p1->q_0010;
            p2->q_0000 = q47;
            q48 = p1->q_0020;
            p3->q_0000 = q48;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q47.hi;
            w2 = q48.hi;
            goto L_10b5ef8;
        }
        case 32:
        {
            q49 = p1->q_0010;
            p2->q_0000 = q49;
            q50 = p1->q_0020;
            p3->q_0000 = q50;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q49.hi;
            w2 = q50.hi;
            goto L_10b5ef8;
        }
        case 33:
        {
            q51 = p1->q_0010;
            p2->q_0000 = q51;
            q52 = p1->q_0020;
            p3->q_0000 = q52;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q51.hi;
            w2 = q52.hi;
            goto L_10b5ef8;
        }
        case 34:
        {
            q53 = p1->q_0010;
            p2->q_0000 = q53;
            q54 = p1->q_0020;
            p3->q_0000 = q54;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q53.hi;
            w2 = q54.hi;
            goto L_10b5ef8;
        }
        case 44:
        {
            p2->q_0000 = p1->q_0010;
            q55 = p1->q_0020;
            p3->q_0000 = q55;
            q56 = g::q_001e0fe0;
            p4->q_0000 = q56;
            p5->q_0000 = q128{0, 0};
            x4 = p1->f32_0050;
            p5->f32_0000 = x4;
            vu.hset(2, q55.hi);
            vu.hset(3, q56.hi);
            return x4;
        }
        default: __builtin_unreachable();
        }
L_10b5ef8:;
        p5->f32_0000 = x1;
        p5->f32_0004 = p1->f32_0040;
L_10b5f04:;
        vu.hset(2, w1);
        vu.hset(3, w2);
        return x1;
    }
L_10b5a3c:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return x1;
}

// InterPOrObjectAnimation (0x10b5f10)
void InterPOrObjectAnimation(gptr<S3516> p1, gptr<S3524> p2, gptr<S3525> p3, gptr<S3526> p4, gptr<S3527> p5, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    const uint32_t fr = sp - 176;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{};
    uint64_t w3{}, w4{}, w5{}, w6{};
    uint32_t p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n1{};
    x3 = fin(x2);
    GetTRS_Onake_From_ObjectAnimation(p1, fr, fr + 16, fr + 32, fr + 48, x1);
    x4 = p2->f32_0004;
    x5 = p2->f32_0008;
    x6 = p2->f32_000c;
    x7 = at<float>(fr + 4);
    x8 = at<float>(fr + 8);
    x9 = at<float>(fr + 12);
    x10 = vusub(1.0f, x3);
    at<float>(fr) = vuadd(vumul(fin(p2->f32_0000), x3), vumul(fin(at<float>(fr)), x10));
    at<float>(fr + 4) = vuadd(vumul(fin(x4), x3), vumul(fin(x7), x10));
    at<float>(fr + 8) = vuadd(vumul(fin(x5), x3), vumul(fin(x8), x10));
    at<float>(fr + 12) = vuadd(vumul(fin(x6), x3), vumul(fin(x9), x10));
    q1 = at<q128>(fr + 16);
    at<q128>(fr + 64) = q1;
    x11 = vumul(fin(p3->f32_0004), fin(at<float>(fr + 68)));
    x12 = vumul(fin(p3->f32_0008), fin(at<float>(fr + 72)));
    x13 = vumul(fin(p3->f32_000c), fin(at<float>(fr + 76)));
    w3 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(x13)) << 32;
    at<float>(fr + 80) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), fin(at<float>(fr + 64))), x11), x12), x13)) | 0));
    if (at<int32_t>(fr + 80) < 0)
    {
        x14 = at<float>(fr + 68);
        x15 = at<float>(fr + 72);
        x16 = at<float>(fr + 76);
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), -1.0f);
        at<float>(fr + 68) = vumul(fin(x14), -1.0f);
        at<float>(fr + 72) = vumul(fin(x15), -1.0f);
        at<float>(fr + 76) = vumul(fin(x16), -1.0f);
    }
    x17 = p3->f32_0004;
    x18 = p3->f32_0008;
    x19 = p3->f32_000c;
    p6 = fr + 64;
    x20 = at<float>(p6 + 4);
    x21 = at<float>(p6 + 8);
    x22 = at<float>(p6 + 12);
    x23 = vusub(1.0f, x3);
    p7 = fr + 16;
    at<float>(p7) = vuadd(vumul(fin(p3->f32_0000), x3), vumul(fin(at<float>(p6)), x23));
    at<float>(p7 + 4) = vuadd(vumul(fin(x17), x3), vumul(fin(x20), x23));
    at<float>(p7 + 8) = vuadd(vumul(fin(x18), x3), vumul(fin(x21), x23));
    at<float>(p7 + 12) = vuadd(vumul(fin(x19), x3), vumul(fin(x22), x23));
    x24 = p4->f32_0004;
    x25 = p4->f32_0008;
    x26 = p4->f32_000c;
    p8 = fr + 32;
    x27 = at<float>(p8 + 4);
    x28 = at<float>(p8 + 8);
    x29 = at<float>(p8 + 12);
    x30 = vusub(1.0f, x3);
    p9 = fr + 32;
    at<float>(p9) = vuadd(vumul(fin(p4->f32_0000), x3), vumul(fin(at<float>(p8)), x30));
    at<float>(p9 + 4) = vuadd(vumul(fin(x24), x3), vumul(fin(x27), x30));
    at<float>(p9 + 8) = vuadd(vumul(fin(x25), x3), vumul(fin(x28), x30));
    at<float>(p9 + 12) = vuadd(vumul(fin(x26), x3), vumul(fin(x29), x30));
    x31 = p5->f32_0004;
    x32 = p5->f32_0008;
    p10 = fr + 48;
    x33 = at<float>(p10 + 4);
    x34 = at<float>(p10 + 8);
    x35 = vusub(1.0f, x3);
    x36 = vuadd(vumul(fin(p5->f32_000c), x3), vumul(fin(at<float>(p10 + 12)), x35));
    p11 = fr + 48;
    at<float>(p11) = vuadd(vumul(fin(p5->f32_0000), x3), vumul(fin(at<float>(p10)), x35));
    at<float>(p11 + 4) = vuadd(vumul(fin(x31), x3), vumul(fin(x33), x35));
    at<float>(p11 + 8) = vuadd(vumul(fin(x32), x3), vumul(fin(x34), x35));
    at<float>(p11 + 12) = x36;
    n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) >= 48u)
        w4 = q1.hi;
    else
    {
        switch (n1 - 1)
        {
        case 0: case 4:
        {
            q2 = at<q128>(fr);
            q3 = at<q128>(fr + 16);
            q4 = at<q128>(fr + 32);
            x37 = at<float>(fr + 48);
            p1->q_0010 = q2;
            p1->f32_0040 = x37;
            p1->q_0020 = q3;
            p1->q_0030 = q4;
            w3 = q2.hi;
            w4 = q3.hi;
            w1 = q4.hi;
            goto L_10b6180;
        }
        case 1: case 6: case 8: case 10: case 37:
        {
            q5 = at<q128>(fr);
            q6 = at<q128>(fr + 16);
            w5 = q5.lo;
            w3 = q5.hi;
            w6 = q6.lo;
            w4 = q6.hi;
            goto L_10b60e8;
        }
        case 2:
        {
            q7 = at<q128>(fr);
            q8 = at<q128>(fr + 32);
            w5 = q7.lo;
            w3 = q7.hi;
            w6 = q8.lo;
            w4 = q8.hi;
            goto L_10b60e8;
        }
        case 3: case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 31: case 47:
        {
            q9 = at<q128>(fr);
            q10 = at<q128>(fr + 16);
            q11 = at<q128>(fr + 32);
            p1->q_0010 = q9;
            p1->q_0030 = q11;
            p1->q_0020 = q10;
            w3 = q9.hi;
            w4 = q11.hi;
            w1 = q10.hi;
            goto L_10b6180;
        }
        case 5: case 26: case 27: case 32: case 33: case 34:
        {
            q12 = at<q128>(fr);
            q13 = at<q128>(fr + 16);
            x38 = at<float>(fr + 32);
            x39 = at<float>(fr + 36);
            x40 = at<float>(fr + 44);
            x41 = at<float>(fr + 48);
            x42 = at<float>(fr + 52);
            p1->q_0010 = q12;
            p1->f32_0040 = x42;
            p1->q_0020 = q13;
            p1->f32_0034 = x38;
            p1->f32_0030 = x39;
            p1->f32_0038 = x40;
            p1->f32_003c = x41;
            w3 = q12.hi;
            w4 = q13.hi;
            goto L_10b6180;
        }
        case 7: case 12: case 28: case 29: case 30: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46:
        {
            w4 = q1.hi;
            goto L_10b6180;
        }
        case 11:
        {
            q14 = at<q128>(fr);
            p1->q_0010 = q14;
            w3 = q14.hi;
            w4 = q1.hi;
            goto L_10b6180;
        }
        case 25:
        {
            q15 = at<q128>(fr + 16);
            x43 = at<float>(fr + 36);
            x44 = at<float>(fr + 44);
            x45 = at<float>(fr + 48);
            x46 = at<float>(fr + 52);
            p1->q_0010 = q15;
            p1->f32_0030 = x46;
            p1->f32_0020 = x43;
            p1->f32_0028 = x44;
            p1->f32_002c = x45;
            w3 = q15.hi;
            w4 = q1.hi;
            goto L_10b6180;
        }
        case 44:
        {
            q16 = at<q128>(fr);
            q17 = at<q128>(fr + 16);
            x47 = at<float>(fr + 48);
            p1->q_0010 = q16;
            p1->f32_0050 = x47;
            p1->q_0020 = q17;
            w3 = q16.hi;
            w4 = q17.hi;
            goto L_10b6180;
        }
        default: __builtin_unreachable();
        }
L_10b60e8:;
        p1->q_0010 = q128{w5, w3};
        p1->q_0020 = q128{w6, w4};
L_10b6180:;
    }
    vu.set(31, asfloat((uint32_t)(w2 >> 32)));
    vu.set(35, x35);
    vu.set(39, x36);
    vu.hset(2, w3);
    vu.hset(3, w4);
    vu.hset(4, w1);
}

// SetTRS_Onake_From_ObjectAnimation (0x10b61b0)
void SetTRS_Onake_From_ObjectAnimation(gptr<S3528> p1, gptr<S3529> p2, gptr<S3530> p3, gptr<S3531> p4, gptr<S3532> p5)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    int32_t n1{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{};
    n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) < 48u)
    {
        switch (n1 - 1)
        {
        case 0: case 4:
        {
            p1->q_0010 = p2->q_0000;
            q1 = p3->q_0000;
            p1->q_0010 = q1;
            q2 = p4->q_0000;
            p1->q_0030 = q2;
            p1->f32_0040 = p5->f32_0000;
            vu.hset(2, q2.hi);
            vu.hset(3, q1.hi);
            return;
        }
        case 1: case 6: case 8: case 10: case 37:
        {
            q3 = p2->q_0000;
            p1->q_0010 = q3;
            q4 = p3->q_0000;
            p1->q_0020 = q4;
            vu.hset(2, q3.hi);
            vu.hset(3, q4.hi);
            return;
        }
        case 2:
        {
            q5 = p2->q_0000;
            p1->q_0010 = q5;
            q6 = p4->q_0000;
            p1->q_0020 = q6;
            vu.hset(2, q5.hi);
            vu.hset(3, q6.hi);
            return;
        }
        case 3: case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 31: case 47:
        {
            p1->q_0010 = p2->q_0000;
            q7 = p3->q_0000;
            p1->q_0020 = q7;
            q8 = p4->q_0000;
            p1->q_0030 = q8;
            vu.hset(2, q8.hi);
            vu.hset(3, q7.hi);
            return;
        }
        case 5: case 26: case 27: case 32: case 33: case 34:
        {
            q9 = p2->q_0000;
            p1->q_0010 = q9;
            q10 = p3->q_0000;
            p1->q_0020 = q10;
            p1->f32_0034 = p4->f32_0000;
            p1->f32_0030 = p4->f32_0004;
            p1->f32_0038 = p4->f32_000c;
            p1->f32_003c = p5->f32_0000;
            p1->f32_0040 = p5->f32_0004;
            w1 = q9.hi;
            w2 = q10.hi;
            goto L_10b62e8;
        }
        case 7: case 12: case 28: case 29: case 30: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46:
        {
            goto L_10b62e8;
        }
        case 11:
        {
            q11 = p2->q_0000;
            p1->q_0010 = q11;
            vu.hset(2, q11.hi);
            return;
        }
        case 25:
        {
            q12 = p3->q_0000;
            p1->q_0010 = q12;
            p1->f32_0020 = p4->f32_0004;
            p1->f32_0028 = p4->f32_000c;
            p1->f32_002c = p5->f32_0000;
            p1->f32_0030 = p5->f32_0004;
            vu.hset(2, q12.hi);
            return;
        }
        case 44:
        {
            q13 = p2->q_0000;
            p1->q_0010 = q13;
            q14 = p3->q_0000;
            p1->q_0020 = q14;
            p1->f32_0050 = p5->f32_0000;
            vu.hset(2, q13.hi);
            vu.hset(3, q14.hi);
            return;
        }
        default: __builtin_unreachable();
        }
    }
L_10b62e8:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// GetMotionFrameDirectResource (0x10b62f0)
int32_t GetMotionFrameDirectResource(gptr<S3533> p1, gptr<S3534> p2, gptr<S3535> p3, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x2) * fin(x1);
    const int32_t n1 = p3->i16_0004;
    const float x4 = (float)(n1 - 1);
    p1->f32_0000 = fin(p1->f32_0000) + x3;
    p2->f32_0000 = fin(p2->f32_0000) + x3;
    float x5 = p1->f32_0000;
    const float x6 = fin(x5);
    const int32_t n2 = x4 <= x6 ? 1 : 0;
    if (n2 == 0)
    {
        r_f0 = x5;
        return 0;
    }
    if (n1 - 1 == 0)
        p1->i32_0000 = 0;
    else if (n1 - 1 >= 0)
    {
        if (x4 >= x6)
        {
            r_f0 = x5;
            return 1;
        }
        float x7{};
        for (;;)
        {
            x7 = fin(x5) - x4;
            if (x4 >= x7)
                break;
            x5 = x7;
        }
        p1->f32_0000 = x7;
        x5 = x7;
    }
    else
        p1->i32_0000 = 0;
    r_f0 = x5;
    return 1;
}

// GetMotionOptionNodeFloatFrameDirectResource (0x10b6398)
int32_t GetMotionOptionNodeFloatFrameDirectResource(int32_t n1, int32_t n2, int32_t n3, gptr<S3541> p1, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x2{};
    const int32_t n5 = slot::manager_sub_010AE128(n1, n2, n3, p1->i32_001c + (n4 << 4), p1->i16_0004, x1, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n5;
}

// GetMotionNodePos (0x10b6470)
float GetMotionNodePos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    slot::manager_sub_010AC4A0(fr, n1, 0, n2, n3, n4, fr, x1, nd, 0x10b649cu);
    return x1;
}

// GetMotionNodeGeoToolCoord (0x10b64a8)
void GetMotionNodeGeoToolCoord(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010AC4A0(n1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// GetMotionFloatFrameWithLimitCaribration (0x10b64f0)
void GetMotionFloatFrameWithLimitCaribration(int32_t n1, gptr<S3551> p1, gptr<S1409> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = n3 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n3));
    const uint32_t p3 = n4 == 0 || n4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n4);
    if (at<int32_t>(p3 + 8) != linked<0x10b6554u, 0x10b655cu>())
        return;
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const uint32_t p6 = at<int32_t>(p5 + 12);
    uint32_t p7{}, nd{};
    float xd{};
    if (p6 != 0)
        p7 = at<int32_t>(p6 + 32);
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), p3, n2, 0, 0, 0, 0, fr, xd, nd, 0x10b65e0u);
        p7 = at<int32_t>(at<int32_t>(p5 + 12) + 32);
    }
    const int32_t n6 = at<int16_t>(p7 + 4);
    const int32_t n7 = p2->i32_0004;
    if ((float)n6 > fin(x1))
    {
        slot::GetMotionFloatFrameNoCaribration(n1, p7, n7, x1, fr, xd, nd, 0x10b6630u);
        return;
    }
    slot::manager_sub_010B81F8(n1, p7, n6, n7, fr + 48, xd, nd, 0x0u);
}

// GetMotionRootShiftInfo (0x10b68c8)
float GetMotionRootShiftInfo(gptr<S3371> p1, gptr<S3558> p2, int32_t n1, int32_t n2, gptr<S3488> p3, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 352;
    const float x6 = fin(x5);
    uint32_t nd{};
    float xd{};
    slot::GetMotionRootFloatFrame(p1, n1, x1, fr, xd, nd, 0x10b6928u);
    slot::GetMotionRootFloatFrame(fr + 32, n1, x2, fr, xd, nd, 0x10b6938u);
    float x7 = vu.get(31);
    float x20{}, x21{}, x22{}, x25{};
    if (fin(x2) > fin(x1))
    {
        slot::GetMotionRootIntFrame(fr + 48, n1, 0, fr, xd, nd, 0x10b6970u);
        const int32_t n3 = slot::GetMotionResourceFrames(n1, fr, xd, nd, 0x10b6978u);
        slot::GetMotionRootIntFrame(fr + 64, n1, n3, fr, xd, nd, 0x10b6988u);
        const float x8 = at<float>(fr + 68);
        const float x9 = at<float>(fr + 72);
        const float x10 = at<float>(fr + 76);
        const float x11 = at<float>(fr + 36);
        const float x12 = at<float>(fr + 40);
        const float x13 = at<float>(fr + 44);
        at<float>(fr + 80) = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 32)));
        at<float>(fr + 84) = vusub(fin(x8), fin(x11));
        at<float>(fr + 88) = vusub(fin(x9), fin(x12));
        at<float>(fr + 92) = vusub(fin(x10), fin(x13));
        const float x14 = p1->f32_0004;
        const float x15 = p1->f32_0008;
        const float x16 = p1->f32_000c;
        const float x17 = at<float>(fr + 52);
        const float x18 = at<float>(fr + 56);
        const float x19 = at<float>(fr + 60);
        at<float>(fr + 96) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 48)));
        at<float>(fr + 100) = vusub(fin(x14), fin(x17));
        at<float>(fr + 104) = vusub(fin(x15), fin(x18));
        at<float>(fr + 108) = vusub(fin(x16), fin(x19));
        x20 = at<float>(fr + 84);
        x21 = at<float>(fr + 88);
        x22 = at<float>(fr + 92);
        const float x23 = at<float>(fr + 100);
        const float x24 = at<float>(fr + 104);
        x25 = at<float>(fr + 108);
        x7 = vuadd(fin(x22), fin(x25));
        p2->f32_0000 = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)));
        p2->f32_0004 = vuadd(fin(x20), fin(x23));
        p2->f32_0008 = vuadd(fin(x21), fin(x24));
        p2->f32_000c = x7;
    }
    else
    {
        x22 = p1->f32_000c;
        x25 = at<float>(fr + 44);
        x20 = vusub(fin(p1->f32_0004), fin(at<float>(fr + 36)));
        x21 = vusub(fin(p1->f32_0008), fin(at<float>(fr + 40)));
        p2->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(fr + 32)));
        p2->f32_0004 = x20;
        p2->f32_0008 = x21;
        p2->f32_000c = x22;
    }
    vu.set(21, x20);
    vu.set(22, x21);
    vu.set(23, x22);
    vu.set(27, x25);
    vu.set(31, x7);
    slot::GetMotionRootFloatFrame(fr, n2, x3, fr, xd, nd, 0x10b69dcu);
    slot::GetMotionRootFloatFrame(fr + 112, n2, x4, fr, xd, nd, 0x10b69f4u);
    float x26 = vu.get(31);
    uint64_t w1 = vu.hget(2);
    if (fin(x4) > fin(x3))
    {
        slot::GetMotionRootIntFrame(fr + 128, n2, 0, fr, xd, nd, 0x10b6a30u);
        const int32_t n4 = slot::GetMotionResourceFrames(n2, fr, xd, nd, 0x10b6a38u);
        slot::GetMotionRootIntFrame(fr + 144, n2, n4, fr, xd, nd, 0x10b6a48u);
        w1 = vu.hget(2);
        const float x27 = at<float>(fr + 148);
        const float x28 = at<float>(fr + 152);
        const float x29 = at<float>(fr + 156);
        const float x30 = at<float>(fr + 116);
        const float x31 = at<float>(fr + 120);
        const float x32 = at<float>(fr + 124);
        at<float>(fr + 160) = vusub(fin(at<float>(fr + 144)), fin(at<float>(fr + 112)));
        at<float>(fr + 164) = vusub(fin(x27), fin(x30));
        at<float>(fr + 168) = vusub(fin(x28), fin(x31));
        at<float>(fr + 172) = vusub(fin(x29), fin(x32));
        const uint32_t p4 = fr;
        const float x33 = at<float>(p4 + 4);
        const float x34 = at<float>(p4 + 8);
        const float x35 = at<float>(p4 + 12);
        const float x36 = at<float>(fr + 132);
        const float x37 = at<float>(fr + 136);
        const float x38 = at<float>(fr + 140);
        at<float>(fr + 176) = vusub(fin(at<float>(p4)), fin(at<float>(fr + 128)));
        at<float>(fr + 180) = vusub(fin(x33), fin(x36));
        at<float>(fr + 184) = vusub(fin(x34), fin(x37));
        at<float>(fr + 188) = vusub(fin(x35), fin(x38));
        const float x39 = at<float>(fr + 164);
        const float x40 = at<float>(fr + 168);
        const float x41 = at<float>(fr + 180);
        const float x42 = at<float>(fr + 184);
        x26 = vuadd(fin(at<float>(fr + 172)), fin(at<float>(fr + 188)));
        at<float>(fr + 16) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 176)));
        at<float>(fr + 20) = vuadd(fin(x39), fin(x41));
        at<float>(fr + 24) = vuadd(fin(x40), fin(x42));
        at<float>(fr + 28) = x26;
    }
    else
    {
        const uint32_t p5 = fr;
        const float x43 = at<float>(p5 + 4);
        const float x44 = at<float>(p5 + 8);
        const float x45 = at<float>(p5 + 12);
        const float x46 = at<float>(fr + 116);
        const float x47 = at<float>(fr + 120);
        at<float>(fr + 16) = vusub(fin(at<float>(p5)), fin(at<float>(fr + 112)));
        at<float>(fr + 20) = vusub(fin(x43), fin(x46));
        at<float>(fr + 24) = vusub(fin(x44), fin(x47));
        at<float>(fr + 28) = x45;
    }
    const float x48 = vuadd(0.0f, 1.0f);
    const float x49 = vuadd(0.0f, 1.0f);
    const float x50 = vuadd(0.0f, 1.0f);
    const float x51 = fin(p3->f32_000c);
    const float x52 = vumul(fin(p3->f32_0004), x50);
    const float x53 = vumul(fin(p3->f32_0008), x48);
    const float x54 = vumul(fin(p3->f32_0000), x49);
    const float x55 = vuadd(x52, vumul(0.0f, 0.0f));
    const float x56 = vuadd(x53, vumul(0.0f, 0.0f));
    const float x57 = vuadd(x54, vumul(0.0f, 0.0f));
    const float x58 = vuadd(x52, vumul(x55, x48));
    const float x59 = vuadd(x53, vumul(x56, x49));
    const float x60 = vuadd(x54, vumul(x57, x50));
    const float x61 = vumul(x55, x58);
    const float x62 = vumul(x56, x59);
    const float x63 = vumul(x57, x60);
    const float x64 = vumul(x56, x60);
    const float x65 = vumul(x57, x58);
    const float x66 = vumul(x55, x59);
    const uint32_t p6 = fr + 192;
    at<float>(p6) = vusub(x48, vuadd(vumul(x62, x50), vumul(x61, x48)));
    at<float>(p6 + 4) = vusub(x65, vumul(x59, x51));
    at<float>(p6 + 8) = vuadd(vumul(vuadd(x64, vumul(x58, x51)), x49), vumul(0.0f, 0.0f));
    at<float>(p6 + 12) = 0.0f;
    at<float>(fr + 192 + 16) = vuadd(vumul(vuadd(x65, vumul(x59, x51)), x50), vumul(0.0f, 0.0f));
    at<float>(fr + 192 + 20) = vusub(x49, vuadd(vumul(x63, x48), vumul(x62, x49)));
    at<float>(fr + 192 + 24) = vusub(x66, vumul(x60, x51));
    at<float>(fr + 192 + 28) = 0.0f;
    at<float>(fr + 192 + 32) = vusub(x64, vumul(x58, x51));
    at<float>(fr + 192 + 36) = vuadd(vumul(vuadd(x66, vumul(x60, x51)), x48), vumul(0.0f, 0.0f));
    at<float>(fr + 192 + 40) = vusub(x50, vuadd(vumul(x61, x49), vumul(x63, x50)));
    at<float>(fr + 192 + 44) = 0.0f;
    at<float>(fr + 240) = 0.0f;
    at<float>(fr + 244) = 0.0f;
    at<float>(fr + 248) = 0.0f;
    at<float>(fr + 252) = 1.0f;
    iosSetCurrentMatrix(fr + 192);
    vu.set(41, x59);
    vu.set(42, x60);
    iosApplyCurrentMatrix(fr, fr);
    iosApplyCurrentMatrix(fr + 16, fr + 16);
    at<int32_t>(fr + 28) = 0;
    at<float>(fr + 12) = 1.0f;
    const float x67 = p2->f32_0004;
    const float x68 = p2->f32_0008;
    const float x69 = p2->f32_000c;
    const uint32_t p7 = fr + 16;
    const float x70 = at<float>(p7 + 4);
    const float x71 = at<float>(p7 + 8);
    p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p7)));
    p2->f32_0004 = vuadd(fin(x67), fin(x70));
    p2->f32_0008 = vuadd(fin(x68), fin(x71));
    p2->f32_000c = x69;
    const float x72 = p2->f32_000c;
    const float x73 = vumul(fin(p2->f32_0004), x6);
    const float x74 = vumul(fin(p2->f32_0008), x6);
    p2->f32_0000 = vumul(fin(p2->f32_0000), x6);
    p2->f32_0004 = x73;
    p2->f32_0008 = x74;
    p2->f32_000c = x72;
    p2->i32_000c = 0;
    vu.set(21, x73);
    vu.set(22, x74);
    vu.set(23, x72);
    vu.set(27, asfloat((uint32_t)(w1 >> 32)));
    vu.set(31, x26);
    return 1.0f;
}

// GetMotionFrameWithOutsideLimit (0x10b6c78)
int32_t GetMotionFrameWithOutsideLimit(gptr<S3566> p1, gptr<S3567> p2, int32_t n1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x2) * fin(x1);
    const float x4 = (float)n1;
    p1->f32_0000 = fin(p1->f32_0000) + x3;
    p2->f32_0000 = fin(p2->f32_0000) + x3;
    float x5 = p1->f32_0000;
    const float x6 = fin(x5);
    const int32_t n2 = x4 <= x6 ? 1 : 0;
    if (n2 == 0)
    {
        r_f0 = x5;
        return 0;
    }
    if (n1 == 0)
        p1->i32_0000 = 0;
    else if (n1 >= 0)
    {
        if (x4 >= x6)
        {
            r_f0 = x5;
            return 1;
        }
        float x7{};
        for (;;)
        {
            x7 = fin(x5) - x4;
            if (x4 >= x7)
                break;
            x5 = x7;
        }
        p1->f32_0000 = x7;
        x5 = x7;
    }
    else
        p1->i32_0000 = 0;
    r_f0 = x5;
    return 1;
}

// GetMotionBasePos (0x10b6d18)
int32_t GetMotionBasePos(gptr<S1408> p1, gptr<S1409> p2, gptr<S1409> p3, gptr<S1409> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    iosUnitCurrentMatrix();
    iosTransCurrentMatrix(p2);
    const gptr<S9601> p5 = p3->p_0008;
    const int32_t n1 = p5->i32_0034;
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b6d70u);
    const int32_t n2 = p5->i32_0030;
    iosTransCurrentMatrix((uint32_t)p5 + 16);
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p4->f32_000c);
    const float x5 = vumul(fin(p4->f32_0004), x3);
    const float x6 = vumul(fin(p4->f32_0008), x1);
    const float x7 = vumul(fin(p4->f32_0000), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vumul(x8, x11);
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x9, x13);
    const float x18 = vumul(x10, x11);
    const float x19 = vumul(x8, x12);
    at<float>(fr) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 4) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(fr);
    q128 q1 = at<q128>(fr + 48);
    p1->q_0000 = q1;
    uint64_t w1{};
    if (n2 == -1)
        w1 = q1.hi;
    else
    {
        vu.hset(2, q1.hi);
        manager_sub_010B8958(n2, p1, p3, p4, fr);
        w1 = vu.hget(2);
    }
    vu.hset(2, w1);
    int32_t n3 = slot::iosPopCurrentMatrix(xd, nd, 0x10b6e38u);
    if (n1 == -1)
    {
        vu.hset(2, w1);
        return n3;
    }
    n3 = manager_sub_010B8958(n1, p1, p3, p4, fr);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return n3;
}

// GetMotionNodeParentBaseQuaternion (0x10b6fd0)
void GetMotionNodeParentBaseQuaternion(gptr<S3585> p1, gptr<S1409> p2, uint32_t n1, int32_t n2)
{
    const uint32_t n3 = p2->p_0008;
    int32_t n4 = at<int32_t>((n2 << 6) + n3 + 56);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    if (n4 == -1)
        return;
    uint32_t n5 = n4 << 4;
    for (;;)
    {
        const uint32_t p3 = n5 + n1;
        const float x1 = fin(p1->f32_0000);
        const float x2 = fin(p1->f32_0004);
        const float x3 = fin(p1->f32_0008);
        const float x4 = fin(p1->f32_000c);
        const float x5 = fin(at<float>(p3));
        const float x6 = fin(at<float>(p3 + 4));
        const float x7 = fin(at<float>(p3 + 8));
        const float x8 = fin(at<float>(p3 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
        p1->f32_0004 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
        p1->f32_0008 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
        p1->f32_000c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
        const int32_t n6 = at<int32_t>((n4 << 6) + n3 + 56);
        if (n6 == -1)
            return;
        n5 = n6 << 4;
        n4 = n6;
    }
}

// GetMotionNodeExistNodeAnimationData (0x10b7050)
int32_t GetMotionNodeExistNodeAnimationData(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n2 <= 0 || (n2 & 0x10000u) == 0)
        return 1;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10b707cu);
    const uint32_t n5 = GetCharacterClassMotionPhysicalNodeID(n4, n2 & 0xfffeffffu, fr);
    return ~n5 >> 31;
}

// getAnimObjResource (0x10b70b8)
int32_t getAnimObjResource(gptr<S3466> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->p_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t p4{};
    if (at<int32_t>(p3 + 12) != 0)
    {
        p4 = at<int32_t>(p3 + 12);
        return at<int32_t>(p4 + 32);
    }
    uint32_t nd{};
    float xd{};
    slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p3), n1, 0, 0, 0, 0, 0, fr, xd, nd, 0x10b7140u);
    p4 = at<int32_t>(p3 + 12);
    return at<int32_t>(p4 + 32);
}

// GetMotionNS_RootInfo (0x10b7240)
void GetMotionNS_RootInfo(gptr<S3508> p1, gptr<S3515> p2, gptr<S3509> p3, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x4 = fin(x3);
    const int32_t n2 = p3->i16_0004;
    const int32_t n3 = at<int32_t>(p3->i32_0010 + n1 * 12 + 8);
    manager_sub_010B53F8(p1, n3, x1, fr);
    manager_sub_010B5738(p2, p1, n3, n2, x1, x2, fr);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    p2->f32_0000 = vumul(fin(p2->f32_0000), x4);
    p2->f32_0004 = vumul(fin(x5), x4);
    p2->f32_0008 = vumul(fin(x6), x4);
    p2->f32_000c = x7;
    p2->i32_000c = 0;
}

// GetMotionNS_RootShiftInfo (0x10b72f8)
void GetMotionNS_RootShiftInfo(gptr<S3508> p1, gptr<S3515> p2, gptr<S3509> p3, gptr<S3510> p4, int32_t n1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const float x6 = fin(x5);
    const uint32_t n2 = n1 * 12;
    const int32_t n3 = p3->i16_0004;
    const int32_t n4 = at<int32_t>(p3->i32_0010 + n2 + 8);
    const int32_t n5 = at<int32_t>(p4->i32_0010 + n2 + 8);
    const int32_t n6 = p4->i16_0004;
    manager_sub_010B53F8(p1, n4, x1, fr);
    manager_sub_010B5738(p2, p1, n4, n3, x1, x2, fr);
    manager_sub_010B53F8(fr, n5, x3, fr);
    manager_sub_010B5738(fr + 16, fr, n5, n6, x3, x4, fr);
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const float x10 = at<float>(fr + 20);
    const float x11 = at<float>(fr + 24);
    p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 16)));
    p2->f32_0004 = vuadd(fin(x7), fin(x10));
    p2->f32_0008 = vuadd(fin(x8), fin(x11));
    p2->f32_000c = x9;
    const float x12 = p2->f32_0004;
    const float x13 = p2->f32_0008;
    const float x14 = p2->f32_000c;
    p2->f32_0000 = vumul(fin(p2->f32_0000), x6);
    p2->f32_0004 = vumul(fin(x12), x6);
    p2->f32_0008 = vumul(fin(x13), x6);
    p2->f32_000c = x14;
    p2->i32_000c = 0;
}

// GetMotionNS_RootDirInfo (0x10b7428)
void GetMotionNS_RootDirInfo(int32_t n1, gptr<S3588> p1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const int32_t n3 = p1->i16_0004;
    const uint32_t n4 = p1->i32_0010;
    const int32_t n5 = n3 == 1 ? int32_t(toint(x1)) : int32_t((n3 - 1) * toint(fdiv(x2, (float)(n3 - 1))));
    const float x3 = x2 - (float)n5;
    const int32_t n6 = toint(x3);
    manager_sub_010B5238(n1, at<int32_t>(n4 + n2 * 12 + 8), n6, n6 + 1, x3 - (float)n6, fr + 16);
}

// getPosPQSAnimIntFrame (0x10b74d8)
void getPosPQSAnimIntFrame(gptr<S3593> p1, gptr<S3594> p2, int32_t n1)
{
    const gptr<S9606> p3 = p2->p_0004;
    const int32_t n2 = p2->u8_0002;
    if (p3 == 0)
        return;
    p1->f32_000c = 1.0f;
    if (n2 == 0)
    {
        p1->f32_0000 = p3->f32_0000;
        p1->f32_0004 = p3->f32_0004;
        p1->f32_0008 = p3->f32_0008;
        return;
    }
    if (n2 == 2)
    {
        const uint32_t p4 = p3->i32_0018 + n1 * 6;
        p1->f32_0000 = (float)at<int16_t>(p4) * fin(p3->f32_0004) * 3.051851e-05f + fin(p3->f32_0000);
        p1->f32_0004 = (float)at<int16_t>(p4 + 2) * fin(p3->f32_000c) * 3.051851e-05f + fin(p3->f32_0008);
        p1->f32_0008 = (float)at<int16_t>(p4 + 4) * fin(p3->f32_0014) * 3.051851e-05f + fin(p3->f32_0010);
        return;
    }
    const uint32_t p5 = (uint32_t)p3 + n1 * 12;
    p1->f32_0000 = at<float>(p5);
    p1->f32_0004 = at<float>(p5 + 4);
    p1->f32_0008 = at<float>(p5 + 8);
}

// getQuatPQSAnimIntFrame (0x10b75e0)
int32_t getQuatPQSAnimIntFrame(int32_t n1, gptr<S3595> p1, int32_t n2, uint32_t sp)
{
    const int32_t n3 = p1->i32_0008;
    const int32_t n4 = p1->u8_0001;
    if (n3 == 0)
        return n3;
    uint32_t nd{};
    float xd{};
    return slot::manager_sub_010AC6C8(n1, n4, n3, n2, sp, xd, nd, 0x0u);
}

// GetMotionMatrixOfTargetFromRoot (0x10b77b0)
int32_t GetMotionMatrixOfTargetFromRoot(int32_t n1, uint32_t n2, gptr<S1409> p1, uint32_t n3, gptr<S1409> p2, gptr<S1457> p3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 256;
    int32_t n5{};
    if (n4 > 0)
    {
        n5 = n4 & 0x10000u;
        if (n5 != 0)
        {
            vu.hset(3, w1);
            return n5;
        }
    }
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    at<float>(fr + 64) = 0.0f;
    at<float>(fr + 68) = 0.0f;
    at<float>(fr + 72) = 0.0f;
    at<float>(fr + 76) = 1.0f;
    iosUnitMatrix(fr);
    const uint32_t n6 = p1->p_0008;
    if (n4 != -1)
    {
        int32_t n7 = n4;
        uint32_t n8 = n4 << 6;
        for (;;)
        {
            const uint32_t p4 = n6 + n8;
            const uint32_t p5 = n3 + (n7 << 4);
            const float x1 = at<float>(p4 + 20);
            const float x2 = at<float>(p4 + 24);
            const float x3 = at<float>(p4 + 28);
            const float x4 = p3->f32_0004;
            const float x5 = p3->f32_0008;
            const uint32_t p6 = fr + 160;
            at<float>(p6) = vumul(fin(at<float>(p4 + 16)), fin(p3->f32_0000));
            at<float>(p6 + 4) = vumul(fin(x1), fin(x4));
            at<float>(p6 + 8) = vumul(fin(x2), fin(x5));
            at<float>(p6 + 12) = x3;
            at<float>(fr + 172) = 1.0f;
            const float x6 = vuadd(0.0f, 1.0f);
            const float x7 = vuadd(0.0f, 1.0f);
            const float x8 = vuadd(0.0f, 1.0f);
            const float x9 = fin(at<float>(p5 + 12));
            const float x10 = vumul(fin(at<float>(p5 + 4)), x8);
            const float x11 = vumul(fin(at<float>(p5 + 8)), x6);
            const float x12 = vumul(fin(at<float>(p5)), x7);
            const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
            const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
            const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
            const float x16 = vuadd(x10, vumul(x13, x6));
            const float x17 = vuadd(x11, vumul(x14, x7));
            const float x18 = vuadd(x12, vumul(x15, x8));
            const float x19 = vumul(x13, x16);
            const float x20 = vumul(x14, x17);
            const float x21 = vumul(x15, x18);
            const float x22 = vumul(x14, x18);
            const float x23 = vumul(x15, x16);
            const float x24 = vumul(x13, x17);
            const uint32_t p7 = fr + 96;
            at<float>(p7) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
            at<float>(p7 + 4) = vusub(x23, vumul(x17, x9));
            at<float>(p7 + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
            at<float>(p7 + 12) = 0.0f;
            at<float>(fr + 96 + 16) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
            at<float>(fr + 96 + 20) = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
            at<float>(fr + 96 + 24) = vusub(x24, vumul(x18, x9));
            at<float>(fr + 96 + 28) = 0.0f;
            at<float>(fr + 96 + 32) = vusub(x22, vumul(x16, x9));
            at<float>(fr + 96 + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
            at<float>(fr + 96 + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
            at<float>(fr + 96 + 44) = 0.0f;
            const uint32_t p8 = fr + 160;
            const float x25 = at<float>(p8 + 4);
            const float x26 = at<float>(p8 + 8);
            at<float>(fr + 96 + 48) = at<float>(p8);
            at<float>(fr + 96 + 52) = x25;
            at<float>(fr + 96 + 56) = x26;
            at<float>(fr + 96 + 60) = 1.0f;
            const uint32_t p9 = fr + 96;
            const float x27 = fin(at<float>(p9));
            const float x28 = fin(at<float>(p9 + 4));
            const float x29 = fin(at<float>(p9 + 8));
            const float x30 = fin(at<float>(p9 + 12));
            const float x31 = fin(at<float>(fr + 96 + 16));
            const float x32 = fin(at<float>(fr + 96 + 20));
            const float x33 = fin(at<float>(fr + 96 + 24));
            const float x34 = fin(at<float>(fr + 96 + 28));
            const float x35 = fin(at<float>(fr + 96 + 32));
            const float x36 = fin(at<float>(fr + 96 + 36));
            const float x37 = fin(at<float>(fr + 96 + 40));
            const float x38 = fin(at<float>(fr + 96 + 44));
            const float x39 = fin(at<float>(fr + 96 + 48));
            const float x40 = fin(at<float>(fr + 96 + 52));
            const float x41 = fin(at<float>(fr + 96 + 56));
            const float x42 = fin(at<float>(fr + 96 + 60));
            const uint32_t p10 = fr;
            const float x43 = fin(at<float>(p10));
            const float x44 = fin(at<float>(p10 + 4));
            const float x45 = fin(at<float>(p10 + 8));
            const float x46 = fin(at<float>(p10 + 12));
            const float x47 = fin(at<float>(fr + 16));
            const float x48 = fin(at<float>(fr + 20));
            const float x49 = fin(at<float>(fr + 24));
            const float x50 = fin(at<float>(fr + 28));
            const float x51 = fin(at<float>(fr + 32));
            const float x52 = fin(at<float>(fr + 36));
            const float x53 = fin(at<float>(fr + 40));
            const float x54 = fin(at<float>(fr + 44));
            const float x55 = fin(at<float>(fr + 48));
            const float x56 = fin(at<float>(fr + 52));
            const float x57 = fin(at<float>(fr + 56));
            const float x58 = fin(at<float>(fr + 60));
            const uint32_t p11 = fr;
            at<float>(p11) = vuadd(vuadd(vuadd(vumul(x27, x43), vumul(x31, x44)), vumul(x35, x45)), vumul(x39, x46));
            at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(x28, x43), vumul(x32, x44)), vumul(x36, x45)), vumul(x40, x46));
            at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(x29, x43), vumul(x33, x44)), vumul(x37, x45)), vumul(x41, x46));
            at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x34, x44)), vumul(x38, x45)), vumul(x42, x46));
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x27, x47), vumul(x31, x48)), vumul(x35, x49)), vumul(x39, x50));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x28, x47), vumul(x32, x48)), vumul(x36, x49)), vumul(x40, x50));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x29, x47), vumul(x33, x48)), vumul(x37, x49)), vumul(x41, x50));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x30, x47), vumul(x34, x48)), vumul(x38, x49)), vumul(x42, x50));
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x27, x51), vumul(x31, x52)), vumul(x35, x53)), vumul(x39, x54));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x28, x51), vumul(x32, x52)), vumul(x36, x53)), vumul(x40, x54));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x29, x51), vumul(x33, x52)), vumul(x37, x53)), vumul(x41, x54));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x30, x51), vumul(x34, x52)), vumul(x38, x53)), vumul(x42, x54));
            at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x27, x55), vumul(x31, x56)), vumul(x35, x57)), vumul(x39, x58));
            at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x28, x55), vumul(x32, x56)), vumul(x36, x57)), vumul(x40, x58));
            at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x29, x55), vumul(x33, x56)), vumul(x37, x57)), vumul(x41, x58));
            at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x30, x55), vumul(x34, x56)), vumul(x38, x57)), vumul(x42, x58));
            const float x59 = fin(at<float>(p5));
            const float x60 = fin(at<float>(p5 + 4));
            const float x61 = fin(at<float>(p5 + 8));
            const float x62 = fin(at<float>(p5 + 12));
            const uint32_t p12 = fr + 64;
            const float x63 = fin(at<float>(p12));
            const float x64 = fin(at<float>(p12 + 4));
            const float x65 = fin(at<float>(p12 + 8));
            const float x66 = fin(at<float>(p12 + 12));
            const uint32_t p13 = fr + 64;
            at<float>(p13) = vuadd(vuadd(vumul(x63, x62), vumul(x59, x66)), vusub(vumul(x64, x61), vumul(x60, x65)));
            at<float>(p13 + 4) = vuadd(vuadd(vumul(x64, x62), vumul(x60, x66)), vusub(vumul(x65, x59), vumul(x61, x63)));
            at<float>(p13 + 8) = vuadd(vuadd(vumul(x65, x62), vumul(x61, x66)), vusub(vumul(x63, x60), vumul(x59, x64)));
            at<float>(p13 + 12) = vusub(vumul(x62, x66), vuadd(vuadd(vumul(x59, x63), vumul(x60, x64)), vumul(x61, x65)));
            const int32_t n9 = at<int32_t>(p4 + 56);
            if (n9 == -1)
                break;
            n7 = n9;
            n8 = n9 << 6;
        }
    }
    q128 q1 = p2->q_0000;
    g::q_0118c4c0 = q1;
    const float x67 = fin(g::f32_0118c490);
    const float x68 = fin(g::f32_0118c494);
    const float x69 = fin(g::f32_0118c498);
    const float x70 = fin(g::f32_0118c49c);
    const float x71 = fin(g::f32_0118c4a0);
    const float x72 = fin(g::f32_0118c4a4);
    const float x73 = fin(g::f32_0118c4a8);
    const float x74 = fin(g::f32_0118c4ac);
    const float x75 = fin(g::f32_0118c4b0);
    const float x76 = fin(g::f32_0118c4b4);
    const float x77 = fin(g::f32_0118c4b8);
    const float x78 = fin(g::f32_0118c4bc);
    const float x79 = fin(g::f32_0118c4c0);
    const float x80 = fin(g::f32_0118c4c4);
    const float x81 = fin(g::f32_0118c4c8);
    const float x82 = fin(g::f32_0118c4cc);
    const uint32_t p14 = fr;
    const float x83 = fin(at<float>(p14));
    const float x84 = fin(at<float>(p14 + 4));
    const float x85 = fin(at<float>(p14 + 8));
    const float x86 = fin(at<float>(p14 + 12));
    const float x87 = fin(at<float>(fr + 16));
    const float x88 = fin(at<float>(fr + 20));
    const float x89 = fin(at<float>(fr + 24));
    const float x90 = fin(at<float>(fr + 28));
    const float x91 = fin(at<float>(fr + 32));
    const float x92 = fin(at<float>(fr + 36));
    const float x93 = fin(at<float>(fr + 40));
    const float x94 = fin(at<float>(fr + 44));
    const float x95 = fin(at<float>(fr + 48));
    const float x96 = fin(at<float>(fr + 52));
    const float x97 = fin(at<float>(fr + 56));
    const float x98 = fin(at<float>(fr + 60));
    const uint32_t p15 = fr;
    at<float>(p15) = vuadd(vuadd(vuadd(vumul(x67, x83), vumul(x71, x84)), vumul(x75, x85)), vumul(x79, x86));
    at<float>(p15 + 4) = vuadd(vuadd(vuadd(vumul(x68, x83), vumul(x72, x84)), vumul(x76, x85)), vumul(x80, x86));
    at<float>(p15 + 8) = vuadd(vuadd(vuadd(vumul(x69, x83), vumul(x73, x84)), vumul(x77, x85)), vumul(x81, x86));
    at<float>(p15 + 12) = vuadd(vuadd(vuadd(vumul(x70, x83), vumul(x74, x84)), vumul(x78, x85)), vumul(x82, x86));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x67, x87), vumul(x71, x88)), vumul(x75, x89)), vumul(x79, x90));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x68, x87), vumul(x72, x88)), vumul(x76, x89)), vumul(x80, x90));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x69, x87), vumul(x73, x88)), vumul(x77, x89)), vumul(x81, x90));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x70, x87), vumul(x74, x88)), vumul(x78, x89)), vumul(x82, x90));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x67, x91), vumul(x71, x92)), vumul(x75, x93)), vumul(x79, x94));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x68, x91), vumul(x72, x92)), vumul(x76, x93)), vumul(x80, x94));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x69, x91), vumul(x73, x92)), vumul(x77, x93)), vumul(x81, x94));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x70, x91), vumul(x74, x92)), vumul(x78, x93)), vumul(x82, x94));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x67, x95), vumul(x71, x96)), vumul(x75, x97)), vumul(x79, x98));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x68, x95), vumul(x72, x96)), vumul(x76, x97)), vumul(x80, x98));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x69, x95), vumul(x73, x96)), vumul(x77, x97)), vumul(x81, x98));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x70, x95), vumul(x74, x96)), vumul(x78, x97)), vumul(x82, x98));
    const uint32_t p16 = fr + 64;
    const float x99 = fin(at<float>(p16));
    const float x100 = fin(at<float>(p16 + 4));
    const float x101 = fin(at<float>(p16 + 8));
    const float x102 = fin(at<float>(p16 + 12));
    const float x103 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x99, x99), vumul(x100, x100)), vumul(x101, x101)), vumul(x102, x102)));
    const uint32_t p17 = fr + 64;
    at<float>(p17) = vumul(x99, x103);
    at<float>(p17 + 4) = vumul(x100, x103);
    at<float>(p17 + 8) = vumul(x101, x103);
    at<float>(p17 + 12) = vumul(x102, x103);
    vu.hset(3, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::iosCopyMatrix(n1 + (n4 << 6), fr, xd, nd, 0x10b7a60u);
    q128 q2 = at<q128>(fr + 64);
    const uint32_t p18 = (n4 << 4) + n2;
    at<q128>(p18) = q2;
    w1 = q2.hi;
    n5 = p18;
    vu.hset(3, w1);
    return n5;
}

// GetMotionMatrixOfTargetFromParent (0x10b7aa0)
float GetMotionMatrixOfTargetFromParent(uint32_t n1, uint32_t n2, gptr<S1409> p1, int32_t n3, gptr<S1409> p2, gptr<S3600> p3, int32_t n4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 80;
    const uint32_t n5 = n4 << 6;
    const int32_t n6 = n4 << 4;
    const uint32_t p4 = (uint32_t)p1->p_0008 + n5;
    const int32_t n7 = n3 + n6;
    const uint32_t p5 = n1 + n5;
    const int32_t n8 = n2 + n6;
    if (n4 <= 0 || (n4 & 0x10000u) == 0)
    {
        const uint32_t p6 = p4 + 16;
        const float x2 = at<float>(p6 + 4);
        const float x3 = at<float>(p6 + 8);
        const float x4 = at<float>(p6 + 12);
        const float x5 = p3->f32_0004;
        const float x6 = p3->f32_0008;
        at<float>(fr + 64) = vumul(fin(at<float>(p6)), fin(p3->f32_0000));
        at<float>(fr + 68) = vumul(fin(x2), fin(x5));
        at<float>(fr + 72) = vumul(fin(x3), fin(x6));
        at<float>(fr + 76) = x4;
        at<float>(fr + 76) = 1.0f;
        const float x7 = vuadd(0.0f, 1.0f);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const uint32_t p7 = n7;
        const float x10 = fin(at<float>(p7 + 12));
        const float x11 = vumul(fin(at<float>(p7 + 4)), x9);
        const float x12 = vumul(fin(at<float>(p7 + 8)), x7);
        const float x13 = vumul(fin(at<float>(p7)), x8);
        const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x11, vumul(x14, x7));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vuadd(x13, vumul(x16, x9));
        const float x20 = vumul(x14, x17);
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x15, x19);
        const float x24 = vumul(x16, x17);
        const float x25 = vumul(x14, x18);
        const uint32_t p8 = fr;
        at<float>(p8) = vusub(x7, vuadd(vumul(x21, x9), vumul(x20, x7)));
        at<float>(p8 + 4) = vusub(x24, vumul(x18, x10));
        at<float>(p8 + 8) = vuadd(vumul(vuadd(x23, vumul(x17, x10)), x8), vumul(0.0f, 0.0f));
        at<float>(p8 + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x24, vumul(x18, x10)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x8, vuadd(vumul(x22, x7), vumul(x21, x8)));
        at<float>(fr + 24) = vusub(x25, vumul(x19, x10));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x23, vumul(x17, x10));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x25, vumul(x19, x10)), x7), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x9, vuadd(vumul(x20, x8), vumul(x22, x9)));
        at<float>(fr + 44) = 0.0f;
        const float x26 = at<float>(fr + 68);
        const float x27 = at<float>(fr + 72);
        at<float>(fr + 48) = at<float>(fr + 64);
        at<float>(fr + 52) = x26;
        at<float>(fr + 56) = x27;
        at<float>(fr + 60) = 1.0f;
        const int32_t n9 = at<int32_t>(p4 + 56);
        const uint32_t p9 = (n9 << 6) + n1;
        if (n9 >= 0)
        {
            const float x28 = fin(at<float>(p9));
            const float x29 = fin(at<float>(p9 + 4));
            const float x30 = fin(at<float>(p9 + 8));
            const float x31 = fin(at<float>(p9 + 12));
            const float x32 = fin(at<float>(p9 + 16));
            const float x33 = fin(at<float>(p9 + 20));
            const float x34 = fin(at<float>(p9 + 24));
            const float x35 = fin(at<float>(p9 + 28));
            const float x36 = fin(at<float>(p9 + 32));
            const float x37 = fin(at<float>(p9 + 36));
            const float x38 = fin(at<float>(p9 + 40));
            const float x39 = fin(at<float>(p9 + 44));
            const float x40 = fin(at<float>(p9 + 48));
            const float x41 = fin(at<float>(p9 + 52));
            const float x42 = fin(at<float>(p9 + 56));
            const float x43 = fin(at<float>(p9 + 60));
            const uint32_t p10 = fr;
            const float x44 = fin(at<float>(p10));
            const float x45 = fin(at<float>(p10 + 4));
            const float x46 = fin(at<float>(p10 + 8));
            const float x47 = fin(at<float>(p10 + 12));
            const float x48 = fin(at<float>(fr + 16));
            const float x49 = fin(at<float>(fr + 20));
            const float x50 = fin(at<float>(fr + 24));
            const float x51 = fin(at<float>(fr + 28));
            const float x52 = fin(at<float>(fr + 32));
            const float x53 = fin(at<float>(fr + 36));
            const float x54 = fin(at<float>(fr + 40));
            const float x55 = fin(at<float>(fr + 44));
            const float x56 = fin(at<float>(fr + 48));
            const float x57 = fin(at<float>(fr + 52));
            const float x58 = fin(at<float>(fr + 56));
            const float x59 = fin(at<float>(fr + 60));
            const uint32_t p11 = p5;
            at<float>(p11) = vuadd(vuadd(vuadd(vumul(x28, x44), vumul(x32, x45)), vumul(x36, x46)), vumul(x40, x47));
            at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(x29, x44), vumul(x33, x45)), vumul(x37, x46)), vumul(x41, x47));
            at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(x30, x44), vumul(x34, x45)), vumul(x38, x46)), vumul(x42, x47));
            at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(x31, x44), vumul(x35, x45)), vumul(x39, x46)), vumul(x43, x47));
            at<float>(p5 + 16) = vuadd(vuadd(vuadd(vumul(x28, x48), vumul(x32, x49)), vumul(x36, x50)), vumul(x40, x51));
            at<float>(p5 + 20) = vuadd(vuadd(vuadd(vumul(x29, x48), vumul(x33, x49)), vumul(x37, x50)), vumul(x41, x51));
            at<float>(p5 + 24) = vuadd(vuadd(vuadd(vumul(x30, x48), vumul(x34, x49)), vumul(x38, x50)), vumul(x42, x51));
            at<float>(p5 + 28) = vuadd(vuadd(vuadd(vumul(x31, x48), vumul(x35, x49)), vumul(x39, x50)), vumul(x43, x51));
            at<float>(p5 + 32) = vuadd(vuadd(vuadd(vumul(x28, x52), vumul(x32, x53)), vumul(x36, x54)), vumul(x40, x55));
            at<float>(p5 + 36) = vuadd(vuadd(vuadd(vumul(x29, x52), vumul(x33, x53)), vumul(x37, x54)), vumul(x41, x55));
            at<float>(p5 + 40) = vuadd(vuadd(vuadd(vumul(x30, x52), vumul(x34, x53)), vumul(x38, x54)), vumul(x42, x55));
            at<float>(p5 + 44) = vuadd(vuadd(vuadd(vumul(x31, x52), vumul(x35, x53)), vumul(x39, x54)), vumul(x43, x55));
            at<float>(p5 + 48) = vuadd(vuadd(vuadd(vumul(x28, x56), vumul(x32, x57)), vumul(x36, x58)), vumul(x40, x59));
            at<float>(p5 + 52) = vuadd(vuadd(vuadd(vumul(x29, x56), vumul(x33, x57)), vumul(x37, x58)), vumul(x41, x59));
            at<float>(p5 + 56) = vuadd(vuadd(vuadd(vumul(x30, x56), vumul(x34, x57)), vumul(x38, x58)), vumul(x42, x59));
            at<float>(p5 + 60) = vuadd(vuadd(vuadd(vumul(x31, x56), vumul(x35, x57)), vumul(x39, x58)), vumul(x43, x59));
            const uint32_t p12 = (n9 << 4) + n2;
            const float x60 = fin(at<float>(p12));
            const float x61 = fin(at<float>(p12 + 4));
            const float x62 = fin(at<float>(p12 + 8));
            const float x63 = fin(at<float>(p12 + 12));
            const uint32_t p13 = n7;
            const float x64 = fin(at<float>(p13));
            const float x65 = fin(at<float>(p13 + 4));
            const float x66 = fin(at<float>(p13 + 8));
            const float x67 = fin(at<float>(p13 + 12));
            const uint32_t p14 = n8;
            at<float>(p14) = vuadd(vuadd(vumul(x64, x63), vumul(x60, x67)), vusub(vumul(x65, x62), vumul(x61, x66)));
            at<float>(p14 + 4) = vuadd(vuadd(vumul(x65, x63), vumul(x61, x67)), vusub(vumul(x66, x60), vumul(x62, x64)));
            at<float>(p14 + 8) = vuadd(vuadd(vumul(x66, x63), vumul(x62, x67)), vusub(vumul(x64, x61), vumul(x60, x65)));
            at<float>(p14 + 12) = vusub(vumul(x63, x67), vuadd(vuadd(vumul(x60, x64), vumul(x61, x65)), vumul(x62, x66)));
        }
        else
        {
            g::q_0118c4c0 = p2->q_0000;
            const float x68 = fin(g::f32_0118c490);
            const float x69 = fin(g::f32_0118c494);
            const float x70 = fin(g::f32_0118c498);
            const float x71 = fin(g::f32_0118c49c);
            const float x72 = fin(g::f32_0118c4a0);
            const float x73 = fin(g::f32_0118c4a4);
            const float x74 = fin(g::f32_0118c4a8);
            const float x75 = fin(g::f32_0118c4ac);
            const float x76 = fin(g::f32_0118c4b0);
            const float x77 = fin(g::f32_0118c4b4);
            const float x78 = fin(g::f32_0118c4b8);
            const float x79 = fin(g::f32_0118c4bc);
            const float x80 = fin(g::f32_0118c4c0);
            const float x81 = fin(g::f32_0118c4c4);
            const float x82 = fin(g::f32_0118c4c8);
            const float x83 = fin(g::f32_0118c4cc);
            const uint32_t p15 = fr;
            const float x84 = fin(at<float>(p15));
            const float x85 = fin(at<float>(p15 + 4));
            const float x86 = fin(at<float>(p15 + 8));
            const float x87 = fin(at<float>(p15 + 12));
            const float x88 = fin(at<float>(fr + 16));
            const float x89 = fin(at<float>(fr + 20));
            const float x90 = fin(at<float>(fr + 24));
            const float x91 = fin(at<float>(fr + 28));
            const float x92 = fin(at<float>(fr + 32));
            const float x93 = fin(at<float>(fr + 36));
            const float x94 = fin(at<float>(fr + 40));
            const float x95 = fin(at<float>(fr + 44));
            const float x96 = fin(at<float>(fr + 48));
            const float x97 = fin(at<float>(fr + 52));
            const float x98 = fin(at<float>(fr + 56));
            const float x99 = fin(at<float>(fr + 60));
            const uint32_t p16 = p5;
            at<float>(p16) = vuadd(vuadd(vuadd(vumul(x68, x84), vumul(x72, x85)), vumul(x76, x86)), vumul(x80, x87));
            at<float>(p16 + 4) = vuadd(vuadd(vuadd(vumul(x69, x84), vumul(x73, x85)), vumul(x77, x86)), vumul(x81, x87));
            at<float>(p16 + 8) = vuadd(vuadd(vuadd(vumul(x70, x84), vumul(x74, x85)), vumul(x78, x86)), vumul(x82, x87));
            at<float>(p16 + 12) = vuadd(vuadd(vuadd(vumul(x71, x84), vumul(x75, x85)), vumul(x79, x86)), vumul(x83, x87));
            at<float>(p5 + 16) = vuadd(vuadd(vuadd(vumul(x68, x88), vumul(x72, x89)), vumul(x76, x90)), vumul(x80, x91));
            at<float>(p5 + 20) = vuadd(vuadd(vuadd(vumul(x69, x88), vumul(x73, x89)), vumul(x77, x90)), vumul(x81, x91));
            at<float>(p5 + 24) = vuadd(vuadd(vuadd(vumul(x70, x88), vumul(x74, x89)), vumul(x78, x90)), vumul(x82, x91));
            at<float>(p5 + 28) = vuadd(vuadd(vuadd(vumul(x71, x88), vumul(x75, x89)), vumul(x79, x90)), vumul(x83, x91));
            at<float>(p5 + 32) = vuadd(vuadd(vuadd(vumul(x68, x92), vumul(x72, x93)), vumul(x76, x94)), vumul(x80, x95));
            at<float>(p5 + 36) = vuadd(vuadd(vuadd(vumul(x69, x92), vumul(x73, x93)), vumul(x77, x94)), vumul(x81, x95));
            at<float>(p5 + 40) = vuadd(vuadd(vuadd(vumul(x70, x92), vumul(x74, x93)), vumul(x78, x94)), vumul(x82, x95));
            at<float>(p5 + 44) = vuadd(vuadd(vuadd(vumul(x71, x92), vumul(x75, x93)), vumul(x79, x94)), vumul(x83, x95));
            at<float>(p5 + 48) = vuadd(vuadd(vuadd(vumul(x68, x96), vumul(x72, x97)), vumul(x76, x98)), vumul(x80, x99));
            at<float>(p5 + 52) = vuadd(vuadd(vuadd(vumul(x69, x96), vumul(x73, x97)), vumul(x77, x98)), vumul(x81, x99));
            at<float>(p5 + 56) = vuadd(vuadd(vuadd(vumul(x70, x96), vumul(x74, x97)), vumul(x78, x98)), vumul(x82, x99));
            at<float>(p5 + 60) = vuadd(vuadd(vuadd(vumul(x71, x96), vumul(x75, x97)), vumul(x79, x98)), vumul(x83, x99));
            q128 q1 = at<q128>(n7);
            at<q128>(n8) = q1;
            w1 = q1.hi;
        }
        const uint32_t p17 = n8;
        const float x100 = fin(at<float>(p17));
        const float x101 = fin(at<float>(p17 + 4));
        const float x102 = fin(at<float>(p17 + 8));
        const float x103 = fin(at<float>(p17 + 12));
        const float x104 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x100, x100), vumul(x101, x101)), vumul(x102, x102)), vumul(x103, x103)));
        const uint32_t p18 = n8;
        at<float>(p18) = vumul(x100, x104);
        at<float>(p18 + 4) = vumul(x101, x104);
        at<float>(p18 + 8) = vumul(x102, x104);
        at<float>(p18 + 12) = vumul(x103, x104);
        x1 = 1.0f;
        vu.hset(2, w1);
        return x1;
    }
    vu.hset(2, w1);
    return x1;
}

// GetMotionMatrixOfChildsFromTarget (0x10b7cf0)
int32_t GetMotionMatrixOfChildsFromTarget(uint32_t n1, uint32_t n2, gptr<S3602> p1, uint32_t n3, gptr<S3603> p2, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t n5 = p1->i32_0008;
    const uint32_t n6 = n4 << 6;
    const int32_t n7 = n2 + (n4 << 4);
    const uint32_t p3 = n1 + n6;
    if (n4 > 0)
    {
        const int32_t n8 = n4 & 0x10000u;
        if (n8 != 0)
            return n8;
    }
    int32_t n9 = at<int32_t>(n5 + n6 + 48);
    if (n9 == -1)
        return -1;
    uint32_t n10 = n9 << 6;
    for (;;)
    {
        const uint32_t p4 = n5 + n10;
        const uint32_t p5 = n3 + (n9 << 4);
        const float x1 = at<float>(p4 + 20);
        const float x2 = at<float>(p4 + 24);
        const float x3 = at<float>(p4 + 28);
        const float x4 = p2->f32_0004;
        const float x5 = p2->f32_0008;
        const uint32_t p6 = fr + 64;
        at<float>(p6) = vumul(fin(at<float>(p4 + 16)), fin(p2->f32_0000));
        at<float>(p6 + 4) = vumul(fin(x1), fin(x4));
        at<float>(p6 + 8) = vumul(fin(x2), fin(x5));
        at<float>(p6 + 12) = x3;
        at<float>(fr + 76) = 1.0f;
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = vuadd(0.0f, 1.0f);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = fin(at<float>(p5 + 12));
        const float x10 = vumul(fin(at<float>(p5 + 4)), x8);
        const float x11 = vumul(fin(at<float>(p5 + 8)), x6);
        const float x12 = vumul(fin(at<float>(p5)), x7);
        const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
        const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x10, vumul(x13, x6));
        const float x17 = vuadd(x11, vumul(x14, x7));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vumul(x13, x16);
        const float x20 = vumul(x14, x17);
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x14, x18);
        const float x23 = vumul(x15, x16);
        const float x24 = vumul(x13, x17);
        const uint32_t p7 = fr;
        at<float>(p7) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
        at<float>(p7 + 4) = vusub(x23, vumul(x17, x9));
        at<float>(p7 + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
        at<float>(p7 + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
        at<float>(fr + 24) = vusub(x24, vumul(x18, x9));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x22, vumul(x16, x9));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
        at<float>(fr + 44) = 0.0f;
        const uint32_t p8 = fr + 64;
        const float x25 = at<float>(p8 + 4);
        const float x26 = at<float>(p8 + 8);
        at<float>(fr + 48) = at<float>(p8);
        at<float>(fr + 52) = x25;
        at<float>(fr + 56) = x26;
        at<float>(fr + 60) = 1.0f;
        const uint32_t p9 = (n9 << 6) + n1;
        const uint32_t p10 = p3;
        const float x27 = fin(at<float>(p10));
        const float x28 = fin(at<float>(p10 + 4));
        const float x29 = fin(at<float>(p10 + 8));
        const float x30 = fin(at<float>(p10 + 12));
        const float x31 = fin(at<float>(p3 + 16));
        const float x32 = fin(at<float>(p3 + 20));
        const float x33 = fin(at<float>(p3 + 24));
        const float x34 = fin(at<float>(p3 + 28));
        const float x35 = fin(at<float>(p3 + 32));
        const float x36 = fin(at<float>(p3 + 36));
        const float x37 = fin(at<float>(p3 + 40));
        const float x38 = fin(at<float>(p3 + 44));
        const float x39 = fin(at<float>(p3 + 48));
        const float x40 = fin(at<float>(p3 + 52));
        const float x41 = fin(at<float>(p3 + 56));
        const float x42 = fin(at<float>(p3 + 60));
        const uint32_t p11 = fr;
        const float x43 = fin(at<float>(p11));
        const float x44 = fin(at<float>(p11 + 4));
        const float x45 = fin(at<float>(p11 + 8));
        const float x46 = fin(at<float>(p11 + 12));
        const float x47 = fin(at<float>(fr + 16));
        const float x48 = fin(at<float>(fr + 20));
        const float x49 = fin(at<float>(fr + 24));
        const float x50 = fin(at<float>(fr + 28));
        const float x51 = fin(at<float>(fr + 32));
        const float x52 = fin(at<float>(fr + 36));
        const float x53 = fin(at<float>(fr + 40));
        const float x54 = fin(at<float>(fr + 44));
        const float x55 = fin(at<float>(fr + 48));
        const float x56 = fin(at<float>(fr + 52));
        const float x57 = fin(at<float>(fr + 56));
        const float x58 = fin(at<float>(fr + 60));
        at<float>(p9) = vuadd(vuadd(vuadd(vumul(x27, x43), vumul(x31, x44)), vumul(x35, x45)), vumul(x39, x46));
        at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(x28, x43), vumul(x32, x44)), vumul(x36, x45)), vumul(x40, x46));
        at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(x29, x43), vumul(x33, x44)), vumul(x37, x45)), vumul(x41, x46));
        at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x34, x44)), vumul(x38, x45)), vumul(x42, x46));
        at<float>(p9 + 16) = vuadd(vuadd(vuadd(vumul(x27, x47), vumul(x31, x48)), vumul(x35, x49)), vumul(x39, x50));
        at<float>(p9 + 20) = vuadd(vuadd(vuadd(vumul(x28, x47), vumul(x32, x48)), vumul(x36, x49)), vumul(x40, x50));
        at<float>(p9 + 24) = vuadd(vuadd(vuadd(vumul(x29, x47), vumul(x33, x48)), vumul(x37, x49)), vumul(x41, x50));
        at<float>(p9 + 28) = vuadd(vuadd(vuadd(vumul(x30, x47), vumul(x34, x48)), vumul(x38, x49)), vumul(x42, x50));
        at<float>(p9 + 32) = vuadd(vuadd(vuadd(vumul(x27, x51), vumul(x31, x52)), vumul(x35, x53)), vumul(x39, x54));
        at<float>(p9 + 36) = vuadd(vuadd(vuadd(vumul(x28, x51), vumul(x32, x52)), vumul(x36, x53)), vumul(x40, x54));
        at<float>(p9 + 40) = vuadd(vuadd(vuadd(vumul(x29, x51), vumul(x33, x52)), vumul(x37, x53)), vumul(x41, x54));
        at<float>(p9 + 44) = vuadd(vuadd(vuadd(vumul(x30, x51), vumul(x34, x52)), vumul(x38, x53)), vumul(x42, x54));
        at<float>(p9 + 48) = vuadd(vuadd(vuadd(vumul(x27, x55), vumul(x31, x56)), vumul(x35, x57)), vumul(x39, x58));
        at<float>(p9 + 52) = vuadd(vuadd(vuadd(vumul(x28, x55), vumul(x32, x56)), vumul(x36, x57)), vumul(x40, x58));
        at<float>(p9 + 56) = vuadd(vuadd(vuadd(vumul(x29, x55), vumul(x33, x56)), vumul(x37, x57)), vumul(x41, x58));
        at<float>(p9 + 60) = vuadd(vuadd(vuadd(vumul(x30, x55), vumul(x34, x56)), vumul(x38, x57)), vumul(x42, x58));
        const uint32_t p12 = (n9 << 4) + n2;
        const uint32_t p13 = n7;
        const float x59 = fin(at<float>(p13));
        const float x60 = fin(at<float>(p13 + 4));
        const float x61 = fin(at<float>(p13 + 8));
        const float x62 = fin(at<float>(p13 + 12));
        const float x63 = fin(at<float>(p5));
        const float x64 = fin(at<float>(p5 + 4));
        const float x65 = fin(at<float>(p5 + 8));
        const float x66 = fin(at<float>(p5 + 12));
        at<float>(p12) = vuadd(vuadd(vumul(x63, x62), vumul(x59, x66)), vusub(vumul(x64, x61), vumul(x60, x65)));
        at<float>(p12 + 4) = vuadd(vuadd(vumul(x64, x62), vumul(x60, x66)), vusub(vumul(x65, x59), vumul(x61, x63)));
        at<float>(p12 + 8) = vuadd(vuadd(vumul(x65, x62), vumul(x61, x66)), vusub(vumul(x63, x60), vumul(x59, x64)));
        at<float>(p12 + 12) = vusub(vumul(x62, x66), vuadd(vuadd(vumul(x59, x63), vumul(x60, x64)), vumul(x61, x65)));
        const int32_t n11 = at<int32_t>(p4 + 52);
        if (n11 == -1)
            return p9;
        n9 = n11;
        n10 = n11 << 6;
    }
}

// GetMotionRootDirInfoIntFrame (0x10b8348)
int32_t GetMotionRootDirInfoIntFrame(int32_t n1, gptr<S3607> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i16_0000 >= 4)
    {
        const int32_t n3 = p1->i32_0024;
        if (n3 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::manager_sub_010AC6C8(n1, p1->i32_0020, n3, n2, fr, xd, nd, 0x10b8374u);
            return 1;
        }
    }
    return 0;
}

// GetMotionGazeDirInfoIntFrame (0x10b8390)
int32_t GetMotionGazeDirInfoIntFrame(int32_t n1, gptr<S3608> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i16_0000 >= 9)
    {
        const int32_t n3 = p1->i32_003c;
        if (n3 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::manager_sub_010AC6C8(n1, p1->i32_0038, n3, n2, fr, xd, nd, 0x10b83bcu);
            return 1;
        }
    }
    return 0;
}

// GetBlendedMotion (0x10b83d8)
int32_t GetBlendedMotion(int32_t n1, int32_t n2, uint32_t n3, uint32_t n4, int32_t n5, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    const float x3 = fin(x2);
    if (n5 > 0)
    {
        uint32_t n6 = 0;
        int32_t n7 = 0;
        for (;;)
        {
            q128 q1 = at<q128>(n6 + n4);
            const uint32_t p1 = n6 + n3;
            at<q128>(fr) = q1;
            const uint32_t p2 = fr;
            const float x4 = vumul(fin(at<float>(p1 + 4)), fin(at<float>(p2 + 4)));
            const float x5 = vumul(fin(at<float>(p1 + 8)), fin(at<float>(p2 + 8)));
            const float x6 = vumul(fin(at<float>(p1 + 12)), fin(at<float>(p2 + 12)));
            x1 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p1)), fin(at<float>(p2))), x4), x5), x6)) | 0));
            at<float>(fr + 16) = x1;
            if (at<int32_t>(fr + 16) < 0)
            {
                const uint32_t p3 = fr;
                const float x7 = at<float>(p3 + 4);
                const float x8 = at<float>(p3 + 8);
                const float x9 = at<float>(p3 + 12);
                const float x10 = fin(asfloat((uint32_t)-1082130432));
                const uint32_t p4 = fr;
                at<float>(p4) = vumul(fin(at<float>(p3)), x10);
                at<float>(p4 + 4) = vumul(fin(x7), x10);
                at<float>(p4 + 8) = vumul(fin(x8), x10);
                at<float>(p4 + 12) = vumul(fin(x9), x10);
            }
            const uint32_t p5 = p1;
            const float x11 = at<float>(p5 + 4);
            const float x12 = at<float>(p5 + 8);
            const float x13 = at<float>(p5 + 12);
            const uint32_t p6 = fr;
            const float x14 = at<float>(p6 + 4);
            const float x15 = at<float>(p6 + 8);
            const float x16 = at<float>(p6 + 12);
            const float x17 = vusub(1.0f, x3);
            const uint32_t p7 = n6 + n2;
            at<float>(p7) = vuadd(vumul(fin(at<float>(p5)), x3), vumul(fin(at<float>(p6)), x17));
            at<float>(p7 + 4) = vuadd(vumul(fin(x11), x3), vumul(fin(x14), x17));
            at<float>(p7 + 8) = vuadd(vumul(fin(x12), x3), vumul(fin(x15), x17));
            at<float>(p7 + 12) = vuadd(vumul(fin(x13), x3), vumul(fin(x16), x17));
            n1 = n7 + 1 << 4;
            if (n7 + 1 >= n5)
            {
                w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(x6)) << 32;
                w2 = q1.hi;
                break;
            }
            n6 = n1;
            n7 += 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return n1;
}

// GetBlendedMotionRoot (0x10b8488)
void GetBlendedMotionRoot(gptr<S3609> p1, gptr<S3610> p2, gptr<S3611> p3, float x1)
{
    const float x2 = fin(x1);
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p2->f32_000c;
    const float x6 = p3->f32_0004;
    const float x7 = p3->f32_0008;
    const float x8 = vusub(1.0f, x2);
    p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x2), vumul(fin(p3->f32_0000), x8));
    p1->f32_0004 = vuadd(vumul(fin(x3), x2), vumul(fin(x6), x8));
    p1->f32_0008 = vuadd(vumul(fin(x4), x2), vumul(fin(x7), x8));
    p1->f32_000c = x5;
}

// manager_sub_010B8798 (0x10b8798)
int32_t manager_sub_010B8798(int32_t n1, int32_t n2, gptr<S1409> p1, uint32_t n3, gptr<S1409> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const uint32_t p3 = (n1 << 4) + n3;
    const uint32_t p4 = (uint32_t)p1->p_0008 + (n1 << 6);
    at<int32_t>(fr + 80) = at<int32_t>(p4 + 52);
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b87fcu);
    const int32_t n4 = at<int32_t>(p4 + 48);
    slot::MultiCurrentQuaternion(p3, xd, nd, 0x10b8808u);
    const float x1 = fin(at<float>(p3));
    const float x2 = fin(at<float>(p3 + 4));
    const float x3 = fin(at<float>(p3 + 8));
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
    at<float>(p3) = vumul(x1, x5);
    at<float>(p3 + 4) = vumul(x2, x5);
    at<float>(p3 + 8) = vumul(x3, x5);
    at<float>(p3 + 12) = vumul(x4, x5);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = fin(at<float>(p3 + 12));
    const float x10 = vumul(fin(at<float>(p3 + 4)), x8);
    const float x11 = vumul(fin(at<float>(p3 + 8)), x6);
    const float x12 = vumul(fin(at<float>(p3)), x7);
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
    const float x16 = vuadd(x10, vumul(x13, x6));
    float x17 = vuadd(x11, vumul(x14, x7));
    float x18 = vuadd(x12, vumul(x15, x8));
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x15, x18);
    const float x22 = vumul(x14, x18);
    const float x23 = vumul(x15, x16);
    const float x24 = vumul(x13, x17);
    const float x25 = vusub(x24, vumul(x18, x9));
    const float x26 = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
    const float x27 = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
    at<float>(fr) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
    at<float>(fr + 4) = vusub(x23, vumul(x17, x9));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = x26;
    at<float>(fr + 20) = x27;
    at<float>(fr + 24) = x25;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x22, vumul(x16, x9));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    float x28 = at<float>(p4 + 28);
    float x29 = p2->f32_000c;
    float x30 = vumul(fin(at<float>(p4 + 20)), fin(p2->f32_0004));
    float x31 = vumul(fin(at<float>(p4 + 24)), fin(p2->f32_0008));
    at<float>(fr + 64) = vumul(fin(at<float>(p4 + 16)), fin(p2->f32_0000));
    at<float>(fr + 68) = x30;
    at<float>(fr + 72) = x31;
    at<float>(fr + 76) = x28;
    at<float>(fr + 76) = 1.0f;
    iosTransCurrentMatrix(fr + 64);
    vu.set(60, x26);
    vu.set(61, x27);
    vu.set(62, x25);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(n2 + (n1 << 6));
    if (n4 != -1)
    {
        vu.set(21, x30);
        vu.set(22, x31);
        vu.set(23, x28);
        vu.set(27, x29);
        vu.set(41, x17);
        vu.set(42, x18);
        manager_sub_010B8798(n4, n2, p1, n3, p2, fr, xd);
        x30 = vu.get(21);
        x31 = vu.get(22);
        x28 = vu.get(23);
        x29 = vu.get(27);
        x17 = vu.get(41);
        x18 = vu.get(42);
    }
    float x32{};
    slot::iosPopCurrentMatrix(x32, nd, 0x10b8904u);
    int32_t n5 = at<int32_t>(fr + 80);
    if (n5 != -1)
    {
        vu.set(21, x30);
        vu.set(22, x31);
        vu.set(23, x28);
        vu.set(27, x29);
        vu.set(41, x17);
        vu.set(42, x18);
        const int32_t n6 = manager_sub_010B8798(n5, n2, p1, n3, p2, fr, x32);
        x30 = vu.get(21);
        x31 = vu.get(22);
        x28 = vu.get(23);
        x29 = vu.get(27);
        x17 = vu.get(41);
        x18 = vu.get(42);
        n5 = n6;
    }
    vu.set(21, x30);
    vu.set(22, x31);
    vu.set(23, x28);
    vu.set(27, x29);
    vu.set(41, x17);
    vu.set(42, x18);
    r_f0 = x32;
    return n5;
}

// manager_sub_010B8958 (0x10b8958)
int32_t manager_sub_010B8958(int32_t n1, uint32_t n2, gptr<S1409> p1, uint32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const uint32_t p2 = (uint32_t)p1->p_0008 + (n1 << 6);
    const int32_t n4 = at<int32_t>(p2 + 52);
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b89a0u);
    const int32_t n5 = at<int32_t>(p2 + 48);
    iosTransCurrentMatrix(p2 + 16);
    const uint32_t p3 = (n1 << 4) + n3;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vumul(fin(at<float>(p3 + 4)), x3);
    const float x6 = vumul(fin(at<float>(p3 + 8)), x1);
    const float x7 = vumul(fin(at<float>(p3)), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vumul(x8, x11);
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x9, x13);
    const float x18 = vumul(x10, x11);
    const float x19 = vumul(x8, x12);
    const float x20 = vusub(x19, vumul(x13, x4));
    const float x21 = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    const float x22 = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 4) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = x21;
    at<float>(fr + 20) = x22;
    at<float>(fr + 24) = x20;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    vu.set(60, x21);
    vu.set(61, x22);
    vu.set(62, x20);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(fr);
    q128 q1 = at<q128>(fr + 48);
    at<q128>((n1 << 4) + n2) = q1;
    uint64_t w1{};
    if (n5 == -1)
        w1 = q1.hi;
    else
    {
        vu.hset(2, q1.hi);
        manager_sub_010B8958(n5, n2, p1, n3, fr);
        w1 = vu.hget(2);
    }
    vu.hset(2, w1);
    int32_t n6 = slot::iosPopCurrentMatrix(xd, nd, 0x10b8a74u);
    if (n4 == -1)
    {
        vu.hset(2, w1);
        return n6;
    }
    n6 = manager_sub_010B8958(n4, n2, p1, n3, fr);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return n6;
}

// CopyMultiQuaternionFromMotionRotElem (0x10b8cd0)
int32_t CopyMultiQuaternionFromMotionRotElem(int32_t n1, uint32_t n2, uint32_t n3, int32_t n4)
{
    if (n4 <= 0)
        return n1;
    uint32_t n5 = 0;
    int32_t n6 = 0;
    for (;;)
    {
        const uint32_t p1 = n5 + n3;
        const uint32_t p2 = n5 + n2;
        const float x1 = fin(at<float>(p1));
        const float x2 = fin(at<float>(p1 + 4));
        const float x3 = fin(at<float>(p1 + 8));
        const float x4 = fin(at<float>(p1 + 12));
        const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
        at<float>(p2) = vumul(x1, x5);
        at<float>(p2 + 4) = vumul(x2, x5);
        at<float>(p2 + 8) = vumul(x3, x5);
        at<float>(p2 + 12) = vumul(x4, x5);
        n1 = n6 + 1 << 4;
        if (n6 + 1 >= n4)
            return n1;
        n5 = n1;
        n6 += 1;
    }
}

// manager_sub_010B8D28 (0x10b8d28)
int32_t manager_sub_010B8D28(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float x3 = manager_sub_010B2318(n1, n2, x1, x2, fr);
    if (1.0f < fin(x3))
    {
        r_f0 = x3;
        return 0;
    }
    uint32_t nd{};
    float xd{};
    slot::setv3f(xd, nd, 0x10b8d78u);
    slot::setv3f(x3, nd, 0x10b8d8cu);
    r_f0 = x3;
    return 1;
}

// manager_sub_010B8DB0 (0x10b8db0)
int32_t manager_sub_010B8DB0(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x3 = manager_sub_010B2318(n1, n2, x1, x2, fr);
    if (1.0f >= fin(x3))
    {
        r_f0 = x3;
        return 0;
    }
    slot::dyn(linkjal<0x10b8decu>(), at<int32_t>((n1 << 2) + 18964048), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x3, 0x10b8df4u);
    r_f0 = x3;
    return 1;
}

// manager_sub_010B8E10 (0x10b8e10)
float manager_sub_010B8E10(int32_t n1, gptr<S1408> p1, int32_t n2, int32_t n3, int32_t n4, gptr<S1409> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x3{}, xd{}, x4{};
    uint32_t n5{}, p3{}, nd{};
    int32_t n6{}, n7{}, n8{};
    x3 = fin(x2);
    for (;;)
    {
        tick(32);
        n5 = n1 << 6;
        p3 = (uint32_t)p1->p_0008 + n5;
        n6 = at<int32_t>(p3 + 52);
        slot::iosPushCurrentMatrix(xd, nd, 0x10b8e74u);
        n7 = at<int32_t>(p3 + 48);
        if (at<int32_t>(p3 + 56) != -1)
        {
            n8 = slot::dyn(n3, n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(at<float>(p3 + 24)) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b8e9cu);
            if (n8 == 0)
                goto L_10b8eb0;
        }
        p2->i32_0000 = p2->i32_0000 + 1;
L_10b8eb0:;
        tick(8);
        iosSetCurrentMatrix(n2 + n5);
        if (n7 == -1)
            slot::dyn(n3, n4, 1, n2, n3, n4, p2, 0, 0, x1, fin(at<float>(p3 + 24)) * x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10b8f04u);
        else
        {
            tick(8);
            manager_sub_010B8E10(n7, p1, n2, n3, n4, p2, x1, x2, fr);
        }
        slot::iosPopCurrentMatrix(x4, nd, 0x10b8f0cu);
        if (n6 == -1)
            return x4;
        n1 = n6;
    }
}

// getBlendFirstMotion (0x10b8f58)
int32_t getBlendFirstMotion(gptr<S3618> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = at<int32_t>(n3) & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    int32_t n5{};
    if (p3 == 0)
    {
        n5 = 0;
        return n5 + 80;
    }
    if (p3 == g::i32_001e0ed4)
    {
        n5 = 0;
        return n5 + 80;
    }
    n5 = at<int32_t>(p3 + 16) + ((uint32_t)at<int32_t>(n3) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return n5 + 80;
}

// GetMotionOptionNodeBooleanInfoFloatFrameDirectResource (0x10b9020)
int32_t GetMotionOptionNodeBooleanInfoFloatFrameDirectResource(gptr<S3619> p1, gptr<S3414> p2, int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x3{};
    slot::manager_sub_010AEE18(fr, p2->i32_001c + (n1 << 4), p2->i16_0004, x1, x2, fr, x3, nd, 0x10b9048u);
    const int32_t n2 = at<int8_t>(fr + 32);
    const int32_t n3 = at<int8_t>(fr + 33);
    const int32_t n4 = at<int8_t>(fr + 34);
    p1->i8_0000 = n2;
    p1->i8_0001 = n3;
    p1->i8_0002 = n4;
    r_f0 = x3;
    return n2;
}

// get_temp_parameter_motion_ik_base (0x10b9070)
void get_temp_parameter_motion_ik_base(gptr<S3620> p1, gptr<S3621> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const gptr<S2747> p3 = p2->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const uint32_t n1 = at<int32_t>(p4);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n3 = p3->i32_0014;
    uint32_t n4{}, n5{};
    if (at<int32_t>(p6 + 16) != 0)
    {
        p1->q_0000 = at<q128>((n3 << 4) + p3->i32_000c);
        n4 = n3 << 6;
        n5 = p3->i32_0008;
    }
    else
    {
        const uint32_t n6 = n3 << 4;
        const uint32_t p7 = n6 + p3->i32_0004;
        const float x1 = at<float>(p7 + 4);
        const float x2 = at<float>(p7 + 8);
        const float x3 = at<float>(p7 + 12);
        const float x4 = vusub(0.0f, 1.0f);
        const uint32_t p8 = fr;
        at<float>(p8) = vumul(fin(at<float>(p7)), x4);
        at<float>(p8 + 4) = vumul(fin(x1), x4);
        at<float>(p8 + 8) = vumul(fin(x2), x4);
        at<float>(p8 + 12) = x3;
        const uint32_t p9 = n6 + p3->i32_000c;
        const float x5 = fin(at<float>(p9));
        const float x6 = fin(at<float>(p9 + 4));
        const float x7 = fin(at<float>(p9 + 8));
        const float x8 = fin(at<float>(p9 + 12));
        const uint32_t p10 = fr;
        const float x9 = fin(at<float>(p10));
        const float x10 = fin(at<float>(p10 + 4));
        const float x11 = fin(at<float>(p10 + 8));
        const float x12 = fin(at<float>(p10 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
        p1->f32_0004 = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
        p1->f32_0008 = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
        p1->f32_000c = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
        n4 = n3 << 6;
        const uint32_t p11 = n4 + at<int32_t>(p3->i32_0010 + 8);
        const float x13 = fin(p1->f32_0000);
        const float x14 = fin(p1->f32_0004);
        const float x15 = fin(p1->f32_0008);
        const float x16 = fin(p1->f32_000c);
        const float x17 = fin(at<float>(p11 + 32));
        const float x18 = fin(at<float>(p11 + 36));
        const float x19 = fin(at<float>(p11 + 40));
        const float x20 = fin(at<float>(p11 + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
        p1->f32_0004 = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
        p1->f32_0008 = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
        p1->f32_000c = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
        n5 = p3->i32_0008;
    }
    q128 q1 = at<q128>(n4 + n5 + 48);
    p1->q_0010 = q1;
    p1->f32_0020 = at<float>(p6 + 24);
    p1->f32_0024 = at<float>(p6 + 28);
    const float x21 = at<float>(p6 + 32);
    p1->f32_002c = 1.0f;
    p1->f32_0028 = x21;
    p1->f32_0030 = at<float>(p6 + 36);
    p1->f32_0034 = at<float>(p6 + 40);
    const float x22 = at<float>(p6 + 44);
    p1->i32_003c = 0;
    p1->f32_0038 = x22;
    p1->f32_0040 = at<float>(p6 + 48);
    p1->f32_0044 = at<float>(p6 + 52);
    const float x23 = at<float>(p6 + 56);
    p1->i32_004c = 0;
    p1->f32_0048 = x23;
    vu.hset(2, q1.hi);
    GAMEUTIL_convert_from_lw_to_game_coord((uint32_t)p1 + 32);
    GAMEUTIL_convert_from_lw_to_game_coord((uint32_t)p1 + 48);
    GAMEUTIL_convert_from_lw_to_game_coord((uint32_t)p1 + 64);
    p1->f32_0050 = fin(at<float>(p6 + 96)) * 0.017453292f;
    p1->f32_0054 = fin(at<float>(p6 + 100)) * 0.017453292f;
    p1->f32_0058 = fin(at<float>(p6 + 104)) * 0.017453292f;
    p1->f32_005c = fin(at<float>(p6 + 108)) * 0.017453292f;
    p1->f32_0060 = fin(at<float>(p6 + 112)) * 0.017453292f;
    p1->f32_0064 = fin(at<float>(p6 + 116)) * 0.017453292f;
}

// get_type_parameter_segment_motion_ik_base (0x10b92c0)
int32_t get_type_parameter_segment_motion_ik_base(gptr<S3621> p1)
{
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n1 = at<int32_t>(p2);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
    {
        n3 = 0;
        return n3 + 12;
    }
    if (p3 == g::i32_001e0ed4)
    {
        n3 = 0;
        return n3 + 12;
    }
    n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return n3 + 12;
}

// update_node_by_quater_motion_ik_base (0x10b9328)
int32_t update_node_by_quater_motion_ik_base(gptr<S3638> p1, gptr<S3639> p2)
{
    const gptr<S9607> p3 = p1->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const uint32_t n1 = at<int32_t>(p4);
    const int32_t n2 = n1 & 0x3ffffu;
    const int32_t n3 = p3->i32_0014;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    if (at<int32_t>(p6 + 16) != 0)
    {
        const uint32_t n4 = p3->i32_0004;
        const uint32_t p7 = (n3 << 4) + n4;
        const float x1 = fin(at<float>(p7));
        const float x2 = fin(at<float>(p7 + 4));
        const float x3 = fin(at<float>(p7 + 8));
        const float x4 = fin(at<float>(p7 + 12));
        const float x5 = fin(p2->f32_0000);
        const float x6 = fin(p2->f32_0004);
        const float x7 = fin(p2->f32_0008);
        const float x8 = fin(p2->f32_000c);
        at<float>(p7) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
        at<float>(p7 + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
        at<float>(p7 + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
        at<float>(p7 + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
        return p7;
    }
    const uint32_t p8 = (n3 << 4) + p3->i32_0004;
    const uint32_t p9 = (n3 << 6) + at<int32_t>(p3->i32_0010 + 8);
    const float x9 = fin(at<float>(p9 + 32));
    const float x10 = fin(at<float>(p9 + 36));
    const float x11 = fin(at<float>(p9 + 40));
    const float x12 = fin(at<float>(p9 + 44));
    const float x13 = fin(p2->f32_0000);
    const float x14 = fin(p2->f32_0004);
    const float x15 = fin(p2->f32_0008);
    const float x16 = fin(p2->f32_000c);
    at<float>(p8) = vuadd(vuadd(vumul(x13, x12), vumul(x9, x16)), vusub(vumul(x14, x11), vumul(x10, x15)));
    at<float>(p8 + 4) = vuadd(vuadd(vumul(x14, x12), vumul(x10, x16)), vusub(vumul(x15, x9), vumul(x11, x13)));
    at<float>(p8 + 8) = vuadd(vuadd(vumul(x15, x12), vumul(x11, x16)), vusub(vumul(x13, x10), vumul(x9, x14)));
    at<float>(p8 + 12) = vusub(vumul(x12, x16), vuadd(vuadd(vumul(x9, x13), vumul(x10, x14)), vumul(x11, x15)));
    return p9 + 32;
}

// update_node_by_rotXYZ_motion_ik_base (0x10b9448)
int32_t update_node_by_rotXYZ_motion_ik_base(gptr<S3621> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x2 = convert_from_rotXYZ_to_quater_motion_ik_base(fr, n1, p1, x1, fr);
    const gptr<S2747> p2 = p1->p_0000;
    const uint32_t p3 = p2->i32_0018;
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = p2->i32_0014;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    int32_t n6{};
    if (at<int32_t>(p5 + 16) != 0)
    {
        const uint32_t n5 = p2->i32_0004;
        const uint32_t p6 = (n4 << 4) + n5;
        const float x3 = fin(at<float>(p6));
        const float x4 = fin(at<float>(p6 + 4));
        const float x5 = fin(at<float>(p6 + 8));
        const float x6 = fin(at<float>(p6 + 12));
        const uint32_t p7 = fr;
        const float x7 = fin(at<float>(p7));
        const float x8 = fin(at<float>(p7 + 4));
        const float x9 = fin(at<float>(p7 + 8));
        const float x10 = fin(at<float>(p7 + 12));
        at<float>(p6) = vuadd(vuadd(vumul(x7, x6), vumul(x3, x10)), vusub(vumul(x8, x5), vumul(x4, x9)));
        at<float>(p6 + 4) = vuadd(vuadd(vumul(x8, x6), vumul(x4, x10)), vusub(vumul(x9, x3), vumul(x5, x7)));
        at<float>(p6 + 8) = vuadd(vuadd(vumul(x9, x6), vumul(x5, x10)), vusub(vumul(x7, x4), vumul(x3, x8)));
        at<float>(p6 + 12) = vusub(vumul(x6, x10), vuadd(vuadd(vumul(x3, x7), vumul(x4, x8)), vumul(x5, x9)));
        n6 = p6;
        r_f0 = x2;
        return n6;
    }
    const uint32_t p8 = (n4 << 4) + p2->i32_0004;
    const uint32_t p9 = (n4 << 6) + at<int32_t>(p2->i32_0010 + 8);
    const float x11 = fin(at<float>(p9 + 32));
    const float x12 = fin(at<float>(p9 + 36));
    const float x13 = fin(at<float>(p9 + 40));
    const float x14 = fin(at<float>(p9 + 44));
    const uint32_t p10 = fr;
    const float x15 = fin(at<float>(p10));
    const float x16 = fin(at<float>(p10 + 4));
    const float x17 = fin(at<float>(p10 + 8));
    const float x18 = fin(at<float>(p10 + 12));
    at<float>(p8) = vuadd(vuadd(vumul(x15, x14), vumul(x11, x18)), vusub(vumul(x16, x13), vumul(x12, x17)));
    at<float>(p8 + 4) = vuadd(vuadd(vumul(x16, x14), vumul(x12, x18)), vusub(vumul(x17, x11), vumul(x13, x15)));
    at<float>(p8 + 8) = vuadd(vuadd(vumul(x17, x14), vumul(x13, x18)), vusub(vumul(x15, x12), vumul(x11, x16)));
    at<float>(p8 + 12) = vusub(vumul(x14, x18), vuadd(vuadd(vumul(x11, x15), vumul(x12, x16)), vumul(x13, x17)));
    n6 = p9 + 32;
    r_f0 = x2;
    return n6;
}

// get_animation_designer_node_quater_motion_ik_base (0x10b9590)
int32_t get_animation_designer_node_quater_motion_ik_base(gptr<S3646> p1, gptr<S3647> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const gptr<S9608> p3 = p2->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const int32_t n1 = p3->i32_0014;
    const uint32_t n2 = at<int32_t>(p4);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n3));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    if (at<int32_t>(p6 + 16) != 0)
    {
        q128 q1 = g::q_001e0f40;
        p1->q_0000 = q1;
        vu.hset(3, q1.hi);
        return g::a_001e0f40;
    }
    const int32_t n4 = p3->i32_0004;
    const int32_t n5 = at<int32_t>(p3->i32_0010 + 8);
    uint32_t nd{};
    float xd{};
    return slot::DivQuaternion(p1, n4 + (n1 << 4), n5 + (n1 << 6) + 32, fr + 16, xd, nd, 0x0u);
}

// get_animation_designer_node_rotXYZ_motion_ik_base (0x10b9658)
void get_animation_designer_node_rotXYZ_motion_ik_base(int32_t n1, gptr<S3621> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    const gptr<S2747> p2 = p1->p_0000;
    const uint32_t p3 = p2->i32_0018;
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = p2->i32_0014;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (at<int32_t>(p5 + 16) != 0)
    {
        q128 q1 = g::q_001e0f40;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    else
    {
        uint32_t nd{};
        float xd{};
        slot::DivQuaternion(fr, p2->i32_0004 + (n4 << 4), at<int32_t>(p2->i32_0010 + 8) + (n4 << 6) + 32, fr, xd, nd, 0x10b9710u);
    }
    vu.hset(3, w1);
    convert_from_quater_to_rotXYZ_motion_ik_base(n1, fr, p1, fr);
}

// convert_from_quater_to_rotXYZ_motion_ik_base (0x10b9748)
void convert_from_quater_to_rotXYZ_motion_ik_base(int32_t n1, int32_t n2, gptr<S3621> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    convert_from_quater_to_rotXYZ_direct_motion_ik_base(n1, n2, at<int32_t>(p4 + 20), fr + 16);
}

// convert_from_quater_to_rotXYZ_direct_motion_ik_base (0x10b97c8)
void convert_from_quater_to_rotXYZ_direct_motion_ik_base(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    if (n3 == 0)
    {
        uint32_t nd{};
        float xd{};
        slot::GetEulerYXZFromQuaternion(n1, n2, sp, xd, nd, 0x0u);
        return;
    }
    if (n3 == 1)
    {
        GetEulerZXYFromQuaternion(n1, n2, sp);
        return;
    }
    trap(0x10b97e0u);
}

// convert_from_rotXYZ_to_quater_motion_ik_base (0x10b9808)
float convert_from_rotXYZ_to_quater_motion_ik_base(int32_t n1, int32_t n2, gptr<S3621> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const int32_t n5 = at<int32_t>(p4 + 20);
    return convert_from_rotXYZ_to_quater_direct_motion_ik_base(n1, n2, n5, x1, fr + 16);
}

// convert_from_rotXYZ_to_quater_direct_motion_ik_base (0x10b9888)
float convert_from_rotXYZ_to_quater_direct_motion_ik_base(int32_t n1, gptr<S3656> p1, int32_t n2, float x1, uint32_t sp)
{
    if (n2 == 0)
    {
        uint32_t nd{};
        float x2{};
        slot::GetQuaternionByEulerYXZ(n1, p1->f32_0000, p1->f32_0004, p1->f32_0008, sp, x2, nd, 0x0u);
        return x2;
    }
    if (n2 == 1)
    {
        const float x3 = p1->f32_0008;
        const float x4 = p1->f32_0000;
        const float x5 = p1->f32_0004;
        return GetQuaternionByEulerZXY(n1, x1, x4, x5, x3, sp);
    }
    trap(0x10b98a0u);
    return x1;
}

// doit_motion_ik_interest (0x10b98e0)
int32_t doit_motion_ik_interest(gptr<S3621> p1, int32_t n1, gptr<S3622> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 160;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, n8{};
    uint64_t w2{}, w3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, xd{};
    n2 = p1->i32_0004;
    if (n2 != 1)
    {
        vu.hset(2, w1);
        return n2;
    }
    doit_motion_ik_base(p1, n1);
    n3 = get_type_parameter_segment_motion_ik_base(p1);
    n4 = at<int32_t>(n3) & 0x3ffffu;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    get_animation_designer_node_rotXYZ_motion_ik_base(fr + 16, p1, fr);
    manager_sub_010B9BA8(fr, p1, p1, p2, fr + 16, fr);
    w2 = vu.hget(2);
    if (p1->i32_000c == 1)
    {
        reset_double_spring_interp_cntrl3D((uint32_t)p1 + 16, fr + 16);
        p1->i32_000c = 0;
        q1 = at<q128>(fr + 16);
        p1->q_0070 = q1;
        p1->q_0050 = q1;
        w2 = q1.hi;
    }
    vu.hset(2, w2);
    manager_sub_010BA150(p1, fr, fr + 16, p4, fr);
    if (p1->i32_0008 != 1)
        x2 = at<float>(p4 + 20);
    else
    {
        p5 = (uint32_t)p1 + 48;
        n5 = 0;
        n6 = fr + 16;
        for (;;)
        {
            if (at<int32_t>(p5 + 80) == 1)
            {
                x3 = at<float>(n6);
                at<float>(p5) = x3;
                at<float>(p5 + 16) = x3;
            }
            if (n5 + 1 >= 3)
                break;
            p5 += 4;
            n5 += 1;
            n6 += 4;
        }
        x2 = at<float>(p4 + 20);
    }
    set_param_double_spring_interp_common((uint32_t)p1 + 16, at<float>(p4 + 12), fin(x2) * 0.017453292f, at<float>(p4 + 16), -1.0f);
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 16, (uint32_t)p1 + 80, 0, x1, fr, x4);
    if (p1->i32_0008 != 1)
    {
        p1->i32_0088 = 0;
        p1->i32_0084 = 0;
        p1->i32_0080 = 0;
    }
    else
    {
        q2 = p1->q_0070;
        x5 = fin(p1->f32_0020) * 5.0f;
        at<q128>(fr + 32) = q2;
        p6 = fr + 16;
        x6 = at<float>(p6 + 4);
        x7 = at<float>(p6 + 8);
        x8 = at<float>(p6 + 12);
        x9 = p1->f32_0074;
        x10 = p1->f32_0078;
        at<float>(fr + 64) = vusub(fin(at<float>(p6)), fin(p1->f32_0070));
        at<float>(fr + 68) = vusub(fin(x6), fin(x9));
        at<float>(fr + 72) = vusub(fin(x7), fin(x10));
        at<float>(fr + 76) = x8;
        p7 = fr + 16;
        x11 = at<float>(p7 + 4);
        x12 = at<float>(p7 + 8);
        x13 = at<float>(p7 + 12);
        x14 = at<float>(fr + 68);
        x15 = at<float>(fr + 72);
        at<float>(fr + 48) = vuadd(fin(at<float>(p7)), fin(at<float>(fr + 64)));
        at<float>(fr + 52) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 56) = vuadd(fin(x12), fin(x15));
        at<float>(fr + 60) = x13;
        p8 = (uint32_t)p1 + 64;
        n7 = 0;
        x4 = 5.0f;
        for (;;)
        {
            n8 = n7 << 2;
            if (at<int32_t>(p8 + 64) == 0)
            {
                x16 = at<float>(fr + 16 + n8);
                x17 = at<float>(p8);
                vu.hset(2, q2.hi);
                n9 = z2c::GAMEUTIL_is_diff_nearly_equal_zero(x17, x16, x5, x4);
                if (n9 != 1)
                {
                    n10 = GAMEUTIL_is_between_value(0, at<float>(p8), at<float>(fr + 32 + n8), at<float>(fr + 48 + n8));
                    if (n10 != 1)
                    {
                        n11 = (int32_t)(n7 + 1 < 3);
                        goto L_10b9b20;
                    }
                }
                at<int32_t>(p8 + 64) = 1;
            }
            n11 = (int32_t)(n7 + 1 < 3);
L_10b9b20:;
            if (n11 == 0)
                break;
            p8 += 4;
            n7 += 1;
        }
        q3 = at<q128>(fr + 16);
        if (p1->u64_0080 != 0x100000001ull)
        {
            w3 = q3.lo;
            w1 = q3.hi;
            goto L_10b9b64;
        }
        if (p1->i32_0088 != 1)
        {
            q4 = at<q128>(fr + 16);
            w3 = q4.lo;
            w1 = q4.hi;
            goto L_10b9b64;
        }
        p1->i32_0004 = 0;
    }
    q5 = at<q128>(fr + 16);
    w3 = q5.lo;
    w1 = q5.hi;
L_10b9b64:;
    p1->q_0070 = q128{w3, w1};
    vu.hset(2, w1);
    n2 = update_node_by_rotXYZ_motion_ik_base(p1, (uint32_t)p1 + 64, x4, fr, xd);
    vu.hset(2, w1);
    return n2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::spriteSetPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a52d0u); nb::spriteSetPosition(e.i(4), e.f(12), e.f(13)); }
void spriteSetPosition_0x10a52d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetPosition(m, c, r); }
void lift_d1::spriteSetTextureCoordinateST(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a52e0u); nb::spriteSetTextureCoordinateST(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void spriteSetTextureCoordinateST_0x10a52e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetTextureCoordinateST(m, c, r); }
void lift_d1::spriteSetTextureCoordinateSTFromUV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5310u); nb::spriteSetTextureCoordinateSTFromUV(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void spriteSetTextureCoordinateSTFromUV_0x10a5310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetTextureCoordinateSTFromUV(m, c, r); }
void lift_d1::spriteSetColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5410u); nb::spriteSetColor(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void spriteSetColor_0x10a5410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetColor(m, c, r); }
void lift_d1::spriteSetScale(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5428u); nb::spriteSetScale(e.i(4), e.f(12), e.f(13)); }
void spriteSetScale_0x10a5428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetScale(m, c, r); }
void lift_d1::spriteSetRotation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5438u); nb::spriteSetRotation(e.i(4), e.f(12)); }
void spriteSetRotation_0x10a5438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetRotation(m, c, r); }
void lift_d1::spriteSetBlendMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5440u); e.sl(2, nb::spriteSetBlendMode(e.i(4), e.l(5), e.i(6), e.i(7))); }
void spriteSetBlendMode_0x10a5440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetBlendMode(m, c, r); }
void lift_d1::spriteSetFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a54d0u); nb::spriteSetFade(e.i(4), e.f(12)); }
void spriteSetFade_0x10a54d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetFade(m, c, r); }
void lift_d1::spriteSetPriority(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a54d8u); nb::spriteSetPriority(e.i(4), e.i(5)); }
void spriteSetPriority_0x10a54d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetPriority(m, c, r); }
void a6ad::getSpriteDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a54e0u); e.si(2, nb::getSpriteDispFlag()); }
void getSpriteDispFlag_0x10a54e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSpriteDispFlag(m, c, r); }
void lift_d1::manager_sub_010A8E38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a8e38u); e.si(2, nb::manager_sub_010A8E38(e.i(4), e.i(29))); }
void manager_sub_010A8E38_0x10a8e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A8E38(m, c, r); }
void a6ad::texScaleClutAlphaByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aa8a0u); e.si(2, nb::texScaleClutAlphaByName(e.i(4), e.f(12))); }
void texScaleClutAlphaByName_0x10aa8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texScaleClutAlphaByName(m, c, r); }
void lift_d1::texScaleClut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aaa20u); e.si(2, nb::texScaleClut(e.i(4), e.i(5), e.i(29))); }
void texScaleClut_0x10aaa20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texScaleClut(m, c, r); }
void a6ad::texName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aabd0u); e.si(2, nb::texName(e.i(4))); }
void texName_0x10aabd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texName(m, c, r); }
void a6ad::texNameRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aac28u); e.si(2, nb::texNameRes(e.i(4))); }
void texNameRes_0x10aac28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texNameRes(m, c, r); }
void a6ad::texGetCSM1Idx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aac78u); e.si(2, nb::texGetCSM1Idx(e.i(4))); }
void texGetCSM1Idx_0x10aac78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texGetCSM1Idx(m, c, r); }
void a6ad::texGetTexByteSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aac90u); e.si(2, nb::texGetTexByteSize(e.i(4), e.i(5), e.i(6))); }
void texGetTexByteSize_0x10aac90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texGetTexByteSize(m, c, r); }
void lift_d1::texGetTexTBPSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aacb8u); e.si(2, nb::texGetTexTBPSize(e.i(4), e.i(5), e.i(6))); }
void texGetTexTBPSize_0x10aacb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texGetTexTBPSize(m, c, r); }
void a6ad::texGetSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aacf0u); nb::texGetSize(e.i(4), e.i(5), e.i(6)); }
void texGetSize_0x10aacf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texGetSize(m, c, r); }
void lift_d1::texTransRequestMulti(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aae70u); e.sf(0, nb::texTransRequestMulti(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void texTransRequestMulti_0x10aae70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texTransRequestMulti(m, c, r); }
void lift_d1::texResetVRAMRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aafa8u); e.si(2, nb::texResetVRAMRequest(e.i(4))); }
void texResetVRAMRequest_0x10aafa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texResetVRAMRequest(m, c, r); }
void a6ad::texGetTextureModuleGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab088u); e.si(2, nb::texGetTextureModuleGroup()); }
void texGetTextureModuleGroup_0x10ab088(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texGetTextureModuleGroup(m, c, r); }
void lift_d1::texGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab098u); e.si(2, nb::texGetWorkSize(e.i(4))); }
void texGetWorkSize_0x10ab098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texGetWorkSize(m, c, r); }
void texClutReset_0x10ab200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab200u); nb::texClutReset(e.i(4)); }
void lift_d1::texScaleClutAlpha(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab468u); e.si(2, nb::texScaleClutAlpha(e.i(4), e.f(12))); }
void texScaleClutAlpha_0x10ab468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texScaleClutAlpha(m, c, r); }
void a6ad::texScaleClutByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab528u); e.si(2, nb::texScaleClutByName(e.i(4), e.i(5), e.i(29))); }
void texScaleClutByName_0x10ab528(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texScaleClutByName(m, c, r); }
void a6ad::texNameResErrorCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab660u); e.si(2, nb::texNameResErrorCheck(e.i(4))); }
void texNameResErrorCheck_0x10ab660(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texNameResErrorCheck(m, c, r); }
void a6ad::getTexTransEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab6b0u); e.si(2, nb::getTexTransEnableFlag()); }
void getTexTransEnableFlag_0x10ab6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getTexTransEnableFlag(m, c, r); }
void a6ad::texSetModelName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab6c0u); e.si(2, nb::texSetModelName(e.i(4))); }
void texSetModelName_0x10ab6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texSetModelName(m, c, r); }
void lift_d1::manager_sub_010ABC48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abc48u); nb::manager_sub_010ABC48(e.i(4)); }
void manager_sub_010ABC48_0x10abc48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ABC48(m, c, r); }
void lift_d1::vramCreateBlock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abdd0u); e.si(2, nb::vramCreateBlock(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void vramCreateBlock_0x10abdd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::vramCreateBlock(m, c, r); }
void vramDeleteBlock_0x10abec8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abec8u); nb::vramDeleteBlock(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void vramEnd_0x10abfc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abfc0u); nb::vramEnd(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::vramInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10abfe0u); nb::vramInit(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void vramInit_0x10abfe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::vramInit(m, c, r); }
void vramAllocByTBPSize_0x10ac090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac090u); e.si(2, nb::vramAllocByTBPSize(e.i(4), e.i(5), e.i(29))); }
void lift_d1::getZFogDivide(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac400u); e.si(2, nb::getZFogDivide()); }
void getZFogDivide_0x10ac400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZFogDivide(m, c, r); }
void a6ad::getZFogWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac410u); e.si(2, nb::getZFogWidth()); }
void getZFogWidth_0x10ac410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getZFogWidth(m, c, r); }
void a6ad::getZFogFarMargin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac420u); e.si(2, nb::getZFogFarMargin()); }
void getZFogFarMargin_0x10ac420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getZFogFarMargin(m, c, r); }
void a6ad::getZFogFar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac430u); e.si(2, nb::getZFogFar()); }
void getZFogFar_0x10ac430(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getZFogFar(m, c, r); }
void lift_d1::getZFogScissorMargin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac440u); e.si(2, nb::getZFogScissorMargin()); }
void getZFogScissorMargin_0x10ac440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZFogScissorMargin(m, c, r); }
void a6ad::getBgFogOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac450u); e.si(2, nb::getBgFogOffset()); }
void getBgFogOffset_0x10ac450(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBgFogOffset(m, c, r); }
void lift_d1::setZFogFar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac460u); nb::setZFogFar(e.f(12)); }
void setZFogFar_0x10ac460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setZFogFar(m, c, r); }
void lift_d1::zFogInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac470u); nb::zFogInit(); }
void zFogInit_0x10ac470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::zFogInit(m, c, r); }
void lift_d1::getZFogNear(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ac478u); e.sf(0, nb::getZFogNear()); }
void getZFogNear_0x10ac478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZFogNear(m, c, r); }
void lift_d1::manager_sub_010AD048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ad048u); float r1; e.sl(2, nb::manager_sub_010AD048(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010AD048_0x10ad048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010AD048(m, c, r); }
void lift_d1::manager_sub_010ADA10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ada10u); e.si(2, nb::manager_sub_010ADA10(e.i(4), e.i(5), e.f(12), e.i(29))); }
void manager_sub_010ADA10_0x10ada10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ADA10(m, c, r); }
void lift_d1::GetMotionColSphereInfoIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10adfc0u); e.si(2, nb::GetMotionColSphereInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetMotionColSphereInfoIntFrame_0x10adfc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionColSphereInfoIntFrame(m, c, r); }
void lift_d1::manager_sub_010AF7C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10af7c0u); e.sf(0, nb::manager_sub_010AF7C0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void manager_sub_010AF7C0_0x10af7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010AF7C0(m, c, r); }
void lift_d1::manager_sub_010B0F08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b0f08u); e.sf(0, nb::manager_sub_010B0F08(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void manager_sub_010B0F08_0x10b0f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B0F08(m, c, r); }
void a8ad::manager_sub_010B2318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2318u); e.sf(0, nb::manager_sub_010B2318(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void manager_sub_010B2318_0x10b2318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010B2318(m, c, r); }
void DebugDispMotion_0x10b2438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2438u); e.si(2, nb::DebugDispMotion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void lift_d1::getBlendBaseMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2790u); e.si(2, nb::getBlendBaseMotion(e.i(4))); }
void getBlendBaseMotion_0x10b2790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlendBaseMotion(m, c, r); }
void lift_d1::GetAnimObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2de8u); e.si(2, nb::GetAnimObjResource(e.i(4), e.i(29))); }
void GetAnimObjResource_0x10b2de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimObjResource(m, c, r); }
void DebugGetAnimObjName_0x10b2f68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2f68u); e.si(2, nb::DebugGetAnimObjName(e.i(4))); }
void lift_d1::GetMotionOptionNodeNextSwitchFrameDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b30c0u); float r1; e.si(2, nb::GetMotionOptionNodeNextSwitchFrameDirectResource(e.i(5), e.i(6), e.i(7), e.f(12), r1)); e.sf(0, r1); }
void GetMotionOptionNodeNextSwitchFrameDirectResource_0x10b30c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeNextSwitchFrameDirectResource(m, c, r); }
void GetMotionOptionNodeNextSwitchFrame_0x10b3360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3360u); float r1; e.si(2, nb::GetMotionOptionNodeNextSwitchFrame(e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetMotionOptionNodeBooleanInfoFloatFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3508u); e.si(2, nb::GetMotionOptionNodeBooleanInfoFloatFrame(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void GetMotionOptionNodeBooleanInfoFloatFrame_0x10b3508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeBooleanInfoFloatFrame(m, c, r); }
void lift_d1::GetMotionResourceOriginalFrames(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3af8u); e.si(2, nb::GetMotionResourceOriginalFrames(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GetMotionResourceOriginalFrames_0x10b3af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionResourceOriginalFrames(m, c, r); }
void lift_d1::GetMotionStretchRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3c40u); float r1; e.si(2, nb::GetMotionStretchRatio(e.i(4), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GetMotionStretchRatio_0x10b3c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionStretchRatio(m, c, r); }
void lift_d1::GetMotionOptionNodeIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b4218u); e.sf(0, nb::GetMotionOptionNodeIntFrame(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.i(29))); }
void GetMotionOptionNodeIntFrame_0x10b4218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeIntFrame(m, c, r); }
void lift_d1::GetMotionGazeDirInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b47e8u); e.si(2, nb::GetMotionGazeDirInfo(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void GetMotionGazeDirInfo_0x10b47e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionGazeDirInfo(m, c, r); }
void lift_d1::GetMotionColSphereInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b4968u); e.si(2, nb::GetMotionColSphereInfo(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void GetMotionColSphereInfo_0x10b4968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionColSphereInfo(m, c, r); }
void lift_d1::manager_sub_010B5238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b5238u); nb::manager_sub_010B5238(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void manager_sub_010B5238_0x10b5238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B5238(m, c, r); }
void lift_d1::manager_sub_010B53F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b53f8u); nb::manager_sub_010B53F8(e.i(4), e.i(5), e.f(12), e.i(29)); }
void manager_sub_010B53F8_0x10b53f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B53F8(m, c, r); }
void lift_d1::manager_sub_010B5738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b5738u); nb::manager_sub_010B5738(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29)); }
void manager_sub_010B5738_0x10b5738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B5738(m, c, r); }
void lift_d1::GetTRS_Onake_From_ObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b59c0u); e.sf(0, nb::GetTRS_Onake_From_ObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0))); }
void GetTRS_Onake_From_ObjectAnimation_0x10b59c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetTRS_Onake_From_ObjectAnimation(m, c, r); }
void lift_d1::InterPOrObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b5f10u); nb::InterPOrObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.f(12), e.i(29)); }
void InterPOrObjectAnimation_0x10b5f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InterPOrObjectAnimation(m, c, r); }
void a6ad::SetTRS_Onake_From_ObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b61b0u); nb::SetTRS_Onake_From_ObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void SetTRS_Onake_From_ObjectAnimation_0x10b61b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetTRS_Onake_From_ObjectAnimation(m, c, r); }
void lift_d1::GetMotionFrameDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b62f0u); float r1; e.si(2, nb::GetMotionFrameDirectResource(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetMotionFrameDirectResource_0x10b62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionFrameDirectResource(m, c, r); }
void GetMotionOptionNodeFloatFrameDirectResource_0x10b6398(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6398u); float r1; e.si(2, nb::GetMotionOptionNodeFloatFrameDirectResource(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetMotionOptionNodeParentId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b63c0u); e.si(2, nb::GetMotionOptionNodeParentId(e.i(4), e.i(5))); }
void GetMotionOptionNodeParentId_0x10b63c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeParentId(m, c, r); }
void lift_d1::GetMotionNodePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6470u); e.sf(0, nb::GetMotionNodePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetMotionNodePos_0x10b6470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNodePos(m, c, r); }
void lift_d1::GetMotionNodeGeoToolCoord(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b64a8u); nb::GetMotionNodeGeoToolCoord(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void GetMotionNodeGeoToolCoord_0x10b64a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNodeGeoToolCoord(m, c, r); }
void lift_d1::GetMotionFloatFrameWithLimitCaribration(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b64f0u); nb::GetMotionFloatFrameWithLimitCaribration(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void GetMotionFloatFrameWithLimitCaribration_0x10b64f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionFloatFrameWithLimitCaribration(m, c, r); }
void lift_d1::GetObjectAnimationParentNodeId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6788u); e.si(2, nb::GetObjectAnimationParentNodeId(e.i(4), e.i(5))); }
void GetObjectAnimationParentNodeId_0x10b6788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetObjectAnimationParentNodeId(m, c, r); }
void lift_d1::GetMotionRootShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b68c8u); e.sf(0, nb::GetMotionRootShiftInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.i(29))); }
void GetMotionRootShiftInfo_0x10b68c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionRootShiftInfo(m, c, r); }
void a6ad::GetMotionFrameWithOutsideLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6c78u); float r1; e.si(2, nb::GetMotionFrameWithOutsideLimit(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetMotionFrameWithOutsideLimit_0x10b6c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionFrameWithOutsideLimit(m, c, r); }
void a11ad::GetMotionBasePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6d18u); e.si(2, nb::GetMotionBasePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetMotionBasePos_0x10b6d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::GetMotionBasePos(m, c, r); }
void a6ad::GetMotionNodeParentBaseQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6fd0u); nb::GetMotionNodeParentBaseQuaternion(e.i(4), e.i(5), e.i(6), e.i(7)); }
void GetMotionNodeParentBaseQuaternion_0x10b6fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionNodeParentBaseQuaternion(m, c, r); }
void GetMotionNodeExistNodeAnimationData_0x10b7050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7050u); e.si(2, nb::GetMotionNodeExistNodeAnimationData(e.i(4), e.i(5), e.i(29))); }
void lift_d1::getAnimObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b70b8u); e.si(2, nb::getAnimObjResource(e.i(4), e.i(29))); }
void getAnimObjResource_0x10b70b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAnimObjResource(m, c, r); }
void lift_d1::GetMotionNS_RootInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7240u); nb::GetMotionNS_RootInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GetMotionNS_RootInfo_0x10b7240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootInfo(m, c, r); }
void lift_d1::GetMotionNS_RootShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b72f8u); nb::GetMotionNS_RootShiftInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.i(29)); }
void GetMotionNS_RootShiftInfo_0x10b72f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootShiftInfo(m, c, r); }
void lift_d1::GetMotionNS_RootDirInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7428u); nb::GetMotionNS_RootDirInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void GetMotionNS_RootDirInfo_0x10b7428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootDirInfo(m, c, r); }
void a6ad::DebugDumpMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74b8u); nb::DebugDumpMotion(); }
void DebugDumpMotion_0x10b74b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugDumpMotion(m, c, r); }
void lift_d1::IsFullFixFormat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74c0u); e.si(2, nb::IsFullFixFormat(e.i(4))); }
void IsFullFixFormat_0x10b74c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsFullFixFormat(m, c, r); }
void a6ad::getPosPQSAnimIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74d8u); nb::getPosPQSAnimIntFrame(e.i(4), e.i(5), e.i(6)); }
void getPosPQSAnimIntFrame_0x10b74d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPosPQSAnimIntFrame(m, c, r); }
void getQuatPQSAnimIntFrame_0x10b75e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b75e0u); e.si(2, nb::getQuatPQSAnimIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::InitMotionBoolInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7618u); nb::InitMotionBoolInfo(e.i(4)); }
void InitMotionBoolInfo_0x10b7618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitMotionBoolInfo(m, c, r); }
void a6ad::SetMotionDynamicCallFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7640u); nb::SetMotionDynamicCallFunc(e.i(4), e.i(5), e.i(6)); }
void SetMotionDynamicCallFunc_0x10b7640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetMotionDynamicCallFunc(m, c, r); }
void lift_d1::GetMotionMatrixOfTargetFromRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b77b0u); e.si(2, nb::GetMotionMatrixOfTargetFromRoot(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void GetMotionMatrixOfTargetFromRoot_0x10b77b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionMatrixOfTargetFromRoot(m, c, r); }
void lift_d1::GetMotionMatrixOfTargetFromParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7aa0u); e.sf(0, nb::GetMotionMatrixOfTargetFromParent(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(0), e.i(29))); }
void GetMotionMatrixOfTargetFromParent_0x10b7aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionMatrixOfTargetFromParent(m, c, r); }
void a6ad::GetMotionMatrixOfChildsFromTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7cf0u); e.si(2, nb::GetMotionMatrixOfChildsFromTarget(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(29))); }
void GetMotionMatrixOfChildsFromTarget_0x10b7cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionMatrixOfChildsFromTarget(m, c, r); }
void GetMotionRootDirInfoIntFrame_0x10b8348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8348u); e.si(2, nb::GetMotionRootDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetMotionGazeDirInfoIntFrame_0x10b8390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8390u); e.si(2, nb::GetMotionGazeDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void a6ad::GetBlendedMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b83d8u); float r1; e.si(2, nb::GetBlendedMotion(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetBlendedMotion_0x10b83d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBlendedMotion(m, c, r); }
void a6ad::GetBlendedMotionRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8488u); nb::GetBlendedMotionRoot(e.i(4), e.i(5), e.i(6), e.f(12)); }
void GetBlendedMotionRoot_0x10b8488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBlendedMotionRoot(m, c, r); }
void lift_d1::manager_sub_010B8798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8798u); float r1; e.si(2, nb::manager_sub_010B8798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8798_0x10b8798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B8798(m, c, r); }
void a11ad::manager_sub_010B8958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8958u); e.si(2, nb::manager_sub_010B8958(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_010B8958_0x10b8958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::manager_sub_010B8958(m, c, r); }
void a6ad::CopyMultiQuaternionFromMotionRotElem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8cd0u); e.si(2, nb::CopyMultiQuaternionFromMotionRotElem(e.i(2), e.i(4), e.i(5), e.i(6))); }
void CopyMultiQuaternionFromMotionRotElem_0x10b8cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyMultiQuaternionFromMotionRotElem(m, c, r); }
void a8ad::manager_sub_010B8D28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8d28u); float r1; e.si(2, nb::manager_sub_010B8D28(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8D28_0x10b8d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010B8D28(m, c, r); }
void manager_sub_010B8DB0_0x10b8db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8db0u); float r1; e.si(2, nb::manager_sub_010B8DB0(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8E10_0x10b8e10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8e10u); e.sf(0, nb::manager_sub_010B8E10(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29))); }
void a6ad::InitAnimationData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8f50u); nb::InitAnimationData(); }
void InitAnimationData_0x10b8f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitAnimationData(m, c, r); }
void a6ad::getBlendFirstMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8f58u); e.si(2, nb::getBlendFirstMotion(e.i(4))); }
void getBlendFirstMotion_0x10b8f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBlendFirstMotion(m, c, r); }
void GetMotionOptionNodeBooleanInfoFloatFrameDirectResource_0x10b9020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9020u); float r1; e.si(2, nb::GetMotionOptionNodeBooleanInfoFloatFrameDirectResource(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::get_temp_parameter_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9070u); nb::get_temp_parameter_motion_ik_base(e.i(4), e.i(5), e.i(29)); }
void get_temp_parameter_motion_ik_base_0x10b9070(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_temp_parameter_motion_ik_base(m, c, r); }
void lift_d1::constructor_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92a8u); nb::constructor_motion_ik_base(e.i(4)); }
void constructor_motion_ik_base_0x10b92a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_motion_ik_base(m, c, r); }
void lift_d1::init_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b0u); nb::init_motion_ik_base(e.i(4)); }
void init_motion_ik_base_0x10b92b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_motion_ik_base(m, c, r); }
void lift_d1::doit_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b8u); nb::doit_motion_ik_base(e.i(4), e.i(5)); }
void doit_motion_ik_base_0x10b92b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_motion_ik_base(m, c, r); }
void lift_d1::get_type_parameter_segment_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92c0u); e.si(2, nb::get_type_parameter_segment_motion_ik_base(e.i(4))); }
void get_type_parameter_segment_motion_ik_base_0x10b92c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_type_parameter_segment_motion_ik_base(m, c, r); }
void a6ad::update_node_by_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9328u); e.si(2, nb::update_node_by_quater_motion_ik_base(e.i(4), e.i(5))); }
void update_node_by_quater_motion_ik_base_0x10b9328(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::update_node_by_quater_motion_ik_base(m, c, r); }
void lift_d1::update_node_by_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9448u); float r1; e.si(2, nb::update_node_by_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void update_node_by_rotXYZ_motion_ik_base_0x10b9448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_node_by_rotXYZ_motion_ik_base(m, c, r); }
void a6ad::get_animation_designer_node_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9590u); e.si(2, nb::get_animation_designer_node_quater_motion_ik_base(e.i(4), e.i(5), e.i(29))); }
void get_animation_designer_node_quater_motion_ik_base_0x10b9590(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_animation_designer_node_quater_motion_ik_base(m, c, r); }
void lift_d1::get_animation_designer_node_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9658u); nb::get_animation_designer_node_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.i(29)); }
void get_animation_designer_node_rotXYZ_motion_ik_base_0x10b9658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_animation_designer_node_rotXYZ_motion_ik_base(m, c, r); }
void lift_d1::convert_from_quater_to_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9748u); nb::convert_from_quater_to_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.i(6), e.i(29)); }
void convert_from_quater_to_rotXYZ_motion_ik_base_0x10b9748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_quater_to_rotXYZ_motion_ik_base(m, c, r); }
void lift_d1::convert_from_quater_to_rotXYZ_direct_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b97c8u); nb::convert_from_quater_to_rotXYZ_direct_motion_ik_base(e.i(4), e.i(5), e.i(6), e.i(29)); }
void convert_from_quater_to_rotXYZ_direct_motion_ik_base_0x10b97c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_quater_to_rotXYZ_direct_motion_ik_base(m, c, r); }
void lift_d1::convert_from_rotXYZ_to_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9808u); e.sf(0, nb::convert_from_rotXYZ_to_quater_motion_ik_base(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void convert_from_rotXYZ_to_quater_motion_ik_base_0x10b9808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_rotXYZ_to_quater_motion_ik_base(m, c, r); }
void lift_d1::convert_from_rotXYZ_to_quater_direct_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9888u); e.sf(0, nb::convert_from_rotXYZ_to_quater_direct_motion_ik_base(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void convert_from_rotXYZ_to_quater_direct_motion_ik_base_0x10b9888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_rotXYZ_to_quater_direct_motion_ik_base(m, c, r); }
void lift_d1::doit_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b98e0u); e.si(2, nb::doit_motion_ik_interest(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void doit_motion_ik_interest_0x10b98e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_motion_ik_interest(m, c, r); }
#endif
