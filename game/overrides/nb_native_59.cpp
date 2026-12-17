// nb_native_59.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// nico_BeardNext (0x145e130)
void nico_BeardNext(gptr<S9407> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 512;
    const int32_t n1 = p1->p_0000;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x145e180u);
    const gptr<S10153> p3 = p1->p_0018;
    const uint32_t n2 = at<int32_t>(p2 + 4364);
    const uint32_t n3 = p3->i32_0000;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n4));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        at<int32_t>(fr + 368) = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        at<int32_t>(fr + 368) = 0;
    const int32_t n5 = g::i32_014673fc;
    const uint64_t w1 = g::u64_0146cb78;
    at<uint64_t>(fr + 16) = g::u64_0146cb70;
    at<uint64_t>(fr + 24) = w1;
    const uint32_t p5 = n2 + n5 * 96;
    const uint32_t p6 = at<int32_t>(fr + 368);
    const int32_t n6 = at<int32_t>(p5 + 80);
    at<int32_t>(fr + 372) = p5 - 96;
    const int32_t n7 = p5 + 96;
    const int32_t n8 = at<int32_t>(p6 + 4);
    const float x1 = fin(at<float>(p6 + 8));
    const float x2 = at<float>(p6 + 12);
    int32_t n9{};
    if (n6 == 0)
    {
        at<float>(p5 + 64) = 0.0f;
        at<float>(p5 + 68) = 0.0f;
        at<float>(p5 + 72) = 0.0f;
        at<float>(p5 + 76) = 1.0f;
        at<q128>(p5) = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
        at<float>(p5 + 48) = 0.0f;
        at<float>(p5 + 52) = 0.0f;
        at<float>(p5 + 56) = 0.0f;
        at<float>(p5 + 60) = 1.0f;
        at<int32_t>(p5 + 80) = 1;
        n9 = p1->i32_0014;
    }
    else
    {
        const uint32_t p7 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0008;
        const float x3 = at<float>(p7 + 52);
        const float x4 = at<float>(p7 + 56);
        const float x5 = at<float>(p7 + 60);
        const float x6 = at<float>(p5 + 4);
        const float x7 = at<float>(p5 + 8);
        at<float>(p5 + 64) = vusub(fin(at<float>(p7 + 48)), fin(at<float>(p5)));
        at<float>(p5 + 68) = vusub(fin(x3), fin(x6));
        at<float>(p5 + 72) = vusub(fin(x4), fin(x7));
        at<float>(p5 + 76) = x5;
        const float x8 = fin(g::f32_014657e4);
        const float x9 = at<float>(p5 + 68);
        const float x10 = at<float>(p5 + 72);
        const float x11 = at<float>(p5 + 76);
        at<float>(p5 + 64) = vumul(fin(at<float>(p5 + 64)), x8);
        at<float>(p5 + 68) = vumul(fin(x9), x8);
        at<float>(p5 + 72) = vumul(fin(x10), x8);
        at<float>(p5 + 76) = x11;
        at<float>(p5 + 76) = 1.0f;
        q128 q1 = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
        at<q128>(p5) = q1;
        const float x12 = at<float>(p5 + 4);
        const float x13 = at<float>(p5 + 8);
        const float x14 = at<float>(p5 + 12);
        const float x15 = at<float>(p5 + 100);
        const float x16 = at<float>(p5 + 104);
        const float x17 = at<float>(p5 + 108);
        at<float>(fr + 48) = vusub(fin(at<float>(p5)), fin(at<float>(p5 + 96)));
        at<float>(fr + 52) = vusub(fin(x12), fin(x15));
        at<float>(fr + 56) = vusub(fin(x13), fin(x16));
        at<float>(fr + 60) = vusub(fin(x14), fin(x17));
        const float x18 = fin(at<float>(fr + 48));
        const float x19 = fin(at<float>(fr + 52));
        const float x20 = fin(at<float>(fr + 56));
        const float x21 = at<float>(fr + 60);
        const float x22 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
        at<float>(fr + 48) = vumul(x18, x22);
        at<float>(fr + 52) = vumul(x19, x22);
        at<float>(fr + 56) = vumul(x20, x22);
        at<float>(fr + 60) = x21;
        const float x23 = at<float>(fr + 52);
        const float x24 = at<float>(fr + 56);
        const float x25 = at<float>(fr + 60);
        const float x26 = fin(asfloat((uint32_t)n8));
        at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x26);
        at<float>(fr + 52) = vumul(fin(x23), x26);
        at<float>(fr + 56) = vumul(fin(x24), x26);
        at<float>(fr + 60) = x25;
        const float x27 = at<float>(fr + 20);
        const float x28 = at<float>(fr + 24);
        const float x29 = at<float>(fr + 28);
        const float x30 = fin(asfloat((uint32_t)n8));
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 16)), x30);
        at<float>(fr + 68) = vumul(fin(x27), x30);
        at<float>(fr + 72) = vumul(fin(x28), x30);
        at<float>(fr + 76) = x29;
        const float x31 = at<float>(fr + 52);
        const float x32 = at<float>(fr + 56);
        const float x33 = at<float>(fr + 60);
        const float x34 = at<float>(fr + 68);
        const float x35 = at<float>(fr + 72);
        at<float>(fr + 80) = vuadd(fin(at<float>(fr + 48)), fin(at<float>(fr + 64)));
        at<float>(fr + 84) = vuadd(fin(x31), fin(x34));
        at<float>(fr + 88) = vuadd(fin(x32), fin(x35));
        at<float>(fr + 92) = x33;
        const float x36 = at<float>(p5 + 164);
        const float x37 = at<float>(p5 + 168);
        const float x38 = at<float>(p5 + 172);
        at<float>(fr + 96) = vumul(fin(at<float>(p5 + 160)), x1);
        at<float>(fr + 100) = vumul(fin(x36), x1);
        at<float>(fr + 104) = vumul(fin(x37), x1);
        at<float>(fr + 108) = x38;
        const float x39 = at<float>(fr + 84);
        const float x40 = at<float>(fr + 88);
        const float x41 = at<float>(fr + 92);
        const float x42 = at<float>(fr + 100);
        const float x43 = at<float>(fr + 104);
        at<float>(fr + 80) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)));
        at<float>(fr + 84) = vuadd(fin(x39), fin(x42));
        at<float>(fr + 88) = vuadd(fin(x40), fin(x43));
        at<float>(fr + 92) = x41;
        const float x44 = fin(g::f32_014657e0);
        const float x45 = at<float>(fr + 84);
        const float x46 = at<float>(fr + 88);
        const float x47 = at<float>(fr + 92);
        at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x44);
        at<float>(fr + 84) = vumul(fin(x45), x44);
        at<float>(fr + 88) = vumul(fin(x46), x44);
        at<float>(fr + 92) = x47;
        if (g::i32_01467400 != 0)
        {
            const float x48 = at<float>(fr + 84);
            const float x49 = at<float>(fr + 88);
            const float x50 = at<float>(fr + 92);
            const float x51 = g::f32_01201424;
            const float x52 = g::f32_01201428;
            at<float>(fr + 80) = vuadd(fin(at<float>(fr + 80)), fin(g::f32_01201420));
            at<float>(fr + 84) = vuadd(fin(x48), fin(x51));
            at<float>(fr + 88) = vuadd(fin(x49), fin(x52));
            at<float>(fr + 92) = x50;
        }
        const uint32_t p8 = fr + 80;
        const float x53 = at<float>(p8 + 4);
        const float x54 = at<float>(p8 + 8);
        const float x55 = at<float>(p8 + 12);
        const uint32_t p9 = n7;
        const float x56 = at<float>(p9 + 4);
        const float x57 = at<float>(p9 + 8);
        at<float>(fr + 32) = vuadd(fin(at<float>(p8)), fin(at<float>(p9)));
        at<float>(fr + 36) = vuadd(fin(x53), fin(x56));
        at<float>(fr + 40) = vuadd(fin(x54), fin(x57));
        at<float>(fr + 44) = x55;
        at<int32_t>(g::a_01467400) = 0;
        uint32_t p10 = at<int32_t>(fr + 368);
        const float x58 = at<float>(p10 + 16);
        uint64_t w2{};
        if (fin(x58) == 0.0f)
            w2 = q1.hi;
        else
        {
            at<int32_t>(fr + 376) = 0;
            const float x59 = at<float>(fr + 36);
            const float x60 = at<float>(fr + 40);
            const float x61 = at<float>(fr + 44);
            const uint32_t p11 = p5;
            const float x62 = at<float>(p11 + 4);
            const float x63 = at<float>(p11 + 8);
            const float x64 = at<float>(p11 + 12);
            at<float>(fr + 112) = vusub(fin(at<float>(fr + 32)), fin(at<float>(p11)));
            at<float>(fr + 116) = vusub(fin(x59), fin(x62));
            at<float>(fr + 120) = vusub(fin(x60), fin(x63));
            at<float>(fr + 124) = vusub(fin(x61), fin(x64));
            const float x65 = fin(at<float>(fr + 112));
            const float x66 = fin(at<float>(fr + 116));
            const float x67 = fin(at<float>(fr + 120));
            const float x68 = at<float>(fr + 124);
            const float x69 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x65, x65)), vumul(1.0f, vumul(x66, x66))), vumul(1.0f, vumul(x67, x67))));
            at<float>(fr + 112) = vumul(x65, x69);
            at<float>(fr + 116) = vumul(x66, x69);
            at<float>(fr + 120) = vumul(x67, x69);
            at<float>(fr + 124) = x68;
            const uint32_t p12 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0010->p_0008;
            const float x70 = fin(at<float>(p12 + 16));
            const float x71 = fin(at<float>(p12 + 20));
            const float x72 = fin(at<float>(p12 + 24));
            const float x73 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x70, x70)), vumul(1.0f, vumul(x71, x71))), vumul(1.0f, vumul(x72, x72))));
            const float x74 = at<float>(fr + 116);
            const float x75 = at<float>(fr + 120);
            const float x76 = at<float>(fr + 124);
            at<float>(fr + 32) = vumul(fin(at<float>(fr + 112)), x73);
            at<float>(fr + 36) = vumul(fin(x74), x73);
            at<float>(fr + 40) = vumul(fin(x75), x73);
            at<float>(fr + 44) = x76;
            vu.hset(2, q1.hi);
            const uint32_t p13 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145e44cu);
            const float x77 = at<float>(fr + 36);
            const float x78 = at<float>(fr + 40);
            const float x79 = at<float>(fr + 44);
            const float x80 = at<float>(p13 + 148);
            const float x81 = at<float>(p13 + 152);
            at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), fin(at<float>(p13 + 144)));
            at<float>(fr + 36) = vumul(fin(x77), fin(x80));
            at<float>(fr + 40) = vumul(fin(x78), fin(x81));
            at<float>(fr + 44) = x79;
            const float x82 = fin(at<float>(fr + 32));
            const float x83 = fin(at<float>(fr + 36));
            const float x84 = fin(at<float>(fr + 40));
            const float x85 = at<float>(fr + 36);
            const float x86 = at<float>(fr + 40);
            const float x87 = at<float>(fr + 44);
            const uint32_t p14 = p5;
            const float x88 = at<float>(p14 + 4);
            const float x89 = at<float>(p14 + 8);
            at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(p14)));
            at<float>(fr + 36) = vuadd(fin(x85), fin(x88));
            at<float>(fr + 40) = vuadd(fin(x86), fin(x89));
            at<float>(fr + 44) = x87;
            const float x90 = fin(at<float>(p5 + 16));
            const float x91 = fin(at<float>(p5 + 20));
            const float x92 = fin(at<float>(p5 + 24));
            const float x93 = fin(at<float>(p5 + 28));
            const float x94 = vuadd(1.0f, 1.0f);
            at<float>(fr + 192) = vumul(vuadd(vumul(x91, x90), vumul(x93, x92)), x94);
            at<float>(fr + 196) = vuadd(vumul(vusub(vusub(0.0f, vumul(x90, x90)), vumul(x92, x92)), x94), 1.0f);
            at<float>(fr + 200) = vumul(vusub(vuadd(0.0f, vumul(x92, x91)), vumul(x90, x93)), x94);
            at<float>(fr + 204) = vusub(1.0f, 1.0f);
            const float x95 = at<float>(fr + 196);
            const float x96 = at<float>(fr + 200);
            const float x97 = at<float>(fr + 204);
            at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), -1.0f);
            at<float>(fr + 196) = vumul(fin(x95), -1.0f);
            at<float>(fr + 200) = vumul(fin(x96), -1.0f);
            at<float>(fr + 204) = x97;
            const float x98 = at<float>(fr + 196);
            const float x99 = at<float>(fr + 200);
            const float x100 = at<float>(fr + 204);
            at<float>(fr + 160) = vumul(fin(at<float>(fr + 192)), 3.0f);
            at<float>(fr + 164) = vumul(fin(x98), 3.0f);
            at<float>(fr + 168) = vumul(fin(x99), 3.0f);
            at<float>(fr + 172) = x100;
            const float x101 = at<float>(fr + 164);
            const float x102 = at<float>(fr + 168);
            const float x103 = at<float>(fr + 172);
            const float x104 = at<float>(fr + 36);
            const float x105 = at<float>(fr + 40);
            at<float>(fr + 160) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 32)));
            at<float>(fr + 164) = vuadd(fin(x101), fin(x104));
            at<float>(fr + 168) = vuadd(fin(x102), fin(x105));
            at<float>(fr + 172) = x103;
            const float x106 = fin(-x58);
            const float x107 = at<float>(fr + 196);
            const float x108 = at<float>(fr + 200);
            const float x109 = at<float>(fr + 204);
            at<float>(fr + 176) = vumul(fin(at<float>(fr + 192)), x106);
            at<float>(fr + 180) = vumul(fin(x107), x106);
            at<float>(fr + 184) = vumul(fin(x108), x106);
            at<float>(fr + 188) = x109;
            const float x110 = at<float>(fr + 180);
            const float x111 = at<float>(fr + 184);
            const float x112 = at<float>(fr + 188);
            const float x113 = at<float>(fr + 36);
            const float x114 = at<float>(fr + 40);
            at<float>(fr + 176) = vuadd(fin(at<float>(fr + 176)), fin(at<float>(fr + 32)));
            at<float>(fr + 180) = vuadd(fin(x110), fin(x113));
            at<float>(fr + 184) = vuadd(fin(x111), fin(x114));
            at<float>(fr + 188) = x112;
            at<float>(fr + 188) = 1.0f;
            at<float>(fr + 172) = 1.0f;
            const int32_t n10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145e554u);
            tick(8);
            const int32_t n11 = GetLayoutParentObj(n10);
            int32_t n12{};
            if (n11 == 0)
            {
                n12 = at<int32_t>(fr + 376);
                w2 = q1.hi;
            }
            else
            {
                const int32_t n13 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145e56cu);
                tick(8);
                const int32_t n14 = GetLayoutParentObj(n13);
                const uint32_t p15 = slot::GetCharacterClass(n14, xd, nd, 0x145e57cu);
                const int32_t n15 = slot::ClipCollisionDirectCallBackOneObj(fr + 208, fr + 160, fr + 176, at<int32_t>(p15 + 1460), 0, 0, 0, 0, fr, xd, nd, 0x145e5a0u);
                w2 = vu.hget(2);
                at<int32_t>(fr + 376) = n15;
                n12 = at<int32_t>(fr + 376);
            }
            int32_t n16{};
            if (n12 == 0)
                n16 = at<int32_t>(fr + 368);
            else
            {
                vu.hset(2, w2);
                tick(8);
                gamecore_sub_0145EF58(fr + 32, fr + 208, fr + 192, p5, n7, x58, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x82, x82)), vumul(1.0f, vumul(x83, x83))), vumul(1.0f, vumul(x84, x84)))));
                w2 = vu.hget(2);
                n16 = at<int32_t>(fr + 368);
            }
            p10 = n16;
        }
        const float x115 = at<float>(p10 + 20);
        const float x116 = fin(x115);
        if (x116 != 0.0f)
        {
            vu.hset(2, w2);
            const int32_t n17 = slot::GetAnimationClass(n1, fr, xd, nd, 0x145e608u);
            const uint32_t p16 = at<int32_t>(n17);
            at<int32_t>(fr + 380) = 0;
            if (((uint32_t)at<int32_t>(p16 + 104) >> 8 & 1) == 0)
                at<int32_t>(fr + 380) = g::a_0145f0a8;
            const uint32_t p17 = fr + 32;
            const float x117 = at<float>(p17 + 4);
            const float x118 = at<float>(p17 + 8);
            const float x119 = at<float>(p17 + 12);
            const uint32_t p18 = p5;
            const float x120 = at<float>(p18 + 4);
            const float x121 = at<float>(p18 + 8);
            const float x122 = at<float>(p18 + 12);
            const uint32_t p19 = fr + 112;
            at<float>(p19) = vusub(fin(at<float>(p17)), fin(at<float>(p18)));
            at<float>(p19 + 4) = vusub(fin(x117), fin(x120));
            at<float>(p19 + 8) = vusub(fin(x118), fin(x121));
            at<float>(p19 + 12) = vusub(fin(x119), fin(x122));
            const uint32_t p20 = fr + 112;
            const float x123 = fin(at<float>(p20));
            const float x124 = fin(at<float>(p20 + 4));
            const float x125 = fin(at<float>(p20 + 8));
            const float x126 = at<float>(p20 + 12);
            const float x127 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x123, x123)), vumul(1.0f, vumul(x124, x124))), vumul(1.0f, vumul(x125, x125))));
            const uint32_t p21 = fr + 112;
            at<float>(p21) = vumul(x123, x127);
            at<float>(p21 + 4) = vumul(x124, x127);
            at<float>(p21 + 8) = vumul(x125, x127);
            at<float>(p21 + 12) = x126;
            const uint32_t p22 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0010->p_0008;
            const float x128 = fin(at<float>(p22 + 16));
            const float x129 = fin(at<float>(p22 + 20));
            const float x130 = fin(at<float>(p22 + 24));
            const float x131 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x128, x128)), vumul(1.0f, vumul(x129, x129))), vumul(1.0f, vumul(x130, x130))));
            const uint32_t p23 = fr + 112;
            const float x132 = at<float>(p23 + 4);
            const float x133 = at<float>(p23 + 8);
            const float x134 = at<float>(p23 + 12);
            const uint32_t p24 = fr + 32;
            at<float>(p24) = vumul(fin(at<float>(p23)), x131);
            at<float>(p24 + 4) = vumul(fin(x132), x131);
            at<float>(p24 + 8) = vumul(fin(x133), x131);
            at<float>(p24 + 12) = x134;
            const uint32_t p25 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145e6bcu);
            const uint32_t p26 = fr + 32;
            const float x135 = at<float>(p26 + 4);
            const float x136 = at<float>(p26 + 8);
            const float x137 = at<float>(p26 + 12);
            const float x138 = at<float>(p25 + 148);
            const float x139 = at<float>(p25 + 152);
            const uint32_t p27 = fr + 32;
            at<float>(p27) = vumul(fin(at<float>(p26)), fin(at<float>(p25 + 144)));
            at<float>(p27 + 4) = vumul(fin(x135), fin(x138));
            at<float>(p27 + 8) = vumul(fin(x136), fin(x139));
            at<float>(p27 + 12) = x137;
            const uint32_t p28 = fr + 32;
            const float x140 = fin(at<float>(p28));
            const float x141 = fin(at<float>(p28 + 4));
            const float x142 = fin(at<float>(p28 + 8));
            const uint32_t p29 = fr + 32;
            const float x143 = at<float>(p29 + 4);
            const float x144 = at<float>(p29 + 8);
            const float x145 = at<float>(p29 + 12);
            const uint32_t p30 = p5;
            const float x146 = at<float>(p30 + 4);
            const float x147 = at<float>(p30 + 8);
            const uint32_t p31 = fr + 32;
            at<float>(p31) = vuadd(fin(at<float>(p29)), fin(at<float>(p30)));
            at<float>(p31 + 4) = vuadd(fin(x143), fin(x146));
            at<float>(p31 + 8) = vuadd(fin(x144), fin(x147));
            at<float>(p31 + 12) = x145;
            const float x148 = fin(at<float>(p5 + 16));
            const float x149 = fin(at<float>(p5 + 20));
            const float x150 = fin(at<float>(p5 + 24));
            const float x151 = fin(at<float>(p5 + 28));
            const float x152 = vuadd(1.0f, 1.0f);
            at<float>(fr + 240) = vumul(vuadd(vumul(x149, x148), vumul(x151, x150)), x152);
            at<float>(fr + 244) = vuadd(vumul(vusub(vusub(0.0f, vumul(x148, x148)), vumul(x150, x150)), x152), 1.0f);
            at<float>(fr + 248) = vumul(vusub(vuadd(0.0f, vumul(x150, x149)), vumul(x148, x151)), x152);
            at<float>(fr + 252) = vusub(1.0f, 1.0f);
            const float x153 = at<float>(fr + 244);
            const float x154 = at<float>(fr + 248);
            const float x155 = at<float>(fr + 252);
            at<float>(fr + 208) = vumul(fin(at<float>(fr + 240)), 3.0f);
            at<float>(fr + 212) = vumul(fin(x153), 3.0f);
            at<float>(fr + 216) = vumul(fin(x154), 3.0f);
            at<float>(fr + 220) = x155;
            const float x156 = at<float>(fr + 212);
            const float x157 = at<float>(fr + 216);
            const float x158 = at<float>(fr + 220);
            const uint32_t p32 = fr + 32;
            const float x159 = at<float>(p32 + 4);
            const float x160 = at<float>(p32 + 8);
            at<float>(fr + 208) = vuadd(fin(at<float>(fr + 208)), fin(at<float>(p32)));
            at<float>(fr + 212) = vuadd(fin(x156), fin(x159));
            at<float>(fr + 216) = vuadd(fin(x157), fin(x160));
            at<float>(fr + 220) = x158;
            const float x161 = fin(-x115);
            const float x162 = at<float>(fr + 244);
            const float x163 = at<float>(fr + 248);
            const float x164 = at<float>(fr + 252);
            at<float>(fr + 224) = vumul(fin(at<float>(fr + 240)), x161);
            at<float>(fr + 228) = vumul(fin(x162), x161);
            at<float>(fr + 232) = vumul(fin(x163), x161);
            at<float>(fr + 236) = x164;
            const float x165 = at<float>(fr + 228);
            const float x166 = at<float>(fr + 232);
            const float x167 = at<float>(fr + 236);
            const uint32_t p33 = fr + 32;
            const float x168 = at<float>(p33 + 4);
            const float x169 = at<float>(p33 + 8);
            at<float>(fr + 224) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(p33)));
            at<float>(fr + 228) = vuadd(fin(x165), fin(x168));
            at<float>(fr + 232) = vuadd(fin(x166), fin(x169));
            at<float>(fr + 236) = x167;
            const int32_t n18 = at<int32_t>(fr + 380);
            at<float>(fr + 220) = 1.0f;
            at<float>(fr + 236) = 1.0f;
            at<int32_t>(fr) = 0;
            const int32_t n19 = slot::ClipCollisionDirectCallBack(fr + 288, fr + 208, fr + 224, g::a_01465888, 0, 0, 0, n18, fr, xd, nd, 0x145e7d8u);
            if (n19 != 0)
            {
                tick(8);
                gamecore_sub_0145EF58(fr + 32, fr + 288, fr + 240, p5, n7, x115, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x140, x140)), vumul(1.0f, vumul(x141, x141))), vumul(1.0f, vumul(x142, x142)))));
            }
            const uint32_t p34 = fr + 32;
            const float x170 = at<float>(p34 + 4);
            const float x171 = at<float>(p34 + 8);
            const float x172 = at<float>(p34 + 12);
            const uint32_t p35 = p5;
            const float x173 = at<float>(p35 + 4);
            const float x174 = at<float>(p35 + 8);
            const float x175 = at<float>(p35 + 12);
            const uint32_t p36 = fr + 112;
            at<float>(p36) = vusub(fin(at<float>(p34)), fin(at<float>(p35)));
            at<float>(p36 + 4) = vusub(fin(x170), fin(x173));
            at<float>(p36 + 8) = vusub(fin(x171), fin(x174));
            at<float>(p36 + 12) = vusub(fin(x172), fin(x175));
            const uint32_t p37 = fr + 112;
            const float x176 = fin(at<float>(p37));
            const float x177 = fin(at<float>(p37 + 4));
            const float x178 = fin(at<float>(p37 + 8));
            const float x179 = at<float>(p37 + 12);
            const float x180 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x176, x176)), vumul(1.0f, vumul(x177, x177))), vumul(1.0f, vumul(x178, x178))));
            const uint32_t p38 = fr + 112;
            at<float>(p38) = vumul(x176, x180);
            at<float>(p38 + 4) = vumul(x177, x180);
            at<float>(p38 + 8) = vumul(x178, x180);
            at<float>(p38 + 12) = x179;
            const uint32_t p39 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0010->p_0008;
            const float x181 = fin(at<float>(p39 + 16));
            const float x182 = fin(at<float>(p39 + 20));
            const float x183 = fin(at<float>(p39 + 24));
            const float x184 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x181, x181)), vumul(1.0f, vumul(x182, x182))), vumul(1.0f, vumul(x183, x183))));
            const uint32_t p40 = fr + 112;
            const float x185 = at<float>(p40 + 4);
            const float x186 = at<float>(p40 + 8);
            const float x187 = at<float>(p40 + 12);
            const uint32_t p41 = fr + 32;
            at<float>(p41) = vumul(fin(at<float>(p40)), x184);
            at<float>(p41 + 4) = vumul(fin(x185), x184);
            at<float>(p41 + 8) = vumul(fin(x186), x184);
            at<float>(p41 + 12) = x187;
            const uint32_t p42 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145e894u);
            const uint32_t p43 = fr + 32;
            const float x188 = at<float>(p43 + 4);
            const float x189 = at<float>(p43 + 8);
            const float x190 = at<float>(p43 + 12);
            const float x191 = at<float>(p42 + 148);
            const float x192 = at<float>(p42 + 152);
            const uint32_t p44 = fr + 32;
            at<float>(p44) = vumul(fin(at<float>(p43)), fin(at<float>(p42 + 144)));
            at<float>(p44 + 4) = vumul(fin(x188), fin(x191));
            at<float>(p44 + 8) = vumul(fin(x189), fin(x192));
            at<float>(p44 + 12) = x190;
            const uint32_t p45 = fr + 32;
            const float x193 = fin(at<float>(p45));
            const float x194 = fin(at<float>(p45 + 4));
            const float x195 = fin(at<float>(p45 + 8));
            const uint32_t p46 = fr + 32;
            const float x196 = at<float>(p46 + 4);
            const float x197 = at<float>(p46 + 8);
            const float x198 = at<float>(p46 + 12);
            const uint32_t p47 = p5;
            const float x199 = at<float>(p47 + 4);
            const float x200 = at<float>(p47 + 8);
            const uint32_t p48 = fr + 32;
            at<float>(p48) = vuadd(fin(at<float>(p46)), fin(at<float>(p47)));
            at<float>(p48 + 4) = vuadd(fin(x196), fin(x199));
            at<float>(p48 + 8) = vuadd(fin(x197), fin(x200));
            at<float>(p48 + 12) = x198;
            const uint32_t p49 = fr + 112;
            const float x201 = at<float>(p49 + 4);
            const float x202 = at<float>(p49 + 8);
            const float x203 = at<float>(p49 + 12);
            const uint32_t p50 = fr + 224;
            at<float>(p50) = vumul(fin(at<float>(p49)), x116);
            at<float>(p50 + 4) = vumul(fin(x201), x116);
            at<float>(p50 + 8) = vumul(fin(x202), x116);
            at<float>(p50 + 12) = x203;
            const uint32_t p51 = fr + 224;
            const float x204 = at<float>(p51 + 4);
            const float x205 = at<float>(p51 + 8);
            const float x206 = at<float>(p51 + 12);
            const uint32_t p52 = fr + 32;
            const float x207 = at<float>(p52 + 4);
            const float x208 = at<float>(p52 + 8);
            const uint32_t p53 = fr + 224;
            at<float>(p53) = vuadd(fin(at<float>(p51)), fin(at<float>(p52)));
            at<float>(p53 + 4) = vuadd(fin(x204), fin(x207));
            at<float>(p53 + 8) = vuadd(fin(x205), fin(x208));
            at<float>(p53 + 12) = x206;
            const int32_t n20 = at<int32_t>(fr + 380);
            at<float>(fr + 236) = 1.0f;
            at<int32_t>(fr) = 0;
            const int32_t n21 = slot::ClipCollisionDirectCallBack(fr + 288, p5, fr + 224, g::a_01465888, 0, 0, 0, n20, fr, xd, nd, 0x145e934u);
            w2 = vu.hget(2);
            if (n21 != 0)
            {
                tick(8);
                gamecore_sub_0145EF58(fr + 32, fr + 288, fr + 240, p5, n7, x115, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x193, x193)), vumul(1.0f, vumul(x194, x194))), vumul(1.0f, vumul(x195, x195)))));
                w2 = vu.hget(2);
            }
        }
        const uint32_t p54 = fr + 32;
        const float x209 = at<float>(p54 + 4);
        const float x210 = at<float>(p54 + 8);
        const float x211 = at<float>(p54 + 12);
        const uint32_t p55 = p5;
        const float x212 = at<float>(p55 + 4);
        const float x213 = at<float>(p55 + 8);
        const float x214 = at<float>(p55 + 12);
        const uint32_t p56 = fr + 112;
        at<float>(p56) = vusub(fin(at<float>(p54)), fin(at<float>(p55)));
        at<float>(p56 + 4) = vusub(fin(x209), fin(x212));
        at<float>(p56 + 8) = vusub(fin(x210), fin(x213));
        at<float>(p56 + 12) = vusub(fin(x211), fin(x214));
        const uint32_t p57 = fr + 112;
        const float x215 = fin(at<float>(p57));
        const float x216 = fin(at<float>(p57 + 4));
        const float x217 = fin(at<float>(p57 + 8));
        const float x218 = at<float>(p57 + 12);
        const float x219 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x215, x215)), vumul(1.0f, vumul(x216, x216))), vumul(1.0f, vumul(x217, x217))));
        const uint32_t p58 = fr + 112;
        at<float>(p58) = vumul(x215, x219);
        at<float>(p58 + 4) = vumul(x216, x219);
        at<float>(p58 + 8) = vumul(x217, x219);
        at<float>(p58 + 12) = x218;
        const uint32_t p59 = fr + 112;
        const float x220 = at<float>(p59 + 4);
        const float x221 = at<float>(p59 + 8);
        const float x222 = at<float>(p59 + 12);
        const uint32_t p60 = fr + 112;
        at<float>(p60) = vumul(fin(at<float>(p59)), -1.0f);
        at<float>(p60 + 4) = vumul(fin(x220), -1.0f);
        at<float>(p60 + 8) = vumul(fin(x221), -1.0f);
        at<float>(p60 + 12) = x222;
        const uint32_t p61 = at<int32_t>(fr + 372);
        at<float>(fr + 124) = 1.0f;
        const float x223 = fin(at<float>(p61 + 16));
        const float x224 = fin(at<float>(p61 + 20));
        const float x225 = fin(at<float>(p61 + 24));
        const float x226 = fin(at<float>(p61 + 28));
        const float x227 = vumul(x223, x226);
        const float x228 = vuadd(1.0f, 1.0f);
        at<float>(fr + 128) = vumul(vuadd(vumul(x224, x223), vumul(x226, x225)), x228);
        at<float>(fr + 132) = vuadd(vumul(vusub(vusub(0.0f, vumul(x223, x223)), vumul(x225, x225)), x228), 1.0f);
        at<float>(fr + 136) = vumul(vusub(vuadd(0.0f, vumul(x225, x224)), x227), x228);
        at<float>(fr + 140) = vusub(1.0f, 1.0f);
        vu.hset(2, w2);
        vu.set(31, x227);
        slot::GetQuaternionByAxisDirZY(fr + 144, fr + 112, fr + 128, fr, xd, nd, 0x145ea14u);
        slot::DivQuaternion((uint32_t)p1->p_0004 + (p1->i32_0014 << 4), fr + 144, p61 + 16, fr, xd, nd, 0x145ea30u);
        const uint32_t p62 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
        const float x229 = fin(at<float>(p62));
        const float x230 = fin(at<float>(p62 + 4));
        const float x231 = fin(at<float>(p62 + 8));
        const float x232 = fin(at<float>(p62 + 12));
        const float x233 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x229, x229), vumul(x230, x230)), vumul(x231, x231)), vumul(x232, x232)));
        at<float>(p62) = vumul(x229, x233);
        at<float>(p62 + 4) = vumul(x230, x233);
        at<float>(p62 + 8) = vumul(x231, x233);
        at<float>(p62 + 12) = vumul(x232, x233);
        float x234{};
        slot::iosGetACosfExact(at<float>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004 + 12), fr, x234, nd, 0x145ea90u);
        const float x235 = fin(x234);
        tick(8);
        const float x236 = adjustAnglePI(x235 + x235);
        const int32_t n22 = (uint32_t)p1->p_0004 + (p1->i32_0014 << 4);
        tick(8);
        SetQuaternionByAxisRotateV(n22, (int16_t)toint(fdiv(fin(x236) * 32768.0f, 3.1415925f)), n22, fr, xd);
        const uint32_t p63 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
        const float x237 = fin(at<float>(p63));
        const float x238 = fin(at<float>(p63 + 4));
        const float x239 = fin(at<float>(p63 + 8));
        const float x240 = fin(at<float>(p63 + 12));
        const float x241 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x237, x237), vumul(x238, x238)), vumul(x239, x239)), vumul(x240, x240)));
        at<float>(p63) = vumul(x237, x241);
        at<float>(p63 + 4) = vumul(x238, x241);
        at<float>(p63 + 8) = vumul(x239, x241);
        at<float>(p63 + 12) = vumul(x240, x241);
        slot::DivQuaternion(fr + 256, (uint32_t)p1->p_0004 + (p1->i32_0014 << 4), p5 + 32, fr, xd, nd, 0x145eb28u);
        const float x242 = fin(at<float>(fr + 256));
        const float x243 = fin(at<float>(fr + 260));
        const float x244 = fin(at<float>(fr + 264));
        const float x245 = fin(at<float>(fr + 268));
        const float x246 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x242, x242), vumul(x243, x243)), vumul(x244, x244)), vumul(x245, x245)));
        at<float>(fr + 256) = vumul(x242, x246);
        at<float>(fr + 260) = vumul(x243, x246);
        at<float>(fr + 264) = vumul(x244, x246);
        at<float>(fr + 268) = vumul(x245, x246);
        float x247{};
        slot::iosGetACosfExact(at<float>(fr + 268), fr, x247, nd, 0x145eb54u);
        const float x248 = fin(x247);
        tick(8);
        const float x249 = adjustAnglePI(x248 + x248);
        tick(8);
        SetQuaternionByAxisRotateV(fr + 256, (int16_t)toint(fdiv(fin(x249) * 32768.0f, 3.1415925f)), fr + 256, fr, xd);
        const uint32_t p64 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
        const float x250 = fin(at<float>(p64));
        const float x251 = fin(at<float>(p64 + 4));
        const float x252 = fin(at<float>(p64 + 8));
        const float x253 = fin(at<float>(p64 + 12));
        const float x254 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x250, x250), vumul(x251, x251)), vumul(x252, x252)), vumul(x253, x253)));
        at<float>(p64) = vumul(x250, x254);
        at<float>(p64 + 4) = vumul(x251, x254);
        at<float>(p64 + 8) = vumul(x252, x254);
        at<float>(p64 + 12) = vumul(x253, x254);
        const float x255 = fin(x2) * 0.017453292f;
        tick(8);
        GetLimitationQuaternion(fr + 256, fr + 256, (x255 + x255) * fin(g::f32_014657e0), fr, xd);
        const uint32_t p65 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
        const float x256 = fin(at<float>(p5 + 32));
        const float x257 = fin(at<float>(p5 + 36));
        const float x258 = fin(at<float>(p5 + 40));
        const float x259 = fin(at<float>(p5 + 44));
        const float x260 = fin(at<float>(fr + 256));
        const float x261 = fin(at<float>(fr + 260));
        const float x262 = fin(at<float>(fr + 264));
        const float x263 = fin(at<float>(fr + 268));
        at<float>(p65) = vuadd(vuadd(vumul(x260, x259), vumul(x256, x263)), vusub(vumul(x261, x258), vumul(x257, x262)));
        at<float>(p65 + 4) = vuadd(vuadd(vumul(x261, x259), vumul(x257, x263)), vusub(vumul(x262, x256), vumul(x258, x260)));
        at<float>(p65 + 8) = vuadd(vuadd(vumul(x262, x259), vumul(x258, x263)), vusub(vumul(x260, x257), vumul(x256, x261)));
        at<float>(p65 + 12) = vusub(vumul(x259, x263), vuadd(vuadd(vumul(x256, x260), vumul(x257, x261)), vumul(x258, x262)));
        const uint32_t p66 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
        const float x264 = fin(at<float>(p66));
        const float x265 = fin(at<float>(p66 + 4));
        const float x266 = fin(at<float>(p66 + 8));
        const float x267 = fin(at<float>(p66 + 12));
        const float x268 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x264, x264), vumul(x265, x265)), vumul(x266, x266)), vumul(x267, x267)));
        at<float>(p66) = vumul(x264, x268);
        at<float>(p66 + 4) = vumul(x265, x268);
        at<float>(p66 + 8) = vumul(x266, x268);
        at<float>(p66 + 12) = vumul(x267, x268);
        const float x269 = fin(at<float>(at<int32_t>(fr + 368))) * 0.017453292f;
        const int32_t n23 = (uint32_t)p1->p_0004 + (p1->i32_0014 << 4);
        tick(8);
        const int32_t n24 = GetLimitationQuaternion(n23, n23, x269 + x269, fr, xd);
        if (n24 != 0)
        {
            at<float>(p5 + 48) = 0.0f;
            at<float>(p5 + 52) = 0.0f;
            at<float>(p5 + 56) = 0.0f;
            at<float>(p5 + 60) = 1.0f;
        }
        const uint32_t p67 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
        const float x270 = fin(at<float>(p67));
        const float x271 = fin(at<float>(p67 + 4));
        const float x272 = fin(at<float>(p67 + 8));
        const float x273 = fin(at<float>(p67 + 12));
        const float x274 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x270, x270), vumul(x271, x271)), vumul(x272, x272)), vumul(x273, x273)));
        at<float>(p67) = vumul(x270, x274);
        at<float>(p67 + 4) = vumul(x271, x274);
        at<float>(p67 + 8) = vumul(x272, x274);
        at<float>(p67 + 12) = vumul(x273, x274);
        slot::GetMotionMatrix(p1->p_0008, p1->p_000c, p1->p_0010, p1->p_0004, p1->p_00b4, p1->i32_00b8, fr, xd, nd, 0x145ece8u);
        n9 = p1->i32_0014;
    }
    at<q128>(p5 + 16) = at<q128>((n9 << 4) + (uint32_t)p1->p_000c);
    q128 q2 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
    at<q128>(p5 + 32) = q2;
    g::i32_014673fc = g::i32_014673fc + 1;
    vu.hset(2, q2.hi);
}

