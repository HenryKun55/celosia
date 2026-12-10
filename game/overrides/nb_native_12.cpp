// nb_native_12.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// shadowModelInit (0x109deb8)
void shadowModelInit(int32_t n1, gptr<S3244> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x109df88u);
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x109df90u);
    int32_t n3 = 1;
    int32_t n4 = 0;
    for (;;)
    {
        const int32_t n5 = slot::getFrameBufferSize(xd, nd, 0x109dfa0u);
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
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x109e02cu);
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x109e034u);
    tick(8);
    const int32_t n3 = iosCreateDC(g::a_001e0c88, 2, slot::reg(10), slot::reg(11), fr);
    g::i32_0118c08c = n3;
    int32_t n4 = 1;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n6 = slot::getFrameBufferSize(xd, nd, 0x109e060u);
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

// manager_sub_0109FB08 (0x109fb08)
int32_t manager_sub_0109FB08(uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 736;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n91{}, n92{}, n93{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n109{}, n110{}, n111{}, n112{}, n113{}, n114{}, n119{}, n120{}, n121{}, n122{}, n123{}, n124{}, n125{}, n126{}, n131{}, n132{}, n136{}, n137{}, n138{}, n139{}, n140{}, n141{}, n142{}, n146{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n29{}, n30{}, p5{}, p6{}, p7{}, p8{}, p9{}, n44{}, n45{}, n46{}, n47{}, n56{}, n57{}, n58{}, n59{}, n68{}, n69{}, n70{}, n71{}, n78{}, n79{}, n80{}, n87{}, n88{}, n89{}, n90{}, n94{}, n95{}, n96{}, n97{}, n115{}, n116{}, n117{}, n118{}, n127{}, n128{}, n129{}, n130{}, n133{}, n134{}, n135{}, n143{}, n144{}, n145{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{};
    at<int32_t>(fr + 176) = 0;
    n1 = getDrawBufferAddressFBP();
    at<int32_t>(fr + 180) = n1;
    n2 = getDrawBufferAddressTBP();
    at<int32_t>(fr + 188) = 9;
    at<int32_t>(fr + 192) = 9;
    at<int32_t>(fr + 184) = n2;
    n3 = slot::getDrawScreenWidth(xd, nd, 0x109fb7cu);
    at<int32_t>(fr + 196) = n3;
    n4 = slot::getDrawScreenHeight(xd, nd, 0x109fb84u);
    at<int32_t>(fr + 200) = n4;
    at<int32_t>(fr + 204) = 0;
    n5 = slot::getFrameBufferSize(xd, nd, 0x109fb90u);
    at<int32_t>(fr + 208) = n5 >> 11;
    n6 = slot::getFrameBufferSize(xd, nd, 0x109fb9cu);
    at<int32_t>(fr + 220) = 9;
    at<int32_t>(fr + 216) = 9;
    at<int32_t>(fr + 212) = n6 >> 6;
    n7 = slot::getDrawScreenWidth(xd, nd, 0x109fbb0u);
    at<int32_t>(fr + 224) = n7;
    n8 = slot::getDrawScreenHeight(xd, nd, 0x109fbb8u);
    at<int32_t>(fr + 228) = n8;
    at<int32_t>(fr + 232) = 0;
    n9 = slot::getFrameBufferSize(xd, nd, 0x109fbc4u);
    n10 = slot::getDrawScreenWidth(xd, nd, 0x109fbccu);
    n11 = slot::getDrawScreenHeight(xd, nd, 0x109fbd4u);
    at<int32_t>(fr + 236) = (n9 >> 11) + (n10 * n11 >> 11);
    n12 = slot::getFrameBufferSize(xd, nd, 0x109fbecu);
    n13 = slot::getDrawScreenWidth(xd, nd, 0x109fbf4u);
    n14 = slot::getDrawScreenHeight(xd, nd, 0x109fbfcu);
    at<int32_t>(fr + 256) = 256;
    at<int32_t>(fr + 252) = 256;
    at<int32_t>(fr + 248) = 8;
    at<int32_t>(fr + 244) = 8;
    at<int32_t>(fr + 240) = (n12 >> 6) + (n13 * n14 >> 6);
    at<int32_t>(fr + 260) = 0;
    n15 = slot::getFrameBufferSize(xd, nd, 0x109fc30u);
    n16 = slot::getDrawScreenWidth(xd, nd, 0x109fc38u);
    n17 = slot::getDrawScreenHeight(xd, nd, 0x109fc40u);
    at<int32_t>(fr + 264) = (n15 >> 11) + (n16 * n17 >> 11) + 32;
    n18 = slot::getFrameBufferSize(xd, nd, 0x109fc5cu);
    n19 = slot::getDrawScreenWidth(xd, nd, 0x109fc64u);
    n20 = slot::getDrawScreenHeight(xd, nd, 0x109fc6cu);
    at<int32_t>(fr + 284) = 128;
    at<int32_t>(fr + 280) = 128;
    at<int32_t>(fr + 276) = 7;
    at<int32_t>(fr + 272) = 7;
    at<int32_t>(fr + 288) = 0;
    at<int32_t>(fr + 268) = (n18 >> 6) + (n19 * n20 >> 6) + 1024;
    n21 = slot::getFrameBufferSize(xd, nd, 0x109fca4u);
    n22 = slot::getDrawScreenWidth(xd, nd, 0x109fcacu);
    n23 = slot::getDrawScreenHeight(xd, nd, 0x109fcb4u);
    at<int32_t>(fr + 292) = (n21 >> 11) + (n22 * n23 >> 11) + 40;
    n24 = slot::getFrameBufferSize(xd, nd, 0x109fcd0u);
    n25 = slot::getDrawScreenWidth(xd, nd, 0x109fcd8u);
    n26 = slot::getDrawScreenHeight(xd, nd, 0x109fce0u);
    at<int32_t>(fr + 300) = 6;
    at<int32_t>(fr + 304) = 6;
    at<int32_t>(fr + 308) = 64;
    at<int32_t>(fr + 312) = 64;
    at<int32_t>(fr + 296) = (n24 >> 6) + (n25 * n26 >> 6) + 1280;
    at<int32_t>(fr + 332) = 6;
    at<int32_t>(fr + 340) = 64;
    at<int32_t>(fr + 316) = 0;
    at<int32_t>(fr + 328) = 6;
    at<int32_t>(fr + 336) = 64;
    at<int32_t>(fr + 320) = 510;
    at<int32_t>(fr + 324) = 16320;
    p1 = fr + 176;
    p2 = fr;
    for (;;)
    {
        w1 = at<uint64_t>(p1 + 8);
        w2 = at<uint64_t>(p1 + 16);
        w3 = at<uint64_t>(p1 + 24);
        at<uint64_t>(p2) = at<uint64_t>(p1);
        at<uint64_t>(p2 + 8) = w1;
        at<uint64_t>(p2 + 16) = w2;
        at<uint64_t>(p2 + 24) = w3;
        if (p1 + 32 == fr + 336)
            break;
        p1 += 32;
        p2 += 32;
    }
    at<un64>(p2 + 32) = at<un64>(p1 + 32);
    w4 = g::u64_011921b0;
    at<uint64_t>(fr + 184) = g::u64_011921b8;
    at<uint64_t>(fr + 176) = w4;
    n27 = slot::getDrawScreenWidth(xd, nd, 0x109fda4u);
    x1 = (float)n27;
    n28 = slot::getDrawScreenHeight(xd, nd, 0x109fdb4u);
    x2 = fin(at<float>(fr + 176));
    x3 = (float)n28;
    x4 = fin(at<float>(fr + 180));
    at<float>(fr + 184) = fsqrt(1.0f - x2 * x2 - x4 * x4);
    p3 = fr + 176;
    x5 = at<float>(p3 + 4);
    x6 = at<float>(p3 + 8);
    x7 = at<float>(p3 + 12);
    at<float>(fr + 192) = vumul(fin(at<float>(p3)), 4e+04f);
    at<float>(fr + 196) = vumul(fin(x5), 4e+04f);
    at<float>(fr + 200) = vumul(fin(x6), 4e+04f);
    at<float>(fr + 204) = x7;
    p4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x109fe10u);
    x8 = fin(at<float>(fr + 192));
    x9 = fin(at<float>(fr + 196));
    x10 = fin(at<float>(fr + 200));
    x11 = at<float>(fr + 204);
    x12 = fin(x11);
    x13 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 1444)), x8), vumul(fin(at<float>(p4 + 1460)), x9)), vumul(fin(at<float>(p4 + 1476)), x10)), vumul(fin(at<float>(p4 + 1492)), x12));
    x14 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 1448)), x8), vumul(fin(at<float>(p4 + 1464)), x9)), vumul(fin(at<float>(p4 + 1480)), x10)), vumul(fin(at<float>(p4 + 1496)), x12));
    x15 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 1452)), x8), vumul(fin(at<float>(p4 + 1468)), x9)), vumul(fin(at<float>(p4 + 1484)), x10)), vumul(fin(at<float>(p4 + 1500)), x12));
    at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 1440)), x8), vumul(fin(at<float>(p4 + 1456)), x9)), vumul(fin(at<float>(p4 + 1472)), x10)), vumul(fin(at<float>(p4 + 1488)), x12));
    at<float>(fr + 212) = x13;
    at<float>(fr + 216) = x14;
    at<float>(fr + 220) = x15;
    x16 = fin(at<float>(fr + 220));
    x17 = at<float>(fr + 212);
    x18 = fdiv(fin(at<float>(fr + 208)), x16);
    at<float>(fr + 208) = x18;
    at<float>(fr + 212) = fdiv(fin(x17), x16);
    if (x18 >= 0.0f)
    {
        if (x18 >= 1.0699999f)
            goto L_10a1358;
        x19 = at<float>(fr + 212);
    }
    else
    {
        if (-1.0699999f >= x18)
            goto L_10a1358;
        x19 = at<float>(fr + 212);
    }
    x20 = fin(x19);
    if (x20 >= 0.0f)
    {
        if (x20 >= 1.0699999f)
            goto L_10a1358;
        x21 = at<float>(fr + 216);
    }
    else
    {
        if (-1.0699999f >= x20)
            goto L_10a1358;
        x21 = at<float>(fr + 216);
    }
    if (0.0f < fin(x21))
    {
        slot::iosDlPushLayer(0x14ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109ff10u);
        gsRegBegin();
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x109ff28u);
        slot::gsReg(0x4cull, sx64(at<int32_t>(fr + 32)) | sx64(at<int32_t>(fr + 48) >> 6 & 0x3fu) << 16 | sx64(at<int32_t>(fr + 28) & 0xfu) << 24, xd, nd, 0x109ff60u);
        n29 = at<int32_t>(fr + 52);
        n30 = at<int32_t>(fr + 48);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n30 + (n30 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n29 + (n29 >> 31)) >> 1) << 4) << 32, xd, nd, 0x109ffa4u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 48) - 1) << 16 | sx64(at<int32_t>(fr + 52) - 1) << 48, xd, nd, 0x109ffc8u);
        n31 = at<int32_t>(fr + 48);
        if (g::a_0118c0c0 != 0)
        {
            n32 = at<int32_t>(fr + 52);
            slot::spriteNoTexFast(0 - n31 << 3, 0 - n32 << 3, n31 << 4, n32 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0000u);
        }
        slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x10a0010u);
        slot::gsReg(0x42ull, 0x48ull, xd, nd, 0x10a001cu);
        p5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10a0024u);
        p6 = fr + 192;
        x22 = fin(at<float>(p6));
        x23 = fin(at<float>(p6 + 4));
        x24 = fin(at<float>(p6 + 8));
        x11 = at<float>(p6 + 12);
        x25 = fin(x11);
        x13 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 1636)), x22), vumul(fin(at<float>(p5 + 1652)), x23)), vumul(fin(at<float>(p5 + 1668)), x24)), vumul(fin(at<float>(p5 + 1684)), x25));
        x14 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 1640)), x22), vumul(fin(at<float>(p5 + 1656)), x23)), vumul(fin(at<float>(p5 + 1672)), x24)), vumul(fin(at<float>(p5 + 1688)), x25));
        x15 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 1644)), x22), vumul(fin(at<float>(p5 + 1660)), x23)), vumul(fin(at<float>(p5 + 1676)), x24)), vumul(fin(at<float>(p5 + 1692)), x25));
        p7 = fr + 192;
        at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 1632)), x22), vumul(fin(at<float>(p5 + 1648)), x23)), vumul(fin(at<float>(p5 + 1664)), x24)), vumul(fin(at<float>(p5 + 1680)), x25));
        at<float>(p7 + 4) = x13;
        at<float>(p7 + 8) = x14;
        at<float>(p7 + 12) = x15;
        x26 = fin(at<float>(fr + 204));
        x27 = at<float>(fr + 196);
        at<float>(fr + 192) = fdiv(fin(at<float>(fr + 192)), x26);
        at<float>(fr + 196) = fdiv(fin(x27), x26);
        n33 = 0;
        for (;;)
        {
            n34 = g::i32_0118c094;
            slot::iosFTOI4Vector(fr + 224, fr + 192, xd, nd, 0x10a00b0u);
            slot::gsReg(0ull, 0x4dull, xd, nd, 0x10a00bcu);
            n35 = g::i32_0118c148;
            if (n33 != 0)
            {
                slot::gsReg(1ull, sx64(at<int32_t>(g::a_0118c140)) | 0x3f80000000000000ull | (sx64(n35) << 16 | 0x8000000ull) | sx64(g::i32_0118c144) << 8, xd, nd, 0x10a012cu);
                n36 = at<int32_t>(fr + 228);
            }
            else
            {
                slot::gsReg(1ull, sx64(at<int32_t>(g::a_0118c140)) | 0x3f80000000000000ull | (sx64(n35) << 16 | 0x80000000ull) | sx64(g::i32_0118c144) << 8, xd, nd, 0x10a00f4u);
                n36 = at<int32_t>(fr + 228);
            }
            w5 = sx64(n34) << 32;
            x28 = (float)n33;
            slot::gsReg(4ull, sx64(at<int32_t>(fr + 224)) | (w5 | sx64(n36) << 16) | 0xff00000000000000ull, xd, nd, 0x10a0174u);
            slot::gsReg(1ull, 0x3f80000000000000ull, xd, nd, 0x10a018cu);
            n37 = 0;
            for (;;)
            {
                slot::iosGetSinCosf(fr + 208, (float)n37 * 3.1415925f * 0.0625f, xd, nd, 0x10a01c8u);
                x29 = (x28 + 0.25f) * 96.0f;
                p8 = fr + 208;
                x30 = at<float>(p8 + 4);
                x31 = at<float>(p8 + 8);
                x32 = at<float>(p8 + 12);
                p9 = fr + 208;
                at<float>(p9) = vumul(fin(at<float>(p8)), x29);
                at<float>(p9 + 4) = vumul(fin(x30), x29);
                at<float>(p9 + 8) = vumul(fin(x31), x29);
                at<float>(p9 + 12) = x32;
                x33 = at<float>(fr + 212);
                x34 = at<float>(fr + 196);
                at<float>(fr + 208) = fin(at<float>(fr + 192)) + fdiv(fin(at<float>(fr + 208)) * x1, 6.4e+02f);
                at<float>(fr + 212) = fin(x34) + fdiv(fin(x33) * x3, 4.8e+02f);
                slot::iosFTOI4Vector(fr + 224, fr + 208, xd, nd, 0x10a0238u);
                slot::gsReg(4ull, sx64(at<int32_t>(fr + 224)) | (w5 | sx64(at<int32_t>(fr + 228)) << 16) | 0xff00000000000000ull, xd, nd, 0x10a0258u);
                if (n37 + 1 >= 33)
                    break;
                n37 += 1;
            }
            if (n33 + 1 >= 5)
                break;
            n33 += 1;
        }
        n38 = at<int32_t>(fr + 48);
        n39 = at<int32_t>(fr + 52);
        n40 = g::i32_0118b750;
        n41 = g::i32_0118b754;
        at<int32_t>(fr + 256) = n40;
        at<int32_t>(fr + 260) = n41;
        at<int32_t>(fr + 264) = n38 << 4;
        at<int32_t>(fr + 268) = n39 << 4;
        w6 = at<uint64_t>(fr + 264);
        n42 = at<int32_t>(fr + 80);
        at<uint64_t>(fr + 240) = at<uint64_t>(fr + 256);
        n43 = at<int32_t>(fr + 76);
        at<uint64_t>(fr + 248) = w6;
        n44 = at<int32_t>(fr + 56);
        at<int32_t>(fr + 284) = n42 << 4;
        at<int32_t>(fr + 272) = n40 - (n43 << 3);
        at<int32_t>(fr + 276) = n41 - (n42 << 3);
        at<int32_t>(fr + 280) = n43 << 4;
        n45 = at<int32_t>(fr + 60);
        w7 = at<uint64_t>(fr + 272);
        at<uint64_t>(fr + 264) = at<uint64_t>(fr + 280);
        at<uint64_t>(fr + 256) = w7;
        slot::gsReg(0x4cull, sx64(n45) | sx64(n43 >> 6 & 0x3fu) << 16 | sx64(n44 & 0xfu) << 24, xd, nd, 0x10a0334u);
        n46 = at<int32_t>(fr + 80);
        n47 = at<int32_t>(fr + 76);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n47 + (n47 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n46 + (n46 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0374u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 76) - 1) << 16 | sx64(at<int32_t>(fr + 80) - 1) << 48, xd, nd, 0x10a0398u);
        n48 = at<int32_t>(fr + 76);
        if (g::a_0118c0c0 != 0)
        {
            n49 = at<int32_t>(fr + 80);
            slot::spriteNoTexFast(0 - n48 << 3, 0 - n49 << 3, n48 << 4, n49 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a03d0u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 36)) | 0x400000000ull | (sx64(at<int32_t>(fr + 40)) << 26 | sx64(at<int32_t>(fr + 28)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 48)) >> 6) << 14 | sx64(at<int32_t>(fr + 44)) << 30), xd, nd, 0x10a041cu);
        slot::spriteTexFast(at<int32_t>(fr + 256), at<int32_t>(fr + 260), at<int32_t>(fr + 264), at<int32_t>(fr + 268), 0xffffffull, fr + 240, g::a_0118c0e0, 0, fr, xd, nd, 0x10a0444u);
        n50 = at<int32_t>(g::a_0118b750);
        n51 = g::i32_0118b754;
        n52 = at<int32_t>(fr + 76);
        n53 = at<int32_t>(fr + 80);
        at<int32_t>(fr + 304) = n50;
        at<int32_t>(fr + 308) = n51;
        at<int32_t>(fr + 312) = n52 << 4;
        at<int32_t>(fr + 316) = n53 << 4;
        w8 = at<uint64_t>(fr + 312);
        n54 = at<int32_t>(fr + 108);
        at<uint64_t>(fr + 288) = at<uint64_t>(fr + 304);
        n55 = at<int32_t>(fr + 104);
        at<uint64_t>(fr + 296) = w8;
        n56 = at<int32_t>(fr + 84);
        at<int32_t>(fr + 332) = n54 << 4;
        at<int32_t>(fr + 320) = n50 - (n55 << 3);
        at<int32_t>(fr + 324) = n51 - (n54 << 3);
        at<int32_t>(fr + 328) = n55 << 4;
        n57 = at<int32_t>(fr + 88);
        w9 = at<uint64_t>(fr + 320);
        at<uint64_t>(fr + 312) = at<uint64_t>(fr + 328);
        at<uint64_t>(fr + 304) = w9;
        slot::gsReg(0x4cull, sx64(n57) | sx64(n55 >> 6 & 0x3fu) << 16 | sx64(n56 & 0xfu) << 24, xd, nd, 0x10a04e8u);
        n58 = at<int32_t>(fr + 108);
        n59 = at<int32_t>(fr + 104);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n59 + (n59 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n58 + (n58 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0528u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 104) - 1) << 16 | sx64(at<int32_t>(fr + 108) - 1) << 48, xd, nd, 0x10a054cu);
        n60 = at<int32_t>(fr + 104);
        if (g::a_0118c0c0 != 0)
        {
            n61 = at<int32_t>(fr + 108);
            slot::spriteNoTexFast(0 - n60 << 3, 0 - n61 << 3, n60 << 4, n61 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0584u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 64)) | 0x400000000ull | (sx64(at<int32_t>(fr + 68)) << 26 | sx64(at<int32_t>(fr + 56)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 76)) >> 6) << 14 | sx64(at<int32_t>(fr + 72)) << 30), xd, nd, 0x10a05c8u);
        slot::spriteTexFast(at<int32_t>(fr + 304), at<int32_t>(fr + 308), at<int32_t>(fr + 312), at<int32_t>(fr + 316), 0xffffffull, fr + 288, g::a_0118c0e0, 0, fr, xd, nd, 0x10a05f0u);
        n62 = at<int32_t>(g::a_0118b750);
        n63 = g::i32_0118b754;
        n64 = at<int32_t>(fr + 104);
        n65 = at<int32_t>(fr + 108);
        at<int32_t>(fr + 368) = n62;
        at<int32_t>(fr + 372) = n63;
        at<int32_t>(fr + 376) = n64 << 4;
        at<int32_t>(fr + 380) = n65 << 4;
        w10 = at<uint64_t>(fr + 376);
        n66 = at<int32_t>(fr + 136);
        at<uint64_t>(fr + 352) = at<uint64_t>(fr + 368);
        n67 = at<int32_t>(fr + 132);
        at<uint64_t>(fr + 360) = w10;
        n68 = at<int32_t>(fr + 112);
        at<int32_t>(fr + 396) = n66 << 4;
        at<int32_t>(fr + 384) = n62 - (n67 << 3);
        at<int32_t>(fr + 388) = n63 - (n66 << 3);
        at<int32_t>(fr + 392) = n67 << 4;
        n69 = at<int32_t>(fr + 116);
        w11 = at<uint64_t>(fr + 384);
        at<uint64_t>(fr + 376) = at<uint64_t>(fr + 392);
        at<uint64_t>(fr + 368) = w11;
        slot::gsReg(0x4cull, sx64(n69) | sx64(n67 >> 6 & 0x3fu) << 16 | sx64(n68 & 0xfu) << 24, xd, nd, 0x10a0694u);
        n70 = at<int32_t>(fr + 136);
        n71 = at<int32_t>(fr + 132);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n71 + (n71 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n70 + (n70 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a06d4u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 132) - 1) << 16 | sx64(at<int32_t>(fr + 136) - 1) << 48, xd, nd, 0x10a06f8u);
        n72 = at<int32_t>(fr + 132);
        if (g::a_0118c0c0 != 0)
        {
            n73 = at<int32_t>(fr + 136);
            slot::spriteNoTexFast(0 - n72 << 3, 0 - n73 << 3, n72 << 4, n73 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0730u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 92)) | 0x400000000ull | (sx64(at<int32_t>(fr + 96)) << 26 | sx64(at<int32_t>(fr + 84)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 104)) >> 6) << 14 | sx64(at<int32_t>(fr + 100)) << 30), xd, nd, 0x10a0774u);
        slot::spriteTexFast(at<int32_t>(fr + 368), at<int32_t>(fr + 372), at<int32_t>(fr + 376), at<int32_t>(fr + 380), 0xffffffull, fr + 352, g::a_0118c0e0, 0, fr, xd, nd, 0x10a079cu);
        n74 = at<int32_t>(fr + 160);
        if (g::i32_0118c12c != 0)
        {
            n75 = at<int32_t>(fr + 164);
            at<int32_t>(fr + 416) = 0;
            at<int32_t>(fr + 424) = n74 << 4;
            at<int32_t>(fr + 420) = 0;
            at<int32_t>(fr + 428) = n75 << 4;
            w12 = at<uint64_t>(fr + 424);
            n76 = at<int32_t>(fr + 132);
            n77 = at<int32_t>(fr + 136);
            at<uint64_t>(fr + 400) = at<uint64_t>(fr + 416);
            at<uint64_t>(fr + 408) = w12;
            at<int32_t>(fr + 432) = 0 - (n76 << 3);
            at<int32_t>(fr + 440) = n76 << 4;
            at<int32_t>(fr + 436) = 0 - (n77 << 3);
            at<int32_t>(fr + 444) = n77 << 4;
            n78 = at<int32_t>(fr + 116);
            w13 = at<uint64_t>(fr + 440);
            at<uint64_t>(fr + 416) = at<uint64_t>(fr + 432);
            at<uint64_t>(fr + 424) = w13;
            slot::gsReg(0x4cull, sx64(n78) | sx64(n76 >> 6 & 0x3fu) << 16, xd, nd, 0x10a0838u);
            n79 = at<int32_t>(fr + 136);
            n80 = at<int32_t>(fr + 132);
            slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n80 + (n80 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n79 + (n79 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0878u);
            slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 132) - 1) << 16 | sx64(at<int32_t>(fr + 136) - 1) << 48, xd, nd, 0x10a089cu);
            slot::gsReg(6ull, sx64(at<int32_t>(fr + 148)) | 0x400000000ull | (sx64(at<int32_t>(fr + 152)) << 26 | 0x100000ull) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 160)) >> 6) << 14 | sx64(at<int32_t>(fr + 156)) << 30), xd, nd, 0x10a08dcu);
            slot::spriteTexFast(at<int32_t>(fr + 416), at<int32_t>(fr + 420), at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c120, 1, fr, xd, nd, 0x10a0908u);
            n81 = at<int32_t>(g::a_0118b750);
            n82 = g::i32_0118b754;
            n83 = at<int32_t>(fr + 132);
            n84 = at<int32_t>(fr + 136);
            at<int32_t>(fr + 464) = n81;
            at<int32_t>(fr + 468) = n82;
            at<int32_t>(fr + 472) = n83 << 4;
            at<int32_t>(fr + 476) = n84 << 4;
            w14 = at<uint64_t>(fr + 472);
            n85 = at<int32_t>(fr + 164);
            at<uint64_t>(fr + 448) = at<uint64_t>(fr + 464);
            n86 = at<int32_t>(fr + 160);
            at<uint64_t>(fr + 456) = w14;
            n87 = at<int32_t>(fr + 140);
            at<int32_t>(fr + 492) = n85 << 4;
            at<int32_t>(fr + 480) = n81 - (n86 << 3);
            at<int32_t>(fr + 484) = n82 - (n85 << 3);
            at<int32_t>(fr + 488) = n86 << 4;
            n88 = at<int32_t>(fr + 144);
            w15 = at<uint64_t>(fr + 480);
            at<uint64_t>(fr + 472) = at<uint64_t>(fr + 488);
            at<uint64_t>(fr + 464) = w15;
            slot::gsReg(0x4cull, sx64(n88) | sx64(n86 >> 6 & 0x3fu) << 16 | sx64(n87 & 0xfu) << 24, xd, nd, 0x10a09acu);
            n89 = at<int32_t>(fr + 164);
            n90 = at<int32_t>(fr + 160);
            slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n90 + (n90 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n89 + (n89 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a09ecu);
            slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 160) - 1) << 16 | sx64(at<int32_t>(fr + 164) - 1) << 48, xd, nd, 0x10a0a10u);
            n91 = at<int32_t>(fr + 160);
            if (g::a_0118c0c0 != 0)
            {
                n92 = at<int32_t>(fr + 164);
                slot::spriteNoTexFast(0 - n91 << 3, 0 - n92 << 3, n91 << 4, n92 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0a48u);
            }
            slot::gsReg(6ull, sx64(at<int32_t>(fr + 120)) | 0x400000000ull | (sx64(at<int32_t>(fr + 124)) << 26 | sx64(at<int32_t>(fr + 112)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 132)) >> 6) << 14 | sx64(at<int32_t>(fr + 128)) << 30), xd, nd, 0x10a0a94u);
            slot::spriteTexFast(at<int32_t>(fr + 464), at<int32_t>(fr + 468), at<int32_t>(fr + 472), at<int32_t>(fr + 476), 0xffffffull, fr + 448, g::a_0118c0e0, 0, fr, xd, nd, 0x10a0abcu);
            slot::spriteTexFast(at<int32_t>(fr + 416) - 16, at<int32_t>(fr + 420) - 16, at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c0f0, 1, fr, xd, nd, 0x10a0aecu);
            slot::spriteTexFast(at<int32_t>(fr + 416) + 16, at<int32_t>(fr + 420) - 16, at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c0f0, 1, fr, xd, nd, 0x10a0b1cu);
            slot::spriteTexFast(at<int32_t>(fr + 416) - 16, at<int32_t>(fr + 420) + 16, at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c0f0, 1, fr, xd, nd, 0x10a0b4cu);
            slot::spriteTexFast(at<int32_t>(fr + 416) + 16, at<int32_t>(fr + 420) + 16, at<int32_t>(fr + 424), at<int32_t>(fr + 428), 0xffffffull, fr + 400, g::a_0118c0f0, 1, fr, xd, nd, 0x10a0b7cu);
        }
        x35 = at<float>(fr + 192);
        n93 = at<int32_t>(fr + 160);
        n94 = at<int32_t>(fr + 144);
        at<float>(fr + 196) = fdiv(fin(at<float>(fr + 196)) - 2048.0f + x3 * 0.5f, x3);
        at<float>(fr + 192) = fdiv(fin(x35) - 2048.0f + x1 * 0.5f, x1);
        slot::gsReg(0x4cull, sx64(n94) | sx64(n93 >> 6 & 0x3fu) << 16, xd, nd, 0x10a0c10u);
        n95 = at<int32_t>(fr + 164);
        n96 = at<int32_t>(fr + 160);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n96 + (n96 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n95 + (n95 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0c54u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 160) - 1) << 16 | sx64(at<int32_t>(fr + 164) - 1) << 48, xd, nd, 0x10a0c78u);
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 120)) | 0x400000000ull | (sx64(at<int32_t>(fr + 124)) << 26 | 0x100000ull) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 132)) >> 6) << 14 | sx64(at<int32_t>(fr + 128)) << 30), xd, nd, 0x10a0cc0u);
        slot::gsReg(8ull, sx64(at<int32_t>(fr + 132) - 3) << 14 | sx64(at<int32_t>(fr + 136) - 3) << 34 | 0x200002aull, xd, nd, 0x10a0cf0u);
        n97 = 0;
        for (;;)
        {
            x36 = at<float>(fr + 196);
            at<float>(fr + 208) = fin(at<float>(fr + 192)) * (float)asint(at<float>(fr + 112 + 20));
            at<float>(fr + 212) = fin(x36) * (float)asint(at<float>(fr + 112 + 24));
            slot::iosFTOI4Vector(fr + 224, fr + 208, xd, nd, 0x10a0d2cu);
            n98 = g::i32_0118c098;
            n99 = at<int32_t>(fr + 224);
            n100 = n98 << 4 >> (n97 & 0x1fu);
            n101 = n98 << 5 >> (n97 & 0x1fu);
            at<int32_t>(fr + 420) = at<int32_t>(fr + 228) - n100;
            at<int32_t>(fr + 416) = n99 - n100;
            at<int32_t>(fr + 428) = n101;
            at<int32_t>(fr + 424) = n101;
            x37 = at<float>(fr + 196);
            at<float>(fr + 208) = fin(at<float>(fr + 192)) * (float)asint(at<float>(fr + 140 + 20));
            at<float>(fr + 212) = fin(x37) * (float)asint(at<float>(fr + 140 + 24));
            slot::iosFTOI4Vector(fr + 224, fr + 208, xd, nd, 0x10a0d98u);
            n102 = at<int32_t>(fr + 140 + 20);
            n103 = at<int32_t>(fr + 228);
            n104 = at<int32_t>(fr + 224) - (n102 << 4) - (n102 << 3) - 512;
            at<int32_t>(fr + 432) = n104;
            n105 = at<int32_t>(fr + 140 + 24);
            n106 = n103 - (n105 << 4) - (n105 << 3) - 512;
            at<int32_t>(fr + 436) = n106;
            n107 = (at<int32_t>(fr + 140 + 20) << 5) + 1024;
            at<int32_t>(fr + 440) = n107;
            n108 = (at<int32_t>(fr + 140 + 24) << 5) + 1024;
            at<int32_t>(fr + 444) = n108;
            slot::spriteTexFast(n104, n106, n107, n108, 0xffffffull, fr + 416, g::a_0118c130, 1, fr, xd, nd, 0x10a0e14u);
            if ((int32_t)(n97 + 1) >= 4)
                break;
            n97 += 1;
        }
        slot::gsReg(8ull, 5ull, xd, nd, 0x10a0e28u);
        n109 = at<int32_t>(fr + 136);
        n110 = g::i32_0118b758;
        n111 = g::i32_0118b75c;
        n112 = at<int32_t>(fr + 132);
        at<int32_t>(fr + 448) = n110;
        at<int32_t>(fr + 452) = n111;
        at<int32_t>(fr + 460) = n109 << 4;
        at<int32_t>(fr + 456) = n112 << 4;
        n113 = at<int32_t>(fr + 108);
        at<uint64_t>(fr + 432) = at<uint64_t>(fr + 448);
        n114 = at<int32_t>(fr + 104);
        at<uint64_t>(fr + 440) = at<uint64_t>(fr + 456);
        n115 = at<int32_t>(fr + 84);
        at<int32_t>(fr + 476) = n113 << 4;
        at<int32_t>(fr + 464) = n110 - (n114 << 3);
        at<int32_t>(fr + 468) = n111 - (n113 << 3);
        at<int32_t>(fr + 472) = n114 << 4;
        n116 = at<int32_t>(fr + 88);
        w16 = at<uint64_t>(fr + 464);
        at<uint64_t>(fr + 456) = at<uint64_t>(fr + 472);
        at<uint64_t>(fr + 448) = w16;
        slot::gsReg(0x4cull, sx64(n116) | sx64(n114 >> 6 & 0x3fu) << 16 | sx64(n115 & 0xfu) << 24, xd, nd, 0x10a0ee4u);
        n117 = at<int32_t>(fr + 108);
        n118 = at<int32_t>(fr + 104);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n118 + (n118 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n117 + (n117 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a0f24u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 104) - 1) << 16 | sx64(at<int32_t>(fr + 108) - 1) << 48, xd, nd, 0x10a0f48u);
        n119 = at<int32_t>(fr + 104);
        if (g::a_0118c0c0 != 0)
        {
            n120 = at<int32_t>(fr + 108);
            slot::spriteNoTexFast(0 - n119 << 3, 0 - n120 << 3, n119 << 4, n120 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a0f80u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 120)) | 0x400000000ull | (sx64(at<int32_t>(fr + 124)) << 26 | sx64(at<int32_t>(fr + 112)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 132)) >> 6) << 14 | sx64(at<int32_t>(fr + 128)) << 30), xd, nd, 0x10a0fccu);
        slot::spriteTexFast(at<int32_t>(fr + 448), at<int32_t>(fr + 452), at<int32_t>(fr + 456), at<int32_t>(fr + 460), 0xffffffull, fr + 432, g::a_0118c0e0, 0, fr, xd, nd, 0x10a0ff4u);
        n121 = g::i32_0118b758;
        n122 = g::i32_0118b75c;
        n123 = at<int32_t>(fr + 104);
        n124 = at<int32_t>(fr + 108);
        at<int32_t>(fr + 512) = n121;
        at<int32_t>(fr + 516) = n122;
        at<int32_t>(fr + 520) = n123 << 4;
        at<int32_t>(fr + 524) = n124 << 4;
        w17 = at<uint64_t>(fr + 520);
        n125 = at<int32_t>(fr + 80);
        at<uint64_t>(fr + 496) = at<uint64_t>(fr + 512);
        n126 = at<int32_t>(fr + 76);
        at<uint64_t>(fr + 504) = w17;
        n127 = at<int32_t>(fr + 56);
        at<int32_t>(fr + 540) = n125 << 4;
        at<int32_t>(fr + 528) = n121 - (n126 << 3);
        at<int32_t>(fr + 532) = n122 - (n125 << 3);
        at<int32_t>(fr + 536) = n126 << 4;
        n128 = at<int32_t>(fr + 60);
        w18 = at<uint64_t>(fr + 528);
        at<uint64_t>(fr + 520) = at<uint64_t>(fr + 536);
        at<uint64_t>(fr + 512) = w18;
        slot::gsReg(0x4cull, sx64(n128) | sx64(n126 >> 6 & 0x3fu) << 16 | sx64(n127 & 0xfu) << 24, xd, nd, 0x10a1098u);
        n129 = at<int32_t>(fr + 80);
        n130 = at<int32_t>(fr + 76);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n130 + (n130 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n129 + (n129 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a10d8u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 76) - 1) << 16 | sx64(at<int32_t>(fr + 80) - 1) << 48, xd, nd, 0x10a10fcu);
        n131 = at<int32_t>(fr + 76);
        if (g::a_0118c0c0 != 0)
        {
            n132 = at<int32_t>(fr + 80);
            slot::spriteNoTexFast(0 - n131 << 3, 0 - n132 << 3, n131 << 4, n132 << 4, 0xffffffull, g::a_0118c0c0, 0, fr, xd, nd, 0x10a1134u);
        }
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 92)) | 0x400000000ull | (sx64(at<int32_t>(fr + 96)) << 26 | sx64(at<int32_t>(fr + 84)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 104)) >> 6) << 14 | sx64(at<int32_t>(fr + 100)) << 30), xd, nd, 0x10a1178u);
        slot::spriteTexFast(at<int32_t>(fr + 512), at<int32_t>(fr + 516), at<int32_t>(fr + 520), at<int32_t>(fr + 524), 0xffffffull, fr + 496, g::a_0118c0e0, 0, fr, xd, nd, 0x10a11a0u);
        n133 = getDrawBufferAddressFBP();
        slot::gsReg(0x4cull, sx64(n133) | sx64(at<int32_t>(fr + 20) >> 6 & 0x3fu) << 16, xd, nd, 0x10a11c4u);
        n134 = at<int32_t>(fr + 24);
        n135 = at<int32_t>(fr + 20);
        slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n135 + (n135 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n134 + (n134 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a1204u);
        slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 20) - 1) << 16 | sx64(at<int32_t>(fr + 24) - 1) << 48, xd, nd, 0x10a1228u);
        n136 = at<int32_t>(fr + 76);
        n137 = at<int32_t>(fr + 80);
        at<int32_t>(fr + 544) = 0;
        at<int32_t>(fr + 552) = n136 << 4;
        at<int32_t>(fr + 556) = n137 << 4;
        at<int32_t>(fr + 548) = 0;
        w19 = at<uint64_t>(fr + 544);
        n138 = at<int32_t>(fr + 20);
        n139 = at<int32_t>(fr + 24);
        at<uint64_t>(fr + 488) = at<uint64_t>(fr + 552);
        at<uint64_t>(fr + 480) = w19;
        at<int32_t>(fr + 560) = 0 - (n138 << 3);
        at<int32_t>(fr + 568) = n138 << 4;
        at<int32_t>(fr + 572) = n139 << 4;
        at<int32_t>(fr + 564) = 0 - (n139 << 3);
        w20 = at<uint64_t>(fr + 560);
        at<uint64_t>(fr + 552) = at<uint64_t>(fr + 568);
        at<uint64_t>(fr + 544) = w20;
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x10a12a8u);
        slot::gsReg(0x42ull, 0x48ull, xd, nd, 0x10a12b4u);
        slot::gsReg(6ull, sx64(at<int32_t>(fr + 64)) | 0x400000000ull | (sx64(at<int32_t>(fr + 68)) << 26 | 0x100000ull) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 76)) >> 6) << 14 | sx64(at<int32_t>(fr + 72)) << 30), xd, nd, 0x10a12f4u);
        slot::spriteTexFast(at<int32_t>(fr + 544), at<int32_t>(fr + 548), at<int32_t>(fr + 552), at<int32_t>(fr + 556), 0xffffffull, fr + 480, g::a_0118c140, 1, fr, xd, nd, 0x10a1320u);
        slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x10a132cu);
        slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x10a133cu);
        slot::gsRegEnd(fr, xd, nd, 0x10a1344u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a134cu);
        goto L_10a14ac;
    }
