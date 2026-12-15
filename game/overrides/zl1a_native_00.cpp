// zl1a_native_00.cpp: round ZL1a (tools/zl1a_native.py over tools/nb_decomp.py; docs/decomp_zl1a.md). Generated: do not edit.
#include "zl1a_native.h"
#include "nb_entry.h"

namespace nb
{
namespace zl1a
{
// iosGetASinfExact (0x1be3e0)
float iosGetASinfExact(float x1, uint32_t sp)
{
    const float x2 = fin(x1);
    if (1.0f <= x2)
        return 1.5707963f;
    if (x2 <= -1.0f)
        return -1.5707963f;
    float x4{};
    uint32_t nd{};
    zslot::asinf_(x1, sp, x4, nd, 0x0u);
    return x4;
}

// getFrameBufferSize (0x1c2058)
int32_t getFrameBufferSize()
{
    return g::i32_00213810 * g::i32_00213814 + (g::i32_00213818 * g::i32_0021381c << 1);
}

// sceGsPutIMR (0x1e0558)
void sceGsPutIMR(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    zslot::GsGetIMR(fr, xd, nd, 0x1e0570u);
    zslot::GsPutIMR(n1, fr, xd, nd, 0x1e057cu);
}

// bgDraw (0x1085258)
int32_t bgDraw(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = zslot::getDrawScreenWidth(xd, nd, 0x108526cu);
    const int32_t n2 = zslot::getDrawScreenHeight(xd, nd, 0x1085274u);
    const uint32_t n3 = 0 - n2;
    const uint32_t n4 = 0 - n1;
    const uint64_t w1 = g::u64_01191538;
    const uint64_t w2 = g::u64_01191548;
    const uint64_t w3 = g::u64_01191540;
    at<uint64_t>(fr + 16) = g::u64_01191530;
    at<uint64_t>(fr + 24) = w1;
    at<uint64_t>(fr + 32) = w3;
    at<uint64_t>(fr + 40) = w2;
    zslot::iosSetRootDC(fr, xd, nd, 0x10852e8u);
    zslot::gsRegBegin(fr, xd, nd, 0x10852f0u);
    const uint32_t n5 = zslot::getFrameBufferSizeTBP(xd, nd, 0x10852f8u);
    slot::gsReg(6ull, sx64(n5 | 0x20110000u) | 0x200000000ull, xd, nd, 0x1085314u);
    slot::gsReg(0x14ull, 0xffffffce00000360ull, xd, nd, 0x1085328u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x1085338u);
    slot::gsReg(0x42ull, 0x8000000054ull, xd, nd, 0x108534cu);
    slot::spriteTexFast(((int32_t)(n4 + (n4 >> 31)) >> 1) << 4, ((int32_t)(n3 + (n3 >> 31)) >> 1) << 4, n1 << 4, n2 << 4, 0xffffffull, fr + 32, fr + 16, 1, fr, xd, nd, 0x1085374u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1085388u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x1085398u);
    slot::gsRegEnd(fr, xd, nd, 0x10853a0u);
    const int32_t n6 = zslot::texResetVRAMRequest(0, fr, xd, nd, 0x10853a8u);
    return n6;
}

// depthOfField (0x10874e8)
float depthOfField(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 384;
    at<int32_t>(fr + 112) = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = zslot::getDrawBufferAddressFBP(xd, nd, 0x1087514u);
    at<int32_t>(fr + 116) = n1;
    const int32_t n2 = zslot::getDrawBufferAddressTBP(xd, nd, 0x108751cu);
    at<int32_t>(fr + 120) = n2;
    at<int32_t>(fr + 128) = 9;
    at<int32_t>(fr + 124) = 9;
    const int32_t n3 = zslot::getDrawScreenWidth(xd, nd, 0x1087530u);
    at<int32_t>(fr + 132) = n3;
    const int32_t n4 = zslot::getDrawScreenHeight(xd, nd, 0x1087538u);
    at<int32_t>(fr + 136) = n4;
    at<int32_t>(fr + 140) = 0;
    const int32_t n5 = zslot::getFrameBufferSizeFBP(xd, nd, 0x1087544u);
    const int32_t n6 = zslot::getDrawScreenWidth(xd, nd, 0x108754cu);
    const int32_t n7 = zslot::getDrawScreenHeight(xd, nd, 0x1087554u);
    at<int32_t>(fr + 144) = n5 + (n6 * n7 >> 11);
    const int32_t n8 = zslot::getFrameBufferSizeTBP(xd, nd, 0x1087568u);
    const int32_t n9 = zslot::getDrawScreenWidth(xd, nd, 0x1087570u);
    const int32_t n10 = zslot::getDrawScreenHeight(xd, nd, 0x1087578u);
    at<int32_t>(fr + 156) = 8;
    at<int32_t>(fr + 164) = 256;
    at<int32_t>(fr + 160) = 256;
    at<int32_t>(fr + 152) = 8;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 148) = n8 + (n9 * n10 >> 6);
    const int32_t n11 = zslot::getFrameBufferSizeFBP(xd, nd, 0x10875a8u);
    const int32_t n12 = zslot::getDrawScreenWidth(xd, nd, 0x10875b0u);
    const int32_t n13 = zslot::getDrawScreenHeight(xd, nd, 0x10875b8u);
    at<int32_t>(fr + 172) = n11 + (n12 * n13 >> 11) + 32;
    const int32_t n14 = zslot::getFrameBufferSizeTBP(xd, nd, 0x10875d0u);
    const int32_t n15 = zslot::getDrawScreenWidth(xd, nd, 0x10875d8u);
    const int32_t n16 = zslot::getDrawScreenHeight(xd, nd, 0x10875e0u);
    at<int32_t>(fr + 184) = 7;
    at<int32_t>(fr + 192) = 128;
    at<int32_t>(fr + 188) = 128;
    at<int32_t>(fr + 180) = 7;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 176) = n14 + (n15 * n16 >> 6) + 1024;
    const int32_t n17 = zslot::getFrameBufferSizeFBP(xd, nd, 0x1087614u);
    const int32_t n18 = zslot::getDrawScreenWidth(xd, nd, 0x108761cu);
    const int32_t n19 = zslot::getDrawScreenHeight(xd, nd, 0x1087624u);
    at<int32_t>(fr + 200) = n17 + (n18 * n19 >> 11) + 40;
    const int32_t n20 = zslot::getFrameBufferSizeTBP(xd, nd, 0x108763cu);
    const int32_t n21 = zslot::getDrawScreenWidth(xd, nd, 0x1087644u);
    float x5{};
    const int32_t n22 = zslot::getDrawScreenHeight(x5, nd, 0x108764cu);
    at<int32_t>(fr + 212) = 6;
    at<int32_t>(fr + 220) = 64;
    at<int32_t>(fr + 208) = 6;
    at<int32_t>(fr + 216) = 64;
    at<int32_t>(fr + 204) = n20 + (n21 * n22 >> 6) + 1280;
    uint32_t p1 = fr + 112;
    uint32_t p2 = fr;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p1 + 8);
        const uint64_t w2 = at<uint64_t>(p1 + 16);
        const uint64_t w3 = at<uint64_t>(p1 + 24);
        at<uint64_t>(p2) = at<uint64_t>(p1);
        at<uint64_t>(p2 + 8) = w1;
        at<uint64_t>(p2 + 16) = w2;
        at<uint64_t>(p2 + 24) = w3;
        if (p1 + 32 == fr + 208)
            break;
        p1 += 32;
        p2 += 32;
    }
    const uint64_t w4 = at<un64>(p1 + 40);
    at<un64>(p2 + 32) = at<un64>(p1 + 32);
    at<un64>(p2 + 40) = w4;
    if (g::i32_011862d0 != 0)
    {
        const float x6 = g::f32_011862dc;
        at<int32_t>(fr + 128) = 0;
        at<float>(fr + 140) = 1.0f;
        at<int32_t>(fr + 132) = 0;
        at<float>(fr + 136) = (float)asint(x6);
        const uint64_t w5 = at<uint64_t>(fr + 136);
        at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
        at<uint64_t>(fr + 120) = w5;
        const uint32_t p3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1087724u);
        const uint32_t p4 = fr + 112;
        const float x7 = fin(at<float>(p4));
        const float x8 = fin(at<float>(p4 + 4));
        const float x9 = fin(at<float>(p4 + 8));
        x1 = at<float>(p4 + 12);
        const float x10 = fin(x1);
        x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 1188)), x7), vumul(fin(at<float>(p3 + 1204)), x8)), vumul(fin(at<float>(p3 + 1220)), x9)), vumul(fin(at<float>(p3 + 1236)), x10));
        x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 1192)), x7), vumul(fin(at<float>(p3 + 1208)), x8)), vumul(fin(at<float>(p3 + 1224)), x9)), vumul(fin(at<float>(p3 + 1240)), x10));
        x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 1196)), x7), vumul(fin(at<float>(p3 + 1212)), x8)), vumul(fin(at<float>(p3 + 1228)), x9)), vumul(fin(at<float>(p3 + 1244)), x10));
        const uint32_t p5 = fr + 112;
        at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 1184)), x7), vumul(fin(at<float>(p3 + 1200)), x8)), vumul(fin(at<float>(p3 + 1216)), x9)), vumul(fin(at<float>(p3 + 1232)), x10));
        at<float>(p5 + 4) = x2;
        at<float>(p5 + 8) = x3;
        at<float>(p5 + 12) = x4;
        const int32_t n23 = toint(fdiv(fin(at<float>(fr + 120)), fin(at<float>(fr + 124))));
        slot::iosDlPushLayer(0x14ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1087780u);
        zslot::gsRegBegin(fr, xd, nd, 0x1087788u);
        slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x1087794u);
        slot::gsReg(0x4aull, 0ull, xd, nd, 0x10877a0u);
        slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x10877b4u);
        slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x10877c0u);
        slot::gsReg(0x49ull, 0ull, xd, nd, 0x10877ccu);
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x10877dcu);
        slot::gsReg(8ull, 5ull, xd, nd, 0x10877e8u);
        const int32_t n24 = at<int32_t>(fr + 24);
        const int32_t n25 = g::i32_0118b750;
        const int32_t n26 = g::i32_0118b754;
        const int32_t n27 = at<int32_t>(fr + 20);
        at<int32_t>(fr + 144) = n25;
        at<int32_t>(fr + 148) = n26;
        at<int32_t>(fr + 152) = n27 << 4;
        at<int32_t>(fr + 156) = n24 << 4;
        const uint64_t w6 = at<uint64_t>(fr + 152);
        const int32_t n28 = at<int32_t>(fr + 52);
        at<uint64_t>(fr + 128) = at<uint64_t>(fr + 144);
        const int32_t n29 = at<int32_t>(fr + 48);
        at<uint64_t>(fr + 136) = w6;
        const uint32_t n30 = at<int32_t>(fr + 28);
        at<int32_t>(fr + 160) = n25 - (n29 << 3);
        at<int32_t>(fr + 164) = n26 - (n28 << 3);
        at<int32_t>(fr + 172) = n28 << 4;
        at<int32_t>(fr + 168) = n29 << 4;
        const uint32_t n31 = at<int32_t>(fr + 32);
        const uint64_t w7 = at<uint64_t>(fr + 168);
        at<uint64_t>(fr + 144) = at<uint64_t>(fr + 160);
        at<uint64_t>(fr + 152) = w7;
        slot::gsReg(0x4cull, sx64(n31) | sx64(n29 >> 6 & 0x3fu) << 16 | sx64(n30 & 0xfu) << 24, xd, nd, 0x108789cu);
        const uint32_t n32 = at<int32_t>(fr + 52);
        const uint32_t n33 = at<int32_t>(fr + 48);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n33 + (n33 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n32 + (n32 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10878dcu);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 48) - 1) << 16 | sx64(at<int32_t>(fr + 52) - 1) << 48, xd, nd, 0x1087900u);
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 8)) | 0x400000000ull | (sx64(at<int32_t>(fr + 12)) << 26 | sx64(at<int32_t>(fr)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 20)) >> 6) << 14 | sx64(at<int32_t>(fr + 16)) << 30), xd, nd, 0x1087944u);
        slot::spriteTexFast(at<int32_t>(fr + 144), at<int32_t>(fr + 148), at<int32_t>(fr + 152), at<int32_t>(fr + 156), 0xffffffull, fr + 128, g::a_011862e0, 0, fr, xd, nd, 0x108796cu);
        int32_t n34{};
        if (g::i32_011862d4 <= 0)
            n34 = at<int32_t>(fr + 20);
        else
        {
            const int32_t n35 = g::i32_0118b750;
            const int32_t n36 = g::i32_0118b754;
            const int32_t n37 = at<int32_t>(fr + 48);
            const int32_t n38 = at<int32_t>(fr + 52);
            at<int32_t>(fr + 192) = n35;
            at<int32_t>(fr + 196) = n36;
            at<int32_t>(fr + 200) = n37 << 4;
            at<int32_t>(fr + 204) = n38 << 4;
            const uint64_t w8 = at<uint64_t>(fr + 200);
            const int32_t n39 = at<int32_t>(fr + 80);
            at<uint64_t>(fr + 176) = at<uint64_t>(fr + 192);
            const int32_t n40 = at<int32_t>(fr + 76);
            at<uint64_t>(fr + 184) = w8;
            const uint32_t n41 = at<int32_t>(fr + 56);
            at<int32_t>(fr + 208) = n35 - (n40 << 3);
            at<int32_t>(fr + 212) = n36 - (n39 << 3);
            at<int32_t>(fr + 220) = n39 << 4;
            at<int32_t>(fr + 216) = n40 << 4;
            const uint32_t n42 = at<int32_t>(fr + 60);
            const uint64_t w9 = at<uint64_t>(fr + 216);
            at<uint64_t>(fr + 192) = at<uint64_t>(fr + 208);
            at<uint64_t>(fr + 200) = w9;
            slot::gsReg(0x4cull, sx64(n42) | sx64(n40 >> 6 & 0x3fu) << 16 | sx64(n41 & 0xfu) << 24, xd, nd, 0x1087a24u);
            const uint32_t n43 = at<int32_t>(fr + 80);
            const uint32_t n44 = at<int32_t>(fr + 76);
            slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n44 + (n44 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n43 + (n43 >> 31)) >> 1) << 4) << 32, xd, nd, 0x1087a64u);
            slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 76) - 1) << 16 | sx64(at<int32_t>(fr + 80) - 1) << 48, xd, nd, 0x1087a88u);
            slot::gsReg(6ull, sx64(at<int32_t>(fr + 36)) | 0x400000000ull | (sx64(at<int32_t>(fr + 40)) << 26 | sx64(at<int32_t>(fr + 28)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 48)) >> 6) << 14 | sx64(at<int32_t>(fr + 44)) << 30), xd, nd, 0x1087accu);
            slot::spriteTexFast(at<int32_t>(fr + 192), at<int32_t>(fr + 196), at<int32_t>(fr + 200), at<int32_t>(fr + 204), 0xffffffull, fr + 176, g::a_011862e0, 0, fr, xd, nd, 0x1087af4u);
            int32_t n45{};
            if (g::i32_011862d4 < 2)
                n45 = g::i32_0118b75c;
            else
            {
                const int32_t n46 = g::i32_0118b750;
                const int32_t n47 = g::i32_0118b754;
                const int32_t n48 = at<int32_t>(fr + 76);
                const int32_t n49 = at<int32_t>(fr + 80);
                at<int32_t>(fr + 240) = n46;
                at<int32_t>(fr + 244) = n47;
                at<int32_t>(fr + 248) = n48 << 4;
                at<int32_t>(fr + 252) = n49 << 4;
                const uint64_t w10 = at<uint64_t>(fr + 248);
                const int32_t n50 = at<int32_t>(fr + 108);
                at<uint64_t>(fr + 224) = at<uint64_t>(fr + 240);
                const int32_t n51 = at<int32_t>(fr + 104);
                at<uint64_t>(fr + 232) = w10;
                const uint32_t n52 = at<int32_t>(fr + 84);
                at<int32_t>(fr + 256) = n46 - (n51 << 3);
                at<int32_t>(fr + 260) = n47 - (n50 << 3);
                at<int32_t>(fr + 268) = n50 << 4;
                at<int32_t>(fr + 264) = n51 << 4;
                const uint32_t n53 = at<int32_t>(fr + 88);
                const uint64_t w11 = at<uint64_t>(fr + 264);
                at<uint64_t>(fr + 240) = at<uint64_t>(fr + 256);
                at<uint64_t>(fr + 248) = w11;
                slot::gsReg(0x4cull, sx64(n53) | sx64(n51 >> 6 & 0x3fu) << 16 | sx64(n52 & 0xfu) << 24, xd, nd, 0x1087ba8u);
                const uint32_t n54 = at<int32_t>(fr + 108);
                const uint32_t n55 = at<int32_t>(fr + 104);
                slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n55 + (n55 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n54 + (n54 >> 31)) >> 1) << 4) << 32, xd, nd, 0x1087be8u);
                slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 104) - 1) << 16 | sx64(at<int32_t>(fr + 108) - 1) << 48, xd, nd, 0x1087c0cu);
                slot::gsReg(6ull, sx64(at<int32_t>(fr + 64)) | 0x400000000ull | (sx64(at<int32_t>(fr + 68)) << 26 | sx64(at<int32_t>(fr + 56)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 76)) >> 6) << 14 | sx64(at<int32_t>(fr + 72)) << 30), xd, nd, 0x1087c50u);
                slot::spriteTexFast(at<int32_t>(fr + 240), at<int32_t>(fr + 244), at<int32_t>(fr + 248), at<int32_t>(fr + 252), 0xffffffull, fr + 224, g::a_011862e0, 0, fr, xd, nd, 0x1087c78u);
                const int32_t n56 = g::i32_0118b758;
                const int32_t n57 = g::i32_0118b75c;
                const int32_t n58 = at<int32_t>(fr + 104);
                const int32_t n59 = at<int32_t>(fr + 108);
                at<int32_t>(fr + 288) = n56;
                at<int32_t>(fr + 292) = n57;
                at<int32_t>(fr + 296) = n58 << 4;
                at<int32_t>(fr + 300) = n59 << 4;
                const uint64_t w12 = at<uint64_t>(fr + 296);
                const int32_t n60 = at<int32_t>(fr + 80);
                at<uint64_t>(fr + 272) = at<uint64_t>(fr + 288);
                const int32_t n61 = at<int32_t>(fr + 76);
                at<uint64_t>(fr + 280) = w12;
                const uint32_t n62 = at<int32_t>(fr + 56);
                at<int32_t>(fr + 304) = n56 - (n61 << 3);
                at<int32_t>(fr + 308) = n57 - (n60 << 3);
                at<int32_t>(fr + 316) = n60 << 4;
                at<int32_t>(fr + 312) = n61 << 4;
                const uint32_t n63 = at<int32_t>(fr + 60);
                const uint64_t w13 = at<uint64_t>(fr + 312);
                at<uint64_t>(fr + 288) = at<uint64_t>(fr + 304);
                at<uint64_t>(fr + 296) = w13;
                slot::gsReg(0x4cull, sx64(n63) | sx64(n61 >> 6 & 0x3fu) << 16 | sx64(n62 & 0xfu) << 24, xd, nd, 0x1087d1cu);
                const uint32_t n64 = at<int32_t>(fr + 80);
                const uint32_t n65 = at<int32_t>(fr + 76);
                slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n65 + (n65 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n64 + (n64 >> 31)) >> 1) << 4) << 32, xd, nd, 0x1087d5cu);
                slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 76) - 1) << 16 | sx64(at<int32_t>(fr + 80) - 1) << 48, xd, nd, 0x1087d80u);
                slot::gsReg(6ull, sx64(at<int32_t>(fr + 92)) | 0x400000000ull | (sx64(at<int32_t>(fr + 96)) << 26 | sx64(at<int32_t>(fr + 84)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 104)) >> 6) << 14 | sx64(at<int32_t>(fr + 100)) << 30), xd, nd, 0x1087dc4u);
                slot::spriteTexFast(at<int32_t>(fr + 288), at<int32_t>(fr + 292), at<int32_t>(fr + 296), at<int32_t>(fr + 300), 0xffffffull, fr + 272, g::a_011862e0, 0, fr, xd, nd, 0x1087decu);
                n45 = g::i32_0118b75c;
            }
            const int32_t n66 = g::i32_0118b758;
            const int32_t n67 = at<int32_t>(fr + 76);
            const int32_t n68 = at<int32_t>(fr + 80);
            at<int32_t>(fr + 240) = n66;
            at<int32_t>(fr + 244) = n45;
            at<int32_t>(fr + 248) = n67 << 4;
            at<int32_t>(fr + 252) = n68 << 4;
            const uint64_t w14 = at<uint64_t>(fr + 248);
            const int32_t n69 = at<int32_t>(fr + 52);
            at<uint64_t>(fr + 224) = at<uint64_t>(fr + 240);
            const int32_t n70 = at<int32_t>(fr + 48);
            at<uint64_t>(fr + 232) = w14;
            const uint32_t n71 = at<int32_t>(fr + 28);
            at<int32_t>(fr + 256) = n66 - (n70 << 3);
            at<int32_t>(fr + 260) = n45 - (n69 << 3);
            at<int32_t>(fr + 268) = n69 << 4;
            at<int32_t>(fr + 264) = n70 << 4;
            const uint32_t n72 = at<int32_t>(fr + 32);
            const uint64_t w15 = at<uint64_t>(fr + 264);
            at<uint64_t>(fr + 240) = at<uint64_t>(fr + 256);
            at<uint64_t>(fr + 248) = w15;
            slot::gsReg(0x4cull, sx64(n72) | sx64(n70 >> 6 & 0x3fu) << 16 | sx64(n71 & 0xfu) << 24, xd, nd, 0x1087e90u);
            const uint32_t n73 = at<int32_t>(fr + 52);
            const uint32_t n74 = at<int32_t>(fr + 48);
            slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n74 + (n74 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n73 + (n73 >> 31)) >> 1) << 4) << 32, xd, nd, 0x1087ed0u);
            slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 48) - 1) << 16 | sx64(at<int32_t>(fr + 52) - 1) << 48, xd, nd, 0x1087ef4u);
            slot::gsReg(6ull, sx64(at<int32_t>(fr + 64)) | 0x400000000ull | (sx64(at<int32_t>(fr + 68)) << 26 | sx64(at<int32_t>(fr + 56)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 76)) >> 6) << 14 | sx64(at<int32_t>(fr + 72)) << 30), xd, nd, 0x1087f38u);
            slot::spriteTexFast(at<int32_t>(fr + 240), at<int32_t>(fr + 244), at<int32_t>(fr + 248), at<int32_t>(fr + 252), 0xffffffull, fr + 224, g::a_011862e0, 0, fr, xd, nd, 0x1087f60u);
            n34 = at<int32_t>(fr + 20);
        }
        const int32_t n75 = at<int32_t>(fr + 24);
        at<int32_t>(fr + 192) = 0 - (n34 << 3);
        at<int32_t>(fr + 200) = n34 << 4;
        at<int32_t>(fr + 204) = n75 << 4;
        at<int32_t>(fr + 196) = 0 - (n75 << 3);
        const uint64_t w16 = at<uint64_t>(fr + 192);
        at<uint64_t>(fr + 184) = at<uint64_t>(fr + 200);
        at<uint64_t>(fr + 176) = w16;
        const int32_t n76 = at<int32_t>(fr + 52);
        const int32_t n77 = at<int32_t>(fr + 48);
        at<int32_t>(fr + 208) = 0;
        at<int32_t>(fr + 220) = n76 << 4;
        at<int32_t>(fr + 216) = n77 << 4;
        at<int32_t>(fr + 212) = 0;
        const uint64_t w17 = at<uint64_t>(fr + 208);
        at<uint64_t>(fr + 200) = at<uint64_t>(fr + 216);
        at<uint64_t>(fr + 192) = w17;
        slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x1087fdcu);
        slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x1087fecu);
        slot::gsReg(0x4cull, sx64(at<int32_t>(fr + 4)) | sx64(at<int32_t>(fr + 20) >> 6 & 0x3fu) << 16, xd, nd, 0x108800cu);
        const uint32_t n78 = at<int32_t>(fr + 24);
        const uint32_t n79 = at<int32_t>(fr + 20);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n79 + (n79 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n78 + (n78 >> 31)) >> 1) << 4) << 32, xd, nd, 0x1088050u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 20) - 1) << 16 | sx64(at<int32_t>(fr + 24) - 1) << 48, xd, nd, 0x1088074u);
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 36)) | 0x400000000ull | (sx64(at<int32_t>(fr + 40)) << 26 | 0x100000ull) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 48)) >> 6) << 14 | sx64(at<int32_t>(fr + 44)) << 30), xd, nd, 0x10880bcu);
        if (g::i32_011862d8 > 0)
        {
            uint32_t n80 = 0;
            int32_t n81 = g::i32_011862d8;
            for (;;)
            {
                if (n81 == 0)
                    trap(0x10880f4u);
                const int32_t n82 = at<int32_t>(fr + 176);
                const int32_t n83 = at<int32_t>(fr + 180);
                const int32_t n84 = at<int32_t>(fr + 184);
                const int32_t n85 = at<int32_t>(fr + 188);
                at<int32_t>(fr + 208) = 128;
                at<int32_t>(fr + 212) = 128;
                at<int32_t>(fr + 216) = 128;
                at<int32_t>(fr + 220) = idiv(128, n81) * (n80 + 1);
                slot::spriteTexFast(n82, n83, n84, n85, sx64(n23 >> (n80 & 0x1fu)), fr + 192, fr + 208, 1, fr, xd, nd, 0x108812cu);
                if (!((int32_t)(n80 + 1) < at<int32_t>(g::a_011862d8)))
                    break;
                n80 += 1;
                n81 = at<int32_t>(g::a_011862d8);
            }
        }
        slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x1088150u);
        slot::gsRegEnd(fr, xd, nd, 0x1088158u);
        zslot::iosSetRootDC(fr, xd, nd, 0x1088160u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x5, nd, 0x1088168u);
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    return x5;
}