// nico_BeardLast (0x145eda8)
uint64_t nico_BeardLast(gptr<S9407> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->p_0000;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x145edd4u);
    const uint32_t n2 = at<int32_t>(p2 + 4364);
    tick(8);
    nico_BeardNext(p1, fr);
    const uint32_t p3 = n2 + g::i32_014673fc * 96;
    slot::GetMotionNodeQuaternionPos(fr + 16, fr + 32, n1, p1->i32_0014, 1, fr, xd, nd, 0x145ee18u);
    const float x1 = fin(at<float>(fr + 16));
    const float x2 = fin(at<float>(fr + 20));
    const float x3 = fin(at<float>(fr + 24));
    const float x4 = fin(at<float>(fr + 28));
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 4) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const uint32_t p4 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0010->p_0008;
    const float x6 = fin(at<float>(p4 + 16));
    const float x7 = fin(at<float>(p4 + 20));
    const float x8 = fin(at<float>(p4 + 24));
    const float x9 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
    const float x10 = at<float>(fr + 4);
    const float x11 = at<float>(fr + 8);
    const float x12 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x9);
    at<float>(fr + 4) = vumul(fin(x10), x9);
    at<float>(fr + 8) = vumul(fin(x11), x9);
    at<float>(fr + 12) = x12;
    float x13{};
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, x13, nd, 0x145eeacu);
    const float x14 = at<float>(fr + 4);
    const float x15 = at<float>(fr + 8);
    const float x16 = at<float>(fr + 12);
    const float x17 = at<float>(p5 + 148);
    const float x18 = at<float>(p5 + 152);
    at<float>(fr) = vumul(fin(at<float>(fr)), fin(at<float>(p5 + 144)));
    at<float>(fr + 4) = vumul(fin(x14), fin(x17));
    at<float>(fr + 8) = vumul(fin(x15), fin(x18));
    at<float>(fr + 12) = x16;
    const float x19 = at<float>(fr + 4);
    const float x20 = at<float>(fr + 8);
    const float x21 = at<float>(fr + 12);
    const float x22 = at<float>(fr + 36);
    const float x23 = at<float>(fr + 40);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 32)));
    at<float>(fr + 4) = vuadd(fin(x19), fin(x22));
    at<float>(fr + 8) = vuadd(fin(x20), fin(x23));
    at<float>(fr + 12) = x21;
    if (at<int32_t>(p3 + 80) == 0)
    {
        at<float>(p3 + 64) = 0.0f;
        at<float>(p3 + 68) = 0.0f;
        at<float>(p3 + 72) = 0.0f;
        at<float>(p3 + 76) = 1.0f;
        at<int32_t>(p3 + 80) = 1;
    }
    else
    {
        const float x24 = at<float>(fr + 4);
        const float x25 = at<float>(fr + 8);
        const float x26 = at<float>(fr + 12);
        const float x27 = at<float>(p3 + 4);
        const float x28 = at<float>(p3 + 8);
        at<float>(p3 + 64) = vusub(fin(at<float>(fr)), fin(at<float>(p3)));
        at<float>(p3 + 68) = vusub(fin(x24), fin(x27));
        at<float>(p3 + 72) = vusub(fin(x25), fin(x28));
        at<float>(p3 + 76) = x26;
        x13 = g::f32_014657e4;
        const float x29 = fin(x13);
        const float x30 = at<float>(p3 + 68);
        const float x31 = at<float>(p3 + 72);
        const float x32 = at<float>(p3 + 76);
        at<float>(p3 + 64) = vumul(fin(at<float>(p3 + 64)), x29);
        at<float>(p3 + 68) = vumul(fin(x30), x29);
        at<float>(p3 + 72) = vumul(fin(x31), x29);
        at<float>(p3 + 76) = x32;
        at<float>(p3 + 76) = 1.0f;
    }
    q128 q1 = at<q128>(fr);
    at<q128>(p3) = q1;
    vu.hset(2, q1.hi);
    r_f0 = x13;
    return q1.lo;
}

// gamecore_sub_0145EF58 (0x145ef58)
void gamecore_sub_0145EF58(gptr<S9408> p1, uint32_t p2, int32_t n1, int32_t n2, gptr<S9409> p3, float x1, float x2)
{
    const slot::Vu vu = slot::vufile();
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    g::i32_01467400 = 1;
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    const float x7 = p1->f32_000c;
    const float x8 = p3->f32_0004;
    const float x9 = p3->f32_0008;
    g::f32_01201420 = vusub(fin(p1->f32_0000), fin(p3->f32_0000));
    g::f32_01201424 = vusub(fin(x5), fin(x8));
    g::f32_01201428 = vusub(fin(x6), fin(x9));
    g::f32_0120142c = x7;
    const float x10 = fin(g::f32_01201420);
    const float x11 = fin(g::f32_01201424);
    const float x12 = fin(g::f32_01201428);
    const float x13 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
    const float x14 = at<float>(n1 + 12);
    const float x15 = vuadd(0.0f, 1.0f);
    const float x16 = vumul(vumul(x11, x13), fin(at<float>(n1 + 4)));
    const float x17 = vumul(vumul(x12, x13), fin(at<float>(n1 + 8)));
    const float x18 = fin(g::f32_01201420);
    const float x19 = fin(g::f32_01201424);
    const float x20 = fin(g::f32_01201428);
    const float x21 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)))) * fin(-fabs_(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(vumul(x10, x13), fin(at<float>(n1)))), vumul(x15, x16)), vumul(x15, x17))) | 0))));
    const float x22 = at<float>(n1 + 4);
    const float x23 = at<float>(n1 + 8);
    const float x24 = at<float>(n1 + 12);
    g::f32_01201420 = vumul(fin(at<float>(n1)), x21);
    g::f32_01201424 = vumul(fin(x22), x21);
    g::f32_01201428 = vumul(fin(x23), x21);
    g::f32_0120142c = x24;
    g::f32_0120142c = 1.0f;
    const float x25 = at<float>(n1 + 4);
    const float x26 = at<float>(n1 + 8);
    const float x27 = at<float>(p2 + 68);
    const float x28 = at<float>(p2 + 72);
    const float x29 = at<float>(p2 + 76);
    at<float>(p2 + 64) = vuadd(fin(at<float>(p2 + 64)), vumul(fin(at<float>(n1)), x4));
    at<float>(p2 + 68) = vuadd(fin(x27), vumul(fin(x25), x4));
    at<float>(p2 + 72) = vuadd(fin(x28), vumul(fin(x26), x4));
    at<float>(p2 + 76) = x29;
    const float x30 = at<float>(p2 + 68);
    const float x31 = at<float>(p2 + 72);
    const float x32 = at<float>(p2 + 76);
    const float x33 = at<float>(n2 + 4);
    const float x34 = at<float>(n2 + 8);
    p1->f32_0000 = vusub(fin(at<float>(p2 + 64)), fin(at<float>(n2)));
    p1->f32_0004 = vusub(fin(x30), fin(x33));
    p1->f32_0008 = vusub(fin(x31), fin(x34));
    p1->f32_000c = x32;
    const float x35 = fin(p1->f32_0000);
    const float x36 = fin(p1->f32_0004);
    const float x37 = fin(p1->f32_0008);
    const float x38 = p1->f32_000c;
    const float x39 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37))));
    p1->f32_0000 = vumul(x35, x39);
    p1->f32_0004 = vumul(x36, x39);
    p1->f32_0008 = vumul(x37, x39);
    p1->f32_000c = x38;
    const float x40 = p1->f32_0004;
    const float x41 = p1->f32_0008;
    const float x42 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x3);
    p1->f32_0004 = vumul(fin(x40), x3);
    p1->f32_0008 = vumul(fin(x41), x3);
    p1->f32_000c = x42;
    const float x43 = p1->f32_0004;
    const float x44 = p1->f32_0008;
    const float x45 = p1->f32_000c;
    const float x46 = at<float>(n2 + 4);
    const float x47 = at<float>(n2 + 8);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(n2)));
    p1->f32_0004 = vuadd(fin(x43), fin(x46));
    p1->f32_0008 = vuadd(fin(x44), fin(x47));
    p1->f32_000c = x45;
    p1->f32_000c = 1.0f;
    vu.hset(2, (uint64_t)(uint32_t)asint(x17) | sx64(asint(x14)) << 32);
}

// gamecore_sub_0145F0A8 (0x145f0a8)
int32_t gamecore_sub_0145F0A8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145f0b8u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x64000000ull));
}

// initBeardIKWork (0x145f0e8)
int32_t initBeardIKWork(int32_t n1)
{
    int32_t n2 = 9;
    int32_t n3 = n1 + 944;
    for (;;)
    {
        at<int32_t>(n3) = 0;
        if (n2 - 1 < 0)
            return n2 - 1;
        n2 -= 1;
        n3 -= 96;
    }
}