L_10a1358:;
    slot::iosDlPushLayer(0x14ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a1360u);
    gsRegBegin();
    n140 = at<int32_t>(fr + 160);
    n141 = at<int32_t>(fr + 164);
    at<int32_t>(fr + 452) = 0 - (n141 << 3);
    at<int32_t>(fr + 456) = n140 << 4;
    at<int32_t>(fr + 460) = n141 << 4;
    at<int32_t>(fr + 448) = 0 - (n140 << 3);
    w21 = at<uint64_t>(fr + 448);
    at<uint64_t>(fr + 440) = at<uint64_t>(fr + 456);
    at<uint64_t>(fr + 432) = w21;
    lib::memset(fr + 448, 0, 16);
    n142 = at<int32_t>(fr + 160);
    n143 = at<int32_t>(fr + 144);
    at<int32_t>(fr + 460) = 8;
    slot::gsReg(0x4cull, sx64(n143) | sx64(n142 >> 6 & 0x3fu) << 16, xd, nd, 0x10a13e4u);
    n144 = at<int32_t>(fr + 164);
    n145 = at<int32_t>(fr + 160);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n145 + (n145 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n144 + (n144 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a1428u);
    slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 160) - 1) << 16 | sx64(at<int32_t>(fr + 164) - 1) << 48, xd, nd, 0x10a144cu);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x10a145cu);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x10a1468u);
    slot::spriteNoTexFast(at<int32_t>(fr + 432), at<int32_t>(fr + 436), at<int32_t>(fr + 440), at<int32_t>(fr + 444), 0xffffffull, fr + 448, 1, fr, xd, nd, 0x10a148cu);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x10a149cu);
    slot::gsRegEnd(fr, xd, nd, 0x10a14a4u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a14acu);