// manager_sub_010B0CB0 (0x10b0cb0)
float manager_sub_010B0CB0(gptr<S3409> p1, gptr<S3429> p2, int32_t n1, float x1, float x2, uint32_t sp)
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
    slot::manager_sub_010AEAF8(p1, p2->u8_0002, p2->p_0004, at<int32_t>(fr + 48), at<int32_t>(fr + 52), at<float>(fr + 56), fr, xd, nd, 0x10b0da0u);
    float x6 = vu.get(21);
    float x7 = vu.get(22);
    float x8 = vu.get(23);
    float x9 = vu.get(27);
    float x10 = vu.get(31);
    float x11 = vu.get(35);
    int32_t n4 = p2->i32_0000;
    const float x12 = fin(at<float>(fr + 56));
    const int32_t n5 = p2->u8_0001;
    const int32_t n6 = at<int32_t>(fr + 48);
    const int32_t n7 = at<int32_t>(fr + 52);
    if (x12 != 0.0f)
    {
        int32_t n8 = p2->i32_0008;
        if (n8 != 0)
        {
            slot::manager_sub_010AC6C8(fr, n5, n8, n6, fr, xd, nd, 0x10b0df4u);
            n8 = p2->i32_0008;
        }
        if (n8 != 0)
            slot::manager_sub_010AC6C8(fr + 16, n5, n8, n7, fr, xd, nd, 0x10b0e0cu);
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
            slot::manager_sub_010AC6C8((uint32_t)p1 + 16, n5, n9, n6, fr, xd, nd, 0x10b0dd8u);
            x6 = vu.get(21);
            x7 = vu.get(22);
            x8 = vu.get(23);
            x9 = vu.get(27);
            x10 = vu.get(31);
            n4 = p2->i32_0000;
        }
    }
    const int32_t n10 = (uint8_t)n4;
    float x15{};
    if (fin(x2) > x4)
    {
        slot::manager_sub_010AE658((uint32_t)p1 + 32, n10, (uint32_t)p2 + 12, (float)(n1 - 1), x2, xd, nd, 0x10b0e88u);
        slot::manager_sub_010AE658(fr + 32, n10, (uint32_t)p2 + 12, x1, 0.0f, x15, nd, 0x10b0ea0u);
        const uint32_t n11 = at<uint8_t>(fr + 32);
        const uint32_t n12 = p1->u8_0022;
        p1->i8_0021 = p1->u8_0021 | at<uint8_t>(fr + 33);
        const uint32_t n13 = at<uint8_t>(fr + 32);
        p1->i8_0020 = p1->u8_0020 | n11;
        p1->i8_0022 = n12 | n13;
    }
    else
        slot::manager_sub_010AE658((uint32_t)p1 + 32, n10, (uint32_t)p2 + 12, x1, x2, x15, nd, 0x10b0e60u);
    vu.set(21, x6);
    vu.set(22, x7);
    vu.set(23, x8);
    vu.set(27, x9);
    vu.set(31, x10);
    vu.set(35, x11);
    vu.set(39, x3);
    return x15;
}