// nico_Meet2Main (0x145f120)
int32_t nico_Meet2Main(gptr<S9411> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 400;
    const gptr<S10154> p2 = p1->p_0018;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const int32_t n3 = p1->p_0000;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p5 = slot::GetCharacterClass(n3, xd, nd, 0x145f1c4u);
    const uint32_t p6 = at<int32_t>(p5 + 4376);
    const int32_t n4 = slot::GetAnimationClass(n3, fr, xd, nd, 0x145f1d0u);
    at<int32_t>(fr + 288) = n4;
    const int32_t n5 = p1->i32_0014;
    const gptr<S1409> p7 = p1->p_0010;
    const uint32_t p8 = at<int32_t>(p6) + (n5 << 5);
    const float x2 = fin(at<float>(p8 + 24));
    at<int32_t>(fr + 296) = n5 << 6;
    bool b1 = 0.0f < x2;
    at<int32_t>(fr + 292) = at<int32_t>(at<int32_t>(fr + 296) + (uint32_t)p7->p_0008 + 56);
    if (b1)
    {
        const float x3 = fin(at<float>(p4 + 4));
        if (0.0f >= x3)
            at<float>(p8 + 24) = 0.0f;
        else
            at<float>(p8 + 24) = x2 - fdiv(fin(g::f32_014657e0), x3);
        float x4 = at<float>(p8 + 24);
        if (0.0f > fin(x4))
            x4 = 0.0f;
        at<float>(p8 + 24) = x4;
        b1 = 0.0f < fin(x4);
    }
    const int32_t n6 = n5 << 4;
    int32_t n7{};
    float x5{};
    if (!b1)
    {
        n7 = at<int32_t>(fr + 292);
        x5 = 0.0f;
    }
    else
    {
        slot::GetEulerYXZFromQuaternion(fr + 32, (uint32_t)p1->p_0004 + n6, fr, xd, nd, 0x145f27cu);
        const float x6 = fin(at<float>(p8 + 24));
        slot::GetQuaternionByEulerYXZ((uint32_t)p1->p_0004 + n6, fin(at<float>(p8)) * x6 + fin(at<float>(fr + 32)) * (1.0f - x6), at<float>(fr + 36), at<float>(fr + 40), fr, x5, nd, 0x145f2b4u);
        n7 = at<int32_t>(fr + 292);
    }
    tick(8);
    const float x7 = GetMotionMatrixOfTargetFromParent(p1->p_0008, p1->p_000c, p1->p_0010, p1->p_0004, p1->p_00b4, p1->p_00b8, n7, x5, fr);
    tick(8);
    GetMotionMatrixOfTargetFromParent(p1->p_0008, p1->p_000c, p1->p_0010, p1->p_0004, p1->p_00b4, p1->p_00b8, p1->i32_0014, x7, fr);
    if (at<int32_t>(p8 + 16) != 0)
    {
        slot::GetMotionNodeQuaternionPos(fr + 80, fr + 32, n3, n5, 0, fr, xd, nd, 0x145f334u);
        const float x8 = fin(at<float>(fr + 80));
        const float x9 = fin(at<float>(fr + 84));
        const float x10 = fin(at<float>(fr + 88));
        const float x11 = fin(at<float>(fr + 92));
        const float x12 = vuadd(1.0f, 1.0f);
        at<float>(fr + 96) = vumul(vusub(vumul(x10, x8), vumul(x11, x9)), x12);
        at<float>(fr + 100) = vumul(vuadd(vumul(x10, x9), vumul(x8, x11)), x12);
        at<float>(fr + 104) = vuadd(vumul(vusub(vusub(0.0f, vumul(x8, x8)), vumul(x9, x9)), x12), 1.0f);
        at<float>(fr + 108) = vusub(1.0f, 1.0f);
        const float x13 = fin(at<float>(fr + 80));
        const float x14 = fin(at<float>(fr + 84));
        const float x15 = fin(at<float>(fr + 88));
        const float x16 = fin(at<float>(fr + 92));
        const float x17 = vuadd(1.0f, 1.0f);
        at<float>(fr + 16) = vumul(vuadd(vumul(x14, x13), vumul(x16, x15)), x17);
        at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x13, x13)), vumul(x15, x15)), x17), 1.0f);
        at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x15, x14)), vumul(x13, x16)), x17);
        at<float>(fr + 28) = vusub(1.0f, 1.0f);
        const uint32_t n8 = p1->p_0010->p_0008;
        const uint32_t p9 = at<int32_t>(fr + 296) + n8;
        const int32_t n9 = at<int32_t>(p9 + 48);
        if (n9 < 0)
        {
            const float x18 = fin(at<float>(p9 + 16));
            const float x19 = fin(at<float>(p9 + 20));
            const float x20 = fin(at<float>(p9 + 24));
            const float x21 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
            const float x22 = at<float>(fr + 100);
            const float x23 = at<float>(fr + 104);
            const float x24 = at<float>(fr + 108);
            at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), x21);
            at<float>(fr + 100) = vumul(fin(x22), x21);
            at<float>(fr + 104) = vumul(fin(x23), x21);
            at<float>(fr + 108) = x24;
        }
        else
        {
            const uint32_t p10 = (n9 << 6) + n8;
            const float x25 = fin(at<float>(p10 + 16));
            const float x26 = fin(at<float>(p10 + 20));
            const float x27 = fin(at<float>(p10 + 24));
            const float x28 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27))));
            const float x29 = at<float>(fr + 100);
            const float x30 = at<float>(fr + 104);
            const float x31 = at<float>(fr + 108);
            at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), x28);
            at<float>(fr + 100) = vumul(fin(x29), x28);
            at<float>(fr + 104) = vumul(fin(x30), x28);
            at<float>(fr + 108) = x31;
        }
        const uint32_t p11 = slot::GetLayoutClass(n3, fr, xd, nd, 0x145f45cu);
        const uint32_t p12 = fr + 96;
        const float x32 = at<float>(p12 + 4);
        const float x33 = at<float>(p12 + 8);
        const float x34 = at<float>(p12 + 12);
        const float x35 = at<float>(p11 + 148);
        const float x36 = at<float>(p11 + 152);
        const uint32_t p13 = fr + 96;
        at<float>(p13) = vumul(fin(at<float>(p12)), fin(at<float>(p11 + 144)));
        at<float>(p13 + 4) = vumul(fin(x32), fin(x35));
        at<float>(p13 + 8) = vumul(fin(x33), fin(x36));
        at<float>(p13 + 12) = x34;
        const uint32_t p14 = fr + 96;
        const float x37 = fin(at<float>(p14));
        const float x38 = fin(at<float>(p14 + 4));
        const float x39 = fin(at<float>(p14 + 8));
        const float x40 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x37, x37)), vumul(1.0f, vumul(x38, x38))), vumul(1.0f, vumul(x39, x39))));
        const uint32_t p15 = fr + 96;
        const float x41 = at<float>(p15 + 4);
        const float x42 = at<float>(p15 + 8);
        const float x43 = at<float>(p15 + 12);
        const uint32_t p16 = fr + 32;
        const float x44 = at<float>(p16 + 4);
        const float x45 = at<float>(p16 + 8);
        at<float>(fr + 64) = vuadd(fin(at<float>(p15)), fin(at<float>(p16)));
        at<float>(fr + 68) = vuadd(fin(x41), fin(x44));
        at<float>(fr + 72) = vuadd(fin(x42), fin(x45));
        at<float>(fr + 76) = x43;
        const int32_t n10 = at<int32_t>(fr + 292);
        at<float>(fr + 76) = 1.0f;
        slot::GetMotionNodeQuaternionPosToolCoord(fr + 48, fr + 96, n3, n10, 0, fr, xd, nd, 0x145f4d4u);
        w1 = vu.hget(8);
        w2 = vu.hget(9);
        w3 = vu.hget(10);
        w4 = vu.hget(11);
        w5 = vu.hget(12);
        w6 = vu.hget(13);
        w7 = vu.hget(14);
        w8 = vu.hget(15);
        const uint32_t n11 = at<int32_t>(at<int32_t>(at<int32_t>(fr + 288)) + 104);
        int32_t n12 = n11 >> 3 & 1;
        if (at<int32_t>(p4 + 16) != 0)
            n12 = (n11 >> 1 & 1) != 0 ? 0 : n12;
        int32_t n13{};
        if (n12 == 0)
            n13 = 0;
        else
        {
            const float x46 = fin(at<float>(p4));
            const uint32_t p17 = fr + 16;
            const float x47 = at<float>(p17 + 4);
            const float x48 = at<float>(p17 + 8);
            const float x49 = at<float>(p17 + 12);
            at<float>(fr + 112) = vumul(fin(at<float>(p17)), x46);
            at<float>(fr + 116) = vumul(fin(x47), x46);
            at<float>(fr + 120) = vumul(fin(x48), x46);
            at<float>(fr + 124) = x49;
            const float x50 = at<float>(fr + 116);
            const float x51 = at<float>(fr + 120);
            const float x52 = at<float>(fr + 124);
            const uint32_t p18 = fr + 64;
            const float x53 = at<float>(p18 + 4);
            const float x54 = at<float>(p18 + 8);
            at<float>(fr + 112) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(p18)));
            at<float>(fr + 116) = vuadd(fin(x50), fin(x53));
            at<float>(fr + 120) = vuadd(fin(x51), fin(x54));
            at<float>(fr + 124) = x52;
            const float x55 = fin(-at<float>(p4 + 8));
            const uint32_t p19 = fr + 16;
            const float x56 = at<float>(p19 + 4);
            const float x57 = at<float>(p19 + 8);
            const float x58 = at<float>(p19 + 12);
            at<float>(fr + 128) = vumul(fin(at<float>(p19)), x55);
            at<float>(fr + 132) = vumul(fin(x56), x55);
            at<float>(fr + 136) = vumul(fin(x57), x55);
            at<float>(fr + 140) = x58;
            const float x59 = at<float>(fr + 132);
            const float x60 = at<float>(fr + 136);
            const float x61 = at<float>(fr + 140);
            const uint32_t p20 = fr + 64;
            const float x62 = at<float>(p20 + 4);
            const float x63 = at<float>(p20 + 8);
            at<float>(fr + 128) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(p20)));
            at<float>(fr + 132) = vuadd(fin(x59), fin(x62));
            at<float>(fr + 136) = vuadd(fin(x60), fin(x63));
            at<float>(fr + 140) = x61;
            at<float>(fr + 140) = 1.0f;
            at<float>(fr + 124) = 1.0f;
            int32_t n14{};
            if (at<int32_t>(p4 + 20) == 0)
            {
                at<int32_t>(fr) = g::a_0145f960;
                at<int32_t>(fr + 8) = 0;
                n14 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 144, fr + 128, fr + 112, g::a_01465888, 1, 0, 0, 0, fr, xd, nd, 0x145f5d8u);
                x1 = vu.get(115);
                w1 = vu.hget(8);
                w2 = vu.hget(9);
                w3 = vu.hget(10);
                w4 = vu.hget(11);
                w5 = vu.hget(12);
                w6 = vu.hget(13);
                w7 = vu.hget(14);
                w8 = vu.hget(15);
            }
            else
            {
                at<int32_t>(fr) = g::a_0145f960;
                at<int32_t>(fr + 8) = 0;
                n14 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 144, fr + 128, fr + 112, g::a_014658b4, 1, 0, 0, 0, fr, xd, nd, 0x145f59cu);
                x1 = vu.get(115);
                w1 = vu.hget(8);
                w2 = vu.hget(9);
                w3 = vu.hget(10);
                w4 = vu.hget(11);
                w5 = vu.hget(12);
                w6 = vu.hget(13);
                w7 = vu.hget(14);
                w8 = vu.hget(15);
            }
            if (n14 == 0)
                n13 = 0;
            else
            {
                const float x64 = fin(at<float>(p4 + 8));
                const uint32_t p21 = fr + 16;
                const float x65 = at<float>(p21 + 4);
                const float x66 = at<float>(p21 + 8);
                const float x67 = at<float>(p21 + 12);
                at<float>(fr + 224) = vumul(fin(at<float>(p21)), x64);
                at<float>(fr + 228) = vumul(fin(x65), x64);
                at<float>(fr + 232) = vumul(fin(x66), x64);
                at<float>(fr + 236) = x67;
                const float x68 = at<float>(fr + 212);
                const float x69 = at<float>(fr + 216);
                const float x70 = at<float>(fr + 220);
                const float x71 = at<float>(fr + 228);
                const float x72 = at<float>(fr + 232);
                at<float>(fr + 208) = vuadd(fin(at<float>(fr + 208)), fin(at<float>(fr + 224)));
                at<float>(fr + 212) = vuadd(fin(x68), fin(x71));
                at<float>(fr + 216) = vuadd(fin(x69), fin(x72));
                at<float>(fr + 220) = x70;
                const float x73 = at<float>(fr + 212);
                const float x74 = at<float>(fr + 216);
                const float x75 = at<float>(fr + 220);
                const uint32_t p22 = fr + 32;
                const float x76 = at<float>(p22 + 4);
                const float x77 = at<float>(p22 + 8);
                const uint32_t p23 = fr + 64;
                at<float>(p23) = vusub(fin(at<float>(fr + 208)), fin(at<float>(p22)));
                at<float>(p23 + 4) = vusub(fin(x73), fin(x76));
                at<float>(p23 + 8) = vusub(fin(x74), fin(x77));
                at<float>(p23 + 12) = x75;
                const uint32_t p24 = fr + 64;
                const float x78 = fin(at<float>(p24));
                const float x79 = fin(at<float>(p24 + 4));
                const float x80 = fin(at<float>(p24 + 8));
                const float x81 = at<float>(p24 + 12);
                const float x82 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x78, x78)), vumul(1.0f, vumul(x79, x79))), vumul(1.0f, vumul(x80, x80))));
                const uint32_t p25 = fr + 64;
                at<float>(p25) = vumul(x78, x82);
                at<float>(p25 + 4) = vumul(x79, x82);
                at<float>(p25 + 8) = vumul(x80, x82);
                at<float>(p25 + 12) = x81;
                const uint32_t p26 = fr + 64;
                const float x83 = at<float>(p26 + 4);
                const float x84 = at<float>(p26 + 8);
                const float x85 = at<float>(p26 + 12);
                const uint32_t p27 = fr + 64;
                at<float>(p27) = vumul(fin(at<float>(p26)), x40);
                at<float>(p27 + 4) = vumul(fin(x83), x40);
                at<float>(p27 + 8) = vumul(fin(x84), x40);
                at<float>(p27 + 12) = x85;
                const uint32_t p28 = fr + 64;
                const float x86 = at<float>(p28 + 4);
                const float x87 = at<float>(p28 + 8);
                const float x88 = at<float>(p28 + 12);
                const uint32_t p29 = fr + 32;
                const float x89 = at<float>(p29 + 4);
                const float x90 = at<float>(p29 + 8);
                const uint32_t p30 = fr + 64;
                at<float>(p30) = vuadd(fin(at<float>(p28)), fin(at<float>(p29)));
                at<float>(p30 + 4) = vuadd(fin(x86), fin(x89));
                at<float>(p30 + 8) = vuadd(fin(x87), fin(x90));
                at<float>(p30 + 12) = x88;
                at<float>(fr + 76) = 1.0f;
                n13 = 1;
            }
        }
        const float x91 = fin(x1);
        if (n13 == 0)
        {
            if (at<int32_t>(p8 + 20) == 0)
                at<int32_t>(p8 + 20) = 0;
            else
            {
                at<float>(p8 + 24) = 1.0f;
                at<int32_t>(p8 + 20) = 0;
            }
        }
        else
        {
            at<float>(fr + 144) = 0.0f;
            at<float>(fr + 148) = 0.0f;
            at<float>(fr + 152) = 0.0f;
            at<float>(fr + 156) = 1.0f;
            const uint32_t p31 = fr + 64;
            const float x92 = at<float>(p31 + 4);
            const float x93 = at<float>(p31 + 8);
            const float x94 = at<float>(p31 + 12);
            const uint32_t p32 = fr + 32;
            const float x95 = at<float>(p32 + 4);
            const float x96 = at<float>(p32 + 8);
            const float x97 = at<float>(p32 + 12);
            at<float>(fr + 144) = vusub(fin(at<float>(p31)), fin(at<float>(p32)));
            at<float>(fr + 148) = vusub(fin(x92), fin(x95));
            at<float>(fr + 152) = vusub(fin(x93), fin(x96));
            at<float>(fr + 156) = vusub(fin(x94), fin(x97));
            const float x98 = fin(at<float>(fr + 144));
            const float x99 = fin(at<float>(fr + 148));
            const float x100 = fin(at<float>(fr + 152));
            const float x101 = at<float>(fr + 156);
            const float x102 = vuadd(vuadd(vumul(1.0f, vumul(x98, x98)), vumul(1.0f, vumul(x99, x99))), vumul(1.0f, vumul(x100, x100)));
            const float x103 = vursqrt(1.0f, x102);
            at<float>(fr + 144) = vumul(x98, x103);
            at<float>(fr + 148) = vumul(x99, x103);
            at<float>(fr + 152) = vumul(x100, x103);
            at<float>(fr + 156) = x101;
            at<float>(fr + 156) = 1.0f;
            const float x104 = vuadd(0.0f, 1.0f);
            const float x105 = vuadd(0.0f, 1.0f);
            const float x106 = vuadd(0.0f, 1.0f);
            const float x107 = fin(at<float>(fr + 60));
            const float x108 = vumul(fin(at<float>(fr + 52)), x106);
            const float x109 = vumul(fin(at<float>(fr + 56)), x104);
            const float x110 = vumul(fin(at<float>(fr + 48)), x105);
            const float x111 = vuadd(x108, vumul(0.0f, 0.0f));
            const float x112 = vuadd(x109, vumul(0.0f, 0.0f));
            const float x113 = vuadd(x110, vumul(0.0f, 0.0f));
            const float x114 = vuadd(x108, vumul(x111, x104));
            const float x115 = vuadd(x109, vumul(x112, x105));
            const float x116 = vuadd(x110, vumul(x113, x106));
            const float x117 = vumul(x111, x114);
            const float x118 = vumul(x112, x115);
            const float x119 = vumul(x113, x116);
            const float x120 = vumul(x112, x116);
            const float x121 = vumul(x113, x114);
            const float x122 = vumul(x111, x115);
            at<float>(fr + 160) = vusub(x104, vuadd(vumul(x118, x106), vumul(x117, x104)));
            at<float>(fr + 164) = vusub(x121, vumul(x115, x107));
            at<float>(fr + 168) = vuadd(vumul(vuadd(x120, vumul(x114, x107)), x105), vumul(0.0f, 0.0f));
            at<float>(fr + 172) = 0.0f;
            at<float>(fr + 176) = vuadd(vumul(vuadd(x121, vumul(x115, x107)), x106), vumul(0.0f, 0.0f));
            at<float>(fr + 180) = vusub(x105, vuadd(vumul(x119, x104), vumul(x118, x105)));
            at<float>(fr + 184) = vusub(x122, vumul(x116, x107));
            at<float>(fr + 188) = 0.0f;
            at<float>(fr + 192) = vusub(x120, vumul(x114, x107));
            at<float>(fr + 196) = vuadd(vumul(vuadd(x122, vumul(x116, x107)), x104), vumul(0.0f, 0.0f));
            at<float>(fr + 200) = vusub(x106, vuadd(vumul(x117, x105), vumul(x119, x106)));
            at<float>(fr + 204) = 0.0f;
            at<float>(fr + 208) = 0.0f;
            at<float>(fr + 212) = 0.0f;
            at<float>(fr + 216) = 0.0f;
            at<float>(fr + 220) = 1.0f;
            const float x123 = vusub(0.0f, 1.0f);
            const float x124 = vumul(fin(at<float>(fr + 208)), x123);
            const float x125 = vumul(fin(at<float>(fr + 212)), x123);
            const float x126 = vumul(fin(at<float>(fr + 216)), x123);
            const float x127 = vusub(x91, x91);
            q128 q1 = at<q128>(fr + 160);
            q128 q2 = at<q128>(fr + 176);
            q128 q3 = at<q128>(fr + 192);
            const uint64_t w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
            w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
            const uint64_t w12 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
            w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
            w1 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
            w2 = q3.lo >> 32 | w9 >> 32 << 32;
            w3 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
            w4 = q3.hi >> 32 | w10 >> 32 << 32;
            const float x128 = asfloat((uint32_t)w11);
            const float x129 = asfloat((uint32_t)(w11 >> 32));
            const float x130 = asfloat((uint32_t)w1);
            const float x131 = asfloat((uint32_t)(w1 >> 32));
            const float x132 = asfloat((uint32_t)w5);
            const float x133 = asfloat((uint32_t)(w5 >> 32));
            const float x134 = asfloat((uint32_t)w2);
            const float x135 = asfloat((uint32_t)(w2 >> 32));
            const float x136 = asfloat((uint32_t)w12);
            const float x137 = asfloat((uint32_t)(w12 >> 32));
            const float x138 = asfloat((uint32_t)w3);
            const float x139 = asfloat((uint32_t)(w3 >> 32));
            const float x140 = vuadd(vuadd(vuadd(vumul(fin(x131), x124), vumul(fin(x135), x125)), vumul(fin(x139), x126)), vumul(1.0f, x127));
            at<float>(fr + 160) = x128;
            at<float>(fr + 164) = x129;
            at<float>(fr + 168) = x130;
            at<float>(fr + 172) = x131;
            at<float>(fr + 176) = x132;
            at<float>(fr + 180) = x133;
            at<float>(fr + 184) = x134;
            at<float>(fr + 188) = x135;
            at<float>(fr + 192) = x136;
            at<float>(fr + 196) = x137;
            at<float>(fr + 200) = x138;
            at<float>(fr + 204) = x139;
            at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(x128), x124), vumul(fin(x132), x125)), vumul(fin(x136), x126)), vumul(0.0f, x127));
            at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x129), x124), vumul(fin(x133), x125)), vumul(fin(x137), x126)), vumul(0.0f, x127));
            at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x130), x124), vumul(fin(x134), x125)), vumul(fin(x138), x126)), vumul(0.0f, x127));
            at<float>(fr + 220) = vuadd(vusub(x140, x140), 1.0f);
            const float x141 = fin(at<float>(fr + 144));
            const float x142 = fin(at<float>(fr + 148));
            const float x143 = fin(at<float>(fr + 152));
            const float x144 = fin(at<float>(fr + 156));
            const float x145 = at<float>(fr + 164);
            const float x146 = at<float>(fr + 168);
            const float x147 = at<float>(fr + 172);
            const float x148 = at<float>(fr + 180);
            const float x149 = at<float>(fr + 184);
            const float x150 = at<float>(fr + 188);
            const float x151 = at<float>(fr + 196);
            const float x152 = at<float>(fr + 200);
            const float x153 = at<float>(fr + 204);
            const float x154 = at<float>(fr + 212);
            const float x155 = at<float>(fr + 216);
            const float x156 = at<float>(fr + 220);
            at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 160)), x141), vumul(fin(at<float>(fr + 176)), x142)), vumul(fin(at<float>(fr + 192)), x143)), vumul(fin(at<float>(fr + 208)), x144));
            at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x145), x141), vumul(fin(x148), x142)), vumul(fin(x151), x143)), vumul(fin(x154), x144));
            at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x146), x141), vumul(fin(x149), x142)), vumul(fin(x152), x143)), vumul(fin(x155), x144));
            at<float>(fr + 156) = vuadd(vuadd(vuadd(vumul(fin(x147), x141), vumul(fin(x150), x142)), vumul(fin(x153), x143)), vumul(fin(x156), x144));
            const float x157 = at<float>(fr + 148);
            const float x158 = at<float>(fr + 152);
            const float x159 = at<float>(fr + 156);
            at<float>(fr + 144) = vumul(fin(at<float>(fr + 144)), -1.0f);
            at<float>(fr + 148) = vumul(fin(x157), -1.0f);
            at<float>(fr + 152) = vumul(fin(x158), -1.0f);
            at<float>(fr + 156) = x159;
            const uint32_t p33 = fr + 16;
            const float x160 = fin(at<float>(p33));
            const float x161 = fin(at<float>(p33 + 4));
            const float x162 = fin(at<float>(p33 + 8));
            const float x163 = fin(at<float>(p33 + 12));
            const float x164 = at<float>(fr + 164);
            const float x165 = at<float>(fr + 168);
            const float x166 = at<float>(fr + 172);
            const float x167 = at<float>(fr + 180);
            const float x168 = at<float>(fr + 184);
            const float x169 = at<float>(fr + 188);
            const float x170 = at<float>(fr + 196);
            const float x171 = at<float>(fr + 200);
            const float x172 = at<float>(fr + 204);
            const float x173 = at<float>(fr + 212);
            const float x174 = at<float>(fr + 216);
            const float x175 = at<float>(fr + 220);
            at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 160)), x160), vumul(fin(at<float>(fr + 176)), x161)), vumul(fin(at<float>(fr + 192)), x162)), vumul(fin(at<float>(fr + 208)), x163));
            at<float>(fr + 244) = vuadd(vuadd(vuadd(vumul(fin(x164), x160), vumul(fin(x167), x161)), vumul(fin(x170), x162)), vumul(fin(x173), x163));
            at<float>(fr + 248) = vuadd(vuadd(vuadd(vumul(fin(x165), x160), vumul(fin(x168), x161)), vumul(fin(x171), x162)), vumul(fin(x174), x163));
            at<float>(fr + 252) = vuadd(vuadd(vuadd(vumul(fin(x166), x160), vumul(fin(x169), x161)), vumul(fin(x172), x162)), vumul(fin(x175), x163));
            vu.hset(8, w1);
            vu.hset(9, w2);
            vu.hset(10, w3);
            vu.hset(11, w4);
            vu.hset(12, w5);
            vu.hset(13, w6);
            vu.hset(14, w2);
            vu.hset(15, w4);
            vu.set(31, x102);
            slot::GetDifferencialQuaternionWithNoRegularize(fr + 224, fr + 144, g::a_001e0fc0, g::a_001e0fc0, fr, xd, nd, 0x145f840u);
            const float x176 = fin(at<float>(fr + 224));
            const float x177 = fin(at<float>(fr + 228));
            const float x178 = fin(at<float>(fr + 232));
            const float x179 = fin(at<float>(fr + 236));
            const float x180 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x176, x176), vumul(x177, x177)), vumul(x178, x178)), vumul(x179, x179)));
            at<float>(fr + 224) = vumul(x176, x180);
            at<float>(fr + 228) = vumul(x177, x180);
            at<float>(fr + 232) = vumul(x178, x180);
            at<float>(fr + 236) = vumul(x179, x180);
            const float x181 = fin(at<float>(p4 + 12)) * 0.017453292f * fin(g::f32_014657e0);
            slot::GetEulerYXZFromQuaternion(fr + 256, (uint32_t)p1->p_0004 + n6, fr, xd, nd, 0x145f894u);
            slot::GetEulerYXZFromQuaternion(fr + 272, fr + 224, fr, xd, nd, 0x145f8a0u);
            float x182 = at<float>(fr + 272);
            const float x183 = fin(at<float>(fr + 256));
            const float x184 = fin(x182) - x183;
            if (x181 >= x184)
            {
                if (x184 < -x181)
                    x182 = x183 - x181;
            }
            else
                x182 = x183 + x181;
            slot::GetQuaternionByEulerYXZ((uint32_t)p1->p_0004 + n6, x182, at<float>(fr + 260), at<float>(fr + 264), fr, xd, nd, 0x145f8e0u);
            at<int32_t>(p8 + 20) = 1;
            at<float>(p8 + 24) = 1.0f;
            w7 = w2;
            w8 = w4;
        }
    }
    else
        at<int32_t>(p8 + 16) = 1;
    const int32_t n15 = p1->p_0004;
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    float x185{};
    const int32_t n16 = slot::GetEulerYXZFromQuaternion(p8, n15 + n6, fr, x185, nd, 0x145f924u);
    r_f0 = x185;
    return n16;
}

// gamecore_sub_0145F960 (0x145f960)
int32_t gamecore_sub_0145F960(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145f970u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x30000000ull));
}

// getSizeBuriesIKWork (0x145f998)
int32_t getSizeBuriesIKWork(gptr<S3757> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = GetCharacterClassInitParamNbOptionNodes(p1);
    if (n1 >= 0)
        return (n1 << 5) + 16;
    uint32_t nd{};
    float xd{};
    slot::iosJumpRecoverPoint(g::a_0146cb80, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x145f9bcu);
    return 0;
}

// initBuriesIKWork (0x145f9e0)
int32_t initBuriesIKWork(gptr<S3757> p1, gptr<S3758> p2)
{
    p2->i32_0000 = (uint32_t)p2 + 16;
    const int32_t n1 = GetCharacterClassInitParamNbOptionNodes(p1);
    p2->i32_0004 = n1;
    if (n1 <= 0)
        return n1;
    int32_t n2 = 0;
    uint32_t n3 = p2->i32_0000;
    for (;;)
    {
        const uint32_t n4 = n2 << 5;
        at<int32_t>(n4 + n3 + 16) = 0;
        at<int32_t>(n4 + p2->i32_0000 + 24) = 0;
        at<int32_t>(n4 + p2->i32_0000 + 20) = 0;
        const bool b1 = n2 + 1 < p2->i32_0004;
        if (!b1)
            return (int32_t)(b1);
        n2 += 1;
        n3 = p2->i32_0000;
    }
}

