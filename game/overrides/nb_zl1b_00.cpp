// nb_zl1b_00.cpp: round ZL1b (tools/nb_decomp.py --only, tools/zl1_integrate.py; docs/decomp_zl1b.md). Generated: do not edit.
#include "nb_zl1b.h"
#include "nb_entry.h"

namespace nb
{
namespace zl1b
{
// set_nowloadingflag (0x1c30d0)
int32_t set_nowloadingflag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n7 = g::i32_001e1180;
    int32_t n8{};
    if (n7 == 1 || n1 == 0)
    {
        n8 = at<int32_t>(g::a_001e1180);
        if (n8 == 0)
            return n8;
        if (n1 == 0)
        {
            at<int32_t>(g::a_001e1180) = n8 + 1;
            return n8 + 1;
        }
        if (n1 == -1)
        {
            at<int32_t>(g::a_001e1180) = 0;
            n8 = -1;
        }
        else
            n8 = -1;
    }
    else
    {
        uint32_t nd{};
        float xd{};
        if (g::i32_001e117c != 0)
            n8 = 1966080;
        else
        {
            n8 = slot::iosMallocAlign(g::a_001e0c88, 512, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1c3144u);
            n7 = g::i32_001e1180;
            g::i32_001e117c = n8;
        }
        if (n7 != 0)
            g::i32_001e1180 = n1;
        else
        {
            int32_t n9 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t n10 = slot::getDrawScreenWidth(xd, nd, 0x1c3180u);
                const float x1 = (float)n9 * 3.1415925f;
                const float x2 = (x1 + x1) * 0.0625f;
                float x3{};
                slot::iosGetCosf(x2, x3, nd, 0x1c31acu);
                const int32_t n11 = slot::getDrawScreenWidth(xd, nd, 0x1c31b4u);
                tick(8);
                const int32_t n12 = z2c::getDispScreenWidth();
                at<float>(fr + 16) = (float)(((int32_t)(n10 + (n10 >> 31)) >> 1) - 36) + fdiv(fin(x3) * 2e+01f * (float)n11, (float)n12);
                const uint32_t n13 = slot::getDrawScreenHeight(xd, nd, 0x1c3204u);
                float x4{};
                slot::iosGetSinf(x2, x4, nd, 0x1c3210u);
                const int32_t n14 = slot::getDrawScreenHeight(xd, nd, 0x1c3218u);
                tick(8);
                const int32_t n15 = z2c::getDispScreenHeight();
                at<int32_t>(fr + 24) = 0;
                at<float>(fr + 28) = 1.0f;
                const uint32_t n16 = n9 << 5;
                const uint32_t n17 = at<int32_t>(g::a_001e117c);
                at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
                at<float>(fr + 20) = (float)(((int32_t)(n13 + (n13 >> 31)) >> 1) - 36) + fdiv(fin(x4) * 2e+01f * (float)n14, (float)n15);
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                at<float>(n16 + n17) = asfloat((uint32_t)toint(fin(at<float>(fr)) * 16.0f));
                at<float>(n16 + at<int32_t>(g::a_001e117c) + 4) = asfloat((uint32_t)toint(fin(at<float>(fr + 4)) * 16.0f));
                at<int32_t>(n16 + at<int32_t>(g::a_001e117c) + 16) = 0;
                if (n9 + 1 >= 16)
                    break;
                n9 += 1;
            }
            g::i32_001e1188 = 0;
            g::i32_001e1180 = n1;
            n8 = 1966080;
        }
    }
    return n8;
}

// glBegin (0x108e530)
int32_t glBegin(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosDlGetLayer(xd, nd, 0x108e544u);
    float x1{};
    const int32_t n3 = slot::glBeginWithDlLayerNo(n1, sx64(n2), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// glVertex2f (0x108ea20)
float glVertex2f(float x1, float x2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_0108D358(0ull, xd, nd, 0x108ea40u);
    const float x3 = g::f32_01191804;
    at<float>((g::i32_0118a580 << 6) + 18376080) = x1;
    at<float>((g::i32_0118a580 << 6) + 18376084) = x2;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x3;
    at<float>((g::i32_0118a580 << 6) + 18376092) = 1.0f;
    float x4{};
    slot::manager_sub_0108D730(g::i32_0118a580, sp, x4, nd, 0x0u);
    return x4;
}

// glVertex3f (0x108eb28)
float glVertex3f(float x1, float x2, float x3, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_0108D358(1ull, xd, nd, 0x108eb50u);
    at<float>((g::i32_0118a580 << 6) + 18376080) = x1;
    at<float>((g::i32_0118a580 << 6) + 18376084) = x2;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x3;
    at<float>((g::i32_0118a580 << 6) + 18376092) = 1.0f;
    float x4{};
    slot::manager_sub_0108D730(g::i32_0118a580, sp, x4, nd, 0x0u);
    return x4;
}

// spriteDrawSprite (0x10a32b8)
float spriteDrawSprite(gptr<S3257> p1, uint64_t w1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 400;
    float x7{}, x8{}, x9{}, x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{};
    uint32_t nd{}, p2{}, n9{}, n11{}, n13{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    x7 = fin(x6);
    n3 = p1->u8_0007;
    x8 = p1->f32_0008;
    x9 = p1->f32_0034;
    at<float>(fr + 144) = p1->f32_0030;
    at<float>(fr + 148) = x9;
    at<float>(fr + 152) = 1.0f;
    at<float>(fr + 112) = x1;
    at<float>(fr + 116) = x2;
    x10 = (float)n3 * fin(x8) * x7;
    at<float>(fr + 120) = 1.0f;
    n4 = at<int32_t>(fr + 152);
    at<un64>(fr + 128) = at<un64>(fr + 144);
    at<int32_t>(fr + 136) = n4;
    at<float>(fr + 144) = x3;
    at<float>(fr + 148) = x4;
    at<float>(fr + 152) = 1.0f;
    n5 = g::i32_01192228;
    at<un64>(fr + 208) = at<un64>(g::a_01192220);
    at<int32_t>(fr + 216) = n5;
    if (x10 == 0.0f)
        return x10;
    slot::manager_sub_010A1F10(fr + 160, p1, n2, xd, nd, 0x10a339cu);
    slot::iosDlPushLayer(sx64((n1 + 25 >= 31 ? 30 : n1) + 25), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a33b4u);
    slot::texTransRequest(p1->p_0000, 0, 0, fr, xd, nd, 0x10a33c4u);
    x11 = p1->f32_0048;
    if (fin(x11) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 224, x11, xd, nd, 0x10a33f8u);
        x12 = at<float>(fr + 228);
        x13 = at<float>(fr + 224);
        at<float>(fr + 8) = 0.0f;
        at<float>(fr + 12) = x12;
        at<float>(fr + 16) = x13;
        at<float>(fr) = x13;
        at<float>(fr + 4) = -x12;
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
    x14 = at<float>(fr + 20);
    at<float>(fr + 24) = at<float>(fr + 128);
    x15 = at<float>(fr + 132);
    at<float>(fr + 32) = 1.0f;
    at<float>(fr + 28) = x15;
    if (fin(x5) != fin(x14))
    {
        slot::iosGetSinCosf(fr + 240, x5, xd, nd, 0x10a346cu);
        x16 = at<float>(fr + 244);
        x17 = at<float>(fr + 240);
        at<float>(fr + 44) = x14;
        at<float>(fr + 48) = x16;
        at<float>(fr + 52) = x17;
        at<float>(fr + 36) = x17;
        at<float>(fr + 40) = -x16;
    }
    else
    {
        at<float>(fr + 48) = x14;
        at<float>(fr + 52) = 1.0f;
        at<float>(fr + 36) = 1.0f;
        at<float>(fr + 40) = x14;
        at<float>(fr + 44) = x14;
    }
    x18 = at<float>(fr + 116);
    at<float>(fr + 60) = at<float>(fr + 112);
    at<float>(fr + 64) = x18;
    at<int32_t>(fr + 56) = 0;
    at<float>(fr + 68) = 1.0f;
    n6 = g::i32_01192238;
    at<un64>(fr + 256) = at<un64>(g::a_01192230);
    at<int32_t>(fr + 264) = n6;
    x19 = at<float>(fr + 144);
    x20 = at<float>(fr + 148);
    x21 = at<float>(fr + 256);
    x22 = at<float>(fr + 260);
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 104) = 1.0f;
    at<float>(fr + 72) = x19;
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 96) = fin(x21) * fin(x19);
    at<float>(fr + 100) = fin(x22) * fin(x20);
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = x20;
    p2 = fr + 160;
    n7 = 0;
    for (;;)
    {
        x23 = at<float>(fr + 4);
        x24 = at<float>(fr + 16);
        x25 = at<float>(fr + 28);
        x26 = at<float>(fr + 8);
        x27 = at<float>(fr + 20);
        x28 = at<float>(fr + 32);
        at<float>(fr + 272) = fin(at<float>(fr)) * fin(at<float>(p2)) + fin(at<float>(fr + 12)) * fin(at<float>(p2 + 4)) + fin(at<float>(fr + 24)) * fin(at<float>(p2 + 8));
        at<float>(fr + 276) = fin(x23) * fin(at<float>(p2)) + fin(x24) * fin(at<float>(p2 + 4)) + fin(x25) * fin(at<float>(p2 + 8));
        at<float>(fr + 280) = fin(x26) * fin(at<float>(p2)) + fin(x27) * fin(at<float>(p2 + 4)) + fin(x28) * fin(at<float>(p2 + 8));
        n8 = 0;
        for (;;)
        {
            n9 = n8 << 2;
            at<float>(n9 + p2) = at<float>(n9 + (fr + 272));
            if (n8 + 1 >= 3)
                break;
            n8 += 1;
        }
        x29 = at<float>(fr + 40);
        x30 = at<float>(fr + 52);
        x31 = at<float>(fr + 64);
        x32 = at<float>(fr + 44);
        x33 = at<float>(fr + 56);
        x34 = at<float>(fr + 68);
        at<float>(fr + 288) = fin(at<float>(fr + 36)) * fin(at<float>(p2)) + fin(at<float>(fr + 48)) * fin(at<float>(p2 + 4)) + fin(at<float>(fr + 60)) * fin(at<float>(p2 + 8));
        at<float>(fr + 292) = fin(x29) * fin(at<float>(p2)) + fin(x30) * fin(at<float>(p2 + 4)) + fin(x31) * fin(at<float>(p2 + 8));
        at<float>(fr + 296) = fin(x32) * fin(at<float>(p2)) + fin(x33) * fin(at<float>(p2 + 4)) + fin(x34) * fin(at<float>(p2 + 8));
        n10 = 0;
        for (;;)
        {
            n11 = n10 << 2;
            at<float>(n11 + p2) = at<float>(n11 + (fr + 288));
            if (n10 + 1 >= 3)
                break;
            n10 += 1;
        }
        x35 = at<float>(fr + 76);
        x36 = at<float>(fr + 88);
        x37 = at<float>(fr + 100);
        x38 = at<float>(fr + 80);
        x39 = at<float>(fr + 92);
        x40 = at<float>(fr + 104);
        at<float>(fr + 304) = fin(at<float>(fr + 72)) * fin(at<float>(p2)) + fin(at<float>(fr + 84)) * fin(at<float>(p2 + 4)) + fin(at<float>(fr + 96)) * fin(at<float>(p2 + 8));
        at<float>(fr + 308) = fin(x35) * fin(at<float>(p2)) + fin(x36) * fin(at<float>(p2 + 4)) + fin(x37) * fin(at<float>(p2 + 8));
        at<float>(fr + 312) = fin(x38) * fin(at<float>(p2)) + fin(x39) * fin(at<float>(p2 + 4)) + fin(x40) * fin(at<float>(p2 + 8));
        n12 = 0;
        for (;;)
        {
            n13 = n12 << 2;
            at<float>(n13 + p2) = at<float>(n13 + (fr + 304));
            if (n12 + 1 >= 3)
                break;
            n12 += 1;
        }
        x41 = at<float>(p2 + 4);
        x42 = at<float>(p2 + 8);
        at<float>(p2) = fin(at<float>(p2)) + fin(at<float>(fr + 208));
        at<float>(p2 + 4) = fin(x41) + fin(at<float>(fr + 212));
        at<float>(p2 + 8) = fin(x42) + fin(at<float>(fr + 216));
        if ((uint32_t)(n7 + 1) >= 4u)
            break;
        p2 += 12;
        n7 += 1;
    }
    n14 = slot::manager_sub_010A21F8(fr + 160, fr, xd, nd, 0x10a3790u);
    if (n14 == 0)
    {
        slot::gsRegBegin(fr, xd, nd, 0x10a37a0u);
        w2 = p1->u64_0048;
        slot::gsReg(8ull, w2 >> 49 & 3ull | sx64(p1->i32_001c) << 34 | (sx64(p1->i32_0018) << 14 | sx64(p1->i32_0010) << 4) | ((w2 >> 51 & 3ull) << 2 | sx64(p1->i32_0014) << 24), xd, nd, 0x10a37f4u);
        w3 = p1->u64_0048 >> 44 & 3ull;
        if (w3 == 1ull)
        {
            slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a3824u);
            slot::gsReg(0x47ull, 0x3f001ull, xd, nd, 0x10a3838u);
            w4 = p1->u64_0048;
            w5 = w1 << 32;
        }
        else if (w3 == 2ull)
        {
            slot::gsReg(0x47ull, 0x39001ull, xd, nd, 0x10a3850u);
            slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a3864u);
            w5 = w1 << 32;
            slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x10a387cu);
            slot::gsReg(0ull, 0x54ull, xd, nd, 0x10a388cu);
            slot::gsReg(1ull, 0x3f80000000000000ull, xd, nd, 0x10a38a4u);
            x43 = at<float>(fr + 164);
            x44 = at<float>(fr + 160);
            n15 = toint(x43);
            n16 = toint(x44);
            slot::gsReg(4ull, sx64((n16 << 4) + toint((fin(x44) - (float)n16) * 16.0f)) | (w5 | sx64((n15 << 4) + toint((fin(x43) - (float)n15) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3914u);
            x45 = at<float>(fr + 176);
            x46 = at<float>(fr + 172);
            n17 = toint(x45);
            n18 = toint(x46);
            slot::gsReg(4ull, sx64((n18 << 4) + toint((fin(x46) - (float)n18) * 16.0f)) | (w5 | sx64((n17 << 4) + toint((fin(x45) - (float)n17) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3984u);
            x47 = at<float>(fr + 188);
            x48 = at<float>(fr + 184);
            n19 = toint(x47);
            n20 = toint(x48);
            slot::gsReg(4ull, sx64((n20 << 4) + toint((fin(x48) - (float)n20) * 16.0f)) | (w5 | sx64((n19 << 4) + toint((fin(x47) - (float)n19) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a39f4u);
            x49 = at<float>(fr + 200);
            x50 = at<float>(fr + 196);
            n21 = toint(x49);
            n22 = toint(x50);
            slot::gsReg(4ull, sx64((n22 << 4) + toint((fin(x50) - (float)n22) * 16.0f)) | (w5 | sx64((n21 << 4) + toint((fin(x49) - (float)n21) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3a64u);
            slot::gsReg(0x47ull, 0x3b00dull, xd, nd, 0x10a3a74u);
            slot::gsReg(0x4aull, 1ull, xd, nd, 0x10a3a80u);
            w4 = p1->u64_0048;
        }
        else
        {
            slot::gsReg(0x4aull, 0ull, xd, nd, 0x10a3a90u);
            slot::gsReg(0x47ull, 0x5900dull, xd, nd, 0x10a3aa0u);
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
                goto L_10a3b44;
            }
            case 1:
            {
                w7 = 0x8000000044ull;
                goto L_10a3b30;
            }
            case 2:
            {
                w7 = 0x8000000048ull;
                goto L_10a3b30;
            }
            case 3:
            {
                w7 = 0x8000000042ull;
                goto L_10a3b30;
            }
            case 4: case 5: case 6:
            {
                w7 = 0x8000000054ull;
                goto L_10a3b30;
            }
            default: __builtin_unreachable();
            }
L_10a3b30:;
            slot::gsReg(0x42ull, w7, xd, nd, 0x10a3b38u);
            w4 = p1->u64_0048;
            n23 = 1;
        }
L_10a3b44:;
        w8 = sx64(n23) << 6;
        if ((w4 >> 48 & 1ull) != 0ull)
        {
            slot::gsReg(0ull, w8 | 0x1cull, xd, nd, 0x10a3e48u);
            slot::gsReg(1ull, sx64(p1->u8_0004) | 0x3f80000000000000ull | (sx64(p1->u8_0006) << 16 | sx64(p1->u8_0005) << 8) | sx64(toint((float)p1->u8_0007 * fin(p1->f32_0008) * x7)) << 24, xd, nd, 0x10a3eb4u);
            slot::gsReg(2ull, (uint64_t)p1->u32_0020 | (uint64_t)p1->u32_0024 << 32, xd, nd, 0x10a3eccu);
            x51 = at<float>(fr + 164);
            x52 = at<float>(fr + 160);
            n24 = toint(x51);
            n25 = toint(x52);
            slot::gsReg(4ull, sx64((n25 << 4) + toint((fin(x52) - (float)n25) * 16.0f)) | (w5 | sx64((n24 << 4) + toint((fin(x51) - (float)n24) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3f3cu);
            slot::gsReg(2ull, (uint64_t)p1->u32_0028 | (uint64_t)p1->u32_0024 << 32, xd, nd, 0x10a3f54u);
            x53 = at<float>(fr + 176);
            x54 = at<float>(fr + 172);
            n26 = toint(x53);
            n27 = toint(x54);
            slot::gsReg(4ull, sx64((n27 << 4) + toint((fin(x54) - (float)n27) * 16.0f)) | (w5 | sx64((n26 << 4) + toint((fin(x53) - (float)n26) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3fc4u);
            slot::gsReg(2ull, (uint64_t)p1->u32_0020 | (uint64_t)p1->u32_002c << 32, xd, nd, 0x10a3fdcu);
            x55 = at<float>(fr + 188);
            x56 = at<float>(fr + 184);
            n28 = toint(x55);
            n29 = toint(x56);
            slot::gsReg(4ull, sx64((n29 << 4) + toint((fin(x56) - (float)n29) * 16.0f)) | (w5 | sx64((n28 << 4) + toint((fin(x55) - (float)n28) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a404cu);
            slot::gsReg(2ull, (uint64_t)p1->u32_0028 | (uint64_t)p1->u32_002c << 32, xd, nd, 0x10a4064u);
            x57 = at<float>(fr + 200);
            x58 = at<float>(fr + 196);
            n30 = toint(x57);
            n31 = toint(x58);
            slot::gsReg(4ull, sx64((n31 << 4) + toint((fin(x58) - (float)n31) * 16.0f)) | (w5 | sx64((n30 << 4) + toint((fin(x57) - (float)n30) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a40d4u);
        }
        else
        {
            slot::gsReg(0ull, w8 | 0x11cull, xd, nd, 0x10a3b64u);
            slot::gsReg(1ull, sx64(p1->u8_0004) | 0x3f80000000000000ull | (sx64(p1->u8_0006) << 16 | sx64(p1->u8_0005) << 8) | sx64(toint((float)p1->u8_0007 * fin(p1->f32_0008) * x7)) << 24, xd, nd, 0x10a3bd0u);
            slot::gsReg(3ull, sx64((p1->i32_0010 << 4) + 8) | sx64((p1->i32_0014 << 4) + 8) << 16, xd, nd, 0x10a3bf8u);
            x59 = at<float>(fr + 164);
            x60 = at<float>(fr + 160);
            n32 = toint(x59);
            n33 = toint(x60);
            slot::gsReg(4ull, sx64((n33 << 4) + toint((fin(x60) - (float)n33) * 16.0f)) | (w5 | sx64((n32 << 4) + toint((fin(x59) - (float)n32) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3c68u);
            slot::gsReg(3ull, sx64((p1->i32_0018 << 4) + 8) | sx64((p1->i32_0014 << 4) + 8) << 16, xd, nd, 0x10a3c90u);
            x61 = at<float>(fr + 176);
            x62 = at<float>(fr + 172);
            n34 = toint(x61);
            n35 = toint(x62);
            slot::gsReg(4ull, sx64((n35 << 4) + toint((fin(x62) - (float)n35) * 16.0f)) | (w5 | sx64((n34 << 4) + toint((fin(x61) - (float)n34) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3d00u);
            slot::gsReg(3ull, sx64((p1->i32_0010 << 4) + 8) | sx64(p1->i32_001c << 4) << 16, xd, nd, 0x10a3d24u);
            x63 = at<float>(fr + 188);
            x64 = at<float>(fr + 184);
            n36 = toint(x63);
            n37 = toint(x64);
            slot::gsReg(4ull, sx64((n37 << 4) + toint((fin(x64) - (float)n37) * 16.0f)) | (w5 | sx64((n36 << 4) + toint((fin(x63) - (float)n36) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3d94u);
            slot::gsReg(3ull, sx64((p1->i32_0018 << 4) + 8) | sx64((p1->i32_001c << 4) + 8) << 16, xd, nd, 0x10a3dbcu);
            x65 = at<float>(fr + 200);
            x66 = at<float>(fr + 196);
            n38 = toint(x65);
            n39 = toint(x66);
            slot::gsReg(4ull, sx64((n39 << 4) + toint((fin(x66) - (float)n39) * 16.0f)) | (w5 | sx64((n38 << 4) + toint((fin(x65) - (float)n38) * 16.0f)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a3e2cu);
        }
        slot::gsReg(8ull, 5ull, xd, nd, 0x10a40e0u);
        slot::gsRegEnd(fr, xd, nd, 0x10a40e8u);
    }
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x10, nd, 0x10a40f0u);
    return x10;
}

// spriteDrawSpriteUV2 (0x10a4b38)
int32_t spriteDrawSpriteUV2(gptr<S3275> p1, gptr<S3276> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    uint32_t nd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    x3 = fin(x1);
    x4 = fin(x2);
    n1 = slot::getDrawScreenWidth(xd, nd, 0x10a4b6cu);
    n2 = n1 >> 1;
    n3 = slot::getDrawScreenHeight(xd, nd, 0x10a4b74u);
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
        slot::iosDlPushLayer(0x1aull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a4c54u);
        slot::texTransRequest(p1->p_0000, 0, 0, fr, xd, nd, 0x10a4c64u);
        slot::gsRegBegin(fr, xd, nd, 0x10a4c6cu);
        n7 = slot::manager_sub_010A4120(p1, fr, xd, nd, 0x10a4c78u);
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
    float x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    uint64_t w1{};
    uint32_t nd{};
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
    n4 = slot::getDrawScreenWidth(xd, nd, 0x10a4f30u);
    n5 = n4 >> 1;
    n6 = slot::getDrawScreenHeight(xd, nd, 0x10a4f38u);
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
    slot::iosDlPushLayer(0x1aull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a5018u);
    slot::texTransRequest(p1->i32_0000, 0, 0, fr, xd, nd, 0x10a5028u);
    slot::gsRegBegin(fr, xd, nd, 0x10a5030u);
    n10 = slot::manager_sub_010A4120(p1, fr, xd, nd, 0x10a503cu);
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
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, 80, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x10a5290u);
    slot::spriteInitObject(n8, n2, fr, xd, nd, 0x10a52a0u);
    return n8;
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
        const uint32_t p3 = z2c::iosAllocPacketPtrPath1(32);
        at<int32_t>(p3) = 0;
        at<int32_t>(p3 + 4) = 0;
        at<int32_t>(p3 + 16) = p1;
        at<int32_t>(p3 + 20) = p2;
        tick(8);
        const int32_t n2 = z2c::iosAllocPacketPtrPath1(32);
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
        x1 = x3 - (float)n3;
    }
    const int32_t n4 = toint(x1);
    const int32_t n5 = p1->i8_0002;
    const int32_t n6 = p1->p_0004;
    const int32_t n7 = n4 + 1;
    at<int32_t>(fr + 32) = n4;
    at<int32_t>(fr + 36) = n7;
    const int32_t n8 = at<int32_t>(fr + 32);
    const float x4 = fin(x1) - (float)asint(at<float>(fr + 32));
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

// manager_sub_010AFDC0 (0x10afdc0)
float manager_sub_010AFDC0(gptr<S3409> p1, gptr<S3423> p2, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x3 = vu.get(39);
    const uint32_t fr = sp - 160;
    const float x4 = fin(x1);
    float x5{};
    if ((float)n1 >= x4)
        x5 = x1;
    else
    {
        const int32_t n2 = n1 != 1 ? int32_t((n1 - 1) * toint(fdiv(x4, (float)(n1 - 1)))) : int32_t(toint(x1));
        x5 = x4 - (float)n2;
    }
    const int32_t n3 = toint(x5);
    at<int32_t>(fr + 48) = n3;
    at<int32_t>(fr + 52) = n3 + 1;
    at<float>(fr + 56) = fin(x5) - (float)asint(at<float>(fr + 48));
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010AEAF8(p1, (uint32_t)p2->i32_0000 >> 12 & 0xfu, p2->p_0004, at<int32_t>(fr + 48), at<int32_t>(fr + 52), at<float>(fr + 56), fr, xd, nd, 0x10afeb8u);
    float x6 = vu.get(21);
    float x7 = vu.get(22);
    float x8 = vu.get(23);
    float x9 = vu.get(27);
    float x10 = vu.get(31);
    float x11 = vu.get(35);
    uint32_t n4 = p2->i32_0000;
    const float x12 = fin(at<float>(fr + 56));
    const int32_t n5 = n4 >> 8 & 0xfu;
    const int32_t n6 = at<int32_t>(fr + 48);
    const int32_t n7 = at<int32_t>(fr + 52);
    if (x12 != 0.0f)
    {
        int32_t n8 = p2->i32_0008;
        if (n8 != 0)
        {
            slot::manager_sub_010AC6C8(fr, n5, n8, n6, fr, xd, nd, 0x10aff0cu);
            n8 = p2->i32_0008;
        }
        if (n8 != 0)
            slot::manager_sub_010AC6C8(fr + 16, n5, n8, n7, fr, xd, nd, 0x10aff24u);
        x6 = at<float>(fr + 20);
        x7 = at<float>(fr + 24);
        x8 = at<float>(fr + 28);
        const uint32_t p3 = fr;
        const float x13 = at<float>(p3 + 4);
        const float x14 = at<float>(p3 + 8);
        x9 = at<float>(p3 + 12);
        x11 = vusub(1.0f, x12);
        x3 = vuadd(vumul(fin(x8), x12), vumul(fin(x9), x11));
        const uint32_t p4 = (uint32_t)p1 + 16;
        at<float>(p4) = vuadd(vumul(fin(at<float>(fr + 16)), x12), vumul(fin(at<float>(p3)), x11));
        at<float>(p4 + 4) = vuadd(vumul(fin(x6), x12), vumul(fin(x13), x11));
        at<float>(p4 + 8) = vuadd(vumul(fin(x7), x12), vumul(fin(x14), x11));
        at<float>(p4 + 12) = x3;
        n4 = p2->i32_0000;
        x10 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        const int32_t n9 = p2->i32_0008;
        if (n9 != 0)
        {
            slot::manager_sub_010AC6C8((uint32_t)p1 + 16, n5, n9, n6, fr, xd, nd, 0x10afef0u);
            x6 = vu.get(21);
            x7 = vu.get(22);
            x8 = vu.get(23);
            x9 = vu.get(27);
            x10 = vu.get(31);
            n4 = p2->i32_0000;
        }
    }
    const int32_t n10 = n4 >> 4 & 0xfu;
    if (fin(x2) > x4)
    {
        slot::manager_sub_010AE658((uint32_t)p1 + 32, n10, (uint32_t)p2 + 12, (float)(n1 - 1), x2, xd, nd, 0x10affa8u);
        slot::manager_sub_010AE658(fr + 32, n10, (uint32_t)p2 + 12, x1, 0.0f, xd, nd, 0x10affc0u);
        const uint32_t n11 = at<uint8_t>(fr + 32);
        const uint32_t n12 = p1->u8_0022;
        p1->i8_0021 = p1->u8_0021 | at<uint8_t>(fr + 33);
        const uint32_t n13 = at<uint8_t>(fr + 32);
        p1->i8_0020 = p1->u8_0020 | n11;
        p1->i8_0022 = n12 | n13;
    }
    else
        slot::manager_sub_010AE658((uint32_t)p1 + 32, n10, (uint32_t)p2 + 12, x1, x2, xd, nd, 0x10aff7cu);
    const float x15 = (float)at<uint8_t>(p2->i32_0010 + toint(x1)) * 0.0039215684f;
    const float x16 = x15 + x15 + -1.0f;
    p1->f32_0040 = x16;
    const int32_t n14 = p2->u8_0003 & 6;
    int32_t n15{};
    if (n14 == 4)
        n15 = 2;
    else
    {
        int32_t n16{};
        if (n14 >= 5)
        {
            n16 = 6;
            n15 = 3;
        }
        else
        {
            n16 = 2;
            n15 = 1;
        }
        if (n14 != n16)
            n15 = 0;
    }
    p1->i32_0030 = n15;
    vu.set(21, x6);
    vu.set(22, x7);
    vu.set(23, x8);
    vu.set(27, x9);
    vu.set(31, x10);
    vu.set(35, x11);
    vu.set(39, x3);
    return x16;
}

// manager_sub_010B03B0 (0x10b03b0)
float manager_sub_010B03B0(gptr<S3409> p1, gptr<S3425> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(39);
    const uint32_t fr = sp - 160;
    float x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{};
    uint32_t nd{}, p3{}, p4{}, p5{}, n18{};
    x3 = fin(x1);
    if ((float)n1 < x3)
    {
        n2 = n1 != 1 ? int32_t((n1 - 1) * toint(fdiv(x3, (float)(n1 - 1)))) : int32_t(toint(x1));
        x1 = x3 - (float)n2;
    }
    n3 = toint(x1);
    n4 = p2->u8_0002;
    n5 = p2->p_0004;
    n6 = n3 + 1;
    at<int32_t>(fr + 80) = n3;
    at<int32_t>(fr + 84) = n6;
    n7 = at<int32_t>(fr + 80);
    x4 = fin(x1) - (float)asint(at<float>(fr + 80));
    at<float>(fr + 88) = x4;
    slot::manager_sub_010AEAF8(p1, n4, n5, n7, n6, x4, fr, xd, nd, 0x10b0484u);
    x5 = vu.get(21);
    x6 = vu.get(22);
    x7 = vu.get(23);
    x8 = vu.get(27);
    x9 = vu.get(31);
    x10 = vu.get(35);
    n8 = p2->i32_0000;
    x11 = at<float>(fr + 88);
    x12 = fin(x11);
    n9 = p2->u8_0001;
    n10 = at<int32_t>(fr + 80);
    n11 = at<int32_t>(fr + 84);
    if (x12 != 0.0f)
    {
        n12 = p2->i32_0008;
        if (n12 != 0)
        {
            slot::manager_sub_010AC6C8(fr, n9, n12, n10, fr, xd, nd, 0x10b04dcu);
            n12 = p2->i32_0008;
        }
        if (n12 != 0)
            slot::manager_sub_010AC6C8(fr + 16, n9, n12, n11, fr, xd, nd, 0x10b04f4u);
        x5 = at<float>(fr + 20);
        x6 = at<float>(fr + 24);
        x7 = at<float>(fr + 28);
        p3 = fr;
        x13 = at<float>(p3 + 4);
        x14 = at<float>(p3 + 8);
        x8 = at<float>(p3 + 12);
        x10 = vusub(1.0f, x12);
        x2 = vuadd(vumul(fin(x7), x12), vumul(fin(x8), x10));
        p4 = (uint32_t)p1 + 16;
        at<float>(p4) = vuadd(vumul(fin(at<float>(fr + 16)), x12), vumul(fin(at<float>(p3)), x10));
        at<float>(p4 + 4) = vuadd(vumul(fin(x5), x12), vumul(fin(x13), x10));
        at<float>(p4 + 8) = vuadd(vumul(fin(x6), x12), vumul(fin(x14), x10));
        at<float>(p4 + 12) = x2;
        n13 = p2->i32_0000;
        x9 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        n14 = p2->i32_0008;
        if (n14 == 0)
        {
            n15 = (uint8_t)n8;
            goto L_10b0534;
        }
        slot::manager_sub_010AC6C8((uint32_t)p1 + 16, n9, n14, n10, fr, xd, nd, 0x10b04c0u);
        x5 = vu.get(21);
        x6 = vu.get(22);
        x7 = vu.get(23);
        x8 = vu.get(27);
        x9 = vu.get(31);
        n13 = p2->i32_0000;
    }
    x11 = at<float>(fr + 88);
    n15 = (uint8_t)n13;
    n10 = at<int32_t>(fr + 80);
    n11 = at<int32_t>(fr + 84);
L_10b0534:;
    x15 = fin(x11);
    n16 = p2->p_000c;
    if (x15 != 0.0f)
    {
        if (n16 != 0)
        {
            slot::manager_sub_010ADE08(fr + 48, n15, n16, n10, xd, nd, 0x10b0574u);
            slot::manager_sub_010ADE08(fr + 64, n15, n16, n11, xd, nd, 0x10b0588u);
        }
        x7 = at<float>(fr + 76);
        x8 = at<float>(fr + 60);
        x10 = vusub(1.0f, x15);
        x5 = vuadd(vumul(fin(at<float>(fr + 68)), x15), vumul(fin(at<float>(fr + 52)), x10));
        x6 = vuadd(vumul(fin(at<float>(fr + 72)), x15), vumul(fin(at<float>(fr + 56)), x10));
        p5 = fr + 32;
        at<float>(p5) = vuadd(vumul(fin(at<float>(fr + 64)), x15), vumul(fin(at<float>(fr + 48)), x10));
        at<float>(p5 + 4) = x5;
        at<float>(p5 + 8) = x6;
        at<float>(p5 + 12) = x7;
        x9 = asfloat((uint32_t)(w1 >> 32));
    }
    else if (n16 != 0)
    {
        slot::manager_sub_010ADE08(fr + 32, n15, n16, n10, xd, nd, 0x10b0558u);
        x16 = at<float>(fr + 40);
        goto L_10b05b4;
    }
    x16 = at<float>(fr + 40);
L_10b05b4:;
    x17 = fin(x16);
    x18 = at<float>(fr + 36);
    p1->f32_0020 = at<float>(fr + 32);
    p1->f32_0024 = x18;
    if (0.0f > x17)
    {
        p1->f32_0030 = (float)p2->u8_0011;
        p1->f32_002c = (float)p2->u8_0012;
        x19 = (float)p2->u8_0013;
    }
    else
    {
        n17 = toint(x16);
        if (2.1474836e+09f > x17)
        {
            n18 = n17;
            n19 = (uint32_t)n17 >> 16;
        }
        else
        {
            n18 = toint(x17 - 2.1474836e+09f) | 0x80000000u;
            n19 = n18 >> 16;
        }
        p1->f32_0030 = (float)(uint8_t)n19;
        p1->f32_002c = (float)(uint8_t)(n18 >> 8);
        x19 = (float)(uint8_t)n18;
    }
    p1->f32_0028 = x19;
    p1->i8_0034 = (uint32_t)(sx64(p2->u8_0010) >> 4);
    p1->i8_0035 = p2->i32_0010 & 0xfu;
    vu.set(21, x5);
    vu.set(22, x6);
    vu.set(23, x7);
    vu.set(27, x8);
    vu.set(31, x9);
    vu.set(35, x10);
    vu.set(39, x2);
    return x19;
}

// manager_sub_010B09A0 (0x10b09a0)
float manager_sub_010B09A0(gptr<S3409> p1, gptr<S3428> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(39);
    const uint32_t fr = sp - 160;
    float x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{};
    uint32_t nd{}, p3{}, p4{}, p5{}, n18{};
    x3 = fin(x1);
    if ((float)n1 < x3)
    {
        n2 = n1 != 1 ? int32_t((n1 - 1) * toint(fdiv(x3, (float)(n1 - 1)))) : int32_t(toint(x1));
        x1 = x3 - (float)n2;
    }
    n3 = toint(x1);
    n4 = p2->u8_0002;
    n5 = p2->p_0004;
    n6 = n3 + 1;
    at<int32_t>(fr + 80) = n3;
    at<int32_t>(fr + 84) = n6;
    n7 = at<int32_t>(fr + 80);
    x4 = fin(x1) - (float)asint(at<float>(fr + 80));
    at<float>(fr + 88) = x4;
    slot::manager_sub_010AEAF8(p1, n4, n5, n7, n6, x4, fr, xd, nd, 0x10b0a74u);
    x5 = vu.get(21);
    x6 = vu.get(22);
    x7 = vu.get(23);
    x8 = vu.get(27);
    x9 = vu.get(31);
    x10 = vu.get(35);
    n8 = p2->i32_0000;
    x11 = at<float>(fr + 88);
    x12 = fin(x11);
    n9 = p2->u8_0001;
    n10 = at<int32_t>(fr + 80);
    n11 = at<int32_t>(fr + 84);
    if (x12 != 0.0f)
    {
        n12 = p2->i32_0008;
        if (n12 != 0)
        {
            slot::manager_sub_010AC6C8(fr, n9, n12, n10, fr, xd, nd, 0x10b0accu);
            n12 = p2->i32_0008;
        }
        if (n12 != 0)
            slot::manager_sub_010AC6C8(fr + 16, n9, n12, n11, fr, xd, nd, 0x10b0ae4u);
        x5 = at<float>(fr + 20);
        x6 = at<float>(fr + 24);
        x7 = at<float>(fr + 28);
        p3 = fr;
        x13 = at<float>(p3 + 4);
        x14 = at<float>(p3 + 8);
        x8 = at<float>(p3 + 12);
        x10 = vusub(1.0f, x12);
        x2 = vuadd(vumul(fin(x7), x12), vumul(fin(x8), x10));
        p4 = (uint32_t)p1 + 16;
        at<float>(p4) = vuadd(vumul(fin(at<float>(fr + 16)), x12), vumul(fin(at<float>(p3)), x10));
        at<float>(p4 + 4) = vuadd(vumul(fin(x5), x12), vumul(fin(x13), x10));
        at<float>(p4 + 8) = vuadd(vumul(fin(x6), x12), vumul(fin(x14), x10));
        at<float>(p4 + 12) = x2;
        n13 = p2->i32_0000;
        x9 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        n14 = p2->i32_0008;
        if (n14 == 0)
        {
            n15 = (uint8_t)n8;
            goto L_10b0b24;
        }
        slot::manager_sub_010AC6C8((uint32_t)p1 + 16, n9, n14, n10, fr, xd, nd, 0x10b0ab0u);
        x5 = vu.get(21);
        x6 = vu.get(22);
        x7 = vu.get(23);
        x8 = vu.get(27);
        x9 = vu.get(31);
        n13 = p2->i32_0000;
    }
    x11 = at<float>(fr + 88);
    n15 = (uint8_t)n13;
    n10 = at<int32_t>(fr + 80);
    n11 = at<int32_t>(fr + 84);
L_10b0b24:;
    x15 = fin(x11);
    n16 = p2->p_000c;
    if (x15 != 0.0f)
    {
        if (n16 != 0)
        {
            slot::manager_sub_010ADE08(fr + 48, n15, n16, n10, xd, nd, 0x10b0b64u);
            slot::manager_sub_010ADE08(fr + 64, n15, n16, n11, xd, nd, 0x10b0b78u);
        }
        x7 = at<float>(fr + 76);
        x8 = at<float>(fr + 60);
        x10 = vusub(1.0f, x15);
        x5 = vuadd(vumul(fin(at<float>(fr + 68)), x15), vumul(fin(at<float>(fr + 52)), x10));
        x6 = vuadd(vumul(fin(at<float>(fr + 72)), x15), vumul(fin(at<float>(fr + 56)), x10));
        p5 = fr + 32;
        at<float>(p5) = vuadd(vumul(fin(at<float>(fr + 64)), x15), vumul(fin(at<float>(fr + 48)), x10));
        at<float>(p5 + 4) = x5;
        at<float>(p5 + 8) = x6;
        at<float>(p5 + 12) = x7;
        x9 = asfloat((uint32_t)(w1 >> 32));
    }
    else if (n16 != 0)
    {
        slot::manager_sub_010ADE08(fr + 32, n15, n16, n10, xd, nd, 0x10b0b48u);
        x16 = at<float>(fr + 40);
        goto L_10b0ba4;
    }
    x16 = at<float>(fr + 40);
L_10b0ba4:;
    x17 = fin(x16);
    x18 = at<float>(fr + 36);
    p1->f32_0020 = at<float>(fr + 32);
    p1->f32_0024 = x18;
    if (0.0f > x17)
    {
        p1->f32_0030 = (float)p2->u8_001d;
        p1->f32_002c = (float)p2->u8_001e;
        x19 = (float)p2->u8_001f;
    }
    else
    {
        n17 = toint(x16);
        if (2.1474836e+09f > x17)
        {
            n18 = n17;
            n19 = (uint32_t)n17 >> 16;
        }
        else
        {
            n18 = toint(x17 - 2.1474836e+09f) | 0x80000000u;
            n19 = n18 >> 16;
        }
        p1->f32_0030 = (float)(uint8_t)n19;
        p1->f32_002c = (float)(uint8_t)(n18 >> 8);
        x19 = (float)(uint8_t)n18;
    }
    p1->f32_0028 = x19;
    p1->i8_0034 = (uint32_t)(sx64(p2->u8_001c) >> 4);
    p1->i8_0035 = p2->i32_001c & 0xfu;
    p1->f32_0038 = p2->f32_0010;
    p1->f32_003c = p2->f32_0014;
    x20 = p2->f32_0018;
    p1->f32_0040 = x20;
    vu.set(21, x5);
    vu.set(22, x6);
    vu.set(23, x7);
    vu.set(27, x8);
    vu.set(31, x9);
    vu.set(35, x10);
    vu.set(39, x2);
    return x20;
}

// manager_sub_010B1168 (0x10b1168)
float manager_sub_010B1168(gptr<S3409> p1, gptr<S3431> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(39);
    const uint32_t fr = sp - 176;
    float x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{};
    uint32_t n4{}, nd{}, p3{}, p4{}, n13{}, p5{}, p6{};
    x3 = fin(x1);
    if ((float)n1 < x3)
    {
        n2 = n1 != 1 ? int32_t((n1 - 1) * toint(fdiv(x3, (float)(n1 - 1)))) : int32_t(toint(x1));
        x1 = x3 - (float)n2;
    }
    n3 = toint(x1);
    n4 = p2->i32_0000;
    n5 = p2->p_0004;
    n6 = n3 + 1;
    at<int32_t>(fr + 96) = n3;
    at<int32_t>(fr + 100) = n6;
    n7 = at<int32_t>(fr + 96);
    x4 = fin(x1) - (float)asint(at<float>(fr + 96));
    at<float>(fr + 104) = x4;
    slot::manager_sub_010AEAF8(p1, n4 >> 15 & 0x1fu, n5, n7, n6, x4, fr, xd, nd, 0x10b1244u);
    x5 = vu.get(21);
    x6 = vu.get(22);
    x7 = vu.get(23);
    x8 = vu.get(27);
    x9 = vu.get(31);
    x10 = vu.get(35);
    x11 = at<float>(fr + 104);
    x12 = fin(x11);
    n8 = (uint32_t)p2->i32_0000 >> 10 & 0x1fu;
    n9 = at<int32_t>(fr + 96);
    n10 = at<int32_t>(fr + 100);
    if (x12 != 0.0f)
    {
        n11 = p2->i32_0008;
        if (n11 != 0)
        {
            slot::manager_sub_010AC6C8(fr, n8, n11, n9, fr, xd, nd, 0x10b12a4u);
            n11 = p2->i32_0008;
        }
        if (n11 != 0)
            slot::manager_sub_010AC6C8(fr + 16, n8, n11, n10, fr, xd, nd, 0x10b12bcu);
        x5 = at<float>(fr + 20);
        x6 = at<float>(fr + 24);
        x7 = at<float>(fr + 28);
        p3 = fr;
        x13 = at<float>(p3 + 4);
        x14 = at<float>(p3 + 8);
        x8 = at<float>(p3 + 12);
        x10 = vusub(1.0f, x12);
        x2 = vuadd(vumul(fin(x7), x12), vumul(fin(x8), x10));
        p4 = (uint32_t)p1 + 16;
        at<float>(p4) = vuadd(vumul(fin(at<float>(fr + 16)), x12), vumul(fin(at<float>(p3)), x10));
        at<float>(p4 + 4) = vuadd(vumul(fin(x5), x12), vumul(fin(x13), x10));
        at<float>(p4 + 8) = vuadd(vumul(fin(x6), x12), vumul(fin(x14), x10));
        at<float>(p4 + 12) = x2;
        n9 = at<int32_t>(fr + 96);
        x9 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        n12 = p2->i32_0008;
        if (n12 == 0)
            goto L_10b12f4;
        slot::manager_sub_010AC6C8((uint32_t)p1 + 16, n8, n12, n9, fr, xd, nd, 0x10b1284u);
        x5 = vu.get(21);
        x6 = vu.get(22);
        x7 = vu.get(23);
        x8 = vu.get(27);
        x9 = vu.get(31);
        n9 = at<int32_t>(fr + 96);
    }
    x11 = at<float>(fr + 104);
    n10 = at<int32_t>(fr + 100);
L_10b12f4:;
    x15 = fin(x11);
    n13 = p2->i32_0000;
    n14 = p2->p_000c;
    n15 = n13 >> 5 & 0x1fu;
    if (x15 != 0.0f)
    {
        if (n14 != 0)
        {
            slot::manager_sub_010ADE08(fr + 32, n15, n14, n9, xd, nd, 0x10b134cu);
            slot::manager_sub_010ADE08(fr + 48, n15, n14, n10, xd, nd, 0x10b1360u);
        }
        x7 = at<float>(fr + 60);
        x8 = at<float>(fr + 44);
        x10 = vusub(1.0f, x15);
        x5 = vuadd(vumul(fin(at<float>(fr + 52)), x15), vumul(fin(at<float>(fr + 36)), x10));
        x6 = vuadd(vumul(fin(at<float>(fr + 56)), x15), vumul(fin(at<float>(fr + 40)), x10));
        p5 = (uint32_t)p1 + 32;
        at<float>(p5) = vuadd(vumul(fin(at<float>(fr + 48)), x15), vumul(fin(at<float>(fr + 32)), x10));
        at<float>(p5 + 4) = x5;
        at<float>(p5 + 8) = x6;
        at<float>(p5 + 12) = x7;
        x11 = at<float>(fr + 104);
        n13 = p2->i32_0000;
        n9 = at<int32_t>(fr + 96);
        n10 = at<int32_t>(fr + 100);
        x9 = asfloat((uint32_t)(w1 >> 32));
    }
    else if (n14 != 0)
    {
        slot::manager_sub_010ADE08((uint32_t)p1 + 32, n15, n14, n9, xd, nd, 0x10b1324u);
        x11 = at<float>(fr + 104);
        n13 = p2->i32_0000;
        n9 = at<int32_t>(fr + 96);
        n10 = at<int32_t>(fr + 100);
    }
    x16 = fin(x11);
    n16 = n13 & 0x1fu;
    n17 = p2->p_0010;
    if (x16 != 0.0f)
    {
        if (n17 == 0)
            x17 = 0.0f;
        else
        {
            slot::manager_sub_010ADE08(fr + 64, n16, n17, n9, xd, nd, 0x10b13e4u);
            slot::manager_sub_010ADE08(fr + 80, n16, n17, n10, x17, nd, 0x10b13f8u);
        }
        x7 = at<float>(fr + 92);
        x8 = at<float>(fr + 76);
        x10 = vusub(1.0f, x16);
        x5 = vuadd(vumul(fin(at<float>(fr + 84)), x16), vumul(fin(at<float>(fr + 68)), x10));
        x6 = vuadd(vumul(fin(at<float>(fr + 88)), x16), vumul(fin(at<float>(fr + 72)), x10));
        p6 = (uint32_t)p1 + 48;
        at<float>(p6) = vuadd(vumul(fin(at<float>(fr + 80)), x16), vumul(fin(at<float>(fr + 64)), x10));
        at<float>(p6 + 4) = x5;
        at<float>(p6 + 8) = x6;
        at<float>(p6 + 12) = x7;
        n13 = p2->i32_0000;
        x9 = asfloat((uint32_t)(w1 >> 32));
    }
    else if (n17 == 0)
        x17 = 0.0f;
    else
    {
        slot::manager_sub_010ADE08((uint32_t)p1 + 48, n16, n17, n9, x17, nd, 0x10b13c8u);
        n13 = p2->i32_0000;
    }
    p1->i32_0040 = n13 >> 20;
    vu.set(21, x5);
    vu.set(22, x6);
    vu.set(23, x7);
    vu.set(27, x8);
    vu.set(31, x9);
    vu.set(35, x10);
    vu.set(39, x2);
    return x17;
}

// AddCharacterClassOptionNodeSubGeometry (0x10c3650)
float AddCharacterClassOptionNodeSubGeometry(gptr<S3396> p1, gptr<S3397> p2, gptr<S3366> p3, gptr<S3366> p4, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t p5{}, nd{}, n5{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    gptr<S1409> p6{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    at<int32_t>(fr + 80) = p4;
    p5 = p4->i32_0000;
    if (p5 == 0)
        return x1;
    p6 = p3->p_0358;
    if (p6->i32_0000 > 0)
    {
        n2 = slot::GetMotionVersion(p5 + 80, fr, xd, nd, 0x10c36b0u);
        if (n2 >= 5)
        {
            n3 = slot::GetMotionOptionNodePhysicalId(p5 + 80, n1, fr, x1, nd, 0x10c36e0u);
            goto L_10c36e4;
        }
    }
    n4 = slot::GetMotionNbOptionNodes(p5 + 80, fr, x1, nd, 0x10c36c4u);
    n3 = n1 < n4 ? int32_t(n1) : int32_t(-1);
L_10c36e4:;
    if (n3 < 0)
        return x1;
    n5 = at<int32_t>(p5 + 40);
    n6 = n5 & 0x3ffffu;
    p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 40 - n6));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n7 = at<int32_t>(p7 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n7 = 0;
    if (n7 == 0)
    {
        slot::GetMotionOptionNodeIntFrame(fr + 16, fr + 48, fr + 64, p5 + 80, n3, 0, fr, xd, nd, 0x10c37fcu);
        p8 = at<int32_t>(fr + 80);
    }
    else
    {
        if (p6->i32_0000 > 0)
        {
            n8 = slot::GetMotionVersion(n7 + 80, fr, xd, nd, 0x10c376cu);
            if (n8 >= 5)
            {
                n9 = slot::GetMotionOptionNodePhysicalId(n7 + 80, n1, fr, x1, nd, 0x10c37a0u);
                goto L_10c37a4;
            }
        }
        n10 = slot::GetMotionNbOptionNodes(n7 + 80, fr, x1, nd, 0x10c3780u);
        n9 = n1 < n10 ? int32_t(n1) : int32_t(-1);
L_10c37a4:;
        if (n9 < 0)
            return x1;
        slot::GetMotionOptionNodeIntFrame(fr + 16, fr + 48, fr + 64, n7 + 80, n9, 0, fr, xd, nd, 0x10c37d0u);
        p8 = at<int32_t>(fr + 80);
    }
    slot::GetMotionOptionNodeFloatFrame(fr, fr + 32, fr + 64, p5 + 80, n3, at<float>(p8 + 8), fr, x1, nd, 0x10c3820u);
    x2 = at<float>(fr + 36);
    x3 = at<float>(fr + 40);
    x4 = at<float>(fr + 44);
    p9 = fr + 48;
    x5 = at<float>(p9 + 4);
    x6 = at<float>(p9 + 8);
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 32)), fin(at<float>(p9)));
    at<float>(fr + 36) = vusub(fin(x2), fin(x5));
    at<float>(fr + 40) = vusub(fin(x3), fin(x6));
    at<float>(fr + 44) = x4;
    p10 = fr + 16;
    x7 = at<float>(p10 + 4);
    x8 = at<float>(p10 + 8);
    x9 = at<float>(p10 + 12);
    x10 = vusub(0.0f, 1.0f);
    p11 = fr + 16;
    at<float>(p11) = vumul(fin(at<float>(p10)), x10);
    at<float>(p11 + 4) = vumul(fin(x7), x10);
    at<float>(p11 + 8) = vumul(fin(x8), x10);
    at<float>(p11 + 12) = x9;
    x11 = fin(p1->f32_0000);
    x12 = fin(p1->f32_0004);
    x13 = fin(p1->f32_0008);
    x14 = fin(p1->f32_000c);
    p12 = fr + 16;
    x15 = fin(at<float>(p12));
    x16 = fin(at<float>(p12 + 4));
    x17 = fin(at<float>(p12 + 8));
    x18 = fin(at<float>(p12 + 12));
    p1->f32_0000 = vuadd(vuadd(vumul(x15, x14), vumul(x11, x18)), vusub(vumul(x16, x13), vumul(x12, x17)));
    p1->f32_0004 = vuadd(vuadd(vumul(x16, x14), vumul(x12, x18)), vusub(vumul(x17, x11), vumul(x13, x15)));
    p1->f32_0008 = vuadd(vuadd(vumul(x17, x14), vumul(x13, x18)), vusub(vumul(x15, x12), vumul(x11, x16)));
    p1->f32_000c = vusub(vumul(x14, x18), vuadd(vuadd(vumul(x11, x15), vumul(x12, x16)), vumul(x13, x17)));
    x19 = p2->f32_0004;
    x20 = p2->f32_0008;
    x21 = p2->f32_000c;
    x22 = at<float>(fr + 36);
    x23 = at<float>(fr + 40);
    p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 32)));
    p2->f32_0004 = vuadd(fin(x19), fin(x22));
    p2->f32_0008 = vuadd(fin(x20), fin(x23));
    p2->f32_000c = x21;
    x24 = fin(p1->f32_0000);
    x25 = fin(p1->f32_0004);
    x26 = fin(p1->f32_0008);
    x27 = fin(p1->f32_000c);
    p13 = fr;
    x28 = fin(at<float>(p13));
    x29 = fin(at<float>(p13 + 4));
    x30 = fin(at<float>(p13 + 8));
    x31 = fin(at<float>(p13 + 12));
    p1->f32_0000 = vuadd(vuadd(vumul(x28, x27), vumul(x24, x31)), vusub(vumul(x29, x26), vumul(x25, x30)));
    p1->f32_0004 = vuadd(vuadd(vumul(x29, x27), vumul(x25, x31)), vusub(vumul(x30, x24), vumul(x26, x28)));
    p1->f32_0008 = vuadd(vuadd(vumul(x30, x27), vumul(x26, x31)), vusub(vumul(x28, x25), vumul(x24, x29)));
    p1->f32_000c = vusub(vumul(x27, x31), vuadd(vuadd(vumul(x24, x28), vumul(x25, x29)), vumul(x26, x30)));
    return x1;
}

// manager_sub_010D8340 (0x10d8340)
uint64_t manager_sub_010D8340(int32_t n1, gptr<S3679> p1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(39);
    const uint32_t fr = sp - 944;
    float x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x114{}, x116{}, x115{}, x113{}, x118{}, x117{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n15{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    x4 = fin(x2);
    x5 = fin(x1);
    at<int32_t>(fr + 800) = n1;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10d8394u);
    n4 = at<int32_t>(fr + 800);
    n5 = at<int16_t>(p2 + 880);
    n6 = at<int32_t>(p2 + 3640);
    p3 = at<int32_t>(p2 + 312);
    at<int32_t>(fr + 812) = p2 + 3616;
    q1 = at<q128>(p3);
    at<int32_t>(fr + 804) = n6 + (n5 << 2);
    p4 = at<int32_t>(p2 + 308);
    at<int32_t>(fr + 808) = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 816) = p2 + 1216;
    p5 = at<int32_t>(p2 + 448);
    x6 = at<float>(p2 + 3636);
    at<q128>(fr + 16) = q1;
    vu.hset(5, q1.hi);
    slot::ForceUnparentLayoutObj(n4, fr, xd, nd, 0x10d83ecu);
    w1 = vu.hget(2);
    if (n3 == 0)
    {
        x7 = fin(at<float>(p5 + 128)) * -14.699999f;
        at<float>(p2 + 52) = fin(at<float>(p2 + 52)) + x7 * x5;
        if (p5 == 0)
        {
            x8 = at<float>(p2 + 1000);
            x9 = 0.0f;
        }
        else
        {
            x8 = at<float>(p2 + 1000);
            x9 = at<float>(p5 + 124);
        }
        x10 = fin(x8) + fin(x9);
        if (x10 < x5)
        {
            x11 = at<float>(p2 + 48);
            x12 = 0.0f;
        }
        else
        {
            x11 = at<float>(p2 + 48);
            x12 = 1.0f - fdiv(x5, x10);
        }
        x13 = at<float>(p2 + 48 + 8);
        at<float>(p2 + 48) = fin(x11) * x12;
        at<float>(p2 + 48 + 8) = fin(x13) * x12;
        p6 = p2 + 48;
        x14 = at<float>(p6 + 4);
        x15 = at<float>(p6 + 8);
        x16 = at<float>(p6 + 12);
        at<float>(fr + 48) = vumul(fin(at<float>(p6)), x5);
        at<float>(fr + 52) = vumul(fin(x14), x5);
        at<float>(fr + 56) = vumul(fin(x15), x5);
        at<float>(fr + 60) = x16;
        at<float>(fr + 52) = fin(at<float>(fr + 52)) + x7 * 0.5f * x5 * x5;
        x17 = at<float>(p3 + 4);
        x18 = at<float>(p3 + 8);
        x19 = at<float>(p3 + 12);
        x20 = at<float>(fr + 52);
        x21 = at<float>(fr + 56);
        at<float>(p4) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 48)));
        at<float>(p4 + 4) = vuadd(fin(x17), fin(x20));
        at<float>(p4 + 8) = vuadd(fin(x18), fin(x21));
        at<float>(p4 + 12) = x19;
        n7 = fr + 48;
    }
    else
    {
        x22 = fin(p1->f32_0000);
        x23 = fin(p1->f32_0004);
        x24 = fin(p1->f32_0008);
        x25 = fin(p1->f32_000c);
        x26 = vuadd(0.0f, 1.0f);
        x27 = vuadd(0.0f, 1.0f);
        x28 = vuadd(0.0f, 1.0f);
        x29 = fin(at<float>(p2 + 2892));
        x30 = vumul(fin(at<float>(p2 + 2884)), x28);
        x31 = vumul(fin(at<float>(p2 + 2888)), x26);
        x32 = vumul(fin(at<float>(p2 + 2880)), x27);
        x33 = vuadd(x30, vumul(0.0f, 0.0f));
        x34 = vuadd(x31, vumul(0.0f, 0.0f));
        x35 = vuadd(x32, vumul(0.0f, 0.0f));
        x36 = vuadd(x30, vumul(x33, x26));
        x37 = vuadd(x31, vumul(x34, x27));
        x38 = vuadd(x32, vumul(x35, x28));
        x39 = vumul(x33, x36);
        x40 = vumul(x34, x37);
        x41 = vumul(x35, x38);
        x42 = vumul(x34, x38);
        x43 = vumul(x35, x36);
        x44 = vumul(x33, x37);
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x26, vuadd(vumul(x40, x28), vumul(x39, x26))), x22), vumul(vuadd(vumul(vuadd(x43, vumul(x37, x29)), x28), vumul(0.0f, 0.0f)), x23)), vumul(vusub(x42, vumul(x36, x29)), x24)), vumul(0.0f, x25));
        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x43, vumul(x37, x29)), x22), vumul(vusub(x27, vuadd(vumul(x41, x26), vumul(x40, x27))), x23)), vumul(vuadd(vumul(vuadd(x44, vumul(x38, x29)), x26), vumul(0.0f, 0.0f)), x24)), vumul(0.0f, x25));
        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x42, vumul(x36, x29)), x27), vumul(0.0f, 0.0f)), x22), vumul(vusub(x44, vumul(x38, x29)), x23)), vumul(vusub(x28, vuadd(vumul(x39, x27), vumul(x41, x28))), x24)), vumul(0.0f, x25));
        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x22), vumul(0.0f, x23)), vumul(0.0f, x24)), vumul(1.0f, x25));
        x45 = at<float>(fr + 36);
        x46 = at<float>(fr + 40);
        x47 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x5);
        at<float>(fr + 36) = vumul(fin(x45), x5);
        at<float>(fr + 40) = vumul(fin(x46), x5);
        at<float>(fr + 44) = vumul(fin(x47), x5);
        x48 = at<float>(p4 + 4);
        x49 = at<float>(p4 + 8);
        x50 = at<float>(p4 + 12);
        x51 = at<float>(fr + 36);
        x52 = at<float>(fr + 40);
        at<float>(p4) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 32)));
        at<float>(p4 + 4) = vuadd(fin(x48), fin(x51));
        at<float>(p4 + 8) = vuadd(fin(x49), fin(x52));
        at<float>(p4 + 12) = x50;
        x53 = at<float>(p4 + 4);
        x54 = at<float>(p4 + 8);
        x55 = at<float>(p4 + 12);
        x56 = at<float>(p3 + 4);
        x57 = at<float>(p3 + 8);
        x58 = at<float>(p3 + 12);
        at<float>(fr + 48) = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
        at<float>(fr + 52) = vusub(fin(x53), fin(x56));
        at<float>(fr + 56) = vusub(fin(x54), fin(x57));
        at<float>(fr + 60) = vusub(fin(x55), fin(x58));
        x59 = at<float>(fr + 52);
        x60 = at<float>(fr + 56);
        x61 = at<float>(fr + 60);
        at<float>(p2 + 48) = vumul(fin(at<float>(fr + 48)), x4);
        at<float>(p2 + 52) = vumul(fin(x59), x4);
        at<float>(p2 + 56) = vumul(fin(x60), x4);
        at<float>(p2 + 60) = x61;
        at<int32_t>(p2 + 60) = 0;
        n7 = fr + 48;
    }
    if (n2 == 0)
        n8 = at<int32_t>(fr + 816);
    else
    {
        x62 = at<float>(p2 + 1008);
        if (at<int8_t>(p2 + 3221) == 0)
            at<q128>(n7) = q128{0, 0};
        else
        {
            p7 = at<int32_t>(p2 + 412);
            x63 = x5 * fin(x62) * fin(at<float>(at<int32_t>(p2 + 448) + 56));
            x64 = at<float>(p7 + 100);
            x65 = at<float>(p7 + 104);
            x66 = at<float>(p7 + 108);
            at<float>(n7) = vumul(fin(at<float>(p7 + 96)), x63);
            at<float>(n7 + 4) = vumul(fin(x64), x63);
            at<float>(n7 + 8) = vumul(fin(x65), x63);
            at<float>(n7 + 12) = x66;
            if (at<int32_t>(p2 + 292) == 0)
                at<int8_t>(p2 + 3221) = 0;
            else
            {
                vu.hset(5, q1.hi);
                n9 = slot::GetGeometryPointerSurfacePlane(p2 + 192, fr, xd, nd, 0x10d85e8u);
                slot::GetPlaneFittingVector(n7, n9, n7, xd, nd, 0x10d85f8u);
                at<int8_t>(p2 + 3221) = 0;
            }
        }
        x67 = x5 + x5;
        if (1.0f <= x67)
            x67 = 1.0f;
        x68 = at<float>(n7 + 4);
        x69 = at<float>(n7 + 8);
        p8 = p2 + 2512;
        x70 = at<float>(p8 + 4);
        x71 = at<float>(p8 + 8);
        x72 = vusub(1.0f, x67);
        x3 = vuadd(vumul(fin(at<float>(n7 + 12)), x67), vumul(fin(at<float>(p8 + 12)), x72));
        p9 = p2 + 2512;
        at<float>(p9) = vuadd(vumul(fin(at<float>(n7)), x67), vumul(fin(at<float>(p8)), x72));
        at<float>(p9 + 4) = vuadd(vumul(fin(x68), x67), vumul(fin(x70), x72));
        at<float>(p9 + 8) = vuadd(vumul(fin(x69), x67), vumul(fin(x71), x72));
        at<float>(p9 + 12) = x3;
        p10 = at<int32_t>(p2 + 308);
        x73 = at<float>(p10 + 4);
        x74 = at<float>(p10 + 8);
        x75 = at<float>(p10 + 12);
        p11 = p2 + 2512;
        x76 = at<float>(p11 + 4);
        x77 = at<float>(p11 + 8);
        at<float>(p10) = vuadd(fin(at<float>(p10)), fin(at<float>(p11)));
        at<float>(p10 + 4) = vuadd(fin(x73), fin(x76));
        at<float>(p10 + 8) = vuadd(fin(x74), fin(x77));
        at<float>(p10 + 12) = x75;
        p12 = p2 + 2512;
        x78 = fin(at<float>(p12 + 8));
        w1 = (uint64_t)(uint32_t)asint(vumul(x78, x78)) | sx64(asint(at<float>(p12 + 12))) << 32;
        n8 = at<int32_t>(fr + 816);
    }
    n10 = at<int32_t>(fr + 808);
    vu.hset(2, w1);
    vu.hset(5, q1.hi);
    slot::charrootdyn_getRegularColFinderPosition(n8, p2, n10, p4, fr, xd, nd, 0x10d8680u);
    n11 = at<int32_t>(fr + 812);
    n12 = at<int32_t>(fr + 804);
    n13 = at<int32_t>(fr + 800);
    n14 = at<int32_t>(fr + 816);
    vu.set(39, x3);
    slot::charrootdyn_getCollisionDB(n11, n12, n13, n14, p2 + 1232, p5, x6, fr, xd, nd, 0x10d86a0u);
    x79 = fin(at<float>(p2 + 3584));
    x80 = fin(at<float>(p2 + 3588));
    x81 = fin(at<float>(p2 + 3592));
    x82 = fin(at<float>(p2 + 3596));
    p13 = at<int32_t>(fr + 808);
    x83 = vuadd(0.0f, 1.0f);
    x84 = vuadd(0.0f, 1.0f);
    x85 = vuadd(0.0f, 1.0f);
    x86 = fin(at<float>(p13 + 12));
    x87 = vumul(fin(at<float>(p13 + 4)), x85);
    x88 = vumul(fin(at<float>(p13 + 8)), x83);
    x89 = vumul(fin(at<float>(p13)), x84);
    x90 = vuadd(x87, vumul(0.0f, 0.0f));
    x91 = vuadd(x88, vumul(0.0f, 0.0f));
    x92 = vuadd(x89, vumul(0.0f, 0.0f));
    x93 = vuadd(x87, vumul(x90, x83));
    x94 = vuadd(x88, vumul(x91, x84));
    x95 = vuadd(x89, vumul(x92, x85));
    x96 = vumul(x90, x93);
    x97 = vumul(x91, x94);
    x98 = vumul(x92, x95);
    x99 = vumul(x91, x95);
    x100 = vumul(x92, x93);
    x101 = vumul(x90, x94);
    at<float>(fr + 288) = vuadd(vuadd(vuadd(vumul(vusub(x83, vuadd(vumul(x97, x85), vumul(x96, x83))), x79), vumul(vuadd(vumul(vuadd(x100, vumul(x94, x86)), x85), vumul(0.0f, 0.0f)), x80)), vumul(vusub(x99, vumul(x93, x86)), x81)), vumul(0.0f, x82));
    at<float>(fr + 292) = vuadd(vuadd(vuadd(vumul(vusub(x100, vumul(x94, x86)), x79), vumul(vusub(x84, vuadd(vumul(x98, x83), vumul(x97, x84))), x80)), vumul(vuadd(vumul(vuadd(x101, vumul(x95, x86)), x83), vumul(0.0f, 0.0f)), x81)), vumul(0.0f, x82));
    at<float>(fr + 296) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x99, vumul(x93, x86)), x84), vumul(0.0f, 0.0f)), x79), vumul(vusub(x101, vumul(x95, x86)), x80)), vumul(vusub(x85, vuadd(vumul(x96, x84), vumul(x98, x85))), x81)), vumul(0.0f, x82));
    at<float>(fr + 300) = vuadd(vuadd(vuadd(vumul(0.0f, x79), vumul(0.0f, x80)), vumul(0.0f, x81)), vumul(1.0f, x82));
    slot::charrootdyn_acceptMotionRootOffset(fr + 304, p2, x1, fr, xd, nd, 0x10d8738u);
    x102 = at<float>(p2 + 3596);
    x103 = at<float>(p3 + 4);
    x104 = at<float>(p3 + 8);
    x105 = at<float>(p3 + 12);
    x106 = at<float>(fr + 292);
    x107 = at<float>(fr + 296);
    at<float>(fr + 320) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 288)));
    at<float>(fr + 324) = vuadd(fin(x103), fin(x106));
    at<float>(fr + 328) = vuadd(fin(x104), fin(x107));
    at<float>(fr + 332) = x105;
    x108 = at<float>(p4 + 4);
    x109 = at<float>(p4 + 8);
    x110 = at<float>(p4 + 12);
    x111 = at<float>(fr + 292);
    x112 = at<float>(fr + 296);
    at<float>(fr + 336) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 288)));
    at<float>(fr + 340) = vuadd(fin(x108), fin(x111));
    at<float>(fr + 344) = vuadd(fin(x109), fin(x112));
    at<float>(fr + 348) = x110;
    if (((uint32_t)at<int32_t>(at<int32_t>(p2 + 4416) + 156) >> 1 & 1) != 0)
    {
        n15 = at<int32_t>(p5 + 104);
        if ((n15 >> 15 & 1) == 0 || ((n15 >> 8 | n15 >> 11 | (n15 >> 9 | n15 >> 6)) & 1) != 0)
        {
            tick(8);
            lib::memset(fr + 368, 0, 5);
            n16 = at<int32_t>(fr + 812);
            at<int8_t>(fr + 368) = (uint32_t)at<int32_t>(p5 + 104) >> 11 & 1;
            at<int8_t>(fr + 369) = (uint32_t)at<int32_t>(p5 + 104) >> 15 & 1;
            n17 = at<int8_t>(fr + 372);
            at<un32>(fr + 352) = at<un32>(fr + 368);
            at<int8_t>(fr + 356) = n17;
            at<int32_t>(fr) = g::a_010dfd48;
            n18 = g::a_010dfc58;
            n19 = g::a_010dfd18;
            n20 = fr + 352;
            goto L_10d8890;
        }
    }
    n16 = at<int32_t>(fr + 812);
    at<int32_t>(fr) = 0;
    n18 = 0;
    n19 = 0;
    n20 = 0;
L_10d8890:;
    n21 = slot::charrootdyn_HslidecollisionCB(fr + 144, fr + 320, fr + 336, fr + 304, n16, n18, n19, n20, x102, 0.01f, x113, x114, x115, x116, x117, x118, fr, xd, nd, 0x10d8898u);
    x119 = at<float>(fr + 164);
    x120 = at<float>(fr + 168);
    x121 = at<float>(fr + 172);
    p14 = fr + 288;
    x122 = at<float>(p14 + 4);
    x123 = at<float>(p14 + 8);
    at<float>(p3) = vusub(fin(at<float>(fr + 160)), fin(at<float>(p14)));
    at<float>(p3 + 4) = vusub(fin(x119), fin(x122));
    at<float>(p3 + 8) = vusub(fin(x120), fin(x123));
    at<float>(p3 + 12) = x121;
    x124 = at<float>(fr + 148);
    x125 = at<float>(fr + 152);
    x126 = at<float>(fr + 156);
    p15 = fr + 288;
    x127 = at<float>(p15 + 4);
    x128 = at<float>(p15 + 8);
    at<float>(p4) = vusub(fin(at<float>(fr + 144)), fin(at<float>(p15)));
    at<float>(p4 + 4) = vusub(fin(x124), fin(x127));
    at<float>(p4 + 8) = vusub(fin(x125), fin(x128));
    at<float>(p4 + 12) = x126;
    if (n21 != 0)
    {
        slot::charrootdyn_setkeepcolhitstatus(p2, fr + 176, p4, fr + 192, fr + 208, at<float>(p2 + 996), fr, xd, nd, 0x10d88e8u);
        slot::GetCollisionDBLastPointOnCurrentPlane(fr + 320, fr + 176, fr + 16, fr, xd, nd, 0x10d88fcu);
        slot::GetDistanceSquare(fr + 320, p4, x129, nd, 0x10d890cu);
        if (fin(x129) >= 0.0009999999f)
            n22 = at<int32_t>(fr + 816);
        else
        {
            at<int8_t>(p2 + 1333) = 1;
            if (fin(at<float>(p2 + 48 + 4)) >= -1e+01f)
                n22 = at<int32_t>(fr + 816);
            else
            {
                x130 = at<float>(p4 + 4);
                x131 = at<float>(p4 + 8);
                x132 = at<float>(p4 + 12);
                x133 = at<float>(fr + 20);
                x134 = at<float>(fr + 24);
                x135 = at<float>(fr + 28);
                p16 = fr + 336;
                at<float>(p16) = vusub(fin(at<float>(p4)), fin(at<float>(fr + 16)));
                at<float>(p16 + 4) = vusub(fin(x130), fin(x133));
                at<float>(p16 + 8) = vusub(fin(x131), fin(x134));
                at<float>(p16 + 12) = vusub(fin(x132), fin(x135));
                p17 = fr + 336;
                x136 = at<float>(p17 + 4);
                x137 = at<float>(p17 + 8);
                x138 = at<float>(p17 + 12);
                p18 = p2 + 48;
                at<float>(p18) = vumul(fin(at<float>(p17)), x4);
                at<float>(p18 + 4) = vumul(fin(x136), x4);
                at<float>(p18 + 8) = vumul(fin(x137), x4);
                at<float>(p18 + 12) = x138;
                at<int32_t>(p2 + 48 + 12) = 0;
                n22 = at<int32_t>(fr + 816);
            }
        }
        slot::charrootdyn_getRegularColFinderPosition(n22, p2, at<int32_t>(fr + 808), p4, fr, xd, nd, 0x10d8984u);
    }
    x139 = at<float>(p2 + 988);
    x140 = fin(x139);
    at<q128>(fr + 336) = at<q128>(fr + 16);
    x141 = fin(at<float>(fr + 292));
    x142 = at<float>(fr + 340);
    at<q128>(fr + 384) = at<q128>(p4);
    x143 = at<float>(fr + 388);
    at<float>(fr + 340) = fin(x142) + x141;
    at<float>(fr + 388) = fin(x143) + x141;
    at<int32_t>(fr + 400) = ((uint32_t)at<int32_t>(p5 + 104) >> 11 & 1) == 0 ? (uint32_t)0 : (uint32_t)at<int32_t>(at<int32_t>(p2 + 4416) + 156) >> 1 & 1;
    at<int32_t>(fr + 404) = (uint32_t)at<int32_t>(p5 + 104) >> 15 & 1;
    p19 = p2 + 48;
    x144 = fin(at<float>(p19));
    x145 = fin(at<float>(p19 + 4));
    x146 = fin(at<float>(p19 + 8));
    x147 = at<float>(p19 + 12);
    x148 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x144, x144)), vumul(1.0f, vumul(x145, x145))), vumul(1.0f, vumul(x146, x146))));
    at<float>(fr + 448) = vumul(x144, x148);
    at<float>(fr + 452) = vumul(x145, x148);
    at<float>(fr + 456) = vumul(x146, x148);
    at<float>(fr + 460) = x147;
    x149 = at<float>(fr + 452);
    x150 = at<float>(fr + 456);
    x151 = at<float>(fr + 460);
    at<float>(fr + 448) = vumul(fin(at<float>(fr + 448)), x140);
    at<float>(fr + 452) = vumul(fin(x149), x140);
    at<float>(fr + 456) = vumul(fin(x150), x140);
    at<float>(fr + 460) = x151;
    x152 = at<float>(fr + 388);
    x153 = at<float>(fr + 392);
    x154 = at<float>(fr + 396);
    x155 = at<float>(fr + 452);
    x156 = at<float>(fr + 456);
    at<float>(fr + 416) = vuadd(fin(at<float>(fr + 384)), fin(at<float>(fr + 448)));
    at<float>(fr + 420) = vuadd(fin(x152), fin(x155));
    at<float>(fr + 424) = vuadd(fin(x153), fin(x156));
    at<float>(fr + 428) = x154;
    q2 = at<q128>(fr + 384);
    at<q128>(fr + 432) = q2;
    at<float>(fr + 436) = fin(at<float>(fr + 436)) - x140;
    if (g::a_010dc808 == 0)
    {
        n23 = at<int32_t>(fr + 812);
        vu.hset(2, q2.hi);
        n24 = slot::ClipCollisionFinder(fr + 64, fr + 384, fr + 432, n23, fr, xd, nd, 0x10d8a9cu);
    }
    else
    {
        n25 = at<int32_t>(fr + 812);
        vu.hset(2, q2.hi);
        n24 = slot::ClipCollisionFinderCallBack(fr + 64, fr + 384, fr + 432, n25, g::a_010dc808, fr + 400, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10d8a7cu);
    }
    if (n24 == 0)
    {
        if (g::a_010dc808 == 0)
        {
            n26 = at<int32_t>(fr + 812);
            n27 = slot::ClipCollisionFinder(fr + 64, fr + 384, fr + 416, n26, fr, xd, nd, 0x10d8ae4u);
        }
        else
            n27 = slot::ClipCollisionFinderCallBack(fr + 64, fr + 384, fr + 416, at<int32_t>(fr + 812), g::a_010dc808, fr + 400, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10d8ac8u);
        if (n27 == 0)
        {
            n28 = 0;
            goto L_10d8b60;
        }
    }
    n29 = slot::GetGeometryPointerCollisionDB(fr + 64, xd, nd, 0x10d8af4u);
    x157 = at<float>(fr + 132);
    x158 = at<float>(fr + 136);
    x159 = at<float>(fr + 140);
    p20 = fr + 384;
    x160 = at<float>(p20 + 4);
    x161 = at<float>(p20 + 8);
    at<float>(fr + 496) = vusub(fin(at<float>(fr + 128)), fin(at<float>(p20)));
    at<float>(fr + 500) = vusub(fin(x157), fin(x160));
    at<float>(fr + 504) = vusub(fin(x158), fin(x161));
    at<float>(fr + 508) = x159;
    p21 = fr + 336;
    x162 = at<float>(p21 + 4);
    x163 = at<float>(p21 + 8);
    x164 = at<float>(p21 + 12);
    x165 = at<float>(fr + 500);
    x166 = at<float>(fr + 504);
    at<float>(fr + 480) = vuadd(fin(at<float>(p21)), fin(at<float>(fr + 496)));
    at<float>(fr + 484) = vuadd(fin(x162), fin(x165));
    at<float>(fr + 488) = vuadd(fin(x163), fin(x166));
    at<float>(fr + 492) = x164;
    slot::GetCollisionDBLastPointOnCurrentPlane(fr + 464, n29, fr + 480, fr, xd, nd, 0x10d8b30u);
    n30 = slot::GetCollisionDBPlane(n29, fr, xd, nd, 0x10d8b38u);
    slot::GetPointDistanceFromPlane(n30, fr + 464, x167, nd, 0x10d8b44u);
    n28 = -0.0009999999f <= fin(x167) ? 1 : 0;
L_10d8b60:;
    n31 = at<int32_t>(fr + 800);
    if (n28 == 0)
    {
        x168 = at<float>(fr + 196);
        if (n21 != 0)
        {
            if (0.099999994f >= fin(x168))
            {
                q3 = at<q128>(p4);
                w2 = q3.lo;
                w3 = q3.hi;
                goto L_10d8bf0;
            }
            p22 = p2 + 48;
            x169 = fin(at<float>(p22));
            x170 = fin(at<float>(p22 + 4));
            x171 = fin(at<float>(p22 + 8));
            x172 = vumul(x170, x170);
            if (!(25.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x169, x169), x172), vumul(x171, x171))) | 0)))))
            {
                q4 = at<q128>(p4);
                w2 = q4.lo;
                w3 = q4.hi;
                goto L_10d8bf0;
            }
            p23 = p2 + 48;
            x173 = at<float>(p23 + 4);
            x174 = at<float>(p23 + 8);
            x175 = at<float>(p23 + 12);
            p24 = p2 + 48;
            at<float>(p24) = vumul(fin(at<float>(p23)), 0.9f);
            at<float>(p24 + 4) = vumul(fin(x173), 0.9f);
            at<float>(p24 + 8) = vumul(fin(x174), 0.9f);
            at<float>(p24 + 12) = x175;
        }
        q5 = at<q128>(p4);
        w2 = q5.lo;
        w3 = q5.hi;
    }
    else
    {
        slot::charrootdyn_setLandingStatus(n31, fr + 64, x2, fr, xd, nd, 0x10d8b74u);
        q6 = at<q128>(p4);
        w2 = q6.lo;
        w3 = q6.hi;
    }
L_10d8bf0:;
    n32 = at<int32_t>(fr + 804);
    at<q128>(fr + 416) = q128{w2, w3};
    at<float>(fr + 420) = fin(at<float>(fr + 420)) - x140;
    vu.hset(2, w3);
    n33 = slot::CheckUnderVariableXZSurface(fr + 432, p4, fr + 416, n32, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10d8c14u);
    if (n33 != 0)
        at<int8_t>(p2 + 865) = 1;
    q7 = at<q128>(p4);
    x176 = -x139;
    x177 = fin(x176);
    n34 = at<int16_t>(p2 + 880);
    n35 = at<int32_t>(p2 + 3640);
    at<q128>(fr + 512) = q7;
    at<float>(fr + 516) = fin(at<float>(fr + 516)) + x177;
    vu.hset(2, q7.hi);
    n36 = slot::CheckUnderVariableXZSurface(fr + 528, p4, fr + 512, (n34 << 2) + n35, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10d8c58u);
    if (n36 == 0)
        n37 = 0;
    else
    {
        q8 = at<q128>(p4);
        n38 = at<int32_t>(fr + 812);
        at<q128>(fr + 688) = q8;
        at<float>(fr + 692) = fin(at<float>(fr + 692)) + x177;
        vu.hset(2, q8.hi);
        n39 = slot::ClipCollisionFinderCallBack(fr + 608, p4, fr + 688, n38, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10d8c90u);
        x178 = at<float>(fr + 676);
        if (n39 == 0 || fin(at<float>(fr + 596)) >= fin(x178))
        {
            at<q128>(fr + 496) = at<q128>(fr + 592);
            n37 = 1;
        }
        else
            n37 = 0;
    }
    q9 = at<q128>(fr + 496);
    if (n37 == 0)
        w4 = q9.hi;
    else
    {
        n40 = at<int32_t>(fr + 812);
        at<q128>(fr + 784) = q9;
        at<float>(fr + 788) = fin(at<float>(fr + 788)) + (x177 + x177);
        vu.hset(2, q9.hi);
        n41 = slot::ClipCollisionFinderCallBack(fr + 704, fr + 496, fr + 784, n40, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10d8cf8u);
        w4 = vu.hget(2);
        x179 = at<float>(fr + 500);
        if (n41 == 0)
        {
            x180 = fin(-x176);
            x181 = x180 + x180;
        }
        else
            x181 = fin(x179) - fin(at<float>(fr + 772));
        at<float>(p2 + 4292) = x181;
        at<int8_t>(p2 + 866) = 1;
        at<float>(p2 + 4296) = at<float>(fr + 500);
        at<float>(p2 + 4300) = fin(at<float>(fr + 500)) - (fin(at<float>(p4 + 4)) + x177);
    }
    vu.hset(2, w4);
    slot::GetCharaVCollisionStatus(p2, fr, xd, nd, 0x10d8d48u);
    n42 = slot::charrootdyn_getChainStatus(at<int32_t>(fr + 800), fr, xd, nd, 0x10d8d50u);
    w5 = vu.hget(2);
    x182 = at<float>(p4 + 4);
    if (fin(at<float>(p2 + 4276)) >= fin(x182))
    {
        w6 = sx64(n42);
        vu.hset(2, w5);
        r_f0 = x182;
        return w6;
    }
    q10 = at<q128>(p4);
    at<q128>(p2 + 4272) = q10;
    w5 = q10.hi;
    w6 = q10.lo;
    vu.hset(2, w5);
    r_f0 = x182;
    return w6;
}

// edgepoint (0x10e2d28)
int32_t edgepoint(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 320;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    at<int32_t>(fr + 196) = n2;
    at<int32_t>(fr + 192) = n1;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e2d74u);
    p2 = at<int32_t>(p1 + 308);
    p3 = at<int32_t>(p1 + 316);
    x3 = at<float>(p1 + 3636);
    n3 = at<int32_t>(p1 + 448);
    p4 = at<int32_t>(p1 + 312);
    slot::charrootdyn_getRegularColFinderPosition(p1 + 1216, p1, p3, p2, fr, xd, nd, 0x10e2da8u);
    slot::charrootdyn_getCollisionDB(p1 + 3616, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), at<int32_t>(fr + 192), p1 + 1216, p1 + 1232, n3, x3, fr, xd, nd, 0x10e2dd4u);
    slot::charrootdyn_getInterpVector(p1 + 1744, at<int32_t>(fr + 196), p1 + 1744, x1, xd, nd, 0x10e2decu);
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, p1 + 1744, fr, xd, nd, 0x10e2e04u);
    x4 = fin(at<float>(p1 + 3584));
    x5 = fin(at<float>(p1 + 3588));
    x6 = fin(at<float>(p1 + 3592));
    x7 = at<float>(p1 + 3596);
    x8 = fin(x7);
    x9 = vuadd(0.0f, 1.0f);
    x10 = vuadd(0.0f, 1.0f);
    x11 = vuadd(0.0f, 1.0f);
    x12 = fin(at<float>(p3 + 12));
    x13 = vumul(fin(at<float>(p3 + 4)), x11);
    x14 = vumul(fin(at<float>(p3 + 8)), x9);
    x15 = vumul(fin(at<float>(p3)), x10);
    x16 = vuadd(x13, vumul(0.0f, 0.0f));
    x17 = vuadd(x14, vumul(0.0f, 0.0f));
    x18 = vuadd(x15, vumul(0.0f, 0.0f));
    x19 = vuadd(x13, vumul(x16, x9));
    x20 = vuadd(x14, vumul(x17, x10));
    x21 = vuadd(x15, vumul(x18, x11));
    x22 = vumul(x16, x19);
    x23 = vumul(x17, x20);
    x24 = vumul(x18, x21);
    x25 = vumul(x17, x21);
    x26 = vumul(x18, x19);
    x27 = vumul(x16, x20);
    x28 = vuadd(vuadd(vuadd(vumul(vusub(x26, vumul(x20, x12)), x4), vumul(vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10))), x5)), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f)), x6)), vumul(0.0f, x8));
    x29 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f)), x4), vumul(vusub(x27, vumul(x21, x12)), x5)), vumul(vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11))), x6)), vumul(0.0f, x8));
    x30 = vuadd(vuadd(vuadd(vumul(0.0f, x4), vumul(0.0f, x5)), vumul(0.0f, x6)), vumul(1.0f, x8));
    at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9))), x4), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f)), x5)), vumul(vusub(x25, vumul(x19, x12)), x6)), vumul(0.0f, x8));
    at<float>(fr + 180) = x28;
    at<float>(fr + 184) = x29;
    at<float>(fr + 188) = x30;
    x31 = at<float>(p4 + 4);
    x32 = at<float>(p4 + 8);
    x33 = at<float>(p4 + 12);
    x34 = at<float>(fr + 180);
    x35 = at<float>(fr + 184);
    at<float>(fr + 144) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 176)));
    at<float>(fr + 148) = vuadd(fin(x31), fin(x34));
    at<float>(fr + 152) = vuadd(fin(x32), fin(x35));
    at<float>(fr + 156) = x33;
    x36 = at<float>(p2 + 4);
    x37 = at<float>(p2 + 8);
    x38 = at<float>(p2 + 12);
    x39 = at<float>(fr + 180);
    x40 = at<float>(fr + 184);
    at<float>(fr + 160) = vuadd(fin(at<float>(p2)), fin(at<float>(fr + 176)));
    at<float>(fr + 164) = vuadd(fin(x36), fin(x39));
    at<float>(fr + 168) = vuadd(fin(x37), fin(x40));
    at<float>(fr + 172) = x38;
    x41 = at<float>(p1 + 3596);
    vu.set(35, x7);
    vu.set(41, x28);
    vu.set(42, x29);
    vu.set(43, x30);
    n4 = slot::charrootdyn_slidecollision(fr, fr + 144, fr + 160, g::a_001e0f90, p1 + 3616, 0, n3, x41, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e2ee0u);
    if (n4 == 0)
        n5 = at<int32_t>(p1 + 316);
    else
    {
        slot::charrootdyn_setkeepcolhitstatus(p1, fr + 32, fr, fr + 48, fr + 64, at<float>(p1 + 996), fr, xd, nd, 0x10e2f00u);
        x42 = at<float>(fr + 20);
        x43 = at<float>(fr + 24);
        x44 = at<float>(fr + 28);
        x45 = at<float>(fr + 180);
        x46 = at<float>(fr + 184);
        at<float>(p4) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr + 176)));
        at<float>(p4 + 4) = vusub(fin(x42), fin(x45));
        at<float>(p4 + 8) = vusub(fin(x43), fin(x46));
        at<float>(p4 + 12) = x44;
        x47 = at<float>(fr + 4);
        x48 = at<float>(fr + 8);
        x49 = at<float>(fr + 12);
        x50 = at<float>(fr + 180);
        x51 = at<float>(fr + 184);
        at<float>(p2) = vusub(fin(at<float>(fr)), fin(at<float>(fr + 176)));
        at<float>(p2 + 4) = vusub(fin(x47), fin(x50));
        at<float>(p2 + 8) = vusub(fin(x48), fin(x51));
        at<float>(p2 + 12) = x49;
        if (at<int32_t>(p1 + 292) == 0)
            n5 = at<int32_t>(p1 + 316);
        else
        {
            n6 = slot::GetGeometryPointerCollisionDB(p1 + 192, xd, nd, 0x10e2f38u);
            p5 = slot::GetLayoutClass(at<int32_t>(n6), fr, xd, nd, 0x10e2f40u);
            if (at<int32_t>(at<int32_t>(p5 + 372) + 32) < at<int32_t>(fr + 128))
            {
                slot::ForceUnparentLayoutObj(at<int32_t>(fr + 192), fr, xd, nd, 0x10e2f60u);
                goto L_10e30f4;
            }
            n5 = at<int32_t>(p1 + 316);
        }
    }
    slot::charrootdyn_getLocalOffsetFromParentGP(p1 + 1744, n5, at<int32_t>(p1 + 308), p1 + 192, fr, xd, nd, 0x10e2f7cu);
    if (at<int32_t>(p1 + 292) != 0)
    {
        n7 = slot::manager_sub_010E2A48(p1, fr, fr, xd, nd, 0x10e2f90u);
        if (n7 == 0)
            goto L_10e30f8;
        slot::charrootdyn_getGPPlaneInfoWithVPlane(p1, p1 + 192, fr, fr, xd, nd, 0x10e2fa8u);
        slot::GetGeometryPointerPosition(fr + 16, p1 + 192, fr, xd, nd, 0x10e2fbcu);
        n8 = slot::charrootdyn_detectCharClimbableWall(p1 + 1520, p1 + 192, 1, fr + 16, p2, p1 + 3616, 1e+02f, x3, 0.5f, 0.0f, fr, xd, nd, 0x10e2ff0u);
        if (n8 != 0 && at<int32_t>(p1 + 1648) != 0)
        {
            n9 = slot::GetCollisionDBPlane(p1 + 1652, fr, xd, nd, 0x10e3010u);
            p6 = fr;
            x52 = at<float>(p6);
            x53 = at<float>(n9);
            x54 = vuadd(0.0f, 1.0f);
            x55 = vumul(fin(at<float>(p6 + 4)), fin(at<float>(n9 + 4)));
            x56 = vumul(fin(at<float>(p6 + 8)), fin(at<float>(n9 + 8)));
            vu.hset(2, (uint64_t)(uint32_t)asint(x56) | sx64(asint(at<float>(n9 + 12))) << 32);
            slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x52), fin(x53))), vumul(x54, x55)), vumul(x54, x56))) | 0)), fr, x57, nd, 0x10e3040u);
            at<float>(p1 + 1660) = fin(x57) * 57.295776f;
            n10 = slot::GetCollisionDBAttributeAdr(p1 + 1652, fr, xd, nd, 0x10e305cu);
            at<uint64_t>(p1 + 1664) = at<uint64_t>(n10);
            n11 = slot::GetGeometryPointerCollisionDB(p1 + 192, xd, nd, 0x10e306cu);
            slot::GetCollisionDBSurfBoundary(fr + 32, n11, fr, xd, nd, 0x10e307cu);
            slot::GetPlaneFittingPoint(fr + 32, fr, fr + 32, fr, xd, nd, 0x10e308cu);
            slot::GetPointDistanceFromPlane(n9, fr + 32, x58, nd, 0x10e3098u);
            if (0.0f > fin(x58))
                x59 = at<float>(p1 + 1660);
            else
            {
                at<float>(p1 + 1660) = 6.283185f - fin(at<float>(p1 + 1660));
                x59 = at<float>(p1 + 1660);
            }
            at<float>(p1 + 1660) = -(fin(x59) - 9e+01f);
        }
        slot::charrootdyn_getParentedEdgeInfo(p1, fr, fr, xd, nd, 0x10e30e0u);
        goto L_10e30fc;
    }
L_10e30f4:;
    at<int8_t>(p1 + 1329) = 1;
L_10e30f8:;
    at<int8_t>(p1 + 863) = 1;
L_10e30fc:;
    n12 = slot::charrootdyn_checkZplane(fr, p1, 0.0f, fr, xd, nd, 0x10e3110u);
    if (n12 != 0)
        slot::charrootdyn_setHColFindStatus(p1, fr, 0.0f, fr, xd, nd, 0x10e3124u);
    n13 = slot::charrootdyn_getLandingSurface(fr, p1 + 3616, p4, p2, slot::reg(10), slot::reg(11), fin(-at<float>(at<int32_t>(fr + 196) + 8)) - fin(at<float>(p1 + 996)), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e314cu);
    if (n13 != 0)
        slot::charrootdyn_setHColFindStatus(p1, fr, 0.0f, fr, xd, nd, 0x10e3160u);
    if ((at<uint8_t>(at<int32_t>(p1 + 448) + 107) & 1) != 0)
        slot::charrootdyn_getWaterStatus(p1, fr, p1 + 3616, p2, slot::reg(9), slot::reg(10), slot::reg(11), -at<float>(p1 + 988), fr, xd, nd, 0x10e319cu);
    n14 = slot::charrootdyn_getvelocity(p1 + 48, p2, p4, x2, fr, x60, nd, 0x10e31b0u);
    r_f0 = x60;
    return n14;
}

// edgexz (0x10e3b28)
int32_t edgexz(int32_t n1, gptr<S4240> p1, int32_t n2, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 352;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n5{}, n11{}, n12{};
    q128 q1{}, q2{}, q3{};
    x4 = fin(x2);
    at<int32_t>(fr + 224) = n2;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10e3b80u);
    n3 = at<int32_t>(p2 + 292);
    p3 = at<int32_t>(p2 + 308);
    p4 = at<int32_t>(p2 + 316);
    x5 = at<float>(p2 + 3636);
    at<int32_t>(fr + 228) = at<int32_t>(p2 + 448);
    n4 = at<int32_t>(p2 + 312);
    if (n3 != 0)
    {
        slot::charrootdyn_updateCharacterClassParentGeometry(p2, g::a_001e0fd0, p2 + 1744, fr, xd, nd, 0x10e3bc4u);
        q1 = p1->q_0000;
        at<q128>(fr + 16) = q1;
        at<int32_t>(fr + 16) = 0;
        vu.hset(3, q1.hi);
        slot::charrootdyn_getInterpVector(fr, fr + 16, p2 + 1744, x1, xd, nd, 0x10e3be8u);
        slot::charrootdyn_getRegularColFinderPosition(p2 + 1216, p2, p4, p3, fr, xd, nd, 0x10e3bfcu);
        slot::charrootdyn_getCollisionDB(p2 + 3616, at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), n1, p2 + 1216, p2 + 1232, at<int32_t>(fr + 228), x5, fr, xd, nd, 0x10e3c28u);
        q2 = g::q_001e0f90;
        x6 = at<float>(at<int32_t>(fr + 224));
        at<q128>(fr + 48) = q2;
        at<float>(fr + 48) = x6;
        q3 = at<q128>(fr + 48);
        at<q128>(p2 + 1776) = q3;
        x7 = fin(at<float>(p2 + 1776));
        x8 = fin(at<float>(p2 + 1780));
        x9 = fin(at<float>(p2 + 1784));
        x10 = fin(at<float>(p2 + 1788));
        x11 = vuadd(0.0f, 1.0f);
        x12 = vuadd(0.0f, 1.0f);
        x13 = vuadd(0.0f, 1.0f);
        x14 = fin(at<float>(p4 + 12));
        x15 = vumul(fin(at<float>(p4 + 4)), x13);
        x16 = vumul(fin(at<float>(p4 + 8)), x11);
        x17 = vumul(fin(at<float>(p4)), x12);
        x18 = vuadd(x15, vumul(0.0f, 0.0f));
        x19 = vuadd(x16, vumul(0.0f, 0.0f));
        x20 = vuadd(x17, vumul(0.0f, 0.0f));
        x21 = vuadd(x15, vumul(x18, x11));
        x22 = vuadd(x16, vumul(x19, x12));
        x23 = vuadd(x17, vumul(x20, x13));
        x24 = vumul(x18, x21);
        x25 = vumul(x19, x22);
        x26 = vumul(x20, x23);
        x27 = vumul(x19, x23);
        x28 = vumul(x20, x21);
        x29 = vumul(x18, x22);
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11))), x7), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f)), x8)), vumul(vusub(x27, vumul(x21, x14)), x9)), vumul(0.0f, x10));
        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x28, vumul(x22, x14)), x7), vumul(vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12))), x8)), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f)), x9)), vumul(0.0f, x10));
        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f)), x7), vumul(vusub(x29, vumul(x23, x14)), x8)), vumul(vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13))), x9)), vumul(0.0f, x10));
        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x7), vumul(0.0f, x8)), vumul(0.0f, x9)), vumul(1.0f, x10));
        x30 = at<float>(fr + 36);
        x31 = at<float>(fr + 40);
        x32 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x4);
        at<float>(fr + 36) = vumul(fin(x30), x4);
        at<float>(fr + 40) = vumul(fin(x31), x4);
        at<float>(fr + 44) = vumul(fin(x32), x4);
        x33 = at<float>(p3 + 4);
        x34 = at<float>(p3 + 8);
        x35 = at<float>(p3 + 12);
        x36 = at<float>(fr + 36);
        x37 = at<float>(fr + 40);
        at<float>(p3) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 32)));
        at<float>(p3 + 4) = vuadd(fin(x33), fin(x36));
        at<float>(p3 + 8) = vuadd(fin(x34), fin(x37));
        at<float>(p3 + 12) = x35;
        vu.hset(2, q3.hi);
        vu.hset(3, q2.hi);
        n6 = slot::manager_sub_010E35B8(n1, fr, fr, xd, nd, 0x10e3d04u);
        if (n6 == 0)
            at<int8_t>(p2 + 863) = 1;
        x38 = fin(at<float>(p2 + 3584));
        x39 = fin(at<float>(p2 + 3588));
        x40 = fin(at<float>(p2 + 3592));
        x41 = at<float>(p2 + 3596);
        x42 = fin(x41);
        x43 = vuadd(0.0f, 1.0f);
        x44 = vuadd(0.0f, 1.0f);
        x45 = vuadd(0.0f, 1.0f);
        x46 = fin(at<float>(p4 + 12));
        x47 = vumul(fin(at<float>(p4 + 4)), x45);
        x48 = vumul(fin(at<float>(p4 + 8)), x43);
        x49 = vumul(fin(at<float>(p4)), x44);
        x50 = vuadd(x47, vumul(0.0f, 0.0f));
        x51 = vuadd(x48, vumul(0.0f, 0.0f));
        x52 = vuadd(x49, vumul(0.0f, 0.0f));
        x53 = vuadd(x47, vumul(x50, x43));
        x54 = vuadd(x48, vumul(x51, x44));
        x55 = vuadd(x49, vumul(x52, x45));
        x56 = vumul(x50, x53);
        x57 = vumul(x51, x54);
        x58 = vumul(x52, x55);
        x59 = vumul(x51, x55);
        x60 = vumul(x52, x53);
        x61 = vumul(x50, x54);
        x62 = vuadd(vuadd(vuadd(vumul(vusub(x60, vumul(x54, x46)), x38), vumul(vusub(x44, vuadd(vumul(x58, x43), vumul(x57, x44))), x39)), vumul(vuadd(vumul(vuadd(x61, vumul(x55, x46)), x43), vumul(0.0f, 0.0f)), x40)), vumul(0.0f, x42));
        x63 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x59, vumul(x53, x46)), x44), vumul(0.0f, 0.0f)), x38), vumul(vusub(x61, vumul(x55, x46)), x39)), vumul(vusub(x45, vuadd(vumul(x56, x44), vumul(x58, x45))), x40)), vumul(0.0f, x42));
        x64 = vuadd(vuadd(vuadd(vumul(0.0f, x38), vumul(0.0f, x39)), vumul(0.0f, x40)), vumul(1.0f, x42));
        p5 = fr + 208;
        at<float>(p5) = vuadd(vuadd(vuadd(vumul(vusub(x43, vuadd(vumul(x57, x45), vumul(x56, x43))), x38), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x46)), x45), vumul(0.0f, 0.0f)), x39)), vumul(vusub(x59, vumul(x53, x46)), x40)), vumul(0.0f, x42));
        at<float>(p5 + 4) = x62;
        at<float>(p5 + 8) = x63;
        at<float>(p5 + 12) = x64;
        x65 = at<float>(n4 + 4);
        x66 = at<float>(n4 + 8);
        x67 = at<float>(n4 + 12);
        x68 = at<float>(fr + 212);
        x69 = at<float>(fr + 216);
        p6 = fr + 32;
        at<float>(p6) = vuadd(fin(at<float>(n4)), fin(at<float>(fr + 208)));
        at<float>(p6 + 4) = vuadd(fin(x65), fin(x68));
        at<float>(p6 + 8) = vuadd(fin(x66), fin(x69));
        at<float>(p6 + 12) = x67;
        x70 = at<float>(p3 + 4);
        x71 = at<float>(p3 + 8);
        x72 = at<float>(p3 + 12);
        x73 = at<float>(fr + 212);
        x74 = at<float>(fr + 216);
        at<float>(fr + 48) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 208)));
        at<float>(fr + 52) = vuadd(fin(x70), fin(x73));
        at<float>(fr + 56) = vuadd(fin(x71), fin(x74));
        at<float>(fr + 60) = x72;
        x75 = at<float>(p2 + 3596);
        n7 = at<int32_t>(fr + 228);
        vu.set(35, x41);
        vu.set(41, x62);
        vu.set(42, x63);
        vu.set(43, x64);
        n8 = slot::charrootdyn_slidecollision(fr + 64, fr + 32, fr + 48, g::a_001e0f90, p2 + 3616, 0, n7, x75, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e3decu);
        if (n8 == 0)
            n9 = at<int32_t>(p2 + 316);
        else
        {
            slot::charrootdyn_setkeepcolhitstatus(p2, fr + 96, fr + 64, fr + 112, fr + 128, at<float>(p2 + 996), fr, xd, nd, 0x10e3e0cu);
            x76 = at<float>(fr + 84);
            x77 = at<float>(fr + 88);
            x78 = at<float>(fr + 92);
            x79 = at<float>(fr + 212);
            x80 = at<float>(fr + 216);
            at<float>(n4) = vusub(fin(at<float>(fr + 80)), fin(at<float>(fr + 208)));
            at<float>(n4 + 4) = vusub(fin(x76), fin(x79));
            at<float>(n4 + 8) = vusub(fin(x77), fin(x80));
            at<float>(n4 + 12) = x78;
            x81 = at<float>(fr + 68);
            x82 = at<float>(fr + 72);
            x83 = at<float>(fr + 76);
            x84 = at<float>(fr + 212);
            x85 = at<float>(fr + 216);
            at<float>(p3) = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 208)));
            at<float>(p3 + 4) = vusub(fin(x81), fin(x84));
            at<float>(p3 + 8) = vusub(fin(x82), fin(x85));
            at<float>(p3 + 12) = x83;
            n10 = slot::GetGeometryPointerCollisionDB(p2 + 192, xd, nd, 0x10e3e3cu);
            p7 = slot::GetLayoutClass(at<int32_t>(n10), fr, xd, nd, 0x10e3e44u);
            if (at<int32_t>(at<int32_t>(p7 + 372) + 32) < at<int32_t>(fr + 192))
            {
                slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x10e3e64u);
                n5 = fr + 64;
                goto L_10e3e98;
            }
            n9 = at<int32_t>(p2 + 316);
        }
        slot::charrootdyn_getLocalOffsetFromParentGP(p2 + 1744, n9, at<int32_t>(p2 + 308), p2 + 192, fr, xd, nd, 0x10e3e88u);
        n5 = fr + 64;
        goto L_10e3ea0;
    }
    n5 = fr + 64;
L_10e3e98:;
    at<int8_t>(p2 + 1329) = 1;
    at<int8_t>(p2 + 863) = 1;
L_10e3ea0:;
    n11 = slot::charrootdyn_checkIYplane4D(n5, p2, slot::reg(10), slot::reg(11), 0.0f, 0.0f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e3eb8u);
    if (n11 != 0)
        slot::charrootdyn_setHColFindStatus(p2, n5, 0.0f, fr, xd, nd, 0x10e3eccu);
    if ((at<uint8_t>(at<int32_t>(p2 + 448) + 107) & 1) != 0)
        slot::charrootdyn_getWaterStatus(p2, n5, p2 + 3616, p3, slot::reg(9), slot::reg(10), slot::reg(11), -at<float>(p2 + 988), fr, xd, nd, 0x10e3f08u);
    n12 = slot::charrootdyn_getvelocity(p2 + 48, p3, n4, x3, fr, x86, nd, 0x10e3f1cu);
    r_f0 = x86;
    return n12;
}

// parentpointxzfit (0x10e48b8)
int32_t parentpointxzfit(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 320;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    at<int32_t>(fr + 192) = n2;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e4904u);
    p2 = at<int32_t>(p1 + 308);
    p3 = at<int32_t>(p1 + 316);
    x3 = at<float>(p1 + 3636);
    at<int32_t>(fr + 196) = at<int32_t>(p1 + 448);
    p4 = at<int32_t>(p1 + 312);
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, p1 + 1744, fr, xd, nd, 0x10e4944u);
    slot::charrootdyn_getRegularColFinderPosition(p1 + 1216, p1, p3, p2, fr, xd, nd, 0x10e4958u);
    slot::charrootdyn_getCollisionDB(p1 + 3616, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), n1, p1 + 1216, p1 + 1232, at<int32_t>(fr + 196), x3, fr, xd, nd, 0x10e4984u);
    n3 = at<int32_t>(fr + 192);
    if (at<int32_t>(p1 + 292) != 0)
    {
        slot::charrootdyn_getInterpVector(p1 + 1744, n3, p1 + 1744, x1, xd, nd, 0x10e49a0u);
        slot::charrootdyn_getInterpPoint(p1 + 2864, g::a_001e0fd0, p1 + 2864, x1, xd, nd, 0x10e49b8u);
        slot::charrootdyn_restoreposition(p2, n1, at<int32_t>(p1 + 316), p2, p1 + 1792, 0, fr, xd, nd, 0x10e49d4u);
        slot::charrootdyn_parentpointxzfitstab(p1, at<int32_t>(p1 + 448), 0, fr, xd, nd, 0x10e49e4u);
        x4 = fin(at<float>(p1 + 3584));
        x5 = fin(at<float>(p1 + 3588));
        x6 = fin(at<float>(p1 + 3592));
        x7 = at<float>(p1 + 3596);
        x8 = fin(x7);
        x9 = vuadd(0.0f, 1.0f);
        x10 = vuadd(0.0f, 1.0f);
        x11 = vuadd(0.0f, 1.0f);
        x12 = fin(at<float>(p3 + 12));
        x13 = vumul(fin(at<float>(p3 + 4)), x11);
        x14 = vumul(fin(at<float>(p3 + 8)), x9);
        x15 = vumul(fin(at<float>(p3)), x10);
        x16 = vuadd(x13, vumul(0.0f, 0.0f));
        x17 = vuadd(x14, vumul(0.0f, 0.0f));
        x18 = vuadd(x15, vumul(0.0f, 0.0f));
        x19 = vuadd(x13, vumul(x16, x9));
        x20 = vuadd(x14, vumul(x17, x10));
        x21 = vuadd(x15, vumul(x18, x11));
        x22 = vumul(x16, x19);
        x23 = vumul(x17, x20);
        x24 = vumul(x18, x21);
        x25 = vumul(x17, x21);
        x26 = vumul(x18, x19);
        x27 = vumul(x16, x20);
        x28 = vuadd(vuadd(vuadd(vumul(vusub(x26, vumul(x20, x12)), x4), vumul(vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10))), x5)), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f)), x6)), vumul(0.0f, x8));
        x29 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f)), x4), vumul(vusub(x27, vumul(x21, x12)), x5)), vumul(vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11))), x6)), vumul(0.0f, x8));
        x30 = vuadd(vuadd(vuadd(vumul(0.0f, x4), vumul(0.0f, x5)), vumul(0.0f, x6)), vumul(1.0f, x8));
        at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9))), x4), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f)), x5)), vumul(vusub(x25, vumul(x19, x12)), x6)), vumul(0.0f, x8));
        at<float>(fr + 180) = x28;
        at<float>(fr + 184) = x29;
        at<float>(fr + 188) = x30;
        x31 = at<float>(p4 + 4);
        x32 = at<float>(p4 + 8);
        x33 = at<float>(p4 + 12);
        x34 = at<float>(fr + 180);
        x35 = at<float>(fr + 184);
        at<float>(fr + 144) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 176)));
        at<float>(fr + 148) = vuadd(fin(x31), fin(x34));
        at<float>(fr + 152) = vuadd(fin(x32), fin(x35));
        at<float>(fr + 156) = x33;
        x36 = at<float>(p2 + 4);
        x37 = at<float>(p2 + 8);
        x38 = at<float>(p2 + 12);
        x39 = at<float>(fr + 180);
        x40 = at<float>(fr + 184);
        at<float>(fr + 160) = vuadd(fin(at<float>(p2)), fin(at<float>(fr + 176)));
        at<float>(fr + 164) = vuadd(fin(x36), fin(x39));
        at<float>(fr + 168) = vuadd(fin(x37), fin(x40));
        at<float>(fr + 172) = x38;
        x41 = at<float>(p1 + 3596);
        n4 = at<int32_t>(fr + 196);
        vu.set(35, x7);
        vu.set(41, x28);
        vu.set(42, x29);
        vu.set(43, x30);
        n5 = slot::charrootdyn_slidecollision(fr, fr + 144, fr + 160, g::a_001e0f90, p1 + 3616, 0, n4, x41, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e4abcu);
        if (n5 != 0)
        {
            slot::charrootdyn_setkeepcolhitstatus(p1, fr + 32, fr, fr + 48, fr + 64, at<float>(p1 + 996), fr, xd, nd, 0x10e4adcu);
            x42 = at<float>(fr + 20);
            x43 = at<float>(fr + 24);
            x44 = at<float>(fr + 28);
            x45 = at<float>(fr + 180);
            x46 = at<float>(fr + 184);
            at<float>(p4) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr + 176)));
            at<float>(p4 + 4) = vusub(fin(x42), fin(x45));
            at<float>(p4 + 8) = vusub(fin(x43), fin(x46));
            at<float>(p4 + 12) = x44;
            x47 = at<float>(fr + 4);
            x48 = at<float>(fr + 8);
            x49 = at<float>(fr + 12);
            x50 = at<float>(fr + 180);
            x51 = at<float>(fr + 184);
            at<float>(p2) = vusub(fin(at<float>(fr)), fin(at<float>(fr + 176)));
            at<float>(p2 + 4) = vusub(fin(x47), fin(x50));
            at<float>(p2 + 8) = vusub(fin(x48), fin(x51));
            at<float>(p2 + 12) = x49;
            n6 = slot::GetGeometryPointerCollisionDB(p1 + 192, xd, nd, 0x10e4b08u);
            p5 = slot::GetLayoutClass(at<int32_t>(n6), fr, xd, nd, 0x10e4b10u);
            if (at<int32_t>(at<int32_t>(p5 + 372) + 32) < at<int32_t>(fr + 128))
            {
                slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x10e4b30u);
                at<int8_t>(p1 + 1329) = 1;
                goto L_10e4b48;
            }
        }
        slot::charrootdyn_updateParentPointGPInfo(p1, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e4b48u);
    }
L_10e4b48:;
    n7 = slot::charrootdyn_checkZplane(fr, p1, 0.0f, fr, xd, nd, 0x10e4b5cu);
    if (n7 != 0)
        slot::charrootdyn_setHColFindStatus(p1, fr, 0.0f, fr, xd, nd, 0x10e4b70u);
    n8 = slot::charrootdyn_getLandingSurface(fr, p1 + 3616, p4, p2, slot::reg(10), slot::reg(11), fin(-at<float>(at<int32_t>(fr + 192) + 8)) - fin(at<float>(p1 + 996)), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e4b98u);
    if (n8 != 0)
        slot::charrootdyn_setHColFindStatus(p1, fr, 0.0f, fr, xd, nd, 0x10e4bacu);
    slot::charrootdyn_getWaterStatus(p1, fr, p1 + 3616, p2, slot::reg(9), slot::reg(10), slot::reg(11), -at<float>(p1 + 988), fr, xd, nd, 0x10e4bd8u);
    n9 = slot::charrootdyn_getvelocity(p1 + 48, p2, p4, x2, fr, x52, nd, 0x10e4becu);
    r_f0 = x52;
    return n9;
}

// pendulum (0x10e4fe8)
int32_t pendulum(int32_t n1, gptr<S4268> p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(15));
    float x4 = vu.get(99);
    float x5 = vu.get(104);
    float x6 = vu.get(115);
    const uint32_t fr = sp - 1040;
    float x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{}, x275{}, x276{}, x277{}, x278{}, x279{}, x280{}, x281{}, x282{}, x283{}, x284{}, x285{}, x286{}, x287{}, x288{}, x289{}, x290{}, x291{}, x292{}, x293{}, x294{}, x357{}, x358{}, x359{}, x360{}, x361{}, x362{}, x356{}, x363{}, x364{}, x365{}, x366{}, x367{}, x368{}, x369{}, x370{}, x371{}, x372{}, x373{}, x374{}, x375{}, x376{}, x377{}, x378{}, x379{}, x380{}, x381{}, x382{}, x383{}, x384{}, x385{}, x386{}, x387{}, x388{}, x389{}, x390{}, x391{}, x392{}, x393{}, x394{}, x395{}, x396{}, x397{}, x398{}, x399{}, x400{}, x401{}, x402{}, x403{}, x404{}, x405{}, x406{}, x407{}, x408{}, x409{}, x410{}, x411{}, x412{}, x413{}, x414{}, x415{}, x416{}, x417{}, x418{}, x419{}, x420{}, x421{}, x422{}, x423{}, x424{}, x425{}, x426{}, x427{}, x428{}, x429{}, x295{}, x296{}, x297{}, x298{}, x299{}, x300{}, x301{}, x302{}, x303{}, x304{}, x305{}, x306{}, x307{}, x308{}, x309{}, x310{}, x311{}, x312{}, x313{}, x314{}, x315{}, x316{}, x317{}, x318{}, x319{}, x320{}, x321{}, x322{}, x323{}, x324{}, x325{}, x326{}, x327{}, x328{}, x329{}, x330{}, x331{}, x332{}, x333{}, x334{}, x335{}, x336{}, x337{}, x338{}, x339{}, x340{}, x341{}, x342{}, x343{}, x344{}, x345{}, x346{}, x347{}, x348{}, x349{}, x350{}, x351{}, x352{}, x353{}, x354{}, x355{}, x437{}, x438{}, x439{}, x440{}, x441{}, x442{}, x443{}, x444{}, x445{}, x446{}, x447{}, x448{}, x449{}, x450{}, x451{}, x452{}, x453{}, x454{}, x455{}, x456{}, x457{}, x458{}, x459{}, x460{}, x461{}, x462{}, x463{}, x464{}, x465{}, x466{}, x467{}, x468{}, x469{}, x470{}, x471{}, x472{}, x473{}, x474{}, x475{}, x476{}, x477{}, x478{}, x479{}, x480{}, x481{}, x482{}, x483{}, x484{}, x485{}, x486{}, x487{}, x488{}, x489{}, x490{}, x491{}, x492{}, x493{}, x494{}, x495{}, x496{}, x497{}, x498{}, x499{}, x500{}, x501{}, x502{}, x503{}, x504{}, x505{}, x506{}, x507{}, x508{}, x509{}, x510{}, x511{}, x512{}, x513{}, x514{}, x515{}, x516{}, x517{}, x518{}, x519{}, x520{}, x521{}, x522{}, x523{}, x524{}, x525{}, x526{}, x527{}, x528{}, x529{}, x530{}, x531{}, x532{}, x533{}, x534{}, x535{}, x536{}, x537{}, x538{}, x539{}, x540{}, x541{}, x542{}, x543{}, x544{}, x545{}, x546{}, x547{}, x548{}, x549{}, x550{}, x551{}, x552{}, x553{}, x554{}, x555{}, x556{}, x557{}, x558{}, x559{}, x560{}, x561{}, x562{}, x563{}, x564{}, x565{}, x566{}, x567{}, x568{}, x569{}, x570{}, x571{}, x572{}, x573{}, x574{}, x575{}, x576{}, x577{}, x578{}, x579{}, x580{}, x581{}, x582{}, x583{}, x584{}, x585{}, x586{}, x587{}, x588{}, x589{}, x590{}, x591{}, x592{}, x593{}, x594{}, x595{}, x596{}, x597{}, x598{}, x599{}, x600{}, x601{}, x602{}, x603{}, x604{}, x605{}, x606{}, x607{}, x608{}, x609{}, x610{}, x611{}, x612{}, x613{}, x614{}, x615{}, x616{}, x617{}, x618{}, x619{}, x620{}, x621{}, x622{}, x623{}, x624{}, x625{}, x626{}, x627{}, x628{}, x629{}, x630{}, x631{}, x632{}, x633{}, x634{}, x635{}, x636{}, x637{}, x638{}, x639{}, x640{}, x641{}, x642{}, x643{}, x644{}, x645{}, x646{}, x647{}, x648{}, x649{}, x650{}, x651{}, x652{}, x653{}, x654{}, x655{}, x656{}, x657{}, x658{}, x659{}, x660{}, x661{}, x662{}, x663{}, x664{}, x665{}, x666{}, x430{}, x434{}, x433{}, x431{}, x436{}, x432{}, x435{}, x667{};
    uint32_t nd{}, p2{}, p3{}, n2{}, p4{}, p5{}, p6{}, n9{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{}, p46{}, p47{}, p48{}, p49{}, p53{}, p54{}, p55{}, p56{}, p57{}, p58{}, p59{}, p50{}, p51{}, p52{}, p60{}, p61{}, p62{}, p63{}, p64{}, p65{}, p66{}, p67{}, p68{}, p69{}, p70{}, p71{}, p72{}, p73{}, p74{}, p75{}, p76{}, p77{}, p78{}, p79{}, p80{}, p81{}, p82{}, p83{}, p84{}, p85{}, p86{}, p87{}, p88{}, p89{}, p90{}, p91{}, p92{}, p93{}, p94{}, p95{}, p96{}, p97{}, p98{}, p99{}, p100{}, p101{}, p102{}, p103{}, p104{}, p105{}, p106{}, p107{}, p108{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n39{}, n40{}, n41{}, n42{}, n35{}, n36{}, n37{}, n38{}, n32{}, n33{}, n34{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n44{}, n43{}, n64{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q6{}, q7{}, q8{}, q15{}, q16{}, q17{}, q18{}, q19{}, q20{}, q21{};
    uint64_t w8{}, w9{}, w17{}, w7{}, w11{}, w12{}, w18{}, w19{}, w20{}, w21{}, w10{}, w13{}, w14{}, w15{}, w16{}, w22{}, w23{}, w24{}, w25{};
    bool b1{};
    x7 = fin(x3);
    x8 = fin(x2);
    at<int32_t>(fr + 832) = n1;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10e504cu);
    at<int32_t>(fr + 860) = at<int32_t>(p2 + 448);
    p3 = at<int32_t>(fr + 860);
    at<int32_t>(fr + 836) = at<int32_t>(p2 + 308);
    at<int32_t>(fr + 840) = at<int32_t>(p2 + 316);
    n2 = at<int32_t>(p3 + 12);
    at<int32_t>(fr + 848) = p2 + 3616;
    at<int32_t>(fr + 844) = p2 + 1744;
    n3 = n2 & 0x3ffffu;
    n4 = at<int32_t>(p2 + 312);
    at<int32_t>(fr + 856) = p2 + 1216;
    at<int32_t>(fr + 852) = n4;
    x9 = at<float>(p2 + 3636);
    at<int32_t>(fr + 864) = p2 + 48;
    at<int32_t>(fr + 868) = p2 + 2896;
    at<int32_t>(fr + 872) = p2 + 2912;
    at<int32_t>(fr + 876) = p2 + 2944;
    p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 12 - n3));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n5 = 0;
    at<int32_t>(fr + 880) = n5;
    if (n5 == 0)
        at<int32_t>(fr + 880) = at<int32_t>(p2 + 1032);
    x10 = p1->f32_0004;
    x11 = at<float>(at<int32_t>(fr + 880) + 8);
    if (fin(x11) >= fin(x10))
        x10 = x11;
    x12 = fin(x10);
    x13 = fin(p1->f32_0000);
    x14 = fin(p1->f32_0004);
    x15 = fin(p1->f32_0008);
    x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    at<int8_t>(p2 + 3113) = 0;
    at<int32_t>(fr + 884) = p2 + 2864;
    at<int8_t>(p2 + 3114) = 0;
    at<int8_t>(p2 + 2596) = 0;
    q1 = at<q128>(p2 + 2880);
    at<q128>(p2 + 2864) = q1;
    at<int8_t>(p2 + 3115) = 0;
    p5 = at<int32_t>(fr + 844);
    if (at<int32_t>(p2 + 292) != 0)
    {
        g::f32_0118cad0 = at<float>(p5);
        vu.hset(2, q1.hi);
        slot::GetGeometryPointerPosition(fr + 80, p2 + 192, fr, xd, nd, 0x10e51b4u);
        w8 = vu.hget(2);
        at<int32_t>(fr + 888) = 0;
        tick(8);
        n6 = z2c::charrootdyn_isParentToEdge(p2);
        if (n6 == 0)
        {
            tick(8);
            n7 = z2c::CheckLegalCollisionGP(p2 + 192);
            if (n7 != 0)
            {
                p6 = slot::GetGeometryPointerCollisionDB(p2 + 192, xd, nd, 0x10e5468u);
                at<int32_t>(fr + 16) = at<int32_t>(p6);
                at<int32_t>(fr + 20) = at<int32_t>(p6 + 4);
            }
        }
        else
        {
            n8 = slot::GetCollisionDBPlane(p2 + 192, fr, xd, nd, 0x10e51d0u);
            x17 = vu.get(31);
            n9 = slot::GetCollisionEdgePointerOtherSideDBData(fr + 96, p2 + 192, fr, xd, nd, 0x10e51e8u);
            b1 = n9 == 0;
            n10 = (int32_t)(b1);
            if (!b1)
            {
                n11 = slot::GetCollisionDBPlane(fr + 96, fr, xd, nd, 0x10e5208u);
                x17 = vu.get(31);
                x18 = at<float>(n8 + 4);
                x19 = at<float>(n8 + 8);
                x20 = at<float>(n8 + 12);
                x21 = at<float>(n11 + 4);
                x22 = at<float>(n11 + 8);
                at<float>(fr + 128) = vuadd(fin(at<float>(n8)), fin(at<float>(n11)));
                at<float>(fr + 132) = vuadd(fin(x18), fin(x21));
                at<float>(fr + 136) = vuadd(fin(x19), fin(x22));
                at<float>(fr + 140) = x20;
            }
            else
            {
                q2 = at<q128>(n8);
                at<q128>(fr + 128) = q2;
                w8 = q2.hi;
            }
            x23 = fin(x17);
            vu.hset(2, w8);
            slot::GetCollisionEdgePointerVertexPoint(fr + 112, p2 + 192, fr, xd, nd, 0x10e522cu);
            p7 = at<int32_t>(fr + 116);
            p8 = at<int32_t>(fr + 112);
            x24 = at<float>(p7 + 4);
            x25 = at<float>(p7 + 8);
            x26 = at<float>(p7 + 12);
            x27 = at<float>(p8 + 4);
            x28 = at<float>(p8 + 8);
            at<float>(fr + 144) = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
            at<float>(fr + 148) = vusub(fin(x24), fin(x27));
            at<float>(fr + 152) = vusub(fin(x25), fin(x28));
            at<float>(fr + 156) = x26;
            x29 = fin(at<float>(fr + 144));
            x30 = fin(at<float>(fr + 148));
            x31 = fin(at<float>(fr + 152));
            x32 = fin(at<float>(fr + 128));
            x33 = fin(at<float>(fr + 132));
            x34 = fin(at<float>(fr + 136));
            at<float>(fr + 32) = vusub(vumul(x30, x34), vumul(x33, x31));
            at<float>(fr + 36) = vusub(vumul(x31, x32), vumul(x34, x29));
            at<float>(fr + 40) = vusub(vumul(x29, x33), vumul(x32, x30));
            at<float>(fr + 44) = vusub(x23, x23);
            x35 = fin(at<float>(fr + 32));
            x36 = fin(at<float>(fr + 36));
            x37 = fin(at<float>(fr + 40));
            x38 = at<float>(fr + 44);
            x39 = vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37)));
            x40 = vursqrt(1.0f, x39);
            at<float>(fr + 32) = vumul(x35, x40);
            at<float>(fr + 36) = vumul(x36, x40);
            at<float>(fr + 40) = vumul(x37, x40);
            at<float>(fr + 44) = x38;
            slot::CompletePlaneD(fr + 32, at<int32_t>(fr + 112), xd, nd, 0x10e529cu);
            if (n10 != 0)
                n12 = at<int32_t>(fr + 888);
            else
            {
                n13 = slot::charrootdyn_checkHangableEdgeWall(fr + 96, fr, xd, nd, 0x10e52acu);
                if (n13 != 0)
                    n12 = at<int32_t>(fr + 888);
                else
                {
                    q3 = at<q128>(n8);
                    at<int32_t>(fr + 888) = 1;
                    at<q128>(fr + 64) = q3;
                    x41 = fin(at<float>(fr + 128));
                    x42 = fin(at<float>(fr + 132));
                    x43 = fin(at<float>(fr + 136));
                    x44 = at<float>(fr + 140);
                    x39 = vuadd(vuadd(vumul(1.0f, vumul(x41, x41)), vumul(1.0f, vumul(x42, x42))), vumul(1.0f, vumul(x43, x43)));
                    x45 = vursqrt(1.0f, x39);
                    at<float>(fr + 48) = vumul(x41, x45);
                    at<float>(fr + 52) = vumul(x42, x45);
                    at<float>(fr + 56) = vumul(x43, x45);
                    at<float>(fr + 60) = x44;
                    n14 = at<int32_t>(fr + 112);
                    vu.hset(2, q3.hi);
                    slot::CompletePlaneD(fr + 48, n14, xd, nd, 0x10e52f8u);
                    n12 = at<int32_t>(fr + 888);
                    w8 = q3.hi;
                }
            }
            if (n12 != 0)
                n15 = 0;
            else
            {
                n16 = at<int32_t>(fr + 836);
                vu.hset(2, w8);
                slot::GetPointDistanceFromPlane(fr + 32, n16, x46, nd, 0x10e5310u);
                w8 = vu.hget(2);
                n15 = 0.0f < fin(x46) ? 1 : 0;
            }
            at<int8_t>(p2 + 3114) = n15;
            if (n15 == 0)
            {
                at<int32_t>(fr + 16) = at<int32_t>(p2 + 192);
                n17 = at<int32_t>(p2 + 192 + 4);
            }
            else
            {
                if (n10 != 0)
                {
                    at<int32_t>(fr + 16) = at<int32_t>(p2 + 192);
                    at<int32_t>(fr + 20) = at<int32_t>(p2 + 192 + 4);
                    at<int8_t>(p2 + 3113) = 1;
                    goto L_10e5370;
                }
                n17 = at<int32_t>(fr + 100);
                at<int32_t>(fr + 16) = at<int32_t>(fr + 96);
            }
            at<int32_t>(fr + 20) = n17;
L_10e5370:;
            if (n15 == 0)
            {
                vu.hset(2, w8);
                slot::GetCollisionEdgePointerVertexPoint3(fr + 176, p2 + 192, fr, xd, nd, 0x10e53b0u);
            }
            else
            {
                vu.hset(2, w8);
                slot::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(fr + 240, p2 + 192, fr, xd, nd, 0x10e5384u);
                slot::GetCollisionEdgePointerVertexPoint3(fr + 176, fr + 240, fr, xd, nd, 0x10e5398u);
            }
            p9 = at<int32_t>(fr + 176);
            p10 = at<int32_t>(fr + 180);
            x47 = at<float>(p9 + 4);
            x48 = at<float>(p9 + 8);
            x49 = at<float>(p9 + 12);
            x50 = at<float>(p10 + 4);
            x51 = at<float>(p10 + 8);
            p11 = fr + 192;
            at<float>(p11) = vusub(fin(at<float>(p9)), fin(at<float>(p10)));
            at<float>(p11 + 4) = vusub(fin(x47), fin(x50));
            at<float>(p11 + 8) = vusub(fin(x48), fin(x51));
            at<float>(p11 + 12) = x49;
            p12 = at<int32_t>(fr + 836);
            x52 = at<float>(p12 + 4);
            x53 = at<float>(p12 + 8);
            x54 = at<float>(p12 + 12);
            x55 = at<float>(fr + 84);
            x56 = at<float>(fr + 88);
            at<float>(fr + 208) = vusub(fin(at<float>(p12)), fin(at<float>(fr + 80)));
            at<float>(fr + 212) = vusub(fin(x52), fin(x55));
            at<float>(fr + 216) = vusub(fin(x53), fin(x56));
            at<float>(fr + 220) = x54;
            p13 = fr + 192;
            x57 = fin(at<float>(p13));
            x58 = fin(at<float>(p13 + 4));
            x59 = fin(at<float>(p13 + 8));
            x60 = fin(at<float>(fr + 208));
            x61 = fin(at<float>(fr + 212));
            x62 = fin(at<float>(fr + 216));
            x63 = vusub(x39, x39);
            at<float>(fr + 224) = vusub(vumul(x58, x62), vumul(x61, x59));
            at<float>(fr + 228) = vusub(vumul(x59, x60), vumul(x62, x57));
            at<float>(fr + 232) = vusub(vumul(x57, x61), vumul(x60, x58));
            at<float>(fr + 236) = x63;
            x64 = fin(at<float>(fr + 224));
            x65 = fin(at<float>(fr + 228));
            x66 = fin(at<float>(fr + 232));
            p14 = fr + 192;
            x67 = fin(at<float>(p14));
            x68 = fin(at<float>(p14 + 4));
            x69 = fin(at<float>(p14 + 8));
            at<float>(fr + 160) = vusub(vumul(x65, x69), vumul(x68, x66));
            at<float>(fr + 164) = vusub(vumul(x66, x67), vumul(x69, x64));
            at<float>(fr + 168) = vusub(vumul(x64, x68), vumul(x67, x65));
            at<float>(fr + 172) = vusub(x63, x63);
            slot::CompletePlaneD(fr + 160, fr + 80, xd, nd, 0x10e5428u);
            slot::GetPointDistanceFromPlane(fr + 160, at<int32_t>(fr + 184), x70, nd, 0x10e5434u);
            n18 = fin(x70) < 0.0f ? 1 : 0;
            at<int8_t>(p2 + 3115) = n18;
        }
        p15 = at<int32_t>(p2 + 412);
        x71 = fin(at<float>(at<int32_t>(fr + 880) + 20)) * x8;
        x72 = at<float>(p15 + 116);
        x73 = at<float>(p15 + 120);
        x74 = at<float>(p15 + 124);
        at<float>(fr + 128) = vumul(fin(at<float>(p15 + 112)), x71);
        at<float>(fr + 132) = vumul(fin(x72), x71);
        at<float>(fr + 136) = vumul(fin(x73), x71);
        at<float>(fr + 140) = x74;
        q4 = p1->q_0000;
        at<q128>(fr + 144) = q4;
        at<int32_t>(fr + 144) = 0;
        x75 = fin(at<float>(fr + 144));
        x76 = fin(at<float>(fr + 148));
        x77 = fin(at<float>(fr + 152));
        x78 = at<float>(fr + 156);
        x79 = vuadd(vuadd(vumul(1.0f, vumul(x75, x75)), vumul(1.0f, vumul(x76, x76))), vumul(1.0f, vumul(x77, x77)));
        x80 = vursqrt(1.0f, x79);
        at<float>(fr + 144) = vumul(x75, x80);
        at<float>(fr + 148) = vumul(x76, x80);
        at<float>(fr + 152) = vumul(x77, x80);
        at<float>(fr + 156) = x78;
        vu.hset(2, q4.hi);
        vu.set(31, x79);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 96, g::a_001e1010, fr + 144, g::a_001e0fb0, fr, xd, nd, 0x10e5510u);
        x81 = fin(p1->f32_0000);
        x82 = fin(p1->f32_0004);
        x83 = fin(p1->f32_0008);
        x84 = fin(p1->f32_000c);
        x85 = vuadd(0.0f, 1.0f);
        x86 = vuadd(0.0f, 1.0f);
        x87 = vuadd(0.0f, 1.0f);
        x88 = fin(at<float>(fr + 108));
        x89 = vumul(fin(at<float>(fr + 100)), x87);
        x90 = vumul(fin(at<float>(fr + 104)), x85);
        x91 = vumul(fin(at<float>(fr + 96)), x86);
        x92 = vuadd(x89, vumul(0.0f, 0.0f));
        x93 = vuadd(x90, vumul(0.0f, 0.0f));
        x94 = vuadd(x91, vumul(0.0f, 0.0f));
        x95 = vuadd(x89, vumul(x92, x85));
        x96 = vuadd(x90, vumul(x93, x86));
        x97 = vuadd(x91, vumul(x94, x87));
        x98 = vumul(x92, x95);
        x99 = vumul(x93, x96);
        x100 = vumul(x94, x97);
        x101 = vumul(x93, x97);
        x102 = vumul(x94, x95);
        x103 = vumul(x92, x96);
        at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(vusub(x85, vuadd(vumul(x99, x87), vumul(x98, x85))), x81), vumul(vuadd(vumul(vuadd(x102, vumul(x96, x88)), x87), vumul(0.0f, 0.0f)), x82)), vumul(vusub(x101, vumul(x95, x88)), x83)), vumul(0.0f, x84));
        at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(vusub(x102, vumul(x96, x88)), x81), vumul(vusub(x86, vuadd(vumul(x100, x85), vumul(x99, x86))), x82)), vumul(vuadd(vumul(vuadd(x103, vumul(x97, x88)), x85), vumul(0.0f, 0.0f)), x83)), vumul(0.0f, x84));
        at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x101, vumul(x95, x88)), x86), vumul(0.0f, 0.0f)), x81), vumul(vusub(x103, vumul(x97, x88)), x82)), vumul(vusub(x87, vuadd(vumul(x98, x86), vumul(x100, x87))), x83)), vumul(0.0f, x84));
        at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(0.0f, x81), vumul(0.0f, x82)), vumul(0.0f, x83)), vumul(1.0f, x84));
        at<float>(fr + 124) = 1.0f;
        at<q128>(fr + 176) = q128{0, 0};
        p16 = at<int32_t>(fr + 868);
        x104 = at<float>(p16 + 4);
        x105 = at<float>(p16 + 8);
        x106 = at<float>(p16 + 12);
        p17 = fr + 208;
        at<float>(p17) = vumul(fin(at<float>(p16)), x8);
        at<float>(p17 + 4) = vumul(fin(x104), x8);
        at<float>(p17 + 8) = vumul(fin(x105), x8);
        at<float>(p17 + 12) = x106;
        at<float>(fr + 212) = fin(at<float>(fr + 212)) + x8 * -14.699999f * x8;
        p18 = fr + 208;
        x107 = at<float>(p18 + 4);
        x108 = at<float>(p18 + 8);
        x109 = at<float>(p18 + 12);
        p19 = fr + 208;
        at<float>(p19) = vumul(fin(at<float>(p18)), 0.95f);
        at<float>(p19 + 4) = vumul(fin(x107), 0.95f);
        at<float>(p19 + 8) = vumul(fin(x108), 0.95f);
        at<float>(p19 + 12) = x109;
        p20 = fr + 208;
        x110 = at<float>(p20 + 4);
        x111 = at<float>(p20 + 8);
        x112 = at<float>(p20 + 12);
        x113 = at<float>(fr + 132);
        x114 = at<float>(fr + 136);
        p21 = fr + 208;
        at<float>(p21) = vuadd(fin(at<float>(p20)), fin(at<float>(fr + 128)));
        at<float>(p21 + 4) = vuadd(fin(x110), fin(x113));
        at<float>(p21 + 8) = vuadd(fin(x111), fin(x114));
        at<float>(p21 + 12) = x112;
        n19 = slot::charrootdyn_checkUnderWater(fr + 224, p2 + 2880, at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), at<int32_t>(fr + 848), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), at<float>(p2 + 996), fr, xd, nd, 0x10e563cu);
        w9 = vu.hget(2);
        p22 = at<int32_t>(fr + 880);
        if (n19 != 0)
        {
            x115 = fin(at<float>(p22 + 24));
            p23 = fr + 208;
            x116 = at<float>(p23 + 4);
            x117 = at<float>(p23 + 8);
            x118 = at<float>(p23 + 12);
            p24 = fr + 192;
            at<float>(p24) = vumul(fin(at<float>(p23)), x115);
            at<float>(p24 + 4) = vumul(fin(x116), x115);
            at<float>(p24 + 8) = vumul(fin(x117), x115);
            at<float>(p24 + 12) = x118;
        }
        else
        {
            if (0.0f < fin(at<float>(p2 + 3072)))
            {
                slot::GetGeometryPointerQuatPos(fr + 304, p2 + 3008, fr, xd, nd, 0x10e5670u);
                x119 = fin(at<float>(p2 + 2992));
                x120 = fin(at<float>(p2 + 2996));
                x121 = fin(at<float>(p2 + 3000));
                x122 = fin(at<float>(p2 + 3004));
                x123 = at<float>(fr + 324);
                x124 = at<float>(fr + 328);
                x125 = vuadd(0.0f, 1.0f);
                x126 = vuadd(0.0f, 1.0f);
                x127 = vuadd(0.0f, 1.0f);
                x128 = fin(at<float>(fr + 316));
                x129 = vumul(fin(at<float>(fr + 308)), x127);
                x130 = vumul(fin(at<float>(fr + 312)), x125);
                x131 = vumul(fin(at<float>(fr + 304)), x126);
                x132 = vuadd(x129, vumul(0.0f, 0.0f));
                x133 = vuadd(x130, vumul(0.0f, 0.0f));
                x134 = vuadd(x131, vumul(0.0f, 0.0f));
                x135 = vuadd(x129, vumul(x132, x125));
                x136 = vuadd(x130, vumul(x133, x126));
                x137 = vuadd(x131, vumul(x134, x127));
                x138 = vumul(x132, x135);
                x139 = vumul(x133, x136);
                x140 = vumul(x134, x137);
                x141 = vumul(x133, x137);
                x142 = vumul(x134, x135);
                x143 = vumul(x132, x136);
                at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(vusub(x125, vuadd(vumul(x139, x127), vumul(x138, x125))), x119), vumul(vuadd(vumul(vuadd(x142, vumul(x136, x128)), x127), vumul(0.0f, 0.0f)), x120)), vumul(vusub(x141, vumul(x135, x128)), x121)), vumul(fin(at<float>(fr + 320)), x122));
                at<float>(fr + 244) = vuadd(vuadd(vuadd(vumul(vusub(x142, vumul(x136, x128)), x119), vumul(vusub(x126, vuadd(vumul(x140, x125), vumul(x139, x126))), x120)), vumul(vuadd(vumul(vuadd(x143, vumul(x137, x128)), x125), vumul(0.0f, 0.0f)), x121)), vumul(fin(x123), x122));
                at<float>(fr + 248) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x141, vumul(x135, x128)), x126), vumul(0.0f, 0.0f)), x119), vumul(vusub(x143, vumul(x137, x128)), x120)), vumul(vusub(x127, vuadd(vumul(x138, x126), vumul(x140, x127))), x121)), vumul(fin(x124), x122));
                at<float>(fr + 252) = vuadd(vuadd(vuadd(vumul(0.0f, x119), vumul(0.0f, x120)), vumul(0.0f, x121)), vumul(1.0f, x122));
                vu.set(73, x123);
                vu.set(74, x124);
                vu.set(75, 1.0f);
                n20 = slot::GetGeometryPointerSurfacePlane(p2 + 3008, fr, xd, nd, 0x10e5710u);
                p25 = fr + 208;
                x144 = at<float>(n20 + 12);
                x145 = vuadd(0.0f, 1.0f);
                x146 = vumul(fin(at<float>(p25 + 4)), fin(at<float>(n20 + 4)));
                x147 = vumul(fin(at<float>(p25 + 8)), fin(at<float>(n20 + 8)));
                x148 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p25)), fin(at<float>(n20)))), vumul(x145, x146)), vumul(x145, x147))) | 0)));
                if (0.0f < x148)
                {
                    x149 = at<float>(n20 + 4);
                    x150 = at<float>(n20 + 8);
                    x151 = at<float>(n20 + 12);
                    at<float>(fr + 336) = vumul(fin(at<float>(n20)), x148);
                    at<float>(fr + 340) = vumul(fin(x149), x148);
                    at<float>(fr + 344) = vumul(fin(x150), x148);
                    at<float>(fr + 348) = x151;
                    x152 = at<float>(fr + 244);
                    x153 = at<float>(fr + 248);
                    x154 = at<float>(fr + 252);
                    x155 = at<float>(fr + 340);
                    x156 = at<float>(fr + 344);
                    at<float>(fr + 240) = vuadd(fin(at<float>(fr + 240)), fin(at<float>(fr + 336)));
                    at<float>(fr + 244) = vuadd(fin(x152), fin(x155));
                    at<float>(fr + 248) = vuadd(fin(x153), fin(x156));
                    at<float>(fr + 252) = x154;
                }
                p26 = at<int32_t>(fr + 884);
                x157 = at<float>(fr + 244);
                x158 = at<float>(fr + 248);
                x159 = at<float>(fr + 252);
                x160 = at<float>(p26 + 4);
                x161 = at<float>(p26 + 8);
                p27 = fr + 256;
                at<float>(p27) = vusub(fin(at<float>(fr + 240)), fin(at<float>(p26)));
                at<float>(p27 + 4) = vusub(fin(x157), fin(x160));
                at<float>(p27 + 8) = vusub(fin(x158), fin(x161));
                at<float>(p27 + 12) = x159;
                x162 = fin(at<float>(p2 + 3072));
                p28 = fr + 256;
                x163 = at<float>(p28 + 4);
                x164 = at<float>(p28 + 8);
                x165 = at<float>(p28 + 12);
                p29 = fr + 208;
                x166 = at<float>(p29 + 4);
                x167 = at<float>(p29 + 8);
                x168 = vusub(1.0f, x162);
                p30 = fr + 192;
                at<float>(p30) = vuadd(vumul(fin(at<float>(p28)), x162), vumul(fin(at<float>(p29)), x168));
                at<float>(p30 + 4) = vuadd(vumul(fin(x163), x162), vumul(fin(x166), x168));
                at<float>(p30 + 8) = vuadd(vumul(fin(x164), x162), vumul(fin(x167), x168));
                at<float>(p30 + 12) = x165;
                at<int32_t>(fr + 204) = 0;
                w9 = (uint64_t)(uint32_t)asint(x147) | sx64(asint(x144)) << 32;
                goto L_10e57e0;
            }
            q5 = at<q128>(fr + 208);
            at<q128>(fr + 192) = q5;
            w9 = q5.hi;
        }
        at<int32_t>(fr + 204) = 0;
L_10e57e0:;
        p31 = at<int32_t>(fr + 884);
        x169 = at<float>(p31 + 4);
        x170 = at<float>(p31 + 8);
        x171 = at<float>(p31 + 12);
        p32 = fr + 192;
        x172 = at<float>(p32 + 4);
        x173 = at<float>(p32 + 8);
        p33 = p2 + 2880;
        at<float>(p33) = vuadd(fin(at<float>(p31)), fin(at<float>(p32)));
        at<float>(p33 + 4) = vuadd(fin(x169), fin(x172));
        at<float>(p33 + 8) = vuadd(fin(x170), fin(x173));
        at<float>(p33 + 12) = x171;
        n21 = at<int32_t>(fr + 856);
        n22 = at<int32_t>(fr + 840);
        vu.hset(2, w9);
        slot::charrootdyn_getRegularColFinderPosition(n21, p2, n22, p2 + 2880, fr, xd, nd, 0x10e5810u);
        slot::charrootdyn_getCollisionDB(at<int32_t>(fr + 848), at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), at<int32_t>(fr + 832), at<int32_t>(fr + 856), p2 + 1232, at<int32_t>(fr + 860), x9, fr, xd, nd, 0x10e583cu);
        n23 = slot::GetGeometryPointerSurfacePlane(p2 + 192, fr, xd, nd, 0x10e5844u);
        x174 = at<float>(n23 + 4);
        x175 = at<float>(n23 + 8);
        x176 = at<float>(n23 + 12);
        at<float>(fr + 240) = vumul(fin(at<float>(n23)), 0.01f);
        at<float>(fr + 244) = vumul(fin(x174), 0.01f);
        at<float>(fr + 248) = vumul(fin(x175), 0.01f);
        at<float>(fr + 252) = x176;
        x177 = at<float>(fr + 84);
        x178 = at<float>(fr + 88);
        x179 = at<float>(fr + 92);
        x180 = at<float>(fr + 244);
        x181 = at<float>(fr + 248);
        p34 = fr + 256;
        at<float>(p34) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 240)));
        at<float>(p34 + 4) = vuadd(fin(x177), fin(x180));
        at<float>(p34 + 8) = vuadd(fin(x178), fin(x181));
        at<float>(p34 + 12) = x179;
        n24 = slot::ClipCollisionFinder(fr + 352, fr + 256, p2 + 2880, at<int32_t>(fr + 848), fr, xd, nd, 0x10e5888u);
        x182 = vu.get(31);
        if (n24 != 0)
        {
            p35 = p2 + 2880;
            x183 = at<float>(p35 + 4);
            x184 = at<float>(p35 + 8);
            x185 = at<float>(p35 + 12);
            p36 = fr + 256;
            x186 = at<float>(p36 + 4);
            x187 = at<float>(p36 + 8);
            at<float>(fr + 272) = vusub(fin(at<float>(p35)), fin(at<float>(p36)));
            at<float>(fr + 276) = vusub(fin(x183), fin(x186));
            at<float>(fr + 280) = vusub(fin(x184), fin(x187));
            at<float>(fr + 284) = x185;
            x188 = fin(at<float>(fr + 272));
            x189 = fin(at<float>(fr + 276));
            x190 = fin(at<float>(fr + 280));
            x191 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x188, x188)), vumul(1.0f, vumul(x189, x189))), vumul(1.0f, vumul(x190, x190))));
            x192 = fdiv(0.29999998f, x191);
            x193 = at<float>(fr + 276);
            x194 = at<float>(fr + 280);
            x195 = at<float>(fr + 284);
            at<float>(fr + 272) = vumul(fin(at<float>(fr + 272)), x192);
            at<float>(fr + 276) = vumul(fin(x193), x192);
            at<float>(fr + 280) = vumul(fin(x194), x192);
            at<float>(fr + 284) = x195;
            x196 = at<float>(fr + 84);
            x197 = at<float>(fr + 88);
            x198 = at<float>(fr + 92);
            x199 = at<float>(fr + 276);
            x200 = at<float>(fr + 280);
            at<float>(fr + 288) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 272)));
            at<float>(fr + 292) = vuadd(fin(x196), fin(x199));
            at<float>(fr + 296) = vuadd(fin(x197), fin(x200));
            at<float>(fr + 300) = x198;
            n25 = slot::GetGeometryPointerSurfacePlane(fr + 352, fr, xd, nd, 0x10e5914u);
            slot::GetPlaneFittingPoint(fr + 256, n25, fr + 288, fr, xd, nd, 0x10e5928u);
            x201 = at<float>(n25 + 4);
            x202 = at<float>(n25 + 8);
            x203 = at<float>(n25 + 12);
            at<float>(fr + 240) = vumul(fin(at<float>(n25)), 0.01f);
            at<float>(fr + 244) = vumul(fin(x201), 0.01f);
            at<float>(fr + 248) = vumul(fin(x202), 0.01f);
            at<float>(fr + 252) = x203;
            p37 = fr + 256;
            x204 = at<float>(p37 + 4);
            x205 = at<float>(p37 + 8);
            x206 = at<float>(p37 + 12);
            x207 = at<float>(fr + 244);
            x208 = at<float>(fr + 248);
            p38 = fr + 256;
            at<float>(p38) = vuadd(fin(at<float>(p37)), fin(at<float>(fr + 240)));
            at<float>(p38 + 4) = vuadd(fin(x204), fin(x207));
            at<float>(p38 + 8) = vuadd(fin(x205), fin(x208));
            at<float>(p38 + 12) = x206;
            n26 = slot::ClipCollisionFinder(fr + 352, fr + 256, fr + 288, at<int32_t>(fr + 848), fr, xd, nd, 0x10e5964u);
            x182 = vu.get(31);
            if (n26 != 0)
            {
                x209 = at<float>(fr + 420);
                x210 = at<float>(fr + 424);
                x211 = at<float>(fr + 428);
                x212 = at<float>(fr + 84);
                x213 = at<float>(fr + 88);
                at<float>(fr + 272) = vusub(fin(at<float>(fr + 416)), fin(at<float>(fr + 80)));
                at<float>(fr + 276) = vusub(fin(x209), fin(x212));
                at<float>(fr + 280) = vusub(fin(x210), fin(x213));
                at<float>(fr + 284) = x211;
                x214 = fin(at<float>(fr + 272));
                x215 = fin(at<float>(fr + 276));
                x216 = fin(at<float>(fr + 280));
                x217 = at<float>(fr + 284);
                x182 = vuadd(vuadd(vumul(1.0f, vumul(x214, x214)), vumul(1.0f, vumul(x215, x215))), vumul(1.0f, vumul(x216, x216)));
                x218 = vursqrt(1.0f, x182);
                at<float>(fr + 272) = vumul(x214, x218);
                at<float>(fr + 276) = vumul(x215, x218);
                at<float>(fr + 280) = vumul(x216, x218);
                at<float>(fr + 284) = x217;
                x219 = at<float>(fr + 276);
                x220 = at<float>(fr + 280);
                x221 = at<float>(fr + 284);
                at<float>(fr + 272) = vumul(fin(at<float>(fr + 272)), x191);
                at<float>(fr + 276) = vumul(fin(x219), x191);
                at<float>(fr + 280) = vumul(fin(x220), x191);
                at<float>(fr + 284) = x221;
                x222 = at<float>(fr + 84);
                x223 = at<float>(fr + 88);
                x224 = at<float>(fr + 92);
                x225 = at<float>(fr + 276);
                x226 = at<float>(fr + 280);
                at<float>(fr + 304) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 272)));
                at<float>(fr + 308) = vuadd(fin(x222), fin(x225));
                at<float>(fr + 312) = vuadd(fin(x223), fin(x226));
                at<float>(fr + 316) = x224;
                x227 = at<float>(fr + 308);
                x228 = at<float>(fr + 312);
                x229 = at<float>(fr + 316);
                p39 = p2 + 2880;
                x230 = at<float>(p39 + 4);
                x231 = at<float>(p39 + 8);
                at<float>(fr + 176) = vusub(fin(at<float>(fr + 304)), fin(at<float>(p39)));
                at<float>(fr + 180) = vusub(fin(x227), fin(x230));
                at<float>(fr + 184) = vusub(fin(x228), fin(x231));
                at<float>(fr + 188) = x229;
                x232 = at<float>(fr + 180);
                x233 = at<float>(fr + 184);
                x234 = at<float>(fr + 188);
                at<float>(fr + 176) = vumul(fin(at<float>(fr + 176)), 0.5f);
                at<float>(fr + 180) = vumul(fin(x232), 0.5f);
                at<float>(fr + 184) = vumul(fin(x233), 0.5f);
                at<float>(fr + 188) = x234;
                p40 = p2 + 2880;
                x235 = at<float>(p40 + 4);
                x236 = at<float>(p40 + 8);
                x237 = at<float>(p40 + 12);
                x238 = at<float>(fr + 180);
                x239 = at<float>(fr + 184);
                p41 = p2 + 2880;
                at<float>(p41) = vuadd(fin(at<float>(p40)), fin(at<float>(fr + 176)));
                at<float>(p41 + 4) = vuadd(fin(x235), fin(x238));
                at<float>(p41 + 8) = vuadd(fin(x236), fin(x239));
                at<float>(p41 + 12) = x237;
            }
        }
        x240 = at<float>(at<int32_t>(fr + 880) + 4);
        p42 = p2 + 2880;
        x241 = vusub(fin(at<float>(p42)), fin(at<float>(fr + 80)));
        x242 = vusub(fin(at<float>(p42 + 4)), fin(at<float>(fr + 84)));
        x243 = vusub(fin(at<float>(p42 + 8)), fin(at<float>(fr + 88)));
        x244 = vusub(fin(at<float>(p42 + 12)), fin(at<float>(fr + 92)));
        x245 = vursqrt(1.0f, vuadd(vuadd(vumul(x241, x241), vumul(x242, x242)), vumul(x243, x243)));
        p43 = fr + 272;
        at<float>(p43) = x241;
        at<float>(p43 + 4) = x242;
        at<float>(p43 + 8) = x243;
        at<float>(p43 + 12) = x244;
        if (x245 < fdiv(1.0f, x16))
        {
            n27 = 1;
            x246 = x16;
        }
        else
        {
            x246 = x16 * fin(x240);
            if (fdiv(1.0f, x246) >= x245)
            {
                n27 = -1;
                x246 = x16;
            }
            else
                n27 = 1;
        }
        if (n27 > 0)
        {
            x247 = x246 * x245;
            p44 = fr + 80;
            x248 = at<float>(p44 + 4);
            x249 = at<float>(p44 + 8);
            x250 = at<float>(p44 + 12);
            p45 = fr + 272;
            x251 = at<float>(p45 + 4);
            x252 = at<float>(p45 + 8);
            p46 = p2 + 2880;
            at<float>(p46) = vuadd(fin(at<float>(p44)), vumul(fin(at<float>(p45)), x247));
            at<float>(p46 + 4) = vuadd(fin(x248), vumul(fin(x251), x247));
            at<float>(p46 + 8) = vuadd(fin(x249), vumul(fin(x252), x247));
            at<float>(p46 + 12) = x250;
        }
        x253 = at<float>(p2 + 3104);
        x254 = fin(x253);
        at<float>(p2 + 3072) = 0.0f;
        x255 = g::f32_0118cad0;
        x256 = fin(x255);
        if (x256 >= 0.0f)
        {
            if (x256 <= x254)
                goto L_10e5b2c;
        }
        else if (fin(-x255) <= x254)
            goto L_10e5b2c;
        x253 = g::f32_0118cad0;
        if (fin(x253) < 0.0f)
            x253 = -x253;
L_10e5b2c:;
        x257 = fin(g::f32_0118cad0);
        x258 = fin(g::f32_0118cad4);
        x259 = fin(g::f32_0118cad8);
        x260 = g::f32_0118cadc;
        x261 = fin(x260);
        p47 = at<int32_t>(fr + 840);
        x262 = vuadd(0.0f, 1.0f);
        x263 = vuadd(0.0f, 1.0f);
        x264 = vuadd(0.0f, 1.0f);
        x265 = fin(at<float>(p47 + 12));
        x266 = vumul(fin(at<float>(p47 + 4)), x264);
        x267 = vumul(fin(at<float>(p47 + 8)), x262);
        x268 = vumul(fin(at<float>(p47)), x263);
        x269 = vuadd(x266, vumul(0.0f, 0.0f));
        x270 = vuadd(x267, vumul(0.0f, 0.0f));
        x271 = vuadd(x268, vumul(0.0f, 0.0f));
        x272 = vuadd(x266, vumul(x269, x262));
        x273 = vuadd(x267, vumul(x270, x263));
        x274 = vuadd(x268, vumul(x271, x264));
        x275 = vumul(x269, x272);
        x276 = vumul(x270, x273);
        x277 = vumul(x271, x274);
        x278 = vumul(x270, x274);
        x279 = vumul(x271, x272);
        x280 = vumul(x269, x273);
        x281 = vuadd(vuadd(vuadd(vumul(vusub(x279, vumul(x273, x265)), x257), vumul(vusub(x263, vuadd(vumul(x277, x262), vumul(x276, x263))), x258)), vumul(vuadd(vumul(vuadd(x280, vumul(x274, x265)), x262), vumul(0.0f, 0.0f)), x259)), vumul(0.0f, x261));
        x282 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x278, vumul(x272, x265)), x263), vumul(0.0f, 0.0f)), x257), vumul(vusub(x280, vumul(x274, x265)), x258)), vumul(vusub(x264, vuadd(vumul(x275, x263), vumul(x277, x264))), x259)), vumul(0.0f, x261));
        x283 = vuadd(vuadd(vuadd(vumul(0.0f, x257), vumul(0.0f, x258)), vumul(0.0f, x259)), vumul(1.0f, x261));
        at<float>(fr + 336) = vuadd(vuadd(vuadd(vumul(vusub(x262, vuadd(vumul(x276, x264), vumul(x275, x262))), x257), vumul(vuadd(vumul(vuadd(x279, vumul(x273, x265)), x264), vumul(0.0f, 0.0f)), x258)), vumul(vusub(x278, vumul(x272, x265)), x259)), vumul(0.0f, x261));
        at<float>(fr + 340) = x281;
        at<float>(fr + 344) = x282;
        at<float>(fr + 348) = x283;
        p48 = at<int32_t>(fr + 884);
        x284 = at<float>(p48 + 4);
        x285 = at<float>(p48 + 8);
        x286 = at<float>(p48 + 12);
        x287 = at<float>(fr + 340);
        x288 = at<float>(fr + 344);
        at<float>(fr + 320) = vuadd(fin(at<float>(p48)), fin(at<float>(fr + 336)));
        at<float>(fr + 324) = vuadd(fin(x284), fin(x287));
        at<float>(fr + 328) = vuadd(fin(x285), fin(x288));
        at<float>(fr + 332) = x286;
        p49 = p2 + 2880;
        x289 = at<float>(p49 + 4);
        x290 = at<float>(p49 + 8);
        x291 = at<float>(p49 + 12);
        x292 = at<float>(fr + 340);
        x293 = at<float>(fr + 344);
        at<float>(fr + 304) = vuadd(fin(at<float>(p49)), fin(at<float>(fr + 336)));
        at<float>(fr + 308) = vuadd(fin(x289), fin(x292));
        at<float>(fr + 312) = vuadd(fin(x290), fin(x293));
        at<float>(fr + 316) = x291;
        if (((uint32_t)at<int32_t>(at<int32_t>(p2 + 4416) + 156) >> 1 & 1) == 0)
            n28 = 0;
        else
            n28 = (int32_t)(((uint32_t)at<int32_t>(at<int32_t>(fr + 860) + 104) >> 11 & 1) != 0);
        n29 = slot::charrootdyn_getSlideCollisionJudgeCBArg(fr + 352, at<int32_t>(fr + 860), n28, xd, nd, 0x10e5c20u);
        n30 = at<int32_t>(fr + 848);
        vu.set(31, x182);
        vu.set(35, x260);
        vu.set(41, x281);
        vu.set(42, x282);
        vu.set(43, x283);
        vu.set(73, x242);
        vu.set(74, x243);
        vu.set(75, x244);
        n31 = slot::SlideCollisionFinder4DCB(fr + 432, fr + 320, fr + 304, n30, 0, g::a_010dc808, n29, x253, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e5c5cu);
        x4 = vu.get(99);
        x5 = vu.get(104);
        x6 = vu.get(115);
        x294 = fin(x6);
        w1 = vu.hget(8);
        w2 = vu.hget(10);
        w3 = vu.hget(12);
        w4 = vu.hget(13);
        w5 = vu.hget(14);
        w6 = vu.hget(15);
        if (n31 != 0)
        {
            p53 = fr + 432;
            x357 = at<float>(p53 + 4);
            x358 = at<float>(p53 + 8);
            x359 = at<float>(p53 + 12);
            p54 = fr + 336;
            x360 = at<float>(p54 + 4);
            x361 = at<float>(p54 + 8);
            p55 = fr + 432;
            at<float>(p55) = vusub(fin(at<float>(p53)), fin(at<float>(p54)));
            at<float>(p55 + 4) = vusub(fin(x357), fin(x360));
            at<float>(p55 + 8) = vusub(fin(x358), fin(x361));
            at<float>(p55 + 12) = x359;
            tick(8);
            n39 = z2c::CheckLegalCollisionGP(p2 + 192);
            if (n39 == 0)
            {
                q9 = at<q128>(fr + 432);
                w17 = q9.lo;
                w7 = q9.hi;
            }
            else
            {
                n40 = slot::GetGeometryPointerCollisionDB(p2 + 192, xd, nd, 0x10e5c8cu);
                p56 = slot::GetLayoutClass(at<int32_t>(n40), fr, xd, nd, 0x10e5c94u);
                if (!(at<int32_t>(at<int32_t>(p56 + 372) + 32) < at<int32_t>(fr + 548)))
                {
                    slot::GetPointDistanceFromPlane(fr + 448, p2 + 2880, x362, nd, 0x10e5cd0u);
                    x356 = -x362;
                    x363 = -(fin(at<float>(p2 + 3104)) + 0.099999994f);
                    x364 = fin(x356) * x7 * x7;
                    x365 = at<float>(fr + 452);
                    x366 = at<float>(fr + 456);
                    x367 = at<float>(fr + 460);
                    at<float>(fr + 560) = vumul(fin(at<float>(fr + 448)), x363);
                    at<float>(fr + 564) = vumul(fin(x365), x363);
                    at<float>(fr + 568) = vumul(fin(x366), x363);
                    at<float>(fr + 572) = x367;
                    p57 = p2 + 2880;
                    x368 = at<float>(p57 + 4);
                    x369 = at<float>(p57 + 8);
                    x370 = at<float>(p57 + 12);
                    x371 = at<float>(fr + 564);
                    x372 = at<float>(fr + 568);
                    at<float>(fr + 576) = vuadd(fin(at<float>(p57)), fin(at<float>(fr + 560)));
                    at<float>(fr + 580) = vuadd(fin(x368), fin(x371));
                    at<float>(fr + 584) = vuadd(fin(x369), fin(x372));
                    at<float>(fr + 588) = x370;
                    n41 = slot::ClipCollisionFinder(fr + 592, p2 + 2880, fr + 576, at<int32_t>(fr + 848), fr, xd, nd, 0x10e5d3cu);
                    w11 = vu.hget(9);
                    w12 = vu.hget(11);
                    if (n41 == 0)
                        n42 = 0;
                    else
                    {
                        slot::CopyGeometryPointer(p2 + 3008, fr + 592, xd, nd, 0x10e5d4cu);
                        slot::GetGeometryPointerQuatPos(fr + 672, p2 + 3008, fr, xd, nd, 0x10e5d58u);
                        x373 = vuadd(0.0f, 1.0f);
                        x374 = vuadd(0.0f, 1.0f);
                        x375 = vuadd(0.0f, 1.0f);
                        x376 = fin(at<float>(fr + 684));
                        x377 = vumul(fin(at<float>(fr + 676)), x375);
                        x378 = vumul(fin(at<float>(fr + 680)), x373);
                        x379 = vumul(fin(at<float>(fr + 672)), x374);
                        x380 = vuadd(x377, vumul(0.0f, 0.0f));
                        x381 = vuadd(x378, vumul(0.0f, 0.0f));
                        x382 = vuadd(x379, vumul(0.0f, 0.0f));
                        x383 = vuadd(x377, vumul(x380, x373));
                        x384 = vuadd(x378, vumul(x381, x374));
                        x385 = vuadd(x379, vumul(x382, x375));
                        x386 = vumul(x380, x383);
                        x387 = vumul(x381, x384);
                        x388 = vumul(x382, x385);
                        x389 = vumul(x381, x385);
                        x390 = vumul(x382, x383);
                        x391 = vumul(x380, x384);
                        at<float>(fr + 704) = vusub(x373, vuadd(vumul(x387, x375), vumul(x386, x373)));
                        at<float>(fr + 708) = vusub(x390, vumul(x384, x376));
                        at<float>(fr + 712) = vuadd(vumul(vuadd(x389, vumul(x383, x376)), x374), vumul(0.0f, 0.0f));
                        at<float>(fr + 716) = 0.0f;
                        at<float>(fr + 720) = vuadd(vumul(vuadd(x390, vumul(x384, x376)), x375), vumul(0.0f, 0.0f));
                        at<float>(fr + 724) = vusub(x374, vuadd(vumul(x388, x373), vumul(x387, x374)));
                        at<float>(fr + 728) = vusub(x391, vumul(x385, x376));
                        at<float>(fr + 732) = 0.0f;
                        at<float>(fr + 736) = vusub(x389, vumul(x383, x376));
                        at<float>(fr + 740) = vuadd(vumul(vuadd(x391, vumul(x385, x376)), x373), vumul(0.0f, 0.0f));
                        at<float>(fr + 744) = vusub(x375, vuadd(vumul(x386, x374), vumul(x388, x375)));
                        at<float>(fr + 748) = 0.0f;
                        x392 = at<float>(fr + 692);
                        x393 = at<float>(fr + 696);
                        at<float>(fr + 752) = at<float>(fr + 688);
                        at<float>(fr + 756) = x392;
                        at<float>(fr + 760) = x393;
                        at<float>(fr + 764) = 1.0f;
                        x394 = vusub(0.0f, 1.0f);
                        x395 = vumul(fin(at<float>(fr + 752)), x394);
                        x396 = vumul(fin(at<float>(fr + 756)), x394);
                        x397 = vumul(fin(at<float>(fr + 760)), x394);
                        x6 = vusub(x294, x294);
                        q10 = at<q128>(fr + 704);
                        q11 = at<q128>(fr + 720);
                        q12 = at<q128>(fr + 736);
                        w18 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                        w19 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                        w20 = (uint64_t)(uint32_t)q10.lo | q11.lo << 32;
                        w3 = q10.lo >> 32 | q11.lo >> 32 << 32;
                        w21 = (uint64_t)(uint32_t)q10.hi | q11.hi << 32;
                        w4 = q10.hi >> 32 | q11.hi >> 32 << 32;
                        w1 = (uint64_t)(uint32_t)q12.lo | w18 << 32;
                        w11 = q12.lo >> 32 | w18 >> 32 << 32;
                        w2 = (uint64_t)(uint32_t)q12.hi | w19 << 32;
                        w12 = q12.hi >> 32 | w19 >> 32 << 32;
                        x398 = asfloat((uint32_t)w20);
                        x399 = asfloat((uint32_t)(w20 >> 32));
                        x400 = asfloat((uint32_t)w1);
                        x4 = asfloat((uint32_t)(w1 >> 32));
                        x401 = asfloat((uint32_t)w3);
                        x402 = asfloat((uint32_t)(w3 >> 32));
                        x403 = asfloat((uint32_t)w11);
                        x404 = asfloat((uint32_t)(w11 >> 32));
                        x5 = asfloat((uint32_t)w21);
                        x405 = asfloat((uint32_t)(w21 >> 32));
                        x406 = asfloat((uint32_t)w2);
                        x407 = asfloat((uint32_t)(w2 >> 32));
                        x408 = vuadd(vuadd(vuadd(vumul(fin(x4), x395), vumul(fin(x404), x396)), vumul(fin(x407), x397)), vumul(1.0f, x6));
                        at<float>(fr + 768) = x398;
                        at<float>(fr + 772) = x399;
                        at<float>(fr + 776) = x400;
                        at<float>(fr + 780) = x4;
                        at<float>(fr + 784) = x401;
                        at<float>(fr + 788) = x402;
                        at<float>(fr + 792) = x403;
                        at<float>(fr + 796) = x404;
                        at<float>(fr + 800) = x5;
                        at<float>(fr + 804) = x405;
                        at<float>(fr + 808) = x406;
                        at<float>(fr + 812) = x407;
                        at<float>(fr + 816) = vuadd(vuadd(vuadd(vumul(fin(x398), x395), vumul(fin(x401), x396)), vumul(fin(x5), x397)), vumul(0.0f, x6));
                        at<float>(fr + 820) = vuadd(vuadd(vuadd(vumul(fin(x399), x395), vumul(fin(x402), x396)), vumul(fin(x405), x397)), vumul(0.0f, x6));
                        at<float>(fr + 824) = vuadd(vuadd(vuadd(vumul(fin(x400), x395), vumul(fin(x403), x396)), vumul(fin(x406), x397)), vumul(0.0f, x6));
                        at<float>(fr + 828) = vuadd(vusub(x408, x408), 1.0f);
                        p58 = p2 + 2880;
                        x409 = fin(at<float>(p58));
                        x410 = fin(at<float>(p58 + 4));
                        x411 = fin(at<float>(p58 + 8));
                        x412 = fin(at<float>(p58 + 12));
                        x413 = at<float>(fr + 772);
                        x414 = at<float>(fr + 776);
                        x415 = at<float>(fr + 780);
                        x416 = at<float>(fr + 788);
                        x417 = at<float>(fr + 792);
                        x418 = at<float>(fr + 796);
                        x419 = at<float>(fr + 804);
                        x420 = at<float>(fr + 808);
                        x421 = at<float>(fr + 812);
                        x422 = at<float>(fr + 820);
                        x423 = at<float>(fr + 824);
                        x424 = at<float>(fr + 828);
                        at<float>(p2 + 2992) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 768)), x409), vumul(fin(at<float>(fr + 784)), x410)), vumul(fin(at<float>(fr + 800)), x411)), vumul(fin(at<float>(fr + 816)), x412));
                        at<float>(p2 + 2996) = vuadd(vuadd(vuadd(vumul(fin(x413), x409), vumul(fin(x416), x410)), vumul(fin(x419), x411)), vumul(fin(x422), x412));
                        at<float>(p2 + 3000) = vuadd(vuadd(vuadd(vumul(fin(x414), x409), vumul(fin(x417), x410)), vumul(fin(x420), x411)), vumul(fin(x423), x412));
                        at<float>(p2 + 3004) = vuadd(vuadd(vuadd(vumul(fin(x415), x409), vumul(fin(x418), x410)), vumul(fin(x421), x411)), vumul(fin(x424), x412));
                        n42 = 1;
                        w5 = w11;
                        w6 = w12;
                        n35 = (uint32_t)w20;
                        n36 = (uint32_t)w3;
                        n37 = (uint32_t)w21;
                        n38 = (uint32_t)w4;
                    }
                    p59 = at<int32_t>(fr + 880);
                    if (n42 != 0)
                    {
                        x425 = fin(at<float>(p59 + 36)) * 14.699999f;
                        x426 = at<float>(p59 + 40);
                        x427 = fin(at<float>(p59 + 28)) * 14.699999f;
                        x428 = at<float>(p59 + 32);
                        x429 = fin(x428);
                        if (x425 > x364)
                        {
                            if (x364 > x427)
                                at<float>(p2 + 3072) = fdiv((fin(x426) - x429) * (x364 - x427), x425 - x427) + x429;
                            else
                                at<float>(p2 + 3072) = x428;
                        }
                        else
                            at<float>(p2 + 3072) = x426;
                    }
                    q13 = at<q128>(fr + 432);
                    at<q128>(p2 + 2880) = q13;
                    if (at<int8_t>(p2 + 3112) != 0)
                        x356 = 0.0f;
                    at<int8_t>(p2 + 3112) = 1;
                    w10 = q13.hi;
                    goto L_10e60f0;
                }
                slot::ForceUnparentLayoutObj(at<int32_t>(fr + 832), fr, xd, nd, 0x10e5cb4u);
                q14 = at<q128>(fr + 432);
                w17 = q14.lo;
                w7 = q14.hi;
            }
            at<q128>(p2 + 2880) = q128{w17, w7};
            goto L_10e6898;
        }
        n32 = slot::GetGeometryPointerSurfacePlane(p2 + 192, fr, xd, nd, 0x10e5f28u);
        x295 = -(fin(at<float>(p2 + 3104)) + 0.099999994f);
        x296 = at<float>(n32 + 4);
        x297 = at<float>(n32 + 8);
        x298 = at<float>(n32 + 12);
        at<float>(fr + 560) = vumul(fin(at<float>(n32)), x295);
        at<float>(fr + 564) = vumul(fin(x296), x295);
        at<float>(fr + 568) = vumul(fin(x297), x295);
        at<float>(fr + 572) = x298;
        p50 = p2 + 2880;
        x299 = at<float>(p50 + 4);
        x300 = at<float>(p50 + 8);
        x301 = at<float>(p50 + 12);
        x302 = at<float>(fr + 564);
        x303 = at<float>(fr + 568);
        at<float>(fr + 576) = vuadd(fin(at<float>(p50)), fin(at<float>(fr + 560)));
        at<float>(fr + 580) = vuadd(fin(x299), fin(x302));
        at<float>(fr + 584) = vuadd(fin(x300), fin(x303));
        at<float>(fr + 588) = x301;
        n33 = slot::ClipCollisionFinder(fr + 592, p2 + 2880, fr + 576, at<int32_t>(fr + 848), fr, xd, nd, 0x10e5f88u);
        w10 = vu.hget(2);
        w11 = vu.hget(9);
        w12 = vu.hget(11);
        if (n33 == 0)
            n34 = 0;
        else
        {
            slot::CopyGeometryPointer(p2 + 3008, fr + 592, xd, nd, 0x10e5f98u);
            slot::GetGeometryPointerQuatPos(fr + 672, p2 + 3008, fr, xd, nd, 0x10e5fa4u);
            w10 = vu.hget(2);
            x304 = vuadd(0.0f, 1.0f);
            x305 = vuadd(0.0f, 1.0f);
            x306 = vuadd(0.0f, 1.0f);
            x307 = fin(at<float>(fr + 684));
            x308 = vumul(fin(at<float>(fr + 676)), x306);
            x309 = vumul(fin(at<float>(fr + 680)), x304);
            x310 = vumul(fin(at<float>(fr + 672)), x305);
            x311 = vuadd(x308, vumul(0.0f, 0.0f));
            x312 = vuadd(x309, vumul(0.0f, 0.0f));
            x313 = vuadd(x310, vumul(0.0f, 0.0f));
            x314 = vuadd(x308, vumul(x311, x304));
            x315 = vuadd(x309, vumul(x312, x305));
            x316 = vuadd(x310, vumul(x313, x306));
            x317 = vumul(x311, x314);
            x318 = vumul(x312, x315);
            x319 = vumul(x313, x316);
            x320 = vumul(x312, x316);
            x321 = vumul(x313, x314);
            x322 = vumul(x311, x315);
            at<float>(fr + 704) = vusub(x304, vuadd(vumul(x318, x306), vumul(x317, x304)));
            at<float>(fr + 708) = vusub(x321, vumul(x315, x307));
            at<float>(fr + 712) = vuadd(vumul(vuadd(x320, vumul(x314, x307)), x305), vumul(0.0f, 0.0f));
            at<float>(fr + 716) = 0.0f;
            at<float>(fr + 720) = vuadd(vumul(vuadd(x321, vumul(x315, x307)), x306), vumul(0.0f, 0.0f));
            at<float>(fr + 724) = vusub(x305, vuadd(vumul(x319, x304), vumul(x318, x305)));
            at<float>(fr + 728) = vusub(x322, vumul(x316, x307));
            at<float>(fr + 732) = 0.0f;
            at<float>(fr + 736) = vusub(x320, vumul(x314, x307));
            at<float>(fr + 740) = vuadd(vumul(vuadd(x322, vumul(x316, x307)), x304), vumul(0.0f, 0.0f));
            at<float>(fr + 744) = vusub(x306, vuadd(vumul(x317, x305), vumul(x319, x306)));
            at<float>(fr + 748) = 0.0f;
            x323 = at<float>(fr + 692);
            x324 = at<float>(fr + 696);
            at<float>(fr + 752) = at<float>(fr + 688);
            at<float>(fr + 756) = x323;
            at<float>(fr + 760) = x324;
            at<float>(fr + 764) = 1.0f;
            x325 = vusub(0.0f, 1.0f);
            x326 = vumul(fin(at<float>(fr + 752)), x325);
            x327 = vumul(fin(at<float>(fr + 756)), x325);
            x328 = vumul(fin(at<float>(fr + 760)), x325);
            x6 = vusub(x294, x294);
            q6 = at<q128>(fr + 704);
            q7 = at<q128>(fr + 720);
            q8 = at<q128>(fr + 736);
            w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w14 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w15 = (uint64_t)(uint32_t)q6.lo | q7.lo << 32;
            w3 = q6.lo >> 32 | q7.lo >> 32 << 32;
            w16 = (uint64_t)(uint32_t)q6.hi | q7.hi << 32;
            w4 = q6.hi >> 32 | q7.hi >> 32 << 32;
            w1 = (uint64_t)(uint32_t)q8.lo | w13 << 32;
            w11 = q8.lo >> 32 | w13 >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q8.hi | w14 << 32;
            w12 = q8.hi >> 32 | w14 >> 32 << 32;
            x329 = asfloat((uint32_t)w15);
            x330 = asfloat((uint32_t)(w15 >> 32));
            x331 = asfloat((uint32_t)w1);
            x4 = asfloat((uint32_t)(w1 >> 32));
            x332 = asfloat((uint32_t)w3);
            x333 = asfloat((uint32_t)(w3 >> 32));
            x334 = asfloat((uint32_t)w11);
            x335 = asfloat((uint32_t)(w11 >> 32));
            x5 = asfloat((uint32_t)w16);
            x336 = asfloat((uint32_t)(w16 >> 32));
            x337 = asfloat((uint32_t)w2);
            x338 = asfloat((uint32_t)(w2 >> 32));
            x339 = vuadd(vuadd(vuadd(vumul(fin(x4), x326), vumul(fin(x335), x327)), vumul(fin(x338), x328)), vumul(1.0f, x6));
            at<float>(fr + 768) = x329;
            at<float>(fr + 772) = x330;
            at<float>(fr + 776) = x331;
            at<float>(fr + 780) = x4;
            at<float>(fr + 784) = x332;
            at<float>(fr + 788) = x333;
            at<float>(fr + 792) = x334;
            at<float>(fr + 796) = x335;
            at<float>(fr + 800) = x5;
            at<float>(fr + 804) = x336;
            at<float>(fr + 808) = x337;
            at<float>(fr + 812) = x338;
            at<float>(fr + 816) = vuadd(vuadd(vuadd(vumul(fin(x329), x326), vumul(fin(x332), x327)), vumul(fin(x5), x328)), vumul(0.0f, x6));
            at<float>(fr + 820) = vuadd(vuadd(vuadd(vumul(fin(x330), x326), vumul(fin(x333), x327)), vumul(fin(x336), x328)), vumul(0.0f, x6));
            at<float>(fr + 824) = vuadd(vuadd(vuadd(vumul(fin(x331), x326), vumul(fin(x334), x327)), vumul(fin(x337), x328)), vumul(0.0f, x6));
            at<float>(fr + 828) = vuadd(vusub(x339, x339), 1.0f);
            p51 = p2 + 2880;
            x340 = fin(at<float>(p51));
            x341 = fin(at<float>(p51 + 4));
            x342 = fin(at<float>(p51 + 8));
            x343 = fin(at<float>(p51 + 12));
            x344 = at<float>(fr + 772);
            x345 = at<float>(fr + 776);
            x346 = at<float>(fr + 780);
            x347 = at<float>(fr + 788);
            x348 = at<float>(fr + 792);
            x349 = at<float>(fr + 796);
            x350 = at<float>(fr + 804);
            x351 = at<float>(fr + 808);
            x352 = at<float>(fr + 812);
            x353 = at<float>(fr + 820);
            x354 = at<float>(fr + 824);
            x355 = at<float>(fr + 828);
            at<float>(p2 + 2992) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 768)), x340), vumul(fin(at<float>(fr + 784)), x341)), vumul(fin(at<float>(fr + 800)), x342)), vumul(fin(at<float>(fr + 816)), x343));
            at<float>(p2 + 2996) = vuadd(vuadd(vuadd(vumul(fin(x344), x340), vumul(fin(x347), x341)), vumul(fin(x350), x342)), vumul(fin(x353), x343));
            at<float>(p2 + 3000) = vuadd(vuadd(vuadd(vumul(fin(x345), x340), vumul(fin(x348), x341)), vumul(fin(x351), x342)), vumul(fin(x354), x343));
            at<float>(p2 + 3004) = vuadd(vuadd(vuadd(vumul(fin(x346), x340), vumul(fin(x349), x341)), vumul(fin(x352), x342)), vumul(fin(x355), x343));
            n34 = 1;
            w5 = w11;
            w6 = w12;
            n35 = (uint32_t)w15;
            n36 = (uint32_t)w3;
            n37 = (uint32_t)w16;
            n38 = (uint32_t)w4;
        }
        p52 = at<int32_t>(fr + 880);
        if (n34 != 0)
            at<float>(p2 + 3072) = at<float>(p52 + 12);
        at<int8_t>(p2 + 3112) = 0;
        x356 = 0.0f;
L_10e60f0:;
        if (at<int32_t>(fr + 888) != 0)
        {
            vu.hset(2, w10);
            vu.hset(8, w1);
            vu.hset(9, w11);
            vu.hset(10, w2);
            vu.hset(11, w12);
            vu.hset(12, w3);
            vu.hset(13, w4);
            vu.hset(14, w5);
            vu.hset(15, w6);
            slot::GetPointDistanceFromPlane(fr + 32, p2 + 2880, x437, nd, 0x10e6108u);
            if (0.0f >= fin(x437))
                goto L_10e612c;
            slot::GetPlaneFittingPoint(p2 + 2880, fr + 32, p2 + 2880, fr, xd, nd, 0x10e6128u);
        }
L_10e612c:;
        p60 = p2 + 2880;
        x438 = at<float>(p60 + 4);
        x439 = at<float>(p60 + 8);
        x440 = at<float>(p60 + 12);
        x441 = at<float>(fr + 84);
        x442 = at<float>(fr + 88);
        x443 = at<float>(fr + 92);
        p61 = fr + 288;
        at<float>(p61) = vusub(fin(at<float>(p60)), fin(at<float>(fr + 80)));
        at<float>(p61 + 4) = vusub(fin(x438), fin(x441));
        at<float>(p61 + 8) = vusub(fin(x439), fin(x442));
        at<float>(p61 + 12) = vusub(fin(x440), fin(x443));
        p62 = fr + 288;
        x444 = fin(at<float>(p62));
        x445 = fin(at<float>(p62 + 4));
        x446 = fin(at<float>(p62 + 8));
        x447 = at<float>(p62 + 12);
        x448 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x444, x444)), vumul(1.0f, vumul(x445, x445))), vumul(1.0f, vumul(x446, x446))));
        p63 = fr + 288;
        at<float>(p63) = vumul(x444, x448);
        at<float>(p63 + 4) = vumul(x445, x448);
        at<float>(p63 + 8) = vumul(x446, x448);
        at<float>(p63 + 12) = x447;
        p64 = at<int32_t>(fr + 872);
        p65 = at<int32_t>(fr + 876);
        q15 = at<q128>(p64);
        at<q128>(fr + 368) = q15;
        x449 = at<float>(p65 + 4);
        x450 = at<float>(p65 + 8);
        x451 = at<float>(p65 + 12);
        p66 = fr + 352;
        at<float>(p66) = vumul(fin(at<float>(p65)), x8);
        at<float>(p66 + 4) = vumul(fin(x449), x8);
        at<float>(p66 + 8) = vumul(fin(x450), x8);
        at<float>(p66 + 12) = x451;
        n45 = at<int32_t>(fr + 872);
        n46 = at<int32_t>(fr + 848);
        at<float>(fr + 356) = fin(at<float>(fr + 356)) + x8 * -14.699999f * x8;
        n47 = at<int16_t>(p2 + 880);
        n48 = at<int32_t>(p2 + 3640);
        x452 = at<float>(p2 + 996);
        vu.hset(2, q15.hi);
        vu.hset(8, w1);
        vu.hset(9, w11);
        vu.hset(10, w2);
        vu.hset(11, w12);
        vu.hset(12, w3);
        vu.hset(13, w4);
        vu.hset(14, w5);
        vu.hset(15, w6);
        vu.set(99, x4);
        vu.set(104, x5);
        vu.set(115, x6);
        n49 = slot::charrootdyn_checkUnderWater(fr + 384, n45, n48 + (n47 << 2), n46, n35, n36, n37, n38, x452, fr, xd, nd, 0x10e61d0u);
        p67 = at<int32_t>(fr + 880);
        if (n49 != 0)
        {
            x453 = fin(at<float>(p67 + 24));
            p68 = fr + 352;
            x454 = at<float>(p68 + 4);
            x455 = at<float>(p68 + 8);
            x456 = at<float>(p68 + 12);
            p69 = fr + 352;
            at<float>(p69) = vumul(fin(at<float>(p68)), x453);
            at<float>(p69 + 4) = vumul(fin(x454), x453);
            at<float>(p69 + 8) = vumul(fin(x455), x453);
            at<float>(p69 + 12) = x456;
        }
        p70 = fr + 352;
        x457 = at<float>(p70 + 4);
        x458 = at<float>(p70 + 8);
        x459 = at<float>(p70 + 12);
        x460 = at<float>(fr + 132);
        x461 = at<float>(fr + 136);
        p71 = fr + 352;
        at<float>(p71) = vuadd(fin(at<float>(p70)), fin(at<float>(fr + 128)));
        at<float>(p71 + 4) = vuadd(fin(x457), fin(x460));
        at<float>(p71 + 8) = vuadd(fin(x458), fin(x461));
        at<float>(p71 + 12) = x459;
        x462 = at<float>(p64 + 4);
        x463 = at<float>(p64 + 8);
        x464 = at<float>(p64 + 12);
        p72 = fr + 352;
        x465 = at<float>(p72 + 4);
        x466 = at<float>(p72 + 8);
        at<float>(p64) = vuadd(fin(at<float>(p64)), fin(at<float>(p72)));
        at<float>(p64 + 4) = vuadd(fin(x462), fin(x465));
        at<float>(p64 + 8) = vuadd(fin(x463), fin(x466));
        at<float>(p64 + 12) = x464;
        x467 = at<float>(p64 + 4);
        x468 = at<float>(p64 + 8);
        x469 = at<float>(p64 + 12);
        p73 = p2 + 2880;
        x470 = at<float>(p73 + 4);
        x471 = at<float>(p73 + 8);
        p74 = fr + 560;
        at<float>(p74) = vusub(fin(at<float>(p64)), fin(at<float>(p73)));
        at<float>(p74 + 4) = vusub(fin(x467), fin(x470));
        at<float>(p74 + 8) = vusub(fin(x468), fin(x471));
        at<float>(p74 + 12) = x469;
        p75 = fr + 560;
        x472 = fin(at<float>(p75));
        x473 = fin(at<float>(p75 + 4));
        x474 = fin(at<float>(p75 + 8));
        x475 = at<float>(p75 + 12);
        x476 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x472, x472)), vumul(1.0f, vumul(x473, x473))), vumul(1.0f, vumul(x474, x474))));
        p76 = fr + 560;
        at<float>(p76) = vumul(x472, x476);
        at<float>(p76 + 4) = vumul(x473, x476);
        at<float>(p76 + 8) = vumul(x474, x476);
        at<float>(p76 + 12) = x475;
        p77 = fr + 288;
        p78 = fr + 560;
        x477 = at<float>(p78 + 12);
        x478 = vuadd(0.0f, 1.0f);
        x479 = vumul(fin(at<float>(p77 + 4)), fin(at<float>(p78 + 4)));
        x480 = vumul(fin(at<float>(p77 + 8)), fin(at<float>(p78 + 8)));
        x481 = -(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p77)), fin(at<float>(p78)))), vumul(x478, x479)), vumul(x478, x480))) | 0))) - 1.0f) * 0.5f * x16 * fin(at<float>(at<int32_t>(fr + 880) + 16));
        p79 = fr + 288;
        x482 = at<float>(p79 + 4);
        x483 = at<float>(p79 + 8);
        x484 = at<float>(p79 + 12);
        at<float>(fr + 576) = vumul(fin(at<float>(p79)), x481);
        at<float>(fr + 580) = vumul(fin(x482), x481);
        at<float>(fr + 584) = vumul(fin(x483), x481);
        at<float>(fr + 588) = x484;
        x485 = at<float>(p64 + 4);
        x486 = at<float>(p64 + 8);
        x487 = at<float>(p64 + 12);
        x488 = at<float>(fr + 580);
        x489 = at<float>(fr + 584);
        at<float>(p64) = vuadd(fin(at<float>(p64)), fin(at<float>(fr + 576)));
        at<float>(p64 + 4) = vuadd(fin(x485), fin(x488));
        at<float>(p64 + 8) = vuadd(fin(x486), fin(x489));
        at<float>(p64 + 12) = x487;
        p80 = at<int32_t>(fr + 872);
        p81 = p2 + 2880;
        x490 = vusub(fin(at<float>(p80)), fin(at<float>(p81)));
        x491 = vusub(fin(at<float>(p80 + 4)), fin(at<float>(p81 + 4)));
        x492 = vusub(fin(at<float>(p80 + 8)), fin(at<float>(p81 + 8)));
        x493 = vusub(fin(at<float>(p80 + 12)), fin(at<float>(p81 + 12)));
        at<float>(fr + 576) = x490;
        at<float>(fr + 580) = x491;
        at<float>(fr + 584) = x492;
        at<float>(fr + 588) = x493;
        x494 = x16 * vursqrt(1.0f, vuadd(vuadd(vumul(x490, x490), vumul(x491, x491)), vumul(x492, x492)));
        p82 = p2 + 2880;
        x495 = at<float>(p82 + 4);
        x496 = at<float>(p82 + 8);
        x497 = at<float>(p82 + 12);
        x498 = at<float>(fr + 580);
        x499 = at<float>(fr + 584);
        at<float>(p64) = vuadd(fin(at<float>(p82)), vumul(fin(at<float>(fr + 576)), x494));
        at<float>(p64 + 4) = vuadd(fin(x495), vumul(fin(x498), x494));
        at<float>(p64 + 8) = vuadd(fin(x496), vumul(fin(x499), x494));
        at<float>(p64 + 12) = x497;
        x500 = at<float>(p2 + 3104);
        n50 = at<int32_t>(fr + 872);
        n51 = at<int32_t>(fr + 848);
        vu.hset(2, (uint64_t)(uint32_t)asint(x480) | sx64(asint(x477)) << 32);
        vu.set(73, x491);
        vu.set(74, x492);
        vu.set(75, x493);
        n52 = slot::ClipCollisionFinderWithKeep(fr + 592, fr + 368, n50, n51, x500, fr, xd, nd, 0x10e6348u);
        n53 = at<int32_t>(fr + 872);
        if (n52 == 0)
            x501 = 0.95f;
        else
        {
            slot::GetPlaneFittingPoint(n53, fr + 608, n53, fr, xd, nd, 0x10e636cu);
            x501 = 0.9f;
        }
        x502 = at<float>(p64 + 4);
        x503 = at<float>(p64 + 8);
        x504 = at<float>(p64 + 12);
        p83 = fr + 368;
        x505 = at<float>(p83 + 4);
        x506 = at<float>(p83 + 8);
        at<float>(p65) = vusub(fin(at<float>(p64)), fin(at<float>(p83)));
        at<float>(p65 + 4) = vusub(fin(x502), fin(x505));
        at<float>(p65 + 8) = vusub(fin(x503), fin(x506));
        at<float>(p65 + 12) = x504;
        x507 = x501 * x7;
        x508 = at<float>(p65 + 4);
        x509 = at<float>(p65 + 8);
        x510 = at<float>(p65 + 12);
        at<float>(p65) = vumul(fin(at<float>(p65)), x507);
        at<float>(p65 + 4) = vumul(fin(x508), x507);
        at<float>(p65 + 8) = vumul(fin(x509), x507);
        at<float>(p65 + 12) = x510;
        x511 = at<float>(p65 + 4);
        x512 = at<float>(p65 + 8);
        x513 = at<float>(p65 + 12);
        at<float>(fr + 160) = vumul(fin(at<float>(p65)), 0.03f);
        at<float>(fr + 164) = vumul(fin(x511), 0.03f);
        at<float>(fr + 168) = vumul(fin(x512), 0.03f);
        at<float>(fr + 172) = x513;
        x514 = at<float>(p2 + 3104);
        at<float>(fr) = x2;
        at<float>(fr + 8) = x3;
        slot::GetCharSuspension1D(p2 + 3108, x12 - fin(x356), x514, x10, x12 - 0.099999994f, 0.0f, 1.0f, 0.099999994f, 0.79999995f, fr, x515, nd, 0x10e6410u);
        at<float>(p2 + 3104) = x515;
        p84 = at<int32_t>(fr + 868);
        p85 = at<int32_t>(fr + 884);
        p86 = p2 + 2880;
        x516 = at<float>(p86 + 4);
        x517 = at<float>(p86 + 8);
        x518 = at<float>(p86 + 12);
        x519 = at<float>(p85 + 4);
        x520 = at<float>(p85 + 8);
        at<float>(p84) = vusub(fin(at<float>(p86)), fin(at<float>(p85)));
        at<float>(p84 + 4) = vusub(fin(x516), fin(x519));
        at<float>(p84 + 8) = vusub(fin(x517), fin(x520));
        at<float>(p84 + 12) = x518;
        x521 = at<float>(p84 + 4);
        x522 = at<float>(p84 + 8);
        x523 = at<float>(p84 + 12);
        x524 = at<float>(fr + 180);
        x525 = at<float>(fr + 184);
        at<float>(p84) = vusub(fin(at<float>(p84)), fin(at<float>(fr + 176)));
        at<float>(p84 + 4) = vusub(fin(x521), fin(x524));
        at<float>(p84 + 8) = vusub(fin(x522), fin(x525));
        at<float>(p84 + 12) = x523;
        x526 = at<float>(p84 + 4);
        x527 = at<float>(p84 + 8);
        x528 = at<float>(p84 + 12);
        at<float>(p84) = vumul(fin(at<float>(p84)), x7);
        at<float>(p84 + 4) = vumul(fin(x526), x7);
        at<float>(p84 + 8) = vumul(fin(x527), x7);
        at<float>(p84 + 12) = x528;
        x529 = at<float>(p84 + 4);
        x530 = at<float>(p84 + 8);
        x531 = at<float>(p84 + 12);
        x532 = at<float>(fr + 164);
        x533 = at<float>(fr + 168);
        at<float>(p84) = vuadd(fin(at<float>(p84)), fin(at<float>(fr + 160)));
        at<float>(p84 + 4) = vuadd(fin(x529), fin(x532));
        at<float>(p84 + 8) = vuadd(fin(x530), fin(x533));
        at<float>(p84 + 12) = x531;
        p87 = at<int32_t>(fr + 872);
        p88 = at<int32_t>(fr + 876);
        at<q128>(fr + 608) = at<q128>(p87 + 16);
        p89 = p2 + 2880;
        x534 = at<float>(p89 + 4);
        x535 = at<float>(p89 + 8);
        x536 = at<float>(p89 + 12);
        x537 = at<float>(fr + 84);
        x538 = at<float>(fr + 88);
        x539 = vusub(1.0f, 0.5f);
        at<float>(p87 + 16) = vuadd(vumul(fin(at<float>(p89)), 0.5f), vumul(fin(at<float>(fr + 80)), x539));
        at<float>(p87 + 20) = vuadd(vumul(fin(x534), 0.5f), vumul(fin(x537), x539));
        at<float>(p87 + 24) = vuadd(vumul(fin(x535), 0.5f), vumul(fin(x538), x539));
        at<float>(p87 + 28) = x536;
        q16 = at<q128>(p88 + 16);
        at<q128>(fr + 624) = q16;
        x540 = at<float>(p87 + 20);
        x541 = at<float>(p87 + 24);
        x542 = at<float>(p87 + 28);
        p90 = fr + 608;
        x543 = at<float>(p90 + 4);
        x544 = at<float>(p90 + 8);
        at<float>(p88 + 16) = vusub(fin(at<float>(p87 + 16)), fin(at<float>(p90)));
        at<float>(p88 + 20) = vusub(fin(x540), fin(x543));
        at<float>(p88 + 24) = vusub(fin(x541), fin(x544));
        at<float>(p88 + 28) = x542;
        x545 = at<float>(p88 + 20);
        x546 = at<float>(p88 + 24);
        x547 = at<float>(p88 + 28);
        at<float>(p88 + 16) = vumul(fin(at<float>(p88 + 16)), x7);
        at<float>(p88 + 20) = vumul(fin(x545), x7);
        at<float>(p88 + 24) = vumul(fin(x546), x7);
        at<float>(p88 + 28) = x547;
        x548 = at<float>(fr + 628);
        x549 = at<float>(fr + 632);
        x550 = at<float>(fr + 636);
        p91 = fr + 592;
        at<float>(p91) = vumul(fin(at<float>(fr + 624)), x8);
        at<float>(p91 + 4) = vumul(fin(x548), x8);
        at<float>(p91 + 8) = vumul(fin(x549), x8);
        at<float>(p91 + 12) = x550;
        n54 = at<int16_t>(p2 + 880);
        n55 = at<int32_t>(p2 + 3640);
        x551 = at<float>(p2 + 996);
        n56 = at<int32_t>(fr + 848);
        vu.hset(2, q16.hi);
        n57 = slot::charrootdyn_checkUnderWater(fr + 640, p87 + 16, n55 + (n54 << 2), n56, asint(0.5f), slot::reg(9), slot::reg(10), slot::reg(11), x551, fr, xd, nd, 0x10e6514u);
        p92 = at<int32_t>(fr + 880);
        if (n57 != 0)
        {
            x552 = fin(at<float>(p92 + 24));
            p93 = fr + 592;
            x553 = at<float>(p93 + 4);
            x554 = at<float>(p93 + 8);
            x555 = at<float>(p93 + 12);
            p94 = fr + 592;
            at<float>(p94) = vumul(fin(at<float>(p93)), x552);
            at<float>(p94 + 4) = vumul(fin(x553), x552);
            at<float>(p94 + 8) = vumul(fin(x554), x552);
            at<float>(p94 + 12) = x555;
        }
        p95 = p87 + 16;
        x556 = at<float>(p95 + 4);
        x557 = at<float>(p95 + 8);
        x558 = at<float>(p95 + 12);
        p96 = fr + 592;
        x559 = at<float>(p96 + 4);
        x560 = at<float>(p96 + 8);
        at<float>(fr + 576) = vuadd(fin(at<float>(p95)), fin(at<float>(p96)));
        at<float>(fr + 580) = vuadd(fin(x556), fin(x559));
        at<float>(fr + 584) = vuadd(fin(x557), fin(x560));
        at<float>(fr + 588) = x558;
        n58 = slot::GetGeometryPointerVirtualSurfacePlane(fr + 592, p2 + 192, fr, xd, nd, 0x10e6554u);
        p97 = fr + 288;
        x561 = at<float>(p97 + 4);
        x562 = at<float>(p97 + 8);
        x563 = at<float>(p97 + 12);
        p98 = fr + 608;
        at<float>(p98) = vumul(fin(at<float>(p97)), -1.0f);
        at<float>(p98 + 4) = vumul(fin(x561), -1.0f);
        at<float>(p98 + 8) = vumul(fin(x562), -1.0f);
        at<float>(p98 + 12) = x563;
        if (n58 == 0)
        {
            slot::charrootdyn_getGPPlaneInfo(p2, p2 + 192, fr, xd, nd, 0x10e65c0u);
            x564 = vu.get(115);
            at<int8_t>(p2 + 3115) = 1;
        }
        else
        {
            n59 = slot::GetCollisionDBPlane(fr + 16, fr, xd, nd, 0x10e6580u);
            q17 = at<q128>(n59);
            at<q128>(fr + 592) = q17;
            if (!(0.0f <= fin(at<float>(fr + 596))))
            {
                vu.hset(3, q17.hi);
                tick(8);
                z2c::iosGetStabXZVector(fr + 592, fr + 592);
            }
            vu.hset(3, q17.hi);
            slot::charrootdyn_getGPPlaneInfoByCollisionDBData(p2, fr + 16, fr, xd, nd, 0x10e65b0u);
            x564 = vu.get(115);
        }
        x565 = fin(x564);
        p99 = fr + 592;
        x566 = at<float>(p99 + 4);
        x567 = at<float>(p99 + 8);
        x568 = at<float>(p99 + 12);
        p100 = p2 + 2976;
        x569 = at<float>(p100 + 4);
        x570 = at<float>(p100 + 8);
        x571 = vusub(1.0f, 0.19999999f);
        p101 = p2 + 2976;
        at<float>(p101) = vuadd(vumul(fin(at<float>(p99)), 0.19999999f), vumul(fin(at<float>(p100)), x571));
        at<float>(p101 + 4) = vuadd(vumul(fin(x566), 0.19999999f), vumul(fin(x569), x571));
        at<float>(p101 + 8) = vuadd(vumul(fin(x567), 0.19999999f), vumul(fin(x570), x571));
        at<float>(p101 + 12) = x568;
        p102 = p2 + 2976;
        x572 = fin(at<float>(p102));
        x573 = fin(at<float>(p102 + 4));
        x574 = fin(at<float>(p102 + 8));
        x575 = at<float>(p102 + 12);
        x576 = vuadd(vuadd(vumul(1.0f, vumul(x572, x572)), vumul(1.0f, vumul(x573, x573))), vumul(1.0f, vumul(x574, x574)));
        x577 = vursqrt(1.0f, x576);
        p103 = p2 + 2976;
        at<float>(p103) = vumul(x572, x577);
        at<float>(p103 + 4) = vumul(x573, x577);
        at<float>(p103 + 8) = vumul(x574, x577);
        at<float>(p103 + 12) = x575;
        vu.set(31, x576);
        slot::GetQuaternionByAxisDirZY(fr + 576, fr + 608, p2 + 2976, fr, xd, nd, 0x10e662cu);
        q18 = at<q128>(p2 + 2880);
        at<q128>(at<int32_t>(fr + 836)) = q18;
        x578 = fin(at<float>(fr + 576));
        x579 = fin(at<float>(fr + 580));
        x580 = fin(at<float>(fr + 584));
        x581 = fin(at<float>(fr + 588));
        x582 = fin(at<float>(fr + 96));
        x583 = fin(at<float>(fr + 100));
        x584 = fin(at<float>(fr + 104));
        x585 = fin(at<float>(fr + 108));
        at<float>(fr + 576) = vuadd(vuadd(vumul(x582, x581), vumul(x578, x585)), vusub(vumul(x583, x580), vumul(x579, x584)));
        at<float>(fr + 580) = vuadd(vuadd(vumul(x583, x581), vumul(x579, x585)), vusub(vumul(x584, x578), vumul(x580, x582)));
        at<float>(fr + 584) = vuadd(vuadd(vumul(x584, x581), vumul(x580, x585)), vusub(vumul(x582, x579), vumul(x578, x583)));
        at<float>(fr + 588) = vusub(vumul(x581, x585), vuadd(vuadd(vumul(x578, x582), vumul(x579, x583)), vumul(x580, x584)));
        x586 = fin(g::f32_0118cad0);
        x587 = fin(g::f32_0118cad4);
        x588 = fin(g::f32_0118cad8);
        x589 = fin(g::f32_0118cadc);
        x590 = vuadd(0.0f, 1.0f);
        x591 = vuadd(0.0f, 1.0f);
        x592 = vuadd(0.0f, 1.0f);
        x593 = fin(at<float>(fr + 588));
        x594 = vumul(fin(at<float>(fr + 580)), x592);
        x595 = vumul(fin(at<float>(fr + 584)), x590);
        x596 = vumul(fin(at<float>(fr + 576)), x591);
        x597 = vuadd(x594, vumul(0.0f, 0.0f));
        x598 = vuadd(x595, vumul(0.0f, 0.0f));
        x599 = vuadd(x596, vumul(0.0f, 0.0f));
        x600 = vuadd(x594, vumul(x597, x590));
        x601 = vuadd(x595, vumul(x598, x591));
        x602 = vuadd(x596, vumul(x599, x592));
        x603 = vumul(x597, x600);
        x604 = vumul(x598, x601);
        x605 = vumul(x599, x602);
        x606 = vumul(x598, x602);
        x607 = vumul(x599, x600);
        x608 = vumul(x597, x601);
        p104 = fr + 624;
        at<float>(p104) = vuadd(vuadd(vuadd(vumul(vusub(x590, vuadd(vumul(x604, x592), vumul(x603, x590))), x586), vumul(vuadd(vumul(vuadd(x607, vumul(x601, x593)), x592), vumul(0.0f, 0.0f)), x587)), vumul(vusub(x606, vumul(x600, x593)), x588)), vumul(0.0f, x589));
        at<float>(p104 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x607, vumul(x601, x593)), x586), vumul(vusub(x591, vuadd(vumul(x605, x590), vumul(x604, x591))), x587)), vumul(vuadd(vumul(vuadd(x608, vumul(x602, x593)), x590), vumul(0.0f, 0.0f)), x588)), vumul(0.0f, x589));
        at<float>(p104 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x606, vumul(x600, x593)), x591), vumul(0.0f, 0.0f)), x586), vumul(vusub(x608, vumul(x602, x593)), x587)), vumul(vusub(x592, vuadd(vumul(x603, x591), vumul(x605, x592))), x588)), vumul(0.0f, x589));
        at<float>(p104 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x586), vumul(0.0f, x587)), vumul(0.0f, x588)), vumul(1.0f, x589));
        p105 = at<int32_t>(fr + 836);
        x609 = at<float>(p105 + 4);
        x610 = at<float>(p105 + 8);
        x611 = at<float>(p105 + 12);
        x612 = at<float>(fr + 628);
        x613 = at<float>(fr + 632);
        at<float>(p105) = vuadd(fin(at<float>(p105)), fin(at<float>(fr + 624)));
        at<float>(p105 + 4) = vuadd(fin(x609), fin(x612));
        at<float>(p105 + 8) = vuadd(fin(x610), fin(x613));
        at<float>(p105 + 12) = x611;
        vu.hset(2, q18.hi);
        slot::SetLayoutClassRootQuaternion(p2, fr + 576, fr, xd, nd, 0x10e6724u);
        n60 = at<int32_t>(fr + 844);
        slot::charrootdyn_getInterpVector(n60, fr + 112, n60, x1, xd, nd, 0x10e673cu);
        slot::charrootdyn_getInterpVector(p2 + 1760, g::a_001e0f90, p2 + 1760, x1, xd, nd, 0x10e6754u);
        p106 = at<int32_t>(fr + 840);
        x614 = vuadd(0.0f, 1.0f);
        x615 = vuadd(0.0f, 1.0f);
        x616 = vuadd(0.0f, 1.0f);
        x617 = fin(at<float>(p106 + 12));
        x618 = vumul(fin(at<float>(p106 + 4)), x616);
        x619 = vumul(fin(at<float>(p106 + 8)), x614);
        x620 = vumul(fin(at<float>(p106)), x615);
        x621 = vuadd(x618, vumul(0.0f, 0.0f));
        x622 = vuadd(x619, vumul(0.0f, 0.0f));
        x623 = vuadd(x620, vumul(0.0f, 0.0f));
        x624 = vuadd(x618, vumul(x621, x614));
        x625 = vuadd(x619, vumul(x622, x615));
        x626 = vuadd(x620, vumul(x623, x616));
        x627 = vumul(x621, x624);
        x628 = vumul(x622, x625);
        x629 = vumul(x623, x626);
        x630 = vumul(x622, x626);
        x631 = vumul(x623, x624);
        x632 = vumul(x621, x625);
        p107 = fr + 640;
        at<float>(p107) = vusub(x614, vuadd(vumul(x628, x616), vumul(x627, x614)));
        at<float>(p107 + 4) = vusub(x631, vumul(x625, x617));
        at<float>(p107 + 8) = vuadd(vumul(vuadd(x630, vumul(x624, x617)), x615), vumul(0.0f, 0.0f));
        at<float>(p107 + 12) = 0.0f;
        at<float>(fr + 640 + 16) = vuadd(vumul(vuadd(x631, vumul(x625, x617)), x616), vumul(0.0f, 0.0f));
        at<float>(fr + 640 + 20) = vusub(x615, vuadd(vumul(x629, x614), vumul(x628, x615)));
        at<float>(fr + 640 + 24) = vusub(x632, vumul(x626, x617));
        at<float>(fr + 640 + 28) = 0.0f;
        at<float>(fr + 640 + 32) = vusub(x630, vumul(x624, x617));
        at<float>(fr + 640 + 36) = vuadd(vumul(vuadd(x632, vumul(x626, x617)), x614), vumul(0.0f, 0.0f));
        at<float>(fr + 640 + 40) = vusub(x616, vuadd(vumul(x627, x615), vumul(x629, x616)));
        at<float>(fr + 640 + 44) = 0.0f;
        x633 = at<float>(fr + 84);
        x634 = at<float>(fr + 88);
        at<float>(fr + 640 + 48) = at<float>(fr + 80);
        at<float>(fr + 640 + 52) = x633;
        at<float>(fr + 640 + 56) = x634;
        at<float>(fr + 640 + 60) = 1.0f;
        x635 = vusub(0.0f, 1.0f);
        x636 = vumul(fin(at<float>(fr + 688)), x635);
        x637 = vumul(fin(at<float>(fr + 692)), x635);
        x638 = vumul(fin(at<float>(fr + 696)), x635);
        x6 = vusub(x565, x565);
        q19 = at<q128>(fr + 640);
        q20 = at<q128>(fr + 656);
        q21 = at<q128>(fr + 672);
        w22 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        w23 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        w24 = (uint64_t)(uint32_t)q19.lo | q20.lo << 32;
        w3 = q19.lo >> 32 | q20.lo >> 32 << 32;
        w25 = (uint64_t)(uint32_t)q19.hi | q20.hi << 32;
        w4 = q19.hi >> 32 | q20.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q21.lo | w22 << 32;
        w5 = q21.lo >> 32 | w22 >> 32 << 32;
        w2 = (uint64_t)(uint32_t)q21.hi | w23 << 32;
        w6 = q21.hi >> 32 | w23 >> 32 << 32;
        x639 = asfloat((uint32_t)w24);
        x640 = asfloat((uint32_t)(w24 >> 32));
        x641 = asfloat((uint32_t)w1);
        x4 = asfloat((uint32_t)(w1 >> 32));
        x642 = asfloat((uint32_t)w3);
        x643 = asfloat((uint32_t)(w3 >> 32));
        x644 = asfloat((uint32_t)w5);
        x645 = asfloat((uint32_t)(w5 >> 32));
        x5 = asfloat((uint32_t)w25);
        x646 = asfloat((uint32_t)(w25 >> 32));
        x647 = asfloat((uint32_t)w2);
        x648 = asfloat((uint32_t)(w2 >> 32));
        x649 = vuadd(vuadd(vuadd(vumul(fin(x4), x636), vumul(fin(x645), x637)), vumul(fin(x648), x638)), vumul(1.0f, x6));
        at<float>(fr + 640) = x639;
        at<float>(fr + 644) = x640;
        at<float>(fr + 648) = x641;
        at<float>(fr + 652) = x4;
        at<float>(fr + 656) = x642;
        at<float>(fr + 660) = x643;
        at<float>(fr + 664) = x644;
        at<float>(fr + 668) = x645;
        at<float>(fr + 672) = x5;
        at<float>(fr + 676) = x646;
        at<float>(fr + 680) = x647;
        at<float>(fr + 684) = x648;
        at<float>(fr + 688) = vuadd(vuadd(vuadd(vumul(fin(x639), x636), vumul(fin(x642), x637)), vumul(fin(x5), x638)), vumul(0.0f, x6));
        at<float>(fr + 692) = vuadd(vuadd(vuadd(vumul(fin(x640), x636), vumul(fin(x643), x637)), vumul(fin(x646), x638)), vumul(0.0f, x6));
        at<float>(fr + 696) = vuadd(vuadd(vuadd(vumul(fin(x641), x636), vumul(fin(x644), x637)), vumul(fin(x647), x638)), vumul(0.0f, x6));
        at<float>(fr + 700) = vuadd(vusub(x649, x649), 1.0f);
        p108 = at<int32_t>(fr + 836);
        x650 = fin(at<float>(p108));
        x651 = fin(at<float>(p108 + 4));
        x652 = fin(at<float>(p108 + 8));
        x653 = fin(at<float>(p108 + 12));
        x654 = at<float>(fr + 644);
        x655 = at<float>(fr + 648);
        x656 = at<float>(fr + 652);
        x657 = at<float>(fr + 660);
        x658 = at<float>(fr + 664);
        x659 = at<float>(fr + 668);
        x660 = at<float>(fr + 676);
        x661 = at<float>(fr + 680);
        x662 = at<float>(fr + 684);
        x663 = at<float>(fr + 692);
        x664 = at<float>(fr + 696);
        x665 = at<float>(fr + 700);
        at<float>(p2 + 3088) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 640)), x650), vumul(fin(at<float>(fr + 656)), x651)), vumul(fin(at<float>(fr + 672)), x652)), vumul(fin(at<float>(fr + 688)), x653));
        at<float>(p2 + 3092) = vuadd(vuadd(vuadd(vumul(fin(x654), x650), vumul(fin(x657), x651)), vumul(fin(x660), x652)), vumul(fin(x663), x653));
        at<float>(p2 + 3096) = vuadd(vuadd(vuadd(vumul(fin(x655), x650), vumul(fin(x658), x651)), vumul(fin(x661), x652)), vumul(fin(x664), x653));
        at<float>(p2 + 3100) = vuadd(vuadd(vuadd(vumul(fin(x656), x650), vumul(fin(x659), x651)), vumul(fin(x662), x652)), vumul(fin(x665), x653));
        vu.hset(8, w1);
        vu.hset(9, w5);
        vu.hset(10, w2);
        vu.hset(11, w6);
        vu.hset(12, w3);
        vu.hset(13, w4);
        vu.hset(14, w5);
        vu.hset(15, w6);
        slot::charrootdyn_getParentedEdgeInfo(p2, 0, fr, xd, nd, 0x10e6890u);
        w7 = vu.hget(2);
        x666 = at<float>(p2 + 916);
        goto L_10e68a4;
    }
    w7 = q1.hi;
L_10e6898:;
    at<int8_t>(p2 + 1329) = 1;
    x666 = at<float>(p2 + 916);
L_10e68a4:;
    n61 = at<int32_t>(fr + 848);
    n62 = at<int32_t>(fr + 852);
    n63 = at<int32_t>(fr + 836);
    vu.hset(2, w7);
    vu.hset(8, w1);
    vu.hset(10, w2);
    vu.hset(12, w3);
    vu.hset(13, w4);
    vu.hset(14, w5);
    vu.hset(15, w6);
    vu.set(99, x4);
    vu.set(104, x5);
    vu.set(115, x6);
    n64 = slot::charrootdyn_getLandingSurface(fr + 144, n61, n62, n63, n43, n44, -x666, x430, x431, x432, x433, x434, x435, x436, fr, xd, nd, 0x10e68c0u);
    if (n64 != 0)
    {
        slot::charrootdyn_setHColFindStatus(p2, fr + 144, 0.0f, fr, xd, nd, 0x10e68d8u);
        slot::charrootdyn_getNipPlaneStatus(p2 + 4048, p2, fr + 144, fr, xd, nd, 0x10e68ecu);
    }
    slot::charrootdyn_getWaterStatus(p2, fr + 96, at<int32_t>(fr + 848), at<int32_t>(fr + 836), slot::reg(9), slot::reg(10), slot::reg(11), -at<float>(p2 + 988), fr, xd, nd, 0x10e691cu);
    slot::charrootdyn_getvelocity(at<int32_t>(fr + 864), at<int32_t>(fr + 836), at<int32_t>(fr + 852), x3, fr, x667, nd, 0x10e6930u);
    at<int8_t>(p2 + 2596) = 1;
    r_f0 = x667;
    return 1;
}

// swim (0x10e6ae8)
int32_t swim(int32_t n1, int32_t n2, gptr<S4270> p1, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 400;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    q128 q1{};
    x3 = fin(x1);
    at<int32_t>(fr + 260) = n2;
    at<int32_t>(fr + 256) = n1;
    at<int32_t>(fr + 264) = n3;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10e6b40u);
    p3 = at<int32_t>(p2 + 308);
    n5 = at<int32_t>(p2 + 312);
    p4 = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 268) = 0;
    n6 = at<int32_t>(p2 + 448);
    at<int32_t>(fr + 272) = 0;
    x4 = at<float>(p2 + 3636);
    slot::charrootdyn_updateCharacterClassParentGeometry(p2, g::a_001e0fd0, p2 + 1744, fr, xd, nd, 0x10e6b7cu);
    n7 = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 276) = 0;
    slot::StabilizeToYRotQuaternion(n7, fr, xd, nd, 0x10e6b88u);
    q1 = p1->q_0000;
    at<q128>(p2 + 1776) = q1;
    x5 = fin(at<float>(p2 + 1776));
    x6 = fin(at<float>(p2 + 1780));
    x7 = fin(at<float>(p2 + 1784));
    x8 = fin(at<float>(p2 + 1788));
    x9 = vuadd(0.0f, 1.0f);
    x10 = vuadd(0.0f, 1.0f);
    x11 = vuadd(0.0f, 1.0f);
    x12 = fin(at<float>(p4 + 12));
    x13 = vumul(fin(at<float>(p4 + 4)), x11);
    x14 = vumul(fin(at<float>(p4 + 8)), x9);
    x15 = vumul(fin(at<float>(p4)), x10);
    x16 = vuadd(x13, vumul(0.0f, 0.0f));
    x17 = vuadd(x14, vumul(0.0f, 0.0f));
    x18 = vuadd(x15, vumul(0.0f, 0.0f));
    x19 = vuadd(x13, vumul(x16, x9));
    x20 = vuadd(x14, vumul(x17, x10));
    x21 = vuadd(x15, vumul(x18, x11));
    x22 = vumul(x16, x19);
    x23 = vumul(x17, x20);
    x24 = vumul(x18, x21);
    x25 = vumul(x17, x21);
    x26 = vumul(x18, x19);
    x27 = vumul(x16, x20);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9))), x5), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f)), x6)), vumul(vusub(x25, vumul(x19, x12)), x7)), vumul(0.0f, x8));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x26, vumul(x20, x12)), x5), vumul(vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10))), x6)), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f)), x7)), vumul(0.0f, x8));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f)), x5), vumul(vusub(x27, vumul(x21, x12)), x6)), vumul(vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11))), x7)), vumul(0.0f, x8));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(0.0f, x6)), vumul(0.0f, x7)), vumul(1.0f, x8));
    x28 = at<float>(fr + 20);
    x29 = at<float>(fr + 24);
    x30 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x3);
    at<float>(fr + 20) = vumul(fin(x28), x3);
    at<float>(fr + 24) = vumul(fin(x29), x3);
    at<float>(fr + 28) = vumul(fin(x30), x3);
    x31 = at<float>(p3 + 4);
    x32 = at<float>(p3 + 8);
    x33 = at<float>(p3 + 12);
    x34 = at<float>(fr + 20);
    x35 = at<float>(fr + 24);
    at<float>(p3) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 16)));
    at<float>(p3 + 4) = vuadd(fin(x31), fin(x34));
    at<float>(p3 + 8) = vuadd(fin(x32), fin(x35));
    at<float>(p3 + 12) = x33;
    if (n4 != 0)
    {
        x36 = at<float>(p2 + 1004);
        vu.hset(3, q1.hi);
        n8 = slot::charrootdyn_addWindDynamicsToRoot(p2, x36, x1, fr, xd, nd, 0x10e6c4cu);
        at<int32_t>(fr + 268) = n8;
    }
    vu.hset(3, q1.hi);
    slot::charrootdyn_getRegularColFinderPosition(p2 + 1216, p2, p4, p3, fr, xd, nd, 0x10e6c64u);
    slot::charrootdyn_getCollisionDB(p2 + 3616, at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), at<int32_t>(fr + 256), p2 + 1216, p2 + 1232, n6, x4, fr, xd, nd, 0x10e6c94u);
    n9 = slot::charrootdyn_getWaterStatus(p2, fr + 32, p2 + 3616, p3, slot::reg(9), slot::reg(10), slot::reg(11), -at<float>(p2 + 988), fr, xd, nd, 0x10e6cc0u);
    if (n9 == 0)
    {
        x37 = -14.699999f;
        x38 = at<float>(p2 + 2864);
    }
    else
    {
        p5 = at<int32_t>(fr + 260);
        x39 = at<float>(p3 + 4);
        x40 = at<float>(p3 + 8);
        x41 = at<float>(p3 + 12);
        x42 = at<float>(p5 + 4);
        x43 = at<float>(p5 + 8);
        at<float>(fr + 48) = vusub(fin(at<float>(p3)), fin(at<float>(p5)));
        at<float>(fr + 52) = vusub(fin(x39), fin(x42));
        at<float>(fr + 56) = vusub(fin(x40), fin(x43));
        at<float>(fr + 60) = x41;
        x44 = fin(at<float>(fr + 52)) - fin(at<float>(fr + 36));
        if (0.0f >= x44)
        {
            if (x44 < -0.14999999f)
            {
                x45 = at<float>(p2 + 2864);
                x37 = 1e+01f;
            }
            else
            {
                x45 = at<float>(p2 + 2864);
                x37 = -x44 * 1e+01f * 6.666667f;
            }
            at<float>(p2 + 2864) = fin(x45) * 0.79999995f;
        }
        else if (1.5f < x44)
            x37 = -14.699999f;
        else
        {
            at<float>(p2 + 2864) = fin(at<float>(p2 + 2864)) * 0.79999995f;
            x37 = x44 * -14.699999f * 0.6666666f;
        }
        if (x44 >= 0.0f)
        {
            x38 = at<float>(p2 + 2864);
            if (x44 >= 0.01f)
                goto L_10e6e68;
        }
        else
        {
            x38 = at<float>(p2 + 2864);
            if (-0.01f >= x44)
            {
                x46 = x37 * x3;
                goto L_10e6e6c;
            }
        }
        x47 = fin(x38);
        if (x47 >= 0.0f)
        {
            if (x47 >= 0.01f)
            {
                x46 = x37 * x3;
                goto L_10e6e6c;
            }
        }
        else if (-0.01f >= x47)
        {
            x46 = x37 * x3;
            goto L_10e6e6c;
        }
        at<int32_t>(fr + 276) = 1;
    }
L_10e6e68:;
    x46 = x37 * x3;
L_10e6e6c:;
    x48 = fin(x38) + x46;
    at<float>(p2 + 2864) = x48;
    at<float>(p3 + 4) = fin(at<float>(p3 + 4)) + x48 * x3;
    x49 = fin(at<float>(p2 + 3584));
    x50 = fin(at<float>(p2 + 3588));
    x51 = fin(at<float>(p2 + 3592));
    x52 = at<float>(p2 + 3596);
    x53 = fin(x52);
    x54 = vuadd(0.0f, 1.0f);
    x55 = vuadd(0.0f, 1.0f);
    x56 = vuadd(0.0f, 1.0f);
    x57 = fin(at<float>(p4 + 12));
    x58 = vumul(fin(at<float>(p4 + 4)), x56);
    x59 = vumul(fin(at<float>(p4 + 8)), x54);
    x60 = vumul(fin(at<float>(p4)), x55);
    x61 = vuadd(x58, vumul(0.0f, 0.0f));
    x62 = vuadd(x59, vumul(0.0f, 0.0f));
    x63 = vuadd(x60, vumul(0.0f, 0.0f));
    x64 = vuadd(x58, vumul(x61, x54));
    x65 = vuadd(x59, vumul(x62, x55));
    x66 = vuadd(x60, vumul(x63, x56));
    x67 = vumul(x61, x64);
    x68 = vumul(x62, x65);
    x69 = vumul(x63, x66);
    x70 = vumul(x62, x66);
    x71 = vumul(x63, x64);
    x72 = vumul(x61, x65);
    x73 = vuadd(vuadd(vuadd(vumul(vusub(x71, vumul(x65, x57)), x49), vumul(vusub(x55, vuadd(vumul(x69, x54), vumul(x68, x55))), x50)), vumul(vuadd(vumul(vuadd(x72, vumul(x66, x57)), x54), vumul(0.0f, 0.0f)), x51)), vumul(0.0f, x53));
    x74 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x70, vumul(x64, x57)), x55), vumul(0.0f, 0.0f)), x49), vumul(vusub(x72, vumul(x66, x57)), x50)), vumul(vusub(x56, vuadd(vumul(x67, x55), vumul(x69, x56))), x51)), vumul(0.0f, x53));
    x75 = vuadd(vuadd(vuadd(vumul(0.0f, x49), vumul(0.0f, x50)), vumul(0.0f, x51)), vumul(1.0f, x53));
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(vusub(x54, vuadd(vumul(x68, x56), vumul(x67, x54))), x49), vumul(vuadd(vumul(vuadd(x71, vumul(x65, x57)), x56), vumul(0.0f, 0.0f)), x50)), vumul(vusub(x70, vumul(x64, x57)), x51)), vumul(0.0f, x53));
    at<float>(fr + 100) = x73;
    at<float>(fr + 104) = x74;
    at<float>(fr + 108) = x75;
    x76 = at<float>(n5 + 4);
    x77 = at<float>(n5 + 8);
    x78 = at<float>(n5 + 12);
    x79 = at<float>(fr + 100);
    x80 = at<float>(fr + 104);
    at<float>(fr + 64) = vuadd(fin(at<float>(n5)), fin(at<float>(fr + 96)));
    at<float>(fr + 68) = vuadd(fin(x76), fin(x79));
    at<float>(fr + 72) = vuadd(fin(x77), fin(x80));
    at<float>(fr + 76) = x78;
    x81 = at<float>(p3 + 4);
    x82 = at<float>(p3 + 8);
    x83 = at<float>(p3 + 12);
    x84 = at<float>(fr + 100);
    x85 = at<float>(fr + 104);
    at<float>(fr + 80) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 96)));
    at<float>(fr + 84) = vuadd(fin(x81), fin(x84));
    at<float>(fr + 88) = vuadd(fin(x82), fin(x85));
    at<float>(fr + 92) = x83;
    x86 = at<float>(p2 + 3596);
    at<int32_t>(fr) = 0;
    vu.set(35, x52);
    vu.set(41, x73);
    vu.set(42, x74);
    vu.set(43, x75);
    n10 = slot::charrootdyn_HslidecollisionCB(fr + 112, fr + 64, fr + 80, g::a_001e0f90, p2 + 3616, g::a_010e70c0, 0, 0, x86, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e6f6cu);
    if (n10 != 0)
    {
        slot::charrootdyn_setkeepcolhitstatus(p2, fr + 144, fr + 112, fr + 160, fr + 176, at<float>(p2 + 996), fr, xd, nd, 0x10e6f8cu);
        x87 = at<float>(fr + 132);
        x88 = at<float>(fr + 136);
        x89 = at<float>(fr + 140);
        x90 = at<float>(fr + 100);
        x91 = at<float>(fr + 104);
        at<float>(n5) = vusub(fin(at<float>(fr + 128)), fin(at<float>(fr + 96)));
        at<float>(n5 + 4) = vusub(fin(x87), fin(x90));
        at<float>(n5 + 8) = vusub(fin(x88), fin(x91));
        at<float>(n5 + 12) = x89;
        x92 = at<float>(fr + 116);
        x93 = at<float>(fr + 120);
        x94 = at<float>(fr + 124);
        x95 = at<float>(fr + 100);
        x96 = at<float>(fr + 104);
        at<float>(p3) = vusub(fin(at<float>(fr + 112)), fin(at<float>(fr + 96)));
        at<float>(p3 + 4) = vusub(fin(x92), fin(x95));
        at<float>(p3 + 8) = vusub(fin(x93), fin(x96));
        at<float>(p3 + 12) = x94;
        at<int32_t>(fr + 272) = 1;
    }
    slot::charrootdyn_restoreposition(p3, at<int32_t>(fr + 256), p4, p3, at<int32_t>(fr + 260), at<int32_t>(fr + 272) == 0 ? (at<int32_t>(fr + 268) != 0 ? 0 : at<int32_t>(fr + 276)) : 0, fr, xd, nd, 0x10e6fecu);
    n11 = slot::charrootdyn_getLandingSurface(fr + 112, p2 + 3616, n5, p3, slot::reg(10), slot::reg(11), -at<float>(p2 + 988), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e7008u);
    if (n11 != 0)
        slot::charrootdyn_setHColFindStatus(p2, fr + 112, 0.0f, fr, xd, nd, 0x10e701cu);
    slot::charrootdyn_getChainStatus(at<int32_t>(fr + 256), fr, xd, nd, 0x10e7024u);
    slot::charrootdyn_getvelocity(p2 + 48, p3, n5, x2, fr, x97, nd, 0x10e7038u);
    n12 = at<int32_t>(fr + 264);
    if (n12 == 0)
    {
        r_f0 = x97;
        return n12;
    }
    n12 = slot::GetCharaVCollisionStatus(p2, fr, x97, nd, 0x10e704cu);
    r_f0 = x97;
    return n12;
}

// xzfit (0x10eb858)
int32_t xzfit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::GetAnimationClass(n1, fr, xd, nd, 0x10eb8acu);
    float x4{};
    const int32_t n6 = slot::manager_sub_010EA718(n1, n2, n3, n4, n5, x1, x2, x3, sp, x4, nd, 0x0u);
    r_f0 = x4;
    return n6;
}

// manager_sub_01160F88 (0x1160f88)
int32_t manager_sub_01160F88(int32_t n1, gptr<S6161> p1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 64;
    gptr<S6247> p2{};
    uint32_t nd{}, n4{};
    float x3{}, xd{};
    int32_t n5{}, n6{}, n7{};
    q128 q1{};
    p2 = p1->p_0000;
    if (p2 != 0)
    {
        slot::manager_sub_01162570(p2, n2, n3, fr, x3, nd, 0x1160fd0u);
        tick(8);
        z2c::UpdateAnimationClassPastSimpleInfo((uint32_t)p1 + 4);
        if (p1->i32_00b0 != 0)
        {
            n4 = p2->i32_0010;
            if ((n4 & 7) != 2)
                slot::GetAnimationClassCurrentInfoDirectResource((uint32_t)p1 + 4, p1->p_0044, x3, x2, fr, xd, nd, 0x1161050u);
        }
        else
        {
            n5 = slot::GetAnimationClassCurrentInfoDirectResource((uint32_t)p1 + 4, p1->p_0044, x3, x2, fr, xd, nd, 0x1160ffcu);
            if (n5 != 0)
            {
                p1->i32_00b0 = (int32_t)(p2 != 0);
                if ((p2->i32_0010 & 7) != 2)
                {
                    n6 = p1->i32_0048;
                    goto L_1161054;
                }
                slot::SetAnimationClassLastInfoDirectResource((uint32_t)p1 + 4, p1->p_0044, fr, xd, nd, 0x1161024u);
                n6 = p1->i32_0048;
                goto L_1161054;
            }
        }
        n6 = p1->i32_0048;
L_1161054:;
        if (n6 != 0)
        {
            slot::GetGeometryPointerPosition((uint32_t)p1 + 144, (uint32_t)p1 + 80, fr, xd, nd, 0x1161064u);
            w1 = vu.hget(3);
        }
        slot::manager_sub_01162618(p1, p2, n2, fr, x1, nd, 0x1161074u);
        n1 = p2->i32_0010 & 7;
        if (n1 != 0)
        {
            vu.hset(3, w1);
            r_f0 = x1;
            return n1;
        }
        if (p1->i32_00b0 != 1)
        {
            n1 = 1;
            vu.hset(3, w1);
            r_f0 = x1;
            return n1;
        }
        if (p1->i32_00a0 == 0)
            p1->p_0000 = 0;
        else
        {
            n7 = p1->i32_00a4;
            if (n7 == 0)
                p1->p_0000 = 0;
            else
            {
                slot::dyn(n7, p1->i32_00a8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11610b4u);
                p1->p_0000 = 0;
            }
        }
        slot::InitAnimationClass((uint32_t)p1 + 4, 0, fr, xd, nd, 0x11610c4u);
        p1->p_0044 = 0;
        p1->i32_0048 = 0;
        slot::CopyGeometryPointer((uint32_t)p1 + 80, g::a_0118cf90, x1, nd, 0x11610dcu);
        q1 = g::q_001e0fd0;
        p1->i32_00b4 = 0;
        p1->q_0090 = q1;
        p1->i32_00a0 = 0;
        p1->i32_00a4 = 0;
        p1->i32_00a8 = 0;
        p1->i32_00ac = 0;
        p1->i32_00b0 = 0;
        w1 = q1.hi;
        n1 = g::a_001e0fd0;
    }
    vu.hset(3, w1);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_0134B6F8 (0x134b6f8)
int32_t gamecore_sub_0134B6F8(gptr<S6835> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    gptr<S9903> p2{};
    uint32_t n5{}, p3{}, p4{}, p5{}, p6{}, n13{}, n17{}, n20{}, p7{}, n22{}, p8{}, p9{}, p10{}, nd{}, p11{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n18{}, n19{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{};
    p2 = p1->p_0000;
    n5 = p2->i32_0000;
    n6 = n5 & 0x3ffffu;
    p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n6));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n7 = 0;
    n8 = p2->i32_0000 & 0x3ffffu;
    p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n8));
    if (p4 == 0)
        n9 = 0;
    else
        n9 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    at<int32_t>(fr) = 0;
    n10 = g::i32_01465b28;
    at<int32_t>(fr + 4) = p1->i32_0004;
    at<int32_t>(fr + 8) = p1->i32_0008;
    if (n10 != 0)
    {
        at<int32_t>(fr + 16) = (uint32_t)p1 + 20;
        at<int32_t>(fr + 12) = 262143;
        x1 = 0.0f;
        p5 = n7;
        n11 = n5;
        for (;;)
        {
            tick(32);
            p6 = g::i32_01465b34;
            if (g::i32_01465b2c != 0)
                n12 = 1;
            else
            {
                if (p6 == 0)
                    n13 = p1;
                else
                {
                    n14 = at<int32_t>(p6 + 12);
                    n15 = -1;
                    n16 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (n14 < n15)
                        {
                            p6 = at<int32_t>(p6 + 24);
                            n17 = n16;
                        }
                        else
                        {
                            n17 = p6;
                            p6 = at<int32_t>(p6 + 24);
                            n15 = n14;
                        }
                        if (p6 == 0)
                            break;
                        n14 = at<int32_t>(p6 + 12);
                        n16 = n17;
                    }
                    n13 = n17 ^ (uint32_t)p1;
                }
                n12 = (int32_t)(n13 != 0);
            }
            p1->i32_0014 = n12;
            if (n12 == 0)
                x1 = x1 + fin(g::f32_014657d0);
            n18 = at<int32_t>(fr);
            if (n9 <= 0)
                n19 = p5;
            else
            {
                x2 = fin(at<float>(p5 + 8));
                n20 = at<int32_t>(fr + 12);
                if (x2 >= x1)
                    n19 = p5;
                else
                {
                    n21 = at<int32_t>(p5) & n20;
                    p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n21));
                    if (p7 == 0)
                        n22 = 0;
                    else
                        n22 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
                    if (n22 != 0)
                    {
                        p8 = n22 + (g::i32_0118fe10 << 2);
                        n23 = at<int32_t>(p8 - 4) & at<int32_t>(fr + 12);
                        p9 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 - 4 - n23));
                        if (p9 == 0)
                            p10 = 0;
                        else
                            p10 = p9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 16));
                        x3 = at<float>(p5 + 16);
                        x4 = at<float>(p5 + 12);
                        n24 = at<int32_t>(p10 + 12);
                        n25 = at<uint8_t>(p5 + 5);
                        n26 = at<uint16_t>(p5 + 6);
                        if (0.0f > fin(x3))
                            x3 = 0.25f;
                        x5 = at<float>(p5 + 20);
                        if (0.0f > fin(x5))
                            x5 = 0.25f;
                        n27 = p1->i32_0010;
                        p11 = slot::iosMallocAlign(g::a_001e0c88, 52, 16, n11, n1, n2, n3, n4, fr, xd, nd, 0x134b9a4u);
                        at<int32_t>(p11 + 8) = 1;
                        at<int32_t>(p11 + 20) = n27;
                        at<int32_t>(p11) = n24;
                        at<int32_t>(p11 + 12) = n25;
                        at<int32_t>(p11 + 16) = n26;
                        at<float>(p11 + 24) = fin(x4) - x2;
                        at<float>(p11 + 28) = x3;
                        at<float>(p11 + 32) = x5;
                        n28 = at<int32_t>(fr + 16);
                        at<int32_t>(p11 + 44) = 0;
                        at<int32_t>(p11 + 4) = n28;
                        at<int32_t>(p11 + 48) = fr;
                        at<int32_t>(p11 + 40) = 0;
                        at<int32_t>(p11 + 36) = 0;
                        n29 = at<int32_t>(fr + 4);
                        at<int32_t>(fr) = at<int32_t>(fr) + 1;
                        if (n29 == 0)
                            n30 = slot::gcCreateScriptObj(g::a_0134b2c8, p11, g::a_001e0c88, 4096, 0, 10, fr, xd, nd, 0x134ba54u);
                        else
                            n30 = slot::_gcCreateChildScriptObj(g::a_0134b2c8, p11, g::a_001e0c88, 4096, 0, 10, at<int32_t>(fr + 4), fr, xd, nd, 0x134ba30u);
                        if (g::a_0134bff8 != 0)
                            slot::SetScriptObjDeleteCallBackFunc(n30, g::a_0134bff8, p11, fr, xd, nd, 0x134ba68u);
                    }
                    n18 = at<int32_t>(fr);
                    n9 -= 1;
                    n19 = p5 + 24;
                }
            }
            if (n18 == 0 && n9 == 0)
            {
                n31 = at<int32_t>(fr + 8);
                goto L_134baa0;
            }
            slot::scrRun(fr, xd, nd, 0x134ba8cu);
            if (g::i32_01465b28 == 0)
                break;
            p5 = n19;
        }
    }
    n31 = at<int32_t>(fr + 8);
L_134baa0:;
    if (n31 == 0)
        return 1;
    at<int32_t>(n31) = 1;
    return 1;
}

// character_ikcolsearch (0x13703f0)
int32_t character_ikcolsearch(int32_t n1, int32_t n2, gptr<S7421> p1, gptr<S7422> p2, int32_t n3, gptr<S7423> p3, uint32_t p4, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 656;
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, xd{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{}, x275{}, x276{}, x277{}, x278{}, x279{}, x280{}, x281{}, x282{}, x283{}, x284{}, x285{}, x286{}, x287{}, x288{}, x289{}, x290{}, x291{}, x292{}, x293{}, x294{}, x295{}, x296{}, x297{}, x298{}, x299{}, x300{}, x301{}, x302{}, x303{}, x304{}, x305{}, x306{}, x307{}, x308{}, x309{}, x310{}, x311{}, x312{}, x313{}, x314{}, x315{}, x316{}, x317{}, x318{}, x319{}, x320{}, x321{}, x322{}, x323{}, x324{}, x325{}, x326{}, x327{}, x328{}, x329{}, x330{}, x331{}, x332{}, x333{}, x334{}, x335{}, x336{}, x337{}, x338{}, x339{}, x340{}, x341{}, x342{}, x343{}, x344{}, x345{}, x346{}, x347{}, x348{}, x349{}, x350{}, x351{}, x352{}, x353{}, x354{}, x355{}, x356{}, x357{}, x358{}, x359{}, x360{}, x361{}, x362{}, x363{}, x364{}, x365{}, x366{}, x367{}, x368{}, x369{}, x370{}, x371{}, x372{}, x373{}, x374{}, x375{}, x376{}, x377{}, x378{}, x379{}, x380{}, x381{}, x382{}, x383{}, x384{}, x385{}, x386{}, x387{}, x388{}, x389{}, x390{}, x391{}, x392{}, x393{}, x394{}, x395{}, x396{}, x397{}, x398{}, x399{}, x400{}, x401{}, x402{}, x403{}, x404{}, x405{}, x406{}, x407{}, x408{}, x409{}, x410{}, x411{}, x412{}, x413{}, x414{}, x415{}, x416{}, x417{}, x418{}, x419{}, x420{}, x421{}, x422{}, x423{}, x424{}, x425{}, x426{}, x427{}, x428{}, x429{}, x430{}, x431{}, x432{}, x433{}, x434{}, x435{}, x436{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    x9 = fin(x2);
    x10 = fin(x1);
    n5 = at<int32_t>(sp);
    if (n2 == 0)
    {
        x11 = p2->f32_0004;
        x12 = p2->f32_0008;
        x13 = p2->f32_000c;
        at<float>(fr + 16) = vumul(fin(p2->f32_0000), x10);
        at<float>(fr + 20) = vumul(fin(x11), x10);
        at<float>(fr + 24) = vumul(fin(x12), x10);
        at<float>(fr + 28) = x13;
        x14 = p1->f32_0004;
        x15 = p1->f32_0008;
        x16 = p1->f32_000c;
        x17 = at<float>(fr + 20);
        x18 = at<float>(fr + 24);
        at<float>(fr + 16) = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 16)));
        at<float>(fr + 20) = vuadd(fin(x14), fin(x17));
        at<float>(fr + 24) = vuadd(fin(x15), fin(x18));
        at<float>(fr + 28) = x16;
        x19 = p2->f32_0004;
        x20 = p2->f32_0008;
        x21 = p2->f32_000c;
        at<float>(fr + 32) = vumul(fin(p2->f32_0000), x9);
        at<float>(fr + 36) = vumul(fin(x19), x9);
        at<float>(fr + 40) = vumul(fin(x20), x9);
        at<float>(fr + 44) = x21;
        x22 = p1->f32_0004;
        x23 = p1->f32_0008;
        x24 = p1->f32_000c;
        x25 = at<float>(fr + 36);
        x26 = at<float>(fr + 40);
        at<float>(fr + 32) = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 32)));
        at<float>(fr + 36) = vuadd(fin(x22), fin(x25));
        at<float>(fr + 40) = vuadd(fin(x23), fin(x26));
        at<float>(fr + 44) = x24;
        if (n4 == 0)
        {
            n6 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 32, n5, g::a_01374f08, 0, p4, 20381696, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13704f4u);
            return n6;
        }
        at<int32_t>(fr) = 0;
        n6 = slot::ClipCollisionDirectCallBack(n1, fr + 16, fr + 32, n5, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x13704d4u);
        return n6;
    }
    if (n2 == 1)
    {
        x27 = fin(at<float>(n3));
        x28 = fin(at<float>(n3 + 4));
        x29 = fin(at<float>(n3 + 8));
        x30 = fin(at<float>(n3 + 12));
        x31 = at<float>(p4 + 4);
        x32 = at<float>(p4 + 8);
        x33 = at<float>(p4 + 12);
        x34 = at<float>(p4 + 20);
        x35 = at<float>(p4 + 24);
        x36 = at<float>(p4 + 28);
        x37 = at<float>(p4 + 36);
        x38 = at<float>(p4 + 40);
        x39 = at<float>(p4 + 44);
        x40 = at<float>(p4 + 52);
        x41 = at<float>(p4 + 56);
        x42 = at<float>(p4 + 60);
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x27), vumul(fin(at<float>(p4 + 16)), x28)), vumul(fin(at<float>(p4 + 32)), x29)), vumul(fin(at<float>(p4 + 48)), x30));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x34), x28)), vumul(fin(x37), x29)), vumul(fin(x40), x30));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x35), x28)), vumul(fin(x38), x29)), vumul(fin(x41), x30));
        at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x36), x28)), vumul(fin(x39), x29)), vumul(fin(x42), x30));
        x43 = fin(p1->f32_0000);
        x44 = fin(p1->f32_0004);
        x45 = fin(p1->f32_0008);
        x46 = fin(p1->f32_000c);
        x47 = at<float>(p4 + 4);
        x48 = at<float>(p4 + 8);
        x49 = at<float>(p4 + 12);
        x50 = at<float>(p4 + 20);
        x51 = at<float>(p4 + 24);
        x52 = at<float>(p4 + 28);
        x53 = at<float>(p4 + 36);
        x54 = at<float>(p4 + 40);
        x55 = at<float>(p4 + 44);
        x56 = at<float>(p4 + 52);
        x57 = at<float>(p4 + 56);
        x58 = at<float>(p4 + 60);
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x43), vumul(fin(at<float>(p4 + 16)), x44)), vumul(fin(at<float>(p4 + 32)), x45)), vumul(fin(at<float>(p4 + 48)), x46));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x47), x43), vumul(fin(x50), x44)), vumul(fin(x53), x45)), vumul(fin(x56), x46));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x48), x43), vumul(fin(x51), x44)), vumul(fin(x54), x45)), vumul(fin(x57), x46));
        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x49), x43), vumul(fin(x52), x44)), vumul(fin(x55), x45)), vumul(fin(x58), x46));
        if (fin(at<float>(fr + 64)) >= 0.0f)
        {
            x59 = 1.0f * x10;
            x60 = 1.0f;
        }
        else
        {
            x59 = -1.0f * x10;
            x60 = -1.0f;
        }
        at<int32_t>(fr + 528) = 0;
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 128, 0 - (toint(fdiv(x59 * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x13705e8u);
        x61 = fin(g::f32_001e0f40);
        x62 = fin(g::f32_001e0f44);
        x63 = fin(g::f32_001e0f48);
        x64 = fin(g::f32_001e0f4c);
        x65 = fin(at<float>(fr + 128));
        x66 = fin(at<float>(fr + 132));
        x67 = fin(at<float>(fr + 136));
        x68 = fin(at<float>(fr + 140));
        at<float>(fr + 80) = vuadd(vuadd(vumul(x65, x64), vumul(x61, x68)), vusub(vumul(x66, x63), vumul(x62, x67)));
        at<float>(fr + 84) = vuadd(vuadd(vumul(x66, x64), vumul(x62, x68)), vusub(vumul(x67, x61), vumul(x63, x65)));
        at<float>(fr + 88) = vuadd(vuadd(vumul(x67, x64), vumul(x63, x68)), vusub(vumul(x65, x62), vumul(x61, x66)));
        at<float>(fr + 92) = vusub(vumul(x64, x68), vuadd(vuadd(vumul(x61, x65), vumul(x62, x66)), vumul(x63, x67)));
        x69 = fin(at<float>(fr + 64));
        x70 = fin(at<float>(fr + 68));
        x71 = fin(at<float>(fr + 72));
        x72 = fin(at<float>(fr + 76));
        x73 = vuadd(0.0f, 1.0f);
        x74 = vuadd(0.0f, 1.0f);
        x75 = vuadd(0.0f, 1.0f);
        x76 = fin(at<float>(fr + 92));
        x77 = vumul(fin(at<float>(fr + 84)), x75);
        x78 = vumul(fin(at<float>(fr + 88)), x73);
        x79 = vumul(fin(at<float>(fr + 80)), x74);
        x80 = vuadd(x77, vumul(0.0f, 0.0f));
        x81 = vuadd(x78, vumul(0.0f, 0.0f));
        x82 = vuadd(x79, vumul(0.0f, 0.0f));
        x83 = vuadd(x77, vumul(x80, x73));
        x84 = vuadd(x78, vumul(x81, x74));
        x85 = vuadd(x79, vumul(x82, x75));
        x86 = vumul(x80, x83);
        x87 = vumul(x81, x84);
        x88 = vumul(x82, x85);
        x89 = vumul(x81, x85);
        x90 = vumul(x82, x83);
        x91 = vumul(x80, x84);
        at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(vusub(x73, vuadd(vumul(x87, x75), vumul(x86, x73))), x69), vumul(vuadd(vumul(vuadd(x90, vumul(x84, x76)), x75), vumul(0.0f, 0.0f)), x70)), vumul(vusub(x89, vumul(x83, x76)), x71)), vumul(0.0f, x72));
        at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(vusub(x90, vumul(x84, x76)), x69), vumul(vusub(x74, vuadd(vumul(x88, x73), vumul(x87, x74))), x70)), vumul(vuadd(vumul(vuadd(x91, vumul(x85, x76)), x73), vumul(0.0f, 0.0f)), x71)), vumul(0.0f, x72));
        at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x89, vumul(x83, x76)), x74), vumul(0.0f, 0.0f)), x69), vumul(vusub(x91, vumul(x85, x76)), x70)), vumul(vusub(x75, vuadd(vumul(x86, x74), vumul(x88, x75))), x71)), vumul(0.0f, x72));
        at<float>(fr + 108) = vuadd(vuadd(vuadd(vumul(0.0f, x69), vumul(0.0f, x70)), vumul(0.0f, x71)), vumul(1.0f, x72));
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, 0 - (toint(fdiv(x60 * (x10 * 0.5f) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x13706f0u);
        x92 = fin(g::f32_001e0f40);
        x93 = fin(g::f32_001e0f44);
        x94 = fin(g::f32_001e0f48);
        x95 = fin(g::f32_001e0f4c);
        x96 = fin(at<float>(fr + 144));
        x97 = fin(at<float>(fr + 148));
        x98 = fin(at<float>(fr + 152));
        x99 = fin(at<float>(fr + 156));
        at<float>(fr + 80) = vuadd(vuadd(vumul(x96, x95), vumul(x92, x99)), vusub(vumul(x97, x94), vumul(x93, x98)));
        at<float>(fr + 84) = vuadd(vuadd(vumul(x97, x95), vumul(x93, x99)), vusub(vumul(x98, x92), vumul(x94, x96)));
        at<float>(fr + 88) = vuadd(vuadd(vumul(x98, x95), vumul(x94, x99)), vusub(vumul(x96, x93), vumul(x92, x97)));
        at<float>(fr + 92) = vusub(vumul(x95, x99), vuadd(vuadd(vumul(x92, x96), vumul(x93, x97)), vumul(x94, x98)));
        x100 = fin(at<float>(fr + 64));
        x101 = fin(at<float>(fr + 68));
        x102 = fin(at<float>(fr + 72));
        x103 = fin(at<float>(fr + 76));
        x104 = vuadd(0.0f, 1.0f);
        x105 = vuadd(0.0f, 1.0f);
        x106 = vuadd(0.0f, 1.0f);
        x107 = fin(at<float>(fr + 92));
        x108 = vumul(fin(at<float>(fr + 84)), x106);
        x109 = vumul(fin(at<float>(fr + 88)), x104);
        x110 = vumul(fin(at<float>(fr + 80)), x105);
        x111 = vuadd(x108, vumul(0.0f, 0.0f));
        x112 = vuadd(x109, vumul(0.0f, 0.0f));
        x113 = vuadd(x110, vumul(0.0f, 0.0f));
        x114 = vuadd(x108, vumul(x111, x104));
        x115 = vuadd(x109, vumul(x112, x105));
        x116 = vuadd(x110, vumul(x113, x106));
        x117 = vumul(x111, x114);
        x118 = vumul(x112, x115);
        x119 = vumul(x113, x116);
        x120 = vumul(x112, x116);
        x121 = vumul(x113, x114);
        x122 = vumul(x111, x115);
        at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(vusub(x104, vuadd(vumul(x118, x106), vumul(x117, x104))), x100), vumul(vuadd(vumul(vuadd(x121, vumul(x115, x107)), x106), vumul(0.0f, 0.0f)), x101)), vumul(vusub(x120, vumul(x114, x107)), x102)), vumul(0.0f, x103));
        at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(vusub(x121, vumul(x115, x107)), x100), vumul(vusub(x105, vuadd(vumul(x119, x104), vumul(x118, x105))), x101)), vumul(vuadd(vumul(vuadd(x122, vumul(x116, x107)), x104), vumul(0.0f, 0.0f)), x102)), vumul(0.0f, x103));
        at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x120, vumul(x114, x107)), x105), vumul(0.0f, 0.0f)), x100), vumul(vusub(x122, vumul(x116, x107)), x101)), vumul(vusub(x106, vuadd(vumul(x117, x105), vumul(x119, x106))), x102)), vumul(0.0f, x103));
        at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(0.0f, x100), vumul(0.0f, x101)), vumul(0.0f, x102)), vumul(1.0f, x103));
        x123 = fin(at<float>(fr + 96));
        x124 = fin(at<float>(fr + 100));
        x125 = fin(at<float>(fr + 104));
        x126 = fin(at<float>(fr + 108));
        x127 = p3->f32_0004;
        x128 = p3->f32_0008;
        x129 = p3->f32_000c;
        x130 = p3->f32_0014;
        x131 = p3->f32_0018;
        x132 = p3->f32_001c;
        x133 = p3->f32_0024;
        x134 = p3->f32_0028;
        x135 = p3->f32_002c;
        x136 = p3->f32_0034;
        x137 = p3->f32_0038;
        x138 = p3->f32_003c;
        at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), x123), vumul(fin(p3->f32_0010), x124)), vumul(fin(p3->f32_0020), x125)), vumul(fin(p3->f32_0030), x126));
        at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(fin(x127), x123), vumul(fin(x130), x124)), vumul(fin(x133), x125)), vumul(fin(x136), x126));
        at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(fin(x128), x123), vumul(fin(x131), x124)), vumul(fin(x134), x125)), vumul(fin(x137), x126));
        at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(fin(x129), x123), vumul(fin(x132), x124)), vumul(fin(x135), x125)), vumul(fin(x138), x126));
        x139 = fin(at<float>(fr + 112));
        x140 = fin(at<float>(fr + 116));
        x141 = fin(at<float>(fr + 120));
        x142 = fin(at<float>(fr + 124));
        x143 = p3->f32_0004;
        x144 = p3->f32_0008;
        x145 = p3->f32_000c;
        x146 = p3->f32_0014;
        x147 = p3->f32_0018;
        x148 = p3->f32_001c;
        x149 = p3->f32_0024;
        x150 = p3->f32_0028;
        x151 = p3->f32_002c;
        x152 = p3->f32_0034;
        x153 = p3->f32_0038;
        x154 = p3->f32_003c;
        at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), x139), vumul(fin(p3->f32_0010), x140)), vumul(fin(p3->f32_0020), x141)), vumul(fin(p3->f32_0030), x142));
        at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(fin(x143), x139), vumul(fin(x146), x140)), vumul(fin(x149), x141)), vumul(fin(x152), x142));
        at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(fin(x144), x139), vumul(fin(x147), x140)), vumul(fin(x150), x141)), vumul(fin(x153), x142));
        at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(fin(x145), x139), vumul(fin(x148), x140)), vumul(fin(x151), x141)), vumul(fin(x154), x142));
        if (n4 == 0)
            n7 = slot::ClipCollisionFinderCallBack(n1, fr + 160, fr + 176, n5, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x137084cu);
        else
        {
            at<int32_t>(fr) = 0;
            n7 = slot::ClipCollisionDirectCallBack(n1, fr + 160, fr + 176, n5, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x137082cu);
        }
        if (n7 == 0)
        {
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 240, 0 - (toint(fdiv(x60 * (x10 * 0.5f) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x13708bcu);
            x155 = fin(g::f32_001e0f40);
            x156 = fin(g::f32_001e0f44);
            x157 = fin(g::f32_001e0f48);
            x158 = fin(g::f32_001e0f4c);
            x159 = fin(at<float>(fr + 240));
            x160 = fin(at<float>(fr + 244));
            x161 = fin(at<float>(fr + 248));
            x162 = fin(at<float>(fr + 252));
            at<float>(fr + 192) = vuadd(vuadd(vumul(x159, x158), vumul(x155, x162)), vusub(vumul(x160, x157), vumul(x156, x161)));
            at<float>(fr + 196) = vuadd(vuadd(vumul(x160, x158), vumul(x156, x162)), vusub(vumul(x161, x155), vumul(x157, x159)));
            at<float>(fr + 200) = vuadd(vuadd(vumul(x161, x158), vumul(x157, x162)), vusub(vumul(x159, x156), vumul(x155, x160)));
            at<float>(fr + 204) = vusub(vumul(x158, x162), vuadd(vuadd(vumul(x155, x159), vumul(x156, x160)), vumul(x157, x161)));
            x163 = fin(at<float>(fr + 64));
            x164 = fin(at<float>(fr + 68));
            x165 = fin(at<float>(fr + 72));
            x166 = fin(at<float>(fr + 76));
            x167 = vuadd(0.0f, 1.0f);
            x168 = vuadd(0.0f, 1.0f);
            x169 = vuadd(0.0f, 1.0f);
            x170 = fin(at<float>(fr + 204));
            x171 = vumul(fin(at<float>(fr + 196)), x169);
            x172 = vumul(fin(at<float>(fr + 200)), x167);
            x173 = vumul(fin(at<float>(fr + 192)), x168);
            x174 = vuadd(x171, vumul(0.0f, 0.0f));
            x175 = vuadd(x172, vumul(0.0f, 0.0f));
            x176 = vuadd(x173, vumul(0.0f, 0.0f));
            x177 = vuadd(x171, vumul(x174, x167));
            x178 = vuadd(x172, vumul(x175, x168));
            x179 = vuadd(x173, vumul(x176, x169));
            x180 = vumul(x174, x177);
            x181 = vumul(x175, x178);
            x182 = vumul(x176, x179);
            x183 = vumul(x175, x179);
            x184 = vumul(x176, x177);
            x185 = vumul(x174, x178);
            at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(vusub(x167, vuadd(vumul(x181, x169), vumul(x180, x167))), x163), vumul(vuadd(vumul(vuadd(x184, vumul(x178, x170)), x169), vumul(0.0f, 0.0f)), x164)), vumul(vusub(x183, vumul(x177, x170)), x165)), vumul(0.0f, x166));
            at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(vusub(x184, vumul(x178, x170)), x163), vumul(vusub(x168, vuadd(vumul(x182, x167), vumul(x181, x168))), x164)), vumul(vuadd(vumul(vuadd(x185, vumul(x179, x170)), x167), vumul(0.0f, 0.0f)), x165)), vumul(0.0f, x166));
            at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x183, vumul(x177, x170)), x168), vumul(0.0f, 0.0f)), x163), vumul(vusub(x185, vumul(x179, x170)), x164)), vumul(vusub(x169, vuadd(vumul(x180, x168), vumul(x182, x169))), x165)), vumul(0.0f, x166));
            at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(0.0f, x163), vumul(0.0f, x164)), vumul(0.0f, x165)), vumul(1.0f, x166));
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 256, 0 - (toint(fdiv(x60 * 0.0f * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x13709c4u);
            x186 = fin(g::f32_001e0f40);
            x187 = fin(g::f32_001e0f44);
            x188 = fin(g::f32_001e0f48);
            x189 = fin(g::f32_001e0f4c);
            x190 = fin(at<float>(fr + 256));
            x191 = fin(at<float>(fr + 260));
            x192 = fin(at<float>(fr + 264));
            x193 = fin(at<float>(fr + 268));
            at<float>(fr + 192) = vuadd(vuadd(vumul(x190, x189), vumul(x186, x193)), vusub(vumul(x191, x188), vumul(x187, x192)));
            at<float>(fr + 196) = vuadd(vuadd(vumul(x191, x189), vumul(x187, x193)), vusub(vumul(x192, x186), vumul(x188, x190)));
            at<float>(fr + 200) = vuadd(vuadd(vumul(x192, x189), vumul(x188, x193)), vusub(vumul(x190, x187), vumul(x186, x191)));
            at<float>(fr + 204) = vusub(vumul(x189, x193), vuadd(vuadd(vumul(x186, x190), vumul(x187, x191)), vumul(x188, x192)));
            x194 = fin(at<float>(fr + 64));
            x195 = fin(at<float>(fr + 68));
            x196 = fin(at<float>(fr + 72));
            x197 = fin(at<float>(fr + 76));
            x198 = vuadd(0.0f, 1.0f);
            x199 = vuadd(0.0f, 1.0f);
            x200 = vuadd(0.0f, 1.0f);
            x201 = fin(at<float>(fr + 204));
            x202 = vumul(fin(at<float>(fr + 196)), x200);
            x203 = vumul(fin(at<float>(fr + 200)), x198);
            x204 = vumul(fin(at<float>(fr + 192)), x199);
            x205 = vuadd(x202, vumul(0.0f, 0.0f));
            x206 = vuadd(x203, vumul(0.0f, 0.0f));
            x207 = vuadd(x204, vumul(0.0f, 0.0f));
            x208 = vuadd(x202, vumul(x205, x198));
            x209 = vuadd(x203, vumul(x206, x199));
            x210 = vuadd(x204, vumul(x207, x200));
            x211 = vumul(x205, x208);
            x212 = vumul(x206, x209);
            x213 = vumul(x207, x210);
            x214 = vumul(x206, x210);
            x215 = vumul(x207, x208);
            x216 = vumul(x205, x209);
            at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(vusub(x198, vuadd(vumul(x212, x200), vumul(x211, x198))), x194), vumul(vuadd(vumul(vuadd(x215, vumul(x209, x201)), x200), vumul(0.0f, 0.0f)), x195)), vumul(vusub(x214, vumul(x208, x201)), x196)), vumul(0.0f, x197));
            at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(vusub(x215, vumul(x209, x201)), x194), vumul(vusub(x199, vuadd(vumul(x213, x198), vumul(x212, x199))), x195)), vumul(vuadd(vumul(vuadd(x216, vumul(x210, x201)), x198), vumul(0.0f, 0.0f)), x196)), vumul(0.0f, x197));
            at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x214, vumul(x208, x201)), x199), vumul(0.0f, 0.0f)), x194), vumul(vusub(x216, vumul(x210, x201)), x195)), vumul(vusub(x200, vuadd(vumul(x211, x199), vumul(x213, x200))), x196)), vumul(0.0f, x197));
            at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(0.0f, x194), vumul(0.0f, x195)), vumul(0.0f, x196)), vumul(1.0f, x197));
            x217 = fin(at<float>(fr + 208));
            x218 = fin(at<float>(fr + 212));
            x219 = fin(at<float>(fr + 216));
            x220 = fin(at<float>(fr + 220));
            x221 = p3->f32_0004;
            x222 = p3->f32_0008;
            x223 = p3->f32_000c;
            x224 = p3->f32_0014;
            x225 = p3->f32_0018;
            x226 = p3->f32_001c;
            x227 = p3->f32_0024;
            x228 = p3->f32_0028;
            x229 = p3->f32_002c;
            x230 = p3->f32_0034;
            x231 = p3->f32_0038;
            x232 = p3->f32_003c;
            at<float>(fr + 272) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), x217), vumul(fin(p3->f32_0010), x218)), vumul(fin(p3->f32_0020), x219)), vumul(fin(p3->f32_0030), x220));
            at<float>(fr + 276) = vuadd(vuadd(vuadd(vumul(fin(x221), x217), vumul(fin(x224), x218)), vumul(fin(x227), x219)), vumul(fin(x230), x220));
            at<float>(fr + 280) = vuadd(vuadd(vuadd(vumul(fin(x222), x217), vumul(fin(x225), x218)), vumul(fin(x228), x219)), vumul(fin(x231), x220));
            at<float>(fr + 284) = vuadd(vuadd(vuadd(vumul(fin(x223), x217), vumul(fin(x226), x218)), vumul(fin(x229), x219)), vumul(fin(x232), x220));
            x233 = fin(at<float>(fr + 224));
            x234 = fin(at<float>(fr + 228));
            x235 = fin(at<float>(fr + 232));
            x236 = fin(at<float>(fr + 236));
            x237 = p3->f32_0004;
            x238 = p3->f32_0008;
            x239 = p3->f32_000c;
            x240 = p3->f32_0014;
            x241 = p3->f32_0018;
            x242 = p3->f32_001c;
            x243 = p3->f32_0024;
            x244 = p3->f32_0028;
            x245 = p3->f32_002c;
            x246 = p3->f32_0034;
            x247 = p3->f32_0038;
            x248 = p3->f32_003c;
            at<float>(fr + 288) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), x233), vumul(fin(p3->f32_0010), x234)), vumul(fin(p3->f32_0020), x235)), vumul(fin(p3->f32_0030), x236));
            at<float>(fr + 292) = vuadd(vuadd(vuadd(vumul(fin(x237), x233), vumul(fin(x240), x234)), vumul(fin(x243), x235)), vumul(fin(x246), x236));
            at<float>(fr + 296) = vuadd(vuadd(vuadd(vumul(fin(x238), x233), vumul(fin(x241), x234)), vumul(fin(x244), x235)), vumul(fin(x247), x236));
            at<float>(fr + 300) = vuadd(vuadd(vuadd(vumul(fin(x239), x233), vumul(fin(x242), x234)), vumul(fin(x245), x235)), vumul(fin(x248), x236));
            if (n4 == 0)
                n8 = slot::ClipCollisionFinderCallBack(n1, fr + 272, fr + 288, n5, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1370b18u);
            else
            {
                at<int32_t>(fr) = 0;
                n8 = slot::ClipCollisionDirectCallBack(n1, fr + 272, fr + 288, n5, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x1370afcu);
            }
            if (n8 == 0)
            {
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 352, 0 - (toint(fdiv(x60 * (x9 * 0.0f) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x1370b8cu);
                x249 = fin(g::f32_001e0f40);
                x250 = fin(g::f32_001e0f44);
                x251 = fin(g::f32_001e0f48);
                x252 = fin(g::f32_001e0f4c);
                x253 = fin(at<float>(fr + 352));
                x254 = fin(at<float>(fr + 356));
                x255 = fin(at<float>(fr + 360));
                x256 = fin(at<float>(fr + 364));
                at<float>(fr + 304) = vuadd(vuadd(vumul(x253, x252), vumul(x249, x256)), vusub(vumul(x254, x251), vumul(x250, x255)));
                at<float>(fr + 308) = vuadd(vuadd(vumul(x254, x252), vumul(x250, x256)), vusub(vumul(x255, x249), vumul(x251, x253)));
                at<float>(fr + 312) = vuadd(vuadd(vumul(x255, x252), vumul(x251, x256)), vusub(vumul(x253, x250), vumul(x249, x254)));
                at<float>(fr + 316) = vusub(vumul(x252, x256), vuadd(vuadd(vumul(x249, x253), vumul(x250, x254)), vumul(x251, x255)));
                x257 = fin(at<float>(fr + 64));
                x258 = fin(at<float>(fr + 68));
                x259 = fin(at<float>(fr + 72));
                x260 = fin(at<float>(fr + 76));
                x261 = vuadd(0.0f, 1.0f);
                x262 = vuadd(0.0f, 1.0f);
                x263 = vuadd(0.0f, 1.0f);
                x264 = fin(at<float>(fr + 316));
                x265 = vumul(fin(at<float>(fr + 308)), x263);
                x266 = vumul(fin(at<float>(fr + 312)), x261);
                x267 = vumul(fin(at<float>(fr + 304)), x262);
                x268 = vuadd(x265, vumul(0.0f, 0.0f));
                x269 = vuadd(x266, vumul(0.0f, 0.0f));
                x270 = vuadd(x267, vumul(0.0f, 0.0f));
                x271 = vuadd(x265, vumul(x268, x261));
                x272 = vuadd(x266, vumul(x269, x262));
                x273 = vuadd(x267, vumul(x270, x263));
                x274 = vumul(x268, x271);
                x275 = vumul(x269, x272);
                x276 = vumul(x270, x273);
                x277 = vumul(x269, x273);
                x278 = vumul(x270, x271);
                x279 = vumul(x268, x272);
                at<float>(fr + 320) = vuadd(vuadd(vuadd(vumul(vusub(x261, vuadd(vumul(x275, x263), vumul(x274, x261))), x257), vumul(vuadd(vumul(vuadd(x278, vumul(x272, x264)), x263), vumul(0.0f, 0.0f)), x258)), vumul(vusub(x277, vumul(x271, x264)), x259)), vumul(0.0f, x260));
                at<float>(fr + 324) = vuadd(vuadd(vuadd(vumul(vusub(x278, vumul(x272, x264)), x257), vumul(vusub(x262, vuadd(vumul(x276, x261), vumul(x275, x262))), x258)), vumul(vuadd(vumul(vuadd(x279, vumul(x273, x264)), x261), vumul(0.0f, 0.0f)), x259)), vumul(0.0f, x260));
                at<float>(fr + 328) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x277, vumul(x271, x264)), x262), vumul(0.0f, 0.0f)), x257), vumul(vusub(x279, vumul(x273, x264)), x258)), vumul(vusub(x263, vuadd(vumul(x274, x262), vumul(x276, x263))), x259)), vumul(0.0f, x260));
                at<float>(fr + 332) = vuadd(vuadd(vuadd(vumul(0.0f, x257), vumul(0.0f, x258)), vumul(0.0f, x259)), vumul(1.0f, x260));
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 368, 0 - (toint(fdiv(x60 * (x9 * 0.5f) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x1370c94u);
                x280 = fin(g::f32_001e0f40);
                x281 = fin(g::f32_001e0f44);
                x282 = fin(g::f32_001e0f48);
                x283 = fin(g::f32_001e0f4c);
                x284 = fin(at<float>(fr + 368));
                x285 = fin(at<float>(fr + 372));
                x286 = fin(at<float>(fr + 376));
                x287 = fin(at<float>(fr + 380));
                at<float>(fr + 304) = vuadd(vuadd(vumul(x284, x283), vumul(x280, x287)), vusub(vumul(x285, x282), vumul(x281, x286)));
                at<float>(fr + 308) = vuadd(vuadd(vumul(x285, x283), vumul(x281, x287)), vusub(vumul(x286, x280), vumul(x282, x284)));
                at<float>(fr + 312) = vuadd(vuadd(vumul(x286, x283), vumul(x282, x287)), vusub(vumul(x284, x281), vumul(x280, x285)));
                at<float>(fr + 316) = vusub(vumul(x283, x287), vuadd(vuadd(vumul(x280, x284), vumul(x281, x285)), vumul(x282, x286)));
                x288 = fin(at<float>(fr + 64));
                x289 = fin(at<float>(fr + 68));
                x290 = fin(at<float>(fr + 72));
                x291 = fin(at<float>(fr + 76));
                x292 = vuadd(0.0f, 1.0f);
                x293 = vuadd(0.0f, 1.0f);
                x294 = vuadd(0.0f, 1.0f);
                x295 = fin(at<float>(fr + 316));
                x296 = vumul(fin(at<float>(fr + 308)), x294);
                x297 = vumul(fin(at<float>(fr + 312)), x292);
                x298 = vumul(fin(at<float>(fr + 304)), x293);
                x299 = vuadd(x296, vumul(0.0f, 0.0f));
                x300 = vuadd(x297, vumul(0.0f, 0.0f));
                x301 = vuadd(x298, vumul(0.0f, 0.0f));
                x302 = vuadd(x296, vumul(x299, x292));
                x303 = vuadd(x297, vumul(x300, x293));
                x304 = vuadd(x298, vumul(x301, x294));
                x305 = vumul(x299, x302);
                x306 = vumul(x300, x303);
                x307 = vumul(x301, x304);
                x308 = vumul(x300, x304);
                x309 = vumul(x301, x302);
                x310 = vumul(x299, x303);
                at<float>(fr + 336) = vuadd(vuadd(vuadd(vumul(vusub(x292, vuadd(vumul(x306, x294), vumul(x305, x292))), x288), vumul(vuadd(vumul(vuadd(x309, vumul(x303, x295)), x294), vumul(0.0f, 0.0f)), x289)), vumul(vusub(x308, vumul(x302, x295)), x290)), vumul(0.0f, x291));
                at<float>(fr + 340) = vuadd(vuadd(vuadd(vumul(vusub(x309, vumul(x303, x295)), x288), vumul(vusub(x293, vuadd(vumul(x307, x292), vumul(x306, x293))), x289)), vumul(vuadd(vumul(vuadd(x310, vumul(x304, x295)), x292), vumul(0.0f, 0.0f)), x290)), vumul(0.0f, x291));
                at<float>(fr + 344) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x308, vumul(x302, x295)), x293), vumul(0.0f, 0.0f)), x288), vumul(vusub(x310, vumul(x304, x295)), x289)), vumul(vusub(x294, vuadd(vumul(x305, x293), vumul(x307, x294))), x290)), vumul(0.0f, x291));
                at<float>(fr + 348) = vuadd(vuadd(vuadd(vumul(0.0f, x288), vumul(0.0f, x289)), vumul(0.0f, x290)), vumul(1.0f, x291));
                x311 = fin(at<float>(fr + 320));
                x312 = fin(at<float>(fr + 324));
                x313 = fin(at<float>(fr + 328));
                x314 = fin(at<float>(fr + 332));
                x315 = p3->f32_0004;
                x316 = p3->f32_0008;
                x317 = p3->f32_000c;
                x318 = p3->f32_0014;
                x319 = p3->f32_0018;
                x320 = p3->f32_001c;
                x321 = p3->f32_0024;
                x322 = p3->f32_0028;
                x323 = p3->f32_002c;
                x324 = p3->f32_0034;
                x325 = p3->f32_0038;
                x326 = p3->f32_003c;
                at<float>(fr + 384) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), x311), vumul(fin(p3->f32_0010), x312)), vumul(fin(p3->f32_0020), x313)), vumul(fin(p3->f32_0030), x314));
                at<float>(fr + 388) = vuadd(vuadd(vuadd(vumul(fin(x315), x311), vumul(fin(x318), x312)), vumul(fin(x321), x313)), vumul(fin(x324), x314));
                at<float>(fr + 392) = vuadd(vuadd(vuadd(vumul(fin(x316), x311), vumul(fin(x319), x312)), vumul(fin(x322), x313)), vumul(fin(x325), x314));
                at<float>(fr + 396) = vuadd(vuadd(vuadd(vumul(fin(x317), x311), vumul(fin(x320), x312)), vumul(fin(x323), x313)), vumul(fin(x326), x314));
                x327 = fin(at<float>(fr + 336));
                x328 = fin(at<float>(fr + 340));
                x329 = fin(at<float>(fr + 344));
                x330 = fin(at<float>(fr + 348));
                x331 = p3->f32_0004;
                x332 = p3->f32_0008;
                x333 = p3->f32_000c;
                x334 = p3->f32_0014;
                x335 = p3->f32_0018;
                x336 = p3->f32_001c;
                x337 = p3->f32_0024;
                x338 = p3->f32_0028;
                x339 = p3->f32_002c;
                x340 = p3->f32_0034;
                x341 = p3->f32_0038;
                x342 = p3->f32_003c;
                at<float>(fr + 400) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), x327), vumul(fin(p3->f32_0010), x328)), vumul(fin(p3->f32_0020), x329)), vumul(fin(p3->f32_0030), x330));
                at<float>(fr + 404) = vuadd(vuadd(vuadd(vumul(fin(x331), x327), vumul(fin(x334), x328)), vumul(fin(x337), x329)), vumul(fin(x340), x330));
                at<float>(fr + 408) = vuadd(vuadd(vuadd(vumul(fin(x332), x327), vumul(fin(x335), x328)), vumul(fin(x338), x329)), vumul(fin(x341), x330));
                at<float>(fr + 412) = vuadd(vuadd(vuadd(vumul(fin(x333), x327), vumul(fin(x336), x328)), vumul(fin(x339), x329)), vumul(fin(x342), x330));
                if (n4 == 0)
                    n9 = slot::ClipCollisionFinderCallBack(n1, fr + 384, fr + 400, n5, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1370de8u);
                else
                {
                    at<int32_t>(fr) = 0;
                    n9 = slot::ClipCollisionDirectCallBack(n1, fr + 384, fr + 400, n5, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x1370dccu);
                }
                if (n9 == 0)
                {
                    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 464, 0 - (toint(fdiv(x60 * (x9 * 0.5f) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x1370e54u);
                    x343 = fin(g::f32_001e0f40);
                    x344 = fin(g::f32_001e0f44);
                    x345 = fin(g::f32_001e0f48);
                    x346 = fin(g::f32_001e0f4c);
                    x347 = fin(at<float>(fr + 464));
                    x348 = fin(at<float>(fr + 468));
                    x349 = fin(at<float>(fr + 472));
                    x350 = fin(at<float>(fr + 476));
                    at<float>(fr + 416) = vuadd(vuadd(vumul(x347, x346), vumul(x343, x350)), vusub(vumul(x348, x345), vumul(x344, x349)));
                    at<float>(fr + 420) = vuadd(vuadd(vumul(x348, x346), vumul(x344, x350)), vusub(vumul(x349, x343), vumul(x345, x347)));
                    at<float>(fr + 424) = vuadd(vuadd(vumul(x349, x346), vumul(x345, x350)), vusub(vumul(x347, x344), vumul(x343, x348)));
                    at<float>(fr + 428) = vusub(vumul(x346, x350), vuadd(vuadd(vumul(x343, x347), vumul(x344, x348)), vumul(x345, x349)));
                    x351 = fin(at<float>(fr + 64));
                    x352 = fin(at<float>(fr + 68));
                    x353 = fin(at<float>(fr + 72));
                    x354 = fin(at<float>(fr + 76));
                    x355 = vuadd(0.0f, 1.0f);
                    x356 = vuadd(0.0f, 1.0f);
                    x357 = vuadd(0.0f, 1.0f);
                    x358 = fin(at<float>(fr + 428));
                    x359 = vumul(fin(at<float>(fr + 420)), x357);
                    x360 = vumul(fin(at<float>(fr + 424)), x355);
                    x361 = vumul(fin(at<float>(fr + 416)), x356);
                    x362 = vuadd(x359, vumul(0.0f, 0.0f));
                    x363 = vuadd(x360, vumul(0.0f, 0.0f));
                    x364 = vuadd(x361, vumul(0.0f, 0.0f));
                    x365 = vuadd(x359, vumul(x362, x355));
                    x366 = vuadd(x360, vumul(x363, x356));
                    x367 = vuadd(x361, vumul(x364, x357));
                    x368 = vumul(x362, x365);
                    x369 = vumul(x363, x366);
                    x370 = vumul(x364, x367);
                    x371 = vumul(x363, x367);
                    x372 = vumul(x364, x365);
                    x373 = vumul(x362, x366);
                    at<float>(fr + 432) = vuadd(vuadd(vuadd(vumul(vusub(x355, vuadd(vumul(x369, x357), vumul(x368, x355))), x351), vumul(vuadd(vumul(vuadd(x372, vumul(x366, x358)), x357), vumul(0.0f, 0.0f)), x352)), vumul(vusub(x371, vumul(x365, x358)), x353)), vumul(0.0f, x354));
                    at<float>(fr + 436) = vuadd(vuadd(vuadd(vumul(vusub(x372, vumul(x366, x358)), x351), vumul(vusub(x356, vuadd(vumul(x370, x355), vumul(x369, x356))), x352)), vumul(vuadd(vumul(vuadd(x373, vumul(x367, x358)), x355), vumul(0.0f, 0.0f)), x353)), vumul(0.0f, x354));
                    at<float>(fr + 440) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x371, vumul(x365, x358)), x356), vumul(0.0f, 0.0f)), x351), vumul(vusub(x373, vumul(x367, x358)), x352)), vumul(vusub(x357, vuadd(vumul(x368, x356), vumul(x370, x357))), x353)), vumul(0.0f, x354));
                    at<float>(fr + 444) = vuadd(vuadd(vuadd(vumul(0.0f, x351), vumul(0.0f, x352)), vumul(0.0f, x353)), vumul(1.0f, x354));
                    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 480, 0 - (toint(fdiv(x60 * x9 * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x1370f5cu);
                    x374 = fin(g::f32_001e0f40);
                    x375 = fin(g::f32_001e0f44);
                    x376 = fin(g::f32_001e0f48);
                    x377 = fin(g::f32_001e0f4c);
                    x378 = fin(at<float>(fr + 480));
                    x379 = fin(at<float>(fr + 484));
                    x380 = fin(at<float>(fr + 488));
                    x381 = fin(at<float>(fr + 492));
                    at<float>(fr + 416) = vuadd(vuadd(vumul(x378, x377), vumul(x374, x381)), vusub(vumul(x379, x376), vumul(x375, x380)));
                    at<float>(fr + 420) = vuadd(vuadd(vumul(x379, x377), vumul(x375, x381)), vusub(vumul(x380, x374), vumul(x376, x378)));
                    at<float>(fr + 424) = vuadd(vuadd(vumul(x380, x377), vumul(x376, x381)), vusub(vumul(x378, x375), vumul(x374, x379)));
                    at<float>(fr + 428) = vusub(vumul(x377, x381), vuadd(vuadd(vumul(x374, x378), vumul(x375, x379)), vumul(x376, x380)));
                    x382 = fin(at<float>(fr + 64));
                    x383 = fin(at<float>(fr + 68));
                    x384 = fin(at<float>(fr + 72));
                    x385 = fin(at<float>(fr + 76));
                    x386 = vuadd(0.0f, 1.0f);
                    x387 = vuadd(0.0f, 1.0f);
                    x388 = vuadd(0.0f, 1.0f);
                    x389 = fin(at<float>(fr + 428));
                    x390 = vumul(fin(at<float>(fr + 420)), x388);
                    x391 = vumul(fin(at<float>(fr + 424)), x386);
                    x392 = vumul(fin(at<float>(fr + 416)), x387);
                    x393 = vuadd(x390, vumul(0.0f, 0.0f));
                    x394 = vuadd(x391, vumul(0.0f, 0.0f));
                    x395 = vuadd(x392, vumul(0.0f, 0.0f));
                    x396 = vuadd(x390, vumul(x393, x386));
                    x397 = vuadd(x391, vumul(x394, x387));
                    x398 = vuadd(x392, vumul(x395, x388));
                    x399 = vumul(x393, x396);
                    x400 = vumul(x394, x397);
                    x401 = vumul(x395, x398);
                    x402 = vumul(x394, x398);
                    x403 = vumul(x395, x396);
                    x404 = vumul(x393, x397);
                    at<float>(fr + 448) = vuadd(vuadd(vuadd(vumul(vusub(x386, vuadd(vumul(x400, x388), vumul(x399, x386))), x382), vumul(vuadd(vumul(vuadd(x403, vumul(x397, x389)), x388), vumul(0.0f, 0.0f)), x383)), vumul(vusub(x402, vumul(x396, x389)), x384)), vumul(0.0f, x385));
                    at<float>(fr + 452) = vuadd(vuadd(vuadd(vumul(vusub(x403, vumul(x397, x389)), x382), vumul(vusub(x387, vuadd(vumul(x401, x386), vumul(x400, x387))), x383)), vumul(vuadd(vumul(vuadd(x404, vumul(x398, x389)), x386), vumul(0.0f, 0.0f)), x384)), vumul(0.0f, x385));
                    at<float>(fr + 456) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x402, vumul(x396, x389)), x387), vumul(0.0f, 0.0f)), x382), vumul(vusub(x404, vumul(x398, x389)), x383)), vumul(vusub(x388, vuadd(vumul(x399, x387), vumul(x401, x388))), x384)), vumul(0.0f, x385));
                    at<float>(fr + 460) = vuadd(vuadd(vuadd(vumul(0.0f, x382), vumul(0.0f, x383)), vumul(0.0f, x384)), vumul(1.0f, x385));
                    x405 = fin(at<float>(fr + 432));
                    x406 = fin(at<float>(fr + 436));
                    x407 = fin(at<float>(fr + 440));
                    x408 = fin(at<float>(fr + 444));
                    x409 = p3->f32_0004;
                    x410 = p3->f32_0008;
                    x411 = p3->f32_000c;
                    x412 = p3->f32_0014;
                    x413 = p3->f32_0018;
                    x414 = p3->f32_001c;
                    x415 = p3->f32_0024;
                    x416 = p3->f32_0028;
                    x417 = p3->f32_002c;
                    x418 = p3->f32_0034;
                    x419 = p3->f32_0038;
                    x420 = p3->f32_003c;
                    at<float>(fr + 496) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), x405), vumul(fin(p3->f32_0010), x406)), vumul(fin(p3->f32_0020), x407)), vumul(fin(p3->f32_0030), x408));
                    at<float>(fr + 500) = vuadd(vuadd(vuadd(vumul(fin(x409), x405), vumul(fin(x412), x406)), vumul(fin(x415), x407)), vumul(fin(x418), x408));
                    at<float>(fr + 504) = vuadd(vuadd(vuadd(vumul(fin(x410), x405), vumul(fin(x413), x406)), vumul(fin(x416), x407)), vumul(fin(x419), x408));
                    at<float>(fr + 508) = vuadd(vuadd(vuadd(vumul(fin(x411), x405), vumul(fin(x414), x406)), vumul(fin(x417), x407)), vumul(fin(x420), x408));
                    x421 = fin(at<float>(fr + 448));
                    x422 = fin(at<float>(fr + 452));
                    x423 = fin(at<float>(fr + 456));
                    x424 = fin(at<float>(fr + 460));
                    x425 = p3->f32_0004;
                    x426 = p3->f32_0008;
                    x427 = p3->f32_000c;
                    x428 = p3->f32_0014;
                    x429 = p3->f32_0018;
                    x430 = p3->f32_001c;
                    x431 = p3->f32_0024;
                    x432 = p3->f32_0028;
                    x433 = p3->f32_002c;
                    x434 = p3->f32_0034;
                    x435 = p3->f32_0038;
                    x436 = p3->f32_003c;
                    at<float>(fr + 512) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), x421), vumul(fin(p3->f32_0010), x422)), vumul(fin(p3->f32_0020), x423)), vumul(fin(p3->f32_0030), x424));
                    at<float>(fr + 516) = vuadd(vuadd(vuadd(vumul(fin(x425), x421), vumul(fin(x428), x422)), vumul(fin(x431), x423)), vumul(fin(x434), x424));
                    at<float>(fr + 520) = vuadd(vuadd(vuadd(vumul(fin(x426), x421), vumul(fin(x429), x422)), vumul(fin(x432), x423)), vumul(fin(x435), x424));
                    at<float>(fr + 524) = vuadd(vuadd(vuadd(vumul(fin(x427), x421), vumul(fin(x430), x422)), vumul(fin(x433), x423)), vumul(fin(x436), x424));
                    if (n4 == 0)
                        n10 = slot::ClipCollisionFinderCallBack(n1, fr + 496, fr + 512, n5, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13710b0u);
                    else
                    {
                        at<int32_t>(fr) = 0;
                        n10 = slot::ClipCollisionDirectCallBack(n1, fr + 496, fr + 512, n5, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x1371094u);
                    }
                    if (n10 == 0)
                    {
                        n6 = at<int32_t>(fr + 528);
                        goto L_13710c4;
                    }
                }
            }
        }
        at<int32_t>(fr + 528) = 1;
        n6 = at<int32_t>(fr + 528);
L_13710c4:;
        return n6;
    }
    return 0;
}

// gamecore_sub_01371108 (0x1371108)
float gamecore_sub_01371108(gptr<S3397> p1, gptr<S7424> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 432;
    int32_t n2{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t p3{}, nd{}, n3{}, p4{}, n7{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{};
    uint64_t w1{}, w2{};
    q128 q1{}, q2{}, q3{};
    n2 = p2->i32_0000;
    at<int32_t>(fr + 272) = n1;
    p3 = slot::GetCharacterClass(n2, xd, nd, 0x1371160u);
    n3 = p2->i32_0014;
    at<int32_t>(fr + 276) = p3 + 448;
    n4 = n3 & 0xfffeffffu;
    p4 = at<int32_t>(at<int32_t>(fr + 276));
    n5 = slot::GetAnimObjResource(p4 + 80, fr, xd, nd, 0x1371190u);
    w1 = vu.hget(2);
    x5 = at<float>(at<int32_t>(fr + 276) + 8);
    x6 = fin(x5);
    slot::GetMotionOptionNodeNextSwitchFrameDirectResource(n5, n4, 1, x5, x7, nd, 0x13711b4u);
    x8 = fin(x7);
    if (0.0f > x8)
        x9 = -1.0f;
    else
    {
        at<int32_t>(fr + 280) = 1;
        if (x8 >= x6)
            at<int32_t>(fr + 280) = 0;
        if (at<int32_t>(fr + 280) == 0)
            at<int32_t>(fr + 284) = 0;
        else
        {
            n6 = slot::GetMotionResourceFrames(p4 + 80, fr, xd, nd, 0x13711f0u);
            at<int32_t>(fr + 284) = n6;
        }
        n7 = at<int32_t>(p4 + 100);
        n8 = n7 & 0x3ffffu;
        x10 = fin(at<float>(p3 + 1392));
        at<int32_t>(fr + 288) = at<int32_t>(p3 + 316);
        p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 100 - n8));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n9 = 0;
        if (at<int32_t>(fr + 280) == 0)
            n10 = p4 + 80;
        else if (n9 == 0)
            n10 = p4 + 80;
        else
        {
            n5 = slot::GetAnimObjResource(n9 + 80, fr, xd, nd, 0x1371280u);
            slot::GetMotionOptionNodeNextSwitchFrameDirectResource(n5, n4, 1, x7, x11, nd, 0x137129cu);
            x7 = x11;
            n10 = n9 + 80;
        }
        x12 = fin(x7);
        p6 = at<int32_t>(fr + 288);
        x13 = vuadd(0.0f, 1.0f);
        x14 = vuadd(0.0f, 1.0f);
        x15 = vuadd(0.0f, 1.0f);
        x16 = fin(at<float>(p6 + 12));
        x17 = vumul(fin(at<float>(p6 + 4)), x15);
        x18 = vumul(fin(at<float>(p6 + 8)), x13);
        x19 = vumul(fin(at<float>(p6)), x14);
        x20 = vuadd(x17, vumul(0.0f, 0.0f));
        x21 = vuadd(x18, vumul(0.0f, 0.0f));
        x22 = vuadd(x19, vumul(0.0f, 0.0f));
        x23 = vuadd(x17, vumul(x20, x13));
        x24 = vuadd(x18, vumul(x21, x14));
        x25 = vuadd(x19, vumul(x22, x15));
        x26 = vumul(x20, x23);
        x27 = vumul(x21, x24);
        x28 = vumul(x22, x25);
        x29 = vumul(x21, x25);
        x30 = vumul(x22, x23);
        x31 = vumul(x20, x24);
        at<float>(fr + 32) = vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13)));
        at<float>(fr + 36) = vusub(x30, vumul(x24, x16));
        at<float>(fr + 40) = vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f));
        at<float>(fr + 52) = vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14)));
        at<float>(fr + 56) = vusub(x31, vumul(x25, x16));
        at<float>(fr + 60) = 0.0f;
        at<float>(fr + 64) = vusub(x29, vumul(x23, x16));
        at<float>(fr + 68) = vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f));
        at<float>(fr + 72) = vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15)));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = 0.0f;
        at<float>(fr + 84) = 0.0f;
        at<float>(fr + 88) = 0.0f;
        at<float>(fr + 92) = 1.0f;
        n11 = p2->i32_0014;
        q1 = at<q128>(at<int32_t>(p3 + 308));
        n12 = p2->i32_0010;
        at<q128>(fr + 16) = q1;
        vu.hset(2, q1.hi);
        slot::GetMotionDirectResourceNodeQuaternionPosFloatFrame(fr, p1, n12, n5, n11, x7, fr, xd, nd, 0x1371350u);
        slot::GetMotionRootFloatFrame(fr + 128, p4 + 80, x5, fr, xd, nd, 0x1371364u);
        slot::GetMotionRootIntFrame(fr + 144, n10, toint(x7), fr, xd, nd, 0x137137cu);
        if (at<int32_t>(fr + 280) == 0)
        {
            q2 = at<q128>(fr + 144);
            at<q128>(fr + 112) = q2;
            w2 = q2.hi;
        }
        else
        {
            slot::GetMotionRootIntFrame(fr + 160, p4 + 80, at<int32_t>(fr + 284), fr, xd, nd, 0x1371398u);
            slot::GetMotionRootIntFrame(fr + 192, n10, 0, fr, xd, nd, 0x13713acu);
            w2 = vu.hget(2);
            x32 = at<float>(fr + 148);
            x33 = at<float>(fr + 152);
            x34 = at<float>(fr + 156);
            x35 = at<float>(fr + 196);
            x36 = at<float>(fr + 200);
            at<float>(fr + 176) = vusub(fin(at<float>(fr + 144)), fin(at<float>(fr + 192)));
            at<float>(fr + 180) = vusub(fin(x32), fin(x35));
            at<float>(fr + 184) = vusub(fin(x33), fin(x36));
            at<float>(fr + 188) = x34;
            x37 = at<float>(fr + 164);
            x38 = at<float>(fr + 168);
            x39 = at<float>(fr + 172);
            x40 = at<float>(fr + 180);
            x41 = at<float>(fr + 184);
            at<float>(fr + 112) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 176)));
            at<float>(fr + 116) = vuadd(fin(x37), fin(x40));
            at<float>(fr + 120) = vuadd(fin(x38), fin(x41));
            at<float>(fr + 124) = x39;
        }
        p7 = fr + 112;
        x42 = at<float>(p7 + 4);
        x43 = at<float>(p7 + 8);
        x44 = at<float>(p7 + 12);
        p8 = fr + 128;
        x45 = at<float>(p8 + 4);
        x46 = at<float>(p8 + 8);
        p9 = fr + 96;
        at<float>(p9) = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
        at<float>(p9 + 4) = vusub(fin(x42), fin(x45));
        at<float>(p9 + 8) = vusub(fin(x43), fin(x46));
        at<float>(p9 + 12) = x44;
        p10 = fr + 96;
        x47 = at<float>(p10 + 4);
        x48 = at<float>(p10 + 8);
        x49 = at<float>(p10 + 12);
        p11 = fr + 96;
        at<float>(p11) = vumul(fin(at<float>(p10)), x10);
        at<float>(p11 + 4) = vumul(fin(x47), x10);
        at<float>(p11 + 8) = vumul(fin(x48), x10);
        at<float>(p11 + 12) = x49;
        p12 = fr + 96;
        x50 = fin(at<float>(p12));
        x51 = fin(at<float>(p12 + 4));
        x52 = fin(at<float>(p12 + 8));
        x53 = fin(at<float>(p12 + 12));
        x54 = at<float>(fr + 36);
        x55 = at<float>(fr + 40);
        x56 = at<float>(fr + 44);
        x57 = at<float>(fr + 52);
        x58 = at<float>(fr + 56);
        x59 = at<float>(fr + 60);
        x60 = at<float>(fr + 68);
        x61 = at<float>(fr + 72);
        x62 = at<float>(fr + 76);
        x63 = at<float>(fr + 84);
        x64 = at<float>(fr + 88);
        x65 = at<float>(fr + 92);
        p13 = fr + 96;
        at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x50), vumul(fin(at<float>(fr + 48)), x51)), vumul(fin(at<float>(fr + 64)), x52)), vumul(fin(at<float>(fr + 80)), x53));
        at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(fin(x54), x50), vumul(fin(x57), x51)), vumul(fin(x60), x52)), vumul(fin(x63), x53));
        at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(fin(x55), x50), vumul(fin(x58), x51)), vumul(fin(x61), x52)), vumul(fin(x64), x53));
        at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(fin(x56), x50), vumul(fin(x59), x51)), vumul(fin(x62), x52)), vumul(fin(x65), x53));
        x66 = at<float>(fr + 20);
        x67 = at<float>(fr + 24);
        x68 = at<float>(fr + 28);
        p14 = fr + 96;
        x69 = at<float>(p14 + 4);
        x70 = at<float>(p14 + 8);
        at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p14)));
        at<float>(fr + 20) = vuadd(fin(x66), fin(x69));
        at<float>(fr + 24) = vuadd(fin(x67), fin(x70));
        at<float>(fr + 28) = x68;
        vu.hset(2, w2);
        n13 = slot::GetMotionRootDirInfo(fr + 112, n10, x7, fr, xd, nd, 0x1371464u);
        x1 = vu.get(31);
        x2 = vu.get(73);
        x3 = vu.get(74);
        x4 = vu.get(75);
        if (n13 != 0)
        {
            x71 = fin(at<float>(p3 + 1396));
            if (x71 != 1.0f)
            {
                x72 = x71 - 1.0f;
                slot::GetQuaternionAxisRotInfo(fr + 144, fr + 112, fr, x73, nd, 0x1371498u);
                x1 = vu.get(31);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 128, (int16_t)toint(fdiv(fin(x73) * x72 * 32768.0f, 3.1415925f)), fr + 144, fr, xd, nd, 0x13714d4u);
                if (at<int32_t>(fr + 280) != 0)
                {
                    slot::GetMotionRootDirInfo(fr + 160, p4 + 80, (float)asint(at<float>(fr + 284)), fr, xd, nd, 0x13714f4u);
                    x2 = vu.get(73);
                    x3 = vu.get(74);
                    x4 = vu.get(75);
                    slot::GetQuaternionAxisRotInfo(fr + 144, fr + 160, fr, x74, nd, 0x1371500u);
                    x1 = vu.get(31);
                    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 176, (int16_t)toint(fdiv(fin(x74) * x72 * 32768.0f, 3.1415925f)), fr + 144, fr, xd, nd, 0x1371534u);
                    p15 = fr + 128;
                    x75 = fin(at<float>(p15));
                    x76 = fin(at<float>(p15 + 4));
                    x77 = fin(at<float>(p15 + 8));
                    x78 = fin(at<float>(p15 + 12));
                    x79 = fin(at<float>(fr + 176));
                    x80 = fin(at<float>(fr + 180));
                    x81 = fin(at<float>(fr + 184));
                    x82 = fin(at<float>(fr + 188));
                    p16 = fr + 128;
                    at<float>(p16) = vuadd(vuadd(vumul(x79, x78), vumul(x75, x82)), vusub(vumul(x80, x77), vumul(x76, x81)));
                    at<float>(p16 + 4) = vuadd(vuadd(vumul(x80, x78), vumul(x76, x82)), vusub(vumul(x81, x75), vumul(x77, x79)));
                    at<float>(p16 + 8) = vuadd(vuadd(vumul(x81, x78), vumul(x77, x82)), vusub(vumul(x79, x76), vumul(x75, x80)));
                    at<float>(p16 + 12) = vusub(vumul(x78, x82), vuadd(vuadd(vumul(x75, x79), vumul(x76, x80)), vumul(x77, x81)));
                }
                p17 = fr + 112;
                x83 = fin(at<float>(p17));
                x84 = fin(at<float>(p17 + 4));
                x85 = fin(at<float>(p17 + 8));
                x86 = fin(at<float>(p17 + 12));
                p18 = fr + 128;
                x87 = fin(at<float>(p18));
                x88 = fin(at<float>(p18 + 4));
                x89 = fin(at<float>(p18 + 8));
                x90 = fin(at<float>(p18 + 12));
                p19 = fr + 112;
                at<float>(p19) = vuadd(vuadd(vumul(x87, x86), vumul(x83, x90)), vusub(vumul(x88, x85), vumul(x84, x89)));
                at<float>(p19 + 4) = vuadd(vuadd(vumul(x88, x86), vumul(x84, x90)), vusub(vumul(x89, x83), vumul(x85, x87)));
                at<float>(p19 + 8) = vuadd(vuadd(vumul(x89, x86), vumul(x85, x90)), vusub(vumul(x87, x84), vumul(x83, x88)));
                at<float>(p19 + 12) = vusub(vumul(x86, x90), vuadd(vuadd(vumul(x83, x87), vumul(x84, x88)), vumul(x85, x89)));
                x91 = vuadd(0.0f, 1.0f);
                x92 = vuadd(0.0f, 1.0f);
                x93 = vuadd(0.0f, 1.0f);
                p20 = fr + 128;
                x94 = fin(at<float>(p20 + 12));
                x95 = vumul(fin(at<float>(p20 + 4)), x93);
                x96 = vumul(fin(at<float>(p20 + 8)), x91);
                x97 = vumul(fin(at<float>(p20)), x92);
                x98 = vuadd(x95, vumul(0.0f, 0.0f));
                x99 = vuadd(x96, vumul(0.0f, 0.0f));
                x100 = vuadd(x97, vumul(0.0f, 0.0f));
                x101 = vuadd(x95, vumul(x98, x91));
                x102 = vuadd(x96, vumul(x99, x92));
                x103 = vuadd(x97, vumul(x100, x93));
                x104 = vumul(x98, x101);
                x105 = vumul(x99, x102);
                x106 = vumul(x100, x103);
                x107 = vumul(x99, x103);
                x108 = vumul(x100, x101);
                x109 = vumul(x98, x102);
                at<float>(fr + 208) = vusub(x91, vuadd(vumul(x105, x93), vumul(x104, x91)));
                at<float>(fr + 212) = vusub(x108, vumul(x102, x94));
                at<float>(fr + 216) = vuadd(vumul(vuadd(x107, vumul(x101, x94)), x92), vumul(0.0f, 0.0f));
                at<float>(fr + 220) = 0.0f;
                at<float>(fr + 224) = vuadd(vumul(vuadd(x108, vumul(x102, x94)), x93), vumul(0.0f, 0.0f));
                at<float>(fr + 228) = vusub(x92, vuadd(vumul(x106, x91), vumul(x105, x92)));
                at<float>(fr + 232) = vusub(x109, vumul(x103, x94));
                at<float>(fr + 236) = 0.0f;
                at<float>(fr + 240) = vusub(x107, vumul(x101, x94));
                at<float>(fr + 244) = vuadd(vumul(vuadd(x109, vumul(x103, x94)), x91), vumul(0.0f, 0.0f));
                at<float>(fr + 248) = vusub(x93, vuadd(vumul(x104, x92), vumul(x106, x93)));
                at<float>(fr + 252) = 0.0f;
                at<float>(fr + 256) = 0.0f;
                at<float>(fr + 260) = 0.0f;
                at<float>(fr + 264) = 0.0f;
                at<float>(fr + 268) = 1.0f;
                x110 = fin(p1->f32_0000);
                x111 = fin(p1->f32_0004);
                x112 = fin(p1->f32_0008);
                x113 = fin(p1->f32_000c);
                x114 = at<float>(fr + 212);
                x115 = at<float>(fr + 216);
                x116 = at<float>(fr + 220);
                x117 = at<float>(fr + 228);
                x118 = at<float>(fr + 232);
                x119 = at<float>(fr + 236);
                x120 = at<float>(fr + 244);
                x121 = at<float>(fr + 248);
                x122 = at<float>(fr + 252);
                x123 = at<float>(fr + 260);
                x124 = at<float>(fr + 264);
                x125 = at<float>(fr + 268);
                p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 208)), x110), vumul(fin(at<float>(fr + 224)), x111)), vumul(fin(at<float>(fr + 240)), x112)), vumul(fin(at<float>(fr + 256)), x113));
                p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x114), x110), vumul(fin(x117), x111)), vumul(fin(x120), x112)), vumul(fin(x123), x113));
                p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x115), x110), vumul(fin(x118), x111)), vumul(fin(x121), x112)), vumul(fin(x124), x113));
                p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x116), x110), vumul(fin(x119), x111)), vumul(fin(x122), x112)), vumul(fin(x125), x113));
                x126 = at<float>(p3 + 144);
                goto L_1371650;
            }
        }
        p21 = fr + 112;
        at<float>(p21) = 0.0f;
        at<float>(p21 + 4) = 0.0f;
        at<float>(p21 + 8) = 0.0f;
        at<float>(p21 + 12) = 1.0f;
        x126 = at<float>(p3 + 144);
L_1371650:;
        x127 = fin(x126);
        x128 = p1->f32_0004;
        x129 = p1->f32_0008;
        x130 = p1->f32_000c;
        p1->f32_0000 = vumul(fin(p1->f32_0000), x127);
        p1->f32_0004 = vumul(fin(x128), x127);
        p1->f32_0008 = vumul(fin(x129), x127);
        p1->f32_000c = x130;
        q3 = at<q128>(fr + 16);
        at<q128>(fr + 80) = q3;
        x131 = fin(p1->f32_0000);
        x132 = fin(p1->f32_0004);
        x133 = fin(p1->f32_0008);
        x134 = fin(p1->f32_000c);
        x135 = at<float>(fr + 36);
        x136 = at<float>(fr + 40);
        x137 = at<float>(fr + 44);
        x138 = at<float>(fr + 52);
        x139 = at<float>(fr + 56);
        x140 = at<float>(fr + 60);
        x141 = at<float>(fr + 68);
        x142 = at<float>(fr + 72);
        x143 = at<float>(fr + 76);
        x144 = at<float>(fr + 84);
        x145 = at<float>(fr + 88);
        x146 = at<float>(fr + 92);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x131), vumul(fin(at<float>(fr + 48)), x132)), vumul(fin(at<float>(fr + 64)), x133)), vumul(fin(at<float>(fr + 80)), x134));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x135), x131), vumul(fin(x138), x132)), vumul(fin(x141), x133)), vumul(fin(x144), x134));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x136), x131), vumul(fin(x139), x132)), vumul(fin(x142), x133)), vumul(fin(x145), x134));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x137), x131), vumul(fin(x140), x132)), vumul(fin(x143), x133)), vumul(fin(x146), x134));
        p22 = at<int32_t>(fr + 272);
        p23 = at<int32_t>(fr + 288);
        if (p22 != 0)
        {
            x147 = fin(at<float>(p23));
            x148 = fin(at<float>(p23 + 4));
            x149 = fin(at<float>(p23 + 8));
            x150 = fin(at<float>(p23 + 12));
            p24 = fr + 112;
            x151 = fin(at<float>(p24));
            x152 = fin(at<float>(p24 + 4));
            x153 = fin(at<float>(p24 + 8));
            x154 = fin(at<float>(p24 + 12));
            p25 = fr + 112;
            at<float>(p25) = vuadd(vuadd(vumul(x151, x150), vumul(x147, x154)), vusub(vumul(x152, x149), vumul(x148, x153)));
            at<float>(p25 + 4) = vuadd(vuadd(vumul(x152, x150), vumul(x148, x154)), vusub(vumul(x153, x147), vumul(x149, x151)));
            at<float>(p25 + 8) = vuadd(vuadd(vumul(x153, x150), vumul(x149, x154)), vusub(vumul(x151, x148), vumul(x147, x152)));
            at<float>(p25 + 12) = vusub(vumul(x150, x154), vuadd(vuadd(vumul(x147, x151), vumul(x148, x152)), vumul(x149, x153)));
            x155 = fin(at<float>(p22));
            x156 = fin(at<float>(p22 + 4));
            x157 = fin(at<float>(p22 + 8));
            x158 = fin(at<float>(p22 + 12));
            p26 = fr + 16;
            x2 = at<float>(p26 + 4);
            x3 = at<float>(p26 + 8);
            x159 = vuadd(0.0f, 1.0f);
            x160 = vuadd(0.0f, 1.0f);
            x161 = vuadd(0.0f, 1.0f);
            p27 = fr + 112;
            x162 = fin(at<float>(p27 + 12));
            x163 = vumul(fin(at<float>(p27 + 4)), x161);
            x164 = vumul(fin(at<float>(p27 + 8)), x159);
            x165 = vumul(fin(at<float>(p27)), x160);
            x166 = vuadd(x163, vumul(0.0f, 0.0f));
            x167 = vuadd(x164, vumul(0.0f, 0.0f));
            x168 = vuadd(x165, vumul(0.0f, 0.0f));
            x169 = vuadd(x163, vumul(x166, x159));
            x170 = vuadd(x164, vumul(x167, x160));
            x171 = vuadd(x165, vumul(x168, x161));
            x172 = vumul(x166, x169);
            x173 = vumul(x167, x170);
            x174 = vumul(x168, x171);
            x175 = vumul(x167, x171);
            x176 = vumul(x168, x169);
            x177 = vumul(x166, x170);
            p28 = fr + 128;
            at<float>(p28) = vuadd(vuadd(vuadd(vumul(vusub(x159, vuadd(vumul(x173, x161), vumul(x172, x159))), x155), vumul(vuadd(vumul(vuadd(x176, vumul(x170, x162)), x161), vumul(0.0f, 0.0f)), x156)), vumul(vusub(x175, vumul(x169, x162)), x157)), vumul(fin(at<float>(p26)), x158));
            at<float>(p28 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x176, vumul(x170, x162)), x155), vumul(vusub(x160, vuadd(vumul(x174, x159), vumul(x173, x160))), x156)), vumul(vuadd(vumul(vuadd(x177, vumul(x171, x162)), x159), vumul(0.0f, 0.0f)), x157)), vumul(fin(x2), x158));
            at<float>(p28 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x175, vumul(x169, x162)), x160), vumul(0.0f, 0.0f)), x155), vumul(vusub(x177, vumul(x171, x162)), x156)), vumul(vusub(x161, vuadd(vumul(x172, x160), vumul(x174, x161))), x157)), vumul(fin(x3), x158));
            at<float>(p28 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x155), vumul(0.0f, x156)), vumul(0.0f, x157)), vumul(1.0f, x158));
            x178 = p1->f32_0004;
            x179 = p1->f32_0008;
            x180 = at<float>(fr + 132);
            x181 = at<float>(fr + 136);
            x1 = vusub(fin(p1->f32_000c), fin(at<float>(fr + 140)));
            p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(fr + 128)));
            p1->f32_0004 = vusub(fin(x178), fin(x180));
            p1->f32_0008 = vusub(fin(x179), fin(x181));
            p1->f32_000c = x1;
            x182 = p1->f32_0004;
            x183 = p1->f32_0008;
            x184 = p1->f32_000c;
            p1->f32_0000 = vumul(fin(p1->f32_0000), x10);
            p1->f32_0004 = x182;
            p1->f32_0008 = vumul(fin(x183), x10);
            p1->f32_000c = x184;
            x185 = at<float>(fr + 132);
            x186 = at<float>(fr + 136);
            x187 = at<float>(fr + 140);
            x188 = p1->f32_0004;
            x189 = p1->f32_0008;
            p1->f32_0000 = vuadd(fin(at<float>(fr + 128)), fin(p1->f32_0000));
            p1->f32_0004 = vuadd(fin(x185), fin(x188));
            p1->f32_0008 = vuadd(fin(x186), fin(x189));
            p1->f32_000c = x187;
            x4 = 1.0f;
        }
        x190 = (float)asint(at<float>(at<int32_t>(at<int32_t>(fr + 276)) + 92));
        if (at<int32_t>(fr + 280) == 0)
        {
            w1 = q3.hi;
            x9 = fdiv((x12 + 0.0f - x6) * 3e+01f, x190);
        }
        else
        {
            w1 = q3.hi;
            x9 = fdiv((x12 + (float)asint(at<float>(fr + 284)) - x6) * 3e+01f, x190);
        }
    }
    vu.set(31, x1);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    vu.hset(2, w1);
    return x9;
}

// gamecore_sub_01371AC0 (0x1371ac0)
int32_t gamecore_sub_01371AC0(gptr<S7428> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S1672> p2, int32_t n4, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x3 = vu.get(31);
    const uint32_t fr = sp - 368;
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    at<int32_t>(fr + 240) = n1;
    at<int32_t>(fr + 244) = n2;
    at<int32_t>(fr + 248) = n3;
    at<int32_t>(fr + 252) = p2;
    at<int32_t>(fr + 256) = n4;
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    at<float>(fr + 48) = vumul(fin(p2->f32_0000), x6);
    at<float>(fr + 52) = vumul(fin(x7), x6);
    at<float>(fr + 56) = vumul(fin(x8), x6);
    at<float>(fr + 60) = x9;
    const uint32_t p3 = at<int32_t>(fr + 244);
    const float x10 = at<float>(p3 + 4);
    const float x11 = at<float>(p3 + 8);
    const float x12 = at<float>(p3 + 12);
    const float x13 = at<float>(fr + 52);
    const float x14 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x10), fin(x13));
    at<float>(fr + 24) = vuadd(fin(x11), fin(x14));
    at<float>(fr + 28) = x12;
    const uint32_t p4 = at<int32_t>(fr + 248);
    const float x15 = at<float>(p4 + 4);
    const float x16 = at<float>(p4 + 8);
    const float x17 = at<float>(p4 + 12);
    const float x18 = at<float>(fr + 52);
    const float x19 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 40) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 44) = x17;
    const float x20 = at<float>(fr + 36);
    const float x21 = at<float>(fr + 40);
    const float x22 = at<float>(fr + 44);
    const float x23 = at<float>(fr + 20);
    const float x24 = at<float>(fr + 24);
    at<float>(fr + 80) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)));
    at<float>(fr + 84) = vusub(fin(x20), fin(x23));
    at<float>(fr + 88) = vusub(fin(x21), fin(x24));
    at<float>(fr + 92) = x22;
    const uint32_t p5 = at<int32_t>(fr + 252);
    const float x25 = fin(at<float>(fr + 80));
    const float x26 = fin(at<float>(fr + 84));
    const float x27 = fin(at<float>(fr + 88));
    const float x28 = fin(at<float>(p5));
    const float x29 = fin(at<float>(p5 + 4));
    const float x30 = fin(at<float>(p5 + 8));
    at<float>(fr + 64) = vusub(vumul(x26, x30), vumul(x29, x27));
    at<float>(fr + 68) = vusub(vumul(x27, x28), vumul(x30, x25));
    at<float>(fr + 72) = vusub(vumul(x25, x29), vumul(x28, x26));
    at<float>(fr + 76) = vusub(x5, x5);
    const float x31 = fin(at<float>(fr + 64));
    const float x32 = fin(at<float>(fr + 68));
    const float x33 = fin(at<float>(fr + 72));
    const float x34 = at<float>(fr + 76);
    float x35 = vuadd(vuadd(vumul(1.0f, vumul(x31, x31)), vumul(1.0f, vumul(x32, x32))), vumul(1.0f, vumul(x33, x33)));
    const float x36 = vursqrt(1.0f, x35);
    at<float>(fr + 64) = vumul(x31, x36);
    at<float>(fr + 68) = vumul(x32, x36);
    at<float>(fr + 72) = vumul(x33, x36);
    at<float>(fr + 76) = x34;
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    at<float>(fr + 96) = vumul(fin(at<float>(fr + 80)), 1.0f);
    at<float>(fr + 100) = vumul(fin(x37), 1.0f);
    at<float>(fr + 104) = vumul(fin(x38), 1.0f);
    at<float>(fr + 108) = x39;
    const float x40 = at<float>(fr + 68);
    const float x41 = at<float>(fr + 72);
    const float x42 = at<float>(fr + 76);
    at<float>(fr + 112) = vumul(fin(at<float>(fr + 64)), -1.0f);
    at<float>(fr + 116) = vumul(fin(x40), -1.0f);
    at<float>(fr + 120) = vumul(fin(x41), -1.0f);
    at<float>(fr + 124) = x42;
    at<float>(fr + 108) = 1.0f;
    int32_t n5 = 8192;
    int32_t n6 = 4;
    int32_t n7 = 8192;
    float xd{};
    uint32_t nd{};
    for (;;)
    {
        tick(32);
        vu.hset(3, w1);
        vu.set(31, x35);
        slot::SetQuaternionByAxisRotateV(fr + 128, n5, fr + 112, fr, xd, nd, 0x1371c28u);
        const uint32_t p6 = fr + 96;
        const float x43 = fin(at<float>(p6));
        const float x44 = fin(at<float>(p6 + 4));
        const float x45 = fin(at<float>(p6 + 8));
        const float x46 = fin(at<float>(p6 + 12));
        const float x47 = at<float>(fr + 20);
        const float x48 = at<float>(fr + 24);
        const float x49 = vuadd(0.0f, 1.0f);
        const float x50 = vuadd(0.0f, 1.0f);
        const float x51 = vuadd(0.0f, 1.0f);
        const uint32_t p7 = fr + 128;
        const float x52 = fin(at<float>(p7 + 12));
        const float x53 = vumul(fin(at<float>(p7 + 4)), x51);
        const float x54 = vumul(fin(at<float>(p7 + 8)), x49);
        const float x55 = vumul(fin(at<float>(p7)), x50);
        const float x56 = vuadd(x53, vumul(0.0f, 0.0f));
        const float x57 = vuadd(x54, vumul(0.0f, 0.0f));
        const float x58 = vuadd(x55, vumul(0.0f, 0.0f));
        const float x59 = vuadd(x53, vumul(x56, x49));
        const float x60 = vuadd(x54, vumul(x57, x50));
        const float x61 = vuadd(x55, vumul(x58, x51));
        const float x62 = vumul(x56, x59);
        const float x63 = vumul(x57, x60);
        const float x64 = vumul(x58, x61);
        const float x65 = vumul(x57, x61);
        const float x66 = vumul(x58, x59);
        const float x67 = vumul(x56, x60);
        const uint32_t p8 = fr + 144;
        at<float>(p8) = vuadd(vuadd(vuadd(vumul(vusub(x49, vuadd(vumul(x63, x51), vumul(x62, x49))), x43), vumul(vuadd(vumul(vuadd(x66, vumul(x60, x52)), x51), vumul(0.0f, 0.0f)), x44)), vumul(vusub(x65, vumul(x59, x52)), x45)), vumul(fin(at<float>(fr + 16)), x46));
        at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x66, vumul(x60, x52)), x43), vumul(vusub(x50, vuadd(vumul(x64, x49), vumul(x63, x50))), x44)), vumul(vuadd(vumul(vuadd(x67, vumul(x61, x52)), x49), vumul(0.0f, 0.0f)), x45)), vumul(fin(x47), x46));
        at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x65, vumul(x59, x52)), x50), vumul(0.0f, 0.0f)), x43), vumul(vusub(x67, vumul(x61, x52)), x44)), vumul(vusub(x51, vuadd(vumul(x62, x50), vumul(x64, x51))), x45)), vumul(fin(x48), x46));
        at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x43), vumul(0.0f, x44)), vumul(0.0f, x45)), vumul(1.0f, x46));
        const int32_t n8 = at<int32_t>(sp);
        n7 = n7 >> 1;
        int32_t n9{};
        if (at<int32_t>(fr + 256) == 0)
        {
            vu.set(73, x47);
            vu.set(74, x48);
            vu.set(75, 1.0f);
            n9 = slot::ClipCollisionFinderCallBack(fr + 160, fr + 16, fr + 144, n8, g::a_01374f08, 0, 0, g::a_01374f08, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1371cfcu);
            w1 = vu.hget(3);
            x35 = vu.get(31);
        }
        else
        {
            at<int32_t>(fr) = 0;
            vu.set(73, x47);
            vu.set(74, x48);
            vu.set(75, 1.0f);
            n9 = slot::ClipCollisionDirectCallBack(fr + 160, fr + 16, fr + 144, n8, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x1371ce4u);
            x35 = vu.get(31);
            w1 = vu.hget(3);
        }
        const int32_t n10 = n9 != 0 ? int32_t(n5 + n7) : int32_t(n5 - n7);
        n5 = (int16_t)n10;
        if (n6 - 1 == -1)
            break;
        n6 -= 1;
    }
    at<int32_t>(fr + 260) = n5;
    const float x68 = at<float>(fr + 84);
    const float x69 = at<float>(fr + 88);
    const float x70 = at<float>(fr + 92);
    const uint32_t p9 = fr + 96;
    at<float>(p9) = vumul(fin(at<float>(fr + 80)), -1.0f);
    at<float>(p9 + 4) = vumul(fin(x68), -1.0f);
    at<float>(p9 + 8) = vumul(fin(x69), -1.0f);
    at<float>(p9 + 12) = x70;
    const float x71 = at<float>(fr + 68);
    const float x72 = at<float>(fr + 72);
    const float x73 = at<float>(fr + 76);
    at<float>(fr + 112) = vumul(fin(at<float>(fr + 64)), 1.0f);
    at<float>(fr + 116) = vumul(fin(x71), 1.0f);
    at<float>(fr + 120) = vumul(fin(x72), 1.0f);
    at<float>(fr + 124) = x73;
    at<float>(fr + 108) = 1.0f;
    int32_t n11 = 8192;
    int32_t n12 = 4;
    int32_t n13 = 8192;
    for (;;)
    {
        tick(32);
        vu.hset(3, w1);
        vu.set(31, x35);
        slot::SetQuaternionByAxisRotateV(fr + 128, n11, fr + 112, fr, xd, nd, 0x1371d90u);
        const uint32_t p10 = fr + 96;
        const float x74 = fin(at<float>(p10));
        const float x75 = fin(at<float>(p10 + 4));
        const float x76 = fin(at<float>(p10 + 8));
        const float x77 = fin(at<float>(p10 + 12));
        const uint32_t p11 = fr + 32;
        const float x78 = at<float>(p11 + 4);
        const float x79 = at<float>(p11 + 8);
        const float x80 = vuadd(0.0f, 1.0f);
        const float x81 = vuadd(0.0f, 1.0f);
        const float x82 = vuadd(0.0f, 1.0f);
        const uint32_t p12 = fr + 128;
        const float x83 = fin(at<float>(p12 + 12));
        const float x84 = vumul(fin(at<float>(p12 + 4)), x82);
        const float x85 = vumul(fin(at<float>(p12 + 8)), x80);
        const float x86 = vumul(fin(at<float>(p12)), x81);
        const float x87 = vuadd(x84, vumul(0.0f, 0.0f));
        const float x88 = vuadd(x85, vumul(0.0f, 0.0f));
        const float x89 = vuadd(x86, vumul(0.0f, 0.0f));
        const float x90 = vuadd(x84, vumul(x87, x80));
        const float x91 = vuadd(x85, vumul(x88, x81));
        const float x92 = vuadd(x86, vumul(x89, x82));
        const float x93 = vumul(x87, x90);
        const float x94 = vumul(x88, x91);
        const float x95 = vumul(x89, x92);
        const float x96 = vumul(x88, x92);
        const float x97 = vumul(x89, x90);
        const float x98 = vumul(x87, x91);
        const uint32_t p13 = fr + 144;
        at<float>(p13) = vuadd(vuadd(vuadd(vumul(vusub(x80, vuadd(vumul(x94, x82), vumul(x93, x80))), x74), vumul(vuadd(vumul(vuadd(x97, vumul(x91, x83)), x82), vumul(0.0f, 0.0f)), x75)), vumul(vusub(x96, vumul(x90, x83)), x76)), vumul(fin(at<float>(p11)), x77));
        at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x97, vumul(x91, x83)), x74), vumul(vusub(x81, vuadd(vumul(x95, x80), vumul(x94, x81))), x75)), vumul(vuadd(vumul(vuadd(x98, vumul(x92, x83)), x80), vumul(0.0f, 0.0f)), x76)), vumul(fin(x78), x77));
        at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x96, vumul(x90, x83)), x81), vumul(0.0f, 0.0f)), x74), vumul(vusub(x98, vumul(x92, x83)), x75)), vumul(vusub(x82, vuadd(vumul(x93, x81), vumul(x95, x82))), x76)), vumul(fin(x79), x77));
        at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x74), vumul(0.0f, x75)), vumul(0.0f, x76)), vumul(1.0f, x77));
        const int32_t n14 = at<int32_t>(sp);
        n13 = n13 >> 1;
        int32_t n15{};
        if (at<int32_t>(fr + 256) == 0)
        {
            vu.set(73, x78);
            vu.set(74, x79);
            vu.set(75, 1.0f);
            n15 = slot::ClipCollisionFinderCallBack(fr + 160, fr + 32, fr + 144, n14, g::a_01374f08, 0, 0, g::a_01374f08, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1371e5cu);
            w1 = vu.hget(3);
            x35 = vu.get(31);
        }
        else
        {
            at<int32_t>(fr) = 0;
            vu.set(73, x78);
            vu.set(74, x79);
            vu.set(75, 1.0f);
            n15 = slot::ClipCollisionDirectCallBack(fr + 160, fr + 32, fr + 144, n14, 0, 0, 0, g::a_01374f08, fr, xd, nd, 0x1371e48u);
            x35 = vu.get(31);
            w1 = vu.hget(3);
        }
        const int32_t n16 = n15 != 0 ? int32_t(n11 + n13) : int32_t(n11 - n13);
        n11 = (int16_t)n16;
        if (n12 - 1 == -1)
            break;
        n12 -= 1;
    }
    const int32_t n17 = at<int32_t>(fr + 260);
    at<float>(fr + 92) = 1.0f;
    slot::SetQuaternionByAxisRotateV(fr + 96, (int16_t)(0 - n17), fr + 64, fr, xd, nd, 0x1371ea4u);
    const uint32_t p14 = at<int32_t>(fr + 244);
    const float x99 = fin(at<float>(fr + 80));
    const float x100 = fin(at<float>(fr + 84));
    const float x101 = fin(at<float>(fr + 88));
    const float x102 = fin(at<float>(fr + 92));
    const float x103 = at<float>(p14 + 4);
    const float x104 = at<float>(p14 + 8);
    const float x105 = vuadd(0.0f, 1.0f);
    const float x106 = vuadd(0.0f, 1.0f);
    const float x107 = vuadd(0.0f, 1.0f);
    const uint32_t p15 = fr + 96;
    const float x108 = fin(at<float>(p15 + 12));
    const float x109 = vumul(fin(at<float>(p15 + 4)), x107);
    const float x110 = vumul(fin(at<float>(p15 + 8)), x105);
    const float x111 = vumul(fin(at<float>(p15)), x106);
    const float x112 = vuadd(x109, vumul(0.0f, 0.0f));
    const float x113 = vuadd(x110, vumul(0.0f, 0.0f));
    const float x114 = vuadd(x111, vumul(0.0f, 0.0f));
    const float x115 = vuadd(x109, vumul(x112, x105));
    const float x116 = vuadd(x110, vumul(x113, x106));
    const float x117 = vuadd(x111, vumul(x114, x107));
    const float x118 = vumul(x112, x115);
    const float x119 = vumul(x113, x116);
    const float x120 = vumul(x114, x117);
    const float x121 = vumul(x113, x117);
    const float x122 = vumul(x114, x115);
    const float x123 = vumul(x112, x116);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x105, vuadd(vumul(x119, x107), vumul(x118, x105))), x99), vumul(vuadd(vumul(vuadd(x122, vumul(x116, x108)), x107), vumul(0.0f, 0.0f)), x100)), vumul(vusub(x121, vumul(x115, x108)), x101)), vumul(fin(at<float>(p14)), x102));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x122, vumul(x116, x108)), x99), vumul(vusub(x106, vuadd(vumul(x120, x105), vumul(x119, x106))), x100)), vumul(vuadd(vumul(vuadd(x123, vumul(x117, x108)), x105), vumul(0.0f, 0.0f)), x101)), vumul(fin(x103), x102));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x121, vumul(x115, x108)), x106), vumul(0.0f, 0.0f)), x99), vumul(vusub(x123, vumul(x117, x108)), x100)), vumul(vusub(x107, vuadd(vumul(x118, x106), vumul(x120, x107))), x101)), vumul(fin(x104), x102));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x99), vumul(0.0f, x100)), vumul(0.0f, x101)), vumul(1.0f, x102));
    const float x124 = at<float>(fr + 84);
    const float x125 = at<float>(fr + 88);
    const float x126 = at<float>(fr + 92);
    at<float>(fr + 112) = vumul(fin(at<float>(fr + 80)), -1.0f);
    at<float>(fr + 116) = vumul(fin(x124), -1.0f);
    at<float>(fr + 120) = vumul(fin(x125), -1.0f);
    at<float>(fr + 124) = x126;
    float x127{};
    slot::SetQuaternionByAxisRotateV(fr + 96, n11, fr + 64, fr, x127, nd, 0x1371f68u);
    const uint32_t p16 = at<int32_t>(fr + 248);
    const float x128 = fin(at<float>(fr + 112));
    const float x129 = fin(at<float>(fr + 116));
    const float x130 = fin(at<float>(fr + 120));
    const float x131 = fin(at<float>(fr + 124));
    const float x132 = at<float>(p16 + 4);
    const float x133 = at<float>(p16 + 8);
    const float x134 = vuadd(0.0f, 1.0f);
    const float x135 = vuadd(0.0f, 1.0f);
    const float x136 = vuadd(0.0f, 1.0f);
    const float x137 = fin(at<float>(fr + 108));
    const float x138 = vumul(fin(at<float>(fr + 100)), x136);
    const float x139 = vumul(fin(at<float>(fr + 104)), x134);
    const float x140 = vumul(fin(at<float>(fr + 96)), x135);
    const float x141 = vuadd(x138, vumul(0.0f, 0.0f));
    const float x142 = vuadd(x139, vumul(0.0f, 0.0f));
    const float x143 = vuadd(x140, vumul(0.0f, 0.0f));
    const float x144 = vuadd(x138, vumul(x141, x134));
    const float x145 = vuadd(x139, vumul(x142, x135));
    const float x146 = vuadd(x140, vumul(x143, x136));
    const float x147 = vumul(x141, x144);
    const float x148 = vumul(x142, x145);
    const float x149 = vumul(x143, x146);
    const float x150 = vumul(x142, x146);
    const float x151 = vumul(x143, x144);
    const float x152 = vumul(x141, x145);
    const uint32_t p17 = at<int32_t>(fr + 240);
    at<float>(p17) = vuadd(vuadd(vuadd(vumul(vusub(x134, vuadd(vumul(x148, x136), vumul(x147, x134))), x128), vumul(vuadd(vumul(vuadd(x151, vumul(x145, x137)), x136), vumul(0.0f, 0.0f)), x129)), vumul(vusub(x150, vumul(x144, x137)), x130)), vumul(fin(at<float>(p16)), x131));
    at<float>(p17 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x151, vumul(x145, x137)), x128), vumul(vusub(x135, vuadd(vumul(x149, x134), vumul(x148, x135))), x129)), vumul(vuadd(vumul(vuadd(x152, vumul(x146, x137)), x134), vumul(0.0f, 0.0f)), x130)), vumul(fin(x132), x131));
    at<float>(p17 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x150, vumul(x144, x137)), x135), vumul(0.0f, 0.0f)), x128), vumul(vusub(x152, vumul(x146, x137)), x129)), vumul(vusub(x136, vuadd(vumul(x147, x135), vumul(x149, x136))), x130)), vumul(fin(x133), x131));
    at<float>(p17 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x128), vumul(0.0f, x129)), vumul(0.0f, x130)), vumul(1.0f, x131));
    const uint32_t p18 = at<int32_t>(fr + 252);
    const float x153 = at<float>(p18 + 4);
    const float x154 = at<float>(p18 + 8);
    const float x155 = at<float>(p18 + 12);
    at<float>(fr + 80) = vumul(fin(at<float>(p18)), x4);
    at<float>(fr + 84) = vumul(fin(x153), x4);
    at<float>(fr + 88) = vumul(fin(x154), x4);
    at<float>(fr + 92) = x155;
    const float x156 = p1->f32_0004;
    const float x157 = p1->f32_0008;
    const float x158 = p1->f32_000c;
    const float x159 = at<float>(fr + 84);
    const float x160 = at<float>(fr + 88);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 80)));
    p1->f32_0004 = vuadd(fin(x156), fin(x159));
    p1->f32_0008 = vuadd(fin(x157), fin(x160));
    p1->f32_000c = x158;
    q128 q1 = p1->q_0000;
    at<q128>(at<int32_t>(fr + 240)) = q1;
    vu.set(73, x132);
    vu.set(74, x133);
    vu.set(75, 1.0f);
    vu.hset(3, q1.hi);
    r_f0 = x127;
    return 1;
}

// dischargeMain (0x1385128)
int32_t dischargeMain(gptr<S7257> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    tick(8);
    const uint32_t p2 = z2c::getSpecialEffectObjWork(p1);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::getEditWorkInitData(p1->p_001c->i32_0008, xd, nd, 0x1385170u);
    const int32_t n1 = at<int32_t>(p2 + 12);
    int32_t n2 = at<int32_t>(p2 + 8);
    slot::SCRSetLWSGeometry(at<int32_t>(p2 + 16), 0, (uint32_t)p1 + 32, g::a_001e0f40, fr, xd, nd, 0x1385194u);
    const float x1 = at<float>(p2);
    const float x2 = at<float>(p2 + 4);
    at<float>(fr + 52) = 1.0f;
    at<float>(fr + 48) = fin(x2) * fin(x1);
    const float x3 = at<float>(p2);
    const float x4 = at<float>(p2 + 4);
    const uint64_t w1 = at<uint64_t>(fr + 48);
    at<float>(fr + 60) = 1.0f;
    at<uint64_t>(fr + 32) = w1;
    at<float>(fr + 56) = fin(x4) * fin(x3);
    at<uint64_t>(fr + 40) = at<uint64_t>(fr + 56);
    const int32_t n3 = slot::GetLayoutClass(at<int32_t>(p2 + 16), fr, xd, nd, 0x13851dcu);
    slot::SetLayoutClassScaleElem(n3, fr + 32, 0, fr, xd, nd, 0x13851ecu);
    uint64_t w2 = vu.hget(2);
    int32_t n5{};
    if (fin(at<float>(p2 + 4)) != 0.0f)
    {
        tick(8);
        const uint32_t p4 = z2c::GetScriptAnimationClass_x7(at<int32_t>(p2 + 16));
        if (at<int8_t>(p4 + 868) != 5)
            slot::_SCRStartLWS(at<int32_t>(p2 + 16), -1, 5, 0, fr, xd, nd, 0x1385258u);
        at<q128>(fr + 16) = at<q128>((uint32_t)p1 + 32);
        at<float>(fr + 20) = fin(at<float>(fr + 20)) + fin(at<float>(p2 + 4)) * fin(at<float>(p3 + 28));
        q128 q1 = at<q128>(fr + 16);
        at<q128>(fr + 64) = q1;
        at<q128>(fr + 48) = q1;
        const float x5 = at<float>(fr + 72);
        const float x6 = at<float>(fr + 48);
        const float x7 = at<float>(fr + 56);
        at<float>(fr + 64) = fin(at<float>(fr + 64)) - fin(at<float>(p2));
        at<float>(fr + 72) = fin(x5) - fin(at<float>(p2));
        at<float>(fr + 48) = fin(x6) + fin(at<float>(p2));
        at<float>(fr + 56) = fin(x7) + fin(at<float>(p2));
        vu.hset(2, q1.hi);
        const int32_t n4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x13852c8u);
        n5 = slot::clipByMinMaxCube(fr + 64, fr + 48, n4 + 1440, xd, nd, 0x13852d8u);
        float x8 = vu.get(21);
        float x9 = vu.get(22);
        float x10 = vu.get(23);
        if (n5 != 0)
        {
            w2 = q1.hi;
            vu.hset(2, w2);
            return n5;
        }
        q128 q2 = at<q128>(p3);
        at<q128>(fr) = q2;
        vu.hset(2, q2.hi);
        tick(8);
        const int32_t n6 = z2c::getFogUnderWater();
        gptr<S1469> p5{};
        if (at<int32_t>(n6) == 0)
        {
            slot::iosDlPushLayer(0x16ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1385310u);
            p5 = p1->p_001c;
        }
        else
        {
            slot::iosDlPushLayer(0xbull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1385300u);
            p5 = p1->p_001c;
        }
        const int32_t n7 = p5->i32_0018 & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 + 24 - n7));
        uint32_t p7{};
        if (p6 == 0)
            p7 = 0;
        else
            p7 = p6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 16));
        slot::texTransRequest(at<int32_t>(p7 + 12), 0, 0, fr, xd, nd, 0x138536cu);
        uint64_t w3 = vu.hget(2);
        uint64_t w4 = vu.hget(3);
        slot::transMicroCode(7, fr, xd, nd, 0x1385374u);
        const uint64_t w5 = g::u64_01468648;
        at<uint64_t>(fr + 80) = g::u64_01468640;
        at<uint64_t>(fr + 88) = w5;
        slot::ptclmanBegin(fr, xd, nd, 0x1385390u);
        slot::ptclmanBuildMatPacket(1, at<float>(fr + 80), at<float>(fr + 84), xd, nd, 0x13853a0u);
        slot::ptclmanEnd(fr, xd, nd, 0x13853a8u);
        if (n2 > 0)
        {
            uint32_t p8 = n1;
            for (;;)
            {
                tick(32);
                vu.hset(2, w3);
                vu.hset(3, w4);
                const uint32_t p9 = slot::ptclDisplayListGet(2, fr, xd, nd, 0x13853d0u);
                if (fin(g::f32_014657e0) != 0.0f)
                {
                    vu.set(21, x8);
                    vu.set(22, x9);
                    vu.set(23, x10);
                    float x11{};
                    slot::iosGetRandom(x11, nd, 0x13853f4u);
                    slot::iosGetSinCosf(p8, fin(x11) * 6.283185f, xd, nd, 0x1385400u);
                    float x12{};
                    slot::iosGetRandom(x12, nd, 0x1385408u);
                    slot::iosGetSinCosf(p8 + 16, fin(x12) * 6.283185f, xd, nd, 0x1385414u);
                }
                if (p9 != 0)
                {
                    const float x13 = fin(at<float>(p2 + 4)) * fin(at<float>(p2));
                    const float x14 = at<float>(p8 + 36);
                    const float x15 = at<float>(p8 + 40);
                    const float x16 = at<float>(p8 + 44);
                    at<float>(p9) = vumul(fin(at<float>(p8 + 32)), x13);
                    at<float>(p9 + 4) = vumul(fin(x14), x13);
                    at<float>(p9 + 8) = vumul(fin(x15), x13);
                    at<float>(p9 + 12) = x16;
                    const float x17 = at<float>(p9 + 4);
                    const float x18 = at<float>(p9 + 8);
                    const float x19 = at<float>(p9 + 12);
                    const uint32_t p10 = fr + 16;
                    const float x20 = at<float>(p10 + 4);
                    const float x21 = at<float>(p10 + 8);
                    at<float>(p9) = vuadd(fin(at<float>(p9)), fin(at<float>(p10)));
                    at<float>(p9 + 4) = vuadd(fin(x17), fin(x20));
                    at<float>(p9 + 8) = vuadd(fin(x18), fin(x21));
                    at<float>(p9 + 12) = x19;
                    const float x22 = fin(at<float>(p3 + 24));
                    at<float>(p9 + 12) = (fin(at<float>(p3 + 20)) - x22) * fin(at<float>(p2 + 4)) + x22;
                    at<q128>(p9 + 16) = at<q128>(fr);
                    at<q128>(p9 + 32) = at<q128>(p8);
                    const float x23 = fin(at<float>(p2 + 4)) * fin(at<float>(p2)) * fin(at<float>(p3 + 32));
                    const float x24 = at<float>(p8 + 36);
                    const float x25 = at<float>(p8 + 40);
                    const float x26 = at<float>(p8 + 44);
                    at<float>(p9 + 48) = vumul(fin(at<float>(p8 + 32)), x23);
                    at<float>(p9 + 52) = vumul(fin(x24), x23);
                    at<float>(p9 + 56) = vumul(fin(x25), x23);
                    at<float>(p9 + 60) = x26;
                    x10 = at<float>(p9 + 60);
                    const uint32_t p11 = fr + 16;
                    x8 = vuadd(fin(at<float>(p9 + 52)), fin(at<float>(p11 + 4)));
                    x9 = vuadd(fin(at<float>(p9 + 56)), fin(at<float>(p11 + 8)));
                    at<float>(p9 + 48) = vuadd(fin(at<float>(p9 + 48)), fin(at<float>(p11)));
                    at<float>(p9 + 52) = x8;
                    at<float>(p9 + 56) = x9;
                    at<float>(p9 + 60) = x10;
                    const float x27 = fin(at<float>(p3 + 24));
                    const float x28 = (fin(at<float>(p3 + 20)) - x27) * fin(at<float>(p2 + 4)) + x27;
                    at<float>(p9 + 60) = x28;
                    at<float>(p9 + 60) = x28 * fin(at<float>(p3 + 36));
                    q128 q3 = at<q128>(fr);
                    at<q128>(p9 + 64) = q3;
                    q128 q4 = at<q128>(p8 + 16);
                    at<q128>(p9 + 80) = q4;
                    vu.hset(2, q3.hi);
                    vu.hset(3, q4.hi);
                    slot::ptclDisplayListPut(2, fr, xd, nd, 0x13854f4u);
                    slot::ptclmanBegin(fr, xd, nd, 0x13854fcu);
                    slot::ptclmanBuildEnvPacket(fr + 80, 2, p8 + 48, 0, 0, fr, xd, nd, 0x138551cu);
                    w3 = vu.hget(2);
                    w4 = vu.hget(3);
                    slot::ptclmanBuildVtxPacket(p9, 2, fr, xd, nd, 0x1385528u);
                    slot::ptclmanEnd(fr, xd, nd, 0x1385530u);
                }
                if (n2 - 1 == 0)
                    break;
                p8 += 112;
                n2 -= 1;
            }
        }
        n5 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1385544u);
        w2 = vu.hget(2);
    }
    else
    {
        tick(8);
        const uint32_t p12 = z2c::GetScriptAnimationClass_x7(at<int32_t>(p2 + 16));
        if (at<int8_t>(p12 + 868) != 1)
        {
            n5 = slot::_SCRStartLWS(at<int32_t>(p2 + 16), -1, 1, 0, fr, xd, nd, 0x1385228u);
            w2 = vu.hget(2);
            vu.hset(2, w2);
            return n5;
        }
        n5 = p12;
    }
    vu.hset(2, w2);
    return n5;
}

// nico_resetHorseRidingStatusForHorse (0x1396f68)
int32_t nico_resetHorseRidingStatusForHorse(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396f78u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = slot::nico_resetHorseBridleTerminalParentPoint(n2, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// nico_ResetPlayerHorseRidingControl (0x13b50b8)
int32_t nico_ResetPlayerHorseRidingControl(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b50d4u);
    const int32_t n2 = at<int32_t>(p1 + 2400);
    const int32_t n3 = slot::GetCharacterClass(n2, xd, nd, 0x13b50e0u);
    tick(8);
    const int32_t n4 = z2c::ChangeCharacterObjControlTarget(n3, n2, n2);
    tick(8);
    z2c::ChangeCharacterObjControlledTarget(n4, n1, n1, g::a_0118cf90, 0);
    slot::ResetCharacterClassSyncMode(n3, fr, xd, nd, 0x13b5110u);
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x13b5118u);
    at<int32_t>(p2 + 3480) = 0;
    float x1{};
    const int32_t n5 = nico_resetHorseRidingStatusForHorse(n1, sp, x1);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_013DC5F8 (0x13dc5f8)
int32_t gamecore_sub_013DC5F8(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 32;
    uint32_t nd{}, n1{}, p2{}, p3{}, p4{}, p5{}, n20{}, n22{}, n28{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    bool b1{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n29{}, n30{};
    slot::isysGetThisSubThread(xd, nd, 0x13dc610u);
    n1 = p1->i32_0268;
    b1 = n1 < 21u;
    if (!b1)
        n2 = (int32_t)(b1);
    else
    {
        n2 = n1 << 2;
        switch (n1)
        {
        case 0:
        {
            if (p1->i32_0288 == 0)
            {
                n3 = slot::gamecore_sub_013D92A0(p1, fr, xd, nd, 0x13dc64cu);
                w1 = vu.hget(2);
                p1->i32_0288 = n3;
            }
            n4 = slot::gamecore_sub_013D9518(p1, xd, nd, 0x13dc65cu);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            if (n4 == 0)
            {
                n2 = 2;
                goto L_13dcb68;
            }
            p1->i32_027c = 2;
            n2 = 2;
            goto L_13dcb68;
        }
        case 1: case 3: case 8: case 10: case 11: case 12: case 17: case 19:
        {
            goto L_13dcb68;
        }
        case 2: case 13: case 16:
        {
            goto L_13dcb60;
        }
        case 4:
        {
            n5 = p1->i32_0274;
            n6 = n5 == 2 || n5 == 4 || n5 == 6 || n5 == 3 || n5 == 5 || n5 == 8 ? 1 : 0;
            if (n6 != 0)
            {
                n2 = 9;
                goto L_13dcb64;
            }
            n7 = n5 != 7 ? int32_t(0) : int32_t((int32_t)((p1->i32_07d0 ^ 1) == 0));
            if (n7 != 0)
            {
                n2 = 5;
                goto L_13dcb64;
            }
            n8 = slot::isysGetThisSubThread(xd, nd, 0x13dc6e0u);
            p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13dc6e8u);
            if (p1->i32_0274 != 7 || at<int32_t>((uint32_t)p1 + 2000) != 2)
                n9 = 0;
            else
            {
                p3 = at<int32_t>(p2 + 308);
                x1 = p1->f32_0824;
                x2 = p1->f32_0828;
                x3 = p1->f32_082c;
                x5 = vusub(fin(p1->f32_0820), fin(at<float>(p3)));
                x6 = vusub(fin(x1), fin(at<float>(p3 + 4)));
                x7 = vusub(fin(x2), fin(at<float>(p3 + 8)));
                x4 = vusub(fin(x3), fin(at<float>(p3 + 12)));
                x8 = vumul(x6, x6);
                x9 = vumul(x7, x7);
                w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(x4)) << 32;
                n9 = 25.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0))) ? 0 : 1;
            }
            if (n9 != 0)
            {
                n2 = 7;
                goto L_13dcb64;
            }
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(31, x4);
            n10 = slot::gamecore_sub_013D8FA0(p1, xd, nd, 0x13dc758u);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            if (n10 != 0)
            {
                n2 = 6;
                goto L_13dcb64;
            }
            if (p1->i32_0274 != 1)
            {
                n2 = 1;
                goto L_13dcb6c;
            }
            if (!(5.0f < fin(p1->f32_0290)))
            {
                n2 = 1;
                goto L_13dcb6c;
            }
            n2 = 5;
            goto L_13dcb64;
        }
        case 5:
        {
            if ((uint32_t)p1->p_0000 != 8)
            {
                n11 = p1->i32_0274;
                if (n11 != 1)
                {
                    n2 = 4;
                    goto L_13dcb64;
                }
                n12 = slot::gamecore_sub_013D8DC8(p1, xd, nd, 0x13dc92cu);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n12 != 0)
                {
                    n2 = 4;
                    goto L_13dcb64;
                }
                n2 = slot::gamecore_sub_013D8FA0(p1, xd, nd, 0x13dc93cu);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n2 == 0)
                    goto L_13dcb6c;
                if (p1->i32_0274 != 1)
                {
                    n2 = 6;
                    goto L_13dcb64;
                }
                if (!(5.0f < fin(p1->f32_0298)))
                {
                    n2 = 6;
                    goto L_13dcb6c;
                }
                p1->i32_027c = 6;
                n2 = 6;
                goto L_13dcb68;
            }
            n13 = p1->i32_0274 != 7 ? int32_t(1) : int32_t((int32_t)((p1->i32_07d0 ^ 1) != 0));
            if (n13 == 0)
            {
                n2 = 6;
                goto L_13dcb68;
            }
            p1->i32_027c = 6;
            n2 = 6;
            goto L_13dcb68;
        }
        case 6:
        {
            if (p1->p_0040 != 0)
            {
                n2 = 4;
                goto L_13dcb64;
            }
            n14 = p1->i32_0274;
            n15 = n14 == 2 || n14 == 4 || n14 == 6 || n14 == 3 || n14 == 5 || n14 == 8 ? 1 : 0;
            if (n15 != 0)
            {
                n2 = 9;
                goto L_13dcb64;
            }
            n16 = n14 != 7 ? int32_t(0) : int32_t((int32_t)((p1->i32_07d0 ^ 1) == 0));
            if (n16 != 0)
            {
                n2 = 5;
                goto L_13dcb64;
            }
            n17 = slot::isysGetThisSubThread(xd, nd, 0x13dc80cu);
            p4 = slot::GetLayoutClass(n17, fr, xd, nd, 0x13dc814u);
            if (p1->i32_0274 != 7 || at<int32_t>((uint32_t)p1 + 2000) != 2)
                n18 = 0;
            else
            {
                p5 = at<int32_t>(p4 + 308);
                x1 = p1->f32_0824;
                x2 = p1->f32_0828;
                x3 = p1->f32_082c;
                x10 = vusub(fin(p1->f32_0820), fin(at<float>(p5)));
                x11 = vusub(fin(x1), fin(at<float>(p5 + 4)));
                x12 = vusub(fin(x2), fin(at<float>(p5 + 8)));
                x4 = vusub(fin(x3), fin(at<float>(p5 + 12)));
                x13 = vumul(x11, x11);
                x14 = vumul(x12, x12);
                w1 = (uint64_t)(uint32_t)asint(x14) | sx64(asint(x4)) << 32;
                n18 = 25.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x13), x14)) | 0))) ? 0 : 1;
            }
            if (n18 != 0)
            {
                n2 = 7;
                goto L_13dcb64;
            }
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(31, x4);
            n19 = slot::gamecore_sub_013D8DC8(p1, xd, nd, 0x13dc884u);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            if (n19 != 0)
            {
                n2 = 4;
                goto L_13dcb64;
            }
            if (p1->i32_0274 != 1)
            {
                n2 = 1;
                goto L_13dcb6c;
            }
            if (fin(p1->f32_0298) >= 5.0f)
            {
                n2 = 1;
                goto L_13dcb6c;
            }
            n2 = 5;
            goto L_13dcb64;
        }
        case 7:
        {
            n20 = p1->i32_0274;
            if (n20 != 7)
            {
                n2 = n20 ^ 7;
                goto L_13dcb6c;
            }
            n2 = 4;
            goto L_13dcb64;
        }
        case 9:
        {
            n21 = p1->i32_0274;
            n22 = n21 == 2 || n21 == 4 || n21 == 6 || n21 == 3 || n21 == 5 || n21 == 8 ? 1 : 0;
            if (n22 != 0)
            {
                if (15.0f < fin(p1->f32_00f0) || (n21 != 2 && n21 != 4 && n21 != 6 && n21 != 8))
                    n23 = 0;
                else if (1e+01f < fin(p1->f32_0290))
                    n23 = 1;
                else
                {
                    slot::gamecore_sub_013DBC00(p1, (uint32_t)p1 + 176, (uint32_t)p1 + 1712, fr, x15, nd, 0x13dca24u);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    x4 = vu.get(31);
                    w1 = vu.hget(2);
                    n23 = fin(p1->f32_031c) < fin(x15) ? 0 : 1;
                }
                if (n23 != 0)
                {
                    n2 = 14;
                    goto L_13dcb64;
                }
                n24 = p1->i32_0274;
                if (n24 == 7 && fin(at<float>((uint32_t)p1 + 176 + 64)) < 1e+01f)
                    n25 = 1;
                else
                    n25 = (n24 != 3 && n24 != 5) || 15.0f < fin(at<float>((uint32_t)p1 + 176 + 64)) ? 0 : 1;
                if (n25 == 0)
                {
                    n2 = 15;
                    goto L_13dcb68;
                }
                p1->i32_027c = 15;
                n2 = 15;
                goto L_13dcb68;
            }
            n2 = 13;
            goto L_13dcb64;
        }
        case 14:
        {
            if (fin(p1->f32_0740) <= fin(p1->f32_0290))
            {
                p1->i32_027c = 0;
                goto L_13dcb68;
            }
            goto L_13dcb6c;
        }
        case 15:
        {
            n26 = p1->i32_0274;
            if (n26 != 7 || p1->i32_026c != 15)
                n27 = 0;
            else
            {
                n28 = p1->i32_07d0;
                n27 = (int32_t)((n28 ^ 3) == 0);
            }
            n29 = n27 != 0 || (n26 != 3 && n26 != 5) ? 1 : 0;
            if (n29 == 0)
            {
                n2 = 16;
                goto L_13dcb68;
            }
            p1->i32_027c = 16;
            n2 = 16;
            goto L_13dcb68;
        }
        case 18:
        {
            n30 = slot::gamecore_sub_013D9138(fr, xd, nd, 0x13dcb30u);
            if (n30 == 0)
            {
                n2 = 19;
                goto L_13dcb68;
            }
            p1->i32_027c = 19;
            n2 = 19;
            goto L_13dcb68;
        }
        case 20:
        {
            if (fin(p1->f32_028c) < fin(p1->f32_0290))
            {
                n2 = 4;
                goto L_13dcb64;
            }
            n2 = p1->p_0040;
            if (n2 == 0)
                goto L_13dcb6c;
            goto L_13dcb60;
        }
        default: __builtin_unreachable();
        }
L_13dcb60:;
        n2 = 4;
L_13dcb64:;
        p1->i32_027c = n2;
L_13dcb68:;
    }
L_13dcb6c:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
    return n2;
}

// gamecore_sub_013F6B20 (0x13f6b20)
int32_t gamecore_sub_013F6B20(gptr<S1778> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_01466b30) * 2e+01f;
    const int32_t n2 = toint(x2 * 16.0f);
    at<int32_t>(fr + 32) = n1;
    int32_t n3 = 0;
    uint32_t p2 = p1;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x4 = (float)n3;
        const float x5 = (x4 + x4) * 3.1415925f * 0.022727272f + 0.0f;
        float x6{};
        slot::iosGetCosf(x5, x6, nd, 0x13f6c44u);
        float x7{};
        slot::iosGetSinf(x5, x7, nd, 0x13f6c50u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x3 * fin(x6) + 1.6e+02f;
        at<float>(fr + 4) = x3 * 1.166667f * fin(x7) + 1.6e+02f;
        const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x13f6c78u);
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n4 >> 1);
        slot::iosFTOI4Vector(p2, fr, xd, nd, 0x13f6ca0u);
        const int32_t n5 = at<int32_t>(p2 + 4);
        at<int32_t>(p2) = at<int32_t>(p2) + 32768;
        at<int32_t>(p2 + 4) = n5 + 32768;
        if (n3 + 1 >= 44)
            break;
        n3 += 1;
        p2 += 16;
    }
    const float x8 = fin(g::f32_01466b30) * 2e+01f + 2.0f;
    int32_t n6 = 0;
    uint32_t p3 = at<int32_t>(fr + 32);
    for (;;)
    {
        const float x9 = (float)n6;
        const float x10 = (x9 + x9) * 3.1415925f * 0.022727272f + 0.0f;
        float x11{};
        slot::iosGetCosf(x10, x11, nd, 0x13f6d54u);
        float x12{};
        slot::iosGetSinf(x10, x12, nd, 0x13f6d60u);
        at<int32_t>(fr + 24) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 16) = x8 * fin(x11) + 1.6e+02f;
        at<float>(fr + 20) = x8 * 1.166667f * fin(x12) + 1.6e+02f;
        const int32_t n7 = slot::getDrawScreenHeight(xd, nd, 0x13f6d88u);
        at<float>(fr + 20) = fin(at<float>(fr + 20)) - (float)(448 - n7 >> 1);
        slot::iosFTOI4Vector(p3, fr + 16, xd, nd, 0x13f6db0u);
        const int32_t n8 = at<int32_t>(p3 + 4);
        at<int32_t>(p3) = at<int32_t>(p3) + 32768;
        at<int32_t>(p3 + 4) = n8 + 32768;
        if (n6 + 1 >= 44)
            break;
        n6 += 1;
        p3 += 16;
    }
    const uint32_t n9 = fin(g::f32_011f85b4) * fin(g::f32_01466b3c) != 1.0f ? 77 : 13;
    const int32_t n10 = fin(g::f32_011f85b4) * fin(g::f32_01466b3c) != 1.0f ? int32_t(n9) : int32_t(n9 | 0x80u);
    slot::gsReg(0ull, sx64(n10), xd, nd, 0x13f6e50u);
    slot::gsReg(1ull, sx64(toint(x2 * 35.0f)) | 0x3f80000000000000ull | (sx64(toint(x2 * 5e+01f)) << 16 | sx64(toint(x2 * 42.0f)) << 8) | sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b3c) * 64.0f)) << 24, xd, nd, 0x13f6eb8u);
    const int32_t n11 = slot::getDrawScreenHeight(xd, nd, 0x13f6ec0u);
    slot::gsReg(4ull, sx64(2208 - (448 - n11 >> 1) << 4) << 16 | 0xfffe524f00008a00ull, xd, nd, 0x13f6ef8u);
    int32_t n12 = 43;
    uint32_t p4 = p1;
    int32_t n13 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p4)) | sx64(n13) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f6f20u);
        if (n12 - 1 < 0)
            break;
        n12 -= 1;
        n13 = at<int32_t>(p4 + 20);
        p4 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f6f64u);
    slot::gsReg(0ull, 0x4cull, xd, nd, 0x13f6f7cu);
    const uint64_t w1 = sx64(n2) | 0x3f80000000000000ull | (sx64(n2) << 16 | sx64(n2) << 8);
    int32_t n14 = 43;
    float x13 = g::f32_01466b3c;
    uint32_t p5 = p1;
    uint32_t p6 = at<int32_t>(fr + 32);
    for (;;)
    {
        slot::gsReg(1ull, w1 | sx64(toint(fin(g::f32_011f85b4) * fin(x13) * 128.0f)) << 24, xd, nd, 0x13f6fe0u);
        slot::gsReg(4ull, sx64(at<int32_t>(p5)) | sx64(at<int32_t>(p5 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7000u);
        slot::gsReg(1ull, w1 | sx64(toint(fin(g::f32_011f85b4) * fin(at<float>(g::a_01466b3c)) * 64.0f)) << 24, xd, nd, 0x13f7028u);
        slot::gsReg(4ull, sx64(at<int32_t>(p6)) | sx64(at<int32_t>(p6 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7048u);
        if (n14 - 1 < 0)
            break;
        n14 -= 1;
        x13 = at<float>(g::a_01466b3c);
        p5 += 16;
        p6 += 16;
    }
    const uint64_t w2 = sx64(n2) | 0x3f80000000000000ull | (sx64(n2) << 16 | sx64(n2) << 8);
    slot::gsReg(1ull, w2 | sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b3c) * 128.0f)) << 24, xd, nd, 0x13f70b8u);
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f70d4u);
    slot::gsReg(1ull, w2 | sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b3c) * 64.0f)) << 24, xd, nd, 0x13f7104u);
    const uint32_t p7 = at<int32_t>(fr + 32);
    float x14{};
    const int32_t n15 = slot::gsReg(4ull, sx64(at<int32_t>(p7)) | sx64(at<int32_t>(p7 + 4)) << 16 | 0xfffe524f00000000ull, x14, nd, 0x13f7124u);
    r_f0 = x14;
    return n15;
}

}
}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::set_nowloadingflag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c30d0u); e.si(2, nb::zl1b::set_nowloadingflag(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void set_nowloadingflag_0x1c30d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_nowloadingflag(m, c, r); }
void lift_d1::glBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e530u); float r1; e.si(2, nb::zl1b::glBegin(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void glBegin_0x108e530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glBegin(m, c, r); }
void lift_d1::glVertex2f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ea20u); e.sf(0, nb::zl1b::glVertex2f(e.f(12), e.f(13), e.i(29))); }
void glVertex2f_0x108ea20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glVertex2f(m, c, r); }
void lift_d1::glVertex3f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eb28u); e.sf(0, nb::zl1b::glVertex3f(e.f(12), e.f(13), e.f(14), e.i(29))); }
void glVertex3f_0x108eb28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glVertex3f(m, c, r); }
void lift_d1::spriteDrawSprite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a32b8u); e.sf(0, nb::zl1b::spriteDrawSprite(e.i(4), e.l(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void spriteDrawSprite_0x10a32b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDrawSprite(m, c, r); }
void lift_d1::spriteDrawSpriteUV2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4b38u); e.si(2, nb::zl1b::spriteDrawSpriteUV2(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void spriteDrawSpriteUV2_0x10a4b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDrawSpriteUV2(m, c, r); }
void lift_d1::spriteDrawSpriteST2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4ed0u); e.si(2, nb::zl1b::spriteDrawSpriteST2(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void spriteDrawSpriteST2_0x10a4ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteDrawSpriteST2(m, c, r); }
void lift_d1::spriteCreateObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a5270u); e.si(2, nb::zl1b::spriteCreateObject(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void spriteCreateObject_0x10a5270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteCreateObject(m, c, r); }
void lift_d1::texTransRequestMulti(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10aae70u); e.sf(0, nb::zl1b::texTransRequestMulti(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void texTransRequestMulti_0x10aae70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::texTransRequestMulti(m, c, r); }
void lift_d1::manager_sub_010AF7C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10af7c0u); e.sf(0, nb::zl1b::manager_sub_010AF7C0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void manager_sub_010AF7C0_0x10af7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010AF7C0(m, c, r); }
void lift_d1::manager_sub_010AFDC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10afdc0u); e.sf(0, nb::zl1b::manager_sub_010AFDC0(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void manager_sub_010AFDC0_0x10afdc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010AFDC0(m, c, r); }
void lift_d1::manager_sub_010B03B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b03b0u); e.sf(0, nb::zl1b::manager_sub_010B03B0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void manager_sub_010B03B0_0x10b03b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B03B0(m, c, r); }
void lift_d1::manager_sub_010B09A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b09a0u); e.sf(0, nb::zl1b::manager_sub_010B09A0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void manager_sub_010B09A0_0x10b09a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B09A0(m, c, r); }
void lift_d1::manager_sub_010B1168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b1168u); e.sf(0, nb::zl1b::manager_sub_010B1168(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void manager_sub_010B1168_0x10b1168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B1168(m, c, r); }
void lift_d1::AddCharacterClassOptionNodeSubGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3650u); e.sf(0, nb::zl1b::AddCharacterClassOptionNodeSubGeometry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.i(29))); }
void AddCharacterClassOptionNodeSubGeometry_0x10c3650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddCharacterClassOptionNodeSubGeometry(m, c, r); }
void lift_d1::manager_sub_010D8340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d8340u); float r1; e.sl(2, nb::zl1b::manager_sub_010D8340(e.i(4), e.i(6), e.i(8), e.i(9), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010D8340_0x10d8340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D8340(m, c, r); }
void lift_d1::edgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2d28u); float r1; e.si(2, nb::zl1b::edgepoint(e.i(4), e.i(5), e.f(12), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void edgepoint_0x10e2d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::edgepoint(m, c, r); }
void lift_d1::edgexz(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e3b28u); float r1; e.si(2, nb::zl1b::edgexz(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void edgexz_0x10e3b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::edgexz(m, c, r); }
void lift_d1::parentpointxzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e48b8u); float r1; e.si(2, nb::zl1b::parentpointxzfit(e.i(4), e.i(5), e.f(12), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void parentpointxzfit_0x10e48b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::parentpointxzfit(m, c, r); }
void lift_d1::pendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4fe8u); float r1; e.si(2, nb::zl1b::pendulum(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void pendulum_0x10e4fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::pendulum(m, c, r); }
void lift_d1::swim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e6ae8u); float r1; e.si(2, nb::zl1b::swim(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void swim_0x10e6ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::swim(m, c, r); }
void lift_d1::xzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb858u); float r1; e.si(2, nb::zl1b::xzfit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void xzfit_0x10eb858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::xzfit(m, c, r); }
void lift_d1::manager_sub_01160F88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160f88u); float r1; e.si(2, nb::zl1b::manager_sub_01160F88(e.i(2), e.i(4), e.i(5), e.i(6), e.f(0), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01160F88_0x1160f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01160F88(m, c, r); }
void lift_d1::gamecore_sub_0134B6F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134b6f8u); e.si(2, nb::zl1b::gamecore_sub_0134B6F8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0134B6F8_0x134b6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134B6F8(m, c, r); }
void lift_d1::character_ikcolsearch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13703f0u); e.si(2, nb::zl1b::character_ikcolsearch(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void character_ikcolsearch_0x13703f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::character_ikcolsearch(m, c, r); }
void lift_d1::gamecore_sub_01371108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1371108u); e.sf(0, nb::zl1b::gamecore_sub_01371108(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01371108_0x1371108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01371108(m, c, r); }
void lift_d1::gamecore_sub_01371AC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1371ac0u); float r1; e.si(2, nb::zl1b::gamecore_sub_01371AC0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(11), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01371AC0_0x1371ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01371AC0(m, c, r); }
void lift_d1::dischargeMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385128u); e.si(2, nb::zl1b::dischargeMain(e.i(4), e.i(29))); }
void dischargeMain_0x1385128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dischargeMain(m, c, r); }
void lift_d1::nico_resetHorseRidingStatusForHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396f68u); float r1; e.si(2, nb::zl1b::nico_resetHorseRidingStatusForHorse(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_resetHorseRidingStatusForHorse_0x1396f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_resetHorseRidingStatusForHorse(m, c, r); }
void lift_d1::nico_ResetPlayerHorseRidingControl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b50b8u); float r1; e.si(2, nb::zl1b::nico_ResetPlayerHorseRidingControl(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_ResetPlayerHorseRidingControl_0x13b50b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_ResetPlayerHorseRidingControl(m, c, r); }
void lift_d1::gamecore_sub_013DC5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dc5f8u); e.si(2, nb::zl1b::gamecore_sub_013DC5F8(e.i(4), e.i(29))); }
void gamecore_sub_013DC5F8_0x13dc5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DC5F8(m, c, r); }
void lift_d1::gamecore_sub_013F6B20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6b20u); float r1; e.si(2, nb::zl1b::gamecore_sub_013F6B20(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013F6B20_0x13f6b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F6B20(m, c, r); }
#endif
