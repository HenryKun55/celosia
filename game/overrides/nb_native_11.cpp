// nb_native_11.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// setVertexPos (0x10a43c8)
int32_t setVertexPos(gptr<S3277> p1, gptr<S3275> p2, int32_t n1, float x1, float x2, float &r_f0)
{
    float x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15;
    int32_t n2, n3, n4, n5, n6, n7;
    x3 = fin(x1);
    x4 = fin(x2);
    if (n1 == 4)
    {
        p1->f32_0000 = fin(p2->f32_0030) - x3 * fin(p2->f32_0040) * 0.5f;
        p1->f32_0004 = fin(p2->f32_0034) - x4 * fin(p2->f32_0044) * 0.5f;
        p1->f32_0008 = fin(p2->f32_0030) + x3 * fin(p2->f32_0040) * 0.5f;
        x5 = p2->f32_0034;
        x6 = x4 * fin(p2->f32_0044) * 0.5f;
    }
    else if (n1 >= 5)
    {
        if (n1 != 5)
            goto L_10a4520;
        x7 = p2->f32_0040;
        p1->f32_0000 = fin(p2->f32_0030) - x3 * fin(x7);
        p1->f32_0004 = fin(p2->f32_0034) - x4 * fin(p2->f32_0044) * 0.5f;
        p1->f32_0008 = p2->f32_0030;
        x5 = p2->f32_0034;
        x6 = x4 * fin(p2->f32_0044) * 0.5f;
    }
    else
    {
        if (n1 != 3)
            goto L_10a4520;
        x8 = p2->f32_0030;
        p1->f32_0000 = x8;
        p1->f32_0004 = fin(p2->f32_0034) - x4 * fin(p2->f32_0044) * 0.5f;
        p1->f32_0008 = fin(p2->f32_0030) + x3 * fin(p2->f32_0040);
        x5 = p2->f32_0034;
        x6 = x4 * fin(p2->f32_0044) * 0.5f;
    }
    p1->f32_000c = fin(x5) + x6;
L_10a4520:;
    n2 = getDrawScreenWidth();
    n3 = n2 >> 1;
    n4 = getDrawScreenHeight();
    x9 = fin(p1->f32_0000);
    x10 = (float)(0 - n3);
    n5 = n4 >> 1;
    if (x9 < x10)
    {
        x11 = p1->f32_0008;
        if (fin(x11) < x10)
        {
            n6 = 1;
            goto L_10a45d8;
        }
    }
    x12 = (float)n3;
    if (x12 >= x9)
        n7 = 0 - n5;
    else
    {
        x11 = p1->f32_0008;
        if (x12 < fin(x11))
        {
            n6 = 1;
            goto L_10a45d8;
        }
        n7 = 0 - n5;
    }
    x13 = fin(p1->f32_0004);
    x14 = (float)n7;
    if (x13 < x14)
    {
        x11 = p1->f32_000c;
        if (fin(x11) < x14)
        {
            n6 = 1;
            goto L_10a45d8;
        }
    }
    x15 = (float)n5;
    if (x15 < x13)
    {
        x11 = p1->f32_000c;
        if (x15 >= fin(x11))
        {
            r_f0 = x11;
            return 0;
        }
        r_f0 = x11;
        return 1;
    }
    n6 = 0;
L_10a45d8:;
    r_f0 = x11;
    return n6;
}