// gamecore_sub_0145FA68 (0x145fa68)
int32_t gamecore_sub_0145FA68(gptr<S5508> p1, gptr<S9412> p2, int32_t n1, gptr<S5510> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = gamecore_sub_01461878(n1, p3);
    uint32_t nd{};
    float xd{};
    int32_t n4{};
    uint64_t w2{};
    if (n3 != -1)
    {
        const uint32_t p4 = slot::GetCharacterClass(n2, xd, nd, 0x145fb08u);
        if (at<int32_t>(p4 + 888) == n3)
        {
            const uint32_t p10 = slot::GetCharacterClass(n2, xd, nd, 0x145fb1cu);
            const uint32_t p11 = (n3 << 6) + (uint32_t)p3->p_0010->p_0008;
            const float x26 = fin(at<float>(p10 + 1152));
            const float x27 = fin(at<float>(p10 + 1156));
            const float x28 = fin(at<float>(p10 + 1160));
            const float x29 = fin(at<float>(p10 + 1164));
            const float x30 = fin(at<float>(p11 + 32));
            const float x31 = fin(at<float>(p11 + 36));
            const float x32 = fin(at<float>(p11 + 40));
            const float x33 = fin(at<float>(p11 + 44));
            p1->f32_0000 = vuadd(vuadd(vumul(x30, x29), vumul(x26, x33)), vusub(vumul(x31, x28), vumul(x27, x32)));
            p1->f32_0004 = vuadd(vuadd(vumul(x31, x29), vumul(x27, x33)), vusub(vumul(x32, x26), vumul(x28, x30)));
            p1->f32_0008 = vuadd(vuadd(vumul(x32, x29), vumul(x28, x33)), vusub(vumul(x30, x27), vumul(x26, x31)));
            p1->f32_000c = vusub(vumul(x29, x33), vuadd(vuadd(vumul(x26, x30), vumul(x27, x31)), vumul(x28, x32)));
            const float x34 = fin(p1->f32_0000);
            const float x35 = fin(p1->f32_0004);
            const float x36 = fin(p1->f32_0008);
            const float x37 = fin(p1->f32_000c);
            const float x38 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x34, x34), vumul(x35, x35)), vumul(x36, x36)), vumul(x37, x37)));
            p1->f32_0000 = vumul(x34, x38);
            p1->f32_0004 = vumul(x35, x38);
            p1->f32_0008 = vumul(x36, x38);
            p1->f32_000c = vumul(x37, x38);
            const uint32_t p12 = slot::GetLayoutClass(n2, fr, xd, nd, 0x145fb94u);
            gamecore_sub_014618F8(p2, at<int32_t>(p12 + 308), p1, n3, p3, fr);
            n4 = 1;
            vu.hset(3, w1);
            return n4;
        }
        if (n3 < 0)
        {
            n4 = 0;
            vu.hset(3, w1);
            return n4;
        }
        uint32_t n5{};
        if (n3 <= 0)
            n5 = p3->p_0004;
        else
        {
            if ((n3 & 0x10000u) != 0)
            {
                n4 = 0;
                vu.hset(3, w1);
                return n4;
            }
            n5 = p3->p_0004;
        }
        const uint32_t n6 = n3 << 4;
        const uint32_t p5 = n6 + n5;
        const float x1 = at<float>(p5 + 4);
        const float x2 = at<float>(p5 + 8);
        const float x3 = at<float>(p5 + 12);
        const float x4 = vusub(0.0f, 1.0f);
        const uint32_t p6 = fr;
        at<float>(p6) = vumul(fin(at<float>(p5)), x4);
        at<float>(p6 + 4) = vumul(fin(x1), x4);
        at<float>(p6 + 8) = vumul(fin(x2), x4);
        at<float>(p6 + 12) = x3;
        const uint32_t p7 = n6 + (uint32_t)p3->p_000c;
        const float x5 = fin(at<float>(p7));
        const float x6 = fin(at<float>(p7 + 4));
        const float x7 = fin(at<float>(p7 + 8));
        const float x8 = fin(at<float>(p7 + 12));
        const uint32_t p8 = fr;
        const float x9 = fin(at<float>(p8));
        const float x10 = fin(at<float>(p8 + 4));
        const float x11 = fin(at<float>(p8 + 8));
        const float x12 = fin(at<float>(p8 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
        p1->f32_0004 = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
        p1->f32_0008 = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
        p1->f32_000c = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
        const uint32_t n7 = n3 << 6;
        const uint32_t p9 = n7 + (uint32_t)p3->p_0010->p_0008;
        const float x13 = fin(p1->f32_0000);
        const float x14 = fin(p1->f32_0004);
        const float x15 = fin(p1->f32_0008);
        const float x16 = fin(p1->f32_000c);
        const float x17 = fin(at<float>(p9 + 32));
        const float x18 = fin(at<float>(p9 + 36));
        const float x19 = fin(at<float>(p9 + 40));
        const float x20 = fin(at<float>(p9 + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
        p1->f32_0004 = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
        p1->f32_0008 = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
        p1->f32_000c = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
        const float x21 = fin(p1->f32_0000);
        const float x22 = fin(p1->f32_0004);
        const float x23 = fin(p1->f32_0008);
        const float x24 = fin(p1->f32_000c);
        const float x25 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x21, x21), vumul(x22, x22)), vumul(x23, x23)), vumul(x24, x24)));
        p1->f32_0000 = vumul(x21, x25);
        p1->f32_0004 = vumul(x22, x25);
        p1->f32_0008 = vumul(x23, x25);
        p1->f32_000c = vumul(x24, x25);
        q128 q1 = at<q128>(n7 + (uint32_t)p3->p_0008 + 48);
        w2 = q1.lo;
        w1 = q1.hi;
    }
    else
    {
        const int32_t n8 = gamecore_sub_01461878(n1 - 1, p3);
        if (n8 < 0)
        {
            n4 = 0;
            vu.hset(3, w1);
            return n4;
        }
        if (n1 - 1 < 0)
        {
            n4 = 0;
            vu.hset(3, w1);
            return n4;
        }
        const uint32_t p13 = slot::GetCharacterClass(n2, xd, nd, 0x145fadcu);
        q128 q2 = at<q128>(p13 + 1152);
        p1->q_0000 = q2;
        vu.hset(3, q2.hi);
        const uint32_t p14 = slot::GetLayoutClass(n2, fr, xd, nd, 0x145faecu);
        q128 q3 = at<q128>(at<int32_t>(p14 + 308));
        w2 = q3.lo;
        w1 = q3.hi;
    }
    p2->q_0000 = q128{w2, w1};
    n4 = 1;
    vu.hset(3, w1);
    return n4;
}

// gamecore_sub_0145FCD8 (0x145fcd8)
int32_t gamecore_sub_0145FCD8(gptr<S9418> p1, gptr<S5510> p2, int32_t n1, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const gptr<S10156> p3 = p2->p_0018;
    const uint32_t n2 = p3->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const gptr<S10155> p4 = p1->p_110c;
    const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n3));
    int32_t n4{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n4 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n4 = 0;
    const int32_t n5 = at<int32_t>(n4) & 0x3ffffu;
    const uint32_t p6 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n5));
    uint32_t p7{};
    if (p6 == 0)
        p7 = 0;
    else if (p6 == g::i32_001e0ed4)
        p7 = 0;
    else
        p7 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    p4->f32_00b8 = x2;
    p4->f32_00b4 = x1;
    float x5{}, x6{};
    bool b1{};
    if (0.0f > x4)
    {
        x5 = fdiv(x4 * 57.295776f, fin(at<float>(p7 + 12)));
        b1 = x5 < -1.0f;
        x6 = -1.0f;
    }
    else
    {
        x5 = fdiv(x4 * 57.295776f, fin(at<float>(p7 + 16)));
        b1 = 1.0f < x5;
        x6 = 1.0f;
    }
    if (b1)
        x5 = x6;
    float x8{}, x9{};
    bool b2{};
    if (0.0f > x3)
    {
        const float x7 = at<float>(p7 + 8);
        x8 = fdiv(x3 * 57.295776f, fin(x7));
        b2 = x8 < -1.0f;
        x9 = -1.0f;
    }
    else
    {
        x8 = fdiv(x3 * 57.295776f, fin(at<float>(p7 + 4)));
        b2 = 1.0f < x8;
        x9 = 1.0f;
    }
    if (b2)
        x8 = x9;
    if (n1 == 0)
    {
        x5 = -x5;
        x8 = -x8;
    }
    return SetCharacterClassGazeAdditionChannelInfo(p1, n4, x5, x8);
}

// setRatioGazeIKWork (0x1461758)
float setRatioGazeIKWork(gptr<S9419> p1, float x1, float x2, float x3, float x4)
{
    gptr<S10157> p2{};
    p2 = p1->p_110c;
    if (p2 == 0)
        return x1;
    if (fin(p2->f32_0034) == fin(x2) && fin(p2->f32_0038) == fin(x3))
    {
        x1 = p2->f32_003c;
        if (fin(x1) == fin(x4))
        {
            p2->f32_003c = x4;
            goto L_14617a4;
        }
    }
    p2->f32_0070 = 1.0f;
    p2->f32_003c = x4;
    x1 = 1.0f;
L_14617a4:;
    p2->f32_0034 = x2;
    p2->f32_0038 = x3;
    return x1;
}

// setGazeDirGazeIKWork (0x14617d0)
void setGazeDirGazeIKWork(gptr<S9421> p1, gptr<S9422> p2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const gptr<S10159> p3 = p1->p_110c;
    if (p3 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    q128 q1 = p2->q_0000;
    p3->q_0050 = q1;
    w1 = q1.hi;
    vu.hset(2, w1);
}

// updateGazeIKWork (0x1461850)
void updateGazeIKWork(gptr<S9427> p1, gptr<S8303> p2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const gptr<S10164> p3 = p1->p_110c;
    if (p3 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    q128 q1 = p2->q_0000;
    p3->q_0000 = q1;
    p3->f32_000c = 1.0f;
    w1 = q1.hi;
    vu.hset(2, w1);
}

// gamecore_sub_01461878 (0x1461878)
int32_t gamecore_sub_01461878(int32_t n1, gptr<S5510> p1)
{
    int32_t n2{}, n3{};
    gptr<S1409> p2{};
    n2 = p1->i32_0014;
    if (n1 != 0)
    {
        n3 = 0;
        for (;;)
        {
            if (n2 < 0)
                return -2;
            if (n2 <= 0)
                p2 = p1->p_0010;
            else
            {
                p2 = p1->p_0010;
                if ((n2 & 0x10000u) != 0)
                {
                    n2 = at<int32_t>(((n2 & 0xfffeffffu) << 6) + p2->i32_0024 + 48);
                    goto L_14618e0;
                }
            }
            n2 = at<int32_t>((n2 << 6) + (uint32_t)p2->p_0008 + 56);
L_14618e0:;
            if (n3 + 1 == n1)
                break;
            n3 += 1;
        }
    }
    return n2;
}

// gamecore_sub_014618F8 (0x14618f8)
float gamecore_sub_014618F8(gptr<S9412> p1, gptr<S9428> p2, int32_t n1, int32_t n2, gptr<S5510> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    int32_t n3{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    gptr<S1409> p4{};
    q128 q1{};
    n3 = p3->i32_0000;
    slot::ExchangeLWQuaternion(fr, n1, fr, xd, nd, 0x1461938u);
    x1 = fin(at<float>(fr));
    x2 = fin(at<float>(fr + 4));
    x3 = fin(at<float>(fr + 8));
    x4 = fin(at<float>(fr + 12));
    x5 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 20) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    if (n2 <= 0)
        p4 = p3->p_0010;
    else
    {
        if ((n2 & 0x10000u) != 0)
        {
            at<q128>(fr + 16) = p2->q_0000;
            goto L_1461a14;
        }
        p4 = p3->p_0010;
    }
    p5 = (n2 << 6) + (uint32_t)p4->p_0008;
    x6 = fin(at<float>(p5 + 16));
    x7 = fin(at<float>(p5 + 20));
    x8 = fin(at<float>(p5 + 24));
    x9 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
    p6 = fr + 16;
    x10 = at<float>(p6 + 4);
    x11 = at<float>(p6 + 8);
    x12 = at<float>(p6 + 12);
    p7 = fr + 16;
    at<float>(p7) = vumul(fin(at<float>(p6)), x9);
    at<float>(p7 + 4) = vumul(fin(x10), x9);
    at<float>(p7 + 8) = vumul(fin(x11), x9);
    at<float>(p7 + 12) = x12;
    p8 = slot::GetLayoutClass(n3, fr, xd, nd, 0x14619f0u);
    p9 = fr + 16;
    x13 = at<float>(p9 + 4);
    x14 = at<float>(p9 + 8);
    x15 = at<float>(p9 + 12);
    x16 = at<float>(p8 + 148);
    x17 = at<float>(p8 + 152);
    p10 = fr + 16;
    at<float>(p10) = vumul(fin(at<float>(p9)), fin(at<float>(p8 + 144)));
    at<float>(p10 + 4) = vumul(fin(x13), fin(x16));
    at<float>(p10 + 8) = vumul(fin(x14), fin(x17));
    at<float>(p10 + 12) = x15;
    p11 = fr + 16;
    x18 = at<float>(p11 + 4);
    x19 = at<float>(p11 + 8);
    x20 = at<float>(p11 + 12);
    x21 = p2->f32_0004;
    x22 = p2->f32_0008;
    p12 = fr + 16;
    at<float>(p12) = vuadd(fin(at<float>(p11)), fin(p2->f32_0000));
    at<float>(p12 + 4) = vuadd(fin(x18), fin(x21));
    at<float>(p12 + 8) = vuadd(fin(x19), fin(x22));
    at<float>(p12 + 12) = x20;
L_1461a14:;
    q1 = at<q128>(fr + 16);
    p1->q_0000 = q1;
    p1->f32_000c = 1.0f;
    vu.hset(2, q1.hi);
    return 1.0f;
}

// nico_calcTailGenealogicalNodeHead (0x1461a50)
int32_t nico_calcTailGenealogicalNodeHead(gptr<S9429> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1461a7cu);
    const uint32_t p3 = at<int32_t>(p2 + 4376);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x1461a88u);
    g::i32_01467404 = 0;
    q128 q1 = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
    at<q128>(p3 + 640) = q1;
    at<q128>((g::i32_01467404 << 4) + p3) = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
    q128 q2 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
    at<q128>((g::i32_01467404 << 4) + p3 + 320) = q2;
    const int32_t n2 = p1->i32_0014;
    const int32_t n3 = p1->p_0008;
    const int32_t n4 = p1->p_000c;
    const gptr<S1409> p5 = p1->p_0010;
    const int32_t n5 = p1->p_0004;
    const gptr<S1409> p6 = p1->p_00b4;
    const int32_t n6 = p1->i32_00b8;
    vu.hset(2, q1.hi);
    vu.hset(4, q2.hi);
    GetMotionMatrixOfTargetFromRoot(n3, n4, p5, n5, p6, n6, n2, fr);
    if (((uint32_t)at<int32_t>(at<int32_t>(p4 + 448) + 104) >> 3 & 1) == 0)
    {
        const float x1 = fin(at<float>(p3 + 968));
        if (0.0f >= x1)
            at<int32_t>(p3 + 964) = 0;
        else
        {
            float x2 = x1 - fdiv(fin(g::f32_014657e0), 3.0f);
            at<float>(p3 + 968) = x2;
            if (0.0f > x2)
                x2 = 0.0f;
            at<float>(p3 + 968) = x2;
            at<int32_t>(p3 + 964) = 0;
        }
    }
    else
    {
        at<int32_t>(p3 + 964) = 1;
        at<float>(p3 + 968) = 1.0f;
    }
    const int32_t n7 = at<int32_t>(g::a_01467404);
    at<int32_t>(g::a_01467404) = n7 + 1;
    vu.hset(2, q1.hi);
    vu.hset(4, q2.hi);
    return n7 + 1;
}

// nico_calcTailGenealogicalNodeNext (0x1461bc0)
float nico_calcTailGenealogicalNodeNext(gptr<S9430> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(5));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w10 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    float x2{}, x3{}, x4{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, xd{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{};
    int32_t n1{}, n3{}, n4{}, n5{}, n12{}, n13{}, n14{}, n15{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t nd{}, p2{}, p4{}, n2{}, p5{}, p6{}, p19{}, p20{}, p21{}, p22{}, p23{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    gptr<S10165> p3{};
    q128 q1{}, q4{}, q5{}, q6{}, q7{}, q8{}, q2{}, q3{};
    uint64_t w11{}, w12{}, w13{}, w14{}, w15{};
    gptr<S1409> p24{}, p25{}, p16{}, p17{};
    gptr<S3600> p26{}, p18{};
    x2 = fin(x1);
    n1 = p1->i32_0000;
    p2 = slot::GetCharacterClass(n1, x3, nd, 0x1461becu);
    p3 = p1->p_0018;
    p4 = at<int32_t>(p2 + 4376);
    n2 = p3->i32_0000;
    n3 = n2 & 0x3ffffu;
    p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n3));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n4 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n4 = 0;
    if (at<int32_t>(p4 + 960) == 0)
    {
        n5 = p1->i32_0014;
        at<q128>((g::i32_01467404 << 4) + p4 + 640) = at<q128>((n5 << 6) + (uint32_t)p1->p_0008 + 48);
        at<q128>((g::i32_01467404 << 4) + p4) = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
        q1 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
        at<q128>((g::i32_01467404 << 4) + p4 + 320) = q1;
        w11 = q1.hi;
    }
    else
    {
        p6 = slot::GetCharacterClass(n1, x4, nd, 0x1461c68u);
        if (((uint32_t)at<int32_t>(at<int32_t>(p6 + 448) + 104) >> 3 & 1) != 0)
        {
            GetMotionMatrixOfTargetFromParent(p1->p_0008, p1->p_000c, p1->p_0010, p1->p_0004, p1->p_00b4, p1->p_00b8, p1->i32_0014, x4, fr);
            p19 = p4 + (g::i32_01467404 << 4);
            q4 = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
            x25 = at<float>(n4);
            at<q128>(p19 + 640) = q4;
            at<float>(p19 + 652) = 1.0f;
            x26 = vuadd(0.0f, 1.0f);
            x27 = vuadd(0.0f, 1.0f);
            x28 = vuadd(0.0f, 1.0f);
            x29 = fin(at<float>(p19 - 4));
            x30 = vumul(fin(at<float>(p19 - 12)), x28);
            x31 = vumul(fin(at<float>(p19 - 8)), x26);
            x32 = vumul(fin(at<float>(p19 - 16)), x27);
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
            p20 = fr;
            at<float>(p20) = vusub(x26, vuadd(vumul(x40, x28), vumul(x39, x26)));
            at<float>(p20 + 4) = vusub(x43, vumul(x37, x29));
            at<float>(p20 + 8) = vuadd(vumul(vuadd(x42, vumul(x36, x29)), x27), vumul(0.0f, 0.0f));
            at<float>(p20 + 12) = 0.0f;
            at<float>(fr + 16) = vuadd(vumul(vuadd(x43, vumul(x37, x29)), x28), vumul(0.0f, 0.0f));
            at<float>(fr + 20) = vusub(x27, vuadd(vumul(x41, x26), vumul(x40, x27)));
            at<float>(fr + 24) = vusub(x44, vumul(x38, x29));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vusub(x42, vumul(x36, x29));
            at<float>(fr + 36) = vuadd(vumul(vuadd(x44, vumul(x38, x29)), x26), vumul(0.0f, 0.0f));
            at<float>(fr + 40) = vusub(x28, vuadd(vumul(x39, x27), vumul(x41, x28)));
            at<float>(fr + 44) = 0.0f;
            x45 = at<float>(p19 + 644);
            x46 = at<float>(p19 + 648);
            at<float>(fr + 48) = at<float>(p19 + 640);
            at<float>(fr + 52) = x45;
            at<float>(fr + 56) = x46;
            at<float>(fr + 60) = 1.0f;
            x47 = vusub(0.0f, 1.0f);
            x48 = vumul(fin(at<float>(fr + 48)), x47);
            x49 = vumul(fin(at<float>(fr + 52)), x47);
            x50 = vumul(fin(at<float>(fr + 56)), x47);
            x51 = vusub(x2, x2);
            q5 = at<q128>(fr);
            q6 = at<q128>(fr + 16);
            q7 = at<q128>(fr + 32);
            w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w14 = (uint64_t)(uint32_t)q5.lo | q6.lo << 32;
            w7 = q5.lo >> 32 | q6.lo >> 32 << 32;
            w15 = (uint64_t)(uint32_t)q5.hi | q6.hi << 32;
            w8 = q5.hi >> 32 | q6.hi >> 32 << 32;
            w3 = (uint64_t)(uint32_t)q7.lo | w12 << 32;
            w4 = q7.lo >> 32 | w12 >> 32 << 32;
            w5 = (uint64_t)(uint32_t)q7.hi | w13 << 32;
            w6 = q7.hi >> 32 | w13 >> 32 << 32;
            x52 = asfloat((uint32_t)w14);
            x53 = asfloat((uint32_t)(w14 >> 32));
            x54 = asfloat((uint32_t)w3);
            x55 = asfloat((uint32_t)(w3 >> 32));
            x56 = asfloat((uint32_t)w7);
            x57 = asfloat((uint32_t)(w7 >> 32));
            x58 = asfloat((uint32_t)w4);
            x59 = asfloat((uint32_t)(w4 >> 32));
            x60 = asfloat((uint32_t)w15);
            x61 = asfloat((uint32_t)(w15 >> 32));
            x62 = asfloat((uint32_t)w5);
            x63 = asfloat((uint32_t)(w5 >> 32));
            x64 = vuadd(vuadd(vuadd(vumul(fin(x55), x48), vumul(fin(x59), x49)), vumul(fin(x63), x50)), vumul(1.0f, x51));
            at<float>(fr + 64) = x52;
            at<float>(fr + 68) = x53;
            at<float>(fr + 72) = x54;
            at<float>(fr + 76) = x55;
            at<float>(fr + 80) = x56;
            at<float>(fr + 84) = x57;
            at<float>(fr + 88) = x58;
            at<float>(fr + 92) = x59;
            at<float>(fr + 96) = x60;
            at<float>(fr + 100) = x61;
            at<float>(fr + 104) = x62;
            at<float>(fr + 108) = x63;
            at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x52), x48), vumul(fin(x56), x49)), vumul(fin(x60), x50)), vumul(0.0f, x51));
            at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x53), x48), vumul(fin(x57), x49)), vumul(fin(x61), x50)), vumul(0.0f, x51));
            at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x54), x48), vumul(fin(x58), x49)), vumul(fin(x62), x50)), vumul(0.0f, x51));
            at<float>(fr + 124) = vuadd(vusub(x64, x64), 1.0f);
            x65 = fin(at<float>(p19 + 656));
            x66 = fin(at<float>(p19 + 660));
            x67 = fin(at<float>(p19 + 664));
            x68 = fin(at<float>(p19 + 668));
            x69 = at<float>(fr + 68);
            x70 = at<float>(fr + 72);
            x71 = at<float>(fr + 76);
            x72 = at<float>(fr + 84);
            x73 = at<float>(fr + 88);
            x74 = at<float>(fr + 92);
            x75 = at<float>(fr + 100);
            x76 = at<float>(fr + 104);
            x77 = at<float>(fr + 108);
            x78 = at<float>(fr + 116);
            x79 = at<float>(fr + 120);
            x80 = at<float>(fr + 124);
            at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x65), vumul(fin(at<float>(fr + 80)), x66)), vumul(fin(at<float>(fr + 96)), x67)), vumul(fin(at<float>(fr + 112)), x68));
            at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x69), x65), vumul(fin(x72), x66)), vumul(fin(x75), x67)), vumul(fin(x78), x68));
            at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x70), x65), vumul(fin(x73), x66)), vumul(fin(x76), x67)), vumul(fin(x79), x68));
            at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x71), x65), vumul(fin(x74), x66)), vumul(fin(x77), x67)), vumul(fin(x80), x68));
            x81 = fin(at<float>(fr + 128));
            x82 = fin(at<float>(fr + 132));
            x83 = fin(at<float>(fr + 136));
            x84 = at<float>(fr + 140);
            x85 = vuadd(vuadd(vumul(1.0f, vumul(x81, x81)), vumul(1.0f, vumul(x82, x82))), vumul(1.0f, vumul(x83, x83)));
            x86 = vursqrt(1.0f, x85);
            at<float>(fr + 128) = vumul(x81, x86);
            at<float>(fr + 132) = vumul(x82, x86);
            at<float>(fr + 136) = vumul(x83, x86);
            at<float>(fr + 140) = x84;
            x87 = at<float>(fr + 132);
            x88 = at<float>(fr + 136);
            x89 = at<float>(fr + 140);
            at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), -1.0f);
            at<float>(fr + 132) = vumul(fin(x87), -1.0f);
            at<float>(fr + 136) = vumul(fin(x88), -1.0f);
            at<float>(fr + 140) = x89;
            at<float>(fr + 140) = 1.0f;
            vu.hset(5, q4.hi);
            vu.hset(8, w3);
            vu.hset(9, w4);
            vu.hset(10, w5);
            vu.hset(11, w6);
            vu.hset(12, w7);
            vu.hset(13, w8);
            vu.hset(14, w4);
            vu.hset(15, w6);
            vu.set(31, x85);
            slot::GetDifferencialQuaternionWithNoRegularize(fr + 144, fr + 128, g::a_001e0fc0, g::a_001e0fb0, fr, xd, nd, 0x1461e64u);
            x90 = fin(at<float>(fr + 144));
            x91 = fin(at<float>(fr + 148));
            x92 = fin(at<float>(fr + 152));
            x93 = fin(at<float>(fr + 156));
            x94 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x90, x90), vumul(x91, x91)), vumul(x92, x92)), vumul(x93, x93)));
            at<float>(fr + 144) = vumul(x90, x94);
            at<float>(fr + 148) = vumul(x91, x94);
            at<float>(fr + 152) = vumul(x92, x94);
            at<float>(fr + 156) = vumul(x93, x94);
            x95 = fin(x25) * 0.017453292f;
            GetLimitationQuaternion((uint32_t)p1->p_0004 + (p1->i32_0014 << 4), fr + 144, x95 + x95, fr, x96);
            w1 = vu.hget(3);
            p21 = p4 + (g::i32_01467404 << 4);
            p22 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
            x97 = fin(at<float>(p21 - 16));
            x98 = fin(at<float>(p21 - 12));
            x99 = fin(at<float>(p21 - 8));
            x100 = fin(at<float>(p21 - 4));
            x101 = fin(at<float>(p22));
            x102 = fin(at<float>(p22 + 4));
            x103 = fin(at<float>(p22 + 8));
            x104 = fin(at<float>(p22 + 12));
            at<float>(p21) = vuadd(vuadd(vumul(x101, x100), vumul(x97, x104)), vusub(vumul(x102, x99), vumul(x98, x103)));
            at<float>(p21 + 4) = vuadd(vuadd(vumul(x102, x100), vumul(x98, x104)), vusub(vumul(x103, x97), vumul(x99, x101)));
            at<float>(p21 + 8) = vuadd(vuadd(vumul(x103, x100), vumul(x99, x104)), vusub(vumul(x101, x98), vumul(x97, x102)));
            at<float>(p21 + 12) = vusub(vumul(x100, x104), vuadd(vuadd(vumul(x97, x101), vumul(x98, x102)), vumul(x99, x103)));
            p23 = (g::i32_01467404 << 4) + p4;
            x105 = fin(at<float>(p23));
            x106 = fin(at<float>(p23 + 4));
            x107 = fin(at<float>(p23 + 8));
            x108 = fin(at<float>(p23 + 12));
            x109 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x105, x105), vumul(x106, x106)), vumul(x107, x107)), vumul(x108, x108)));
            at<float>(p23) = vumul(x105, x109);
            at<float>(p23 + 4) = vumul(x106, x109);
            at<float>(p23 + 8) = vumul(x107, x109);
            at<float>(p23 + 12) = vumul(x108, x109);
            q8 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
            at<q128>((g::i32_01467404 << 4) + p4 + 320) = q8;
            n12 = p1->i32_0014;
            n13 = p1->p_0008;
            n14 = p1->p_000c;
            p24 = p1->p_0010;
            n15 = p1->p_0004;
            p25 = p1->p_00b4;
            p26 = p1->p_00b8;
            vu.hset(4, q8.hi);
            x3 = GetMotionMatrixOfTargetFromParent(n13, n14, p24, n15, p25, p26, n12, x96, fr);
            w11 = q8.hi;
            w2 = q4.hi;
            w9 = w4;
            w10 = w6;
            goto L_1462184;
        }
        x5 = fin(at<float>(p4 + 968));
        if (0.0f >= x5)
        {
            n6 = p1->i32_0014;
            q2 = at<q128>((n6 << 4) + (uint32_t)p1->p_0004);
            at<q128>((g::i32_01467404 << 4) + p4 + 320) = q2;
            n7 = p1->i32_0014;
            w1 = q2.hi;
            x3 = 0.0f;
        }
        else
        {
            p7 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
            p8 = (g::i32_01467404 << 4) + p4;
            at<q128>(fr) = at<q128>(p7);
            p9 = fr;
            x6 = vumul(fin(at<float>(p8 + 324)), fin(at<float>(p9 + 4)));
            x7 = vumul(fin(at<float>(p8 + 328)), fin(at<float>(p9 + 8)));
            x8 = vumul(fin(at<float>(p8 + 332)), fin(at<float>(p9 + 12)));
            x9 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 320)), fin(at<float>(p9))), x6), x7), x8)) | 0));
            at<float>(fr + 160) = x9;
            if (at<int32_t>(fr + 160) < 0)
            {
                p10 = fr;
                x10 = at<float>(p10 + 4);
                x11 = at<float>(p10 + 8);
                x12 = at<float>(p10 + 12);
                p11 = fr;
                at<float>(p11) = vumul(fin(at<float>(p10)), -1.0f);
                at<float>(p11 + 4) = vumul(fin(x10), -1.0f);
                at<float>(p11 + 8) = vumul(fin(x11), -1.0f);
                at<float>(p11 + 12) = vumul(fin(x12), -1.0f);
                x9 = -1.0f;
            }
            p12 = p8 + 320;
            x13 = at<float>(p12 + 4);
            x14 = at<float>(p12 + 8);
            x15 = at<float>(p12 + 12);
            p13 = fr;
            x16 = at<float>(p13 + 4);
            x17 = at<float>(p13 + 8);
            x18 = at<float>(p13 + 12);
            x19 = vusub(1.0f, x5);
            p14 = p7;
            at<float>(p14) = vuadd(vumul(fin(at<float>(p12)), x5), vumul(fin(at<float>(p13)), x19));
            at<float>(p14 + 4) = vuadd(vumul(fin(x13), x5), vumul(fin(x16), x19));
            at<float>(p14 + 8) = vuadd(vumul(fin(x14), x5), vumul(fin(x17), x19));
            at<float>(p14 + 12) = vuadd(vumul(fin(x15), x5), vumul(fin(x18), x19));
            p15 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
            x20 = fin(at<float>(p15));
            x21 = fin(at<float>(p15 + 4));
            x22 = fin(at<float>(p15 + 8));
            x23 = fin(at<float>(p15 + 12));
            x24 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x20, x20), vumul(x21, x21)), vumul(x22, x22)), vumul(x23, x23)));
            at<float>(p15) = vumul(x20, x24);
            at<float>(p15 + 4) = vumul(x21, x24);
            at<float>(p15 + 8) = vumul(x22, x24);
            at<float>(p15 + 12) = vumul(x23, x24);
            n8 = p1->p_0008;
            n9 = p1->p_000c;
            p16 = p1->p_0010;
            n10 = p1->p_0004;
            p17 = p1->p_00b4;
            p18 = p1->p_00b8;
            n11 = p1->i32_0014;
            vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(x8)) << 32);
            x3 = GetMotionMatrixOfTargetFromParent(n8, n9, p16, n10, p17, p18, n11, x9, fr);
            n7 = p1->i32_0014;
        }
        at<q128>((g::i32_01467404 << 4) + p4 + 640) = at<q128>((n7 << 6) + (uint32_t)p1->p_0008 + 48);
        q3 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
        at<q128>((g::i32_01467404 << 4) + p4) = q3;
        w11 = q3.hi;
    }