L_10a14ac:;
    slot::iosDlPushLayer(0x14ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10a14b4u);
    iosSetRootDC();
    n146 = slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x38, nd, 0x10a14c4u);
    vu.set(35, x11);
    vu.set(41, x13);
    vu.set(42, x14);
    vu.set(43, x15);
    r_f0 = x38;
    return n146;
}

// solarFlareReset (0x10a1518)
int32_t solarFlareReset(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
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
    float x9{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    float x19{};
    const int32_t n11 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x19, nd, 0x0u);
    r_f0 = x19;
    return n11;
}

// manager_sub_010A1AC8 (0x10a1ac8)
int32_t manager_sub_010A1AC8(gptr<S1447> p1, uint32_t sp, float &r_f0)
{
    gsRegBegin();
    uint32_t nd{};
    float xd{};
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
    float x11{};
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
int32_t manager_sub_010A21F8(uint32_t p1, float &r_f0)
{
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    n1 = slot::getDrawScreenWidth(xd, nd, 0x10a221cu);
    n2 = slot::getDrawScreenWidth(xd, nd, 0x10a2224u);
    n3 = slot::getDrawScreenHeight(xd, nd, 0x10a2234u);
    n4 = slot::getDrawScreenHeight(x1, nd, 0x10a2240u);
    x2 = (float)(2048 - (n1 >> 1));
    x3 = fin(at<float>(p1));
    if (x3 < x2)
    {
        x1 = at<float>(p1 + 8);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 12);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 20);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 24);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 32);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 36);
        if (fin(x1) >= x2)
        {
            n5 = 0;
            goto L_10a22d0;
        }
        x1 = at<float>(p1 + 44);
        if (fin(x1) < x2)
        {
            n5 = 1;
            goto L_10a22d0;
        }
    }
    n5 = 0;