// spriteDrawSpriteUV (0x10a45f0)
int32_t spriteDrawSpriteUV(gptr<S3275> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x4 = fin(x3);
    float xd;
    int32_t n2 = setVertexPos(fr, p1, n1, x1, x2, xd);
    if (n2 != 0)
        return n2;
    n2 = p1->u8_0007;
    const float x5 = x4 * (fin(p1->f32_0008) * (float)n2 * x4);
    if (0.0f >= x5)
        return n2;
    uint32_t nd;
    slot::iosDlPushLayer(0x1aull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10a465cu);
    slot::texTransRequest(p1->p_0000, 0, 0, fr, xd, nd, 0x10a466cu);
    gsRegBegin();
    const int32_t n3 = manager_sub_010A4120(p1);
    slot::gsReg(0ull, sx64(n3) << 6 | 0x116ull, xd, nd, 0x10a4694u);
    const uint32_t n4 = p1->u8_0004;
    const int32_t n5 = p1->u8_0006;
    const int32_t n6 = p1->u8_0005;
    const int32_t n7 = 2.1474836e+09f > x5 ? int32_t(toint(x5)) : int32_t(toint(x5 - 2.1474836e+09f) | 0x80000000u);
    slot::gsReg(1ull, sx64(n4) | 0x3f80000000000000ull | (sx64(n5) << 16 | sx64(n6) << 8) | sx64(n7) << 32 >> 8, xd, nd, 0x10a4704u);
    slot::gsReg(3ull, sx64((p1->i32_0010 << 4) + 8) | sx64((p1->i32_0014 << 4) + 8) << 16, xd, nd, 0x10a4738u);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr);
    const int32_t n8 = toint(x6);
    const int32_t n9 = toint(x7);
    slot::gsReg(4ull, sx64((n9 << 4) + toint((fin(x7) - (float)n9) * 16.0f) + 32768) | sx64((n8 << 4) + toint((fin(x6) - (float)n8) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a47acu);
    slot::gsReg(3ull, sx64((p1->i32_0018 << 4) + 8) | sx64((p1->i32_001c << 4) + 8) << 16, xd, nd, 0x10a47d4u);
    const float x8 = at<float>(fr + 12);
    const float x9 = at<float>(fr + 8);
    const int32_t n10 = toint(x8);
    const int32_t n11 = toint(x9);
    slot::gsReg(4ull, sx64((n11 << 4) + toint((fin(x9) - (float)n11) * 16.0f) + 32768) | sx64((n10 << 4) + toint((fin(x8) - (float)n10) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a4848u);
    slot::gsReg(0x47ull, 0x5900dull, xd, nd, 0x10a4858u);
    slot::gsReg(8ull, 5ull, xd, nd, 0x10a4864u);
    slot::gsRegEnd(fr, xd, nd, 0x10a486cu);
    n2 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a4874u);
    return n2;
}

// spriteDrawSpriteST (0x10a4890)
int32_t spriteDrawSpriteST(gptr<S3275> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x4 = fin(x3);
    const int32_t n2 = p1->i32_002c;
    const int32_t n3 = p1->i32_0020;
    const int32_t n4 = p1->i32_0024;
    at<int32_t>(fr + 40) = p1->i32_0028;
    at<int32_t>(fr + 32) = n3;
    at<int32_t>(fr + 36) = n4;
    at<int32_t>(fr + 44) = n2;
    const uint64_t w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    float xd;
    int32_t n5 = setVertexPos(fr, p1, n1, x1, x2, xd);
    if (n5 != 0)
        return n5;
    n5 = p1->u8_0007;
    const float x5 = x4 * (fin(p1->f32_0008) * (float)n5 * x4);
    if (0.0f >= x5)
        return n5;
    uint32_t nd;
    slot::iosDlPushLayer(0x1aull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10a4928u);
    slot::texTransRequest(p1->p_0000, 0, 0, fr, xd, nd, 0x10a4938u);
    gsRegBegin();
    const int32_t n6 = manager_sub_010A4120(p1);
    slot::gsReg(0ull, sx64(n6) << 6 | 0x16ull, xd, nd, 0x10a4960u);
    const uint32_t n7 = p1->u8_0004;
    const int32_t n8 = p1->u8_0005;
    const int32_t n9 = p1->u8_0006;
    const int32_t n10 = 2.1474836e+09f > x5 ? int32_t(toint(x5)) : int32_t(toint(x5 - 2.1474836e+09f) | 0x80000000u);
    slot::gsReg(1ull, sx64(n7) | 0x3f80000000000000ull | (sx64(n9) << 16 | sx64(n8) << 8) | sx64(n10) << 32 >> 8, xd, nd, 0x10a49d0u);
    slot::gsReg(2ull, sx64(at<int32_t>(fr + 16)) | sx64(at<int32_t>(fr + 20)) << 32, xd, nd, 0x10a49f4u);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr);
    const int32_t n11 = toint(x6);
    const int32_t n12 = toint(x7);
    slot::gsReg(4ull, sx64((n12 << 4) + toint((fin(x7) - (float)n12) * 16.0f) + 32768) | sx64((n11 << 4) + toint((fin(x6) - (float)n11) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a4a68u);
    slot::gsReg(2ull, sx64(at<int32_t>(fr + 24)) | sx64(at<int32_t>(fr + 28)) << 32, xd, nd, 0x10a4a80u);
    const float x8 = at<float>(fr + 12);
    const float x9 = at<float>(fr + 8);
    const int32_t n13 = toint(x8);
    const int32_t n14 = toint(x9);
    slot::gsReg(4ull, sx64((n14 << 4) + toint((fin(x9) - (float)n14) * 16.0f) + 32768) | sx64((n13 << 4) + toint((fin(x8) - (float)n13) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a4af4u);
    slot::gsReg(0x47ull, 0x5900dull, xd, nd, 0x10a4b04u);
    slot::gsReg(8ull, 5ull, xd, nd, 0x10a4b10u);
    slot::gsRegEnd(fr, xd, nd, 0x10a4b18u);
    n5 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a4b20u);
    return n5;
}

// spriteDrawSpriteUV2 (0x10a4b38)
int32_t spriteDrawSpriteUV2(gptr<S3275> p1, gptr<S3276> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x3, x4, x5, x6, x7, x8, x9, x10, x11, xd, x12, x13, x14, x15;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15;
    uint32_t nd;
    x3 = fin(x1);
    x4 = fin(x2);
    n1 = getDrawScreenWidth();
    n2 = n1 >> 1;
    n3 = getDrawScreenHeight();
    x5 = fin(p2->f32_0000);
    x6 = (float)(0 - n2);
    n4 = n3 >> 1;
    if (x5 >= x6 || fin(p2->f32_0008) >= x6)
    {
        x7 = (float)n2;
        if (x7 >= x5)
            n5 = 0 - n4;
        else
        {
            if (x7 < fin(p2->f32_0008))
            {
                n6 = 1;
                goto L_10a4c18;
            }
            n5 = 0 - n4;
        }
        x8 = fin(p2->f32_0004);
        x9 = (float)n5;
        if (x8 >= x9 || fin(p2->f32_000c) >= x9)
        {
            x10 = (float)n4;
            n6 = x10 >= x8 || !(x10 < fin(p2->f32_000c)) ? 0 : 1;
        }
        else
            n6 = 1;
    }
    else
        n6 = 1;
L_10a4c18:;
    if (n6 == 0)
    {
        n6 = p1->u8_0007;
        x11 = x4 * (fin(p1->f32_0008) * (float)n6 * x4);
        if (0.0f >= x11)
            return n6;
        slot::iosDlPushLayer(0x1aull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10a4c54u);
        slot::texTransRequest(p1->p_0000, 0, 0, fr, xd, nd, 0x10a4c64u);
        gsRegBegin();
        n7 = manager_sub_010A4120(p1);
        slot::gsReg(0ull, sx64(n7) << 6 | 0x116ull, xd, nd, 0x10a4c8cu);
        n8 = p1->u8_0004;
        n9 = p1->u8_0006;
        n10 = p1->u8_0005;
        n11 = 2.1474836e+09f > x11 ? int32_t(toint(x11)) : int32_t(toint(x11 - 2.1474836e+09f) | 0x80000000u);
        slot::gsReg(1ull, sx64(toint((float)n8 * x3)) | 0x3f80000000000000ull | (sx64(toint((float)n9 * x3)) << 16 | sx64(toint((float)n10 * x3)) << 8) | sx64(n11) << 32 >> 8, xd, nd, 0x10a4d38u);
        slot::gsReg(3ull, sx64((p1->i32_0010 << 4) + 8) | sx64((p1->i32_0014 << 4) + 8) << 16, xd, nd, 0x10a4d6cu);
        x12 = p2->f32_0000;
        x13 = p2->f32_0004;
        n12 = toint(x12);
        n13 = toint(x13);
        slot::gsReg(4ull, sx64((n12 << 4) + toint((fin(x12) - (float)n12) * 16.0f) + 32768) | sx64((n13 << 4) + toint((fin(x13) - (float)n13) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a4de0u);
        slot::gsReg(3ull, sx64((p1->i32_0018 << 4) + 8) | sx64((p1->i32_001c << 4) + 8) << 16, xd, nd, 0x10a4e08u);
        x14 = p2->f32_0008;
        x15 = p2->f32_000c;
        n14 = toint(x14);
        n15 = toint(x15);
        slot::gsReg(4ull, sx64((n14 << 4) + toint((fin(x14) - (float)n14) * 16.0f) + 32768) | sx64((n15 << 4) + toint((fin(x15) - (float)n15) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a4e7cu);
        slot::gsReg(0x47ull, 0x5900dull, xd, nd, 0x10a4e8cu);
        slot::gsReg(8ull, 5ull, xd, nd, 0x10a4e98u);
        slot::gsRegEnd(fr, xd, nd, 0x10a4ea0u);
        n6 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a4ea8u);
    }
    return n6;
}

// spriteDrawSpriteST2 (0x10a4ed0)
int32_t spriteDrawSpriteST2(gptr<S3284> p1, gptr<S3276> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x3, x4, x5, x6, x7, x8, x9, x10, x11, xd, x12, x13, x14, x15;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18;
    uint64_t w1;
    uint32_t nd;
    x3 = fin(x1);
    x4 = fin(x2);
    n1 = p1->i32_0020;
    n2 = p1->i32_0024;
    n3 = p1->i32_002c;
    at<int32_t>(fr + 24) = p1->i32_0028;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = n2;
    at<int32_t>(fr + 28) = n3;
    w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    n4 = getDrawScreenWidth();
    n5 = n4 >> 1;
    n6 = getDrawScreenHeight();
    x5 = fin(p2->f32_0000);
    x6 = (float)(0 - n5);
    n7 = n6 >> 1;
    if (x5 >= x6 || fin(p2->f32_0008) >= x6)
    {
        x7 = (float)n5;
        if (x7 >= x5)
            n8 = 0 - n7;
        else
        {
            if (x7 < fin(p2->f32_0008))
            {
                n9 = 1;
                goto L_10a4fdc;
            }
            n8 = 0 - n7;
        }
        x8 = fin(p2->f32_0004);
        x9 = (float)n8;
        if (x8 >= x9 || fin(p2->f32_000c) >= x9)
        {
            x10 = (float)n7;
            n9 = x10 >= x8 || !(x10 < fin(p2->f32_000c)) ? 0 : 1;
        }
        else
            n9 = 1;
    }
    else
        n9 = 1;
L_10a4fdc:;
    if (n9 != 0)
        return n9;
    n9 = p1->u8_0007;
    x11 = x4 * (fin(p1->f32_0008) * (float)n9 * x4);
    if (0.0f >= x11)
        return n9;
    slot::iosDlPushLayer(0x1aull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10a5018u);
    slot::texTransRequest(p1->i32_0000, 0, 0, fr, xd, nd, 0x10a5028u);
    gsRegBegin();
    n10 = manager_sub_010A4120(p1);
    slot::gsReg(0ull, sx64(n10) << 6 | 0x16ull, xd, nd, 0x10a5050u);
    n11 = p1->u8_0004;
    n12 = p1->u8_0005;
    n13 = p1->u8_0006;
    n14 = 2.1474836e+09f > x11 ? int32_t(toint(x11)) : int32_t(toint(x11 - 2.1474836e+09f) | 0x80000000u);
    slot::gsReg(1ull, sx64(toint((float)n11 * x3)) | 0x3f80000000000000ull | (sx64(toint((float)n13 * x3)) << 16 | sx64(toint((float)n12 * x3)) << 8) | sx64(n14) << 32 >> 8, xd, nd, 0x10a50fcu);
    slot::gsReg(2ull, sx64(at<int32_t>(fr)) | sx64(at<int32_t>(fr + 4)) << 32, xd, nd, 0x10a5120u);
    x12 = p2->f32_0000;
    x13 = p2->f32_0004;
    n15 = toint(x12);
    n16 = toint(x13);
    slot::gsReg(4ull, sx64((n15 << 4) + toint((fin(x12) - (float)n15) * 16.0f) + 32768) | sx64((n16 << 4) + toint((fin(x13) - (float)n16) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a5194u);
    slot::gsReg(2ull, sx64(at<int32_t>(fr + 8)) | sx64(at<int32_t>(fr + 12)) << 32, xd, nd, 0x10a51acu);
    x14 = p2->f32_0008;
    x15 = p2->f32_000c;
    n17 = toint(x14);
    n18 = toint(x15);
    slot::gsReg(4ull, sx64((n17 << 4) + toint((fin(x14) - (float)n17) * 16.0f) + 32768) | sx64((n18 << 4) + toint((fin(x15) - (float)n18) * 16.0f) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x10a5220u);
    slot::gsReg(0x47ull, 0x5900dull, xd, nd, 0x10a5230u);
    slot::gsReg(8ull, 5ull, xd, nd, 0x10a523cu);
    slot::gsRegEnd(fr, xd, nd, 0x10a5244u);
    n9 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a524cu);
    return n9;
}

// spriteCreateObject (0x10a5270)
int32_t spriteCreateObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n8 = slot::iosMallocAlign(n1, 80, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x10a5290u);
    slot::spriteInitObject(n8, n2, fr, xd, nd, 0x10a52a0u);
    return n8;
}

// spriteDeleteObject (0x10a52b8)
int32_t spriteDeleteObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n9 = slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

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
    gptr<S9575> p2, p3;
    uint32_t n1, n5, nd, p4, n8;
    int32_t n2, n3, n4, n6, n7, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21;
    float xd;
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

// texInit (0x10aa748)
void texInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_01215e4c = n1;
    tick(8);
    isysInitGroup(18964032);
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::iosMallocAlign(g::a_001e0c88, g::i32_01215e4c << 2, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10aa798u);
    const int32_t n3 = g::i32_01215e4c;
    g::i32_01215e44 = n2;
    const int32_t n4 = slot::iosMallocAlign(g::a_001e0c88, n3 << 2, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10aa7b8u);
    g::i32_01215e48 = n4;
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10aa7c0u);
    int32_t n5;
    if (p1 == 0)
        n5 = g::i32_01215e4c;
    else
    {
        g::f32_0118c180 = fdiv(fin(at<float>(p1 + 12)), 5e+02f);
        n5 = g::i32_01215e4c;
    }
    if (n5 > 0)
    {
        int32_t n6 = 0;
        uint32_t n7 = at<int32_t>(18964036);
        for (;;)
        {
            tick(32);
            const uint32_t n8 = n6 << 2;
            at<int32_t>(n8 + at<int32_t>(18964040)) = 0;
            at<int32_t>(n8 + n7) = 0;
            if (!(n6 + 1 < at<int32_t>(18964044)))
                break;
            n6 += 1;
            n7 = at<int32_t>(18964036);
        }
    }
    slot::vramReset(fr, xd, nd, 0x10aa83cu);
    uint32_t p2 = g::i32_0118c184;
    if (p2 == 0)
    {
        g::i32_0118c178 = 1;
        return;
    }
    uint32_t p3 = at<int32_t>(p2 + 4);
    for (;;)
    {
        tick(32);
        const uint32_t p4 = at<int32_t>(at<int32_t>(at<int32_t>(p3 + 40) + 32) + 12);
        at<int32_t>(p4 + 24) = 0;
        at<int32_t>(p4 + 20) = 0;
        at<int32_t>(p4 + 16) = 0;
        at<int32_t>(p4 + 28) = 0;
        const uint32_t p5 = at<int32_t>(p2 + 12);
        if (p5 == 0)
            break;
        p3 = at<int32_t>(p5 + 4);
        p2 = p5;
    }
    g::i32_0118c178 = 1;
}

// texScaleClutAlphaByName (0x10aa8a0)
int32_t texScaleClutAlphaByName(int32_t n1, float x1)
{
    float x2;
    uint32_t p1, p2, p3, p4, n3, p5, n5, n6, n7, n9, p6;
    int32_t n2, n4, n8, n10, n11;
    bool b1, b2;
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
    gptr<S9577> p3;
    uint32_t n1, n2, n3, n6, p4;
    bool b1, b2;
    int32_t n4, n5, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16;
    float x1, x2, x3;
    uint64_t w1;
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
    int32_t n2;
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
    int32_t n2;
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
        uint32_t nd;
        float xd;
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
        int32_t n6;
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

// texGetWorkSize (0x10ab098)
int32_t texGetWorkSize(gptr<S3330> p1)
{
    uint32_t n2;
    int32_t n3;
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

// texDelete (0x10ab190)
int32_t texDelete(gptr<S3331> p1)
{
    if (p1 == 0)
        return 18415616;
    const uint32_t p2 = p1->p_0020->i32_000c;
    int32_t n1 = g::i32_0118c184;
    const uint32_t p3 = at<int32_t>(p2 + 60);
    if (n1 != p2 + 48)
    {
        uint32_t p4;
        if (p3 == 0)
            p4 = at<int32_t>(p2 + 56);
        else
        {
            n1 = at<int32_t>(p2 + 56);
            at<int32_t>(p3 + 8) = n1;
            p4 = at<int32_t>(p2 + 56);
        }
        if (p4 == 0)
        {
            at<int32_t>(p2 + 48) = 0;
            return n1;
        }
        n1 = at<int32_t>(p2 + 48 + 12);
        at<int32_t>(p4 + 12) = n1;
    }
    else if (p3 == 0)
        g::i32_0118c184 = p3;
    else
    {
        n1 = at<int32_t>(p2 + 56);
        at<int32_t>(p3 + 8) = n1;
        g::i32_0118c184 = at<int32_t>(p2 + 60);
    }
    at<int32_t>(p2 + 48) = 0;
    return n1;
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
        int32_t n6;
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
    float x2;
    gptr<S9582> p2;
    uint32_t n1, n2, n3, n6, p3;
    bool b1, b2;
    int32_t n4, n5, n7, n8;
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
    uint32_t p1, p2, p3, p4, n5;
    int32_t n3, n4, n6;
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
    int32_t n2;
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
    int32_t n3;
    if (p3 == 0)
        n3 = at<int32_t>(p2 + 4);
    else
    {
        at<int32_t>(p3 + 4) = at<int32_t>(p2 + 4);
        n3 = at<int32_t>(p2 + 4);
    }
    int32_t n4;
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
    uint32_t nd, p1;
    float xd;
    int32_t n8;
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
    uint32_t nd;
    float xd;
    slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, xd, nd, 0x0u);
}

// vramEnd (0x10abfc0)
void vramEnd(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::iosFree(g::i32_0118c460, n1, n2, n3, n4, n5, n6, n7, sp, xd, nd, 0x0u);
}

// vramInit (0x10abfe0)
void vramInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_0118c458 = 0;
    g::i32_0118c464 = 0;
    g::i32_0118c468 = 0;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    return slot::manager_sub_010AB848(n1, n2, sp, xd, nd, 0x0u);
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
        float x1;
        if (n2 == 0)
        {
            p1->f32_0000 = p3->f32_0000;
            p1->f32_0004 = p3->f32_0004;
            x1 = p3->f32_0008;
        }
        else if (n2 == 2)
        {
            const uint32_t p4 = p3->i32_0018 + n1 * 6;
            p1->f32_0000 = (float)at<int16_t>(p4) * fin(p3->f32_0004) * 3.051851e-05f + fin(p3->f32_0000);
            p1->f32_0004 = (float)at<int16_t>(p4 + 2) * fin(p3->f32_000c) * 3.051851e-05f + fin(p3->f32_0008);
            x1 = (float)at<int16_t>(p4 + 4) * fin(p3->f32_0014) * 3.051851e-05f + fin(p3->f32_0010);
        }
        else
        {
            const uint32_t p5 = (uint32_t)p3 + n1 * 12;
            p1->f32_0000 = at<float>(p5);
            p1->f32_0004 = at<float>(p5 + 4);
            x1 = at<float>(p5 + 8);
        }
        p1->f32_0008 = x1;
        uint32_t nd;
        float xd;
        slot::manager_sub_010ADE08(fr, (uint8_t)n3, at<int32_t>((uint32_t)p2 + 44 + 8), n1, xd, nd, 0x10ae0f0u);
        p1->f32_000c = fin(at<float>(fr + 4)) * 0.5f;
        return 1;
    }
    return 0;
}

// manager_sub_010B2318 (0x10b2318)
float manager_sub_010B2318(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    lib::memset(fr, 0, 16);
    at<float>(fr + 8) = x2;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x1;
    float xd;
    if (n1 != 2)
    {
        if (n2 == 0)
            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
        else
            glColor4f(0.0f, 0.19999999f, 0.5f, 1.0f, xd);
    }
    else
        glColor4f(1.0f, 1.0f, 1.0f, 0.099999994f, xd);
    uint32_t nd;
    slot::iosGetCurrentMatrix(fr + 16, xd, nd, 0x10b23ecu);
    slot::iosScaleMatrixV(fr + 16, fr + 16, fr, xd, nd, 0x10b23fcu);
    slot::glLoadMatrixf(fr + 16, fr, xd, nd, 0x10b2404u);
    const int32_t n3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10b240cu);
    float x3;
    slot::GetScreenRadius(n3, fr + 64, x1, fr, x3, nd, 0x10b241cu);
    return x3;
}

// DebugDispMotion (0x10b2438)
int32_t DebugDispMotion(gptr<S1408> p1, int32_t n1, int32_t n2, gptr<S1409> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd, x2, x3, x4, x5;
    gptr<S9602> p3, p4;
    int32_t n3, n4, n5, n6, n7, n8, n9;
    at<int32_t>(fr) = 0;
    slot::iosUnitCurrentMatrix(xd, nd, 0x10b2488u);
    slot::glEnable(3, xd, nd, 0x10b2490u);
    slot::glEnable(7, xd, nd, 0x10b2498u);
    slot::glEnable(8, xd, nd, 0x10b24a0u);
    slot::glBegin(1, fr, xd, nd, 0x10b24a8u);
    tick(8);
    glBlendFunc(5, 6);
    p3 = p1->p_0008;
    x2 = p2->f32_0008;
    x3 = fin(x2);
    n3 = p3->i32_0034;
    slot::iosPushCurrentMatrix(xd, nd, 0x10b24d0u);
    n4 = p3->i32_0030;
    if (p3->i32_0038 != -1)
    {
        n5 = slot::dyn(g::a_010b8d28, n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p3->f32_0018) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b24f8u);
        if (n5 == 0)
            goto L_10b250c;
    }
    at<int32_t>(fr) = at<int32_t>(fr) + 1;
L_10b250c:;
    slot::iosSetCurrentMatrix(n1, xd, nd, 0x10b2514u);
    if (n4 == -1)
        slot::dyn(g::a_010b8d28, n2, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p3->f32_0018) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b2560u);
    else
    {
        tick(8);
        manager_sub_010B8E10(n4, p1, n1, g::a_010b8d28, n2, fr, x1, x2, fr);
    }
    slot::iosPopCurrentMatrix(xd, nd, 0x10b2568u);
    if (n3 != -1)
    {
        tick(8);
        manager_sub_010B8E10(n3, p1, n1, g::a_010b8d28, n2, fr, x1, x2, fr);
    }
    slot::glEnd(fr, xd, nd, 0x10b2598u);
    if (!(at<int32_t>(fr) == p1->i32_0004))
    {
        p4 = p1->p_0008;
        x4 = p2->f32_0008;
        x5 = fin(x4);
        n6 = p4->i32_0034;
        slot::iosPushCurrentMatrix(xd, nd, 0x10b25bcu);
        n7 = p4->i32_0030;
        if (p4->i32_0038 != -1)
        {
            n8 = slot::dyn(g::a_010b8db0, n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p4->f32_0018) * x5, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b25e4u);
            if (n8 == 0)
                goto L_10b25f8;
        }
        at<int32_t>(fr) = at<int32_t>(fr) + 1;
L_10b25f8:;
        slot::iosSetCurrentMatrix(n1, xd, nd, 0x10b2600u);
        if (n7 == -1)
            slot::dyn(g::a_010b8db0, n2, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p4->f32_0018) * x5, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b2650u);
        else
        {
            tick(8);
            manager_sub_010B8E10(n7, p1, n1, g::a_010b8db0, n2, fr, x1, x4, fr);
        }
        slot::iosPopCurrentMatrix(xd, nd, 0x10b2658u);
        if (n6 != -1)
        {
            tick(8);
            manager_sub_010B8E10(n6, p1, n1, g::a_010b8db0, n2, fr, x1, x4, fr);
        }
    }
    n9 = slot::glDisable(8, xd, nd, 0x10b268cu);
    return n9;
}