L_1462184:;
    at<int32_t>(g::a_01467404) = at<int32_t>(g::a_01467404) + 1;
    vu.hset(3, w1);
    vu.hset(4, w11);
    vu.hset(5, w2);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w9);
    vu.hset(15, w10);
    return x3;
}

// nico_calcTailGenealogicalNodeTail (0x14621c8)
int32_t nico_calcTailGenealogicalNodeTail(gptr<S9432> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x14621e4u);
    const uint32_t p3 = at<int32_t>(p2 + 4376);
    const uint64_t w1 = g::u64_0146cbb0;
    const uint32_t p4 = (g::i32_01467404 << 4) + p3;
    at<uint64_t>(fr + 72) = g::u64_0146cbb8;
    at<uint64_t>(fr + 64) = w1;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(fin(at<float>(p4 + 4)), x3);
    const float x6 = vumul(fin(at<float>(p4 + 8)), x1);
    const float x7 = vumul(fin(at<float>(p4)), x2);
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
    const float x20 = at<float>(p4 + 644);
    const float x21 = at<float>(p4 + 648);
    const uint32_t p5 = (g::i32_01467404 << 4) + p3;
    const float x22 = fin(at<float>(fr + 64));
    const float x23 = fin(at<float>(fr + 68));
    const float x24 = fin(at<float>(fr + 72));
    const float x25 = fin(at<float>(fr + 76));
    at<float>(p5 + 656) = vuadd(vuadd(vuadd(vumul(vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1))), x22), vumul(vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f)), x23)), vumul(vusub(x17, vumul(x11, x4)), x24)), vumul(fin(at<float>(p4 + 640)), x25));
    at<float>(p5 + 660) = vuadd(vuadd(vuadd(vumul(vusub(x18, vumul(x12, x4)), x22), vumul(vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2))), x23)), vumul(vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f)), x24)), vumul(fin(x20), x25));
    at<float>(p5 + 664) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f)), x22), vumul(vusub(x19, vumul(x13, x4)), x23)), vumul(vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3))), x24)), vumul(fin(x21), x25));
    at<float>(p5 + 668) = vuadd(vuadd(vuadd(vumul(0.0f, x22), vumul(0.0f, x23)), vumul(0.0f, x24)), vumul(1.0f, x25));
    const uint32_t p6 = (g::i32_01467404 << 4) + p3;
    at<float>(p6 + 16) = 0.0f;
    at<float>(p6 + 20) = 0.0f;
    at<float>(p6 + 24) = 0.0f;
    at<float>(p6 + 28) = 1.0f;
    nico_calcTailGenealogicalNodeNext(p1, fr);
    at<int32_t>(p3 + 960) = 1;
    return 1;
}

// ReflectIK_initWormDynamics (0x1462310)
void ReflectIK_initWormDynamics(gptr<S9433> p1, gptr<S9434> p2, gptr<S9435> p3, gptr<S9436> p4, float x1)
{
    const slot::Vu vu = slot::vufile();
    p1->q_0010 = p2->q_0000;
    p1->q_0020 = g::q_001e0f90;
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    q128 q2 = p4->q_0000;
    p1->f32_0040 = x1;
    p1->q_0030 = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// gamecore_sub_01462340 (0x1462340)
int32_t gamecore_sub_01462340(gptr<S9437> p1, gptr<S9438> p2, gptr<S9439> p3, gptr<S1479> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x2 = fin(x1);
    const int32_t n1 = p3->i32_0604;
    int32_t n2 = p3->i32_0608;
    const int32_t n3 = n1 - n2;
    const int32_t n4 = n3 + 32;
    const int32_t n5 = n4 - (((n4 < 0 ? n3 + 63 : n4) >> 5) << 5);
    const uint32_t p5 = n5 * 48 + (uint32_t)p3;
    const float x3 = vusub(fin(at<float>(p5)), fin(p4->f32_0000));
    const float x4 = vusub(fin(at<float>(p5 + 4)), fin(p4->f32_0004));
    const float x5 = vusub(fin(at<float>(p5 + 8)), fin(p4->f32_0008));
    const float x6 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5))));
    const float x7 = p3->f32_0600;
    const float x8 = fin(x7);
    if (at<int8_t>(n5 + (uint32_t)p3 + 1549) != 0 || n2 >= 31)
        return 0;
    float x9 = x6;
    int32_t n7{}, n8{};
    for (;;)
    {
        n7 = n1 - n2;
        n8 = n7 + 32;
        if (x2 < x9)
            break;
        p3->i32_0608 = n2 + 1;
        if (n2 + 1 >= 31)
            return 0;
        n2 += 1;
        x9 += x8;
    }
    const float x10 = iosFloatModulo(x8 - x6 + x2, x7);
    const float x11 = fin(p3->f32_0600);
    float x12 = fdiv(fin(x10), x11);
    if (x12 > 1.0f)
        x12 = 1.0f;
    if (0.0f > x12)
        x12 = 0.0f;
    const float x13 = x12 * x12;
    const int32_t n9 = p3->i32_0604 - p3->i32_0608;
    const float x14 = x12 * x13;
    const int32_t n10 = n9 + 65;
    const float x15 = x14 + x14 - x13 * 3.0f;
    at<float>(fr + 12) = x14 - x13;
    const uint32_t p6 = (n10 - (((n10 < 0 ? n9 + 96 : n10) >> 5) << 5)) * 48 + (uint32_t)p3;
    const float x16 = x15 + 1.0f;
    at<float>(fr + 8) = x14 - (x13 + x13) + x12;
    at<float>(fr + 4) = -x15;
    at<float>(fr) = x16;
    const float x17 = at<float>(p6 + 4);
    const float x18 = at<float>(p6 + 8);
    const float x19 = at<float>(p6 + 12);
    p1->f32_0000 = vumul(fin(at<float>(p6)), x16);
    p1->f32_0004 = vumul(fin(x17), x16);
    p1->f32_0008 = vumul(fin(x18), x16);
    p1->f32_000c = vumul(fin(x19), x16);
    const float x20 = fin(at<float>(fr + 4));
    const uint32_t p7 = (n8 - (((n8 < 0 ? n7 + 63 : n8) >> 5) << 5)) * 48 + (uint32_t)p3;
    const float x21 = at<float>(p7 + 4);
    const float x22 = at<float>(p7 + 8);
    const float x23 = at<float>(p7 + 12);
    at<float>(fr + 16) = vumul(fin(at<float>(p7)), x20);
    at<float>(fr + 20) = vumul(fin(x21), x20);
    at<float>(fr + 24) = vumul(fin(x22), x20);
    at<float>(fr + 28) = vumul(fin(x23), x20);
    const float x24 = p1->f32_0004;
    const float x25 = p1->f32_0008;
    const float x26 = p1->f32_000c;
    const float x27 = at<float>(fr + 20);
    const float x28 = at<float>(fr + 24);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    p1->f32_0004 = vuadd(fin(x24), fin(x27));
    p1->f32_0008 = vuadd(fin(x25), fin(x28));
    p1->f32_000c = x26;
    const float x29 = fin(at<float>(fr + 8)) * x11;
    const float x30 = at<float>(p6 + 36);
    const float x31 = at<float>(p6 + 40);
    const float x32 = at<float>(p6 + 44);
    at<float>(fr + 16) = vumul(fin(at<float>(p6 + 32)), x29);
    at<float>(fr + 20) = vumul(fin(x30), x29);
    at<float>(fr + 24) = vumul(fin(x31), x29);
    at<float>(fr + 28) = vumul(fin(x32), x29);
    const float x33 = p1->f32_0004;
    const float x34 = p1->f32_0008;
    const float x35 = p1->f32_000c;
    const float x36 = at<float>(fr + 20);
    const float x37 = at<float>(fr + 24);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    p1->f32_0004 = vuadd(fin(x33), fin(x36));
    p1->f32_0008 = vuadd(fin(x34), fin(x37));
    p1->f32_000c = x35;
    const float x38 = fin(at<float>(fr + 12)) * x11;
    const float x39 = at<float>(p7 + 36);
    const float x40 = at<float>(p7 + 40);
    const float x41 = at<float>(p7 + 44);
    at<float>(fr + 16) = vumul(fin(at<float>(p7 + 32)), x38);
    at<float>(fr + 20) = vumul(fin(x39), x38);
    at<float>(fr + 24) = vumul(fin(x40), x38);
    at<float>(fr + 28) = vumul(fin(x41), x38);
    const float x42 = p1->f32_0004;
    const float x43 = p1->f32_0008;
    const float x44 = p1->f32_000c;
    const float x45 = at<float>(fr + 20);
    const float x46 = at<float>(fr + 24);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    p1->f32_0004 = vuadd(fin(x42), fin(x45));
    p1->f32_0008 = vuadd(fin(x43), fin(x46));
    p1->f32_000c = x44;
    p1->f32_000c = 1.0f;
    const float x47 = at<float>(p7 + 20);
    const float x48 = at<float>(p7 + 24);
    const float x49 = at<float>(p7 + 28);
    const float x50 = at<float>(p6 + 20);
    const float x51 = at<float>(p6 + 24);
    const float x52 = vusub(1.0f, x12);
    p2->f32_0000 = vuadd(vumul(fin(at<float>(p7 + 16)), x12), vumul(fin(at<float>(p6 + 16)), x52));
    p2->f32_0004 = vuadd(vumul(fin(x47), x12), vumul(fin(x50), x52));
    p2->f32_0008 = vuadd(vumul(fin(x48), x12), vumul(fin(x51), x52));
    p2->f32_000c = x49;
    const float x53 = fin(p2->f32_0000);
    const float x54 = fin(p2->f32_0004);
    const float x55 = fin(p2->f32_0008);
    const float x56 = p2->f32_000c;
    const float x57 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x53, x53)), vumul(1.0f, vumul(x54, x54))), vumul(1.0f, vumul(x55, x55))));
    p2->f32_0000 = vumul(x53, x57);
    p2->f32_0004 = vumul(x54, x57);
    p2->f32_0008 = vumul(x55, x57);
    p2->f32_000c = x56;
    return 1;
}

// gamecore_sub_01462628 (0x1462628)
float gamecore_sub_01462628(gptr<S9440> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, n8{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{};
    n1 = p1->i32_0604;
    n2 = 0;
    for (;;)
    {
        n3 = n1 - n2;
        n4 = n3 + 33;
        n5 = n3 + 32;
        n6 = n3 + 63;
        n7 = n5 - (((n5 < 0 ? n6 : n5) >> 5) << 5);
        p2 = n7 * 48 + (uint32_t)p1;
        p3 = (n4 - (((n4 < 0 ? n3 + 64 : n4) >> 5) << 5)) * 48 + (uint32_t)p1;
        x1 = at<float>(p2 + 4);
        x2 = at<float>(p2 + 8);
        x3 = at<float>(p2 + 12);
        x4 = at<float>(p3 + 4);
        x5 = at<float>(p3 + 8);
        x6 = at<float>(p3 + 12);
        p4 = fr;
        at<float>(p4) = vusub(fin(at<float>(p2)), fin(at<float>(p3)));
        at<float>(p4 + 4) = vusub(fin(x1), fin(x4));
        at<float>(p4 + 8) = vusub(fin(x2), fin(x5));
        at<float>(p4 + 12) = vusub(fin(x3), fin(x6));
        p5 = (n6 - (((n6 < 0 ? n3 + 94 : n6) >> 5) << 5)) * 48 + (uint32_t)p1;
        x7 = at<float>(p5 + 4);
        x8 = at<float>(p5 + 8);
        x9 = at<float>(p5 + 12);
        x10 = at<float>(p2 + 4);
        x11 = at<float>(p2 + 8);
        x12 = at<float>(p2 + 12);
        p6 = fr + 16;
        at<float>(p6) = vusub(fin(at<float>(p5)), fin(at<float>(p2)));
        at<float>(p6 + 4) = vusub(fin(x7), fin(x10));
        at<float>(p6 + 8) = vusub(fin(x8), fin(x11));
        at<float>(p6 + 12) = vusub(fin(x9), fin(x12));
        if (n2 != 0)
        {
            if (n2 != 31)
            {
                n8 = n7 * 48;
                goto L_146272c;
            }
            at<q128>(fr + 16) = at<q128>(fr);
        }
        else
            at<q128>(fr) = at<q128>(fr + 16);
        n8 = n7 * 3 << 4;
L_146272c:;
        p7 = n8 + (uint32_t)p1;
        p8 = fr;
        x13 = at<float>(p8 + 4);
        x14 = at<float>(p8 + 8);
        x15 = at<float>(p8 + 12);
        p9 = fr + 16;
        x16 = at<float>(p9 + 4);
        x17 = at<float>(p9 + 8);
        at<float>(p7 + 32) = vuadd(fin(at<float>(p8)), fin(at<float>(p9)));
        at<float>(p7 + 36) = vuadd(fin(x13), fin(x16));
        at<float>(p7 + 40) = vuadd(fin(x14), fin(x17));
        at<float>(p7 + 44) = x15;
        x18 = fin(at<float>(p7 + 32));
        x19 = fin(at<float>(p7 + 36));
        x20 = fin(at<float>(p7 + 40));
        x21 = at<float>(p7 + 44);
        x22 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
        at<float>(p7 + 32) = vumul(x18, x22);
        at<float>(p7 + 36) = vumul(x19, x22);
        at<float>(p7 + 40) = vumul(x20, x22);
        at<float>(p7 + 44) = x21;
        p10 = fr + 16;
        x23 = fin(at<float>(p10));
        x24 = fin(at<float>(p10 + 4));
        x25 = fin(at<float>(p10 + 8));
        x26 = at<float>(p10 + 12);
        x27 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x23, x23)), vumul(1.0f, vumul(x24, x24))), vumul(1.0f, vumul(x25, x25))));
        p11 = fr + 16;
        at<float>(p11) = vumul(x23, x27);
        at<float>(p11 + 4) = vumul(x24, x27);
        at<float>(p11 + 8) = vumul(x25, x27);
        at<float>(p11 + 12) = x26;
        p12 = fr + 16;
        x28 = at<float>(p7 + 44);
        x29 = vuadd(0.0f, 1.0f);
        x30 = vumul(fin(at<float>(p12 + 4)), fin(at<float>(p7 + 36)));
        x31 = vumul(fin(at<float>(p12 + 8)), fin(at<float>(p7 + 40)));
        x32 = fdiv(1.0f, fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p12)), fin(at<float>(p7 + 32)))), vumul(x29, x30)), vumul(x29, x31))) | 0))));
        x33 = at<float>(p7 + 36);
        x34 = at<float>(p7 + 40);
        x35 = at<float>(p7 + 44);
        at<float>(p7 + 32) = vumul(fin(at<float>(p7 + 32)), x32);
        at<float>(p7 + 36) = vumul(fin(x33), x32);
        at<float>(p7 + 40) = vumul(fin(x34), x32);
        at<float>(p7 + 44) = x35;
        if (n2 + 1 >= 32)
        {
            vu.hset(2, (uint64_t)(uint32_t)asint(x31) | sx64(asint(x28)) << 32);
            return x32;
        }
        n1 = p1->i32_0604;
        n2 += 1;
    }
}

// gamecore_sub_014627E8 (0x14627e8)
float gamecore_sub_014627E8(gptr<S9440> p1, gptr<S9442> p2, gptr<S9443> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    if (p1->i8_060c != 0)
    {
        int32_t n1 = 31;
        uint32_t p4 = p1;
        int32_t n2 = (uint32_t)p1 + 1549;
        q128 q1{};
        for (;;)
        {
            q1 = p2->q_0000;
            at<q128>(p4) = q1;
            at<q128>(p4 + 16) = p3->q_0000;
            at<int8_t>(n2) = 1;
            if (n1 - 1 < 0)
                break;
            n1 -= 1;
            p4 += 48;
            n2 += 1;
        }
        p1->i8_060c = 0;
        w1 = q1.hi;
    }
    int32_t n3 = p1->i32_0604;
    const uint32_t p5 = n3 * 48 + (uint32_t)p1;
    const uint32_t p6 = (n3 + 31 - (((n3 + 31 < 0 ? n3 + 62 : n3 + 31) >> 5) << 5)) * 48 + (uint32_t)p1;
    const float x1 = at<float>(p6 + 12);
    const float x2 = at<float>(p5 + 12);
    const float x3 = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
    const float x4 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p5 + 4)));
    const float x5 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p5 + 8)));
    const float x6 = vumul(x4, x4);
    const float x7 = vumul(x5, x5);
    const float x8 = fin(p1->f32_0600);
    int32_t n4{};
    if (!(x8 * x8 < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | 0)))))
        n4 = n3 << 1;
    else
    {
        p1->i32_0604 = n3 + 1;
        if (n3 + 1 == 32)
            p1->i32_0604 = 0;
        at<int8_t>(p1->i32_0604 + (uint32_t)p1 + 1549) = 0;
        n3 = p1->i32_0604;
        n4 = n3 << 1;
    }
    at<q128>((n4 + n3 << 4) + (uint32_t)p1) = p2->q_0000;
    q128 q2 = p3->q_0000;
    at<q128>(p1->i32_0604 * 48 + (uint32_t)p1 + 16) = q2;
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(vusub(fin(x1), fin(x2)))) << 32);
    vu.hset(3, w1);
    vu.hset(5, q2.hi);
    const float x9 = gamecore_sub_01462628(p1, fr);
    p1->i32_0608 = 1;
    return x9;
}

// initWormIKWork (0x1462930)
void initWormIKWork(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1462974u);
    const uint32_t p1 = n2 + 16819 & 0xfffffff0u;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1462988u);
    const uint32_t p3 = at<int32_t>(p2 + 856);
    lib::memset(p1, 0, 6352);
    at<int8_t>(p1 + 4760) = 0;
    int32_t n3 = p1;
    int32_t n4 = 31;
    int32_t n5 = p1 + 3744;
    for (;;)
    {
        ReflectIK_initWormDynamics(n3, g::a_001e0f90, g::a_001e0fb0, g::a_001e0f90, x1);
        at<int8_t>(n5) = 0;
        if (n4 - 1 < 0)
            break;
        n3 += 80;
        n4 -= 1;
        n5 += 1;
    }
    const int32_t n6 = at<int32_t>(p3 + 4);
    at<int32_t>(p1 + 4756) = n6;
    float x3{};
    if (n6 <= 0)
        x3 = 0.0f;
    else
    {
        int32_t n7 = at<int32_t>(p3 + 8) + 16;
        int32_t n8 = n6;
        float x4 = 0.0f;
        for (;;)
        {
            const float x5 = fin(at<float>(n7));
            const float x6 = fin(at<float>(n7 + 4));
            const float x7 = fin(at<float>(n7 + 8));
            x2 = vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)));
            x3 = x4 + vusqrt(x2);
            if (n8 - 1 == 0)
                break;
            n7 += 64;
            n8 -= 1;
            x4 = x3;
        }
    }
    const float x8 = fdiv(x3, (float)(n6 - 1));
    at<float>(p1 + 4736) = 1e+01f;
    at<float>(p1 + 4740) = -7.3499994f;
    at<float>(p1 + 4744) = 0.5f;
    at<int8_t>(p1 + 4763) = 1;
    at<float>(p1 + 4752) = x8 * 6.0f;
    int32_t n9 = 31;
    uint32_t p4 = p1 + 3840;
    for (;;)
    {
        at<int32_t>(p4 + 8) = 0;
        at<int32_t>(p4 + 12) = 0;
        at<int32_t>(p4 + 16) = 0;
        at<int32_t>(p4 + 20) = 0;
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        p4 += 28;
    }
    at<float>(p1 + 4748) = 2.0f;
    const float x9 = at<float>(p2 + 144);
    at<int8_t>(p1 + 6316) = 1;
    at<int32_t>(p1 + 6308) = 0;
    at<int32_t>(p1 + 6312) = 0;
    at<float>(p1 + 6304) = x8 * fin(x9);
    vu.set(31, x2);
}