L_10a22d0:;
    if (n5 == 0)
    {
        x4 = (float)(2048 - (n3 >> 1));
        x5 = fin(at<float>(p1 + 4));
        if (x5 >= x4)
            n6 = 0;
        else
        {
            x1 = at<float>(p1 + 12);
            if (fin(x1) >= x4)
                n6 = 0;
            else
            {
                x1 = at<float>(p1 + 16);
                if (fin(x1) >= x4)
                    n6 = 0;
                else
                {
                    x1 = at<float>(p1 + 24);
                    if (fin(x1) >= x4)
                        n6 = 0;
                    else
                    {
                        x1 = at<float>(p1 + 28);
                        if (fin(x1) >= x4)
                            n6 = 0;
                        else
                        {
                            x1 = at<float>(p1 + 36);
                            if (fin(x1) >= x4)
                                n6 = 0;
                            else
                            {
                                x1 = at<float>(p1 + 40);
                                if (fin(x1) >= x4)
                                    n6 = 0;
                                else
                                {
                                    x1 = at<float>(p1 + 48);
                                    n6 = fin(x1) < x4 ? 1 : 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (n6 == 0)
        {
            x6 = (float)((n2 >> 1) + 2048);
            if (x6 >= x3)
                n7 = 0;
            else
            {
                x1 = at<float>(p1 + 8);
                if (x6 >= fin(x1))
                    n7 = 0;
                else
                {
                    x1 = at<float>(p1 + 12);
                    if (x6 >= fin(x1))
                        n7 = 0;
                    else
                    {
                        x1 = at<float>(p1 + 20);
                        if (x6 >= fin(x1))
                            n7 = 0;
                        else
                        {
                            x1 = at<float>(p1 + 24);
                            if (x6 >= fin(x1))
                                n7 = 0;
                            else
                            {
                                x1 = at<float>(p1 + 32);
                                if (x6 >= fin(x1))
                                    n7 = 0;
                                else
                                {
                                    x1 = at<float>(p1 + 36);
                                    if (x6 >= fin(x1))
                                        n7 = 0;
                                    else
                                    {
                                        x1 = at<float>(p1 + 44);
                                        n7 = x6 < fin(x1) ? 1 : 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (n7 == 0)
            {
                x7 = (float)((n4 >> 1) + 2048);
                if (x7 >= x5)
                    n8 = 0;
                else
                {
                    x1 = at<float>(p1 + 12);
                    if (x7 >= fin(x1))
                        n8 = 0;
                    else
                    {
                        x1 = at<float>(p1 + 16);
                        if (x7 >= fin(x1))
                            n8 = 0;
                        else
                        {
                            x1 = at<float>(p1 + 24);
                            if (x7 >= fin(x1))
                                n8 = 0;
                            else
                            {
                                x1 = at<float>(p1 + 28);
                                if (x7 >= fin(x1))
                                    n8 = 0;
                                else
                                {
                                    x1 = at<float>(p1 + 36);
                                    if (x7 >= fin(x1))
                                        n8 = 0;
                                    else
                                    {
                                        x1 = at<float>(p1 + 40);
                                        if (x7 >= fin(x1))
                                            n8 = 0;
                                        else
                                        {
                                            x1 = at<float>(p1 + 48);
                                            n8 = x7 < fin(x1) ? 1 : 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (n8 == 0)
                {
                    n9 = manager_sub_010A2040(p1, x1);
                    if (n9 == 0)
                    {
                        r_f0 = x1;
                        return n9;
                    }
                }
            }
        }
    }
    r_f0 = x1;
    return 1;
}

// manager_sub_010A4120 (0x10a4120)
int32_t manager_sub_010A4120(gptr<S3275> p1)
{
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{};
    uint32_t n3{}, n8{}, nd{};
    float xd{};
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
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    uint32_t nd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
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
    n2 = slot::getDrawScreenWidth(xd, nd, 0x10a4528u);
    n3 = n2 >> 1;
    n4 = slot::getDrawScreenHeight(x9, nd, 0x10a4530u);
    x10 = fin(p1->f32_0000);
    x11 = (float)(0 - n3);
    n5 = n4 >> 1;
    if (x10 < x11)
    {
        x9 = p1->f32_0008;
        if (fin(x9) < x11)
        {
            n6 = 1;
            goto L_10a45d8;
        }
    }
    x12 = (float)n3;
    if (x12 >= x10)
        n7 = 0 - n5;
    else
    {
        x9 = p1->f32_0008;
        if (x12 < fin(x9))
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
        x9 = p1->f32_000c;
        if (fin(x9) < x14)
        {
            n6 = 1;
            goto L_10a45d8;
        }
    }
    x15 = (float)n5;
    if (x15 < x13)
    {
        x9 = p1->f32_000c;
        if (x15 >= fin(x9))
        {
            r_f0 = x9;
            return 0;
        }
        r_f0 = x9;
        return 1;
    }
    n6 = 0;
L_10a45d8:;
    r_f0 = x9;
    return n6;
}

// spriteDeleteObject (0x10a52b8)
int32_t spriteDeleteObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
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

// texInit (0x10aa748)
void texInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_01215e4c = n1;
    tick(8);
    isysInitGroup(18964032);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosMallocAlign(g::a_001e0c88, g::i32_01215e4c << 2, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10aa798u);
    const int32_t n3 = g::i32_01215e4c;
    g::i32_01215e44 = n2;
    const int32_t n4 = slot::iosMallocAlign(g::a_001e0c88, n3 << 2, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10aa7b8u);
    g::i32_01215e48 = n4;
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10aa7c0u);
    int32_t n5{};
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

// manager_sub_010AD418 (0x10ad418)
int32_t manager_sub_010AD418(gptr<S3380> p1, gptr<S3381> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(27);
    float x6 = vu.get(31);
    float x7 = vu.get(35);
    float x8 = vu.get(39);
    const uint32_t fr = sp - 112;
    float x9{}, x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{};
    q128 q1{}, q2{}, q3{};
    uint64_t w4{};
    x9 = fin(x1);
    n1 = p2->i16_0004;
    n2 = p2->u16_0004;
    n3 = n1 != 1 ? int32_t((n1 - 1) * toint(fdiv(x9, (float)(n1 - 1)))) : int32_t(toint(x1));
    x10 = x9 - (float)n3;
    if (x10 == 0.0f && 0.0f < x9)
        x10 = (float)((int16_t)n2 - 1);
    n4 = toint(x10);
    x11 = (float)n4;
    x12 = x10 - x11;
    n5 = n4 + 1;
    if (x12 != 0.0f)
    {
        n6 = p2->i16_0000;
        if (x12 >= 0.5f)
        {
            if (n6 < 4)
            {
                n7 = 0;
                x11 = 0.5f;
            }
            else
            {
                n8 = p2->i32_0024;
                if (n8 == 0)
                {
                    n7 = 0;
                    x11 = 0.5f;
                }
                else
                {
                    slot::manager_sub_010AC6C8(fr, p2->i32_0020, n8, n4, fr, x11, nd, 0x10ad634u);
                    x2 = vu.get(21);
                    x3 = vu.get(22);
                    x4 = vu.get(23);
                    x5 = vu.get(27);
                    x6 = vu.get(31);
                    w1 = vu.hget(2);
                    n7 = 1;
                }
            }
            if (n7 == 0)
                n9 = 0;
            else
            {
                q1 = at<q128>(fr);
                if (p2->i16_0000 < 4)
                {
                    w4 = q1.lo;
                    w2 = q1.hi;
                }
                else
                {
                    n10 = p2->i32_0024;
                    if (n10 == 0)
                    {
                        w4 = q1.lo;
                        w2 = q1.hi;
                    }
                    else
                    {
                        n11 = p2->i32_0020;
                        vu.hset(3, q1.hi);
                        slot::manager_sub_010AC6C8(fr + 16, n11, n10, n5, fr, xd, nd, 0x10ad668u);
                        q2 = at<q128>(fr);
                        w4 = q2.lo;
                        w2 = q2.hi;
                    }
                }
                at<q128>(fr + 32) = q128{w4, w2};
                x13 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 36)));
                x14 = vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 40)));
                x15 = vumul(fin(at<float>(fr + 28)), fin(at<float>(fr + 44)));
                x11 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 32))), x13), x14), x15)) | 0));
                at<float>(fr + 52) = x11;
                if (at<int32_t>(fr + 52) < 0)
                {
                    x16 = at<float>(fr + 36);
                    x17 = at<float>(fr + 40);
                    x18 = at<float>(fr + 44);
                    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
                    at<float>(fr + 36) = vumul(fin(x16), -1.0f);
                    at<float>(fr + 40) = vumul(fin(x17), -1.0f);
                    at<float>(fr + 44) = vumul(fin(x18), -1.0f);
                    x11 = -1.0f;
                }
                p3 = fr + 16;
                x2 = at<float>(p3 + 4);
                x3 = at<float>(p3 + 8);
                x4 = at<float>(p3 + 12);
                p4 = fr + 32;
                x19 = at<float>(p4 + 4);
                x20 = at<float>(p4 + 8);
                x5 = at<float>(p4 + 12);
                x7 = vusub(1.0f, x12);
                x8 = vuadd(vumul(fin(x4), x12), vumul(fin(x5), x7));
                p1->f32_0000 = vuadd(vumul(fin(at<float>(p3)), x12), vumul(fin(at<float>(p4)), x7));
                p1->f32_0004 = vuadd(vumul(fin(x2), x12), vumul(fin(x19), x7));
                p1->f32_0008 = vuadd(vumul(fin(x3), x12), vumul(fin(x20), x7));
                p1->f32_000c = x8;
                x6 = asfloat((uint32_t)(w3 >> 32));
                w1 = (uint64_t)(uint32_t)asint(x14) | sx64(asint(x15)) << 32;
                n9 = 1;
            }
        }
        else
        {
            if (n6 < 4)
            {
                n12 = 0;
                x11 = 0.5f;
            }
            else
            {
                n13 = p2->i32_0024;
                if (n13 == 0)
                {
                    n12 = 0;
                    x11 = 0.5f;
                }
                else
                {
                    slot::manager_sub_010AC6C8(fr, p2->i32_0020, n13, n4, fr, x11, nd, 0x10ad548u);
                    x2 = vu.get(21);
                    x3 = vu.get(22);
                    x4 = vu.get(23);
                    x5 = vu.get(27);
                    x6 = vu.get(31);
                    w1 = vu.hget(2);
                    n12 = 1;
                }
            }
            if (n12 == 0)
                n9 = 0;
            else
            {
                if (p2->i16_0000 >= 4)
                {
                    n14 = p2->i32_0024;
                    if (n14 != 0)
                        slot::manager_sub_010AC6C8(fr + 16, p2->i32_0020, n14, n5, fr, xd, nd, 0x10ad57cu);
                }
                q3 = at<q128>(fr + 16);
                x21 = 1.0f - x12;
                at<q128>(fr + 32) = q3;
                p5 = fr;
                x22 = vumul(fin(at<float>(p5 + 4)), fin(at<float>(fr + 36)));
                x23 = vumul(fin(at<float>(p5 + 8)), fin(at<float>(fr + 40)));
                x24 = vumul(fin(at<float>(p5 + 12)), fin(at<float>(fr + 44)));
                at<float>(fr + 48) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), fin(at<float>(fr + 32))), x22), x23), x24)) | 0));
                if (at<int32_t>(fr + 48) >= 0)
                    x11 = 1.0f;
                else
                {
                    x25 = at<float>(fr + 36);
                    x26 = at<float>(fr + 40);
                    x27 = at<float>(fr + 44);
                    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
                    at<float>(fr + 36) = vumul(fin(x25), -1.0f);
                    at<float>(fr + 40) = vumul(fin(x26), -1.0f);
                    at<float>(fr + 44) = vumul(fin(x27), -1.0f);
                    x11 = -1.0f;
                }
                p6 = fr;
                x2 = at<float>(p6 + 4);
                x3 = at<float>(p6 + 8);
                x4 = at<float>(p6 + 12);
                p7 = fr + 32;
                x28 = at<float>(p7 + 4);
                x29 = at<float>(p7 + 8);
                x5 = at<float>(p7 + 12);
                x7 = vusub(1.0f, x21);
                x8 = vuadd(vumul(fin(x4), x21), vumul(fin(x5), x7));
                p1->f32_0000 = vuadd(vumul(fin(at<float>(p6)), x21), vumul(fin(at<float>(p7)), x7));
                p1->f32_0004 = vuadd(vumul(fin(x2), x21), vumul(fin(x28), x7));
                p1->f32_0008 = vuadd(vumul(fin(x3), x21), vumul(fin(x29), x7));
                p1->f32_000c = x8;
                x6 = asfloat((uint32_t)(w3 >> 32));
                w1 = (uint64_t)(uint32_t)asint(x23) | sx64(asint(x24)) << 32;
                w2 = q3.hi;
                n9 = 1;
            }
        }
    }
    else if (p2->i16_0000 < 4)
        n9 = 0;
    else
    {
        n15 = p2->i32_0024;
        if (n15 == 0)
        {
            n9 = 0;
            goto L_10ad6ec;
        }
        slot::manager_sub_010AC6C8(p1, p2->i32_0020, n15, n4, fr, x11, nd, 0x10ad508u);
        x2 = vu.get(21);
        x3 = vu.get(22);
        x4 = vu.get(23);
        x5 = vu.get(27);
        x6 = vu.get(31);
        w1 = vu.hget(2);
        n9 = 1;
    }