// InitDebugMotion (0x10b26c8)
int32_t InitDebugMotion(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    float xd;
    const int32_t n8 = kernel_sub_001B7B60(n1, n2, n3, n4, n5, n6, n7, fr, xd);
    g::i32_01215e50 = n8;
    tick(8);
    kernel_sub_001B7B60(1, 0, 0, 0, 0, 0, 0, fr, xd);
    tick(8);
    const int32_t n9 = kernel_sub_001B7B60(0, 0, 0, 0, 0, 0, 0, fr, xd);
    g::i32_01215e54 = n9;
    tick(8);
    kernel_sub_001B7B60(1, 0, 0, 0, 0, 0, 0, fr, xd);
    tick(8);
    const int32_t n10 = kernel_sub_001B7B60(0, 0, 0, 0, 0, 0, 0, fr, xd);
    g::i32_01215e58 = n10;
    float x1;
    const int32_t n11 = kernel_sub_001B7B60(1, 0, 0, 0, 0, 0, n7, sp, x1);
    r_f0 = x1;
    return n11;
}

// getBlendBaseMotion (0x10b2790)
int32_t getBlendBaseMotion(gptr<S1748> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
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
        int32_t n6;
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
    int32_t n11;
    if (p5 == 0)
        n11 = 0;
    else if (p5 == g::i32_001e0ed4)
        n11 = 0;
    else
        n11 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    return n11 + 80;
}