// gamecore_sub_01462B30 (0x1462b30)
float gamecore_sub_01462B30(gptr<S9446> p1, gptr<S9447> p2, gptr<S9448> p3, gptr<S9449> p4, gptr<S9450> p5, gptr<S9451> p6, gptr<S9452> p7, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 336;
    const float x4 = fin(x3);
    const int32_t n1 = p2->i32_0000;
    GetMotionMatrixOfTargetFromParent(p2->p_0008, p2->p_000c, p2->p_0010, p2->p_0004, p2->p_00b4, p2->p_00b8, p2->i32_0014, x1, fr);
    const float x5 = p4->f32_0004;
    const float x6 = p4->f32_0008;
    const float x7 = p4->f32_000c;
    const float x8 = p3->f32_0004;
    const float x9 = p3->f32_0008;
    at<float>(fr) = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
    at<float>(fr + 4) = vusub(fin(x5), fin(x8));
    at<float>(fr + 8) = vusub(fin(x6), fin(x9));
    at<float>(fr + 12) = x7;
    const gptr<S1409> p8 = p2->p_0010;
    const int32_t n2 = p2->i32_0014;
    uint32_t nd{};
    float xd{};
    const uint32_t p9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1462bc4u);
    const uint32_t p10 = (n2 << 6) + (uint32_t)p8->p_0008;
    const float x10 = at<float>(p10 + 20);
    const float x11 = at<float>(p10 + 24);
    const float x12 = at<float>(p10 + 28);
    const float x13 = at<float>(p9 + 148);
    const float x14 = at<float>(p9 + 152);
    at<float>(fr + 16) = vumul(fin(at<float>(p10 + 16)), fin(at<float>(p9 + 144)));
    at<float>(fr + 20) = vumul(fin(x10), fin(x13));
    at<float>(fr + 24) = vumul(fin(x11), fin(x14));
    at<float>(fr + 28) = x12;
    const float x15 = fin(at<float>(fr + 16));
    const float x16 = fin(at<float>(fr + 20));
    const float x17 = fin(at<float>(fr + 24));
    const float x18 = vumul(x16, x16);
    const float x19 = fin(at<float>(fr));
    const float x20 = fin(at<float>(fr + 4));
    const float x21 = fin(at<float>(fr + 8));
    const float x22 = at<float>(fr + 12);
    const float x23 = vumul(x20, x20);
    const float x24 = vumul(x21, x21);
    const float x25 = fsqrt(fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x15, x15), x18), vumul(x17, x17))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x19, x19), x23), x24)) | 0)))));
    const float x26 = at<float>(fr + 4);
    const float x27 = at<float>(fr + 8);
    const float x28 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x25);
    at<float>(fr + 4) = vumul(fin(x26), x25);
    at<float>(fr + 8) = vumul(fin(x27), x25);
    at<float>(fr + 12) = x28;
    const float x29 = p3->f32_0004;
    const float x30 = p3->f32_0008;
    const float x31 = p3->f32_000c;
    const float x32 = at<float>(fr + 4);
    const float x33 = at<float>(fr + 8);
    p1->f32_0000 = vuadd(fin(p3->f32_0000), fin(at<float>(fr)));
    p1->f32_0004 = vuadd(fin(x29), fin(x32));
    p1->f32_0008 = vuadd(fin(x30), fin(x33));
    p1->f32_000c = x31;
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = vuadd(0.0f, 1.0f);
    const float x37 = fin(p5->f32_000c);
    const float x38 = vumul(fin(p5->f32_0004), x36);
    const float x39 = vumul(fin(p5->f32_0008), x34);
    const float x40 = vumul(fin(p5->f32_0000), x35);
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
    const float x43 = vuadd(x40, vumul(0.0f, 0.0f));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vuadd(x39, vumul(x42, x35));
    const float x46 = vuadd(x40, vumul(x43, x36));
    const float x47 = vumul(x41, x44);
    const float x48 = vumul(x42, x45);
    const float x49 = vumul(x43, x46);
    const float x50 = vumul(x42, x46);
    const float x51 = vumul(x43, x44);
    const float x52 = vumul(x41, x45);
    at<float>(fr + 32) = vusub(x34, vuadd(vumul(x48, x36), vumul(x47, x34)));
    at<float>(fr + 36) = vusub(x51, vumul(x45, x37));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x50, vumul(x44, x37)), x35), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x51, vumul(x45, x37)), x36), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x35, vuadd(vumul(x49, x34), vumul(x48, x35)));
    at<float>(fr + 56) = vusub(x52, vumul(x46, x37));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x50, vumul(x44, x37));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x52, vumul(x46, x37)), x34), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x36, vuadd(vumul(x47, x35), vumul(x49, x36)));
    at<float>(fr + 76) = 0.0f;
    const float x53 = p1->f32_0004;
    const float x54 = p1->f32_0008;
    at<float>(fr + 80) = p1->f32_0000;
    at<float>(fr + 84) = x53;
    at<float>(fr + 88) = x54;
    at<float>(fr + 92) = 1.0f;
    const float x55 = vusub(0.0f, 1.0f);
    const float x56 = vumul(fin(at<float>(fr + 80)), x55);
    const float x57 = vumul(fin(at<float>(fr + 84)), x55);
    const float x58 = vumul(fin(at<float>(fr + 88)), x55);
    const float x59 = vusub(x4, x4);
    q128 q1 = at<q128>(fr + 32);
    q128 q2 = at<q128>(fr + 48);
    q128 q3 = at<q128>(fr + 64);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x60 = asfloat((uint32_t)w3);
    const float x61 = asfloat((uint32_t)(w3 >> 32));
    const float x62 = asfloat((uint32_t)w6);
    const float x63 = asfloat((uint32_t)(w6 >> 32));
    const float x64 = asfloat((uint32_t)w4);
    const float x65 = asfloat((uint32_t)(w4 >> 32));
    const float x66 = asfloat((uint32_t)w7);
    const float x67 = asfloat((uint32_t)(w7 >> 32));
    const float x68 = asfloat((uint32_t)w5);
    const float x69 = asfloat((uint32_t)(w5 >> 32));
    const float x70 = asfloat((uint32_t)w8);
    const float x71 = asfloat((uint32_t)(w8 >> 32));
    const float x72 = vuadd(vuadd(vuadd(vumul(fin(x63), x56), vumul(fin(x67), x57)), vumul(fin(x71), x58)), vumul(1.0f, x59));
    at<float>(fr + 96) = x60;
    at<float>(fr + 100) = x61;
    at<float>(fr + 104) = x62;
    at<float>(fr + 108) = x63;
    at<float>(fr + 112) = x64;
    at<float>(fr + 116) = x65;
    at<float>(fr + 120) = x66;
    at<float>(fr + 124) = x67;
    at<float>(fr + 128) = x68;
    at<float>(fr + 132) = x69;
    at<float>(fr + 136) = x70;
    at<float>(fr + 140) = x71;
    at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x60), x56), vumul(fin(x64), x57)), vumul(fin(x68), x58)), vumul(0.0f, x59));
    at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x61), x56), vumul(fin(x65), x57)), vumul(fin(x69), x58)), vumul(0.0f, x59));
    at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x62), x56), vumul(fin(x66), x57)), vumul(fin(x70), x58)), vumul(0.0f, x59));
    at<float>(fr + 156) = vuadd(vusub(x72, x72), 1.0f);
    const float x73 = fin(p6->f32_0000);
    const float x74 = fin(p6->f32_0004);
    const float x75 = fin(p6->f32_0008);
    const float x76 = fin(p6->f32_000c);
    const float x77 = at<float>(fr + 100);
    const float x78 = at<float>(fr + 104);
    const float x79 = at<float>(fr + 108);
    const float x80 = at<float>(fr + 116);
    const float x81 = at<float>(fr + 120);
    const float x82 = at<float>(fr + 124);
    const float x83 = at<float>(fr + 132);
    const float x84 = at<float>(fr + 136);
    const float x85 = at<float>(fr + 140);
    const float x86 = at<float>(fr + 148);
    const float x87 = at<float>(fr + 152);
    const float x88 = at<float>(fr + 156);
    at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x73), vumul(fin(at<float>(fr + 112)), x74)), vumul(fin(at<float>(fr + 128)), x75)), vumul(fin(at<float>(fr + 144)), x76));
    at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(fin(x77), x73), vumul(fin(x80), x74)), vumul(fin(x83), x75)), vumul(fin(x86), x76));
    at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(fin(x78), x73), vumul(fin(x81), x74)), vumul(fin(x84), x75)), vumul(fin(x87), x76));
    at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(fin(x79), x73), vumul(fin(x82), x74)), vumul(fin(x85), x75)), vumul(fin(x88), x76));
    const float x89 = fin(at<float>(fr + 160));
    const float x90 = fin(at<float>(fr + 164));
    const float x91 = fin(at<float>(fr + 168));
    const float x92 = at<float>(fr + 172);
    const float x93 = vuadd(vuadd(vumul(1.0f, vumul(x89, x89)), vumul(1.0f, vumul(x90, x90))), vumul(1.0f, vumul(x91, x91)));
    const float x94 = vursqrt(1.0f, x93);
    at<float>(fr + 160) = vumul(x89, x94);
    at<float>(fr + 164) = vumul(x90, x94);
    at<float>(fr + 168) = vumul(x91, x94);
    at<float>(fr + 172) = x92;
    const float x95 = at<float>(fr + 164);
    const float x96 = at<float>(fr + 168);
    const float x97 = at<float>(fr + 172);
    at<float>(fr + 160) = vumul(fin(at<float>(fr + 160)), -1.0f);
    at<float>(fr + 164) = vumul(fin(x95), -1.0f);
    at<float>(fr + 168) = vumul(fin(x96), -1.0f);
    at<float>(fr + 172) = x97;
    vu.hset(2, (uint64_t)(uint32_t)asint(x24) | sx64(asint(x22)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    vu.set(31, x93);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 176, fr + 160, g::a_001e0fc0, g::a_001e0fc0, fr, xd, nd, 0x1462dd0u);
    float x99{};
    uint64_t w10{};
    int32_t n3{};
    if (p7 == 0)
    {
        const float x98 = fin(x2) * 0.017453292f;
        GetLimitationQuaternion(fr + 176, fr + 176, x98 + x98, fr, x99);
        q128 q4 = at<q128>(fr + 176);
        at<q128>((p2->i32_0014 << 4) + (uint32_t)p2->p_0004) = q4;
        w10 = q4.hi;
        n3 = p2->i32_0014;
    }
    else
    {
        const float x100 = fin(p7->f32_0000);
        const float x101 = fin(p7->f32_0004);
        const float x102 = fin(p7->f32_0008);
        const float x103 = fin(p7->f32_000c);
        const float x104 = at<float>(fr + 100);
        const float x105 = at<float>(fr + 104);
        const float x106 = at<float>(fr + 108);
        const float x107 = at<float>(fr + 116);
        const float x108 = at<float>(fr + 120);
        const float x109 = at<float>(fr + 124);
        const float x110 = at<float>(fr + 132);
        const float x111 = at<float>(fr + 136);
        const float x112 = at<float>(fr + 140);
        const float x113 = at<float>(fr + 148);
        const float x114 = at<float>(fr + 152);
        const float x115 = at<float>(fr + 156);
        at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x100), vumul(fin(at<float>(fr + 112)), x101)), vumul(fin(at<float>(fr + 128)), x102)), vumul(fin(at<float>(fr + 144)), x103));
        at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x104), x100), vumul(fin(x107), x101)), vumul(fin(x110), x102)), vumul(fin(x113), x103));
        at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x105), x100), vumul(fin(x108), x101)), vumul(fin(x111), x102)), vumul(fin(x114), x103));
        at<float>(fr + 204) = vuadd(vuadd(vuadd(vumul(fin(x106), x100), vumul(fin(x109), x101)), vumul(fin(x112), x102)), vumul(fin(x115), x103));
        slot::GetQuaternionByAxisDirZY(fr + 208, fr + 160, fr + 192, fr, xd, nd, 0x1462e18u);
        w10 = vu.hget(2);
        slot::DivQuaternion(fr + 224, fr + 208, fr + 176, fr, xd, nd, 0x1462e2cu);
        GetLimitationQuaternion(fr + 224, fr + 224, 0.26179937f, fr, x99);
        const uint32_t p11 = (p2->i32_0014 << 4) + (uint32_t)p2->p_0004;
        const float x116 = fin(at<float>(fr + 176));
        const float x117 = fin(at<float>(fr + 180));
        const float x118 = fin(at<float>(fr + 184));
        const float x119 = fin(at<float>(fr + 188));
        const float x120 = fin(at<float>(fr + 224));
        const float x121 = fin(at<float>(fr + 228));
        const float x122 = fin(at<float>(fr + 232));
        const float x123 = fin(at<float>(fr + 236));
        at<float>(p11) = vuadd(vuadd(vumul(x120, x119), vumul(x116, x123)), vusub(vumul(x121, x118), vumul(x117, x122)));
        at<float>(p11 + 4) = vuadd(vuadd(vumul(x121, x119), vumul(x117, x123)), vusub(vumul(x122, x116), vumul(x118, x120)));
        at<float>(p11 + 8) = vuadd(vuadd(vumul(x122, x119), vumul(x118, x123)), vusub(vumul(x120, x117), vumul(x116, x121)));
        at<float>(p11 + 12) = vusub(vumul(x119, x123), vuadd(vuadd(vumul(x116, x120), vumul(x117, x121)), vumul(x118, x122)));
        n3 = p2->i32_0014;
    }
    const int32_t n4 = p2->p_0008;
    const int32_t n5 = p2->p_000c;
    const gptr<S1409> p12 = p2->p_0010;
    const int32_t n6 = p2->p_0004;
    const gptr<S1409> p13 = p2->p_00b4;
    const gptr<S3600> p14 = p2->p_00b8;
    vu.hset(2, w10);
    const float x124 = GetMotionMatrixOfTargetFromParent(n4, n5, p12, n6, p13, p14, n3, x99, fr);
    return x124;
}

// nico_calcWormGenealogicalNodeHeadBase (0x1462f18)
void nico_calcWormGenealogicalNodeHeadBase(gptr<S9447> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x45{}, x46{}, x47{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w2{}, w3{}, w4{};
    gptr<S1409> p18{}, p19{};
    gptr<S3600> p20{};
    n1 = p1->i32_0000;
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1462f5cu);
    g::i32_01467408 = 0;
    p2 = n2 + 16819 & 0xfffffff0u;
    n3 = at<int8_t>(p2 + 4760);
    q1 = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
    at<q128>(p2 + 16) = q1;
    if (n3 == 0)
    {
        at<float>(p2 + 2576) = 0.0f;
        at<float>(p2 + 2580) = 0.0f;
        at<float>(p2 + 2584) = 0.0f;
        at<float>(p2 + 2588) = 1.0f;
        at<int32_t>(p2 + 2560) = 0;
        w2 = q1.hi;
    }
    else
    {
        p3 = g::i32_01467408 * 80 + p2;
        x1 = at<float>(p3 + 20);
        x2 = at<float>(p3 + 24);
        x3 = at<float>(p3 + 28);
        x4 = at<float>(p3 + 100);
        x5 = at<float>(p3 + 104);
        at<float>(fr) = vusub(fin(at<float>(p3 + 16)), fin(at<float>(p3 + 96)));
        at<float>(fr + 4) = vusub(fin(x1), fin(x4));
        at<float>(fr + 8) = vusub(fin(x2), fin(x5));
        at<float>(fr + 12) = x3;
        x6 = fin(at<float>(fr));
        x7 = fin(at<float>(fr + 4));
        x8 = fin(at<float>(fr + 8));
        x9 = at<float>(fr + 12);
        x10 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
        at<float>(fr) = vumul(x6, x10);
        at<float>(fr + 4) = vumul(x7, x10);
        at<float>(fr + 8) = vumul(x8, x10);
        at<float>(fr + 12) = x9;
        if (!(0.0f <= fin(at<float>(p2 + 4748))))
        {
            n4 = g::i32_01467408;
            w3 = q1.hi;
        }
        else
        {
            vu.hset(2, q1.hi);
            p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1462ff8u);
            x11 = at<float>(p2 + 4748);
            x12 = fin(x11);
            x13 = fin(at<float>(p4 + 48));
            x14 = fin(at<float>(p4 + 52));
            x15 = fin(at<float>(p4 + 56));
            x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
            p5 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0010->p_0008;
            x17 = fin(at<float>(p5 + 16));
            x18 = fin(at<float>(p5 + 20));
            x19 = fin(at<float>(p5 + 24));
            if (0.0f < x16)
                x20 = fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19)))) * fin(at<float>(p4 + 152)), x16);
            else
                x20 = x12 * 1e+01f;
            p6 = (at<int32_t>(g::a_01467408) << 4) + p2;
            x21 = fin(at<float>(p6 + 2592));
            x22 = fin(at<float>(p6 + 2596));
            x23 = fin(at<float>(p6 + 2600));
            x24 = fin(at<float>(p6 + 2604));
            x25 = vumul(x21, x24);
            x26 = vuadd(1.0f, 1.0f);
            at<float>(fr + 16) = vumul(vusub(vumul(x23, x21), vumul(x24, x22)), x26);
            at<float>(fr + 20) = vumul(vuadd(vumul(x23, x22), x25), x26);
            at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x21, x21)), vumul(x22, x22)), x26), 1.0f);
            at<float>(fr + 28) = vusub(1.0f, 1.0f);
            if (x12 < x20)
                x11 = x20;
            if (at<int32_t>(p2 + 2560) == 0)
            {
                p7 = fr + 16;
                x27 = vuadd(0.0f, 1.0f);
                x28 = vumul(fin(at<float>(p7 + 4)), fin(g::f32_001e0fb4));
                x29 = vumul(fin(at<float>(p7 + 8)), fin(g::f32_001e0fb8));
                w4 = (uint64_t)(uint32_t)asint(x29) | sx64(asint(g::f32_001e0fbc)) << 32;
                if (0.97999996f < fin(fabs_(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p7)), fin(g::f32_001e0fb0))), vumul(x27, x28)), vumul(x27, x29))) | 0)))))
                {
                    n6 = at<int32_t>(g::a_01467408);
                    vu.hset(2, w4);
                    slot::GetEulerYXZFromQuaternion(fr + 48, p2 + (n6 << 4) + 2592, fr, xd, nd, 0x1463210u);
                    w3 = vu.hget(2);
                    slot::getValueInterp(at<float>(fr + 56), 0.0f, x11, g::f32_014657e0, fr, x45, nd, 0x1463228u);
                    n7 = at<int32_t>(g::a_01467408);
                    x46 = at<float>(fr + 48);
                    x47 = at<float>(fr + 52);
                    at<float>(fr + 56) = x45;
                    slot::GetQuaternionByEulerYXZ(p2 + (n7 << 4) + 2592, x46, x47, x45, fr, xd, nd, 0x146324cu);
                    n4 = g::i32_01467408;
                    goto L_146332c;
                }
                x30 = g::f32_014657e0;
                vu.hset(2, w4);
                x31 = fin(getRatioFromInterp(x11, x30));
                vu.set(31, x25);
                slot::GetQuaternionByAxisDirZY(fr + 64, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x146327cu);
                p8 = (at<int32_t>(g::a_01467408) << 4) + p2;
                n5 = p8 + 2592;
                q2 = at<q128>(p8 + 2592);
                at<q128>(fr + 80) = q2;
                x32 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 84)));
                x33 = vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 88)));
                x34 = vumul(fin(at<float>(fr + 76)), fin(at<float>(fr + 92)));
                at<float>(fr + 100) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 80))), x32), x33), x34)) | 0));
                if (at<int32_t>(fr + 100) < 0)
                {
                    x35 = at<float>(fr + 84);
                    x36 = at<float>(fr + 88);
                    x37 = at<float>(fr + 92);
                    at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), -1.0f);
                    at<float>(fr + 84) = vumul(fin(x35), -1.0f);
                    at<float>(fr + 88) = vumul(fin(x36), -1.0f);
                    at<float>(fr + 92) = vumul(fin(x37), -1.0f);
                }
                p9 = fr + 64;
                x38 = at<float>(p9 + 4);
                x39 = at<float>(p9 + 8);
                x40 = at<float>(p9 + 12);
                p10 = fr + 80;
                x41 = at<float>(p10 + 4);
                x42 = at<float>(p10 + 8);
                x43 = at<float>(p10 + 12);
                x44 = vusub(1.0f, x31);
                p11 = n5;
                at<float>(p11) = vuadd(vumul(fin(at<float>(p9)), x31), vumul(fin(at<float>(p10)), x44));
                at<float>(p11 + 4) = vuadd(vumul(fin(x38), x31), vumul(fin(x41), x44));
                at<float>(p11 + 8) = vuadd(vumul(fin(x39), x31), vumul(fin(x42), x44));
                at<float>(p11 + 12) = vuadd(vumul(fin(x40), x31), vumul(fin(x43), x44));
                w3 = (uint64_t)(uint32_t)asint(x33) | sx64(asint(x34)) << 32;
                w1 = q2.hi;
            }
            else
            {
                x48 = g::f32_014657e0;
                x49 = fin(getRatioFromInterp(x11, x48));
                vu.set(31, x25);
                GetQuaternionByAxisDirZX(fr + 32, fr + 16, p2 + 2576, fr, xd);
                p12 = (at<int32_t>(g::a_01467408) << 4) + p2;
                n5 = p12 + 2592;
                q3 = at<q128>(p12 + 2592);
                at<q128>(fr + 48) = q3;
                x50 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 52)));
                x51 = vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 56)));
                x52 = vumul(fin(at<float>(fr + 44)), fin(at<float>(fr + 60)));
                at<float>(fr + 96) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 48))), x50), x51), x52)) | 0));
                if (at<int32_t>(fr + 96) < 0)
                {
                    x53 = at<float>(fr + 52);
                    x54 = at<float>(fr + 56);
                    x55 = at<float>(fr + 60);
                    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), -1.0f);
                    at<float>(fr + 52) = vumul(fin(x53), -1.0f);
                    at<float>(fr + 56) = vumul(fin(x54), -1.0f);
                    at<float>(fr + 60) = vumul(fin(x55), -1.0f);
                }
                p13 = fr + 32;
                x56 = at<float>(p13 + 4);
                x57 = at<float>(p13 + 8);
                x58 = at<float>(p13 + 12);
                p14 = fr + 48;
                x59 = at<float>(p14 + 4);
                x60 = at<float>(p14 + 8);
                x61 = at<float>(p14 + 12);
                x62 = vusub(1.0f, x49);
                p15 = n5;
                at<float>(p15) = vuadd(vumul(fin(at<float>(p13)), x49), vumul(fin(at<float>(p14)), x62));
                at<float>(p15 + 4) = vuadd(vumul(fin(x56), x49), vumul(fin(x59), x62));
                at<float>(p15 + 8) = vuadd(vumul(fin(x57), x49), vumul(fin(x60), x62));
                at<float>(p15 + 12) = vuadd(vumul(fin(x58), x49), vumul(fin(x61), x62));
                w3 = (uint64_t)(uint32_t)asint(x51) | sx64(asint(x52)) << 32;
                w1 = q3.hi;
            }
            x63 = fin(at<float>(n5));
            x64 = fin(at<float>(n5 + 4));
            x65 = fin(at<float>(n5 + 8));
            x66 = fin(at<float>(n5 + 12));
            x67 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x63, x63), vumul(x64, x64)), vumul(x65, x65)), vumul(x66, x66)));
            at<float>(n5) = vumul(x63, x67);
            at<float>(n5 + 4) = vumul(x64, x67);
            at<float>(n5 + 8) = vumul(x65, x67);
            at<float>(n5 + 12) = vumul(x66, x67);
            n4 = g::i32_01467408;
        }
L_146332c:;
        p16 = (n4 << 4) + p2;
        x68 = fin(at<float>(p16 + 2592));
        x69 = fin(at<float>(p16 + 2596));
        x70 = fin(at<float>(p16 + 2600));
        x71 = fin(at<float>(p16 + 2604));
        x72 = vumul(x68, x71);
        x73 = vuadd(1.0f, 1.0f);
        g::f32_01201430 = vumul(vuadd(vumul(x69, x68), vumul(x71, x70)), x73);
        g::f32_01201434 = vuadd(vumul(vusub(vusub(0.0f, vumul(x68, x68)), vumul(x70, x70)), x73), 1.0f);
        g::f32_01201438 = vumul(vusub(vuadd(0.0f, vumul(x70, x69)), x72), x73);
        g::f32_0120143c = vusub(1.0f, 1.0f);
        n8 = p1->i32_0014;
        n9 = p1->p_0004;
        vu.hset(2, w3);
        vu.hset(3, w1);
        vu.set(31, x72);
        slot::GetQuaternionByAxisDirZY(n9 + (n8 << 4), fr, 18879536, fr, xd, nd, 0x1463390u);
        w2 = vu.hget(2);
        at<int32_t>(p2 + 2560) = 0;
    }
    q4 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
    at<q128>((g::i32_01467408 << 4) + p2 + 2592) = q4;
    p17 = (g::i32_01467408 << 4) + p2;
    x74 = fin(at<float>(p17 + 2592));
    x75 = fin(at<float>(p17 + 2596));
    x76 = fin(at<float>(p17 + 2600));
    x77 = fin(at<float>(p17 + 2604));
    x78 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x74, x74), vumul(x75, x75)), vumul(x76, x76)), vumul(x77, x77)));
    at<float>(p17 + 2592) = vumul(x74, x78);
    at<float>(p17 + 2596) = vumul(x75, x78);
    at<float>(p17 + 2600) = vumul(x76, x78);
    at<float>(p17 + 2604) = vumul(x77, x78);
    n10 = p1->i32_0014;
    n11 = p1->p_0008;
    n12 = p1->p_000c;
    p18 = p1->p_0010;
    n13 = p1->p_0004;
    p19 = p1->p_00b4;
    p20 = p1->p_00b8;
    vu.hset(2, w2);
    vu.hset(3, w1);
    vu.hset(4, q4.hi);
    GetMotionMatrixOfTargetFromRoot(n11, n12, p18, n13, p19, p20, n10, fr);
}

// nico_restartWormGenealogicalNodeFromOtherIK (0x1463450)
int32_t nico_restartWormGenealogicalNodeFromOtherIK(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(at<int32_t>(n1), fr, xd, nd, 0x1463460u);
    const uint32_t p1 = n2 + 16819 & 0xfffffff0u;
    const uint32_t p2 = p1 + 4768;
    int32_t n3 = p1 + 3104;
    int32_t n4 = p1 + 2576;
    int32_t n5 = 31;
    float x6{}, x7{}, x8{}, x11{}, x12{};
    q128 q2{}, q3{};
    for (;;)
    {
        const float x1 = fin(at<float>(n3));
        const float x2 = fin(at<float>(n3 + 4));
        const float x3 = fin(at<float>(n3 + 8));
        const float x4 = fin(at<float>(n3 + 12));
        const float x5 = vuadd(1.0f, 1.0f);
        const uint32_t p3 = fr;
        at<float>(p3) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x5);
        at<float>(p3 + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x5), 1.0f);
        at<float>(p3 + 8) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), vumul(x1, x4)), x5);
        at<float>(p3 + 12) = vusub(1.0f, 1.0f);
        if (at<int8_t>(p2 + 1548) != 0)
        {
            int32_t n6 = 31;
            uint32_t p4 = p2;
            int32_t n7 = p2 + 1549;
            q128 q1{};
            for (;;)
            {
                q1 = at<q128>(n4);
                at<q128>(p4) = q1;
                at<q128>(p4 + 16) = at<q128>(fr);
                at<int8_t>(n7) = 1;
                if (n6 - 1 < 0)
                    break;
                n6 -= 1;
                p4 += 48;
                n7 += 1;
            }
            at<int8_t>(p2 + 1548) = 0;
            w1 = q1.hi;
        }
        const int32_t n8 = at<int32_t>(p2 + 1540);
        const uint32_t p5 = n8 * 48 + p2;
        const uint32_t p6 = (n8 + 31 - (((n8 + 31 < 0 ? n8 + 62 : n8 + 31) >> 5) << 5)) * 48 + p2;
        x6 = at<float>(p6 + 12);
        x7 = at<float>(p5 + 12);
        x8 = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
        const float x9 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p5 + 4)));
        const float x10 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p5 + 8)));
        x11 = vumul(x9, x9);
        x12 = vumul(x10, x10);
        const uint32_t n9 = n8 + 1 == 32 ? 0 : n8 + 1;
        at<int32_t>(p2 + 1540) = n9;
        at<int8_t>(n9 + (p2 + 13) + 1536) = 0;
        q2 = at<q128>(n4);
        at<q128>(at<int32_t>(p2 + 1540) * 48 + p2) = q2;
        q3 = at<q128>(fr);
        at<q128>(at<int32_t>(p2 + 1540) * 48 + p2 + 16) = q3;
        if (n5 - 1 < 0)
            break;
        n3 -= 16;
        n4 -= 80;
        n5 -= 1;
    }
    at<int8_t>(p1 + 4760) = 1;
    vu.hset(2, (uint64_t)(uint32_t)asint(x12) | sx64(asint(vusub(fin(x6), fin(x7)))) << 32);
    vu.hset(3, w1);
    vu.hset(4, q3.hi);
    vu.hset(5, q2.hi);
    r_f0 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x8, x8), x11), x12)) | 0));
    return 1;
}