L_10ad6ec:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(27, x5);
    vu.set(31, x6);
    vu.set(35, x7);
    vu.set(39, x8);
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x11;
    return n9;
}

// manager_sub_010AD708 (0x10ad708)
int32_t manager_sub_010AD708(gptr<S3382> p1, gptr<S3383> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(27);
    float x6 = vu.get(31);
    float x7 = vu.get(35);
    float x8 = vu.get(39);
    const uint32_t fr = sp - 112;
    float x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{};
    q128 q1{}, q2{}, q3{};
    uint64_t w4{};
    x9 = fin(x1);
    n1 = p2->u16_0000;
    if (p2->i16_0000 < 9)
        n2 = 0;
    else
    {
        n3 = p2->i16_0004;
        n4 = p2->u16_0004;
        n5 = n3 != 1 ? int32_t((n3 - 1) * toint(fdiv(x9, (float)(n3 - 1)))) : int32_t(toint(x1));
        x10 = x9 - (float)n5;
        if (x10 == 0.0f && 0.0f < x9)
            x10 = (float)((int16_t)n4 - 1);
        n6 = toint(x10);
        x11 = x10 - (float)n6;
        n7 = n6 + 1;
        if (x11 != 0.0f)
        {
            if (x11 >= 0.5f)
            {
                if ((int16_t)n1 < 9)
                    n8 = 0;
                else
                {
                    n9 = p2->i32_003c;
                    if (n9 == 0)
                        n8 = 0;
                    else
                    {
                        slot::manager_sub_010AC6C8(fr, p2->i32_0038, n9, n6, fr, xd, nd, 0x10ad940u);
                        x2 = vu.get(21);
                        x3 = vu.get(22);
                        x4 = vu.get(23);
                        x5 = vu.get(27);
                        x6 = vu.get(31);
                        w1 = vu.hget(2);
                        n8 = 1;
                    }
                }
                if (n8 == 0)
                    n2 = 0;
                else
                {
                    q1 = at<q128>(fr);
                    if (p2->i16_0000 < 9)
                    {
                        w4 = q1.lo;
                        w2 = q1.hi;
                    }
                    else
                    {
                        n10 = p2->i32_003c;
                        if (n10 == 0)
                        {
                            w4 = q1.lo;
                            w2 = q1.hi;
                        }
                        else
                        {
                            n11 = p2->i32_0038;
                            vu.hset(3, q1.hi);
                            slot::manager_sub_010AC6C8(fr + 16, n11, n10, n7, fr, xd, nd, 0x10ad974u);
                            q2 = at<q128>(fr);
                            w4 = q2.lo;
                            w2 = q2.hi;
                        }
                    }
                    at<q128>(fr + 32) = q128{w4, w2};
                    x12 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 36)));
                    x13 = vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 40)));
                    x14 = vumul(fin(at<float>(fr + 28)), fin(at<float>(fr + 44)));
                    at<float>(fr + 52) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 32))), x12), x13), x14)) | 0));
                    if (at<int32_t>(fr + 52) < 0)
                    {
                        x15 = at<float>(fr + 36);
                        x16 = at<float>(fr + 40);
                        x17 = at<float>(fr + 44);
                        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
                        at<float>(fr + 36) = vumul(fin(x15), -1.0f);
                        at<float>(fr + 40) = vumul(fin(x16), -1.0f);
                        at<float>(fr + 44) = vumul(fin(x17), -1.0f);
                    }
                    p3 = fr + 16;
                    x2 = at<float>(p3 + 4);
                    x3 = at<float>(p3 + 8);
                    x4 = at<float>(p3 + 12);
                    p4 = fr + 32;
                    x18 = at<float>(p4 + 4);
                    x19 = at<float>(p4 + 8);
                    x5 = at<float>(p4 + 12);
                    x7 = vusub(1.0f, x11);
                    x8 = vuadd(vumul(fin(x4), x11), vumul(fin(x5), x7));
                    p1->f32_0000 = vuadd(vumul(fin(at<float>(p3)), x11), vumul(fin(at<float>(p4)), x7));
                    p1->f32_0004 = vuadd(vumul(fin(x2), x11), vumul(fin(x18), x7));
                    p1->f32_0008 = vuadd(vumul(fin(x3), x11), vumul(fin(x19), x7));
                    p1->f32_000c = x8;
                    x6 = asfloat((uint32_t)(w3 >> 32));
                    w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x14)) << 32;
                    n2 = 1;
                }
            }
            else
            {
                if ((int16_t)n1 < 9)
                    n12 = 0;
                else
                {
                    n13 = p2->i32_003c;
                    if (n13 == 0)
                        n12 = 0;
                    else
                    {
                        slot::manager_sub_010AC6C8(fr, p2->i32_0038, n13, n6, fr, xd, nd, 0x10ad854u);
                        x2 = vu.get(21);
                        x3 = vu.get(22);
                        x4 = vu.get(23);
                        x5 = vu.get(27);
                        x6 = vu.get(31);
                        w1 = vu.hget(2);
                        n12 = 1;
                    }
                }
                if (n12 == 0)
                    n2 = 0;
                else
                {
                    if (p2->i16_0000 >= 9)
                    {
                        n14 = p2->i32_003c;
                        if (n14 != 0)
                            slot::manager_sub_010AC6C8(fr + 16, p2->i32_0038, n14, n7, fr, xd, nd, 0x10ad888u);
                    }
                    q3 = at<q128>(fr + 16);
                    x20 = 1.0f - x11;
                    at<q128>(fr + 32) = q3;
                    p5 = fr;
                    x21 = vumul(fin(at<float>(p5 + 4)), fin(at<float>(fr + 36)));
                    x22 = vumul(fin(at<float>(p5 + 8)), fin(at<float>(fr + 40)));
                    x23 = vumul(fin(at<float>(p5 + 12)), fin(at<float>(fr + 44)));
                    at<float>(fr + 48) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), fin(at<float>(fr + 32))), x21), x22), x23)) | 0));
                    if (at<int32_t>(fr + 48) < 0)
                    {
                        x24 = at<float>(fr + 36);
                        x25 = at<float>(fr + 40);
                        x26 = at<float>(fr + 44);
                        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
                        at<float>(fr + 36) = vumul(fin(x24), -1.0f);
                        at<float>(fr + 40) = vumul(fin(x25), -1.0f);
                        at<float>(fr + 44) = vumul(fin(x26), -1.0f);
                    }
                    p6 = fr;
                    x2 = at<float>(p6 + 4);
                    x3 = at<float>(p6 + 8);
                    x4 = at<float>(p6 + 12);
                    p7 = fr + 32;
                    x27 = at<float>(p7 + 4);
                    x28 = at<float>(p7 + 8);
                    x5 = at<float>(p7 + 12);
                    x7 = vusub(1.0f, x20);
                    x8 = vuadd(vumul(fin(x4), x20), vumul(fin(x5), x7));
                    p1->f32_0000 = vuadd(vumul(fin(at<float>(p6)), x20), vumul(fin(at<float>(p7)), x7));
                    p1->f32_0004 = vuadd(vumul(fin(x2), x20), vumul(fin(x27), x7));
                    p1->f32_0008 = vuadd(vumul(fin(x3), x20), vumul(fin(x28), x7));
                    p1->f32_000c = x8;
                    x6 = asfloat((uint32_t)(w3 >> 32));
                    w1 = (uint64_t)(uint32_t)asint(x22) | sx64(asint(x23)) << 32;
                    w2 = q3.hi;
                    n2 = 1;
                }
            }
        }
        else if ((int16_t)n1 < 9)
            n2 = 0;
        else
        {
            n15 = p2->i32_003c;
            if (n15 == 0)
            {
                n2 = 0;
                goto L_10ad9f8;
            }
            slot::manager_sub_010AC6C8(p1, p2->i32_0038, n15, n6, fr, xd, nd, 0x10ad80cu);
            x2 = vu.get(21);
            x3 = vu.get(22);
            x4 = vu.get(23);
            x5 = vu.get(27);
            x6 = vu.get(31);
            w1 = vu.hget(2);
            n2 = 1;
        }
    }