// DebugGetAnimObjName (0x10b2f68)
int32_t DebugGetAnimObjName(gptr<S3455> p1)
{
    uint32_t n1, p2, p3, nd, n8, p4, n11, p5;
    int32_t n2, n3, n4, n5, n7, n9, n10, n12;
    float xd;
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
    float x2, x3, x4, x5, x6, x7, x8;
    int32_t n3, n4, n5, n9, n8, n10, n13, n11, n12, n14, n15, n16, n17, n19, n22, n23;
    gptr<S9604> p2;
    uint32_t p3, n6, p4, p5, p6, p7, p8, n18, n20, n21, p9, p10;
    bool b1;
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

// SetTRS_Onake_From_ObjectAnimation (0x10b61b0)
void SetTRS_Onake_From_ObjectAnimation(gptr<S3528> p1, gptr<S3529> p2, gptr<S3530> p3, gptr<S3531> p4, gptr<S3532> p5)
{
    const int32_t n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) >= 48u)
        return;
    switch (n1 - 1)
    {
    case 0: case 4:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0010 = p3->q_0000;
        p1->q_0030 = p4->q_0000;
        p1->f32_0040 = p5->f32_0000;
        return;
    }
    case 1: case 6: case 8: case 10: case 37:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p3->q_0000;
        return;
    }
    case 2:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p4->q_0000;
        return;
    }
    case 3: case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 31: case 47:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p3->q_0000;
        p1->q_0030 = p4->q_0000;
        return;
    }
    case 5: case 26: case 27: case 32: case 33: case 34:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p3->q_0000;
        p1->f32_0034 = p4->f32_0000;
        p1->f32_0030 = p4->f32_0004;
        p1->f32_0038 = p4->f32_000c;
        p1->f32_003c = p5->f32_0000;
        p1->f32_0040 = p5->f32_0004;
        return;
    }
    case 7: case 12: case 28: case 29: case 30: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46:
    {
        return;
    }
    case 11:
    {
        p1->q_0010 = p2->q_0000;
        return;
    }
    case 25:
    {
        p1->q_0010 = p3->q_0000;
        p1->f32_0020 = p4->f32_0004;
        p1->f32_0028 = p4->f32_000c;
        p1->f32_002c = p5->f32_0000;
        p1->f32_0030 = p5->f32_0004;
        return;
    }
    case 44:
    {
        p1->q_0010 = p2->q_0000;
        p1->q_0020 = p3->q_0000;
        p1->f32_0050 = p5->f32_0000;
        return;
    }
    default: __builtin_unreachable();
    }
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
        float x7;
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
    uint32_t nd;
    float x2;
    const int32_t n5 = slot::manager_sub_010AE128(n1, n2, n3, p1->i32_001c + (n4 << 4), p1->i16_0004, x1, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n5;
}

// GetMotionNodePos (0x10b6470)
float GetMotionNodePos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float x1;
    slot::manager_sub_010AC4A0(fr, n1, 0, n2, n3, n4, fr, x1, nd, 0x10b649cu);
    return x1;
}

// GetMotionNodeGeoToolCoord (0x10b64a8)
void GetMotionNodeGeoToolCoord(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::manager_sub_010AC4A0(n1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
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
        float x7;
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

// GetMotionNodeExistNodeAnimationData (0x10b7050)
int32_t GetMotionNodeExistNodeAnimationData(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n2 <= 0 || (n2 & 0x10000u) == 0)
        return 1;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10b707cu);
    const uint32_t n5 = GetCharacterClassMotionPhysicalNodeID(n4, n2 & 0xfffeffffu, fr);
    return ~n5 >> 31;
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
    uint32_t nd;
    float xd;
    slot::manager_sub_010B5238(n1, at<int32_t>(n4 + n2 * 12 + 8), n6, n6 + 1, x3 - (float)n6, fr + 16, xd, nd, 0x0u);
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
    uint32_t nd;
    float xd;
    return slot::manager_sub_010AC6C8(n1, n4, n3, n2, sp, xd, nd, 0x0u);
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
            uint32_t nd;
            float xd;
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
            uint32_t nd;
            float xd;
            slot::manager_sub_010AC6C8(n1, p1->i32_0038, n3, n2, fr, xd, nd, 0x10b83bcu);
            return 1;
        }
    }
    return 0;
}

// manager_sub_010B84B0 (0x10b84b0)
void manager_sub_010B84B0(int32_t n1, int32_t n2, gptr<S3503> p1, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t p2 = (n3 << 6) + p1->i32_0008;
    const int32_t n6 = at<int32_t>(p2 + 52);
    const int32_t n7 = at<int32_t>(p2 + 48);
    if (n6 != -1)
        manager_sub_010B84B0(n1, n2, p1, n6, n4, n5, x1, fr);
    if (n7 != -1)
        manager_sub_010B84B0(n1, n2, p1, n7, n4, n5, x1, fr);
    uint32_t nd;
    float xd;
    slot::manager_sub_010ADBD0(n1 + (n3 << 4), n2, n3, n4, n5, x1, fr + 80, xd, nd, 0x0u);
}

// manager_sub_010B8D28 (0x10b8d28)
int32_t manager_sub_010B8D28(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x3 = manager_sub_010B2318(n1, n2, x1, x2, fr);
    if (1.0f < fin(x3))
        return 0;
    setv3f();
    setv3f();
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
    tick(8);
    kernel_sub_001B7B60(0, 0, 0, 0, 0, 0, 0, fr, x3);
    r_f0 = x3;
    return 1;
}

// manager_sub_010B8E10 (0x10b8e10)
float manager_sub_010B8E10(int32_t n1, gptr<S1408> p1, int32_t n2, int32_t n3, int32_t n4, gptr<S1409> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x3, xd, x4;
    uint32_t n5, p3, nd;
    int32_t n6, n7, n8;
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
        slot::iosSetCurrentMatrix(n2 + n5, xd, nd, 0x10b8eb8u);
        if (n7 == -1)
            slot::dyn(n3, n4, 1, n2, n3, n4, p2, slot::reg(10), slot::reg(11), x1, fin(at<float>(p3 + 24)) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b8f04u);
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
    int32_t n3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = at<int32_t>(n3) & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    int32_t n5;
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
    uint32_t nd;
    float x3;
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

// get_type_parameter_segment_motion_ik_base (0x10b92c0)
int32_t get_type_parameter_segment_motion_ik_base(gptr<S3621> p1)
{
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n1 = at<int32_t>(p2);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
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

// get_animation_designer_node_quater_motion_ik_base (0x10b9590)
int32_t get_animation_designer_node_quater_motion_ik_base(gptr<S3646> p1, gptr<S3647> p2)
{
    const gptr<S9608> p3 = p2->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const int32_t n1 = p3->i32_0014;
    const uint32_t n2 = at<int32_t>(p4);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n3));
    uint32_t p6;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    if (at<int32_t>(p6 + 16) != 0)
    {
        p1->q_0000 = g::q_001e0f40;
        return g::a_001e0f40;
    }
    z2c::DivQuaternion(p1, p3->i32_0004 + (n1 << 4), at<int32_t>(p3->i32_0010 + 8) + (n1 << 6) + 32);
    return 0;
}

// get_animation_designer_node_rotXYZ_motion_ik_base (0x10b9658)
void get_animation_designer_node_rotXYZ_motion_ik_base(int32_t n1, gptr<S3621> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S2747> p2 = p1->p_0000;
    const uint32_t p3 = p2->i32_0018;
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = p2->i32_0014;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    uint32_t p5;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (at<int32_t>(p5 + 16) != 0)
        at<q128>(fr) = g::q_001e0f40;
    else
        z2c::DivQuaternion(fr, p2->i32_0004 + (n4 << 4), at<int32_t>(p2->i32_0010 + 8) + (n4 << 6) + 32);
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
    uint32_t p4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    convert_from_quater_to_rotXYZ_direct_motion_ik_base(n1, n2, at<int32_t>(p4 + 20), fr + 16);
}

// convert_from_quater_to_rotXYZ_direct_motion_ik_base (0x10b97c8)
void convert_from_quater_to_rotXYZ_direct_motion_ik_base(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    uint32_t nd;
    float xd;
    if (n3 == 0)
    {
        slot::GetEulerYXZFromQuaternion(n1, n2, sp, xd, nd, 0x0u);
        return;
    }
    if (n3 == 1)
    {
        slot::GetEulerZXYFromQuaternion(n1, n2, sp, xd, nd, 0x0u);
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
    uint32_t p4;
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
    uint32_t nd;
    if (n2 == 0)
    {
        float x2;
        slot::GetQuaternionByEulerYXZ(n1, p1->f32_0000, p1->f32_0004, p1->f32_0008, sp, x2, nd, 0x0u);
        return x2;
    }
    if (n2 == 1)
    {
        const float x3 = p1->f32_0008;
        float x4;
        slot::GetQuaternionByEulerZXY(n1, p1->f32_0000, p1->f32_0004, x3, sp, x4, nd, 0x0u);
        return x4;
    }
    trap(0x10b98a0u);
    return x1;
}

// constructor_motion_ik_interest (0x10ba018)
void constructor_motion_ik_interest(gptr<S3624> p1)
{
    constructor_motion_ik_base(p1);
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 16, 0.0001f, 0.0f);
    q128 q1 = g::q_001e0f90;
    p1->f32_0060 = 0.0f;
    p1->q_0050 = q1;
    p1->q_0070 = g::q_001e0f90;
    manager_sub_010BA140(p1);
}

// begin_motion_ik_interest (0x10ba090)
void begin_motion_ik_interest(gptr<S3624> p1)
{
    if (p1->i32_0004 != 0)
    {
        p1->i32_0008 = 0;
        return;
    }
    constructor_motion_ik_base(p1);
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 16, 0.0001f, 0.0f);
    q128 q1 = g::q_001e0f90;
    p1->i32_0060 = 0;
    p1->q_0050 = q1;
    p1->q_0070 = g::q_001e0f90;
    manager_sub_010BA140(p1);
    init_motion_ik_base(p1);
    p1->i32_000c = 1;
    p1->i32_0004 = 1;
}