// nico_calcWormGenealogicalNodeNextBase (0x14635e0)
float nico_calcWormGenealogicalNodeNextBase(gptr<S9447> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1463610u);
    const uint32_t p2 = n2 + 16819 & 0xfffffff0u;
    if (at<int8_t>(p2 + 4760) == 0)
    {
        at<q128>(g::i32_01467408 * 80 + p2 + 16) = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
        q128 q1 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
        at<q128>((g::i32_01467408 << 4) + p2 + 2592) = q1;
        w1 = q1.hi;
        vu.hset(4, w1);
        return x1;
    }
    const uint32_t p3 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0010->p_0008;
    const float x2 = fin(at<float>(p3 + 16));
    const float x3 = fin(at<float>(p3 + 20));
    const float x4 = fin(at<float>(p3 + 24));
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1463674u);
    const int32_t n3 = gamecore_sub_01462340(fr, fr + 16, p2 + 4768, p2 + g::i32_01467408 * 80 + 16, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4)))) * fin(at<float>(p4 + 152)), fr);
    if (n3 == 0)
    {
        const int32_t n4 = g::i32_01467408;
        const uint32_t p5 = p2 + n4 * 80;
        x1 = gamecore_sub_01462B30(p5 + 16, p1, p5 - 64, (uint32_t)p1->p_0008 + (p1->i32_0014 << 6) + 48, p2 + (n4 << 4) + 2576, p5 + 96, 0, 0.0f, at<float>(p5 + 64), fr);
    }
    else
    {
        const int32_t n5 = g::i32_01467408;
        const int32_t n6 = p2 + n5 * 80;
        x1 = gamecore_sub_01462B30(n6 + 16, p1, n6 - 64, (uint32_t)p1->p_0008 + (p1->i32_0014 << 6) + 48, p2 + (n5 << 4) + 2576, fr, fr + 16, 0.0f, 1.8e+02f, fr);
    }
    const uint32_t p6 = (at<int32_t>(g::a_01467408) << 4) + p2;
    const uint32_t p7 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
    const float x5 = fin(at<float>(p6 + 2576));
    const float x6 = fin(at<float>(p6 + 2580));
    const float x7 = fin(at<float>(p6 + 2584));
    const float x8 = fin(at<float>(p6 + 2588));
    const float x9 = fin(at<float>(p7));
    const float x10 = fin(at<float>(p7 + 4));
    const float x11 = fin(at<float>(p7 + 8));
    const float x12 = fin(at<float>(p7 + 12));
    at<float>(p6 + 2592) = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
    at<float>(p6 + 2596) = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
    at<float>(p6 + 2600) = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
    at<float>(p6 + 2604) = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
    const uint32_t p8 = (at<int32_t>(g::a_01467408) << 4) + p2;
    const float x13 = fin(at<float>(p8 + 2592));
    const float x14 = fin(at<float>(p8 + 2596));
    const float x15 = fin(at<float>(p8 + 2600));
    const float x16 = fin(at<float>(p8 + 2604));
    const float x17 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x13, x13), vumul(x14, x14)), vumul(x15, x15)), vumul(x16, x16)));
    at<float>(p8 + 2592) = vumul(x13, x17);
    at<float>(p8 + 2596) = vumul(x14, x17);
    at<float>(p8 + 2600) = vumul(x15, x17);
    at<float>(p8 + 2604) = vumul(x16, x17);
    vu.hset(4, w1);
    return x1;
}

// nico_calcWormGenealogicalNodeHead (0x1463868)
int32_t nico_calcWormGenealogicalNodeHead(gptr<S9447> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1463884u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    uint64_t w3{}, w4{};
    if (at<int8_t>(p2 + 4760) == 0)
    {
        g::i32_01467408 = 0;
        q128 q1 = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
        at<q128>(p2 + 16) = q1;
        q128 q2 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
        at<q128>((g::i32_01467408 << 4) + p2 + 2592) = q2;
        w3 = q1.hi;
        w4 = q2.hi;
    }
    else
    {
        nico_calcWormGenealogicalNodeHeadBase(p1, fr);
        w4 = vu.hget(4);
        w2 = vu.hget(6);
        gamecore_sub_014627E8(p2 + 4768, p2 + 96, 18879536, fr);
        w3 = vu.hget(2);
        w1 = vu.hget(3);
    }
    const int32_t n2 = g::i32_01467408;
    if (at<int8_t>(p2 + 4763) != 0)
    {
        const uint32_t p3 = n2 + p2;
        q128 q3 = g::q_001e0f90;
        const uint32_t p4 = n2 * 80 + p2;
        q128 q4 = at<q128>(p4 + 16);
        at<q128>(p4 + 32) = q3;
        at<q128>((n2 << 4) + p2 + 3104) = q4;
        at<int8_t>(p3 + 3744) = 0;
        at<int8_t>(p3 + 3776) = 0;
        at<int8_t>(p3 + 3808) = 0;
        int32_t n3 = 31;
        uint32_t p5 = p2 + 3840;
        for (;;)
        {
            at<int32_t>(p5 + 8) = 0;
            at<int32_t>(p5 + 12) = 0;
            at<int32_t>(p5 + 16) = 0;
            at<int32_t>(p5 + 20) = 0;
            if (n3 - 1 < 0)
                break;
            n3 -= 1;
            p5 += 28;
        }
        at<int8_t>(p2 + 4761) = 0;
        w1 = q4.hi;
        w2 = q3.hi;
    }
    const int32_t n4 = g::i32_01467408;
    g::i32_01467408 = n4 + 1;
    vu.hset(2, w3);
    vu.hset(3, w1);
    vu.hset(4, w4);
    vu.hset(6, w2);
    return n4 + 1;
}

// nico_calcWormGenealogicalNodeTailBase (0x14639a8)
float nico_calcWormGenealogicalNodeTailBase(gptr<S9453> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(7));
    const uint32_t fr = sp - 144;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14639d4u);
    const uint32_t p2 = n2 + 16819 & 0xfffffff0u;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14639e8u);
    const int32_t n3 = g::i32_01467408;
    const uint64_t w2 = g::u64_0146cbc8;
    const uint32_t p4 = (n3 << 4) + p2;
    const uint32_t p5 = n3 * 80 + p2;
    at<uint64_t>(fr + 64) = g::u64_0146cbc0;
    at<uint64_t>(fr + 72) = w2;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(p4 + 2604));
    const float x5 = vumul(fin(at<float>(p4 + 2596)), x3);
    const float x6 = vumul(fin(at<float>(p4 + 2600)), x1);
    const float x7 = vumul(fin(at<float>(p4 + 2592)), x2);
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
    const float x20 = at<float>(p5 + 20);
    const float x21 = at<float>(p5 + 24);
    at<float>(fr + 48) = at<float>(p5 + 16);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    const uint32_t p6 = g::i32_01467408 * 80 + p2;
    const float x22 = fin(at<float>(fr + 64));
    const float x23 = fin(at<float>(fr + 68));
    const float x24 = fin(at<float>(fr + 72));
    const float x25 = fin(at<float>(fr + 76));
    const float x26 = at<float>(fr + 4);
    const float x27 = at<float>(fr + 8);
    const float x28 = at<float>(fr + 12);
    const float x29 = at<float>(fr + 20);
    const float x30 = at<float>(fr + 24);
    const float x31 = at<float>(fr + 28);
    const float x32 = at<float>(fr + 36);
    const float x33 = at<float>(fr + 40);
    const float x34 = at<float>(fr + 44);
    const float x35 = at<float>(fr + 52);
    const float x36 = at<float>(fr + 56);
    const float x37 = at<float>(fr + 60);
    at<float>(p6 + 96) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x22), vumul(fin(at<float>(fr + 16)), x23)), vumul(fin(at<float>(fr + 32)), x24)), vumul(fin(at<float>(fr + 48)), x25));
    at<float>(p6 + 100) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
    at<float>(p6 + 104) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
    at<float>(p6 + 108) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
    const uint32_t p7 = (g::i32_01467408 << 4) + p2;
    at<float>(p7 + 2608) = 0.0f;
    at<float>(p7 + 2612) = 0.0f;
    at<float>(p7 + 2616) = 0.0f;
    at<float>(p7 + 2620) = 1.0f;
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1463b14u);
    const uint32_t p8 = n4 + 16819 & 0xfffffff0u;
    float x38 = nico_calcWormGenealogicalNodeNextBase(p1, fr);
    uint64_t w3 = vu.hget(3);
    if (at<int8_t>(p8 + 4763) != 0)
    {
        const int32_t n5 = g::i32_01467408;
        q128 q1 = g::q_001e0f90;
        const uint32_t p9 = n5 + p8;
        const uint32_t p10 = n5 * 80 + p8;
        q128 q2 = at<q128>(p10 + 16);
        at<q128>(p10 + 32) = q1;
        at<q128>((n5 << 4) + p8 + 3104) = q2;
        at<int8_t>(p9 + 3744) = 0;
        at<int8_t>(p9 + 3776) = 0;
        at<int8_t>(p9 + 3808) = 0;
        w3 = q2.hi;
        w1 = q1.hi;
    }
    at<int32_t>(g::a_01467408) = at<int32_t>(g::a_01467408) + 1;
    int32_t n6{};
    if (at<int8_t>(p2 + 4760) != 0)
        n6 = at<int32_t>(p3 + 316);
    else
    {
        const uint32_t p11 = p2 + 16;
        const float x39 = at<float>(p11 + 4);
        const float x40 = at<float>(p11 + 8);
        const float x41 = at<float>(p11 + 12);
        const uint32_t p12 = p2 + 96;
        const float x42 = at<float>(p12 + 4);
        const float x43 = at<float>(p12 + 8);
        const float x44 = at<float>(p12 + 12);
        const uint32_t p13 = fr + 80;
        at<float>(p13) = vusub(fin(at<float>(p11)), fin(at<float>(p12)));
        at<float>(p13 + 4) = vusub(fin(x39), fin(x42));
        at<float>(p13 + 8) = vusub(fin(x40), fin(x43));
        at<float>(p13 + 12) = vusub(fin(x41), fin(x44));
        const uint32_t p14 = fr + 80;
        const float x45 = fin(at<float>(p14));
        const float x46 = fin(at<float>(p14 + 4));
        const float x47 = fin(at<float>(p14 + 8));
        const float x48 = at<float>(p14 + 12);
        const float x49 = vuadd(vuadd(vumul(1.0f, vumul(x45, x45)), vumul(1.0f, vumul(x46, x46))), vumul(1.0f, vumul(x47, x47)));
        const float x50 = vursqrt(1.0f, x49);
        const uint32_t p15 = fr + 80;
        at<float>(p15) = vumul(x45, x50);
        at<float>(p15 + 4) = vumul(x46, x50);
        at<float>(p15 + 8) = vumul(x47, x50);
        at<float>(p15 + 12) = x48;
        at<float>(fr + 92) = 1.0f;
        const int32_t n7 = at<int32_t>(p3 + 316);
        vu.hset(3, w3);
        vu.hset(7, w1);
        vu.set(31, x49);
        slot::GetQuaternionByAxisDirZY(n7, fr + 80, g::a_001e0fb0, fr, x38, nd, 0x1463bf4u);
        n6 = at<int32_t>(p3 + 316);
    }
    const float x51 = fin(at<float>(n6));
    const float x52 = fin(at<float>(n6 + 4));
    const float x53 = fin(at<float>(n6 + 8));
    const float x54 = fin(at<float>(n6 + 12));
    const float x55 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x51, x51), vumul(x52, x52)), vumul(x53, x53)), vumul(x54, x54)));
    at<float>(n6) = vumul(x51, x55);
    at<float>(n6 + 4) = vumul(x52, x55);
    at<float>(n6 + 8) = vumul(x53, x55);
    at<float>(n6 + 12) = vumul(x54, x55);
    vu.hset(3, w3);
    vu.hset(7, w1);
    return x38;
}

// gamecore_sub_01463D10 (0x1463d10)
uint32_t gamecore_sub_01463D10(int32_t n1, int32_t n2, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t n3, uint32_t p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, nd{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, xd{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w1{}, w2{}, w3{};
    n4 = at<int32_t>(n2);
    n5 = at<int8_t>(p3 + 4761);
    at<int32_t>(sp + 364) = at<int8_t>(n4 + p3 + 3744);
    if (n5 != 0)
    {
        if (n1 != 0)
            goto L_1463e0c;
        if (at<int32_t>(sp + 364) != 0)
            goto L_1463e20;
        p5 = n4 * 80 + n3;
        at<float>(p5 + 100) = fin(at<float>(p5 + 100)) + fin(at<float>(at<int32_t>(sp + 360) + 900)) * fin(x1);
    }
    else
    {
        p6 = n4 * 80 + n3;
        x2 = at<float>(p6 + 20);
        x3 = fin(at<float>(p6 + 100));
        x4 = x3 - fin(x2);
        x5 = fin(at<float>(p1 + 400)) * 9.799999f;
        if (x4 >= 0.0f)
        {
            if (x5 >= x4)
                goto L_1463da4;
        }
        else if (x5 >= -x4)
            goto L_1463da4;
        if (x4 < 0.0f)
            x5 = -x5;
        x2 = x3 - x5;
L_1463da4:;
        at<float>(g::i32_01467408 * 80 + n3 + 100) = x2;
    }
L_1463e0c:;
    if (at<int8_t>(g::i32_01467408 + p3 + 3744) == 0)
        goto L_1463eec;
L_1463e20:;
    x6 = fin(g::f32_014657e0);
    x7 = fin(at<float>(at<int32_t>(sp + 360) + 900)) * x6;
    if (n1 == 0)
        x8 = x7;
    else
    {
        at<float>(p2 + 16) = 0.0f;
        at<float>(p2 + 12) = 0.0f;
        x8 = 0.0f;
    }
    if (at<int32_t>(p2 + 24) > 0)
    {
        x9 = at<float>(p2 + 16);
        x10 = at<float>(p2 + 8);
        x11 = fin(x9) * x6 + x8;
        at<float>(p2 + 12) = fin(at<float>(p2 + 12)) * x6;
        at<float>(p2 + 8) = fin(x10) * x6;
        at<float>(p2 + 16) = x11;
        if (x11 < x7)
            at<float>(p2 + 16) = x7;
        at<float>(p2 + 16) = fin(at<float>(p2 + 16)) * 0.98999995f;
    }
    else
    {
        x12 = at<float>(p2 + 20);
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 8) = 0;
        at<float>(p2 + 12) = x7 * fin(x12);
    }
    if (n1 != 0)
        goto L_1463ef0;
    p7 = g::i32_01467408 * 80 + n3;
    at<float>(p7 + 100) = fin(at<float>(p7 + 100)) + fin(at<float>(p2 + 12));
L_1463eec:;
L_1463ef0:;
    p8 = g::i32_01467408 * 80 + n3;
    x13 = at<float>(p8 + 100);
    x14 = at<float>(p8 + 104);
    x15 = at<float>(p8 + 108);
    x16 = at<float>(p8 + 20);
    x17 = at<float>(p8 + 24);
    x18 = at<float>(p8 + 28);
    at<float>(sp + 64) = vusub(fin(at<float>(p8 + 96)), fin(at<float>(p8 + 16)));
    at<float>(sp + 68) = vusub(fin(x13), fin(x16));
    at<float>(sp + 72) = vusub(fin(x14), fin(x17));
    at<float>(sp + 76) = vusub(fin(x15), fin(x18));
    p9 = at<int32_t>(sp + 352);
    p10 = at<int32_t>(p9 + 16);
    n6 = at<int32_t>(p9 + 20);
    p11 = slot::GetLayoutClass(at<int32_t>(sp + 356), sp, xd, nd, 0x1463f38u);
    p12 = (n6 << 6) + at<int32_t>(p10 + 8);
    x19 = at<float>(p12 + 20);
    x20 = at<float>(p12 + 24);
    x21 = at<float>(p12 + 28);
    x22 = at<float>(p11 + 148);
    x23 = at<float>(p11 + 152);
    at<float>(sp + 48) = vumul(fin(at<float>(p12 + 16)), fin(at<float>(p11 + 144)));
    at<float>(sp + 52) = vumul(fin(x19), fin(x22));
    at<float>(sp + 56) = vumul(fin(x20), fin(x23));
    at<float>(sp + 60) = x21;
    x24 = fin(at<float>(sp + 48));
    x25 = fin(at<float>(sp + 52));
    x26 = fin(at<float>(sp + 56));
    x27 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    x28 = fin(at<float>(sp + 64));
    x29 = fin(at<float>(sp + 68));
    x30 = fin(at<float>(sp + 72));
    x31 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x28, x28)), vumul(1.0f, vumul(x29, x29))), vumul(1.0f, vumul(x30, x30))));
    x32 = x27 + (x31 - x27) * 0.14999999f;
    if (x31 >= x32)
        n7 = g::i32_01467408;
    else
    {
        x33 = fdiv(x31, x32);
        x34 = at<float>(sp + 68);
        x35 = at<float>(sp + 72);
        x36 = at<float>(sp + 76);
        at<float>(sp + 64) = vumul(fin(at<float>(sp + 64)), x33);
        at<float>(sp + 68) = vumul(fin(x34), x33);
        at<float>(sp + 72) = vumul(fin(x35), x33);
        at<float>(sp + 76) = x36;
        p13 = g::i32_01467408 * 80 + n3;
        x37 = at<float>(p13 + 20);
        x38 = at<float>(p13 + 24);
        x39 = at<float>(p13 + 28);
        x40 = at<float>(sp + 68);
        x41 = at<float>(sp + 72);
        at<float>(p13 + 96) = vuadd(fin(at<float>(p13 + 16)), fin(at<float>(sp + 64)));
        at<float>(p13 + 100) = vuadd(fin(x37), fin(x40));
        at<float>(p13 + 104) = vuadd(fin(x38), fin(x41));
        at<float>(p13 + 108) = x39;
        n7 = g::i32_01467408;
    }
    p14 = (n7 << 4) + p3;
    p15 = n7 * 80 + n3;
    q1 = at<q128>(p15 + 96);
    at<q128>(sp + 16) = q1;
    q2 = at<q128>(p14 + 3120);
    at<q128>(sp + 32) = q2;
    if (6 == 0)
        trap(0x1464050u);
    if (n7 % 6 != 0)
    {
        w1 = q1.hi;
        w2 = q2.hi;
    }
    else
    {
        n8 = at<int16_t>(p4 + 880);
        n9 = at<int32_t>(p4 + 3640);
        n10 = at<int32_t>(sp + 356);
        x42 = at<float>(p3 + 4752);
        n11 = at<int32_t>(p4 + 448);
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        slot::charrootdyn_getCollisionDB(p4 + 3616, n9 + (n8 << 2), n10, p15 + 16, p14 + 3104, n11, x42, sp, xd, nd, 0x146408cu);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    at<int32_t>(sp) = 0;
    vu.hset(2, w1);
    vu.hset(3, w2);
    n12 = slot::ClipCollisionDirectCallBack(sp + 144, sp + 32, sp + 16, g::a_01465888, 0, 0, 0, g::a_01464840, sp, x43, nd, 0x14640bcu);
    w3 = vu.hget(5);
    if (n12 == 0)
    {
        if (n1 == 0)
            goto L_1464100;
        at<int8_t>(at<int32_t>(g::a_01467408) + p3 + 3744) = 1;
        at<int8_t>(p3 + 4761) = 1;
        at<int8_t>(at<int32_t>(g::a_01467408) + p3 + 3808) = 1;
    }
    else
    {
        at<int8_t>(at<int32_t>(g::a_01467408) + p3 + 3744) = 1;
        at<int8_t>(p3 + 4761) = 1;
    }
L_1464100:;
    if (at<int8_t>(g::i32_01467408 + p3 + 3744) != 0)
    {
        if (n1 != 0)
            x44 = at<float>(p2 + 16);
        else
        {
            n13 = slot::SlideCollisionFinder4DCB(sp + 224, sp + 32, sp + 16, p4 + 3616, 0, g::a_01464840, 0, 0.02f, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x146415cu);
            w3 = vu.hget(5);
            if (n13 == 0)
                at<int8_t>(g::i32_01467408 + p3 + 3776) = 0;
            else
            {
                q3 = at<q128>(sp + 224);
                at<int8_t>(g::i32_01467408 + p3 + 3776) = 1;
                at<q128>(g::i32_01467408 * 80 + n3 + 96) = q3;
                p16 = p3 + ((g::i32_01467408 << 2) + 3616);
                at<float>(p16) = fin(at<float>(p16)) * 0.75f;
                if (at<int32_t>(sp + 364) != 0)
                {
                    n14 = g::i32_01467408;
                    x45 = at<float>(sp + 244);
                    x46 = at<float>(p2);
                    x47 = g::f32_014657e0;
                    x48 = at<float>(n14 * 80 + n3 + 100);
                    if (fin(x45) < 0.0f)
                        x45 = 0.0f;
                    x49 = at<float>(p2 + 4);
                    x50 = fin(at<float>(p2 + 20));
                    n15 = at<int32_t>(p2 + 24);
                    at<float>(p2 + 12) = 0.0f;
                    at<float>(p2 + 8) = 0.0f;
                    at<int32_t>(p2 + 24) = n15 - 1;
                    at<float>(p2 + 20) = x50 * x50;
                    at<float>(p2 + 16) = (fin(x49) * fin(x47) + (fin(x48) - fin(x46))) * x50 * fin(x45);
                    w3 = q3.hi;
                }
                else
                {
                    x51 = at<float>(sp + 244);
                    p17 = at<int32_t>(sp + 360);
                    x52 = at<float>(p17 + 904);
                    x53 = g::f32_014657e0;
                    x54 = at<float>(g::i32_01467408 * 80 + n3 + 100);
                    x55 = at<float>(p17 + 896);
                    if (fin(x51) < 0.0f)
                        x51 = 0.0f;
                    at<float>(p2) = x54;
                    at<float>(p2 + 12) = 0.0f;
                    at<float>(p2 + 20) = x52;
                    at<int32_t>(p2 + 24) = 6;
                    at<float>(p2 + 8) = 0.0f;
                    at<float>(p2 + 4) = x55;
                    at<float>(p2 + 16) = fin(x55) * fin(x53) * fin(x51);
                    at<float>((at<int32_t>(g::a_01467408) << 2) + p3 + 3616) = 0.95f;
                    w3 = q3.hi;
                }
            }
            n16 = g::i32_01467408;
            p18 = (n16 << 4) + p3;
            p19 = n16 * 80 + n3;
            x56 = vusub(fin(at<float>(p19 + 96)), fin(at<float>(p18 + 3120)));
            x57 = vusub(fin(at<float>(p19 + 100)), fin(at<float>(p18 + 3124)));
            x58 = vusub(fin(at<float>(p19 + 104)), fin(at<float>(p18 + 3128)));
            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x56, x56)), vumul(1.0f, vumul(x57, x57))), vumul(1.0f, vumul(x58, x58)))) * fin(g::f32_014657e4) >= 0.39999998f)
                at<int8_t>(n16 + p3 + 3808) = 0;
            else
                at<int8_t>(n16 + p3 + 3808) = 1;
            x44 = at<float>(p2 + 16);
        }
        x59 = fin(x44);
        x60 = fin(g::f32_014657e4);
        x43 = (fin(at<float>(p2 + 12)) + x59) * x60;
        at<float>(p2 + 16) = x59 * x60;
        at<float>(p2 + 8) = x43;
        at<float>(p2 + 12) = x43;
    }
    n17 = g::i32_01467408;
    p20 = n17 * 80 + n3;
    q4 = at<q128>(p20 + 96);
    at<q128>((n17 << 4) + p3 + 3120) = q4;
    vu.hset(3, q4.hi);
    vu.hset(5, w3);
    r_f0 = x43;
    return p20;
}

// getWormIKWork (0x14647b8)
int32_t getWormIKWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14647c8u);
    return n2 + 16819 & 0xfffffff0u;
}

// setWormIKNodeLimit (0x14647f0)
void setWormIKNodeLimit(int32_t n1, float x1)
{
    int32_t n2 = 31;
    int32_t n3 = n1 + 2544;
    for (;;)
    {
        at<float>(n3) = x1;
        if (n2 - 1 < 0)
            return;
        n2 -= 1;
        n3 -= 80;
    }
}

// coliJudgeNotWater (0x1464840)
int32_t coliJudgeNotWater(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1464850u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c00ull ^ 0x4400ull));
}

// nico_restartWormGenealogicalNodeFromDemo (0x1464870)
uint32_t nico_restartWormGenealogicalNodeFromDemo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(at<int32_t>(n1), fr, xd, nd, 0x1464880u);
    const uint32_t p1 = n2 + 16819 & 0xfffffff0u;
    at<int8_t>(p1 + 4760) = 0;
    return p1;
}