L_10ad9f8:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(27, x5);
    vu.set(31, x6);
    vu.set(35, x7);
    vu.set(39, x8);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n2;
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
        float x3 = x2 - (float)n4;
        if (x3 == 0.0f && 0.0f < x2)
            x3 = (float)((int16_t)n3 - 1);
        const int32_t n5 = toint(x3);
        const float x4 = x3 - (float)n5;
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
                const float x12 = 1.0f - x4;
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

// manager_sub_010ADBD0 (0x10adbd0)
float manager_sub_010ADBD0(gptr<S3391> p1, gptr<S3392> p2, uint32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    const uint32_t fr = sp - 128;
    const float x4 = fin(x1);
    uint32_t nd{};
    float x8{}, x12{}, x13{}, x14{}, x17{}, x18{};
    uint64_t w3{};
    if (x4 != 0.0f)
    {
        const uint32_t n4 = p2->i32_0008;
        float xd{};
        if (x4 >= 0.5f)
        {
            const uint32_t n5 = n1 << 2;
            slot::manager_sub_010AC6C8(fr, at<uint8_t>(n4 + n1), at<int32_t>(n5 + p2->i32_0010), n2, fr, xd, nd, 0x10add40u);
            slot::manager_sub_010AC6C8(fr + 16, at<uint8_t>(p2->i32_0008 + n1), at<int32_t>(n5 + p2->i32_0010), n3, fr, xd, nd, 0x10add68u);
            q128 q1 = at<q128>(fr);
            at<q128>(fr + 32) = q1;
            const float x5 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 36)));
            const float x6 = vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 40)));
            const float x7 = vumul(fin(at<float>(fr + 28)), fin(at<float>(fr + 44)));
            x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 32))), x5), x6), x7)) | 0));
            at<float>(fr + 52) = x8;
            if (at<int32_t>(fr + 52) < 0)
            {
                const float x9 = at<float>(fr + 36);
                const float x10 = at<float>(fr + 40);
                const float x11 = at<float>(fr + 44);
                at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
                at<float>(fr + 36) = vumul(fin(x9), -1.0f);
                at<float>(fr + 40) = vumul(fin(x10), -1.0f);
                at<float>(fr + 44) = vumul(fin(x11), -1.0f);
                x8 = -1.0f;
            }
            const uint32_t p3 = fr + 16;
            x12 = at<float>(p3 + 4);
            x13 = at<float>(p3 + 8);
            x14 = at<float>(p3 + 12);
            const uint32_t p4 = fr + 32;
            const float x15 = at<float>(p4 + 4);
            const float x16 = at<float>(p4 + 8);
            x17 = at<float>(p4 + 12);
            x2 = vusub(1.0f, x4);
            x3 = vuadd(vumul(fin(x14), x4), vumul(fin(x17), x2));
            p1->f32_0000 = vuadd(vumul(fin(at<float>(p3)), x4), vumul(fin(at<float>(p4)), x2));
            p1->f32_0004 = vuadd(vumul(fin(x12), x4), vumul(fin(x15), x2));
            p1->f32_0008 = vuadd(vumul(fin(x13), x4), vumul(fin(x16), x2));
            p1->f32_000c = x3;
            x18 = asfloat((uint32_t)(w2 >> 32));
            w3 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(x7)) << 32;
            w1 = q1.hi;
        }
        else
        {
            const uint32_t n6 = n1 << 2;
            slot::manager_sub_010AC6C8(fr, at<uint8_t>(n4 + n1), at<int32_t>(n6 + p2->i32_0010), n2, fr, xd, nd, 0x10adc6cu);
            slot::manager_sub_010AC6C8(fr + 16, at<uint8_t>(p2->i32_0008 + n1), at<int32_t>(n6 + p2->i32_0010), n3, fr, xd, nd, 0x10adc90u);
            q128 q2 = at<q128>(fr + 16);
            const float x19 = 1.0f - x4;
            at<q128>(fr + 32) = q2;
            const float x20 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 36)));
            const float x21 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 40)));
            const float x22 = vumul(fin(at<float>(fr + 12)), fin(at<float>(fr + 44)));
            x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), fin(at<float>(fr + 32))), x20), x21), x22)) | 0));
            at<float>(fr + 48) = x8;
            if (at<int32_t>(fr + 48) < 0)
            {
                const float x23 = at<float>(fr + 36);
                const float x24 = at<float>(fr + 40);
                const float x25 = at<float>(fr + 44);
                at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
                at<float>(fr + 36) = vumul(fin(x23), -1.0f);
                at<float>(fr + 40) = vumul(fin(x24), -1.0f);
                at<float>(fr + 44) = vumul(fin(x25), -1.0f);
                x8 = -1.0f;
            }
            const uint32_t p5 = fr;
            x12 = at<float>(p5 + 4);
            x13 = at<float>(p5 + 8);
            x14 = at<float>(p5 + 12);
            const uint32_t p6 = fr + 32;
            const float x26 = at<float>(p6 + 4);
            const float x27 = at<float>(p6 + 8);
            x17 = at<float>(p6 + 12);
            x2 = vusub(1.0f, x19);
            x3 = vuadd(vumul(fin(x14), x19), vumul(fin(x17), x2));
            p1->f32_0000 = vuadd(vumul(fin(at<float>(p5)), x19), vumul(fin(at<float>(p6)), x2));
            p1->f32_0004 = vuadd(vumul(fin(x12), x19), vumul(fin(x26), x2));
            p1->f32_0008 = vuadd(vumul(fin(x13), x19), vumul(fin(x27), x2));
            p1->f32_000c = x3;
            x18 = asfloat((uint32_t)(w2 >> 32));
            w3 = (uint64_t)(uint32_t)asint(x21) | sx64(asint(x22)) << 32;
            w1 = q2.hi;
        }
    }
    else
    {
        slot::manager_sub_010AC6C8(p1, at<uint8_t>(p2->i32_0008 + n1), at<int32_t>((n1 << 2) + p2->i32_0010), n2, fr, x8, nd, 0x10adc30u);
        x12 = vu.get(21);
        x13 = vu.get(22);
        x14 = vu.get(23);
        x17 = vu.get(27);
        x18 = vu.get(31);
        w3 = vu.hget(2);
    }
    vu.set(21, x12);
    vu.set(22, x13);
    vu.set(23, x14);
    vu.set(27, x17);
    vu.set(31, x18);
    vu.set(35, x2);
    vu.set(39, x3);
    vu.hset(2, w3);
    vu.hset(3, w1);
    return x8;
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
        uint32_t nd{};
        float xd{};
        slot::manager_sub_010ADE08(fr, (uint8_t)n3, at<int32_t>((uint32_t)p2 + 44 + 8), n1, xd, nd, 0x10ae0f0u);
        p1->f32_000c = fin(at<float>(fr + 4)) * 0.5f;
        return 1;
    }
    return 0;
}