// manager_sub_010BA150 (0x10ba150)
void manager_sub_010BA150(gptr<S3621> p1, gptr<S3659> p2, gptr<S3660> p3, gptr<S3661> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1, n2, n3;
    uint32_t p5;
    float x1, x2, x3, x4;
    if (p1->i32_0008 != 1)
    {
        at<q128>(fr) = p1->q_0050;
        n1 = p2;
        p5 = p4;
        n2 = 0;
        n3 = (uint32_t)p1 + 80;
        for (;;)
        {
            x1 = at<float>(n1);
            x2 = fin(x1);
            x3 = fin(at<float>(p5 + 4)) * 0.017453292f;
            x4 = fin(at<float>(p5 + 8)) * 0.017453292f;
            if (0.0f > x2)
                x3 = x2 < x4 ? x4 : x1;
            else if (x3 >= x2)
                goto L_10ba1d8;
            x1 = x3;
L_10ba1d8:;
            at<float>(n3) = x1;
            if (n2 + 1 >= 3)
                return;
            n1 += 4;
            p5 += 24;
            n2 += 1;
            n3 += 4;
        }
    }
    p1->q_0050 = p3->q_0000;
}

// manager_sub_010BA1F0 (0x10ba1f0)
float manager_sub_010BA1F0(gptr<S3662> p1, gptr<S3663> p2, gptr<S3664> p3, gptr<S3665> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17;
    uint32_t p5, n7, p6;
    int32_t n1, n2, n3, n4, n5, n6, n8, n9, n10, n11, n12, n13, n14, n15;
    q128 q1, q2;
    bool b1, b2;
    x2 = fin(x1);
    lib::memset(fr, 0, 16);
    lib::memset(fr + 16, 0, 12);
    p1->q_0000 = p2->q_0020;
    p5 = p4;
    n1 = p3;
    n2 = fr;
    n3 = (uint32_t)p2 + 32;
    n4 = 0;
    for (;;)
    {
        x3 = at<float>(n1);
        x4 = fin(x3);
        x5 = fin(at<float>(p5 + 36)) * 0.017453292f;
        x6 = fin(at<float>(p5 + 4)) * 0.017453292f;
        x7 = fin(at<float>(p5 + 8)) * 0.017453292f;
        if (3.1415925f - x5 < x4 || x4 < x5 + -3.1415925f)
        {
            if (0.0f < fin(at<float>(n3)))
                at<float>(n2) = x7;
            else
                at<float>(n2) = x6;
        }
        else if (x7 >= x4)
        {
            if (x4 >= x6)
                at<float>(n2) = x3;
            else
                at<float>(n2) = x6;
        }
        else
            at<float>(n2) = x7;
        if (n4 + 1 >= 3)
            break;
        p5 += 40;
        n1 += 4;
        n2 += 4;
        n3 += 4;
        n4 += 1;
    }
    n5 = 0;
    n6 = (uint32_t)p2 + 32;
    for (;;)
    {
        n7 = n5 << 2;
        x8 = fin(at<float>(fr + n7)) - fin(at<float>(n6));
        if (x8 < 0.0f)
            x8 = -x8;
        at<float>(fr + 16 + n7) = x8;
        if (n5 + 1 >= 3)
            break;
        n5 += 1;
        n6 += 4;
    }
    n8 = p2->i32_0000;
    if (n8 == 0)
    {
        x8 = fin(p4->f32_000c) * 0.017453292f;
        if (!(x8 <= fin(at<float>(fr + 16))))
        {
            n9 = 1;
            for (;;)
            {
                if (n9 >= 3)
                    goto L_10ba428;
                x8 = fin(at<float>(n9 * 40 + (uint32_t)p4 + 12)) * 0.017453292f;
                if (x8 <= fin(at<float>(fr + 16 + (n9 << 2))))
                    break;
                n9 += 1;
            }
            q1 = g::q_001e0f90;
            p2->i32_0000 = 1;
            p2->q_0010 = q1;
            n8 = 1;
        }
        else
        {
            q2 = g::q_001e0f90;
            p2->i32_0000 = 1;
            p2->q_0010 = q2;
            n8 = 1;
        }
L_10ba428:;
    }
    if (n8 != 1)
        return x8;
    p6 = (uint32_t)p2 + 16;
    n10 = p4;
    n11 = fr + 16;
    n12 = fr;
    n13 = p1;
    n14 = 0;
    n15 = 1;
    for (;;)
    {
        x9 = manager_sub_010BA688(n10, at<float>(p6), at<float>(n11), x1);
        x10 = fin(x9);
        x11 = at<float>(n12);
        x12 = fin(x11);
        x13 = fin(at<float>(p6 + 16));
        at<float>(p6) = x9;
        if (x13 >= x12)
        {
            if (x12 >= x13)
            {
                at<float>(n13) = x11;
                goto L_10ba4bc;
            }
            x14 = fin(at<float>(n13)) - x10 * x2;
            at<float>(n13) = x14;
            b1 = x14 < x12;
        }
        else
        {
            x15 = fin(at<float>(n13)) + x10 * x2;
            at<float>(n13) = x15;
            b1 = x12 < x15;
        }
        if (!b1)
        {
            x16 = at<float>(n13);
            goto L_10ba4c0;
        }
        at<float>(n13) = x11;
L_10ba4bc:;
        x16 = at<float>(n13);
L_10ba4c0:;
        x8 = at<float>(n12);
        x17 = fin(x16) - fin(x8);
        b2 = x17 < 0.0f;
        if (!b2)
        {
            if (0.0f >= x17)
                goto L_10ba4fc;
        }
        else if (!b2)
            goto L_10ba4fc;
        n15 = 0;
L_10ba4fc:;
        if (n14 + 1 >= 3)
            break;
        p6 += 4;
        n10 += 40;
        n11 += 4;
        n12 += 4;
        n13 += 4;
        n14 += 1;
    }
    if (n15 != 0)
        p2->i32_0000 = 0;
    return x8;
}

// begin_neck_turn (0x10ba578)
uint64_t begin_neck_turn(gptr<S3671> p1)
{
    const int32_t n1 = p1->i32_0030;
    uint64_t w1;
    if (n1 != 0)
    {
        w1 = sx64(n1);
        p1->i32_0034 = 0;
        return w1;
    }
    p1->i32_0000 = 0;
    q128 q1 = g::q_001e0f90;
    p1->q_0010 = q1;
    q128 q2 = g::q_001e0f90;
    p1->i32_0030 = 1;
    p1->q_0020 = q2;
    w1 = q1.lo;
    p1->i32_0034 = 0;
    return w1;
}

// doit_neck_turn (0x10ba5d8)
uint64_t doit_neck_turn(gptr<S3674> p1, gptr<S3675> p2, gptr<S3676> p3, gptr<S3677> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0030;
    if (n1 == 0)
        return sx64(n1);
    uint64_t w2, w3;
    if (p1->i32_0034 == 0)
    {
        q128 q1 = p2->q_0000;
        w2 = q1.lo;
        w3 = q1.hi;
    }
    else
    {
        q128 q2 = p3->q_0000;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    at<q128>(fr) = q128{w2, w3};
    const int32_t n2 = p4->i32_0000 & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n2));
    int32_t n3;
    if (p5 == 0)
        n3 = 0;
    else
        n3 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    manager_sub_010BA1F0(fr + 16, p1, fr, n3, x1, fr);
    const int32_t n4 = p1->i32_0034;
    q128 q3 = at<q128>(fr + 16);
    p1->q_0020 = q3;
    uint64_t w1;
    if (n4 == 0)
        w1 = q3.lo;
    else
    {
        const int32_t n5 = p1->i32_0000;
        if (n5 == 0)
        {
            p1->i32_0030 = 0;
            w1 = sx64(n5);
        }
        else
            w1 = sx64(n5);
    }
    return w1;
}

// manager_sub_010BA688 (0x10ba688)
float manager_sub_010BA688(gptr<S3665> p1, float x1, float x2, float x3)
{
    const float x4 = fin(x2);
    const float x5 = fin(x1);
    const float x6 = p1->f32_0014;
    float x7 = fin(p1->f32_0010) * 0.017453292f;
    const float x8 = p1->f32_0020;
    float x9 = fin(p1->f32_001c) * 0.017453292f;
    const float x10 = fin(p1->f32_0018) * 0.017453292f;
    if (x5 >= x7)
        x7 = x5 + fin(x6) * 0.017453292f * fin(x3);
    if (x4 < x10)
    {
        const float x11 = fdiv(x4, x10);
        x9 = x11 * x9 + (1.0f - x11) * (fin(x8) * 0.017453292f);
    }
    if (x9 < x7)
        return x9;
    return x7;
}

// InitAnimationClassWithFrame (0x10ba818)
void InitAnimationClassWithFrame(gptr<S3685> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->f32_000c = x1;
    p1->i32_0000 = n1;
    p1->i32_0004 = 0;
    p1->f32_0008 = x1;
    p1->i32_0018 = 0;
    p1->f32_001c = 1.0f;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    float x2;
    if (n1 == 0)
        x2 = 1.0f;
    else
        z2c::GetMotionStretchRatio(n1 + 80, n2, n3, fr, x2);
    p1->f32_0028 = x2;
    p1->f32_002c = fdiv(1.0f, fin(x2));
    ResetAnimeFrameTableInfo((uint32_t)p1 + 48, 0, 0);
}

// InitAnimationClass (0x10ba8a0)
void InitAnimationClass(gptr<S3686> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0004 = 0;
    p1->i32_0000 = n1;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0018 = 0;
    p1->f32_001c = 1.0f;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    float x1;
    if (n1 == 0)
        x1 = 1.0f;
    else
        z2c::GetMotionStretchRatio(n1 + 80, n2, n3, fr, x1);
    p1->f32_0028 = x1;
    p1->f32_002c = fdiv(1.0f, fin(x1));
    ResetAnimeFrameTableInfo((uint32_t)p1 + 48, 0, 0);
}

// GetAnimationClassCurrentInfo (0x10ba928)
int32_t GetAnimationClassCurrentInfo(gptr<S3687> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetMotionFrame((uint32_t)p1 + 8, (uint32_t)p1 + 24, n1, fin(x1) * fin(p1->f32_001c) * fin(p1->f32_0028), x2, fr, xd, nd, 0x10ba958u);
    p1->i32_0020 = n2;
    return n2;
}

// GetAnimationClassCurrentInfoWithOutsideLimit (0x10ba970)
float GetAnimationClassCurrentInfoWithOutsideLimit(gptr<S3688> p1, int32_t n1, float x1, float x2)
{
    float x3;
    const int32_t n2 = GetMotionFrameWithOutsideLimit((uint32_t)p1 + 8, (uint32_t)p1 + 24, n1, fin(x1) * fin(p1->f32_001c), x2, x3);
    p1->i32_0020 = n2;
    return x3;
}

