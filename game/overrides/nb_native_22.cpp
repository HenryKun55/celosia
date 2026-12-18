// nb_native_22.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GetCrossPositionOf3Plane (0x1134ab8)
float GetCrossPositionOf3Plane(gptr<S5491> p1, gptr<S5492> p2, gptr<S5493> p3, gptr<S5494> p4)
{
    const float x1 = fin(p3->f32_0004);
    const float x2 = fin(p4->f32_0008);
    const float x3 = fin(p4->f32_0004);
    const float x4 = fin(p3->f32_0008);
    const float x5 = fin(p3->f32_0000);
    const float x6 = fin(p4->f32_0000);
    const float x7 = fin(p3->f32_000c);
    const float x8 = fin(p4->f32_000c);
    const float x9 = fin(p2->f32_0004);
    const float x10 = x1 * x2 - x3 * x4;
    const float x11 = fin(p2->f32_0008);
    const float x12 = x5 * x2 - x6 * x4;
    const float x13 = x5 * x3 - x6 * x1;
    const float x14 = x7 * x2 - x8 * x4;
    const float x15 = x7 * x3 - x8 * x1;
    const float x16 = fdiv(1.0f, fin(p2->f32_0000) * x10 - x9 * x12 + x11 * x13);
    const float x17 = x5 * x8 - x6 * x7;
    p1->f32_0000 = (x9 * x14 - fin(p2->f32_000c) * x10 - x11 * x15) * x16;
    p1->f32_0004 = (fin(p2->f32_000c) * x12 - fin(p2->f32_0000) * x14 - fin(p2->f32_0008) * x17) * x16;
    const float x18 = p2->f32_0004;
    const float x19 = p2->f32_0000;
    const float x20 = p2->f32_000c;
    p1->f32_000c = 1.0f;
    const float x21 = fin(x20) * x13;
    p1->f32_0008 = (fin(x18) * x17 + fin(x19) * x15 - x21) * x16;
    return x21;
}

// GetTargetLookAtQuaternionOnBase (0x1134bd0)
int32_t GetTargetLookAtQuaternionOnBase(gptr<S5495> p1, gptr<S5496> p2, gptr<S5497> p3, gptr<S5498> p4, gptr<S5499> p5, gptr<S5500> p6, gptr<S5501> p7, gptr<S5502> p8, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 560;
    const int32_t n1 = at<int32_t>(sp + 8);
    const int32_t n2 = at<int32_t>(sp);
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p4->f32_0004;
    const float x5 = p4->f32_0008;
    const float x6 = p4->f32_000c;
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p4->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    const float x7 = p6->f32_0004;
    const float x8 = p6->f32_0008;
    const float x9 = p6->f32_000c;
    at<float>(fr + 16) = vumul(fin(p6->f32_0000), -1.0f);
    at<float>(fr + 20) = vumul(fin(x7), -1.0f);
    at<float>(fr + 24) = vumul(fin(x8), -1.0f);
    at<float>(fr + 28) = x9;
    const float x10 = fin(at<float>(fr));
    const float x11 = fin(at<float>(fr + 4));
    const float x12 = fin(at<float>(fr + 8));
    const float x13 = vumul(x11, x11);
    const float x14 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x13), vumul(x12, x12))) | 0));
    const float x15 = fdiv(1.0f, fsqrt(x14));
    const float x16 = fin(p6->f32_0000);
    const float x17 = fin(p6->f32_0004);
    const float x18 = fin(p6->f32_0008);
    const float x19 = fdiv(1.0f, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18)))));
    const float x20 = vuadd(0.0f, 1.0f);
    const float x21 = vumul(fin(at<float>(fr + 20)), fin(p5->f32_0004));
    const float x22 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 16)), fin(p5->f32_0000))), vumul(x20, x21)), vumul(x20, vumul(fin(at<float>(fr + 24)), fin(p5->f32_0008))))) | 0))) * x19;
    const float x23 = fin(p5->f32_0000);
    const float x24 = fin(p5->f32_0004);
    const float x25 = fin(p5->f32_0008);
    const float x26 = p5->f32_000c;
    const float x27 = vumul(x24, x24);
    const float x28 = vumul(x25, x25);
    const float x29 = (x22 + fsqrt(x22 * x22 - fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x23, x23), x27), x28)) | 0))) + fin(x14))) * x19;
    const float x30 = p6->f32_0004;
    const float x31 = p6->f32_0008;
    const float x32 = p6->f32_000c;
    at<float>(fr + 144) = vumul(fin(p6->f32_0000), x29);
    at<float>(fr + 148) = vumul(fin(x30), x29);
    at<float>(fr + 152) = vumul(fin(x31), x29);
    at<float>(fr + 156) = x32;
    const float x33 = p5->f32_0004;
    const float x34 = p5->f32_0008;
    const float x35 = p5->f32_000c;
    const float x36 = at<float>(fr + 148);
    const float x37 = at<float>(fr + 152);
    at<float>(fr + 128) = vuadd(fin(p5->f32_0000), fin(at<float>(fr + 144)));
    at<float>(fr + 132) = vuadd(fin(x33), fin(x36));
    at<float>(fr + 136) = vuadd(fin(x34), fin(x37));
    at<float>(fr + 140) = x35;
    const float x38 = at<float>(fr + 132);
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 128)), x15);
    at<float>(fr + 36) = vumul(fin(x38), x15);
    at<float>(fr + 40) = vumul(fin(x39), x15);
    at<float>(fr + 44) = x40;
    const float x41 = p3->f32_0004;
    const float x42 = p3->f32_0008;
    const float x43 = p3->f32_000c;
    const float x44 = vusub(0.0f, 1.0f);
    at<float>(fr + 160) = vumul(fin(p3->f32_0000), x44);
    at<float>(fr + 164) = vumul(fin(x41), x44);
    at<float>(fr + 168) = vumul(fin(x42), x44);
    at<float>(fr + 172) = x43;
    const float x45 = vuadd(0.0f, 1.0f);
    const float x46 = vuadd(0.0f, 1.0f);
    const float x47 = vuadd(0.0f, 1.0f);
    const float x48 = fin(at<float>(fr + 172));
    const float x49 = vumul(fin(at<float>(fr + 164)), x47);
    const float x50 = vumul(fin(at<float>(fr + 168)), x45);
    const float x51 = vumul(fin(at<float>(fr + 160)), x46);
    const float x52 = vuadd(x49, vumul(0.0f, 0.0f));
    const float x53 = vuadd(x50, vumul(0.0f, 0.0f));
    const float x54 = vuadd(x51, vumul(0.0f, 0.0f));
    const float x55 = vuadd(x49, vumul(x52, x45));
    const float x56 = vuadd(x50, vumul(x53, x46));
    const float x57 = vuadd(x51, vumul(x54, x47));
    const float x58 = vumul(x52, x55);
    const float x59 = vumul(x53, x56);
    const float x60 = vumul(x54, x57);
    const float x61 = vumul(x53, x57);
    const float x62 = vumul(x54, x55);
    const float x63 = vumul(x52, x56);
    at<float>(fr + 64) = vusub(x45, vuadd(vumul(x59, x47), vumul(x58, x45)));
    at<float>(fr + 68) = vusub(x62, vumul(x56, x48));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x61, vumul(x55, x48)), x46), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vuadd(vumul(vuadd(x62, vumul(x56, x48)), x47), vumul(0.0f, 0.0f));
    at<float>(fr + 84) = vusub(x46, vuadd(vumul(x60, x45), vumul(x59, x46)));
    at<float>(fr + 88) = vusub(x63, vumul(x57, x48));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x61, vumul(x55, x48));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x63, vumul(x57, x48)), x45), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x47, vuadd(vumul(x58, x46), vumul(x60, x47)));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = 0.0f;
    at<float>(fr + 116) = 0.0f;
    at<float>(fr + 120) = 0.0f;
    at<float>(fr + 124) = 1.0f;
    const float x64 = at<float>(fr + 4);
    const float x65 = at<float>(fr + 8);
    const float x66 = at<float>(fr + 12);
    at<float>(fr + 48) = vumul(fin(at<float>(fr)), x15);
    at<float>(fr + 52) = vumul(fin(x64), x15);
    at<float>(fr + 56) = vumul(fin(x65), x15);
    at<float>(fr + 60) = x66;
    const float x67 = fin(at<float>(fr + 48));
    const float x68 = fin(at<float>(fr + 52));
    const float x69 = fin(at<float>(fr + 56));
    const float x70 = fin(at<float>(fr + 60));
    const float x71 = at<float>(fr + 68);
    const float x72 = at<float>(fr + 72);
    const float x73 = at<float>(fr + 76);
    const float x74 = at<float>(fr + 84);
    const float x75 = at<float>(fr + 88);
    const float x76 = at<float>(fr + 92);
    const float x77 = at<float>(fr + 100);
    const float x78 = at<float>(fr + 104);
    const float x79 = at<float>(fr + 108);
    const float x80 = at<float>(fr + 116);
    const float x81 = at<float>(fr + 120);
    const float x82 = at<float>(fr + 124);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x67), vumul(fin(at<float>(fr + 80)), x68)), vumul(fin(at<float>(fr + 96)), x69)), vumul(fin(at<float>(fr + 112)), x70));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x71), x67), vumul(fin(x74), x68)), vumul(fin(x77), x69)), vumul(fin(x80), x70));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x72), x67), vumul(fin(x75), x68)), vumul(fin(x78), x69)), vumul(fin(x81), x70));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x73), x67), vumul(fin(x76), x68)), vumul(fin(x79), x69)), vumul(fin(x82), x70));
    vu.hset(2, (uint64_t)(uint32_t)asint(x28) | sx64(asint(x26)) << 32);
    vu.set(31, x26);
    float x83{};
    uint32_t nd{};
    int32_t n3 = slot::GetDifferencialQuaternionWithNoRegularize(p1, fr + 48, fr + 32, g::a_001e0fb0, fr, x83, nd, 0x1134e20u);
    uint64_t w1 = vu.hget(2);
    if (p7 != 0 || p8 != 0)
    {
        if (n2 != 0 || n1 != 0)
        {
            if (p8 == 0)
            {
                q128 q1 = p7->q_0000;
                at<q128>(fr + 192) = q1;
                w1 = q1.hi;
            }
            else
            {
                const float x84 = fin(p8->f32_0000);
                const float x85 = fin(p8->f32_0004);
                const float x86 = fin(p8->f32_0008);
                const float x87 = fin(p8->f32_000c);
                const uint32_t p9 = fr + 64;
                const float x88 = at<float>(p9 + 4);
                const float x89 = at<float>(p9 + 8);
                const float x90 = at<float>(p9 + 12);
                const float x91 = at<float>(fr + 84);
                const float x92 = at<float>(fr + 88);
                const float x93 = at<float>(fr + 92);
                const float x94 = at<float>(fr + 100);
                const float x95 = at<float>(fr + 104);
                const float x96 = at<float>(fr + 108);
                const float x97 = at<float>(fr + 116);
                const float x98 = at<float>(fr + 120);
                const float x99 = at<float>(fr + 124);
                at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x84), vumul(fin(at<float>(fr + 80)), x85)), vumul(fin(at<float>(fr + 96)), x86)), vumul(fin(at<float>(fr + 112)), x87));
                at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x88), x84), vumul(fin(x91), x85)), vumul(fin(x94), x86)), vumul(fin(x97), x87));
                at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x89), x84), vumul(fin(x92), x85)), vumul(fin(x95), x86)), vumul(fin(x98), x87));
                at<float>(fr + 204) = vuadd(vuadd(vuadd(vumul(fin(x90), x84), vumul(fin(x93), x85)), vumul(fin(x96), x86)), vumul(fin(x99), x87));
            }
            const float x100 = vuadd(0.0f, 1.0f);
            const float x101 = vuadd(0.0f, 1.0f);
            const float x102 = vuadd(0.0f, 1.0f);
            const float x103 = fin(p1->f32_000c);
            const float x104 = vumul(fin(p1->f32_0004), x102);
            const float x105 = vumul(fin(p1->f32_0008), x100);
            const float x106 = vumul(fin(p1->f32_0000), x101);
            const float x107 = vuadd(x104, vumul(0.0f, 0.0f));
            const float x108 = vuadd(x105, vumul(0.0f, 0.0f));
            const float x109 = vuadd(x106, vumul(0.0f, 0.0f));
            const float x110 = vuadd(x104, vumul(x107, x100));
            const float x111 = vuadd(x105, vumul(x108, x101));
            const float x112 = vuadd(x106, vumul(x109, x102));
            const float x113 = vumul(x107, x110);
            const float x114 = vumul(x108, x111);
            const float x115 = vumul(x109, x112);
            const float x116 = vumul(x108, x112);
            const float x117 = vumul(x109, x110);
            const float x118 = vumul(x107, x111);
            const uint32_t p10 = fr + 224;
            at<float>(p10) = vusub(x100, vuadd(vumul(x114, x102), vumul(x113, x100)));
            at<float>(p10 + 4) = vusub(x117, vumul(x111, x103));
            at<float>(p10 + 8) = vuadd(vumul(vuadd(x116, vumul(x110, x103)), x101), vumul(0.0f, 0.0f));
            at<float>(p10 + 12) = 0.0f;
            at<float>(fr + 224 + 16) = vuadd(vumul(vuadd(x117, vumul(x111, x103)), x102), vumul(0.0f, 0.0f));
            at<float>(fr + 224 + 20) = vusub(x101, vuadd(vumul(x115, x100), vumul(x114, x101)));
            at<float>(fr + 224 + 24) = vusub(x118, vumul(x112, x103));
            at<float>(fr + 224 + 28) = 0.0f;
            at<float>(fr + 224 + 32) = vusub(x116, vumul(x110, x103));
            at<float>(fr + 224 + 36) = vuadd(vumul(vuadd(x118, vumul(x112, x103)), x100), vumul(0.0f, 0.0f));
            at<float>(fr + 224 + 40) = vusub(x102, vuadd(vumul(x113, x101), vumul(x115, x102)));
            at<float>(fr + 224 + 44) = 0.0f;
            at<float>(fr + 272) = 0.0f;
            at<float>(fr + 276) = 0.0f;
            at<float>(fr + 280) = 0.0f;
            at<float>(fr + 284) = 1.0f;
            const uint32_t p11 = fr + 192;
            const float x119 = fin(at<float>(p11));
            const float x120 = fin(at<float>(p11 + 4));
            const float x121 = fin(at<float>(p11 + 8));
            const float x122 = fin(at<float>(p11 + 12));
            const float x123 = at<float>(fr + 228);
            const float x124 = at<float>(fr + 232);
            const float x125 = at<float>(fr + 236);
            const float x126 = at<float>(fr + 244);
            const float x127 = at<float>(fr + 248);
            const float x128 = at<float>(fr + 252);
            const float x129 = at<float>(fr + 260);
            const float x130 = at<float>(fr + 264);
            const float x131 = at<float>(fr + 268);
            const float x132 = at<float>(fr + 276);
            const float x133 = at<float>(fr + 280);
            const float x134 = at<float>(fr + 284);
            const uint32_t p12 = fr + 192;
            at<float>(p12) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 224)), x119), vumul(fin(at<float>(fr + 240)), x120)), vumul(fin(at<float>(fr + 256)), x121)), vumul(fin(at<float>(fr + 272)), x122));
            at<float>(p12 + 4) = vuadd(vuadd(vuadd(vumul(fin(x123), x119), vumul(fin(x126), x120)), vumul(fin(x129), x121)), vumul(fin(x132), x122));
            at<float>(p12 + 8) = vuadd(vuadd(vuadd(vumul(fin(x124), x119), vumul(fin(x127), x120)), vumul(fin(x130), x121)), vumul(fin(x133), x122));
            at<float>(p12 + 12) = vuadd(vuadd(vuadd(vumul(fin(x125), x119), vumul(fin(x128), x120)), vumul(fin(x131), x121)), vumul(fin(x134), x122));
            if (n1 == 0)
            {
                q128 q2 = at<q128>(n2);
                at<q128>(fr + 208) = q2;
                w1 = q2.hi;
            }
            else
            {
                const float x135 = p3->f32_0004;
                const float x136 = p3->f32_0008;
                const float x137 = p3->f32_000c;
                const float x138 = vusub(0.0f, 1.0f);
                at<float>(fr + 464) = vumul(fin(p3->f32_0000), x138);
                at<float>(fr + 468) = vumul(fin(x135), x138);
                at<float>(fr + 472) = vumul(fin(x136), x138);
                at<float>(fr + 476) = x137;
                const float x139 = vuadd(0.0f, 1.0f);
                const float x140 = vuadd(0.0f, 1.0f);
                const float x141 = vuadd(0.0f, 1.0f);
                const float x142 = fin(at<float>(fr + 476));
                const float x143 = vumul(fin(at<float>(fr + 468)), x141);
                const float x144 = vumul(fin(at<float>(fr + 472)), x139);
                const float x145 = vumul(fin(at<float>(fr + 464)), x140);
                const float x146 = vuadd(x143, vumul(0.0f, 0.0f));
                const float x147 = vuadd(x144, vumul(0.0f, 0.0f));
                const float x148 = vuadd(x145, vumul(0.0f, 0.0f));
                const float x149 = vuadd(x143, vumul(x146, x139));
                const float x150 = vuadd(x144, vumul(x147, x140));
                const float x151 = vuadd(x145, vumul(x148, x141));
                const float x152 = vumul(x146, x149);
                const float x153 = vumul(x147, x150);
                const float x154 = vumul(x148, x151);
                const float x155 = vumul(x147, x151);
                const float x156 = vumul(x148, x149);
                const float x157 = vumul(x146, x150);
                at<float>(fr + 288) = vusub(x139, vuadd(vumul(x153, x141), vumul(x152, x139)));
                at<float>(fr + 292) = vusub(x156, vumul(x150, x142));
                at<float>(fr + 296) = vuadd(vumul(vuadd(x155, vumul(x149, x142)), x140), vumul(0.0f, 0.0f));
                at<float>(fr + 300) = 0.0f;
                at<float>(fr + 304) = vuadd(vumul(vuadd(x156, vumul(x150, x142)), x141), vumul(0.0f, 0.0f));
                at<float>(fr + 308) = vusub(x140, vuadd(vumul(x154, x139), vumul(x153, x140)));
                at<float>(fr + 312) = vusub(x157, vumul(x151, x142));
                at<float>(fr + 316) = 0.0f;
                at<float>(fr + 320) = vusub(x155, vumul(x149, x142));
                at<float>(fr + 324) = vuadd(vumul(vuadd(x157, vumul(x151, x142)), x139), vumul(0.0f, 0.0f));
                at<float>(fr + 328) = vusub(x141, vuadd(vumul(x152, x140), vumul(x154, x141)));
                at<float>(fr + 332) = 0.0f;
                at<float>(fr + 336) = 0.0f;
                at<float>(fr + 340) = 0.0f;
                at<float>(fr + 344) = 0.0f;
                at<float>(fr + 348) = 1.0f;
                const float x158 = fin(at<float>(n1));
                const float x159 = fin(at<float>(n1 + 4));
                const float x160 = fin(at<float>(n1 + 8));
                const float x161 = fin(at<float>(n1 + 12));
                const float x162 = at<float>(fr + 292);
                const float x163 = at<float>(fr + 296);
                const float x164 = at<float>(fr + 300);
                const float x165 = at<float>(fr + 308);
                const float x166 = at<float>(fr + 312);
                const float x167 = at<float>(fr + 316);
                const float x168 = at<float>(fr + 324);
                const float x169 = at<float>(fr + 328);
                const float x170 = at<float>(fr + 332);
                const float x171 = at<float>(fr + 340);
                const float x172 = at<float>(fr + 344);
                const float x173 = at<float>(fr + 348);
                at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 288)), x158), vumul(fin(at<float>(fr + 304)), x159)), vumul(fin(at<float>(fr + 320)), x160)), vumul(fin(at<float>(fr + 336)), x161));
                at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x162), x158), vumul(fin(x165), x159)), vumul(fin(x168), x160)), vumul(fin(x171), x161));
                at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x163), x158), vumul(fin(x166), x159)), vumul(fin(x169), x160)), vumul(fin(x172), x161));
                at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(fin(x164), x158), vumul(fin(x167), x159)), vumul(fin(x170), x160)), vumul(fin(x173), x161));
            }
            vu.hset(2, w1);
            float xd{};
            slot::GetQuaternionByAxisDirZY(fr + 416, fr + 48, fr + 208, fr, xd, nd, 0x1135014u);
            const uint32_t p13 = fr + 416;
            const float x174 = at<float>(p13 + 4);
            const float x175 = at<float>(p13 + 8);
            const float x176 = at<float>(p13 + 12);
            const float x177 = vusub(0.0f, 1.0f);
            at<float>(fr + 432) = vumul(fin(at<float>(p13)), x177);
            at<float>(fr + 436) = vumul(fin(x174), x177);
            at<float>(fr + 440) = vumul(fin(x175), x177);
            at<float>(fr + 444) = x176;
            const float x178 = vuadd(0.0f, 1.0f);
            const float x179 = vuadd(0.0f, 1.0f);
            const float x180 = vuadd(0.0f, 1.0f);
            const float x181 = fin(at<float>(fr + 444));
            const float x182 = vumul(fin(at<float>(fr + 436)), x180);
            const float x183 = vumul(fin(at<float>(fr + 440)), x178);
            const float x184 = vumul(fin(at<float>(fr + 432)), x179);
            const float x185 = vuadd(x182, vumul(0.0f, 0.0f));
            const float x186 = vuadd(x183, vumul(0.0f, 0.0f));
            const float x187 = vuadd(x184, vumul(0.0f, 0.0f));
            const float x188 = vuadd(x182, vumul(x185, x178));
            const float x189 = vuadd(x183, vumul(x186, x179));
            const float x190 = vuadd(x184, vumul(x187, x180));
            const float x191 = vumul(x185, x188);
            const float x192 = vumul(x186, x189);
            const float x193 = vumul(x187, x190);
            const float x194 = vumul(x186, x190);
            const float x195 = vumul(x187, x188);
            const float x196 = vumul(x185, x189);
            at<float>(fr + 352) = vusub(x178, vuadd(vumul(x192, x180), vumul(x191, x178)));
            at<float>(fr + 356) = vusub(x195, vumul(x189, x181));
            at<float>(fr + 360) = vuadd(vumul(vuadd(x194, vumul(x188, x181)), x179), vumul(0.0f, 0.0f));
            at<float>(fr + 364) = 0.0f;
            at<float>(fr + 368) = vuadd(vumul(vuadd(x195, vumul(x189, x181)), x180), vumul(0.0f, 0.0f));
            at<float>(fr + 372) = vusub(x179, vuadd(vumul(x193, x178), vumul(x192, x179)));
            at<float>(fr + 376) = vusub(x196, vumul(x190, x181));
            at<float>(fr + 380) = 0.0f;
            at<float>(fr + 384) = vusub(x194, vumul(x188, x181));
            at<float>(fr + 388) = vuadd(vumul(vuadd(x196, vumul(x190, x181)), x178), vumul(0.0f, 0.0f));
            at<float>(fr + 392) = vusub(x180, vuadd(vumul(x191, x179), vumul(x193, x180)));
            at<float>(fr + 396) = 0.0f;
            at<float>(fr + 400) = 0.0f;
            at<float>(fr + 404) = 0.0f;
            at<float>(fr + 408) = 0.0f;
            at<float>(fr + 412) = 1.0f;
            const uint32_t p14 = fr + 192;
            const float x197 = fin(at<float>(p14));
            const float x198 = fin(at<float>(p14 + 4));
            const float x199 = fin(at<float>(p14 + 8));
            const float x200 = fin(at<float>(p14 + 12));
            const float x201 = at<float>(fr + 356);
            const float x202 = at<float>(fr + 360);
            const float x203 = at<float>(fr + 364);
            const float x204 = at<float>(fr + 372);
            const float x205 = at<float>(fr + 376);
            const float x206 = at<float>(fr + 380);
            const float x207 = at<float>(fr + 388);
            const float x208 = at<float>(fr + 392);
            const float x209 = at<float>(fr + 396);
            const float x210 = at<float>(fr + 404);
            const float x211 = at<float>(fr + 408);
            const float x212 = at<float>(fr + 412);
            at<float>(fr + 448) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 352)), x197), vumul(fin(at<float>(fr + 368)), x198)), vumul(fin(at<float>(fr + 384)), x199)), vumul(fin(at<float>(fr + 400)), x200));
            at<float>(fr + 452) = vuadd(vuadd(vuadd(vumul(fin(x201), x197), vumul(fin(x204), x198)), vumul(fin(x207), x199)), vumul(fin(x210), x200));
            at<float>(fr + 456) = vuadd(vuadd(vuadd(vumul(fin(x202), x197), vumul(fin(x205), x198)), vumul(fin(x208), x199)), vumul(fin(x211), x200));
            at<float>(fr + 460) = vuadd(vuadd(vuadd(vumul(fin(x203), x197), vumul(fin(x206), x198)), vumul(fin(x209), x199)), vumul(fin(x212), x200));
            at<int32_t>(fr + 456) = 0;
            const float x213 = fin(at<float>(fr + 448));
            const float x214 = fin(at<float>(fr + 452));
            const float x215 = fin(at<float>(fr + 456));
            const float x216 = at<float>(fr + 460);
            const float x217 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x213, x213)), vumul(1.0f, vumul(x214, x214))), vumul(1.0f, vumul(x215, x215))));
            at<float>(fr + 448) = vumul(x213, x217);
            at<float>(fr + 452) = vumul(x214, x217);
            at<float>(fr + 456) = vumul(x215, x217);
            at<float>(fr + 460) = x216;
            float x218{};
            slot::iosGetATan2fExact(at<float>(fr + 448), at<float>(fr + 452), fr, x218, nd, 0x1135104u);
            n3 = SetQuaternionByAxisRotateV(fr + 176, (int16_t)(0 - toint(fdiv(fin(x218) * 32768.0f, 3.1415925f))), fr + 48, fr, x83);
            const float x219 = fin(at<float>(fr + 176));
            const float x220 = fin(at<float>(fr + 180));
            const float x221 = fin(at<float>(fr + 184));
            const float x222 = fin(at<float>(fr + 188));
            const float x223 = fin(p1->f32_0000);
            const float x224 = fin(p1->f32_0004);
            const float x225 = fin(p1->f32_0008);
            const float x226 = fin(p1->f32_000c);
            p1->f32_0000 = vuadd(vuadd(vumul(x223, x222), vumul(x219, x226)), vusub(vumul(x224, x221), vumul(x220, x225)));
            p1->f32_0004 = vuadd(vuadd(vumul(x224, x222), vumul(x220, x226)), vusub(vumul(x225, x219), vumul(x221, x223)));
            p1->f32_0008 = vuadd(vuadd(vumul(x225, x222), vumul(x221, x226)), vusub(vumul(x223, x220), vumul(x219, x224)));
            p1->f32_000c = vusub(vumul(x222, x226), vuadd(vuadd(vumul(x219, x223), vumul(x220, x224)), vumul(x221, x225)));
            r_f0 = x83;
            return n3;
        }
        r_f0 = x83;
        return n3;
    }
    r_f0 = x83;
    return n3;
}

// CopyMultiQuatPos (0x11351b0)
uint64_t CopyMultiQuatPos(int32_t n1, uint32_t n2, uint32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 64;
    uint64_t w3{};
    if (n4 <= 0)
        w3 = sx64(n1);
    else
    {
        int32_t n5 = 0;
        for (;;)
        {
            const uint32_t n6 = n5 << 5;
            const uint32_t p1 = n6 + n3;
            const uint32_t p2 = n6 + n2;
            const uint64_t w4 = at<uint64_t>(p1 + 8);
            const uint64_t w5 = at<uint64_t>(p1 + 16);
            const uint64_t w6 = at<uint64_t>(p1 + 24);
            at<uint64_t>(fr + 32) = at<uint64_t>(p1);
            at<uint64_t>(fr + 40) = w4;
            at<uint64_t>(fr + 48) = w5;
            at<uint64_t>(fr + 56) = w6;
            q128 q1 = at<q128>(fr + 32);
            const uint64_t w7 = at<uint64_t>(p2 + 24);
            const uint64_t w8 = at<uint64_t>(p2 + 8);
            const uint64_t w9 = at<uint64_t>(p2 + 16);
            q128 q2 = at<q128>(fr + 48);
            at<uint64_t>(fr) = at<uint64_t>(p2);
            at<uint64_t>(fr + 8) = w8;
            at<uint64_t>(fr + 16) = w9;
            at<uint64_t>(fr + 24) = w7;
            at<q128>(fr) = q1;
            at<q128>(fr + 16) = q2;
            if (n5 + 1 >= n4)
            {
                w1 = q1.hi;
                w2 = q2.hi;
                w3 = q1.lo;
                break;
            }
            n5 += 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return w3;
}

// GetYRotLimitQuaternionFromDir (0x1135238)
int32_t GetYRotLimitQuaternionFromDir(gptr<S5503> p1, gptr<S5504> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    float x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    uint32_t nd{}, p3{}, p4{};
    int32_t n1{};
    x2 = fin(x1);
    slot::iosGetATan2fExact(p2->f32_0000, p2->f32_0008, fr, x3, nd, 0x1135264u);
    x4 = fin(x3);
    if (x4 >= 0.0f)
    {
        if (x2 >= x4)
            goto L_11352c8;
    }
    else if (x2 >= fin(-x3))
        goto L_11352c8;
    if (x4 < 0.0f)
        x1 = -x1;
    x3 = x1;
L_11352c8:;
    n1 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (toint(fdiv(fin(x3) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1135304u);
    p3 = g::a_001e0f40;
    x5 = fin(at<float>(p3));
    x6 = fin(at<float>(p3 + 4));
    x7 = fin(at<float>(p3 + 8));
    x8 = fin(at<float>(p3 + 12));
    p4 = fr;
    x9 = fin(at<float>(p4));
    x10 = fin(at<float>(p4 + 4));
    x11 = fin(at<float>(p4 + 8));
    x12 = fin(at<float>(p4 + 12));
    p1->f32_0000 = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
    p1->f32_0004 = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
    p1->f32_0008 = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
    p1->f32_000c = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
    r_f0 = x3;
    return n1;
}

// GetTurnYAngleFromGlobalDir (0x1135358)
int32_t GetTurnYAngleFromGlobalDir(gptr<S1518> p1, gptr<S1518> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(p1->f32_000c);
    const float x7 = vumul(fin(p1->f32_0004), x5);
    const float x8 = vumul(fin(p1->f32_0008), x3);
    const float x9 = vumul(fin(p1->f32_0000), x4);
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vuadd(x8, vumul(x11, x4));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x11, x14);
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x11, x15);
    const float x20 = vumul(x12, x13);
    const float x21 = vumul(x10, x14);
    at<float>(fr + 32) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 36) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 56) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 76) = 0.0f;
    const float x22 = vusub(0.0f, 1.0f);
    const float x23 = vumul(0.0f, x22);
    const float x24 = vumul(0.0f, x22);
    const float x25 = vumul(0.0f, x22);
    const float x26 = vusub(x2, x2);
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
    const float x27 = fin(asfloat((uint32_t)w3));
    const float x28 = fin(asfloat((uint32_t)(w3 >> 32)));
    const float x29 = fin(asfloat((uint32_t)w6));
    const float x30 = asfloat((uint32_t)(w6 >> 32));
    const float x31 = fin(x30);
    const float x32 = fin(asfloat((uint32_t)w4));
    const float x33 = fin(asfloat((uint32_t)(w4 >> 32)));
    const float x34 = fin(asfloat((uint32_t)w7));
    const float x35 = fin(asfloat((uint32_t)(w7 >> 32)));
    const float x36 = asfloat((uint32_t)w5);
    const float x37 = fin(x36);
    const float x38 = fin(asfloat((uint32_t)(w5 >> 32)));
    const float x39 = fin(asfloat((uint32_t)w8));
    const float x40 = fin(asfloat((uint32_t)(w8 >> 32)));
    const float x41 = vuadd(vuadd(vuadd(vumul(x31, x23), vumul(x35, x24)), vumul(x40, x25)), vumul(1.0f, x26));
    const float x42 = fin(p2->f32_0000);
    const float x43 = fin(p2->f32_0004);
    const float x44 = fin(p2->f32_0008);
    const float x45 = p2->f32_000c;
    const float x46 = fin(x45);
    const float x47 = vuadd(vuadd(vuadd(vumul(x28, x42), vumul(x33, x43)), vumul(x38, x44)), vumul(vuadd(vuadd(vuadd(vumul(x28, x23), vumul(x33, x24)), vumul(x38, x25)), vumul(0.0f, x26)), x46));
    const float x48 = vuadd(vuadd(vuadd(vumul(x29, x42), vumul(x34, x43)), vumul(x39, x44)), vumul(vuadd(vuadd(vuadd(vumul(x29, x23), vumul(x34, x24)), vumul(x39, x25)), vumul(0.0f, x26)), x46));
    const float x49 = vuadd(vuadd(vuadd(vumul(x31, x42), vumul(x35, x43)), vumul(x40, x44)), vumul(vuadd(vusub(x41, x41), 1.0f), x46));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x27, x42), vumul(x32, x43)), vumul(x37, x44)), vumul(vuadd(vuadd(vuadd(vumul(x27, x23), vumul(x32, x24)), vumul(x37, x25)), vumul(0.0f, x26)), x46));
    at<float>(fr + 20) = x47;
    at<float>(fr + 24) = x48;
    at<float>(fr + 28) = x49;
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    iosGetStabXZVector(fr, fr + 16);
    uint32_t nd{};
    float x50{};
    const int32_t n1 = slot::iosGetATan2fExact(at<float>(fr), at<float>(fr + 8), fr, x50, nd, 0x113549cu);
    vu.set(35, x45);
    vu.set(41, x47);
    vu.set(42, x48);
    vu.set(43, x49);
    vu.set(99, x30);
    vu.set(104, x36);
    vu.set(115, x26);
    r_f0 = fdiv(fin(x50) * 1.8e+02f, 3.1415925f);
    return n1;
}

// GetTurnYLimitAngleFromGlobalDir (0x11354d0)
float GetTurnYLimitAngleFromGlobalDir(int32_t n1, gptr<S1518> p1, gptr<S1623> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(115);
    const uint32_t fr = sp - 224;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, xd{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{};
    uint32_t nd{}, p3{};
    x3 = fin(x1);
    x4 = fin(x2);
    x5 = vuadd(0.0f, 1.0f);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    x8 = fin(p1->f32_000c);
    x9 = vumul(fin(p1->f32_0004), x7);
    x10 = vumul(fin(p1->f32_0008), x5);
    x11 = vumul(fin(p1->f32_0000), x6);
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x10, vumul(0.0f, 0.0f));
    x14 = vuadd(x11, vumul(0.0f, 0.0f));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vuadd(x10, vumul(x13, x6));
    x17 = vuadd(x11, vumul(x14, x7));
    x18 = vumul(x12, x15);
    x19 = vumul(x13, x16);
    x20 = vumul(x14, x17);
    x21 = vumul(x13, x17);
    x22 = vumul(x14, x15);
    x23 = vumul(x12, x16);
    at<float>(fr + 32) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
    at<float>(fr + 36) = vusub(x22, vumul(x16, x8));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
    at<float>(fr + 56) = vusub(x23, vumul(x17, x8));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x21, vumul(x15, x8));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    x24 = vusub(0.0f, 1.0f);
    x25 = vumul(fin(at<float>(fr + 80)), x24);
    x26 = vumul(fin(at<float>(fr + 84)), x24);
    x27 = vumul(fin(at<float>(fr + 88)), x24);
    x28 = vusub(x4, x4);
    q1 = at<q128>(fr + 32);
    q2 = at<q128>(fr + 48);
    q3 = at<q128>(fr + 64);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w8 = q3.lo >> 32 | w1 >> 32 << 32;
    w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w10 = q3.hi >> 32 | w2 >> 32 << 32;
    x29 = asfloat((uint32_t)w3);
    x30 = asfloat((uint32_t)(w3 >> 32));
    x31 = asfloat((uint32_t)w7);
    x32 = asfloat((uint32_t)(w7 >> 32));
    x33 = asfloat((uint32_t)w4);
    x34 = asfloat((uint32_t)(w4 >> 32));
    x35 = asfloat((uint32_t)w8);
    x36 = asfloat((uint32_t)(w8 >> 32));
    x37 = asfloat((uint32_t)w5);
    x38 = asfloat((uint32_t)(w5 >> 32));
    x39 = asfloat((uint32_t)w9);
    x40 = asfloat((uint32_t)(w9 >> 32));
    x41 = vuadd(vuadd(vuadd(vumul(fin(x32), x25), vumul(fin(x36), x26)), vumul(fin(x40), x27)), vumul(1.0f, x28));
    at<float>(fr + 96) = x29;
    at<float>(fr + 100) = x30;
    at<float>(fr + 104) = x31;
    at<float>(fr + 108) = x32;
    at<float>(fr + 112) = x33;
    at<float>(fr + 116) = x34;
    at<float>(fr + 120) = x35;
    at<float>(fr + 124) = x36;
    at<float>(fr + 128) = x37;
    at<float>(fr + 132) = x38;
    at<float>(fr + 136) = x39;
    at<float>(fr + 140) = x40;
    at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x29), x25), vumul(fin(x33), x26)), vumul(fin(x37), x27)), vumul(0.0f, x28));
    at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x30), x25), vumul(fin(x34), x26)), vumul(fin(x38), x27)), vumul(0.0f, x28));
    at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x31), x25), vumul(fin(x35), x26)), vumul(fin(x39), x27)), vumul(0.0f, x28));
    at<float>(fr + 156) = vuadd(vusub(x41, x41), 1.0f);
    x42 = fin(p2->f32_0000);
    x43 = fin(p2->f32_0004);
    x44 = fin(p2->f32_0008);
    x45 = p2->f32_000c;
    x46 = fin(x45);
    x47 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 100)), x42), vumul(fin(at<float>(fr + 116)), x43)), vumul(fin(at<float>(fr + 132)), x44)), vumul(fin(at<float>(fr + 148)), x46));
    x48 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 104)), x42), vumul(fin(at<float>(fr + 120)), x43)), vumul(fin(at<float>(fr + 136)), x44)), vumul(fin(at<float>(fr + 152)), x46));
    x49 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 108)), x42), vumul(fin(at<float>(fr + 124)), x43)), vumul(fin(at<float>(fr + 140)), x44)), vumul(fin(at<float>(fr + 156)), x46));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x42), vumul(fin(at<float>(fr + 112)), x43)), vumul(fin(at<float>(fr + 128)), x44)), vumul(fin(at<float>(fr + 144)), x46));
    at<float>(fr + 20) = x47;
    at<float>(fr + 24) = x48;
    at<float>(fr + 28) = x49;
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    iosGetStabXZVector(fr, fr + 16);
    slot::iosGetATan2fExact(at<float>(fr), at<float>(fr + 8), fr, x50, nd, 0x1135628u);
    x51 = fin(x50);
    if (x51 >= 0.0f)
    {
        if (x3 >= x51)
            goto L_1135688;
    }
    else if (x3 >= fin(-x50))
        goto L_1135688;
    if (x51 < 0.0f)
        x1 = -x1;
    x50 = x1;
L_1135688:;
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 160, 0 - (toint(fdiv(fin(x50) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x11356c4u);
    p3 = g::a_001e0f40;
    x52 = fin(at<float>(p3));
    x53 = fin(at<float>(p3 + 4));
    x54 = fin(at<float>(p3 + 8));
    x55 = fin(at<float>(p3 + 12));
    x56 = fin(at<float>(fr + 160));
    x57 = fin(at<float>(fr + 164));
    x58 = fin(at<float>(fr + 168));
    x59 = fin(at<float>(fr + 172));
    at<float>(n1) = vuadd(vuadd(vumul(x56, x55), vumul(x52, x59)), vusub(vumul(x57, x54), vumul(x53, x58)));
    at<float>(n1 + 4) = vuadd(vuadd(vumul(x57, x55), vumul(x53, x59)), vusub(vumul(x58, x52), vumul(x54, x56)));
    at<float>(n1 + 8) = vuadd(vuadd(vumul(x58, x55), vumul(x54, x59)), vusub(vumul(x56, x53), vumul(x52, x57)));
    at<float>(n1 + 12) = vusub(vumul(x55, x59), vuadd(vuadd(vumul(x52, x56), vumul(x53, x57)), vumul(x54, x58)));
    vu.set(35, x45);
    vu.set(41, x47);
    vu.set(42, x48);
    vu.set(43, x49);
    vu.set(99, x32);
    vu.set(104, x37);
    vu.set(115, x28);
    return x50;
}

// GetQuaternionAxisRot (0x1135820)
int32_t GetQuaternionAxisRot(int32_t n1, gptr<S5433> p1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const float x2 = fin(x1);
    if (n2 == 0)
    {
        float x3{};
        const int32_t n3 = SetQuaternionByAxisRotateV(n1, (int16_t)(0 - toint(fdiv(x2 * 32768.0f, 3.1415925f))), p1, sp, x3);
        r_f0 = x3;
        return n3;
    }
    uint32_t nd{};
    float x4{};
    const int32_t n4 = slot::SetQuaternionByAxisRotateVWithNoRegularize(n1, (int16_t)(0 - toint(fdiv(x2 * 32768.0f, 3.1415925f))), p1, sp, x4, nd, 0x0u);
    r_f0 = x4;
    return n4;
}

// ExchangeLWVector (0x1135bc8)
void ExchangeLWVector(gptr<S5519> p1, gptr<S5520> p2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p2->f32_000c;
    const float x2 = vumul(fin(p2->f32_0004), -1.0f);
    const float x3 = vumul(fin(p2->f32_0008), -1.0f);
    p1->f32_0000 = vumul(fin(p2->f32_0000), -1.0f);
    p1->f32_0004 = x2;
    p1->f32_0008 = x3;
    p1->f32_000c = x1;
    p1->f32_0004 = -p1->f32_0004;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x1);
}

// GetOffsetPositionAxis (0x1135bf8)
void GetOffsetPositionAxis(gptr<S2686> p1, gptr<S2687> p2, gptr<S2688> p3, gptr<S5521> p4, gptr<S5522> p5, gptr<S2690> p6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p3->q_0000;
    at<q128>(fr) = q1;
    const float x1 = fin(at<float>(fr));
    const float x2 = p4->f32_0004;
    const float x3 = p4->f32_0008;
    const float x4 = p2->f32_0004;
    const float x5 = p2->f32_0008;
    const float x6 = p2->f32_000c;
    p1->f32_0000 = vuadd(fin(p2->f32_0000), vumul(fin(p4->f32_0000), x1));
    p1->f32_0004 = vuadd(fin(x4), vumul(fin(x2), x1));
    p1->f32_0008 = vuadd(fin(x5), vumul(fin(x3), x1));
    p1->f32_000c = x6;
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = p5->f32_0004;
    const float x9 = p5->f32_0008;
    const float x10 = p1->f32_0004;
    const float x11 = p1->f32_0008;
    const float x12 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(fin(p5->f32_0000), x7));
    p1->f32_0004 = vuadd(fin(x10), vumul(fin(x8), x7));
    p1->f32_0008 = vuadd(fin(x11), vumul(fin(x9), x7));
    p1->f32_000c = x12;
    const float x13 = fin(at<float>(fr + 8));
    const float x14 = p6->f32_0004;
    const float x15 = p6->f32_0008;
    const float x16 = p1->f32_0004;
    const float x17 = p1->f32_0008;
    const float x18 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(fin(p6->f32_0000), x13));
    p1->f32_0004 = vuadd(fin(x16), vumul(fin(x14), x13));
    p1->f32_0008 = vuadd(fin(x17), vumul(fin(x15), x13));
    p1->f32_000c = x18;
    vu.hset(2, q1.hi);
}

// GetOffsetPositionQuaternion (0x1135c88)
float GetOffsetPositionQuaternion(gptr<S2687> p1, int32_t n1, gptr<S5523> p2, gptr<S5524> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    const float x6 = fin(p3->f32_0000);
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p3->f32_0008);
    const float x9 = fin(p3->f32_000c);
    const float x10 = vuadd(1.0f, 1.0f);
    const float x11 = fin(p3->f32_0000);
    const float x12 = fin(p3->f32_0004);
    const float x13 = fin(p3->f32_0008);
    const float x14 = fin(p3->f32_000c);
    const float x15 = vumul(x11, x14);
    const float x16 = vuadd(1.0f, 1.0f);
    q128 q1 = p2->q_0000;
    at<q128>(fr + 48) = q1;
    const float x17 = fin(at<float>(fr + 48));
    const float x18 = at<float>(n1 + 4);
    const float x19 = at<float>(n1 + 8);
    const float x20 = at<float>(n1 + 12);
    p1->f32_0000 = vuadd(fin(at<float>(n1)), vumul(vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x5), 1.0f), x17));
    p1->f32_0004 = vuadd(fin(x18), vumul(vumul(vuadd(0.0f, vusub(vumul(x2, x1), vumul(x4, x3))), x5), x17));
    p1->f32_0008 = vuadd(fin(x19), vumul(vumul(vuadd(vumul(x1, x3), vumul(x2, x4)), x5), x17));
    p1->f32_000c = x20;
    const float x21 = fin(at<float>(fr + 52));
    const float x22 = p1->f32_0004;
    const float x23 = p1->f32_0008;
    const float x24 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(vumul(vuadd(vumul(x7, x6), vumul(x9, x8)), x10), x21));
    p1->f32_0004 = vuadd(fin(x22), vumul(vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x8, x8)), x10), 1.0f), x21));
    p1->f32_0008 = vuadd(fin(x23), vumul(vumul(vusub(vuadd(0.0f, vumul(x8, x7)), vumul(x6, x9)), x10), x21));
    p1->f32_000c = x24;
    const float x25 = at<float>(fr + 56);
    const float x26 = fin(x25);
    const float x27 = p1->f32_000c;
    const float x28 = vuadd(fin(p1->f32_0004), vumul(vumul(vuadd(vumul(x13, x12), x15), x16), x26));
    const float x29 = vuadd(fin(p1->f32_0008), vumul(vuadd(vumul(vusub(vusub(0.0f, vumul(x11, x11)), vumul(x12, x12)), x16), 1.0f), x26));
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(vumul(vusub(vumul(x13, x11), vumul(x14, x12)), x16), x26));
    p1->f32_0004 = x28;
    p1->f32_0008 = x29;
    p1->f32_000c = x27;
    vu.set(21, x28);
    vu.set(22, x29);
    vu.set(23, x27);
    vu.set(31, x15);
    vu.hset(7, q1.hi);
    return x25;
}

// IsInsideOfRegion (0x1135dd8)
int32_t IsInsideOfRegion(int32_t n1, gptr<S5525> p1, gptr<S5526> p2, gptr<S1105> p3, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x4 = vu.get(21);
    float x5 = vu.get(22);
    float x6 = vu.get(23);
    float x7 = vu.get(31);
    float x8 = vu.get(41);
    float x9 = vu.get(42);
    float x10 = vu.get(43);
    float x11 = vu.get(99);
    float x12 = vu.get(104);
    const uint32_t fr = sp - 320;
    float x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, xd{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{};
    uint32_t nd{}, p4{}, p5{}, p6{}, n5{}, p7{};
    x13 = fin(x1);
    if (n1 != 0)
    {
        x14 = vuadd(0.0f, 1.0f);
        x15 = vuadd(0.0f, 1.0f);
        x16 = vuadd(0.0f, 1.0f);
        x17 = fin(p3->f32_000c);
        x18 = vumul(fin(p3->f32_0004), x16);
        x19 = vumul(fin(p3->f32_0008), x14);
        x20 = vumul(fin(p3->f32_0000), x15);
        x21 = vuadd(x18, vumul(0.0f, 0.0f));
        x22 = vuadd(x19, vumul(0.0f, 0.0f));
        x23 = vuadd(x20, vumul(0.0f, 0.0f));
        x24 = vuadd(x18, vumul(x21, x14));
        x8 = vuadd(x19, vumul(x22, x15));
        x9 = vuadd(x20, vumul(x23, x16));
        x25 = vumul(x21, x24);
        x26 = vumul(x22, x8);
        x27 = vumul(x23, x9);
        x28 = vumul(x22, x9);
        x29 = vumul(x23, x24);
        x30 = vumul(x21, x8);
        at<float>(fr) = vusub(x14, vuadd(vumul(x26, x16), vumul(x25, x14)));
        at<float>(fr + 4) = vusub(x29, vumul(x8, x17));
        at<float>(fr + 8) = vuadd(vumul(vuadd(x28, vumul(x24, x17)), x15), vumul(0.0f, 0.0f));
        at<float>(fr + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x29, vumul(x8, x17)), x16), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x15, vuadd(vumul(x27, x14), vumul(x26, x15)));
        at<float>(fr + 24) = vusub(x30, vumul(x9, x17));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x28, vumul(x24, x17));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x30, vumul(x9, x17)), x14), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x16, vuadd(vumul(x25, x15), vumul(x27, x16)));
        at<float>(fr + 44) = 0.0f;
        x31 = p2->f32_0004;
        x32 = p2->f32_0008;
        at<float>(fr + 48) = p2->f32_0000;
        at<float>(fr + 52) = x31;
        at<float>(fr + 56) = x32;
        at<float>(fr + 60) = 1.0f;
        if (n1 != 1)
        {
            if (n1 != 2)
            {
                if (n1 != 3)
                {
                    if (n1 == 4)
                    {
                        n2 = 1;
                        goto L_1136224;
                    }
                    if (n1 == 5)
                    {
                        n2 = 0;
                        goto L_1136224;
                    }
                    trap(0x113621cu);
                    n2 = 0;
                }
                else
                {
                    at<float>(fr + 160) = x1;
                    at<float>(fr + 164) = x2;
                    at<float>(fr + 168) = x3;
                    at<float>(fr + 172) = 1.0f;
                    slot::iosInverseMatrix(fr + 176, fr, xd, nd, 0x113617cu);
                    x33 = fin(p1->f32_0000);
                    x34 = fin(p1->f32_0004);
                    x35 = fin(p1->f32_0008);
                    x36 = fin(p1->f32_000c);
                    x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 180)), x33), vumul(fin(at<float>(fr + 196)), x34)), vumul(fin(at<float>(fr + 212)), x35)), vumul(fin(at<float>(fr + 228)), x36));
                    x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 184)), x33), vumul(fin(at<float>(fr + 200)), x34)), vumul(fin(at<float>(fr + 216)), x35)), vumul(fin(at<float>(fr + 232)), x36));
                    x10 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 188)), x33), vumul(fin(at<float>(fr + 204)), x34)), vumul(fin(at<float>(fr + 220)), x35)), vumul(fin(at<float>(fr + 236)), x36));
                    at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 176)), x33), vumul(fin(at<float>(fr + 192)), x34)), vumul(fin(at<float>(fr + 208)), x35)), vumul(fin(at<float>(fr + 224)), x36));
                    at<float>(fr + 244) = x8;
                    at<float>(fr + 248) = x9;
                    at<float>(fr + 252) = x10;
                    slot::iosAbsVector(fr + 240, fr + 240, xd, nd, 0x11361b4u);
                    x4 = vu.get(21);
                    x5 = vu.get(22);
                    x6 = vu.get(23);
                    if (fin(at<float>(fr + 240)) <= fin(at<float>(fr + 160)))
                    {
                        if (!(fin(at<float>(fr + 244)) <= fin(at<float>(fr + 164))))
                        {
                            n3 = 0;
                            goto L_11361f4;
                        }
                        if (fin(at<float>(fr + 248)) <= fin(at<float>(fr + 168)))
                        {
                            n3 = 1;
                            goto L_11361f4;
                        }
                    }
                    n3 = 0;
L_11361f4:;
                    if (n3 != 1)
                    {
                        n2 = 0;
                        goto L_1136224;
                    }
                    n2 = 1;
                }
            }
            else
            {
                at<float>(fr + 80) = x2;
                at<float>(fr + 88) = x3;
                at<float>(fr + 92) = 1.0f;
                at<float>(fr + 84) = -x3;
                if (x13 > 1.0f)
                {
                    if (x13 <= 2.0f || x13 > 3.0f)
                    {
                        n4 = fr + 192;
                        goto L_11360b0;
                    }
                    iosRotMatrixY(fr + 96, 1.5707963f, fr, xd);
                }
                else
                    iosRotMatrixZ(fr + 96, 1.5707963f, fr);
                p4 = fr;
                x37 = fin(at<float>(p4));
                x38 = fin(at<float>(p4 + 4));
                x39 = fin(at<float>(p4 + 8));
                x40 = fin(at<float>(p4 + 12));
                x41 = fin(at<float>(fr + 16));
                x42 = fin(at<float>(fr + 20));
                x43 = fin(at<float>(fr + 24));
                x44 = fin(at<float>(fr + 28));
                x45 = fin(at<float>(fr + 32));
                x46 = fin(at<float>(fr + 36));
                x47 = fin(at<float>(fr + 40));
                x48 = fin(at<float>(fr + 44));
                x49 = fin(at<float>(fr + 48));
                x50 = fin(at<float>(fr + 52));
                x51 = fin(at<float>(fr + 56));
                x52 = fin(at<float>(fr + 60));
                p5 = fr + 96;
                x53 = fin(at<float>(p5));
                x54 = fin(at<float>(p5 + 4));
                x55 = fin(at<float>(p5 + 8));
                x56 = fin(at<float>(p5 + 12));
                x57 = fin(at<float>(fr + 112));
                x58 = fin(at<float>(fr + 116));
                x59 = fin(at<float>(fr + 120));
                x60 = fin(at<float>(fr + 124));
                x61 = fin(at<float>(fr + 128));
                x62 = fin(at<float>(fr + 132));
                x63 = fin(at<float>(fr + 136));
                x64 = fin(at<float>(fr + 140));
                x65 = fin(at<float>(fr + 144));
                x66 = fin(at<float>(fr + 148));
                x67 = fin(at<float>(fr + 152));
                x68 = fin(at<float>(fr + 156));
                x11 = vuadd(vuadd(vuadd(vumul(x40, x53), vumul(x44, x54)), vumul(x48, x55)), vumul(x52, x56));
                x12 = vuadd(vuadd(vuadd(vumul(x37, x61), vumul(x41, x62)), vumul(x45, x63)), vumul(x49, x64));
                p6 = fr;
                at<float>(p6) = vuadd(vuadd(vuadd(vumul(x37, x53), vumul(x41, x54)), vumul(x45, x55)), vumul(x49, x56));
                at<float>(p6 + 4) = vuadd(vuadd(vuadd(vumul(x38, x53), vumul(x42, x54)), vumul(x46, x55)), vumul(x50, x56));
                at<float>(p6 + 8) = vuadd(vuadd(vuadd(vumul(x39, x53), vumul(x43, x54)), vumul(x47, x55)), vumul(x51, x56));
                at<float>(p6 + 12) = x11;
                at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x37, x57), vumul(x41, x58)), vumul(x45, x59)), vumul(x49, x60));
                at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x38, x57), vumul(x42, x58)), vumul(x46, x59)), vumul(x50, x60));
                at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x39, x57), vumul(x43, x58)), vumul(x47, x59)), vumul(x51, x60));
                at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x40, x57), vumul(x44, x58)), vumul(x48, x59)), vumul(x52, x60));
                at<float>(fr + 32) = x12;
                at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x38, x61), vumul(x42, x62)), vumul(x46, x63)), vumul(x50, x64));
                at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x39, x61), vumul(x43, x62)), vumul(x47, x63)), vumul(x51, x64));
                at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x40, x61), vumul(x44, x62)), vumul(x48, x63)), vumul(x52, x64));
                at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x37, x65), vumul(x41, x66)), vumul(x45, x67)), vumul(x49, x68));
                at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x38, x65), vumul(x42, x66)), vumul(x46, x67)), vumul(x50, x68));
                at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x39, x65), vumul(x43, x66)), vumul(x47, x67)), vumul(x51, x68));
                at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x40, x65), vumul(x44, x66)), vumul(x48, x67)), vumul(x52, x68));
                n4 = fr + 192;
L_11360b0:;
                slot::iosInverseMatrix(n4, fr, xd, nd, 0x11360b8u);
                x69 = fin(p1->f32_0000);
                x70 = fin(p1->f32_0004);
                x71 = fin(p1->f32_0008);
                x72 = fin(p1->f32_000c);
                x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 196)), x69), vumul(fin(at<float>(fr + 212)), x70)), vumul(fin(at<float>(fr + 228)), x71)), vumul(fin(at<float>(fr + 244)), x72));
                x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 200)), x69), vumul(fin(at<float>(fr + 216)), x70)), vumul(fin(at<float>(fr + 232)), x71)), vumul(fin(at<float>(fr + 248)), x72));
                x10 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 204)), x69), vumul(fin(at<float>(fr + 220)), x70)), vumul(fin(at<float>(fr + 236)), x71)), vumul(fin(at<float>(fr + 252)), x72));
                at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 192)), x69), vumul(fin(at<float>(fr + 208)), x70)), vumul(fin(at<float>(fr + 224)), x71)), vumul(fin(at<float>(fr + 240)), x72));
                at<float>(fr + 260) = x8;
                at<float>(fr + 264) = x9;
                at<float>(fr + 268) = x10;
                x73 = fin(at<float>(fr + 260));
                n5 = fin(at<float>(fr + 84)) > x73 || !(x73 <= fin(at<float>(fr + 88))) ? 0 : 1;
                p7 = fr + 256;
                x74 = fin(at<float>(p7));
                x75 = fin(at<float>(p7 + 8));
                x7 = at<float>(p7 + 12);
                x76 = vumul(x75, x75);
                w1 = (uint64_t)(uint32_t)asint(x76) | sx64(asint(x7)) << 32;
                x77 = fin(at<float>(fr + 80));
                n6 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x74, x74), x76)) | 0))) < x77 * x77 ? int32_t((int32_t)(n5 != 0)) : int32_t(0);
                if (n6 != 1)
                {
                    n2 = 0;
                    goto L_1136224;
                }
                n2 = 1;
            }
        }
        else
        {
            at<float>(fr + 64) = x1;
            at<float>(fr + 68) = x2;
            at<float>(fr + 72) = x3;
            at<float>(fr + 76) = 1.0f;
            slot::iosInverseMatrix(fr + 80, fr, xd, nd, 0x1135ee4u);
            x78 = at<float>(fr + 64);
            x79 = at<float>(fr + 68);
            x80 = at<float>(fr + 72);
            at<int32_t>(fr + 188) = 0;
            at<float>(fr + 176) = fdiv(1.0f, fin(x78));
            at<float>(fr + 180) = fdiv(1.0f, fin(x79));
            at<uint64_t>(fr + 160) = at<uint64_t>(fr + 176);
            at<float>(fr + 184) = fdiv(1.0f, fin(x80));
            at<uint64_t>(fr + 168) = at<uint64_t>(fr + 184);
            x81 = fin(p1->f32_0000);
            x82 = fin(p1->f32_0004);
            x83 = fin(p1->f32_0008);
            x84 = fin(p1->f32_000c);
            x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 84)), x81), vumul(fin(at<float>(fr + 100)), x82)), vumul(fin(at<float>(fr + 116)), x83)), vumul(fin(at<float>(fr + 132)), x84));
            x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 88)), x81), vumul(fin(at<float>(fr + 104)), x82)), vumul(fin(at<float>(fr + 120)), x83)), vumul(fin(at<float>(fr + 136)), x84));
            x10 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 92)), x81), vumul(fin(at<float>(fr + 108)), x82)), vumul(fin(at<float>(fr + 124)), x83)), vumul(fin(at<float>(fr + 140)), x84));
            at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x81), vumul(fin(at<float>(fr + 96)), x82)), vumul(fin(at<float>(fr + 112)), x83)), vumul(fin(at<float>(fr + 128)), x84));
            at<float>(fr + 148) = x8;
            at<float>(fr + 152) = x9;
            at<float>(fr + 156) = x10;
            x6 = at<float>(fr + 156);
            x4 = vumul(fin(at<float>(fr + 148)), fin(at<float>(fr + 164)));
            x5 = vumul(fin(at<float>(fr + 152)), fin(at<float>(fr + 168)));
            at<float>(fr + 144) = vumul(fin(at<float>(fr + 144)), fin(at<float>(fr + 160)));
            at<float>(fr + 148) = x4;
            at<float>(fr + 152) = x5;
            at<float>(fr + 156) = x6;
            x85 = fin(at<float>(fr + 144));
            x86 = fin(at<float>(fr + 148));
            x87 = fin(at<float>(fr + 152));
            x7 = at<float>(fr + 156);
            x88 = vumul(x86, x86);
            x89 = vumul(x87, x87);
            w1 = (uint64_t)(uint32_t)asint(x89) | sx64(asint(x7)) << 32;
            n7 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x85, x85), x88), x89)) | 0))) <= 1.0f ? 1 : 0;
            if (n7 != n1)
            {
                n2 = 0;
                goto L_1136224;
            }
            n2 = 1;
        }
    }
    else
    {
        x4 = p1->f32_0004;
        x5 = p1->f32_0008;
        x6 = p1->f32_000c;
        x90 = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        x91 = vusub(fin(x4), fin(p2->f32_0004));
        x92 = vusub(fin(x5), fin(p2->f32_0008));
        x7 = vusub(fin(x6), fin(p2->f32_000c));
        x93 = vumul(x91, x91);
        x94 = vumul(x92, x92);
        w1 = (uint64_t)(uint32_t)asint(x94) | sx64(asint(x7)) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x90, x90), x93), x94)) | 0))) > x13 * x13)
        {
            n2 = 0;
            goto L_1136224;
        }
        n2 = 1;
    }
L_1136224:;
    vu.set(21, x4);
    vu.set(22, x5);
    vu.set(23, x6);
    vu.set(31, x7);
    vu.set(41, x8);
    vu.set(42, x9);
    vu.set(43, x10);
    vu.set(99, x11);
    vu.set(104, x12);
    vu.hset(2, w1);
    return n2;
}

// CheckCubeVolume (0x11362d0)
int32_t CheckCubeVolume(int32_t n1, gptr<S5529> p1, gptr<S1470> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n2{};
    slot::iosInverseMatrix(fr, n1, xd, nd, 0x11362f8u);
    x1 = fin(p1->f32_0000);
    x2 = fin(p1->f32_0004);
    x3 = fin(p1->f32_0008);
    x4 = p1->f32_000c;
    x5 = fin(x4);
    x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 4)), x1), vumul(fin(at<float>(fr + 20)), x2)), vumul(fin(at<float>(fr + 36)), x3)), vumul(fin(at<float>(fr + 52)), x5));
    x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 8)), x1), vumul(fin(at<float>(fr + 24)), x2)), vumul(fin(at<float>(fr + 40)), x3)), vumul(fin(at<float>(fr + 56)), x5));
    x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 12)), x1), vumul(fin(at<float>(fr + 28)), x2)), vumul(fin(at<float>(fr + 44)), x3)), vumul(fin(at<float>(fr + 60)), x5));
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x1), vumul(fin(at<float>(fr + 16)), x2)), vumul(fin(at<float>(fr + 32)), x3)), vumul(fin(at<float>(fr + 48)), x5));
    at<float>(fr + 68) = x6;
    at<float>(fr + 72) = x7;
    at<float>(fr + 76) = x8;
    slot::iosAbsVector(fr + 64, fr + 64, xd, nd, 0x113632cu);
    x9 = p2->f32_0000;
    if (fin(at<float>(fr + 64)) <= fin(x9))
    {
        x9 = p2->f32_0004;
        if (fin(at<float>(fr + 68)) > fin(x9))
        {
            n2 = 0;
            goto L_113636c;
        }
        x9 = at<float>(fr + 72);
        if (fin(x9) <= fin(p2->f32_0008))
        {
            n2 = 1;
            goto L_113636c;
        }
    }
    n2 = 0;
L_113636c:;
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    r_f0 = x9;
    return n2;
}

// CheckEllipticalSphereVolumeWithInverseMatrix (0x1136380)
int32_t CheckEllipticalSphereVolumeWithInverseMatrix(gptr<S5530> p1, gptr<S5531> p2, gptr<S5532> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x1 = p3->f32_0008;
    const float x2 = p3->f32_0004;
    const float x3 = p3->f32_0000;
    at<int32_t>(fr + 44) = 0;
    at<float>(fr + 40) = fdiv(1.0f, fin(x1));
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    at<float>(fr + 32) = fdiv(1.0f, fin(x3));
    at<float>(fr + 36) = fdiv(1.0f, fin(x2));
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    const float x4 = fin(p2->f32_0000);
    const float x5 = fin(p2->f32_0004);
    const float x6 = fin(p2->f32_0008);
    const float x7 = fin(p2->f32_000c);
    const float x8 = p1->f32_0004;
    const float x9 = p1->f32_0008;
    const float x10 = p1->f32_000c;
    const float x11 = p1->f32_0014;
    const float x12 = p1->f32_0018;
    const float x13 = p1->f32_001c;
    const float x14 = p1->f32_0024;
    const float x15 = p1->f32_0028;
    const float x16 = p1->f32_002c;
    const float x17 = p1->f32_0034;
    const float x18 = p1->f32_0038;
    const float x19 = p1->f32_003c;
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0000), x4), vumul(fin(p1->f32_0010), x5)), vumul(fin(p1->f32_0020), x6)), vumul(fin(p1->f32_0030), x7));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x11), x5)), vumul(fin(x14), x6)), vumul(fin(x17), x7));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x12), x5)), vumul(fin(x15), x6)), vumul(fin(x18), x7));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x13), x5)), vumul(fin(x16), x6)), vumul(fin(x19), x7));
    const float x20 = at<float>(fr + 4);
    const float x21 = at<float>(fr + 8);
    const float x22 = at<float>(fr + 12);
    const float x23 = at<float>(fr + 20);
    const float x24 = at<float>(fr + 24);
    at<float>(fr) = vumul(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 4) = vumul(fin(x20), fin(x23));
    at<float>(fr + 8) = vumul(fin(x21), fin(x24));
    at<float>(fr + 12) = x22;
    const float x25 = fin(at<float>(fr));
    const float x26 = fin(at<float>(fr + 4));
    const float x27 = fin(at<float>(fr + 8));
    const float x28 = at<float>(fr + 12);
    const float x29 = vumul(x26, x26);
    const float x30 = vumul(x27, x27);
    const float x31 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x25, x25), x29), x30)) | 0));
    int32_t n1{};
    if (fin(x31) <= 1.0f)
    {
        n1 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x30) | sx64(asint(x28)) << 32);
        r_f0 = x31;
        return n1;
    }
    n1 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x30) | sx64(asint(x28)) << 32);
    r_f0 = x31;
    return n1;
}

// CheckEllipticalSphereVolume (0x1136450)
int32_t CheckEllipticalSphereVolume(int32_t n1, gptr<S5533> p1, gptr<S1470> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::iosInverseMatrix(fr, n1, xd, nd, 0x1136478u);
    const float x1 = p2->f32_0008;
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0000;
    at<int32_t>(fr + 108) = 0;
    at<float>(fr + 104) = fdiv(1.0f, fin(x1));
    at<uint64_t>(fr + 88) = at<uint64_t>(fr + 104);
    at<float>(fr + 96) = fdiv(1.0f, fin(x3));
    at<float>(fr + 100) = fdiv(1.0f, fin(x2));
    at<uint64_t>(fr + 80) = at<uint64_t>(fr + 96);
    const float x4 = fin(p1->f32_0000);
    const float x5 = fin(p1->f32_0004);
    const float x6 = fin(p1->f32_0008);
    const float x7 = fin(p1->f32_000c);
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    const float x11 = at<float>(fr + 20);
    const float x12 = at<float>(fr + 24);
    const float x13 = at<float>(fr + 28);
    const float x14 = at<float>(fr + 36);
    const float x15 = at<float>(fr + 40);
    const float x16 = at<float>(fr + 44);
    const float x17 = at<float>(fr + 52);
    const float x18 = at<float>(fr + 56);
    const float x19 = at<float>(fr + 60);
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x4), vumul(fin(at<float>(fr + 16)), x5)), vumul(fin(at<float>(fr + 32)), x6)), vumul(fin(at<float>(fr + 48)), x7));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x11), x5)), vumul(fin(x14), x6)), vumul(fin(x17), x7));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x12), x5)), vumul(fin(x15), x6)), vumul(fin(x18), x7));
    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x13), x5)), vumul(fin(x16), x6)), vumul(fin(x19), x7));
    const float x20 = at<float>(fr + 68);
    const float x21 = at<float>(fr + 72);
    const float x22 = at<float>(fr + 76);
    const float x23 = at<float>(fr + 84);
    const float x24 = at<float>(fr + 88);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 80)));
    at<float>(fr + 68) = vumul(fin(x20), fin(x23));
    at<float>(fr + 72) = vumul(fin(x21), fin(x24));
    at<float>(fr + 76) = x22;
    const float x25 = fin(at<float>(fr + 64));
    const float x26 = fin(at<float>(fr + 68));
    const float x27 = fin(at<float>(fr + 72));
    const float x28 = at<float>(fr + 76);
    const float x29 = vumul(x26, x26);
    const float x30 = vumul(x27, x27);
    const float x31 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x25, x25), x29), x30)) | 0));
    int32_t n2{};
    if (fin(x31) <= 1.0f)
    {
        n2 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x30) | sx64(asint(x28)) << 32);
        r_f0 = x31;
        return n2;
    }
    n2 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x30) | sx64(asint(x28)) << 32);
    r_f0 = x31;
    return n2;
}

// CheckEllipticalSphereVolumeShapeWithInverseMatrix (0x1136550)
int32_t CheckEllipticalSphereVolumeShapeWithInverseMatrix(gptr<S5534> p1, gptr<S5535> p2, gptr<S5536> p3, uint32_t p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x1 = p3->f32_0000;
    const float x2 = p3->f32_0008;
    const float x3 = p3->f32_0004;
    at<int32_t>(fr + 44) = 0;
    at<float>(fr + 32) = fdiv(1.0f, fin(x1));
    at<float>(fr + 40) = fdiv(1.0f, fin(x2));
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    at<float>(fr + 36) = fdiv(1.0f, fin(x3));
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    const float x4 = fin(p2->f32_0000);
    const float x5 = fin(p2->f32_0004);
    const float x6 = fin(p2->f32_0008);
    const float x7 = fin(p2->f32_000c);
    const float x8 = p1->f32_0004;
    const float x9 = p1->f32_0008;
    const float x10 = p1->f32_000c;
    const float x11 = p1->f32_0014;
    const float x12 = p1->f32_0018;
    const float x13 = p1->f32_001c;
    const float x14 = p1->f32_0024;
    const float x15 = p1->f32_0028;
    const float x16 = p1->f32_002c;
    const float x17 = p1->f32_0034;
    const float x18 = p1->f32_0038;
    const float x19 = p1->f32_003c;
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0000), x4), vumul(fin(p1->f32_0010), x5)), vumul(fin(p1->f32_0020), x6)), vumul(fin(p1->f32_0030), x7));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x11), x5)), vumul(fin(x14), x6)), vumul(fin(x17), x7));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x12), x5)), vumul(fin(x15), x6)), vumul(fin(x18), x7));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x13), x5)), vumul(fin(x16), x6)), vumul(fin(x19), x7));
    const float x20 = at<float>(fr + 4);
    const float x21 = at<float>(fr + 8);
    const float x22 = at<float>(fr + 12);
    const float x23 = at<float>(fr + 20);
    const float x24 = at<float>(fr + 24);
    at<float>(fr) = vumul(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 4) = vumul(fin(x20), fin(x23));
    at<float>(fr + 8) = vumul(fin(x21), fin(x24));
    at<float>(fr + 12) = x22;
    const float x25 = fin(at<float>(fr));
    const float x26 = fin(at<float>(fr + 4));
    const float x27 = fin(at<float>(fr + 8));
    const float x28 = vumul(x26, x26);
    const float x29 = vumul(x27, x27);
    uint64_t w1 = (uint64_t)(uint32_t)asint(x29) | sx64(asint(at<float>(fr + 12))) << 32;
    const float x30 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x25, x25), x28), x29)) | 0)));
    float x31 = at<float>(p4 + 4);
    const float x32 = fin(x31);
    int32_t n1{};
    if (x30 > 1.0f)
        n1 = 0;
    else
    {
        x31 = x32 * x32;
        if (x31 > x30)
        {
            n1 = 0;
            vu.hset(2, w1);
            r_f0 = x31;
            return n1;
        }
        const float x33 = at<float>(p4);
        vu.hset(2, w1);
        uint32_t nd{};
        slot::iosGetCosf(fin(x33) * 0.5f, x31, nd, 0x1136648u);
        const float x34 = fin(at<float>(fr));
        const float x35 = fin(at<float>(fr + 4));
        const float x36 = fin(at<float>(fr + 8));
        const float x37 = at<float>(fr + 12);
        const float x38 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x34, x34)), vumul(1.0f, vumul(x35, x35))), vumul(1.0f, vumul(x36, x36))));
        at<float>(fr + 16) = vumul(x34, x38);
        at<float>(fr + 20) = vumul(x35, x38);
        at<float>(fr + 24) = vumul(x36, x38);
        at<float>(fr + 28) = x37;
        const float x39 = g::f32_001e0fcc;
        const float x40 = vuadd(0.0f, 1.0f);
        const float x41 = vumul(fin(at<float>(fr + 20)), fin(g::f32_001e0fc4));
        const float x42 = vumul(fin(at<float>(fr + 24)), fin(g::f32_001e0fc8));
        const uint32_t n2 = fin(x31) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 16)), fin(g::f32_001e0fc0))), vumul(x40, x41)), vumul(x40, x42))) | 0))) ? 1 : 0;
        w1 = (uint64_t)(uint32_t)asint(x42) | sx64(asint(x39)) << 32;
        n1 = (int32_t)(n2 != 0);
    }
    vu.hset(2, w1);
    r_f0 = x31;
    return n1;
}

// CheckEllipticalSphereVolumeShape (0x11366c0)
int32_t CheckEllipticalSphereVolumeShape(int32_t n1, gptr<S5537> p1, gptr<S1470> p2, gptr<S1105> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{}, n3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    uint64_t w1{};
    int32_t n2{};
    slot::iosInverseMatrix(fr, n1, xd, nd, 0x11366f0u);
    x1 = p2->f32_0008;
    x2 = p2->f32_0000;
    x3 = p2->f32_0004;
    at<int32_t>(fr + 108) = 0;
    at<float>(fr + 104) = fdiv(1.0f, fin(x1));
    at<uint64_t>(fr + 88) = at<uint64_t>(fr + 104);
    at<float>(fr + 96) = fdiv(1.0f, fin(x2));
    at<float>(fr + 100) = fdiv(1.0f, fin(x3));
    at<uint64_t>(fr + 80) = at<uint64_t>(fr + 96);
    x4 = fin(p1->f32_0000);
    x5 = fin(p1->f32_0004);
    x6 = fin(p1->f32_0008);
    x7 = p1->f32_000c;
    x8 = fin(x7);
    x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 4)), x4), vumul(fin(at<float>(fr + 20)), x5)), vumul(fin(at<float>(fr + 36)), x6)), vumul(fin(at<float>(fr + 52)), x8));
    x10 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 8)), x4), vumul(fin(at<float>(fr + 24)), x5)), vumul(fin(at<float>(fr + 40)), x6)), vumul(fin(at<float>(fr + 56)), x8));
    x11 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 12)), x4), vumul(fin(at<float>(fr + 28)), x5)), vumul(fin(at<float>(fr + 44)), x6)), vumul(fin(at<float>(fr + 60)), x8));
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x4), vumul(fin(at<float>(fr + 16)), x5)), vumul(fin(at<float>(fr + 32)), x6)), vumul(fin(at<float>(fr + 48)), x8));
    at<float>(fr + 68) = x9;
    at<float>(fr + 72) = x10;
    at<float>(fr + 76) = x11;
    x12 = at<float>(fr + 76);
    x13 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 84)));
    x14 = vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 88)));
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 80)));
    at<float>(fr + 68) = x13;
    at<float>(fr + 72) = x14;
    at<float>(fr + 76) = x12;
    x15 = fin(at<float>(fr + 64));
    x16 = fin(at<float>(fr + 68));
    x17 = fin(at<float>(fr + 72));
    x18 = at<float>(fr + 76);
    x19 = vumul(x16, x16);
    x20 = vumul(x17, x17);
    w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(x18)) << 32;
    x21 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x15, x15), x19), x20)) | 0)));
    x22 = p3->f32_0004;
    x23 = fin(x22);
    if (x21 > 1.0f)
        n2 = 0;
    else
    {
        x22 = x23 * x23;
        if (x22 > x21)
        {
            n2 = 0;
            goto L_1136840;
        }
        x24 = p3->f32_0000;
        vu.hset(2, w1);
        slot::iosGetCosf(fin(x24) * 0.5f, x22, nd, 0x11367d8u);
        x25 = fin(at<float>(fr + 64));
        x26 = fin(at<float>(fr + 68));
        x27 = fin(at<float>(fr + 72));
        x28 = at<float>(fr + 76);
        x18 = vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27)));
        x29 = vursqrt(1.0f, x18);
        at<float>(fr + 80) = vumul(x25, x29);
        at<float>(fr + 84) = vumul(x26, x29);
        at<float>(fr + 88) = vumul(x27, x29);
        at<float>(fr + 92) = x28;
        x13 = at<float>(fr + 84);
        x14 = at<float>(fr + 88);
        x12 = at<float>(fr + 92);
        x30 = g::f32_001e0fcc;
        x31 = vuadd(0.0f, 1.0f);
        x32 = vumul(fin(x13), fin(g::f32_001e0fc4));
        x33 = vumul(fin(x14), fin(g::f32_001e0fc8));
        n3 = fin(x22) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(g::f32_001e0fc0))), vumul(x31, x32)), vumul(x31, x33))) | 0))) ? 1 : 0;
        w1 = (uint64_t)(uint32_t)asint(x33) | sx64(asint(x30)) << 32;
        n2 = (int32_t)(n3 != 0);
    }
L_1136840:;
    vu.set(21, x13);
    vu.set(22, x14);
    vu.set(23, x12);
    vu.set(31, x18);
    vu.set(35, x7);
    vu.set(41, x9);
    vu.set(42, x10);
    vu.set(43, x11);
    vu.hset(2, w1);
    r_f0 = x22;
    return n2;
}

// CheckEllipticalCylinderVolumeShapeWithInverseMatrix (0x1136858)
int32_t CheckEllipticalCylinderVolumeShapeWithInverseMatrix(gptr<S5538> p1, gptr<S5539> p2, gptr<S5540> p3, uint32_t p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const float x1 = p3->f32_0000;
    const float x2 = p3->f32_0008;
    const float x3 = p3->f32_0004;
    at<int32_t>(fr + 44) = 0;
    at<float>(fr + 32) = fdiv(1.0f, fin(x1));
    at<float>(fr + 40) = fdiv(1.0f, fin(x2));
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    at<float>(fr + 36) = fdiv(1.0f, fin(x3));
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    const float x4 = fin(p2->f32_0000);
    const float x5 = fin(p2->f32_0004);
    const float x6 = fin(p2->f32_0008);
    const float x7 = fin(p2->f32_000c);
    const float x8 = p1->f32_0004;
    const float x9 = p1->f32_0008;
    const float x10 = p1->f32_000c;
    const float x11 = p1->f32_0014;
    const float x12 = p1->f32_0018;
    const float x13 = p1->f32_001c;
    const float x14 = p1->f32_0024;
    const float x15 = p1->f32_0028;
    const float x16 = p1->f32_002c;
    const float x17 = p1->f32_0034;
    const float x18 = p1->f32_0038;
    const float x19 = p1->f32_003c;
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0000), x4), vumul(fin(p1->f32_0010), x5)), vumul(fin(p1->f32_0020), x6)), vumul(fin(p1->f32_0030), x7));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x11), x5)), vumul(fin(x14), x6)), vumul(fin(x17), x7));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x12), x5)), vumul(fin(x15), x6)), vumul(fin(x18), x7));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x13), x5)), vumul(fin(x16), x6)), vumul(fin(x19), x7));
    const float x20 = at<float>(fr + 4);
    const float x21 = at<float>(fr + 8);
    const float x22 = at<float>(fr + 12);
    const float x23 = at<float>(fr + 20);
    const float x24 = at<float>(fr + 24);
    at<float>(fr) = vumul(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 4) = vumul(fin(x20), fin(x23));
    at<float>(fr + 8) = vumul(fin(x21), fin(x24));
    at<float>(fr + 12) = x22;
    const float x25 = fin(at<float>(fr));
    const float x26 = fin(at<float>(fr + 8));
    const float x27 = vumul(x26, x26);
    uint64_t w1 = (uint64_t)(uint32_t)asint(x27) | sx64(asint(at<float>(fr + 12))) << 32;
    const float x28 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x25, x25), x27)) | 0)));
    float x29 = at<float>(p4 + 4);
    const float x30 = fin(x29);
    int32_t n1{};
    if (x28 > 1.0f)
        n1 = 0;
    else
    {
        x29 = x30 * x30;
        if (x29 > x28)
        {
            n1 = 0;
            vu.hset(2, w1);
            r_f0 = x29;
            return n1;
        }
        const float x31 = fin(at<float>(fr + 4));
        float x32{};
        if (x31 >= 0.0f)
        {
            if (x31 >= 1.0f)
            {
                n1 = 0;
                x29 = 0.0f;
                vu.hset(2, w1);
                r_f0 = x29;
                return n1;
            }
            x32 = at<float>(p4);
        }
        else
        {
            if (-1.0f >= x31)
            {
                n1 = 0;
                x29 = -1.0f;
                vu.hset(2, w1);
                r_f0 = x29;
                return n1;
            }
            x32 = at<float>(p4);
        }
        vu.hset(2, w1);
        uint32_t nd{};
        slot::iosGetCosf(fin(x32) * 0.5f, x29, nd, 0x1136980u);
        at<q128>(fr + 16) = at<q128>(fr);
        at<int32_t>(fr + 20) = 0;
        const uint32_t p5 = fr + 16;
        const float x33 = fin(at<float>(p5));
        const float x34 = fin(at<float>(p5 + 4));
        const float x35 = fin(at<float>(p5 + 8));
        const float x36 = at<float>(p5 + 12);
        const float x37 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35))));
        const uint32_t p6 = fr + 16;
        at<float>(p6) = vumul(x33, x37);
        at<float>(p6 + 4) = vumul(x34, x37);
        at<float>(p6 + 8) = vumul(x35, x37);
        at<float>(p6 + 12) = x36;
        const uint32_t p7 = fr + 16;
        const float x38 = g::f32_001e0fcc;
        const float x39 = vuadd(0.0f, 1.0f);
        const float x40 = vumul(fin(at<float>(p7 + 4)), fin(g::f32_001e0fc4));
        const float x41 = vumul(fin(at<float>(p7 + 8)), fin(g::f32_001e0fc8));
        const uint32_t n2 = fin(x29) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p7)), fin(g::f32_001e0fc0))), vumul(x39, x40)), vumul(x39, x41))) | 0))) ? 1 : 0;
        w1 = (uint64_t)(uint32_t)asint(x41) | sx64(asint(x38)) << 32;
        n1 = (int32_t)(n2 != 0);
    }
    vu.hset(2, w1);
    r_f0 = x29;
    return n1;
}

// CheckEllipticalCylinderVolumeShape (0x1136a00)
int32_t CheckEllipticalCylinderVolumeShape(int32_t n1, gptr<S5541> p1, gptr<S1470> p2, gptr<S1105> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p4{}, p5{}, p6{}, n3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{};
    uint64_t w1{};
    int32_t n2{};
    slot::iosInverseMatrix(fr, n1, xd, nd, 0x1136a34u);
    x1 = p2->f32_0008;
    x2 = p2->f32_0000;
    x3 = p2->f32_0004;
    at<int32_t>(fr + 108) = 0;
    at<float>(fr + 104) = fdiv(1.0f, fin(x1));
    at<uint64_t>(fr + 88) = at<uint64_t>(fr + 104);
    at<float>(fr + 96) = fdiv(1.0f, fin(x2));
    at<float>(fr + 100) = fdiv(1.0f, fin(x3));
    at<uint64_t>(fr + 80) = at<uint64_t>(fr + 96);
    x4 = fin(p1->f32_0000);
    x5 = fin(p1->f32_0004);
    x6 = fin(p1->f32_0008);
    x7 = p1->f32_000c;
    x8 = fin(x7);
    x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 4)), x4), vumul(fin(at<float>(fr + 20)), x5)), vumul(fin(at<float>(fr + 36)), x6)), vumul(fin(at<float>(fr + 52)), x8));
    x10 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 8)), x4), vumul(fin(at<float>(fr + 24)), x5)), vumul(fin(at<float>(fr + 40)), x6)), vumul(fin(at<float>(fr + 56)), x8));
    x11 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 12)), x4), vumul(fin(at<float>(fr + 28)), x5)), vumul(fin(at<float>(fr + 44)), x6)), vumul(fin(at<float>(fr + 60)), x8));
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x4), vumul(fin(at<float>(fr + 16)), x5)), vumul(fin(at<float>(fr + 32)), x6)), vumul(fin(at<float>(fr + 48)), x8));
    at<float>(fr + 68) = x9;
    at<float>(fr + 72) = x10;
    at<float>(fr + 76) = x11;
    x12 = at<float>(fr + 76);
    x13 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 84)));
    x14 = vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 88)));
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 80)));
    at<float>(fr + 68) = x13;
    at<float>(fr + 72) = x14;
    at<float>(fr + 76) = x12;
    x15 = fin(at<float>(fr + 64));
    x16 = fin(at<float>(fr + 72));
    x17 = at<float>(fr + 76);
    x18 = vumul(x16, x16);
    w1 = (uint64_t)(uint32_t)asint(x18) | sx64(asint(x17)) << 32;
    x19 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x15, x15), x18)) | 0)));
    x20 = p3->f32_0004;
    x21 = fin(x20);
    if (x19 > 1.0f)
        n2 = 0;
    else
    {
        x20 = x21 * x21;
        if (x20 > x19)
        {
            n2 = 0;
            goto L_1136bc4;
        }
        x22 = fin(at<float>(fr + 68));
        if (x22 >= 0.0f)
        {
            if (x22 >= 1.0f)
            {
                n2 = 0;
                x20 = 0.0f;
                goto L_1136bc4;
            }
            x23 = p3->f32_0000;
        }
        else
        {
            if (-1.0f >= x22)
            {
                n2 = 0;
                x20 = -1.0f;
                goto L_1136bc4;
            }
            x23 = p3->f32_0000;
        }
        vu.hset(2, w1);
        slot::iosGetCosf(fin(x23) * 0.5f, x20, nd, 0x1136b50u);
        at<q128>(fr + 80) = at<q128>(fr + 64);
        at<int32_t>(fr + 84) = 0;
        p4 = fr + 80;
        x24 = fin(at<float>(p4));
        x25 = fin(at<float>(p4 + 4));
        x26 = fin(at<float>(p4 + 8));
        x27 = at<float>(p4 + 12);
        x17 = vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26)));
        x28 = vursqrt(1.0f, x17);
        p5 = fr + 80;
        at<float>(p5) = vumul(x24, x28);
        at<float>(p5 + 4) = vumul(x25, x28);
        at<float>(p5 + 8) = vumul(x26, x28);
        at<float>(p5 + 12) = x27;
        p6 = fr + 80;
        x13 = at<float>(p6 + 4);
        x14 = at<float>(p6 + 8);
        x12 = at<float>(p6 + 12);
        x29 = g::f32_001e0fcc;
        x30 = vuadd(0.0f, 1.0f);
        x31 = vumul(fin(x13), fin(g::f32_001e0fc4));
        x32 = vumul(fin(x14), fin(g::f32_001e0fc8));
        n3 = fin(x20) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p6)), fin(g::f32_001e0fc0))), vumul(x30, x31)), vumul(x30, x32))) | 0))) ? 1 : 0;
        w1 = (uint64_t)(uint32_t)asint(x32) | sx64(asint(x29)) << 32;
        n2 = (int32_t)(n3 != 0);
    }
L_1136bc4:;
    vu.set(21, x13);
    vu.set(22, x14);
    vu.set(23, x12);
    vu.set(31, x17);
    vu.set(35, x7);
    vu.set(41, x9);
    vu.set(42, x10);
    vu.set(43, x11);
    vu.hset(2, w1);
    r_f0 = x20;
    return n2;
}

// CheckCylinderVolumeWithInverseMatrix (0x1136be0)
int32_t CheckCylinderVolumeWithInverseMatrix(gptr<S5542> p1, gptr<S5543> p2, gptr<S5544> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    const float x7 = p1->f32_000c;
    const float x8 = p1->f32_0014;
    const float x9 = p1->f32_0018;
    const float x10 = p1->f32_001c;
    const float x11 = p1->f32_0024;
    const float x12 = p1->f32_0028;
    const float x13 = p1->f32_002c;
    const float x14 = p1->f32_0034;
    const float x15 = p1->f32_0038;
    const float x16 = p1->f32_003c;
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0000), x1), vumul(fin(p1->f32_0010), x2)), vumul(fin(p1->f32_0020), x3)), vumul(fin(p1->f32_0030), x4));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    const float x17 = fin(at<float>(fr + 4));
    const uint32_t n1 = fin(p3->f32_0004) > x17 || !(x17 <= fin(p3->f32_0008)) ? 0 : 1;
    const uint32_t p4 = fr;
    const float x18 = fin(at<float>(p4));
    const float x19 = fin(at<float>(p4 + 8));
    const float x20 = at<float>(p4 + 12);
    const float x21 = vumul(x19, x19);
    const float x22 = fin(p3->f32_0000);
    const float x23 = x22 * x22;
    int32_t n2{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x18, x18), x21)) | 0))) < x23)
    {
        n2 = (int32_t)(n1 != 0);
        vu.hset(2, (uint64_t)(uint32_t)asint(x21) | sx64(asint(x20)) << 32);
        r_f0 = x23;
        return n2;
    }
    n2 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x21) | sx64(asint(x20)) << 32);
    r_f0 = x23;
    return n2;
}

// CheckCylinderVolume (0x1136c68)
int32_t CheckCylinderVolume(int32_t n1, gptr<S5545> p1, gptr<S1470> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::iosInverseMatrix(fr, n1, xd, nd, 0x1136c90u);
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = at<float>(fr + 4);
    const float x6 = at<float>(fr + 8);
    const float x7 = at<float>(fr + 12);
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    const float x10 = at<float>(fr + 28);
    const float x11 = at<float>(fr + 36);
    const float x12 = at<float>(fr + 40);
    const float x13 = at<float>(fr + 44);
    const float x14 = at<float>(fr + 52);
    const float x15 = at<float>(fr + 56);
    const float x16 = at<float>(fr + 60);
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x1), vumul(fin(at<float>(fr + 16)), x2)), vumul(fin(at<float>(fr + 32)), x3)), vumul(fin(at<float>(fr + 48)), x4));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    const float x17 = fin(at<float>(fr + 68));
    const uint32_t n2 = fin(p2->f32_0004) > x17 || !(x17 <= fin(p2->f32_0008)) ? 0 : 1;
    const uint32_t p3 = fr + 64;
    const float x18 = fin(at<float>(p3));
    const float x19 = fin(at<float>(p3 + 8));
    const float x20 = at<float>(p3 + 12);
    const float x21 = vumul(x19, x19);
    const float x22 = fin(p2->f32_0000);
    const float x23 = x22 * x22;
    int32_t n3{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x18, x18), x21)) | 0))) < x23)
    {
        n3 = (int32_t)(n2 != 0);
        vu.hset(2, (uint64_t)(uint32_t)asint(x21) | sx64(asint(x20)) << 32);
        r_f0 = x23;
        return n3;
    }
    n3 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x21) | sx64(asint(x20)) << 32);
    r_f0 = x23;
    return n3;
}

// GetRateInOutEllipticalSphereVolume (0x1136d28)
float GetRateInOutEllipticalSphereVolume(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::iosInverseMatrix(fr, n1, xd, nd, 0x1136d58u);
    float x1{};
    slot::GetRateInOutEllipticalSphereVolumeWithInverseMatrix(fr, n2, n3, n4, fr, x1, nd, 0x1136d6cu);
    return x1;
}

// GetRateInOutCubeVolume (0x1136ed0)
float GetRateInOutCubeVolume(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::iosInverseMatrix(fr, n1, xd, nd, 0x1136f00u);
    float x1{};
    slot::GetRateInOutCubeVolumeWithInverseMatrix(fr, n2, n3, n4, fr, x1, nd, 0x1136f14u);
    return x1;
}

// manager_sub_01137448 (0x1137448)
int32_t manager_sub_01137448(gptr<S5557> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    float x5 = vu.get(35);
    const uint32_t fr = sp - 80;
    const gptr<S9803> p2 = p1->p_0000;
    const gptr<S9804> p3 = p1->p_000c;
    const uint32_t p4 = p2->i32_0028;
    const int32_t n1 = p2->i32_0004;
    const float x6 = fin(at<float>(p4 + 4));
    const float x7 = fin(at<float>(p4 + 8));
    const float x8 = x6 * x6;
    int32_t n2{};
    if (n1 - 1 == -1)
        n2 = p4;
    else
    {
        int32_t n3 = p2->i32_0008;
        uint32_t p5 = p3;
        int32_t n4 = n1 - 1;
        for (;;)
        {
            const bool b1 = 1 < n3;
            const int32_t n5 = at<int32_t>(p5 + 16);
            if (!b1)
                n2 = (int32_t)(b1);
            else
            {
                uint32_t p6 = n5;
                int32_t n6 = 1;
                for (;;)
                {
                    x1 = at<float>(p6 + 20);
                    x2 = at<float>(p6 + 24);
                    x3 = at<float>(p6 + 28);
                    const float x9 = vusub(fin(at<float>(p6 + 16)), fin(at<float>(p6)));
                    const float x10 = vusub(fin(x1), fin(at<float>(p6 + 4)));
                    const float x11 = vusub(fin(x2), fin(at<float>(p6 + 8)));
                    x5 = vusub(fin(x3), fin(at<float>(p6 + 12)));
                    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(x9, x9), vumul(x10, x10)), vumul(x11, x11)));
                    const uint32_t p7 = fr + 16;
                    at<float>(p7) = x9;
                    at<float>(p7 + 4) = x10;
                    at<float>(p7 + 8) = x11;
                    at<float>(p7 + 12) = x5;
                    int32_t n7{};
                    if (x12 >= x7)
                    {
                        q128 q1 = at<q128>(p6 + 16);
                        at<q128>(fr) = q1;
                        n7 = p2->i32_0008;
                    }
                    else
                    {
                        const float x13 = x6 * x12;
                        const float x14 = at<float>(p6 + 4);
                        const float x15 = at<float>(p6 + 8);
                        x4 = at<float>(p6 + 12);
                        const uint32_t p8 = fr + 16;
                        x3 = at<float>(p8 + 12);
                        x1 = vumul(fin(at<float>(p8 + 4)), x13);
                        x2 = vumul(fin(at<float>(p8 + 8)), x13);
                        const uint32_t p9 = fr;
                        at<float>(p9) = vuadd(fin(at<float>(p6)), vumul(fin(at<float>(p8)), x13));
                        at<float>(p9 + 4) = vuadd(fin(x14), x1);
                        at<float>(p9 + 8) = vuadd(fin(x15), x2);
                        at<float>(p9 + 12) = x4;
                        n7 = p2->i32_0008;
                    }
                    q128 q2 = at<q128>(fr);
                    uint64_t w2{};
                    if (n6 >= n7 - 1)
                    {
                        w2 = q2.lo;
                        w1 = q2.hi;
                    }
                    else
                    {
                        x3 = at<float>(p6 + 44);
                        const uint32_t p10 = fr;
                        x1 = vusub(fin(at<float>(p6 + 36)), fin(at<float>(p10 + 4)));
                        x2 = vusub(fin(at<float>(p6 + 40)), fin(at<float>(p10 + 8)));
                        at<float>(fr + 32) = vusub(fin(at<float>(p6 + 32)), fin(at<float>(p10)));
                        at<float>(fr + 36) = x1;
                        at<float>(fr + 40) = x2;
                        at<float>(fr + 44) = x3;
                        const float x16 = fin(at<float>(fr + 32));
                        const float x17 = fin(at<float>(fr + 36));
                        const float x18 = fin(at<float>(fr + 40));
                        x4 = at<float>(fr + 44);
                        const float x19 = vumul(x17, x17);
                        const float x20 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x16, x16), x19), vumul(x18, x18))) | 0));
                        q128 q3 = at<q128>(fr);
                        if (x8 >= fin(x20))
                        {
                            w2 = q3.lo;
                            w1 = q3.hi;
                        }
                        else
                        {
                            const float x21 = fsqrt(x20);
                            const float x22 = 1.0f - fdiv(x21 - x6, x21);
                            const float x23 = 1.0f - x22 * x22;
                            const float x24 = at<float>(fr + 36);
                            const float x25 = at<float>(fr + 40);
                            const float x26 = at<float>(fr + 44);
                            const uint32_t p11 = fr + 48;
                            at<float>(p11) = vumul(fin(at<float>(fr + 32)), x23);
                            at<float>(p11 + 4) = vumul(fin(x24), x23);
                            at<float>(p11 + 8) = vumul(fin(x25), x23);
                            at<float>(p11 + 12) = vumul(fin(x26), x23);
                            const uint32_t p12 = fr;
                            const float x27 = at<float>(p12 + 4);
                            const float x28 = at<float>(p12 + 8);
                            const float x29 = at<float>(p12 + 12);
                            const uint32_t p13 = fr + 48;
                            const float x30 = at<float>(p13 + 4);
                            const float x31 = at<float>(p13 + 8);
                            const uint32_t p14 = fr;
                            at<float>(p14) = vuadd(fin(at<float>(p12)), fin(at<float>(p13)));
                            at<float>(p14 + 4) = vuadd(fin(x27), fin(x30));
                            at<float>(p14 + 8) = vuadd(fin(x28), fin(x31));
                            at<float>(p14 + 12) = x29;
                            const uint32_t p15 = fr;
                            x1 = at<float>(p15 + 4);
                            x2 = at<float>(p15 + 8);
                            x3 = at<float>(p15 + 12);
                            const float x32 = vusub(fin(at<float>(p15)), fin(at<float>(p6)));
                            const float x33 = vusub(fin(x1), fin(at<float>(p6 + 4)));
                            const float x34 = vusub(fin(x2), fin(at<float>(p6 + 8)));
                            x5 = vusub(fin(x3), fin(at<float>(p6 + 12)));
                            const float x35 = vursqrt(1.0f, vuadd(vuadd(vumul(x32, x32), vumul(x33, x33)), vumul(x34, x34)));
                            at<float>(fr + 64) = x32;
                            at<float>(fr + 68) = x33;
                            at<float>(fr + 72) = x34;
                            at<float>(fr + 76) = x5;
                            q128 q4 = at<q128>(fr);
                            if (x35 >= x7)
                            {
                                w2 = q4.lo;
                                w1 = q4.hi;
                            }
                            else
                            {
                                const float x36 = x6 * x35;
                                const float x37 = at<float>(p6 + 4);
                                const float x38 = at<float>(p6 + 8);
                                x4 = at<float>(p6 + 12);
                                x3 = at<float>(fr + 76);
                                x1 = vumul(fin(at<float>(fr + 68)), x36);
                                x2 = vumul(fin(at<float>(fr + 72)), x36);
                                const uint32_t p16 = fr;
                                at<float>(p16) = vuadd(fin(at<float>(p6)), vumul(fin(at<float>(fr + 64)), x36));
                                at<float>(p16 + 4) = vuadd(fin(x37), x1);
                                at<float>(p16 + 8) = vuadd(fin(x38), x2);
                                at<float>(p16 + 12) = x4;
                                q128 q5 = at<q128>(fr);
                                w2 = q5.lo;
                                w1 = q5.hi;
                            }
                        }
                    }
                    at<q128>(p6 + 16) = q128{w2, w1};
                    n3 = p2->i32_0008;
                    if (n6 + 1 >= n3)
                    {
                        n2 = n3;
                        break;
                    }
                    p6 += 16;
                    n6 += 1;
                }
            }
            if (n4 - 1 == -1)
                break;
            p5 += 24;
            n4 -= 1;
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.set(35, x5);
    vu.hset(2, w1);
    return n2;
}

// manager_sub_01137D28 (0x1137d28)
float manager_sub_01137D28(gptr<S5558> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const gptr<S9805> p2 = p1->p_0000;
    const uint32_t p3 = p1->i32_000c;
    float xd{};
    uint32_t nd{};
    slot::DebugDispCollisionFinder((uint32_t)p1 + 16, 0, 0, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1137d70u);
    slot::glEnable(3, xd, nd, 0x1137d78u);
    slot::glEnable(7, xd, nd, 0x1137d80u);
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x1137d8cu);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1137d94u);
    tick(8);
    glBegin(8, fr, xd);
    tick(8);
    glBlendFunc(5, 1);
    slot::glEnd(fr, xd, nd, 0x1137db0u);
    tick(8);
    glColor4f(0.0f, 0.19999999f, 0.19999999f, 1.0f, xd);
    if (p2->i32_0004 - 1 > 0)
    {
        uint32_t p4 = p3;
        int32_t n6 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            glBegin(5, fr, xd);
            if (p2->i32_0008 > 0)
            {
                int32_t n7 = 0;
                int32_t n8 = at<int32_t>(p4 + 16);
                for (;;)
                {
                    tick(32);
                    const int32_t n9 = n7 << 4;
                    slot::glVertex3fv(n8 + n9, fr, xd, nd, 0x1137e20u);
                    slot::glVertex3fv(at<int32_t>(p4 + 24 + 16) + n9, fr, xd, nd, 0x1137e2cu);
                    if (!(n7 + 1 < p2->i32_0008))
                        break;
                    n7 += 1;
                    n8 = at<int32_t>(p4 + 16);
                }
            }
            slot::glEnd(fr, xd, nd, 0x1137e44u);
            if (!(n6 + 1 < p2->i32_0004 - 1))
                break;
            p4 += 24;
            n6 += 1;
        }
    }
    tick(8);
    glColor4f(0.5f, 0.5f, 0.5f, 1.0f, xd);
    int32_t n10{};
    if (p2->i32_0004 <= 0)
        n10 = p2->i32_0008;
    else
    {
        uint32_t p5 = p3;
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            glBegin(2, fr, xd);
            if (p2->i32_0008 > 0)
            {
                int32_t n12 = 0;
                int32_t n13 = at<int32_t>(p5 + 16);
                for (;;)
                {
                    tick(32);
                    slot::glVertex3fv(n13 + (n12 << 4), fr, xd, nd, 0x1137eb8u);
                    if (!(n12 + 1 < p2->i32_0008))
                        break;
                    n12 += 1;
                    n13 = at<int32_t>(p5 + 16);
                }
            }
            slot::glEnd(fr, xd, nd, 0x1137ed0u);
            if (!(n11 + 1 < p2->i32_0004))
                break;
            p5 += 24;
            n11 += 1;
        }
        n10 = p2->i32_0008;
    }
    if (n10 > 0)
    {
        int32_t n21 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            glBegin(2, fr, xd);
            if (p2->i32_0004 > 0)
            {
                const int32_t n22 = n21 << 4;
                uint32_t p6 = p3 + 16;
                int32_t n23 = 0;
                int32_t n24 = at<int32_t>(p3 + 16);
                for (;;)
                {
                    tick(32);
                    slot::glVertex3fv(n24 + n22, fr, xd, nd, 0x1137f20u);
                    if (!(n23 + 1 < p2->i32_0004))
                        break;
                    n23 += 1;
                    n24 = at<int32_t>(p6 + 24);
                    p6 += 24;
                }
            }
            slot::glEnd(fr, xd, nd, 0x1137f38u);
            if (!(n21 + 1 < p2->i32_0008))
                break;
            n21 += 1;
        }
    }
    float x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x16{}, x14{}, x17{};
    int32_t n17{}, n14{}, n16{}, n19{}, n20{}, n18{}, n15{};
    slot::iosDlPopLayer(sx64(n14), sx64(n15), sx64(n16), sx64(n17), sx64(n18), sx64(n19), sx64(n20), x9, x10, x11, x12, x13, x14, x15, x16, fr + 80, x17, nd, 0x0u);
    return x17;
}

// manager_sub_011382E0 (0x11382e0)
int32_t manager_sub_011382E0(gptr<S5550> p1, int32_t n1, gptr<S5573> p2, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    at<int32_t>(fr) = n1;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1138320u);
    at<int32_t>(fr + 4) = n3;
    tick(8);
    isysInitGroup((uint32_t)p1 + 8);
    p1->i8_0082 = 1;
    at<int32_t>(fr + 8) = 0;
    p1->i8_0081 = 1;
    p1->p_0000 = p2;
    const int32_t n4 = at<int32_t>(fr + 4);
    p1->p_0024 = 0;
    p1->i32_0028 = n4;
    const int32_t n5 = p2->i16_0000;
    int32_t n7{}, n31{};
    if (n5 == 0 || n5 != 1)
    {
        tick(8);
        const int32_t n6 = meshCreate(g::a_001e0c88, sx64(p2->i32_0004), sx64(p2->i32_0008), 1, 1, 0, 0, fr);
        const uint64_t w1 = vu.hget(2);
        const uint64_t w2 = vu.hget(4);
        at<int32_t>(fr + 12) = 0;
        p1->p_0024 = n6;
        at<int32_t>(fr + 24) = 0;
        n7 = p2->i32_0004;
        int32_t n8 = p2->i32_0008;
        int32_t n29{};
        do
        {
            tick(32);
            if (n7 > 0)
            {
                at<int32_t>(fr + 20) = 0;
                int32_t n14 = 0;
                for (;;)
                {
                    tick(32);
                    if (n8 > 0)
                    {
                        const uint32_t n15 = at<int32_t>(fr + 24);
                        at<int32_t>(fr + 16) = at<int32_t>(fr + 20);
                        int32_t n16 = 0;
                        uint32_t n17 = at<int32_t>(fr + 16);
                        for (;;)
                        {
                            tick(32);
                            const uint32_t n18 = n16 << 3;
                            const int32_t n19 = p1->p_0024;
                            const int32_t n20 = n16 << 6;
                            const uint32_t p3 = at<int32_t>(n17 + p2->i32_0028 + 32) + (n16 << 2);
                            vu.hset(2, w1);
                            vu.hset(4, w2);
                            const uint32_t n21 = slot::GetMeshClass(n19, xd, nd, 0x11383e0u);
                            const uint32_t p4 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11383f0u);
                            at<float>(n20 + at<int32_t>(n21 + n15) + n14 * ((at<int32_t>(p4 + 12) << 6) + 16) + 208) = at<float>(n18 + at<int32_t>(at<int32_t>(fr + 16) + p2->i32_0028 + 28));
                            const uint32_t n22 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138430u);
                            const uint32_t p5 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x113843cu);
                            at<float>(n20 + at<int32_t>(n22 + n15) + n14 * ((at<int32_t>(p5 + 12) << 6) + 16) + 212) = at<float>(n18 + at<int32_t>(at<int32_t>(fr + 16) + p2->i32_0028 + 28) + 4);
                            const uint32_t n23 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138480u);
                            const uint32_t p6 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x113848cu);
                            at<float>(n20 + at<int32_t>(n23 + n15) + n14 * ((at<int32_t>(p6 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n24 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11384c0u);
                            const uint32_t p7 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11384ccu);
                            at<int32_t>(n20 + at<int32_t>(n24 + n15) + n14 * ((at<int32_t>(p7 + 12) << 6) + 16) + 220) = 0;
                            const uint32_t n25 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11384f8u);
                            const uint32_t p8 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138504u);
                            at<float>(n20 + at<int32_t>(n25 + n15) + n14 * ((at<int32_t>(p8 + 12) << 6) + 16) + 224) = (float)at<uint8_t>(p3);
                            const uint32_t n26 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x113853cu);
                            const uint32_t p9 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138548u);
                            at<float>(n20 + at<int32_t>(n26 + n15) + n14 * ((at<int32_t>(p9 + 12) << 6) + 16) + 228) = (float)at<uint8_t>(p3 + 1);
                            const uint32_t n27 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138580u);
                            const uint32_t p10 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x113858cu);
                            at<float>(n20 + at<int32_t>(n27 + n15) + n14 * ((at<int32_t>(p10 + 12) << 6) + 16) + 232) = (float)at<uint8_t>(p3 + 2);
                            const uint32_t n28 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11385c4u);
                            const uint32_t p11 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11385d0u);
                            at<float>(n20 + at<int32_t>(n28 + n15) + n14 * ((at<int32_t>(p11 + 12) << 6) + 16) + 236) = (float)at<uint8_t>(p3 + 3);
                            n8 = p2->i32_0008;
                            if (n16 + 1 >= n8)
                                break;
                            n16 += 1;
                            n17 = at<int32_t>(fr + 16);
                        }
                        n7 = p2->i32_0004;
                    }
                    at<int32_t>(fr + 20) = at<int32_t>(fr + 20) + 36;
                    if (n14 + 1 >= n7)
                        break;
                    n14 += 1;
                }
            }
            n29 = at<int32_t>(fr + 12);
            const int32_t n30 = at<int32_t>(fr + 24);
            at<int32_t>(fr + 12) = n29 + 1;
            at<int32_t>(fr + 24) = n30 + 4;
        } while (n29 + 1 < 2);
        n31 = n7 * n8;
    }
    else
    {
        const uint32_t n32 = p2->i16_0002;
        p1->i8_0070 = 0;
        at<int32_t>(fr + 8) = (int32_t)(n32 == 0);
        n7 = p2->i32_0004;
        n31 = n7 * p2->i32_0008;
    }
    const int32_t n33 = n31 << 6;
    int32_t n11{}, n12{}, n10{}, n13{}, n9{};
    int32_t n34 = slot::iosMallocAlign(at<int32_t>(fr), n33 + n7 * 24, 16, n9, n10, n11, n12, n13, fr, xd, nd, 0x1138690u);
    uint64_t w3 = vu.hget(2);
    uint64_t w4 = vu.hget(4);
    p1->p_000c = n34 + n33;
    if (p2->i32_0004 > 0)
    {
        uint32_t n35 = 0;
        int32_t n36 = 0;
        for (;;)
        {
            tick(32);
            at<int32_t>(n35 + (uint32_t)p1->p_000c) = n34;
            const int32_t n37 = n34 + (p2->i32_0008 << 4);
            at<int32_t>(n35 + (uint32_t)p1->p_000c + 4) = n37;
            const int32_t n38 = n37 + (p2->i32_0008 << 4);
            at<int32_t>(n35 + (uint32_t)p1->p_000c + 8) = n38;
            const int32_t n39 = n38 + (p2->i32_0008 << 4);
            at<int32_t>(n35 + (uint32_t)p1->p_000c + 12) = n39;
            const int32_t n40 = p2->i32_0008;
            if (n40 > 0)
            {
                int32_t n41 = 0;
                uint32_t n42 = p1->p_000c;
                for (;;)
                {
                    tick(32);
                    const uint32_t n43 = n41 << 4;
                    at<q128>(n43 + at<int32_t>(n35 + n42 + 8)) = at<q128>(g::a_001e0f90);
                    q128 q1 = at<q128>(g::a_001e0f90);
                    at<q128>(n43 + at<int32_t>(n35 + (uint32_t)p1->p_000c + 12)) = q1;
                    if (!(n41 + 1 < p2->i32_0008))
                    {
                        w4 = q1.hi;
                        break;
                    }
                    n41 += 1;
                    n42 = p1->p_000c;
                }
            }
            if (!(n36 + 1 < p2->i32_0004))
                break;
            n35 += 24;
            n34 = n39 + (n40 << 4);
            n36 += 1;
        }
    }
    p1->i8_0080 = 0;
    const gptr<S9801> p12 = p1->p_000c;
    const int32_t n44 = p2->i32_0004;
    p1->i8_0080 = 1;
    if (n44 - 1 != -1)
    {
        uint32_t p13 = p12;
        int32_t n45 = n44 - 1;
        for (;;)
        {
            tick(32);
            const int32_t n46 = at<int32_t>(p13);
            at<int32_t>(p13 + 16) = at<int32_t>(p13 + 4);
            at<int32_t>(p13 + 20) = n46;
            if (n45 - 1 == -1)
                break;
            p13 += 24;
            n45 -= 1;
        }
    }
    const int32_t n47 = at<int32_t>(fr + 4);
    vu.hset(4, w4);
    float x1{};
    slot::manager_sub_011370E8(p1, n47, 1, 0.0f, fr, x1, nd, 0x11387dcu);
    const gptr<S9800> p14 = p1->p_0000;
    const int32_t n48 = p14->i32_0004;
    const gptr<S9801> p15 = p1->p_000c;
    if (n48 - 1 != -1)
    {
        uint32_t p16 = p15;
        int32_t n49 = p14->i32_0008;
        int32_t n50 = n48 - 1;
        for (;;)
        {
            tick(32);
            const int32_t n51 = at<int32_t>(p16 + 16);
            if (1 < n49)
            {
                int32_t n52 = 1;
                uint32_t p17 = n51;
                for (;;)
                {
                    tick(32);
                    q128 q2 = at<q128>(n51);
                    at<q128>(p17 + 16) = q2;
                    n49 = p14->i32_0008;
                    if (n52 + 1 >= n49)
                    {
                        w3 = q2.hi;
                        break;
                    }
                    n52 += 1;
                    p17 += 16;
                }
            }
            if (n50 - 1 == -1)
                break;
            p16 += 24;
            n50 -= 1;
        }
    }
    const int32_t n53 = at<int32_t>(fr + 8);
    const uint64_t w5 = at<un64>(g::a_0118ce78);
    const int32_t n54 = g::i32_0118ce80;
    at<un64>((uint32_t)p1 + 16) = at<un64>(g::a_0118ce70);
    at<un64>((uint32_t)p1 + 24) = w5;
    p1->i32_0020 = n54;
    vu.hset(2, w3);
    vu.hset(4, w4);
    r_f0 = x1;
    return n53;
}

// CreateClothChildLayoutObj (0x11388a8)
void CreateClothChildLayoutObj(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n17{}, n18{}, n19{}, n14{}, n15{}, n16{};
    at<int32_t>(fr + 64) = n2;
    at<int32_t>(fr + 68) = n3;
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11388e0u);
    p2 = at<int32_t>(p1 + 384);
    if (p2 == 0)
        return;
    n4 = at<uint16_t>(p2);
    if (at<int16_t>(p2) < 0)
        n5 = 0;
    else
    {
        p3 = p2;
        n6 = 0;
        for (;;)
        {
            tick(32);
            if (at<int16_t>(p3 + 52) < 0)
            {
                n5 = n6 + 1;
                break;
            }
            p3 += 52;
            n6 += 1;
        }
    }
    n7 = at<int32_t>(at<int32_t>(p1 + 376));
    if (n5 <= 0)
        return;
    n8 = n4 << 16;
    n9 = 0;
    for (;;)
    {
        tick(32);
        n10 = n8 >> 16;
        if (n10 == 1)
        {
            at<int32_t>(fr + 28) = n10;
            at<int32_t>(fr) = 0;
            at<int32_t>(fr + 4) = 0;
            at<int32_t>(fr + 8) = 0;
            at<int32_t>(fr + 12) = 0;
            at<int32_t>(fr + 32) = 0;
            at<int32_t>(fr + 16) = 0;
            at<int32_t>(fr + 20) = 0;
            at<int32_t>(fr + 24) = 0;
            at<int32_t>(fr + 36) = 0;
            at<int32_t>(fr + 40) = 0;
            at<int32_t>(fr + 44) = 0;
            at<int32_t>(fr + 48) = 0;
            at<int32_t>(fr + 52) = 0;
            at<int32_t>(fr + 56) = 0;
            tick(8);
            n11 = SearchLayoutObjDefByName(at<int32_t>(fr + 64) + 12, at<int32_t>(p2 + 48));
            n12 = at<int32_t>(fr + 68);
            if (n11 != 0)
            {
                n13 = at<int32_t>(p2 + 8);
                if (n12 != 0)
                {
                    if (n13 - 2 == -1)
                        goto L_1138a64;
                    n17 = at<int32_t>(p2 + 48);
                    n18 = n13 - 2;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        n19 = initLayoutObjVU0Secure(n17, g::a_001e0c88, n11, fr, fr);
                        slot::isysAddGroupWithLinkParam(n19, n7 + 8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1138a00u);
                        if (n18 - 1 == -1)
                            break;
                        n17 = at<int32_t>(p2 + 48);
                        n18 -= 1;
                    }
                    goto L_1138a64;
                }
                if (n13 - 2 == -1)
                    goto L_1138a64;
                n14 = at<int32_t>(p2 + 48);
                n15 = n13 - 2;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n16 = initLayoutObj(n14, g::a_001e0c88, n11, fr, fr);
                    slot::isysAddGroupWithLinkParam(n16, n7 + 8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1138a58u);
                    if (n15 - 1 == -1)
                        break;
                    n14 = at<int32_t>(p2 + 48);
                    n15 -= 1;
                }
            }
        }
L_1138a64:;
        if (n9 + 1 >= n5)
            return;
        n8 = at<uint16_t>(p2 + 52) << 16;
        p2 += 52;
        n7 += 144;
        n9 += 1;
    }
}

// CheckClothChainDetect (0x1138c00)
int32_t CheckClothChainDetect(int32_t n1, int32_t n2, gptr<S5517> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 320;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    x2 = fin(x1);
    at<int32_t>(fr + 160) = n1;
    at<int32_t>(fr + 164) = n2;
    p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1138c60u);
    p3 = at<int32_t>(p2 + 376);
    at<int32_t>(fr + 172) = 0;
    n3 = at<int16_t>(p3 + 4);
    at<int32_t>(fr + 168) = n3;
    if (n3 > 0)
    {
        p4 = at<int32_t>(p3);
        for (;;)
        {
            p5 = at<int32_t>(p4);
            if (at<int16_t>(p5) != 1)
                n4 = at<int32_t>(fr + 172);
            else
            {
                n5 = at<int32_t>(at<int32_t>(p4 + 12) + 16);
                x3 = fin(at<float>(at<int32_t>(p5 + 40) + 4));
                if (at<int32_t>(p5 + 8) <= 0)
                {
                    n6 = -1;
                    x4 = 0.0f;
                }
                else
                {
                    x5 = x3 * 0.5f + x2;
                    x6 = x5 * x5;
                    p6 = n5;
                    n6 = 0;
                    n7 = -1;
                    x7 = 0.0f;
                    x8 = 0.0f;
                    for (;;)
                    {
                        x9 = at<float>(p6 + 4);
                        x10 = at<float>(p6 + 8);
                        x11 = at<float>(p6 + 12);
                        x12 = at<float>(p6 + 20);
                        x13 = at<float>(p6 + 24);
                        x14 = vusub(1.0f, 0.5f);
                        p7 = fr;
                        at<float>(p7) = vuadd(vumul(fin(at<float>(p6)), 0.5f), vumul(fin(at<float>(p6 + 16)), x14));
                        at<float>(p7 + 4) = vuadd(vumul(fin(x9), 0.5f), vumul(fin(x12), x14));
                        at<float>(p7 + 8) = vuadd(vumul(fin(x10), 0.5f), vumul(fin(x13), x14));
                        at<float>(p7 + 12) = x11;
                        x15 = GetDistanceSquare(p1, fr);
                        if (fin(x15) >= x6)
                            n8 = at<int32_t>(p5 + 8);
                        else
                        {
                            slot::GetArbitraryDirectionInverseMatrix(fr + 16, fr + 80, p6, p6 + 16, fr, x16, nd, 0x1138d24u);
                            x17 = fin(x16);
                            if (x17 < 0.0f)
                                n8 = at<int32_t>(p5 + 8);
                            else
                            {
                                x18 = fin(p1->f32_0000);
                                x19 = fin(p1->f32_0004);
                                x20 = fin(p1->f32_0008);
                                x21 = fin(p1->f32_000c);
                                x22 = at<float>(fr + 20);
                                x23 = at<float>(fr + 24);
                                x24 = at<float>(fr + 28);
                                x25 = at<float>(fr + 36);
                                x26 = at<float>(fr + 40);
                                x27 = at<float>(fr + 44);
                                x28 = at<float>(fr + 52);
                                x29 = at<float>(fr + 56);
                                x30 = at<float>(fr + 60);
                                x31 = at<float>(fr + 68);
                                x32 = at<float>(fr + 72);
                                x33 = at<float>(fr + 76);
                                p8 = fr + 144;
                                at<float>(p8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x18), vumul(fin(at<float>(fr + 32)), x19)), vumul(fin(at<float>(fr + 48)), x20)), vumul(fin(at<float>(fr + 64)), x21));
                                at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(fin(x22), x18), vumul(fin(x25), x19)), vumul(fin(x28), x20)), vumul(fin(x31), x21));
                                at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(fin(x23), x18), vumul(fin(x26), x19)), vumul(fin(x29), x20)), vumul(fin(x32), x21));
                                at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(fin(x24), x18), vumul(fin(x27), x19)), vumul(fin(x30), x20)), vumul(fin(x33), x21));
                                x4 = at<float>(fr + 152);
                                x34 = fin(x4);
                                if (x34 < fin(-x1))
                                    n8 = at<int32_t>(p5 + 8);
                                else if (x17 + x2 < x34)
                                    n8 = at<int32_t>(p5 + 8);
                                else
                                {
                                    x35 = fin(at<float>(fr + 144));
                                    x36 = fin(at<float>(fr + 148));
                                    if (x2 * x2 < x35 * x35 + x36 * x36)
                                        n8 = at<int32_t>(p5 + 8);
                                    else
                                    {
                                        if (x34 >= 0.0f && x17 >= x34)
                                            break;
                                        if (n7 >= 0)
                                        {
                                            if (x34 >= 0.0f)
                                            {
                                                if (x17 >= x34)
                                                {
                                                    n8 = at<int32_t>(p5 + 8);
                                                    goto L_1138e3c;
                                                }
                                                x37 = x34 - x17;
                                            }
                                            else
                                                x37 = -x4;
                                            if (fin(x37) >= fin(x7))
                                            {
                                                n8 = at<int32_t>(p5 + 8);
                                                goto L_1138e3c;
                                            }
                                        }
                                        else if (x34 >= 0.0f)
                                        {
                                            if (x17 >= x34)
                                            {
                                                n8 = at<int32_t>(p5 + 8);
                                                n7 = n6;
                                                goto L_1138e3c;
                                            }
                                            x37 = x34 - x17;
                                        }
                                        else
                                            x37 = -x4;
                                        n8 = at<int32_t>(p5 + 8);
                                        n7 = n6;
                                        x7 = x37;
                                        x8 = x4;
                                    }
                                }
                            }
                        }
L_1138e3c:;
                        if (n6 + 1 >= n8)
                        {
                            n6 = n7;
                            x4 = x8;
                            goto L_1138e4c;
                        }
                        p6 += 16;
                        n6 += 1;
                    }
                }
L_1138e4c:;
                if (n6 >= 0)
                    break;
                n4 = at<int32_t>(fr + 172);
            }
            n9 = at<int32_t>(fr + 168);
            at<int32_t>(fr + 172) = n4 + 1;
            if (n4 + 1 >= n9)
                goto L_1138ea0;
            p4 += 144;
        }
        SetGeometryPointerChainPos(at<int32_t>(fr + 160), at<int32_t>(fr + 164), at<int32_t>(fr + 172), fin(x4) + (float)n6 * x3);
        return 1;
    }
L_1138ea0:;
    return 0;
}

// GetClothQuaternion (0x1138ef0)
int32_t GetClothQuaternion(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1138f24u);
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 376)) + n2 * 144;
    const uint32_t p4 = at<int32_t>(p3);
    const float x2 = fin(at<float>(n3 * 36 + at<int32_t>(p4 + 40) + 4));
    if (fin(x1) < 0.0f)
        x1 = 0.0f;
    const float x3 = fin(x1);
    const int32_t n4 = toint(fdiv(x3, x2));
    const int32_t n5 = n4 + 1;
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 4) = n5;
    const int32_t n6 = at<int32_t>(p4 + 8);
    if (n6 - 1 < n4 || n6 - 1 < n5)
    {
        at<int32_t>(fr) = n6 - 1;
        at<int32_t>(fr + 8) = 0;
        at<int32_t>(fr + 4) = n6 - 1;
    }
    else
        at<float>(fr + 8) = fdiv(x3 - (float)n4 * x2, x2);
    const uint32_t n7 = at<int32_t>(at<int32_t>(p3 + 12) + n3 * 24 + 16);
    const uint32_t p5 = (at<int32_t>(fr) << 4) + n7;
    const uint32_t p6 = (at<int32_t>(fr + 4) << 4) + n7;
    const float x4 = at<float>(p6 + 4);
    const float x5 = at<float>(p6 + 8);
    const float x6 = at<float>(p6 + 12);
    const float x7 = at<float>(p5 + 4);
    const float x8 = at<float>(p5 + 8);
    const uint32_t p7 = fr + 16;
    at<float>(p7) = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
    at<float>(p7 + 4) = vusub(fin(x4), fin(x7));
    at<float>(p7 + 8) = vusub(fin(x5), fin(x8));
    at<float>(p7 + 12) = x6;
    const uint32_t p8 = fr + 16;
    const float x9 = fin(at<float>(p8));
    const float x10 = fin(at<float>(p8 + 4));
    const float x11 = fin(at<float>(p8 + 8));
    const float x12 = at<float>(p8 + 12);
    const float x13 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
    const uint32_t p9 = fr + 16;
    at<float>(p9) = vumul(x9, x13);
    at<float>(p9 + 4) = vumul(x10, x13);
    at<float>(p9 + 8) = vumul(x11, x13);
    at<float>(p9 + 12) = x12;
    const uint32_t p10 = at<int32_t>(p2 + 316);
    const float x14 = fin(at<float>(p10));
    const float x15 = fin(at<float>(p10 + 4));
    const float x16 = fin(at<float>(p10 + 8));
    const float x17 = fin(at<float>(p10 + 12));
    const float x18 = vumul(x14, x17);
    const float x19 = vuadd(1.0f, 1.0f);
    at<float>(fr + 32) = vumul(vusub(vumul(x16, x14), vumul(x17, x15)), x19);
    at<float>(fr + 36) = vumul(vuadd(vumul(x16, x15), x18), x19);
    at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x14, x14)), vumul(x15, x15)), x19), 1.0f);
    at<float>(fr + 44) = vusub(1.0f, 1.0f);
    const float x20 = at<float>(fr + 44);
    const float x21 = vumul(fin(at<float>(fr + 36)), -1.0f);
    const float x22 = vumul(fin(at<float>(fr + 40)), -1.0f);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
    at<float>(fr + 36) = x21;
    at<float>(fr + 40) = x22;
    at<float>(fr + 44) = x20;
    vu.set(21, x21);
    vu.set(22, x22);
    vu.set(23, x20);
    vu.set(27, asfloat((uint32_t)(w1 >> 32)));
    vu.set(31, x18);
    vu.set(35, vumul(x15, x17));
    slot::GetQuaternionByAxisDirZY(p1, fr + 16, fr + 32, fr, xd, nd, 0x11390b4u);
    const uint32_t p11 = at<int32_t>(p2 + 316);
    float x23{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 48, 16384, g::a_001e0fa0, fr, x23, nd, 0x11390ccu);
    const float x24 = fin(at<float>(p11));
    const float x25 = fin(at<float>(p11 + 4));
    const float x26 = fin(at<float>(p11 + 8));
    const float x27 = fin(at<float>(p11 + 12));
    const float x28 = fin(at<float>(fr + 48));
    const float x29 = fin(at<float>(fr + 52));
    const float x30 = fin(at<float>(fr + 56));
    const float x31 = fin(at<float>(fr + 60));
    p1->f32_0000 = vuadd(vuadd(vumul(x28, x27), vumul(x24, x31)), vusub(vumul(x29, x26), vumul(x25, x30)));
    p1->f32_0004 = vuadd(vuadd(vumul(x29, x27), vumul(x25, x31)), vusub(vumul(x30, x24), vumul(x26, x28)));
    p1->f32_0008 = vuadd(vuadd(vumul(x30, x27), vumul(x26, x31)), vusub(vumul(x28, x25), vumul(x24, x29)));
    p1->f32_000c = vusub(vumul(x27, x31), vuadd(vuadd(vumul(x24, x28), vumul(x25, x29)), vumul(x26, x30)));
    r_f0 = x23;
    return fr + 48;
}

// GetClothWorkSize (0x1139128)
int32_t GetClothWorkSize(gptr<S1114> p1)
{
    int32_t n1{};
    if (p1->i16_0000 < 0)
        n1 = 0;
    else
    {
        uint32_t p2 = p1;
        int32_t n2 = 0;
        for (;;)
        {
            if (at<int16_t>(p2 + 52) < 0)
            {
                n1 = n2 + 1;
                break;
            }
            p2 += 52;
            n2 += 1;
        }
    }
    int32_t n3 = n1 * 195 + 75;
    if (n1 <= 0)
        return n3;
    uint32_t p3 = p1;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(p3 + 4);
        const int32_t n5 = n3 + (n4 * 24 + (n4 * at<int32_t>(p3 + 8) << 6)) + 51;
        if (n1 - 1 == 0)
            return n5;
        p3 += 52;
        n1 -= 1;
        n3 = n5;
    }
}

// DebugDumpClothResources (0x11391b8)
int32_t DebugDumpClothResources(gptr<S5575> p1)
{
    int32_t n1 = p1->i16_0000;
    if (n1 < 0)
        return n1;
    int32_t n2 = p1->i32_0004;
    uint32_t p2 = p1;
    for (;;)
    {
        if (n2 > 0)
        {
            const uint32_t n3 = at<int32_t>(p2 + 40);
            const int32_t n4 = at<int32_t>(p2 + 44);
            uint32_t p3 = n3 + 20;
            uint32_t n5 = 0;
            uint32_t n6 = 0;
            int32_t n7 = 0;
            for (;;)
            {
                int32_t n8{};
                if (at<int32_t>(p3 - 8) <= 0)
                    n8 = at<int32_t>(p3);
                else
                {
                    int32_t n9 = at<int32_t>(n5 + n3 + 12) - 1;
                    while (n9 != 0)
                        n9 -= 1;
                    n8 = at<int32_t>(p3);
                }
                if (n8 > 0)
                {
                    int32_t n10 = at<int32_t>(n6 + n3 + 20) - 1;
                    while (n10 != 0)
                        n10 -= 1;
                }
                if (n4 >= 0)
                {
                    const int32_t n11 = at<int32_t>(p2 + 8);
                    if (n11 > 0)
                    {
                        int32_t n12 = n11 - 1;
                        while (n12 != 0)
                            n12 -= 1;
                    }
                }
                if (n7 + 1 >= n2)
                    break;
                p3 += 36;
                n5 += 36;
                n6 += 36;
                n7 += 1;
            }
        }
        n1 = at<int16_t>(p2 + 52);
        if (n1 < 0)
            return n1;
        n2 = at<int32_t>(p2 + 56);
        p2 += 52;
    }
}

// DispCloth (0x11392c0)
int32_t DispCloth(gptr<S5576> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = p1->i16_0004;
    const gptr<S5566> p2 = p1->p_0000;
    if (n1 <= 0)
        return 1;
    uint32_t p3 = p2;
    for (;;)
    {
        tick(32);
        if (at<int8_t>(p3 + 129) != 0)
            at<int8_t>(p3 + 129) = 0;
        else
        {
            uint32_t nd{};
            float xd{};
            slot::manager_sub_01137F78(p3, fr, xd, nd, 0x11392f4u);
        }
        if (n1 - 1 == 0)
            return 1;
        p3 += 144;
        n1 -= 1;
    }
}

// DebugDispCloth (0x1139328)
int32_t DebugDispCloth(gptr<S5577> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n6 = p1->i16_0004;
    const gptr<S5558> p2 = p1->p_0000;
    if (n6 <= 0)
        return 1;
    int32_t n7 = p2;
    int32_t n8 = p2;
    for (;;)
    {
        tick(32);
        tick(8);
        manager_sub_01137D28(n8, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        if (n6 - 1 == 0)
            return 1;
        n6 -= 1;
        n8 = n7 + 144;
        n7 += 144;
    }
}

// SetClothAccessSwitch (0x11394c0)
float SetClothAccessSwitch(gptr<S5578> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p1->i8_0008 = n1;
    const int32_t n8 = p1->i16_0004;
    const uint32_t n9 = p1->i8_0007;
    const gptr<S9807> p2 = p1->p_0000;
    if (n8 - 1 == -1)
        return x1;
    uint32_t p3 = p2;
    int32_t n10 = n8 - 1;
    for (;;)
    {
        tick(32);
        int32_t n11{};
        if (n1 == 0)
            n11 = 0;
        else
            n11 = at<int8_t>(p3 + 130) != 0 ? (int32_t)(n9 != 0) : 0;
        uint32_t nd{};
        int32_t n12 = slot::isysGroupForFirst(p3 + 8, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1139530u);
        int32_t n13{};
        if (n12 == 0)
            n13 = 0;
        else
        {
            n13 = at<int32_t>(n12);
            for (;;)
            {
                tick(32);
                float xd{};
                slot::SetLayoutObjAccessSwitch(n13, n11, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x113954cu);
                const int32_t n14 = slot::isysGroupForNext(n12, x1, nd, 0x1139558u);
                if (n14 == 0)
                    break;
                n13 = at<int32_t>(n14);
                n12 = n14;
            }
        }
        if (n13 != 0)
            slot::isysGroupForExit(n13, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1139574u);
        if (n10 - 1 == -1)
            return x1;
        p3 += 144;
        n10 -= 1;
    }
}

// SetClothAccessSwitch_SystemSetting (0x11395b0)
float SetClothAccessSwitch_SystemSetting(gptr<S5579> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n8 = (int8_t)n1;
    p1->i8_0007 = n1;
    const int32_t n9 = p1->i16_0004;
    const int32_t n10 = p1->i8_0008;
    const gptr<S9808> p2 = p1->p_0000;
    p1->i8_0008 = n10;
    if (n9 - 1 == -1)
        return x1;
    uint32_t p3 = p2;
    int32_t n11 = n9 - 1;
    for (;;)
    {
        tick(32);
        int32_t n12{};
        if (n10 == 0)
            n12 = 0;
        else
            n12 = at<int8_t>(p3 + 130) != 0 ? (int32_t)(n8 != 0) : 0;
        uint32_t nd{};
        int32_t n13 = slot::isysGroupForFirst(p3 + 8, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1139628u);
        int32_t n14{};
        if (n13 == 0)
            n14 = 0;
        else
        {
            n14 = at<int32_t>(n13);
            for (;;)
            {
                tick(32);
                float xd{};
                slot::SetLayoutObjAccessSwitch(n14, n12, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1139644u);
                const int32_t n15 = slot::isysGroupForNext(n13, x1, nd, 0x1139650u);
                if (n15 == 0)
                    break;
                n14 = at<int32_t>(n15);
                n13 = n15;
            }
        }
        if (n14 != 0)
            slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x113966cu);
        if (n11 - 1 == -1)
            return x1;
        p3 += 144;
        n11 -= 1;
    }
}

// SetClothWorkDispFlag (0x11396a8)
float SetClothWorkDispFlag(gptr<S5580> p1, int32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->i32_0000 + n1 * 144;
    at<int8_t>(p2 + 130) = n2;
    const int32_t n7 = p1->i8_0008 != 0 ? (int32_t)(n2 != 0) : 0;
    uint32_t nd{};
    float x1{};
    int32_t n8 = slot::isysGroupForFirst(p2 + 8, 0, n2, p1, n3, n4, n5, n6, fr, x1, nd, 0x11396f8u);
    int32_t n9{};
    if (n8 == 0)
        n9 = 0;
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            float xd{};
            slot::SetLayoutObjAccessSwitch(n9, n7, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1139714u);
            const int32_t n10 = slot::isysGroupForNext(n8, x1, nd, 0x1139720u);
            if (n10 == 0)
                break;
            n9 = at<int32_t>(n10);
            n8 = n10;
        }
    }
    if (n9 == 0)
        return x1;
    float x2{};
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    return x2;
}

// GetClothPosition (0x1139768)
uint64_t GetClothPosition(gptr<S5216> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(27);
    float x6 = vu.get(31);
    float x7 = vu.get(35);
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1139798u);
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 376)) + n2 * 144;
    const uint32_t p4 = at<int32_t>(p3);
    const float x8 = fin(at<float>(n3 * 36 + at<int32_t>(p4 + 40) + 4));
    if (fin(x1) < 0.0f)
        x1 = 0.0f;
    const float x9 = fin(x1);
    const int32_t n4 = toint(fdiv(x9, x8));
    const int32_t n5 = n4 + 1;
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 4) = n5;
    const int32_t n6 = at<int32_t>(p4 + 8);
    if (n6 - 1 < n4 || n6 - 1 < n5)
    {
        at<int32_t>(fr) = n6 - 1;
        at<int32_t>(fr + 8) = 0;
        at<int32_t>(fr + 4) = n6 - 1;
    }
    else
        at<float>(fr + 8) = fdiv(x9 - (float)n4 * x8, x8);
    const float x10 = fin(at<float>(fr + 8));
    const uint32_t n7 = at<int32_t>(at<int32_t>(p3 + 12) + n3 * 24 + 16);
    const uint32_t p5 = n7 + (at<int32_t>(fr) << 4);
    uint64_t w3{};
    if (x10 != 0.0f)
    {
        const uint32_t p6 = (at<int32_t>(fr + 4) << 4) + n7;
        x4 = at<float>(p6 + 12);
        x5 = at<float>(p5 + 12);
        x7 = vusub(1.0f, x10);
        x2 = vuadd(vumul(fin(at<float>(p6 + 4)), x10), vumul(fin(at<float>(p5 + 4)), x7));
        x3 = vuadd(vumul(fin(at<float>(p6 + 8)), x10), vumul(fin(at<float>(p5 + 8)), x7));
        p1->f32_0000 = vuadd(vumul(fin(at<float>(p6)), x10), vumul(fin(at<float>(p5)), x7));
        p1->f32_0004 = x2;
        p1->f32_0008 = x3;
        p1->f32_000c = x4;
        x6 = asfloat((uint32_t)(w2 >> 32));
        w3 = sx64(p6);
    }
    else
    {
        q128 q1 = at<q128>(p5);
        p1->q_0000 = q1;
        w1 = q1.hi;
        w3 = q1.lo;
    }
    p1->f32_000c = 1.0f;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(27, x5);
    vu.set(31, x6);
    vu.set(35, x7);
    vu.hset(2, w1);
    r_f0 = 1.0f;
    return w3;
}

// SetClothSingleFixedChainLeafFixGeometryPointer (0x11399a0)
void SetClothSingleFixedChainLeafFixGeometryPointer(gptr<S5582> p1, int32_t n1)
{
    p1->i8_0070 = 1;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 48, n1, xd, nd, 0x11399c0u);
    p1->i8_0071 = 0;
}

// FlushModifiedManagerCB (0x1147530)
int32_t FlushModifiedManagerCB(int32_t n1, gptr<S5779> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    int32_t n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n17{}, n18{}, n20{}, n22{}, n23{}, n25{}, n26{}, n28{};
    bool b1{}, b2{}, b3{}, b4{}, b5{};
    gptr<S9828> p2{}, p3{}, p4{}, p5{}, p7{}, p9{};
    uint32_t n13{}, n16{}, n19{}, n21{}, p6{}, n24{}, p8{}, n27{}, p10{}, nd{};
    n9 = p1->i32_0000;
    if (n9 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n10 = p1->i32_000c;
    if (n3 == 0 || n2 == 0)
    {
        b1 = n10 < 3;
        if (n10 == 2)
        {
            p2 = p1->p_0010;
            if (n9 <= 0)
            {
                n1 = (int32_t)(b1);
                goto L_1147770;
            }
            n11 = p2;
            n12 = 0;
            for (;;)
            {
                tick(32);
                n13 = at<uint16_t>(n11);
                at<int8_t>(p1->i32_0008 + n13) = 0;
                if (n12 + 1 >= n9)
                    break;
                n11 += 2;
                n12 += 1;
            }
            p1->i32_0000 = 0;
            r_f0 = x1;
            return n13;
        }
        if (!b1)
        {
            if (n10 == 4)
            {
                p3 = p1->p_0010;
                if (n9 <= 0)
                {
                    n1 = 4;
                    goto L_1147770;
                }
                n14 = p3;
                n15 = 0;
                for (;;)
                {
                    tick(32);
                    n16 = at<int32_t>(n14);
                    at<int8_t>(p1->i32_0008 + n16) = 0;
                    if (n15 + 1 >= n9)
                        break;
                    n14 += 4;
                    n15 += 1;
                }
                p1->i32_0000 = 0;
                r_f0 = x1;
                return n16;
            }
        }
        else if (n10 == 1)
        {
            p4 = p1->p_0010;
            if (n9 <= 0)
            {
                n1 = 1;
                goto L_1147770;
            }
            n17 = p4;
            n18 = 0;
            for (;;)
            {
                tick(32);
                n19 = at<uint8_t>(n17);
                at<int8_t>(p1->i32_0008 + n19) = 0;
                if (n18 + 1 >= n9)
                    break;
                n17 += 1;
                n18 += 1;
            }
            p1->i32_0000 = 0;
            r_f0 = x1;
            return n19;
        }
    }
    else
    {
        b2 = n10 < 3;
        if (n10 == 2)
        {
            p5 = p1->p_0010;
            if (n9 <= 0)
            {
                n1 = (int32_t)(b2);
                goto L_1147770;
            }
            n20 = 0;
            n21 = p5->u16_0000;
            p6 = p5;
            n22 = n3;
            for (;;)
            {
                tick(32);
                at<int8_t>(p1->i32_0008 + n21) = 0;
                slot::dyn(n3, n2, at<uint16_t>(p6), n22, n4, n5, n6, n7, n8, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x1147708u);
                b3 = n20 + 1 < n9;
                if (!b3)
                    break;
                n20 += 1;
                n21 = at<uint16_t>(p6 + 2);
                p6 += 2;
            }
            p1->i32_0000 = 0;
            r_f0 = x1;
            return (int32_t)(b3);
        }
        if (!b2)
        {
            if (n10 == 4)
            {
                p7 = p1->p_0010;
                if (n9 <= 0)
                {
                    n1 = 4;
                    goto L_1147770;
                }
                n23 = 0;
                n24 = p7->i32_0000;
                p8 = p7;
                n25 = n3;
                for (;;)
                {
                    tick(32);
                    at<int8_t>(p1->i32_0008 + n24) = 0;
                    slot::dyn(n3, n2, at<int32_t>(p8), n25, n4, n5, n6, n7, n8, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x1147750u);
                    b4 = n23 + 1 < n9;
                    if (!b4)
                        break;
                    n23 += 1;
                    n24 = at<int32_t>(p8 + 4);
                    p8 += 4;
                }
                p1->i32_0000 = 0;
                r_f0 = x1;
                return (int32_t)(b4);
            }
        }
        else if (n10 == 1)
        {
            p9 = p1->p_0010;
            if (n9 <= 0)
            {
                n1 = 1;
                goto L_1147770;
            }
            n26 = 0;
            n27 = p9->u8_0000;
            p10 = p9;
            n28 = n3;
            for (;;)
            {
                tick(32);
                at<int8_t>(p1->i32_0008 + n27) = 0;
                slot::dyn(n3, n2, at<uint8_t>(p10), n28, n4, n5, n6, n7, n8, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x11476c0u);
                b5 = n26 + 1 < n9;
                if (!b5)
                    break;
                n26 += 1;
                n27 = at<uint8_t>(p10 + 1);
                p10 += 1;
            }
            p1->i32_0000 = 0;
            r_f0 = x1;
            return (int32_t)(b5);
        }
    }
    n1 = slot::iosJumpRecoverPoint(g::a_01195960, n10, n3, n4, n5, n6, n7, n8, fr, x1, nd, 0x1147770u);
L_1147770:;
    p1->i32_0000 = 0;
    r_f0 = x1;
    return n1;
}

// RelocateModifiedManager (0x1147950)
int32_t RelocateModifiedManager(gptr<S5782> p1, int32_t n1, int32_t n2)
{
    int32_t n3{};
    if (65535 < n1)
        n3 = 4;
    else
        n3 = n1 < 256 ? 1 : 2;
    if (n1 == 0)
        return n2;
    p1->i32_0010 = n2;
    const int32_t n4 = n2 + (n3 * n1 + 15 & 0xfffffff0u);
    p1->i32_0008 = n4;
    return n4 + (n1 + 15 & 0xfffffff0u);
}

// InitModifiedManager (0x11479b0)
void InitModifiedManager(gptr<S5783> p1, int32_t n1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    if (n1 == 0)
    {
        p1->i32_0010 = 0;
        p1->i32_0008 = 0;
        return;
    }
    int32_t n2{};
    if (65535 < n1)
        n2 = 4;
    else
        n2 = n1 < 256 ? 1 : 2;
    p1->i32_000c = n2;
    if (n1 <= 0)
        return;
    uint32_t n3 = 0;
    for (;;)
    {
        at<int8_t>(p1->i32_0008 + n3) = 0;
        if ((int32_t)(n3 + 1) >= n1)
            return;
        n3 += 1;
    }
}

// ScanAllTwoWayLink (0x1147b50)
int32_t ScanAllTwoWayLink(gptr<S5789> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9833> p2 = p1->p_0004;
    if (p2 == 0)
        return 1;
    int32_t n8 = p2->i32_0008;
    const int32_t n9 = n2;
    uint32_t p3 = p2;
    for (;;)
    {
        tick(32);
        float xd{};
        slot::dyn(n1, n8, n2, n9, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1147b80u);
        p3 = at<int32_t>(p3 + 4);
        if (p3 == 0)
            return 1;
        n8 = at<int32_t>(p3 + 8);
    }
}

// manager_sub_01147D78 (0x1147d78)
int32_t manager_sub_01147D78(gptr<S5801> p1)
{
    int32_t n1 = 18971392;
    int32_t n2 = 255;
    for (;;)
    {
        at<int32_t>(n1) = at<int32_t>(n1) & 0xfffffffeu;
        if (n2 - 1 < 0)
            break;
        n1 += 12;
        n2 -= 1;
    }
    if (p1->u8_0001 - 2 > 0)
    {
        int32_t n3 = (uint32_t)p1 + 4;
        int32_t n4 = 0;
        for (;;)
        {
            const uint32_t p2 = at<uint8_t>(n3) * 12 + 18971392;
            at<int32_t>(p2) = at<int32_t>(p2) | 1;
            if (!(n4 + 1 < p1->u8_0001 - 2))
                break;
            n3 += 1;
            n4 += 1;
        }
    }
    g::i32_01218700 = p1->u8_0002 & 0xfu;
    int32_t n5 = 0;
    int32_t n6 = 255;
    for (;;)
    {
        const uint32_t p3 = n5 + g::i32_01219f08 * 3072 + 3072 + 18971392;
        const uint32_t n7 = at<int32_t>(p3 + 4);
        at<int32_t>(p3 + 4) = n7 & 0xfffffffeu | (at<int32_t>(n5 + 18971392) | n7) & 1;
        if (n6 - 1 < 0)
        {
            g::i32_01219f04 = g::i32_01219f04 | g::i32_01218700;
            return 1;
        }
        n5 += 12;
        n6 -= 1;
    }
}

// kbInit (0x1147e88)
void kbInit(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_01219f08 = 0;
    g::i32_01219f04 = 0;
    g::i32_01218700 = 0;
    int32_t n4 = 18974468;
    int32_t n5 = 255;
    for (;;)
    {
        tick(32);
        at<int32_t>(n4) = at<int32_t>(n4) & 0xfffffff7u & 0xfffffffbu & 0xfffffffdu & 0xfffffffeu;
        if (n5 - 1 < 0)
            break;
        n4 += 12;
        n5 -= 1;
    }
    int32_t n6 = 18977540;
    int32_t n7 = 255;
    for (;;)
    {
        tick(32);
        at<int32_t>(n6) = at<int32_t>(n6) & 0xfffffff7u & 0xfffffffbu & 0xfffffffdu & 0xfffffffeu;
        if (n7 - 1 < 0)
            break;
        n6 += 12;
        n7 -= 1;
    }
    int32_t n8 = 18971392;
    int32_t n9 = 255;
    for (;;)
    {
        tick(32);
        at<int32_t>(n8) = at<int32_t>(n8) & 0xfffffff7u & 0xfffffffbu & 0xfffffffdu & 0xfffffffeu;
        if (n9 - 1 < 0)
            break;
        n8 += 12;
        n9 -= 1;
    }
    usbdevAddCallbackFunc(g::a_01147d78, 1, -5, -9, n1, n2, n3, fr + 16);
}

// manager_sub_01147F80 (0x1147f80)
void manager_sub_01147F80(gptr<S5802> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 1168;
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n11{}, n12{}, n23{}, n24{}, n25{}, n13{}, n26{}, n14{}, n15{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n33{}, n35{}, n36{};
    uint64_t w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{};
    float x10{}, x12{}, x11{}, x14{}, x15{}, x16{}, x13{}, x9{}, x20{}, x23{}, x19{}, x22{}, x21{}, x17{}, x18{}, x24{};
    at<int32_t>(fr + 1020) = p1;
    at<int32_t>(fr + 1032) = fr + 1008;
    p2 = at<int32_t>(fr + 1020);
    at<int32_t>(fr + 1024) = p1->i32_0004;
    n1 = p1->i32_0008;
    at<int32_t>(fr + 1012) = 0;
    at<int32_t>(fr + 1028) = n1;
    at<int32_t>(fr + 1036) = fr;
    p3 = at<int32_t>(p2 + 40);
    tick(8);
    n2 = iosMcGetInfo(at<int32_t>(fr + 1024), sx64(at<int32_t>(fr + 1028)), sx64(fr + 1008), sx64(p2), w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    at<int32_t>(fr + 1040) = 0;
    if (n2 == 0)
    {
        tick(8);
        n3 = iosMcGetDir(at<int32_t>(fr + 1024), sx64(at<int32_t>(fr + 1028)), 0x1195a30ull, 0ull, 0x12ull, sx64(fr), sx64(fr + 1012), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        if (n3 != 4)
        {
            if (n3 >= 5)
            {
                p4 = at<int32_t>(fr + 1020);
                if (n3 != 6)
                {
                    at<int32_t>(p4 + 44) = n3;
                    goto L_1148510;
                }
                n4 = 0;
                goto L_1148078;
            }
            p5 = at<int32_t>(fr + 1020);
            if (n3 != 0)
            {
                at<int32_t>(p5 + 44) = n3;
                goto L_1148510;
            }
        }
        n4 = 1;
L_1148078:;
        at<int32_t>(fr + 1044) = p3 + 4;
        at<int32_t>(p3) = 1;
        tick(8);
        lib::memset(at<int32_t>(fr + 1044), 0, 56);
        tick(8);
        lib::memset(p3 + 64, 0, 152);
        at<int32_t>(p3 + 76) = 0;
        at<int32_t>(p3 + 80) = -1;
        p6 = p3 + 216;
        n5 = 9;
        for (;;)
        {
            tick(32);
            tick(8);
            lib::memset(p6, 0, 152);
            at<int32_t>(p6 + 12) = 0;
            at<int32_t>(p6 + 16) = -1;
            if (n5 - 1 < 0)
                break;
            p6 += 152;
            n5 -= 1;
        }
        if (n4 == 0)
        {
            n6 = at<int32_t>(fr + 1008) >= g::i32_0118d630 ? 1 : 2;
            at<int32_t>(p3) = n6;
            at<int32_t>(at<int32_t>(fr + 1020) + 44) = 0;
        }
        else
        {
            p7 = g::i32_0121af80;
            if (at<int32_t>(p7) < 0)
            {
                n7 = at<int32_t>(fr + 1012);
                n8 = 0;
                n9 = 2;
            }
            else
            {
                n7 = at<int32_t>(fr + 1012);
                n8 = 0;
                n9 = 2;
                for (;;)
                {
                    tick(32);
                    n10 = at<int32_t>(p7 + 4);
                    if (n7 > 0)
                    {
                        p8 = at<int32_t>(fr + 1036);
                        n16 = n7 - 1;
                        for (;;)
                        {
                            tick(32);
                            tick(8);
                            n17 = lib::strcmp(n10, p8 + 24);
                            if (n17 == 0)
                                break;
                            if (n16 <= 0)
                                goto L_1148154;
                            p8 += 56;
                            n16 -= 1;
                        }
                        at<int32_t>(fr + 1016) = at<int32_t>(p8 + 16);
                        n18 = p8;
                        goto L_1148160;
                    }
L_1148154:;
                    at<int32_t>(fr + 1016) = -1;
                    n18 = 0;
L_1148160:;
                    n19 = at<int32_t>(fr + 1016);
                    if (n18 != 0)
                    {
                        n8 += 1;
                        n9 = n9 + ((n19 + 1023 < 0 ? n19 + 2046 : n19 + 1023) >> 10);
                    }
                    n7 = at<int32_t>(fr + 1012);
                    if (at<int32_t>(p7 + 8) < 0)
                        break;
                    p7 += 8;
                }
            }
            if (n7 > 0)
            {
                p9 = at<int32_t>(fr + 1036);
                n20 = n7 - 1;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n21 = lib::strcmp(g::a_01195a18, p9 + 24);
                    if (n21 == 0)
                        break;
                    if (n20 <= 0)
                        goto L_11481e8;
                    p9 += 56;
                    n20 -= 1;
                }
                n22 = at<int32_t>(p9 + 16);
                goto L_11481f0;
            }
L_11481e8:;
            p9 = 0;
            n22 = -1;
L_11481f0:;
            at<int32_t>(fr + 1016) = n22;
            if (p9 == 0)
            {
                w5 = sx64(n11);
                w6 = sx64(n12);
            }
            else
            {
                p10 = at<int32_t>(fr + 1044);
                n23 = at<int32_t>(fr + 1016);
                w7 = at<un64>(p9 + 8);
                w8 = at<un64>(p9 + 16);
                w9 = at<un64>(p9 + 24);
                at<un64>(p10) = at<un64>(p9);
                at<un64>(p10 + 8) = w7;
                at<un64>(p10 + 16) = w8;
                at<un64>(p10 + 24) = w9;
                w5 = at<un64>(p9 + 32);
                w6 = at<un64>(p9 + 40);
                w10 = at<un64>(p9 + 48);
                at<un64>(p10 + 32) = w5;
                at<un64>(p10 + 40) = w6;
                at<un64>(p10 + 48) = w10;
                at<int32_t>(fr + 1040) = n23;
                n8 += 1;
                n9 = n9 + ((n23 + 1023 < 0 ? n23 + 2046 : n23 + 1023) >> 10);
            }
            n24 = at<int32_t>(fr + 1012);
            if (at<int32_t>(fr + 1008) < g::i32_0118d630 - (n9 + ((int32_t)(n8 + 1 + ((uint32_t)(n8 + 1) >> 31)) >> 1)))
            {
                at<int32_t>(p3) = 2;
                at<int32_t>(at<int32_t>(fr + 1020) + 44) = 0;
                return;
            }
            if (n24 > 0)
            {
                n25 = 1;
                while (n25 < n24)
                {
                    tick(32);
                    n25 += 1;
                }
            }
            at<int32_t>(p3) = 1;
            tick(8);
            n26 = iosMcChDir(at<int32_t>(fr + 1024), sx64(at<int32_t>(fr + 1028)), 0x11959f0ull, w5, w6, sx64(n13), sx64(n14), sx64(n15), x9, x10, x11, x12, x13, x14, x15, x16, fr);
            at<int32_t>(at<int32_t>(fr + 1020) + 44) = n26;
            if (n26 == 0)
            {
                if (!(n26 < at<int32_t>(fr + 1040)))
                    n27 = 0;
                else
                {
                    tick(8);
                    n27 = iosMcReadFile(at<int32_t>(fr + 1024), sx64(at<int32_t>(fr + 1028)), 0x1195a18ull, sx64(p3 + 64), 0ull, 0x98ull, sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    if (n27 == 0)
                    {
                        tick(8);
                        n28 = lib::strcmp(g::a_01195a08, p3 + 64);
                        if (n28 == 0)
                        {
                            tick(8);
                            n29 = lib::strcmp(g::a_01195a08, p3 + 200);
                            if (n29 == 0)
                                goto L_11483e4;
                        }
                        tick(8);
                        lib::memset(p3 + 64, 0, 152);
                        at<int32_t>(p3 + 64 + 12) = 0;
                        at<int32_t>(p3 + 64 + 16) = -1;
L_11483e4:;
                        n27 = 0;
                    }
                }
                at<int32_t>(at<int32_t>(fr + 1020) + 44) = n27;
                if (n27 == 0)
                {
                    p11 = p3;
                    n30 = 2048;
                    n31 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (!(n30 < at<int32_t>(fr + 1040)))
                            n32 = 0;
                        else
                        {
                            tick(8);
                            n32 = iosMcReadFile(at<int32_t>(fr + 1024), sx64(at<int32_t>(fr + 1028)), 0x1195a18ull, sx64(p11 + 216), sx64(n30), 0x98ull, sx64(n33), sx64(n34), x17, x18, x19, x20, x21, x22, x23, x24, fr);
                            if (n32 == 0)
                            {
                                tick(8);
                                n35 = lib::strcmp(g::a_01195a08, p11 + 216);
                                if (n35 == 0)
                                {
                                    tick(8);
                                    n36 = lib::strcmp(g::a_01195a08, p11 + 352);
                                    if (n36 == 0)
                                    {
                                        n32 = 0;
                                        goto L_114848c;
                                    }
                                }
                                tick(8);
                                lib::memset(p11 + 216, 0, 152);
                                at<int32_t>(p11 + 228) = 0;
                                at<int32_t>(p11 + 232) = -1;
                                n32 = 0;
                            }
                        }
L_114848c:;
                        p12 = at<int32_t>(fr + 1020);
                        at<int32_t>(p12 + 44) = n32;
                        if (n32 != 0)
                            goto L_1148510;
                        if (n31 + 1 >= 10)
                            break;
                        p11 += 152;
                        n30 += 22528;
                        n31 += 1;
                    }
                    at<int32_t>(p12 + 44) = 0;
                    w11 = at<uint64_t>(p3 + 88);
                    if (((uint64_t)((int64_t)(w11 << 23) >> 32) & 1ull) != 0ull)
                    {
                        g::i32_0118d620 = 1;
                        w11 = at<uint64_t>(p3 + 88);
                    }
                    if (((uint64_t)((int64_t)(w11 << 22) >> 32) & 1ull) != 0ull)
                    {
                        g::i32_0118d624 = 1;
                        w11 = at<uint64_t>(p3 + 88);
                    }
                    if (((uint64_t)((int64_t)(w11 << 21) >> 32) & 1ull) != 0ull)
                        g::i32_0118d628 = 1;
                }
            }
        }
    }
    else
        at<int32_t>(at<int32_t>(fr + 1020) + 44) = n2;
L_1148510:;
}

// manager_sub_01148D38 (0x1148d38)
void manager_sub_01148D38(gptr<S5804> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t p2 = g::i32_0121af7c;
    const int32_t n1 = p1->i32_0004;
    const int32_t n2 = p1->i32_0008;
    int32_t n3{};
    if (at<int32_t>(p2 + 4) == 0)
        n3 = 0;
    else
    {
        int32_t n4 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p2 + 12) == 0)
            {
                n3 = n4 + 1;
                break;
            }
            p2 += 8;
            n4 += 1;
        }
    }
    const float x9 = fdiv(0.79999995f, (float)n3);
    tick(8);
    const int32_t n5 = iosMcChDir(n1, sx64(n2), 0x11959f0ull, w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    p1->i32_002c = n5;
    if (n5 != 0)
        return;
    g::f32_0118d618 = 0.099999994f;
    const int32_t n6 = p1->i32_0014;
    g::i32_01219f30 = n1;
    g::i32_01219f34 = n2;
    tick(8);
    lib::strcpy(18980624, g::a_01195a18);
    g::i32_01219f38 = 21504;
    g::i32_01219f40 = 0;
    g::i32_01219f3c = n6 * 22528 + 3072;
    uint32_t p3 = g::i32_0121af7c;
    int32_t n7 = at<int32_t>(p3 + 4);
    if (n7 != 0)
    {
        for (;;)
        {
            tick(32);
            float x12{}, x11{}, x15{}, xd{}, x13{}, x10{}, x16{}, x14{}, x17{};
            int32_t n10{}, n14{}, n8{}, n11{}, n12{}, n13{}, n9{};
            const int32_t n15 = slot::dyn(n7, 18980624, n8, n9, n10, n11, n12, n13, n14, x10, x11, x12, x13, x14, x15, x16, x17, fr, xd, 0x1148e60u);
            p1->i32_002c = n15;
            if (n15 != 0)
                return;
            at<float>(g::a_0118d618) = fin(at<float>(g::a_0118d618)) + x9;
            n7 = at<int32_t>(p3 + 12);
            if (n7 == 0)
                break;
            p3 += 8;
        }
    }
    p1->i32_002c = 0;
    g::f32_0118d618 = 1.0f;
}

// manager_sub_01148EC8 (0x1148ec8)
void manager_sub_01148EC8(gptr<S5805> p1, uint64_t w1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 1136;
    const int32_t n1 = p1->i32_0004;
    const int32_t n2 = p1->i32_0008;
    tick(8);
    const int32_t n3 = iosMcGetDir(n1, sx64(n2), 0x1195a30ull, 0ull, 0x12ull, sx64(fr), sx64(fr + 1008), w1, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    p1->i32_002c = n3;
    if (n3 != 0)
        return;
    tick(8);
    const int32_t n4 = iosMcChDir(n1, sx64(n2), 0x11959f0ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    p1->i32_002c = n4;
    if (n4 != 0)
        return;
    const int32_t n5 = p1->i32_0014;
    const uint32_t p2 = n5 * 152 + p1->i32_0028;
    const int32_t n6 = p2 + 216;
    tick(8);
    lib::memset(n6, 0, 152);
    const int32_t n7 = g::u16_01195a10;
    const uint64_t w2 = g::u64_01195a08;
    at<int16_t>(p2 + 360) = n7;
    at<uint64_t>(p2 + 352) = w2;
    at<uint64_t>(p2 + 216) = w2;
    at<int16_t>(p2 + 224) = n7;
    tick(8);
    const int32_t n8 = iosMcWriteFile(n1, sx64(n2), 0x1195a18ull, sx64(n6), sx64(n5 * 22528 + 2048), 0x98ull, sx64(n7), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    p1->i32_002c = n8;
    if (n8 != 0)
        return;
    p1->i32_002c = 0;
}

// manager_sub_01149028 (0x1149028)
void manager_sub_01149028(gptr<S5806> p1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    tick(8);
    const int32_t n1 = lib::strlen(p1->i32_000c);
    const int32_t n2 = fr - (((uint32_t)(n1 + 16) >> 4) << 4);
    tick(8);
    lib::strcpy(n2, p1->i32_000c);
    tick(8);
    const int32_t n3 = lib::strrchr(n2, 47);
    if (n3 != 0)
    {
        at<int8_t>(n3) = 0;
        tick(8);
        iosMcMkDir(p1->i32_0004, sx64(p1->i32_0008), sx64(n2), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n2);
    }
    tick(8);
    const int32_t n4 = iosMcCreateFile(p1->i32_0004, sx64(p1->i32_0008), sx64(p1->i32_000c), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n2);
    const int32_t n5 = p1->i32_0004;
    p1->i32_002c = n4;
    tick(8);
    iosMcGetDir(n5, sx64(p1->i32_0008), sx64(p1->i32_000c), 0ull, 1ull, sx64(fr), sx64(fr + 64), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, n2);
    p1->i32_0018 = at<int32_t>(fr + 64) != 1 ? 0 : at<int32_t>(fr + 16);
}

// mcWrite (0x1149350)
int32_t mcWrite(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, uint64_t w8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = at<int32_t>((uint32_t)w1 + 40);
    const int32_t n2 = at<int32_t>((uint32_t)w1 + 48) + (uint32_t)w3;
    at<int32_t>((uint32_t)w1 + 48) = n2;
    if (n1 < n2)
    {
        tick(8);
        LoaderSysPrintf(g::a_01195980, w2, w3, w4, w5, w6, w7, w8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        trap(0x1149394u);
    }
    tick(8);
    const int32_t n3 = iosMcWriteFile(at<int32_t>((uint32_t)w1 + 32), sx64(at<int32_t>((uint32_t)w1 + 36)), w1, w2, sx64(at<int32_t>((uint32_t)w1 + 44)), w3, w7, w8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    at<int32_t>((uint32_t)w1 + 44) = at<int32_t>((uint32_t)w1 + 44) + (uint32_t)w3;
    return n3;
}

// mcRead (0x11493d8)
int32_t mcRead(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, uint64_t w8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = at<int32_t>((uint32_t)w1 + 40);
    const int32_t n2 = at<int32_t>((uint32_t)w1 + 48) + (uint32_t)w3;
    at<int32_t>((uint32_t)w1 + 48) = n2;
    if (n1 < n2)
    {
        tick(8);
        LoaderSysPrintf(g::a_011959a8, w2, w3, w4, w5, w6, w7, w8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    }
    tick(8);
    const int32_t n3 = iosMcReadFile(at<int32_t>((uint32_t)w1 + 32), sx64(at<int32_t>((uint32_t)w1 + 36)), w1, w2, sx64(at<int32_t>((uint32_t)w1 + 44)), w3, w7, w8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    at<int32_t>((uint32_t)w1 + 44) = at<int32_t>((uint32_t)w1 + 44) + (uint32_t)w3;
    return n3;
}

// mcGetInfo (0x1149470)
int32_t mcGetInfo(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 1;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149500u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149520u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcGetMainDataInfo (0x1149558)
int32_t mcGetMainDataInfo(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w6;
            n5 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 40) = (uint32_t)w2;
    g::f32_0121aff0 = 0.099999994f;
    g::i32_0118d62c = 0;
    tick(8);
    const int32_t n6 = iosCreateThreadS(g::a_0114a4b0, g::a_001e0c88, 4096, 47, 0, n4, n5, fr);
    tick(8);
    iosStartThread(n6, 0, fr);
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 2;
    float x9{};
    uint32_t nd{};
    slot::iosSendMsg(18984784, p1, 1, 0, 0, 0, 0, 0, fr, x9, nd, 0x1149640u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n7 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n7, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149660u);
        if (at<int32_t>(p1) == 0)
            break;
        n7 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcSaveGameData (0x1149698)
int32_t mcSaveGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 20) = (uint32_t)w2;
    at<int32_t>(p1 + 16) = (uint32_t)w3;
    at<int32_t>(p1 + 40) = (uint32_t)w4;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 3;
    uint32_t nd{};
    float xd{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, xd, nd, 0x114974cu);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1149768u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    const int32_t n10 = at<int32_t>(p1 + 44);
    if (n10 != 0)
        return n10;
    g::i32_0118d61c = 0;
    return at<int32_t>(p1 + 44);
}

// mcLoadGameData (0x11497c0)
int32_t mcLoadGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 20) = (uint32_t)w2;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 4;
    uint32_t nd{};
    float xd{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, xd, nd, 0x1149864u);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1149880u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    const int32_t n10 = at<int32_t>(p1 + 44);
    if (n10 != 0)
        return n10;
    const uint64_t w8 = at<uint64_t>((uint32_t)w2 * 152 + (uint32_t)w3 + 280);
    g::i32_0118d61c = 18984840;
    g::u64_0121af88 = w8;
    return at<int32_t>(p1 + 44);
}

// mcDeleteGameData (0x11498f8)
int32_t mcDeleteGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 20) = (uint32_t)w2;
    at<int32_t>(p1 + 40) = (uint32_t)w3;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 5;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x11499a0u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x11499c0u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcLoadOptionData (0x1149a00)
int32_t mcLoadOptionData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 6;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149a90u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149ab0u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcFormat (0x1149ae8)
int32_t mcFormat(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w6;
            n5 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 4) = n1;
    g::i32_0118d62c = 0;
    g::f32_0121aff0 = 17.0f;
    tick(8);
    const int32_t n6 = iosCreateThreadS(g::a_0114a4b0, g::a_001e0c88, 4096, 47, 0, n4, n5, fr);
    tick(8);
    iosStartThread(n6, 0, fr);
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 7;
    uint32_t nd{};
    float xd{};
    slot::iosSendMsg(18984784, p1, 1, 0, 0, 0, 0, 0, fr, xd, nd, 0x1149bc0u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        return at<int32_t>(p1 + 44);
    }
    int32_t n7 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n7, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1149be0u);
        if (at<int32_t>(p1) == 0)
            break;
        n7 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    return at<int32_t>(p1 + 44);
}

// mcUnformat (0x1149c10)
int32_t mcUnformat(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 8;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149ca0u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149cc0u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileCreate (0x1149d08)
int32_t mcDirectFileCreate(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 11;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149dacu);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149dc8u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    at<int32_t>((int32_t)w3) = at<int32_t>(p1 + 24);
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileDelete (0x1149e10)
int32_t mcDirectFileDelete(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 12;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149eacu);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149ec8u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileWrite (0x1149f00)
int32_t mcDirectFileWrite(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    at<int32_t>(p1 + 24) = (uint32_t)w3;
    at<int32_t>(p1 + 36) = (uint32_t)w4;
    at<int32_t>(p1 + 28) = (uint32_t)w5;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 14;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149fc0u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149fe0u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileRead (0x114a028)
int32_t mcDirectFileRead(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    at<int32_t>(p1 + 24) = (uint32_t)w3;
    at<int32_t>(p1 + 36) = (uint32_t)w4;
    at<int32_t>(p1 + 28) = (uint32_t)w5;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 13;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x114a0e8u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x114a108u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcReqGetDir (0x114a150)
int32_t mcReqGetDir(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t p1 = 18984848;
    int32_t n2 = g::i32_0121af90;
    int32_t n3 = 0;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n4 = (uint32_t)w3;
            n5 = (uint32_t)w4;
            n6 = (uint32_t)w5;
            n7 = (uint32_t)w6;
            n8 = (uint32_t)w7;
            break;
        }
        if (n3 + 1 >= 2)
        {
            tick(8);
            LoaderSysPrintf(g::a_011959d0, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            p1 = 0;
            break;
        }
        n2 = at<int32_t>(p1 + 48);
        p1 += 48;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n1;
    at<int32_t>(p1 + 8) = (uint32_t)w1;
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    at<int32_t>(p1 + 24) = (uint32_t)w3;
    at<int32_t>(p1 + 28) = (uint32_t)w4;
    at<int32_t>(p1 + 32) = (uint32_t)w5;
    at<int32_t>(p1 + 36) = (uint32_t)w6;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 10;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x114a21cu);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        r_f0 = x9;
        return at<int32_t>(p1 + 44);
    }
    int32_t n9 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x114a238u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcGetLastSaveGameDataIndex (0x114a280)
int32_t mcGetLastSaveGameDataIndex(gptr<S5829> p1)
{
    if (g::i32_0118d61c != 0)
    {
        uint32_t p2 = (uint32_t)p1 + 216;
        int32_t n1 = 0;
        for (;;)
        {
            if (at<int32_t>(p2 + 12) == 1 && at<uint64_t>(at<int32_t>(g::a_0118d61c)) == at<uint64_t>(p2 + 64))
                return n1;
            if (n1 + 1 >= 10)
                break;
            p2 += 152;
            n1 += 1;
        }
    }
    if (p1->i32_004c == 0)
        return -1;
    return p1->i32_0050;
}

// mcSetCompleteTimeAttack (0x114a340)
int32_t mcSetCompleteTimeAttack(int32_t n1, int32_t n2, int32_t n3)
{
    if (n2 != 0)
    {
        g::i32_0118d624 = 1;
        n1 = 1;
    }
    if (n3 == 0)
        return n1;
    g::i32_0118d628 = 1;
    return 1;
}

// mouseDrawCursor (0x114a5e8)
int32_t mouseDrawCursor(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{}, x3{}, x4{}, x5{};
    uint64_t w1{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    w1 = slot::iosGetTCountExtension(xd, nd, 0x114a60cu);
    x3 = iosGetSecondFromTCount(w1, slot::reg(14));
    x4 = fin(x3) - fin(g::f32_0118d634);
    if (5.0f < x4)
    {
        n2 = 18415616;
        r_f0 = x4;
        return n2;
    }
    if (n1 == 6)
    {
        n2 = 6;
        r_f0 = x4;
        return n2;
    }
    gsRegBegin();
    slot::gsReg(8ull, 5ull, xd, nd, 0x114a654u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x114a668u);
    slot::gsReg(0x14ull, 0ull, xd, nd, 0x114a674u);
    slot::gsReg(0x47ull, 0x30000ull, xd, nd, 0x114a680u);
    if (n1 == 2)
    {
        n3 = -8;
        n4 = 0;
        n5 = -4;
        n6 = 48;
    }
    else
    {
        if (n1 >= 3)
        {
            if (n1 == 3)
            {
                n3 = -8;
                n4 = 16;
                n5 = -8;
                n6 = 48;
                goto L_114a6fc;
            }
            if (n1 == 4)
            {
                n3 = -8;
                n4 = 32;
                n5 = -8;
                n6 = 32;
                goto L_114a6fc;
            }
        }
        else if (n1 == 1)
        {
            n3 = -4;
            n4 = 16;
            n5 = -8;
            n6 = 32;
            goto L_114a6fc;
        }
        n3 = 0;
        n4 = 0;
        n5 = 0;
        n6 = 32;
    }
L_114a6fc:;
    at<int32_t>(fr) = n4 + 16;
    at<int32_t>(fr + 24) = 255;
    at<int32_t>(fr + 32) = 128;
    at<int32_t>(fr + 8) = 255;
    at<int32_t>(fr + 16) = 255;
    slot::spriteDraw(toint(fin(x1) + (float)n3), toint(fin(x2) + (float)n5), 16, 16, 0xffffffull, n6, n4, n6 + 16, fr, xd, nd, 0x114a760u);
    slot::gsReg(0x47ull, 0x5000dull, xd, nd, 0x114a770u);
    n7 = slot::gsRegEnd(fr + 80, x5, nd, 0x0u);
    r_f0 = x5;
    return n7;
}

// manager_sub_0114A7A0 (0x114a7a0)
int32_t manager_sub_0114A7A0(gptr<S5838> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float xd{}, x1{}, x2{}, x3{}, x4{};
    uint64_t w1{};
    bool b1{}, b2{};
    int32_t n4{}, n19{}, n20{}, n21{};
    w1 = slot::iosGetTCountExtension(xd, nd, 0x114a7dcu);
    x1 = iosGetSecondFromTCount(w1, slot::reg(14));
    g::f32_0118d634 = x1;
    at<int32_t>(fr) = 0;
    x2 = g::f32_0121b004;
    x3 = g::f32_0121b008;
    n1 = g::i32_0121b048;
    n2 = g::i32_0121b00c;
    b1 = (n1 & 4) != 0;
    b2 = (n1 & 2) != 0;
    n3 = g::i32_0121b010;
    n4 = n1 & 1;
    n5 = g::i32_0121b014;
    g::f32_0121b000 = fin(g::f32_0121b000) + (float)asint(p1->f32_000c);
    n6 = g::i32_0121b030;
    n7 = g::i32_0121b034;
    n8 = g::i32_0121b038;
    n9 = g::i32_0121b018;
    n10 = g::i32_0121b01c;
    n11 = g::i32_0121b020;
    g::f32_0121b004 = fin(x2) + (float)asint(p1->f32_0010);
    x4 = (float)asint(p1->f32_0014);
    g::f32_0121b008 = fin(x3) + x4;
    n12 = p1->i32_0008;
    n13 = (int32_t)((n12 & 2) != 0);
    n14 = (int32_t)((n12 & 4) != 0);
    n15 = n12 & 1;
    g::i32_0121b00c = n2 | n15;
    g::i32_0121b010 = n3 | n13;
    g::i32_0121b014 = n5 | n14;
    g::i32_0121b030 = n6 | (n4 == 0 ? 0 : (int32_t)(n15 == 0));
    g::i32_0121b034 = n7 | (!b2 ? 0 : (int32_t)(n13 == 0));
    g::i32_0121b038 = n8 | (!b1 ? 0 : (int32_t)(n14 == 0));
    g::i32_0121b018 = n9 | (n4 == 0 ? n15 : (uint32_t)0);
    g::i32_0121b01c = n10 | (!b2 ? n13 : (uint32_t)0);
    g::i32_0121b020 = n11 | (!b1 ? n14 : (uint32_t)0);
    if (n4 == 0)
    {
        if (n15 == 0)
        {
            n16 = g::i32_0121b024;
            goto L_114a930;
        }
        x4 = fin(x1) - fin(g::f32_0121b03c);
        if (x4 >= 0.25f)
        {
            n16 = g::i32_0121b024;
            goto L_114a930;
        }
        at<int32_t>(fr) = 1;
    }
    n16 = g::i32_0121b024;
L_114a930:;
    g::i32_0121b024 = n16 | at<int32_t>(fr);
    if (b2)
        n17 = 0;
    else
    {
        x4 = g::f32_0118d634;
        if (n13 == 0)
            n17 = 0;
        else
        {
            x4 = fin(x4) - fin(g::f32_0121b040);
            n17 = x4 < 0.25f ? 1 : 0;
        }
    }
    g::i32_0121b028 = g::i32_0121b028 | n17;
    if (b1)
        n18 = 0;
    else
    {
        x4 = g::f32_0118d634;
        if (n14 == 0)
            n18 = 0;
        else
        {
            x4 = fin(x4) - fin(g::f32_0121b044);
            n18 = x4 < 0.25f ? 1 : 0;
        }
    }
    n19 = g::i32_0121b024;
    g::i32_0121b02c = g::i32_0121b02c | n18;
    if (n19 == 0)
    {
        x4 = g::f32_0118d634;
        if (g::i32_0121b018 != 0)
            g::f32_0121b03c = x4;
    }
    if (g::i32_0121b028 != 0)
        n20 = g::i32_0121b02c;
    else
    {
        x4 = g::f32_0118d634;
        if (g::i32_0121b01c != 0)
            g::f32_0121b040 = x4;
        n20 = g::i32_0121b02c;
    }
    if (n20 != 0)
    {
        n21 = p1->i32_0008;
        g::i32_0121b048 = n21;
        r_f0 = x4;
        return 1;
    }
    x4 = g::f32_0118d634;
    if (g::i32_0121b020 != 0)
        g::f32_0121b044 = x4;
    n21 = p1->i32_0008;
    g::i32_0121b048 = n21;
    r_f0 = x4;
    return 1;
}

// mouseClearStatus (0x114ad50)
float mouseClearStatus(gptr<S5855> p1)
{
    p1->i32_001c = 0;
    p1->f32_0008 = 0.0f;
    p1->i32_0018 = 0;
    p1->i32_0014 = 0;
    p1->i32_0040 = 0;
    p1->i32_003c = 0;
    p1->i32_0038 = 0;
    p1->i32_0028 = 0;
    p1->i32_0024 = 0;
    p1->i32_0020 = 0;
    p1->i32_0034 = 0;
    p1->i32_0030 = 0;
    p1->i32_002c = 0;
    p1->f32_0010 = 0.0f;
    p1->f32_000c = 0.0f;
    return 0.0f;
}

// mouseDispCursor (0x114ad98)
void mouseDispCursor()
{
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x114ada8u);
    const float x1 = iosGetSecondFromTCount(w1, slot::reg(14));
    g::f32_0118d634 = x1;
}

// mouseInit (0x114adc8)
void mouseInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    usbdevAddCallbackFunc(g::a_0114a7a0, 0, n1, n2, n3, n4, n5, fr);
    tick(8);
    const int32_t n6 = getDrawScreenWidth();
    g::f32_0121aff8 = (float)(8 - (n6 >> 1));
    tick(8);
    const int32_t n7 = getDrawScreenHeight();
    g::i32_0121b014 = 0;
    g::f32_0121b000 = 0.0f;
    g::i32_0121b010 = 0;
    g::i32_0121b00c = 0;
    g::i32_0121b038 = 0;
    g::f32_0121affc = (float)(8 - (n7 >> 1));
    g::i32_0121b034 = 0;
    g::i32_0121b030 = 0;
    g::i32_0121b020 = 0;
    g::i32_0121b01c = 0;
    g::i32_0121b018 = 0;
    g::i32_0121b02c = 0;
    g::i32_0121b028 = 0;
    g::i32_0121b024 = 0;
    g::f32_0121b008 = 0.0f;
    g::f32_0121b004 = 0.0f;
}

// EntryPadHistory (0x114aea0)
int32_t EntryPadHistory(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_0118d638;
    int32_t n2 = (n1 - 1 < 0 ? 29 : n1 - 1) * 120 + g::a_0118d6f0;
    int32_t n3 = g::i32_0118d638;
    int32_t n4 = 0;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        uint32_t p1 = n3 * 120 + n4 + g::a_0118d680 + 120;
        uint32_t p3{}, p4{};
        int32_t n6{};
        if (((n2 + 8 | p1) & 7) == 0)
        {
            uint32_t p2 = n2 + 8;
            for (;;)
            {
                tick(32);
                const uint64_t w1 = at<uint64_t>(p2 + 8);
                const uint64_t w2 = at<uint64_t>(p2 + 16);
                const uint64_t w3 = at<uint64_t>(p2 + 24);
                at<uint64_t>(p1) = at<uint64_t>(p2);
                at<uint64_t>(p1 + 8) = w1;
                at<uint64_t>(p1 + 16) = w2;
                at<uint64_t>(p1 + 24) = w3;
                if (p2 + 32 == n2 + 104)
                    break;
                p2 += 32;
                p1 += 32;
            }
            p3 = p2 + 32;
            p4 = p1 + 32;
            n6 = g::i32_0118d638;
        }
        else
        {
            uint32_t p5 = n2 + 8;
            for (;;)
            {
                tick(32);
                const uint64_t w4 = at<un64>(p5 + 8);
                const uint64_t w5 = at<un64>(p5 + 16);
                const uint64_t w6 = at<un64>(p5 + 24);
                at<un64>(p1) = at<un64>(p5);
                at<un64>(p1 + 8) = w4;
                at<un64>(p1 + 16) = w5;
                at<un64>(p1 + 24) = w6;
                if (p5 + 32 == n2 + 104)
                    break;
                p5 += 32;
                p1 += 32;
            }
            p3 = p5 + 32;
            p4 = p1 + 32;
            n6 = g::i32_0118d638;
        }
        const uint64_t w7 = at<un64>(p3 + 8);
        const uint64_t w8 = at<un64>(p3 + 16);
        at<un64>(p4) = at<un64>(p3);
        at<un64>(p4 + 8) = w7;
        at<un64>(p4 + 16) = w8;
        tick(8);
        iosPadRead(n5, n4 + n6 * 120 + g::a_0118d6f8);
        if (n5 + 1 >= 2)
            break;
        n2 += 3992;
        n3 = g::i32_0118d638;
        n4 += 3992;
        n5 += 1;
    }
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_0121b04c, fr, xd, nd, 0x114b03cu);
    const int32_t n7 = g::i32_0118d638;
    const int32_t n8 = g::i32_0118d63c;
    g::i32_0118d638 = n7 + 1;
    g::i32_0118d63c = n8 + 1;
    if (n7 + 1 >= 30)
        g::i32_0118d638 = 0;
    int32_t n9{};
    if (n8 + 1 < 30)
        n9 = at<int32_t>(18985036);
    else
    {
        at<int32_t>(g::a_0118d63c) = 29;
        n9 = at<int32_t>(18985036);
    }
    float x1{};
    const int32_t n10 = slot::SignalSema(n9, fr + 64, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// InitPadHistory (0x114b3d0)
void InitPadHistory(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = iosCreateSema(1, 1, fr);
    g::i32_0121b04c = n1;
}

// shockRequest (0x114b590)
void shockRequest(gptr<S5864> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<un32>(fr) = at<un32>(g::a_01195b38);
    const uint32_t p2 = g::i32_0118f5b0;
    const int32_t n3 = p1->i16_0004;
    if (p2 == 0 || at<int32_t>(p2) == 0)
        return;
    const uint32_t n4 = at<int32_t>(fr);
    const int32_t n5 = g::i32_0118f5b4;
    g::i32_0118f5b4 = n5 + 1;
    tick(8);
    Shock_Request(g::a_001e0e08, n3, n4 & 0xffffffffu, n5, 0, n1, n2, x1, x2, x3, x4, x5, x6, x7, x8, fr);
}

// usbdevAddCallbackFunc (0x114b730)
void usbdevAddCallbackFunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{};
    p1 = slot::iosMallocAlign(g::a_001e0c88, 8, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x114b75cu);
    at<int32_t>(p1) = n1;
    at<int32_t>(p1 + 4) = 0;
    if (n2 == 0)
    {
        n8 = g::i32_0121b050;
        if (n8 == 0)
        {
            g::i32_0121b050 = p1;
            goto L_114b800;
        }
        p2 = n8;
    }
    else
    {
        if (n2 != 1)
            return;
        n9 = g::i32_0121b0a8;
        if (n9 == 0)
        {
            g::i32_0121b0a8 = p1;
            goto L_114b800;
        }
        p2 = n9;
    }
    if (p2 == 0)
        goto L_114b804;
    n10 = at<int32_t>(p2 + 4);
    if (n10 == 0)
    {
        at<int32_t>(p2 + 4) = p1;
        goto L_114b804;
    }
    p3 = n10;
    while (p3 != 0)
    {
        tick(32);
        n11 = at<int32_t>(p3 + 4);
        if (n11 == 0)
        {
            at<int32_t>(p3 + 4) = p1;
            goto L_114b800;
        }
        p3 = n11;
    }
    goto L_114b804;
L_114b800:;
L_114b804:;
}

// usbdevInit (0x114b818)
void usbdevInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_0121b050 = 0;
    g::i32_0121b0a8 = 0;
    tick(8);
    iosMouseSetCallBackFunc(g::a_0114b8b8);
    tick(8);
    iosKeybdSetCallBackFunc(g::a_0114b910);
    tick(8);
    mouseInit(0, 0, 0, 0, 0, fr);
    tick(8);
    kbInit(0, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    slot::mouseGetStatus(18985044, fr, xd, nd, 0x114b864u);
    slot::kbGetStatus(18985136, 18985132, xd, nd, 0x0u);
}

// manager_sub_0114B8B8 (0x114b8b8)
int32_t manager_sub_0114B8B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = g::i32_0121b050;
    if (p1 == 0)
        return 1;
    int32_t n9 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        float xd{};
        slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114b8e8u);
        p1 = at<int32_t>(p1 + 4);
        if (p1 == 0)
            return 1;
        n9 = at<int32_t>(p1);
    }
}

// manager_sub_0114B910 (0x114b910)
int32_t manager_sub_0114B910(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = g::i32_0121b0a8;
    if (p1 == 0)
        return 1;
    int32_t n9 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        float xd{};
        slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114b940u);
        p1 = at<int32_t>(p1 + 4);
        if (p1 == 0)
            return 1;
        n9 = at<int32_t>(p1);
    }
}

// manager_sub_0114B968 (0x114b968)
uint64_t manager_sub_0114B968(gptr<S5874> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S9836> p2{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, n8{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n17{}, p19{}, n18{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{};
    uint64_t w1{}, w2{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    float x1{}, x2{}, x3{}, xd{};
    at<int32_t>(fr + 20) = p1;
    p2 = p1->p_03e0;
    at<int32_t>(fr + 16) = p1->i32_03e8;
    p2->i32_0024 = (uint32_t)((uint64_t)((int64_t)(p1->u64_01b8 << 30) >> 32)) & 1;
    p3 = at<int32_t>(fr + 20);
    w1 = at<uint64_t>(p3 + 440);
    w2 = (uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull;
    if (w2 == 0ull)
        return w2;
    if (((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) == 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 29) >> 32) & 1ull) != 0ull)
        {
            n1 = toint(at<float>(p3 + 480));
            windowGetCursorPosOnWindow(at<int32_t>(p3 + 148), fr);
            p4 = at<int32_t>(fr + 16);
            n2 = toint(at<float>(fr + 4));
            at<int32_t>(p4 + 4) = ((n2 < 0 ? n2 + 15 : n2) >> 4) + at<int32_t>(p4 + 8);
            p5 = at<int32_t>(fr + 16);
            n3 = at<int32_t>(p5 + 8);
            if (at<int32_t>(p5 + 4) >= n3)
                n4 = at<int32_t>(p5 + 8);
            else
            {
                at<int32_t>(p5 + 4) = n3;
                p5 = at<int32_t>(fr + 16);
                n4 = at<int32_t>(p5 + 8);
            }
            n5 = n4 + at<int32_t>(p5) - 1;
            if (n5 < at<int32_t>(p5 + 4))
                at<int32_t>(p5 + 4) = n5;
            p6 = at<int32_t>(fr + 16);
            if (n1 != 0)
            {
                at<int32_t>(p6 + 8) = at<int32_t>(p6 + 8) - n1;
                p7 = at<int32_t>(fr + 16);
                if (at<int32_t>(p7 + 8) >= 0)
                    n6 = p2->i32_0010;
                else
                {
                    at<int32_t>(p7 + 8) = 0;
                    p7 = at<int32_t>(fr + 16);
                    n6 = p2->i32_0010;
                }
                n7 = n6 - at<int32_t>(p7);
                if (n7 < at<int32_t>(p7 + 8))
                    at<int32_t>(p7 + 8) = n7;
            }
        }
        if ((g::i32_0118d680 & 8) == 0)
        {
            n8 = g::i32_0118d690;
            x1 = fin(at<float>(fr + 4));
            if ((n8 & 0x1000u) == 0)
            {
                p8 = at<int32_t>(fr + 16);
                if ((n8 & 0x4000u) == 0)
                    goto L_114bcfc;
                x2 = fin(at<float>(fr + 4));
                if (!(x2 < (float)((at<int32_t>(p8) << 4) - 16)))
                {
                    n9 = at<int32_t>(p8 + 4);
                    at<int32_t>(p8 + 4) = n9 + 1;
                    if (n9 + 1 < p2->i32_0010)
                        p9 = at<int32_t>(fr + 16);
                    else
                    {
                        at<int32_t>(at<int32_t>(fr + 16) + 4) = 0;
                        p9 = at<int32_t>(fr + 16);
                    }
                    if (!(at<int32_t>(p9 + 4) < at<int32_t>(p9 + 8)))
                        n10 = p9;
                    else
                    {
                        n11 = at<int32_t>(p9 + 8);
                        for (;;)
                        {
                            at<int32_t>(p9 + 8) = n11 - 1;
                            p10 = at<int32_t>(fr + 16);
                            if (!(at<int32_t>(p10 + 4) < at<int32_t>(p10 + 8)))
                            {
                                n10 = p10;
                                break;
                            }
                            n11 = at<int32_t>(p10 + 8);
                            p9 = p10;
                        }
                    }
                    p11 = n10;
                    while (at<int32_t>(p11 + 8) + at<int32_t>(p11) - 1 < at<int32_t>(p11 + 4))
                    {
                        n12 = at<int32_t>(p11 + 8);
                        at<int32_t>(p11 + 8) = n12 + 1;
                        p11 = at<int32_t>(fr + 16);
                    }
                    p12 = at<int32_t>(fr + 16);
                    goto L_114be28;
                }
                x3 = x2 + 16.0f;
                p13 = at<int32_t>(fr + 20);
            }
            else
            {
                if (16.0f >= x1)
                {
                    p14 = at<int32_t>(fr + 16);
                    n13 = at<int32_t>(p14 + 4);
                    at<int32_t>(p14 + 4) = n13 - 1;
                    if (n13 - 1 < 0)
                        at<int32_t>(at<int32_t>(fr + 16) + 4) = p2->i32_0010 - 1;
                    p15 = at<int32_t>(fr + 16);
                    if (!(at<int32_t>(p15 + 4) < at<int32_t>(p15 + 8)))
                        n14 = p15;
                    else
                    {
                        n15 = at<int32_t>(p15 + 8);
                        for (;;)
                        {
                            at<int32_t>(p15 + 8) = n15 - 1;
                            p16 = at<int32_t>(fr + 16);
                            if (!(at<int32_t>(p16 + 4) < at<int32_t>(p16 + 8)))
                            {
                                n14 = p16;
                                break;
                            }
                            n15 = at<int32_t>(p16 + 8);
                            p15 = p16;
                        }
                    }
                    p17 = n14;
                    while (at<int32_t>(p17 + 8) + at<int32_t>(p17) - 1 < at<int32_t>(p17 + 4))
                    {
                        n16 = at<int32_t>(p17 + 8);
                        at<int32_t>(p17 + 8) = n16 + 1;
                        p17 = at<int32_t>(fr + 16);
                    }
                    p12 = at<int32_t>(fr + 16);
                    goto L_114be28;
                }
                x3 = x1 - 16.0f;
                p13 = at<int32_t>(fr + 20);
            }
            at<float>(fr + 4) = x3;
            windowSetCursorPosOnWindow(at<int32_t>(p13 + 148), fr, fr, xd);
            p18 = at<int32_t>(fr + 16);
            goto L_114bfd4;
        }
L_114bcfc:;
        n17 = g::i32_0118d690;
        if ((n17 & 0x8000u) != 0)
            p19 = at<int32_t>(fr + 16);
        else
        {
            if ((at<int32_t>(g::a_0118d680) & 8) == 0 || (n17 & 0x1000u) == 0)
            {
                n18 = g::i32_0118d690;
                if ((n18 & 0x2000u) != 0)
                    p20 = at<int32_t>(fr + 16);
                else
                {
                    if ((g::i32_0118d680 & 8) == 0 || (n18 & 0x4000u) == 0)
                        goto L_114bfd0;
                    p20 = at<int32_t>(fr + 16);
                }
                n19 = at<int32_t>(p20 + 4);
                if (n19 != p2->i32_0010 - 1)
                {
                    n20 = at<int32_t>(p20);
                    at<int32_t>(p20 + 4) = n19 + n20;
                    p21 = at<int32_t>(fr + 16);
                    at<int32_t>(p21 + 8) = at<int32_t>(p21 + 8) + at<int32_t>(p21);
                    p22 = at<int32_t>(fr + 16);
                    n21 = p2->i32_0010;
                    if (at<int32_t>(p22 + 4) < n21)
                        n22 = at<int32_t>(p22);
                    else
                    {
                        at<int32_t>(p22 + 4) = n21 - 1;
                        p22 = at<int32_t>(fr + 16);
                        n21 = p2->i32_0010;
                        n22 = at<int32_t>(p22);
                    }
                    n23 = n21 - n22;
                    if (at<int32_t>(p22 + 8) < n23)
                    {
                        n24 = at<int32_t>(p22 + 8);
                        goto L_114bf18;
                    }
                    at<int32_t>(p22 + 8) = n23;
                }
                else
                {
                    at<int32_t>(p20 + 4) = 0;
                    at<int32_t>(at<int32_t>(fr + 16) + 8) = 0;
                }
                p22 = at<int32_t>(fr + 16);
                n24 = at<int32_t>(p22 + 8);
L_114bf18:;
                if (at<int32_t>(p22 + 4) >= n24)
                    p23 = at<int32_t>(fr + 16);
                else
                {
                    p24 = at<int32_t>(fr + 16);
                    n25 = at<int32_t>(p24 + 8);
                    for (;;)
                    {
                        at<int32_t>(p24 + 8) = n25 - 1;
                        p23 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p23 + 4) < at<int32_t>(p23 + 8)))
                            break;
                        n25 = at<int32_t>(p23 + 8);
                        p24 = p23;
                    }
                }
                while (at<int32_t>(p23 + 8) + at<int32_t>(p23) - 1 < at<int32_t>(p23 + 4))
                {
                    n26 = at<int32_t>(p23 + 8);
                    at<int32_t>(p23 + 8) = n26 + 1;
                    p23 = at<int32_t>(fr + 16);
                }
                p25 = at<int32_t>(fr + 16);
                p26 = at<int32_t>(fr + 20);
                at<float>(fr + 4) = (float)((at<int32_t>(p25 + 4) - at<int32_t>(p25 + 8) << 4) + 8);
                windowSetCursorPosOnWindow(at<int32_t>(p26 + 148), fr, fr, xd);
L_114bfd0:;
                p18 = at<int32_t>(fr + 16);
                goto L_114bfd4;
            }
            p19 = at<int32_t>(fr + 16);
        }
        n27 = at<int32_t>(p19 + 4);
        if (n27 != 0)
        {
            n28 = at<int32_t>(p19);
            at<int32_t>(p19 + 4) = n27 - n28;
            p27 = at<int32_t>(fr + 16);
            at<int32_t>(p27 + 8) = at<int32_t>(p27 + 8) - at<int32_t>(p27);
            p28 = at<int32_t>(fr + 16);
            if (at<int32_t>(p28 + 4) >= 0)
                n29 = at<int32_t>(p28 + 8);
            else
            {
                at<int32_t>(p28 + 4) = 0;
                p28 = at<int32_t>(fr + 16);
                n29 = at<int32_t>(p28 + 8);
            }
            if (n29 >= 0)
            {
                n30 = at<int32_t>(p28 + 8);
                goto L_114bda4;
            }
            at<int32_t>(p28 + 8) = 0;
        }
        else
        {
            at<int32_t>(p19 + 4) = p2->i32_0010 - 1;
            p29 = at<int32_t>(fr + 16);
            at<int32_t>(p29 + 8) = p2->i32_0010 - at<int32_t>(p29);
        }
        p28 = at<int32_t>(fr + 16);
        n30 = at<int32_t>(p28 + 8);
L_114bda4:;
        if (at<int32_t>(p28 + 4) >= n30)
            p30 = at<int32_t>(fr + 16);
        else
        {
            p31 = at<int32_t>(fr + 16);
            n31 = at<int32_t>(p31 + 8);
            for (;;)
            {
                at<int32_t>(p31 + 8) = n31 - 1;
                p30 = at<int32_t>(fr + 16);
                if (!(at<int32_t>(p30 + 4) < at<int32_t>(p30 + 8)))
                    break;
                n31 = at<int32_t>(p30 + 8);
                p31 = p30;
            }
        }
        while (at<int32_t>(p30 + 8) + at<int32_t>(p30) - 1 < at<int32_t>(p30 + 4))
        {
            n32 = at<int32_t>(p30 + 8);
            at<int32_t>(p30 + 8) = n32 + 1;
            p30 = at<int32_t>(fr + 16);
        }
        p12 = at<int32_t>(fr + 16);
L_114be28:;
        p32 = at<int32_t>(fr + 20);
        at<float>(fr + 4) = (float)((at<int32_t>(p12 + 4) - at<int32_t>(p12 + 8) << 4) + 8);
        windowSetCursorPosOnWindow(at<int32_t>(p32 + 148), fr, fr, xd);
        p18 = at<int32_t>(fr + 16);
L_114bfd4:;
        n33 = 0 - at<int32_t>(p18 + 8) << 4;
        at<float>(at<int32_t>(fr + 20) + 412) = (float)n33;
        return sx64(n33);
    }
    at<uint64_t>(p3 + 440) = w1 & 0xfffffffffffffdffull;
    p33 = at<int32_t>(fr + 20);
    at<float>(fr) = fin(at<float>(p33 + 408)) + fin(at<float>(p33 + 432)) * 0.5f;
    at<float>(fr + 4) = fin(at<float>(p33 + 412)) + (float)(p2->i32_0028 << 4);
    n34 = windowSetCursorPosOnWindow(at<int32_t>(p33 + 148), fr, fr, xd);
    return sx64(n34);
}

// manager_sub_0114C008 (0x114c008)
uint64_t manager_sub_0114C008(gptr<S5880> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    gptr<S9837> p2{};
    gptr<S5891> p3{};
    int32_t n1{}, n3{}, n4{}, n9{}, n10{}, n11{}, n12{}, n6{}, n7{}, n5{}, n8{}, n13{}, n14{};
    uint32_t p4{}, n2{}, p5{}, p6{}, p7{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x9{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    p2 = p1->p_0000;
    p3 = p1->p_00bc;
    at<int32_t>(fr) = p2;
    n1 = p3->i32_0018;
    p4 = p2->i32_03e0;
    if (n1 != 0)
        slot::dyn(n1, p2, p1, p3, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114c044u);
    n2 = p1->i32_00b4;
    if ((n2 & 1) == 0)
        w1 = p1->u64_0050;
    else
    {
        if (at<int32_t>(p4 + 44) != 0)
        {
            at<int32_t>(p4 + 40) = p3->i32_0004;
            tick(8);
            windowCursorBlink((uint32_t)p1 + 64, (uint32_t)p1 + 96, xd);
            w2 = p1->u64_0098;
            n3 = p1->i32_00a8;
            p1->u64_0070 = p1->u64_0090;
            p1->u64_0078 = w2;
            p1->i32_00a0 = n3;
            n2 = p1->i32_00b4;
            goto L_114c0b8;
        }
        w1 = p1->u64_0050;
    }
    w3 = p1->u64_0058;
    w4 = p1->u64_0080;
    w5 = p1->u64_0088;
    n4 = p1->i32_00a4;
    p1->u64_0040 = w1;
    p1->u64_0048 = w3;
    p1->u64_0070 = w4;
    p1->u64_0078 = w5;
    p1->i32_00a0 = n4;
L_114c0b8:;
    if ((n2 & 0x20020u) == 0)
    {
        n9 = n2 & 0x40040u;
        if (n9 == 0)
            return sx64(n9);
        tick(8);
        n10 = windowCloseRequest(at<int32_t>(fr));
        return sx64(n10);
    }
    n11 = p3->i32_001c;
    n12 = at<int32_t>(fr);
    if (n11 != 0)
        slot::dyn(n11, n12, p1, p3, n2, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114c0e4u);
    p5 = at<int32_t>(fr);
    if (p3->i32_0020 == 0)
    {
        n13 = p3->i32_0024;
        if (n13 != 0 || p4 == 0)
            return sx64(n13);
        p6 = at<int32_t>(p4);
        for (;;)
        {
            tick(32);
            tick(8);
            n14 = windowCloseRequest(at<int32_t>(p6 + 4));
            p4 = at<int32_t>(p4 + 28);
            if (p4 == 0)
                break;
            p6 = at<int32_t>(p4);
        }
        return sx64(n14);
    }
    tick(8);
    windowGetCursorPosOnWindow(at<int32_t>(p5 + 148), fr + 32);
    x9 = at<float>(fr + 36);
    p7 = at<int32_t>(fr);
    at<float>(fr + 32) = fin(at<float>(fr + 32)) + 56.0f;
    at<float>(fr + 36) = fin(x9) + 32.0f;
    tick(8);
    windowSetCursorPosOnWindow(at<int32_t>(p7 + 148), fr + 32, fr, xd);
    tick(8);
    w6 = createMenu(p3->i32_0020, p4, fr);
    return w6;
}

// createMenu (0x114c1b8)
uint64_t createMenu(gptr<S5881> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 432;
    at<int32_t>(fr + 336) = n1;
    const int32_t n2 = p1->i32_0020;
    uint64_t w1{};
    if (n2 != 0)
        w1 = sx64(n2);
    else
    {
        const int32_t n3 = p1->i32_0010;
        if (n3 == 0)
            return sx64(n2);
        int32_t n4{}, n5{};
        if (n3 <= 0)
        {
            n4 = 0;
            n5 = 0;
        }
        else
        {
            uint32_t n6 = 0;
            uint32_t n7 = p1->i32_000c;
            int32_t n8 = n3;
            n4 = 0;
            n5 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const int32_t n9 = lib::strlen(at<int32_t>(n6 + n7 + 40));
                n7 = p1->i32_000c;
                n4 = n4 < n9 ? n9 : n4;
                n5 = at<int32_t>(n6 + n7 + 64) != 0 ? 1 : n5;
                if (n8 - 1 == 0)
                    break;
                n6 += 72;
                n8 -= 1;
            }
        }
        tick(8);
        const int32_t n10 = getDrawScreenWidth();
        tick(8);
        const int32_t n11 = getDrawScreenHeight();
        tick(8);
        windowGetCursorPos(fr);
        const int32_t n12 = (n4 + n5) * 7;
        const int32_t n13 = n10 - 48 >> 1;
        float x1 = at<float>(fr);
        const int32_t n14 = n3 << 4;
        const float x2 = (float)(n13 - n12 - 24);
        const int32_t n15 = n11 - 48 >> 1;
        at<float>(fr + 8) = (float)n12;
        at<float>(fr + 12) = (float)n14;
        if (x2 < fin(x1))
        {
            at<float>(fr) = x2;
            x1 = x2;
        }
        const float x3 = (float)(24 - n13);
        if (fin(x1) < x3)
            at<float>(fr) = x3;
        float x4 = at<float>(fr + 4);
        const float x5 = (float)(n15 - n14 - 24);
        if (x5 < fin(x4))
        {
            at<float>(fr + 4) = x5;
            x4 = x5;
        }
        const float x6 = (float)(24 - n15);
        if (fin(x4) < x6)
            at<float>(fr + 4) = x6;
        const float x7 = (float)(n10 - 48);
        if (x7 < fin(at<float>(fr + 8)))
            at<float>(fr + 8) = x7;
        const float x8 = (float)(n11 - 48);
        if (x8 < fin(at<float>(fr + 12)))
            at<float>(fr + 12) = x8;
        const int32_t n16 = p1->i32_0008;
        const float x9 = at<float>(fr);
        const float x10 = at<float>(fr + 4);
        at<int32_t>(fr + 128) = p1->i32_0004;
        at<int32_t>(fr + 132) = n16;
        const float x11 = at<float>(fr + 12);
        const int32_t n17 = p1->i32_0010;
        const float x12 = at<float>(fr + 8);
        at<int32_t>(fr + 212) = 12;
        at<float>(fr + 144) = x12;
        at<float>(fr + 136) = fin(x9) + (float)n13;
        at<float>(fr + 140) = fin(x10) + (float)n15;
        at<float>(fr + 148) = x11;
        at<int32_t>(fr + 168) = 192;
        at<int32_t>(fr + 208) = 1;
        at<int32_t>(fr + 216) = n17;
        at<int32_t>(fr + 224) = g::a_0114f530;
        at<int32_t>(fr + 160) = 192;
        at<int32_t>(fr + 164) = 192;
        at<int32_t>(fr + 176) = 0;
        at<int32_t>(fr + 180) = 0;
        at<int32_t>(fr + 184) = 0;
        at<int32_t>(fr + 188) = 0;
        at<int32_t>(fr + 192) = 0;
        at<int32_t>(fr + 196) = 0;
        at<int32_t>(fr + 200) = 1;
        at<int32_t>(fr + 204) = 1;
        at<int32_t>(fr + 220) = p1;
        at<int32_t>(fr + 228) = g::a_0114b968;
        at<int32_t>(fr + 232) = g::a_0114f588;
        at<int32_t>(fr + 236) = g::a_0114f6f8;
        at<int32_t>(fr + 172) = 128;
        uint32_t p2 = fr + 128;
        uint32_t p3 = fr + 16;
        for (;;)
        {
            tick(32);
            const uint64_t w2 = at<uint64_t>(p2 + 8);
            const uint64_t w3 = at<uint64_t>(p2 + 16);
            const uint64_t w4 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w2;
            at<uint64_t>(p3 + 16) = w3;
            at<uint64_t>(p3 + 24) = w4;
            if (p2 + 32 == fr + 224)
                break;
            p2 += 32;
            p3 += 32;
        }
        const uint64_t w5 = at<uint64_t>(p2 + 40);
        at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
        at<uint64_t>(p3 + 40) = w5;
        const uint32_t p4 = at<int32_t>(fr + 336);
        const int32_t n18 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4));
        tick(8);
        float xd{};
        const int32_t n19 = windowCreate(fr + 16, n18, 1, fr, xd);
        int32_t n20 = p1->i32_0010;
        p1->p_0000 = n19;
        if (n20 > 0)
        {
            uint32_t n21 = 0;
            int32_t n22 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t p5 = p1->i32_000c + n21;
                if (at<int32_t>(p5 + 36) == -1)
                    at<int32_t>(p5 + 36) = n22;
                if (at<int32_t>(p5 + 32) == -1)
                    at<int32_t>(p5 + 32) = n22;
                at<int32_t>(fr + 240) = p5;
                at<int32_t>(fr + 244) = at<int32_t>(p5 + 32);
                at<int32_t>(fr + 248) = 0;
                at<float>(fr + 256) = (float)(n22 << 4);
                at<float>(fr + 264) = 16.0f;
                at<int32_t>(fr + 252) = 0;
                at<int32_t>(fr + 260) = 0;
                tick(8);
                lib::memset(fr + 272, 0, 16);
                at<int32_t>(fr + 288) = 128;
                at<int32_t>(fr + 304) = 1;
                at<int32_t>(fr + 292) = 128;
                at<int32_t>(fr + 296) = 128;
                at<int32_t>(fr + 300) = 128;
                const int32_t n23 = at<int32_t>(p5 + 40);
                at<int32_t>(fr + 312) = p5 + 32;
                at<int32_t>(fr + 308) = n23;
                at<int32_t>(fr + 320) = g::a_0114f738;
                at<int32_t>(fr + 324) = g::a_0114c008;
                at<int32_t>(fr + 316) = 0;
                uint32_t p6 = fr + 240;
                uint32_t p7 = fr + 128;
                for (;;)
                {
                    tick(32);
                    const uint64_t w6 = at<uint64_t>(p6 + 8);
                    const uint64_t w7 = at<uint64_t>(p6 + 16);
                    const uint64_t w8 = at<uint64_t>(p6 + 24);
                    at<uint64_t>(p7) = at<uint64_t>(p6);
                    at<uint64_t>(p7 + 8) = w6;
                    at<uint64_t>(p7 + 16) = w7;
                    at<uint64_t>(p7 + 24) = w8;
                    if (p6 + 32 == fr + 336)
                        break;
                    p6 += 32;
                    p7 += 32;
                }
                tick(8);
                const uint32_t p8 = windowAddControl(p1->p_0000, fr + 128, p7 + 32, 0, 0, 0, 0, fr, xd);
                at<uint64_t>(p8 + 80) = at<uint64_t>(g::a_0118f5c0);
                at<uint64_t>(p8 + 88) = g::u64_0118f5c8;
                at<uint64_t>(p8 + 96) = at<uint64_t>(g::a_0118f600);
                at<uint64_t>(p8 + 104) = g::u64_0118f608;
                at<uint64_t>(p8 + 128) = at<uint64_t>(g::a_0118f5e0);
                at<uint64_t>(p8 + 136) = g::u64_0118f5e8;
                at<uint64_t>(p8 + 144) = at<uint64_t>(g::a_0118f5f0);
                at<uint64_t>(p8 + 152) = g::u64_0118f5f8;
                n20 = p1->i32_0010;
                if (n22 + 1 >= n20)
                    break;
                n21 += 72;
                n22 += 1;
            }
        }
        const float x13 = at<float>(fr + 12);
        const gptr<S5873> p9 = p1->p_0000;
        p1->i32_001c = at<int32_t>(fr + 336);
        p1->i32_0020 = 1;
        const int32_t n24 = toint(x13) >> 4;
        const uint32_t p10 = p9->p_0004->i32_03e8;
        const int32_t n25 = n24 >= n20 ? n20 : n24;
        at<int32_t>(p10) = n25;
        at<int32_t>(p10 + 4) = p1->i32_0028;
        int32_t n26 = p1->i32_0028;
        for (;;)
        {
            tick(32);
            at<int32_t>(p10 + 8) = n26;
            if (p1->i32_0010 - n25 >= n26)
                break;
            const int32_t n27 = at<int32_t>(p10 + 8);
            n26 = n27 - 1;
        }
        const int32_t n28 = p1->i32_0028;
        if (n28 == 0)
            w1 = sx64(n28);
        else
        {
            const gptr<S5873> p11 = p1->p_0000;
            at<float>(fr) = 2e+01f;
            at<float>(fr + 4) = (float)((at<int32_t>(p10 + 4) - at<int32_t>(p10 + 8) << 4) + 8);
            tick(8);
            windowSetCursorPosOnWindow(p11, fr, fr, xd);
            const gptr<S9855> p12 = p1->p_0000->p_0004;
            w1 = p12->u64_01b8 & 0xfffffffffffffffdull;
            p12->u64_01b8 = w1;
        }
    }
    return w1;
}

// manager_sub_0114C708 (0x114c708)
uint64_t manager_sub_0114C708(gptr<S4688> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    gptr<S5890> p2{};
    uint32_t p3{}, p4{}, p5{}, n1{}, p70{}, p71{}, p6{}, p7{}, p8{}, p18{}, p19{}, p20{}, p21{}, n34{}, p34{}, p35{}, p36{}, p37{}, p27{}, p38{}, p39{}, p40{}, p41{}, p42{}, p16{}, p22{}, p23{}, p24{}, p25{}, p26{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p43{}, p13{}, p14{}, p15{}, p17{}, p9{}, p10{}, p11{}, p12{}, p44{}, p45{}, p46{}, n69{}, n71{}, p47{}, p48{}, p49{}, nd{}, p50{}, p51{}, p52{}, p53{}, p54{}, p55{}, p56{}, p57{}, p58{}, n87{}, n88{}, p59{}, p60{}, p61{}, p62{}, p63{}, p64{}, p65{}, p66{}, p67{}, p68{}, p69{};
    uint64_t w1{}, w2{}, w3{};
    int32_t n2{}, n3{}, n105{}, n4{}, n5{}, n6{}, n7{}, n8{}, n14{}, n10{}, n11{}, n12{}, n13{}, n9{}, n15{}, n16{}, n17{}, n18{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n23{}, n24{}, n25{}, n19{}, n20{}, n21{}, n22{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n68{}, n70{}, n72{}, n73{}, n74{}, n63{}, n67{}, n66{}, n64{}, n65{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n89{}, n90{}, n91{}, n92{}, n93{}, n94{}, n95{}, n96{}, n97{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x9{}, x10{}, x11{}, x20{}, x21{}, x12{}, x19{}, x15{}, x18{}, x13{}, x16{}, x14{}, x17{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    bool b1{};
    at<int32_t>(fr + 20) = p1;
    at<int32_t>(fr + 16) = p1->i32_03e8;
    p2 = p1->p_03e0;
    p3 = p2->i32_0024;
    tick(8);
    p4 = windowGetMouseStatus();
    p5 = at<int32_t>(fr + 20);
    w1 = at<uint64_t>(p5 + 440);
    n1 = at<int32_t>(p5 + 452);
    w2 = (uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull;
    n2 = n1 & 0x20000u;
    n3 = n1 & 0x20u;
    if (w2 != 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) != 0ull)
        {
            at<uint64_t>(p5 + 440) = w1 & 0xfffffffffffffdffull;
            p70 = at<int32_t>(fr + 20);
            p71 = at<int32_t>(fr + 16);
            at<float>(fr) = fin(at<float>(p70 + 408)) + fin(at<float>(p70 + 432)) * 0.5f;
            at<float>(fr + 4) = fin(at<float>(p70 + 412)) + (float)(at<int32_t>(p71 + 4) - at<int32_t>(p71 + 8) << 4);
            tick(8);
            n105 = windowSetCursorPosOnWindow(at<int32_t>(p70 + 148), fr, fr, xd);
            return sx64(n105);
        }
        n4 = p2->i32_0028;
        if (n4 <= 0)
            n5 = p5;
        else
        {
            p6 = p3;
            n6 = 0;
            n7 = p5;
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(p6 + 4);
                if (n8 != 0)
                {
                    n14 = at<int32_t>(p6 + 20);
                    b1 = n14 < 3;
                    if (n14 != 2)
                    {
                        if (!b1)
                        {
                            if (n14 != 3)
                                goto L_114c858;
                        }
                        else if (n14 < 0)
                            goto L_114c858;
                    }
                    n15 = slot::dyn(n8, (int32_t)(b1), n4, n9, n7, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114c850u);
                    at<int32_t>(p6 + 16) = n15;
                    n4 = p2->i32_0028;
                }
L_114c858:;
                if (n6 + 1 >= n4)
                    break;
                p6 += 56;
                n6 += 1;
            }
            n5 = at<int32_t>(fr + 20);
        }
        n16 = p2->i32_0008;
        if (n16 == 0)
            p7 = n5;
        else
        {
            slot::dyn(n16, n5, p2, n9, n5, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114c87cu);
            p7 = at<int32_t>(fr + 20);
        }
        if ((at<int32_t>(p7 + 452) & 0x40040u) != 0)
        {
            tick(8);
            windowCloseRequest(p7);
        }
        tick(8);
        n17 = getDrawScreenWidth();
        p2->f32_0010 = fin(at<float>(at<int32_t>(fr + 20) + 424)) + (float)(n17 >> 1);
        tick(8);
        n18 = getDrawScreenHeight();
        p2->f32_0014 = fin(at<float>(at<int32_t>(fr + 20) + 428)) + (float)(n18 >> 1);
        p8 = at<int32_t>(fr + 20);
        w3 = at<uint64_t>(p8 + 440);
        if (((uint64_t)((int64_t)(w3 << 28) >> 32) & 1ull) != 0ull)
        {
            if (((uint64_t)((int64_t)(w3 << 29) >> 32) & 1ull) == 0ull)
            {
                n26 = at<int32_t>(p8 + 148);
                n27 = 0;
            }
            else
            {
                n26 = at<int32_t>(p8 + 148);
                n27 = toint(at<float>(p8 + 480));
            }
            tick(8);
            windowGetCursorPosOnWindow(n26, fr);
            p18 = at<int32_t>(fr + 16);
            n28 = toint(at<float>(fr + 4));
            at<int32_t>(p18 + 4) = ((n28 < 0 ? n28 + 15 : n28) >> 4) + at<int32_t>(p18 + 8);
            p19 = at<int32_t>(fr + 16);
            n29 = at<int32_t>(p19 + 8);
            if (at<int32_t>(p19 + 4) >= n29)
                n30 = at<int32_t>(p19 + 8);
            else
            {
                at<int32_t>(p19 + 4) = n29;
                p19 = at<int32_t>(fr + 16);
                n30 = at<int32_t>(p19 + 8);
            }
            n31 = n30 + at<int32_t>(p19) - 1;
            if (n31 < at<int32_t>(p19 + 4))
                at<int32_t>(p19 + 4) = n31;
            p20 = at<int32_t>(fr + 16);
            if (n27 != 0)
            {
                at<int32_t>(p20 + 8) = at<int32_t>(p20 + 8) - n27;
                p21 = at<int32_t>(fr + 16);
                if (at<int32_t>(p21 + 8) >= 0)
                    n32 = p2->i32_0028;
                else
                {
                    at<int32_t>(p21 + 8) = 0;
                    p21 = at<int32_t>(fr + 16);
                    n32 = p2->i32_0028;
                }
                n33 = n32 - at<int32_t>(p21);
                if (n33 < at<int32_t>(p21 + 8))
                    at<int32_t>(p21 + 8) = n33;
            }
            n34 = g::i32_0118d690;
            if ((g::i32_0118d680 & 8) == 0)
            {
                x9 = fin(at<float>(fr + 4));
                if ((n34 & 0x1000u) == 0)
                {
                    p34 = at<int32_t>(fr + 16);
                    if ((n34 & 0x4000u) == 0)
                        goto L_114cfcc;
                    x10 = fin(at<float>(fr + 4));
                    if (!(x10 < (float)((at<int32_t>(p34) << 4) - 16)))
                    {
                        n49 = at<int32_t>(p34 + 4);
                        at<int32_t>(p34 + 4) = n49 + 1;
                        if (n49 + 1 < p2->i32_0028)
                            p35 = at<int32_t>(fr + 16);
                        else
                        {
                            at<int32_t>(at<int32_t>(fr + 16) + 4) = 0;
                            p35 = at<int32_t>(fr + 16);
                        }
                        if (!(at<int32_t>(p35 + 4) < at<int32_t>(p35 + 8)))
                            n50 = p35;
                        else
                        {
                            n51 = at<int32_t>(p35 + 8);
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(p35 + 8) = n51 - 1;
                                p36 = at<int32_t>(fr + 16);
                                if (!(at<int32_t>(p36 + 4) < at<int32_t>(p36 + 8)))
                                {
                                    n50 = p36;
                                    break;
                                }
                                n51 = at<int32_t>(p36 + 8);
                                p35 = p36;
                            }
                        }
                        p37 = n50;
                        while (at<int32_t>(p37 + 8) + at<int32_t>(p37) - 1 < at<int32_t>(p37 + 4))
                        {
                            tick(32);
                            n52 = at<int32_t>(p37 + 8);
                            at<int32_t>(p37 + 8) = n52 + 1;
                            p37 = at<int32_t>(fr + 16);
                        }
                        p27 = at<int32_t>(fr + 16);
                        goto L_114ce10;
                    }
                    x11 = x10 + 16.0f;
                    p38 = at<int32_t>(fr + 20);
                }
                else
                {
                    if (16.0f >= x9)
                    {
                        p39 = at<int32_t>(fr + 16);
                        n53 = at<int32_t>(p39 + 4);
                        at<int32_t>(p39 + 4) = n53 - 1;
                        if (n53 - 1 < 0)
                            at<int32_t>(at<int32_t>(fr + 16) + 4) = p2->i32_0028 - 1;
                        p40 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p40 + 4) < at<int32_t>(p40 + 8)))
                            n54 = p40;
                        else
                        {
                            n55 = at<int32_t>(p40 + 8);
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(p40 + 8) = n55 - 1;
                                p41 = at<int32_t>(fr + 16);
                                if (!(at<int32_t>(p41 + 4) < at<int32_t>(p41 + 8)))
                                {
                                    n54 = p41;
                                    break;
                                }
                                n55 = at<int32_t>(p41 + 8);
                                p40 = p41;
                            }
                        }
                        p42 = n54;
                        while (at<int32_t>(p42 + 8) + at<int32_t>(p42) - 1 < at<int32_t>(p42 + 4))
                        {
                            tick(32);
                            n56 = at<int32_t>(p42 + 8);
                            at<int32_t>(p42 + 8) = n56 + 1;
                            p42 = at<int32_t>(fr + 16);
                        }
                        p27 = at<int32_t>(fr + 16);
                        goto L_114ce10;
                    }
                    x11 = x9 - 16.0f;
                    p38 = at<int32_t>(fr + 20);
                }
                at<float>(fr + 4) = x11;
                tick(8);
                windowSetCursorPosOnWindow(at<int32_t>(p38 + 148), fr, fr, xd);
                p16 = at<int32_t>(fr + 16);
                goto L_114cfd0;
            }
            if ((n34 & 0x1000u) == 0)
            {
                p22 = at<int32_t>(fr + 16);
                if ((n34 & 0x4000u) == 0)
                    goto L_114cfcc;
                n35 = at<int32_t>(p22 + 4);
                if (n35 != p2->i32_0028 - 1)
                {
                    n36 = at<int32_t>(p22);
                    at<int32_t>(p22 + 4) = n35 + n36;
                    p23 = at<int32_t>(fr + 16);
                    at<int32_t>(p23 + 8) = at<int32_t>(p23 + 8) + at<int32_t>(p23);
                    p24 = at<int32_t>(fr + 16);
                    n37 = p2->i32_0028;
                    if (at<int32_t>(p24 + 4) < n37)
                        n38 = at<int32_t>(p24);
                    else
                    {
                        at<int32_t>(p24 + 4) = n37 - 1;
                        p24 = at<int32_t>(fr + 16);
                        n37 = p2->i32_0028;
                        n38 = at<int32_t>(p24);
                    }
                    n39 = n37 - n38;
                    if (at<int32_t>(p24 + 8) < n39)
                    {
                        n40 = at<int32_t>(p24 + 8);
                        goto L_114cd88;
                    }
                    at<int32_t>(p24 + 8) = n39;
                }
                else
                {
                    at<int32_t>(p22 + 4) = 0;
                    at<int32_t>(at<int32_t>(fr + 16) + 8) = 0;
                }
                p24 = at<int32_t>(fr + 16);
                n40 = at<int32_t>(p24 + 8);
L_114cd88:;
                if (at<int32_t>(p24 + 4) >= n40)
                    p25 = at<int32_t>(fr + 16);
                else
                {
                    p26 = at<int32_t>(fr + 16);
                    n41 = at<int32_t>(p26 + 8);
                    for (;;)
                    {
                        tick(32);
                        at<int32_t>(p26 + 8) = n41 - 1;
                        p25 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p25 + 4) < at<int32_t>(p25 + 8)))
                            break;
                        n41 = at<int32_t>(p25 + 8);
                        p26 = p25;
                    }
                }
                while (at<int32_t>(p25 + 8) + at<int32_t>(p25) - 1 < at<int32_t>(p25 + 4))
                {
                    tick(32);
                    n42 = at<int32_t>(p25 + 8);
                    at<int32_t>(p25 + 8) = n42 + 1;
                    p25 = at<int32_t>(fr + 16);
                }
                p27 = at<int32_t>(fr + 16);
            }
            else
            {
                p28 = at<int32_t>(fr + 16);
                n43 = at<int32_t>(p28 + 4);
                if (n43 != 0)
                {
                    n44 = at<int32_t>(p28);
                    at<int32_t>(p28 + 4) = n43 - n44;
                    p29 = at<int32_t>(fr + 16);
                    at<int32_t>(p29 + 8) = at<int32_t>(p29 + 8) - at<int32_t>(p29);
                    p30 = at<int32_t>(fr + 16);
                    if (at<int32_t>(p30 + 4) >= 0)
                        n45 = at<int32_t>(p30 + 8);
                    else
                    {
                        at<int32_t>(p30 + 4) = 0;
                        p30 = at<int32_t>(fr + 16);
                        n45 = at<int32_t>(p30 + 8);
                    }
                    if (n45 >= 0)
                    {
                        n46 = at<int32_t>(p30 + 8);
                        goto L_114cc64;
                    }
                    at<int32_t>(p30 + 8) = 0;
                }
                else
                {
                    at<int32_t>(p28 + 4) = p2->i32_0028 - 1;
                    p31 = at<int32_t>(fr + 16);
                    at<int32_t>(p31 + 8) = p2->i32_0028 - at<int32_t>(p31);
                }
                p30 = at<int32_t>(fr + 16);
                n46 = at<int32_t>(p30 + 8);
L_114cc64:;
                if (at<int32_t>(p30 + 4) >= n46)
                    p32 = at<int32_t>(fr + 16);
                else
                {
                    p33 = at<int32_t>(fr + 16);
                    n47 = at<int32_t>(p33 + 8);
                    for (;;)
                    {
                        tick(32);
                        at<int32_t>(p33 + 8) = n47 - 1;
                        p32 = at<int32_t>(fr + 16);
                        if (!(at<int32_t>(p32 + 4) < at<int32_t>(p32 + 8)))
                            break;
                        n47 = at<int32_t>(p32 + 8);
                        p33 = p32;
                    }
                }
                while (at<int32_t>(p32 + 8) + at<int32_t>(p32) - 1 < at<int32_t>(p32 + 4))
                {
                    tick(32);
                    n48 = at<int32_t>(p32 + 8);
                    at<int32_t>(p32 + 8) = n48 + 1;
                    p32 = at<int32_t>(fr + 16);
                }
                p27 = at<int32_t>(fr + 16);
            }
L_114ce10:;
            p43 = at<int32_t>(fr + 20);
            at<float>(fr + 4) = (float)((at<int32_t>(p27 + 4) - at<int32_t>(p27 + 8) << 4) + 8);
            tick(8);
            windowSetCursorPosOnWindow(at<int32_t>(p43 + 148), fr, fr, xd);
            p16 = at<int32_t>(fr + 16);
            goto L_114cfd0;
        }
        if ((g::i32_0118d690 & 0x1000u) != 0)
        {
            p13 = at<int32_t>(fr + 16);
            n23 = at<int32_t>(p13 + 4);
            at<int32_t>(p13 + 4) = n23 - 1;
            if (n23 - 1 < 0)
                at<int32_t>(at<int32_t>(fr + 16) + 4) = p2->i32_0028 - 1;
            p14 = at<int32_t>(fr + 16);
            if (at<int32_t>(p14 + 4) < at<int32_t>(p14 + 8))
            {
                n24 = at<int32_t>(p14 + 8);
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p14 + 8) = n24 - 1;
                    p15 = at<int32_t>(fr + 16);
                    if (!(at<int32_t>(p15 + 4) < at<int32_t>(p15 + 8)))
                    {
                        p14 = p15;
                        break;
                    }
                    n24 = at<int32_t>(p15 + 8);
                    p14 = p15;
                }
            }
            if (!(at<int32_t>(p14 + 8) + at<int32_t>(p14) - 1 < at<int32_t>(p14 + 4)))
            {
                p16 = at<int32_t>(fr + 16);
                goto L_114cfd0;
            }
            n25 = at<int32_t>(p14 + 8);
            for (;;)
            {
                tick(32);
                at<int32_t>(p14 + 8) = n25 + 1;
                p17 = at<int32_t>(fr + 16);
                if (!(at<int32_t>(p17 + 8) + at<int32_t>(p17) - 1 < at<int32_t>(p17 + 4)))
                    break;
                n25 = at<int32_t>(p17 + 8);
                p14 = p17;
            }
            p16 = at<int32_t>(fr + 16);
            goto L_114cfd0;
        }
        p9 = at<int32_t>(fr + 16);
        if ((g::i32_0118d690 & 0x4000u) != 0)
        {
            n19 = at<int32_t>(p9 + 4);
            at<int32_t>(p9 + 4) = n19 + 1;
            if (n19 + 1 < p2->i32_0028)
                p10 = at<int32_t>(fr + 16);
            else
            {
                at<int32_t>(at<int32_t>(fr + 16) + 4) = 0;
                p10 = at<int32_t>(fr + 16);
            }
            if (!(at<int32_t>(p10 + 4) < at<int32_t>(p10 + 8)))
                n20 = p10;
            else
            {
                n21 = at<int32_t>(p10 + 8);
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p10 + 8) = n21 - 1;
                    p11 = at<int32_t>(fr + 16);
                    if (!(at<int32_t>(p11 + 4) < at<int32_t>(p11 + 8)))
                    {
                        n20 = p11;
                        break;
                    }
                    n21 = at<int32_t>(p11 + 8);
                    p10 = p11;
                }
            }
            p12 = n20;
            while (at<int32_t>(p12 + 8) + at<int32_t>(p12) - 1 < at<int32_t>(p12 + 4))
            {
                tick(32);
                n22 = at<int32_t>(p12 + 8);
                at<int32_t>(p12 + 8) = n22 + 1;
                p12 = at<int32_t>(fr + 16);
            }
        }
L_114cfcc:;
        p16 = at<int32_t>(fr + 16);
L_114cfd0:;
        p44 = at<int32_t>(p16 + 4) * 56 + p3;
        n57 = at<int32_t>(p44 + 16);
        if (n57 == 0)
            return sx64(n57);
        n58 = at<int32_t>(p44 + 12);
        if (n58 == 0)
            n59 = at<int32_t>(p16 + 4);
        else
        {
            slot::dyn(n58, at<int32_t>(fr + 20), p44, p16, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114d004u);
            p16 = at<int32_t>(fr + 16);
            n59 = at<int32_t>(p16 + 4);
        }
        p45 = n59 * 56 + p3;
        n60 = at<int32_t>(p45 + 36);
        if (n60 != 0)
            return sx64(n60);
        if ((uint32_t)at<int32_t>(p45 + 20) >= 2u)
        {
            n61 = at<int32_t>(p16 + 4);
            n62 = p16;
        }
        else
        {
            p46 = at<int32_t>(p45 + 16);
            x20 = at<float>(p45 + 24);
            n68 = at<int32_t>(p46);
            if ((float)n68 < fin(x20))
            {
                n68 = toint(x20);
                at<int32_t>(p46) = n68;
                p16 = at<int32_t>(fr + 16);
            }
            x21 = at<float>(at<int32_t>(p16 + 4) * 56 + p3 + 28);
            if (fin(x21) < (float)n68)
                at<float>(p46) = asfloat((uint32_t)toint(x21));
            n69 = at<int32_t>(g::a_0118d680);
            n70 = (n69 & 8) != 0 ? 10 : 1;
            if ((n69 & 2) != 0)
                n70 *= 100;
            n71 = g::i32_0118d690;
            if ((n71 & 0x8000u) == 0)
            {
                if ((n71 & 0x2000u) != 0)
                    n72 = at<int32_t>(p46);
                else
                {
                    p47 = at<int32_t>(fr + 16);
                    if (n3 == 0 || at<int32_t>(at<int32_t>(p47 + 4) * 56 + p3 + 44) == 0)
                    {
                        p48 = at<int32_t>(fr + 16);
                        if (n2 == 0)
                        {
                            if (n3 == 0)
                                goto L_114d304;
                        }
                        else
                        {
                            p49 = at<int32_t>(p48 + 4) * 56 + p3;
                            if (at<int32_t>(p49 + 44) != 0)
                            {
                                n73 = at<int32_t>(p49 + 8);
                                n74 = at<int32_t>(fr + 20);
                                if (n73 == 0)
                                    goto L_114d308;
                                slot::dyn(n73, n74, p3, p48, n63, n64, n65, n66, n67, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d20cu);
                                p48 = at<int32_t>(fr + 16);
                                goto L_114d308;
                            }
                        }
                        p50 = slot::iosMallocAlign(g::a_001e0c88, 48, 16, n63, n64, n65, n66, n67, fr, xd, nd, 0x114d230u);
                        n75 = at<int32_t>(at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + p3);
                        at<int32_t>(p50 + 12) = p46;
                        at<int32_t>(p50) = n75;
                        at<int32_t>(p50 + 16) = p3 + at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + 24;
                        at<int32_t>(p50 + 20) = p3 + at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + 28;
                        tick(8);
                        n76 = getDrawScreenWidth();
                        at<float>(p50 + 4) = fin(at<float>(p4)) + (float)(n76 >> 1);
                        tick(8);
                        n77 = getDrawScreenHeight();
                        x22 = at<float>(p4 + 4);
                        at<int32_t>(p50 + 24) = 0;
                        at<float>(p50 + 8) = fin(x22) + (float)(n77 >> 1);
                        n78 = at<int32_t>(fr + 20);
                        at<int32_t>(p50 + 32) = p3;
                        at<int32_t>(p50 + 28) = n78;
                        n79 = at<int32_t>(at<int32_t>(fr + 16) + 4);
                        at<int32_t>(p50 + 40) = 0;
                        at<int32_t>(p50 + 36) = n79;
                        at<int32_t>(p50 + 44) = 0;
                        tick(8);
                        createNumDialog(p50, at<int32_t>(at<int32_t>(fr + 20) + 148), fr, xd);
L_114d304:;
                        p48 = at<int32_t>(fr + 16);
                        goto L_114d308;
                    }
                    n72 = at<int32_t>(p46);
                }
                n80 = n72 + n70;
                at<int32_t>(p46) = n80;
                p51 = at<int32_t>(fr + 16);
                n81 = at<int32_t>(p51 + 4);
                p52 = n81 * 56 + p3;
                if (fin(at<float>(p52 + 28)) >= (float)n80)
                {
                    n82 = n81 << 3;
                    n83 = p51;
                    goto L_114d130;
                }
                x23 = at<float>(p52 + 24);
            }
            else
            {
                n84 = at<int32_t>(p46) - n70;
                at<int32_t>(p46) = n84;
                p53 = at<int32_t>(fr + 16);
                n81 = at<int32_t>(p53 + 4);
                p54 = n81 * 56 + p3;
                if (!((float)n84 < fin(at<float>(p54 + 24))))
                {
                    n82 = n81 << 3;
                    n83 = p53;
                    goto L_114d130;
                }
                x23 = at<float>(p54 + 28);
            }
            at<float>(p46) = asfloat((uint32_t)toint(x23));
            p55 = at<int32_t>(fr + 16);
            n81 = at<int32_t>(p55 + 4);
            n82 = n81 << 3;
            n83 = p55;
L_114d130:;
            n85 = at<int32_t>((n82 - n81 << 3) + p3 + 8);
            n86 = at<int32_t>(fr + 20);
            if (n85 == 0)
                p48 = n83;
            else
            {
                slot::dyn(n85, n86, p3, n83, n63, n64, n65, n66, n67, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d150u);
                p48 = at<int32_t>(fr + 16);
            }
L_114d308:;
            n61 = at<int32_t>(p48 + 4);
            n62 = p48;
        }
        p56 = n61 * 56 + p3;
        if (at<int32_t>(p56 + 20) != 2)
            return sx64(p56);
        p57 = at<int32_t>(p56 + 16);
        x24 = at<float>(p56 + 24);
        x25 = at<float>(p57);
        x26 = at<float>(p56 + 32);
        if (fin(x25) >= fin(x24))
            p58 = n62;
        else
        {
            at<float>(p57) = x24;
            p58 = at<int32_t>(fr + 16);
            x25 = x24;
        }
        x27 = at<float>(at<int32_t>(p58 + 4) * 56 + p3 + 28);
        if (fin(x27) < fin(x25))
            at<float>(p57) = x27;
        n87 = g::i32_0118d680;
        if ((n87 & 8) != 0)
            x26 = fin(x26) * 1e+01f;
        n88 = g::i32_0118d690;
        if ((n87 & 2) != 0)
            x26 = fin(x26) * 1e+02f;
        x28 = fin(x26);
        n89 = n88 & 0x2000u;
        if ((n88 & 0x8000u) == 0)
        {
            if (n89 == 0)
            {
                p59 = at<int32_t>(fr + 16);
                if (n3 != 0)
                {
                    p60 = at<int32_t>(p59 + 4) * 56 + p3;
                    if (at<int32_t>(p60 + 44) != 0)
                    {
                        x29 = at<float>(p57);
                        goto L_114d424;
                    }
                    n89 = p60;
                }
                p61 = at<int32_t>(fr + 16);
                if (n2 == 0)
                {
                    if (n3 == 0)
                    {
                        w2 = sx64(n89);
                        goto L_114d5c8;
                    }
                }
                else
                {
                    p62 = at<int32_t>(p61 + 4) * 56 + p3;
                    if (at<int32_t>(p62 + 44) != 0)
                    {
                        n90 = at<int32_t>(p62 + 8);
                        n91 = at<int32_t>(fr + 20);
                        if (n90 == 0)
                        {
                            w2 = sx64(n90);
                            goto L_114d5c8;
                        }
                        n92 = slot::dyn(n90, n91, p3, p58, n63, n64, n65, n66, n67, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d4ccu);
                        return sx64(n92);
                    }
                }
                p63 = slot::iosMallocAlign(g::a_001e0c88, 48, 16, n63, n64, n65, n66, n67, fr, xd, nd, 0x114d4f0u);
                at<int32_t>(p63) = at<int32_t>(at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + p3);
                tick(8);
                n93 = getDrawScreenWidth();
                at<float>(p63 + 4) = fin(at<float>(p4)) + (float)(n93 >> 1);
                tick(8);
                n94 = getDrawScreenHeight();
                x30 = at<float>(p4 + 4);
                at<int32_t>(p63 + 12) = p57;
                at<float>(p63 + 8) = fin(x30) + (float)(n94 >> 1);
                at<int32_t>(p63 + 16) = p3 + at<int32_t>(at<int32_t>(fr + 16) + 4) * 56 + 24;
                n95 = at<int32_t>(at<int32_t>(fr + 16) + 4);
                at<int32_t>(p63 + 24) = 2;
                at<int32_t>(p63 + 20) = p3 + n95 * 56 + 28;
                n96 = at<int32_t>(fr + 20);
                at<int32_t>(p63 + 32) = p3;
                at<int32_t>(p63 + 28) = n96;
                n97 = at<int32_t>(at<int32_t>(fr + 16) + 4);
                at<int32_t>(p63 + 40) = 0;
                at<int32_t>(p63 + 36) = n97;
                at<int32_t>(p63 + 44) = 0;
                n98 = at<int32_t>(at<int32_t>(fr + 20) + 148);
                w2 = sx64(createNumDialog(p63, n98, fr, xd));
                goto L_114d5c8;
            }
            x29 = at<float>(p57);
L_114d424:;
            x31 = fin(x29) + x28;
            at<float>(p57) = x31;
            p64 = at<int32_t>(fr + 16);
            n99 = at<int32_t>(p64 + 4);
            p65 = n99 * 56 + p3;
            if (fin(at<float>(p65 + 28)) >= x31)
            {
                n100 = n99 << 3;
                n101 = p64;
                goto L_114d468;
            }
            x32 = at<float>(p65 + 24);
        }
        else
        {
            x33 = fin(at<float>(p57)) - x28;
            at<float>(p57) = x33;
            p66 = at<int32_t>(fr + 16);
            n99 = at<int32_t>(p66 + 4);
            p67 = n99 * 56 + p3;
            if (!(x33 < fin(at<float>(p67 + 24))))
            {
                n100 = n99 << 3;
                n101 = p66;
                goto L_114d468;
            }
            x32 = at<float>(p67 + 28);
        }
        at<float>(p57) = x32;
        p68 = at<int32_t>(fr + 16);
        n99 = at<int32_t>(p68 + 4);
        n100 = n99 << 3;
        n101 = p68;
L_114d468:;
        p69 = (n100 - n99 << 3) + p3;
        n102 = at<int32_t>(p69 + 8);
        n103 = at<int32_t>(fr + 20);
        if (n102 != 0)
        {
            n104 = slot::dyn(n102, n103, p3, n101, n63, n64, n65, n66, n67, x12, x13, x14, x15, x16, x17, x18, x19, fr, xd, 0x114d488u);
            return sx64(n104);
        }
        w2 = sx64(p69);
    }
L_114d5c8:;
    return w2;
}

// manager_sub_0114D5F8 (0x114d5f8)
int32_t manager_sub_0114D5F8(gptr<S4694> p1, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    gptr<S9838> p2{};
    gptr<S9839> p3{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n10{}, n8{}, n9{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n26{}, n27{}, n28{};
    float x1{}, x2{}, x3{}, xd{}, x4{}, x5{}, x12{}, x11{}, x9{}, x7{}, x10{}, x8{}, x6{}, x13{}, x14{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    uint32_t nd{}, n11{}, p4{}, p5{}, p6{};
    bool b1{}, b2{};
    p2 = p1->p_03e0;
    p3 = p1->p_03e8;
    n1 = p2->i32_0024;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 240) = n1;
    n2 = p3->i32_0008;
    n3 = p3->i32_0004;
    x1 = p1->f32_026c;
    x2 = fin(x1);
    at<float>(fr + 44) = 16.0f;
    at<float>(fr + 40) = x1;
    x3 = p1->f32_0270;
    at<float>(fr + 36) = (float)(n3 - n2 << 4);
    w1 = at<un64>(fr + 40);
    at<un64>(fr + 16) = at<un64>(fr + 32);
    at<un64>(fr + 24) = w1;
    tick(8);
    n4 = windowCursorBlink(fr, g::a_0118f600, xd);
    slot::windowSpriteNoTex(n4, 0, p1, fr + 16, fr, sx64(0), sx64(0), sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114d6d4u);
    tick(8);
    windowCursorBlink(fr, g::a_0118f610, xd);
    n5 = p3->i32_0008;
    if (n5 <= 0)
        n6 = p3->i32_0000;
    else
    {
        x4 = p1->f32_019c;
        at<float>(fr + 60) = 4.0f;
        at<float>(fr + 56) = 4.0f;
        at<float>(fr + 52) = fin(x4) + 2.0f;
        at<float>(fr + 48) = x2 - 6.0f;
        w2 = at<un64>(fr + 48);
        w3 = at<un64>(fr + 56);
        at<un64>(fr + 32) = w2;
        at<un64>(fr + 40) = w3;
        slot::windowSpriteNoTex((uint32_t)w2, (uint32_t)w3, p1, fr + 32, fr, sx64(0), sx64(fr + 32), sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114d758u);
        n5 = p3->i32_0008;
        n6 = p3->i32_0000;
    }
    if (!(n5 + n6 < p2->i32_0028))
        n7 = fr + 48;
    else
    {
        x5 = p1->f32_019c;
        at<float>(fr + 76) = 4.0f;
        at<float>(fr + 72) = 4.0f;
        at<float>(fr + 64) = x2 - 6.0f;
        at<float>(fr + 68) = fin(x5) + fin(x3) - 6.0f;
        w4 = at<un64>(fr + 64);
        w5 = at<un64>(fr + 72);
        at<un64>(fr + 48) = w4;
        at<un64>(fr + 56) = w5;
        n7 = slot::windowSpriteNoTex(fr + 48, (uint32_t)w5, p1, fr + 48, fr, sx64(n8), w4, sx64(n9), sx64(n10), 16777215.0f, x6, x7, x8, x9, x10, x11, x12, fr, xd, nd, 0x114d7d8u);
        n6 = p3->i32_0000;
    }
    if (n6 <= 0)
        return n7;
    n11 = 0;
    n12 = 0;
    for (;;)
    {
        tick(32);
        n13 = p3->i32_0008;
        n14 = p2->i32_0028;
        n15 = p3->i32_0004;
        if (n14 == 0)
            trap(0x114d80cu);
        n16 = g::i32_0118f5e8;
        n17 = g::i32_0118f5ec;
        b1 = (n11 ^ n15 - n13) == 0;
        n18 = at<int32_t>(g::a_0118f5e0);
        n19 = g::i32_0118f5e4;
        n20 = at<int32_t>(g::a_0118f5f0);
        w6 = at<uint64_t>(fr + 104);
        p4 = at<int32_t>(fr + 240) + irem((int32_t)(n13 + n11), n14) * 56;
        p5 = at<int32_t>(p4 + 40);
        at<int32_t>(fr + 80) = at<int32_t>(p5);
        at<int32_t>(fr + 84) = at<int32_t>(p5 + 4);
        w7 = at<uint64_t>(fr + 80);
        at<int32_t>(fr + 88) = at<int32_t>(p5 + 8);
        at<int32_t>(fr + 92) = at<int32_t>(p5 + 12);
        w8 = at<uint64_t>(fr + 88);
        at<int32_t>(fr + 96) = at<int32_t>(p5 + 16);
        at<uint64_t>(fr + 32) = w7;
        w9 = at<uint64_t>(fr + 96);
        at<uint64_t>(fr + 56) = w6;
        at<int32_t>(fr + 184) = n16;
        at<int32_t>(fr + 188) = n17;
        at<uint64_t>(fr + 40) = w8;
        at<uint64_t>(fr + 48) = w9;
        at<int32_t>(fr + 176) = n18;
        at<int32_t>(fr + 180) = n19;
        at<int32_t>(fr + 192) = 1;
        at<int32_t>(fr + 208) = n20;
        n21 = g::i32_0118f5f8;
        n22 = g::i32_0118f5fc;
        at<int32_t>(fr + 212) = g::i32_0118f5f4;
        at<int32_t>(fr + 216) = n21;
        at<int32_t>(fr + 220) = n22;
        at<int32_t>(fr + 224) = 0;
        w10 = at<uint64_t>(fr + 184);
        w11 = at<uint64_t>(fr + 192);
        w12 = at<uint64_t>(fr + 200);
        w13 = at<uint64_t>(fr + 208);
        w14 = at<uint64_t>(fr + 216);
        w15 = at<uint64_t>(fr + 224);
        w16 = at<uint64_t>(fr + 232);
        at<uint64_t>(fr + 112) = at<uint64_t>(fr + 176);
        at<uint64_t>(fr + 120) = w10;
        at<uint64_t>(fr + 128) = w11;
        at<uint64_t>(fr + 136) = w12;
        at<uint64_t>(fr + 144) = w13;
        at<uint64_t>(fr + 152) = w14;
        at<uint64_t>(fr + 160) = w15;
        at<uint64_t>(fr + 168) = w16;
        if (b1)
        {
            at<int32_t>(fr + 48) = 0;
            at<int32_t>(fr + 44) = 255;
        }
        x13 = (float)n12;
        tick(8);
        windowFontColor(p1, fr + 32);
        tick(8);
        windowPrintf(p1, g::a_01195b50, sx64(at<int32_t>(p4)), 0x1190000ull, sx64(0), sx64(0), sx64(0), sx64(0), 4.0f, x13, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
        tick(8);
        windowFontColor(p1, fr + 112 + ((int32_t)(b1) << 5));
        p6 = at<int32_t>(p4 + 16);
        if (p6 != 0)
        {
            n23 = at<int32_t>(p4 + 20);
            n24 = toint(fin(p1->f32_01b0) - 4.0f - 7e+01f);
            if (n23 == 2)
            {
                x14 = at<float>(p6);
                tick(8);
                windowPrintf(p1, g::a_01195b68, asbits((double)x14), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), (float)n24, x13, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                n25 = p3->i32_0000;
                goto L_114db28;
            }
            if (n23 < 3)
            {
                if (n23 < 0)
                {
                    n25 = p3->i32_0000;
                    goto L_114db28;
                }
                n29 = at<int32_t>(p4 + 44);
                if (n29 == 0)
                {
                    n30 = at<int32_t>(p6);
                    tick(8);
                    windowPrintf(p1, g::a_01195b60, sx64(n30), sx64(n29), sx64(0), sx64(0), sx64(0), sx64(0), (float)n24, (float)n12, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                    n25 = p3->i32_0000;
                    goto L_114db28;
                }
                n31 = at<int32_t>(n29 + at<int32_t>(p4 + 48) + at<int32_t>(p4 + 52) * (at<int32_t>(p6) - toint(at<float>(p4 + 24))));
                tick(8);
                n32 = lib::strlen(n31);
                if (n32 - 10 < 0)
                    n33 = 0;
                else
                {
                    if (n32 - 10 < 11)
                    {
                        n34 = n32 - 10 << 3;
                        n33 = n32 - 10;
                        goto L_114da30;
                    }
                    n33 = 10;
                }
                n34 = n33 << 3;
L_114da30:;
                tick(8);
                windowPrintf(p1, g::a_01195b58, sx64(n31), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), (float)(n24 - (n34 - n33)), (float)n12, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                n25 = p3->i32_0000;
                goto L_114db28;
            }
            if (n23 != 3)
            {
                n25 = p3->i32_0000;
                goto L_114db28;
            }
            tick(8);
            n26 = lib::strlen(p6);
            if (n26 - 10 < 0)
                n27 = 0;
            else
            {
                if (n26 - 10 < 11)
                {
                    n28 = n26 - 10 << 3;
                    n27 = n26 - 10;
                    goto L_114daf8;
                }
                n27 = 10;
            }
            n28 = n27 << 3;
L_114daf8:;
            tick(8);
            windowPrintf(p1, g::a_01195b58, sx64(at<int32_t>(p4 + 16)), 0x1190000ull, sx64(0), sx64(0), sx64(0), sx64(0), (float)(n24 - (n28 - n27)), (float)n12, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
        }
        n25 = p3->i32_0000;
L_114db28:;
        b2 = (int32_t)(n11 + 1) < n25;
        if (!b2)
            return (int32_t)(b2);
        n11 += 1;
        n12 += 16;
    }
}

// createParamMenu (0x114db78)
uint32_t createParamMenu(gptr<S5887> p1, gptr<S5888> p2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 288;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float x9{}, x10{}, xd{}, x11{};
    uint32_t p3{}, p4{}, p6{}, p7{}, p8{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    gptr<S9840> p5{};
    bool b1{};
    n1 = p1->i32_0004;
    n2 = p1->i32_0028;
    x9 = p1->f32_0010;
    x10 = p1->f32_0014;
    at<int32_t>(fr + 112) = p1->i32_0000;
    at<int32_t>(fr + 116) = n1;
    at<int32_t>(fr + 156) = 128;
    at<int32_t>(fr + 196) = 12;
    at<float>(fr + 120) = x9;
    at<float>(fr + 124) = x10;
    at<int32_t>(fr + 128) = 0;
    at<int32_t>(fr + 132) = 0;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 208) = g::a_0114f808;
    at<int32_t>(fr + 212) = g::a_0114c708;
    at<int32_t>(fr + 216) = g::a_0114d5f8;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 200) = n2;
    at<int32_t>(fr + 204) = p1;
    at<int32_t>(fr + 220) = g::a_0114f860;
    p3 = fr + 112;
    p4 = fr;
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
        if (p3 + 32 == fr + 208)
            break;
        p3 += 32;
        p4 += 32;
    }
    w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    p5 = p1->p_0024;
    if (n2 <= 0)
        n3 = 0;
    else
    {
        p6 = p5;
        n4 = (uint32_t)w4;
        n5 = (uint32_t)w1;
        n6 = (uint32_t)w2;
        n7 = (uint32_t)w3;
        n8 = g::a_0114f860;
        n9 = 1;
        n10 = 0;
        n3 = 0;
        for (;;)
        {
            tick(32);
            n11 = at<int32_t>(p6 + 4);
            if (n11 == 0)
                n12 = at<int32_t>(p6);
            else
            {
                n13 = at<int32_t>(p6 + 20);
                b1 = n13 < 3;
                if (n13 != 2)
                {
                    if (!b1)
                    {
                        if (n13 != 3)
                        {
                            n12 = at<int32_t>(p6);
                            goto L_114dd08;
                        }
                    }
                    else if (n13 < 0)
                    {
                        n12 = at<int32_t>(p6);
                        goto L_114dd08;
                    }
                }
                n14 = slot::dyn(n11, (int32_t)(b1), n4, n5, n6, n7, n8, n9, n2, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114dd00u);
                at<int32_t>(p6 + 16) = n14;
                n12 = at<int32_t>(p6);
            }
L_114dd08:;
            tick(8);
            n15 = lib::strlen(n12);
            n2 = p1->i32_0028;
            n3 = n3 < n15 ? n15 : n3;
            if (n10 + 1 >= n2)
                break;
            p6 += 56;
            n10 += 1;
        }
    }
    n16 = p1->i32_0018;
    n17 = p1->i32_001c;
    p1->i32_0030 = 1;
    n18 = n17 >= n2 ? n2 : n17;
    at<int32_t>(fr + 44) = p1->i32_0020;
    at<float>(fr + 16) = (float)((0 < n16 ? n16 : n3 + 12) * 7);
    at<float>(fr + 20) = (float)(n18 << 4);
    tick(8);
    p7 = windowCreate(fr, p2, 1, fr, x11);
    p1->i32_002c = p7;
    p8 = at<int32_t>(at<int32_t>(p7 + 4) + 1000);
    at<int32_t>(p8) = n18;
    r_f0 = x11;
    return p8;
}

// manager_sub_0114DDC0 (0x114ddc0)
int32_t manager_sub_0114DDC0(gptr<S5890> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n1{}, n2{}, n5{};
    int32_t n3{}, n4{}, n7{}, n6{}, n8{}, n9{};
    gptr<S5873> p2{}, p3{}, p5{}, p4{}, p6{};
    float xd{}, x1{}, x2{};
    windowGetCursorPosOnWindow(p1->p_0094, fr);
    if (g::i32_0121bcbc != 0)
    {
        n1 = p1->i32_01c4;
        if ((n1 & 0x40040u) == 0)
        {
            n2 = g::i32_0118d690;
            if ((n2 & 0x2000u) == 0)
            {
                if ((n2 & 0x8000u) != 0)
                {
                    n3 = g::i32_0121bcb0;
                    g::i32_0121bcb0 = n3 - 1;
                    if (n3 - 1 < 0)
                        g::i32_0121bcb0 = 2;
                    p2 = p1->p_0094;
                    at<float>(fr) = (float)(at<int32_t>(18988208) * 43 + 22);
                    windowSetCursorPosOnWindow(p2, fr, fr, xd);
                }
            }
            else
            {
                n4 = g::i32_0121bcb0;
                g::i32_0121bcb0 = n4 + 1;
                if (n4 + 1 >= 3)
                    g::i32_0121bcb0 = 0;
                p3 = p1->p_0094;
                at<float>(fr) = (float)(at<int32_t>(18988208) * 43 + 22);
                windowSetCursorPosOnWindow(p3, fr, fr, xd);
            }
            n5 = g::i32_0118d690;
            if ((n5 & 0x1000u) != 0)
            {
                n7 = g::i32_0121bcb4;
                g::i32_0121bcb4 = n7 - 1;
                if (n7 - 1 < 0)
                    g::i32_0121bcb4 = 4;
                p5 = p1->p_0094;
                at<float>(fr + 4) = (float)(g::i32_0121bcb4 * 18 + 29);
                windowSetCursorPosOnWindow(p5, fr, fr, xd);
                x1 = at<float>(fr + 4);
                goto L_114dfd4;
            }
            if ((n5 & 0x4000u) != 0)
            {
                n6 = g::i32_0121bcb4;
                g::i32_0121bcb4 = n6 + 1;
                if (n6 + 1 >= 5)
                    g::i32_0121bcb4 = 0;
                p4 = p1->p_0094;
                at<float>(fr + 4) = (float)(g::i32_0121bcb4 * 18 + 29);
                windowSetCursorPosOnWindow(p4, fr, fr, xd);
            }
        }
        else
        {
            windowCloseRequest(p1);
            p1->p_03e8->i8_0000 = 0;
        }
        x1 = at<float>(fr + 4);
    }
    else
    {
        n8 = g::i32_0121bcb0;
        n9 = g::i32_0121bcb4;
        g::i32_0121bcbc = 1;
        p6 = p1->p_0094;
        at<float>(fr) = (float)(n8 * 43 + 22);
        at<float>(fr + 4) = (float)(n9 * 18 + 29);
        windowSetCursorPosOnWindow(p6, fr, fr, xd);
        x1 = at<float>(fr + 4);
    }
L_114dfd4:;
    x2 = fdiv(fin(at<float>(fr)) - 1.0f - 21.0f, 43.0f);
    g::f32_0121bcb4 = asfloat((uint32_t)toint(fdiv(fin(x1) - 2.0f - 9.0f, 18.0f) - 1.0f));
    g::f32_0121bcb0 = asfloat((uint32_t)toint(x2));
    r_f0 = x2;
    return 18988208;
}

// manager_sub_0114E060 (0x114e060)
int32_t manager_sub_0114E060(gptr<S5897> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    gptr<S0980> p2{};
    gptr<S9842> p3{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n16{}, n13{}, n17{}, n18{}, n14{}, n15{};
    uint32_t p4{}, n9{}, p5{}, p6{}, p7{}, nd{};
    uint64_t w2{};
    float x1{}, x2{}, x3{}, xd{}, x4{};
    p2 = p1->p_03e8;
    p3 = p1->p_03e0;
    if (p2->i8_0000 == 0)
    {
        n1 = p1;
        n2 = (uint32_t)w1;
    }
    else
    {
        n3 = p3->i32_0018;
        if (n3 == 0)
        {
            tick(8);
            n4 = atol_(p2, w1, fr);
            at<int32_t>(p3->i32_000c) = n4;
            p4 = p3->i32_000c;
            n5 = at<int32_t>(p3->i32_0014);
            if (!(n5 < at<int32_t>(p4)))
            {
                n6 = p4;
                n7 = p3->i32_0010;
            }
            else
            {
                at<int32_t>(p4) = n5;
                n6 = p3->i32_000c;
                n7 = p3->i32_0010;
            }
            n8 = at<int32_t>(n7);
            if (at<int32_t>(n6) >= n8)
            {
                n9 = p3->i32_0020;
                goto L_114e158;
            }
            at<int32_t>(n6) = n8;
        }
        else
        {
            if (n3 != 2)
            {
                n9 = p3->i32_0020;
                n2 = (uint32_t)w1;
                goto L_114e158;
            }
            tick(8);
            w2 = atof_(p2, fr);
            p5 = p3->i32_000c;
            at<float>(p5) = (float)asdouble(w2);
            p6 = p3->i32_000c;
            x1 = at<float>(p6);
            x2 = at<float>(p3->i32_0014);
            if (fin(x2) >= fin(x1))
            {
                n10 = p3->i32_0010;
                n11 = p6;
            }
            else
            {
                at<float>(p6) = x2;
                p7 = p3->i32_000c;
                n10 = p3->i32_0010;
                x1 = at<float>(p7);
                n11 = p7;
            }
            x3 = at<float>(n10);
            if (fin(x1) < fin(x3))
                at<float>(n11) = x3;
        }
        n9 = p3->i32_0020;
L_114e158:;
        if (n9 == 0)
        {
            n1 = n9;
            goto L_114e18c;
        }
        n12 = at<int32_t>(p3->i32_0024 * 56 + n9 + 8);
        if (n12 == 0)
        {
            n1 = n9;
            goto L_114e18c;
        }
        slot::dyn(n12, p3->i32_001c, n9, 0, 0, 0, 0, 0, n2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114e188u);
    }
L_114e18c:;
    g::i32_0121bcb8 = 0;
    n18 = slot::iosFree(p3, n1, n13, n14, n15, n16, n17, n2, fr + 32, x4, nd, 0x0u);
    r_f0 = x4;
    return n18;
}

// manager_sub_0114E1A8 (0x114e1a8)
int32_t manager_sub_0114E1A8(gptr<S5898> p1)
{
    uint32_t n1{}, p2{}, p3{}, n6{}, n11{}, n12{}, n14{}, n18{}, p4{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n13{}, n15{}, n16{}, n10{}, n17{};
    float xd{};
    gptr<S9843> p5{};
    n1 = p1->i32_00b4;
    p2 = p1->p_0000->i32_03e0;
    if ((n1 & 1) == 0)
    {
        w1 = p1->u64_0058;
        w2 = p1->u64_0080;
        w3 = p1->u64_0088;
        n2 = p1->i32_00a4;
        p1->u64_0040 = p1->u64_0050;
        p1->u64_0048 = w1;
        p1->u64_0070 = w2;
        p1->u64_0078 = w3;
        p1->i32_00a0 = n2;
    }
    else
    {
        windowCursorBlink((uint32_t)p1 + 64, (uint32_t)p1 + 96, xd);
        w4 = p1->u64_0098;
        n3 = p1->i32_00a8;
        p1->u64_0070 = p1->u64_0090;
        p1->u64_0078 = w4;
        p1->i32_00a0 = n3;
        n1 = p1->i32_00b4;
    }
    n4 = n1 & 0x20020u;
    if (n4 != 0)
    {
        n5 = at<int32_t>(p2 + 24);
        p3 = p1->p_0000->i32_03e8;
        if (n5 == 0 || n5 == 2)
        {
            n6 = lib::strlen(p3);
            n7 = p1->u8_0004;
            if (n6 < 11u)
            {
                n8 = p1->i8_0004;
                if (n8 >= 58)
                {
                    n9 = n7 << 24;
                    goto L_114e388;
                }
                if (n8 < 48)
                {
                    if (n8 != 45)
                    {
                        if (n8 == 46)
                        {
                            if (at<int32_t>(p2 + 24) != 2)
                            {
                                n9 = n7 << 24;
                                goto L_114e388;
                            }
                            n11 = lib::strlen(p3);
                            if (n11 >= 2u)
                                n12 = 0;
                            else
                            {
                                n13 = lib::strlen(p3);
                                if (n13 != 1)
                                {
                                    n7 = p1->u8_0004;
                                    goto L_114e384;
                                }
                                if (at<int8_t>(p3) == 45)
                                    goto L_114e380;
                                n12 = 0;
                            }
                            for (;;)
                            {
                                n14 = lib::strlen(p3);
                                if (n12 >= n14)
                                    goto L_114e380;
                                n15 = p1->u8_0004;
                                if (!(at<int8_t>(p3 + n12) != p1->i8_0004))
                                    break;
                                n16 = lib::strlen(p3);
                                if (n12 == n16 - 1)
                                    lib::strcat(p3, (uint32_t)p1 + 4);
                                n12 += 1;
                            }
                            n9 = n15 << 24;
                            goto L_114e388;
L_114e380:;
                            n7 = p1->u8_0004;
                            goto L_114e384;
                        }
                        n9 = n7 << 24;
                        goto L_114e38c;
                    }
                    n10 = lib::strlen(p3);
                    if (n10 != 0)
                    {
                        n7 = p1->u8_0004;
                        goto L_114e384;
                    }
                }
                lib::strcat(p3, (uint32_t)p1 + 4);
                n7 = at<uint8_t>((uint32_t)p1 + 4);
            }
        }
        else
            n7 = p1->u8_0004;
L_114e384:;
        n9 = n7 << 24;
L_114e388:;
L_114e38c:;
        n17 = n9 >> 24;
        if (n17 == 68)
        {
            n4 = lib::strlen(p3);
            if (n4 == 0)
                goto L_114e414;
            n18 = lib::strlen(p3);
            p4 = p3 + n18;
            at<int8_t>(p4 - 1) = 0;
            n4 = p4;
        }
        else
        {
            if (n17 >= 69)
            {
                if (n17 != 79)
                {
                    n4 = 79;
                    goto L_114e414;
                }
                p5 = p1->p_0000;
                return windowCloseRequest(p5);
            }
            if (n17 != 67)
                return 67;
            n4 = windowCloseRequest(p1->p_0000);
            at<int8_t>(p3) = 0;
        }
    }
L_114e414:;
    return n4;
}

// createNumDialog (0x114e430)
int32_t createNumDialog(gptr<S5899> p1, gptr<S5888> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 416;
    const int32_t n1 = p1->i32_0000;
    float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    at<int32_t>(fr + 112) = g::a_01195d78;
    at<int32_t>(fr + 116) = n1;
    at<int32_t>(fr + 156) = 128;
    at<int32_t>(fr + 196) = 256;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = 1.3e+02f;
    at<float>(fr + 132) = 1.1e+02f;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 200) = 15;
    at<int32_t>(fr + 208) = g::a_0114f8a0;
    at<int32_t>(fr + 212) = g::a_0114ddc0;
    at<int32_t>(fr + 216) = g::a_0114f8c8;
    at<int32_t>(fr + 220) = g::a_0114e060;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 1;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 204) = p1;
    uint32_t p3 = fr + 112;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 208)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    if (g::i32_0121bcb8 != 0)
    {
        r_f0 = x1;
        return 18988208;
    }
    tick(8);
    const int32_t n3 = getDrawScreenWidth();
    const float x3 = (float)(n3 - 32);
    tick(8);
    const int32_t n4 = getDrawScreenHeight();
    const float x4 = (float)(n4 - 32);
    const float x5 = fin(p1->f32_0004) + 1.3e+02f;
    const float x6 = fin(p1->f32_0008) + 1.1e+02f;
    const float x7 = x3 >= x5 ? 0.0f : x3 - x5;
    const float x8 = x4 < x6 ? x4 - x6 : 0.0f;
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    g::i32_0121bcb8 = 1;
    g::i32_0121bcbc = 0;
    at<float>(fr + 8) = fin(x9) + x7;
    at<float>(fr + 12) = fin(x10) + x8;
    g::i32_0121bcb4 = 0;
    g::i32_0121bcb0 = 0;
    tick(8);
    float xd{};
    const int32_t n5 = windowCreate(fr, p2, 1, fr, xd);
    p1->p_002c = n5;
    int32_t n6 = 0;
    uint32_t p8{};
    for (;;)
    {
        tick(32);
        const uint32_t p5 = n6 << 4;
        const float x11 = at<float>(p5 + 18439072);
        const float x12 = at<float>(p5 + 18439076);
        const int32_t n7 = at<int32_t>(p5 + 18439064);
        at<int32_t>(fr + 224) = at<int32_t>(p5 + 18439068);
        at<int32_t>(fr + 228) = n6;
        at<int32_t>(fr + 232) = 0;
        at<float>(fr + 236) = (float)asint(x11);
        at<float>(fr + 240) = (float)asint(x12);
        at<float>(fr + 244) = 42.0f;
        at<float>(fr + 248) = 16.0f;
        at<int32_t>(fr + 256) = 128;
        at<int32_t>(fr + 260) = 128;
        at<int32_t>(fr + 264) = 128;
        at<int32_t>(fr + 268) = 128;
        at<int32_t>(fr + 288) = 1;
        at<int32_t>(fr + 292) = n7;
        at<int32_t>(fr + 304) = g::a_0114f990;
        at<int32_t>(fr + 308) = g::a_0114e1a8;
        at<int32_t>(fr + 272) = 128;
        at<int32_t>(fr + 276) = 128;
        at<int32_t>(fr + 280) = 128;
        at<int32_t>(fr + 284) = 128;
        at<int32_t>(fr + 296) = 0;
        at<int32_t>(fr + 300) = 0;
        uint32_t p6 = fr + 224;
        uint32_t p7 = fr + 112;
        for (;;)
        {
            tick(32);
            const uint64_t w5 = at<uint64_t>(p6 + 8);
            const uint64_t w6 = at<uint64_t>(p6 + 16);
            const uint64_t w7 = at<uint64_t>(p6 + 24);
            at<uint64_t>(p7) = at<uint64_t>(p6);
            at<uint64_t>(p7 + 8) = w5;
            at<uint64_t>(p7 + 16) = w6;
            at<uint64_t>(p7 + 24) = w7;
            if (p6 + 32 == fr + 320)
                break;
            p6 += 32;
            p7 += 32;
        }
        tick(8);
        p8 = windowAddControl(p1->p_002c, fr + 112, p7 + 32, fr + 224, 0, 0, 0, fr, x1);
        at<uint64_t>(p8 + 80) = at<uint64_t>(g::a_0118f620);
        at<uint64_t>(p8 + 88) = g::u64_0118f628;
        at<uint64_t>(p8 + 96) = at<uint64_t>(g::a_0118f600);
        at<uint64_t>(p8 + 104) = g::u64_0118f608;
        at<uint64_t>(p8 + 128) = at<uint64_t>(g::a_0118f5e0);
        at<uint64_t>(p8 + 136) = g::u64_0118f5e8;
        at<uint64_t>(p8 + 144) = at<uint64_t>(g::a_0118f5f0);
        at<uint64_t>(p8 + 152) = g::u64_0118f5f8;
        if ((uint32_t)(n6 + 1) >= 15u)
            break;
        n6 += 1;
    }
    r_f0 = x1;
    return p8;
}

// manager_sub_0114E7D0 (0x114e7d0)
int32_t manager_sub_0114E7D0(gptr<S5900> p1, int32_t n1, gptr<S5901> p2, gptr<S5888> p3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 400;
    const int32_t n2 = p2->i32_0000;
    const float x1 = p2->f32_0018;
    const float x2 = p2->f32_001c;
    at<int32_t>(fr + 112) = g::a_01195d88;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 156) = 128;
    at<int32_t>(fr + 216) = g::a_0114fa18;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = 252.0f;
    at<float>(fr + 132) = 69.0f;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 212) = g::a_0114f998;
    at<int32_t>(fr + 220) = g::a_0114fb10;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 1;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 200) = n1;
    at<int32_t>(fr + 204) = p2;
    at<int32_t>(fr + 208) = 0;
    uint32_t p4 = fr + 112;
    uint32_t p5 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p4 + 8);
        const uint64_t w2 = at<uint64_t>(p4 + 16);
        const uint64_t w3 = at<uint64_t>(p4 + 24);
        at<uint64_t>(p5) = at<uint64_t>(p4);
        at<uint64_t>(p5 + 8) = w1;
        at<uint64_t>(p5 + 16) = w2;
        at<uint64_t>(p5 + 24) = w3;
        if (p4 + 32 == fr + 208)
            break;
        p4 += 32;
        p5 += 32;
    }
    g::i32_0118f630 = 1;
    p2->i32_0024 = 1;
    const uint64_t w4 = at<uint64_t>(p4 + 40);
    at<uint64_t>(p5 + 32) = at<uint64_t>(p4 + 32);
    at<uint64_t>(p5 + 40) = w4;
    tick(8);
    float x3{};
    const int32_t n3 = windowCreate(fr, p3, 1, fr, x3);
    const int32_t n4 = p2->i32_0020;
    p2->p_0028 = n3;
    g::i32_0118f634 = n4;
    if (n1 <= 0)
    {
        r_f0 = x3;
        return n3;
    }
    uint32_t p6 = p1;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        const float x4 = at<float>(p6 + 8);
        const float x5 = at<float>(p6 + 12);
        const gptr<S9855> p7 = p2->p_0028->p_0004;
        const float x6 = p7->f32_01b0;
        const float x7 = p7->f32_01b4;
        const int32_t n6 = at<int32_t>(p6);
        at<int32_t>(fr + 224) = at<int32_t>(p6 + 4);
        at<int32_t>(fr + 228) = n5;
        at<int32_t>(fr + 232) = 0;
        at<float>(fr + 240) = fin(x7) - (float)asint(x5);
        at<float>(fr + 236) = fin(x6) * 0.5f + (float)asint(x4);
        tick(8);
        const int32_t n7 = lib::strlen(n6);
        const int32_t n8 = n7 * 7;
        float x9{};
        int32_t n9{};
        if (n8 < 0)
        {
            const float x8 = (float)(int32_t)(n8 & 1 | (uint32_t)n8 >> 1);
            x9 = x8 + x8;
            n9 = at<int32_t>(p6);
        }
        else
        {
            x9 = (float)n8;
            n9 = at<int32_t>(p6);
        }
        at<float>(fr + 244) = x9;
        at<float>(fr + 248) = 18.0f;
        at<int32_t>(fr + 256) = 128;
        at<int32_t>(fr + 260) = 128;
        at<int32_t>(fr + 264) = 128;
        at<int32_t>(fr + 268) = 128;
        at<int32_t>(fr + 288) = 1;
        at<int32_t>(fr + 292) = n9;
        at<int32_t>(fr + 304) = g::a_0114fb20;
        at<int32_t>(fr + 308) = g::a_0114fbc8;
        at<int32_t>(fr + 272) = 128;
        at<int32_t>(fr + 276) = 128;
        at<int32_t>(fr + 280) = 128;
        at<int32_t>(fr + 284) = 128;
        at<int32_t>(fr + 296) = 0;
        at<int32_t>(fr + 300) = 0;
        uint32_t p8 = fr + 224;
        uint32_t p9 = fr + 112;
        for (;;)
        {
            tick(32);
            const uint64_t w5 = at<uint64_t>(p8 + 8);
            const uint64_t w6 = at<uint64_t>(p8 + 16);
            const uint64_t w7 = at<uint64_t>(p8 + 24);
            at<uint64_t>(p9) = at<uint64_t>(p8);
            at<uint64_t>(p9 + 8) = w5;
            at<uint64_t>(p9 + 16) = w6;
            at<uint64_t>(p9 + 24) = w7;
            if (p8 + 32 == fr + 320)
                break;
            p8 += 32;
            p9 += 32;
        }
        tick(8);
        const uint32_t p10 = windowAddControl(p2->p_0028, fr + 112, p9 + 32, fr + 320, fr + 112, 0, 0, fr, x3);
        at<uint64_t>(p10 + 80) = at<uint64_t>(g::a_0118f620);
        at<uint64_t>(p10 + 88) = g::u64_0118f628;
        at<uint64_t>(p10 + 96) = at<uint64_t>(g::a_0118f600);
        at<uint64_t>(p10 + 104) = g::u64_0118f608;
        at<uint64_t>(p10 + 128) = at<uint64_t>(g::a_0118f5e0);
        at<uint64_t>(p10 + 136) = g::u64_0118f5e8;
        at<uint64_t>(p10 + 144) = at<uint64_t>(g::a_0118f5f0);
        at<uint64_t>(p10 + 152) = g::u64_0118f5f8;
        if (n5 + 1 >= n1)
        {
            r_f0 = x3;
            return p10;
        }
        p6 += 16;
        n5 += 1;
    }
}

// manager_sub_0114EB20 (0x114eb20)
int32_t manager_sub_0114EB20(gptr<S5903> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    gptr<S9844> p2{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n22{}, n23{}, n24{};
    uint32_t n20{}, n21{}, p3{};
    float xd{};
    p2 = p1->p_03e0;
    if ((p1->i32_01c4 & 0x40040u) == 0)
    {
        if ((g::i32_0118d690 & 0x1000u) != 0)
        {
            n1 = g::i32_0118fa54;
            g::i32_0118fa54 = n1 - 1;
            if (n1 - 1 < 0)
                g::i32_0118fa54 = 4;
        }
        if ((g::i32_0118d690 & 0x4000u) != 0)
        {
            n2 = g::i32_0118fa54;
            g::i32_0118fa54 = n2 + 1;
            if (n2 + 1 >= 5)
                g::i32_0118fa54 = 0;
        }
        if ((g::i32_0118d690 & 0x8000u) != 0)
        {
            n3 = g::i32_0118fa50;
            g::i32_0118fa50 = n3 - 1;
            if (n3 - 1 < 0)
                g::i32_0118fa50 = 12;
        }
        if ((g::i32_0118d690 & 0x2000u) != 0)
        {
            n4 = g::i32_0118fa50;
            g::i32_0118fa50 = n4 + 1;
            if (n4 + 1 >= 13)
                g::i32_0118fa50 = 0;
        }
        n5 = g::i32_0118fa50;
        n6 = at<int8_t>((g::i32_0118fa54 * 13 + n5 << 4) + 18413128);
        p2->i32_001c = n6;
        if (n6 != 61)
        {
            if ((g::i32_0118d688 & 0x10u) == 0)
            {
                if ((g::i32_0118d688 & 0x20u) == 0)
                {
                    n7 = p2->i32_0014;
                    n8 = p2->i32_0018;
                }
                else
                {
                    n9 = p2->i32_0018;
                    p2->i32_0018 = n9 + 1;
                    if (n9 + 1 < 34)
                    {
                        n7 = p2->i32_0014;
                        n8 = n9 + 1;
                    }
                    else
                    {
                        n7 = p2->i32_0014;
                        p2->i32_0018 = 33;
                        n8 = 33;
                    }
                }
            }
            else
            {
                n10 = p2->i32_0018;
                p2->i32_0018 = n10 - 1;
                if (n10 - 1 >= 0)
                {
                    n11 = 0;
                    n12 = 0;
                    n13 = p2->i32_0014;
                    n14 = n10 - 1;
                    n15 = 0;
                    for (;;)
                    {
                        tick(32);
                        n16 = (n11 << 7) + g::a_0118f640 + n12 + 8;
                        n17 = n13 + n14;
                        n18 = 0;
                        for (;;)
                        {
                            tick(32);
                            n19 = at<int8_t>(n16);
                            if (!(n19 != at<int8_t>(n17)))
                            {
                                at<int32_t>(g::a_0118fa50) = n18;
                                at<int32_t>(g::a_0118fa54) = n11;
                                p2->i32_001c = n19;
                                n15 = 1;
                                n13 = p2->i32_0014;
                                n14 = p2->i32_0018;
                            }
                            if (n15 != 0)
                                goto L_114ed6d;
                            if (n18 + 1 >= 13)
                                break;
                            n16 += 16;
                            n17 = n13 + n14;
                            n18 += 1;
                        }
                        if (n11 + 1 >= 5)
                        {
                            n20 = n13;
                            n21 = n14;
                            n22 = p2->u8_001c;
                            goto L_114ede4;
                        }
                        n11 += 1;
                        n12 += 80;
                    }
L_114ed6d:;
                    n20 = n13;
                    n21 = n14;
                    n22 = p2->u8_001c;
                    goto L_114ede4;
                }
                p2->i32_0018 = 0;
                n7 = p2->i32_0014;
                n8 = 0;
            }
            n20 = n7;
            n21 = n8;
            n22 = p2->u8_001c;
L_114ede4:;
            at<int8_t>(n20 + n21) = n22;
            p3 = p2->i32_0014 + p2->i32_0018;
            at<int8_t>(p3 + 1) = 0;
            return p3;
        }
        at<int8_t>(p2->i32_0014 + p2->i32_0018) = 0;
        n23 = g::i32_0118d688 & 0x20u;
        if (n23 == 0)
            return n23;
        n24 = p2->i32_0008;
        if (n24 != 0)
            slot::dyn(n24, p2->i32_0014, n5, 18415616, g::a_0118f640, p2, g::a_0118fa50, 0, g::a_0118fa54, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114ecb8u);
        return windowCloseRequest(p1);
    }
    at<int8_t>(p2->i32_0014 + p2->i32_0018) = p2->u8_001c;
    at<int8_t>(p2->i32_0014 + p2->i32_0018 + 1) = 0;
    return windowCloseRequest(p1);
}

// manager_sub_0114EE10 (0x114ee10)
int32_t manager_sub_0114EE10(gptr<S4694> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 304;
    const gptr<S9838> p2 = p1->p_03e0;
    tick(8);
    lib::memset(fr, 0, 16);
    const uint64_t w1 = g::u64_01196018;
    const uint64_t w2 = g::u64_01195b88;
    const uint64_t w3 = g::u64_01196038;
    const uint64_t w4 = g::u64_01195b70;
    const uint64_t w5 = g::u64_01195b80;
    const uint64_t w6 = g::u64_01196020;
    const uint64_t w7 = g::u64_01196030;
    const uint64_t w8 = g::u64_01196008;
    const uint64_t w9 = g::u64_01196010;
    const float x1 = p1->f32_01b0;
    const uint64_t w10 = g::u64_01195b78;
    const uint64_t w11 = g::u64_01196028;
    at<uint64_t>(fr + 16) = g::u64_01196000;
    at<uint64_t>(fr + 24) = w8;
    at<uint64_t>(fr + 32) = w9;
    at<uint64_t>(fr + 56) = w10;
    at<float>(fr + 140) = 24.0f;
    at<int32_t>(fr + 12) = 128;
    at<uint64_t>(fr + 40) = w1;
    at<uint64_t>(fr + 48) = w4;
    at<uint64_t>(fr + 64) = w5;
    at<uint64_t>(fr + 72) = w2;
    at<uint64_t>(fr + 80) = w6;
    at<uint64_t>(fr + 88) = w11;
    at<uint64_t>(fr + 96) = w7;
    at<uint64_t>(fr + 104) = w3;
    at<float>(fr + 136) = x1;
    at<int32_t>(fr + 128) = 0;
    at<float>(fr + 132) = 4.0f;
    const uint64_t w12 = at<un64>(fr + 136);
    at<un64>(fr + 112) = at<un64>(fr + 128);
    at<un64>(fr + 120) = w12;
    uint32_t nd{};
    float xd{};
    const uint64_t w13 = slot::iosGetTCountExtension(xd, nd, 0x114ef2cu);
    const float x2 = fin(iosGetSecondFromTCount(w13, slot::reg(14)));
    slot::windowSpriteNoTex(0, 0, p1, fr + 112, fr, sx64(0), sx64(0), sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114ef5cu);
    tick(8);
    windowFontColor(p1, fr + 16);
    tick(8);
    windowPrintf(p1, g::a_01195b50, sx64(p2->i32_0014), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 4.0f, 6.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
    if ((toint(x2 + x2) & 1) != 0)
    {
        int32_t n1 = 0;
        for (;;)
        {
            tick(32);
            at<int8_t>(fr + 144 + n1) = (int32_t)(n1 < p2->i32_0018) << 5;
            if (n1 + 1 >= 33)
                break;
            n1 += 1;
        }
        at<int8_t>(fr + 144 + p2->i32_0018) = 95;
        tick(8);
        windowFontColor(p1, fr + 80);
        tick(8);
        windowPrintf(p1, g::a_01195b50, sx64(fr + 144), 0x1190000ull, sx64(0), sx64(0), sx64(0), sx64(0), 4.0f, 1e+01f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
    }
    int32_t n2 = 0;
    int32_t n3 = 0;
    for (;;)
    {
        tick(32);
        uint32_t p3 = (n2 << 7) + n3;
        int32_t n4 = 0;
        float x4{};
        for (;;)
        {
            tick(32);
            if (n2 == g::i32_0118fa54 && n4 == g::i32_0118fa50)
            {
                const float x3 = at<float>(p3 + 18413124);
                at<float>(fr + 192) = at<float>(p3 + 18413120);
                at<float>(fr + 196) = x3;
                at<float>(fr + 200) = 15.0f;
                at<float>(fr + 204) = 17.0f;
                const uint64_t w14 = at<uint64_t>(g::a_01196040);
                const uint64_t w15 = g::u64_01196048;
                const uint64_t w16 = at<un64>(fr + 192 + 8);
                at<un64>(fr + 128) = at<un64>(fr + 192);
                at<un64>(fr + 136) = w16;
                at<uint64_t>(fr + 192) = w14;
                at<uint64_t>(fr + 200) = w15;
                slot::windowSpriteNoTex((uint32_t)w14, (uint32_t)w15, p1, fr + 128, fr + 192, w16, 0x118f640ull, 0x1190000ull, sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x114f0c0u);
                tick(8);
                windowFontColor(p1, fr + 16);
            }
            else
            {
                tick(8);
                windowFontColor(p1, fr + 48);
            }
            tick(8);
            windowPrintf(p1, g::a_01195b50, sx64(at<int32_t>(p3 + g::a_0118f640 + 12)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), at<float>(p3 + g::a_0118f640), at<float>(p3 + g::a_0118f640 + 4), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x4);
            if (n4 + 1 >= 13)
                break;
            p3 += 16;
            n4 += 1;
        }
        const bool b1 = n2 + 1 < 5;
        if (!b1)
        {
            r_f0 = x4;
            return (int32_t)(b1);
        }
        n2 += 1;
        n3 += 80;
    }
}

// createSheetMenu (0x114f158)
uint64_t createSheetMenu(gptr<S5904> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = p1->i32_000c;
    const int32_t n8 = p1->i32_0004;
    p1->i32_0030 = p1->i32_0000;
    p1->i32_0034 = n8;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n7 * 72, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x114f1b0u);
    const int32_t n10 = p1->i32_000c;
    const int32_t n11 = p1->i32_0028;
    p1->i32_0054 = p1->i32_0018;
    p1->i32_0040 = g::a_0114f7d0;
    p1->i32_0058 = 1;
    p1->i32_0044 = n11;
    p1->i32_0038 = n9;
    p1->i32_003c = n10;
    p1->i32_0048 = n1;
    p1->i32_0050 = 1;
    if (n10 > 0)
    {
        uint32_t p2 = n9;
        int32_t n12 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            int32_t n16{}, n13{}, n14{}, n15{};
            iosSPrintf(p2, g::a_01195b40, sx64(n12), sx64(n10), sx64(n13), sx64(n14), sx64(n15), sx64(n16), fr, xd);
            at<int32_t>(p2 + 32) = n12;
            at<int32_t>(p2 + 36) = n12;
            const int32_t n17 = at<int32_t>(p1->i32_0008 + p1->i32_0010 + p1->i32_0014 * n12);
            at<int32_t>(p2 + 44) = 0;
            at<int32_t>(p2 + 40) = n17;
            at<int32_t>(p2 + 48) = 0;
            at<int32_t>(p2 + 52) = 0;
            at<int32_t>(p2 + 56) = p1->i32_0020;
            const int32_t n18 = p1->i32_0024;
            at<int32_t>(p2 + 64) = 0;
            at<int32_t>(p2 + 60) = n18;
            at<int32_t>(p2 + 68) = p1->i32_001c;
            if (!(n12 + 1 < p1->i32_003c))
                break;
            p2 += 72;
            n12 += 1;
        }
    }
    return createMenu((uint32_t)p1 + 44, n1, fr + 48);
}

// cursorLockParamMenu (0x114f298)
uint64_t cursorLockParamMenu(int32_t n1, gptr<S5905> p1, uint64_t w1)
{
    if (p1 == 0)
        return sx64(n1);
    const gptr<S9845> p2 = p1->p_002c;
    if (p2 == 0)
        return sx64(n1);
    const uint32_t p3 = p2->i32_0004;
    const uint64_t w2 = at<uint64_t>(p3 + 440) & 0xffffffffffffff7full | (w1 & 1ull) << 7;
    at<uint64_t>(p3 + 440) = w2;
    return w2;
}

// createYesNoDialog (0x114f2d0)
int32_t createYesNoDialog(gptr<S5901> p1, gptr<S5888> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0008;
    at<int32_t>(fr + 36) = g::a_01195d98;
    at<int32_t>(fr + 32) = n1;
    tick(8);
    const int32_t n2 = lib::strlen(n1);
    at<int32_t>(fr + 48) = p1->i32_000c;
    at<int32_t>(fr + 56) = 7;
    at<int32_t>(fr + 40) = 0 - (n2 * 7 + 7);
    at<int32_t>(fr + 44) = 24;
    at<int32_t>(fr + 52) = g::a_01195da0;
    at<int32_t>(fr + 60) = 24;
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    const uint64_t w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    tick(8);
    float x1{};
    const int32_t n3 = manager_sub_0114E7D0(fr, 2, p1, p2, fr, x1);
    r_f0 = x1;
    return n3;
}

// createStringInputDialog (0x114f3a8)
int32_t createStringInputDialog(gptr<S5906> p1, gptr<S5888> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const float x1 = p1->f32_000c;
    const float x2 = p1->f32_0010;
    at<int32_t>(fr + 116) = p1->i32_0004;
    at<int32_t>(fr + 112) = g::a_01196050;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = 214.0f;
    at<float>(fr + 132) = 124.0f;
    at<int32_t>(fr + 152) = 192;
    at<int32_t>(fr + 192) = 1;
    at<int32_t>(fr + 212) = g::a_0114eb20;
    at<int32_t>(fr + 216) = g::a_0114ee10;
    at<int32_t>(fr + 220) = g::a_0114fcc8;
    at<int32_t>(fr + 144) = 192;
    at<int32_t>(fr + 148) = 192;
    at<int32_t>(fr + 160) = 1;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = 0;
    at<int32_t>(fr + 172) = 0;
    at<int32_t>(fr + 176) = 0;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 1;
    at<int32_t>(fr + 188) = 1;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = p1;
    at<int32_t>(fr + 208) = 0;
    at<int32_t>(fr + 156) = 128;
    uint32_t p3 = fr + 112;
    uint32_t p4 = fr;
    uint64_t w3{};
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 208)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 32);
    const uint64_t w5 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = w4;
    at<uint64_t>(p4 + 40) = w5;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosMallocAlign(g::a_001e0c88, 33, 16, (uint32_t)w3, (uint32_t)w4, p4 + 32, (uint32_t)w5, n1, fr, xd, nd, 0x114f4d4u);
    p1->i32_0014 = n2;
    p1->i32_0018 = 0;
    at<int8_t>(n2) = 0;
    tick(8);
    const int32_t n3 = windowCreate(fr, p2, 1, fr, xd);
    p1->i32_001c = 0;
    p1->i32_002c = n3;
    tick(8);
    const int32_t n4 = lib::strlen(g::i32_0118f638);
    p1->i32_0024 = 0;
    p1->i32_0020 = n4;
    g::i32_0118fa54 = 0;
    g::i32_0118fa50 = 0;
    return n4;
}

// manager_sub_0114F530 (0x114f530)
uint32_t manager_sub_0114F530(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 12, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x114f548u);
    tick(8);
    lib::memset(fr, 0, 12);
    const int32_t n7 = at<int32_t>(fr + 8);
    at<un64>(p1) = at<un64>(fr);
    at<int32_t>(p1 + 8) = n7;
    return p1;
}

// manager_sub_0114F588 (0x114f588)
int32_t manager_sub_0114F588(gptr<S4694> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    const gptr<S9839> p2 = p1->p_03e8;
    const float x1 = fin(p1->f32_026c);
    const gptr<S9838> p3 = p1->p_03e0;
    const float x2 = p1->f32_0270;
    float x3{};
    windowCursorBlink(fr, g::a_0118f610, x3);
    int32_t n1 = p2->i32_0008;
    uint32_t nd{};
    if (n1 > 0)
    {
        const float x4 = p1->f32_019c;
        at<float>(fr + 44) = 4.0f;
        at<float>(fr + 40) = 4.0f;
        at<float>(fr + 32) = x1 - 6.0f;
        at<float>(fr + 36) = 2.0f - fin(x4);
        const uint64_t w1 = at<un64>(fr + 32);
        const uint64_t w2 = at<un64>(fr + 40);
        at<un64>(fr + 16) = w1;
        at<un64>(fr + 24) = w2;
        slot::windowSpriteNoTex(fr + 16, (uint32_t)w1, p1, fr + 16, fr, sx64(0), sx64(0), sx64(0), sx64(0), 16777215.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x3, nd, 0x114f648u);
        n1 = p2->i32_0008;
    }
    const bool b1 = n1 + p2->i32_0000 < p3->i32_0010;
    if (!b1)
    {
        r_f0 = x3;
        return (int32_t)(b1);
    }
    const float x5 = p1->f32_019c;
    at<float>(fr + 60) = 4.0f;
    at<float>(fr + 56) = 4.0f;
    at<float>(fr + 48) = x1 - 6.0f;
    at<float>(fr + 52) = fin(x2) - fin(x5) - 6.0f;
    const uint64_t w3 = at<un64>(fr + 48);
    const uint64_t w4 = at<un64>(fr + 56);
    at<un64>(fr + 32) = w3;
    at<un64>(fr + 40) = w4;
    float x12{}, x11{}, x9{}, x7{}, x10{}, x8{}, x6{};
    int32_t n6{}, n5{}, n3{}, n4{};
    const int32_t n2 = slot::windowSpriteNoTex(fr + 32, (uint32_t)w3, p1, fr + 32, fr, sx64(n3), sx64(n4), sx64(n5), sx64(n6), 16777215.0f, x6, x7, x8, x9, x10, x11, x12, fr, x3, nd, 0x114f6d4u);
    r_f0 = x3;
    return n2;
}

// manager_sub_0114F6F8 (0x114f6f8)
int32_t manager_sub_0114F6F8(gptr<S5907> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S9846> p2 = p1->p_03e0;
    int32_t n1 = p2->i32_0014;
    p2->i32_0020 = 0;
    if (n1 == 0)
    {
        p2->i32_0028 = 0;
        return n1;
    }
    float xd{};
    n1 = slot::dyn(n1, p1, p2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f724u);
    p2->i32_0028 = 0;
    return n1;
}

// manager_sub_0114F738 (0x114f738)
uint64_t manager_sub_0114F738(gptr<S5908> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9848> p2 = p1->p_00bc;
    const gptr<S9847> p3 = p1->p_0000;
    const int32_t n1 = p2->i32_0014;
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, p3, p1, p2, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f76cu);
    const uint64_t w1 = (uint64_t)((int64_t)(p3->u64_01b8 << 30) >> 32) & 1ull;
    if (w1 == 0ull)
        return w1;
    const int32_t n2 = p2->i32_0020;
    if (n2 == 0)
        return sx64(n2);
    const float x1 = p3->f32_026c;
    const int32_t n3 = p2->i32_0004;
    return sx64(windowSpriteMenuArrow(p3, toint(x1), n3 << 4, fr + 32, xd));
}

// manager_sub_0114F7D0 (0x114f7d0)
int32_t manager_sub_0114F7D0(gptr<S5909> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0018;
    int32_t n2{}, n3{};
    if (n1 == 0)
    {
        n2 = p1->i32_000c;
        n3 = p1;
    }
    else
    {
        float xd{};
        slot::dyn(n1, 0, p1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x114f7f4u);
        n2 = p1->i32_000c;
    }
    uint32_t nd{};
    int32_t n6{}, n7{}, n5{}, n9{}, n8{}, n4{};
    float x1{};
    const int32_t n10 = slot::iosFree(n2, n3, n4, n5, n6, n7, n8, n9, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::GetCrossPositionOf3Plane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134ab8u); e.sf(0, nb::GetCrossPositionOf3Plane(e.i(4), e.i(5), e.i(6), e.i(7))); }
void GetCrossPositionOf3Plane_0x1134ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCrossPositionOf3Plane(m, c, r); }
void GetTargetLookAtQuaternionOnBase_0x1134bd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134bd0u); float r1; e.si(2, nb::GetTargetLookAtQuaternionOnBase(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void a6ad::CopyMultiQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11351b0u); e.sl(2, nb::CopyMultiQuatPos(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void CopyMultiQuatPos_0x11351b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyMultiQuatPos(m, c, r); }
void a9ad::GetYRotLimitQuaternionFromDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135238u); float r1; e.si(2, nb::GetYRotLimitQuaternionFromDir(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetYRotLimitQuaternionFromDir_0x1135238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetYRotLimitQuaternionFromDir(m, c, r); }
void lift_d1::GetTurnYAngleFromGlobalDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135358u); float r1; e.si(2, nb::GetTurnYAngleFromGlobalDir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetTurnYAngleFromGlobalDir_0x1135358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetTurnYAngleFromGlobalDir(m, c, r); }
void lift_d1::GetTurnYLimitAngleFromGlobalDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11354d0u); e.sf(0, nb::GetTurnYLimitAngleFromGlobalDir(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void GetTurnYLimitAngleFromGlobalDir_0x11354d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetTurnYLimitAngleFromGlobalDir(m, c, r); }
void lift_d1::GetQuaternionAxisRot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135820u); float r1; e.si(2, nb::GetQuaternionAxisRot(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetQuaternionAxisRot_0x1135820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionAxisRot(m, c, r); }
void a6ad::CopyQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135b20u); e.sl(2, nb::CopyQuatPos(e.i(4))); }
void CopyQuatPos_0x1135b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyQuatPos(m, c, r); }
void lift_d1::GetPlaneDistance(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135b50u); float r1; e.sl(2, nb::GetPlaneDistance(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetPlaneDistance_0x1135b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPlaneDistance(m, c, r); }
void lift_d1::GetDistanceSquare(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135b78u); e.sf(0, nb::GetDistanceSquare(e.i(4), e.i(5))); }
void GetDistanceSquare_0x1135b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDistanceSquare(m, c, r); }
void lift_d1::GetDistanceSquareXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135ba0u); float r1; e.sl(2, nb::GetDistanceSquareXZ(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetDistanceSquareXZ_0x1135ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDistanceSquareXZ(m, c, r); }
void lift_d1::ExchangeLWVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135bc8u); nb::ExchangeLWVector(e.i(4), e.i(5)); }
void ExchangeLWVector_0x1135bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExchangeLWVector(m, c, r); }
void lift_d1::GetOffsetPositionAxis(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135bf8u); nb::GetOffsetPositionAxis(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void GetOffsetPositionAxis_0x1135bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetOffsetPositionAxis(m, c, r); }
void lift_d1::GetOffsetPositionQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135c88u); e.sf(0, nb::GetOffsetPositionQuaternion(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetOffsetPositionQuaternion_0x1135c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetOffsetPositionQuaternion(m, c, r); }
void lift_d1::IsInsideOfRegion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135dd8u); e.si(2, nb::IsInsideOfRegion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.i(29))); }
void IsInsideOfRegion_0x1135dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsInsideOfRegion(m, c, r); }
void lift_d1::CheckCubeVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11362d0u); float r1; e.si(2, nb::CheckCubeVolume(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckCubeVolume_0x11362d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCubeVolume(m, c, r); }
void a6ad::CheckEllipticalSphereVolumeWithInverseMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136380u); float r1; e.si(2, nb::CheckEllipticalSphereVolumeWithInverseMatrix(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckEllipticalSphereVolumeWithInverseMatrix_0x1136380(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CheckEllipticalSphereVolumeWithInverseMatrix(m, c, r); }
void a11ad::CheckEllipticalSphereVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136450u); float r1; e.si(2, nb::CheckEllipticalSphereVolume(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckEllipticalSphereVolume_0x1136450(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::CheckEllipticalSphereVolume(m, c, r); }
void CheckEllipticalSphereVolumeShapeWithInverseMatrix_0x1136550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136550u); float r1; e.si(2, nb::CheckEllipticalSphereVolumeShapeWithInverseMatrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void CheckEllipticalSphereVolumeShape_0x11366c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11366c0u); float r1; e.si(2, nb::CheckEllipticalSphereVolumeShape(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void CheckEllipticalCylinderVolumeShapeWithInverseMatrix_0x1136858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136858u); float r1; e.si(2, nb::CheckEllipticalCylinderVolumeShapeWithInverseMatrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::CheckEllipticalCylinderVolumeShape(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136a00u); float r1; e.si(2, nb::CheckEllipticalCylinderVolumeShape(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void CheckEllipticalCylinderVolumeShape_0x1136a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckEllipticalCylinderVolumeShape(m, c, r); }
void a6ad::CheckCylinderVolumeWithInverseMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136be0u); float r1; e.si(2, nb::CheckCylinderVolumeWithInverseMatrix(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckCylinderVolumeWithInverseMatrix_0x1136be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CheckCylinderVolumeWithInverseMatrix(m, c, r); }
void lift_d1::CheckCylinderVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136c68u); float r1; e.si(2, nb::CheckCylinderVolume(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckCylinderVolume_0x1136c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCylinderVolume(m, c, r); }
void lift_d1::GetRateInOutEllipticalSphereVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136d28u); e.sf(0, nb::GetRateInOutEllipticalSphereVolume(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetRateInOutEllipticalSphereVolume_0x1136d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetRateInOutEllipticalSphereVolume(m, c, r); }
void lift_d1::GetRateInOutCubeVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136ed0u); e.sf(0, nb::GetRateInOutCubeVolume(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetRateInOutCubeVolume_0x1136ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetRateInOutCubeVolume(m, c, r); }
void lift_d1::manager_sub_01137448(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1137448u); e.si(2, nb::manager_sub_01137448(e.i(4), e.i(29))); }
void manager_sub_01137448_0x1137448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01137448(m, c, r); }
void manager_sub_01137D28_0x1137d28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1137d28u); e.sf(0, nb::manager_sub_01137D28(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::manager_sub_011382E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11382e0u); float r1; e.si(2, nb::manager_sub_011382E0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011382E0_0x11382e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011382E0(m, c, r); }
void lift_d1::CreateClothChildLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11388a8u); nb::CreateClothChildLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29)); }
void CreateClothChildLayoutObj_0x11388a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateClothChildLayoutObj(m, c, r); }
void lift_d1::CheckClothChainDetect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1138c00u); e.si(2, nb::CheckClothChainDetect(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void CheckClothChainDetect_0x1138c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckClothChainDetect(m, c, r); }
void a9ad::GetClothQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1138ef0u); float r1; e.si(2, nb::GetClothQuaternion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetClothQuaternion_0x1138ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetClothQuaternion(m, c, r); }
void lift_d1::GetClothWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1139128u); e.si(2, nb::GetClothWorkSize(e.i(4))); }
void GetClothWorkSize_0x1139128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetClothWorkSize(m, c, r); }
void a8ad::DebugDumpClothResources(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11391b8u); e.si(2, nb::DebugDumpClothResources(e.i(4))); }
void DebugDumpClothResources_0x11391b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::DebugDumpClothResources(m, c, r); }
void DispCloth_0x11392c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11392c0u); e.si(2, nb::DispCloth(e.i(4), e.i(29))); }
void DebugDispCloth_0x1139328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1139328u); e.si(2, nb::DebugDispCloth(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::SetClothAccessSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11394c0u); e.sf(0, nb::SetClothAccessSwitch(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void SetClothAccessSwitch_0x11394c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothAccessSwitch(m, c, r); }
void lift_d1::SetClothAccessSwitch_SystemSetting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11395b0u); e.sf(0, nb::SetClothAccessSwitch_SystemSetting(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void SetClothAccessSwitch_SystemSetting_0x11395b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothAccessSwitch_SystemSetting(m, c, r); }
void lift_d1::SetClothWorkDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11396a8u); e.sf(0, nb::SetClothWorkDispFlag(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SetClothWorkDispFlag_0x11396a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothWorkDispFlag(m, c, r); }
void lift_d1::GetClothPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1139768u); float r1; e.sl(2, nb::GetClothPosition(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetClothPosition_0x1139768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetClothPosition(m, c, r); }
void lift_d1::CheckClothChainExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11398f0u); e.si(2, nb::CheckClothChainExist(e.i(4))); }
void CheckClothChainExist_0x11398f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckClothChainExist(m, c, r); }
void lift_d1::SetClothSingleFixedChainLeafFixGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11399a0u); nb::SetClothSingleFixedChainLeafFixGeometryPointer(e.i(4), e.i(5)); }
void SetClothSingleFixedChainLeafFixGeometryPointer_0x11399a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothSingleFixedChainLeafFixGeometryPointer(m, c, r); }
void lift_d1::SetClothSingleFixedChainLeafFixNodeOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11399d8u); nb::SetClothSingleFixedChainLeafFixNodeOffset(e.i(4), e.i(5)); }
void SetClothSingleFixedChainLeafFixNodeOffset_0x11399d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothSingleFixedChainLeafFixNodeOffset(m, c, r); }
void FlushModifiedManagerCB_0x1147530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147530u); float r1; e.si(2, nb::FlushModifiedManagerCB(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::RelocateModifiedManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147950u); e.si(2, nb::RelocateModifiedManager(e.i(4), e.i(5), e.i(6))); }
void RelocateModifiedManager_0x1147950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateModifiedManager(m, c, r); }
void lift_d1::InitModifiedManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11479b0u); nb::InitModifiedManager(e.i(4), e.i(5)); }
void InitModifiedManager_0x11479b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitModifiedManager(m, c, r); }
void a6ad::DeleteModifiedManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147a20u); nb::DeleteModifiedManager(); }
void DeleteModifiedManager_0x1147a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DeleteModifiedManager(m, c, r); }
void lift_d1::GetSizeOfModifiedManagerWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147a28u); e.si(2, nb::GetSizeOfModifiedManagerWork(e.i(4))); }
void GetSizeOfModifiedManagerWork_0x1147a28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSizeOfModifiedManagerWork(m, c, r); }
void lift_d1::ScanAllTwoWayLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147b50u); e.si(2, nb::ScanAllTwoWayLink(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ScanAllTwoWayLink_0x1147b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScanAllTwoWayLink(m, c, r); }
void lift_d1::GetTwoWayLinkNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147ba8u); e.si(2, nb::GetTwoWayLinkNext(e.i(4))); }
void GetTwoWayLinkNext_0x1147ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetTwoWayLinkNext(m, c, r); }
void lift_d1::RelocateTwoWayLinkHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147bb0u); nb::RelocateTwoWayLinkHeader(e.i(4)); }
void RelocateTwoWayLinkHeader_0x1147bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateTwoWayLinkHeader(m, c, r); }
void lift_d1::GetTwoWayLinkData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147bc8u); e.si(2, nb::GetTwoWayLinkData(e.i(4))); }
void GetTwoWayLinkData_0x1147bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetTwoWayLinkData(m, c, r); }
void manager_sub_01147D78_0x1147d78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147d78u); e.si(2, nb::manager_sub_01147D78(e.i(4))); }
void lift_d1::kbInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147e88u); nb::kbInit(e.i(9), e.i(10), e.i(11), e.i(29)); }
void kbInit_0x1147e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kbInit(m, c, r); }
void lift_d1::manager_sub_01147F80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147f80u); nb::manager_sub_01147F80(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void manager_sub_01147F80_0x1147f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01147F80(m, c, r); }
void lift_d1::manager_sub_01148D38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1148d38u); nb::manager_sub_01148D38(e.i(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void manager_sub_01148D38_0x1148d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01148D38(m, c, r); }
void manager_sub_01148EC8_0x1148ec8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1148ec8u); nb::manager_sub_01148EC8(e.i(4), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void manager_sub_01149028_0x1149028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149028u); nb::manager_sub_01149028(e.i(4), e.i(29)); }
void mcWrite_0x1149350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149350u); e.si(2, nb::mcWrite(e.l(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::mcRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11493d8u); e.si(2, nb::mcRead(e.l(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void mcRead_0x11493d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcRead(m, c, r); }
void lift_d1::mcReqSetWaitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149460u); nb::mcReqSetWaitFunc(e.i(4)); }
void mcReqSetWaitFunc_0x1149460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcReqSetWaitFunc(m, c, r); }
void lift_d1::mcGetInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149470u); float r1; e.si(2, nb::mcGetInfo(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcGetInfo_0x1149470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetInfo(m, c, r); }
void lift_d1::mcGetMainDataInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149558u); float r1; e.si(2, nb::mcGetMainDataInfo(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcGetMainDataInfo_0x1149558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetMainDataInfo(m, c, r); }
void mcSaveGameData_0x1149698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149698u); e.si(2, nb::mcSaveGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::mcLoadGameData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11497c0u); e.si(2, nb::mcLoadGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void mcLoadGameData_0x11497c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcLoadGameData(m, c, r); }
void mcDeleteGameData_0x11498f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11498f8u); float r1; e.si(2, nb::mcDeleteGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcLoadOptionData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149a00u); float r1; e.si(2, nb::mcLoadOptionData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcLoadOptionData_0x1149a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcLoadOptionData(m, c, r); }
void mcFormat_0x1149ae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149ae8u); e.si(2, nb::mcFormat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void mcUnformat_0x1149c10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149c10u); float r1; e.si(2, nb::mcUnformat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcGetProcessPer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149cf8u); e.sf(0, nb::mcGetProcessPer()); }
void mcGetProcessPer_0x1149cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetProcessPer(m, c, r); }
void mcDirectFileCreate_0x1149d08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149d08u); float r1; e.si(2, nb::mcDirectFileCreate(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcDirectFileDelete_0x1149e10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149e10u); float r1; e.si(2, nb::mcDirectFileDelete(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcDirectFileWrite_0x1149f00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149f00u); float r1; e.si(2, nb::mcDirectFileWrite(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcDirectFileRead_0x114a028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a028u); float r1; e.si(2, nb::mcDirectFileRead(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcReqGetDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a150u); float r1; e.si(2, nb::mcReqGetDir(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcReqGetDir_0x114a150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcReqGetDir(m, c, r); }
void lift_d1::mcGetLastSaveGameDataIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a280u); e.si(2, nb::mcGetLastSaveGameDataIndex(e.i(4))); }
void mcGetLastSaveGameDataIndex_0x114a280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetLastSaveGameDataIndex(m, c, r); }
void lift_d1::mcGetGameClearFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a300u); e.si(2, nb::mcGetGameClearFlag()); }
void mcGetGameClearFlag_0x114a300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetGameClearFlag(m, c, r); }
void a6ad::mcSetGameClearFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a310u); nb::mcSetGameClearFlag(); }
void mcSetGameClearFlag_0x114a310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mcSetGameClearFlag(m, c, r); }
void lift_d1::mcGetCompleteTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a320u); e.si(2, nb::mcGetCompleteTimeAttack(e.i(4), e.i(5))); }
void mcGetCompleteTimeAttack_0x114a320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetCompleteTimeAttack(m, c, r); }
void a6ad::mcSetCompleteTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a340u); e.si(2, nb::mcSetCompleteTimeAttack(e.i(2), e.i(4), e.i(5))); }
void mcSetCompleteTimeAttack_0x114a340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mcSetCompleteTimeAttack(m, c, r); }
void a6ad::mcReqSync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a5d8u); e.si(2, nb::mcReqSync(e.i(4))); }
void mcReqSync_0x114a5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mcReqSync(m, c, r); }
void mouseDrawCursor_0x114a5e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a5e8u); float r1; e.si(2, nb::mouseDrawCursor(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114A7A0_0x114a7a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a7a0u); float r1; e.si(2, nb::manager_sub_0114A7A0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mouseSetCursorPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ad38u); nb::mouseSetCursorPosition(e.f(12), e.f(13)); }
void mouseSetCursorPosition_0x114ad38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mouseSetCursorPosition(m, c, r); }
void a6ad::mouseClearStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ad50u); e.sf(0, nb::mouseClearStatus(e.i(4))); }
void mouseClearStatus_0x114ad50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mouseClearStatus(m, c, r); }
void mouseDispCursor_0x114ad98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ad98u); nb::mouseDispCursor(); }
void lift_d1::mouseInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114adc8u); nb::mouseInit(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void mouseInit_0x114adc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mouseInit(m, c, r); }
void lift_d1::mouseMoveCursorPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ae78u); float r1; e.si(2, nb::mouseMoveCursorPosition(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void mouseMoveCursorPosition_0x114ae78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mouseMoveCursorPosition(m, c, r); }
void lift_d1::EntryPadHistory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114aea0u); float r1; e.si(2, nb::EntryPadHistory(e.i(29), r1)); e.sf(0, r1); }
void EntryPadHistory_0x114aea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryPadHistory(m, c, r); }
void lift_d1::InitPadHistory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b3d0u); nb::InitPadHistory(e.i(29)); }
void InitPadHistory_0x114b3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitPadHistory(m, c, r); }
void lift_d1::setVibrationEnableWorkAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b580u); nb::setVibrationEnableWorkAdrs(e.i(4)); }
void setVibrationEnableWorkAdrs_0x114b580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setVibrationEnableWorkAdrs(m, c, r); }
void shockRequest_0x114b590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b590u); nb::shockRequest(e.i(4), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::usbdevMouseGetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b6e0u); e.si(2, nb::usbdevMouseGetStatus()); }
void usbdevMouseGetStatus_0x114b6e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::usbdevMouseGetStatus(m, c, r); }
void a6ad::usbdevKeybdGetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b6f0u); e.si(2, nb::usbdevKeybdGetStatus(e.i(4), e.i(5), e.i(6))); }
void usbdevKeybdGetStatus_0x114b6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::usbdevKeybdGetStatus(m, c, r); }
void lift_d1::usbdevAddCallbackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b730u); nb::usbdevAddCallbackFunc(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void usbdevAddCallbackFunc_0x114b730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::usbdevAddCallbackFunc(m, c, r); }
void lift_d1::usbdevInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b818u); nb::usbdevInit(e.i(29)); }
void usbdevInit_0x114b818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::usbdevInit(m, c, r); }
void manager_sub_0114B8B8_0x114b8b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b8b8u); e.si(2, nb::manager_sub_0114B8B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_0114B910_0x114b910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b910u); e.si(2, nb::manager_sub_0114B910(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_0114B968_0x114b968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b968u); e.sl(2, nb::manager_sub_0114B968(e.i(5), e.i(29))); }
void manager_sub_0114C008_0x114c008(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114c008u); e.sl(2, nb::manager_sub_0114C008(e.i(4), e.i(29))); }
void createMenu_0x114c1b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114c1b8u); e.sl(2, nb::createMenu(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0114C708_0x114c708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114c708u); e.sl(2, nb::manager_sub_0114C708(e.i(5), e.i(29))); }
void manager_sub_0114D5F8_0x114d5f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114d5f8u); e.si(2, nb::manager_sub_0114D5F8(e.i(5), e.i(29))); }
void createParamMenu_0x114db78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114db78u); float r1; e.si(2, nb::createParamMenu(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void a7ad::manager_sub_0114DDC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ddc0u); float r1; e.si(2, nb::manager_sub_0114DDC0(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114DDC0_0x114ddc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_0114DDC0(m, c, r); }
void manager_sub_0114E060_0x114e060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e060u); float r1; e.si(2, nb::manager_sub_0114E060(e.i(5), e.l(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114E1A8_0x114e1a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e1a8u); e.si(2, nb::manager_sub_0114E1A8(e.i(4))); }
void createNumDialog_0x114e430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e430u); float r1; e.si(2, nb::createNumDialog(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114E7D0_0x114e7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114e7d0u); float r1; e.si(2, nb::manager_sub_0114E7D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114EB20_0x114eb20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114eb20u); e.si(2, nb::manager_sub_0114EB20(e.i(5), e.i(29))); }
void manager_sub_0114EE10_0x114ee10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ee10u); float r1; e.si(2, nb::manager_sub_0114EE10(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void createSheetMenu_0x114f158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f158u); e.sl(2, nb::createSheetMenu(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::cursorLockParamMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f298u); e.sl(2, nb::cursorLockParamMenu(e.i(2), e.i(4), e.l(5))); }
void cursorLockParamMenu_0x114f298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::cursorLockParamMenu(m, c, r); }
void createYesNoDialog_0x114f2d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f2d0u); float r1; e.si(2, nb::createYesNoDialog(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void createStringInputDialog_0x114f3a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f3a8u); e.si(2, nb::createStringInputDialog(e.i(4), e.i(5), e.i(11), e.i(29))); }
void manager_sub_0114F530_0x114f530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f530u); e.si(2, nb::manager_sub_0114F530(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0114F588_0x114f588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f588u); float r1; e.si(2, nb::manager_sub_0114F588(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114F6F8_0x114f6f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f6f8u); e.si(2, nb::manager_sub_0114F6F8(e.i(5), e.i(29))); }
void manager_sub_0114F738_0x114f738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f738u); e.sl(2, nb::manager_sub_0114F738(e.i(4), e.i(29))); }
void manager_sub_0114F7D0_0x114f7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114f7d0u); float r1; e.si(2, nb::manager_sub_0114F7D0(e.i(5), e.i(29), r1)); e.sf(0, r1); }
#endif