// ParentLayoutObj (0x10f1ee0)
int32_t ParentLayoutObj(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f1f08u);
    slot::GetGeometryPointerQuaternion(fr, n2, fr, xd, nd, 0x10f1f18u);
    zslot::DivQuaternion(p1 + 96, at<int32_t>(p1 + 316), fr, fr, xd, nd, 0x10f1f28u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f1f30u);
    const int32_t n3 = slot::GetGeometryPointerObject(n2, xd, nd, 0x10f1f3cu);
    const int32_t n4 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10f1f4cu);
    float x1{};
    slot::CopyGeometryPointer(p2 + 192, n2, x1, nd, 0x10f1f5cu);
    if (at<int32_t>(p2 + 292) != 0)
    {
        if (n4 == n3)
        {
            r_f0 = x1;
            return 0;
        }
        slot::DeleteTwoWayLink(p2 + 256, x1, nd, 0x10f1f80u);
    }
    else
        at<int32_t>(p2 + 292) = 1;
    if (n3 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    const int32_t n5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x10f1f90u);
    slot::AddTwoWayLinkNext(n5 + 268, p2 + 256, x1, nd, 0x10f1f9cu);
    r_f0 = x1;
    return 0;
}

// GetLayoutClassWindGeometry (0x10f2c78)
float GetLayoutClassWindGeometry(gptr<S4162> p1, gptr<S1724> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = zslot::GetWindVector(fr + 48, p1->i32_0134, fr, xd, nd, 0x10f2c9cu);
    if (p2 == 0)
    {
        p1->p_019c->q_0060 = at<q128>(n1);
        p1->p_019c->f32_0080 = at<float>(fr + 48);
    }
    else
    {
        const float x1 = p2->f32_0004;
        const float x2 = p2->f32_0008;
        const float x3 = p2->f32_000c;
        at<float>(fr) = vumul(fin(p2->f32_0000), -1.0f);
        at<float>(fr + 4) = vumul(fin(x1), -1.0f);
        at<float>(fr + 8) = vumul(fin(x2), -1.0f);
        at<float>(fr + 12) = x3;
        const gptr<S9713> p3 = p1->p_019c;
        const float x4 = at<float>(fr + 4);
        const float x5 = at<float>(fr + 8);
        const float x6 = at<float>(fr + 12);
        const float x7 = at<float>(n1 + 4);
        const float x8 = at<float>(n1 + 8);
        p3->f32_0060 = vuadd(fin(at<float>(fr)), fin(at<float>(n1)));
        p3->f32_0064 = vuadd(fin(x4), fin(x7));
        p3->f32_0068 = vuadd(fin(x5), fin(x8));
        p3->f32_006c = x6;
        const gptr<S9713> p4 = p1->p_019c;
        const float x9 = fin(p4->f32_0060);
        const float x10 = fin(p4->f32_0064);
        const float x11 = fin(p4->f32_0068);
        p4->f32_0080 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
    }
    const float x12 = p1->f32_0034;
    const float x13 = p1->f32_0038;
    const float x14 = p1->f32_003c;
    at<float>(fr + 16) = vumul(fin(p1->f32_0030), -1.0f);
    at<float>(fr + 20) = vumul(fin(x12), -1.0f);
    at<float>(fr + 24) = vumul(fin(x13), -1.0f);
    at<float>(fr + 28) = x14;
    const float x15 = at<float>(n1 + 12);
    const float x16 = vuadd(fin(at<float>(n1 + 4)), fin(at<float>(fr + 20)));
    const float x17 = vuadd(fin(at<float>(n1 + 8)), fin(at<float>(fr + 24)));
    at<float>(fr + 32) = vuadd(fin(at<float>(n1)), fin(at<float>(fr + 16)));
    at<float>(fr + 36) = x16;
    at<float>(fr + 40) = x17;
    at<float>(fr + 44) = x15;
    const float x18 = fin(at<float>(fr + 32));
    const float x19 = fin(at<float>(fr + 36));
    const float x20 = fin(at<float>(fr + 40));
    const float x21 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
    const float x22 = vusqrt(x21);
    p1->p_019c->f32_0084 = x22;
    q128 q1 = at<q128>(n1);
    p1->p_019c->q_0070 = q1;
    vu.set(21, x16);
    vu.set(22, x17);
    vu.set(23, x15);
    vu.set(31, x21);
    vu.hset(2, q1.hi);
    return x22;
}