// GetAnimationClassObjectAnimation (0x10ba9b0)
void GetAnimationClassObjectAnimation(int32_t n1, gptr<S3689> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::GetObjectAnimationFloatFrame(n1, n2, n3, p1->f32_0008, p1->f32_000c, sp, xd, nd, 0x0u);
}

// GetAnimationClassCurrentInfoDirectResource (0x10ba9e8)
int32_t GetAnimationClassCurrentInfoDirectResource(gptr<S3691> p1, gptr<S3535> p2, float x1, float x2, float &r_f0)
{
    const int32_t n1 = (uint32_t)p2->i32_0004 >> 20;
    float x3;
    if (n1 == 0)
        x3 = 1.0f;
    else
    {
        float x5;
        if (n1 < 0)
        {
            const float x4 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
            x5 = x4 + x4;
        }
        else
            x5 = (float)n1;
        x3 = x5 * 0.00024414062f;
    }
    float x6;
    const int32_t n2 = GetMotionFrameDirectResource((uint32_t)p1 + 8, (uint32_t)p1 + 24, p2, fin(x1) * fin(p1->f32_001c) * x3, x2, x6);
    p1->i32_0020 = n2;
    r_f0 = x6;
    return n2;
}

// SetAnimationClassLastInfoDirectResource (0x10baa80)
void SetAnimationClassLastInfoDirectResource(gptr<S3692> p1, gptr<S3535> p2)
{
    const int32_t n1 = p2->i16_0004;
    p1->f32_002c = 1.0f;
    p1->f32_001c = 1.0f;
    const float x1 = (float)(n1 - 1);
    p1->f32_0028 = 1.0f;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0018 = 0;
    p1->f32_000c = x1;
    p1->f32_0008 = x1;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 48, 0, 0);
}

// manager_sub_010BAAF0 (0x10baaf0)
int32_t manager_sub_010BAAF0(gptr<S3698> p1, gptr<S3699> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n6, n7, n8, n9, n10, n11, n12, n14, n15, n16, n17, n18, n19, n20, n21, n22, n27, n24, n26, n25, n23, n30, n31, n32, n34, n35, n36, n37, n38, n39, n40, n41, n43;
    uint32_t p3, p4, nd, p6, p7, p8, n13, p9, p10, p12, p13, n28, n29, n33, p14, p15, p16, p17, n42;
    float xd;
    gptr<S9610> p5, p11;
    n6 = p2->u8_0008;
    p3 = p1->p_0000->i32_0020;
    at<int32_t>(fr + 4) = p3;
    p4 = n6 == 18 ? (uint32_t)p2 + 28 : (uint32_t)0;
    n7 = at<int32_t>(p3 + 20);
    at<int32_t>(fr + 8) = at<int32_t>(at<int32_t>(fr + 4) + 16);
    at<int32_t>(p4) = n7;
    n8 = slot::iosMallocAlign(p2->i32_0000, at<int32_t>(at<int32_t>(fr + 4) + 20) * 12, 4, n1, n2, n3, n4, n5, fr, xd, nd, 0x10bab74u);
    at<int32_t>(p4 + 24) = n8;
    at<int16_t>(p4 + 4) = p1->p_0004->u16_001c;
    at<int16_t>(p4 + 6) = p1->p_0004->u16_0020;
    p5 = p1->p_0004;
    at<int32_t>(p4 + 20) = p5;
    n9 = p5->i32_0018 & 0x3ffffu;
    p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 + 24 - n9));
    if (p6 == 0)
        n10 = 0;
    else
        n10 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    p7 = at<int32_t>(p4 + 20);
    at<int32_t>(p4 + 8) = n10;
    n11 = at<int32_t>(p7 + 24) & 0x3ffffu;
    p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 24 - n11));
    if (p8 == 0)
        n12 = 0;
    else
        n12 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 16));
    at<int32_t>(p4 + 12) = n12;
    n13 = at<int32_t>(p7 + 24);
    n14 = n13 & 0x3ffffu;
    p9 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 24 - n14));
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n15 = at<int32_t>(p9 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n15 = 0;
    at<int32_t>(p4 + 16) = n15;
    n16 = at<int32_t>(p4 + 24);
    p10 = at<int32_t>(fr + 4);
    at<int32_t>(fr + 12) = at<int32_t>(fr + 8);
    n17 = at<int32_t>(p10 + 20);
    p11 = p1->p_0004;
    if (n17 - 1 == -1)
        return -1;
    p12 = n16;
    n18 = n13;
    n19 = n17 - 1;
    for (;;)
    {
        tick(32);
        p13 = at<int32_t>(fr + 12);
        n20 = at<int32_t>(p13);
        n21 = at<int32_t>(p13 + 4);
        at<int32_t>(p12) = n20;
        at<int8_t>(p12 + 8) = 0;
        at<int8_t>(p12 + 9) = 0;
        at<int16_t>(p12 + 10) = 0;
        if ((uint32_t)(n20 - 1) >= 48u)
            n22 = 0;
        else
        {
            switch (n20 - 1)
            {
            case 0: case 4:
            {
                tick(8);
                n27 = SearchLayoutObjDefByName((uint32_t)p11 + 40, n21);
                if (n27 != 0)
                {
                    at<int32_t>(p12 + 4) = n27;
                    goto L_10bb000;
                }
                tick(8);
                n28 = SearchScriptLayoutObjDefByName((uint32_t)p11 + 44, n21);
                if (n28 == 0)
                {
                    tick(8);
                    n29 = SearchLwsOrientObjDefByName((uint32_t)p11 + 48, n21);
                    if (n29 == 0)
                    {
                        n22 = n29;
                        goto L_10baffc;
                    }
                    n22 = n29 | 0x80000000u;
                    goto L_10baffc;
                }
                n22 = n28 | 0x40000000u;
                goto L_10baffc;
            }
            case 1: case 44:
            {
                n22 = slot::get_particle_effect_id_by_name((uint32_t)p11 + 56, n21, n18, p13, n23, n24, n25, n26, fr, xd, nd, 0x10bad74u);
                if (n22 == 0)
                {
                    at<int32_t>(p12 + 4) = n22;
                    goto L_10bb000;
                }
                n30 = slot::is_loop_particle(n22, fr, xd, nd, 0x10bad88u);
                if (n30 == 1)
                {
                    at<int8_t>(p12 + 8) = n30;
                    goto L_10baffc;
                }
                at<int32_t>(p12 + 4) = n22;
                goto L_10bb000;
            }
            case 2: case 9: case 12: case 42:
            {
                tick(8);
                n22 = GetDamageDefByName((uint32_t)p11 + 60, n21);
                goto L_10baffc;
            }
            case 3: case 46: case 47:
            {
                n22 = slot::get_wind_effect_data((uint32_t)p11 + 64, n21, p13, n23, n24, n25, n26, fr, xd, nd, 0x10baddcu);
                if (n22 == 0)
                {
                    at<int32_t>(p12 + 4) = n22;
                    goto L_10bb000;
                }
                n31 = slot::is_eternal_wind(n22, xd, nd, 0x10badf0u);
                if (n31 == 0)
                    goto L_10baffc;
                at<int8_t>(p12 + 8) = 1;
                goto L_10baffc;
            }
            case 5:
            {
                n22 = 1;
                goto L_10baffc;
            }
            case 6:
            {
                tick(8);
                n22 = z2c::get_camera_lws_animation_parameter_by_name((uint32_t)p11 + 68, n21);
                if (n22 == 0)
                {
                    at<int32_t>(p12 + 4) = n22;
                    goto L_10bb000;
                }
                tick(8);
                n32 = z2c::is_loop_camera_lws_animation(n22);
                if (n32 == 0)
                    goto L_10baffc;
                at<int8_t>(p12 + 8) = 1;
                goto L_10baffc;
            }
            case 7: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 31: case 32: case 33: case 34: case 35: case 36: case 37:
            {
                n22 = 0;
                goto L_10baffc;
            }
            case 8:
            {
                n33 = p11->i32_0024;
                n34 = n33 & 0x3ffffu;
                p14 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p11 + 36 - n34));
                if (p14 == 0)
                    n35 = 0;
                else
                    n35 = p14 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p14 + 12));
                n36 = n33 & 0x3ffffu;
                p15 = n36 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p11 + 36 - n36));
                if (p15 == 0)
                    n22 = 0;
                else
                    n22 = p15 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p15 + 16));
                if (n35 != 0)
                {
                    n37 = n35 - 1;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        n38 = lib::strcmp(at<int32_t>(n22), n21);
                        if (n38 == 0)
                            break;
                        if (n37 - 1 == -1)
                            goto L_10baeec;
                        n22 += 116;
                        n37 -= 1;
                    }
                    goto L_10baffc;
                }
                n18 = (uint32_t)p11 + 36;
L_10baeec:;
                n22 = 0;
                goto L_10baffc;
            }
            case 10:
            {
                goto L_10baf20;
            }
            case 11:
            {
                tick(8);
                n22 = z2c::GetAnimationEffectDefByName((uint32_t)p11 + 88, n21);
                goto L_10baff0;
            }
            case 28:
            {
                tick(8);
                n22 = z2c::GetCollisionDetectEffectWaterOnlyDefByName((uint32_t)p11 + 80, n21);
                if (n22 == 0)
                    goto L_10baf20;
                at<int8_t>(p12 + 10) = 1;
                goto L_10baffc;
            }
            case 29: case 30:
            {
                goto L_10bafa8;
            }
            case 38: case 39: case 40: case 41:
            {
                tick(8);
                n22 = z2c::get_camera_region_resource_id_by_name((uint32_t)p11 + 72, n21);
                goto L_10baff0;
            }
            case 43: case 45:
            {
                tick(8);
                n39 = SearchJudgeVolumeByName((uint32_t)p11 + 92, n21);
                n22 = n39 + 1;
                goto L_10baffc;
            }
            default: __builtin_unreachable();
            }
L_10baff0:;
            if (n22 == 0)
                goto L_10baffc;
            at<int8_t>(p12 + 8) = 1;
            goto L_10baffc;