// GetInitialInverseMatrix (0x10b20e8)
void GetInitialInverseMatrix(gptr<S1408> p1, gptr<S1409> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    slot::SetCurrentQuaternion(g::a_001e0f40, xd, nd, 0x10b2138u);
    slot::iosUnitCurrentMatrix(xd, nd, 0x10b2140u);
    const gptr<S9601> p3 = p2->p_0008;
    const int32_t n1 = p3->i32_0034;
    slot::iosPushCurrentMatrix(xd, nd, 0x10b2150u);
    const int32_t n2 = p3->i32_0030;
    slot::MultiCurrentQuaternion((uint32_t)p3 + 32, xd, nd, 0x10b2160u);
    const float x3 = fin(p3->f32_0020);
    const float x4 = fin(p3->f32_0024);
    const float x5 = fin(p3->f32_0028);
    const float x6 = fin(p3->f32_002c);
    const float x7 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x3, x3), vumul(x4, x4)), vumul(x5, x5)), vumul(x6, x6)));
    p3->f32_0020 = vumul(x3, x7);
    p3->f32_0024 = vumul(x4, x7);
    p3->f32_0028 = vumul(x5, x7);
    p3->f32_002c = vumul(x6, x7);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = fin(p3->f32_002c);
    const float x12 = vumul(fin(p3->f32_0024), x10);
    const float x13 = vumul(fin(p3->f32_0028), x8);
    const float x14 = vumul(fin(p3->f32_0020), x9);
    const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x12, vumul(x15, x8));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vumul(x15, x18);
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x16, x20);
    const float x25 = vumul(x17, x18);
    const float x26 = vumul(x15, x19);
    at<float>(fr + 64) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
    at<float>(fr + 68) = vusub(x25, vumul(x19, x11));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 84) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
    at<float>(fr + 88) = vusub(x26, vumul(x20, x11));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x24, vumul(x18, x11));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = 0.0f;
    at<float>(fr + 116) = 0.0f;
    at<float>(fr + 120) = 0.0f;
    at<float>(fr + 124) = 1.0f;
    const float x27 = p3->f32_0014;
    const float x28 = p3->f32_0018;
    const float x29 = p3->f32_001c;
    const float x30 = g::f32_001e0fe4;
    const float x31 = g::f32_001e0fe8;
    at<float>(fr + 128) = vumul(fin(p3->f32_0010), fin(g::f32_001e0fe0));
    at<float>(fr + 132) = vumul(fin(x27), fin(x30));
    at<float>(fr + 136) = vumul(fin(x28), fin(x31));
    at<float>(fr + 140) = x29;
    at<float>(fr + 140) = 1.0f;
    slot::iosTransCurrentMatrix(fr + 128, xd, nd, 0x10b2228u);
    slot::iosMulCurrentMatrixR(fr + 64, xd, nd, 0x10b2230u);
    slot::iosGetCurrentMatrix(fr, xd, nd, 0x10b2238u);
    const float x32 = vusub(0.0f, 1.0f);
    const float x33 = vumul(fin(at<float>(fr + 48)), x32);
    const float x34 = vumul(fin(at<float>(fr + 52)), x32);
    const float x35 = vumul(fin(at<float>(fr + 56)), x32);
    float x36 = vusub(x2, x2);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    uint64_t w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    uint64_t w8 = q3.lo >> 32 | w1 >> 32 << 32;
    uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    uint64_t w10 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x37 = asfloat((uint32_t)w3);
    const float x38 = asfloat((uint32_t)(w3 >> 32));
    const float x39 = asfloat((uint32_t)w7);
    float x40 = asfloat((uint32_t)(w7 >> 32));
    const float x41 = asfloat((uint32_t)w4);
    const float x42 = asfloat((uint32_t)(w4 >> 32));
    const float x43 = asfloat((uint32_t)w8);
    const float x44 = asfloat((uint32_t)(w8 >> 32));
    float x45 = asfloat((uint32_t)w5);
    const float x46 = asfloat((uint32_t)(w5 >> 32));
    const float x47 = asfloat((uint32_t)w9);
    const float x48 = asfloat((uint32_t)(w9 >> 32));
    const float x49 = vuadd(vuadd(vuadd(vumul(fin(x40), x33), vumul(fin(x44), x34)), vumul(fin(x48), x35)), vumul(1.0f, x36));
    p1->f32_0000 = x37;
    p1->f32_0004 = x38;
    p1->f32_0008 = x39;
    p1->f32_000c = x40;
    p1->f32_0010 = x41;
    p1->f32_0014 = x42;
    p1->f32_0018 = x43;
    p1->f32_001c = x44;
    p1->f32_0020 = x45;
    p1->f32_0024 = x46;
    p1->f32_0028 = x47;
    p1->f32_002c = x48;
    p1->f32_0030 = vuadd(vuadd(vuadd(vumul(fin(x37), x33), vumul(fin(x41), x34)), vumul(fin(x45), x35)), vumul(0.0f, x36));
    p1->f32_0034 = vuadd(vuadd(vuadd(vumul(fin(x38), x33), vumul(fin(x42), x34)), vumul(fin(x46), x35)), vumul(0.0f, x36));
    p1->f32_0038 = vuadd(vuadd(vuadd(vumul(fin(x39), x33), vumul(fin(x43), x34)), vumul(fin(x47), x35)), vumul(0.0f, x36));
    p1->f32_003c = vuadd(vusub(x49, x49), 1.0f);
    uint64_t w11{}, w12{};
    if (n2 == -1)
    {
        w11 = w8;
        w12 = w10;
    }
    else
    {
        vu.hset(8, w7);
        vu.hset(9, w8);
        vu.hset(10, w9);
        vu.hset(11, w10);
        vu.hset(12, w4);
        vu.hset(13, w6);
        vu.hset(14, w8);
        vu.hset(15, w10);
        vu.set(99, x40);
        vu.set(104, x45);
        vu.set(115, x36);
        manager_sub_010B8AB8(n2, p1, p2, fr);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        w9 = vu.hget(10);
        w10 = vu.hget(11);
        w4 = vu.hget(12);
        w6 = vu.hget(13);
        w11 = vu.hget(14);
        w12 = vu.hget(15);
        x40 = vu.get(99);
        x45 = vu.get(104);
        x36 = vu.get(115);
    }
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
    slot::iosPopCurrentMatrix(xd, nd, 0x10b22d0u);
    if (n1 != -1)
    {
        vu.set(99, x40);
        vu.set(104, x45);
        vu.set(115, x36);
        manager_sub_010B8AB8(n1, p1, p2, fr);
        x40 = vu.get(99);
        x45 = vu.get(104);
        x36 = vu.get(115);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        w9 = vu.hget(10);
        w10 = vu.hget(11);
        w4 = vu.hget(12);
        w6 = vu.hget(13);
        w11 = vu.hget(14);
        w12 = vu.hget(15);
    }
    vu.set(99, x40);
    vu.set(104, x45);
    vu.set(115, x36);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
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
    uint32_t nd{};
    slot::iosGetCurrentMatrix(fr + 16, xd, nd, 0x10b23ecu);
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
    slot::iosUnitCurrentMatrix(xd, nd, 0x10b2488u);
    slot::glEnable(3, xd, nd, 0x10b2490u);
    slot::glEnable(7, xd, nd, 0x10b2498u);
    slot::glEnable(8, xd, nd, 0x10b24a0u);
    slot::glBegin(1, fr, xd, nd, 0x10b24a8u);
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

// manager_sub_010B4AE8 (0x10b4ae8)
int32_t manager_sub_010B4AE8(int32_t n1, gptr<S3502> p1, gptr<S3503> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    uint32_t p3{}, n8{}, p4{}, p5{}, p6{}, n11{}, p7{}, p8{}, p9{}, nd{}, p10{}, n15{}, p11{}, n21{}, n23{}, p12{}, p13{}, p14{}, n35{}, p15{};
    int32_t n7{}, n9{}, n10{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n36{}, n37{};
    x2 = fin(x1);
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 24) = 262143;
    p3 = p1;
    n7 = p2;
    x3 = 1.0f;
    for (;;)
    {
        n8 = at<int32_t>(p3);
        n9 = n8 & at<int32_t>(fr + 24);
        p4 = p3 - n9;
        p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4));
        if (p5 == 0)
            n10 = p4;
        else
        {
            n10 = g::i32_001e0ed4;
            if (p5 != n10)
            {
                n10 = at<int32_t>(at<int32_t>(p5 + 8) + 12);
                p6 = at<int32_t>(p5 + 16) + (n8 >> 18 & 0xfffu) * n10;
                goto L_10b4ba4;
            }
        }
        p6 = 0;