// iosRotMatrixFromDirection (0x11337e8)
float iosRotMatrixFromDirection(gptr<S5440> p1, gptr<S5441> p2, gptr<S1447> p3, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x1{};
    GetQuaternionFromDir(fr, p2, p3, n1, fr, x1);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = fin(at<float>(fr + 12));
    const float x6 = vumul(fin(at<float>(fr + 4)), x4);
    const float x7 = vumul(fin(at<float>(fr + 8)), x2);
    const float x8 = vumul(fin(at<float>(fr)), x3);
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vuadd(x8, vumul(x11, x4));
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x11, x14);
    const float x18 = vumul(x10, x14);
    const float x19 = vumul(x11, x12);
    const float x20 = vumul(x9, x13);
    p1->f32_0000 = vusub(x2, vuadd(vumul(x16, x4), vumul(x15, x2)));
    p1->f32_0004 = vusub(x19, vumul(x13, x5));
    p1->f32_0008 = vuadd(vumul(vuadd(x18, vumul(x12, x5)), x3), vumul(0.0f, 0.0f));
    p1->f32_000c = 0.0f;
    p1->f32_0010 = vuadd(vumul(vuadd(x19, vumul(x13, x5)), x4), vumul(0.0f, 0.0f));
    p1->f32_0014 = vusub(x3, vuadd(vumul(x17, x2), vumul(x16, x3)));
    p1->f32_0018 = vusub(x20, vumul(x14, x5));
    p1->f32_001c = 0.0f;
    p1->f32_0020 = vusub(x18, vumul(x12, x5));
    p1->f32_0024 = vuadd(vumul(vuadd(x20, vumul(x14, x5)), x2), vumul(0.0f, 0.0f));
    p1->f32_0028 = vusub(x4, vuadd(vumul(x15, x3), vumul(x17, x4)));
    p1->f32_002c = 0.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    return x1;
}