L_10baf20:;
            n22 = slot::GetAttributeRelationEffectDefByName(fr, (uint32_t)p11 + 84, n21, n23, n24, n25, n26, fr, xd, nd, 0x10baf30u);
            p16 = at<int32_t>(fr + 4);
            if (n22 != 0)
            {
                n40 = at<int32_t>(p16 + 20);
                p17 = at<int32_t>(fr + 8);
                n41 = 0;
                for (;;)
                {
                    tick(32);
                    if (n40 - 1 == -1)
                    {
                        n42 = at<int32_t>(p12 + 8);
                        break;
                    }
                    tick(8);
                    n43 = lib::strcmp(at<int32_t>(p17 + 4), at<int32_t>(fr));
                    if (n43 == 0)
                    {
                        at<int32_t>(p12 + 8) = at<int32_t>(p12 + 8) & 0x1ffffu | n41 << 17;
                        n42 = at<int32_t>(p12 + 8);
                        break;
                    }
                    n40 -= 1;
                    p17 += 12;
                    n41 += 1;
                }
                at<int32_t>(p12 + 8) = n42 | 0x10000u;
                goto L_10baffc;
            }
L_10bafa8:;
            tick(8);
            n22 = z2c::GetAnimationEffectDefByName((uint32_t)p11 + 76, n21);
        }
L_10baffc:;
        at<int32_t>(p12 + 4) = n22;
L_10bb000:;
        at<int32_t>(fr + 12) = at<int32_t>(fr + 12) + 12;
        if (n19 - 1 == -1)
            return -1;
        p12 += 12;
        n19 -= 1;
    }
}

// getAnimationDefByName (0x10bb080)
int32_t getAnimationDefByName(gptr<S3702> p1, int32_t n1)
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
                goto L_10bb15c;
            n6 += 116;
            n7 -= 1;
        }
        return n6;
    }
L_10bb15c:;
    return 0;
}

// CreateAnimationDefObj (0x10bb180)
int32_t CreateAnimationDefObj(int32_t n1, int32_t n2, gptr<S3698> p1, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd;
    const int32_t n4 = _isysCreateObj(n1, 18, 56, at<int32_t>((uint32_t)p1->p_0000->i32_0020 + 20) * 12 + n2 + 67, g::a_010bb208, 16, n3, fr, xd);
    tick(8);
    manager_sub_010BAAF0(p1, n4, 0, 0, 0, 0, 0, fr);
    return n4;
}

// InitAnimationDefObj (0x10bb210)
int32_t InitAnimationDefObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    return manager_sub_010BAAF0(n2, n1, n3, n4, n5, n6, n7, sp);
}

// SetCharacterClassMotionAddSyncMode (0x10bc1d0)
void SetCharacterClassMotionAddSyncMode(gptr<S3712> p1, gptr<S3713> p2)
{
    uint32_t nd;
    float xd;
    if (p1->i32_0d00 != 0)
    {
        slot::DeleteTwoWayLink((uint32_t)p1 + 3344, xd, nd, 0x10bc200u);
        p1->i8_0d90 = 0;
        p1->i32_0d00 = 0;
        p1->i8_0d91 = 0;
    }
    const int32_t n1 = p2->u8_0008;
    int32_t n2;
    if (n1 == 9)
        n2 = (uint32_t)p2 + 144;
    else
        n2 = n1 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    slot::AddTwoWayLinkNext(n2 + 3332, (uint32_t)p1 + 3344, xd, nd, 0x10bc244u);
    p1->i8_0d90 = 2;
    p1->i32_0d00 = p2;
    if (p2 == 0)
        p1->i8_0d91 = 0;
    else
    {
        const int32_t n3 = p2->u8_0008;
        uint32_t p3;
        if (n3 == 9)
            p3 = (uint32_t)p2 + 144;
        else
            p3 = n3 != 22 ? (uint32_t)0 : (uint32_t)p2 + 144;
        p1->i8_0d91 = at<uint8_t>(p3 + 4208);
    }
    p1->i32_0738 = 0;
    int32_t n4 = p1->p_0358->i32_0004;
    const gptr<S9612> p4 = p1->p_0318;
    if (n4 > 0)
    {
        int32_t n5 = p4;
        for (;;)
        {
            at<q128>(n5) = at<q128>(g::a_001e0f40);
            if (n4 - 1 == 0)
                break;
            n4 -= 1;
            n5 += 16;
        }
    }
    p1->q_0d60 = g::q_001e0f90;
    p1->q_0d70 = g::q_001e0f90;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010A21F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a21f8u); e.si(2, nb::manager_sub_010A21F8(e.i(4))); }
