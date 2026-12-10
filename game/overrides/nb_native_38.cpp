// nb_native_38.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// AI_CalcIntersectionCircleXZ (0x13d27d8)
int32_t AI_CalcIntersectionCircleXZ(gptr<S8042> p1, gptr<S8043> p2, gptr<S8044> p3, gptr<S8045> p4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, xd{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{};
    bool b1{}, b2{};
    uint32_t p5{}, p6{}, p7{}, nd{}, p8{}, p9{}, p10{}, p11{}, p12{};
    x3 = fin(x2);
    x4 = fin(x1);
    x5 = vusub(fin(p3->f32_0000), fin(p4->f32_0000));
    x6 = vusub(fin(p3->f32_0004), fin(p4->f32_0004));
    x7 = vusub(fin(p3->f32_0008), fin(p4->f32_0008));
    x8 = vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)));
    x9 = vusqrt(x8);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p2->f32_0000 = 0.0f;
    p2->f32_0004 = 0.0f;
    p2->f32_0008 = 0.0f;
    p2->f32_000c = 1.0f;
    x10 = x4 + x3;
    if (x10 != x9)
    {
        b1 = x3 < x4;
        if (b1)
            x11 = x1;
        else
        {
            b1 = x3 < x4;
            x11 = x2;
        }
        x12 = fin(x11);
        if (!b1)
        {
            if (x12 - x4 == x9)
                goto L_13d2894;
        }
        else if (x12 - x3 == x9)
            goto L_13d2894;
        if (x9 >= x10)
            return 0;
        b2 = x3 < x4;
        if (!b2)
        {
            b2 = x3 < x4;
            x1 = x2;
        }
        x13 = fin(x1);
        if (!b2)
        {
            if (x13 - x4 >= x9)
                return 0;
        }
        else if (x13 - x3 >= x9)
            return 0;
        x14 = p4->f32_0004;
        x15 = p4->f32_0008;
        x16 = p4->f32_000c;
        x17 = p3->f32_0004;
        x18 = p3->f32_0008;
        p5 = fr + 48;
        at<float>(p5) = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
        at<float>(p5 + 4) = vusub(fin(x14), fin(x17));
        at<float>(p5 + 8) = vusub(fin(x15), fin(x18));
        at<float>(p5 + 12) = x16;
        x19 = fdiv(1.0f, x9);
        p6 = fr + 48;
        x20 = at<float>(p6 + 4);
        x21 = at<float>(p6 + 8);
        x22 = at<float>(p6 + 12);
        p7 = fr + 48;
        at<float>(p7) = vumul(fin(at<float>(p6)), x19);
        at<float>(p7 + 4) = vumul(fin(x20), x19);
        at<float>(p7 + 8) = vumul(fin(x21), x19);
        at<float>(p7 + 12) = vumul(fin(x22), x19);
        vu.set(31, x8);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 16, g::a_001e0fa0, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x13d29b4u);
        x23 = at<float>(fr + 20);
        x24 = at<float>(fr + 24);
        x25 = at<float>(fr + 28);
        x26 = vusub(0.0f, 1.0f);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x26);
        at<float>(fr + 36) = vumul(fin(x23), x26);
        at<float>(fr + 40) = vumul(fin(x24), x26);
        at<float>(fr + 44) = x25;
        x27 = x4 * x4;
        x28 = fdiv(x27 - x3 * x3 + x9 * x9, x9 + x9);
        p1->f32_0000 = x28;
        p2->f32_0000 = x28;
        x29 = fin(p1->f32_0000);
        x30 = fsqrt(x27 - x29 * x29);
        p1->f32_0008 = x30;
        p2->f32_0008 = -x30;
        x31 = fin(p1->f32_0000);
        x32 = fin(p1->f32_0004);
        x33 = fin(p1->f32_0008);
        x34 = fin(p1->f32_000c);
        x35 = vuadd(0.0f, 1.0f);
        x36 = vuadd(0.0f, 1.0f);
        x37 = vuadd(0.0f, 1.0f);
        x38 = fin(at<float>(fr + 44));
        x39 = vumul(fin(at<float>(fr + 36)), x37);
        x40 = vumul(fin(at<float>(fr + 40)), x35);
        x41 = vumul(fin(at<float>(fr + 32)), x36);
        x42 = vuadd(x39, vumul(0.0f, 0.0f));
        x43 = vuadd(x40, vumul(0.0f, 0.0f));
        x44 = vuadd(x41, vumul(0.0f, 0.0f));
        x45 = vuadd(x39, vumul(x42, x35));
        x46 = vuadd(x40, vumul(x43, x36));
        x47 = vuadd(x41, vumul(x44, x37));
        x48 = vumul(x42, x45);
        x49 = vumul(x43, x46);
        x50 = vumul(x44, x47);
        x51 = vumul(x43, x47);
        x52 = vumul(x44, x45);
        x53 = vumul(x42, x46);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x35, vuadd(vumul(x49, x37), vumul(x48, x35))), x31), vumul(vuadd(vumul(vuadd(x52, vumul(x46, x38)), x37), vumul(0.0f, 0.0f)), x32)), vumul(vusub(x51, vumul(x45, x38)), x33)), vumul(0.0f, x34));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x52, vumul(x46, x38)), x31), vumul(vusub(x36, vuadd(vumul(x50, x35), vumul(x49, x36))), x32)), vumul(vuadd(vumul(vuadd(x53, vumul(x47, x38)), x35), vumul(0.0f, 0.0f)), x33)), vumul(0.0f, x34));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x51, vumul(x45, x38)), x36), vumul(0.0f, 0.0f)), x31), vumul(vusub(x53, vumul(x47, x38)), x32)), vumul(vusub(x37, vuadd(vumul(x48, x36), vumul(x50, x37))), x33)), vumul(0.0f, x34));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x31), vumul(0.0f, x32)), vumul(0.0f, x33)), vumul(1.0f, x34));
        x54 = fin(p2->f32_0000);
        x55 = fin(p2->f32_0004);
        x56 = fin(p2->f32_0008);
        x57 = fin(p2->f32_000c);
        x58 = vuadd(0.0f, 1.0f);
        x59 = vuadd(0.0f, 1.0f);
        x60 = vuadd(0.0f, 1.0f);
        x61 = fin(at<float>(fr + 44));
        x62 = vumul(fin(at<float>(fr + 36)), x60);
        x63 = vumul(fin(at<float>(fr + 40)), x58);
        x64 = vumul(fin(at<float>(fr + 32)), x59);
        x65 = vuadd(x62, vumul(0.0f, 0.0f));
        x66 = vuadd(x63, vumul(0.0f, 0.0f));
        x67 = vuadd(x64, vumul(0.0f, 0.0f));
        x68 = vuadd(x62, vumul(x65, x58));
        x69 = vuadd(x63, vumul(x66, x59));
        x70 = vuadd(x64, vumul(x67, x60));
        x71 = vumul(x65, x68);
        x72 = vumul(x66, x69);
        x73 = vumul(x67, x70);
        x74 = vumul(x66, x70);
        x75 = vumul(x67, x68);
        x76 = vumul(x65, x69);
        p2->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x58, vuadd(vumul(x72, x60), vumul(x71, x58))), x54), vumul(vuadd(vumul(vuadd(x75, vumul(x69, x61)), x60), vumul(0.0f, 0.0f)), x55)), vumul(vusub(x74, vumul(x68, x61)), x56)), vumul(0.0f, x57));
        p2->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x75, vumul(x69, x61)), x54), vumul(vusub(x59, vuadd(vumul(x73, x58), vumul(x72, x59))), x55)), vumul(vuadd(vumul(vuadd(x76, vumul(x70, x61)), x58), vumul(0.0f, 0.0f)), x56)), vumul(0.0f, x57));
        p2->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x74, vumul(x68, x61)), x59), vumul(0.0f, 0.0f)), x54), vumul(vusub(x76, vumul(x70, x61)), x55)), vumul(vusub(x60, vuadd(vumul(x71, x59), vumul(x73, x60))), x56)), vumul(0.0f, x57));
        p2->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x54), vumul(0.0f, x55)), vumul(0.0f, x56)), vumul(1.0f, x57));
        x77 = p1->f32_0004;
        x78 = p1->f32_0008;
        x79 = p1->f32_000c;
        x80 = p3->f32_0004;
        x81 = p3->f32_0008;
        p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(p3->f32_0000));
        p1->f32_0004 = vuadd(fin(x77), fin(x80));
        p1->f32_0008 = vuadd(fin(x78), fin(x81));
        p1->f32_000c = x79;
        x82 = p2->f32_0004;
        x83 = p2->f32_0008;
        x84 = p2->f32_000c;
        x85 = p3->f32_0004;
        x86 = p3->f32_0008;
        p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(p3->f32_0000));
        p2->f32_0004 = vuadd(fin(x82), fin(x85));
        p2->f32_0008 = vuadd(fin(x83), fin(x86));
        p2->f32_000c = x84;
        p1->f32_000c = 1.0f;
        p2->f32_000c = 1.0f;
        return 2;
    }
L_13d2894:;
    x87 = p4->f32_0004;
    x88 = p4->f32_0008;
    x89 = p4->f32_000c;
    x90 = p3->f32_0004;
    x91 = p3->f32_0008;
    p8 = fr;
    at<float>(p8) = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
    at<float>(p8 + 4) = vusub(fin(x87), fin(x90));
    at<float>(p8 + 8) = vusub(fin(x88), fin(x91));
    at<float>(p8 + 12) = x89;
    p9 = fr;
    x92 = fin(at<float>(p9));
    x93 = fin(at<float>(p9 + 4));
    x94 = fin(at<float>(p9 + 8));
    x95 = fdiv(x4, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x92, x92)), vumul(1.0f, vumul(x93, x93))), vumul(1.0f, vumul(x94, x94)))));
    p10 = fr;
    x96 = at<float>(p10 + 4);
    x97 = at<float>(p10 + 8);
    x98 = at<float>(p10 + 12);
    p11 = fr;
    at<float>(p11) = vumul(fin(at<float>(p10)), x95);
    at<float>(p11 + 4) = vumul(fin(x96), x95);
    at<float>(p11 + 8) = vumul(fin(x97), x95);
    at<float>(p11 + 12) = vumul(fin(x98), x95);
    x99 = p3->f32_0004;
    x100 = p3->f32_0008;
    x101 = p3->f32_000c;
    p12 = fr;
    x102 = at<float>(p12 + 4);
    x103 = at<float>(p12 + 8);
    p1->f32_0000 = vuadd(fin(p3->f32_0000), fin(at<float>(p12)));
    p1->f32_0004 = vuadd(fin(x99), fin(x102));
    p1->f32_0008 = vuadd(fin(x100), fin(x103));
    p1->f32_000c = x101;
    p1->f32_000c = 1.0f;
    return 1;
}

// AI_GetGeometryPointerOfLayout (0x13d2b60)
int32_t AI_GetGeometryPointerOfLayout(gptr<S8046> p1, gptr<S8047> p2, gptr<S8048> p3, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13d2bb0u);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 160, p3, g::a_001e0fb0, g::a_001e0fa0, fr, xd, nd, 0x13d2bdcu);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d2be4u);
    const float x7 = fin(x6);
    float x8{};
    slot::iosGetRandom(x8, nd, 0x13d2becu);
    const float x9 = x5 + (fin(x2) - x5) * fin(x8);
    const int32_t n1 = (int16_t)toint(fdiv((x7 + x7) * 3.1415925f * 32768.0f, 3.1415925f));
    float x10{};
    slot::iosGetTableSin(n1, x10, nd, 0x13d2c28u);
    at<int32_t>(fr + 180) = 0;
    at<float>(fr + 176) = fin(x10) * x9;
    float x11{};
    slot::iosGetTableCos(n1, x11, nd, 0x13d2c3cu);
    at<int32_t>(fr + 188) = 0;
    at<float>(fr + 184) = fin(x11) * x9;
    const float x12 = fin(at<float>(fr + 176));
    const float x13 = fin(at<float>(fr + 180));
    const float x14 = fin(at<float>(fr + 184));
    const float x15 = fin(at<float>(fr + 188));
    const float x16 = vuadd(0.0f, 1.0f);
    const float x17 = vuadd(0.0f, 1.0f);
    const float x18 = vuadd(0.0f, 1.0f);
    const float x19 = fin(at<float>(fr + 172));
    const float x20 = vumul(fin(at<float>(fr + 164)), x18);
    const float x21 = vumul(fin(at<float>(fr + 168)), x16);
    const float x22 = vumul(fin(at<float>(fr + 160)), x17);
    const float x23 = vuadd(x20, vumul(0.0f, 0.0f));
    const float x24 = vuadd(x21, vumul(0.0f, 0.0f));
    const float x25 = vuadd(x22, vumul(0.0f, 0.0f));
    const float x26 = vuadd(x20, vumul(x23, x16));
    const float x27 = vuadd(x21, vumul(x24, x17));
    const float x28 = vuadd(x22, vumul(x25, x18));
    const float x29 = vumul(x23, x26);
    const float x30 = vumul(x24, x27);
    const float x31 = vumul(x25, x28);
    const float x32 = vumul(x24, x28);
    const float x33 = vumul(x25, x26);
    const float x34 = vumul(x23, x27);
    at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(vusub(x16, vuadd(vumul(x30, x18), vumul(x29, x16))), x12), vumul(vuadd(vumul(vuadd(x33, vumul(x27, x19)), x18), vumul(0.0f, 0.0f)), x13)), vumul(vusub(x32, vumul(x26, x19)), x14)), vumul(0.0f, x15));
    at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(vusub(x33, vumul(x27, x19)), x12), vumul(vusub(x17, vuadd(vumul(x31, x16), vumul(x30, x17))), x13)), vumul(vuadd(vumul(vuadd(x34, vumul(x28, x19)), x16), vumul(0.0f, 0.0f)), x14)), vumul(0.0f, x15));
    at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x32, vumul(x26, x19)), x17), vumul(0.0f, 0.0f)), x12), vumul(vusub(x34, vumul(x28, x19)), x13)), vumul(vusub(x18, vuadd(vumul(x29, x17), vumul(x31, x18))), x14)), vumul(0.0f, x15));
    at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(0.0f, x12), vumul(0.0f, x13)), vumul(0.0f, x14)), vumul(1.0f, x15));
    const float x35 = p2->f32_0004;
    const float x36 = p2->f32_0008;
    const float x37 = p2->f32_000c;
    const float x38 = at<float>(fr + 180);
    const float x39 = at<float>(fr + 184);
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 176)));
    at<float>(fr + 20) = vuadd(fin(x35), fin(x38));
    at<float>(fr + 24) = vuadd(fin(x36), fin(x39));
    at<float>(fr + 28) = x37;
    q128 q1 = at<q128>(fr + 16);
    at<q128>(fr + 32) = q1;
    const float x40 = p3->f32_0004;
    const float x41 = p3->f32_0008;
    const float x42 = p3->f32_000c;
    at<float>(fr + 64) = vumul(fin(p3->f32_0000), x4);
    at<float>(fr + 68) = vumul(fin(x40), x4);
    at<float>(fr + 72) = vumul(fin(x41), x4);
    at<float>(fr + 76) = vumul(fin(x42), x4);
    const float x43 = fin(-x3);
    const float x44 = p3->f32_0004;
    const float x45 = p3->f32_0008;
    const float x46 = p3->f32_000c;
    at<float>(fr + 48) = vumul(fin(p3->f32_0000), x43);
    at<float>(fr + 52) = vumul(fin(x44), x43);
    at<float>(fr + 56) = vumul(fin(x45), x43);
    at<float>(fr + 60) = vumul(fin(x46), x43);
    const float x47 = at<float>(fr + 20);
    const float x48 = at<float>(fr + 24);
    const float x49 = at<float>(fr + 28);
    const float x50 = at<float>(fr + 52);
    const float x51 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 24) = vuadd(fin(x48), fin(x51));
    at<float>(fr + 28) = x49;
    const float x52 = at<float>(fr + 44);
    const float x53 = vuadd(fin(at<float>(fr + 36)), fin(at<float>(fr + 68)));
    const float x54 = vuadd(fin(at<float>(fr + 40)), fin(at<float>(fr + 72)));
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 64)));
    at<float>(fr + 36) = x53;
    at<float>(fr + 40) = x54;
    at<float>(fr + 44) = x52;
    at<int32_t>(fr) = 0;
    vu.hset(3, q1.hi);
    vu.set(21, x53);
    vu.set(22, x54);
    vu.set(23, x52);
    float x55{};
    int32_t n2 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 16, fr + 32, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, x55, nd, 0x13d2d68u);
    const uint64_t w1 = at<uint64_t>(fr + 80);
    if (n2 == 0)
    {
        r_f0 = x55;
        return n2;
    }
    const uint64_t w2 = at<uint64_t>(fr + 88);
    const uint64_t w3 = at<uint64_t>(fr + 96);
    const uint64_t w4 = at<uint64_t>(fr + 104);
    const uint64_t w5 = at<uint64_t>(fr + 112);
    const uint64_t w6 = at<uint64_t>(fr + 120);
    const uint64_t w7 = at<uint64_t>(fr + 128);
    const uint64_t w8 = at<uint64_t>(fr + 136);
    p1->u64_0000 = w1;
    p1->u64_0008 = w2;
    p1->u64_0010 = w3;
    p1->u64_0018 = w4;
    p1->u64_0020 = w5;
    p1->u64_0028 = w6;
    p1->u64_0030 = w7;
    p1->u64_0038 = w8;
    n2 = p1;
    r_f0 = x55;
    return n2;
}

// AI_CheckNoAngleVec (0x13d2de8)
int32_t AI_CheckNoAngleVec(gptr<S8049> p1, gptr<S1714> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 32;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    int32_t n1{}, n2{}, n3{};
    uint32_t p3{}, p4{}, p5{}, p6{};
    x2 = fin(p1->f32_0000);
    if (x2 >= 0.0f)
    {
        if (x2 >= 0.0001f)
        {
            n1 = 1;
            goto L_13d2edc;
        }
        x3 = p1->f32_0004;
    }
    else
    {
        if (-0.0001f >= x2)
        {
            n1 = 1;
            goto L_13d2edc;
        }
        x3 = p1->f32_0004;
    }
    x4 = fin(x3);
    if (x4 >= 0.0f)
    {
        if (x4 >= 0.0001f)
        {
            n1 = 1;
            goto L_13d2edc;
        }
        x5 = p1->f32_0008;
    }
    else
    {
        if (-0.0001f >= x4)
        {
            n1 = 1;
            goto L_13d2edc;
        }
        x5 = p1->f32_0008;
    }
    x6 = fin(x5);
    if (x6 >= 0.0f)
        n1 = x6 >= 0.0001f ? 1 : 0;
    else
        n1 = -0.0001f < x6 ? 0 : 1;
L_13d2edc:;
    if (n1 == 0)
        n2 = 0;
    else
    {
        x7 = fin(p2->f32_0000);
        if (x7 >= 0.0f)
        {
            if (x7 >= 0.0001f)
            {
                n3 = 1;
                goto L_13d2fd4;
            }
            x8 = p2->f32_0004;
        }
        else
        {
            if (-0.0001f >= x7)
            {
                n3 = 1;
                goto L_13d2fd4;
            }
            x8 = p2->f32_0004;
        }
        x9 = fin(x8);
        if (x9 >= 0.0f)
        {
            if (x9 >= 0.0001f)
            {
                n3 = 1;
                goto L_13d2fd4;
            }
            x10 = p2->f32_0008;
        }
        else
        {
            if (-0.0001f >= x9)
            {
                n3 = 1;
                goto L_13d2fd4;
            }
            x10 = p2->f32_0008;
        }
        x11 = fin(x10);
        if (x11 >= 0.0f)
            n3 = x11 >= 0.0001f ? 1 : 0;
        else
            n3 = -0.0001f < x11 ? 0 : 1;
L_13d2fd4:;
        if (n3 == 0)
            n2 = 0;
        else
        {
            x12 = fin(p1->f32_0000);
            x13 = fin(p1->f32_0004);
            x14 = fin(p1->f32_0008);
            x15 = p1->f32_000c;
            x16 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14))));
            p3 = fr;
            at<float>(p3) = vumul(x12, x16);
            at<float>(p3 + 4) = vumul(x13, x16);
            at<float>(p3 + 8) = vumul(x14, x16);
            at<float>(p3 + 12) = x15;
            x17 = fin(p2->f32_0000);
            x18 = fin(p2->f32_0004);
            x19 = fin(p2->f32_0008);
            x20 = p2->f32_000c;
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19)));
            x21 = vursqrt(1.0f, x1);
            at<float>(fr + 16) = vumul(x17, x21);
            at<float>(fr + 20) = vumul(x18, x21);
            at<float>(fr + 24) = vumul(x19, x21);
            at<float>(fr + 28) = x20;
            p4 = fr;
            x22 = vuadd(0.0f, 1.0f);
            x23 = vumul(fin(at<float>(p4 + 4)), fin(at<float>(fr + 20)));
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p4)), fin(at<float>(fr + 16)))), vumul(x22, x23)), vumul(x22, vumul(fin(at<float>(p4 + 8)), fin(at<float>(fr + 24)))))) | 0))) >= 0.0f)
            {
                p5 = fr;
                x24 = vuadd(0.0f, 1.0f);
                x25 = vumul(fin(at<float>(p5 + 4)), fin(at<float>(fr + 20)));
                x26 = vumul(fin(at<float>(p5 + 8)), fin(at<float>(fr + 24)));
                w1 = (uint64_t)(uint32_t)asint(x26) | sx64(asint(at<float>(fr + 28))) << 32;
                n2 = !(0.99899995f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p5)), fin(at<float>(fr + 16)))), vumul(x24, x25)), vumul(x24, x26))) | 0)))) ? 1 : 0;
            }
            else
            {
                p6 = fr;
                x27 = vuadd(0.0f, 1.0f);
                x28 = vumul(fin(at<float>(p6 + 4)), fin(at<float>(fr + 20)));
                x29 = vumul(fin(at<float>(p6 + 8)), fin(at<float>(fr + 24)));
                w1 = (uint64_t)(uint32_t)asint(x29) | sx64(asint(at<float>(fr + 28))) << 32;
                n2 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p6)), fin(at<float>(fr + 16)))), vumul(x27, x28)), vumul(x27, x29))) | 0))) < -0.99899995f ? 0 : 1;
            }
        }
    }
    vu.set(31, x1);
    vu.hset(2, w1);
    return n2;
}

// AI_GetQuaternionNodeDirTarget (0x13d30e8)
int32_t AI_GetQuaternionNodeDirTarget(gptr<S8054> p1, gptr<S8055> p2, gptr<S8049> p3, gptr<S1714> p4, gptr<S8050> p5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 304;
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{};
    int32_t n1{}, n2{}, n3{}, n4{};
    uint32_t nd{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{};
    x1 = p5->f32_0004;
    x2 = p5->f32_0008;
    x3 = p5->f32_000c;
    x4 = p2->f32_0004;
    x5 = p2->f32_0008;
    at<float>(fr + 16) = vusub(fin(p5->f32_0000), fin(p2->f32_0000));
    at<float>(fr + 20) = vusub(fin(x1), fin(x4));
    at<float>(fr + 24) = vusub(fin(x2), fin(x5));
    at<float>(fr + 28) = x3;
    n1 = AI_CheckNoAngleVec(p3, p4, fr);
    if (n1 == 0)
    {
        slot::iosAbsVector(fr + 224, fr + 16, xd, nd, 0x13d3524u);
        x6 = fin(p4->f32_0000);
        x7 = fin(p4->f32_0004);
        x8 = fin(p4->f32_0008);
        x9 = p4->f32_000c;
        x10 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
        at<float>(fr + 176) = vumul(x6, x10);
        at<float>(fr + 180) = vumul(x7, x10);
        at<float>(fr + 184) = vumul(x8, x10);
        at<float>(fr + 188) = x9;
        x11 = fin(at<float>(fr + 16));
        x12 = fin(at<float>(fr + 20));
        x13 = fin(at<float>(fr + 24));
        x14 = at<float>(fr + 28);
        x15 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
        x16 = vursqrt(1.0f, x15);
        at<float>(fr + 192) = vumul(x11, x16);
        at<float>(fr + 196) = vumul(x12, x16);
        at<float>(fr + 200) = vumul(x13, x16);
        at<float>(fr + 204) = x14;
        x17 = fin(at<float>(fr + 224));
        x18 = fin(at<float>(fr + 228));
        x19 = fin(at<float>(fr + 232));
        if (x18 >= x17 || x19 >= x17)
            n2 = x19 >= x18 ? 2 : 1;
        else
            n2 = 0;
        if (n2 == 1)
            n3 = g::a_001e0fc0;
        else if (n2 >= 2)
        {
            if (n2 != 2)
                goto L_13d360c;
            n3 = g::a_001e0fa0;
        }
        else
        {
            if (n2 != 0)
                goto L_13d360c;
            n3 = g::a_001e0fb0;
        }
        q1 = at<q128>(n3);
        at<q128>(fr + 208) = q1;
        w1 = q1.hi;
L_13d360c:;
        vu.hset(3, w1);
        vu.set(31, x15);
        slot::GetDifferencialQuaternionWithNoRegularize(p1, fr + 192, fr + 176, fr + 208, fr, x20, nd, 0x13d3614u);
        w2 = vu.hget(2);
        n4 = 1;
    }
    else
    {
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, g::a_001e0fc0, p4, g::a_001e0fb0, fr, xd, nd, 0x13d315cu);
        x21 = fin(p3->f32_0000);
        x22 = fin(p3->f32_0004);
        x23 = fin(p3->f32_0008);
        x24 = fin(p3->f32_000c);
        x25 = vuadd(0.0f, 1.0f);
        x26 = vuadd(0.0f, 1.0f);
        x27 = vuadd(0.0f, 1.0f);
        x28 = fin(at<float>(fr + 60));
        x29 = vumul(fin(at<float>(fr + 52)), x27);
        x30 = vumul(fin(at<float>(fr + 56)), x25);
        x31 = vumul(fin(at<float>(fr + 48)), x26);
        x32 = vuadd(x29, vumul(0.0f, 0.0f));
        x33 = vuadd(x30, vumul(0.0f, 0.0f));
        x34 = vuadd(x31, vumul(0.0f, 0.0f));
        x35 = vuadd(x29, vumul(x32, x25));
        x36 = vuadd(x30, vumul(x33, x26));
        x37 = vuadd(x31, vumul(x34, x27));
        x38 = vumul(x32, x35);
        x39 = vumul(x33, x36);
        x40 = vumul(x34, x37);
        x41 = vumul(x33, x37);
        x42 = vumul(x34, x35);
        x43 = vumul(x32, x36);
        at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x25, vuadd(vumul(x39, x27), vumul(x38, x25))), x21), vumul(vuadd(vumul(vuadd(x42, vumul(x36, x28)), x27), vumul(0.0f, 0.0f)), x22)), vumul(vusub(x41, vumul(x35, x28)), x23)), vumul(0.0f, x24));
        at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x42, vumul(x36, x28)), x21), vumul(vusub(x26, vuadd(vumul(x40, x25), vumul(x39, x26))), x22)), vumul(vuadd(vumul(vuadd(x43, vumul(x37, x28)), x25), vumul(0.0f, 0.0f)), x23)), vumul(0.0f, x24));
        at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x41, vumul(x35, x28)), x26), vumul(0.0f, 0.0f)), x21), vumul(vusub(x43, vumul(x37, x28)), x22)), vumul(vusub(x27, vuadd(vumul(x38, x26), vumul(x40, x27))), x23)), vumul(0.0f, x24));
        at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x21), vumul(0.0f, x22)), vumul(0.0f, x23)), vumul(1.0f, x24));
        at<int32_t>(fr + 8) = 0;
        x44 = fin(at<float>(fr + 16));
        x45 = fin(at<float>(fr + 20));
        x46 = fin(at<float>(fr + 24));
        x47 = at<float>(fr + 28);
        x48 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x44, x44)), vumul(1.0f, vumul(x45, x45))), vumul(1.0f, vumul(x46, x46))));
        at<float>(fr + 96) = vumul(x44, x48);
        at<float>(fr + 100) = vumul(x45, x48);
        at<float>(fr + 104) = vumul(x46, x48);
        at<float>(fr + 108) = x47;
        x49 = fin(at<float>(fr));
        x50 = fin(at<float>(fr + 4));
        x51 = fin(at<float>(fr + 8));
        x52 = at<float>(fr + 12);
        x53 = vuadd(vuadd(vumul(1.0f, vumul(x49, x49)), vumul(1.0f, vumul(x50, x50))), vumul(1.0f, vumul(x51, x51)));
        x54 = vursqrt(1.0f, x53);
        at<float>(fr + 112) = vumul(x49, x54);
        at<float>(fr + 116) = vumul(x50, x54);
        at<float>(fr + 120) = vumul(x51, x54);
        at<float>(fr + 124) = x52;
        x55 = fin(at<float>(fr + 96));
        x56 = fin(at<float>(fr + 100));
        x57 = fin(at<float>(fr + 104));
        x58 = fin(at<float>(fr + 112));
        x59 = fin(at<float>(fr + 116));
        x60 = fin(at<float>(fr + 120));
        at<float>(fr + 32) = vusub(vumul(x56, x60), vumul(x59, x57));
        at<float>(fr + 36) = vusub(vumul(x57, x58), vumul(x60, x55));
        at<float>(fr + 40) = vusub(vumul(x55, x59), vumul(x58, x56));
        at<float>(fr + 44) = vusub(x53, x53);
        x61 = fin(at<float>(fr + 32));
        x62 = fin(at<float>(fr + 36));
        x63 = fin(at<float>(fr + 40));
        x64 = at<float>(fr + 44);
        x65 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x61, x61)), vumul(1.0f, vumul(x62, x62))), vumul(1.0f, vumul(x63, x63))));
        at<float>(fr + 32) = vumul(x61, x65);
        at<float>(fr + 36) = vumul(x62, x65);
        at<float>(fr + 40) = vumul(x63, x65);
        at<float>(fr + 44) = x64;
        x66 = at<float>(fr + 112);
        x67 = at<float>(fr + 96);
        x68 = vuadd(0.0f, 1.0f);
        x69 = vumul(fin(at<float>(fr + 116)), fin(at<float>(fr + 100)));
        x70 = vumul(fin(at<float>(fr + 120)), fin(at<float>(fr + 104)));
        vu.hset(2, (uint64_t)(uint32_t)asint(x70) | sx64(asint(at<float>(fr + 108))) << 32);
        slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x66), fin(x67))), vumul(x68, x69)), vumul(x68, x70))) | 0)), fr, x20, nd, 0x13d3298u);
        x71 = fin(at<float>(fr));
        x72 = fin(at<float>(fr + 4));
        x73 = fin(at<float>(fr + 8));
        x74 = vumul(x72, x72);
        x75 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x71, x71), x74), vumul(x73, x73))) | 0));
        x76 = fin(x75);
        x77 = fin(at<float>(fr + 16));
        x78 = fin(at<float>(fr + 20));
        x79 = fin(at<float>(fr + 24));
        x80 = vumul(x78, x78);
        x81 = vumul(x79, x79);
        w2 = (uint64_t)(uint32_t)asint(x81) | sx64(asint(at<float>(fr + 28))) << 32;
        x82 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x77, x77), x80), x81)) | 0));
        x83 = fin(x82);
        if (x83 < x76)
            n4 = 0;
        else
        {
            vu.hset(2, w2);
            slot::iosGetACosfExact(fdiv(x83 - x76 - x76 - x83, fsqrt(x75) * -2.0f * fsqrt(x82)), fr, x84, nd, 0x13d3310u);
            SetQuaternionByAxisRotateVWithNoRegularizeRadian(fr + 64, fr + 32, fin(x20) - fin(x84), fr, xd);
            x85 = fin(at<float>(fr));
            x86 = fin(at<float>(fr + 4));
            x87 = fin(at<float>(fr + 8));
            x88 = fin(at<float>(fr + 12));
            x89 = vuadd(0.0f, 1.0f);
            x90 = vuadd(0.0f, 1.0f);
            x91 = vuadd(0.0f, 1.0f);
            x92 = fin(at<float>(fr + 76));
            x93 = vumul(fin(at<float>(fr + 68)), x91);
            x94 = vumul(fin(at<float>(fr + 72)), x89);
            x95 = vumul(fin(at<float>(fr + 64)), x90);
            x96 = vuadd(x93, vumul(0.0f, 0.0f));
            x97 = vuadd(x94, vumul(0.0f, 0.0f));
            x98 = vuadd(x95, vumul(0.0f, 0.0f));
            x99 = vuadd(x93, vumul(x96, x89));
            x100 = vuadd(x94, vumul(x97, x90));
            x101 = vuadd(x95, vumul(x98, x91));
            x102 = vumul(x96, x99);
            x103 = vumul(x97, x100);
            x104 = vumul(x98, x101);
            x105 = vumul(x97, x101);
            x106 = vumul(x98, x99);
            x107 = vumul(x96, x100);
            at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x89, vuadd(vumul(x103, x91), vumul(x102, x89))), x85), vumul(vuadd(vumul(vuadd(x106, vumul(x100, x92)), x91), vumul(0.0f, 0.0f)), x86)), vumul(vusub(x105, vumul(x99, x92)), x87)), vumul(0.0f, x88));
            at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x106, vumul(x100, x92)), x85), vumul(vusub(x90, vuadd(vumul(x104, x89), vumul(x103, x90))), x86)), vumul(vuadd(vumul(vuadd(x107, vumul(x101, x92)), x89), vumul(0.0f, 0.0f)), x87)), vumul(0.0f, x88));
            at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x105, vumul(x99, x92)), x90), vumul(0.0f, 0.0f)), x85), vumul(vusub(x107, vumul(x101, x92)), x86)), vumul(vusub(x91, vuadd(vumul(x102, x90), vumul(x104, x91))), x87)), vumul(0.0f, x88));
            at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x85), vumul(0.0f, x86)), vumul(0.0f, x87)), vumul(1.0f, x88));
            x108 = fin(g::f32_001e0fc0);
            x109 = fin(g::f32_001e0fc4);
            x110 = fin(g::f32_001e0fc8);
            x111 = fin(g::f32_001e0fcc);
            x112 = vuadd(0.0f, 1.0f);
            x113 = vuadd(0.0f, 1.0f);
            x114 = vuadd(0.0f, 1.0f);
            x115 = fin(at<float>(fr + 76));
            x116 = vumul(fin(at<float>(fr + 68)), x114);
            x117 = vumul(fin(at<float>(fr + 72)), x112);
            x118 = vumul(fin(at<float>(fr + 64)), x113);
            x119 = vuadd(x116, vumul(0.0f, 0.0f));
            x120 = vuadd(x117, vumul(0.0f, 0.0f));
            x121 = vuadd(x118, vumul(0.0f, 0.0f));
            x122 = vuadd(x116, vumul(x119, x112));
            x123 = vuadd(x117, vumul(x120, x113));
            x124 = vuadd(x118, vumul(x121, x114));
            x125 = vumul(x119, x122);
            x126 = vumul(x120, x123);
            x127 = vumul(x121, x124);
            x128 = vumul(x120, x124);
            x129 = vumul(x121, x122);
            x130 = vumul(x119, x123);
            at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(vusub(x112, vuadd(vumul(x126, x114), vumul(x125, x112))), x108), vumul(vuadd(vumul(vuadd(x129, vumul(x123, x115)), x114), vumul(0.0f, 0.0f)), x109)), vumul(vusub(x128, vumul(x122, x115)), x110)), vumul(0.0f, x111));
            at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(vusub(x129, vumul(x123, x115)), x108), vumul(vusub(x113, vuadd(vumul(x127, x112), vumul(x126, x113))), x109)), vumul(vuadd(vumul(vuadd(x130, vumul(x124, x115)), x112), vumul(0.0f, 0.0f)), x110)), vumul(0.0f, x111));
            at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x128, vumul(x122, x115)), x113), vumul(0.0f, 0.0f)), x108), vumul(vusub(x130, vumul(x124, x115)), x109)), vumul(vusub(x114, vuadd(vumul(x125, x113), vumul(x127, x114))), x110)), vumul(0.0f, x111));
            at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(0.0f, x108), vumul(0.0f, x109)), vumul(0.0f, x110)), vumul(1.0f, x111));
            q2 = at<q128>(fr);
            at<q128>(fr + 128) = q2;
            x131 = fin(at<float>(fr + 128));
            x132 = fin(at<float>(fr + 132));
            x133 = fin(at<float>(fr + 136));
            x134 = at<float>(fr + 140);
            x135 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x131, x131)), vumul(1.0f, vumul(x132, x132))), vumul(1.0f, vumul(x133, x133))));
            at<float>(fr + 128) = vumul(x131, x135);
            at<float>(fr + 132) = vumul(x132, x135);
            at<float>(fr + 136) = vumul(x133, x135);
            at<float>(fr + 140) = x134;
            x136 = at<float>(fr + 20);
            x137 = at<float>(fr + 24);
            x138 = at<float>(fr + 28);
            x139 = at<float>(fr + 4);
            x140 = at<float>(fr + 8);
            at<float>(fr + 144) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr)));
            at<float>(fr + 148) = vusub(fin(x136), fin(x139));
            at<float>(fr + 152) = vusub(fin(x137), fin(x140));
            at<float>(fr + 156) = x138;
            x141 = fin(at<float>(fr + 144));
            x142 = fin(at<float>(fr + 148));
            x143 = fin(at<float>(fr + 152));
            x144 = at<float>(fr + 156);
            x145 = vuadd(vuadd(vumul(1.0f, vumul(x141, x141)), vumul(1.0f, vumul(x142, x142))), vumul(1.0f, vumul(x143, x143)));
            x146 = vursqrt(1.0f, x145);
            at<float>(fr + 144) = vumul(x141, x146);
            at<float>(fr + 148) = vumul(x142, x146);
            at<float>(fr + 152) = vumul(x143, x146);
            at<float>(fr + 156) = x144;
            vu.hset(2, q2.hi);
            vu.set(31, x145);
            slot::GetDifferencialQuaternionWithNoRegularize(fr + 80, fr + 144, fr + 160, fr + 128, fr, x20, nd, 0x13d349cu);
            q3 = at<q128>(fr + 48);
            p1->q_0000 = q3;
            x147 = fin(at<float>(fr + 64));
            x148 = fin(at<float>(fr + 68));
            x149 = fin(at<float>(fr + 72));
            x150 = fin(at<float>(fr + 76));
            x151 = fin(p1->f32_0000);
            x152 = fin(p1->f32_0004);
            x153 = fin(p1->f32_0008);
            x154 = fin(p1->f32_000c);
            p1->f32_0000 = vuadd(vuadd(vumul(x151, x150), vumul(x147, x154)), vusub(vumul(x152, x149), vumul(x148, x153)));
            p1->f32_0004 = vuadd(vuadd(vumul(x152, x150), vumul(x148, x154)), vusub(vumul(x153, x147), vumul(x149, x151)));
            p1->f32_0008 = vuadd(vuadd(vumul(x153, x150), vumul(x149, x154)), vusub(vumul(x151, x148), vumul(x147, x152)));
            p1->f32_000c = vusub(vumul(x150, x154), vuadd(vuadd(vumul(x147, x151), vumul(x148, x152)), vumul(x149, x153)));
            x155 = fin(at<float>(fr + 80));
            x156 = fin(at<float>(fr + 84));
            x157 = fin(at<float>(fr + 88));
            x158 = fin(at<float>(fr + 92));
            x159 = fin(p1->f32_0000);
            x160 = fin(p1->f32_0004);
            x161 = fin(p1->f32_0008);
            x162 = fin(p1->f32_000c);
            p1->f32_0000 = vuadd(vuadd(vumul(x159, x158), vumul(x155, x162)), vusub(vumul(x160, x157), vumul(x156, x161)));
            p1->f32_0004 = vuadd(vuadd(vumul(x160, x158), vumul(x156, x162)), vusub(vumul(x161, x155), vumul(x157, x159)));
            p1->f32_0008 = vuadd(vuadd(vumul(x161, x158), vumul(x157, x162)), vusub(vumul(x159, x156), vumul(x155, x160)));
            p1->f32_000c = vusub(vumul(x158, x162), vuadd(vuadd(vumul(x155, x159), vumul(x156, x160)), vumul(x157, x161)));
            w2 = q3.hi;
            n4 = 1;
        }
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    r_f0 = x20;
    return n4;
}

// AI_CheckSightOn (0x13d3640)
int32_t AI_CheckSightOn(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 160;
    const float x6 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13d3674u);
    uint64_t w1 = vu.hget(2);
    tick(8);
    const int32_t n9 = nico_playerGetSightOn(n8, fr);
    int32_t n10{};
    if (n8 == 0)
        n10 = 0;
    else
    {
        tick(8);
        const int32_t n11 = nico_playerIsActingSightOn(n8, fr);
        if (n11 == 0)
            n10 = 0;
        else
        {
            const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d36a8u);
            tick(8);
            get_snipe_position_nico_sight_on(fr, n9);
            tick(8);
            get_radiate_direction_nico_sight_on(fr + 32, n9, fr);
            const float x7 = at<float>(fr + 4);
            const float x8 = at<float>(fr + 8);
            const float x9 = at<float>(fr + 12);
            const float x10 = at<float>(fr + 36);
            const float x11 = at<float>(fr + 40);
            at<float>(fr + 16) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 32)));
            at<float>(fr + 20) = vuadd(fin(x7), fin(x10));
            at<float>(fr + 24) = vuadd(fin(x8), fin(x11));
            at<float>(fr + 28) = x9;
            const uint32_t p2 = at<int32_t>(p1 + 308);
            const float x12 = at<float>(p2 + 4);
            const float x13 = at<float>(p2 + 8);
            const float x14 = at<float>(p2 + 12);
            const float x15 = at<float>(fr + 4);
            const float x16 = at<float>(fr + 8);
            at<float>(fr + 64) = vusub(fin(at<float>(p2)), fin(at<float>(fr)));
            at<float>(fr + 68) = vusub(fin(x12), fin(x15));
            at<float>(fr + 72) = vusub(fin(x13), fin(x16));
            at<float>(fr + 76) = x14;
            const float x17 = at<float>(fr + 20);
            const float x18 = at<float>(fr + 24);
            const float x19 = at<float>(fr + 28);
            const float x20 = at<float>(fr + 4);
            const float x21 = at<float>(fr + 8);
            at<float>(fr + 80) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr)));
            at<float>(fr + 84) = vusub(fin(x17), fin(x20));
            at<float>(fr + 88) = vusub(fin(x18), fin(x21));
            at<float>(fr + 92) = x19;
            const float x22 = vuadd(0.0f, 1.0f);
            const float x23 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 84)));
            const float x24 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 80)))), vumul(x22, x23)), vumul(x22, vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 88)))))) | 0)));
            const float x25 = fin(at<float>(fr + 64));
            const float x26 = fin(at<float>(fr + 68));
            const float x27 = fin(at<float>(fr + 72));
            const float x28 = vumul(x26, x26);
            const float x29 = fin(at<float>(fr + 80));
            const float x30 = fin(at<float>(fr + 84));
            const float x31 = fin(at<float>(fr + 88));
            const float x32 = at<float>(fr + 92);
            const float x33 = vumul(x30, x30);
            const float x34 = vumul(x31, x31);
            const uint32_t p3 = at<int32_t>(p1 + 308);
            const float x35 = at<float>(p3 + 4);
            const float x36 = at<float>(p3 + 8);
            const float x37 = at<float>(p3 + 12);
            const float x38 = at<float>(fr + 4);
            const float x39 = at<float>(fr + 8);
            at<float>(fr + 48) = vusub(fin(at<float>(p3)), fin(at<float>(fr)));
            at<float>(fr + 52) = vusub(fin(x35), fin(x38));
            at<float>(fr + 56) = vusub(fin(x36), fin(x39));
            at<float>(fr + 60) = x37;
            const float x40 = fin(at<float>(fr + 48));
            const float x41 = fin(at<float>(fr + 52));
            const float x42 = fin(at<float>(fr + 56));
            const float x43 = fin(at<float>(fr + 48));
            const float x44 = fin(at<float>(fr + 52));
            const float x45 = fin(at<float>(fr + 56));
            x4 = at<float>(fr + 60);
            x5 = vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45)));
            const float x46 = vursqrt(1.0f, x5);
            x2 = vumul(x44, x46);
            x3 = vumul(x45, x46);
            at<float>(fr + 48) = vumul(x43, x46);
            at<float>(fr + 52) = x2;
            at<float>(fr + 56) = x3;
            at<float>(fr + 60) = x4;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x25, x25), x28), vumul(x27, x27))) | 0))) - fdiv(x24 * x24, fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x29, x29), x33), x34)) | 0)))) > x6 * x6)
            {
                w1 = (uint64_t)(uint32_t)asint(x34) | sx64(asint(x32)) << 32;
                n10 = 0;
            }
            else
            {
                x2 = at<float>(fr + 36);
                x3 = at<float>(fr + 40);
                x4 = at<float>(fr + 44);
                const float x47 = vuadd(0.0f, 1.0f);
                const float x48 = vumul(fin(x2), fin(at<float>(fr + 52)));
                const float x49 = vumul(fin(x3), fin(at<float>(fr + 56)));
                w1 = (uint64_t)(uint32_t)asint(x49) | sx64(asint(at<float>(fr + 60))) << 32;
                if (!(0.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)))), vumul(x47, x48)), vumul(x47, x49))) | 0)))))
                    n10 = 0;
                else
                {
                    vu.hset(2, w1);
                    tick(8);
                    const int32_t n12 = get_predict_hit_position_nico_sight_on(fr + 64, n9);
                    w1 = vu.hget(2);
                    if (n12 == 0)
                        n10 = 1;
                    else
                    {
                        x2 = at<float>(fr + 68);
                        x3 = at<float>(fr + 72);
                        x4 = at<float>(fr + 76);
                        const float x50 = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr)));
                        const float x51 = vusub(fin(x2), fin(at<float>(fr + 4)));
                        const float x52 = vusub(fin(x3), fin(at<float>(fr + 8)));
                        x5 = vuadd(vuadd(vumul(1.0f, vumul(x50, x50)), vumul(1.0f, vumul(x51, x51))), vumul(1.0f, vumul(x52, x52)));
                        n10 = vusqrt(x5) - vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x40, x40)), vumul(1.0f, vumul(x41, x41))), vumul(1.0f, vumul(x42, x42)))) < fin(-x1) ? 0 : 1;
                    }
                }
            }
        }
    }
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    vu.hset(2, w1);
    return n10;
}

// AI_CheckInAnimalLayout (0x13d39b8)
int32_t AI_CheckInAnimalLayout(gptr<S8060> p1, gptr<S8061> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 16;
    const float x2 = p2->f32_000c;
    const float x3 = vusub(fin(p2->f32_0004), fin(p1->f32_0004));
    const float x4 = vusub(fin(p2->f32_0008), fin(p1->f32_0008));
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 4) = x3;
    at<float>(fr + 8) = x4;
    at<float>(fr + 12) = x2;
    const float x5 = at<float>(fr + 4);
    const float x6 = fin(x5);
    const float x7 = fin(p1->f32_0014);
    bool b1{};
    float x8{};
    if (x6 >= 0.0f)
    {
        b1 = x7 < x6;
        x8 = 0.0f;
    }
    else
    {
        x8 = -x5;
        b1 = x7 < fin(x8);
    }
    int32_t n1{};
    if (b1)
        n1 = 0;
    else
    {
        at<int32_t>(fr + 4) = 0;
        const uint32_t p3 = fr;
        const float x9 = fin(at<float>(p3));
        const float x10 = fin(at<float>(p3 + 4));
        const float x11 = fin(at<float>(p3 + 8));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
        x8 = p1->f32_0010;
        n1 = fin(x8) < vusqrt(x1) ? 0 : 1;
    }
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x2);
    vu.set(31, x1);
    r_f0 = x8;
    return n1;
}

// AI_CheckNearArrow (0x13d3aa0)
int32_t AI_CheckNearArrow(int32_t n1, int32_t n2, gptr<S8073> p1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n3 = chkNearStickArrow(n1, n2, p1->f32_0004, sp, x1);
    r_f0 = x1;
    return n3;
}

// AI_UpdateVelocity2 (0x13d3e00)
float AI_UpdateVelocity2(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    const float x7 = g::f32_014657e0;
    const float x8 = fin(x7);
    if (fin(x4) < x8)
        x4 = x7;
    const float x9 = fin(x4);
    const float x10 = x9 >= 0.0333667f ? x4 : 0.0333667f;
    const float x11 = fin(x10);
    const float x12 = x5 - x6 - (x5 - fdiv(fin(x3), x11)) * 3.0f;
    const float x13 = fdiv(x12 + x12, x11);
    if (x9 < 0.0333667f)
        x4 = 0.0333667f;
    const float x14 = fin(x4);
    const float x15 = x6 - x5 - x13 * x14;
    return x5 + fdiv(x15 + x15, x14 * x14) * 0.5f * x8 * x8 + x13 * x8;
}

// AI_GetRandomVelocity (0x13d3ec0)
float AI_GetRandomVelocity(gptr<S8081> p1, gptr<S8082> p2, gptr<S8083> p3, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    float x6 = p3->f32_0000;
    if (fin(p2->f32_0000) > fin(x6))
        return x6;
    uint32_t nd{};
    slot::iosGetRandom(x6, nd, 0x13d3f18u);
    p1->f32_0000 = (x5 + (fin(x2) - x5) * fin(x6)) * fin(x3);
    p2->f32_0000 = x4;
    p3->i32_0000 = 0;
    return x6;
}

// AI_GetRandomRange (0x13d3f60)
float AI_GetRandomRange(float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d3f80u);
    return x3 + (fin(x2) - x3) * fin(x4);
}

// AI_GetMotionBasicVelocity (0x13d3fa0)
void AI_GetMotionBasicVelocity(gptr<S8089> p1, gptr<S8090> p2, float x1)
{
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_014657e0);
    const float x4 = x3 == 0.0f ? x2 * 0.0333667f : x3 * x2;
    const float x5 = fdiv(1.0f, x4);
    const float x6 = vumul(fin(p2->f32_0004), x5);
    const float x7 = vumul(fin(p2->f32_0008), x5);
    const float x8 = vumul(fin(p2->f32_000c), x5);
    p1->f32_0000 = vumul(fin(p2->f32_0000), x5);
    p1->f32_0004 = x6;
    p1->f32_0008 = x7;
    p1->f32_000c = x8;
    vu.set(21, x6);
    vu.set(22, x7);
    vu.set(23, x8);
}

// AI_GetAccelA_at0 (0x13d40a8)
float AI_GetAccelA_at0(float x1, float x2, float x3)
{
    float x4{};
    if (fin(x3) < 0.0333667f)
    {
        x3 = 0.0333667f;
        x4 = fin(x3);
        return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
    }
    x4 = fin(x3);
    return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
}

// AI_GetAccelA3XYZ (0x13d41a0)
void AI_GetAccelA3XYZ(gptr<S7598> p1, int32_t n1, gptr<S8091> p2, gptr<S8092> p3, gptr<S8093> p4, gptr<S8094> p5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (fin(x1) < 0.0333667f)
        x1 = 0.0333667f;
    const float x2 = fin(x1);
    const float x3 = x2 * x2;
    const float x4 = p3->f32_0004;
    const float x5 = p3->f32_0008;
    const float x6 = p3->f32_000c;
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const uint32_t p6 = fr;
    at<float>(p6) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
    at<float>(p6 + 4) = vusub(fin(x4), fin(x7));
    at<float>(p6 + 8) = vusub(fin(x5), fin(x8));
    at<float>(p6 + 12) = vusub(fin(x6), fin(x9));
    const float x10 = fdiv(6.0f, x3);
    const uint32_t p7 = fr;
    const float x11 = at<float>(p7 + 4);
    const float x12 = at<float>(p7 + 8);
    const float x13 = at<float>(p7 + 12);
    p1->f32_0000 = vumul(fin(at<float>(p7)), x10);
    p1->f32_0004 = vumul(fin(x11), x10);
    p1->f32_0008 = vumul(fin(x12), x10);
    p1->f32_000c = vumul(fin(x13), x10);
    const float x14 = p5->f32_0004;
    const float x15 = p5->f32_0008;
    const float x16 = p5->f32_000c;
    const uint32_t p8 = fr;
    at<float>(p8) = vumul(fin(p5->f32_0000), 2.0f);
    at<float>(p8 + 4) = vumul(fin(x14), 2.0f);
    at<float>(p8 + 8) = vumul(fin(x15), 2.0f);
    at<float>(p8 + 12) = vumul(fin(x16), 2.0f);
    const float x17 = p1->f32_0004;
    const float x18 = p1->f32_0008;
    const float x19 = p1->f32_000c;
    const uint32_t p9 = fr;
    const float x20 = at<float>(p9 + 4);
    const float x21 = at<float>(p9 + 8);
    const float x22 = at<float>(p9 + 12);
    p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(p9)));
    p1->f32_0004 = vusub(fin(x17), fin(x20));
    p1->f32_0008 = vusub(fin(x18), fin(x21));
    p1->f32_000c = vusub(fin(x19), fin(x22));
    const float x23 = fdiv(6.0f, x2);
    const float x24 = at<float>(n1 + 4);
    const float x25 = at<float>(n1 + 8);
    const float x26 = at<float>(n1 + 12);
    const uint32_t p10 = fr;
    at<float>(p10) = vumul(fin(at<float>(n1)), x23);
    at<float>(p10 + 4) = vumul(fin(x24), x23);
    at<float>(p10 + 8) = vumul(fin(x25), x23);
    at<float>(p10 + 12) = vumul(fin(x26), x23);
    const float x27 = p1->f32_0004;
    const float x28 = p1->f32_0008;
    const float x29 = p1->f32_000c;
    const uint32_t p11 = fr;
    const float x30 = at<float>(p11 + 4);
    const float x31 = at<float>(p11 + 8);
    const float x32 = at<float>(p11 + 12);
    p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(p11)));
    p1->f32_0004 = vusub(fin(x27), fin(x30));
    p1->f32_0008 = vusub(fin(x28), fin(x31));
    p1->f32_000c = vusub(fin(x29), fin(x32));
    const float x33 = p1->f32_0004;
    const float x34 = p1->f32_0008;
    const float x35 = p1->f32_000c;
    const float x36 = p4->f32_0004;
    const float x37 = p4->f32_0008;
    const float x38 = p4->f32_000c;
    p1->f32_0000 = vusub(fin(p1->f32_0000), fin(p4->f32_0000));
    p1->f32_0004 = vusub(fin(x33), fin(x36));
    p1->f32_0008 = vusub(fin(x34), fin(x37));
    p1->f32_000c = vusub(fin(x35), fin(x38));
    const float x39 = fdiv(-2.0f, x3);
    const float x40 = p1->f32_0004;
    const float x41 = p1->f32_0008;
    const float x42 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x39);
    p1->f32_0004 = vumul(fin(x40), x39);
    p1->f32_0008 = vumul(fin(x41), x39);
    p1->f32_000c = vumul(fin(x42), x39);
}

// AI_GetAccelB3 (0x13d4298)
float AI_GetAccelB3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7{};
    if (fin(x5) >= 0.0333667f)
    {
        x7 = fin(x5);
        return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
    }
    x5 = 0.0333667f;
    x7 = fin(x5);
    return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
}

// AI_GetAccelB3XYZ (0x13d4308)
int32_t AI_GetAccelB3XYZ(gptr<S8095> p1, int32_t n1, int32_t n2, gptr<S8096> p2, gptr<S8097> p3, gptr<S8098> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    if (fin(x1) < 0.0333667f)
        x1 = 0.0333667f;
    const float x2 = fin(x1);
    const float x3 = p3->f32_0004;
    const float x4 = p3->f32_0008;
    const float x5 = p3->f32_000c;
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    const uint32_t p5 = fr;
    at<float>(p5) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
    at<float>(p5 + 4) = vusub(fin(x3), fin(x6));
    at<float>(p5 + 8) = vusub(fin(x4), fin(x7));
    at<float>(p5 + 12) = vusub(fin(x5), fin(x8));
    const float x9 = fdiv(4.0f, x2);
    const uint32_t p6 = fr;
    const float x10 = at<float>(p6 + 4);
    const float x11 = at<float>(p6 + 8);
    const float x12 = at<float>(p6 + 12);
    p1->f32_0000 = vumul(fin(at<float>(p6)), x9);
    p1->f32_0004 = vumul(fin(x10), x9);
    p1->f32_0008 = vumul(fin(x11), x9);
    p1->f32_000c = vumul(fin(x12), x9);
    const float x13 = p1->f32_0004;
    const float x14 = p1->f32_0008;
    const float x15 = p1->f32_000c;
    const float x16 = at<float>(n2 + 4);
    const float x17 = at<float>(n2 + 8);
    const float x18 = at<float>(n2 + 12);
    p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(n2)));
    p1->f32_0004 = vusub(fin(x13), fin(x16));
    p1->f32_0008 = vusub(fin(x14), fin(x17));
    p1->f32_000c = vusub(fin(x15), fin(x18));
    const float x19 = at<float>(n1 + 4);
    const float x20 = at<float>(n1 + 8);
    const float x21 = at<float>(n1 + 12);
    const uint32_t p7 = fr;
    at<float>(p7) = vumul(fin(at<float>(n1)), 3.0f);
    at<float>(p7 + 4) = vumul(fin(x19), 3.0f);
    at<float>(p7 + 8) = vumul(fin(x20), 3.0f);
    at<float>(p7 + 12) = vumul(fin(x21), 3.0f);
    const float x22 = p1->f32_0004;
    const float x23 = p1->f32_0008;
    const float x24 = p1->f32_000c;
    const uint32_t p8 = fr;
    const float x25 = at<float>(p8 + 4);
    const float x26 = at<float>(p8 + 8);
    const float x27 = at<float>(p8 + 12);
    p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(p8)));
    p1->f32_0004 = vusub(fin(x22), fin(x25));
    p1->f32_0008 = vusub(fin(x23), fin(x26));
    p1->f32_000c = vusub(fin(x24), fin(x27));
    const float x28 = p4->f32_0004;
    const float x29 = p4->f32_0008;
    const float x30 = p4->f32_000c;
    const uint32_t p9 = fr;
    at<float>(p9) = vumul(fin(p4->f32_0000), x2);
    at<float>(p9 + 4) = vumul(fin(x28), x2);
    at<float>(p9 + 8) = vumul(fin(x29), x2);
    at<float>(p9 + 12) = vumul(fin(x30), x2);
    const float x31 = p1->f32_0004;
    const float x32 = p1->f32_0008;
    const uint32_t p10 = fr;
    const float x33 = at<float>(p10 + 4);
    const float x34 = at<float>(p10 + 8);
    const float x35 = vusub(fin(p1->f32_000c), fin(at<float>(p10 + 12)));
    p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(p10)));
    p1->f32_0004 = vusub(fin(x31), fin(x33));
    p1->f32_0008 = vusub(fin(x32), fin(x34));
    p1->f32_000c = x35;
    const float x36 = fdiv(6.0f, x2 * x2);
    const float x37 = vumul(fin(p1->f32_0004), x36);
    const float x38 = vumul(fin(p1->f32_0008), x36);
    const float x39 = vumul(fin(p1->f32_000c), x36);
    p1->f32_0000 = vumul(fin(p1->f32_0000), x36);
    p1->f32_0004 = x37;
    p1->f32_0008 = x38;
    p1->f32_000c = x39;
    vu.set(21, x37);
    vu.set(22, x38);
    vu.set(23, x39);
    vu.set(31, x35);
    return asint(x36);
}

// AI_GetAccelC3 (0x13d43f0)
float AI_GetAccelC3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7{};
    if (fin(x6) >= 0.0333667f)
    {
        x7 = fin(x6);
        return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
    }
    x6 = 0.0333667f;
    x7 = fin(x6);
    return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
}

// AI_GetAccelC3XYZ (0x13d4458)
void AI_GetAccelC3XYZ(gptr<S8099> p1, int32_t n1, int32_t n2, gptr<S8100> p2, gptr<S8101> p3, gptr<S8102> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (fin(x1) < 0.0333667f)
        x1 = 0.0333667f;
    const float x2 = fin(x1);
    const float x3 = p3->f32_0004;
    const float x4 = p3->f32_0008;
    const float x5 = p3->f32_000c;
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    const uint32_t p5 = fr;
    at<float>(p5) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
    at<float>(p5 + 4) = vusub(fin(x3), fin(x6));
    at<float>(p5 + 8) = vusub(fin(x4), fin(x7));
    at<float>(p5 + 12) = vusub(fin(x5), fin(x8));
    const float x9 = fdiv(12.0f, x2);
    const uint32_t p6 = fr;
    const float x10 = at<float>(p6 + 4);
    const float x11 = at<float>(p6 + 8);
    const float x12 = at<float>(p6 + 12);
    p1->f32_0000 = vumul(fin(at<float>(p6)), x9);
    p1->f32_0004 = vumul(fin(x10), x9);
    p1->f32_0008 = vumul(fin(x11), x9);
    p1->f32_000c = vumul(fin(x12), x9);
    const float x13 = at<float>(n2 + 4);
    const float x14 = at<float>(n2 + 8);
    const float x15 = at<float>(n2 + 12);
    const float x16 = at<float>(n1 + 4);
    const float x17 = at<float>(n1 + 8);
    const float x18 = at<float>(n1 + 12);
    const uint32_t p7 = fr;
    at<float>(p7) = vuadd(fin(at<float>(n2)), fin(at<float>(n1)));
    at<float>(p7 + 4) = vuadd(fin(x13), fin(x16));
    at<float>(p7 + 8) = vuadd(fin(x14), fin(x17));
    at<float>(p7 + 12) = vuadd(fin(x15), fin(x18));
    const uint32_t p8 = fr;
    const float x19 = at<float>(p8 + 4);
    const float x20 = at<float>(p8 + 8);
    const float x21 = at<float>(p8 + 12);
    const uint32_t p9 = fr;
    at<float>(p9) = vumul(fin(at<float>(p8)), 6.0f);
    at<float>(p9 + 4) = vumul(fin(x19), 6.0f);
    at<float>(p9 + 8) = vumul(fin(x20), 6.0f);
    at<float>(p9 + 12) = vumul(fin(x21), 6.0f);
    const float x22 = p1->f32_0004;
    const float x23 = p1->f32_0008;
    const float x24 = p1->f32_000c;
    const uint32_t p10 = fr;
    const float x25 = at<float>(p10 + 4);
    const float x26 = at<float>(p10 + 8);
    const float x27 = at<float>(p10 + 12);
    p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(p10)));
    p1->f32_0004 = vusub(fin(x22), fin(x25));
    p1->f32_0008 = vusub(fin(x23), fin(x26));
    p1->f32_000c = vusub(fin(x24), fin(x27));
    const float x28 = p4->f32_0004;
    const float x29 = p4->f32_0008;
    const float x30 = p4->f32_000c;
    const uint32_t p11 = fr;
    at<float>(p11) = vumul(fin(p4->f32_0000), x2);
    at<float>(p11 + 4) = vumul(fin(x28), x2);
    at<float>(p11 + 8) = vumul(fin(x29), x2);
    at<float>(p11 + 12) = vumul(fin(x30), x2);
    const float x31 = p1->f32_0004;
    const float x32 = p1->f32_0008;
    const float x33 = p1->f32_000c;
    const uint32_t p12 = fr;
    const float x34 = at<float>(p12 + 4);
    const float x35 = at<float>(p12 + 8);
    const float x36 = at<float>(p12 + 12);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p12)));
    p1->f32_0004 = vuadd(fin(x31), fin(x34));
    p1->f32_0008 = vuadd(fin(x32), fin(x35));
    p1->f32_000c = vuadd(fin(x33), fin(x36));
    const float x37 = fdiv(1.0f, x2);
    const float x38 = p1->f32_0004;
    const float x39 = p1->f32_0008;
    const float x40 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x37);
    p1->f32_0004 = vumul(fin(x38), x37);
    p1->f32_0008 = vumul(fin(x39), x37);
    p1->f32_000c = vumul(fin(x40), x37);
}

// AI_GetTimeFromAccelC3 (0x13d4540)
float AI_GetTimeFromAccelC3(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x2) + fin(x1);
    if (fin(x4) < 0.099999994f)
        x4 = 0.099999994f;
    const float x6 = fin(x4);
    if (fin(x3) < 0.0f)
        x3 = -x3;
    const float x7 = x5 * 9.0f * x5 + x6 * 12.0f * fin(x3);
    if (x7 < 0.0f)
        return 0.0f;
    return fdiv(x5 * -3.0f + fsqrt(x7), x6);
}

// AI_GetVelocity3XYZ (0x13d4638)
void AI_GetVelocity3XYZ(gptr<S8105> p1, gptr<S7598> p2, gptr<S8106> p3, gptr<S8107> p4, gptr<S8108> p5, float x1)
{
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    const float x3 = x2 * x2;
    const float x4 = fdiv(x3 * x2, 3.0f);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    p1->f32_0000 = vumul(fin(p2->f32_0000), x4);
    p1->f32_0004 = vumul(fin(x5), x4);
    p1->f32_0008 = vumul(fin(x6), x4);
    p1->f32_000c = vumul(fin(x7), x4);
    const float x8 = x3 * 0.5f;
    const float x9 = p3->f32_0004;
    const float x10 = p3->f32_0008;
    const float x11 = p3->f32_000c;
    const float x12 = p1->f32_0004;
    const float x13 = p1->f32_0008;
    const float x14 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(fin(p3->f32_0000), x8));
    p1->f32_0004 = vuadd(fin(x12), vumul(fin(x9), x8));
    p1->f32_0008 = vuadd(fin(x13), vumul(fin(x10), x8));
    p1->f32_000c = vuadd(fin(x14), vumul(fin(x11), x8));
    const float x15 = p4->f32_0004;
    const float x16 = p4->f32_0008;
    const float x17 = p4->f32_000c;
    const float x18 = p1->f32_0004;
    const float x19 = p1->f32_0008;
    const float x20 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(fin(p4->f32_0000), x2));
    p1->f32_0004 = vuadd(fin(x18), vumul(fin(x15), x2));
    p1->f32_0008 = vuadd(fin(x19), vumul(fin(x16), x2));
    p1->f32_000c = vuadd(fin(x20), vumul(fin(x17), x2));
    const float x21 = p1->f32_0004;
    const float x22 = p1->f32_0008;
    const float x23 = p1->f32_000c;
    const float x24 = p5->f32_0004;
    const float x25 = p5->f32_0008;
    const float x26 = p5->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(p5->f32_0000));
    p1->f32_0004 = vuadd(fin(x21), fin(x24));
    p1->f32_0008 = vuadd(fin(x22), fin(x25));
    p1->f32_000c = vuadd(fin(x23), fin(x26));
    vu.set(21, x21);
    vu.set(22, x22);
    vu.set(23, x23);
}

// AI_GetPosition3XYZ (0x13d4740)
void AI_GetPosition3XYZ(gptr<S8109> p1, gptr<S7598> p2, gptr<S8110> p3, gptr<S8111> p4, gptr<S8112> p5, gptr<S8113> p6, float x1)
{
    const float x2 = fin(x1);
    const float x3 = x2 * x2;
    const float x4 = x3 * x2;
    const float x5 = fdiv(x4 * x2, 12.0f);
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    p1->f32_0000 = vumul(fin(p2->f32_0000), x5);
    p1->f32_0004 = vumul(fin(x6), x5);
    p1->f32_0008 = vumul(fin(x7), x5);
    p1->f32_000c = vumul(fin(x8), x5);
    const float x9 = fdiv(x4, 6.0f);
    const float x10 = p3->f32_0004;
    const float x11 = p3->f32_0008;
    const float x12 = p3->f32_000c;
    const float x13 = p1->f32_0004;
    const float x14 = p1->f32_0008;
    const float x15 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(fin(p3->f32_0000), x9));
    p1->f32_0004 = vuadd(fin(x13), vumul(fin(x10), x9));
    p1->f32_0008 = vuadd(fin(x14), vumul(fin(x11), x9));
    p1->f32_000c = vuadd(fin(x15), vumul(fin(x12), x9));
    const float x16 = x3 * 0.5f;
    const float x17 = p4->f32_0004;
    const float x18 = p4->f32_0008;
    const float x19 = p4->f32_000c;
    const float x20 = p1->f32_0004;
    const float x21 = p1->f32_0008;
    const float x22 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(fin(p4->f32_0000), x16));
    p1->f32_0004 = vuadd(fin(x20), vumul(fin(x17), x16));
    p1->f32_0008 = vuadd(fin(x21), vumul(fin(x18), x16));
    p1->f32_000c = vuadd(fin(x22), vumul(fin(x19), x16));
    const float x23 = p6->f32_0004;
    const float x24 = p6->f32_0008;
    const float x25 = p6->f32_000c;
    const float x26 = p1->f32_0004;
    const float x27 = p1->f32_0008;
    const float x28 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vumul(fin(p6->f32_0000), x2));
    p1->f32_0004 = vuadd(fin(x26), vumul(fin(x23), x2));
    p1->f32_0008 = vuadd(fin(x27), vumul(fin(x24), x2));
    p1->f32_000c = vuadd(fin(x28), vumul(fin(x25), x2));
    const float x29 = p1->f32_0004;
    const float x30 = p1->f32_0008;
    const float x31 = p1->f32_000c;
    const float x32 = p5->f32_0004;
    const float x33 = p5->f32_0008;
    const float x34 = p5->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(p5->f32_0000));
    p1->f32_0004 = vuadd(fin(x29), fin(x32));
    p1->f32_0008 = vuadd(fin(x30), fin(x33));
    p1->f32_000c = vuadd(fin(x31), fin(x34));
}

// AI_GetTimeOfCurrMotion (0x13d4958)
float AI_GetTimeOfCurrMotion(gptr<S8114> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9978> p2 = p1->p_01c0;
    if (p2 == 0)
        return 0.0f;
    const float x3 = at<float>(p1->i32_1140 + 68);
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetMotionResourceFrames((uint32_t)p2 + 80, fr, xd, nd, 0x13d4994u);
    return fdiv((float)n1 * fin(p1->f32_01ec), (float)asint(p2->f32_005c) * fin(x3) * fin(x1));
}

// AI_GetCurMotionKind (0x13d49e8)
int32_t AI_GetCurMotionKind(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d49f8u);
    return at<int32_t>(p1 + 448);
}

// AI_GetCurControlMode (0x13d4a08)
int32_t AI_GetCurControlMode(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d4a18u);
    return at<int32_t>(p1 + 1872);
}

// AI_GetInterRatioOutCut (0x13d4a60)
float AI_GetInterRatioOutCut(float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x4);
    const float x7 = fin(x3);
    const float x8 = fin(x2);
    const float x9 = fin(x1);
    if (x9 <= x8)
        return x4;
    if (x7 <= x9)
        return x5;
    const float x10 = x7 - x8;
    if (x10 == 0.0f)
        return x4;
    return fdiv((x9 - x8) * (fin(x5) - x6), x10) + x6;
}

// AI_GetHitPosPerpendicular (0x13d4ab8)
uint64_t AI_GetHitPosPerpendicular(gptr<S8125> p1, gptr<S8126> p2, gptr<S8127> p3, gptr<S8128> p4, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p3->f32_0004;
    const float x5 = p3->f32_0008;
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p3->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = p4->f32_0004;
    const float x7 = p4->f32_0008;
    const float x8 = p4->f32_000c;
    const float x9 = p3->f32_0004;
    const float x10 = p3->f32_0008;
    at<float>(fr + 16) = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    const float x11 = fin(at<float>(fr + 16));
    const float x12 = fin(at<float>(fr + 20));
    const float x13 = fin(at<float>(fr + 24));
    const float x14 = vumul(x12, x12);
    const float x15 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x11, x11), x14), vumul(x13, x13))) | 0)));
    uint64_t w1{}, w2{};
    float x16{};
    if (x15 == 0.0f)
    {
        q128 q1 = g::q_001e0f90;
        at<q128>(fr + 32) = q1;
        w1 = q1.hi;
        w2 = q1.lo;
        x16 = 0.0f;
    }
    else
    {
        const float x17 = at<float>(fr + 28);
        const float x18 = vuadd(0.0f, 1.0f);
        const float x19 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
        const float x20 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
        x16 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr)), fin(at<float>(fr + 16)))), vumul(x18, x19)), vumul(x18, x20))) | 0))), x15);
        const float x21 = at<float>(fr + 20);
        const float x22 = at<float>(fr + 24);
        const float x23 = at<float>(fr + 28);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x16);
        at<float>(fr + 36) = vumul(fin(x21), x16);
        at<float>(fr + 40) = vumul(fin(x22), x16);
        at<float>(fr + 44) = vumul(fin(x23), x16);
        w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(x17)) << 32;
        w2 = sx64(asint(x16));
    }
    const float x24 = p3->f32_0004;
    const float x25 = p3->f32_0008;
    const float x26 = p3->f32_000c;
    const uint32_t p5 = fr + 32;
    const float x27 = at<float>(p5 + 4);
    const float x28 = at<float>(p5 + 8);
    p1->f32_0000 = vuadd(fin(p3->f32_0000), fin(at<float>(p5)));
    p1->f32_0004 = vuadd(fin(x24), fin(x27));
    p1->f32_0008 = vuadd(fin(x25), fin(x28));
    p1->f32_000c = x26;
    if (n1 == 0)
    {
        vu.hset(2, w1);
        r_f0 = x16;
        return w2;
    }
    const uint32_t p6 = fr;
    const float x29 = fin(at<float>(p6));
    const float x30 = fin(at<float>(p6 + 4));
    const float x31 = fin(at<float>(p6 + 8));
    const float x32 = at<float>(p6 + 12);
    const float x33 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x29, x29)), vumul(1.0f, vumul(x30, x30))), vumul(1.0f, vumul(x31, x31))));
    const uint32_t p7 = fr;
    at<float>(p7) = vumul(x29, x33);
    at<float>(p7 + 4) = vumul(x30, x33);
    at<float>(p7 + 8) = vumul(x31, x33);
    at<float>(p7 + 12) = x32;
    const uint32_t p8 = fr + 16;
    const float x34 = fin(at<float>(p8));
    const float x35 = fin(at<float>(p8 + 4));
    const float x36 = fin(at<float>(p8 + 8));
    const float x37 = at<float>(p8 + 12);
    const float x38 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x34, x34)), vumul(1.0f, vumul(x35, x35))), vumul(1.0f, vumul(x36, x36))));
    const uint32_t p9 = fr + 16;
    at<float>(p9) = vumul(x34, x38);
    at<float>(p9 + 4) = vumul(x35, x38);
    at<float>(p9 + 8) = vumul(x36, x38);
    at<float>(p9 + 12) = x37;
    const uint32_t p10 = fr;
    const uint32_t p11 = fr + 16;
    const float x39 = vuadd(0.0f, 1.0f);
    const float x40 = vumul(fin(at<float>(p10 + 4)), fin(at<float>(p11 + 4)));
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p10)), fin(at<float>(p11)))), vumul(x39, x40)), vumul(x39, vumul(fin(at<float>(p10 + 8)), fin(at<float>(p11 + 8)))))) | 0))) >= 0.0f)
    {
        const float x41 = vusub(fin(p1->f32_0000), fin(p3->f32_0000));
        const float x42 = vusub(fin(p1->f32_0004), fin(p3->f32_0004));
        const float x43 = vusub(fin(p1->f32_0008), fin(p3->f32_0008));
        const float x44 = vumul(x42, x42);
        const float x45 = vumul(x43, x43);
        w2 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vumul(x41, x41), x44), x45)) | sx64(asint(x44)) << 32;
        x16 = asfloat((uint32_t)w2);
        if (x15 >= fin(x16))
        {
            w1 = (uint64_t)(uint32_t)asint(x45) | sx64(asint(vusub(fin(p1->f32_000c), fin(p3->f32_000c)))) << 32;
            vu.hset(2, w1);
            r_f0 = x16;
            return w2;
        }
        q128 q2 = p4->q_0000;
        w2 = q2.lo;
        w1 = q2.hi;
    }
    else
    {
        q128 q3 = p3->q_0000;
        w2 = q3.lo;
        w1 = q3.hi;
        x16 = 0.0f;
    }
    p1->q_0000 = q128{w2, w1};
    vu.hset(2, w1);
    r_f0 = x16;
    return w2;
}

// AI_GetLengthSquarePerpendicular (0x13d4c48)
uint64_t AI_GetLengthSquarePerpendicular(gptr<S8129> p1, int32_t n1, gptr<S8130> p2, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    const float x2 = vusub(fin(p2->f32_0004), fin(p1->f32_0004));
    const float x3 = vusub(fin(p2->f32_0008), fin(p1->f32_0008));
    const float x4 = vusub(fin(at<float>(n1)), fin(p1->f32_0000));
    const float x5 = vusub(fin(at<float>(n1 + 4)), fin(p1->f32_0004));
    const float x6 = vusub(fin(at<float>(n1 + 8)), fin(p1->f32_0008));
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = vumul(x2, x5);
    const float x9 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x1, x4)), vumul(x7, x8)), vumul(x7, vumul(x3, x6)))) | 0)));
    const float x10 = vumul(x2, x2);
    const float x11 = vumul(x5, x5);
    const float x12 = vumul(x6, x6);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vumul(x4, x4), x11), x12)) | sx64(asint(x11)) << 32;
    vu.hset(2, (uint64_t)(uint32_t)asint(x12) | sx64(asint(at<float>(n1 + 12))) << 32);
    r_f0 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x1, x1), x10), vumul(x3, x3))) | 0))) - fdiv(x9 * x9, fin(asfloat((uint32_t)w1)));
    return w1;
}

// AI_GetTrgDir (0x13d4d30)
void AI_GetTrgDir(gptr<S8138> p1, gptr<S8139> p2, float x1)
{
    const slot::Vu vu = slot::vufile();
    if (fin(p2->f32_0044) == 0.0f)
    {
        q128 q1 = p2->q_0020;
        p1->q_0000 = q1;
        vu.hset(2, q1.hi);
        return;
    }
    p1->f32_0000 = fin(p2->f32_0020) * fin(p2->f32_0040);
    const float x2 = fin(p2->f32_0048);
    p1->f32_0004 = -(x2 + fdiv(fin(x1) * x2, fin(p2->f32_0044)));
    const float x3 = p2->f32_0040;
    const float x4 = p2->f32_0028;
    p1->f32_000c = 0.0f;
    p1->f32_0008 = fin(x4) * fin(x3);
    const float x5 = fin(p1->f32_0000);
    const float x6 = fin(p1->f32_0004);
    const float x7 = fin(p1->f32_0008);
    const float x8 = p1->f32_000c;
    const float x9 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7))));
    p1->f32_0000 = vumul(x5, x9);
    p1->f32_0004 = vumul(x6, x9);
    p1->f32_0008 = vumul(x7, x9);
    p1->f32_000c = x8;
}

// AI_PlayerParentFlag (0x13d4dc0)
int32_t AI_PlayerParentFlag(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d4dd8u);
    const uint32_t n4 = slot::GetGeometryPointerObject(n3 + 192, xd, nd, 0x13d4de0u);
    return (int32_t)((n4 ^ n1) == 0);
}

// AI_CheckNormZero (0x13d4df8)
int32_t AI_CheckNormZero(gptr<S8140> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0000);
    float x2{};
    if (x1 >= 0.0f)
    {
        if (x1 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    else
    {
        if (-0.0001f >= x1)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    const float x3 = fin(x2);
    float x4{};
    if (x3 >= 0.0f)
    {
        if (x3 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    else
    {
        if (-0.0001f >= x3)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    const float x5 = fin(x4);
    if (x5 >= 0.0f)
    {
        if (x5 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        r_f0 = 0.0001f;
        return 0;
    }
    if (-0.0001f < x5)
    {
        r_f0 = -0.0001f;
        return 0;
    }
    r_f0 = -0.0001f;
    return 1;
}

// AI_GetRandomCircleOfsXZ (0x13d4f38)
float AI_GetRandomCircleOfsXZ(gptr<S8142> p1, float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d4f68u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d4f70u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8{};
    slot::iosGetTableSin(n1, x8, nd, 0x13d4fbcu);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x8) * x7;
    float x9{};
    slot::iosGetTableCos(n1, x9, nd, 0x13d4fd0u);
    p1->i32_000c = 0;
    const float x10 = fin(x9) * x7;
    p1->f32_0008 = x10;
    return x10;
}

// AI_GetRandomCircleOfsXY (0x13d5000)
int32_t AI_GetRandomCircleOfsXY(gptr<S8143> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d5030u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d5038u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8{};
    slot::iosGetTableCos(n1, x8, nd, 0x13d5084u);
    p1->f32_0000 = fin(x8) * x7;
    float x9{};
    const int32_t n2 = slot::iosGetTableSin(n1, x9, nd, 0x13d5094u);
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    const float x10 = fin(-x9) * x7;
    p1->f32_0004 = x10;
    r_f0 = x10;
    return n2;
}

// AI_GetRandomRectOfsXY (0x13d50d0)
void AI_GetRandomRectOfsXY(gptr<S8144> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1);
    const float x8 = fin(x2);
    float x9{};
    uint32_t nd{};
    slot::iosGetRandom(x9, nd, 0x13d5108u);
    const float x10 = fin(x9);
    p1->f32_0000 = (x10 + x10 - 1.0f) * x8;
    float x11{};
    slot::iosGetRandom(x11, nd, 0x13d5124u);
    const float x12 = fin(x11);
    p1->i32_0008 = 0;
    const float x13 = fin(p1->f32_0000);
    p1->i32_000c = 0;
    const float x14 = (x12 + x12 - 1.0f) * x6;
    p1->f32_0004 = x14;
    if (x13 < x7)
    {
        if (x14 >= x5)
            return;
        const float x15 = x13 * fdiv(x8 - x7, x7);
        const float x16 = !(x13 < fin(p1->f32_0008)) ? x7 + x15 : fin(-x1) + x15;
        const float x17 = fin(p1->f32_0004);
        p1->f32_0000 = x16;
        const float x18 = x17 * fdiv(x6 - x5, x5);
        const float x19 = x17 >= 0.0f ? x5 + x18 : fin(-x3) + x18;
        p1->f32_0004 = x19;
    }
}

// AI_GetRandomCylinderOfs (0x13d51e8)
float AI_GetRandomCylinderOfs(gptr<S8148> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x1);
    float x7{};
    uint32_t nd{};
    slot::iosGetRandom(x7, nd, 0x13d522cu);
    const float x8 = fin(x7);
    float x9{};
    slot::iosGetRandom(x9, nd, 0x13d5234u);
    const float x10 = x6 + (fin(x2) - x6) * fin(x9);
    const int32_t n1 = (int16_t)toint(fdiv((x8 + x8) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11{};
    slot::iosGetTableSin(n1, x11, nd, 0x13d5280u);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x11) * x10;
    float x12{};
    slot::iosGetTableCos(n1, x12, nd, 0x13d5294u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x12) * x10;
    float x13{};
    slot::iosGetRandom(x13, nd, 0x13d52a4u);
    float x14{};
    slot::iosGetRandom(x14, nd, 0x13d52acu);
    const float x15 = fin(x14) - 0.5f;
    float x16 = x5 + (fin(x4) - x5) * fin(x13);
    if (x15 >= 0.0f)
    {
        p1->f32_0004 = x16;
        return x15;
    }
    x16 = -x16;
    p1->f32_0004 = x16;
    return x15;
}

// AI_CheckDamage_Bow (0x13d5330)
int32_t AI_CheckDamage_Bow(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5340u);
    int32_t n2{};
    if (p1 == 0)
        n2 = 0;
    else
    {
        if (at<int32_t>(p1) != 3)
            return 0;
        const int32_t n3 = at<int32_t>(p1 + 96);
        if ((uint32_t)(n3 - 1) < 2u)
            return 1;
        if (n3 != 4)
            return 0;
        n2 = 1;
    }
    return n2;
}

// AI_CheckDamage_Impact (0x13d53d0)
int32_t AI_CheckDamage_Impact(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d53e8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d540cu);
        if (n2 == 4)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Sword (0x13d5430)
int32_t AI_CheckDamage_Sword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5448u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d546cu);
        if (n2 == 29)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Reaction (0x13d5490)
int32_t AI_CheckDamage_Reaction(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d54a8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d54ccu);
        if (n2 == 28)
            return 1;
    }
    return 0;
}

// AI_CheckViewInCameraClipVolume (0x13d5600)
int32_t AI_CheckViewInCameraClipVolume(gptr<S1105> p1, gptr<S1446> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    int32_t n1{}, n2{}, n3{};
    q128 q1{};
    n1 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x13d561cu);
    n2 = get_transform_matrix_set(n1);
    p3 = slot::get_WVC_matrix(n2, xd, nd, 0x13d562cu);
    x1 = fin(p2->f32_0000);
    x2 = fin(p2->f32_0004);
    x3 = fin(p2->f32_0008);
    x4 = p2->f32_000c;
    x5 = fin(x4);
    x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 4)), x1), vumul(fin(at<float>(p3 + 20)), x2)), vumul(fin(at<float>(p3 + 36)), x3)), vumul(fin(at<float>(p3 + 52)), x5));
    x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 8)), x1), vumul(fin(at<float>(p3 + 24)), x2)), vumul(fin(at<float>(p3 + 40)), x3)), vumul(fin(at<float>(p3 + 56)), x5));
    x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 12)), x1), vumul(fin(at<float>(p3 + 28)), x2)), vumul(fin(at<float>(p3 + 44)), x3)), vumul(fin(at<float>(p3 + 60)), x5));
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3)), x1), vumul(fin(at<float>(p3 + 16)), x2)), vumul(fin(at<float>(p3 + 32)), x3)), vumul(fin(at<float>(p3 + 48)), x5));
    at<float>(fr + 4) = x6;
    at<float>(fr + 8) = x7;
    at<float>(fr + 12) = x8;
    x9 = at<float>(fr + 12);
    x10 = fin(x9);
    x11 = fdiv(1.0f, x10);
    x12 = at<float>(fr + 4);
    x13 = at<float>(fr + 8);
    x14 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x11);
    at<float>(fr + 4) = vumul(fin(x12), x11);
    at<float>(fr + 8) = vumul(fin(x13), x11);
    at<float>(fr + 12) = vumul(fin(x14), x11);
    x15 = at<float>(fr);
    x16 = fin(x15);
    at<float>(fr + 12) = x9;
    q1 = at<q128>(fr);
    p1->q_0000 = q1;
    if (-1.0f <= x16)
    {
        if (x16 > 1.0f)
            goto L_13d56dc;
        x15 = at<float>(fr + 4);
        x17 = fin(x15);
        if (-1.0f > x17)
            goto L_13d56dc;
        if (x17 > 1.0f)
        {
            n3 = 0;
            goto L_13d56e0;
        }
        if (0.0f < x10)
        {
            n3 = 1;
            x15 = 0.0f;
            goto L_13d56e0;
        }
        x15 = 0.0f;
    }
L_13d56dc:;
    n3 = 0;
L_13d56e0:;
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    vu.hset(2, q1.hi);
    r_f0 = x15;
    return n3;
}

// AI_GetQuaternionNodeDirTargetExt (0x13d56f0)
int32_t AI_GetQuaternionNodeDirTargetExt(gptr<S8054> p1, gptr<S8055> p2, gptr<S8049> p3, gptr<S1714> p4, gptr<S1715> p5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const float x1 = p5->f32_0004;
    const float x2 = p5->f32_0008;
    const float x3 = p5->f32_000c;
    const float x4 = p2->f32_0004;
    const float x5 = p2->f32_0008;
    at<float>(fr + 32) = vusub(fin(p5->f32_0000), fin(p2->f32_0000));
    at<float>(fr + 36) = vusub(fin(x1), fin(x4));
    at<float>(fr + 40) = vusub(fin(x2), fin(x5));
    at<float>(fr + 44) = x3;
    at<q128>(fr + 64) = at<q128>(fr + 32);
    at<int32_t>(fr + 68) = 0;
    const float x6 = fin(at<float>(fr + 64));
    const float x7 = fin(at<float>(fr + 68));
    const float x8 = fin(at<float>(fr + 72));
    const float x9 = at<float>(fr + 76);
    const float x10 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    const float x11 = vursqrt(1.0f, x10);
    at<float>(fr + 64) = vumul(x6, x11);
    at<float>(fr + 68) = vumul(x7, x11);
    at<float>(fr + 72) = vumul(x8, x11);
    at<float>(fr + 76) = x9;
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vumul(fin(at<float>(fr + 68)), fin(g::f32_001e0fc4));
    const float x14 = vumul(fin(at<float>(fr + 72)), fin(g::f32_001e0fc8));
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x14) | sx64(asint(g::f32_001e0fcc)) << 32;
    const float x15 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(g::f32_001e0fc0))), vumul(x12, x13)), vumul(x12, x14))) | 0));
    float xd{};
    if (fin(at<float>(fr + 64)) > 0.0f)
    {
        vu.hset(2, w1);
        SetQuaternionByCosineAxisRotateVWithNoRegularize(fr, g::a_001e1000, x15, xd);
    }
    else
    {
        vu.hset(2, w1);
        SetQuaternionByCosineAxisRotateVWithNoRegularize(fr, g::a_001e0fb0, x15, xd);
    }
    const uint32_t p6 = fr;
    const float x16 = at<float>(p6 + 4);
    const float x17 = at<float>(p6 + 8);
    const float x18 = at<float>(p6 + 12);
    const float x19 = vusub(0.0f, 1.0f);
    const uint32_t p7 = fr + 16;
    at<float>(p7) = vumul(fin(at<float>(p6)), x19);
    at<float>(p7 + 4) = vumul(fin(x16), x19);
    at<float>(p7 + 8) = vumul(fin(x17), x19);
    at<float>(p7 + 12) = x18;
    const uint32_t p8 = fr + 32;
    const float x20 = fin(at<float>(p8));
    const float x21 = fin(at<float>(p8 + 4));
    const float x22 = fin(at<float>(p8 + 8));
    const float x23 = fin(at<float>(p8 + 12));
    const float x24 = vuadd(0.0f, 1.0f);
    const float x25 = vuadd(0.0f, 1.0f);
    const float x26 = vuadd(0.0f, 1.0f);
    const uint32_t p9 = fr + 16;
    const float x27 = fin(at<float>(p9 + 12));
    const float x28 = vumul(fin(at<float>(p9 + 4)), x26);
    const float x29 = vumul(fin(at<float>(p9 + 8)), x24);
    const float x30 = vumul(fin(at<float>(p9)), x25);
    const float x31 = vuadd(x28, vumul(0.0f, 0.0f));
    const float x32 = vuadd(x29, vumul(0.0f, 0.0f));
    const float x33 = vuadd(x30, vumul(0.0f, 0.0f));
    const float x34 = vuadd(x28, vumul(x31, x24));
    const float x35 = vuadd(x29, vumul(x32, x25));
    const float x36 = vuadd(x30, vumul(x33, x26));
    const float x37 = vumul(x31, x34);
    const float x38 = vumul(x32, x35);
    const float x39 = vumul(x33, x36);
    const float x40 = vumul(x32, x36);
    const float x41 = vumul(x33, x34);
    const float x42 = vumul(x31, x35);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x24, vuadd(vumul(x38, x26), vumul(x37, x24))), x20), vumul(vuadd(vumul(vuadd(x41, vumul(x35, x27)), x26), vumul(0.0f, 0.0f)), x21)), vumul(vusub(x40, vumul(x34, x27)), x22)), vumul(0.0f, x23));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(vusub(x41, vumul(x35, x27)), x20), vumul(vusub(x25, vuadd(vumul(x39, x24), vumul(x38, x25))), x21)), vumul(vuadd(vumul(vuadd(x42, vumul(x36, x27)), x24), vumul(0.0f, 0.0f)), x22)), vumul(0.0f, x23));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x40, vumul(x34, x27)), x25), vumul(0.0f, 0.0f)), x20), vumul(vusub(x42, vumul(x36, x27)), x21)), vumul(vusub(x26, vuadd(vumul(x37, x25), vumul(x39, x26))), x22)), vumul(0.0f, x23));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(0.0f, x20), vumul(0.0f, x21)), vumul(0.0f, x22)), vumul(1.0f, x23));
    const float x43 = at<float>(fr + 52);
    const float x44 = at<float>(fr + 56);
    const float x45 = at<float>(fr + 60);
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    at<float>(fr + 48) = vuadd(fin(at<float>(fr + 48)), fin(p2->f32_0000));
    at<float>(fr + 52) = vuadd(fin(x43), fin(x46));
    at<float>(fr + 56) = vuadd(fin(x44), fin(x47));
    at<float>(fr + 60) = x45;
    vu.set(31, x10);
    float x48{};
    int32_t n1 = AI_GetQuaternionNodeDirTarget(p1, p2, p3, p4, fr + 48, fr, x48);
    if (n1 == 0)
    {
        r_f0 = x48;
        return n1;
    }
    const uint32_t p10 = fr;
    const float x49 = fin(at<float>(p10));
    const float x50 = fin(at<float>(p10 + 4));
    const float x51 = fin(at<float>(p10 + 8));
    const float x52 = fin(at<float>(p10 + 12));
    const float x53 = fin(p1->f32_0000);
    const float x54 = fin(p1->f32_0004);
    const float x55 = fin(p1->f32_0008);
    const float x56 = fin(p1->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x53, x52), vumul(x49, x56)), vusub(vumul(x54, x51), vumul(x50, x55)));
    p1->f32_0004 = vuadd(vuadd(vumul(x54, x52), vumul(x50, x56)), vusub(vumul(x55, x49), vumul(x51, x53)));
    p1->f32_0008 = vuadd(vuadd(vumul(x55, x52), vumul(x51, x56)), vusub(vumul(x53, x50), vumul(x49, x54)));
    p1->f32_000c = vusub(vumul(x52, x56), vuadd(vuadd(vumul(x49, x53), vumul(x50, x54)), vumul(x51, x55)));
    n1 = 1;
    r_f0 = x48;
    return n1;
}

// AI_CheckHorseParent (0x13d58e8)
int32_t AI_CheckHorseParent(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d5900u);
    float x1{};
    const uint32_t n3 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x13d5910u);
    if (n3 == 0)
    {
        r_f0 = x1;
        return n3;
    }
    const uint32_t n5 = slot::GetGeometryPointerObject(n2 + 192, x1, nd, 0x13d5924u);
    r_f0 = x1;
    return (int32_t)((n5 ^ n3) == 0);
}

// AI_GetYRotQuaternionFromVector (0x13d59c8)
int32_t AI_GetYRotQuaternionFromVector(gptr<S1712> p1, gptr<S8163> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    at<q128>(fr) = p2->q_0000;
    at<int32_t>(fr + 4) = 0;
    const float x1 = fin(at<float>(fr));
    const float x2 = fin(at<float>(fr + 4));
    const float x3 = fin(at<float>(fr + 8));
    const float x4 = at<float>(fr + 12);
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    at<float>(fr) = vumul(x1, x5);
    at<float>(fr + 4) = vumul(x2, x5);
    at<float>(fr + 8) = vumul(x3, x5);
    at<float>(fr + 12) = x4;
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vumul(fin(at<float>(fr + 4)), fin(g::f32_001e0fc4));
    const float x8 = vumul(fin(at<float>(fr + 8)), fin(g::f32_001e0fc8));
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(g::f32_001e0fcc)) << 32;
    const float x9 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr)), fin(g::f32_001e0fc0))), vumul(x6, x7)), vumul(x6, x8))) | 0));
    int32_t n1{};
    float x10{};
    if (fin(at<float>(fr)) > 0.0f)
    {
        vu.hset(2, w1);
        n1 = SetQuaternionByCosineAxisRotateVWithNoRegularize(p1, g::a_001e1000, x9, x10);
        r_f0 = x10;
        return n1;
    }
    vu.hset(2, w1);
    n1 = SetQuaternionByCosineAxisRotateVWithNoRegularize(p1, g::a_001e0fb0, x9, x10);
    r_f0 = x10;
    return n1;
}

// gamecore_sub_013D5A78 (0x13d5a78)
int32_t gamecore_sub_013D5A78(gptr<S8164> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p1->i32_002c == 0)
    {
        const int32_t n7 = p1->i32_0028;
        uint32_t n8{};
        if (n7 == 0)
            n8 = 0;
        else
        {
            const gptr<S9979> p2 = p1->p_0030;
            if (p2 == 0)
                n8 = 0;
            else
            {
                if (p1->i32_01a0 == 4 || p1->i32_019c == 4)
                    return 0;
                const uint32_t n10 = p1->i32_0500;
                if (p2->i32_0580 == n10)
                    n8 = 1;
                else if (p2->i32_0500 == n10)
                    n8 = 0;
                else
                {
                    if (p2->i32_0540 == n10)
                        return 0;
                    n8 = (int32_t)((p2->i32_0560 ^ n10) != 0);
                }
            }
        }
        return (int32_t)(n8 != 0);
    }
    if (fin(p1->f32_01c4) < fin(p1->f32_01c0))
        return 0;
    uint32_t nd{};
    float xd{};
    int32_t n11 = slot::isysGroupForFirst(g::a_0146590c, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d5ac8u);
    int32_t n12 = 0;
    uint32_t n13 = 1;
    while (n11 != 0)
    {
        tick(32);
        n12 = at<int32_t>(n11);
        const uint32_t p3 = slot::GetScriptCharacterClass(n12, xd, nd, 0x13d5ad8u);
        const uint32_t p4 = at<int32_t>(p3 + 4608);
        int32_t n14{};
        if (p4 == 0 || at<int32_t>(p4) != 4)
            n14 = n13;
        else
        {
            const int32_t n15 = at<int32_t>(p4 + 8);
            if (n15 != p1->i32_0008 || n15 == -1)
                n14 = n13;
            else
            {
                const int32_t n16 = at<int32_t>(p4 + 1280);
                if (p1->i32_0540 == n16 || p1->i32_0560 == n16)
                    n14 = n13;
                else
                    n14 = p1->i32_0500 != n16 ? (uint32_t)0 : (p1->i32_01ac != at<int32_t>(p4 + 428) ? (uint32_t)0 : n13);
            }
        }
        n11 = slot::isysGroupForNext(n11, xd, nd, 0x13d5b50u);
        n13 = n14;
    }
    if (n12 != 0)
        slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d5b6cu);
    return (int32_t)(n13 != 0);
}

// gamecore_sub_013D5BF8 (0x13d5bf8)
int32_t gamecore_sub_013D5BF8(gptr<S8172> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 64;
    uint32_t n7{}, n9{}, nd{}, n13{}, p3{}, p4{};
    gptr<S9981> p2{};
    int32_t n8{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{};
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{};
    if (p1->i32_002c == 0)
    {
        if (p1->i32_0028 == 0)
            n7 = 0;
        else
        {
            p2 = p1->p_0030;
            if (p2 == 0)
                n7 = 0;
            else
            {
                if (p1->i32_01a0 == 4 || p1->i32_019c == 4)
                {
                    n8 = 0;
                    goto L_13d5da8;
                }
                n9 = p1->i32_0500;
                if (p2->i32_0580 == n9)
                    n7 = 1;
                else if (p2->i32_0500 == n9)
                    n7 = 0;
                else
                {
                    if (p2->i32_0540 == n9)
                    {
                        n8 = 0;
                        goto L_13d5da8;
                    }
                    n7 = (int32_t)((p2->i32_0560 ^ n9) != 0);
                }
            }
        }
        n8 = (int32_t)(n7 != 0);
    }
    else
    {
        x4 = fin(p1->p_0020->f32_0028);
        x1 = p1->f32_0044;
        x2 = p1->f32_0048;
        x3 = p1->f32_004c;
        x5 = vusub(fin(p1->f32_0040), fin(p1->f32_04f0));
        x6 = vusub(fin(x1), fin(p1->f32_04f4));
        x7 = vusub(fin(x2), fin(p1->f32_04f8));
        x8 = vumul(x6, x6);
        x9 = vumul(x7, x7);
        w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(vusub(fin(x3), fin(p1->f32_04fc)))) << 32;
        n10 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0))) <= x4 * x4 ? 1 : 0;
        if (n10 == 0)
            n8 = 0;
        else
        {
            vu.hset(2, w1);
            n11 = slot::isysGroupForFirst(g::a_0146590c, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d5c84u);
            w1 = vu.hget(2);
            if (n11 == 0)
            {
                n12 = 0;
                n13 = 1;
            }
            else
            {
                n12 = at<int32_t>(n11);
                n14 = 1;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w1);
                    p3 = slot::GetScriptCharacterClass(n12, xd, nd, 0x13d5ca8u);
                    p4 = at<int32_t>(p3 + 4608);
                    if (p4 != 0 && at<int32_t>(p4) == 4)
                    {
                        n15 = at<int32_t>(p4 + 8);
                        if (!(n15 != p1->i32_0008) && n15 != -1)
                        {
                            n16 = at<int32_t>(p4 + 1280);
                            if (p1->i32_0540 != n16 && p1->i32_0560 != n16)
                                n14 = p1->i32_0500 != n16 ? 0 : (p1->i32_01ac != at<int32_t>(p4 + 428) ? 0 : n14);
                        }
                    }
                    n17 = slot::isysGroupForNext(n11, xd, nd, 0x13d5d1cu);
                    if (n17 == 0)
                    {
                        n13 = n14;
                        break;
                    }
                    n12 = at<int32_t>(n17);
                    n11 = n17;
                }
            }
            if (n12 != 0)
            {
                slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d5d38u);
                w1 = vu.hget(2);
            }
            n8 = (int32_t)(n13 != 0);
        }
    }
L_13d5da8:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    return n8;
}

// gamecore_sub_013D5DD0 (0x13d5dd0)
int32_t gamecore_sub_013D5DD0(gptr<S8173> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 64;
    int32_t n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    gptr<S9983> p2{};
    uint32_t n8{}, nd{}, p3{}, p4{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    if (p1->i32_002c == 0)
    {
        if (p1->i32_0028 == 0)
            n7 = 0;
        else
        {
            p2 = p1->p_0030;
            if (p2 == 0 || p1->i32_01a0 == 4 || p1->i32_019c == 4)
                n7 = 0;
            else
            {
                n8 = p1->i32_0500;
                if (p2->i32_0580 == n8)
                    n7 = 1;
                else
                    n7 = p2->i32_0500 == n8 || p2->i32_0540 == n8 ? int32_t(0) : int32_t((int32_t)((p2->i32_0560 ^ n8) != 0));
            }
        }
        if (n7 != 0)
        {
            n9 = 1;
            goto L_13d5f98;
        }
    }
    else
    {
        n10 = slot::isysGroupForFirst(g::a_0146590c, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d5e10u);
        w1 = vu.hget(2);
        if (n10 == 0)
        {
            n11 = 0;
            n12 = 1;
        }
        else
        {
            n11 = at<int32_t>(n10);
            n12 = 1;
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                p3 = slot::GetScriptCharacterClass(n11, xd, nd, 0x13d5e30u);
                p4 = at<int32_t>(p3 + 4608);
                if (p4 != 0 && at<int32_t>(p4) == 4)
                {
                    n13 = at<int32_t>(p4 + 8);
                    if (!(n13 != p1->i32_0008) && n13 != -1)
                    {
                        n14 = at<int32_t>(p4 + 1280);
                        if (p1->i32_0540 != n14 && p1->i32_0560 != n14)
                            n12 = p1->i32_0500 != n14 ? 0 : (p1->i32_01ac != at<int32_t>(p4 + 428) ? 0 : n12);
                    }
                }
                n15 = slot::isysGroupForNext(n10, xd, nd, 0x13d5ea4u);
                if (n15 == 0)
                    break;
                n11 = at<int32_t>(n15);
                n10 = n15;
            }
        }
        if (n11 != 0)
        {
            slot::isysGroupForExit(n11, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d5ec0u);
            w1 = vu.hget(2);
        }
        if (n12 == 0)
        {
            n9 = 0;
            goto L_13d5f98;
        }
        if (p1->i32_0270 != 0)
        {
            x4 = fin(p1->p_0020->f32_0030);
            x1 = p1->f32_0044;
            x2 = p1->f32_0048;
            x3 = p1->f32_004c;
            x5 = vusub(fin(p1->f32_0040), fin(p1->f32_04f0));
            x6 = vusub(fin(x1), fin(p1->f32_04f4));
            x7 = vusub(fin(x2), fin(p1->f32_04f8));
            x8 = vumul(x6, x6);
            x9 = vumul(x7, x7);
            w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(vusub(fin(x3), fin(p1->f32_04fc)))) << 32;
            n16 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0))) <= x4 * x4 ? 1 : 0;
            if (n16 != 0)
            {
                n9 = 0;
                goto L_13d5f98;
            }
            n9 = 1;
            goto L_13d5f98;
        }
    }
    n9 = 0;
L_13d5f98:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    return n9;
}

// gamecore_sub_013D5FC0 (0x13d5fc0)
int32_t gamecore_sub_013D5FC0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d5fd8u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d5fe4u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n6 = 0;
        if (n6 != 0)
        {
            const uint32_t n7 = at<int32_t>(n6);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n8));
            int32_t n9{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n9 = 0;
            const int32_t n10 = AI_GetCurMotionKind(n1);
            if (n9 != n10)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013D6120 (0x13d6120)
void gamecore_sub_013D6120(gptr<S8174> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    uint32_t nd{}, n1{}, n3{}, p2{};
    float xd{}, x1{}, x2{}, x3{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    q128 q1{};
    gptr<S9984> p3{};
    slot::isysGetThisSubThread(xd, nd, 0x13d613cu);
    n1 = p1->i32_0198;
    if (n1 >= 6u)
    {
        vu.hset(3, w1);
        return;
    }
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_01ac;
        if ((uint32_t)(n2 - 1) < 3u)
            n3 = p1->i32_026c;
        else
        {
            if (n2 != 7)
            {
                n4 = 1;
                goto L_13d6190;
            }
            n3 = p1->i32_026c;
        }
        n4 = (int32_t)(n3 != 0);
L_13d6190:;
        if (n4 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 1;
        goto L_13d62ec;
    }
    case 1:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
        {
            vu.hset(3, w1);
            return;
        }
        n5 = 2;
        goto L_13d62e8;
    }
    case 2:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
        {
            vu.hset(3, w1);
            return;
        }
        n5 = 3;
        goto L_13d62e8;
    }
    case 3:
    {
        n6 = p1->i32_01ac;
        if ((uint32_t)(n6 - 1) < 3u)
            n7 = p1->i32_026c;
        else
        {
            if (n6 != 7)
            {
                n8 = 0;
                goto L_13d62a4;
            }
            n7 = p1->i32_026c;
        }
        if (n7 != 0 || fin(p1->p_0020->f32_0034) < fin(p1->f32_00e0))
            n8 = 0;
        else
        {
            n9 = slot::isysGetThisSubThread(xd, nd, 0x13d622cu);
            p2 = slot::GetCharacterClass(n9, xd, nd, 0x13d6234u);
            n10 = at<int32_t>(p2 + 4080);
            if (n10 == 0)
                n8 = 0;
            else
            {
                n11 = slot::GetCollisionDBPlane(p2 + 4088, fr, xd, nd, 0x13d6248u);
                q1 = at<q128>(n11);
                p1->q_0240 = q1;
                if (n10 != 0)
                {
                    x1 = p1->f32_0244;
                    vu.hset(3, q1.hi);
                    slot::iosGetASinfExact(x1, fr, x2, nd, 0x13d625cu);
                    p3 = p1->p_0020;
                    x3 = -(fin(x2) * 57.295776f - 9e+01f);
                    if (fin(p3->f32_0040) > x3)
                    {
                        n8 = 0;
                        w1 = q1.hi;
                        goto L_13d62a4;
                    }
                    if (x3 <= fin(p3->f32_0044))
                    {
                        n8 = 1;
                        w1 = q1.hi;
                        goto L_13d62a4;
                    }
                }
                n8 = 0;
                w1 = q1.hi;
            }
        }
L_13d62a4:;
        if (n8 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 4;
        goto L_13d62ec;
    }
    case 4:
    {
        if (fin(p1->f32_01b8) <= fin(p1->f32_01bc))
        {
            p1->i32_01a4 = 0;
            goto L_13d62ec;
        }
        vu.hset(3, w1);
        return;
    }
    case 5:
    {
        n12 = gamecore_sub_013D5FC0(fr);
        if (n12 == 0)
            goto L_13d62ec;
        n5 = 6;
        goto L_13d62e8;
    }
    default: __builtin_unreachable();
    }
L_13d62e8:;
    p1->i32_01a4 = n5;
L_13d62ec:;
    vu.hset(3, w1);
}

// gamecore_sub_013D6308 (0x13d6308)
void gamecore_sub_013D6308(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d6320u);
    n2 = p1->i32_01a0;
    p1->i32_01b0 = 0;
    if (n2 == 1)
    {
        if (p1->i32_0190 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 1;
    }
    else if (n2 >= 2)
    {
        if (n2 == 2)
            n4 = p1->i32_0190;
        else
        {
            if (n2 != 3)
            {
                n3 = p1->i32_01a4;
                goto L_13d63bc;
            }
            n4 = p1->i32_0190;
        }
        if (n4 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_019c = n2;
        p1->i32_01b0 = 1;
    }
    else
    {
        if (n2 != 0)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        n5 = p1->i32_0190;
        if (n5 != 12)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 0;
    }
    n3 = p1->i32_01a4;
L_13d63bc:;
    if (n3 == 4 || n3 == 6)
    {
        p1->i32_019c = n3;
        p1->i32_01b0 = 1;
        n6 = p1->i32_019c;
    }
    else
        n6 = p1->i32_019c;
    if (n6 >= 5)
        return;
    n7 = AI_CheckDamage_Bow(n1, fr);
    if (n7 == 0)
    {
        n8 = AI_CheckDamage_Sword(n1, fr);
        if (n8 == 0)
        {
            n9 = z2c::AI_CheckDamage_SoundBow(n8, 0, n1);
            if (n9 == 0)
            {
                if (p1->i32_0274 == 0)
                    goto L_13d6450;
                n10 = AI_CheckDamage_Impact(n1, fr);
                if (n10 == 0)
                    goto L_13d6450;
            }
        }
    }
    p1->i32_01b0 = 1;
    p1->i32_019c = 5;
L_13d6450:;
}

// gamecore_sub_013D6468 (0x13d6468)
void gamecore_sub_013D6468(gptr<S8174> p1, gptr<S8175> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, xd{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    uint64_t w1{};
    uint32_t nd{}, p3{}, p4{};
    int32_t n1{}, n2{};
    q128 q1{};
    x3 = fin(x2);
    x4 = vuadd(0.0f, 1.0f);
    x5 = vumul(fin(p2->f32_0004), fin(p1->f32_0164));
    x6 = vumul(fin(p2->f32_0008), fin(p1->f32_0168));
    w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(p1->f32_016c)) << 32;
    x7 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p1->f32_0160))), vumul(x4, x5)), vumul(x4, x6))) | 0));
    x8 = fin(x7);
    if (0.98999995f > x8)
    {
        if (x8 > -0.98999995f)
        {
            vu.hset(2, w1);
            slot::iosGetACosfExact(x7, fr, x9, nd, 0x13d65b8u);
            p1->f32_0260 = x9;
            x10 = fin(p2->f32_0000);
            x11 = fin(p2->f32_0004);
            x12 = fin(p2->f32_0008);
            x13 = fin(p1->f32_0160);
            x14 = fin(p1->f32_0164);
            x15 = fin(p1->f32_0168);
            p1->f32_0250 = vusub(vumul(x11, x15), vumul(x14, x12));
            p1->f32_0254 = vusub(vumul(x12, x13), vumul(x15, x10));
            p1->f32_0258 = vusub(vumul(x10, x14), vumul(x13, x11));
            p1->f32_025c = vusub(x3, x3);
        }
        else
        {
            vu.hset(2, w1);
            slot::iosAbsVector(fr, (uint32_t)p1 + 352, xd, nd, 0x13d64f8u);
            x16 = fin(at<float>(fr));
            x17 = fin(at<float>(fr + 4));
            p1->f32_0260 = 3.1415925f;
            if (x17 >= x16)
                x18 = at<float>(fr + 8);
            else
            {
                x18 = at<float>(fr + 8);
                if (fin(x18) < x16)
                {
                    n1 = 0;
                    goto L_13d6544;
                }
            }
            n1 = fin(x18) >= x17 ? 2 : 1;
L_13d6544:;
            if (n1 == 1)
                n2 = g::a_001e0fc0;
            else if (n1 >= 2)
            {
                if (n1 != 2)
                    goto L_13d65d8;
                n2 = g::a_001e0fa0;
            }
            else
            {
                if (n1 != 0)
                    goto L_13d65d8;
                n2 = g::a_001e0fb0;
            }
            q1 = at<q128>(n2);
            p1->q_0250 = q1;
            w1 = q1.hi;
        }
    }
    else
        p1->i32_0260 = 0;
L_13d65d8:;
    p3 = (uint32_t)p1 + 592;
    x19 = fin(at<float>(p3));
    x20 = fin(at<float>(p3 + 4));
    x21 = fin(at<float>(p3 + 8));
    x22 = at<float>(p3 + 12);
    x23 = vuadd(vuadd(vumul(1.0f, vumul(x19, x19)), vumul(1.0f, vumul(x20, x20))), vumul(1.0f, vumul(x21, x21)));
    x24 = vursqrt(1.0f, x23);
    p4 = (uint32_t)p1 + 592;
    at<float>(p4) = vumul(x19, x24);
    at<float>(p4 + 4) = vumul(x20, x24);
    at<float>(p4 + 8) = vumul(x21, x24);
    at<float>(p4 + 12) = x22;
    x25 = p1->f32_0260;
    vu.hset(2, w1);
    x26 = AI_GetAccelB(0.0f, 0.0f, x25, x1);
    p1->f32_0268 = x26;
    x27 = AI_GetAccelA(0.0f, 0.0f, x1, x26);
    p1->f32_0264 = x27;
    vu.set(31, x23);
}

// gamecore_sub_013D6650 (0x13d6650)
void gamecore_sub_013D6650(gptr<S8174> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 112;
    uint32_t nd{}, n2{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{};
    int32_t n1{}, n3{}, n4{}, n5{};
    q128 q1{}, q2{}, q3{}, q4{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d6680u);
    n2 = p1->i32_019c;
    if (p1->i32_0198 != n2)
    {
        p1->i32_01bc = 0;
        p1->i32_0234 = 0;
        if (n2 < 7u)
        {
            switch (n2)
            {
            case 0:
            {
                p1->f32_01b8 = 3.0f;
                q1 = g::q_001e0f90;
                p1->q_0220 = q1;
                w1 = q1.hi;
                goto L_13d6a54;
            }
            case 1:
            {
                n3 = slot::GetCharacterClass(n1, xd, nd, 0x13d66ecu);
                tick(8);
                x1 = AI_GetTimeOfCurrMotion(n3, 1.0f, fr);
                q2 = p1->q_01f0;
                p1->f32_01b8 = fin(x1) * 0.9f;
                q3 = g::q_001e0f90;
                p1->q_0200 = q2;
                p1->q_0220 = q3;
                vu.hset(2, q3.hi);
                vu.hset(4, q2.hi);
                n4 = slot::isysGetThisSubThread(xd, nd, 0x13d672cu);
                p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13d6734u);
                slot::GetDifferencialQuaternionWithNoRegularize(fr, g::a_001e0fc0, (uint32_t)p1 + 192, g::a_001e0fb0, fr, xd, nd, 0x13d6754u);
                w1 = vu.hget(2);
                x2 = at<float>(fr + 4);
                x3 = at<float>(fr + 8);
                x4 = at<float>(fr + 12);
                x5 = vusub(0.0f, 1.0f);
                at<float>(fr + 16) = vumul(fin(at<float>(fr)), x5);
                at<float>(fr + 20) = vumul(fin(x2), x5);
                at<float>(fr + 24) = vumul(fin(x3), x5);
                at<float>(fr + 28) = x4;
                slot::iosGetRandom(x6, nd, 0x13d6770u);
                x7 = fin(x6) * fin(p1->p_0020->f32_0004);
                slot::iosGetRandom(x8, nd, 0x13d6780u);
                x9 = fin(x8) * 3.1415925f;
                x10 = x9 + x9;
                slot::iosGetSinf(x10, x11, nd, 0x13d679cu);
                p1->f32_01f0 = x7 * fin(x11);
                slot::iosGetCosf(x10, x12, nd, 0x13d67acu);
                p1->f32_01f4 = x7 * fin(x12);
                x13 = p1->p_0020->f32_0008;
                p1->f32_01f8 = x13;
                x14 = p1->f32_00e0;
                if (fin(x14) < fin(x13))
                    p1->f32_01f8 = x14;
                at<float>((uint32_t)p1 + 496 + 12) = 1.0f;
                p3 = (uint32_t)p1 + 496;
                x15 = fin(at<float>(p3));
                x16 = fin(at<float>(p3 + 4));
                x17 = fin(at<float>(p3 + 8));
                x18 = fin(at<float>(p3 + 12));
                x19 = vuadd(0.0f, 1.0f);
                x20 = vuadd(0.0f, 1.0f);
                x21 = vuadd(0.0f, 1.0f);
                p4 = fr + 16;
                x22 = fin(at<float>(p4 + 12));
                x23 = vumul(fin(at<float>(p4 + 4)), x21);
                x24 = vumul(fin(at<float>(p4 + 8)), x19);
                x25 = vumul(fin(at<float>(p4)), x20);
                x26 = vuadd(x23, vumul(0.0f, 0.0f));
                x27 = vuadd(x24, vumul(0.0f, 0.0f));
                x28 = vuadd(x25, vumul(0.0f, 0.0f));
                x29 = vuadd(x23, vumul(x26, x19));
                x30 = vuadd(x24, vumul(x27, x20));
                x31 = vuadd(x25, vumul(x28, x21));
                x32 = vumul(x26, x29);
                x33 = vumul(x27, x30);
                x34 = vumul(x28, x31);
                x35 = vumul(x27, x31);
                x36 = vumul(x28, x29);
                x37 = vumul(x26, x30);
                p5 = (uint32_t)p1 + 496;
                at<float>(p5) = vuadd(vuadd(vuadd(vumul(vusub(x19, vuadd(vumul(x33, x21), vumul(x32, x19))), x15), vumul(vuadd(vumul(vuadd(x36, vumul(x30, x22)), x21), vumul(0.0f, 0.0f)), x16)), vumul(vusub(x35, vumul(x29, x22)), x17)), vumul(0.0f, x18));
                at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x36, vumul(x30, x22)), x15), vumul(vusub(x20, vuadd(vumul(x34, x19), vumul(x33, x20))), x16)), vumul(vuadd(vumul(vuadd(x37, vumul(x31, x22)), x19), vumul(0.0f, 0.0f)), x17)), vumul(0.0f, x18));
                at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x35, vumul(x29, x22)), x20), vumul(0.0f, 0.0f)), x15), vumul(vusub(x37, vumul(x31, x22)), x16)), vumul(vusub(x21, vuadd(vumul(x32, x20), vumul(x34, x21))), x17)), vumul(0.0f, x18));
                at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x15), vumul(0.0f, x16)), vumul(0.0f, x17)), vumul(1.0f, x18));
                p6 = at<int32_t>(p2 + 308);
                x38 = at<float>(p6 + 4);
                x39 = at<float>(p6 + 8);
                x40 = at<float>(p6 + 12);
                p7 = (uint32_t)p1 + 496;
                x41 = at<float>(p7 + 4);
                x42 = at<float>(p7 + 8);
                p8 = (uint32_t)p1 + 496;
                at<float>(p8) = vuadd(fin(at<float>(p6)), fin(at<float>(p7)));
                at<float>(p8 + 4) = vuadd(fin(x38), fin(x41));
                at<float>(p8 + 8) = vuadd(fin(x39), fin(x42));
                at<float>(p8 + 12) = x40;
                p1->i32_01d0 = 0;
                w2 = q2.hi;
                goto L_13d6a54;
            }
            case 2:
            {
                p1->i32_0494 = 1;
                p1->f32_01b8 = 1.0f;
                tick(8);
                gamecore_sub_013D6468(p1, g::a_001e0fb0, 1.0f, fr);
                q4 = p1->q_01f0;
                p1->q_0200 = q4;
                vu.hset(2, q4.hi);
                n5 = slot::isysGetThisSubThread(xd, nd, 0x13d68b0u);
                p9 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13d68b8u);
                slot::GetDifferencialQuaternionWithNoRegularize(fr, g::a_001e0fc0, (uint32_t)p1 + 192, g::a_001e0fb0, fr, xd, nd, 0x13d68d4u);
                w1 = vu.hget(2);
                x43 = at<float>(fr + 4);
                x44 = at<float>(fr + 8);
                x45 = at<float>(fr + 12);
                x46 = vusub(0.0f, 1.0f);
                at<float>(fr + 16) = vumul(fin(at<float>(fr)), x46);
                at<float>(fr + 20) = vumul(fin(x43), x46);
                at<float>(fr + 24) = vumul(fin(x44), x46);
                at<float>(fr + 28) = x45;
                slot::iosGetRandom(x47, nd, 0x13d68f0u);
                x48 = fin(x47) * fin(p1->p_0020->f32_0004);
                slot::iosGetRandom(x49, nd, 0x13d6900u);
                x50 = fin(x49) * 3.1415925f;
                x51 = x50 + x50;
                slot::iosGetSinf(x51, x52, nd, 0x13d691cu);
                p1->f32_01f0 = x48 * fin(x52);
                slot::iosGetCosf(x51, x53, nd, 0x13d692cu);
                p1->f32_01f4 = x48 * fin(x53);
                x54 = p1->p_0020->f32_0008;
                p1->f32_01f8 = x54;
                x55 = p1->f32_00e0;
                if (fin(x55) < fin(x54))
                    p1->f32_01f8 = x55;
                at<float>((uint32_t)p1 + 496 + 12) = 1.0f;
                p10 = (uint32_t)p1 + 496;
                x56 = fin(at<float>(p10));
                x57 = fin(at<float>(p10 + 4));
                x58 = fin(at<float>(p10 + 8));
                x59 = fin(at<float>(p10 + 12));
                x60 = vuadd(0.0f, 1.0f);
                x61 = vuadd(0.0f, 1.0f);
                x62 = vuadd(0.0f, 1.0f);
                p11 = fr + 16;
                x63 = fin(at<float>(p11 + 12));
                x64 = vumul(fin(at<float>(p11 + 4)), x62);
                x65 = vumul(fin(at<float>(p11 + 8)), x60);
                x66 = vumul(fin(at<float>(p11)), x61);
                x67 = vuadd(x64, vumul(0.0f, 0.0f));
                x68 = vuadd(x65, vumul(0.0f, 0.0f));
                x69 = vuadd(x66, vumul(0.0f, 0.0f));
                x70 = vuadd(x64, vumul(x67, x60));
                x71 = vuadd(x65, vumul(x68, x61));
                x72 = vuadd(x66, vumul(x69, x62));
                x73 = vumul(x67, x70);
                x74 = vumul(x68, x71);
                x75 = vumul(x69, x72);
                x76 = vumul(x68, x72);
                x77 = vumul(x69, x70);
                x78 = vumul(x67, x71);
                p12 = (uint32_t)p1 + 496;
                at<float>(p12) = vuadd(vuadd(vuadd(vumul(vusub(x60, vuadd(vumul(x74, x62), vumul(x73, x60))), x56), vumul(vuadd(vumul(vuadd(x77, vumul(x71, x63)), x62), vumul(0.0f, 0.0f)), x57)), vumul(vusub(x76, vumul(x70, x63)), x58)), vumul(0.0f, x59));
                at<float>(p12 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x77, vumul(x71, x63)), x56), vumul(vusub(x61, vuadd(vumul(x75, x60), vumul(x74, x61))), x57)), vumul(vuadd(vumul(vuadd(x78, vumul(x72, x63)), x60), vumul(0.0f, 0.0f)), x58)), vumul(0.0f, x59));
                at<float>(p12 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x76, vumul(x70, x63)), x61), vumul(0.0f, 0.0f)), x56), vumul(vusub(x78, vumul(x72, x63)), x57)), vumul(vusub(x62, vuadd(vumul(x73, x61), vumul(x75, x62))), x58)), vumul(0.0f, x59));
                at<float>(p12 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x56), vumul(0.0f, x57)), vumul(0.0f, x58)), vumul(1.0f, x59));
                p13 = at<int32_t>(p9 + 308);
                x79 = at<float>(p13 + 4);
                x80 = at<float>(p13 + 8);
                x81 = at<float>(p13 + 12);
                p14 = (uint32_t)p1 + 496;
                x82 = at<float>(p14 + 4);
                x83 = at<float>(p14 + 8);
                p15 = (uint32_t)p1 + 496;
                at<float>(p15) = vuadd(fin(at<float>(p13)), fin(at<float>(p14)));
                at<float>(p15 + 4) = vuadd(fin(x79), fin(x82));
                at<float>(p15 + 8) = vuadd(fin(x80), fin(x83));
                at<float>(p15 + 12) = x81;
                p1->i32_01d0 = 0;
                goto L_13d6a54;
            }
            case 3:
            {
                p1->f32_01b8 = 5.0f;
                goto L_13d6a54;
            }
            case 4:
            {
                p1->f32_01b8 = 1.0f;
                tick(8);
                gamecore_sub_013D6468(p1, (uint32_t)p1 + 576, 1.0f, fr);
                w1 = vu.hget(2);
                goto L_13d6a58;
            }
            case 5:
            {
                slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, 1.0f, fr, xd, nd, 0x13d6a30u);
                tick(8);
                SetCharacterObjCollisionProcFlag(n1, 1, fr);
                goto L_13d6a58;
            }
            case 6:
            {
                tick(8);
                SetCharacterObjCollisionProcFlag(n1, 0, fr);
                goto L_13d6a54;
            }
            default: __builtin_unreachable();
            }
        }
    }
L_13d6a54:;
L_13d6a58:;
    vu.hset(2, w1);
    vu.hset(4, w2);
}

// gamecore_sub_013D6A80 (0x13d6a80)
void gamecore_sub_013D6A80(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S9984> p2{};
    uint32_t nd{};
    float xd{};
    if (!(fin(p1->f32_01bc) <= fin(p1->f32_01b8)))
        p2 = p1->p_0020;
    else
    {
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d6ab0u);
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d6ab8u);
        const float x1 = AI_GetVelocity2(p1->f32_0264, p1->f32_0268, 0.0f, p1->f32_01bc);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(fin(x1) * fin(g::f32_014657e0) * 32768.0f, 3.1415925f)), (uint32_t)p1 + 592, fr, xd, nd, 0x13d6b1cu);
        const uint32_t p4 = at<int32_t>(p3 + 316);
        const float x2 = fin(at<float>(fr));
        const float x3 = fin(at<float>(fr + 4));
        const float x4 = fin(at<float>(fr + 8));
        const float x5 = fin(at<float>(fr + 12));
        const float x6 = fin(at<float>(p4));
        const float x7 = fin(at<float>(p4 + 4));
        const float x8 = fin(at<float>(p4 + 8));
        const float x9 = fin(at<float>(p4 + 12));
        at<float>(p4) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
        at<float>(p4 + 4) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
        at<float>(p4 + 8) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
        at<float>(p4 + 12) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
        p2 = p1->p_0020;
    }
    slot::AI_UpdateVelocity((uint32_t)p1 + 544, p1->f32_0210, p2->f32_0010, xd, nd, 0x13d6b68u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 548, p1->f32_0214, p1->p_0020->f32_0010, xd, nd, 0x13d6b7cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 552, p1->f32_0218, p1->p_0020->f32_0010, xd, nd, 0x13d6b90u);
    p1->i32_0234 = 0;
}

// gamecore_sub_013D6BA8 (0x13d6ba8)
void gamecore_sub_013D6BA8(gptr<S8174> p1, gptr<S7610> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p3{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    int32_t n1{}, n2{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 544, p1->f32_0210, p1->p_0020->f32_0010, xd, nd, 0x13d6bf0u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 548, p1->f32_0214, p1->p_0020->f32_0010, xd, nd, 0x13d6c04u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 552, p1->f32_0218, p1->p_0020->f32_0010, xd, nd, 0x13d6c18u);
    slot::iosGetACosfExact(p2->f32_0050, fr, x1, nd, 0x13d6c20u);
    n1 = slot::AI_GetSideSignalFromDirLev((uint32_t)p1 + 384, (uint32_t)p2 + 48, fr, xd, nd, 0x13d6c30u);
    slot::AI_GetRotVelocity(fdiv(fin(p1->f32_0234) * 9e+01f * 3.1415925f, 1.8e+02f), fin(x1) * (float)n1, 3.0f, 0.099999994f, fr, x2, nd, 0x13d6c78u);
    x3 = fdiv(fin(x2) * 1.8e+02f, 282.74332f);
    p1->f32_0234 = x3;
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13d6ca0u);
    p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d6ca8u);
    x4 = x3 * 9e+01f * fin(g::f32_014657e0);
    if (x4 >= 0.0f)
    {
        if (1.7e+02f >= x4)
            goto L_13d6d20;
    }
    else if (x4 >= -1.7e+02f)
        goto L_13d6d20;
    x4 = x4 < 0.0f ? -1.7e+02f : 1.7e+02f;
L_13d6d20:;
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(x4 * 32768.0f, 1.8e+02f)), g::a_001e0fb0, fr, xd, nd, 0x13d6d54u);
    p4 = at<int32_t>(p3 + 316);
    p5 = fr;
    x5 = fin(at<float>(p5));
    x6 = fin(at<float>(p5 + 4));
    x7 = fin(at<float>(p5 + 8));
    x8 = fin(at<float>(p5 + 12));
    x9 = fin(at<float>(p4));
    x10 = fin(at<float>(p4 + 4));
    x11 = fin(at<float>(p4 + 8));
    x12 = fin(at<float>(p4 + 12));
    at<float>(p4) = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
    at<float>(p4 + 4) = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
    at<float>(p4 + 8) = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
    at<float>(p4 + 12) = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
}

// gamecore_sub_013D6DB0 (0x13d6db0)
void gamecore_sub_013D6DB0(gptr<S8174> p1)
{
    uint32_t nd{}, n1{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    slot::isysGetThisSubThread(xd, nd, 0x13d6dc4u);
    if (p1->i32_01ac != 8)
        return;
    n1 = p1->i32_0504;
    if (n1 >= 9u)
        return;
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_0500;
        if (n2 < 0)
            n3 = 0;
        else
            n3 = fin(p1->f32_00e0) < fin(p1->p_0020->f32_0048) ? 1 : 0;
        if (n3 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, n2);
        return;
    }
    case 1: case 2: case 3: case 4: case 5: case 6:
    {
        if (p1->i32_002c == 0)
        {
            n4 = p1->i32_036c;
            if (n4 != 0)
            {
                n5 = 1;
                goto L_13d6e7c;
            }
        }
        else if (!(p1->i32_0500 == p1->i32_0520))
        {
            n5 = 1;
            goto L_13d6e7c;
        }
        n5 = 0;
L_13d6e7c:;
        if (n5 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, p1->i32_0500);
        return;
    }
    case 7:
    {
        goto L_13d6ea8;
    }
    case 8:
    {
        p1->i32_01ac = p1->i32_0524;
        goto L_13d6ea8;
    }
    default: __builtin_unreachable();
    }
L_13d6ea8:;
}

// gamecore_sub_013D6EB8 (0x13d6eb8)
void gamecore_sub_013D6EB8(gptr<S8174> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n7{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    n7 = p1->i32_01a8;
    if (n7 >= 8u)
        return;
    switch (n7)
    {
    case 0:
    {
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 1:
    {
        tick(8);
        n8 = gamecore_sub_013D5A78(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n8 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 2:
    {
        tick(8);
        n9 = gamecore_sub_013D5BF8(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n9 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 3:
    {
        tick(8);
        n10 = gamecore_sub_013D5DD0(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n10 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 4:
    {
        tick(8);
        n11 = gamecore_sub_013D5A78(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n11 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 5:
    {
        tick(8);
        n12 = gamecore_sub_013D5BF8(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n12 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 6:
    {
        tick(8);
        n13 = gamecore_sub_013D5DD0(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n13 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 7:
    {
        if (p1->i32_0190 != 12)
            return;
        n14 = p1->i32_0500;
        p1->i32_01ac = p1->i32_0504;
        tick(8);
        Kite_StartEventCheck((uint32_t)p1 + 1424, n14);
        goto L_13d7024;
    }
    default: __builtin_unreachable();
    }
L_13d7024:;
}

// gamecore_sub_013D7038 (0x13d7038)
void gamecore_sub_013D7038(gptr<S8174> p1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    uint32_t n1{}, nd{};
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{};
    gptr<S9984> p2{}, p3{}, p4{};
    q128 q1{}, q2{}, q3{};
    int32_t n2{};
    n1 = p1->i32_01ac;
    if (p1->i32_01a8 != n1)
    {
        p1->i32_0490 = 1;
        p1->i32_01c4 = 0;
        p1->i32_01cc = 0;
        if (n1 < 9u)
        {
            switch (n1)
            {
            case 0:
            {
                goto L_13d71e4;
            }
            case 1:
            {
                slot::iosGetRandom(x4, nd, 0x13d7090u);
                p2 = p1->p_0020;
                p1->f32_01c0 = fin(p2->f32_0038) + fin(p2->f32_003c) * fin(x4);
                q1 = g::q_001e0f90;
                p1->i32_0270 = 0;
                p1->q_04d0 = q1;
                p1->i32_026c = 0;
                w1 = q1.hi;
                goto L_13d71e4;
            }
            case 2: case 3: case 7:
            {
                q2 = g::q_001e0f90;
                p1->i32_0270 = 0;
                p1->q_04d0 = q2;
                p1->i32_026c = 0;
                w2 = q2.hi;
                goto L_13d71e4;
            }
            case 4: case 5:
            {
                p1->i32_01c8 = 0;
                slot::iosGetRandom(x5, nd, 0x13d70f0u);
                p3 = p1->p_0020;
                p1->f32_01c0 = fin(p3->f32_0018) + fin(p3->f32_001c) * fin(x5);
                goto L_13d71e4;
            }
            case 6:
            {
                p1->i32_0270 = 0;
                p1->i32_01c0 = 0;
                p1->i32_026c = 0;
                goto L_13d71e4;
            }
            case 8:
            {
                n2 = p1->i32_002c;
                p1->i32_01c0 = 0;
                if (n2 != 0 || p1->i32_0034 == 2)
                {
                    q3 = g::q_001e0f90;
                    p1->q_04d0 = q3;
                    w2 = q3.hi;
                    goto L_13d71e4;
                }
                p4 = p1->p_0020;
                x6 = fin(p4->f32_0014);
                slot::iosGetRandom(x7, nd, 0x13d715cu);
                p1->f32_04d0 = x7;
                slot::iosGetRandom(x8, nd, 0x13d7164u);
                p1->f32_04d4 = x8;
                slot::iosGetRandom(x9, nd, 0x13d716cu);
                p1->f32_04d8 = x9;
                slot::iosGetRandom(x10, nd, 0x13d7174u);
                p1->f32_04dc = x10;
                x11 = p1->f32_04d4;
                x12 = p1->f32_04d8;
                x13 = p1->f32_04dc;
                p1->f32_04d0 = vumul(fin(p1->f32_04d0), 2.0f);
                p1->f32_04d4 = vumul(fin(x11), 2.0f);
                p1->f32_04d8 = vumul(fin(x12), 2.0f);
                p1->f32_04dc = vumul(fin(x13), 2.0f);
                x14 = p1->f32_04d4;
                x15 = p1->f32_04d8;
                x16 = p1->f32_04dc;
                x17 = g::f32_001e0fe4;
                x18 = g::f32_001e0fe8;
                p1->f32_04d0 = vusub(fin(p1->f32_04d0), fin(g::f32_001e0fe0));
                p1->f32_04d4 = vusub(fin(x14), fin(x17));
                p1->f32_04d8 = vusub(fin(x15), fin(x18));
                p1->f32_04dc = x16;
                x19 = fin(p1->f32_04d0);
                x20 = fin(p1->f32_04d4);
                x21 = fin(p1->f32_04d8);
                x22 = p1->f32_04dc;
                x23 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x19, x19)), vumul(1.0f, vumul(x20, x20))), vumul(1.0f, vumul(x21, x21))));
                p1->f32_04d0 = vumul(x19, x23);
                p1->f32_04d4 = vumul(x20, x23);
                p1->f32_04d8 = vumul(x21, x23);
                p1->f32_04dc = x22;
                x1 = vumul(fin(p1->f32_04d4), x6);
                x2 = vumul(fin(p1->f32_04d8), x6);
                x3 = vumul(fin(p1->f32_04dc), x6);
                p1->f32_04d0 = vumul(fin(p1->f32_04d0), x6);
                p1->f32_04d4 = x1;
                p1->f32_04d8 = x2;
                p1->f32_04dc = x3;
                goto L_13d71e4;
            }
            default: __builtin_unreachable();
            }
        }
    }
L_13d71e4:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_013D74F8 (0x13d74f8)
void gamecore_sub_013D74F8(gptr<S8176> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d7518u);
    gptr<S9985> p2{};
    if (p1->i32_0284 < 0)
        p2 = p1->p_0020;
    else
    {
        const gptr<S1105> p3 = p1->p_0278;
        gptr<S9985> p4{};
        int32_t n2{};
        if (p3 != 0)
        {
            p4 = p1->p_0020;
            n2 = p3;
        }
        else
        {
            n2 = slot::iosMallocAlign(g::a_001e0c88, 15456, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d7548u);
            p1->p_0278 = n2;
            p4 = p1->p_0020;
        }
        tick(8);
        createUserPathWork(n1, n2, 2, p4->f32_0048, p4->f32_004c, fr);
        tick(8);
        setStabilizeYPathWork(p1->p_0278, 1);
        tick(8);
        setUserPathMode(p1->p_0278, 1);
        p2 = p1->p_0020;
    }
    tick(8);
    Kite_InitKitePathWork((uint32_t)p1 + 640, n1, p2->f32_0048, p2->f32_004c);
    Kite_SetAnimalID_KitePathWork((uint32_t)p1 + 640, 4);
}

// gamecore_sub_013D75B8 (0x13d75b8)
void gamecore_sub_013D75B8(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{};
    gptr<S8247> p5{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d75e8u);
    n2 = p1->i32_002c;
    n3 = slot::isysGetThisSubThread(xd, nd, 0x13d75f4u);
    if (p1->i32_0008 == -1)
        p1->i32_0028 = n3;
    else
    {
        n4 = slot::isysGroupForFirst(g::a_0146590c, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d761cu);
        n5 = 0;
        while (n4 != 0)
        {
            tick(32);
            n5 = at<int32_t>(n4);
            p2 = slot::GetScriptCharacterClass(n5, xd, nd, 0x13d7650u);
            p3 = at<int32_t>(p2 + 4608);
            if (p3 != 0 && at<int32_t>(p3) == 4 && !(at<int32_t>(p3 + 8) != p1->i32_0008) && !(at<int32_t>(p3 + 4) != p1->i32_0004) && at<int32_t>(p3 + 52) != 2 && at<int32_t>(p3 + 412) < 5)
            {
                n7 = p3;
                n3 = n5;
                break;
            }
            n6 = slot::isysGroupForNext(n4, xd, nd, 0x13d7638u);
            n4 = n6;
        }
        if (n5 == 0)
            p1->i32_0028 = n3;
        else
        {
            slot::isysGroupForExit(n5, 0, n7, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d76c0u);
            p1->i32_0028 = n3;
        }
    }
    p4 = slot::GetScriptCharacterClass(n3, xd, nd, 0x13d76ccu);
    n8 = p1->i32_019c;
    n9 = at<int32_t>(p4 + 4608);
    p1->p_0030 = n9;
    if (n8 < 5)
    {
        n10 = p1->i32_0028;
        if (n10 != n1 && n10 != 0 && n9 != 0)
        {
            p1->i32_002c = 0;
            goto L_13d7728;
        }
        p1->i32_0034 = 0;
        p1->i32_0494 = 1;
        p1->i32_002c = 1;
        if (n2 != 0)
            goto L_13d7754;
        tick(8);
        gamecore_sub_013D74F8(p1, fr);
        n11 = p1->i32_0494;
        goto L_13d7758;
    }
    p1->i32_002c = 0;
L_13d7728:;
    p1->i32_0034 = 1;
    if (n2 != 0)
    {
        if (p1->i32_0284 < 0)
        {
            n11 = p1->i32_0494;
            goto L_13d7758;
        }
        n12 = p1->p_0278;
        if (n12 == 0)
        {
            n11 = p1->i32_0494;
            goto L_13d7758;
        }
        slot::iosFree(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d7750u);
        p1->p_0278 = 0;
    }
L_13d7754:;
    n11 = p1->i32_0494;
L_13d7758:;
    if (n11 != 0)
        return;
    p5 = p1->p_0030;
    if (p5 == 0)
        return;
    p1->u64_0570 = p5->u64_0570;
    p1->u64_0578 = p5->u64_0578;
    p1->u64_0580 = p5->u64_0580;
    p1->u64_0588 = p5->u64_0588;
    p1->u64_04f0 = p5->u64_04f0;
    p1->u64_04f8 = p5->u64_04f8;
    p1->u64_0500 = p5->u64_0500;
    p1->u64_0508 = p5->u64_0508;
    p1->u64_0530 = p5->u64_0530;
    p1->u64_0538 = p5->u64_0538;
    p1->u64_0540 = p5->u64_0540;
    p1->u64_0548 = p5->u64_0548;
    p1->u64_0510 = p5->u64_0510;
    p1->u64_0518 = p5->u64_0518;
    p1->u64_0520 = p5->u64_0520;
    p1->u64_0528 = p5->u64_0528;
    p1->u64_0550 = p5->u64_0550;
    p1->u64_0558 = p5->u64_0558;
    p1->u64_0560 = p5->u64_0560;
    p1->u64_0568 = p5->u64_0568;
    p1->i32_01ac = p5->i32_01ac;
    Kite_SucceedKitePathWork((uint32_t)p1 + 640, (uint32_t)p5 + 640);
}

// gamecore_sub_013D7870 (0x13d7870)
void gamecore_sub_013D7870(gptr<S8174> p1, gptr<S8177> p2)
{
    const slot::Vu vu = slot::vufile();
    int32_t n1{}, n2{}, n3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    uint64_t w1{}, w2{};
    n1 = p1->i32_01ac;
    if ((uint32_t)(n1 - 1) < 6u)
    {
        switch (n1 - 1)
        {
        case 0: case 1:
        {
            q1 = p1->q_04f0;
            p2->q_0000 = q1;
            vu.hset(2, q1.hi);
            return;
        }
        case 2:
        {
            x1 = fin(p1->p_0020->f32_002c);
            x2 = p1->f32_004c;
            x3 = p1->f32_04fc;
            x4 = vusub(fin(p1->f32_0040), fin(p1->f32_04f0));
            x5 = vusub(fin(p1->f32_0044), fin(p1->f32_04f4));
            x6 = vusub(fin(p1->f32_0048), fin(p1->f32_04f8));
            x7 = vumul(x5, x5);
            x8 = vumul(x6, x6);
            n2 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x4, x4), x7), x8)) | 0))) <= x1 * x1 ? 1 : 0;
            if (n2 == 0)
            {
                q2 = p1->q_04f0;
                p1->i32_026c = 0;
                p2->q_0000 = q2;
                vu.hset(2, q2.hi);
                return;
            }
            q3 = p1->q_0040;
            p1->i32_026c = 1;
            p1->i32_0270 = 1;
            p2->q_0000 = q3;
            x9 = 0.5f;
            w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(vusub(fin(x2), fin(x3)))) << 32;
            w2 = q3.hi;
            goto L_13d7988;
        }
        case 3: case 4:
        {
            goto L_13d7998;
        }
        case 5:
        {
            x10 = fin(p1->p_0020->f32_002c);
            x11 = p1->f32_004c;
            x12 = p1->f32_04fc;
            x13 = vusub(fin(p1->f32_0040), fin(p1->f32_04f0));
            x14 = vusub(fin(p1->f32_0044), fin(p1->f32_04f4));
            x15 = vusub(fin(p1->f32_0048), fin(p1->f32_04f8));
            x16 = vumul(x14, x14);
            x17 = vumul(x15, x15);
            n3 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x13, x13), x16), x17)) | 0))) <= x10 * x10 ? 1 : 0;
            if (n3 == 0)
                goto L_13d7998;
            q4 = p1->q_0040;
            p1->i32_0270 = 1;
            p2->q_0000 = q4;
            x9 = 1.0f;
            w1 = (uint64_t)(uint32_t)asint(x17) | sx64(asint(vusub(fin(x11), fin(x12)))) << 32;
            w2 = q4.hi;
            goto L_13d7988;
        }
        default: __builtin_unreachable();
        }
L_13d7988:;
        p2->f32_0004 = fin(p2->f32_0004) + x9;
        vu.hset(2, w1);
        vu.hset(3, w2);
        return;
    }
L_13d7998:;
    q5 = p1->q_04a0;
    p2->q_0000 = q5;
    vu.hset(2, q5.hi);
}

// gamecore_sub_013D7E90 (0x13d7e90)
void gamecore_sub_013D7E90(gptr<S8174> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 176;
    uint32_t nd{}, p2{}, n9{}, n12{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    uint64_t w2{}, w3{}, w4{}, w5{};
    gptr<S1105> p3{};
    q128 q1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d7ed4u);
    at<int32_t>(fr + 52) = (uint32_t)p1 + 1424;
    at<int32_t>(fr + 56) = (uint32_t)p1 + 548;
    at<int32_t>(fr + 60) = (uint32_t)p1 + 552;
    at<int32_t>(fr + 48) = (uint32_t)p1 + 160;
    at<int32_t>(fr + 68) = (uint32_t)p1 + 592;
    at<int32_t>(fr + 64) = (uint32_t)p1 + 20;
    n2 = fr + 16;
    n3 = fr + 32;
    for (;;)
    {
        tick(32);
        if (1.0f <= fin(g::f32_014657e0))
        {
            for (;;)
            {
                tick(32);
                vu.hset(3, w1);
                vu.set(35, x1);
                vu.set(41, x2);
                vu.set(42, x3);
                vu.set(43, x4);
                slot::scrRunM(1, fr, xd, nd, 0x13d7f40u);
                x5 = vu.get(35);
                x6 = vu.get(41);
                x7 = vu.get(42);
                x8 = vu.get(43);
                w2 = vu.hget(3);
                if (1.0f > fin(g::f32_014657e0))
                {
                    w1 = w2;
                    x1 = x5;
                    x2 = x6;
                    x3 = x7;
                    x4 = x8;
                    break;
                }
                w1 = w2;
                x1 = x5;
                x2 = x6;
                x3 = x7;
                x4 = x8;
            }
        }
        vu.hset(3, w1);
        p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d7f58u);
        if (fin(at<float>(at<int32_t>(p2 + 308) + 4)) < -1e+03f)
            break;
        n4 = slot::isysGetThisSubThread(xd, nd, 0x13d7f98u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n4, fr, xd, nd, 0x13d7fa4u);
        slot::SCRCharaTurnDirectInput(n4, 0.0f, fr, xd, nd, 0x13d7fb0u);
        tick(8);
        Kite_ResetEventFrameCheck(at<int32_t>(fr + 52));
        n5 = p1->i32_002c;
        if (n5 == 0)
            n6 = 0;
        else if (p1->i32_01ac == 8)
            n6 = 1;
        else
            n6 = p1->i32_0500 == p1->i32_0520 ? 1 : 0;
        p3 = p1->p_0278;
        if (n6 == 0)
        {
            if (p3 != 0)
            {
                slot::setDataHeaderFromAreaIdx(xd, nd, 0x13d8010u);
                n5 = p1->i32_002c;
            }
        }
        else
        {
            vu.set(41, x2);
            vu.set(42, x3);
            vu.set(43, x4);
            tick(8);
            AI_UpdateLeaderPathWork(p3, (uint32_t)p1 + 640, fr);
            w1 = vu.hget(3);
            n5 = p1->i32_002c;
        }
        if (n5 != 0)
            n7 = 0;
        else if (p1->i32_01ac == 8)
            n7 = 1;
        else
            n7 = p1->i32_0500 == p1->i32_0520 ? 1 : 0;
        if (n7 != 0)
        {
            vu.hset(3, w1);
            tick(8);
            AI_UpdateChildPathWork((uint32_t)p1 + 640, fr);
            w1 = vu.hget(3);
        }
        vu.hset(3, w1);
        tick(8);
        gamecore_sub_013D75B8(p1, fr);
        slot::gamecore_sub_013D79A8(p1, fr, xd, nd, 0x13d805cu);
        tick(8);
        gamecore_sub_013D6120(p1, fr);
        tick(8);
        gamecore_sub_013D6308(p1, fr);
        tick(8);
        gamecore_sub_013D6650(p1, fr);
        w3 = vu.hget(3);
        n8 = slot::isysGetThisSubThread(xd, nd, 0x13d8080u);
        n9 = p1->i32_019c;
        if (n9 == 4 || n9 == 5)
            n10 = 1;
        else
        {
            n11 = p1->i32_01ac;
            if ((uint32_t)(n11 - 1) < 3u)
                n10 = (int32_t)(n9 != 0);
            else
                n10 = n11 != 6 ? int32_t(0) : int32_t((int32_t)(p1->i32_026c != 0));
        }
        tick(8);
        SetCharacterObjCollisionProcFlag(n8, n10, fr);
        n12 = p1->i32_019c;
        if (n12 >= 7u)
            n13 = p1->i32_01b4;
        else
        {
            switch (n12)
            {
            case 0:
            {
                if (p1->i32_01a4 != 1)
                {
                    n13 = p1->i32_01b4;
                    goto L_13d82b4;
                }
                n14 = 9;
                goto L_13d82ac;
            }
            case 1:
            {
                slot::AI_UpdateVelocity((uint32_t)p1 + 544, p1->f32_0210, p1->p_0020->f32_0010, xd, nd, 0x13d812cu);
                slot::AI_UpdateVelocity(at<int32_t>(fr + 56), p1->f32_0214, p1->p_0020->f32_0010, xd, nd, 0x13d8140u);
                slot::AI_UpdateVelocity(at<int32_t>(fr + 60), p1->f32_0218, p1->p_0020->f32_0010, xd, nd, 0x13d8154u);
                if (p1->i32_01a4 != 2)
                {
                    n13 = p1->i32_01b4;
                    goto L_13d82b4;
                }
                n14 = 9;
                goto L_13d82ac;
            }
            case 2:
            {
                tick(8);
                gamecore_sub_013D6A80(p1, fr);
                if (p1->i32_01a4 != 3)
                {
                    n13 = p1->i32_01b4;
                    goto L_13d82b4;
                }
                n14 = 9;
                goto L_13d82ac;
            }
            case 3:
            {
                tick(8);
                gamecore_sub_013D6BA8(p1, at<int32_t>(fr + 48), fr);
                if (p1->i32_01a4 != 4)
                {
                    n13 = p1->i32_01b4;
                    goto L_13d82b4;
                }
                n14 = 9;
                goto L_13d82ac;
            }
            case 4:
            {
                if (fin(p1->f32_01bc) <= fin(p1->f32_01b8))
                {
                    n15 = slot::isysGetThisSubThread(xd, nd, 0x13d81d4u);
                    p4 = slot::GetLayoutClass(n15, fr, xd, nd, 0x13d81dcu);
                    tick(8);
                    x9 = AI_GetVelocity2(p1->f32_0264, p1->f32_0268, 0.0f, p1->f32_01bc);
                    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(fin(x9) * fin(g::f32_014657e0) * 32768.0f, 3.1415925f)), at<int32_t>(fr + 68), fr, xd, nd, 0x13d8240u);
                    p5 = at<int32_t>(p4 + 316);
                    p6 = fr;
                    x10 = fin(at<float>(p6));
                    x11 = fin(at<float>(p6 + 4));
                    x12 = fin(at<float>(p6 + 8));
                    x13 = fin(at<float>(p6 + 12));
                    x14 = fin(at<float>(p5));
                    x15 = fin(at<float>(p5 + 4));
                    x16 = fin(at<float>(p5 + 8));
                    x17 = fin(at<float>(p5 + 12));
                    at<float>(p5) = vuadd(vuadd(vumul(x14, x13), vumul(x10, x17)), vusub(vumul(x15, x12), vumul(x11, x16)));
                    at<float>(p5 + 4) = vuadd(vuadd(vumul(x15, x13), vumul(x11, x17)), vusub(vumul(x16, x10), vumul(x12, x14)));
                    at<float>(p5 + 8) = vuadd(vuadd(vumul(x16, x13), vumul(x12, x17)), vusub(vumul(x14, x11), vumul(x10, x15)));
                    at<float>(p5 + 12) = vusub(vumul(x13, x17), vuadd(vuadd(vumul(x10, x14), vumul(x11, x15)), vumul(x12, x16)));
                }
                p1->i32_0234 = 0;
                n16 = p1->i32_01a4;
                q1 = g::q_001e0f90;
                p1->q_0220 = q1;
                if (n16 != 0)
                {
                    w3 = q1.hi;
                    goto L_13d82b0;
                }
                n14 = 10;
                w3 = q1.hi;
                goto L_13d82ac;
            }
            case 5:
            {
                n14 = 11;
                goto L_13d82ac;
            }
            case 6:
            {
                n14 = 7;
                goto L_13d82ac;
            }
            default: __builtin_unreachable();
            }
L_13d82ac:;
            p1->i32_01b4 = n14;
L_13d82b0:;
            n13 = p1->i32_01b4;
        }
L_13d82b4:;
        if (n13 == 9)
            p7 = at<int32_t>(linked<0x13d82bcu, 0x13d82e8u>());
        else
        {
            if (n13 < 10)
            {
                n17 = p1->i32_019c;
                goto L_13d832c;
            }
            if (n13 != 10)
            {
                if (n13 == 11)
                {
                    n18 = at<int32_t>(at<int32_t>(linked<0x13d82dcu, 0x13d8318u>()) + 4);
                    vu.hset(3, w3);
                    slot::CharaCtrlSetScriptCtrlStatus(n1, n18, fr, xd, nd, 0x13d8328u);
                    n17 = p1->i32_019c;
                    goto L_13d832c;
                }
                n17 = p1->i32_019c;
                goto L_13d832c;
            }
            p7 = at<int32_t>(linked<0x13d82f8u, 0x13d8300u>());
        }
        n19 = at<int32_t>(p7 + 4);
        vu.hset(3, w3);
        slot::CharaCtrlSetScriptCtrlStatus(n1, n19, fr, xd, nd, 0x13d830cu);
        n17 = p1->i32_019c;
L_13d832c:;
        if (n17 < 5)
        {
            vu.hset(3, w3);
            p8 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d8340u);
            p9 = slot::GetCharacterClass(n1, xd, nd, 0x13d834cu);
            x18 = fin(g::f32_014657e0);
            p10 = (uint32_t)p1 + 544;
            x19 = at<float>(p10 + 4);
            x20 = at<float>(p10 + 8);
            x21 = at<float>(p10 + 12);
            at<float>(n2) = vumul(fin(at<float>(p10)), x18);
            at<float>(n2 + 4) = vumul(fin(x19), x18);
            at<float>(n2 + 8) = vumul(fin(x20), x18);
            at<float>(n2 + 12) = vumul(fin(x21), x18);
            p11 = at<int32_t>(p8 + 316);
            x22 = fin(at<float>(p9 + 2528));
            x23 = fin(at<float>(p9 + 2532));
            x24 = fin(at<float>(p9 + 2536));
            x25 = fin(at<float>(p9 + 2540));
            x26 = vuadd(0.0f, 1.0f);
            x27 = vuadd(0.0f, 1.0f);
            x28 = vuadd(0.0f, 1.0f);
            x29 = fin(at<float>(p11 + 12));
            x30 = vumul(fin(at<float>(p11 + 4)), x28);
            x31 = vumul(fin(at<float>(p11 + 8)), x26);
            x32 = vumul(fin(at<float>(p11)), x27);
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
            at<float>(n3) = vuadd(vuadd(vuadd(vumul(vusub(x26, vuadd(vumul(x40, x28), vumul(x39, x26))), x22), vumul(vuadd(vumul(vuadd(x43, vumul(x37, x29)), x28), vumul(0.0f, 0.0f)), x23)), vumul(vusub(x42, vumul(x36, x29)), x24)), vumul(0.0f, x25));
            at<float>(n3 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x43, vumul(x37, x29)), x22), vumul(vusub(x27, vuadd(vumul(x41, x26), vumul(x40, x27))), x23)), vumul(vuadd(vumul(vuadd(x44, vumul(x38, x29)), x26), vumul(0.0f, 0.0f)), x24)), vumul(0.0f, x25));
            at<float>(n3 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x42, vumul(x36, x29)), x27), vumul(0.0f, 0.0f)), x22), vumul(vusub(x44, vumul(x38, x29)), x23)), vumul(vusub(x28, vuadd(vumul(x39, x27), vumul(x41, x28))), x24)), vumul(0.0f, x25));
            at<float>(n3 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x22), vumul(0.0f, x23)), vumul(0.0f, x24)), vumul(1.0f, x25));
            x45 = at<float>(fr + 20);
            x46 = at<float>(fr + 24);
            x47 = at<float>(fr + 28);
            x48 = at<float>(fr + 36);
            x49 = at<float>(fr + 40);
            at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 32)));
            at<float>(fr + 20) = vuadd(fin(x45), fin(x48));
            at<float>(fr + 24) = vuadd(fin(x46), fin(x49));
            at<float>(fr + 28) = x47;
            p12 = at<int32_t>(p8 + 308);
            x50 = at<float>(p12 + 4);
            x51 = at<float>(p12 + 8);
            x52 = at<float>(p12 + 12);
            x53 = at<float>(fr + 20);
            x54 = at<float>(fr + 24);
            at<float>(p12) = vuadd(fin(at<float>(p12)), fin(at<float>(fr + 16)));
            at<float>(p12 + 4) = vuadd(fin(x50), fin(x53));
            at<float>(p12 + 8) = vuadd(fin(x51), fin(x54));
            at<float>(p12 + 12) = x52;
            n2 = fr + 16;
            n3 = fr + 32;
        }
        vu.hset(3, w3);
        n20 = slot::isysGetThisSubThread(xd, nd, 0x13d8428u);
        p13 = slot::GetCharacterClass(n20, xd, nd, 0x13d8434u);
        slot::AI_OptFloatFrameSample(n20, at<int32_t>(fr + 64), fr, xd, nd, 0x13d8444u);
        if (p1->i32_019c != 5)
        {
            tick(8);
            SetCharacterObjCollisionProcFlag(n20, 0, fr);
            at<int8_t>(p13 + 1339) = 1;
        }
        else
        {
            tick(8);
            SetCharacterObjCollisionProcFlag(n20, 1, fr);
            at<int8_t>(p13 + 1339) = 0;
        }
        n21 = p1->i32_019c;
        n22 = p1->i32_01a4;
        n23 = p1->i32_0190;
        p1->i32_01a8 = p1->i32_01ac;
        p1->i32_0198 = n21;
        p1->i32_01a0 = n22;
        p1->i32_0194 = n23;
        x55 = p1->f32_01c4;
        x56 = p1->f32_01cc;
        x57 = p1->f32_01d0;
        p1->f32_01bc = fin(p1->f32_01bc) + fin(g::f32_014657e0);
        p1->f32_01c4 = fin(x55) + fin(g::f32_014657e0);
        p1->f32_01cc = fin(x56) + fin(g::f32_014657e0);
        p1->f32_01d0 = fin(x57) + fin(g::f32_014657e0);
        slot::isysGetThisSubThread(xd, nd, 0x13d84e0u);
        slot::scrRunM(1, fr, xd, nd, 0x13d84e8u);
        x1 = vu.get(35);
        x2 = vu.get(41);
        x3 = vu.get(42);
        x4 = vu.get(43);
        w1 = vu.hget(3);
    }
    slot::SetLayoutObjAccessSwitch(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d7f7cu);
    w4 = vu.hget(3);
    for (;;)
    {
        tick(32);
        vu.hset(3, w4);
        vu.set(35, x1);
        vu.set(41, x2);
        vu.set(42, x3);
        vu.set(43, x4);
        slot::scrRunM(1, fr, xd, nd, 0x13d7f88u);
        x58 = vu.get(35);
        x59 = vu.get(41);
        x60 = vu.get(42);
        x61 = vu.get(43);
        w5 = vu.hget(3);
        w4 = w5;
        x1 = x58;
        x2 = x59;
        x3 = x60;
        x4 = x61;
    }
}

// gamecore_sub_013D84F0 (0x13d84f0)
void gamecore_sub_013D84F0(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d850cu);
    const uint32_t p2 = getSObjNode(n1);
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d8590u);
        Kite_SetAnimalLayout(p1 + 896, at<int32_t>(p3 + 308), 1e+01f, 3.0f, at<float>(at<int32_t>(p1 + 32) + 20));
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1 + 4) = -1;
        return;
    }
    const uint32_t n2 = at<int32_t>(linked<0x13d8528u, 0x13d852cu>());
    uint32_t p4{};
    if (n2 == 0)
        p4 = at<int32_t>(p1 + 32);
    else
    {
        at<int32_t>(p1 + 628) = at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 44);
        p4 = at<int32_t>(p1 + 32);
    }
    Kite_SetAnimalLayout(p1 + 896, p2 + 32, at<float>(p2 + 48), at<float>(p2 + 64), at<float>(p4 + 20));
    at<int32_t>(p1 + 8) = at<int16_t>(p2 + 82);
    at<int32_t>(p1 + 4) = at<int16_t>(p2 + 80);
}

// gamecore_sub_013D8870 (0x13d8870)
int32_t gamecore_sub_013D8870(int32_t n1, gptr<S8178> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_0278;
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::iosFree(n1, p1, n2, n3, n4, n5, n6, n7, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n8;
}

// BatInitFunc (0x13d88a8)
int32_t BatInitFunc(int32_t n1, gptr<S8179> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n3{}, p2{};
    int32_t n4{}, n5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    n3 = at<int32_t>(linked<0x13d88acu, 0x13d88b8u>());
    if (p1 != 0)
    {
        if (n3 == 0)
            return 0;
        if ((uint16_t)(p1->u16_001e & 1) == 0)
            n4 = p1->i16_0014;
        else
        {
            if (n2 == 0)
            {
                n5 = p1->u16_0014;
                x1 = 0.0f;
                x2 = 0.0f;
                goto L_13d8948;
            }
            n4 = p1->i16_0014;
        }
        x2 = p1->f32_0010;
        x3 = p1->f32_0020;
        n5 = p1->u16_0014;
        x1 = at<float>(n4 * 52 + n3 + 36);
        x4 = fin(x1);
        if (x4 < fin(x2))
            x2 = x1;
        if (x4 >= fin(x3))
            x1 = x3;
L_13d8948:;
        x5 = fin(at<float>((int16_t)n5 * 52 + n3 + 40));
        AI_GetRandomCylinderOfs(fr, fin(x2) * x5, x2, fin(x1) * x5, x1);
        x6 = at<float>(n1 + 4);
        x7 = at<float>(n1 + 8);
        x8 = at<float>(n1 + 12);
        p2 = fr;
        x9 = at<float>(p2 + 4);
        x10 = at<float>(p2 + 8);
        at<float>(n1) = vuadd(fin(at<float>(n1)), fin(at<float>(p2)));
        at<float>(n1 + 4) = vuadd(fin(x6), fin(x9));
        at<float>(n1 + 8) = vuadd(fin(x7), fin(x10));
        at<float>(n1 + 12) = x8;
    }
    return 0;
}

// gamecore_sub_013D8DC8 (0x13d8dc8)
int32_t gamecore_sub_013D8DC8(gptr<S8180> p1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    gptr<S9986> p2{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    bool b1{};
    n1 = p1->i32_0000;
    if (n1 != 8)
    {
        if (n1 != 6)
        {
            n2 = p1->i32_0580;
            if (n2 == 0)
            {
                p2 = p1->p_0020;
                x5 = p2->f32_0008;
                if (fin(p1->f32_0158) < fin(x5))
                {
                    n3 = 1;
                    goto L_13d8f74;
                }
                n4 = 0;
                goto L_13d8f98;
            }
            x6 = fin(p1->f32_01b0);
            if (x6 >= 5e+01f)
                x7 = p1->f32_02e8;
            else
            {
                x1 = p1->f32_05b4;
                x2 = p1->f32_05b8;
                x3 = p1->f32_05bc;
                x8 = vusub(fin(p1->f32_05b0), fin(p1->f32_0590));
                x9 = vusub(fin(x1), fin(p1->f32_0594));
                x10 = vusub(fin(x2), fin(p1->f32_0598));
                x4 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
                x5 = fdiv(fin(p1->f32_05b4) - fin(p1->f32_0594), vusqrt(x4));
                n5 = 0.5f < x5 ? 1 : 0;
                if (n5 != 0)
                {
                    n3 = 1;
                    goto L_13d8f74;
                }
                x7 = p1->f32_02e8;
            }
            if (fin(x7) < 5.0f)
            {
                n3 = 1;
                x5 = 5.0f;
                goto L_13d8f74;
            }
            x5 = p1->p_0020->f32_0008;
            if (fin(p1->f32_0218) < fin(x5))
            {
                n4 = 1;
                goto L_13d8f98;
            }
            if (fin(p1->f32_01b8) < 0.0f)
            {
                n4 = 1;
                x5 = 0.0f;
                goto L_13d8f98;
            }
            b1 = x6 < 15.0f;
            x5 = 15.0f;
        }
        else
        {
            x11 = p1->f32_058c;
            if (0.0f < fin(x11))
                x11 = 0.0f;
            x5 = fin(p1->p_0020->f32_0008) * (1.0f - fin(x11));
            b1 = fin(p1->f32_0218) < x5;
        }
        if (!b1)
        {
            if (fin(p1->f32_02f0) >= 0.5f)
            {
                n3 = 0;
                x5 = 0.5f;
                goto L_13d8f74;
            }
            n3 = 1;
            x5 = 0.5f;
            goto L_13d8f74;
        }
        n4 = 1;
    }
    else
    {
        if (5.0f < fin(p1->f32_0290))
        {
            n3 = 1;
            x5 = 5.0f;
            goto L_13d8f74;
        }
        if (fin(p1->f32_0150) >= 15.0f)
        {
            x5 = p1->p_0020->f32_0008;
            if (fin(p1->f32_0158) >= fin(x5))
            {
                n3 = 0;
                goto L_13d8f74;
            }
            r_f0 = x5;
            return 1;
        }
        n4 = 1;
        x5 = 15.0f;
    }
L_13d8f98:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    r_f0 = x5;
    return n4;
L_13d8f74:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    r_f0 = x5;
    return n3;
}

// gamecore_sub_013D8FA0 (0x13d8fa0)
int32_t gamecore_sub_013D8FA0(gptr<S8181> p1)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    int32_t n1{}, n2{}, n3{}, n4{};
    gptr<S9987> p2{}, p3{};
    float x5{}, x6{}, x7{}, x8{}, x9{};
    n1 = p1->i32_0000;
    if (n1 != 8)
    {
        if (n1 != 6)
        {
            n2 = p1->i32_0580;
            p2 = p1->p_0020;
            if (n2 == 0)
            {
                if (fin(p2->f32_0004) < fin(p1->f32_0158))
                {
                    n3 = 1;
                    goto L_13d9130;
                }
                n3 = 0;
                goto L_13d9130;
            }
            if (fin(p1->f32_0218) < fin(p2->f32_0004) || fin(p1->f32_01b8) < 0.0f)
            {
                n3 = 0;
                goto L_13d9130;
            }
            x5 = fin(p1->f32_01b0);
            if (x5 < 15.0f || fin(p1->f32_0298) < 3.0f || fin(p1->f32_02f0) < 0.5f || fin(p1->f32_02e8) < 5.0f)
            {
                n3 = 0;
                goto L_13d9130;
            }
            if (x5 >= 5e+01f)
                goto L_13d9000;
            x1 = p1->f32_05b4;
            x2 = p1->f32_05b8;
            x3 = p1->f32_05bc;
            x6 = vusub(fin(p1->f32_05b0), fin(p1->f32_0590));
            x7 = vusub(fin(x1), fin(p1->f32_0594));
            x8 = vusub(fin(x2), fin(p1->f32_0598));
            x4 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
            n4 = 0.5f < fdiv(fin(p1->f32_05b4) - fin(p1->f32_0594), vusqrt(x4)) ? 1 : 0;
            if (n4 != 0)
            {
                n3 = 0;
                goto L_13d9130;
            }
            goto L_13d9000;
        }
        p3 = p1->p_0020;
        x9 = fin(p1->f32_0218) * fin(p1->f32_0588);
    }
    else
    {
        if ((uint32_t)(p1->i32_0274 - 12) < 2u)
        {
            n3 = 0;
            goto L_13d9130;
        }
        p3 = p1->p_0020;
        x9 = p1->f32_0158;
    }
    if (fin(p3->f32_0004) >= fin(x9))
    {
        n3 = 0;
        goto L_13d9130;
    }
L_13d9000:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    return 1;
L_13d9130:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    return n3;
}

// gamecore_sub_013D9138 (0x13d9138)
int32_t gamecore_sub_013D9138(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d9150u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d915cu);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        uint32_t p5{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 != 0)
        {
            const uint32_t n6 = at<int32_t>(p5 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n7));
            int32_t n8{};
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n8 = 0;
            const int32_t n9 = AI_GetCurMotionKind(n1);
            if (n8 != n9)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013D92A0 (0x13d92a0)
int32_t gamecore_sub_013D92A0(gptr<S8182> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n17{}, n14{}, n15{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{};
    uint32_t nd{}, p2{}, p3{};
    if (p1->i32_0288 != 0)
        n1 = 1;
    else
    {
        if (p1->i32_0038 == 0)
        {
            if (p1->p_002c->i32_0288 != 0)
            {
                n1 = 1;
                goto L_13d94ec;
            }
        }
        else
        {
            x5 = fin(p1->f32_0324);
            x1 = p1->f32_0474;
            x2 = p1->f32_0478;
            x3 = p1->f32_047c;
            x6 = vusub(fin(p1->f32_0470), fin(p1->f32_0050));
            x7 = vusub(fin(x1), fin(p1->f32_0054));
            x8 = vusub(fin(x2), fin(p1->f32_0058));
            x4 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
            x9 = vusqrt(x4);
            if (5e+01f < x5 && x9 < 2e+01f)
            {
                n1 = 1;
                goto L_13d94ec;
            }
            if (2.0f < x5 && x9 < 4.0f)
            {
                n1 = 1;
                goto L_13d94ec;
            }
            if (x5 <= 2.0f && x9 < 3.0f)
            {
                n1 = 1;
                goto L_13d94ec;
            }
            n2 = slot::isysGetThisSubThread(xd, nd, 0x13d9394u);
            if (p1->i32_07c4 == 0)
            {
                tick(8);
                n3 = AI_CheckDamage_Impact(n2, fr);
                if (n3 != 0)
                {
                    n4 = 1;
                    goto L_13d93c8;
                }
            }
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(31, x4);
            tick(8);
            n4 = AI_CheckNearArrow(fr, (uint32_t)p1 + 1136, (uint32_t)p1 + 1992, fr, xd);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
L_13d93c8:;
            if (n4 != 0)
            {
                n1 = 1;
                goto L_13d94ec;
            }
            tick(8);
            n5 = getSelectWeapon();
            if (n5 >= 8)
                n6 = 0;
            else if (n5 < 4)
                n6 = 0;
            else
            {
                n7 = slot::isysGroupForFirst(g::a_0146590c, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13d9408u);
                n8 = 0;
                for (;;)
                {
                    tick(32);
                    if (n7 == 0)
                    {
                        n9 = 0;
                        break;
                    }
                    n8 = at<int32_t>(n7);
                    p2 = slot::GetScriptCharacterClass(n8, xd, nd, 0x13d9440u);
                    p3 = at<int32_t>(p2 + 4608);
                    if (p3 != 0 && at<int32_t>(p3) == 1 && !(at<int32_t>(p3 + 8) != p1->i32_0008) && !(at<int32_t>(p3 + 4) != p1->i32_0004) && at<int32_t>(p3 + 620) != 18 && at<int32_t>(p3 + 608) == 28)
                    {
                        x10 = p1->f32_07c0;
                        vu.set(21, x1);
                        vu.set(22, x2);
                        vu.set(23, x3);
                        vu.set(31, x4);
                        tick(8);
                        n10 = AI_CheckSightOn(n8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x10, fr);
                        x1 = vu.get(21);
                        x2 = vu.get(22);
                        x3 = vu.get(23);
                        x4 = vu.get(31);
                        if (n10 != 0)
                        {
                            n9 = 1;
                            break;
                        }
                    }
                    n11 = slot::isysGroupForNext(n7, xd, nd, 0x13d9428u);
                    n7 = n11;
                }
                if (n8 != 0)
                    slot::isysGroupForExit(n8, 0, n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x13d94b8u);
                n6 = n9 != 0 ? 1 : 0;
            }
            if (n6 != 0)
            {
                n1 = 1;
                goto L_13d94f0;
            }
        }
        n1 = 0;
    }
L_13d94ec:;
L_13d94f0:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    return n1;
}

// gamecore_sub_013D9518 (0x13d9518)
int32_t gamecore_sub_013D9518(gptr<S8183> p1)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    int32_t n1{}, n2{}, n3{}, n4{};
    float x5{}, x6{}, x7{}, x8{}, x9{};
    if (p1->i32_0288 == 0)
        n1 = 0;
    else
    {
        n2 = p1->i32_0274;
        if (n2 == 2 || n2 == 4 || n2 == 8 || n2 == 6)
        {
            if (p1->i32_0038 != 0)
                n1 = 0;
            else
            {
                x5 = fin(p1->f32_0324);
                x1 = p1->f32_0604;
                x2 = p1->f32_0608;
                x3 = p1->f32_060c;
                x6 = vusub(fin(p1->f32_0600), fin(p1->f32_0050));
                x7 = vusub(fin(x1), fin(p1->f32_0054));
                x8 = vusub(fin(x2), fin(p1->f32_0058));
                x4 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
                x9 = vusqrt(x4);
                if (1e+01f >= x5 || !(x9 < fin(at<float>(p1->i32_0020 + 216))))
                {
                    if (2.0f < x5 && x9 < fin(at<float>(p1->i32_0020 + 212)))
                    {
                        n3 = 1;
                        goto L_13d964c;
                    }
                    if (x5 <= 2.0f)
                    {
                        n4 = x9 < fin(at<float>(p1->i32_0020 + 208)) ? 1 : 0;
                        if (n4 != 0)
                        {
                            n3 = 1;
                            goto L_13d964c;
                        }
                    }
                    if (n2 != 8 || p1->i32_0798 != 0)
                        n3 = 0;
                    else
                        n3 = fin(p1->f32_0090) < 5e+01f ? 1 : 0;
                }
                else
                    n3 = 1;
L_13d964c:;
                n1 = n3 != 0 ? 1 : 0;
            }
        }
        else
            n1 = 1;
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    return n1;
}

// gamecore_sub_013D9660 (0x13d9660)
int32_t gamecore_sub_013D9660(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n11{}, n12{}, n10{}, n13{}, n14{}, n9{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    uint64_t w1{}, w2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d9688u);
    tick(8);
    lib::memset(fr + 32, 0, 16);
    w1 = vu.hget(2);
    if (at<int32_t>(p1 + 1940) < 0)
        at<float>(fr + 36) = -1.0f;
    else
        at<float>(fr + 36) = 1.0f;
    w2 = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = w2;
    x1 = at<float>(p1 + 1460);
    x2 = at<float>(p1 + 1464);
    x3 = at<float>(p1 + 1468);
    x4 = at<float>(p1 + 1428);
    x5 = at<float>(p1 + 1432);
    x6 = vusub(fin(x3), fin(at<float>(p1 + 1436)));
    p2 = fr;
    at<float>(p2) = vusub(fin(at<float>(p1 + 1456)), fin(at<float>(p1 + 1424)));
    at<float>(p2 + 4) = vusub(fin(x1), fin(x4));
    at<float>(p2 + 8) = vusub(fin(x2), fin(x5));
    at<float>(p2 + 12) = x6;
    at<int32_t>(fr + 4) = 0;
    tick(8);
    n2 = AI_CheckNormZero(fr, xd);
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 56);
    else
    {
        p3 = fr;
        x7 = fin(at<float>(p3));
        x8 = fin(at<float>(p3 + 4));
        x9 = fin(at<float>(p3 + 8));
        x10 = at<float>(p3 + 12);
        x11 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
        x12 = vursqrt(1.0f, x11);
        p4 = fr;
        at<float>(p4) = vumul(x7, x12);
        at<float>(p4 + 4) = vumul(x8, x12);
        at<float>(p4 + 8) = vumul(x9, x12);
        at<float>(p4 + 12) = x10;
        x13 = fin(at<float>(fr + 16));
        x14 = fin(at<float>(fr + 20));
        x15 = fin(at<float>(fr + 24));
        p5 = fr;
        x16 = fin(at<float>(p5));
        x17 = fin(at<float>(p5 + 4));
        x18 = fin(at<float>(p5 + 8));
        x6 = vusub(x11, x11);
        at<float>(fr + 16) = vusub(vumul(x14, x18), vumul(x17, x15));
        at<float>(fr + 20) = vusub(vumul(x15, x16), vumul(x18, x13));
        at<float>(fr + 24) = vusub(vumul(x13, x17), vumul(x16, x14));
        at<float>(fr + 28) = x6;
        x1 = at<float>(p1 + 580);
        x2 = at<float>(p1 + 584);
        x3 = at<float>(p1 + 588);
        x19 = vuadd(0.0f, 1.0f);
        x20 = vumul(fin(x1), fin(at<float>(fr + 20)));
        x21 = vumul(fin(x2), fin(at<float>(fr + 24)));
        w1 = (uint64_t)(uint32_t)asint(x21) | sx64(asint(at<float>(fr + 28))) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p1 + 576)), fin(at<float>(fr + 16)))), vumul(x19, x20)), vumul(x19, x21))) | 0))) <= 0.0f)
        {
            n4 = 0;
            goto L_13d9994;
        }
        n3 = at<int32_t>(p1 + 56);
    }
    if (n3 == 0)
    {
        n5 = at<int32_t>(p1 + 44);
        vu.hset(2, w1);
        tick(8);
        n6 = Kite_CmpPathPoint(n5 + 1536, p1 + 1536);
        if (n6 != 0)
            n4 = 0;
        else
        {
            tick(8);
            n7 = Kite_CmpPathPoint(at<int32_t>(p1 + 44) + 1536, p1 + 1536);
            n4 = n7 == 0 || at<int32_t>(at<int32_t>(p1 + 44) + 628) != 1 ? 1 : 0;
        }
    }
    else
    {
        vu.hset(2, w1);
        tick(8);
        n8 = AI_CheckNormZero(fr, xd);
        if (n8 == 0)
            x22 = at<float>(p1 + 664);
        else
        {
            p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d9798u);
            p7 = at<int32_t>(p6 + 308);
            x23 = at<float>(p7 + 4);
            x24 = at<float>(p7 + 8);
            x25 = at<float>(p7 + 12);
            p8 = p1 + 1424;
            x26 = at<float>(p8 + 4);
            x27 = at<float>(p8 + 8);
            x28 = at<float>(p8 + 12);
            p9 = fr + 32;
            at<float>(p9) = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
            at<float>(p9 + 4) = vusub(fin(x23), fin(x26));
            at<float>(p9 + 8) = vusub(fin(x24), fin(x27));
            at<float>(p9 + 12) = vusub(fin(x25), fin(x28));
            at<int32_t>(fr + 36) = 0;
            p10 = fr + 32;
            x29 = fin(at<float>(p10));
            x30 = fin(at<float>(p10 + 4));
            x31 = fin(at<float>(p10 + 8));
            x32 = at<float>(p10 + 12);
            x6 = vuadd(vuadd(vumul(1.0f, vumul(x29, x29)), vumul(1.0f, vumul(x30, x30))), vumul(1.0f, vumul(x31, x31)));
            x33 = vursqrt(1.0f, x6);
            p11 = fr + 32;
            at<float>(p11) = vumul(x29, x33);
            at<float>(p11 + 4) = vumul(x30, x33);
            at<float>(p11 + 8) = vumul(x31, x33);
            at<float>(p11 + 12) = x32;
            p12 = fr;
            x1 = at<float>(p12 + 4);
            x2 = at<float>(p12 + 8);
            p13 = fr + 32;
            x34 = vuadd(0.0f, 1.0f);
            x35 = vumul(fin(x1), fin(at<float>(p13 + 4)));
            x36 = vumul(fin(x2), fin(at<float>(p13 + 8)));
            if (0.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p12)), fin(at<float>(p13)))), vumul(x34, x35)), vumul(x34, x36))) | 0))))
            {
                x3 = at<float>(p12 + 12);
                w1 = (uint64_t)(uint32_t)asint(x36) | sx64(asint(at<float>(p13 + 12))) << 32;
                n4 = 0;
                goto L_13d9994;
            }
            x1 = at<float>(fr + 20);
            x2 = at<float>(fr + 24);
            x3 = at<float>(fr + 28);
            p14 = fr + 32;
            x37 = vuadd(0.0f, 1.0f);
            x38 = vumul(fin(x1), fin(at<float>(p14 + 4)));
            x39 = vumul(fin(x2), fin(at<float>(p14 + 8)));
            w1 = (uint64_t)(uint32_t)asint(x39) | sx64(asint(at<float>(p14 + 12))) << 32;
            if (0.0f <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 16)), fin(at<float>(p14)))), vumul(x37, x38)), vumul(x37, x39))) | 0))))
            {
                n4 = 0;
                goto L_13d9994;
            }
            x22 = at<float>(p1 + 664);
        }
        if (fin(x22) < fin(at<float>(p1 + 660)))
            n4 = 0;
        else
        {
            vu.hset(2, w1);
            n15 = slot::isysGroupForFirst(g::a_0146590c, 0, n9, n10, n11, n12, n13, n14, fr, xd, nd, 0x13d9868u);
            w1 = vu.hget(2);
            n16 = 0;
            n17 = 1;
            for (;;)
            {
                tick(32);
                if (n15 == 0)
                    break;
                n16 = at<int32_t>(n15);
                vu.hset(2, w1);
                p15 = slot::GetScriptCharacterClass(n16, xd, nd, 0x13d9878u);
                p16 = at<int32_t>(p15 + 4608);
                if (p16 != 0)
                {
                    if (at<int32_t>(p16) != 1)
                        goto L_13d9918;
                    n18 = at<int32_t>(p16 + 8);
                    if (n18 != at<int32_t>(p1 + 8) || at<int32_t>(p16 + 4) != at<int32_t>(p1 + 4))
                        goto L_13d9918;
                    if (n18 != -1 && at<int32_t>(p16 + 620) != 18)
                    {
                        tick(8);
                        n19 = Kite_CmpPathPoint(p1 + 1600, p16 + 1536);
                        if (n19 != 0)
                            n17 = -1;
                        else
                        {
                            tick(8);
                            n20 = Kite_CmpPathPoint(p1 + 1632, p16 + 1536);
                            if (n20 == 0)
                            {
                                n21 = at<int32_t>(p16 + 628);
                                n22 = at<int32_t>(p1 + 628);
                                tick(8);
                                n23 = Kite_CmpPathPoint(p1 + 1536, p16 + 1536);
                                n17 = n23 == 0 ? 0 : (n22 != n21 ? 0 : n17);
                            }
                            else
                                n17 = -1;
                        }
                    }
                }
L_13d9918:;
                vu.hset(2, w1);
                n15 = slot::isysGroupForNext(n15, xd, nd, 0x13d9920u);
            }
            if (n16 != 0)
            {
                vu.hset(2, w1);
                slot::isysGroupForExit(n16, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d993cu);
                w1 = vu.hget(2);
            }
            n4 = n17 != 0 ? 1 : 0;
        }
    }
L_13d9994:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x6);
    vu.hset(2, w1);
    return n4;
}

// gamecore_sub_013D99B8 (0x13d99b8)
int32_t gamecore_sub_013D99B8(gptr<S8191> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 96;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n41{}, n39{}, n40{}, n37{}, n38{}, n36{};
    uint32_t n12{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    if (p1->i32_0038 == 0)
    {
        if (p1->i32_0028 == 0)
            n7 = 0;
        else
        {
            n8 = p1->p_002c;
            if (n8 == 0)
                n7 = 0;
            else
            {
                if (p1->i32_0278 != 14)
                {
                    if (p1->i32_0260 == 32)
                    {
                        n7 = 0;
                        goto L_13d9e54;
                    }
                    if (p1->i32_026c != 14)
                    {
                        tick(8);
                        n9 = Kite_CmpPathPoint(n8 + 1664, (uint32_t)p1 + 1536);
                        if (n9 == 0)
                        {
                            if (p1->i32_0260 != 28)
                            {
                                n7 = 0;
                                goto L_13d9e54;
                            }
                            tick(8);
                            n10 = Kite_CmpPathPoint((uint32_t)p1->p_002c + 1536, (uint32_t)p1 + 1536);
                            if (n10 != 0)
                            {
                                n7 = 0;
                                goto L_13d9e54;
                            }
                            tick(8);
                            n11 = Kite_CmpPathPoint((uint32_t)p1->p_002c + 1600, (uint32_t)p1 + 1536);
                            if (n11 != 0)
                            {
                                n7 = 0;
                                goto L_13d9e54;
                            }
                            tick(8);
                            n12 = Kite_CmpPathPoint((uint32_t)p1->p_002c + 1632, (uint32_t)p1 + 1536);
                            n7 = (int32_t)(n12 == 0);
                            goto L_13d9e54;
                        }
                        if (p1->i32_0260 != 28)
                        {
                            n7 = 1;
                            goto L_13d9e54;
                        }
                        if (p1->p_002c->i32_06ac != 0)
                            p1->i32_02cc = 0;
                        if (!(fin(p1->f32_02bc) < fin(p1->f32_02cc)))
                        {
                            n7 = 0;
                            goto L_13d9e54;
                        }
                        n7 = 1;
                        goto L_13d9e54;
                    }
                }
                n7 = 0;
            }
        }
    }
    else if (p1->i32_0260 != 28)
        n7 = 0;
    else
    {
        n13 = slot::isysGroupForFirst(g::a_0146590c, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d9a14u);
        if (n13 == 0)
        {
            n14 = 0;
            n15 = 1;
        }
        else
        {
            n14 = at<int32_t>(n13);
            n15 = 1;
            for (;;)
            {
                tick(32);
                p2 = slot::GetScriptCharacterClass(n14, xd, nd, 0x13d9a38u);
                p3 = at<int32_t>(p2 + 4608);
                if (p3 != 0)
                {
                    if (at<int32_t>(p3) != 1)
                        goto L_13d9ad8;
                    n16 = at<int32_t>(p3 + 8);
                    if ((n16 != p1->i32_0008 || at<int32_t>(p3 + 4) != p1->i32_0004) || (n16 == -1 || at<int32_t>(p3 + 620) == 18))
                        goto L_13d9ad8;
                    tick(8);
                    n17 = Kite_CmpPathPoint((uint32_t)p1 + 1600, p3 + 1536);
                    if (n17 != 0)
                        n15 = -1;
                    else
                    {
                        tick(8);
                        n18 = Kite_CmpPathPoint((uint32_t)p1 + 1632, p3 + 1536);
                        if (n18 == 0)
                        {
                            n19 = at<int32_t>(p3 + 628);
                            n20 = p1->i32_0274;
                            tick(8);
                            n21 = Kite_CmpPathPoint((uint32_t)p1 + 1536, p3 + 1536);
                            n15 = n21 == 0 ? 0 : (n20 != n19 ? 0 : n15);
                        }
                        else
                            n15 = -1;
                    }
                }
L_13d9ad8:;
                n22 = slot::isysGroupForNext(n13, xd, nd, 0x13d9ae0u);
                if (n22 == 0)
                    break;
                n14 = at<int32_t>(n22);
                n13 = n22;
            }
        }
        if (n14 != 0)
            slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d9b0cu);
        x5 = fin(p1->f32_0324);
        p4 = (uint32_t)p1 + 1536;
        x1 = at<float>(p4 + 4);
        x2 = at<float>(p4 + 8);
        x3 = at<float>(p4 + 12);
        x6 = vusub(fin(at<float>(p4)), fin(p1->f32_0050));
        x7 = vusub(fin(x1), fin(p1->f32_0054));
        x8 = vusub(fin(x2), fin(p1->f32_0058));
        x4 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
        x9 = vusqrt(x4);
        if (1e+01f >= x5 || !(x9 < fin(p1->p_0020->f32_00d8)))
        {
            if (2.0f < x5 && x9 < fin(p1->p_0020->f32_00d4))
            {
                n23 = 1;
                goto L_13d9bfc;
            }
            if (x5 > 2.0f)
                n24 = p1->i32_0274;
            else
            {
                n25 = x9 < fin(p1->p_0020->f32_00d0) ? 1 : 0;
                if (n25 != 0)
                {
                    n23 = 1;
                    goto L_13d9bfc;
                }
                n24 = p1->i32_0274;
            }
            if (n24 != 8 || p1->i32_0798 != 0)
                n23 = 0;
            else
                n23 = fin(p1->f32_0090) < 5e+01f ? 1 : 0;
        }
        else
            n23 = 1;
L_13d9bfc:;
        if (n23 != 0)
            n7 = 1;
        else
        {
            n26 = slot::isysGetThisSubThread(xd, nd, 0x13d9c0cu);
            if (p1->i32_07c4 == 0)
            {
                tick(8);
                n27 = AI_CheckDamage_Impact(n26, fr);
                if (n27 != 0)
                {
                    n28 = 1;
                    goto L_13d9c40;
                }
            }
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(31, x4);
            tick(8);
            n28 = AI_CheckNearArrow(fr, (uint32_t)p1 + 1536, (uint32_t)p1 + 1992, fr, xd);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
L_13d9c40:;
            if (n28 != 0)
                n7 = 1;
            else
            {
                if (n15 == -1)
                {
                    n7 = 1;
                    goto L_13d9e58;
                }
                tick(8);
                n29 = getSelectWeapon();
                if (n29 >= 8)
                    n30 = 0;
                else if (n29 < 4)
                    n30 = 0;
                else
                {
                    n31 = slot::isysGroupForFirst(g::a_0146590c, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13d9c8cu);
                    n32 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (n31 == 0)
                        {
                            n33 = 0;
                            break;
                        }
                        n32 = at<int32_t>(n31);
                        p5 = slot::GetScriptCharacterClass(n32, xd, nd, 0x13d9cc8u);
                        p6 = at<int32_t>(p5 + 4608);
                        if (p6 != 0 && at<int32_t>(p6) == 1 && !(at<int32_t>(p6 + 8) != p1->i32_0008) && !(at<int32_t>(p6 + 4) != p1->i32_0004) && at<int32_t>(p6 + 620) != 18 && at<int32_t>(p6 + 608) == 28)
                        {
                            x10 = p1->f32_07c0;
                            vu.set(21, x1);
                            vu.set(22, x2);
                            vu.set(23, x3);
                            vu.set(31, x4);
                            tick(8);
                            n34 = AI_CheckSightOn(n32, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x10, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            if (n34 != 0)
                            {
                                n33 = 1;
                                break;
                            }
                        }
                        n35 = slot::isysGroupForNext(n31, xd, nd, 0x13d9cb0u);
                        n31 = n35;
                    }
                    if (n32 != 0)
                        slot::isysGroupForExit(n32, 0, n36, n37, n38, n39, n40, n41, fr, xd, nd, 0x13d9d40u);
                    n30 = n33 != 0 ? 1 : 0;
                }
                if (n30 != 0)
                    n7 = 1;
                else
                    n7 = fin(p1->f32_0298) < fin(p1->f32_0294) ? int32_t(0) : int32_t((int32_t)(n15 != 0));
            }
        }
    }
L_13d9e54:;
L_13d9e58:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    return n7;
}

// gamecore_sub_013D9E88 (0x13d9e88)
int32_t gamecore_sub_013D9E88(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 192;
    const int32_t n1 = p1->i32_0274;
    int32_t n2{};
    if (n1 == 13)
        n2 = 0;
    else
    {
        if (n1 == 12)
        {
            n2 = 0;
            vu.hset(2, w1);
            return n2;
        }
        if (p1->p_0040 == 0)
        {
            n2 = 0;
            vu.hset(2, w1);
            return n2;
        }
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13d9ed0u);
        const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13d9ed8u);
        const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13d9ee0u);
        const uint32_t p3 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13d9ee8u);
        tick(8);
        lib::memset(fr + 64, 0, 16);
        const uint64_t w2 = at<uint64_t>(fr + 72);
        at<float>(fr + 68) = p1->f32_07a0;
        at<uint64_t>(fr + 56) = w2;
        const gptr<S7610> p4 = p1->p_0020;
        at<uint64_t>(fr + 48) = at<uint64_t>(fr + 64);
        q128 q1 = at<q128>(at<int32_t>(p3 + 308));
        at<q128>(fr + 32) = q1;
        at<q128>(fr + 16) = q1;
        const float x1 = at<float>(fr + 36);
        const float x2 = p4->f32_00f8;
        at<int32_t>(fr) = 0;
        at<float>(fr + 36) = fin(x1) - fin(x2);
        vu.hset(2, q1.hi);
        const int32_t n5 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 16, fr + 32, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13d9f6cu);
        w1 = vu.hget(2);
        int32_t n6{};
        if (n5 == 0)
            n6 = 0;
        else
        {
            const int32_t n7 = slot::GetGeometryPointerCollisionDB(fr + 80, xd, nd, 0x13d9f7cu);
            const uint32_t p5 = slot::GetCollisionDBPlane(n7, fr, xd, nd, 0x13d9f84u);
            if (!(0.70710665f < fin(at<float>(p5 + 4))))
                n6 = 0;
            else
            {
                q128 q2 = at<q128>(fr + 144);
                at<q128>(fr + 48) = q2;
                n6 = 1;
                w1 = q2.hi;
            }
        }
        const float x3 = at<float>(fr + 52);
        if (n6 != 0)
            p1->f32_07a0 = x3;
        const gptr<S7610> p6 = p1->p_0020;
        if (!(fin(p6->f32_00f4) < fin(at<float>(at<int32_t>(p2 + 308) + 4)) - fin(x3)))
            n2 = 1;
        else
            n2 = p6->i32_0108 != 0 ? 0 : 1;
    }
    vu.hset(2, w1);
    return n2;
}

// gamecore_sub_013DA000 (0x13da000)
int32_t gamecore_sub_013DA000(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n1{};
    uint32_t p3{}, nd{}, p4{}, n2{};
    x1 = p1->f32_0090;
    x2 = fdiv(fin(p1->f32_0098), fin(x1));
    if (p1->i32_0274 != 7)
        n1 = 0;
    else
    {
        if (3.0f < fin(p1->f32_0324))
        {
            r_f0 = 3.0f;
            return 0;
        }
        x1 = p1->f32_00a0;
        if (fin(x1) < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (x2 < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (0.70710665f < x2)
        {
            r_f0 = 0.70710665f;
            return 0;
        }
        n1 = AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1);
        if (n1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        if (fin(p1->f32_0094) < 2e+01f)
        {
            n1 = 0;
            x1 = 2e+01f;
        }
        else
        {
            x1 = fin(p2->f32_0010) * 0.5f;
            if (fin(p2->f32_000c) < x1)
            {
                r_f0 = x1;
                return 0;
            }
            p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da0e8u);
            p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da0f4u);
            if (at<int32_t>(p3 + 292) == 0)
                n2 = 0;
            else
            {
                if (at<int8_t>(p4 + 866) != 0)
                {
                    n1 = 0;
                    goto L_13da1ac;
                }
                x3 = p1->f32_0344;
                x4 = fin(x3);
                x5 = x4 >= 0.0f ? x3 : -x3;
                x6 = fin(x5);
                x1 = p1->f32_0340;
                x7 = fin(x1);
                if (x7 >= 0.0f)
                {
                    if (x7 >= x6)
                    {
                        n2 = 1;
                        goto L_13da1a8;
                    }
                }
                else
                {
                    x1 = -x1;
                    if (fin(x1) >= x6)
                    {
                        n1 = 1;
                        goto L_13da1ac;
                    }
                }
                if (x4 < 0.0f)
                    x3 = -x3;
                x8 = fin(x3);
                x1 = p1->f32_0348;
                x9 = fin(x1);
                if (x9 >= 0.0f)
                    n2 = x9 >= x8 ? 1 : 0;
                else
                {
                    x1 = -x1;
                    n2 = fin(x1) < x8 ? 0 : 1;
                }
            }
L_13da1a8:;
            n1 = (int32_t)(n2 != 0);
        }
    }
L_13da1ac:;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013DA1C0 (0x13da1c0)
int32_t gamecore_sub_013DA1C0(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{};
    uint32_t p3{}, nd{}, p4{}, n2{};
    tick(8);
    n1 = AI_CheckHorseParent(p1->p_0024, fr, x1);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    if (fin(p2->f32_001c) <= 7.0f)
    {
        n1 = 0;
        x1 = 7.0f;
    }
    else
    {
        tick(8);
        n1 = AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1);
        if (n1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da21cu);
        p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da228u);
        if (at<int32_t>(p3 + 292) == 0)
            n2 = 0;
        else
        {
            if (at<int8_t>(p4 + 866) != 0)
            {
                n1 = 0;
                goto L_13da2e4;
            }
            x2 = p1->f32_0344;
            x3 = fin(x2);
            x4 = x3 >= 0.0f ? x2 : -x2;
            x5 = fin(x4);
            x1 = p1->f32_0340;
            x6 = fin(x1);
            if (x6 >= 0.0f)
            {
                if (x6 >= x5)
                {
                    n2 = 1;
                    goto L_13da2e0;
                }
            }
            else
            {
                x1 = -x1;
                if (fin(x1) >= x5)
                {
                    n1 = 1;
                    goto L_13da2e4;
                }
            }
            if (x3 < 0.0f)
                x2 = -x2;
            x7 = fin(x2);
            x1 = p1->f32_0348;
            x8 = fin(x1);
            if (x8 >= 0.0f)
                n2 = x8 >= x7 ? 1 : 0;
            else
            {
                x1 = -x1;
                n2 = fin(x1) < x7 ? 0 : 1;
            }
        }
L_13da2e0:;
        n1 = (int32_t)(n2 != 0);
    }
L_13da2e4:;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013DA2F8 (0x13da2f8)
int32_t gamecore_sub_013DA2F8(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{}, n2{}, n3{};
    uint32_t p3{}, nd{}, p4{}, n4{};
    tick(8);
    n1 = AI_CheckHorseParent(p1->p_0024, fr, x1);
    if (n1 == 0)
        n2 = 1;
    else
    {
        if (fin(p2->f32_001c) < 6.0f)
        {
            r_f0 = 6.0f;
            return 1;
        }
        tick(8);
        n3 = AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1);
        if (n3 == 0)
            n2 = 1;
        else
        {
            p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da354u);
            p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da360u);
            if (at<int32_t>(p3 + 292) == 0)
                n4 = 0;
            else
            {
                if (at<int8_t>(p4 + 866) != 0)
                {
                    n2 = 1;
                    goto L_13da41c;
                }
                x2 = p1->f32_0344;
                x3 = fin(x2);
                x4 = x3 >= 0.0f ? x2 : -x2;
                x5 = fin(x4);
                x1 = p1->f32_0340;
                x6 = fin(x1);
                if (x6 >= 0.0f)
                {
                    if (x6 >= x5)
                    {
                        n4 = 1;
                        goto L_13da418;
                    }
                }
                else
                {
                    x1 = -x1;
                    if (fin(x1) >= x5)
                    {
                        n2 = 0;
                        goto L_13da41c;
                    }
                }
                if (x3 < 0.0f)
                    x2 = -x2;
                x7 = fin(x2);
                x1 = p1->f32_0348;
                x8 = fin(x1);
                if (x8 >= 0.0f)
                    n4 = x8 >= x7 ? 1 : 0;
                else
                {
                    x1 = -x1;
                    n4 = fin(x1) < x7 ? 0 : 1;
                }
            }
L_13da418:;
            n2 = (int32_t)(n4 == 0);
        }
    }
L_13da41c:;
    r_f0 = x1;
    return n2;
}

// gamecore_sub_013DA430 (0x13da430)
float gamecore_sub_013DA430(gptr<S1105> p1, gptr<S8192> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    float x1{};
    if ((uint32_t)p1->p_0000 != 8)
        x1 = 1.0f;
    else
    {
        if (p2->i32_0000 != 5)
        {
            x1 = 1.0f;
            vu.hset(2, w1);
            return x1;
        }
        uint32_t nd{};
        float xd{};
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13da498u);
        const uint32_t p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da4a4u);
        const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13da4b0u);
        const uint32_t p5 = at<int32_t>(p4 + 308);
        const float x2 = vusub(fin(at<float>(p5)), fin(p2->f32_0050));
        const float x3 = vusub(fin(at<float>(p5 + 8)), fin(p2->f32_0058));
        const uint32_t p6 = at<int32_t>(p3 + 316);
        const float x4 = fin(g::f32_001e0fc0);
        const float x5 = fin(g::f32_001e0fc4);
        const float x6 = fin(g::f32_001e0fc8);
        const float x7 = fin(g::f32_001e0fcc);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = vuadd(0.0f, 1.0f);
        const float x11 = fin(at<float>(p6 + 12));
        const float x12 = vumul(fin(at<float>(p6 + 4)), x10);
        const float x13 = vumul(fin(at<float>(p6 + 8)), x8);
        const float x14 = vumul(fin(at<float>(p6)), x9);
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
        at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8))), x4), vumul(vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f)), x5)), vumul(vusub(x24, vumul(x18, x11)), x6)), vumul(0.0f, x7));
        at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x25, vumul(x19, x11)), x4), vumul(vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9))), x5)), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f)), x6)), vumul(0.0f, x7));
        at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f)), x4), vumul(vusub(x26, vumul(x20, x11)), x5)), vumul(vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10))), x6)), vumul(0.0f, x7));
        at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x4), vumul(0.0f, x5)), vumul(0.0f, x6)), vumul(1.0f, x7));
        at<int32_t>(fr + 4) = 0;
        const float x27 = fin(at<float>(fr));
        const float x28 = fin(at<float>(fr + 4));
        const float x29 = fin(at<float>(fr + 8));
        const float x30 = at<float>(fr + 12);
        const float x31 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29))));
        at<float>(fr) = vumul(x27, x31);
        at<float>(fr + 4) = vumul(x28, x31);
        at<float>(fr + 8) = vumul(x29, x31);
        at<float>(fr + 12) = x30;
        const float x32 = vuadd(0.0f, 1.0f);
        const float x33 = vumul(fin(at<float>(fr + 4)), fin(p1->f32_0244));
        const float x34 = vumul(fin(at<float>(fr + 8)), fin(p1->f32_0248));
        w1 = (uint64_t)(uint32_t)asint(x34) | sx64(asint(p1->f32_024c)) << 32;
        const float x35 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr)), fin(p1->f32_0240))), vumul(x32, x33)), vumul(x32, x34))) | 0)));
        float x36{};
        if (0.0f >= x35)
            x36 = 0.0f;
        else
        {
            const float x37 = fin(p1->f32_02e0);
            const float x38 = fin(p1->f32_02e4);
            const float x39 = fin(p1->f32_02e8);
            x36 = x35 * (fin(p2->f32_001c) - vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x37, x37)), vumul(1.0f, vumul(x38, x38))), vumul(1.0f, vumul(x39, x39)))));
        }
        vu.hset(2, w1);
        const float x40 = AI_GetInterRatioOutCut(x36, 0.0f, 2.0f, 0.0f, 1.0f);
        float x41 = x35 * vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) * fin(p1->f32_00a0);
        if (x41 < 0.0f)
            x41 = 0.0f;
        const float x42 = AI_GetInterRatioOutCut(x41, 1.0f, 1e+01f, 0.0f, 3.0f);
        const float x43 = AI_GetInterRatioOutCut(p2->f32_001c, 5.0f, 1e+01f, 0.0f, 1.0f);
        x1 = 1.0f + fin(x40) + fin(x42) * fin(x43);
    }
    vu.hset(2, w1);
    return x1;
}

// gamecore_sub_013DA6B8 (0x13da6b8)
int32_t gamecore_sub_013DA6B8(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    uint32_t nd{}, p3{}, p4{};
    n1 = p2->i32_0000;
    if ((uint32_t)(n1 - 1) >= 6u)
        n2 = n1 - 1;
    else
    {
        switch (n1 - 1)
        {
        case 0:
        {
            tick(8);
            n3 = gamecore_sub_013DA000(p1, p2, fr, xd);
            if (n3 == 0)
            {
                tick(8);
                n4 = gamecore_sub_013DA1C0(p1, p2, fr, xd);
                w1 = vu.hget(2);
                if (n4 != 0)
                    goto L_13da904;
                n5 = slot::isysGetThisSubThread(xd, nd, 0x13da74cu);
                p3 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13da754u);
                p4 = at<int32_t>(p3 + 308);
                x1 = at<float>(p4 + 4);
                x2 = p1->f32_0564;
                x3 = vusub(fin(at<float>(p4)), fin(p1->f32_0560));
                x4 = vusub(fin(at<float>(p4 + 8)), fin(p1->f32_0568));
                x5 = p2->f32_0034;
                x6 = p1->f32_0564;
                x7 = vusub(fin(p2->f32_0030), fin(p1->f32_0560));
                x8 = vusub(fin(p2->f32_0038), fin(p1->f32_0568));
                x9 = vumul(x8, x8);
                w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(vusub(fin(p2->f32_003c), fin(p1->f32_056c)))) << 32;
                x10 = at<float>(p4 + 4);
                x11 = at<float>(p4 + 8);
                x12 = at<float>(p4 + 12);
                x13 = vusub(fin(at<float>(p4)), fin(p2->f32_0030));
                x14 = vusub(fin(x11), fin(p2->f32_0038));
                vu.hset(2, w1);
                vu.set(21, x10);
                vu.set(22, x11);
                vu.set(23, x12);
                tick(8);
                n6 = AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, xd);
                if (n6 == 0)
                    n7 = 1;
                else
                {
                    tick(8);
                    n8 = AI_CheckInAnimalLayout((uint32_t)p1 + 1376, at<int32_t>(p3 + 308), fr, xd);
                    if (n8 != 0)
                        n7 = 0;
                    else
                        n7 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x7, x7), x9)) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vumul(x3, x3), vumul(x4, x4))) | 0))) || 1e+02f < fin(p2->f32_0040) - vusqrt(vuadd(vumul(x13, x13), vumul(x14, x14))) ? 1 : 0;
                }
                if (n7 != 0)
                    goto L_13da940;
                if (!(fin(p2->f32_0010) < fin(p2->f32_000c)))
                {
                    n2 = 1;
                    vu.hset(2, w1);
                    return n2;
                }
                p2->i32_0008 = 1;
                n2 = 1;
                goto L_13da944;
            }
            p2->i32_0000 = 2;
            n2 = 2;
            goto L_13da944;
        }
        case 1:
        {
            n9 = slot::isysGetThisSubThread(xd, nd, 0x13da838u);
            tick(8);
            n10 = AI_CheckPathPoint(n9, (uint32_t)p2 + 80, 3.0f, 1e+02f, fr, xd);
            w1 = vu.hget(2);
            if (n10 == 0)
            {
                tick(8);
                n11 = gamecore_sub_013DA1C0(p1, p2, fr, xd);
                w1 = vu.hget(2);
                if (n11 != 0)
                    goto L_13da904;
                n12 = 3.0f < fin(p2->f32_001c) ? int32_t(1) : int32_t((int32_t)(p2->i32_0028 == 0));
                if (n12 == 0)
                {
                    n2 = 3;
                    goto L_13da944;
                }
            }
            p2->i32_0000 = 3;
            n2 = 3;
            goto L_13da944;
        }
        case 2:
        {
            n13 = slot::isysGetThisSubThread(xd, nd, 0x13da8a8u);
            tick(8);
            n14 = AI_CheckPathPoint(n13, (uint32_t)p2 + 112, 5.0f, 1e+02f, fr, xd);
            w1 = vu.hget(2);
            goto L_13da8dc;
        }
        case 3:
        {
            n2 = n1 - 1 << 2;
            goto L_13da944;
        }
        case 4:
        {
            tick(8);
            n14 = gamecore_sub_013DA2F8(p1, p2, fr, xd);
            w1 = vu.hget(2);
            goto L_13da8dc;
        }
        case 5:
        {
            tick(8);
            n15 = gamecore_sub_013DA1C0(p1, p2, fr, xd);
            w1 = vu.hget(2);
            if (n15 == 0)
            {
                n16 = slot::isysGetThisSubThread(xd, nd, 0x13da918u);
                tick(8);
                n17 = AI_CheckPathPoint(n16, (uint32_t)p2 + 112, 5.0f, 1e+02f, fr, xd);
                w1 = vu.hget(2);
                if (n17 == 0)
                {
                    n2 = 1;
                    goto L_13da944;
                }
                p2->i32_0000 = 0;
                goto L_13da940;
            }
            goto L_13da904;
        }
        default: __builtin_unreachable();
        }
L_13da8dc:;
        if (n14 == 0)
        {
            n2 = 6;
            goto L_13da944;
        }
        p2->i32_0000 = 6;
        n2 = 6;
        goto L_13da944;
L_13da940:;
        p2->i32_0008 = 1;
        n2 = 1;
        goto L_13da944;
L_13da904:;
        p2->i32_0000 = 5;
        n2 = 5;
    }
L_13da944:;
    vu.hset(2, w1);
    return n2;
}

// gamecore_sub_013DA970 (0x13da970)
uint64_t gamecore_sub_013DA970(gptr<S1105> p1, gptr<S8193> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint64_t w3{};
    bool b1{};
    gptr<S7610> p3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13da9b4u);
    n2 = p2->i32_0004;
    n3 = p2->i32_0000;
    if (n2 == n3)
        w3 = sx64(n2);
    else
    {
        b1 = (uint32_t)(n3 - 1) < 6u;
        p2->i32_000c = 0;
        if (!b1)
            w3 = sx64((int32_t)(b1));
        else
        {
            switch (n3 - 1)
            {
            case 0:
            {
                slot::iosGetRandom(x1, nd, 0x13da9f8u);
                p3 = p1->p_0020;
                p2->f32_0010 = fin(p3->f32_0124) + fin(p3->f32_0128) * fin(x1);
                w3 = sx64(p3);
                goto L_13dae74;
            }
            case 1:
            {
                slot::iosGetRandom(x2, nd, 0x13daa20u);
                x3 = fin(x2);
                p2->i32_0064 = 0;
                p2->f32_0060 = x3 + x3 - 1.0f;
                slot::iosGetRandom(x4, nd, 0x13daa3cu);
                p2->i32_006c = 0;
                p2->f32_0068 = x4;
                x5 = fin(p2->f32_0060);
                x6 = fin(p2->f32_0064);
                x7 = fin(p2->f32_0068);
                x8 = p2->f32_006c;
                x9 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7))));
                p2->f32_0060 = vumul(x5, x9);
                p2->f32_0064 = vumul(x6, x9);
                p2->f32_0068 = vumul(x7, x9);
                p2->f32_006c = x8;
                n4 = p1->p_0024;
                n5 = slot::isysGetThisSubThread(xd, nd, 0x13daa70u);
                p4 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13daa80u);
                p5 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13daa8cu);
                x10 = p2->f32_0064;
                x11 = p2->f32_0068;
                x12 = p2->f32_006c;
                at<float>(fr) = vumul(fin(p2->f32_0060), 2.0f);
                at<float>(fr + 4) = vumul(fin(x10), 2.0f);
                at<float>(fr + 8) = vumul(fin(x11), 2.0f);
                at<float>(fr + 12) = vumul(fin(x12), 2.0f);
                at<int32_t>(fr + 4) = 0;
                q1 = at<q128>(fr);
                at<q128>(fr + 32) = q1;
                p6 = at<int32_t>(p5 + 308);
                x13 = at<float>(p6 + 4);
                x14 = at<float>(p6 + 8);
                x15 = at<float>(p6 + 12);
                x16 = at<float>(fr + 36);
                x17 = at<float>(fr + 40);
                at<float>(fr + 32) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 32)));
                at<float>(fr + 36) = vuadd(fin(x13), fin(x16));
                at<float>(fr + 40) = vuadd(fin(x14), fin(x17));
                at<float>(fr + 44) = x15;
                x18 = p2->f32_001c;
                vu.hset(2, q1.hi);
                x19 = fin(AI_GetInterRatioOutCut(x18, 3.0f, 15.0f, 0.0f, 1e+01f));
                at<q128>(fr + 16) = p1->q_0340;
                at<int32_t>(fr + 20) = 0;
                x20 = fin(at<float>(fr + 16));
                x21 = fin(at<float>(fr + 20));
                x22 = fin(at<float>(fr + 24));
                x23 = at<float>(fr + 28);
                x24 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x20, x20)), vumul(1.0f, vumul(x21, x21))), vumul(1.0f, vumul(x22, x22))));
                at<float>(fr + 16) = vumul(x20, x24);
                at<float>(fr + 20) = vumul(x21, x24);
                at<float>(fr + 24) = vumul(x22, x24);
                at<float>(fr + 28) = x23;
                x25 = at<float>(fr + 20);
                x26 = at<float>(fr + 24);
                x27 = at<float>(fr + 28);
                at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x19);
                at<float>(fr + 20) = vumul(fin(x25), x19);
                at<float>(fr + 24) = vumul(fin(x26), x19);
                at<float>(fr + 28) = vumul(fin(x27), x19);
                x28 = at<float>(fr + 36);
                x29 = at<float>(fr + 40);
                x30 = at<float>(fr + 44);
                x31 = at<float>(fr + 20);
                x32 = at<float>(fr + 24);
                at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)));
                at<float>(fr + 36) = vuadd(fin(x28), fin(x31));
                at<float>(fr + 40) = vuadd(fin(x29), fin(x32));
                at<float>(fr + 44) = x30;
                q2 = at<q128>(fr + 32);
                p2->q_0050 = q2;
                p7 = at<int32_t>(p4 + 308);
                x33 = vusub(fin(p2->f32_0050), fin(at<float>(p7)));
                x34 = vusub(fin(p2->f32_0058), fin(at<float>(p7 + 8)));
                x35 = vusqrt(vuadd(vumul(x33, x33), vumul(x34, x34)));
                x36 = fin(at<float>(p7 + 4));
                x37 = p2->f32_0054;
                if (x35 >= x36 - fin(x37))
                    p8 = at<int32_t>(p5 + 308);
                else
                {
                    x37 = x36 - x35;
                    p2->f32_0054 = x37;
                    p8 = at<int32_t>(p5 + 308);
                }
                at<float>((uint32_t)p2 + 96 + 4) = fin(x37) - fin(at<float>(p8 + 4));
                vu.hset(3, q2.hi);
                n6 = slot::isysGetThisSubThread(xd, nd, 0x13dabb4u);
                p9 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13dabbcu);
                x38 = p2->f32_0064;
                q3 = at<q128>(at<int32_t>(p9 + 308));
                p2->i32_0014 = 0;
                p2->q_0080 = q3;
                x39 = fin(p1->f32_0054) + fin(x38);
                if (fin(p2->f32_0084) < x39)
                    p2->f32_0084 = x39;
                q4 = at<q128>((uint32_t)p2 + 80);
                p2->i32_0028 = 1;
                p2->q_0070 = q4;
                p2->i32_0024 = 0;
                p2->f32_00a0 = 0.0f;
                p2->f32_00a4 = 0.0f;
                p2->f32_00a8 = 0.0f;
                p2->f32_00ac = 1.0f;
                p2->f32_00b0 = 0.0f;
                p2->f32_00b4 = 0.0f;
                p2->f32_00b8 = 0.0f;
                p2->f32_00bc = 1.0f;
                w1 = q3.hi;
                w2 = q4.hi;
                w3 = sx64((uint32_t)p2 + 176);
                goto L_13dae78;
            }
            case 2:
            {
                n7 = slot::isysGetThisSubThread(xd, nd, 0x13dac20u);
                p10 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13dac28u);
                x40 = p2->f32_0064;
                q5 = at<q128>(at<int32_t>(p10 + 308));
                p2->i32_0014 = 0;
                p2->q_0080 = q5;
                x41 = fin(p1->f32_0054) + fin(x40);
                if (fin(p2->f32_0084) < x41)
                    p2->f32_0084 = x41;
                q6 = p2->q_0090;
                p2->q_0070 = q6;
                q7 = p1->q_0600;
                p2->q_0090 = q7;
                w1 = q6.hi;
                w2 = q7.hi;
                w3 = q6.lo;
                goto L_13dae74;
            }
            case 3:
            {
                w3 = sx64(n3 - 1 << 2);
                goto L_13dae74;
            }
            case 4:
            {
                p11 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13dac70u);
                p12 = at<int32_t>(p11 + 308);
                x42 = vusub(fin(p2->f32_0050), fin(at<float>(p12)));
                x43 = vusub(fin(p2->f32_0058), fin(at<float>(p12 + 8)));
                x44 = AI_GetInterRatioOutCut(vusqrt(vuadd(vumul(x42, x42), vumul(x43, x43))), 1e+01f, 3e+01f, 0.0f, 3.0f);
                n8 = p1->p_0024;
                n9 = slot::isysGetThisSubThread(xd, nd, 0x13dace4u);
                p13 = slot::GetLayoutClass(n9, fr, xd, nd, 0x13dacecu);
                p14 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13dacf8u);
                x45 = p2->f32_0064;
                x46 = p2->f32_0068;
                x47 = p2->f32_006c;
                at<float>(fr) = vumul(fin(p2->f32_0060), 5.0f);
                at<float>(fr + 4) = vumul(fin(x45), 5.0f);
                at<float>(fr + 8) = vumul(fin(x46), 5.0f);
                at<float>(fr + 12) = vumul(fin(x47), 5.0f);
                at<float>(fr + 4) = fin(x44) + 2.0f;
                q8 = at<q128>(fr);
                at<q128>(fr + 32) = q8;
                p15 = at<int32_t>(p14 + 308);
                x48 = at<float>(p15 + 4);
                x49 = at<float>(p15 + 8);
                x50 = at<float>(p15 + 12);
                x51 = at<float>(fr + 36);
                x52 = at<float>(fr + 40);
                at<float>(fr + 32) = vuadd(fin(at<float>(p15)), fin(at<float>(fr + 32)));
                at<float>(fr + 36) = vuadd(fin(x48), fin(x51));
                at<float>(fr + 40) = vuadd(fin(x49), fin(x52));
                at<float>(fr + 44) = x50;
                x53 = p2->f32_001c;
                vu.hset(2, q8.hi);
                x54 = fin(AI_GetInterRatioOutCut(x53, 3.0f, 15.0f, 0.0f, 1e+01f));
                at<q128>(fr + 16) = p1->q_0340;
                at<float>(fr + 20) = 0.0f;
                x55 = fin(at<float>(fr + 16));
                x56 = fin(at<float>(fr + 20));
                x57 = fin(at<float>(fr + 24));
                x58 = at<float>(fr + 28);
                x59 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x55, x55)), vumul(1.0f, vumul(x56, x56))), vumul(1.0f, vumul(x57, x57))));
                at<float>(fr + 16) = vumul(x55, x59);
                at<float>(fr + 20) = vumul(x56, x59);
                at<float>(fr + 24) = vumul(x57, x59);
                at<float>(fr + 28) = x58;
                x60 = at<float>(fr + 20);
                x61 = at<float>(fr + 24);
                x62 = at<float>(fr + 28);
                at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x54);
                at<float>(fr + 20) = vumul(fin(x60), x54);
                at<float>(fr + 24) = vumul(fin(x61), x54);
                at<float>(fr + 28) = vumul(fin(x62), x54);
                x63 = at<float>(fr + 36);
                x64 = at<float>(fr + 40);
                x65 = at<float>(fr + 44);
                x66 = at<float>(fr + 20);
                x67 = at<float>(fr + 24);
                at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)));
                at<float>(fr + 36) = vuadd(fin(x63), fin(x66));
                at<float>(fr + 40) = vuadd(fin(x64), fin(x67));
                at<float>(fr + 44) = x65;
                q9 = at<q128>(fr + 32);
                p2->q_0050 = q9;
                p16 = at<int32_t>(p13 + 308);
                x68 = vusub(fin(p2->f32_0050), fin(at<float>(p16)));
                x69 = vusub(fin(p2->f32_0058), fin(at<float>(p16 + 8)));
                x70 = vusqrt(vuadd(vumul(x68, x68), vumul(x69, x69)));
                x71 = fin(at<float>(p16 + 4));
                if (!(x70 < x71 - fin(p2->f32_0054)))
                    p17 = at<int32_t>(p14 + 308);
                else
                {
                    p2->f32_0054 = x71 - x70;
                    p17 = at<int32_t>(p14 + 308);
                }
                at<float>((uint32_t)p2 + 96 + 4) = fin(at<float>((uint32_t)p2 + 80 + 4)) - fin(at<float>(p17 + 4));
                vu.hset(3, q9.hi);
                n10 = slot::isysGetThisSubThread(xd, nd, 0x13dae10u);
                p18 = slot::GetLayoutClass(n10, fr, xd, nd, 0x13dae18u);
                x72 = p2->f32_0064;
                q10 = at<q128>(at<int32_t>(p18 + 308));
                p2->f32_0014 = 0.0f;
                p2->q_0080 = q10;
                x73 = fin(p1->f32_0054) + fin(x72);
                if (fin(p2->f32_0084) < x73)
                    p2->f32_0084 = x73;
                q11 = at<q128>((uint32_t)p2 + 80);
                p2->f32_0020 = 0.0f;
                w3 = q11.lo;
                w1 = q11.hi;
                w2 = q9.hi;
                goto L_13dae70;
            }
            case 5:
            {
                q12 = p2->q_0070;
                p2->q_0080 = q12;
                vu.hset(2, q12.hi);
                KiteSpecial_SetNewPathPoint(fr, (uint32_t)p1 + 880, (uint32_t)p2 + 128, fr);
                w2 = vu.hget(3);
                q13 = at<q128>(fr);
                w3 = q13.lo;
                w1 = q13.hi;
                goto L_13dae70;
            }
            default: __builtin_unreachable();
            }
L_13dae70:;
            p2->q_0070 = q128{w3, w1};
        }
    }
L_13dae74:;
L_13dae78:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return w3;
}

// gamecore_sub_013DAEB0 (0x13daeb0)
uint64_t gamecore_sub_013DAEB0(gptr<S1105> p1, gptr<S8192> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 464;
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint64_t w2{}, w3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{};
    bool b1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13daf08u);
    tick(8);
    x1 = gamecore_sub_013DA430(p1, p2, fr);
    w2 = vu.hget(2);
    n2 = p2->i32_0000;
    p2->f32_0018 = x1;
    if (n2 == 1)
    {
        q1 = p1->q_0050;
        p2->q_0090 = q1;
        w2 = q1.hi;
        w3 = q1.lo;
    }
    else
    {
        b1 = n2 < 2;
        n3 = (int32_t)(b1);
        if (!b1)
        {
            if (n2 == 2)
            {
                p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13daf80u);
                n4 = p1->p_0024;
                n5 = slot::isysGetThisSubThread(xd, nd, 0x13daf8cu);
                p4 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13daf98u);
                p5 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13dafa4u);
                x2 = p2->f32_0064;
                x3 = p2->f32_0068;
                x4 = p2->f32_006c;
                at<float>(fr + 32) = vumul(fin(p2->f32_0060), 2.0f);
                at<float>(fr + 36) = vumul(fin(x2), 2.0f);
                at<float>(fr + 40) = vumul(fin(x3), 2.0f);
                at<float>(fr + 44) = vumul(fin(x4), 2.0f);
                at<int32_t>(fr + 36) = 0;
                q2 = at<q128>(fr + 32);
                at<q128>(fr + 64) = q2;
                p6 = at<int32_t>(p5 + 308);
                x5 = at<float>(p6 + 4);
                x6 = at<float>(p6 + 8);
                x7 = at<float>(p6 + 12);
                x8 = at<float>(fr + 68);
                x9 = at<float>(fr + 72);
                at<float>(fr + 64) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 64)));
                at<float>(fr + 68) = vuadd(fin(x5), fin(x8));
                at<float>(fr + 72) = vuadd(fin(x6), fin(x9));
                at<float>(fr + 76) = x7;
                x10 = p2->f32_001c;
                vu.hset(2, q2.hi);
                x11 = fin(AI_GetInterRatioOutCut(x10, 3.0f, 15.0f, 0.0f, 1e+01f));
                at<q128>(fr + 48) = p1->q_0340;
                at<int32_t>(fr + 52) = 0;
                x12 = fin(at<float>(fr + 48));
                x13 = fin(at<float>(fr + 52));
                x14 = fin(at<float>(fr + 56));
                x15 = at<float>(fr + 60);
                x16 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14))));
                at<float>(fr + 48) = vumul(x12, x16);
                at<float>(fr + 52) = vumul(x13, x16);
                at<float>(fr + 56) = vumul(x14, x16);
                at<float>(fr + 60) = x15;
                x17 = at<float>(fr + 52);
                x18 = at<float>(fr + 56);
                x19 = at<float>(fr + 60);
                at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x11);
                at<float>(fr + 52) = vumul(fin(x17), x11);
                at<float>(fr + 56) = vumul(fin(x18), x11);
                at<float>(fr + 60) = vumul(fin(x19), x11);
                x20 = at<float>(fr + 68);
                x21 = at<float>(fr + 72);
                x22 = at<float>(fr + 76);
                x23 = at<float>(fr + 52);
                x24 = at<float>(fr + 56);
                at<float>(fr + 64) = vuadd(fin(at<float>(fr + 64)), fin(at<float>(fr + 48)));
                at<float>(fr + 68) = vuadd(fin(x20), fin(x23));
                at<float>(fr + 72) = vuadd(fin(x21), fin(x24));
                at<float>(fr + 76) = x22;
                q3 = at<q128>(fr + 64);
                p2->q_0050 = q3;
                p7 = at<int32_t>(p4 + 308);
                x25 = vusub(fin(p2->f32_0050), fin(at<float>(p7)));
                x26 = vusub(fin(p2->f32_0058), fin(at<float>(p7 + 8)));
                x27 = vusqrt(vuadd(vumul(x25, x25), vumul(x26, x26)));
                x28 = fin(at<float>(p7 + 4));
                x29 = p2->f32_0054;
                if (x27 >= x28 - fin(x29))
                    p8 = at<int32_t>(p5 + 308);
                else
                {
                    x29 = x28 - x27;
                    p2->f32_0054 = x29;
                    p8 = at<int32_t>(p5 + 308);
                }
                at<float>((uint32_t)p2 + 96 + 4) = fin(x29) - fin(at<float>(p8 + 4));
                q4 = at<q128>((uint32_t)p2 + 80);
                p2->q_0070 = q4;
                x30 = p2->f32_0084;
                x31 = p2->f32_0088;
                x32 = p2->f32_008c;
                x33 = p2->f32_0074;
                x34 = p2->f32_0078;
                at<float>(fr + 80) = vusub(fin(p2->f32_0080), fin(p2->f32_0070));
                at<float>(fr + 84) = vusub(fin(x30), fin(x33));
                at<float>(fr + 88) = vusub(fin(x31), fin(x34));
                at<float>(fr + 92) = x32;
                at<int32_t>(fr + 84) = 0;
                x35 = fin(at<float>(fr + 80));
                x36 = fin(at<float>(fr + 84));
                x37 = fin(at<float>(fr + 88));
                x38 = at<float>(fr + 92);
                x39 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37))));
                at<float>(fr + 80) = vumul(x35, x39);
                at<float>(fr + 84) = vumul(x36, x39);
                at<float>(fr + 88) = vumul(x37, x39);
                at<float>(fr + 92) = x38;
                x40 = at<float>(fr + 84);
                x41 = at<float>(fr + 88);
                x42 = at<float>(fr + 92);
                at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), 2e+01f);
                at<float>(fr + 84) = vumul(fin(x40), 2e+01f);
                at<float>(fr + 88) = vumul(fin(x41), 2e+01f);
                at<float>(fr + 92) = vumul(fin(x42), 2e+01f);
                at<float>(fr + 84) = fin(at<float>(fr + 84)) + 5.0f;
                vu.hset(2, q4.hi);
                vu.hset(3, q3.hi);
                tick(8);
                iosRotMatrixY(fr + 96, 3.1415925f, fr, xd);
                x43 = fin(at<float>(fr + 80));
                x44 = fin(at<float>(fr + 84));
                x45 = fin(at<float>(fr + 88));
                x46 = fin(at<float>(fr + 92));
                x47 = at<float>(fr + 100);
                x48 = at<float>(fr + 104);
                x49 = at<float>(fr + 108);
                x50 = at<float>(fr + 116);
                x51 = at<float>(fr + 120);
                x52 = at<float>(fr + 124);
                x53 = at<float>(fr + 132);
                x54 = at<float>(fr + 136);
                x55 = at<float>(fr + 140);
                x56 = at<float>(fr + 148);
                x57 = at<float>(fr + 152);
                x58 = at<float>(fr + 156);
                at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x43), vumul(fin(at<float>(fr + 112)), x44)), vumul(fin(at<float>(fr + 128)), x45)), vumul(fin(at<float>(fr + 144)), x46));
                at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x47), x43), vumul(fin(x50), x44)), vumul(fin(x53), x45)), vumul(fin(x56), x46));
                at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x48), x43), vumul(fin(x51), x44)), vumul(fin(x54), x45)), vumul(fin(x57), x46));
                at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x49), x43), vumul(fin(x52), x44)), vumul(fin(x55), x45)), vumul(fin(x58), x46));
                x59 = p2->f32_0074;
                x60 = p2->f32_0078;
                x61 = p2->f32_007c;
                x62 = at<float>(fr + 84);
                x63 = at<float>(fr + 88);
                at<float>(fr + 16) = vuadd(fin(p2->f32_0070), fin(at<float>(fr + 80)));
                at<float>(fr + 20) = vuadd(fin(x59), fin(x62));
                at<float>(fr + 24) = vuadd(fin(x60), fin(x63));
                at<float>(fr + 28) = x61;
                p9 = at<int32_t>(p3 + 308);
                x64 = at<float>(p9 + 4);
                x65 = at<float>(p9 + 8);
                x66 = at<float>(p9 + 12);
                x67 = at<float>(fr + 84);
                x68 = at<float>(fr + 88);
                p2->f32_0090 = vuadd(fin(at<float>(p9)), fin(at<float>(fr + 80)));
                p2->f32_0094 = vuadd(fin(x64), fin(x67));
                p2->f32_0098 = vuadd(fin(x65), fin(x68));
                p2->f32_009c = x66;
                if (p2->i32_0024 != 0)
                {
                    x69 = p2->f32_0014;
                    w2 = q4.hi;
                    w1 = q3.hi;
                    w3 = sx64((uint32_t)p2 + 144);
                }
                else
                {
                    at<int32_t>(fr) = 0;
                    n6 = slot::ClipCollisionDirectCallBack(fr + 160, (uint32_t)p2 + 128, (uint32_t)p2 + 112, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13db1fcu);
                    if (n6 != 0)
                        p2->i32_0028 = 0;
                    else
                    {
                        at<int32_t>(fr) = 0;
                        n7 = slot::ClipCollisionDirectCallBack(fr + 240, (uint32_t)p2 + 112, fr + 16, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13db22cu);
                        if (n7 != 0)
                            p2->i32_0028 = 0;
                        else
                            p2->i32_0028 = 1;
                    }
                    q5 = at<q128>(fr + 224);
                    q6 = at<q128>(fr + 304);
                    p2->q_00a0 = q5;
                    p2->q_00b0 = q6;
                    p2->i32_0024 = 1;
                    x69 = p2->f32_0014;
                    w2 = q5.hi;
                    w1 = q6.hi;
                    w3 = q5.lo;
                }
                if (5.0f >= fin(x69))
                {
                    x1 = 5.0f;
                    goto L_13db738;
                }
                vu.hset(2, w2);
                vu.hset(3, w1);
                n8 = slot::isysGetThisSubThread(xd, nd, 0x13db270u);
                p10 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13db278u);
                x70 = p2->f32_0064;
                q7 = at<q128>(at<int32_t>(p10 + 308));
                p2->i32_0014 = 0;
                p2->q_0080 = q7;
                x1 = fin(p1->f32_0054) + fin(x70);
                if (fin(p2->f32_0084) >= x1)
                {
                    w2 = q7.hi;
                    w3 = q7.lo;
                    goto L_13db738;
                }
                p2->f32_0084 = x1;
                w2 = q7.hi;
                w3 = q7.lo;
            }
            else
            {
                if (n2 != 5)
                {
                    w3 = 5ull;
                    goto L_13db738;
                }
                p11 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13db2b8u);
                p12 = at<int32_t>(p11 + 308);
                x71 = vusub(fin(p2->f32_0050), fin(at<float>(p12)));
                x72 = vusub(fin(p2->f32_0058), fin(at<float>(p12 + 8)));
                x73 = vusqrt(vuadd(vumul(x71, x71), vumul(x72, x72)));
                tick(8);
                x74 = AI_GetInterRatioOutCut(x73, 3e+01f, 5e+01f, 0.0f, 3.0f);
                p13 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13db310u);
                x75 = fin(g::f32_001e0fc0);
                x76 = fin(g::f32_001e0fc4);
                x77 = fin(g::f32_001e0fc8);
                x78 = fin(g::f32_001e0fcc);
                x79 = vuadd(0.0f, 1.0f);
                x80 = vuadd(0.0f, 1.0f);
                x81 = vuadd(0.0f, 1.0f);
                x82 = fin(p1->f32_035c);
                x83 = vumul(fin(p1->f32_0354), x81);
                x84 = vumul(fin(p1->f32_0358), x79);
                x85 = vumul(fin(p1->f32_0350), x80);
                x86 = vuadd(x83, vumul(0.0f, 0.0f));
                x87 = vuadd(x84, vumul(0.0f, 0.0f));
                x88 = vuadd(x85, vumul(0.0f, 0.0f));
                x89 = vuadd(x83, vumul(x86, x79));
                x90 = vuadd(x84, vumul(x87, x80));
                x91 = vuadd(x85, vumul(x88, x81));
                x92 = vumul(x86, x89);
                x93 = vumul(x87, x90);
                x94 = vumul(x88, x91);
                x95 = vumul(x87, x91);
                x96 = vumul(x88, x89);
                x97 = vumul(x86, x90);
                at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x79, vuadd(vumul(x93, x81), vumul(x92, x79))), x75), vumul(vuadd(vumul(vuadd(x96, vumul(x90, x82)), x81), vumul(0.0f, 0.0f)), x76)), vumul(vusub(x95, vumul(x89, x82)), x77)), vumul(0.0f, x78));
                at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x96, vumul(x90, x82)), x75), vumul(vusub(x80, vuadd(vumul(x94, x79), vumul(x93, x80))), x76)), vumul(vuadd(vumul(vuadd(x97, vumul(x91, x82)), x79), vumul(0.0f, 0.0f)), x77)), vumul(0.0f, x78));
                at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x95, vumul(x89, x82)), x80), vumul(0.0f, 0.0f)), x75), vumul(vusub(x97, vumul(x91, x82)), x76)), vumul(vusub(x81, vuadd(vumul(x92, x80), vumul(x94, x81))), x77)), vumul(0.0f, x78));
                at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x75), vumul(0.0f, x76)), vumul(0.0f, x77)), vumul(1.0f, x78));
                p14 = at<int32_t>(p13 + 316);
                x98 = fin(g::f32_001e0fc0);
                x99 = fin(g::f32_001e0fc4);
                x100 = fin(g::f32_001e0fc8);
                x101 = fin(g::f32_001e0fcc);
                x102 = vuadd(0.0f, 1.0f);
                x103 = vuadd(0.0f, 1.0f);
                x104 = vuadd(0.0f, 1.0f);
                x105 = fin(at<float>(p14 + 12));
                x106 = vumul(fin(at<float>(p14 + 4)), x104);
                x107 = vumul(fin(at<float>(p14 + 8)), x102);
                x108 = vumul(fin(at<float>(p14)), x103);
                x109 = vuadd(x106, vumul(0.0f, 0.0f));
                x110 = vuadd(x107, vumul(0.0f, 0.0f));
                x111 = vuadd(x108, vumul(0.0f, 0.0f));
                x112 = vuadd(x106, vumul(x109, x102));
                x113 = vuadd(x107, vumul(x110, x103));
                x114 = vuadd(x108, vumul(x111, x104));
                x115 = vumul(x109, x112);
                x116 = vumul(x110, x113);
                x117 = vumul(x111, x114);
                x118 = vumul(x110, x114);
                x119 = vumul(x111, x112);
                x120 = vumul(x109, x113);
                at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x102, vuadd(vumul(x116, x104), vumul(x115, x102))), x98), vumul(vuadd(vumul(vuadd(x119, vumul(x113, x105)), x104), vumul(0.0f, 0.0f)), x99)), vumul(vusub(x118, vumul(x112, x105)), x100)), vumul(0.0f, x101));
                at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(vusub(x119, vumul(x113, x105)), x98), vumul(vusub(x103, vuadd(vumul(x117, x102), vumul(x116, x103))), x99)), vumul(vuadd(vumul(vuadd(x120, vumul(x114, x105)), x102), vumul(0.0f, 0.0f)), x100)), vumul(0.0f, x101));
                at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x118, vumul(x112, x105)), x103), vumul(0.0f, 0.0f)), x98), vumul(vusub(x120, vumul(x114, x105)), x99)), vumul(vusub(x104, vuadd(vumul(x115, x103), vumul(x117, x104))), x100)), vumul(0.0f, x101));
                at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(0.0f, x98), vumul(0.0f, x99)), vumul(0.0f, x100)), vumul(1.0f, x101));
                at<int32_t>(fr + 36) = 0;
                at<int32_t>(fr + 52) = 0;
                x121 = fin(at<float>(fr + 32));
                x122 = fin(at<float>(fr + 36));
                x123 = fin(at<float>(fr + 40));
                x124 = at<float>(fr + 44);
                x125 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x121, x121)), vumul(1.0f, vumul(x122, x122))), vumul(1.0f, vumul(x123, x123))));
                at<float>(fr + 32) = vumul(x121, x125);
                at<float>(fr + 36) = vumul(x122, x125);
                at<float>(fr + 40) = vumul(x123, x125);
                at<float>(fr + 44) = x124;
                x126 = fin(at<float>(fr + 48));
                x127 = fin(at<float>(fr + 52));
                x128 = fin(at<float>(fr + 56));
                x129 = at<float>(fr + 60);
                x130 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x126, x126)), vumul(1.0f, vumul(x127, x127))), vumul(1.0f, vumul(x128, x128))));
                at<float>(fr + 48) = vumul(x126, x130);
                at<float>(fr + 52) = vumul(x127, x130);
                at<float>(fr + 56) = vumul(x128, x130);
                at<float>(fr + 60) = x129;
                x131 = at<float>(fr + 32);
                x132 = at<float>(fr + 48);
                x133 = vuadd(0.0f, 1.0f);
                x134 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 52)));
                x135 = vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 56)));
                vu.hset(2, (uint64_t)(uint32_t)asint(x135) | sx64(asint(at<float>(fr + 60))) << 32);
                slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x131), fin(x132))), vumul(x133, x134)), vumul(x133, x135))) | 0)), fr, x136, nd, 0x13db4a4u);
                x137 = fin(g::f32_014657e0);
                x138 = 0.0f >= x137 ? 0.0f : fdiv(fin(x136) * 57.295776f, x137);
                slot::AI_UpdateVelocity((uint32_t)p2 + 32, x138, 1e+02f, xd, nd, 0x13db508u);
                tick(8);
                x139 = AI_GetInterRatioOutCut(at<float>((uint32_t)p2 + 32), 2e+01f, 9e+01f, 0.0f, 5.0f);
                tick(8);
                x140 = AI_GetInterRatioOutCut(x73, 5.0f, 2e+01f, 1.0f, 0.5f);
                n9 = p1->p_0024;
                n10 = slot::isysGetThisSubThread(xd, nd, 0x13db568u);
                p15 = slot::GetLayoutClass(n10, fr, xd, nd, 0x13db570u);
                p16 = slot::GetLayoutClass(n9, fr, xd, nd, 0x13db57cu);
                x141 = p2->f32_0064;
                x142 = p2->f32_0068;
                x143 = p2->f32_006c;
                at<float>(fr + 96) = vumul(fin(p2->f32_0060), 5.0f);
                at<float>(fr + 100) = vumul(fin(x141), 5.0f);
                at<float>(fr + 104) = vumul(fin(x142), 5.0f);
                at<float>(fr + 108) = vumul(fin(x143), 5.0f);
                at<float>(fr + 100) = fin(x74) + fin(x139) * fin(x140) + 2.0f;
                q8 = at<q128>(fr + 96);
                at<q128>(fr + 128) = q8;
                p17 = at<int32_t>(p16 + 308);
                x144 = at<float>(p17 + 4);
                x145 = at<float>(p17 + 8);
                x146 = at<float>(p17 + 12);
                x147 = at<float>(fr + 132);
                x148 = at<float>(fr + 136);
                at<float>(fr + 128) = vuadd(fin(at<float>(p17)), fin(at<float>(fr + 128)));
                at<float>(fr + 132) = vuadd(fin(x144), fin(x147));
                at<float>(fr + 136) = vuadd(fin(x145), fin(x148));
                at<float>(fr + 140) = x146;
                x149 = p2->f32_001c;
                vu.hset(2, q8.hi);
                x150 = fin(AI_GetInterRatioOutCut(x149, 3.0f, 15.0f, 0.0f, 1e+01f));
                at<q128>(fr + 112) = p1->q_0340;
                at<float>(fr + 116) = 0.0f;
                x151 = fin(at<float>(fr + 112));
                x152 = fin(at<float>(fr + 116));
                x153 = fin(at<float>(fr + 120));
                x154 = at<float>(fr + 124);
                x155 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x151, x151)), vumul(1.0f, vumul(x152, x152))), vumul(1.0f, vumul(x153, x153))));
                at<float>(fr + 112) = vumul(x151, x155);
                at<float>(fr + 116) = vumul(x152, x155);
                at<float>(fr + 120) = vumul(x153, x155);
                at<float>(fr + 124) = x154;
                x156 = at<float>(fr + 116);
                x157 = at<float>(fr + 120);
                x158 = at<float>(fr + 124);
                at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), x150);
                at<float>(fr + 116) = vumul(fin(x156), x150);
                at<float>(fr + 120) = vumul(fin(x157), x150);
                at<float>(fr + 124) = vumul(fin(x158), x150);
                x159 = at<float>(fr + 132);
                x160 = at<float>(fr + 136);
                x161 = at<float>(fr + 140);
                x162 = at<float>(fr + 116);
                x163 = at<float>(fr + 120);
                at<float>(fr + 128) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 112)));
                at<float>(fr + 132) = vuadd(fin(x159), fin(x162));
                at<float>(fr + 136) = vuadd(fin(x160), fin(x163));
                at<float>(fr + 140) = x161;
                q9 = at<q128>(fr + 128);
                at<q128>((uint32_t)p2 + 80) = q9;
                p18 = at<int32_t>(p15 + 308);
                p19 = (uint32_t)p2 + 80;
                x164 = at<float>(p19 + 4);
                x165 = at<float>(p19 + 8);
                x166 = at<float>(p19 + 12);
                x167 = vusub(fin(at<float>(p19)), fin(at<float>(p18)));
                x168 = vusub(fin(x165), fin(at<float>(p18 + 8)));
                x169 = vusqrt(vuadd(vumul(x167, x167), vumul(x168, x168)));
                x170 = fin(at<float>(p18 + 4));
                x171 = at<float>((uint32_t)p2 + 80 + 4);
                if (x169 >= x170 - fin(x171))
                    p20 = at<int32_t>(p16 + 308);
                else
                {
                    x171 = x170 - x169;
                    at<float>((uint32_t)p2 + 80 + 4) = x171;
                    p20 = at<int32_t>(p16 + 308);
                }
                at<float>((uint32_t)p2 + 96 + 4) = fin(x171) - fin(at<float>(p20 + 4));
                x172 = p2->f32_0014;
                q10 = at<q128>((uint32_t)p2 + 80);
                p2->q_0070 = q10;
                if (5.0f >= fin(x172))
                {
                    w2 = q10.hi;
                    w3 = q10.lo;
                }
                else
                {
                    vu.hset(2, q10.hi);
                    vu.hset(3, q9.hi);
                    n11 = slot::isysGetThisSubThread(xd, nd, 0x13db6c0u);
                    p21 = slot::GetLayoutClass(n11, fr, xd, nd, 0x13db6c8u);
                    x173 = p2->f32_0064;
                    q11 = at<q128>(at<int32_t>(p21 + 308));
                    p2->f32_0014 = 0.0f;
                    p2->q_0080 = q11;
                    x174 = fin(p1->f32_0054) + fin(x173);
                    if (fin(p2->f32_0084) < x174)
                        p2->f32_0084 = x174;
                    x172 = 0.0f;
                    w2 = q11.hi;
                    w3 = q11.lo;
                }
                if (fin(x172) != 0.0f)
                {
                    w1 = q9.hi;
                    x1 = 0.0f;
                    goto L_13db738;
                }
                vu.hset(2, w2);
                vu.hset(3, q9.hi);
                vu.set(21, x164);
                vu.set(22, x165);
                vu.set(23, x166);
                slot::iosGetRandom(x175, nd, 0x13db710u);
                x176 = fin(x175);
                p2->f32_0060 = x176 + x176 - 1.0f;
                n12 = slot::iosGetRandom(x177, nd, 0x13db728u);
                x178 = fin(x177);
                x1 = x178 + x178 - 1.0f;
                p2->f32_0068 = x1;
                w1 = q9.hi;
                w3 = sx64(n12);
            }
        }
        else
        {
            if (n2 != 0)
            {
                w3 = sx64(n3);
                goto L_13db73c;
            }
            p2->i32_0008 = 1;
            w3 = sx64(n3);
        }
    }
L_13db738:;
L_13db73c:;
    vu.hset(2, w2);
    vu.hset(3, w1);
    r_f0 = x1;
    return w3;
}

// gamecore_sub_013DB780 (0x13db780)
int32_t gamecore_sub_013DB780(gptr<S8194> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    int32_t n6{};
    if (p1->i32_0038 != 0)
    {
        const int32_t n1 = Kite_CmpPathPoint((uint32_t)p1 + 1536, (uint32_t)p1 + 1568);
        float x1{}, xd{};
        if (n1 != 0)
            x1 = p1->f32_0324;
        else
        {
            uint32_t nd{};
            const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13db7ccu);
            const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13db7d8u);
            const uint32_t p3 = at<int32_t>(p2 + 308);
            const float x2 = at<float>(p3 + 4);
            const float x3 = p1->f32_0564;
            const float x4 = vusub(fin(at<float>(p3)), fin(p1->f32_0560));
            const float x5 = vusub(fin(at<float>(p3 + 8)), fin(p1->f32_0568));
            const float x6 = p1->f32_0804;
            const float x7 = p1->f32_0564;
            const float x8 = vusub(fin(p1->f32_0800), fin(p1->f32_0560));
            const float x9 = vusub(fin(p1->f32_0808), fin(p1->f32_0568));
            const float x10 = vumul(x9, x9);
            w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(vusub(fin(p1->f32_080c), fin(p1->f32_056c)))) << 32;
            const float x11 = at<float>(p3 + 4);
            const float x12 = at<float>(p3 + 8);
            const float x13 = at<float>(p3 + 12);
            const float x14 = p1->f32_080c;
            const float x15 = vusub(fin(at<float>(p3)), fin(p1->f32_0800));
            const float x16 = vusub(fin(x12), fin(p1->f32_0808));
            vu.hset(2, w1);
            vu.set(21, x11);
            vu.set(22, x12);
            vu.set(23, x13);
            vu.set(31, vusub(fin(x13), fin(x14)));
            const int32_t n3 = AI_CheckInAnimalLayout((uint32_t)p1 + 2048, (uint32_t)p1 + 80, fr, xd);
            int32_t n4{};
            if (n3 == 0)
                n4 = 1;
            else
            {
                const int32_t n5 = AI_CheckInAnimalLayout((uint32_t)p1 + 1376, at<int32_t>(p2 + 308), fr, xd);
                if (n5 != 0)
                    n4 = 0;
                else
                    n4 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x8, x8), x10)) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vumul(x4, x4), vumul(x5, x5))) | 0))) || 1e+02f < fin(p1->f32_0810) - vusqrt(vuadd(vumul(x15, x15), vumul(x16, x16))) ? 1 : 0;
            }
            if (n4 == 0)
            {
                n6 = 1;
                vu.hset(2, w1);
                return n6;
            }
            x1 = p1->f32_0324;
        }
        if (8.0f >= fin(x1))
        {
            n6 = 0;
            vu.hset(2, w1);
            return n6;
        }
        vu.hset(2, w1);
        const int32_t n7 = AI_CheckInAnimalLayout((uint32_t)p1 + 2048, (uint32_t)p1 + 80, fr, xd);
        if (n7 != 0)
        {
            n6 = 1;
            vu.hset(2, w1);
            return n6;
        }
    }
    n6 = 0;
    vu.hset(2, w1);
    return n6;
}

// gamecore_sub_013DB8F0 (0x13db8f0)
int32_t gamecore_sub_013DB8F0(gptr<S1105> p1, gptr<S8201> p2, gptr<S8202> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 160;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13db928u);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13db934u);
    const float x3 = p1->f32_0604;
    const float x4 = p1->f32_0608;
    const float x5 = p1->f32_060c;
    const float x6 = p1->f32_0684;
    const float x7 = p1->f32_0688;
    at<float>(fr + 16) = vusub(fin(p1->f32_0600), fin(p1->f32_0680));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
    const uint32_t p5 = at<int32_t>(p4 + 308);
    const float x8 = at<float>(p5 + 4);
    const float x9 = at<float>(p5 + 8);
    const float x10 = at<float>(p5 + 12);
    const float x11 = p1->f32_0684;
    const float x12 = p1->f32_0688;
    at<float>(fr) = vusub(fin(at<float>(p5)), fin(p1->f32_0680));
    at<float>(fr + 4) = vusub(fin(x8), fin(x11));
    at<float>(fr + 8) = vusub(fin(x9), fin(x12));
    at<float>(fr + 12) = x10;
    float x13{};
    int32_t n2 = AI_CheckNormZero(fr + 16, x13);
    if (n2 == 0)
    {
        const float x14 = p1->f32_0604;
        const float x15 = p1->f32_0608;
        const float x16 = p1->f32_060c;
        const float x17 = p3->f32_0004;
        const float x18 = p3->f32_0008;
        p2->f32_0000 = vuadd(fin(p1->f32_0600), fin(p3->f32_0000));
        p2->f32_0004 = vuadd(fin(x14), fin(x17));
        p2->f32_0008 = vuadd(fin(x15), fin(x18));
        p2->f32_000c = x16;
    }
    else
    {
        const float x19 = fin(at<float>(fr + 16));
        const float x20 = fin(at<float>(fr + 20));
        const float x21 = fin(at<float>(fr + 24));
        const float x22 = at<float>(fr + 28);
        const float x23 = vuadd(vuadd(vumul(1.0f, vumul(x19, x19)), vumul(1.0f, vumul(x20, x20))), vumul(1.0f, vumul(x21, x21)));
        const float x24 = vursqrt(1.0f, x23);
        at<float>(fr + 32) = vumul(x19, x24);
        at<float>(fr + 36) = vumul(x20, x24);
        at<float>(fr + 40) = vumul(x21, x24);
        at<float>(fr + 44) = x22;
        vu.set(31, x23);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 64, g::a_001e0fc0, fr + 32, g::a_001e0fb0, fr, xd, nd, 0x13db9d0u);
        const float x25 = at<float>(fr + 68);
        const float x26 = at<float>(fr + 72);
        const float x27 = at<float>(fr + 76);
        const float x28 = vusub(0.0f, 1.0f);
        at<float>(fr + 80) = vumul(fin(at<float>(fr + 64)), x28);
        at<float>(fr + 84) = vumul(fin(x25), x28);
        at<float>(fr + 88) = vumul(fin(x26), x28);
        at<float>(fr + 92) = x27;
        const float x29 = fin(at<float>(fr + 16));
        const float x30 = fin(at<float>(fr + 20));
        const float x31 = fin(at<float>(fr + 24));
        const float x32 = fin(at<float>(fr + 28));
        const float x33 = vuadd(0.0f, 1.0f);
        const float x34 = vuadd(0.0f, 1.0f);
        const float x35 = vuadd(0.0f, 1.0f);
        const float x36 = fin(at<float>(fr + 76));
        const float x37 = vumul(fin(at<float>(fr + 68)), x35);
        const float x38 = vumul(fin(at<float>(fr + 72)), x33);
        const float x39 = vumul(fin(at<float>(fr + 64)), x34);
        const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
        const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
        const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
        const float x43 = vuadd(x37, vumul(x40, x33));
        const float x44 = vuadd(x38, vumul(x41, x34));
        const float x45 = vuadd(x39, vumul(x42, x35));
        const float x46 = vumul(x40, x43);
        const float x47 = vumul(x41, x44);
        const float x48 = vumul(x42, x45);
        const float x49 = vumul(x41, x45);
        const float x50 = vumul(x42, x43);
        const float x51 = vumul(x40, x44);
        at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x33, vuadd(vumul(x47, x35), vumul(x46, x33))), x29), vumul(vuadd(vumul(vuadd(x50, vumul(x44, x36)), x35), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x49, vumul(x43, x36)), x31)), vumul(0.0f, x32));
        at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x50, vumul(x44, x36)), x29), vumul(vusub(x34, vuadd(vumul(x48, x33), vumul(x47, x34))), x30)), vumul(vuadd(vumul(vuadd(x51, vumul(x45, x36)), x33), vumul(0.0f, 0.0f)), x31)), vumul(0.0f, x32));
        at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x49, vumul(x43, x36)), x34), vumul(0.0f, 0.0f)), x29), vumul(vusub(x51, vumul(x45, x36)), x30)), vumul(vusub(x35, vuadd(vumul(x46, x34), vumul(x48, x35))), x31)), vumul(0.0f, x32));
        at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x29), vumul(0.0f, x30)), vumul(0.0f, x31)), vumul(1.0f, x32));
        const float x52 = fin(at<float>(fr));
        const float x53 = fin(at<float>(fr + 4));
        const float x54 = fin(at<float>(fr + 8));
        const float x55 = fin(at<float>(fr + 12));
        const float x56 = vuadd(0.0f, 1.0f);
        const float x57 = vuadd(0.0f, 1.0f);
        const float x58 = vuadd(0.0f, 1.0f);
        const float x59 = fin(at<float>(fr + 76));
        const float x60 = vumul(fin(at<float>(fr + 68)), x58);
        const float x61 = vumul(fin(at<float>(fr + 72)), x56);
        const float x62 = vumul(fin(at<float>(fr + 64)), x57);
        const float x63 = vuadd(x60, vumul(0.0f, 0.0f));
        const float x64 = vuadd(x61, vumul(0.0f, 0.0f));
        const float x65 = vuadd(x62, vumul(0.0f, 0.0f));
        const float x66 = vuadd(x60, vumul(x63, x56));
        const float x67 = vuadd(x61, vumul(x64, x57));
        const float x68 = vuadd(x62, vumul(x65, x58));
        const float x69 = vumul(x63, x66);
        const float x70 = vumul(x64, x67);
        const float x71 = vumul(x65, x68);
        const float x72 = vumul(x64, x68);
        const float x73 = vumul(x65, x66);
        const float x74 = vumul(x63, x67);
        at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x56, vuadd(vumul(x70, x58), vumul(x69, x56))), x52), vumul(vuadd(vumul(vuadd(x73, vumul(x67, x59)), x58), vumul(0.0f, 0.0f)), x53)), vumul(vusub(x72, vumul(x66, x59)), x54)), vumul(0.0f, x55));
        at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x73, vumul(x67, x59)), x52), vumul(vusub(x57, vuadd(vumul(x71, x56), vumul(x70, x57))), x53)), vumul(vuadd(vumul(vuadd(x74, vumul(x68, x59)), x56), vumul(0.0f, 0.0f)), x54)), vumul(0.0f, x55));
        at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x72, vumul(x66, x59)), x57), vumul(0.0f, 0.0f)), x52), vumul(vusub(x74, vumul(x68, x59)), x53)), vumul(vusub(x58, vuadd(vumul(x69, x57), vumul(x71, x58))), x54)), vumul(0.0f, x55));
        at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x52), vumul(0.0f, x53)), vumul(0.0f, x54)), vumul(1.0f, x55));
        const float x75 = fin(at<float>(fr + 8));
        q128 q1 = p3->q_0000;
        at<q128>(fr + 48) = q1;
        float x76{};
        if (0.0f >= x75)
            x76 = fin(at<float>(fr + 56)) + x2;
        else
            x76 = fin(at<float>(fr + 56)) + (x75 + x2);
        at<float>(fr + 56) = x76;
        const float x77 = fin(at<float>(fr + 24));
        if (x77 < fin(at<float>(fr + 56)))
            at<float>(fr + 56) = x77 + fin(p3->f32_0008);
        at<float>(fr + 60) = 1.0f;
        const uint32_t p6 = fr + 48;
        const float x78 = fin(at<float>(p6));
        const float x79 = fin(at<float>(p6 + 4));
        const float x80 = fin(at<float>(p6 + 8));
        const float x81 = fin(at<float>(p6 + 12));
        const float x82 = vuadd(0.0f, 1.0f);
        const float x83 = vuadd(0.0f, 1.0f);
        const float x84 = vuadd(0.0f, 1.0f);
        const uint32_t p7 = fr + 80;
        const float x85 = fin(at<float>(p7 + 12));
        const float x86 = vumul(fin(at<float>(p7 + 4)), x84);
        const float x87 = vumul(fin(at<float>(p7 + 8)), x82);
        const float x88 = vumul(fin(at<float>(p7)), x83);
        const float x89 = vuadd(x86, vumul(0.0f, 0.0f));
        const float x90 = vuadd(x87, vumul(0.0f, 0.0f));
        const float x91 = vuadd(x88, vumul(0.0f, 0.0f));
        const float x92 = vuadd(x86, vumul(x89, x82));
        const float x93 = vuadd(x87, vumul(x90, x83));
        const float x94 = vuadd(x88, vumul(x91, x84));
        const float x95 = vumul(x89, x92);
        const float x96 = vumul(x90, x93);
        const float x97 = vumul(x91, x94);
        const float x98 = vumul(x90, x94);
        const float x99 = vumul(x91, x92);
        const float x100 = vumul(x89, x93);
        const uint32_t p8 = fr + 48;
        at<float>(p8) = vuadd(vuadd(vuadd(vumul(vusub(x82, vuadd(vumul(x96, x84), vumul(x95, x82))), x78), vumul(vuadd(vumul(vuadd(x99, vumul(x93, x85)), x84), vumul(0.0f, 0.0f)), x79)), vumul(vusub(x98, vumul(x92, x85)), x80)), vumul(0.0f, x81));
        at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x99, vumul(x93, x85)), x78), vumul(vusub(x83, vuadd(vumul(x97, x82), vumul(x96, x83))), x79)), vumul(vuadd(vumul(vuadd(x100, vumul(x94, x85)), x82), vumul(0.0f, 0.0f)), x80)), vumul(0.0f, x81));
        at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x98, vumul(x92, x85)), x83), vumul(0.0f, 0.0f)), x78), vumul(vusub(x100, vumul(x94, x85)), x79)), vumul(vusub(x84, vuadd(vumul(x95, x83), vumul(x97, x84))), x80)), vumul(0.0f, x81));
        at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x78), vumul(0.0f, x79)), vumul(0.0f, x80)), vumul(1.0f, x81));
        const float x101 = at<float>(fr + 52);
        const float x102 = at<float>(fr + 56);
        const float x103 = at<float>(fr + 60);
        const uint32_t p9 = (uint32_t)p1 + 1664;
        const float x104 = at<float>(p9 + 4);
        const float x105 = at<float>(p9 + 8);
        at<float>(fr + 48) = vuadd(fin(at<float>(fr + 48)), fin(at<float>(p9)));
        at<float>(fr + 52) = vuadd(fin(x101), fin(x104));
        at<float>(fr + 56) = vuadd(fin(x102), fin(x105));
        at<float>(fr + 60) = x103;
        q128 q2 = at<q128>(fr + 48);
        p2->q_0000 = q2;
        w1 = q1.hi;
        w2 = q2.hi;
        n2 = fr + 48;
        x13 = 1.0f;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x13;
    return n2;
}

// gamecore_sub_013DBC00 (0x13dbc00)
float gamecore_sub_013DBC00(gptr<S8203> p1, gptr<S8204> p2, uint32_t p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13dbc2cu);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13dbc34u);
    slot::AI_GetYRotQuaternion(fr, at<int32_t>(p4 + 316), fr, xd, nd, 0x13dbc44u);
    const float x1 = fin(p1->f32_02e0);
    const float x2 = fin(p1->f32_02e4);
    const float x3 = fin(p1->f32_02e8);
    const float x4 = fin(p1->f32_02ec);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(fr + 12));
    const float x9 = vumul(fin(at<float>(fr + 4)), x7);
    const float x10 = vumul(fin(at<float>(fr + 8)), x5);
    const float x11 = vumul(fin(at<float>(fr)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(p3 + 48) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(p3 + 52) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(p3 + 56) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(p3 + 60) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    at<q128>(p3 + 64) = g::q_001e0f90;
    at<q128>(p3 + 80) = at<q128>(at<int32_t>(p4 + 308));
    q128 q1 = p2->q_0000;
    at<q128>(p3 + 96) = q1;
    q128 q2 = g::q_001e0f90;
    at<float>(p3 + 148) = 1.0f;
    at<q128>(p3 + 112) = q2;
    float x56{}, x57{}, x58{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{};
    uint64_t w1{};
    if (!(0.0f < fin(p2->f32_004c)))
    {
        const float x24 = at<float>(p3 + 100);
        const float x25 = at<float>(p3 + 104);
        const float x26 = at<float>(p3 + 108);
        const float x27 = at<float>(p3 + 84);
        const float x28 = at<float>(p3 + 88);
        const float x29 = at<float>(p3 + 92);
        at<float>(fr + 96) = vusub(fin(at<float>(p3 + 96)), fin(at<float>(p3 + 80)));
        at<float>(fr + 100) = vusub(fin(x24), fin(x27));
        at<float>(fr + 104) = vusub(fin(x25), fin(x28));
        at<float>(fr + 108) = vusub(fin(x26), fin(x29));
        const float x30 = fin(at<float>(fr + 96));
        const float x31 = fin(at<float>(fr + 100));
        const float x32 = fin(at<float>(fr + 104));
        const float x33 = fin(at<float>(fr + 96));
        const float x34 = fin(at<float>(fr + 100));
        const float x35 = fin(at<float>(fr + 104));
        const float x36 = at<float>(fr + 108);
        const float x37 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35))));
        at<float>(fr + 96) = vumul(x33, x37);
        at<float>(fr + 100) = vumul(x34, x37);
        at<float>(fr + 104) = vumul(x35, x37);
        at<float>(fr + 108) = x36;
        const float x38 = fin(at<float>(p3 + 48));
        const float x39 = fin(at<float>(p3 + 52));
        const float x40 = fin(at<float>(p3 + 56));
        const float x41 = at<float>(p3 + 60);
        const float x42 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x38, x38)), vumul(1.0f, vumul(x39, x39))), vumul(1.0f, vumul(x40, x40))));
        at<float>(fr + 64) = vumul(x38, x42);
        at<float>(fr + 68) = vumul(x39, x42);
        at<float>(fr + 72) = vumul(x40, x42);
        at<float>(fr + 76) = x41;
        const float x43 = fin(at<float>(p3 + 64));
        const float x44 = fin(at<float>(p3 + 68));
        const float x45 = fin(at<float>(p3 + 72));
        const float x46 = at<float>(p3 + 76);
        const float x47 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45))));
        at<float>(fr + 80) = vumul(x43, x47);
        at<float>(fr + 84) = vumul(x44, x47);
        at<float>(fr + 88) = vumul(x45, x47);
        at<float>(fr + 92) = x46;
        const float x48 = fin(at<float>(p3 + 48));
        const float x49 = fin(at<float>(p3 + 52));
        const float x50 = fin(at<float>(p3 + 56));
        const float x51 = vuadd(0.0f, 1.0f);
        const float x52 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 100)));
        const float x53 = fin(at<float>(p3 + 64));
        const float x54 = fin(at<float>(p3 + 68));
        const float x55 = fin(at<float>(p3 + 72));
        x56 = vuadd(vuadd(vumul(1.0f, vumul(x53, x53)), vumul(1.0f, vumul(x54, x54))), vumul(1.0f, vumul(x55, x55)));
        x57 = at<float>(fr + 84);
        x58 = at<float>(fr + 88);
        const float x59 = vuadd(0.0f, 1.0f);
        const float x60 = vumul(fin(x57), fin(at<float>(fr + 100)));
        const float x61 = vumul(fin(x58), fin(at<float>(fr + 104)));
        x62 = vusqrt(x56);
        x63 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)))), vumul(x59, x60)), vumul(x59, x61))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x61) | sx64(asint(at<float>(fr + 108))) << 32;
        x64 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x48, x48)), vumul(1.0f, vumul(x49, x49))), vumul(1.0f, vumul(x50, x50)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 96)))), vumul(x51, x52)), vumul(x51, vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 104)))))) | 0)));
        x65 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x30, x30)), vumul(1.0f, vumul(x31, x31))), vumul(1.0f, vumul(x32, x32))));
        x66 = 1e+01f;
        x67 = at<float>(fr + 92);
    }
    else
    {
        const float x68 = at<float>(p3 + 100);
        const float x69 = at<float>(p3 + 104);
        const float x70 = at<float>(p3 + 108);
        const float x71 = at<float>(p3 + 84);
        const float x72 = at<float>(p3 + 88);
        const float x73 = at<float>(p3 + 92);
        at<float>(fr + 48) = vusub(fin(at<float>(p3 + 96)), fin(at<float>(p3 + 80)));
        at<float>(fr + 52) = vusub(fin(x68), fin(x71));
        at<float>(fr + 56) = vusub(fin(x69), fin(x72));
        at<float>(fr + 60) = vusub(fin(x70), fin(x73));
        const float x74 = fin(at<float>(fr + 48));
        const float x75 = fin(at<float>(fr + 52));
        const float x76 = fin(at<float>(fr + 56));
        const float x77 = fin(at<float>(fr + 48));
        const float x78 = fin(at<float>(fr + 52));
        const float x79 = fin(at<float>(fr + 56));
        const float x80 = at<float>(fr + 60);
        const float x81 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x77, x77)), vumul(1.0f, vumul(x78, x78))), vumul(1.0f, vumul(x79, x79))));
        at<float>(fr + 48) = vumul(x77, x81);
        at<float>(fr + 52) = vumul(x78, x81);
        at<float>(fr + 56) = vumul(x79, x81);
        at<float>(fr + 60) = x80;
        const float x82 = fin(at<float>(p3 + 48));
        const float x83 = fin(at<float>(p3 + 52));
        const float x84 = fin(at<float>(p3 + 56));
        const float x85 = at<float>(p3 + 60);
        const float x86 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x82, x82)), vumul(1.0f, vumul(x83, x83))), vumul(1.0f, vumul(x84, x84))));
        at<float>(fr + 16) = vumul(x82, x86);
        at<float>(fr + 20) = vumul(x83, x86);
        at<float>(fr + 24) = vumul(x84, x86);
        at<float>(fr + 28) = x85;
        const float x87 = fin(at<float>(p3 + 64));
        const float x88 = fin(at<float>(p3 + 68));
        const float x89 = fin(at<float>(p3 + 72));
        const float x90 = at<float>(p3 + 76);
        const float x91 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x87, x87)), vumul(1.0f, vumul(x88, x88))), vumul(1.0f, vumul(x89, x89))));
        at<float>(fr + 32) = vumul(x87, x91);
        at<float>(fr + 36) = vumul(x88, x91);
        at<float>(fr + 40) = vumul(x89, x91);
        at<float>(fr + 44) = x90;
        const float x92 = fin(at<float>(p3 + 48));
        const float x93 = fin(at<float>(p3 + 52));
        const float x94 = fin(at<float>(p3 + 56));
        const float x95 = vuadd(0.0f, 1.0f);
        const float x96 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 52)));
        const float x97 = fin(at<float>(p3 + 64));
        const float x98 = fin(at<float>(p3 + 68));
        const float x99 = fin(at<float>(p3 + 72));
        x56 = vuadd(vuadd(vumul(1.0f, vumul(x97, x97)), vumul(1.0f, vumul(x98, x98))), vumul(1.0f, vumul(x99, x99)));
        x57 = at<float>(fr + 36);
        x58 = at<float>(fr + 40);
        const float x100 = vuadd(0.0f, 1.0f);
        const float x101 = vumul(fin(x57), fin(at<float>(fr + 52)));
        const float x102 = vumul(fin(x58), fin(at<float>(fr + 56)));
        x62 = vusqrt(x56);
        x63 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)))), vumul(x100, x101)), vumul(x100, x102))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x102) | sx64(asint(at<float>(fr + 60))) << 32;
        x64 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x92, x92)), vumul(1.0f, vumul(x93, x93))), vumul(1.0f, vumul(x94, x94)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 48)))), vumul(x95, x96)), vumul(x95, vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 56)))))) | 0)));
        x65 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x74, x74)), vumul(1.0f, vumul(x75, x75))), vumul(1.0f, vumul(x76, x76))));
        x66 = 0.0f;
        x67 = at<float>(fr + 44);
    }
    vu.hset(2, w1);
    vu.hset(3, q1.hi);
    const float x103 = AI_GetTimeFromAccelC3(x64, x62 * fin(x63), x65, x66);
    at<float>(p3 + 144) = x103;
    vu.set(21, x57);
    vu.set(22, x58);
    vu.set(23, x67);
    vu.set(31, x56);
    return x103;
}

// gamecore_sub_013DBFE0 (0x13dbfe0)
void gamecore_sub_013DBFE0(gptr<S8205> p1, gptr<S8206> p2, gptr<S8207> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13dc018u);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13dc020u);
    slot::AI_GetYRotQuaternion(fr, at<int32_t>(p4 + 316), fr, xd, nd, 0x13dc030u);
    const float x1 = fin(p1->f32_02e0);
    const float x2 = fin(p1->f32_02e4);
    const float x3 = fin(p1->f32_02e8);
    const float x4 = fin(p1->f32_02ec);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(fr + 12));
    const float x9 = vumul(fin(at<float>(fr + 4)), x7);
    const float x10 = vumul(fin(at<float>(fr + 8)), x5);
    const float x11 = vumul(fin(at<float>(fr)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    p3->f32_0030 = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    p3->f32_0034 = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    p3->f32_0038 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    p3->f32_003c = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    q128 q1 = p2->q_0020;
    p3->q_0040 = q1;
    p3->i32_0044 = 0;
    const float x24 = fin(p3->f32_0040);
    const float x25 = fin(p3->f32_0044);
    const float x26 = fin(p3->f32_0048);
    const float x27 = p3->f32_004c;
    const float x28 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    p3->f32_0040 = vumul(x24, x28);
    p3->f32_0044 = vumul(x25, x28);
    p3->f32_0048 = vumul(x26, x28);
    p3->f32_004c = x27;
    const float x29 = fin(p1->f32_02e0);
    const float x30 = fin(p1->f32_02e4);
    const float x31 = fin(p1->f32_02e8);
    const float x32 = p1->f32_0604;
    const float x33 = p1->f32_0608;
    const float x34 = p1->f32_060c;
    const float x35 = p1->f32_0684;
    const float x36 = p1->f32_0688;
    const float x37 = p1->f32_068c;
    at<float>(fr + 16) = vusub(fin(p1->f32_0600), fin(p1->f32_0680));
    at<float>(fr + 20) = vusub(fin(x32), fin(x35));
    at<float>(fr + 24) = vusub(fin(x33), fin(x36));
    at<float>(fr + 28) = vusub(fin(x34), fin(x37));
    const float x38 = fin(at<float>(fr + 16));
    const float x39 = fin(at<float>(fr + 20));
    const float x40 = fin(at<float>(fr + 24));
    const float x41 = at<float>(fr + 28);
    const float x42 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x38, x38)), vumul(1.0f, vumul(x39, x39))), vumul(1.0f, vumul(x40, x40))));
    at<float>(fr + 16) = vumul(x38, x42);
    at<float>(fr + 20) = vumul(x39, x42);
    at<float>(fr + 24) = vumul(x40, x42);
    at<float>(fr + 28) = x41;
    const float x43 = at<float>(fr + 20);
    vu.hset(2, q1.hi);
    float x44{};
    slot::iosGetASinfExact(x43, fr, x44, nd, 0x13dc154u);
    const float x45 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x29, x29)), vumul(1.0f, vumul(x30, x30))), vumul(1.0f, vumul(x31, x31)))) + (fdiv(fin(-x44) * fin(p1->f32_0150), 15.707962f) + 1.0f);
    const float x46 = p3->f32_0044;
    const float x47 = p3->f32_0048;
    const float x48 = p3->f32_004c;
    p3->f32_0040 = vumul(fin(p3->f32_0040), x45);
    p3->f32_0044 = vumul(fin(x46), x45);
    p3->f32_0048 = vumul(fin(x47), x45);
    p3->f32_004c = vumul(fin(x48), x45);
    p3->q_0050 = at<q128>(at<int32_t>(p4 + 308));
    p3->q_0060 = p2->q_0000;
    q128 q2 = g::q_001e0f90;
    p3->i32_0094 = 0;
    p3->q_0070 = q2;
    float x49 = p3->f32_0094;
    float x85{}, x86{}, x87{}, x88{};
    uint64_t w1{};
    if (!(fin(x49) < fin(p2->f32_004c)))
    {
        const float x50 = p3->f32_0064;
        const float x51 = p3->f32_0068;
        const float x52 = p3->f32_006c;
        const float x53 = p3->f32_0054;
        const float x54 = p3->f32_0058;
        const float x55 = p3->f32_005c;
        at<float>(fr + 112) = vusub(fin(p3->f32_0060), fin(p3->f32_0050));
        at<float>(fr + 116) = vusub(fin(x50), fin(x53));
        at<float>(fr + 120) = vusub(fin(x51), fin(x54));
        at<float>(fr + 124) = vusub(fin(x52), fin(x55));
        const float x56 = fin(at<float>(fr + 112));
        const float x57 = fin(at<float>(fr + 116));
        const float x58 = fin(at<float>(fr + 120));
        const float x59 = fin(at<float>(fr + 112));
        const float x60 = fin(at<float>(fr + 116));
        const float x61 = fin(at<float>(fr + 120));
        const float x62 = at<float>(fr + 124);
        const float x63 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x59, x59)), vumul(1.0f, vumul(x60, x60))), vumul(1.0f, vumul(x61, x61))));
        at<float>(fr + 112) = vumul(x59, x63);
        at<float>(fr + 116) = vumul(x60, x63);
        at<float>(fr + 120) = vumul(x61, x63);
        at<float>(fr + 124) = x62;
        const float x64 = fin(p3->f32_0030);
        const float x65 = fin(p3->f32_0034);
        const float x66 = fin(p3->f32_0038);
        const float x67 = p3->f32_003c;
        const float x68 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x64, x64)), vumul(1.0f, vumul(x65, x65))), vumul(1.0f, vumul(x66, x66))));
        at<float>(fr + 80) = vumul(x64, x68);
        at<float>(fr + 84) = vumul(x65, x68);
        at<float>(fr + 88) = vumul(x66, x68);
        at<float>(fr + 92) = x67;
        const float x69 = fin(p3->f32_0040);
        const float x70 = fin(p3->f32_0044);
        const float x71 = fin(p3->f32_0048);
        const float x72 = p3->f32_004c;
        const float x73 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x69, x69)), vumul(1.0f, vumul(x70, x70))), vumul(1.0f, vumul(x71, x71))));
        at<float>(fr + 96) = vumul(x69, x73);
        at<float>(fr + 100) = vumul(x70, x73);
        at<float>(fr + 104) = vumul(x71, x73);
        at<float>(fr + 108) = x72;
        const float x74 = fin(p3->f32_0030);
        const float x75 = fin(p3->f32_0034);
        const float x76 = fin(p3->f32_0038);
        const float x77 = vuadd(0.0f, 1.0f);
        const float x78 = vumul(fin(at<float>(fr + 84)), fin(at<float>(fr + 116)));
        const float x79 = fin(p3->f32_0040);
        const float x80 = fin(p3->f32_0044);
        const float x81 = fin(p3->f32_0048);
        const float x82 = vuadd(0.0f, 1.0f);
        const float x83 = vumul(fin(at<float>(fr + 100)), fin(at<float>(fr + 116)));
        const float x84 = vumul(fin(at<float>(fr + 104)), fin(at<float>(fr + 120)));
        x85 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x79, x79)), vumul(1.0f, vumul(x80, x80))), vumul(1.0f, vumul(x81, x81))));
        x86 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)))), vumul(x82, x83)), vumul(x82, x84))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x84) | sx64(asint(at<float>(fr + 124))) << 32;
        x87 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x74, x74)), vumul(1.0f, vumul(x75, x75))), vumul(1.0f, vumul(x76, x76)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(at<float>(fr + 112)))), vumul(x77, x78)), vumul(x77, vumul(fin(at<float>(fr + 88)), fin(at<float>(fr + 120)))))) | 0)));
        x88 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x56, x56)), vumul(1.0f, vumul(x57, x57))), vumul(1.0f, vumul(x58, x58))));
        x49 = 1e+01f;
    }
    else
    {
        const float x89 = p3->f32_0064;
        const float x90 = p3->f32_0068;
        const float x91 = p3->f32_006c;
        const float x92 = p3->f32_0054;
        const float x93 = p3->f32_0058;
        const float x94 = p3->f32_005c;
        at<float>(fr + 64) = vusub(fin(p3->f32_0060), fin(p3->f32_0050));
        at<float>(fr + 68) = vusub(fin(x89), fin(x92));
        at<float>(fr + 72) = vusub(fin(x90), fin(x93));
        at<float>(fr + 76) = vusub(fin(x91), fin(x94));
        const float x95 = fin(at<float>(fr + 64));
        const float x96 = fin(at<float>(fr + 68));
        const float x97 = fin(at<float>(fr + 72));
        const float x98 = fin(at<float>(fr + 64));
        const float x99 = fin(at<float>(fr + 68));
        const float x100 = fin(at<float>(fr + 72));
        const float x101 = at<float>(fr + 76);
        const float x102 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x98, x98)), vumul(1.0f, vumul(x99, x99))), vumul(1.0f, vumul(x100, x100))));
        at<float>(fr + 64) = vumul(x98, x102);
        at<float>(fr + 68) = vumul(x99, x102);
        at<float>(fr + 72) = vumul(x100, x102);
        at<float>(fr + 76) = x101;
        const float x103 = fin(p3->f32_0030);
        const float x104 = fin(p3->f32_0034);
        const float x105 = fin(p3->f32_0038);
        const float x106 = p3->f32_003c;
        const float x107 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x103, x103)), vumul(1.0f, vumul(x104, x104))), vumul(1.0f, vumul(x105, x105))));
        at<float>(fr + 32) = vumul(x103, x107);
        at<float>(fr + 36) = vumul(x104, x107);
        at<float>(fr + 40) = vumul(x105, x107);
        at<float>(fr + 44) = x106;
        const float x108 = fin(p3->f32_0040);
        const float x109 = fin(p3->f32_0044);
        const float x110 = fin(p3->f32_0048);
        const float x111 = p3->f32_004c;
        const float x112 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x108, x108)), vumul(1.0f, vumul(x109, x109))), vumul(1.0f, vumul(x110, x110))));
        at<float>(fr + 48) = vumul(x108, x112);
        at<float>(fr + 52) = vumul(x109, x112);
        at<float>(fr + 56) = vumul(x110, x112);
        at<float>(fr + 60) = x111;
        const float x113 = fin(p3->f32_0030);
        const float x114 = fin(p3->f32_0034);
        const float x115 = fin(p3->f32_0038);
        const float x116 = vuadd(0.0f, 1.0f);
        const float x117 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 68)));
        const float x118 = fin(p3->f32_0040);
        const float x119 = fin(p3->f32_0044);
        const float x120 = fin(p3->f32_0048);
        const float x121 = vuadd(0.0f, 1.0f);
        const float x122 = vumul(fin(at<float>(fr + 52)), fin(at<float>(fr + 68)));
        const float x123 = vumul(fin(at<float>(fr + 56)), fin(at<float>(fr + 72)));
        x85 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x118, x118)), vumul(1.0f, vumul(x119, x119))), vumul(1.0f, vumul(x120, x120))));
        x86 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 48)), fin(at<float>(fr + 64)))), vumul(x121, x122)), vumul(x121, x123))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x123) | sx64(asint(at<float>(fr + 76))) << 32;
        x87 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x113, x113)), vumul(1.0f, vumul(x114, x114))), vumul(1.0f, vumul(x115, x115)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 64)))), vumul(x116, x117)), vumul(x116, vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 72)))))) | 0)));
        x88 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x95, x95)), vumul(1.0f, vumul(x96, x96))), vumul(1.0f, vumul(x97, x97))));
    }
    vu.hset(2, w1);
    vu.hset(3, q2.hi);
    const float x124 = AI_GetTimeFromAccelC3(x87, x85 * fin(x86), x88, x49);
    p3->f32_0090 = x124;
}

// gamecore_sub_013DC4A8 (0x13dc4a8)
float gamecore_sub_013DC4A8(gptr<S7598> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    AI_GetAccelC3XYZ((uint32_t)p1 + 32, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, p1->f32_0090, fr);
    AI_GetAccelA3XYZ(p1, (uint32_t)p1 + 48, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, (uint32_t)p1 + 32, p1->f32_0090, fr);
    AI_GetAccelB3XYZ((uint32_t)p1 + 16, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 32, p1->f32_0090, fr);
    float x1 = p1->f32_0094;
    if (fin(x1) == 0.0f)
    {
        p1->f32_00a0 = 0.0f;
        p1->f32_0098 = 0.0f;
        p1->f32_009c = 0.0f;
        return x1;
    }
    const float x2 = AI_GetAccelC3(0.0f, 0.0f, 0.0f, 0.0f, x1, p1->f32_0090);
    const float x3 = p1->f32_0094;
    const float x4 = p1->f32_0090;
    p1->f32_00a0 = x2;
    const float x5 = AI_GetAccelA3(0.0f, 0.0f, 0.0f, x3, x4, x2);
    p1->f32_0098 = x5;
    x1 = AI_GetAccelB3(0.0f, 0.0f, 0.0f, 0.0f, p1->f32_0090, p1->f32_00a0);
    p1->f32_009c = x1;
    return x1;
}

// gamecore_sub_013DCD78 (0x13dcd78)
uint64_t gamecore_sub_013DCD78(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 192;
    uint32_t nd{}, n1{}, p4{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{};
    bool b1{}, b2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint64_t w3{}, w4{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    gptr<S7610> p2{}, p3{};
    slot::isysGetThisSubThread(xd, nd, 0x13dcd98u);
    n1 = p1->i32_026c;
    b1 = n1 < 21u;
    n2 = (int32_t)(b1);
    if (p1->i32_0268 == n1)
        w3 = sx64(n2);
    else
    {
        p1->i32_0290 = 0;
        p1->i32_02b8 = 0;
        p1->i32_02c8 = 0;
        p1->i32_0320 = 0;
        p1->i32_02e0 = 0;
        p1->i32_0300 = 0;
        if (!b1)
            w3 = sx64(n2);
        else
        {
            n3 = n1 << 2;
            switch (n1)
            {
            case 0:
            {
                q1 = g::q_001e0f90;
                p1->f32_0314 = 1.0f;
                p1->q_02e0 = q1;
                p1->f32_028c = 1e+01f;
                p1->i32_0304 = 0;
                p1->f32_030c = 1.0f;
                p1->i32_0318 = 0;
                p1->i32_02fc = 0;
                p1->i32_02f8 = 0;
                p1->i32_02f4 = 0;
                w2 = q1.hi;
                w3 = 0x1e0f90ull;
                goto L_13dd20c;
            }
            case 1: case 3: case 8: case 10: case 11: case 12: case 13: case 17: case 18: case 19:
            {
                w3 = sx64(n3);
                goto L_13dd20c;
            }
            case 2:
            {
                p2 = p1->p_0020;
                p1->f32_0314 = 1.0f;
                p1->f32_030c = 1.0f;
                p1->i32_0764 = 0;
                p1->i32_0318 = 0;
                p1->i32_02fc = 0;
                x5 = fin(p2->f32_00c0);
                x6 = fin(p2->f32_00c4);
                x7 = fin(p2->f32_00c8);
                x4 = vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)));
                slot::iosGetASinfExact(fdiv(fin(p2->f32_00c4), vusqrt(x4)), fr, x8, nd, 0x13dce88u);
                p3 = p1->p_0020;
                p1->f32_0304 = x8;
                q2 = p3->q_00c0;
                p1->q_02e0 = q2;
                w1 = q2.hi;
                w3 = q2.lo;
                goto L_13dd20c;
            }
            case 4:
            {
                n4 = p1->p_0000;
                p1->i32_0584 = 1;
                p1->i32_028c = 0;
                p1->i32_0300 = 0;
                if (n4 == 8)
                {
                    w3 = sx64(n4);
                    goto L_13dd20c;
                }
                n5 = 0;
                n6 = 0;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    tick(8);
                    Kite_SetEventIDList((uint32_t)p1 + 880, 1, n6);
                    b2 = n5 + 1 < 2;
                    if (!b2)
                        break;
                    n6 = n5 + 1;
                    n5 += 1;
                }
                w3 = sx64((int32_t)(b2));
                goto L_13dd210;
            }
            case 5:
            {
                p1->f32_028c = 5.0f;
                w3 = sx64(n3);
                goto L_13dd20c;
            }
            case 6:
            {
                p1->f32_028c = 5.0f;
                w3 = sx64(n3);
                goto L_13dd20c;
            }
            case 7:
            {
                p1->f32_028c = 5.0f;
                w3 = sx64(n3);
                goto L_13dd20c;
            }
            case 9:
            {
                n7 = p1->i32_0274;
                if (n7 == 4 || n7 == 6 || n7 == 8)
                {
                    x9 = fin(p1->p_0020->f32_00e8) * 0.9f;
                    tick(8);
                    AI_GetRandomCircleOfsXZ(fr + 128, x9 * 0.19999999f, x9);
                    x10 = p1->f32_059c;
                    x11 = vuadd(fin(p1->f32_0594), fin(at<float>(fr + 132)));
                    x12 = vuadd(fin(p1->f32_0598), fin(at<float>(fr + 136)));
                    at<float>(fr + 112) = vuadd(fin(p1->f32_0590), fin(at<float>(fr + 128)));
                    at<float>(fr + 116) = x11;
                    at<float>(fr + 120) = x12;
                    at<float>(fr + 124) = x10;
                    q3 = at<q128>(fr + 112);
                    at<q128>(fr + 96) = q3;
                    x13 = at<float>(fr + 100);
                    at<float>(fr + 116) = fin(at<float>(fr + 116)) + 2.0f;
                    at<float>(fr + 100) = fin(x13) - 2.0f;
                    at<int32_t>(fr) = 0;
                    vu.hset(3, q3.hi);
                    vu.set(21, x11);
                    vu.set(22, x12);
                    vu.set(23, x10);
                    n8 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 112, fr + 96, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13dcfecu);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    x4 = vu.get(31);
                    w1 = vu.hget(2);
                    w2 = vu.hget(3);
                    if (n8 == 0)
                    {
                        x14 = p1->f32_0594;
                        p1->i32_0798 = 0;
                        at<float>(fr + 116) = x14;
                        q4 = at<q128>(fr + 112);
                        w4 = q4.lo;
                        w1 = q4.hi;
                    }
                    else
                    {
                        n9 = slot::GetGeometryPointerCollisionDB(fr + 16, xd, nd, 0x13dcffcu);
                        p4 = slot::GetCollisionDBPlane(n9, fr, xd, nd, 0x13dd004u);
                        x1 = vu.get(21);
                        x2 = vu.get(22);
                        x3 = vu.get(23);
                        x4 = vu.get(31);
                        q5 = at<q128>(fr + 80);
                        if (0.7853981f < fin(at<float>(p4 + 4)))
                        {
                            p1->i32_0798 = 1;
                            p1->q_0770 = q5;
                            w2 = q5.hi;
                            goto L_13dd054;
                        }
                        p1->i32_0798 = 0;
                        q6 = p1->q_0590;
                        w4 = q6.lo;
                        w1 = q6.hi;
                        w2 = q5.hi;
                    }
                    at<q128>((uint32_t)p1 + 1904) = q128{w4, w1};
L_13dd054:;
                    p1->i32_0764 = 1;
                    w3 = 1ull;
                    goto L_13dd20c;
                }
                if (n7 != 5)
                {
                    p1->i32_0764 = 0;
                    w3 = 5ull;
                    goto L_13dd20c;
                }
                tick(8);
                AI_GetRandomCircleOfsXZ(fr + 16, 1.0f, fin(p1->p_0020->f32_00e8) * 0.9f);
                x3 = p1->f32_059c;
                x1 = vuadd(fin(p1->f32_0594), fin(at<float>(fr + 20)));
                x2 = vuadd(fin(p1->f32_0598), fin(at<float>(fr + 24)));
                p1->f32_0770 = vuadd(fin(p1->f32_0590), fin(at<float>(fr + 16)));
                p1->f32_0774 = x1;
                p1->f32_0778 = x2;
                p1->f32_077c = x3;
                p1->i32_0764 = 1;
                w3 = sx64(fr + 16);
                goto L_13dd20c;
            }
            case 14:
            {
                tick(8);
                gamecore_sub_013DBC00(p1, (uint32_t)p1 + 176, (uint32_t)p1 + 1712, fr);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                tick(8);
                gamecore_sub_013DC4A8((uint32_t)p1 + 1712, fr);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                x15 = p1->f32_0740;
                goto L_13dd208;
            }
            case 15:
            {
                tick(8);
                gamecore_sub_013DBFE0(p1, (uint32_t)p1 + 176, (uint32_t)p1 + 1712, fr);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                tick(8);
                gamecore_sub_013DC4A8((uint32_t)p1 + 1712, fr);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                goto L_13dd210;
            }
            case 16:
            {
                x16 = fin(p1->f32_0730);
                x17 = fin(p1->f32_0734);
                x18 = fin(p1->f32_0738);
                x19 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18))));
                p1->i32_0764 = 0;
                x20 = fin(p1->f32_0730);
                x21 = fin(p1->f32_0734);
                x22 = fin(p1->f32_0738);
                x23 = fin(p1->f32_073c);
                x24 = vuadd(0.0f, 1.0f);
                x25 = vuadd(0.0f, 1.0f);
                x26 = vuadd(0.0f, 1.0f);
                x27 = fin(p1->f32_025c);
                x28 = vumul(fin(p1->f32_0254), x26);
                x29 = vumul(fin(p1->f32_0258), x24);
                x30 = vumul(fin(p1->f32_0250), x25);
                x31 = vuadd(x28, vumul(0.0f, 0.0f));
                x32 = vuadd(x29, vumul(0.0f, 0.0f));
                x33 = vuadd(x30, vumul(0.0f, 0.0f));
                x34 = vuadd(x28, vumul(x31, x24));
                x35 = vuadd(x29, vumul(x32, x25));
                x36 = vuadd(x30, vumul(x33, x26));
                x37 = vumul(x31, x34);
                x38 = vumul(x32, x35);
                x39 = vumul(x33, x36);
                x40 = vumul(x32, x36);
                x41 = vumul(x33, x34);
                x42 = vumul(x31, x35);
                p1->f32_02e0 = vuadd(vuadd(vuadd(vumul(vusub(x24, vuadd(vumul(x38, x26), vumul(x37, x24))), x20), vumul(vuadd(vumul(vuadd(x41, vumul(x35, x27)), x26), vumul(0.0f, 0.0f)), x21)), vumul(vusub(x40, vumul(x34, x27)), x22)), vumul(0.0f, x23));
                p1->f32_02e4 = vuadd(vuadd(vuadd(vumul(vusub(x41, vumul(x35, x27)), x20), vumul(vusub(x25, vuadd(vumul(x39, x24), vumul(x38, x25))), x21)), vumul(vuadd(vumul(vuadd(x42, vumul(x36, x27)), x24), vumul(0.0f, 0.0f)), x22)), vumul(0.0f, x23));
                p1->f32_02e8 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x40, vumul(x34, x27)), x25), vumul(0.0f, 0.0f)), x20), vumul(vusub(x42, vumul(x36, x27)), x21)), vumul(vusub(x26, vuadd(vumul(x37, x25), vumul(x39, x26))), x22)), vumul(0.0f, x23));
                p1->f32_02ec = vuadd(vuadd(vuadd(vumul(0.0f, x20), vumul(0.0f, x21)), vumul(0.0f, x22)), vumul(1.0f, x23));
                p1->i32_02e0 = 0;
                x43 = fin(p1->f32_02e0);
                x44 = fin(p1->f32_02e4);
                x45 = fin(p1->f32_02e8);
                x46 = p1->f32_02ec;
                x4 = vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45)));
                x47 = vursqrt(1.0f, x4);
                p1->f32_02e0 = vumul(x43, x47);
                p1->f32_02e4 = vumul(x44, x47);
                p1->f32_02e8 = vumul(x45, x47);
                p1->f32_02ec = x46;
                x1 = vumul(fin(p1->f32_02e4), x19);
                x2 = vumul(fin(p1->f32_02e8), x19);
                x3 = vumul(fin(p1->f32_02ec), x19);
                p1->f32_02e0 = vumul(fin(p1->f32_02e0), x19);
                p1->f32_02e4 = x1;
                p1->f32_02e8 = x2;
                p1->f32_02ec = x3;
                p1->i32_02f4 = 0;
                p1->i32_02f8 = 0;
                w3 = sx64((uint32_t)p1 + 736);
                goto L_13dd20c;
            }
            case 20:
            {
                x15 = 1e+01f;
                goto L_13dd208;
            }
            default: __builtin_unreachable();
            }
L_13dd208:;
            p1->f32_028c = x15;
            w3 = sx64(n3);
        }
    }
L_13dd20c:;
L_13dd210:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return w3;
}

// gamecore_sub_013DD8D0 (0x13dd8d0)
float gamecore_sub_013DD8D0(gptr<S1105> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    const uint32_t fr = sp - 128;
    float x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    if (p1->p_0038 != 0 || p1->p_0040 != 0 || p1->i32_0028 == 0 || p1->p_002c == 0)
        x5 = 0.0f;
    else
    {
        n1 = slot::isysGetThisSubThread(xd, nd, 0x13dd938u);
        p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13dd940u);
        p3 = slot::GetLayoutClass(p1->i32_0028, fr, xd, nd, 0x13dd94cu);
        n2 = Kite_CmpPathPoint((uint32_t)p1 + 1536, (uint32_t)p1->p_002c + 1600);
        if (n2 == 0)
        {
            n3 = p1->p_002c;
            n4 = Kite_CmpPathPoint((uint32_t)p1 + 1536, n3 + 1664);
            if (n4 == 0)
            {
                x2 = p1->f32_0604;
                x3 = p1->f32_0608;
                x4 = p1->f32_060c;
                x6 = p1->f32_0684;
                x7 = p1->f32_0688;
                x8 = p1->f32_068c;
                at<float>(fr) = vusub(fin(p1->f32_0600), fin(p1->f32_0680));
                at<float>(fr + 4) = vusub(fin(x2), fin(x6));
                at<float>(fr + 8) = vusub(fin(x3), fin(x7));
                at<float>(fr + 12) = vusub(fin(x4), fin(x8));
                x9 = fin(at<float>(fr));
                x10 = fin(at<float>(fr + 4));
                x11 = fin(at<float>(fr + 8));
                if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)))) == 0.0f)
                {
                    x5 = 0.0f;
                    goto L_13ddc14;
                }
                p4 = at<int32_t>(p2 + 308);
                x12 = at<float>(p4 + 4);
                x13 = at<float>(p4 + 8);
                x14 = at<float>(p4 + 12);
                x15 = p1->f32_0684;
                x16 = p1->f32_0688;
                x17 = p1->f32_068c;
                at<float>(fr + 32) = vusub(fin(at<float>(p4)), fin(p1->f32_0680));
                at<float>(fr + 36) = vusub(fin(x12), fin(x15));
                at<float>(fr + 40) = vusub(fin(x13), fin(x16));
                at<float>(fr + 44) = vusub(fin(x14), fin(x17));
                p5 = at<int32_t>(p3 + 308);
                x18 = at<float>(p5 + 4);
                x19 = at<float>(p5 + 8);
                x20 = at<float>(p5 + 12);
                x21 = p1->f32_0684;
                x22 = p1->f32_0688;
                x23 = p1->f32_068c;
                at<float>(fr + 48) = vusub(fin(at<float>(p5)), fin(p1->f32_0680));
                at<float>(fr + 52) = vusub(fin(x18), fin(x21));
                at<float>(fr + 56) = vusub(fin(x19), fin(x22));
                at<float>(fr + 60) = vusub(fin(x20), fin(x23));
                x24 = fin(at<float>(fr));
                x25 = fin(at<float>(fr + 4));
                x26 = fin(at<float>(fr + 8));
                x27 = at<float>(fr + 12);
                x28 = vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26)));
                x29 = vursqrt(1.0f, x28);
                x30 = vumul(x25, x29);
                x31 = vumul(x26, x29);
                at<float>(fr) = vumul(x24, x29);
                at<float>(fr + 4) = x30;
                at<float>(fr + 8) = x31;
                at<float>(fr + 12) = x27;
                vu.set(21, x30);
                vu.set(22, x31);
                vu.set(23, x27);
                vu.set(31, x28);
                slot::GetDifferencialQuaternionWithNoRegularize(fr + 16, g::a_001e0fc0, fr, g::a_001e0fb0, fr, xd, nd, 0x13ddaacu);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x32 = fin(at<float>(fr + 32));
                x33 = fin(at<float>(fr + 36));
                x34 = fin(at<float>(fr + 40));
                x35 = fin(at<float>(fr + 44));
                x36 = vuadd(0.0f, 1.0f);
                x37 = vuadd(0.0f, 1.0f);
                x38 = vuadd(0.0f, 1.0f);
                x39 = fin(at<float>(fr + 28));
                x40 = vumul(fin(at<float>(fr + 20)), x38);
                x41 = vumul(fin(at<float>(fr + 24)), x36);
                x42 = vumul(fin(at<float>(fr + 16)), x37);
                x43 = vuadd(x40, vumul(0.0f, 0.0f));
                x44 = vuadd(x41, vumul(0.0f, 0.0f));
                x45 = vuadd(x42, vumul(0.0f, 0.0f));
                x46 = vuadd(x40, vumul(x43, x36));
                x47 = vuadd(x41, vumul(x44, x37));
                x48 = vuadd(x42, vumul(x45, x38));
                x49 = vumul(x43, x46);
                x50 = vumul(x44, x47);
                x51 = vumul(x45, x48);
                x52 = vumul(x44, x48);
                x53 = vumul(x45, x46);
                x54 = vumul(x43, x47);
                at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x36, vuadd(vumul(x50, x38), vumul(x49, x36))), x32), vumul(vuadd(vumul(vuadd(x53, vumul(x47, x39)), x38), vumul(0.0f, 0.0f)), x33)), vumul(vusub(x52, vumul(x46, x39)), x34)), vumul(0.0f, x35));
                at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x53, vumul(x47, x39)), x32), vumul(vusub(x37, vuadd(vumul(x51, x36), vumul(x50, x37))), x33)), vumul(vuadd(vumul(vuadd(x54, vumul(x48, x39)), x36), vumul(0.0f, 0.0f)), x34)), vumul(0.0f, x35));
                at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x52, vumul(x46, x39)), x37), vumul(0.0f, 0.0f)), x32), vumul(vusub(x54, vumul(x48, x39)), x33)), vumul(vusub(x38, vuadd(vumul(x49, x37), vumul(x51, x38))), x34)), vumul(0.0f, x35));
                at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x32), vumul(0.0f, x33)), vumul(0.0f, x34)), vumul(1.0f, x35));
                x55 = fin(at<float>(fr + 48));
                x56 = fin(at<float>(fr + 52));
                x57 = fin(at<float>(fr + 56));
                x58 = fin(at<float>(fr + 60));
                x59 = vuadd(0.0f, 1.0f);
                x60 = vuadd(0.0f, 1.0f);
                x61 = vuadd(0.0f, 1.0f);
                x62 = fin(at<float>(fr + 28));
                x63 = vumul(fin(at<float>(fr + 20)), x61);
                x64 = vumul(fin(at<float>(fr + 24)), x59);
                x65 = vumul(fin(at<float>(fr + 16)), x60);
                x66 = vuadd(x63, vumul(0.0f, 0.0f));
                x67 = vuadd(x64, vumul(0.0f, 0.0f));
                x68 = vuadd(x65, vumul(0.0f, 0.0f));
                x69 = vuadd(x63, vumul(x66, x59));
                x70 = vuadd(x64, vumul(x67, x60));
                x71 = vuadd(x65, vumul(x68, x61));
                x72 = vumul(x66, x69);
                x73 = vumul(x67, x70);
                x74 = vumul(x68, x71);
                x75 = vumul(x67, x71);
                x76 = vumul(x68, x69);
                x77 = vumul(x66, x70);
                at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x59, vuadd(vumul(x73, x61), vumul(x72, x59))), x55), vumul(vuadd(vumul(vuadd(x76, vumul(x70, x62)), x61), vumul(0.0f, 0.0f)), x56)), vumul(vusub(x75, vumul(x69, x62)), x57)), vumul(0.0f, x58));
                at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(vusub(x76, vumul(x70, x62)), x55), vumul(vusub(x60, vuadd(vumul(x74, x59), vumul(x73, x60))), x56)), vumul(vuadd(vumul(vuadd(x77, vumul(x71, x62)), x59), vumul(0.0f, 0.0f)), x57)), vumul(0.0f, x58));
                at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x75, vumul(x69, x62)), x60), vumul(0.0f, 0.0f)), x55), vumul(vusub(x77, vumul(x71, x62)), x56)), vumul(vusub(x61, vuadd(vumul(x72, x60), vumul(x74, x61))), x57)), vumul(0.0f, x58));
                at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(0.0f, x55), vumul(0.0f, x56)), vumul(0.0f, x57)), vumul(1.0f, x58));
                x78 = fin(at<float>(fr + 56)) - fin(at<float>(fr + 40));
                n5 = x78 < 0.0f ? -1 : 1;
            }
            else
            {
                p6 = at<int32_t>(p2 + 308);
                p7 = at<int32_t>(p3 + 308);
                x2 = at<float>(p6 + 4);
                x3 = at<float>(p6 + 8);
                x79 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
                x80 = vusub(fin(x2), fin(at<float>(p7 + 4)));
                x81 = vusub(fin(x3), fin(at<float>(p7 + 8)));
                x78 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x79, x79)), vumul(1.0f, vumul(x80, x80))), vumul(1.0f, vumul(x81, x81))));
                n5 = 1;
                x4 = at<float>(p6 + 12);
            }
        }
        else
        {
            p8 = at<int32_t>(p2 + 308);
            p9 = at<int32_t>(p3 + 308);
            x2 = at<float>(p8 + 4);
            x3 = at<float>(p8 + 8);
            x82 = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
            x83 = vusub(fin(x2), fin(at<float>(p9 + 4)));
            x84 = vusub(fin(x3), fin(at<float>(p9 + 8)));
            x78 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x82, x82)), vumul(1.0f, vumul(x83, x83))), vumul(1.0f, vumul(x84, x84))));
            n5 = -1;
            x4 = at<float>(p8 + 12);
        }
        x85 = p1->p_0020->f32_0014;
        x86 = fin(x85);
        if (x78 < 0.0f)
            x78 = -x78;
        slot::AI_GetInterRatio(x78, x85, x86 + x86, 0.0f, x1, x87, nd, 0x13ddbecu);
        if (fin(x1) < fin(x87))
            x87 = x1;
        if (fin(x87) < 0.0f)
            x87 = 0.0f;
        x5 = fin(x87) * (float)n5;
L_13ddc14:;
    }
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    return x5;
}

// gamecore_sub_013DDC38 (0x13ddc38)
float gamecore_sub_013DDC38(gptr<S1105> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    float x3{};
    if (p1->p_0038 != 0 || p1->p_0040 != 0 || p1->i32_0028 == 0 || p1->p_002c == 0)
    {
        x3 = 0.0f;
        vu.set(31, x2);
        return x3;
    }
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ddc98u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ddca0u);
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0028, fr, xd, nd, 0x13ddcacu);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const uint32_t p5 = at<int32_t>(p3 + 308);
    const float x4 = at<float>(p5 + 4);
    const float x5 = at<float>(p5 + 8);
    const float x6 = at<float>(p5 + 12);
    const float x7 = at<float>(p4 + 4);
    const float x8 = at<float>(p4 + 8);
    const float x9 = at<float>(p4 + 12);
    at<float>(fr) = vusub(fin(at<float>(p5)), fin(at<float>(p4)));
    at<float>(fr + 4) = vusub(fin(x4), fin(x7));
    at<float>(fr + 8) = vusub(fin(x5), fin(x8));
    at<float>(fr + 12) = vusub(fin(x6), fin(x9));
    const float x10 = fin(at<float>(fr));
    const float x11 = fin(at<float>(fr + 4));
    const float x12 = fin(at<float>(fr + 8));
    const float x13 = fin(at<float>(fr + 12));
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = vuadd(0.0f, 1.0f);
    const float x16 = vuadd(0.0f, 1.0f);
    const float x17 = fin(p1->f32_025c);
    const float x18 = vumul(fin(p1->f32_0254), x16);
    const float x19 = vumul(fin(p1->f32_0258), x14);
    const float x20 = vumul(fin(p1->f32_0250), x15);
    const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
    const float x22 = vuadd(x19, vumul(0.0f, 0.0f));
    const float x23 = vuadd(x20, vumul(0.0f, 0.0f));
    const float x24 = vuadd(x18, vumul(x21, x14));
    const float x25 = vuadd(x19, vumul(x22, x15));
    const float x26 = vuadd(x20, vumul(x23, x16));
    const float x27 = vumul(x21, x24);
    const float x28 = vumul(x22, x25);
    const float x29 = vumul(x23, x26);
    const float x30 = vumul(x22, x26);
    const float x31 = vumul(x23, x24);
    const float x32 = vumul(x21, x25);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14))), x10), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f)), x11)), vumul(vusub(x30, vumul(x24, x17)), x12)), vumul(0.0f, x13));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x17)), x10), vumul(vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15))), x11)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f)), x12)), vumul(0.0f, x13));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f)), x10), vumul(vusub(x32, vumul(x26, x17)), x11)), vumul(vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16))), x12)), vumul(0.0f, x13));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x10), vumul(0.0f, x11)), vumul(0.0f, x12)), vumul(1.0f, x13));
    at<int32_t>(fr + 4) = 0;
    const float x33 = fin(at<float>(fr));
    const float x34 = fin(at<float>(fr + 4));
    const float x35 = fin(at<float>(fr + 8));
    x2 = vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35)));
    const float x36 = at<float>(fr + 4);
    const float x37 = fin(x36);
    const float x38 = p1->p_0020->f32_0014;
    const float x39 = fin(x38);
    slot::AI_GetInterRatio(vusqrt(x2), x38, x39 + x39, x36, x1, x3, nd, 0x13ddd88u);
    if (fin(x1) < fin(x3))
        x3 = x1;
    if (fin(x3) < x37)
        x3 = x36;
    if (fin(at<float>(fr + 8)) < x37)
        x3 = -x3;
    vu.set(31, x2);
    return x3;
}

// gamecore_sub_013DDDD8 (0x13dddd8)
float gamecore_sub_013DDDD8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = p1->p_0020->f32_008c;
    const float x2 = fin(gamecore_sub_013DD8D0(p1, x1, fr));
    if (x2 == 0.0f)
    {
        const float x3 = fin(p1->p_0020->f32_0018);
        AI_GetRandomVelocity((uint32_t)p1 + 784, (uint32_t)p1 + 696, (uint32_t)p1 + 712, 1.0f - x3, x3 + 1.0f, 1.0f, 5.0f);
    }
    else
        p1->f32_0310 = 1.0f;
    const float x4 = p1->f32_0310;
    const gptr<S7610> p2 = p1->p_0020;
    const float x5 = p2->f32_0084;
    const int32_t n1 = p1->p_0040;
    at<float>(fr + 12) = 2.0f;
    at<float>(fr + 4) = x5;
    at<float>(fr + 8) = fin(x4) + x2;
    at<float>(fr + 16) = p2->f32_0088;
    if (n1 == 0)
    {
        const float x6 = p2->f32_0080;
        at<int32_t>(fr + 32) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr) = fin(x6) * 0.017453292f;
    }
    else
    {
        at<float>(fr) = fin(p2->f32_0100) * 0.017453292f;
        at<float>(fr + 28) = p2->f32_00f0;
        at<float>(fr + 32) = p2->f32_00ec;
    }
    uint32_t nd{};
    float x7{};
    slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p2 + 64, fr, x7, nd, 0x13ddeecu);
    return x7;
}

// gamecore_sub_013DDF00 (0x13ddf00)
void gamecore_sub_013DDF00(gptr<S1105> p1, gptr<S8140> p2, gptr<S8215> p3, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 208;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    int32_t n2{}, n3{}, n4{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint64_t w3{};
    x3 = fin(x1);
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13ddf48u);
    x4 = fin(p3->f32_0044) - x3;
    q1 = p3->q_0030;
    at<q128>(fr) = q1;
    if (x4 >= 0.0f)
        w3 = q1.hi;
    else if (fin(p1->f32_0298) >= 3.0f)
    {
        x5 = at<float>(fr + 4);
        x6 = at<float>(fr + 8);
        x7 = at<float>(fr + 12);
        at<float>(fr) = vumul(fin(at<float>(fr)), -1.0f);
        at<float>(fr + 4) = vumul(fin(x5), -1.0f);
        at<float>(fr + 8) = vumul(fin(x6), -1.0f);
        at<float>(fr + 12) = vumul(fin(x7), -1.0f);
        w3 = q1.hi;
    }
    else
    {
        vu.hset(2, q1.hi);
        p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ddf88u);
        q2 = at<q128>(at<int32_t>(p4 + 308));
        at<q128>(fr + 48) = q2;
        p5 = at<int32_t>(p4 + 308);
        x8 = at<float>(p5 + 4);
        x9 = at<float>(p5 + 8);
        x10 = at<float>(p5 + 12);
        x11 = p1->f32_0244;
        x12 = p1->f32_0248;
        at<float>(fr + 64) = vuadd(fin(at<float>(p5)), fin(p1->f32_0240));
        at<float>(fr + 68) = vuadd(fin(x8), fin(x11));
        at<float>(fr + 72) = vuadd(fin(x9), fin(x12));
        at<float>(fr + 76) = x10;
        q3 = p3->q_0000;
        at<q128>(fr + 80) = q3;
        vu.hset(2, q3.hi);
        vu.hset(3, q2.hi);
        AI_GetHitPosPerpendicular(fr + 32, fr + 80, fr + 48, fr + 64, 0, fr, xd);
        x13 = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 80)));
        x14 = vusub(fin(at<float>(fr + 36)), fin(at<float>(fr + 84)));
        x15 = vusub(fin(at<float>(fr + 40)), fin(at<float>(fr + 88)));
        x16 = vumul(x14, x14);
        x17 = fsqrt(x3 * x3 - fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x13, x13), x16), vumul(x15, x15))) | 0))));
        x18 = p1->f32_0244;
        x19 = p1->f32_0248;
        x20 = p1->f32_024c;
        at<float>(fr + 96) = vumul(fin(p1->f32_0240), x17);
        at<float>(fr + 100) = vumul(fin(x18), x17);
        at<float>(fr + 104) = vumul(fin(x19), x17);
        at<float>(fr + 108) = vumul(fin(x20), x17);
        x21 = at<float>(fr + 36);
        x22 = at<float>(fr + 40);
        x23 = at<float>(fr + 44);
        x24 = at<float>(fr + 100);
        x25 = at<float>(fr + 104);
        x26 = at<float>(fr + 108);
        at<float>(fr + 96) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 96)));
        at<float>(fr + 100) = vuadd(fin(x21), fin(x24));
        at<float>(fr + 104) = vuadd(fin(x22), fin(x25));
        at<float>(fr + 108) = vuadd(fin(x23), fin(x26));
        x27 = p3->f32_0004;
        x28 = p3->f32_0008;
        x29 = p3->f32_000c;
        x30 = at<float>(fr + 100);
        x31 = at<float>(fr + 104);
        x32 = at<float>(fr + 108);
        at<float>(fr) = vusub(fin(p3->f32_0000), fin(at<float>(fr + 96)));
        at<float>(fr + 4) = vusub(fin(x27), fin(x30));
        at<float>(fr + 8) = vusub(fin(x28), fin(x31));
        at<float>(fr + 12) = vusub(fin(x29), fin(x32));
        at<float>(fr + 4) = 0.0f;
        x33 = fin(at<float>(fr));
        x34 = fin(at<float>(fr + 4));
        x35 = fin(at<float>(fr + 8));
        x36 = at<float>(fr + 12);
        x2 = vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35)));
        x37 = vursqrt(1.0f, x2);
        at<float>(fr) = vumul(x33, x37);
        at<float>(fr + 4) = vumul(x34, x37);
        at<float>(fr + 8) = vumul(x35, x37);
        at<float>(fr + 12) = x36;
        q4 = p1->q_0240;
        at<q128>(fr) = q4;
        w3 = q4.hi;
        w1 = q2.hi;
    }
    x38 = fin(x2);
    if (x4 >= 0.0f)
    {
        if (n1 < 0)
            goto L_13de0c4;
    }
    else if (0 - n1 < 0)
        goto L_13de0c4;
    n3 = g::a_001e0fb0;
    goto L_13de0cc;
L_13de0c4:;
    n3 = g::a_001e1000;
L_13de0cc:;
    x39 = fin(at<float>(n3));
    x40 = fin(at<float>(n3 + 4));
    x41 = fin(at<float>(n3 + 8));
    p6 = fr;
    x42 = fin(at<float>(p6));
    x43 = fin(at<float>(p6 + 4));
    x44 = fin(at<float>(p6 + 8));
    p7 = fr + 16;
    at<float>(p7) = vusub(vumul(x40, x44), vumul(x43, x41));
    at<float>(p7 + 4) = vusub(vumul(x41, x42), vumul(x44, x39));
    at<float>(p7 + 8) = vusub(vumul(x39, x43), vumul(x42, x40));
    at<float>(p7 + 12) = vusub(x38, x38);
    x45 = p1->p_0020->f32_000c;
    if (x4 < 0.0f)
        x4 = -x4;
    vu.hset(2, w3);
    vu.hset(3, w1);
    x46 = fin(AI_GetAreaDistScale2(x45, x4));
    p8 = fr;
    x47 = at<float>(p8 + 4);
    x48 = at<float>(p8 + 8);
    p9 = fr + 16;
    x49 = at<float>(p9 + 4);
    x50 = at<float>(p9 + 8);
    x51 = vusub(1.0f, x46);
    x52 = vuadd(vumul(fin(at<float>(p8 + 12)), x46), vumul(fin(at<float>(p9 + 12)), x51));
    p2->f32_0000 = vuadd(vumul(fin(at<float>(p8)), x46), vumul(fin(at<float>(p9)), x51));
    p2->f32_0004 = vuadd(vumul(fin(x47), x46), vumul(fin(x49), x51));
    p2->f32_0008 = vuadd(vumul(fin(x48), x46), vumul(fin(x50), x51));
    p2->f32_000c = x52;
    n4 = AI_CheckNormZero(p2, xd);
    if (n4 == 0)
    {
        q5 = p1->q_0240;
        p2->q_0000 = q5;
        x53 = asfloat((uint32_t)(w2 >> 32));
        w3 = q5.hi;
    }
    else
    {
        x54 = fin(p2->f32_0000);
        x55 = fin(p2->f32_0004);
        x56 = fin(p2->f32_0008);
        x57 = p2->f32_000c;
        x53 = vuadd(vuadd(vumul(1.0f, vumul(x54, x54)), vumul(1.0f, vumul(x55, x55))), vumul(1.0f, vumul(x56, x56)));
        x58 = vursqrt(1.0f, x53);
        p2->f32_0000 = vumul(x54, x58);
        p2->f32_0004 = vumul(x55, x58);
        p2->f32_0008 = vumul(x56, x58);
        p2->f32_000c = x57;
    }
    vu.set(31, x53);
    vu.set(39, x52);
    vu.hset(2, w3);
}

// gamecore_sub_013DE1A0 (0x13de1a0)
float gamecore_sub_013DE1A0(gptr<S1105> p1, gptr<S8215> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    gptr<S7610> p3{}, p4{}, p7{}, p8{}, p9{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{};
    uint32_t p5{}, nd{}, p6{};
    int32_t n1{}, n2{};
    q128 q1{};
    if (p1->p_0038 == 0)
    {
        p3 = p1->p_0020;
        x1 = fin(p3->f32_0130);
        x2 = fin(p3->f32_012c);
        AI_GetRandomVelocity((uint32_t)p1 + 720, (uint32_t)p1 + 688, (uint32_t)p1 + 704, x2 - x1, x2 + x1, 1.0f, 5.0f);
    }
    gamecore_sub_013DDF00(p1, fr, p2, p1->i32_0794, p1->f32_02d0, fr);
    p4 = p1->p_0020;
    x3 = p4->f32_00b0;
    x4 = p4->f32_00ac;
    p5 = fr;
    x5 = vuadd(0.0f, 1.0f);
    x6 = vumul(fin(at<float>(p5 + 4)), fin(p1->f32_0244));
    x7 = vumul(fin(at<float>(p5 + 8)), fin(p1->f32_0248));
    x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p5)), fin(p1->f32_0240))), vumul(x5, x6)), vumul(x5, x7))) | 0));
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(p1->f32_024c)) << 32);
    slot::iosGetACosfExact(x8, fr, x9, nd, 0x13de27cu);
    n1 = slot::AI_GetSideSignalFromDirLev((uint32_t)p1 + 576, fr, fr, xd, nd, 0x13de28cu);
    x10 = p1->f32_02f4;
    p1->f32_02f0 = x8;
    slot::AI_GetRotVelocity(fdiv(fin(x10) * 9e+01f * 3.1415925f, 1.8e+02f), fin(x9) * (float)n1, x4, x3, fr, x11, nd, 0x13de2f0u);
    p1->f32_02f4 = fdiv(fin(x11) * 1.8e+02f, 282.74332f);
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13de318u);
    p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13de320u);
    q1 = at<q128>(at<int32_t>(p6 + 308));
    at<q128>(fr + 32) = q1;
    at<float>(fr + 16) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 1.0f;
    x12 = fdiv(fin(-p2->f32_0048), fin(p2->f32_0040));
    at<float>(fr + 20) = x12;
    if (x12 >= 0.0f)
    {
        if (0.3420201f >= x12)
        {
            x13 = at<float>(fr + 20);
            goto L_13de3b4;
        }
        x14 = at<float>(fr + 20);
    }
    else
    {
        if (0.3420201f >= -x12)
        {
            x13 = at<float>(fr + 20);
            goto L_13de3b4;
        }
        x14 = at<float>(fr + 20);
    }
    x15 = fin(x14) < 0.0f ? -0.3420201f : 0.3420201f;
    at<float>(fr + 20) = x15;
    x13 = at<float>(fr + 20);
L_13de3b4:;
    vu.hset(2, q1.hi);
    slot::iosGetASinfExact(x13, fr, x16, nd, 0x13de3c4u);
    x17 = fin(x16) + 0.0f;
    if (1.5707963f < x17)
        x17 = 1.5707963f;
    else
    {
        if (x17 >= -1.5707963f)
        {
            p1->f32_0300 = x17;
            goto L_13de400;
        }
        x17 = -1.5707963f;
    }
    p1->f32_0300 = x17;
L_13de400:;
    x18 = p1->f32_02f8;
    x19 = at<float>((uint32_t)p1 + 772);
    vu.hset(2, q1.hi);
    slot::AI_GetRotVelocity(x18, x17 - fin(x19), 3.0f, 0.099999994f, fr, x20, nd, 0x13de424u);
    p1->f32_02f8 = x20;
    x21 = fin(at<float>((uint32_t)p1 + 772)) + fin(x20) * fin(g::f32_014657e0);
    at<float>((uint32_t)p1 + 772) = x21;
    slot::AI_UpdateVelocity((uint32_t)p1 + 764, x21, 0.099999994f, xd, nd, 0x13de458u);
    p7 = p1->p_0020;
    x22 = fin(p1->f32_02e0);
    x23 = fin(p1->f32_02e4);
    x24 = fin(p1->f32_02e8);
    x25 = vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24)));
    x26 = vusqrt(x25);
    x27 = -x26 * fin(p7->f32_0020);
    if (fin(p1->f32_02e8) < 0.0f)
        x27 = -x27;
    slot::iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0300) * 32768.0f, 3.1415925f)), x28, nd, 0x13de4f4u);
    p8 = p1->p_0020;
    x29 = p1->f32_0318;
    x30 = p8->f32_0024;
    x31 = fin(p8->f32_001c);
    x32 = p1->f32_0314;
    x33 = at<float>((uint32_t)p7 + 96 + 4);
    x34 = at<float>((uint32_t)p7 + 96 + 8);
    x35 = g::f32_014657e0;
    slot::iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0304) * 32768.0f, 3.1415925f)), x36, nd, 0x13de56cu);
    x37 = p1->f32_0304;
    x38 = x26 + fdiv(fin(x34) * (fin(x32) - fin(x29)) + fin(-x30) * x31 * fin(x28) * fin(x33) + x27, x31) * fin(x35);
    p1->f32_02e4 = x38 * fin(x36);
    slot::iosGetTableCos((int16_t)toint(fdiv(fin(x37) * 32768.0f, 3.1415925f)), x39, nd, 0x13de5a0u);
    p9 = p1->p_0020;
    p1->f32_02e8 = x38 * fin(x39);
    x40 = p9->f32_00a0;
    vu.set(31, x25);
    x41 = gamecore_sub_013DDC38(p1, x40, fr);
    x42 = p1->f32_0300;
    p1->f32_0310 = 1.0f;
    x43 = p1->p_0020->f32_0060;
    slot::AI_UpdateVelocity((uint32_t)p1 + 788, fin(x41) + 1.0f + fdiv(fin(x42), 1.5707963f), 2.0f, xd, nd, 0x13de5fcu);
    x44 = fdiv(x38, fin(p1->p_0020->f32_0028) * fin(p1->f32_07e8));
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, (1.0f - (fin(x8) + 1.0f) * 0.5f) * (x44 * x44) * fin(x43), 2.0f, xd, nd, 0x13de630u);
    x45 = fin(p1->f32_0314) + fin(p1->f32_0318) + 0.0f;
    p1->f32_030c = x45;
    return x45;
}

// gamecore_sub_013DE688 (0x13de688)
float gamecore_sub_013DE688(gptr<S1105> p1, gptr<S8215> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    gptr<S7610> p3{}, p4{}, p7{}, p8{}, p9{}, p10{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{};
    uint32_t p5{}, nd{}, p6{};
    int32_t n1{}, n2{};
    q128 q1{};
    if (p1->p_0038 == 0)
    {
        p3 = p1->p_0020;
        x1 = fin(p3->f32_0130);
        x2 = fin(p3->f32_012c);
        AI_GetRandomVelocity((uint32_t)p1 + 720, (uint32_t)p1 + 688, (uint32_t)p1 + 704, x2 - x1, x2 + x1, 1.0f, 5.0f);
    }
    gamecore_sub_013DDF00(p1, fr, p2, p1->i32_0794, p1->f32_02d0, fr);
    p4 = p1->p_0020;
    x3 = p4->f32_00b0;
    x4 = p4->f32_00ac;
    p5 = fr;
    x5 = vuadd(0.0f, 1.0f);
    x6 = vumul(fin(at<float>(p5 + 4)), fin(p1->f32_0244));
    x7 = vumul(fin(at<float>(p5 + 8)), fin(p1->f32_0248));
    x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p5)), fin(p1->f32_0240))), vumul(x5, x6)), vumul(x5, x7))) | 0));
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(p1->f32_024c)) << 32);
    slot::iosGetACosfExact(x8, fr, x9, nd, 0x13de764u);
    n1 = slot::AI_GetSideSignalFromDirLev((uint32_t)p1 + 576, fr, fr, xd, nd, 0x13de774u);
    x10 = p1->f32_02f4;
    p1->f32_02f0 = x8;
    slot::AI_GetRotVelocity(fdiv(fin(x10) * 9e+01f * 3.1415925f, 1.8e+02f), fin(x9) * (float)n1, x4, x3, fr, x11, nd, 0x13de7d8u);
    p1->f32_02f4 = fdiv(fin(x11) * 1.8e+02f, 282.74332f);
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13de800u);
    p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13de808u);
    q1 = at<q128>(at<int32_t>(p6 + 308));
    at<q128>(fr + 32) = q1;
    at<float>(fr + 16) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 1.0f;
    x12 = fdiv(fin(-p2->f32_0048), fin(p2->f32_0040));
    at<float>(fr + 20) = x12;
    if (x12 >= 0.0f)
    {
        if (0.3420201f >= x12)
        {
            p7 = p1->p_0020;
            goto L_13de89c;
        }
        x13 = at<float>(fr + 20);
    }
    else
    {
        if (0.3420201f >= -x12)
        {
            p7 = p1->p_0020;
            goto L_13de89c;
        }
        x13 = at<float>(fr + 20);
    }
    x14 = fin(x13) < 0.0f ? -0.3420201f : 0.3420201f;
    at<float>(fr + 20) = x14;
    p7 = p1->p_0020;
L_13de89c:;
    x15 = p7->f32_0080;
    x16 = at<float>(fr + 20);
    x17 = p7->f32_0084;
    vu.hset(2, q1.hi);
    slot::iosGetASinfExact(x16, fr, x18, nd, 0x13de8c4u);
    x19 = fin(x18) + fin(x15) * 0.017453292f;
    if (1.5707963f < x19)
        x19 = 1.5707963f;
    else
    {
        if (x19 >= -1.5707963f)
        {
            p1->f32_0300 = x19;
            goto L_13de900;
        }
        x19 = -1.5707963f;
    }
    p1->f32_0300 = x19;
L_13de900:;
    x20 = p1->f32_02f8;
    x21 = at<float>((uint32_t)p1 + 772);
    vu.hset(2, q1.hi);
    slot::AI_GetRotVelocity(x20, x19 - fin(x21), 3.0f, 0.099999994f, fr, x22, nd, 0x13de924u);
    p1->f32_02f8 = x22;
    x23 = fin(at<float>((uint32_t)p1 + 772)) + fin(x22) * fin(g::f32_014657e0);
    at<float>((uint32_t)p1 + 772) = x23;
    slot::AI_UpdateVelocity((uint32_t)p1 + 764, x23 * fin(x17), 0.099999994f, xd, nd, 0x13de95cu);
    p8 = p1->p_0020;
    x24 = fin(p1->f32_02e0);
    x25 = fin(p1->f32_02e4);
    x26 = fin(p1->f32_02e8);
    x27 = vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26)));
    x28 = vusqrt(x27);
    x29 = -x28 * fin(p8->f32_0020);
    if (fin(p1->f32_02e8) < 0.0f)
        x29 = -x29;
    slot::iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0300) * 32768.0f, 3.1415925f)), x30, nd, 0x13de9f8u);
    p9 = p1->p_0020;
    x31 = p1->f32_0318;
    x32 = p9->f32_0024;
    x33 = fin(p9->f32_001c);
    x34 = p1->f32_0314;
    x35 = at<float>((uint32_t)p8 + 64 + 4);
    x36 = at<float>((uint32_t)p8 + 64 + 8);
    x37 = g::f32_014657e0;
    slot::iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0304) * 32768.0f, 3.1415925f)), x38, nd, 0x13dea70u);
    x39 = p1->f32_0304;
    x40 = x28 + fdiv(fin(x36) * (fin(x34) - fin(x31)) + fin(-x32) * x33 * fin(x30) * fin(x35) + x29, x33) * fin(x37);
    p1->f32_02e4 = x40 * fin(x38);
    slot::iosGetTableCos((int16_t)toint(fdiv(fin(x39) * 32768.0f, 3.1415925f)), x41, nd, 0x13deaa4u);
    p10 = p1->p_0020;
    p1->f32_02e8 = x40 * fin(x41);
    x42 = p10->f32_00a0;
    vu.set(31, x27);
    x43 = gamecore_sub_013DDC38(p1, x42, fr);
    x44 = p1->f32_0300;
    p1->f32_0310 = 1.0f;
    x45 = p1->p_0020->f32_0040;
    slot::AI_UpdateVelocity((uint32_t)p1 + 788, fin(x43) + 1.0f + fdiv(fin(x44), 1.5707963f), 2.0f, xd, nd, 0x13deb00u);
    x46 = fdiv(x40, fin(p1->p_0020->f32_0028) * fin(p1->f32_07e8));
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, (1.0f - (fin(x8) + 1.0f) * 0.5f) * (x46 * x46) * fin(x45), 2.0f, xd, nd, 0x13deb34u);
    x47 = fin(p1->f32_0314) + fin(p1->f32_0318) + 0.0f;
    p1->f32_030c = x47;
    return x47;
}

// gamecore_sub_013DEB88 (0x13deb88)
float gamecore_sub_013DEB88(gptr<S1105> p1, gptr<S8215> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    gptr<S7610> p3{}, p4{}, p7{}, p8{}, p9{}, p10{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{};
    uint32_t p5{}, nd{}, p6{};
    int32_t n1{}, n2{};
    q128 q1{};
    if (p1->p_0038 == 0)
    {
        p3 = p1->p_0020;
        x1 = fin(p3->f32_0130);
        x2 = fin(p3->f32_012c);
        AI_GetRandomVelocity((uint32_t)p1 + 720, (uint32_t)p1 + 688, (uint32_t)p1 + 704, x2 - x1, x2 + x1, 1.0f, 5.0f);
    }
    gamecore_sub_013DDF00(p1, fr, p2, p1->i32_0794, p1->f32_02d0, fr);
    p4 = p1->p_0020;
    x3 = p4->f32_00b0;
    x4 = p4->f32_00ac;
    p5 = fr;
    x5 = vuadd(0.0f, 1.0f);
    x6 = vumul(fin(at<float>(p5 + 4)), fin(p1->f32_0244));
    x7 = vumul(fin(at<float>(p5 + 8)), fin(p1->f32_0248));
    x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p5)), fin(p1->f32_0240))), vumul(x5, x6)), vumul(x5, x7))) | 0));
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(p1->f32_024c)) << 32);
    slot::iosGetACosfExact(x8, fr, x9, nd, 0x13dec68u);
    n1 = slot::AI_GetSideSignalFromDirLev((uint32_t)p1 + 576, fr, fr, xd, nd, 0x13dec78u);
    x10 = p1->f32_02f4;
    p1->f32_02f0 = x8;
    slot::AI_GetRotVelocity(fdiv(fin(x10) * 9e+01f * 3.1415925f, 1.8e+02f), fin(x9) * (float)n1, x4, x3, fr, x11, nd, 0x13decdcu);
    p1->f32_02f4 = fdiv(fin(x11) * 1.8e+02f, 282.74332f);
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13ded04u);
    p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ded0cu);
    q1 = at<q128>(at<int32_t>(p6 + 308));
    at<q128>(fr + 32) = q1;
    at<float>(fr + 16) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 1.0f;
    x12 = fdiv(fin(-p2->f32_0048), fin(p2->f32_0040));
    at<float>(fr + 20) = x12;
    if (x12 >= 0.0f)
    {
        if (0.3420201f >= x12)
        {
            p7 = p1->p_0020;
            goto L_13ded9c;
        }
        x13 = at<float>(fr + 20);
    }
    else
    {
        if (0.3420201f >= -x12)
        {
            p7 = p1->p_0020;
            goto L_13ded9c;
        }
        x13 = at<float>(fr + 20);
    }
    x14 = fin(x13) < 0.0f ? -0.3420201f : 0.3420201f;
    at<float>(fr + 20) = x14;
    p7 = p1->p_0020;
L_13ded9c:;
    x15 = p7->f32_0090;
    x16 = at<float>(fr + 20);
    x17 = p7->f32_0094;
    vu.hset(2, q1.hi);
    slot::iosGetASinfExact(x16, fr, x18, nd, 0x13dedc4u);
    x19 = fin(x18) + fin(x15) * 0.017453292f;
    if (1.5707963f < x19)
        x19 = 1.5707963f;
    else
    {
        if (x19 >= -1.5707963f)
        {
            p1->f32_0300 = x19;
            goto L_13dee00;
        }
        x19 = -1.5707963f;
    }
    p1->f32_0300 = x19;
L_13dee00:;
    x20 = p1->f32_02f8;
    x21 = at<float>((uint32_t)p1 + 772);
    vu.hset(2, q1.hi);
    slot::AI_GetRotVelocity(x20, x19 - fin(x21), 3.0f, 0.099999994f, fr, x22, nd, 0x13dee24u);
    p1->f32_02f8 = x22;
    x23 = fin(at<float>((uint32_t)p1 + 772)) + fin(x22) * fin(g::f32_014657e0);
    at<float>((uint32_t)p1 + 772) = x23;
    slot::AI_UpdateVelocity((uint32_t)p1 + 764, x23 * fin(x17), 0.099999994f, xd, nd, 0x13dee5cu);
    p8 = p1->p_0020;
    x24 = fin(p1->f32_02e0);
    x25 = fin(p1->f32_02e4);
    x26 = fin(p1->f32_02e8);
    x27 = vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26)));
    x28 = vusqrt(x27);
    x29 = -x28 * fin(p8->f32_0020);
    if (fin(p1->f32_02e8) < 0.0f)
        x29 = -x29;
    slot::iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0300) * 32768.0f, 3.1415925f)), x30, nd, 0x13def00u);
    p9 = p1->p_0020;
    x31 = p1->f32_0318;
    x32 = p9->f32_0024;
    x33 = fin(p9->f32_001c);
    x34 = p1->f32_0314;
    x35 = at<float>((uint32_t)p8 + 80 + 4);
    x36 = at<float>((uint32_t)p8 + 80 + 8);
    x37 = g::f32_014657e0;
    slot::iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0304) * 32768.0f, 3.1415925f)), x38, nd, 0x13def78u);
    x39 = p1->f32_0304;
    x40 = x28 + fdiv(fin(x36) * (fin(x34) - fin(x31)) + fin(-x32) * x33 * fin(x30) * fin(x35) + x29, x33) * fin(x37);
    p1->f32_02e4 = x40 * fin(x38);
    slot::iosGetTableCos((int16_t)toint(fdiv(fin(x39) * 32768.0f, 3.1415925f)), x41, nd, 0x13defacu);
    p10 = p1->p_0020;
    p1->f32_02e8 = x40 * fin(x41);
    x42 = p10->f32_00a0;
    vu.set(31, x27);
    x43 = gamecore_sub_013DDC38(p1, x42, fr);
    x44 = p1->p_0020->f32_0050;
    slot::AI_UpdateVelocity((uint32_t)p1 + 788, fin(x43) + 1.0f + fdiv(fin(p1->f32_0300), 1.5707963f), 2.0f, xd, nd, 0x13deffcu);
    x45 = fdiv(x40, fin(p1->p_0020->f32_0028) * fin(p1->f32_07e8));
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, (1.0f - (fin(x8) + 1.0f) * 0.5f) * (x45 * x45) * fin(x44), 2.0f, xd, nd, 0x13df030u);
    x46 = p1->f32_0314;
    x47 = p1->f32_0318;
    p1->f32_0310 = 1.0f;
    x48 = fin(x46) + fin(x47) + 0.0f;
    p1->f32_030c = x48;
    return x48;
}

// gamecore_sub_013DF090 (0x13df090)
float gamecore_sub_013DF090(gptr<S1105> p1, gptr<S8139> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{};
    int32_t n1{};
    gptr<S7610> p3{}, p4{}, p5{}, p6{};
    slot::isysGetThisSubThread(xd, nd, 0x13df0dcu);
    x1 = p1->p_0020->f32_00b4;
    x2 = vuadd(0.0f, 1.0f);
    x3 = vumul(fin(p2->f32_0034), fin(p1->f32_0244));
    x4 = vumul(fin(p2->f32_0038), fin(p1->f32_0248));
    x5 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0030), fin(p1->f32_0240))), vumul(x2, x3)), vumul(x2, x4))) | 0));
    vu.hset(2, (uint64_t)(uint32_t)asint(x4) | sx64(asint(p1->f32_024c)) << 32);
    slot::iosGetACosfExact(x5, fr, x6, nd, 0x13df118u);
    n1 = slot::AI_GetSideSignalFromDirLev((uint32_t)p1 + 576, (uint32_t)p2 + 48, fr, xd, nd, 0x13df128u);
    x7 = p1->f32_02f4;
    p1->f32_02f0 = x5;
    slot::AI_GetRotVelocity(fdiv(fin(x7) * 9e+01f * 3.1415925f, 1.8e+02f), fin(x6) * (float)n1, x1, 0.099999994f, fr, x8, nd, 0x13df198u);
    p3 = p1->p_0020;
    p1->f32_02f4 = fdiv(fin(x8) * 1.8e+02f, 282.74332f);
    x9 = fin(p2->f32_0048) >= 0.0f ? p3->f32_00e0 : 0.0f;
    AI_GetTrgDir(fr, p2, x9);
    slot::iosGetASinfExact(at<float>(fr + 4), fr, x10, nd, 0x13df1ecu);
    x11 = fin(x10) + 0.0f;
    if (1.5707963f < x11)
        x11 = 1.5707963f;
    else
    {
        if (x11 >= -1.5707963f)
        {
            p1->f32_0300 = x11;
            goto L_13df228;
        }
        x11 = -1.5707963f;
    }
    p1->f32_0300 = x11;
L_13df228:;
    slot::AI_GetRotVelocity(p1->f32_02f8, x11 - fin(at<float>((uint32_t)p1 + 772)), 3.0f, 0.099999994f, fr, x12, nd, 0x13df24cu);
    p1->f32_02f8 = x12;
    x13 = fin(at<float>((uint32_t)p1 + 772)) + fin(x12) * fin(g::f32_014657e0);
    at<float>((uint32_t)p1 + 772) = x13;
    slot::AI_UpdateVelocity((uint32_t)p1 + 764, x13, 0.099999994f, xd, nd, 0x13df280u);
    p4 = p1->p_0020;
    x14 = fin(p1->f32_02e0);
    x15 = fin(p1->f32_02e4);
    x16 = fin(p1->f32_02e8);
    x17 = vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)));
    x18 = vusqrt(x17);
    x19 = -x18 * fin(p4->f32_0020);
    if (fin(p1->f32_02e8) < 0.0f)
        x19 = -x19;
    slot::iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0300) * 32768.0f, 3.1415925f)), x20, nd, 0x13df314u);
    p5 = p1->p_0020;
    x21 = p1->f32_0318;
    x22 = p5->f32_0024;
    x23 = fin(p5->f32_001c);
    x24 = p1->f32_0314;
    x25 = at<float>((uint32_t)p4 + 112 + 4);
    x26 = at<float>((uint32_t)p4 + 112 + 8);
    x27 = g::f32_014657e0;
    slot::iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0304) * 32768.0f, 3.1415925f)), x28, nd, 0x13df38cu);
    x29 = p1->f32_0304;
    x30 = x18 + fdiv(fin(x26) * (fin(x24) - fin(x21)) + fin(-x22) * x23 * fin(x20) * fin(x25) + x19, x23) * fin(x27);
    p1->f32_02e4 = x30 * fin(x28);
    slot::iosGetTableCos((int16_t)toint(fdiv(fin(x29) * 32768.0f, 3.1415925f)), x31, nd, 0x13df3c0u);
    p6 = p1->p_0020;
    x32 = p1->f32_0300;
    p1->f32_02e8 = x30 * fin(x31);
    x33 = p6->f32_0070;
    slot::AI_UpdateVelocity((uint32_t)p1 + 788, fdiv(fin(x32), 1.5707963f) + 1.0f, 1.0f, xd, nd, 0x13df404u);
    x34 = fdiv(x30, fin(p1->p_0020->f32_0028) * fin(p1->f32_07e8));
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, (1.0f - (fin(x5) + 1.0f) * 0.5f) * (x34 * x34) * fin(x33), 2.0f, xd, nd, 0x13df43cu);
    x35 = fin(p1->f32_0314) + fin(p1->f32_0318) + 0.0f;
    p1->f32_030c = x35;
    vu.set(31, x17);
    return x35;
}

// gamecore_sub_013DF490 (0x13df490)
float gamecore_sub_013DF490(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13df4ccu);
    const float x2 = p1->f32_0290;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13df4d8u);
    const float x3 = p1->f32_0740;
    p1->f32_030c = 1.0f;
    float x4{};
    if (fin(x2) > fin(x3))
        slot::AI_UpdateVelocity((uint32_t)p1 + 756, 0.0f, 1.0f, x4, nd, 0x13df6e8u);
    else
    {
        AI_GetVelocity3XYZ(fr, (uint32_t)p1 + 1712, (uint32_t)p1 + 1728, (uint32_t)p1 + 1744, (uint32_t)p1 + 1760, x2);
        AI_GetPosition3XYZ(fr + 16, (uint32_t)p1 + 1712, (uint32_t)p1 + 1728, (uint32_t)p1 + 1744, (uint32_t)p1 + 1792, (uint32_t)p1 + 1760, x2);
        AI_GetVelocity3();
        const float x5 = AI_GetPosition3(p1->f32_0748, p1->f32_074c, p1->f32_0750, 0.0f, 0.0f, x2);
        const float x6 = at<float>(fr + 20);
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 20) = fin(x6) + fin(x5);
        at<q128>(at<int32_t>(p2 + 308)) = at<q128>(fr + 16);
        q128 q1 = at<q128>(fr);
        at<q128>(fr + 32) = q1;
        p1->q_0730 = q1;
        at<float>(fr + 36) = 0.0f;
        const float x7 = fin(at<float>(fr + 32));
        const float x8 = fin(at<float>(fr + 36));
        const float x9 = fin(at<float>(fr + 40));
        const float x10 = at<float>(fr + 44);
        const float x11 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
        const float x12 = vursqrt(1.0f, x11);
        at<float>(fr + 32) = vumul(x7, x12);
        at<float>(fr + 36) = vumul(x8, x12);
        at<float>(fr + 40) = vumul(x9, x12);
        at<float>(fr + 44) = x10;
        const float x13 = vuadd(0.0f, 1.0f);
        const float x14 = vumul(fin(at<float>(fr + 36)), fin(p1->f32_0244));
        const float x15 = vumul(fin(at<float>(fr + 40)), fin(p1->f32_0248));
        w1 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(p1->f32_024c)) << 32;
        const float x16 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(p1->f32_0240))), vumul(x13, x14)), vumul(x13, x15))) | 0));
        vu.hset(2, w1);
        vu.hset(3, q1.hi);
        float x17{};
        slot::iosGetACosfExact(x16, fr, x17, nd, 0x13df608u);
        vu.set(31, x11);
        const int32_t n2 = slot::AI_GetSideSignalFromDirLev((uint32_t)p1 + 576, fr + 32, fr, xd, nd, 0x13df618u);
        p1->f32_02f0 = x16;
        float x18{};
        slot::AI_GetRotVelocity(fdiv(fin(p1->f32_02f4) * 9e+01f * 3.1415925f, 1.8e+02f), fin(x17) * (float)n2, 1.0f, 0.099999994f, fr, x18, nd, 0x13df668u);
        p1->f32_0300 = 0.0f;
        p1->f32_02f4 = fdiv(fin(x18) * 1.8e+02f, 282.74332f);
        slot::AI_UpdateVelocity((uint32_t)p1 + 764, 0.0f, 1.0f, xd, nd, 0x13df69cu);
        const float x19 = fin(at<float>(fr));
        const float x20 = fin(at<float>(fr + 4));
        const float x21 = fin(at<float>(fr + 8));
        const float x22 = at<float>(fr + 12);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x19, x19)), vumul(1.0f, vumul(x20, x20))), vumul(1.0f, vumul(x21, x21)));
        const float x23 = vursqrt(1.0f, x1);
        at<float>(fr + 48) = vumul(x19, x23);
        at<float>(fr + 52) = vumul(x20, x23);
        at<float>(fr + 56) = vumul(x21, x23);
        at<float>(fr + 60) = x22;
        slot::iosGetASinfExact(at<float>(fr + 52), fr, x4, nd, 0x13df6ccu);
        p1->f32_0304 = x4;
    }
    q128 q2 = g::q_001e0f90;
    p1->q_02e0 = q2;
    vu.set(31, x1);
    vu.hset(2, w1);
    vu.hset(3, q2.hi);
    return x4;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::AI_CalcIntersectionCircleXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d27d8u); e.si(2, nb::AI_CalcIntersectionCircleXZ(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29))); }
void AI_CalcIntersectionCircleXZ_0x13d27d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CalcIntersectionCircleXZ(m, c, r); }
void lift_d1::AI_GetGeometryPointerOfLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2b60u); float r1; e.si(2, nb::AI_GetGeometryPointerOfLayout(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void AI_GetGeometryPointerOfLayout_0x13d2b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetGeometryPointerOfLayout(m, c, r); }
void a6ad::AI_CheckNoAngleVec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2de8u); e.si(2, nb::AI_CheckNoAngleVec(e.i(4), e.i(5), e.i(29))); }
void AI_CheckNoAngleVec_0x13d2de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_CheckNoAngleVec(m, c, r); }
void a9ad::AI_GetQuaternionNodeDirTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d30e8u); float r1; e.si(2, nb::AI_GetQuaternionNodeDirTarget(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void AI_GetQuaternionNodeDirTarget_0x13d30e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::AI_GetQuaternionNodeDirTarget(m, c, r); }
void AI_CheckSightOn_0x13d3640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3640u); e.si(2, nb::AI_CheckSightOn(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void lift_d1::AI_InitAnimalOptimize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d38a0u); nb::AI_InitAnimalOptimize(e.i(4)); }
void AI_InitAnimalOptimize_0x13d38a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalOptimize(m, c, r); }
void lift_d1::AI_InitAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3980u); e.si(2, nb::AI_InitAnimalLayout(e.i(4))); }
void AI_InitAnimalLayout_0x13d3980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalLayout(m, c, r); }
void lift_d1::AI_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d39a0u); nb::AI_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13)); }
void AI_SetAnimalLayout_0x13d39a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalLayout(m, c, r); }
void lift_d1::AI_CheckInAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d39b8u); float r1; e.si(2, nb::AI_CheckInAnimalLayout(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckInAnimalLayout_0x13d39b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckInAnimalLayout(m, c, r); }
void lift_d1::AI_InitAnimalWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a48u); nb::AI_InitAnimalWork(e.i(4), e.i(5)); }
void AI_InitAnimalWork_0x13d3a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalWork(m, c, r); }
void lift_d1::AI_SetAnimalWorkParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a68u); nb::AI_SetAnimalWorkParam(e.i(4), e.i(5)); }
void AI_SetAnimalWorkParam_0x13d3a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalWorkParam(m, c, r); }
void lift_d1::AI_InitGexCommonWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a70u); nb::AI_InitGexCommonWork(e.i(4)); }
void AI_InitGexCommonWork_0x13d3a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitGexCommonWork(m, c, r); }
void lift_d1::AI_InitSurpriseArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a88u); nb::AI_InitSurpriseArrow(e.i(4)); }
void AI_InitSurpriseArrow_0x13d3a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitSurpriseArrow(m, c, r); }
void lift_d1::AI_SetSurprisedArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a98u); nb::AI_SetSurprisedArea(e.i(4), e.f(12)); }
void AI_SetSurprisedArea_0x13d3a98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetSurprisedArea(m, c, r); }
void lift_d1::AI_CheckNearArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3aa0u); float r1; e.si(2, nb::AI_CheckNearArrow(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckNearArrow_0x13d3aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNearArrow(m, c, r); }
void a6ad::AI_UpdateVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3e00u); e.sf(0, nb::AI_UpdateVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_UpdateVelocity2_0x13d3e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocity2(m, c, r); }
void lift_d1::AI_GetRandomVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3ec0u); e.sf(0, nb::AI_GetRandomVelocity(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomVelocity_0x13d3ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomVelocity(m, c, r); }
void lift_d1::AI_GetRandomRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3f60u); e.sf(0, nb::AI_GetRandomRange(e.f(12), e.f(13))); }
void AI_GetRandomRange_0x13d3f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRange(m, c, r); }
void lift_d1::AI_GetMotionBasicVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3fa0u); nb::AI_GetMotionBasicVelocity(e.i(4), e.i(5), e.f(12)); }
void AI_GetMotionBasicVelocity_0x13d3fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetMotionBasicVelocity(m, c, r); }
void lift_d1::AI_GetAccelB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4008u); e.sf(0, nb::AI_GetAccelB(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelB_0x13d4008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB(m, c, r); }
void lift_d1::AI_GetAccelA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4060u); e.sf(0, nb::AI_GetAccelA(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelA_0x13d4060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA(m, c, r); }
void lift_d1::AI_GetAccelA_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40a8u); e.sf(0, nb::AI_GetAccelA_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelA_at0_0x13d40a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA_at0(m, c, r); }
void lift_d1::AI_GetAccelB_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40f0u); e.sf(0, nb::AI_GetAccelB_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelB_at0_0x13d40f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB_at0(m, c, r); }
void lift_d1::AI_GetAccelA3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4128u); e.sf(0, nb::AI_GetAccelA3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelA3_0x13d4128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA3(m, c, r); }
void lift_d1::AI_GetAccelA3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d41a0u); nb::AI_GetAccelA3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void AI_GetAccelA3XYZ_0x13d41a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA3XYZ(m, c, r); }
void lift_d1::AI_GetAccelB3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4298u); e.sf(0, nb::AI_GetAccelB3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelB3_0x13d4298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB3(m, c, r); }
void lift_d1::AI_GetAccelB3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4308u); e.si(2, nb::AI_GetAccelB3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29))); }
void AI_GetAccelB3XYZ_0x13d4308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB3XYZ(m, c, r); }
void lift_d1::AI_GetAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d43f0u); e.sf(0, nb::AI_GetAccelC3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelC3_0x13d43f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3(m, c, r); }
void lift_d1::AI_GetAccelC3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4458u); nb::AI_GetAccelC3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void AI_GetAccelC3XYZ_0x13d4458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3XYZ(m, c, r); }
void lift_d1::AI_GetTimeFromAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4540u); e.sf(0, nb::AI_GetTimeFromAccelC3(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetTimeFromAccelC3_0x13d4540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeFromAccelC3(m, c, r); }
void a6ad::AI_GetVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45c8u); e.sf(0, nb::AI_GetVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetVelocity2_0x13d45c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetVelocity2(m, c, r); }
void lift_d1::AI_GetVelocity3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45f0u); nb::AI_GetVelocity3(); }
void AI_GetVelocity3_0x13d45f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetVelocity3(m, c, r); }
void lift_d1::AI_GetVelocity3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4638u); nb::AI_GetVelocity3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12)); }
void AI_GetVelocity3XYZ_0x13d4638(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetVelocity3XYZ(m, c, r); }
void lift_d1::AI_GetPosition3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d46d8u); e.sf(0, nb::AI_GetPosition3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetPosition3_0x13d46d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3(m, c, r); }
void lift_d1::AI_GetPosition3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4740u); nb::AI_GetPosition3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12)); }
void AI_GetPosition3XYZ_0x13d4740(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3XYZ(m, c, r); }
void lift_d1::AI_GetTimeOfCurrMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4958u); e.sf(0, nb::AI_GetTimeOfCurrMotion(e.i(4), e.f(12), e.i(29))); }
void AI_GetTimeOfCurrMotion_0x13d4958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeOfCurrMotion(m, c, r); }
void lift_d1::AI_GetCurMotionKind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d49e8u); e.si(2, nb::AI_GetCurMotionKind(e.i(4))); }
void AI_GetCurMotionKind_0x13d49e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurMotionKind(m, c, r); }
void lift_d1::AI_GetCurControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a08u); e.si(2, nb::AI_GetCurControlMode(e.i(4))); }
void AI_GetCurControlMode_0x13d4a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurControlMode(m, c, r); }
void lift_d1::AI_GetInterRatioOutCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a60u); e.sf(0, nb::AI_GetInterRatioOutCut(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void AI_GetInterRatioOutCut_0x13d4a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetInterRatioOutCut(m, c, r); }
void lift_d1::AI_GetHitPosPerpendicular(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4ab8u); float r1; e.sl(2, nb::AI_GetHitPosPerpendicular(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void AI_GetHitPosPerpendicular_0x13d4ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetHitPosPerpendicular(m, c, r); }
void a6ad::AI_GetLengthSquarePerpendicular(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4c48u); float r1; e.sl(2, nb::AI_GetLengthSquarePerpendicular(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_GetLengthSquarePerpendicular_0x13d4c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetLengthSquarePerpendicular(m, c, r); }
void lift_d1::AI_GetAreaDistScale2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d08u); e.sf(0, nb::AI_GetAreaDistScale2(e.f(12), e.f(13))); }
void AI_GetAreaDistScale2_0x13d4d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAreaDistScale2(m, c, r); }
void lift_d1::AI_GetTrgDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d30u); nb::AI_GetTrgDir(e.i(4), e.i(5), e.f(12)); }
void AI_GetTrgDir_0x13d4d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTrgDir(m, c, r); }
void lift_d1::AI_PlayerParentFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4dc0u); e.si(2, nb::AI_PlayerParentFlag(e.i(4), e.i(5), e.i(29))); }
void AI_PlayerParentFlag_0x13d4dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_PlayerParentFlag(m, c, r); }
void lift_d1::AI_CheckNormZero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4df8u); float r1; e.si(2, nb::AI_CheckNormZero(e.i(4), r1)); e.sf(0, r1); }
void AI_CheckNormZero_0x13d4df8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNormZero(m, c, r); }
void lift_d1::AI_GetRandomCircleOfsXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4f38u); e.sf(0, nb::AI_GetRandomCircleOfsXZ(e.i(4), e.f(12), e.f(13))); }
void AI_GetRandomCircleOfsXZ_0x13d4f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCircleOfsXZ(m, c, r); }
void AI_GetRandomCircleOfsXY_0x13d5000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5000u); float r1; e.si(2, nb::AI_GetRandomCircleOfsXY(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void lift_d1::AI_GetRandomRectOfsXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d50d0u); nb::AI_GetRandomRectOfsXY(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void AI_GetRandomRectOfsXY_0x13d50d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRectOfsXY(m, c, r); }
void lift_d1::AI_GetRandomCylinderOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d51e8u); e.sf(0, nb::AI_GetRandomCylinderOfs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomCylinderOfs_0x13d51e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCylinderOfs(m, c, r); }
void lift_d1::AI_GetNegaVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5300u); nb::AI_GetNegaVector(e.i(4), e.i(5)); }
void AI_GetNegaVector_0x13d5300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetNegaVector(m, c, r); }
void lift_d1::AI_CheckDamage_Bow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5330u); e.si(2, nb::AI_CheckDamage_Bow(e.i(5), e.i(29))); }
void AI_CheckDamage_Bow_0x13d5330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Bow(m, c, r); }
void lift_d1::AI_CheckDamage_Impact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d53d0u); e.si(2, nb::AI_CheckDamage_Impact(e.i(5), e.i(29))); }
void AI_CheckDamage_Impact_0x13d53d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Impact(m, c, r); }
void lift_d1::AI_CheckDamage_Sword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5430u); e.si(2, nb::AI_CheckDamage_Sword(e.i(5), e.i(29))); }
void AI_CheckDamage_Sword_0x13d5430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Sword(m, c, r); }
void lift_d1::AI_CheckDamage_Reaction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5490u); e.si(2, nb::AI_CheckDamage_Reaction(e.i(5), e.i(29))); }
void AI_CheckDamage_Reaction_0x13d5490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Reaction(m, c, r); }
void lift_d1::AI_CheckViewInCameraClipVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5600u); float r1; e.si(2, nb::AI_CheckViewInCameraClipVolume(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckViewInCameraClipVolume_0x13d5600(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckViewInCameraClipVolume(m, c, r); }
void a9ad::AI_GetQuaternionNodeDirTargetExt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d56f0u); float r1; e.si(2, nb::AI_GetQuaternionNodeDirTargetExt(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void AI_GetQuaternionNodeDirTargetExt_0x13d56f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::AI_GetQuaternionNodeDirTargetExt(m, c, r); }
void lift_d1::AI_CheckHorseParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d58e8u); float r1; e.si(2, nb::AI_CheckHorseParent(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckHorseParent_0x13d58e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckHorseParent(m, c, r); }
void a6ad::AIDebug_GetFirstObjOfMyGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5958u); e.si(2, nb::AIDebug_GetFirstObjOfMyGroup()); }
void AIDebug_GetFirstObjOfMyGroup_0x13d5958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetFirstObjOfMyGroup(m, c, r); }
void a6ad::AIDebug_GetAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5960u); e.si(2, nb::AIDebug_GetAnimalMode()); }
void AIDebug_GetAnimalMode_0x13d5960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalMode(m, c, r); }
void a6ad::AIDebug_CheckPlayerParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5968u); e.si(2, nb::AIDebug_CheckPlayerParent()); }
void AIDebug_CheckPlayerParent_0x13d5968(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_CheckPlayerParent(m, c, r); }
void a6ad::AIDebug_SetID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5970u); e.si(2, nb::AIDebug_SetID()); }
void AIDebug_SetID_0x13d5970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_SetID(m, c, r); }
void a6ad::AIDebug_GetAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5978u); e.si(2, nb::AIDebug_GetAnimalDispType()); }
void AIDebug_GetAnimalDispType_0x13d5978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispType(m, c, r); }
void a6ad::AIDebug_GetAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5980u); e.si(2, nb::AIDebug_GetAnimalDispID()); }
void AIDebug_GetAnimalDispID_0x13d5980(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispID(m, c, r); }
void a6ad::AIDebug_GetAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5988u); e.si(2, nb::AIDebug_GetAdvertiseLoopFlag()); }
void AIDebug_GetAdvertiseLoopFlag_0x13d5988(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAdvertiseLoopFlag(m, c, r); }
void a6ad::AIDebug_GetAdvertisePauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5990u); e.si(2, nb::AIDebug_GetAdvertisePauseFlag()); }
void AIDebug_GetAdvertisePauseFlag_0x13d5990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAdvertisePauseFlag(m, c, r); }
void a6ad::getDebugAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a0u); e.si(2, nb::getDebugAdvertiseLoopFlag()); }
void getDebugAdvertiseLoopFlag_0x13d59a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAdvertiseLoopFlag(m, c, r); }
void a6ad::getDebugAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a8u); e.si(2, nb::getDebugAnimalMode()); }
void getDebugAnimalMode_0x13d59a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalMode(m, c, r); }
void a6ad::getDebugAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b0u); e.si(2, nb::getDebugAnimalDispType()); }
void getDebugAnimalDispType_0x13d59b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispType(m, c, r); }
void a6ad::getDebugAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b8u); e.si(2, nb::getDebugAnimalDispID()); }
void getDebugAnimalDispID_0x13d59b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispID(m, c, r); }
void a6ad::AI_GetYRotQuaternionFromVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59c8u); float r1; e.si(2, nb::AI_GetYRotQuaternionFromVector(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void AI_GetYRotQuaternionFromVector_0x13d59c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetYRotQuaternionFromVector(m, c, r); }
void gamecore_sub_013D5A78_0x13d5a78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5a78u); e.si(2, nb::gamecore_sub_013D5A78(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013D5BF8_0x13d5bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5bf8u); e.si(2, nb::gamecore_sub_013D5BF8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013D5DD0_0x13d5dd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5dd0u); e.si(2, nb::gamecore_sub_013D5DD0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013D5FC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5fc0u); e.si(2, nb::gamecore_sub_013D5FC0(e.i(29))); }
void gamecore_sub_013D5FC0_0x13d5fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D5FC0(m, c, r); }
void gamecore_sub_013D6120_0x13d6120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6120u); nb::gamecore_sub_013D6120(e.i(4), e.i(29)); }
void gamecore_sub_013D6308_0x13d6308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6308u); nb::gamecore_sub_013D6308(e.i(4), e.i(29)); }
void a9ad::gamecore_sub_013D6468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6468u); nb::gamecore_sub_013D6468(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_013D6468_0x13d6468(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::gamecore_sub_013D6468(m, c, r); }
void gamecore_sub_013D6650_0x13d6650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6650u); nb::gamecore_sub_013D6650(e.i(4), e.i(29)); }
void a9ad::gamecore_sub_013D6A80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6a80u); nb::gamecore_sub_013D6A80(e.i(4), e.i(29)); }
void gamecore_sub_013D6A80_0x13d6a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::gamecore_sub_013D6A80(m, c, r); }
void gamecore_sub_013D6BA8_0x13d6ba8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6ba8u); nb::gamecore_sub_013D6BA8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013D6DB0_0x13d6db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6db0u); nb::gamecore_sub_013D6DB0(e.i(4)); }
void gamecore_sub_013D6EB8_0x13d6eb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6eb8u); nb::gamecore_sub_013D6EB8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D7038_0x13d7038(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d7038u); nb::gamecore_sub_013D7038(e.i(4)); }
void gamecore_sub_013D74F8_0x13d74f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d74f8u); nb::gamecore_sub_013D74F8(e.i(4), e.i(29)); }
void gamecore_sub_013D75B8_0x13d75b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d75b8u); nb::gamecore_sub_013D75B8(e.i(4), e.i(29)); }
void a6ad::gamecore_sub_013D7870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d7870u); nb::gamecore_sub_013D7870(e.i(4), e.i(5)); }
void gamecore_sub_013D7870_0x13d7870(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013D7870(m, c, r); }
void gamecore_sub_013D7E90_0x13d7e90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d7e90u); nb::gamecore_sub_013D7E90(e.i(4), e.i(29)); }
void a7ad::gamecore_sub_013D84F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d84f0u); nb::gamecore_sub_013D84F0(e.i(4), e.i(29)); }
void gamecore_sub_013D84F0_0x13d84f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D84F0(m, c, r); }
void gamecore_sub_013D8870_0x13d8870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d8870u); float r1; e.si(2, nb::gamecore_sub_013D8870(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void BatInitFunc_0x13d88a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d88a8u); e.si(2, nb::BatInitFunc(e.i(4), e.i(7), e.i(8), e.i(29))); }
void lift_d1::gamecore_sub_013D8DC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d8dc8u); float r1; e.si(2, nb::gamecore_sub_013D8DC8(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_013D8DC8_0x13d8dc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D8DC8(m, c, r); }
void lift_d1::gamecore_sub_013D8FA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d8fa0u); e.si(2, nb::gamecore_sub_013D8FA0(e.i(4))); }
void gamecore_sub_013D8FA0_0x13d8fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D8FA0(m, c, r); }
void a7ad::gamecore_sub_013D9138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9138u); e.si(2, nb::gamecore_sub_013D9138(e.i(29))); }
void gamecore_sub_013D9138_0x13d9138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D9138(m, c, r); }
void lift_d1::gamecore_sub_013D92A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d92a0u); e.si(2, nb::gamecore_sub_013D92A0(e.i(4), e.i(29))); }
void gamecore_sub_013D92A0_0x13d92a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D92A0(m, c, r); }
void lift_d1::gamecore_sub_013D9518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9518u); e.si(2, nb::gamecore_sub_013D9518(e.i(4))); }
void gamecore_sub_013D9518_0x13d9518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D9518(m, c, r); }
void lift_d1::gamecore_sub_013D9660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9660u); e.si(2, nb::gamecore_sub_013D9660(e.i(4), e.i(29))); }
void gamecore_sub_013D9660_0x13d9660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D9660(m, c, r); }
void lift_d1::gamecore_sub_013D99B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d99b8u); e.si(2, nb::gamecore_sub_013D99B8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013D99B8_0x13d99b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D99B8(m, c, r); }
void gamecore_sub_013D9E88_0x13d9e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9e88u); e.si(2, nb::gamecore_sub_013D9E88(e.i(4), e.i(29))); }
void gamecore_sub_013DA000_0x13da000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da000u); float r1; e.si(2, nb::gamecore_sub_013DA000(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013DA1C0_0x13da1c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da1c0u); float r1; e.si(2, nb::gamecore_sub_013DA1C0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013DA2F8_0x13da2f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da2f8u); float r1; e.si(2, nb::gamecore_sub_013DA2F8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a7ad::gamecore_sub_013DA430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da430u); e.sf(0, nb::gamecore_sub_013DA430(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013DA430_0x13da430(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013DA430(m, c, r); }
void gamecore_sub_013DA6B8_0x13da6b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da6b8u); e.si(2, nb::gamecore_sub_013DA6B8(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013DA970_0x13da970(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da970u); e.sl(2, nb::gamecore_sub_013DA970(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013DAEB0_0x13daeb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13daeb0u); float r1; e.sl(2, nb::gamecore_sub_013DAEB0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013DB780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13db780u); e.si(2, nb::gamecore_sub_013DB780(e.i(4), e.i(29))); }
void gamecore_sub_013DB780_0x13db780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DB780(m, c, r); }
void lift_d1::gamecore_sub_013DB8F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13db8f0u); float r1; e.si(2, nb::gamecore_sub_013DB8F0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013DB8F0_0x13db8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DB8F0(m, c, r); }
void lift_d1::gamecore_sub_013DBC00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dbc00u); e.sf(0, nb::gamecore_sub_013DBC00(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013DBC00_0x13dbc00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DBC00(m, c, r); }
void gamecore_sub_013DBFE0_0x13dbfe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dbfe0u); nb::gamecore_sub_013DBFE0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_013DC4A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dc4a8u); e.sf(0, nb::gamecore_sub_013DC4A8(e.i(5), e.i(29))); }
void gamecore_sub_013DC4A8_0x13dc4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DC4A8(m, c, r); }
void gamecore_sub_013DCD78_0x13dcd78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dcd78u); e.sl(2, nb::gamecore_sub_013DCD78(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013DD8D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dd8d0u); e.sf(0, nb::gamecore_sub_013DD8D0(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_013DD8D0_0x13dd8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DD8D0(m, c, r); }
void lift_d1::gamecore_sub_013DDC38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ddc38u); e.sf(0, nb::gamecore_sub_013DDC38(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_013DDC38_0x13ddc38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DDC38(m, c, r); }
void lift_d1::gamecore_sub_013DDDD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dddd8u); e.sf(0, nb::gamecore_sub_013DDDD8(e.i(4), e.i(29))); }
void gamecore_sub_013DDDD8_0x13dddd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DDDD8(m, c, r); }
void lift_d1::gamecore_sub_013DDF00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ddf00u); nb::gamecore_sub_013DDF00(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_013DDF00_0x13ddf00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DDF00(m, c, r); }
void lift_d1::gamecore_sub_013DE1A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13de1a0u); e.sf(0, nb::gamecore_sub_013DE1A0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013DE1A0_0x13de1a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DE1A0(m, c, r); }
void lift_d1::gamecore_sub_013DE688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13de688u); e.sf(0, nb::gamecore_sub_013DE688(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013DE688_0x13de688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DE688(m, c, r); }
void gamecore_sub_013DEB88_0x13deb88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13deb88u); e.sf(0, nb::gamecore_sub_013DEB88(e.i(4), e.i(5), e.i(29))); }
void lift_d1::gamecore_sub_013DF090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13df090u); e.sf(0, nb::gamecore_sub_013DF090(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013DF090_0x13df090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DF090(m, c, r); }
void lift_d1::gamecore_sub_013DF490(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13df490u); e.sf(0, nb::gamecore_sub_013DF490(e.i(4), e.i(29))); }
void gamecore_sub_013DF490_0x13df490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DF490(m, c, r); }
#endif