// GetQuaternionFromDir (0x11358c0)
uint64_t GetQuaternionFromDir(gptr<S1669> p1, gptr<S5441> p2, gptr<S1447> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    float x3 = p3->f32_0004;
    float x4 = p3->f32_0008;
    float x5 = p3->f32_000c;
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vumul(fin(x3), fin(p2->f32_0004));
    const float x8 = vumul(fin(x4), fin(p2->f32_0008));
    uint64_t w1 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p3->f32_0000), fin(p2->f32_0000))), vumul(x6, x7)), vumul(x6, x8))) | sx64(asint(x7)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(p2->f32_000c)) << 32;
    const float x9 = asfloat((uint32_t)w1);
    const float x10 = fin(x9);
    float x22{};
    if (1.0f > x10)
    {
        uint32_t nd{};
        float x11{}, x13{}, x15{}, x17{}, x21{};
        if (x10 > -1.0f)
        {
            if (n1 == 0)
            {
                vu.hset(2, w2);
                slot::iosGetACosfExact(x9, fr, x11, nd, 0x1135978u);
            }
            else
            {
                vu.hset(2, w2);
                zslot::iosGetACosf(x9, x11, nd, 0x1135968u);
            }
            const float x12 = fin(p2->f32_0000);
            x13 = p2->f32_0004;
            const float x14 = fin(x13);
            x15 = p2->f32_0008;
            const float x16 = fin(x15);
            x17 = p2->f32_000c;
            const float x18 = fin(p3->f32_0000);
            const float x19 = fin(p3->f32_0004);
            const float x20 = fin(p3->f32_0008);
            x21 = vusub(x2, x2);
            const uint32_t p4 = fr;
            at<float>(p4) = vusub(vumul(x14, x20), vumul(x19, x16));
            at<float>(p4 + 4) = vusub(vumul(x16, x18), vumul(x20, x12));
            at<float>(p4 + 8) = vusub(vumul(x12, x19), vumul(x18, x14));
            at<float>(p4 + 12) = x21;
        }
        else
        {
            vu.hset(2, w2);
            vu.set(21, x3);
            vu.set(22, x4);
            vu.set(23, x5);
            float xd{};
            slot::iosGetArbitraryUpVectorElement(fr, p2, fr, xd, nd, 0x1135950u);
            x13 = vu.get(21);
            x15 = vu.get(22);
            x17 = vu.get(23);
            x21 = vu.get(31);
            x11 = 3.1415925f;
        }
        vu.hset(2, w2);
        vu.set(21, x13);
        vu.set(22, x15);
        vu.set(23, x17);
        vu.set(31, x21);
        const int32_t n2 = zslot::SetQuaternionByAxisRotateV(p1, (int16_t)(0 - toint(fdiv(fin(x11) * 32768.0f, 3.1415925f))), fr, fr, x22, nd, 0x11359d8u);
        x3 = vu.get(21);
        x4 = vu.get(22);
        x5 = vu.get(23);
        w1 = sx64(n2);
    }
    else
    {
        p1->f32_0000 = 0.0f;
        p1->f32_0004 = 0.0f;
        p1->f32_0008 = 0.0f;
        p1->f32_000c = 1.0f;
        x22 = 1.0f;
    }
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x5);
    vu.hset(2, w2);
    r_f0 = x22;
    return w1;
}