L_10b4ba4:;
        if (p6 == 0)
            return n10;
        n11 = at<int32_t>(p6 + 80);
        n12 = n11 & at<int32_t>(fr + 24);
        p7 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 80 - n12));
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            p8 = at<int32_t>(p7 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        n13 = at<int32_t>(p8 + 12);
        if (n13 != 0)
            p9 = n13;
        else
        {
            slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p8), n7, n2, n3, n4, n5, n6, fr, xd, nd, 0x10b4c20u);
            p9 = at<int32_t>(p8 + 12);
        }
        p10 = at<int32_t>(p9 + 32);
        n14 = slot::GetSkeletonFocusNode(p3 + 4, fr, xd, nd, 0x10b4c30u);
        if (at<int32_t>(fr + 20) != 0)
        {
            n15 = at<int32_t>(p10 + 4);
            n16 = n15 >> 20;
            if (n16 == 0)
                x4 = 1.0f;
            else
            {
                if (n16 < 0)
                {
                    x5 = (float)(int32_t)(n16 & 1 | (uint32_t)n16 >> 1);
                    x6 = x5 + x5;
                }
                else
                    x6 = (float)n16;
                x4 = x6 * 0.00024414062f;
            }
            n17 = at<int16_t>(p10 + 4);
            n18 = ((uint32_t)at<int32_t>(p3 + 8) >> 1 & 1) != 0 ? fr : (uint32_t)0;
            x7 = x2 * (float)asint(at<float>(p6 + 92)) * x3 * x4;
            if (n17 != 1)
                x8 = x7 - (float)((n17 - 1) * toint(fdiv(x7, (float)(n17 - 1))));
            else
                x8 = x7 - (float)toint(x7);
            n19 = toint(x8);
            p11 = at<int32_t>(fr + 16) + (n14 << 4);
            n20 = n19 + 1;
            x9 = x8 - (float)n19;
            manager_sub_010ADBD0(p11, p10, n14, n19, n20, x9, fr);
            n21 = n14 << 6;
            if (n18 == 0)
                n22 = p2->i32_0008;
            else
            {
                n23 = p2->i32_0008;
                if (at<int32_t>(n21 + n23 + 56) >= 0)
                {
                    p12 = n21 + n23;
                    goto L_10b4f00;
                }
                p13 = n18;
                x10 = fin(at<float>(p13));
                x11 = fin(at<float>(p13 + 4));
                x12 = fin(at<float>(p13 + 8));
                x13 = fin(at<float>(p13 + 12));
                x14 = fin(at<float>(p11));
                x15 = fin(at<float>(p11 + 4));
                x16 = fin(at<float>(p11 + 8));
                x17 = fin(at<float>(p11 + 12));
                at<float>(p11) = vuadd(vuadd(vumul(x14, x13), vumul(x10, x17)), vusub(vumul(x15, x12), vumul(x11, x16)));
                at<float>(p11 + 4) = vuadd(vuadd(vumul(x15, x13), vumul(x11, x17)), vusub(vumul(x16, x10), vumul(x12, x14)));
                at<float>(p11 + 8) = vuadd(vuadd(vumul(x16, x13), vumul(x12, x17)), vusub(vumul(x14, x11), vumul(x10, x15)));
                at<float>(p11 + 12) = vusub(vumul(x13, x17), vuadd(vuadd(vumul(x10, x14), vumul(x11, x15)), vumul(x12, x16)));
                n22 = p2->i32_0008;
            }
            p12 = n21 + n22;
            n23 = n22;
L_10b4f00:;
            n24 = at<int32_t>(p12 + 48);
            p14 = (n24 << 6) + n23;
            n25 = at<int32_t>(p14 + 52);
            n26 = at<int32_t>(p14 + 48);
            if (n25 != -1)
                manager_sub_010B84B0(at<int32_t>(fr + 16), p10, p2, n25, n19, n20, x9, fr);
            n27 = at<int32_t>(fr + 16);
            if (n26 != -1)
                manager_sub_010B84B0(n27, p10, p2, n26, n19, n20, x9, fr);
            manager_sub_010ADBD0(at<int32_t>(fr + 16) + (n24 << 4), p10, n24, n19, n20, x9, fr);
            n28 = at<int32_t>(fr + 20);
        }
        else
        {
            n29 = at<int16_t>(p10 + 4);
            n30 = p2->i32_0004;
            n31 = at<uint16_t>(p10 + 4);
            if (n29 != 1)
                x18 = x2 - (float)((n29 - 1) * toint(fdiv(x2, (float)(n29 - 1))));
            else
                x18 = x2 - (float)toint(x1);
            if (x18 != 0.0f)
                n32 = at<int32_t>(fr + 16);
            else if (0.0f >= x2)
                n32 = at<int32_t>(fr + 16);
            else
            {
                n32 = at<int32_t>(fr + 16);
                x18 = (float)((int16_t)n31 - 1);
            }
            slot::GetMotionFloatFrameNoCaribration(n32, p10, n30, x18, fr, xd, nd, 0x10b4cdcu);
            n33 = at<int32_t>(p6 + 92);
            if (n33 == 0)
            {
                n34 = at<int32_t>(p10 + 4);
                n35 = n34;
                x19 = 0.0f;
            }
            else
            {
                n35 = at<int32_t>(p10 + 4);
                x19 = fdiv(1.0f, (float)n33);
            }
            n36 = n35 >> 20;
            if (n36 == 0)
                x20 = 1.0f;
            else
            {
                if (n36 < 0)
                {
                    x21 = (float)(int32_t)(n36 & 1 | (uint32_t)n36 >> 1);
                    x22 = x21 + x21;
                }
                else
                    x22 = (float)n36;
                x20 = x22 * 0.00024414062f;
            }
            x3 = fdiv(x19, x20);
            n37 = manager_sub_010AD708(fr, p10, x1, fr);
            if (n37 != 0)
                n28 = at<int32_t>(fr + 20);
            else
            {
                p15 = fr;
                at<float>(p15) = 0.0f;
                at<float>(p15 + 4) = 0.0f;
                at<float>(p15 + 8) = 0.0f;
                at<float>(p15 + 12) = 1.0f;
                n28 = at<int32_t>(fr + 20);
            }
        }
        at<int32_t>(fr + 20) = n28 + 1;
        p3 += 12;
    }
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
int32_t GetMotionBasePos(gptr<S1408> p1, int32_t n1, gptr<S1409> p2, gptr<S1409> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::iosUnitCurrentMatrix(xd, nd, 0x10b6d5cu);
    slot::iosTransCurrentMatrix(n1, xd, nd, 0x10b6d64u);
    const gptr<S9601> p4 = p2->p_0008;
    const int32_t n2 = p4->i32_0034;
    slot::iosPushCurrentMatrix(xd, nd, 0x10b6d70u);
    const int32_t n3 = p4->i32_0030;
    slot::iosTransCurrentMatrix((uint32_t)p4 + 16, xd, nd, 0x10b6d7cu);
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p3->f32_000c);
    const float x5 = vumul(fin(p3->f32_0004), x3);
    const float x6 = vumul(fin(p3->f32_0008), x1);
    const float x7 = vumul(fin(p3->f32_0000), x2);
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
    slot::iosMulCurrentMatrixR(fr, xd, nd, 0x10b6dfcu);
    slot::iosGetCurrentMatrix(fr, xd, nd, 0x10b6e0cu);
    q128 q1 = at<q128>(fr + 48);
    p1->q_0000 = q1;
    uint64_t w1{};
    if (n3 == -1)
        w1 = q1.hi;
    else
    {
        vu.hset(2, q1.hi);
        manager_sub_010B8958(n3, p1, p2, p3, fr);
        w1 = vu.hget(2);
    }
    vu.hset(2, w1);
    int32_t n4 = slot::iosPopCurrentMatrix(xd, nd, 0x10b6e38u);
    if (n2 == -1)
    {
        vu.hset(2, w1);
        return n4;
    }
    n4 = manager_sub_010B8958(n2, p1, p2, p3, fr);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return n4;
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
    uint32_t nd{};
    float xd{};
    slot::iosUnitMatrix(fr, xd, nd, 0x10b7820u);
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
    manager_sub_010ADBD0(n1 + (n3 << 4), n2, n3, n4, n5, x1, fr + 80);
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
    slot::iosTransCurrentMatrix(fr + 64, xd, nd, 0x10b88ccu);
    vu.set(60, x26);
    vu.set(61, x27);
    vu.set(62, x25);
    vu.set(63, 0.0f);
    slot::iosMulCurrentMatrixR(fr, xd, nd, 0x10b88d4u);
    slot::iosGetCurrentMatrix(n2 + (n1 << 6), xd, nd, 0x10b88dcu);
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
    slot::iosTransCurrentMatrix(p2 + 16, xd, nd, 0x10b89acu);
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
    slot::iosMulCurrentMatrixR(fr, xd, nd, 0x10b8a38u);
    slot::iosGetCurrentMatrix(fr, xd, nd, 0x10b8a48u);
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

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::manager_sub_0109FB08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109fb08u); float r1; e.si(2, nb::manager_sub_0109FB08(e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0109FB08_0x109fb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0109FB08(m, c, r); }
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
void lift_d1::manager_sub_010A21F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a21f8u); float r1; e.si(2, nb::manager_sub_010A21F8(e.i(4), r1)); e.sf(0, r1); }
void manager_sub_010A21F8_0x10a21f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A21F8(m, c, r); }
void lift_d1::manager_sub_010A4120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a4120u); e.si(2, nb::manager_sub_010A4120(e.i(4))); }
void manager_sub_010A4120_0x10a4120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010A4120(m, c, r); }
void a6ad::setVertexPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a43c8u); float r1; e.si(2, nb::setVertexPos(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void setVertexPos_0x10a43c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setVertexPos(m, c, r); }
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
void lift_d1::manager_sub_010AD418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ad418u); float r1; e.si(2, nb::manager_sub_010AD418(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010AD418_0x10ad418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010AD418(m, c, r); }
void lift_d1::manager_sub_010AD708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ad708u); e.si(2, nb::manager_sub_010AD708(e.i(4), e.i(5), e.f(12), e.i(29))); }
void manager_sub_010AD708_0x10ad708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010AD708(m, c, r); }
void lift_d1::manager_sub_010ADA10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ada10u); e.si(2, nb::manager_sub_010ADA10(e.i(4), e.i(5), e.f(12), e.i(29))); }
void manager_sub_010ADA10_0x10ada10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ADA10(m, c, r); }
void lift_d1::manager_sub_010ADBD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10adbd0u); e.sf(0, nb::manager_sub_010ADBD0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void manager_sub_010ADBD0_0x10adbd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ADBD0(m, c, r); }
void lift_d1::GetMotionColSphereInfoIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10adfc0u); e.si(2, nb::GetMotionColSphereInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetMotionColSphereInfoIntFrame_0x10adfc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionColSphereInfoIntFrame(m, c, r); }
void lift_d1::GetInitialInverseMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b20e8u); nb::GetInitialInverseMatrix(e.i(4), e.i(5), e.i(29)); }
void GetInitialInverseMatrix_0x10b20e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetInitialInverseMatrix(m, c, r); }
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
void lift_d1::GetMotionResourceOriginalFrames(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3af8u); e.si(2, nb::GetMotionResourceOriginalFrames(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GetMotionResourceOriginalFrames_0x10b3af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionResourceOriginalFrames(m, c, r); }
void lift_d1::GetMotionStretchRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3c40u); float r1; e.si(2, nb::GetMotionStretchRatio(e.i(4), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GetMotionStretchRatio_0x10b3c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionStretchRatio(m, c, r); }
void lift_d1::GetMotionOptionNodeIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b4218u); e.sf(0, nb::GetMotionOptionNodeIntFrame(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.i(29))); }
void GetMotionOptionNodeIntFrame_0x10b4218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeIntFrame(m, c, r); }
void lift_d1::manager_sub_010B4AE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b4ae8u); e.si(2, nb::manager_sub_010B4AE8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void manager_sub_010B4AE8_0x10b4ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B4AE8(m, c, r); }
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
void lift_d1::manager_sub_010B84B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b84b0u); nb::manager_sub_010B84B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void manager_sub_010B84B0_0x10b84b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B84B0(m, c, r); }
void lift_d1::manager_sub_010B8798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8798u); float r1; e.si(2, nb::manager_sub_010B8798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8798_0x10b8798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B8798(m, c, r); }
void a11ad::manager_sub_010B8958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8958u); e.si(2, nb::manager_sub_010B8958(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_010B8958_0x10b8958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::manager_sub_010B8958(m, c, r); }
#endif