void manager_sub_010A21F8_0x10a21f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A21F8(m, c, r); }
void spriteDrawSpriteTexNoSet_0x10a24c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a24c0u); e.si(2, nb::spriteDrawSpriteTexNoSet(e.i(4), e.l(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void lift_d1::manager_sub_010A4120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4120u); e.si(2, nb::manager_sub_010A4120(e.i(4))); }
void manager_sub_010A4120_0x10a4120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A4120(m, c, r); }
void a6ad::setVertexPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a43c8u); float r1; e.si(2, nb::setVertexPos(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void setVertexPos_0x10a43c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setVertexPos(m, c, r); }
void spriteDrawSpriteUV_0x10a45f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a45f0u); e.si(2, nb::spriteDrawSpriteUV(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void spriteDrawSpriteST_0x10a4890(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4890u); e.si(2, nb::spriteDrawSpriteST(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::spriteDrawSpriteUV2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4b38u); e.si(2, nb::spriteDrawSpriteUV2(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void spriteDrawSpriteUV2_0x10a4b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDrawSpriteUV2(m, c, r); }
void lift_d1::spriteDrawSpriteST2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4ed0u); e.si(2, nb::spriteDrawSpriteST2(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void spriteDrawSpriteST2_0x10a4ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDrawSpriteST2(m, c, r); }
void lift_d1::spriteCreateObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5270u); e.si(2, nb::spriteCreateObject(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void spriteCreateObject_0x10a5270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteCreateObject(m, c, r); }
void lift_d1::spriteDeleteObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a52b8u); float r1; e.si(2, nb::spriteDeleteObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void spriteDeleteObject_0x10a52b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDeleteObject(m, c, r); }
void lift_d1::spriteSetTextureCoordinateST(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a52e0u); nb::spriteSetTextureCoordinateST(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void spriteSetTextureCoordinateST_0x10a52e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetTextureCoordinateST(m, c, r); }
void lift_d1::spriteSetTextureCoordinateSTFromUV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5310u); nb::spriteSetTextureCoordinateSTFromUV(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void spriteSetTextureCoordinateSTFromUV_0x10a5310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteSetTextureCoordinateSTFromUV(m, c, r); }
void a6ad::getSpriteDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a54e0u); e.si(2, nb::getSpriteDispFlag()); }
void getSpriteDispFlag_0x10a54e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSpriteDispFlag(m, c, r); }
void lift_d1::manager_sub_010A8E38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a8e38u); e.si(2, nb::manager_sub_010A8E38(e.i(4), e.i(29))); }
void manager_sub_010A8E38_0x10a8e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A8E38(m, c, r); }
void lift_d1::texInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aa748u); nb::texInit(e.i(4), e.i(29)); }
void texInit_0x10aa748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texInit(m, c, r); }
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
void a6ad::texGetTextureModuleGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab088u); e.si(2, nb::texGetTextureModuleGroup()); }
void texGetTextureModuleGroup_0x10ab088(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texGetTextureModuleGroup(m, c, r); }
void lift_d1::texGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab098u); e.si(2, nb::texGetWorkSize(e.i(4))); }
void texGetWorkSize_0x10ab098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texGetWorkSize(m, c, r); }
void a6ad::texDelete(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ab190u); e.si(2, nb::texDelete(e.i(4))); }
void texDelete_0x10ab190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::texDelete(m, c, r); }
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
void lift_d1::GetMotionColSphereInfoIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10adfc0u); e.si(2, nb::GetMotionColSphereInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetMotionColSphereInfoIntFrame_0x10adfc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionColSphereInfoIntFrame(m, c, r); }
void a8ad::manager_sub_010B2318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2318u); e.sf(0, nb::manager_sub_010B2318(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void manager_sub_010B2318_0x10b2318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010B2318(m, c, r); }
void DebugDispMotion_0x10b2438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2438u); e.si(2, nb::DebugDispMotion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void InitDebugMotion_0x10b26c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b26c8u); float r1; e.si(2, nb::InitDebugMotion(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(31), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::getBlendBaseMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2790u); e.si(2, nb::getBlendBaseMotion(e.i(4))); }
void getBlendBaseMotion_0x10b2790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlendBaseMotion(m, c, r); }
void DebugGetAnimObjName_0x10b2f68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2f68u); e.si(2, nb::DebugGetAnimObjName(e.i(4))); }
void lift_d1::GetMotionOptionNodeNextSwitchFrameDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b30c0u); float r1; e.si(2, nb::GetMotionOptionNodeNextSwitchFrameDirectResource(e.i(5), e.i(6), e.i(7), e.f(12), r1)); e.sf(0, r1); }
void GetMotionOptionNodeNextSwitchFrameDirectResource_0x10b30c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeNextSwitchFrameDirectResource(m, c, r); }
void a6ad::SetTRS_Onake_From_ObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b61b0u); nb::SetTRS_Onake_From_ObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void SetTRS_Onake_From_ObjectAnimation_0x10b61b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetTRS_Onake_From_ObjectAnimation(m, c, r); }
void lift_d1::GetMotionFrameDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b62f0u); float r1; e.si(2, nb::GetMotionFrameDirectResource(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetMotionFrameDirectResource_0x10b62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionFrameDirectResource(m, c, r); }
void GetMotionOptionNodeFloatFrameDirectResource_0x10b6398(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6398u); float r1; e.si(2, nb::GetMotionOptionNodeFloatFrameDirectResource(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetMotionNodePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6470u); e.sf(0, nb::GetMotionNodePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetMotionNodePos_0x10b6470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNodePos(m, c, r); }
void lift_d1::GetMotionNodeGeoToolCoord(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b64a8u); nb::GetMotionNodeGeoToolCoord(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void GetMotionNodeGeoToolCoord_0x10b64a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNodeGeoToolCoord(m, c, r); }
void lift_d1::GetObjectAnimationParentNodeId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6788u); e.si(2, nb::GetObjectAnimationParentNodeId(e.i(4), e.i(5))); }
void GetObjectAnimationParentNodeId_0x10b6788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetObjectAnimationParentNodeId(m, c, r); }
void a6ad::GetMotionFrameWithOutsideLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6c78u); float r1; e.si(2, nb::GetMotionFrameWithOutsideLimit(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetMotionFrameWithOutsideLimit_0x10b6c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionFrameWithOutsideLimit(m, c, r); }
void GetMotionNodeExistNodeAnimationData_0x10b7050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7050u); e.si(2, nb::GetMotionNodeExistNodeAnimationData(e.i(4), e.i(5), e.i(29))); }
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
void GetMotionRootDirInfoIntFrame_0x10b8348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8348u); e.si(2, nb::GetMotionRootDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetMotionGazeDirInfoIntFrame_0x10b8390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8390u); e.si(2, nb::GetMotionGazeDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::manager_sub_010B84B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b84b0u); nb::manager_sub_010B84B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void manager_sub_010B84B0_0x10b84b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B84B0(m, c, r); }
void a8ad::manager_sub_010B8D28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8d28u); e.si(2, nb::manager_sub_010B8D28(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void manager_sub_010B8D28_0x10b8d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010B8D28(m, c, r); }
void manager_sub_010B8DB0_0x10b8db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8db0u); float r1; e.si(2, nb::manager_sub_010B8DB0(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8E10_0x10b8e10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8e10u); e.sf(0, nb::manager_sub_010B8E10(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29))); }
void a6ad::InitAnimationData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8f50u); nb::InitAnimationData(); }
void InitAnimationData_0x10b8f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitAnimationData(m, c, r); }
void a6ad::getBlendFirstMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8f58u); e.si(2, nb::getBlendFirstMotion(e.i(4))); }
void getBlendFirstMotion_0x10b8f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBlendFirstMotion(m, c, r); }
void GetMotionOptionNodeBooleanInfoFloatFrameDirectResource_0x10b9020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9020u); float r1; e.si(2, nb::GetMotionOptionNodeBooleanInfoFloatFrameDirectResource(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::constructor_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92a8u); nb::constructor_motion_ik_base(e.i(4)); }
void constructor_motion_ik_base_0x10b92a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_motion_ik_base(m, c, r); }
void lift_d1::init_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b0u); nb::init_motion_ik_base(e.i(4)); }
void init_motion_ik_base_0x10b92b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_motion_ik_base(m, c, r); }
void lift_d1::doit_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b8u); nb::doit_motion_ik_base(e.i(4), e.i(5)); }
void doit_motion_ik_base_0x10b92b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_motion_ik_base(m, c, r); }
void lift_d1::get_type_parameter_segment_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92c0u); e.si(2, nb::get_type_parameter_segment_motion_ik_base(e.i(4))); }
void get_type_parameter_segment_motion_ik_base_0x10b92c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_type_parameter_segment_motion_ik_base(m, c, r); }
void a6ad::get_animation_designer_node_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9590u); e.si(2, nb::get_animation_designer_node_quater_motion_ik_base(e.i(4), e.i(5))); }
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
void lift_d1::constructor_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba018u); nb::constructor_motion_ik_interest(e.i(4)); }
void constructor_motion_ik_interest_0x10ba018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_motion_ik_interest(m, c, r); }
void lift_d1::begin_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba090u); nb::begin_motion_ik_interest(e.i(4)); }
void begin_motion_ik_interest_0x10ba090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_motion_ik_interest(m, c, r); }
void lift_d1::request_end_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba120u); nb::request_end_motion_ik_interest(e.i(4)); }
void request_end_motion_ik_interest_0x10ba120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::request_end_motion_ik_interest(m, c, r); }
void a6ad::is_doing_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba138u); e.si(2, nb::is_doing_motion_ik_interest(e.i(4))); }
void is_doing_motion_ik_interest_0x10ba138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_doing_motion_ik_interest(m, c, r); }
void lift_d1::manager_sub_010BA140(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba140u); nb::manager_sub_010BA140(e.i(4)); }
void manager_sub_010BA140_0x10ba140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BA140(m, c, r); }
void lift_d1::manager_sub_010BA150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba150u); nb::manager_sub_010BA150(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void manager_sub_010BA150_0x10ba150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BA150(m, c, r); }
void a6ad::manager_sub_010BA1F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba1f0u); e.sf(0, nb::manager_sub_010BA1F0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void manager_sub_010BA1F0_0x10ba1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010BA1F0(m, c, r); }
void a6ad::constructor_neck_turn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba550u); e.sl(2, nb::constructor_neck_turn(e.i(4))); }
void constructor_neck_turn_0x10ba550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::constructor_neck_turn(m, c, r); }
void a6ad::begin_neck_turn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba578u); e.sl(2, nb::begin_neck_turn(e.i(4))); }
void begin_neck_turn_0x10ba578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::begin_neck_turn(m, c, r); }
void a6ad::request_end_neck_turn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba5b0u); e.si(2, nb::request_end_neck_turn(e.i(4))); }
void request_end_neck_turn_0x10ba5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::request_end_neck_turn(m, c, r); }
void a6ad::is_doit_neck_turn_need(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba5d0u); e.si(2, nb::is_doit_neck_turn_need(e.i(4))); }
void is_doit_neck_turn_need_0x10ba5d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_doit_neck_turn_need(m, c, r); }
void doit_neck_turn_0x10ba5d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba5d8u); e.sl(2, nb::doit_neck_turn(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void a6ad::manager_sub_010BA688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba688u); e.sf(0, nb::manager_sub_010BA688(e.i(4), e.f(12), e.f(13), e.f(14))); }
void manager_sub_010BA688_0x10ba688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010BA688(m, c, r); }
void lift_d1::getSizeGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba7a0u); e.si(2, nb::getSizeGazeIKWork()); }
void getSizeGazeIKWork_0x10ba7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSizeGazeIKWork(m, c, r); }
void lift_d1::InitAnimationClassWithFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba818u); nb::InitAnimationClassWithFrame(e.i(4), e.i(5), e.i(10), e.i(11), e.f(12), e.i(29)); }
void InitAnimationClassWithFrame_0x10ba818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAnimationClassWithFrame(m, c, r); }
void lift_d1::InitAnimationClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba8a0u); nb::InitAnimationClass(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29)); }
void InitAnimationClass_0x10ba8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAnimationClass(m, c, r); }
void lift_d1::GetAnimationClassCurrentInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba928u); e.si(2, nb::GetAnimationClassCurrentInfo(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void GetAnimationClassCurrentInfo_0x10ba928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationClassCurrentInfo(m, c, r); }
void a7ad::GetAnimationClassCurrentInfoWithOutsideLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba970u); e.sf(0, nb::GetAnimationClassCurrentInfoWithOutsideLimit(e.i(4), e.i(5), e.f(12), e.f(13))); }
void GetAnimationClassCurrentInfoWithOutsideLimit_0x10ba970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetAnimationClassCurrentInfoWithOutsideLimit(m, c, r); }
void lift_d1::GetAnimationClassObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba9b0u); nb::GetAnimationClassObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void GetAnimationClassObjectAnimation_0x10ba9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationClassObjectAnimation(m, c, r); }
void lift_d1::UpdateAnimationClassPastSimpleInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba9d8u); e.sf(0, nb::UpdateAnimationClassPastSimpleInfo(e.i(4))); }
void UpdateAnimationClassPastSimpleInfo_0x10ba9d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateAnimationClassPastSimpleInfo(m, c, r); }
void lift_d1::GetAnimationClassCurrentInfoDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba9e8u); float r1; e.si(2, nb::GetAnimationClassCurrentInfoDirectResource(e.i(4), e.i(5), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetAnimationClassCurrentInfoDirectResource_0x10ba9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationClassCurrentInfoDirectResource(m, c, r); }
void a7ad::SetAnimationClassLastInfoDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10baa80u); nb::SetAnimationClassLastInfoDirectResource(e.i(4), e.i(5)); }
void SetAnimationClassLastInfoDirectResource_0x10baa80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetAnimationClassLastInfoDirectResource(m, c, r); }
void lift_d1::manager_sub_010BAAF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10baaf0u); e.si(2, nb::manager_sub_010BAAF0(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_010BAAF0_0x10baaf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BAAF0(m, c, r); }
void a6ad::GetAnimationDefObjLeaveType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb050u); e.si(2, nb::GetAnimationDefObjLeaveType(e.i(4))); }
void GetAnimationDefObjLeaveType_0x10bb050(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationDefObjLeaveType(m, c, r); }
void lift_d1::GetAnimationDefClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb060u); e.si(2, nb::GetAnimationDefClass(e.i(4))); }
void GetAnimationDefClass_0x10bb060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationDefClass(m, c, r); }
void lift_d1::getAnimationDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb080u); e.si(2, nb::getAnimationDefByName(e.i(4), e.i(5))); }
void getAnimationDefByName_0x10bb080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAnimationDefByName(m, c, r); }
void lift_d1::CreateAnimationDefObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb180u); e.si(2, nb::CreateAnimationDefObj(e.i(4), e.i(5), e.i(6), e.i(31), e.i(29))); }
void CreateAnimationDefObj_0x10bb180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateAnimationDefObj(m, c, r); }
void lift_d1::manager_sub_010BB208(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb208u); nb::manager_sub_010BB208(); }
void manager_sub_010BB208_0x10bb208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BB208(m, c, r); }
void InitAnimationDefObj_0x10bb210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb210u); e.si(2, nb::InitAnimationDefObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::GetAnimationDefObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb238u); e.si(2, nb::GetAnimationDefObjWorkSize(e.i(4))); }
void GetAnimationDefObjWorkSize_0x10bb238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationDefObjWorkSize(m, c, r); }
void a6ad::SetCharacterClassMotionAddSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bc1d0u); nb::SetCharacterClassMotionAddSyncMode(e.i(4), e.i(5)); }
void SetCharacterClassMotionAddSyncMode_0x10bc1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetCharacterClassMotionAddSyncMode(m, c, r); }
#endif