// gamecore_sub_013DCB80 (0x13dcb80)
int32_t gamecore_sub_013DCB80(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t nd{}, n3{};
    float xd{};
    bool b1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13dcb98u);
    n2 = p1->i32_0278;
    p1->i32_0280 = 0;
    if ((uint32_t)(n2 - 2) < 19u)
    {
        switch (n2 - 2)
        {
        case 0:
        {
            if (p1->i32_0260 != 29)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 2;
            goto L_13dcc3c;
        }
        case 1: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        {
            goto L_13dcc48;
        }
        case 2:
        {
            if (p1->i32_0260 != 30)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 4;
            goto L_13dcc3c;
        }
        case 3:
        {
            if (p1->i32_0260 != 31)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 5;
            goto L_13dcc3c;
        }
        case 4:
        {
            if (p1->i32_0260 != 31)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 6;
            goto L_13dcc3c;
        }
        case 18:
        {
            if (p1->i32_0260 != 30)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 20;
            goto L_13dcc3c;
        }
        default: __builtin_unreachable();
        }
L_13dcc3c:;
        p1->i32_026c = n4;
        p1->i32_0280 = 1;
    }
L_13dcc48:;
    n3 = p1->i32_027c;
L_13dcc4c:;
    if (n3 >= 20u)
        n5 = p1->i32_026c;
    else
    {
        switch (n3)
        {
        case 0:
        {
            p1->i32_026c = 0;
            p1->i32_0280 = 1;
            goto L_13dccc0;
        }
        case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 10: case 11: case 12: case 17: case 18:
        {
            goto L_13dccc0;
        }
        case 7:
        {
            n6 = 7;
            goto L_13dccb4;
        }
        case 9:
        {
            n6 = 9;
            goto L_13dccb4;
        }
        case 13:
        {
            n6 = 13;
            goto L_13dccb4;
        }
        case 14:
        {
            n6 = 14;
            goto L_13dccb4;
        }
        case 15:
        {
            n6 = 15;
            goto L_13dccb4;
        }
        case 16:
        {
            n6 = 16;
            goto L_13dccb4;
        }
        case 19:
        {
            n6 = 19;
            goto L_13dccb4;
        }
        default: __builtin_unreachable();
        }
L_13dccb4:;
        p1->i32_026c = n6;
        p1->i32_0280 = 1;
L_13dccc0:;
        n5 = p1->i32_026c;
    }
    b1 = n5 < 18;
    if (!b1)
        return (int32_t)(b1);
    if (p1->i32_0260 != 33)
        n7 = (int32_t)(n5 < 18);
    else
    {
        p1->i32_026c = 18;
        p1->i32_0280 = 1;
        p1->i32_07bc = 0;
        n7 = 0;
    }
    if (n7 == 0)
        return n7;
    n8 = zslot::AI_CheckDamage_Bow(n1, fr, xd, nd, 0x13dcd10u);
    if (n8 == 0)
    {
        n9 = zslot::AI_CheckDamage_Sword(n1, fr, xd, nd, 0x13dcd24u);
        if (n9 == 0)
        {
            n10 = zslot::AI_CheckDamage_SoundBow(n1, fr, xd, nd, 0x13dcd38u);
            if (n10 == 0)
            {
                n7 = p1->i32_07c4;
                if (n7 == 0)
                    goto L_13dcd60;
                n11 = zslot::AI_CheckDamage_Impact(n1, fr, xd, nd, 0x13dcd54u);
                if (n11 == 0)
                {
                    n7 = 1;
                    goto L_13dcd60;
                }
            }
        }
    }
    p1->i32_07bc = 1;
    n7 = 1;