// nico_calcWormGenealogicalNodeNext (0x14648a0)
int32_t nico_calcWormGenealogicalNodeNext(gptr<S9447> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(7));
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x14648b8u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    nico_calcWormGenealogicalNodeNextBase(p1, fr);
    uint64_t w2 = vu.hget(4);
    if (at<int8_t>(p2 + 4763) != 0)
    {
        const int32_t n2 = g::i32_01467408;
        q128 q1 = g::q_001e0f90;
        const uint32_t p3 = n2 + p2;
        const uint32_t p4 = n2 * 80 + p2;
        q128 q2 = at<q128>(p4 + 16);
        at<q128>(p4 + 32) = q1;
        at<q128>((n2 << 4) + p2 + 3104) = q2;
        at<int8_t>(p3 + 3744) = 0;
        at<int8_t>(p3 + 3776) = 0;
        at<int8_t>(p3 + 3808) = 0;
        w2 = q2.hi;
        w1 = q1.hi;
    }
    const int32_t n3 = g::i32_01467408;
    g::i32_01467408 = n3 + 1;
    vu.hset(4, w2);
    vu.hset(7, w1);
    return n3 + 1;
}

// nico_calcWormGenealogicalNodeTail (0x1464948)
int32_t nico_calcWormGenealogicalNodeTail(gptr<S9453> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1464964u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    const int32_t n2 = at<int8_t>(p2 + 4763);
    nico_calcWormGenealogicalNodeTailBase(p1, fr);
    uint64_t w2 = vu.hget(2);
    at<int8_t>(p2 + 4763) = 0;
    int32_t n3{};
    if (n2 == 0)
        n3 = 21364736;
    else
    {
        const int32_t n4 = g::i32_01467408;
        q128 q1 = g::q_001e0f90;
        const uint32_t p3 = n4 + p2;
        const uint32_t p4 = n4 * 80 + p2;
        q128 q2 = at<q128>(p4 + 16);
        at<q128>(p4 + 32) = q1;
        at<q128>((n4 << 4) + p2 + 3104) = q2;
        at<int8_t>(p3 + 3744) = 0;
        at<int8_t>(p3 + 3776) = 0;
        at<int8_t>(p3 + 3808) = 0;
        at<int8_t>(p2 + 4760) = 1;
        const int32_t n5 = g::i32_01467408;
        at<int8_t>(p2 + 4762) = 0;
        at<int32_t>(p2 + 4756) = n5;
        w2 = q2.hi;
        w1 = q1.hi;
        n3 = 1;
    }
    vu.hset(2, w2);
    vu.hset(6, w1);
    return n3;
}

// nico_calcWormGenealogicalNodeDownTail (0x1464a00)
int32_t nico_calcWormGenealogicalNodeDownTail(gptr<S9453> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1464a18u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    nico_calcWormGenealogicalNodeTailBase(p1, fr);
    const int32_t n2 = at<int32_t>(p2 + 4756);
    int32_t n3{};
    if (1 >= n2 - 2)
        n3 = 1;
    else
    {
        int32_t n4 = p2 + 3809;
        int32_t n5 = n2 - 3;
        int32_t n6 = 1;
        for (;;)
        {
            n3 = at<int8_t>(n4) == 0 ? 0 : n6;
            if (n5 - 1 == 0)
                break;
            n4 += 1;
            n5 -= 1;
            n6 = n3;
        }
    }
    if (n3 == 0)
        return 1;
    at<int8_t>(p2 + 4762) = 1;
    return 1;
}

// nico_calcWormGenealogicalNodeDownNextLast (0x1464a88)
int32_t nico_calcWormGenealogicalNodeDownNextLast(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::nico_calcWormGenealogicalNodeDownNext(n1, sp, xd, nd, 0x0u);
}

// flushEventScriptObjImmediate (0x1464ac0)
int32_t flushEventScriptObjImmediate(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// flushEventScriptObj (0x1464ad8)
int32_t flushEventScriptObj(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// initEventScriptObj (0x1464af0)
int32_t initEventScriptObj(gptr<S1105> p1, gptr<S9461> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_01467420 = p2->i32_0000;
    tick(8);
    initScriptObj(p1, g::a_01467410, fr);
    const uint32_t p3 = p1->u8_0008 != 32 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 112) = p2->i32_0004;
    const int32_t n1 = p2->i32_0008;
    at<int32_t>(p3 + 116) = n1;
    return n1;
}

// getEventScriptObjWorkSize (0x1464b58)
int32_t getEventScriptObjWorkSize(gptr<S9462> p1)
{
    g::i32_01467420 = p1->i32_0000;
    const int32_t n1 = GetScriptObjWorkSize(g::a_01467410);
    return n1;
}

// createEventScriptObj (0x1464b88)
uint32_t createEventScriptObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    g::i32_01467420 = p1->i32_0000;
    tick(8);
    const int32_t n3 = GetScriptObjWorkSize(g::a_01467410);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 32, 160, n2 + n3 + 51, g::a_01464c70, 4, 0, 0, fr, xd, nd, 0x1464be8u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01464c58);
    g::i32_01467420 = p1->i32_0000;
    tick(8);
    const float x1 = initScriptObj(p2, g::a_01467410, fr);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 32 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 112) = p1->p_0004;
    at<int32_t>(p3 + 116) = p1->i32_0008;
    r_f0 = x1;
    return p2;
}

// gamecore_sub_01464C58 (0x1464c58)
int32_t gamecore_sub_01464C58(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// gamecore_sub_01464C70 (0x1464c70)
int32_t gamecore_sub_01464C70(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// SCRFuncSoundResetPlayerAttrInfo (0x1464c88)
void SCRFuncSoundResetPlayerAttrInfo(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = getSScriptWork();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getPlayerColCont2(at<int32_t>(n1), fr, xd, nd, 0x1464ca0u);
    ColCont2_EventAttrReset(n2);
}

// SCRFuncActiveDemoStandby (0x1464cb8)
int32_t SCRFuncActiveDemoStandby(gptr<S9470> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoStandby(n3, fr + 16);
}

// SCRFuncActiveDemoCancel (0x1464d28)
int32_t SCRFuncActiveDemoCancel(gptr<S9471> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoCancel(n3);
}

// SCRFuncActiveDemoStart (0x1464d98)
uint64_t SCRFuncActiveDemoStart(gptr<S9472> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoStart(n3, fr + 16);
}

// SCRFuncSoundPlay (0x1464e08)
uint32_t SCRFuncSoundPlay(gptr<S9473> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const uint32_t p3 = bgmAutoStart(n3, 0, g::a_01464e90, 0);
    at<int32_t>(p3 + 48) = p3;
    return p3;
}

// gamecore_sub_01464E90 (0x1464e90)
int32_t gamecore_sub_01464E90(int32_t n1)
{
    return bgmStop(n1, 0, 1e+02f);
}

// SCRConditionSoundSignal (0x1464eb8)
int32_t SCRConditionSoundSignal(int32_t n1)
{
    return bgmScriptRecvSoundSignal(n1);
}

// SCREventConditionPlayerRidingHorse (0x1464fe8)
int32_t SCREventConditionPlayerRidingHorse()
{
    const int32_t n1 = getSScriptWork();
    const int32_t n2 = at<int32_t>(n1);
    if (n2 == 0)
        return 0;
    const uint32_t n4 = nico_GetPlayerCharacterRidingHorseObject(n2);
    return (int32_t)(n4 != 0);
}

// SCREventConditionOverDistanceToPlayerWorldXZ (0x1465020)
int32_t SCREventConditionOverDistanceToPlayerWorldXZ(gptr<S9469> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = getSScriptWork();
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    int32_t n2{};
    if (at<int32_t>(p2) == 0)
        n2 = 0;
    else
    {
        if (p4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const uint32_t p5 = slot::GetLayoutClass(at<int32_t>(p4 + 8), fr, xd, nd, 0x14650a8u);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const uint32_t p7 = at<int32_t>(at<int32_t>(p2 + 4) + 308);
        const float x2 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
        const float x3 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
        n2 = fin(x1) <= vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) ? 1 : 0;
    }
    return n2;
}

// SCREventConditionLessDistanceToPlayerWorldXZ (0x1465100)
int32_t SCREventConditionLessDistanceToPlayerWorldXZ(gptr<S9469> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = getSScriptWork();
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    int32_t n2{};
    if (at<int32_t>(p2) == 0)
        n2 = 0;
    else
    {
        if (p4 == 0)
            return 0;
        const int32_t n3 = at<int32_t>(p4 + 8);
        if (n3 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const uint32_t p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1465194u);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const uint32_t p7 = at<int32_t>(at<int32_t>(p2 + 4) + 308);
        const float x2 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
        const float x3 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
        n2 = vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) <= fin(x1) ? 1 : 0;
    }
    return n2;
}

// SCREventConditionVolumeCheckByGameObj (0x14651f0)
int32_t SCREventConditionVolumeCheckByGameObj(gptr<S9469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const int32_t n1 = at<int32_t>(sp);
    tick(8);
    const uint32_t p2 = getSScriptWork();
    const int32_t n2 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p2 + 4) + 308));
    at<q128>(fr + 96) = q1;
    uint64_t w1{};
    int32_t n8{};
    if (p4 == 0)
        w1 = q1.hi;
    else
    {
        const int32_t n3 = at<int32_t>(p4 + 8);
        if (n3 == 0)
            w1 = q1.hi;
        else
        {
            const uint32_t n4 = at<int32_t>(n1);
            const int32_t n5 = n4 & 0x3ffffu;
            const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n1 - n5));
            int32_t n6{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n6 = 0;
            if (n6 == 0)
                w1 = q1.hi;
            else
            {
                vu.hset(3, q1.hi);
                tick(8);
                const int32_t n7 = CheckPositionInsideOfJudgeVolumeObject(fr, n3, n1, fr + 96, 0, 0, 0, n3, fr);
                w1 = vu.hget(3);
                if (n7 != 0)
                {
                    n8 = 1;
                    vu.hset(3, w1);
                    return n8;
                }
            }
        }
    }
    n8 = 0;
    vu.hset(3, w1);
    return n8;
}

// initSScriptSystem (0x1465318)
void initSScriptSystem(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::scrRunM(1, sp, xd, nd, 0x0u);
}

// updateSScriptSystem (0x1465330)
void updateSScriptSystem(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1465358u);
    g::i32_01201440 = n8;
    if (n8 == 0)
        return;
    float x1{};
    const int32_t n9 = slot::GetLayoutClass(n8, fr, x1, nd, 0x146536cu);
    g::i32_01201444 = n9;
    soundScriptTickProc(n1, x1, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp);
}

// difftime (0x14653a0)
uint64_t difftime(uint64_t w1, uint64_t w2)
{
    const uint64_t w3 = __floatdidf(w1);
    const uint64_t w4 = __floatdidf(w2);
    return asbits(asdouble(w3) - asdouble(w4));
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::nico_BeardNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145e130u); nb::nico_BeardNext(e.i(4), e.i(29)); }
void nico_BeardNext_0x145e130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_BeardNext(m, c, r); }
void lift_d1::nico_BeardLast(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145eda8u); float r1; e.sl(2, nb::nico_BeardLast(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_BeardLast_0x145eda8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_BeardLast(m, c, r); }
void lift_d1::gamecore_sub_0145EF58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ef58u); nb::gamecore_sub_0145EF58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13)); }
void gamecore_sub_0145EF58_0x145ef58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145EF58(m, c, r); }
void lift_d1::gamecore_sub_0145F0A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f0a8u); e.si(2, nb::gamecore_sub_0145F0A8(e.i(4), e.i(29))); }
void gamecore_sub_0145F0A8_0x145f0a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145F0A8(m, c, r); }
void lift_d1::getSizeBeardIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f0e0u); e.si(2, nb::getSizeBeardIKWork()); }
void getSizeBeardIKWork_0x145f0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSizeBeardIKWork(m, c, r); }
void lift_d1::initBeardIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f0e8u); e.si(2, nb::initBeardIKWork(e.i(6))); }
void initBeardIKWork_0x145f0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initBeardIKWork(m, c, r); }
void a6ad::nico_BeardTest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f118u); nb::nico_BeardTest(); }
void nico_BeardTest_0x145f118(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_BeardTest(m, c, r); }
void lift_d1::nico_Meet2Main(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f120u); float r1; e.si(2, nb::nico_Meet2Main(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_Meet2Main_0x145f120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_Meet2Main(m, c, r); }
void lift_d1::gamecore_sub_0145F960(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f960u); e.si(2, nb::gamecore_sub_0145F960(e.i(4), e.i(29))); }
void gamecore_sub_0145F960_0x145f960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145F960(m, c, r); }
void lift_d1::getSizeBuriesIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f998u); e.si(2, nb::getSizeBuriesIKWork(e.i(4), e.i(29))); }
void getSizeBuriesIKWork_0x145f998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSizeBuriesIKWork(m, c, r); }
void lift_d1::initBuriesIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f9e0u); e.si(2, nb::initBuriesIKWork(e.i(5), e.i(6))); }
void initBuriesIKWork_0x145f9e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initBuriesIKWork(m, c, r); }
void lift_d1::gamecore_sub_0145FA68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145fa68u); e.si(2, nb::gamecore_sub_0145FA68(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0145FA68_0x145fa68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145FA68(m, c, r); }
void lift_d1::gamecore_sub_0145FCD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145fcd8u); e.si(2, nb::gamecore_sub_0145FCD8(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13))); }
void gamecore_sub_0145FCD8_0x145fcd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145FCD8(m, c, r); }
void lift_d1::setRatioGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461758u); e.sf(0, nb::setRatioGazeIKWork(e.i(4), e.f(0), e.f(12), e.f(13), e.f(14))); }
void setRatioGazeIKWork_0x1461758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRatioGazeIKWork(m, c, r); }
void lift_d1::setGoingAngleGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14617b8u); nb::setGoingAngleGazeIKWork(e.i(4), e.f(12)); }
void setGoingAngleGazeIKWork_0x14617b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGoingAngleGazeIKWork(m, c, r); }
void a6ad::setGazeDirGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14617d0u); nb::setGazeDirGazeIKWork(e.i(4), e.i(5)); }
void setGazeDirGazeIKWork_0x14617d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setGazeDirGazeIKWork(m, c, r); }
void lift_d1::setSubParamGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14617f0u); nb::setSubParamGazeIKWork(e.i(4), e.i(5)); }
void setSubParamGazeIKWork_0x14617f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSubParamGazeIKWork(m, c, r); }
void lift_d1::setGazeModeGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461808u); nb::setGazeModeGazeIKWork(e.i(4), e.i(5)); }
void setGazeModeGazeIKWork_0x1461808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGazeModeGazeIKWork(m, c, r); }
void lift_d1::setExecRootQuatGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461820u); nb::setExecRootQuatGazeIKWork(e.i(4), e.i(5)); }
void setExecRootQuatGazeIKWork_0x1461820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecRootQuatGazeIKWork(m, c, r); }
void lift_d1::setExecGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461838u); nb::setExecGazeIKWork(e.i(4), e.i(5)); }
void setExecGazeIKWork_0x1461838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecGazeIKWork(m, c, r); }
void lift_d1::updateGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461850u); nb::updateGazeIKWork(e.i(4), e.i(5)); }
void updateGazeIKWork_0x1461850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateGazeIKWork(m, c, r); }
void lift_d1::gamecore_sub_01461878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461878u); e.si(2, nb::gamecore_sub_01461878(e.i(4), e.i(5))); }
void gamecore_sub_01461878_0x1461878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01461878(m, c, r); }
void lift_d1::gamecore_sub_014618F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14618f8u); e.sf(0, nb::gamecore_sub_014618F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_014618F8_0x14618f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014618F8(m, c, r); }
void lift_d1::nico_calcTailGenealogicalNodeHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461a50u); e.si(2, nb::nico_calcTailGenealogicalNodeHead(e.i(4), e.i(29))); }
void nico_calcTailGenealogicalNodeHead_0x1461a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcTailGenealogicalNodeHead(m, c, r); }
void lift_d1::nico_calcTailGenealogicalNodeNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461bc0u); e.sf(0, nb::nico_calcTailGenealogicalNodeNext(e.i(4), e.i(29))); }
void nico_calcTailGenealogicalNodeNext_0x1461bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcTailGenealogicalNodeNext(m, c, r); }
void lift_d1::getSizeTailIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14621b0u); e.si(2, nb::getSizeTailIKWork()); }
void getSizeTailIKWork_0x14621b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSizeTailIKWork(m, c, r); }
void lift_d1::initTailIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14621b8u); nb::initTailIKWork(e.i(6)); }
void initTailIKWork_0x14621b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initTailIKWork(m, c, r); }
void lift_d1::nico_calcTailGenealogicalNodeTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14621c8u); e.si(2, nb::nico_calcTailGenealogicalNodeTail(e.i(4), e.i(29))); }
void nico_calcTailGenealogicalNodeTail_0x14621c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcTailGenealogicalNodeTail(m, c, r); }
void lift_d1::ReflectIK_initWormDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462310u); nb::ReflectIK_initWormDynamics(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void ReflectIK_initWormDynamics_0x1462310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReflectIK_initWormDynamics(m, c, r); }
void lift_d1::gamecore_sub_01462340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462340u); e.si(2, nb::gamecore_sub_01462340(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void gamecore_sub_01462340_0x1462340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01462340(m, c, r); }
void lift_d1::gamecore_sub_01462628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462628u); e.sf(0, nb::gamecore_sub_01462628(e.i(4), e.i(29))); }
void gamecore_sub_01462628_0x1462628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01462628(m, c, r); }
void lift_d1::gamecore_sub_014627E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14627e8u); e.sf(0, nb::gamecore_sub_014627E8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_014627E8_0x14627e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014627E8(m, c, r); }
void lift_d1::initWormIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462930u); nb::initWormIKWork(e.i(4), e.f(12), e.i(29)); }
void initWormIKWork_0x1462930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWormIKWork(m, c, r); }
void lift_d1::gamecore_sub_01462B30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462b30u); e.sf(0, nb::gamecore_sub_01462B30(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(0), e.f(12), e.i(29))); }
void gamecore_sub_01462B30_0x1462b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01462B30(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeHeadBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462f18u); nb::nico_calcWormGenealogicalNodeHeadBase(e.i(4), e.i(29)); }
void nico_calcWormGenealogicalNodeHeadBase_0x1462f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeHeadBase(m, c, r); }
void lift_d1::nico_restartWormGenealogicalNodeFromOtherIK(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1463450u); float r1; e.si(2, nb::nico_restartWormGenealogicalNodeFromOtherIK(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_restartWormGenealogicalNodeFromOtherIK_0x1463450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_restartWormGenealogicalNodeFromOtherIK(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeNextBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14635e0u); e.sf(0, nb::nico_calcWormGenealogicalNodeNextBase(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeNextBase_0x14635e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeNextBase(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1463868u); e.si(2, nb::nico_calcWormGenealogicalNodeHead(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeHead_0x1463868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeHead(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeTailBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14639a8u); e.sf(0, nb::nico_calcWormGenealogicalNodeTailBase(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeTailBase_0x14639a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeTailBase(m, c, r); }
void gamecore_sub_01463D10_0x1463d10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1463d10u); float r1; e.si(2, nb::gamecore_sub_01463D10(e.i(2), e.i(16), e.i(17), e.i(18), e.i(20), e.i(21), e.i(30), e.f(20), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::getWormIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647b8u); e.si(2, nb::getWormIKWork(e.i(4), e.i(29))); }
void getWormIKWork_0x14647b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getWormIKWork(m, c, r); }
void lift_d1::setWormIKBoundDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647e0u); nb::setWormIKBoundDynamics(e.i(4), e.f(12), e.f(13), e.f(14)); }
void setWormIKBoundDynamics_0x14647e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKBoundDynamics(m, c, r); }
void lift_d1::setWormIKNodeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647f0u); nb::setWormIKNodeLimit(e.i(4), e.f(12)); }
void setWormIKNodeLimit_0x14647f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKNodeLimit(m, c, r); }
void lift_d1::setWormIKBankInterpSec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464820u); nb::setWormIKBankInterpSec(e.i(4), e.f(12)); }
void setWormIKBankInterpSec_0x1464820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKBankInterpSec(m, c, r); }
void a6ad::setWormIKAttainXVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464828u); e.sl(2, nb::setWormIKAttainXVector(e.i(4), e.i(5))); }
void setWormIKAttainXVector_0x1464828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setWormIKAttainXVector(m, c, r); }
void lift_d1::coliJudgeNotWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464840u); e.si(2, nb::coliJudgeNotWater(e.i(4), e.i(29))); }
void coliJudgeNotWater_0x1464840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::coliJudgeNotWater(m, c, r); }
void lift_d1::nico_restartWormGenealogicalNodeFromDemo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464870u); e.si(2, nb::nico_restartWormGenealogicalNodeFromDemo(e.i(4), e.i(29))); }
void nico_restartWormGenealogicalNodeFromDemo_0x1464870(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_restartWormGenealogicalNodeFromDemo(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14648a0u); e.si(2, nb::nico_calcWormGenealogicalNodeNext(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeNext_0x14648a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeNext(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464948u); e.si(2, nb::nico_calcWormGenealogicalNodeTail(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeTail_0x1464948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeTail(m, c, r); }
void a11ad::nico_calcWormGenealogicalNodeDownTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464a00u); e.si(2, nb::nico_calcWormGenealogicalNodeDownTail(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeDownTail_0x1464a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::nico_calcWormGenealogicalNodeDownTail(m, c, r); }
void nico_calcWormGenealogicalNodeDownNextLast_0x1464a88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464a88u); e.si(2, nb::nico_calcWormGenealogicalNodeDownNextLast(e.i(4), e.i(29))); }
void lift_d1::getEventScriptClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464aa0u); e.si(2, nb::getEventScriptClass(e.i(4))); }
void getEventScriptClass_0x1464aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getEventScriptClass(m, c, r); }
void flushEventScriptObjImmediate_0x1464ac0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464ac0u); float r1; e.si(2, nb::flushEventScriptObjImmediate(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void flushEventScriptObj_0x1464ad8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464ad8u); e.si(2, nb::flushEventScriptObj(e.i(4), e.i(29))); }
void initEventScriptObj_0x1464af0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464af0u); e.si(2, nb::initEventScriptObj(e.i(4), e.i(5), e.i(29))); }
void a6ad::getEventScriptObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464b58u); e.si(2, nb::getEventScriptObjWorkSize(e.i(4))); }
void getEventScriptObjWorkSize_0x1464b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEventScriptObjWorkSize(m, c, r); }
void lift_d1::createEventScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464b88u); float r1; e.si(2, nb::createEventScriptObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void createEventScriptObj_0x1464b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createEventScriptObj(m, c, r); }
void lift_d1::gamecore_sub_01464C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464c58u); float r1; e.si(2, nb::gamecore_sub_01464C58(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01464C58_0x1464c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01464C58(m, c, r); }
void lift_d1::gamecore_sub_01464C70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464c70u); e.si(2, nb::gamecore_sub_01464C70(e.i(4), e.i(29))); }
void gamecore_sub_01464C70_0x1464c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01464C70(m, c, r); }
void a7ad::SCRFuncSoundResetPlayerAttrInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464c88u); nb::SCRFuncSoundResetPlayerAttrInfo(e.i(29)); }
void SCRFuncSoundResetPlayerAttrInfo_0x1464c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSoundResetPlayerAttrInfo(m, c, r); }
void a6ad::SCRFuncSoundSetDepth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464cb0u); nb::SCRFuncSoundSetDepth(); }
void SCRFuncSoundSetDepth_0x1464cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSoundSetDepth(m, c, r); }
void SCRFuncActiveDemoStandby_0x1464cb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464cb8u); e.si(2, nb::SCRFuncActiveDemoStandby(e.i(10), e.i(29))); }
void a6ad::SCRFuncActiveDemoCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464d28u); e.si(2, nb::SCRFuncActiveDemoCancel(e.i(10))); }
void SCRFuncActiveDemoCancel_0x1464d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncActiveDemoCancel(m, c, r); }
void SCRFuncActiveDemoStart_0x1464d98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464d98u); e.sl(2, nb::SCRFuncActiveDemoStart(e.i(10), e.i(29))); }
void a7ad::SCRFuncSoundPlay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464e08u); e.si(2, nb::SCRFuncSoundPlay(e.i(10))); }
void SCRFuncSoundPlay_0x1464e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSoundPlay(m, c, r); }
void a6ad::gamecore_sub_01464E90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464e90u); e.si(2, nb::gamecore_sub_01464E90(e.i(8))); }
void gamecore_sub_01464E90_0x1464e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01464E90(m, c, r); }
void a6ad::SCRConditionSoundSignal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464eb8u); e.si(2, nb::SCRConditionSoundSignal(e.i(5))); }
void SCRConditionSoundSignal_0x1464eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionSoundSignal(m, c, r); }
void SCREventConditionPlayerRidingHorse_0x1464fe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464fe8u); e.si(2, nb::SCREventConditionPlayerRidingHorse()); }
void a7ad::SCREventConditionOverDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465020u); e.si(2, nb::SCREventConditionOverDistanceToPlayerWorldXZ(e.i(11), e.f(12), e.i(29))); }
void SCREventConditionOverDistanceToPlayerWorldXZ_0x1465020(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCREventConditionOverDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCREventConditionLessDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465100u); e.si(2, nb::SCREventConditionLessDistanceToPlayerWorldXZ(e.i(11), e.f(12), e.i(29))); }
void SCREventConditionLessDistanceToPlayerWorldXZ_0x1465100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCREventConditionLessDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCREventConditionVolumeCheckByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14651f0u); e.si(2, nb::SCREventConditionVolumeCheckByGameObj(e.i(11), e.i(29))); }
void SCREventConditionVolumeCheckByGameObj_0x14651f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCREventConditionVolumeCheckByGameObj(m, c, r); }
void lift_d1::getSScriptWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465308u); e.si(2, nb::getSScriptWork()); }
void getSScriptWork_0x1465308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSScriptWork(m, c, r); }
void lift_d1::initSScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465318u); nb::initSScriptSystem(e.i(29)); }
void initSScriptSystem_0x1465318(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSScriptSystem(m, c, r); }
void lift_d1::updateSScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465330u); nb::updateSScriptSystem(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateSScriptSystem_0x1465330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSScriptSystem(m, c, r); }
void lift_d1::difftime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14653a0u); e.sl(2, nb::difftime(e.l(4), e.l(5))); }
void difftime_0x14653a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::difftime(m, c, r); }
#endif