L_13dcd60:;
    return n7;
}

}
}

// the function table's entries (the registrations in the lifted batches name them)
void lift_d1::iosGetASinfExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be3e0u); e.sf(0, nb::zl1a::iosGetASinfExact(e.f(12), e.i(29))); }
void lift_d1::getFrameBufferSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2058u); e.si(2, nb::zl1a::getFrameBufferSize()); }
void lift_d1::sceGsPutIMR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1e0558u); nb::zl1a::sceGsPutIMR(e.i(4), e.i(29)); }
void lift_d1::bgDraw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1085258u); e.si(2, nb::zl1a::bgDraw(e.i(29))); }
void lift_d1::depthOfField(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10874e8u); e.sf(0, nb::zl1a::depthOfField(e.i(29))); }
void lift_d1::manager_sub_010B0CB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b0cb0u); e.sf(0, nb::zl1a::manager_sub_010B0CB0(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void lift_d1::ParentLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1ee0u); float r1; e.si(2, nb::zl1a::ParentLayoutObj(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetLayoutClassWindGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2c78u); e.sf(0, nb::zl1a::GetLayoutClassWindGeometry(e.i(4), e.i(5), e.i(29))); }
void lift_d1::iosRotMatrixFromDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11337e8u); e.sf(0, nb::zl1a::iosRotMatrixFromDirection(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::GetQuaternionFromDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11358c0u); float r1; e.sl(2, nb::zl1a::GetQuaternionFromDir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013DCB80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dcb80u); e.si(2, nb::zl1a::gamecore_sub_013DCB80(e.i(4), e.i(29))); }
