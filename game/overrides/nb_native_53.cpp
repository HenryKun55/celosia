// nb_native_53.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_014498C0 (0x14498c0)
void gamecore_sub_014498C0(gptr<S9304> p1, gptr<S9305> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p2->q_0000;
    p1->q_0120 = q1;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = p2->f32_000c;
    const float x5 = fin(x4);
    const float x6 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x1), vumul(fin(p1->f32_0034), x2)), vumul(fin(p1->f32_0044), x3)), vumul(fin(p1->f32_0054), x5));
    const float x7 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x1), vumul(fin(p1->f32_0038), x2)), vumul(fin(p1->f32_0048), x3)), vumul(fin(p1->f32_0058), x5));
    const float x8 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x1), vumul(fin(p1->f32_003c), x2)), vumul(fin(p1->f32_004c), x3)), vumul(fin(p1->f32_005c), x5));
    p1->f32_0130 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x1), vumul(fin(p1->f32_0030), x2)), vumul(fin(p1->f32_0040), x3)), vumul(fin(p1->f32_0050), x5));
    p1->f32_0134 = x6;
    p1->f32_0138 = x7;
    p1->f32_013c = x8;
    const float x9 = p1->f32_0134;
    const float x10 = p1->f32_0138;
    const float x11 = p1->f32_013c;
    const float x12 = p1->f32_0114;
    const float x13 = p1->f32_0118;
    const float x14 = p1->f32_011c;
    p1->f32_0130 = vusub(fin(p1->f32_0130), fin(p1->f32_0110));
    p1->f32_0134 = vusub(fin(x9), fin(x12));
    p1->f32_0138 = vusub(fin(x10), fin(x13));
    p1->f32_013c = vusub(fin(x11), fin(x14));
    q128 q2 = p1->q_0130;
    at<q128>(fr) = q2;
    at<float>(fr + 12) = 1.0f;
    at<int32_t>(fr + 4) = 0;
    const float x15 = fin(at<float>(fr));
    const float x16 = fin(at<float>(fr + 4));
    const float x17 = fin(at<float>(fr + 8));
    p1->f32_0154 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17))));
    const float x18 = fin(at<float>(fr));
    const float x19 = fin(at<float>(fr + 4));
    const float x20 = fin(at<float>(fr + 8));
    const float x21 = at<float>(fr + 12);
    const float x22 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
    const float x23 = vursqrt(1.0f, x22);
    at<float>(fr) = vumul(x18, x23);
    at<float>(fr + 4) = vumul(x19, x23);
    at<float>(fr + 8) = vumul(x20, x23);
    at<float>(fr + 12) = x21;
    const float x24 = at<float>(fr);
    const float x25 = at<float>(fr + 8);
    vu.hset(3, q1.hi);
    vu.hset(4, q2.hi);
    uint32_t nd{};
    float x26{};
    slot::iosGetATan2fExact(x24, x25, fr, x26, nd, 0x144998cu);
    p1->f32_0158 = x26;
    vu.set(31, x22);
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
}

// gamecore_sub_014499C8 (0x14499c8)
void gamecore_sub_014499C8(gptr<S9293> p1, gptr<S9306> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    gptr<S9257> p3{};
    gptr<S10122> p4{};
    float xd{}, x2{}, x3{}, x4{};
    p3 = p1->p_001c;
    p4 = p1->p_00cc;
    PredictMotionGeometryPotentialWithScaleElem(fr + 16, fr, p1->p_0008, p3->p_0000, p3->f32_000c, -1.0f, fr, xd);
    x2 = fin(at<float>(fr));
    if (0.0f > x2 || !(0.0f <= fin(p2->f32_0000)))
    {
        if (x2 > 0.0f)
            x3 = p4->f32_0058;
        else
        {
            if (fin(p2->f32_0000) <= 0.0f)
            {
                x4 = p1->f32_0154;
                goto L_1449a58;
            }
            x3 = p4->f32_0058;
        }
        p1->f32_0160 = x3;
        return;
    }
    x4 = p1->f32_0154;
L_1449a58:;
    p1->f32_0160 = fdiv(fin(x4), fin(x1));
}

// createWormCtrlWork (0x1449a90)
void createWormCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9308> p2, gptr<S9048> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    uint32_t nd{};
    float xd{};
    const uint32_t p6 = slot::GetCharacterClass(n1, xd, nd, 0x1449b04u);
    at<int8_t>(p6 + 2597) = 2;
    const uint32_t p7 = slot::GetCharacterClass(n1, xd, nd, 0x1449b14u);
    at<int8_t>(p7 + 2848) = 1;
    setAttainRadPathWork(p3, 3.1415925f);
    p1->f32_0058 = at<float>(p5 + 8);
    p1->f32_005c = at<float>(p5 + 12);
    p1->f32_0060 = at<float>(p5 + 16);
    p1->f32_0064 = at<float>(p5 + 20);
    p1->f32_0068 = at<float>(p5 + 24);
    const int32_t n3 = at<int32_t>(p5) & 0x3ffffu;
    const uint32_t p8 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n3));
    int32_t n4{};
    if (p8 == 0)
        n4 = 0;
    else if (p8 == g::i32_001e0ed4)
        n4 = 0;
    else
        n4 = at<int32_t>(p8 + 16) + ((uint32_t)at<int32_t>(p5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    _setStopCtrlModeBaseMoveWork(p1, n4);
    p1->i32_006c = 0;
    p1->f32_0070 = 1.5707963f;
    p1->f32_0054 = at<float>(p5 + 4);
    const float x1 = at<float>(p5 + 28);
    p1->i32_00ec = 0;
    p1->f32_007c = x1;
    p1->i32_00f0 = 0;
    const uint32_t n5 = at<int32_t>(p5 + 32);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p9 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 32 - n6));
    int32_t n7{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n7 = at<int32_t>(p9 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n7 = 0;
    p1->p_0080 = n7;
    const uint32_t n8 = at<int32_t>(p5 + 36);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p10 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n9));
    int32_t n10{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n10 = at<int32_t>(p10 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n10 = 0;
    const int32_t n11 = p1->i32_00bc;
    p1->i32_0084 = n10;
    p1->i32_00b8 = 0;
    p1->i32_00d4 = 0;
    p1->i32_00e8 = 0;
    if (n11 != 4)
    {
        const uint32_t p11 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1449ce0u);
        p1->f32_00cc = at<float>(at<int32_t>(p11 + 308) + 4);
    }
    p1->i32_00c8 = 0;
    p1->i32_00bc = 0;
    p1->p_00c0 = 0;
    p1->i32_00c4 = 0;
    gamecore_sub_0144CDF8(p1);
}

// updateWormCtrlWork (0x1449d20)
void updateWormCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 592;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    x2 = fin(x1);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1449d68u);
    x3 = fin(at<float>(p3 + 48));
    x4 = fin(at<float>(p3 + 52));
    x5 = fin(at<float>(p3 + 56));
    x6 = vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5)));
    p1->f32_009c = vusqrt(x6);
    tick(8);
    _initBaseMoveTmpWork(n1, fr + 16, p1, p2, fr);
    at<int32_t>(fr + 220) = p1;
    p4 = at<int32_t>(at<int32_t>(fr + 40) + 316);
    x7 = vuadd(0.0f, 1.0f);
    x8 = vuadd(0.0f, 1.0f);
    x9 = vuadd(0.0f, 1.0f);
    x10 = fin(at<float>(p4 + 12));
    x11 = vumul(fin(at<float>(p4 + 4)), x9);
    x12 = vumul(fin(at<float>(p4 + 8)), x7);
    x13 = vumul(fin(at<float>(p4)), x8);
    x14 = vuadd(x11, vumul(0.0f, 0.0f));
    x15 = vuadd(x12, vumul(0.0f, 0.0f));
    x16 = vuadd(x13, vumul(0.0f, 0.0f));
    x17 = vuadd(x11, vumul(x14, x7));
    x18 = vuadd(x12, vumul(x15, x8));
    x19 = vuadd(x13, vumul(x16, x9));
    x20 = vumul(x14, x17);
    x21 = vumul(x15, x18);
    x22 = vumul(x16, x19);
    x23 = vumul(x15, x19);
    x24 = vumul(x16, x17);
    x25 = vumul(x14, x18);
    at<float>(fr + 48) = vusub(x7, vuadd(vumul(x21, x9), vumul(x20, x7)));
    at<float>(fr + 52) = vusub(x24, vumul(x18, x10));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x23, vumul(x17, x10)), x8), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x24, vumul(x18, x10)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x8, vuadd(vumul(x22, x7), vumul(x21, x8)));
    at<float>(fr + 72) = vusub(x25, vumul(x19, x10));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x23, vumul(x17, x10));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x25, vumul(x19, x10)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x9, vuadd(vumul(x20, x8), vumul(x22, x9)));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = 0.0f;
    at<float>(fr + 100) = 0.0f;
    at<float>(fr + 104) = 0.0f;
    at<float>(fr + 108) = 1.0f;
    x26 = vusub(0.0f, 1.0f);
    x27 = vumul(fin(at<float>(fr + 96)), x26);
    x28 = vumul(fin(at<float>(fr + 100)), x26);
    x29 = vumul(fin(at<float>(fr + 104)), x26);
    x30 = vusub(x2, x2);
    q1 = at<q128>(fr + 48);
    q2 = at<q128>(fr + 64);
    q3 = at<q128>(fr + 80);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w7 = q3.lo >> 32 | w1 >> 32 << 32;
    w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w9 = q3.hi >> 32 | w2 >> 32 << 32;
    x31 = asfloat((uint32_t)w3);
    x32 = asfloat((uint32_t)(w3 >> 32));
    x33 = asfloat((uint32_t)w6);
    x34 = asfloat((uint32_t)(w6 >> 32));
    x35 = asfloat((uint32_t)w4);
    x36 = asfloat((uint32_t)(w4 >> 32));
    x37 = asfloat((uint32_t)w7);
    x38 = asfloat((uint32_t)(w7 >> 32));
    x39 = asfloat((uint32_t)w5);
    x40 = asfloat((uint32_t)(w5 >> 32));
    x41 = asfloat((uint32_t)w8);
    x42 = asfloat((uint32_t)(w8 >> 32));
    x43 = vuadd(vuadd(vuadd(vumul(fin(x34), x27), vumul(fin(x38), x28)), vumul(fin(x42), x29)), vumul(1.0f, x30));
    at<float>(fr + 48) = x31;
    at<float>(fr + 52) = x32;
    at<float>(fr + 56) = x33;
    at<float>(fr + 60) = x34;
    at<float>(fr + 64) = x35;
    at<float>(fr + 68) = x36;
    at<float>(fr + 72) = x37;
    at<float>(fr + 76) = x38;
    at<float>(fr + 80) = x39;
    at<float>(fr + 84) = x40;
    at<float>(fr + 88) = x41;
    at<float>(fr + 92) = x42;
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x30));
    at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x30));
    at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(0.0f, x30));
    at<float>(fr + 108) = vuadd(vusub(x43, x43), 1.0f);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosInverseMatrix(fr + 112, fr + 48, xd, nd, 0x1449eacu);
    tick(8);
    x44 = getRatioFromInterp(p1->f32_006c, g::f32_014657e0);
    at<float>(fr + 320) = x44;
    vu.set(31, x6);
    vu.set(41, x18);
    vu.set(42, x19);
    vu.set(99, x34);
    vu.set(104, x39);
    vu.set(115, x30);
    tick(8);
    gamecore_sub_0144A500(fr + 16, fr);
    tick(8);
    _initMovePathWork(fr + 16, fr + 208, p1->f32_0054, fr);
    p1->i32_00e8 = 0;
    tick(8);
    n2 = _compPassagePos(fr + 16);
    w10 = vu.hget(2);
    w11 = vu.hget(3);
    if (n2 != 0)
    {
        q4 = at<q128>(at<int32_t>(fr + 28));
        p1->q_0010 = q4;
        vu.hset(2, q4.hi);
        tick(8);
        gamecore_sub_0144CEA8(p1);
        w10 = q4.hi;
    }
    at<int32_t>(fr + 376) = 0;
    p1->i32_00d4 = 0;
    n3 = at<int32_t>(at<int32_t>(fr + 36) + 1872);
    if (n3 == (uint32_t)p1->p_0080 || !(n3 != p1->i32_0084))
    {
        x45 = g::f32_001e0fb4;
        x46 = g::f32_001e0fb8;
        x47 = g::f32_001e0fbc;
        at<float>(fr + 464) = vumul(fin(g::f32_001e0fb0), 1e+02f);
        at<float>(fr + 468) = vumul(fin(x45), 1e+02f);
        at<float>(fr + 472) = vumul(fin(x46), 1e+02f);
        at<float>(fr + 476) = vumul(fin(x47), 1e+02f);
        p5 = at<int32_t>(at<int32_t>(fr + 40) + 308);
        x48 = at<float>(fr + 468);
        x49 = at<float>(fr + 472);
        x50 = at<float>(p5 + 4);
        x51 = at<float>(p5 + 8);
        x52 = vuadd(fin(at<float>(fr + 476)), fin(at<float>(p5 + 12)));
        at<float>(fr + 464) = vuadd(fin(at<float>(fr + 464)), fin(at<float>(p5)));
        at<float>(fr + 468) = vuadd(fin(x48), fin(x50));
        at<float>(fr + 472) = vuadd(fin(x49), fin(x51));
        at<float>(fr + 476) = x52;
        at<float>(fr + 476) = 1.0f;
        n4 = at<int32_t>(at<int32_t>(fr + 40) + 308);
        at<int32_t>(fr) = 0;
        vu.hset(2, w10);
        vu.set(31, x52);
        n5 = slot::ClipCollisionDirectCallBack(fr + 384, fr + 464, n4, g::a_01465888, 0, 0, 0, g::a_01464840, fr, xd, nd, 0x1449fa4u);
        w10 = vu.hget(2);
        w11 = vu.hget(3);
        if (n5 == 0)
            p1->i32_00d4 = 0;
        else
        {
            tick(8);
            n6 = GetGeometryPointerSurfacePlane(fr + 384, fr);
            slot::iosGetCosf(at<float>(at<int32_t>(fr + 36) + 1024), x53, nd, 0x1449fc4u);
            x54 = vuadd(0.0f, 1.0f);
            x55 = vumul(fin(at<float>(n6 + 4)), fin(g::f32_001e0fb4));
            x56 = vumul(fin(at<float>(n6 + 8)), fin(g::f32_001e0fb8));
            w10 = (uint64_t)(uint32_t)asint(x56) | sx64(asint(g::f32_001e0fbc)) << 32;
            if (!(fin(x53) <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(n6)), fin(g::f32_001e0fb0))), vumul(x54, x55)), vumul(x54, x56))) | 0)))))
                p1->i32_00d4 = 0;
            else
                p1->i32_00d4 = 1;
        }
        if (p1->i32_00d4 != 0 || at<int8_t>(at<int32_t>(fr + 36) + 861) != 0)
            at<int32_t>(fr + 376) = 1;
        n7 = p1->i32_0004;
    }
    else
        n7 = p1->i32_0004;
    if (n7 != 0)
    {
        n8 = at<int32_t>(fr + 376);
        if (n8 == 0 && at<int32_t>(fr + 28) != 0)
        {
            if (at<int32_t>(fr + 32) == 0)
            {
                n9 = p2->p_00e0;
                n10 = at<int32_t>(fr + 20);
                if (n9 != 0)
                {
                    vu.hset(2, w10);
                    tick(8);
                    setLockPassageWork(n10, 0);
                    n11 = at<int32_t>(fr + 28);
                }
                else
                {
                    vu.hset(2, w10);
                    tick(8);
                    setLockPassageWork(n10, 1);
                    n11 = at<int32_t>(fr + 28);
                }
                tick(8);
                n12 = chkAttainExecLayout(p2, n11, at<int32_t>(fr + 40), at<int32_t>(fr + 36), fr, xd);
                w10 = vu.hget(2);
                w11 = vu.hget(3);
                if (n12 == 1)
                    p1->i32_0050 = n12;
                if (at<int32_t>(at<int32_t>(fr + 36) + 1872) != p1->i32_0020)
                {
                    n13 = at<int32_t>(fr + 372);
                    if (n13 != 0)
                    {
                        tick(8);
                        gamecore_sub_0144B048(fr + 16 + 256, fr + 16 + 208, 1, fr + 16, fr);
                        w10 = vu.hget(2);
                        w11 = vu.hget(3);
                        n14 = p2->p_00e0;
                    }
                    else if (p2->i32_00a8 == 0)
                    {
                        tick(8);
                        gamecore_sub_0144C938(fr + 16, fr + 16 + 256, fr);
                        w10 = vu.hget(2);
                        w11 = vu.hget(3);
                        n14 = p2->p_00e0;
                    }
                    else
                    {
                        x57 = fin(p2->f32_00b0);
                        x58 = fin(p2->f32_00b4);
                        x59 = fin(p2->f32_00b8);
                        x60 = p2->f32_00bc;
                        x61 = fin(x60);
                        x62 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 52)), x57), vumul(fin(at<float>(fr + 68)), x58)), vumul(fin(at<float>(fr + 84)), x59)), vumul(fin(at<float>(fr + 100)), x61));
                        x63 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 56)), x57), vumul(fin(at<float>(fr + 72)), x58)), vumul(fin(at<float>(fr + 88)), x59)), vumul(fin(at<float>(fr + 104)), x61));
                        x64 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 60)), x57), vumul(fin(at<float>(fr + 76)), x58)), vumul(fin(at<float>(fr + 92)), x59)), vumul(fin(at<float>(fr + 108)), x61));
                        at<float>(fr + 384) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x57), vumul(fin(at<float>(fr + 64)), x58)), vumul(fin(at<float>(fr + 80)), x59)), vumul(fin(at<float>(fr + 96)), x61));
                        at<float>(fr + 388) = x62;
                        at<float>(fr + 392) = x63;
                        at<float>(fr + 396) = x64;
                        vu.set(35, x60);
                        vu.set(41, x62);
                        vu.set(42, x63);
                        vu.set(43, x64);
                        tick(8);
                        gamecore_sub_0144B048(fr + 16 + 256, fr + 384, 1, fr + 16, fr);
                        w10 = vu.hget(2);
                        w11 = vu.hget(3);
                        n14 = p2->p_00e0;
                    }
                }
                else if (p1->i32_0050 != 0)
                    n14 = p2->p_00e0;
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(fr + 24), at<int32_t>(at<int32_t>(linked<0x144a3c4u, 0x144a3ccu>()) + 4), fr, xd, nd, 0x144a3d8u);
                    n14 = p2->p_00e0;
                }
                if (n14 == 0 && !(at<int32_t>(at<int32_t>(fr + 36) + 1872) != p1->i32_0020))
                {
                    tick(8);
                    setLockPassageWork(at<int32_t>(fr + 20), 0);
                    if (p1->i32_0050 == 0)
                    {
                        tick(8);
                        n15 = chkAttainExecColumn(p2, at<int32_t>(fr + 28), at<int32_t>(fr + 40), at<int32_t>(fr + 36), fr);
                        w10 = vu.hget(2);
                        if (n15 == 0)
                            goto L_144a4c4;
                    }
                    tick(8);
                    forceSetWayFinish(p2);
                }
            }
            else if (at<int32_t>(at<int32_t>(fr + 36) + 1872) != p1->i32_0020)
            {
                vu.hset(2, w10);
                tick(8);
                n16 = gamecore_sub_0144A8B8(fr + 384, fr + 16, fr);
                x65 = fin(at<float>(fr + 384));
                x66 = fin(at<float>(fr + 388));
                x67 = fin(at<float>(fr + 392));
                x68 = at<float>(fr + 396);
                x69 = fin(x68);
                x70 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 116)), x65), vumul(fin(at<float>(fr + 132)), x66)), vumul(fin(at<float>(fr + 148)), x67)), vumul(fin(at<float>(fr + 164)), x69));
                x71 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 120)), x65), vumul(fin(at<float>(fr + 136)), x66)), vumul(fin(at<float>(fr + 152)), x67)), vumul(fin(at<float>(fr + 168)), x69));
                x72 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 124)), x65), vumul(fin(at<float>(fr + 140)), x66)), vumul(fin(at<float>(fr + 156)), x67)), vumul(fin(at<float>(fr + 172)), x69));
                at<float>(fr + 400) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 112)), x65), vumul(fin(at<float>(fr + 128)), x66)), vumul(fin(at<float>(fr + 144)), x67)), vumul(fin(at<float>(fr + 160)), x69));
                at<float>(fr + 404) = x70;
                at<float>(fr + 408) = x71;
                at<float>(fr + 412) = x72;
                if (p1->i32_0030 != 0)
                {
                    q5 = p1->q_0040;
                    at<q128>(fr + 400) = q5;
                    x73 = fin(at<float>(fr + 400));
                    x74 = fin(at<float>(fr + 404));
                    x75 = fin(at<float>(fr + 408));
                    x68 = at<float>(fr + 412);
                    x76 = fin(x68);
                    x70 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 52)), x73), vumul(fin(at<float>(fr + 68)), x74)), vumul(fin(at<float>(fr + 84)), x75)), vumul(fin(at<float>(fr + 100)), x76));
                    x71 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 56)), x73), vumul(fin(at<float>(fr + 72)), x74)), vumul(fin(at<float>(fr + 88)), x75)), vumul(fin(at<float>(fr + 104)), x76));
                    x72 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 60)), x73), vumul(fin(at<float>(fr + 76)), x74)), vumul(fin(at<float>(fr + 92)), x75)), vumul(fin(at<float>(fr + 108)), x76));
                    at<float>(fr + 384) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x73), vumul(fin(at<float>(fr + 64)), x74)), vumul(fin(at<float>(fr + 80)), x75)), vumul(fin(at<float>(fr + 96)), x76));
                    at<float>(fr + 388) = x70;
                    at<float>(fr + 392) = x71;
                    at<float>(fr + 396) = x72;
                }
                else
                {
                    at<int32_t>(fr + 480) = fr + 16 + 208;
                    tick(8);
                    x77 = CalcDistancePointAndLine(fr + 384, fr + 16 + 256, fr + 16 + 208);
                    x78 = fin(x77);
                    w12 = vu.hget(2);
                    if (x78 <= fin(at<float>(fr + 208)))
                    {
                        if (fin(p1->f32_0034) >= x78)
                        {
                            x79 = p1->f32_0040;
                            goto L_144a140;
                        }
                        q6 = at<q128>(fr + 400);
                        if (n16 != 0)
                        {
                            p1->f32_0034 = x77;
                            p1->q_0040 = q6;
                            goto L_144a260;
                        }
                        w12 = q6.hi;
                    }
                    x79 = p1->f32_0040;
L_144a140:;
                    if (fin(x79) == fin(g::f32_0146ca54))
                    {
                        n17 = at<int32_t>(fr + 480);
                        if (n16 != 0)
                        {
                            vu.hset(2, w12);
                            tick(8);
                            CalcFootVec(fr + 416, fr + 384, fr + 16 + 256, n17);
                            x80 = fdiv(x78 - fin(at<float>(fr + 208)), x78);
                            x81 = at<float>(fr + 420);
                            x82 = at<float>(fr + 424);
                            x83 = at<float>(fr + 428);
                            at<float>(fr + 416) = vumul(fin(at<float>(fr + 416)), x80);
                            at<float>(fr + 420) = vumul(fin(x81), x80);
                            at<float>(fr + 424) = vumul(fin(x82), x80);
                            at<float>(fr + 428) = x83;
                            p6 = fr + 384;
                            x84 = at<float>(p6 + 4);
                            x85 = at<float>(p6 + 8);
                            x86 = at<float>(p6 + 12);
                            x87 = at<float>(fr + 420);
                            x88 = at<float>(fr + 424);
                            x89 = at<float>(fr + 428);
                            p7 = fr + 384;
                            at<float>(p7) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 416)));
                            at<float>(p7 + 4) = vuadd(fin(x84), fin(x87));
                            at<float>(p7 + 8) = vuadd(fin(x85), fin(x88));
                            at<float>(p7 + 12) = vuadd(fin(x86), fin(x89));
                            at<float>(fr + 396) = 1.0f;
                        }
                        p8 = fr + 384;
                        x90 = fin(at<float>(p8));
                        x91 = fin(at<float>(p8 + 4));
                        x92 = fin(at<float>(p8 + 8));
                        x68 = at<float>(p8 + 12);
                        x93 = fin(x68);
                        p9 = fr + 16 + 96;
                        x70 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x90), vumul(fin(at<float>(fr + 16 + 96 + 20)), x91)), vumul(fin(at<float>(fr + 16 + 96 + 36)), x92)), vumul(fin(at<float>(fr + 16 + 96 + 52)), x93));
                        x71 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x90), vumul(fin(at<float>(fr + 16 + 96 + 24)), x91)), vumul(fin(at<float>(fr + 16 + 96 + 40)), x92)), vumul(fin(at<float>(fr + 16 + 96 + 56)), x93));
                        x72 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x90), vumul(fin(at<float>(fr + 16 + 96 + 28)), x91)), vumul(fin(at<float>(fr + 16 + 96 + 44)), x92)), vumul(fin(at<float>(fr + 16 + 96 + 60)), x93));
                        p10 = fr + 400;
                        at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x90), vumul(fin(at<float>(fr + 16 + 96 + 16)), x91)), vumul(fin(at<float>(fr + 16 + 96 + 32)), x92)), vumul(fin(at<float>(fr + 16 + 96 + 48)), x93));
                        at<float>(p10 + 4) = x70;
                        at<float>(p10 + 8) = x71;
                        at<float>(p10 + 12) = x72;
                        p1->q_0040 = at<q128>(fr + 400);
                    }
                    else
                    {
                        at<q128>(fr + 400) = p1->q_0040;
                        p11 = fr + 400;
                        x94 = fin(at<float>(p11));
                        x95 = fin(at<float>(p11 + 4));
                        x96 = fin(at<float>(p11 + 8));
                        x68 = at<float>(p11 + 12);
                        x97 = fin(x68);
                        x70 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 52)), x94), vumul(fin(at<float>(fr + 68)), x95)), vumul(fin(at<float>(fr + 84)), x96)), vumul(fin(at<float>(fr + 100)), x97));
                        x71 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 56)), x94), vumul(fin(at<float>(fr + 72)), x95)), vumul(fin(at<float>(fr + 88)), x96)), vumul(fin(at<float>(fr + 104)), x97));
                        x72 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 60)), x94), vumul(fin(at<float>(fr + 76)), x95)), vumul(fin(at<float>(fr + 92)), x96)), vumul(fin(at<float>(fr + 108)), x97));
                        p12 = fr + 384;
                        at<float>(p12) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x94), vumul(fin(at<float>(fr + 64)), x95)), vumul(fin(at<float>(fr + 80)), x96)), vumul(fin(at<float>(fr + 96)), x97));
                        at<float>(p12 + 4) = x70;
                        at<float>(p12 + 8) = x71;
                        at<float>(p12 + 12) = x72;
                    }
                }
L_144a260:;
                p13 = fr + 384;
                x98 = at<float>(p13 + 4);
                x99 = at<float>(p13 + 8);
                x100 = at<float>(p13 + 12);
                x101 = at<float>(fr + 292);
                x102 = at<float>(fr + 296);
                x103 = at<float>(fr + 300);
                p14 = fr + 416;
                at<float>(p14) = vusub(fin(at<float>(p13)), fin(at<float>(fr + 288)));
                at<float>(p14 + 4) = vusub(fin(x98), fin(x101));
                at<float>(p14 + 8) = vusub(fin(x99), fin(x102));
                at<float>(p14 + 12) = vusub(fin(x100), fin(x103));
                p15 = fr + 416;
                x104 = fin(at<float>(p15));
                x105 = fin(at<float>(p15 + 4));
                x106 = fin(at<float>(p15 + 8));
                x107 = vuadd(vuadd(vumul(1.0f, vumul(x104, x104)), vumul(1.0f, vumul(x105, x105))), vumul(1.0f, vumul(x106, x106)));
                x108 = vusqrt(x107);
                x109 = fdiv(1.0f, x108);
                p16 = fr + 416;
                x110 = at<float>(p16 + 4);
                x111 = at<float>(p16 + 8);
                x112 = at<float>(p16 + 12);
                p17 = fr + 416;
                at<float>(p17) = vumul(fin(at<float>(p16)), x109);
                at<float>(p17 + 4) = vumul(fin(x110), x109);
                at<float>(p17 + 8) = vumul(fin(x111), x109);
                at<float>(p17 + 12) = x112;
                p18 = fr + 416;
                x113 = at<float>(p18);
                p19 = fr + 16 + 208;
                x114 = at<float>(p19);
                x115 = vuadd(0.0f, 1.0f);
                x116 = vumul(fin(at<float>(p18 + 4)), fin(at<float>(p19 + 4)));
                x117 = vumul(fin(at<float>(p18 + 8)), fin(at<float>(p19 + 8)));
                w13 = (uint64_t)(uint32_t)asint(x117) | sx64(asint(at<float>(p19 + 12))) << 32;
                if (p1->i32_0030 != 0)
                    n18 = at<int32_t>(fr + 216);
                else if (x108 < fin(p2->f32_03cc))
                    n18 = at<int32_t>(fr + 216);
                else
                {
                    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x113), fin(x114))), vumul(x115, x116)), vumul(x115, x117))) | 0))) > 0.0f)
                    {
                        vu.hset(2, w13);
                        vu.set(31, x107);
                        vu.set(35, x68);
                        vu.set(41, x70);
                        vu.set(42, x71);
                        vu.set(43, x72);
                        tick(8);
                        gamecore_sub_0144C938(fr + 16, fr + 384, fr);
                        w10 = vu.hget(2);
                        w11 = vu.hget(3);
                        goto L_144a4c4;
                    }
                    n18 = at<int32_t>(fr + 216);
                }
                p1->i32_0030 = 1;
                n19 = n18 != 0 ? int32_t(fr + 16 + 240) : int32_t(fr + 16 + 224);
                vu.hset(2, w13);
                vu.set(31, x107);
                vu.set(35, x68);
                vu.set(41, x70);
                vu.set(42, x71);
                vu.set(43, x72);
                tick(8);
                gamecore_sub_0144B048(fr + 16 + 256, n19, 0, fr + 16, fr);
                w10 = vu.hget(2);
                w11 = vu.hget(3);
            }
            else
            {
                n20 = at<int32_t>(fr + 24);
                n21 = at<int32_t>(at<int32_t>(linked<0x144a074u, 0x144a07cu>()) + 4);
                vu.hset(2, w10);
                slot::CharaCtrlSetScriptCtrlStatus(n20, n21, fr, xd, nd, 0x144a088u);
            }
        }
    }
    else
    {
        q7 = g::q_0146c7d0;
        p1->q_0010 = q7;
        w11 = q7.hi;
    }
L_144a4c4:;
    vu.hset(2, w10);
    vu.hset(3, w11);
    tick(8);
    gamecore_sub_0144AC08(fr + 16, fr);
}

// gamecore_sub_0144A500 (0x144a500)
void gamecore_sub_0144A500(gptr<S9309> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 128;
    p1->i32_0164 = 0;
    const gptr<S10130> p2 = p1->p_000c;
    const gptr<S10133> p3 = p1->p_00cc;
    if (p2 != 0)
    {
        q128 q1 = p2->q_0000;
        at<q128>(fr + 48) = q1;
        vu.hset(2, q1.hi);
        tick(8);
        gamecore_sub_0144CED8(p1, fr + 48, fr);
        const gptr<S10131> p4 = p1->p_0010;
        int32_t n1{};
        uint64_t w1{};
        if (p4 == 0)
        {
            const gptr<S10132> p5 = p1->p_0018;
            const uint32_t p6 = p5->i32_0134;
            const float x5 = vusub(fin(at<float>(fr + 48)), fin(at<float>(p6)));
            const float x6 = vusub(fin(at<float>(fr + 56)), fin(at<float>(p6 + 8)));
            if (!(vusqrt(vuadd(vumul(x5, x5), vumul(x6, x6))) < fin(p3->f32_00b8)))
            {
                const uint32_t p7 = p1->i32_0004;
                p1->i32_0164 = 0;
                const float x7 = at<float>(fr + 52);
                const float x8 = at<float>(fr + 56);
                const float x9 = at<float>(fr + 60);
                const float x10 = at<float>(p7 + 52);
                const float x11 = at<float>(p7 + 56);
                const float x12 = at<float>(p7 + 60);
                at<float>(fr) = vusub(fin(at<float>(fr + 48)), fin(at<float>(p7 + 48)));
                at<float>(fr + 4) = vusub(fin(x7), fin(x10));
                at<float>(fr + 8) = vusub(fin(x8), fin(x11));
                at<float>(fr + 12) = vusub(fin(x9), fin(x12));
            }
            else
            {
                at<q128>(fr + 48) = p1->p_000c->q_0000;
                const uint32_t p8 = p5->i32_0134;
                const float x13 = at<float>(fr + 52);
                const float x14 = at<float>(fr + 56);
                const float x15 = at<float>(fr + 60);
                const float x16 = at<float>(p8 + 4);
                const float x17 = at<float>(p8 + 8);
                const float x18 = at<float>(p8 + 12);
                at<float>(fr) = vusub(fin(at<float>(fr + 48)), fin(at<float>(p8)));
                at<float>(fr + 4) = vusub(fin(x13), fin(x16));
                at<float>(fr + 8) = vusub(fin(x14), fin(x17));
                at<float>(fr + 12) = vusub(fin(x15), fin(x18));
                p1->i32_0164 = 1;
            }
            q128 q2 = at<q128>(fr);
            at<q128>(fr + 16) = q2;
            n1 = fr + 16;
            w1 = q2.hi;
        }
        else
        {
            q128 q3 = p4->q_0000;
            at<q128>(fr + 64) = q3;
            vu.hset(2, q3.hi);
            tick(8);
            gamecore_sub_0144CED8(p1, fr + 64, fr);
            w1 = vu.hget(2);
            const uint32_t p9 = p1->i32_0004;
            const float x19 = at<float>(fr + 52);
            const float x20 = at<float>(fr + 56);
            const float x21 = at<float>(fr + 60);
            const float x22 = at<float>(p9 + 52);
            const float x23 = at<float>(p9 + 56);
            const float x24 = at<float>(p9 + 60);
            at<float>(fr) = vusub(fin(at<float>(fr + 48)), fin(at<float>(p9 + 48)));
            at<float>(fr + 4) = vusub(fin(x19), fin(x22));
            at<float>(fr + 8) = vusub(fin(x20), fin(x23));
            at<float>(fr + 12) = vusub(fin(x21), fin(x24));
            const float x25 = at<float>(fr + 68);
            const float x26 = at<float>(fr + 72);
            const float x27 = at<float>(fr + 76);
            const float x28 = at<float>(fr + 52);
            const float x29 = at<float>(fr + 56);
            const float x30 = at<float>(fr + 60);
            at<float>(fr + 16) = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 48)));
            at<float>(fr + 20) = vusub(fin(x25), fin(x28));
            at<float>(fr + 24) = vusub(fin(x26), fin(x29));
            at<float>(fr + 28) = vusub(fin(x27), fin(x30));
            n1 = fr + 16;
        }
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 28) = 1.0f;
        const uint32_t p10 = fr;
        const float x31 = fin(at<float>(p10));
        const float x32 = fin(at<float>(p10 + 4));
        const float x33 = fin(at<float>(p10 + 8));
        const float x34 = at<float>(p10 + 12);
        const float x35 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x31, x31)), vumul(1.0f, vumul(x32, x32))), vumul(1.0f, vumul(x33, x33))));
        const uint32_t p11 = fr;
        at<float>(p11) = vumul(x31, x35);
        at<float>(p11 + 4) = vumul(x32, x35);
        at<float>(p11 + 8) = vumul(x33, x35);
        at<float>(p11 + 12) = x34;
        const float x36 = fin(at<float>(n1));
        const float x37 = fin(at<float>(n1 + 4));
        const float x38 = fin(at<float>(n1 + 8));
        const float x39 = at<float>(n1 + 12);
        const float x40 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38))));
        at<float>(n1) = vumul(x36, x40);
        at<float>(n1 + 4) = vumul(x37, x40);
        at<float>(n1 + 8) = vumul(x38, x40);
        at<float>(n1 + 12) = x39;
        const uint32_t p12 = fr;
        const float x41 = at<float>(p12 + 4);
        const float x42 = at<float>(p12 + 8);
        const float x43 = at<float>(p12 + 12);
        const float x44 = at<float>(n1 + 4);
        const float x45 = at<float>(n1 + 8);
        const float x46 = at<float>(n1 + 12);
        at<float>(fr + 32) = vuadd(fin(at<float>(p12)), fin(at<float>(n1)));
        at<float>(fr + 36) = vuadd(fin(x41), fin(x44));
        at<float>(fr + 40) = vuadd(fin(x42), fin(x45));
        at<float>(fr + 44) = vuadd(fin(x43), fin(x46));
        at<float>(fr + 44) = 1.0f;
        const float x47 = fin(at<float>(fr + 32));
        const float x48 = fin(at<float>(fr + 36));
        const float x49 = fin(at<float>(fr + 40));
        const float x50 = at<float>(fr + 44);
        const float x51 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x47, x47)), vumul(1.0f, vumul(x48, x48))), vumul(1.0f, vumul(x49, x49))));
        at<float>(fr + 32) = vumul(x47, x51);
        at<float>(fr + 36) = vumul(x48, x51);
        at<float>(fr + 40) = vumul(x49, x51);
        at<float>(fr + 44) = x50;
        const float x52 = fin(at<float>(fr + 32));
        const float x53 = fin(at<float>(fr + 36));
        const float x54 = fin(at<float>(fr + 40));
        const float x55 = fin(at<float>(fr + 44));
        const float x56 = p1->f32_0024;
        const float x57 = p1->f32_0028;
        const float x58 = p1->f32_002c;
        const float x59 = p1->f32_0034;
        const float x60 = p1->f32_0038;
        const float x61 = p1->f32_003c;
        const float x62 = p1->f32_0044;
        const float x63 = p1->f32_0048;
        const float x64 = p1->f32_004c;
        const float x65 = p1->f32_0054;
        const float x66 = p1->f32_0058;
        const float x67 = p1->f32_005c;
        p1->f32_00e0 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x52), vumul(fin(p1->f32_0030), x53)), vumul(fin(p1->f32_0040), x54)), vumul(fin(p1->f32_0050), x55));
        p1->f32_00e4 = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
        p1->f32_00e8 = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
        p1->f32_00ec = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
        const uint32_t p13 = fr;
        const float x68 = fin(at<float>(p13));
        const float x69 = fin(at<float>(p13 + 4));
        const float x70 = fin(at<float>(p13 + 8));
        const float x71 = fin(at<float>(p13 + 12));
        const float x72 = p1->f32_0024;
        const float x73 = p1->f32_0028;
        const float x74 = p1->f32_002c;
        const float x75 = p1->f32_0034;
        const float x76 = p1->f32_0038;
        const float x77 = p1->f32_003c;
        const float x78 = p1->f32_0044;
        const float x79 = p1->f32_0048;
        const float x80 = p1->f32_004c;
        const float x81 = p1->f32_0054;
        const float x82 = p1->f32_0058;
        const float x83 = p1->f32_005c;
        p1->f32_00d0 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x68), vumul(fin(p1->f32_0030), x69)), vumul(fin(p1->f32_0040), x70)), vumul(fin(p1->f32_0050), x71));
        p1->f32_00d4 = vuadd(vuadd(vuadd(vumul(fin(x72), x68), vumul(fin(x75), x69)), vumul(fin(x78), x70)), vumul(fin(x81), x71));
        p1->f32_00d8 = vuadd(vuadd(vuadd(vumul(fin(x73), x68), vumul(fin(x76), x69)), vumul(fin(x79), x70)), vumul(fin(x82), x71));
        p1->f32_00dc = vuadd(vuadd(vuadd(vumul(fin(x74), x68), vumul(fin(x77), x69)), vumul(fin(x80), x70)), vumul(fin(x83), x71));
        const float x84 = fin(at<float>(n1));
        const float x85 = fin(at<float>(n1 + 4));
        const float x86 = fin(at<float>(n1 + 8));
        const float x87 = fin(at<float>(n1 + 12));
        const float x88 = p1->f32_0024;
        const float x89 = p1->f32_0028;
        const float x90 = p1->f32_002c;
        const float x91 = p1->f32_0034;
        const float x92 = p1->f32_0038;
        const float x93 = p1->f32_003c;
        const float x94 = p1->f32_0044;
        const float x95 = p1->f32_0048;
        const float x96 = p1->f32_004c;
        const float x97 = p1->f32_0054;
        const float x98 = p1->f32_0058;
        const float x99 = p1->f32_005c;
        p1->f32_00f0 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x84), vumul(fin(p1->f32_0030), x85)), vumul(fin(p1->f32_0040), x86)), vumul(fin(p1->f32_0050), x87));
        p1->f32_00f4 = vuadd(vuadd(vuadd(vumul(fin(x88), x84), vumul(fin(x91), x85)), vumul(fin(x94), x86)), vumul(fin(x97), x87));
        p1->f32_00f8 = vuadd(vuadd(vuadd(vumul(fin(x89), x84), vumul(fin(x92), x85)), vumul(fin(x95), x86)), vumul(fin(x98), x87));
        p1->f32_00fc = vuadd(vuadd(vuadd(vumul(fin(x90), x84), vumul(fin(x93), x85)), vumul(fin(x96), x86)), vumul(fin(x99), x87));
        const uint32_t p14 = fr + 48;
        const float x100 = fin(at<float>(p14));
        const float x101 = fin(at<float>(p14 + 4));
        const float x102 = fin(at<float>(p14 + 8));
        const float x103 = fin(at<float>(p14 + 12));
        const float x104 = p1->f32_0024;
        const float x105 = p1->f32_0028;
        const float x106 = p1->f32_002c;
        const float x107 = p1->f32_0034;
        const float x108 = p1->f32_0038;
        const float x109 = p1->f32_003c;
        const float x110 = p1->f32_0044;
        const float x111 = p1->f32_0048;
        const float x112 = p1->f32_004c;
        const float x113 = p1->f32_0054;
        const float x114 = p1->f32_0058;
        const float x115 = p1->f32_005c;
        p1->f32_0100 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x100), vumul(fin(p1->f32_0030), x101)), vumul(fin(p1->f32_0040), x102)), vumul(fin(p1->f32_0050), x103));
        p1->f32_0104 = vuadd(vuadd(vuadd(vumul(fin(x104), x100), vumul(fin(x107), x101)), vumul(fin(x110), x102)), vumul(fin(x113), x103));
        p1->f32_0108 = vuadd(vuadd(vuadd(vumul(fin(x105), x100), vumul(fin(x108), x101)), vumul(fin(x111), x102)), vumul(fin(x114), x103));
        p1->f32_010c = vuadd(vuadd(vuadd(vumul(fin(x106), x100), vumul(fin(x109), x101)), vumul(fin(x112), x102)), vumul(fin(x115), x103));
        const uint32_t p15 = p1->p_0018->i32_0134;
        const float x116 = fin(at<float>(p15));
        const float x117 = fin(at<float>(p15 + 4));
        const float x118 = fin(at<float>(p15 + 8));
        const float x119 = fin(at<float>(p15 + 12));
        const float x120 = p1->f32_0024;
        const float x121 = p1->f32_0028;
        const float x122 = p1->f32_002c;
        const float x123 = p1->f32_0034;
        const float x124 = p1->f32_0038;
        const float x125 = p1->f32_003c;
        const float x126 = p1->f32_0044;
        const float x127 = p1->f32_0048;
        const float x128 = p1->f32_004c;
        const float x129 = p1->f32_0054;
        const float x130 = p1->f32_0058;
        const float x131 = p1->f32_005c;
        p1->f32_0110 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x116), vumul(fin(p1->f32_0030), x117)), vumul(fin(p1->f32_0040), x118)), vumul(fin(p1->f32_0050), x119));
        p1->f32_0114 = vuadd(vuadd(vuadd(vumul(fin(x120), x116), vumul(fin(x123), x117)), vumul(fin(x126), x118)), vumul(fin(x129), x119));
        p1->f32_0118 = vuadd(vuadd(vuadd(vumul(fin(x121), x116), vumul(fin(x124), x117)), vumul(fin(x127), x118)), vumul(fin(x130), x119));
        p1->f32_011c = vuadd(vuadd(vuadd(vumul(fin(x122), x116), vumul(fin(x125), x117)), vumul(fin(x128), x118)), vumul(fin(x131), x119));
        const uint32_t p16 = p1->i32_0004;
        const float x132 = fin(at<float>(p16 + 48));
        const float x133 = fin(at<float>(p16 + 52));
        const float x134 = fin(at<float>(p16 + 56));
        const float x135 = fin(at<float>(p16 + 60));
        const float x136 = p1->f32_0024;
        const float x137 = p1->f32_0028;
        const float x138 = p1->f32_002c;
        const float x139 = p1->f32_0034;
        const float x140 = p1->f32_0038;
        const float x141 = p1->f32_003c;
        const float x142 = p1->f32_0044;
        const float x143 = p1->f32_0048;
        const float x144 = p1->f32_004c;
        const float x145 = p1->f32_0054;
        const float x146 = p1->f32_0058;
        const float x147 = p1->f32_005c;
        p1->f32_0120 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x132), vumul(fin(p1->f32_0030), x133)), vumul(fin(p1->f32_0040), x134)), vumul(fin(p1->f32_0050), x135));
        p1->f32_0124 = vuadd(vuadd(vuadd(vumul(fin(x136), x132), vumul(fin(x139), x133)), vumul(fin(x142), x134)), vumul(fin(x145), x135));
        p1->f32_0128 = vuadd(vuadd(vuadd(vumul(fin(x137), x132), vumul(fin(x140), x133)), vumul(fin(x143), x134)), vumul(fin(x146), x135));
        p1->f32_012c = vuadd(vuadd(vuadd(vumul(fin(x138), x132), vumul(fin(x141), x133)), vumul(fin(x144), x134)), vumul(fin(x147), x135));
        const float x148 = fin(p1->f32_00e0);
        const float x149 = fin(p1->f32_00e4);
        const float x150 = fin(p1->f32_00e8);
        const float x151 = p1->f32_00ec;
        const float x152 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x148, x148)), vumul(1.0f, vumul(x149, x149))), vumul(1.0f, vumul(x150, x150))));
        p1->f32_00e0 = vumul(x148, x152);
        p1->f32_00e4 = vumul(x149, x152);
        p1->f32_00e8 = vumul(x150, x152);
        p1->f32_00ec = x151;
        const float x153 = fin(p1->f32_00d0);
        const float x154 = fin(p1->f32_00d4);
        const float x155 = fin(p1->f32_00d8);
        const float x156 = p1->f32_00dc;
        const float x157 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x153, x153)), vumul(1.0f, vumul(x154, x154))), vumul(1.0f, vumul(x155, x155))));
        p1->f32_00d0 = vumul(x153, x157);
        p1->f32_00d4 = vumul(x154, x157);
        p1->f32_00d8 = vumul(x155, x157);
        p1->f32_00dc = x156;
        const float x158 = fin(p1->f32_00f0);
        const float x159 = fin(p1->f32_00f4);
        const float x160 = fin(p1->f32_00f8);
        const float x161 = p1->f32_00fc;
        const float x162 = vuadd(vuadd(vumul(1.0f, vumul(x158, x158)), vumul(1.0f, vumul(x159, x159))), vumul(1.0f, vumul(x160, x160)));
        const float x163 = vursqrt(1.0f, x162);
        p1->f32_00f0 = vumul(x158, x163);
        p1->f32_00f4 = vumul(x159, x163);
        p1->f32_00f8 = vumul(x160, x163);
        p1->f32_00fc = x161;
        vu.hset(2, w1);
        vu.set(31, x162);
        tick(8);
        getTurnAndPitchFromDir((uint32_t)p1 + 208, (uint32_t)p1 + 344, (uint32_t)p1 + 348, fr);
        const float x164 = fin(g::f32_001e0fc0);
        const float x165 = fin(g::f32_001e0fc4);
        const float x166 = fin(g::f32_001e0fc8);
        x1 = g::f32_001e0fcc;
        const float x167 = fin(x1);
        x2 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0064), x164), vumul(fin(p1->f32_0074), x165)), vumul(fin(p1->f32_0084), x166)), vumul(fin(p1->f32_0094), x167));
        x3 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0068), x164), vumul(fin(p1->f32_0078), x165)), vumul(fin(p1->f32_0088), x166)), vumul(fin(p1->f32_0098), x167));
        x4 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_006c), x164), vumul(fin(p1->f32_007c), x165)), vumul(fin(p1->f32_008c), x166)), vumul(fin(p1->f32_009c), x167));
        p1->f32_0140 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0060), x164), vumul(fin(p1->f32_0070), x165)), vumul(fin(p1->f32_0080), x166)), vumul(fin(p1->f32_0090), x167));
        p1->f32_0144 = x2;
        p1->f32_0148 = x3;
        p1->f32_014c = x4;
        tick(8);
        getTurnAndPitchFromDir((uint32_t)p1 + 320, (uint32_t)p1 + 336, (uint32_t)p1 + 340, fr);
        p1->f32_0160 = p3->f32_0070;
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
}

// gamecore_sub_0144A8B8 (0x144a8b8)
int32_t gamecore_sub_0144A8B8(uint32_t p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(99);
    float x2 = vu.get(104);
    const uint32_t fr = sp - 224;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{};
    gptr<S1105> p3{}, p7{}, p8{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w2{}, w3{};
    uint32_t p4{}, p5{}, p6{}, p9{}, p10{}, p11{}, p12{};
    int32_t n1{};
    x3 = fin(g::f32_0146c9d8);
    x4 = p2->f32_0158;
    p3 = p2->p_00cc;
    x5 = p3->f32_0070;
    x6 = fin(x5);
    x7 = fin(p3->f32_006c);
    x8 = fdiv(fin(fabs_(x4)), x6);
    x9 = fdiv(fin(fabs_(p2->f32_015c)), x6);
    if (2.0f >= x8 + x7)
    {
        if (2.0f < x9 + x7)
        {
            q1 = p2->q_0100;
            w2 = q1.lo;
            w3 = q1.hi;
            goto L_144abb0;
        }
        if (x8 >= x9)
        {
            x10 = fdiv(x9, x8);
            x9 = x8;
        }
        else
        {
            x10 = x5;
            x5 = x6 * fdiv(x8, x9);
        }
        if (0.0f > fin(x4))
        {
            iosRotMatrixY(fr, fin(x5) * x3, fr, xd);
            x11 = p2->f32_015c;
        }
        else
        {
            iosRotMatrixY(fr, fin(-x5) * x3, fr, xd);
            x11 = p2->f32_015c;
        }
        if (0.0f > fin(x11))
            iosRotMatrixY(fr + 80, fin(-x10) * x3, fr, xd);
        else
            iosRotMatrixY(fr + 80, fin(x10) * x3, fr, xd);
        p4 = fr;
        x12 = fin(at<float>(p4));
        x13 = fin(at<float>(p4 + 4));
        x14 = fin(at<float>(p4 + 8));
        x15 = fin(at<float>(p4 + 12));
        x16 = fin(at<float>(fr + 16));
        x17 = fin(at<float>(fr + 20));
        x18 = fin(at<float>(fr + 24));
        x19 = fin(at<float>(fr + 28));
        x20 = fin(at<float>(fr + 32));
        x21 = fin(at<float>(fr + 36));
        x22 = fin(at<float>(fr + 40));
        x23 = fin(at<float>(fr + 44));
        x24 = fin(at<float>(fr + 48));
        x25 = fin(at<float>(fr + 52));
        x26 = fin(at<float>(fr + 56));
        x27 = fin(at<float>(fr + 60));
        p5 = fr + 80;
        x28 = fin(at<float>(p5));
        x29 = fin(at<float>(p5 + 4));
        x30 = fin(at<float>(p5 + 8));
        x31 = fin(at<float>(p5 + 12));
        x32 = fin(at<float>(fr + 80 + 16));
        x33 = fin(at<float>(fr + 80 + 20));
        x34 = fin(at<float>(fr + 80 + 24));
        x35 = fin(at<float>(fr + 80 + 28));
        x36 = fin(at<float>(fr + 80 + 32));
        x37 = fin(at<float>(fr + 80 + 36));
        x38 = fin(at<float>(fr + 80 + 40));
        x39 = fin(at<float>(fr + 80 + 44));
        x40 = fin(at<float>(fr + 80 + 48));
        x41 = fin(at<float>(fr + 80 + 52));
        x42 = fin(at<float>(fr + 80 + 56));
        x43 = fin(at<float>(fr + 80 + 60));
        x1 = vuadd(vuadd(vuadd(vumul(x15, x28), vumul(x19, x29)), vumul(x23, x30)), vumul(x27, x31));
        x2 = vuadd(vuadd(vuadd(vumul(x12, x36), vumul(x16, x37)), vumul(x20, x38)), vumul(x24, x39));
        p6 = fr;
        at<float>(p6) = vuadd(vuadd(vuadd(vumul(x12, x28), vumul(x16, x29)), vumul(x20, x30)), vumul(x24, x31));
        at<float>(p6 + 4) = vuadd(vuadd(vuadd(vumul(x13, x28), vumul(x17, x29)), vumul(x21, x30)), vumul(x25, x31));
        at<float>(p6 + 8) = vuadd(vuadd(vuadd(vumul(x14, x28), vumul(x18, x29)), vumul(x22, x30)), vumul(x26, x31));
        at<float>(p6 + 12) = x1;
        at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x12, x32), vumul(x16, x33)), vumul(x20, x34)), vumul(x24, x35));
        at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x13, x32), vumul(x17, x33)), vumul(x21, x34)), vumul(x25, x35));
        at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x14, x32), vumul(x18, x33)), vumul(x22, x34)), vumul(x26, x35));
        at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x15, x32), vumul(x19, x33)), vumul(x23, x34)), vumul(x27, x35));
        at<float>(fr + 32) = x2;
        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x13, x36), vumul(x17, x37)), vumul(x21, x38)), vumul(x25, x39));
        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x14, x36), vumul(x18, x37)), vumul(x22, x38)), vumul(x26, x39));
        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x15, x36), vumul(x19, x37)), vumul(x23, x38)), vumul(x27, x39));
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x12, x40), vumul(x16, x41)), vumul(x20, x42)), vumul(x24, x43));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x13, x40), vumul(x17, x41)), vumul(x21, x42)), vumul(x25, x43));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x14, x40), vumul(x18, x41)), vumul(x22, x42)), vumul(x26, x43));
        at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x15, x40), vumul(x19, x41)), vumul(x23, x42)), vumul(x27, x43));
        q2 = g::q_001e0f90;
        at<q128>(p1) = q2;
        q3 = p2->q_00e0;
        p7 = p2->p_00cc;
        at<q128>(fr + 64) = q3;
        x44 = fin(p7->f32_009c);
        x45 = at<float>(fr + 68);
        x46 = at<float>(fr + 72);
        x47 = at<float>(fr + 76);
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x44);
        at<float>(fr + 68) = vumul(fin(x45), x44);
        at<float>(fr + 72) = vumul(fin(x46), x44);
        at<float>(fr + 76) = x47;
        x48 = at<float>(fr + 64);
        x49 = at<float>(fr + 68);
        x50 = at<float>(fr + 72);
        at<float>(fr + 76) = 1.0f;
        at<float>(fr + 64) = -x48;
        at<float>(fr + 68) = -x49;
        at<float>(fr + 72) = -x50;
        x51 = at<float>(fr + 68);
        x52 = at<float>(fr + 72);
        x53 = at<float>(fr + 76);
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x3);
        at<float>(fr + 68) = vumul(fin(x51), x3);
        at<float>(fr + 72) = vumul(fin(x52), x3);
        at<float>(fr + 76) = x53;
        if (0.0f >= x9)
            p8 = p2->p_00cc;
        else
        {
            x54 = 0.0f;
            for (;;)
            {
                x55 = at<float>(p1 + 4);
                x56 = at<float>(p1 + 8);
                x57 = at<float>(p1 + 12);
                p9 = fr + 64;
                x58 = at<float>(p9 + 4);
                x59 = at<float>(p9 + 8);
                x60 = at<float>(p9 + 12);
                at<float>(p1) = vuadd(fin(at<float>(p1)), fin(at<float>(p9)));
                at<float>(p1 + 4) = vuadd(fin(x55), fin(x58));
                at<float>(p1 + 8) = vuadd(fin(x56), fin(x59));
                at<float>(p1 + 12) = vuadd(fin(x57), fin(x60));
                x61 = x54 + x3;
                p10 = fr + 64;
                x62 = fin(at<float>(p10));
                x63 = fin(at<float>(p10 + 4));
                x64 = fin(at<float>(p10 + 8));
                x65 = fin(at<float>(p10 + 12));
                p11 = fr;
                x66 = at<float>(p11 + 4);
                x67 = at<float>(p11 + 8);
                x68 = at<float>(p11 + 12);
                x69 = at<float>(fr + 20);
                x70 = at<float>(fr + 24);
                x71 = at<float>(fr + 28);
                x72 = at<float>(fr + 36);
                x73 = at<float>(fr + 40);
                x74 = at<float>(fr + 44);
                x75 = at<float>(fr + 52);
                x76 = at<float>(fr + 56);
                x77 = at<float>(fr + 60);
                p12 = fr + 64;
                at<float>(p12) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11)), x62), vumul(fin(at<float>(fr + 16)), x63)), vumul(fin(at<float>(fr + 32)), x64)), vumul(fin(at<float>(fr + 48)), x65));
                at<float>(p12 + 4) = vuadd(vuadd(vuadd(vumul(fin(x66), x62), vumul(fin(x69), x63)), vumul(fin(x72), x64)), vumul(fin(x75), x65));
                at<float>(p12 + 8) = vuadd(vuadd(vuadd(vumul(fin(x67), x62), vumul(fin(x70), x63)), vumul(fin(x73), x64)), vumul(fin(x76), x65));
                at<float>(p12 + 12) = vuadd(vuadd(vuadd(vumul(fin(x68), x62), vumul(fin(x71), x63)), vumul(fin(x74), x64)), vumul(fin(x77), x65));
                if (x61 >= x9)
                    break;
                x54 = x61;
            }
            p8 = p2->p_00cc;
        }
        x78 = fin(-p8->f32_006c);
        x79 = g::f32_001e0fc4;
        x80 = g::f32_001e0fc8;
        x81 = g::f32_001e0fcc;
        at<float>(fr + 144) = vumul(fin(g::f32_001e0fc0), x78);
        at<float>(fr + 148) = vumul(fin(x79), x78);
        at<float>(fr + 152) = vumul(fin(x80), x78);
        at<float>(fr + 156) = x81;
        x82 = at<float>(p1 + 4);
        x83 = at<float>(p1 + 8);
        x84 = at<float>(p1 + 12);
        x85 = at<float>(fr + 148);
        x86 = at<float>(fr + 152);
        x87 = at<float>(fr + 156);
        at<float>(p1) = vuadd(fin(at<float>(p1)), fin(at<float>(fr + 144)));
        at<float>(p1 + 4) = vuadd(fin(x82), fin(x85));
        at<float>(p1 + 8) = vuadd(fin(x83), fin(x86));
        at<float>(p1 + 12) = vuadd(fin(x84), fin(x87));
        x88 = fin(at<float>(p1));
        x89 = fin(at<float>(p1 + 4));
        x90 = fin(at<float>(p1 + 8));
        if (fin(p2->f32_00c0) >= vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x88, x88)), vumul(1.0f, vumul(x89, x89))), vumul(1.0f, vumul(x90, x90)))))
        {
            x91 = at<float>(p1 + 4);
            x92 = at<float>(p1 + 8);
            x93 = at<float>(p1 + 12);
            x94 = p2->f32_0104;
            x95 = p2->f32_0108;
            x96 = p2->f32_010c;
            at<float>(p1) = vuadd(fin(at<float>(p1)), fin(p2->f32_0100));
            at<float>(p1 + 4) = vuadd(fin(x91), fin(x94));
            at<float>(p1 + 8) = vuadd(fin(x92), fin(x95));
            at<float>(p1 + 12) = vuadd(fin(x93), fin(x96));
            at<float>(p1 + 12) = 1.0f;
            w1 = q2.hi;
            w3 = q3.hi;
            n1 = 1;
            goto L_144abe0;
        }
        w1 = q2.hi;
    }
    q4 = p2->q_0100;
    w2 = q4.lo;
    w3 = q4.hi;
L_144abb0:;
    at<q128>(p1) = q128{w2, w3};
    n1 = 0;
L_144abe0:;
    vu.set(99, x1);
    vu.set(104, x2);
    vu.hset(2, w1);
    vu.hset(3, w3);
    return n1;
}

// gamecore_sub_0144AC08 (0x144ac08)
void gamecore_sub_0144AC08(gptr<S9316> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    const uint32_t fr = sp - 64;
    gptr<S10136> p2{};
    int32_t n1{}, n2{}, n4{}, n5{};
    float x4{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x5{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{};
    gptr<S10134> p3{};
    uint32_t p4{}, p5{}, p6{}, n3{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, nd{};
    q128 q1{};
    gptr<S10135> p15{};
    p2 = p1->p_00cc;
    n1 = p1->p_0014->i32_0750;
    if (n1 == p2->i32_0080)
        n2 = p2->i32_00d4;
    else
    {
        if (n1 != p2->i32_0084)
        {
            x4 = p2->f32_009c;
            goto L_144ada0;
        }
        n2 = p2->i32_00d4;
    }
    if (n2 == 0)
    {
        if (p1->i32_0168 == 0)
        {
            x6 = p2->f32_008c;
            x7 = fin(p2->f32_00b4);
            x8 = p2->f32_0090;
            if (x7 < fin(x6))
            {
                p2->f32_00b4 = x7 + fin(fabs_(p2->f32_0088)) * fin(g::f32_014657e0);
                goto L_144accc;
            }
        }
        else
        {
            x8 = p2->f32_0090;
            x9 = fin(x8);
            if (0.0f < fin(p2->f32_009c))
            {
                if (x9 >= 0.0f)
                    goto L_144acd0;
                p2->f32_0098 = fin(p2->f32_0098) + x9 * fin(g::f32_014657e0);
                goto L_144accc;
            }
        }
L_144accc:;
L_144acd0:;
        if (0.0f > fin(x8))
            p3 = p1->p_0014;
        else
        {
            p2->f32_009c = 0.0f;
            p2->f32_0098 = 0.0f;
            p3 = p1->p_0014;
        }
        n4 = linkhi<0x144ace8u>();
        if (at<int32_t>(linked<0x144ace8u, 0x144acecu>()) != p3->i32_0510)
        {
            x4 = p2->f32_009c;
            goto L_144ada8;
        }
        x10 = fin(-p2->f32_00b4) * fin(g::f32_014657e0);
        x11 = g::f32_001e0fb4;
        x12 = g::f32_001e0fb8;
        x13 = g::f32_001e0fbc;
        p4 = fr;
        at<float>(p4) = vumul(fin(g::f32_001e0fb0), x10);
        at<float>(p4 + 4) = vumul(fin(x11), x10);
        at<float>(p4 + 8) = vumul(fin(x12), x10);
        at<float>(p4 + 12) = vumul(fin(x13), x10);
        p5 = p1->p_0018->i32_0134;
        x14 = at<float>(p5 + 4);
        x15 = at<float>(p5 + 8);
        x16 = at<float>(p5 + 12);
        p6 = fr;
        x17 = at<float>(p6 + 4);
        x18 = at<float>(p6 + 8);
        at<float>(p5) = vuadd(fin(at<float>(p5)), fin(at<float>(p6)));
        at<float>(p5 + 4) = vuadd(fin(x14), fin(x17));
        at<float>(p5 + 8) = vuadd(fin(x15), fin(x18));
        at<float>(p5 + 12) = x16;
        x4 = p2->f32_009c;
        goto L_144ada8;
    }
    x5 = fin(p2->f32_0094);
    if (0.0f > x5)
    {
        x4 = p2->f32_009c;
        if (0.0f >= fin(x4))
            goto L_144ada4;
        p2->f32_0098 = fin(p2->f32_0098) + x5 * fin(g::f32_014657e0);
        n3 = linkhi<0x144ad84u>();
        goto L_144adac;
    }
    p2->f32_0098 = 0.0f;
    p2->f32_009c = 0.0f;
    x4 = 0.0f;
L_144ada0:;
L_144ada4:;
    n4 = linkhi<0x144ada4u>();
L_144ada8:;
    n3 = n4;
L_144adac:;
    x19 = fin(p2->f32_0098);
    x20 = fin(x4) + x19 * fin(g::f32_014657e0);
    p2->f32_009c = x20;
    if (x20 <= 0.0f)
    {
        p2->f32_009c = 0.0f;
        if (x19 < 0.0f)
            p2->f32_0098 = 0.0f;
    }
    if (!(at<int32_t>(n3 + linklo<0x144ade0u>()) != (uint32_t)p1->p_0014->i32_0510))
    {
        x21 = fin(g::f32_014657e0);
        q1 = g::q_001e0f40;
        at<q128>(fr + 16) = q1;
        x22 = vumul(fin(p2->f32_00a4), fin(at<float>(fr + 20)));
        x23 = vumul(fin(p2->f32_00a8), fin(at<float>(fr + 24)));
        x24 = vumul(fin(p2->f32_00ac), fin(at<float>(fr + 28)));
        w1 = (uint64_t)(uint32_t)asint(x23) | sx64(asint(x24)) << 32;
        at<float>(fr + 32) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p2->f32_00a0), fin(at<float>(fr + 16))), x22), x23), x24)) | 0));
        if (at<int32_t>(fr + 32) < 0)
        {
            x25 = at<float>(fr + 20);
            x26 = at<float>(fr + 24);
            x27 = at<float>(fr + 28);
            at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), -1.0f);
            at<float>(fr + 20) = vumul(fin(x25), -1.0f);
            at<float>(fr + 24) = vumul(fin(x26), -1.0f);
            at<float>(fr + 28) = vumul(fin(x27), -1.0f);
        }
        p7 = (uint32_t)p2 + 160;
        x28 = at<float>(p7 + 4);
        x29 = at<float>(p7 + 8);
        p8 = fr + 16;
        x30 = at<float>(p8 + 4);
        x31 = at<float>(p8 + 8);
        x32 = vusub(1.0f, x21);
        x3 = vuadd(vumul(fin(at<float>(p7 + 12)), x21), vumul(fin(at<float>(p8 + 12)), x32));
        p9 = fr;
        at<float>(p9) = vuadd(vumul(fin(at<float>(p7)), x21), vumul(fin(at<float>(p8)), x32));
        at<float>(p9 + 4) = vuadd(vumul(fin(x28), x21), vumul(fin(x30), x32));
        at<float>(p9 + 8) = vuadd(vumul(fin(x29), x21), vumul(fin(x31), x32));
        at<float>(p9 + 12) = x3;
        p10 = fr;
        x33 = fin(at<float>(p10));
        x34 = fin(at<float>(p10 + 4));
        x35 = fin(at<float>(p10 + 8));
        x36 = fin(at<float>(p10 + 12));
        x37 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x33, x33), vumul(x34, x34)), vumul(x35, x35)), vumul(x36, x36)));
        p11 = fr;
        at<float>(p11) = vumul(x33, x37);
        at<float>(p11 + 4) = vumul(x34, x37);
        at<float>(p11 + 8) = vumul(x35, x37);
        at<float>(p11 + 12) = vumul(x36, x37);
        p12 = p1->p_0018->i32_013c;
        x38 = fin(at<float>(p12));
        x39 = fin(at<float>(p12 + 4));
        x40 = fin(at<float>(p12 + 8));
        x41 = fin(at<float>(p12 + 12));
        p13 = fr;
        x42 = fin(at<float>(p13));
        x43 = fin(at<float>(p13 + 4));
        x44 = fin(at<float>(p13 + 8));
        x45 = fin(at<float>(p13 + 12));
        at<float>(p12) = vuadd(vuadd(vumul(x42, x41), vumul(x38, x45)), vusub(vumul(x43, x40), vumul(x39, x44)));
        at<float>(p12 + 4) = vuadd(vuadd(vumul(x43, x41), vumul(x39, x45)), vusub(vumul(x44, x38), vumul(x40, x42)));
        at<float>(p12 + 8) = vuadd(vuadd(vumul(x44, x41), vumul(x40, x45)), vusub(vumul(x42, x39), vumul(x38, x43)));
        at<float>(p12 + 12) = vusub(vumul(x41, x45), vuadd(vuadd(vumul(x38, x42), vumul(x39, x43)), vumul(x40, x44)));
        p14 = p1->p_0018->i32_013c;
        x46 = fin(at<float>(p14));
        x47 = fin(at<float>(p14 + 4));
        x48 = fin(at<float>(p14 + 8));
        x49 = fin(at<float>(p14 + 12));
        x50 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x46, x46), vumul(x47, x47)), vumul(x48, x48)), vumul(x49, x49)));
        at<float>(p14) = vumul(x46, x50);
        at<float>(p14 + 4) = vumul(x47, x50);
        at<float>(p14 + 8) = vumul(x48, x50);
        at<float>(p14 + 12) = vumul(x49, x50);
        p15 = p1->p_0018;
        p16 = p15->i32_013c;
        x51 = at<float>(p15->i32_0134 + 4);
        x52 = fin(at<float>(p16));
        x53 = fin(at<float>(p16 + 4));
        x54 = fin(at<float>(p16 + 8));
        x55 = fin(at<float>(p16 + 12));
        x1 = vumul(x52, x55);
        x2 = vumul(x53, x55);
        x56 = vuadd(1.0f, 1.0f);
        p17 = fr + 16;
        at<float>(p17) = vumul(vusub(vumul(x54, x52), vumul(x55, x53)), x56);
        at<float>(p17 + 4) = vumul(vuadd(vumul(x54, x53), x1), x56);
        at<float>(p17 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x52, x52)), vumul(x53, x53)), x56), 1.0f);
        at<float>(p17 + 12) = vusub(1.0f, 1.0f);
        x57 = fin(p2->f32_009c) * fin(g::f32_014657e0);
        p18 = fr + 16;
        x58 = at<float>(p18 + 4);
        x59 = at<float>(p18 + 8);
        x60 = at<float>(p18 + 12);
        p19 = fr + 16;
        at<float>(p19) = vumul(fin(at<float>(p18)), x57);
        at<float>(p19 + 4) = vumul(fin(x58), x57);
        at<float>(p19 + 8) = vumul(fin(x59), x57);
        at<float>(p19 + 12) = x60;
        p20 = p1->p_0018->i32_0134;
        x61 = at<float>(p20 + 4);
        x62 = at<float>(p20 + 8);
        x63 = at<float>(p20 + 12);
        p21 = fr + 16;
        x64 = at<float>(p21 + 4);
        x65 = at<float>(p21 + 8);
        at<float>(p20) = vuadd(fin(at<float>(p20)), fin(at<float>(p21)));
        at<float>(p20 + 4) = vuadd(fin(x61), fin(x64));
        at<float>(p20 + 8) = vuadd(fin(x62), fin(x65));
        at<float>(p20 + 12) = x63;
        at<float>((uint32_t)p1->p_0018->i32_0134 + 12) = 1.0f;
        if (p2->i32_00bc != 4)
            w2 = q1.hi;
        else
        {
            if (fin(fabs_(p1->f32_0154)) >= 0.17453292f)
                n5 = p2->i32_00c8;
            else if (fabs_(fin(at<float>((uint32_t)p1->p_0018->i32_0134 + 4)) - fin(p2->f32_00c0)) >= 2.0f)
                n5 = p2->i32_00c8;
            else
            {
                p2->i32_00c8 = 1;
                n5 = p2->i32_00c8;
            }
            if (n5 != 0)
            {
                x66 = p2->f32_00c0;
                x67 = g::f32_014657e0;
                vu.hset(2, w1);
                vu.hset(3, q1.hi);
                slot::getValueInterp(x51, x66, 5.0f, x67, fr, x68, nd, 0x144b028u);
                at<float>((uint32_t)p1->p_0018->i32_0134 + 4) = x68;
            }
            w2 = q1.hi;
        }
    }
    vu.set(31, x1);
    vu.set(35, x2);
    vu.set(39, x3);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_0144B048 (0x144b048)
void gamecore_sub_0144B048(gptr<S9317> p1, int32_t n1, int32_t n2, gptr<S9318> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w10 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(39);
    float x2 = vu.get(99);
    float x3 = vu.get(104);
    float x4 = vu.get(115);
    const uint32_t fr = sp - 768;
    gptr<S10138> p3{};
    gptr<S1105> p4{}, p12{}, p38{}, p40{}, p49{}, p54{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{}, q18{}, q19{};
    uint64_t w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, xd{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{}, x275{}, x276{}, x277{}, x278{}, x279{}, x280{}, x281{}, x282{}, x283{}, x284{}, x285{}, x286{}, x287{}, x288{}, x289{}, x290{}, x291{}, x292{}, x293{}, x294{}, x295{}, x296{}, x297{}, x298{}, x299{}, x300{}, x301{}, x302{}, x303{}, x304{}, x305{}, x306{}, x307{}, x308{}, x309{}, x310{}, x311{}, x312{}, x313{}, x314{}, x315{}, x316{}, x317{}, x318{}, x319{}, x320{}, x321{}, x322{}, x323{}, x324{}, x325{}, x326{}, x327{}, x328{}, x329{}, x330{}, x331{}, x332{}, x333{}, x334{}, x335{}, x336{}, x337{}, x338{}, x339{}, x340{}, x341{}, x342{}, x343{}, x344{}, x345{}, x346{}, x347{}, x348{}, x349{}, x350{}, x351{}, x352{}, x353{}, x354{}, x355{}, x356{}, x357{}, x358{}, x359{}, x360{}, x361{}, x362{}, x363{}, x364{}, x365{}, x366{}, x367{}, x368{}, x369{}, x370{}, x371{}, x372{}, x373{}, x374{}, x375{}, x376{}, x377{}, x378{}, x379{}, x380{}, x381{}, x382{}, x383{}, x384{}, x385{}, x386{}, x387{}, x388{}, x389{}, x390{}, x391{}, x392{}, x393{}, x394{}, x395{}, x396{}, x397{}, x398{}, x399{}, x400{}, x401{}, x402{}, x403{}, x404{}, x405{}, x406{}, x407{}, x408{}, x409{}, x410{}, x411{}, x412{}, x413{}, x414{}, x415{}, x416{}, x417{}, x418{}, x419{}, x420{}, x421{}, x423{}, x424{}, x425{}, x426{}, x427{}, x428{}, x429{}, x430{}, x431{}, x432{}, x433{}, x434{}, x435{}, x436{}, x437{}, x438{}, x439{}, x440{}, x441{}, x442{}, x443{}, x444{}, x445{}, x446{}, x447{}, x448{}, x449{}, x450{}, x451{}, x452{}, x453{}, x454{}, x455{}, x456{}, x457{}, x458{}, x459{}, x460{}, x461{}, x462{}, x463{}, x464{}, x465{}, x422{}, x466{}, x467{}, x468{}, x469{}, x470{}, x471{}, x472{}, x473{}, x474{}, x475{}, x476{}, x477{}, x478{}, x479{}, x480{}, x481{}, x482{}, x483{}, x484{}, x485{}, x486{}, x487{}, x488{}, x489{}, x490{}, x491{}, x492{}, x493{}, x494{}, x495{}, x496{}, x497{}, x498{}, x499{}, x500{}, x501{}, x502{}, x503{}, x504{}, x505{}, x506{}, x507{}, x508{}, x509{}, x510{}, x511{}, x512{}, x513{}, x514{}, x515{}, x516{}, x517{}, x518{}, x519{}, x520{}, x521{}, x522{}, x523{}, x524{}, x525{}, x526{}, x527{}, x528{}, x529{}, x530{}, x531{}, x532{}, x533{}, x534{}, x535{}, x536{}, x537{}, x538{}, x539{}, x540{}, x541{}, x542{}, x543{}, x544{}, x545{}, x546{}, x547{}, x548{}, x549{}, x550{}, x551{}, x552{}, x553{}, x554{}, x555{}, x556{}, x557{}, x558{}, x559{}, x560{}, x561{}, x562{}, x563{}, x564{}, x565{}, x566{}, x567{}, x568{}, x569{}, x570{}, x571{}, x572{}, x573{}, x574{}, x575{}, x576{}, x577{}, x578{}, x579{}, x580{}, x581{}, x582{}, x583{}, x584{}, x585{}, x586{}, x587{}, x588{}, x589{}, x590{}, x591{}, x592{}, x593{}, x594{}, x595{}, x596{}, x597{}, x598{}, x599{}, x600{}, x601{}, x602{}, x603{}, x604{}, x605{}, x606{}, x607{}, x608{}, x609{}, x610{}, x611{}, x612{}, x613{}, x614{}, x615{}, x616{}, x617{}, x618{}, x619{}, x620{}, x621{}, x622{}, x623{}, x624{}, x625{}, x626{}, x627{}, x628{}, x629{}, x630{}, x631{}, x632{}, x633{}, x634{}, x635{}, x636{}, x637{};
    uint32_t p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p13{}, nd{}, p14{}, p15{}, p16{}, p21{}, p22{}, p23{}, p24{}, p25{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p39{}, p41{}, p42{}, p43{}, p44{}, p45{}, p46{}, p47{}, p48{}, p51{}, p53{}, n32{}, p55{}, p56{}, p57{}, p58{}, p59{}, p60{}, p61{}, p62{}, p63{}, p64{}, p65{}, p66{}, p67{}, p68{}, p69{}, p70{}, p71{}, p72{}, p73{}, p74{}, p75{}, p76{}, p77{}, p78{}, p79{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n33{}, n34{}, n35{}, n36{}, n37{};
    gptr<S9100> p17{}, p18{}, p19{}, p20{}, p50{}, p52{};
    gptr<S10137> p26{};
    at<int32_t>(fr + 584) = n2;
    p3 = p2->p_00cc;
    at<int32_t>(fr + 588) = 0;
    p4 = p2->p_0004;
    at<int32_t>(fr + 592) = 0;
    if (n2 != 0)
    {
        if (p4->i32_00a8 == 0)
        {
            q1 = p1->q_0000;
            w11 = q1.lo;
            w12 = q1.hi;
            goto L_144b0cc;
        }
        if (p3->i32_00dc != 0)
        {
            x5 = p1->f32_0004;
            x6 = p1->f32_0008;
            x7 = p1->f32_000c;
            x8 = p2->f32_0114;
            x9 = p2->f32_0118;
            x10 = p2->f32_011c;
            at<float>(fr + 48) = vusub(fin(p1->f32_0000), fin(p2->f32_0110));
            at<float>(fr + 52) = vusub(fin(x5), fin(x8));
            at<float>(fr + 56) = vusub(fin(x6), fin(x9));
            at<float>(fr + 60) = vusub(fin(x7), fin(x10));
            x11 = fin(at<float>(fr + 48));
            x12 = fin(at<float>(fr + 52));
            x13 = fin(at<float>(fr + 56));
            x14 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
            x15 = fdiv(x14, fin(p3->f32_009c));
            x16 = fin(at<float>(fr + 48));
            x17 = fin(at<float>(fr + 52));
            x18 = fin(at<float>(fr + 56));
            x19 = at<float>(fr + 60);
            x20 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18))));
            at<float>(fr + 48) = vumul(x16, x20);
            at<float>(fr + 52) = vumul(x17, x20);
            at<float>(fr + 56) = vumul(x18, x20);
            at<float>(fr + 60) = x19;
            x21 = at<float>(fr + 48);
            x22 = at<float>(n1);
            x23 = at<float>(n1 + 12);
            x24 = vuadd(0.0f, 1.0f);
            x25 = vumul(fin(at<float>(fr + 52)), fin(at<float>(n1 + 4)));
            x26 = vumul(fin(at<float>(fr + 56)), fin(at<float>(n1 + 8)));
            q2 = at<q128>(n1);
            at<q128>(fr + 80) = q2;
            x27 = fin(at<float>(fr + 80));
            x28 = fin(at<float>(fr + 84));
            x29 = fin(at<float>(fr + 88));
            x30 = at<float>(fr + 92);
            x31 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29))));
            at<float>(fr + 80) = vumul(x27, x31);
            at<float>(fr + 84) = vumul(x28, x31);
            at<float>(fr + 88) = vumul(x29, x31);
            at<float>(fr + 92) = x30;
            x32 = x14 * fin(fabs_(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x21), fin(x22))), vumul(x24, x25)), vumul(x24, x26))) | 0))));
            x33 = -x32;
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            at<float>(fr + 64) = vumul(fin(at<float>(fr + 80)), x33);
            at<float>(fr + 68) = vumul(fin(x34), x33);
            at<float>(fr + 72) = vumul(fin(x35), x33);
            at<float>(fr + 76) = x36;
            q3 = p1->q_0000;
            x37 = fabs_(x32);
            at<int32_t>(fr + 604) = (uint32_t)p2 + 96;
            at<q128>(fr + 16) = q3;
            x38 = x37 * 0.5f;
            x39 = 0.5f;
            w1 = q3.hi;
            w12 = (uint64_t)(uint32_t)asint(x26) | sx64(asint(x23)) << 32;
            w2 = q2.hi;
            for (;;)
            {
                tick(32);
                x40 = fdiv(x38, fin(p3->f32_009c));
                if (x40 < 1.0f)
                    x39 -= 0.099999994f;
                else if (x15 - x40 < 1.0f)
                    x39 -= 0.099999994f;
                else if (x14 - x38 < 1.0f)
                    x39 -= 0.099999994f;
                else
                {
                    p5 = fr + 64;
                    x41 = at<float>(p5 + 4);
                    x42 = at<float>(p5 + 8);
                    x43 = at<float>(p5 + 12);
                    p6 = fr + 96;
                    at<float>(p6) = vumul(fin(at<float>(p5)), x39);
                    at<float>(p6 + 4) = vumul(fin(x41), x39);
                    at<float>(p6 + 8) = vumul(fin(x42), x39);
                    at<float>(p6 + 12) = x43;
                    p7 = fr + 96;
                    x44 = at<float>(p7 + 4);
                    x45 = at<float>(p7 + 8);
                    x46 = p1->f32_0004;
                    x47 = p1->f32_0008;
                    x48 = vuadd(fin(at<float>(p7 + 12)), fin(p1->f32_000c));
                    p8 = fr + 96;
                    at<float>(p8) = vuadd(fin(at<float>(p7)), fin(p1->f32_0000));
                    at<float>(p8 + 4) = vuadd(fin(x44), fin(x46));
                    at<float>(p8 + 8) = vuadd(fin(x45), fin(x47));
                    at<float>(p8 + 12) = x48;
                    p9 = at<int32_t>(fr + 604);
                    p10 = fr + 96;
                    x49 = fin(at<float>(p10));
                    x50 = fin(at<float>(p10 + 4));
                    x51 = fin(at<float>(p10 + 8));
                    x52 = at<float>(p10 + 12);
                    x53 = fin(x52);
                    x54 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x49), vumul(fin(at<float>(p9 + 20)), x50)), vumul(fin(at<float>(p9 + 36)), x51)), vumul(fin(at<float>(p9 + 52)), x53));
                    x55 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x49), vumul(fin(at<float>(p9 + 24)), x50)), vumul(fin(at<float>(p9 + 40)), x51)), vumul(fin(at<float>(p9 + 56)), x53));
                    x56 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x49), vumul(fin(at<float>(p9 + 28)), x50)), vumul(fin(at<float>(p9 + 44)), x51)), vumul(fin(at<float>(p9 + 60)), x53));
                    p11 = fr + 112;
                    at<float>(p11) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x49), vumul(fin(at<float>(p9 + 16)), x50)), vumul(fin(at<float>(p9 + 32)), x51)), vumul(fin(at<float>(p9 + 48)), x53));
                    at<float>(p11 + 4) = x54;
                    at<float>(p11 + 8) = x55;
                    at<float>(p11 + 12) = x56;
                    p12 = p2->p_0004;
                    x57 = p12->f32_3c3c;
                    n3 = p2->p_0018->i32_0134;
                    n4 = p12->p_3c40;
                    n5 = p12->i32_00f0;
                    vu.hset(2, w12);
                    vu.hset(3, w1);
                    vu.hset(4, w2);
                    vu.hset(8, w3);
                    vu.hset(9, w4);
                    vu.hset(10, w5);
                    vu.hset(11, w6);
                    vu.hset(12, w7);
                    vu.hset(13, w8);
                    vu.hset(14, w9);
                    vu.hset(15, w10);
                    vu.set(31, x48);
                    vu.set(35, x52);
                    vu.set(39, x1);
                    vu.set(41, x54);
                    vu.set(42, x55);
                    vu.set(43, x56);
                    vu.set(99, x2);
                    vu.set(104, x3);
                    vu.set(115, x4);
                    tick(8);
                    n6 = widePathCollisionDirect(p12, n3, fr + 112, n4, n5, 0, x57, fr);
                    x1 = vu.get(39);
                    x2 = vu.get(99);
                    x3 = vu.get(104);
                    x4 = vu.get(115);
                    w1 = vu.hget(3);
                    w2 = vu.hget(4);
                    w3 = vu.hget(8);
                    w4 = vu.hget(9);
                    w5 = vu.hget(10);
                    w6 = vu.hget(11);
                    w7 = vu.hget(12);
                    w8 = vu.hget(13);
                    w9 = vu.hget(14);
                    w10 = vu.hget(15);
                    q4 = at<q128>(fr + 96);
                    if (n6 == 0)
                        break;
                    x39 -= 0.099999994f;
                    w12 = q4.hi;
                }
                if (0.19999999f > x39)
                    goto L_144b2ec;
                x38 = x37 * x39;
            }
            at<q128>(fr + 16) = q4;
            at<float>(fr + 28) = 1.0f;
            w12 = q4.hi;
            goto L_144b2ec;
        }
    }
    q5 = p1->q_0000;
    w11 = q5.lo;
    w12 = q5.hi;
L_144b0cc:;
    at<int32_t>(fr + 604) = (uint32_t)p2 + 96;
    at<q128>(fr + 16) = q128{w11, w12};
L_144b2ec:;
    x58 = at<float>(fr + 20);
    x59 = at<float>(fr + 24);
    x60 = at<float>(fr + 28);
    p13 = (uint32_t)p2 + 272;
    x61 = at<float>(p13 + 4);
    x62 = at<float>(p13 + 8);
    x63 = at<float>(p13 + 12);
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(at<float>(p13)));
    at<float>(fr + 36) = vusub(fin(x58), fin(x61));
    at<float>(fr + 40) = vusub(fin(x59), fin(x62));
    at<float>(fr + 44) = vusub(fin(x60), fin(x63));
    x64 = fin(at<float>(fr + 32));
    x65 = fin(at<float>(fr + 36));
    x66 = fin(at<float>(fr + 40));
    x67 = at<float>(fr + 44);
    x68 = vuadd(vuadd(vumul(1.0f, vumul(x64, x64)), vumul(1.0f, vumul(x65, x65))), vumul(1.0f, vumul(x66, x66)));
    x69 = vursqrt(1.0f, x68);
    at<float>(fr + 32) = vumul(x64, x69);
    at<float>(fr + 36) = vumul(x65, x69);
    at<float>(fr + 40) = vumul(x66, x69);
    at<float>(fr + 44) = x67;
    n7 = at<int32_t>(fr + 588);
    if (at<int32_t>(fr + 584) != 0 && p4->p_00e0 == 0)
    {
        at<int32_t>(fr + 588) = (int32_t)(p3->i32_0050 != 0);
        n7 = at<int32_t>(fr + 588);
    }
    if (n7 != 0)
    {
        x70 = p3->f32_0068;
        x71 = g::f32_014657e0;
        x72 = p3->f32_0098;
        x73 = p3->f32_0064;
        vu.hset(2, w12);
        vu.hset(3, w1);
        vu.hset(4, w2);
        x74 = fin(getRatioFromInterp(x70, x71));
        x75 = p3->f32_009c;
        p3->f32_0098 = fin(x73) * x74 + fin(x72) * (1.0f - x74);
        if (fin(x75) <= 0.19999999f)
            slot::CharaCtrlSetScriptCtrlStatus(p2->i32_0008, at<int32_t>(at<int32_t>(linked<0x144b5e8u, 0x144b5f0u>()) + 4), fr, xd, nd, 0x144b5fcu);
    }
    else
    {
        x76 = p3->f32_009c;
        x77 = fin(x76);
        if (!(x77 <= fin(p3->f32_0058)))
        {
            x78 = p3->f32_0068;
            x79 = g::f32_014657e0;
            x80 = p3->f32_0098;
            x81 = p3->f32_0064;
            vu.hset(2, w12);
            vu.hset(3, w1);
            vu.hset(4, w2);
            x82 = fin(getRatioFromInterp(x78, x79));
            p3->f32_0098 = fin(x81) * x82 + fin(x80) * (1.0f - x82);
        }
        else
        {
            x83 = p3->f32_00b0;
            x84 = fin(x83);
            if (0.19999999f >= fabs_(x84 - x77))
                n8 = 1;
            else
            {
                if (x77 >= x84)
                {
                    x85 = fin(g::f32_0146c9d8);
                    if (x84 >= x77)
                    {
                        n8 = 1;
                        goto L_144b530;
                    }
                    x86 = p3->f32_0068;
                    x87 = x85 + x85;
                    x88 = p3->f32_0098;
                    if (x87 <= fin(x86) && 0.5f < fin(fabs_(x88)))
                    {
                        x89 = fin(x88) * x87;
                        for (;;)
                        {
                            tick(32);
                            x90 = fin(x76) + x89;
                            vu.hset(2, w12);
                            vu.hset(3, w1);
                            vu.hset(4, w2);
                            vu.hset(8, w3);
                            vu.hset(9, w4);
                            vu.hset(10, w5);
                            vu.hset(11, w6);
                            vu.hset(12, w7);
                            vu.hset(13, w8);
                            vu.hset(14, w9);
                            vu.hset(15, w10);
                            x91 = fin(getRatioFromInterp(x86, x87));
                            x88 = x91 * 0.0f + fin(x88) * (1.0f - x91);
                            if (0.5f >= fabs_(x88))
                                break;
                            x76 = x90;
                            x89 = x88 * x87;
                        }
                        x83 = p3->f32_00b0;
                        x76 = x90;
                    }
                    if (fin(x83) >= fin(x76))
                    {
                        n8 = 1;
                        goto L_144b530;
                    }
                    x92 = p3->f32_0068;
                    x93 = g::f32_014657e0;
                    x94 = p3->f32_0064;
                    x95 = p3->f32_0098;
                }
                else
                {
                    x96 = p3->f32_0068;
                    x97 = fin(g::f32_0146c9d8);
                    x98 = x97 + x97;
                    x99 = p3->f32_0098;
                    if (x98 <= fin(x96) && 0.5f < fin(fabs_(x99)))
                    {
                        x100 = fin(x99) * x98;
                        for (;;)
                        {
                            tick(32);
                            x101 = fin(x76) + x100;
                            vu.hset(2, w12);
                            vu.hset(3, w1);
                            vu.hset(4, w2);
                            vu.hset(8, w3);
                            vu.hset(9, w4);
                            vu.hset(10, w5);
                            vu.hset(11, w6);
                            vu.hset(12, w7);
                            vu.hset(13, w8);
                            vu.hset(14, w9);
                            vu.hset(15, w10);
                            x102 = fin(getRatioFromInterp(x96, x98));
                            x99 = x102 * 0.0f + fin(x99) * (1.0f - x102);
                            if (0.5f >= fabs_(x99))
                                break;
                            x76 = x101;
                            x100 = x99 * x98;
                        }
                        x76 = x101;
                        x83 = p3->f32_00b0;
                    }
                    if (fin(x76) >= fin(x83))
                    {
                        n8 = 1;
                        goto L_144b530;
                    }
                    x92 = p3->f32_0060;
                    x93 = g::f32_014657e0;
                    x94 = p3->f32_005c;
                    x95 = p3->f32_0098;
                }
                vu.hset(2, w12);
                vu.hset(3, w1);
                vu.hset(4, w2);
                x103 = fin(getRatioFromInterp(x92, x93));
                p3->f32_0098 = fin(x94) * x103 + fin(x95) * (1.0f - x103);
                n8 = 0;
            }
L_144b530:;
            if (n8 != 0)
            {
                x104 = p3->f32_0068;
                x105 = g::f32_014657e0;
                x106 = p3->f32_0098;
                vu.hset(2, w12);
                vu.hset(3, w1);
                vu.hset(4, w2);
                x107 = fin(getRatioFromInterp(x104, x105));
                p3->f32_0098 = x107 * 0.0f + fin(x106) * (1.0f - x107);
            }
        }
    }
    if (p3->i32_00ec != 2)
        at<int32_t>(fr + 600) = (uint32_t)p2 + 32;
    else
    {
        if (p2->p_0014->i32_05b4 != 0)
        {
            p14 = at<int32_t>(fr + 604);
            p15 = fr + 16;
            x108 = fin(at<float>(p15));
            x109 = fin(at<float>(p15 + 4));
            x110 = fin(at<float>(p15 + 8));
            x111 = fin(at<float>(p15 + 12));
            x112 = at<float>(p14 + 4);
            x113 = at<float>(p14 + 8);
            x114 = at<float>(p14 + 12);
            x115 = at<float>(p14 + 20);
            x116 = at<float>(p14 + 24);
            x117 = at<float>(p14 + 28);
            x118 = at<float>(p14 + 36);
            x119 = at<float>(p14 + 40);
            x120 = at<float>(p14 + 44);
            x121 = at<float>(p14 + 52);
            x122 = at<float>(p14 + 56);
            x123 = at<float>(p14 + 60);
            at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14)), x108), vumul(fin(at<float>(p14 + 16)), x109)), vumul(fin(at<float>(p14 + 32)), x110)), vumul(fin(at<float>(p14 + 48)), x111));
            at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x112), x108), vumul(fin(x115), x109)), vumul(fin(x118), x110)), vumul(fin(x121), x111));
            at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x113), x108), vumul(fin(x116), x109)), vumul(fin(x119), x110)), vumul(fin(x122), x111));
            at<float>(fr + 108) = vuadd(vuadd(vuadd(vumul(fin(x114), x108), vumul(fin(x117), x109)), vumul(fin(x120), x110)), vumul(fin(x123), x111));
            x124 = fin(at<float>(fr + 32));
            x125 = fin(at<float>(fr + 36));
            x126 = fin(at<float>(fr + 40));
            x127 = at<float>(fr + 44);
            x128 = fin(x127);
            x129 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14 + 4)), x124), vumul(fin(at<float>(p14 + 20)), x125)), vumul(fin(at<float>(p14 + 36)), x126)), vumul(fin(at<float>(p14 + 52)), x128));
            x130 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14 + 8)), x124), vumul(fin(at<float>(p14 + 24)), x125)), vumul(fin(at<float>(p14 + 40)), x126)), vumul(fin(at<float>(p14 + 56)), x128));
            x131 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14 + 12)), x124), vumul(fin(at<float>(p14 + 28)), x125)), vumul(fin(at<float>(p14 + 44)), x126)), vumul(fin(at<float>(p14 + 60)), x128));
            at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14)), x124), vumul(fin(at<float>(p14 + 16)), x125)), vumul(fin(at<float>(p14 + 32)), x126)), vumul(fin(at<float>(p14 + 48)), x128));
            at<float>(fr + 116) = x129;
            at<float>(fr + 120) = x130;
            at<float>(fr + 124) = x131;
            p16 = p2->p_0018->i32_0134;
            x132 = at<float>(fr + 100);
            x133 = at<float>(fr + 104);
            x134 = at<float>(fr + 108);
            x135 = at<float>(p16 + 4);
            x136 = at<float>(p16 + 8);
            x137 = at<float>(p16 + 12);
            at<float>(fr + 224) = vusub(fin(at<float>(fr + 96)), fin(at<float>(p16)));
            at<float>(fr + 228) = vusub(fin(x132), fin(x135));
            at<float>(fr + 232) = vusub(fin(x133), fin(x136));
            at<float>(fr + 236) = vusub(fin(x134), fin(x137));
            x138 = fin(at<float>(fr + 224));
            x139 = fin(at<float>(fr + 228));
            x140 = fin(at<float>(fr + 232));
            x141 = at<float>(fr + 236);
            x142 = vuadd(vuadd(vumul(1.0f, vumul(x138, x138)), vumul(1.0f, vumul(x139, x139))), vumul(1.0f, vumul(x140, x140)));
            x143 = vursqrt(1.0f, x142);
            at<float>(fr + 224) = vumul(x138, x143);
            at<float>(fr + 228) = vumul(x139, x143);
            at<float>(fr + 232) = vumul(x140, x143);
            at<float>(fr + 236) = x141;
            x144 = fin(at<float>(fr + 224));
            x145 = fin(at<float>(fr + 228));
            x146 = fin(at<float>(fr + 232));
            x147 = fin(g::f32_001e0fb0);
            x148 = fin(g::f32_001e0fb4);
            x149 = fin(g::f32_001e0fb8);
            at<float>(fr + 208) = vusub(vumul(x145, x149), vumul(x148, x146));
            at<float>(fr + 212) = vusub(vumul(x146, x147), vumul(x149, x144));
            at<float>(fr + 216) = vusub(vumul(x144, x148), vumul(x147, x145));
            at<float>(fr + 220) = vusub(x142, x142);
            x150 = fin(p2->p_0014->f32_03e4);
            x151 = at<float>(fr + 228);
            x152 = at<float>(fr + 232);
            x153 = at<float>(fr + 236);
            at<float>(fr + 224) = vumul(fin(at<float>(fr + 224)), x150);
            at<float>(fr + 228) = vumul(fin(x151), x150);
            at<float>(fr + 232) = vumul(fin(x152), x150);
            at<float>(fr + 236) = x153;
            x154 = fin(at<float>(fr + 208));
            x155 = fin(at<float>(fr + 212));
            x156 = fin(at<float>(fr + 216));
            x157 = at<float>(fr + 220);
            x158 = vuadd(vuadd(vumul(1.0f, vumul(x154, x154)), vumul(1.0f, vumul(x155, x155))), vumul(1.0f, vumul(x156, x156)));
            x159 = vursqrt(1.0f, x158);
            at<float>(fr + 208) = vumul(x154, x159);
            at<float>(fr + 212) = vumul(x155, x159);
            at<float>(fr + 216) = vumul(x156, x159);
            at<float>(fr + 220) = x157;
            x160 = fin(p2->p_0014->f32_03e4) * 0.7f;
            x161 = at<float>(fr + 212);
            x162 = at<float>(fr + 216);
            x163 = at<float>(fr + 220);
            at<float>(fr + 208) = vumul(fin(at<float>(fr + 208)), x160);
            at<float>(fr + 212) = vumul(fin(x161), x160);
            at<float>(fr + 216) = vumul(fin(x162), x160);
            at<float>(fr + 220) = x163;
            p17 = p2->p_0018;
            q6 = at<q128>(fr + 96);
            at<q128>(fr + 240) = at<q128>(p17->i32_0134);
            q7 = at<q128>(p17->i32_0134);
            at<q128>(fr + 288) = q6;
            at<q128>(fr + 272) = q6;
            at<q128>(fr + 256) = q7;
            x164 = at<float>(fr + 244);
            x165 = at<float>(fr + 248);
            x166 = at<float>(fr + 252);
            x167 = at<float>(fr + 212);
            x168 = at<float>(fr + 216);
            at<float>(fr + 240) = vuadd(fin(at<float>(fr + 240)), fin(at<float>(fr + 208)));
            at<float>(fr + 244) = vuadd(fin(x164), fin(x167));
            at<float>(fr + 248) = vuadd(fin(x165), fin(x168));
            at<float>(fr + 252) = x166;
            x169 = at<float>(fr + 276);
            x170 = at<float>(fr + 280);
            x171 = at<float>(fr + 284);
            x172 = at<float>(fr + 212);
            x173 = at<float>(fr + 216);
            at<float>(fr + 272) = vuadd(fin(at<float>(fr + 272)), fin(at<float>(fr + 208)));
            at<float>(fr + 276) = vuadd(fin(x169), fin(x172));
            at<float>(fr + 280) = vuadd(fin(x170), fin(x173));
            at<float>(fr + 284) = x171;
            x174 = at<float>(fr + 260);
            x175 = at<float>(fr + 264);
            x176 = at<float>(fr + 268);
            x177 = at<float>(fr + 212);
            x178 = at<float>(fr + 216);
            at<float>(fr + 256) = vusub(fin(at<float>(fr + 256)), fin(at<float>(fr + 208)));
            at<float>(fr + 260) = vusub(fin(x174), fin(x177));
            at<float>(fr + 264) = vusub(fin(x175), fin(x178));
            at<float>(fr + 268) = x176;
            x179 = at<float>(fr + 292);
            x180 = at<float>(fr + 296);
            x181 = at<float>(fr + 300);
            x182 = at<float>(fr + 212);
            x183 = at<float>(fr + 216);
            at<float>(fr + 288) = vusub(fin(at<float>(fr + 288)), fin(at<float>(fr + 208)));
            at<float>(fr + 292) = vusub(fin(x179), fin(x182));
            at<float>(fr + 296) = vusub(fin(x180), fin(x183));
            at<float>(fr + 300) = x181;
            p18 = p2->p_0018;
            at<float>(fr + 300) = 1.0f;
            at<float>(fr + 252) = 1.0f;
            at<float>(fr + 268) = 1.0f;
            at<float>(fr + 284) = 1.0f;
            n9 = p18->i32_0134;
            n10 = p2->p_0014->i32_05b4;
            vu.hset(2, q7.hi);
            vu.hset(3, w1);
            vu.hset(4, q6.hi);
            vu.set(31, x158);
            vu.set(35, x127);
            vu.set(41, x129);
            vu.set(42, x130);
            vu.set(43, x131);
            n11 = slot::ClipCollisionDirectCallBackOneObj(fr + 128, n9, fr + 96, n10, 0, 0, 0, 0, fr, xd, nd, 0x144b81cu);
            q8 = at<q128>(fr + 96);
            if (n11 != 0)
            {
                w13 = q8.lo;
                w14 = q8.hi;
            }
            else
            {
                n12 = p2->p_0014->i32_05b4;
                vu.hset(2, q8.hi);
                n13 = slot::ClipCollisionDirectCallBackOneObj(fr + 128, fr + 240, fr + 272, n12, 0, 0, 0, 0, fr, xd, nd, 0x144b84cu);
                q9 = at<q128>(fr + 96);
                if (n13 != 0)
                {
                    w13 = q9.lo;
                    w14 = q9.hi;
                }
                else
                {
                    n14 = p2->p_0014->i32_05b4;
                    vu.hset(2, q9.hi);
                    n15 = slot::ClipCollisionDirectCallBackOneObj(fr + 128, fr + 256, fr + 288, n14, 0, 0, 0, 0, fr, xd, nd, 0x144b880u);
                    x68 = vu.get(31);
                    x1 = vu.get(39);
                    x2 = vu.get(99);
                    x3 = vu.get(104);
                    x4 = vu.get(115);
                    w12 = vu.hget(2);
                    w1 = vu.hget(3);
                    w2 = vu.hget(4);
                    w3 = vu.hget(8);
                    w4 = vu.hget(9);
                    w5 = vu.hget(10);
                    w6 = vu.hget(11);
                    w7 = vu.hget(12);
                    w8 = vu.hget(13);
                    w9 = vu.hget(14);
                    w10 = vu.hget(15);
                    if (n15 == 0)
                        goto L_144b9f4;
                    q10 = at<q128>(fr + 96);
                    w13 = q10.lo;
                    w14 = q10.hi;
                }
            }
            p19 = p2->p_0018;
            at<q128>(fr + 304) = q128{w13, w14};
            at<float>(fr + 308) = at<float>(p19->i32_0134 + 4);
            p3->i32_00e8 = 1;
            n16 = p2->p_0018->i32_0134;
            n17 = p2->p_0014->i32_05b4;
            vu.hset(2, w14);
            n18 = slot::ClipCollisionDirectCallBackOneObj(fr + 128, n16, fr + 304, n17, 0, 0, 0, 0, fr, xd, nd, 0x144b8d4u);
            x1 = vu.get(39);
            x2 = vu.get(99);
            x3 = vu.get(104);
            x4 = vu.get(115);
            w12 = vu.hget(2);
            w1 = vu.hget(3);
            w2 = vu.hget(4);
            w3 = vu.hget(8);
            w4 = vu.hget(9);
            w5 = vu.hget(10);
            w6 = vu.hget(11);
            w7 = vu.hget(12);
            w8 = vu.hget(13);
            w9 = vu.hget(14);
            w10 = vu.hget(15);
            if (n18 == 0)
                at<int32_t>(fr + 116) = 0;
            else if (p3->i32_00e4 == 0)
                at<float>(fr + 116) = -2.0f;
            else
            {
                at<q128>(fr + 320) = at<q128>(fr + 96);
                p20 = p2->p_0018;
                at<float>(fr + 324) = fin(at<float>(fr + 324)) + 15.0f;
                q11 = at<q128>(p20->i32_0134);
                at<q128>(fr + 336) = q11;
                at<float>(fr + 340) = fin(at<float>(fr + 340)) + 1e+01f;
                p21 = p20->i32_0134;
                if (17.0f < fin(at<float>(p21 + 4)))
                    w12 = q11.hi;
                else
                {
                    n19 = p2->p_0014->i32_05b4;
                    vu.hset(2, q11.hi);
                    n20 = slot::ClipCollisionDirectCallBackOneObj(fr + 128, p21, fr + 320, n19, 0, 0, 0, 0, fr, xd, nd, 0x144b964u);
                    x1 = vu.get(39);
                    x2 = vu.get(99);
                    x3 = vu.get(104);
                    x4 = vu.get(115);
                    w12 = vu.hget(2);
                    w1 = vu.hget(3);
                    w2 = vu.hget(4);
                    w3 = vu.hget(8);
                    w4 = vu.hget(9);
                    w5 = vu.hget(10);
                    w6 = vu.hget(11);
                    w7 = vu.hget(12);
                    w8 = vu.hget(13);
                    w9 = vu.hget(14);
                    w10 = vu.hget(15);
                    if (n20 == 0)
                    {
                        n21 = slot::ClipCollisionDirectCallBackOneObj(fr + 128, p2->p_0018->i32_0134, fr + 336, p2->p_0014->i32_05b4, 0, 0, 0, 0, fr, xd, nd, 0x144b994u);
                        x1 = vu.get(39);
                        x2 = vu.get(99);
                        x3 = vu.get(104);
                        x4 = vu.get(115);
                        w12 = vu.hget(2);
                        w1 = vu.hget(3);
                        w2 = vu.hget(4);
                        w3 = vu.hget(8);
                        w4 = vu.hget(9);
                        w5 = vu.hget(10);
                        w6 = vu.hget(11);
                        w7 = vu.hget(12);
                        w8 = vu.hget(13);
                        w9 = vu.hget(14);
                        w10 = vu.hget(15);
                        if (n21 == 0)
                        {
                            at<float>(fr + 116) = 1.0f;
                            goto L_144b9cc;
                        }
                    }
                }
                at<float>(fr + 116) = -1.0f;
            }
L_144b9cc:;
            p22 = fr + 112;
            x184 = fin(at<float>(p22));
            x185 = fin(at<float>(p22 + 4));
            x186 = fin(at<float>(p22 + 8));
            x187 = at<float>(p22 + 12);
            x68 = vuadd(vuadd(vumul(1.0f, vumul(x184, x184)), vumul(1.0f, vumul(x185, x185))), vumul(1.0f, vumul(x186, x186)));
            x188 = vursqrt(1.0f, x68);
            p23 = fr + 112;
            at<float>(p23) = vumul(x184, x188);
            at<float>(p23 + 4) = vumul(x185, x188);
            at<float>(p23 + 8) = vumul(x186, x188);
            at<float>(p23 + 12) = x187;
L_144b9f4:;
            at<int32_t>(fr + 600) = (uint32_t)p2 + 32;
            p24 = fr + 112;
            x189 = fin(at<float>(p24));
            x190 = fin(at<float>(p24 + 4));
            x191 = fin(at<float>(p24 + 8));
            x192 = fin(at<float>(p24 + 12));
            p25 = (uint32_t)p2 + 32;
            x193 = at<float>(p25 + 4);
            x194 = at<float>(p25 + 8);
            x195 = at<float>(p25 + 12);
            x196 = at<float>((uint32_t)p2 + 32 + 20);
            x197 = at<float>((uint32_t)p2 + 32 + 24);
            x198 = at<float>((uint32_t)p2 + 32 + 28);
            x199 = at<float>((uint32_t)p2 + 32 + 36);
            x200 = at<float>((uint32_t)p2 + 32 + 40);
            x201 = at<float>((uint32_t)p2 + 32 + 44);
            x202 = at<float>((uint32_t)p2 + 32 + 52);
            x203 = at<float>((uint32_t)p2 + 32 + 56);
            x204 = at<float>((uint32_t)p2 + 32 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p25)), x189), vumul(fin(at<float>((uint32_t)p2 + 32 + 16)), x190)), vumul(fin(at<float>((uint32_t)p2 + 32 + 32)), x191)), vumul(fin(at<float>((uint32_t)p2 + 32 + 48)), x192));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x193), x189), vumul(fin(x196), x190)), vumul(fin(x199), x191)), vumul(fin(x202), x192));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x194), x189), vumul(fin(x197), x190)), vumul(fin(x200), x191)), vumul(fin(x203), x192));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x195), x189), vumul(fin(x198), x190)), vumul(fin(x201), x191)), vumul(fin(x204), x192));
            n22 = p3->i32_00e0;
            goto L_144ba44;
        }
        at<int32_t>(fr + 600) = (uint32_t)p2 + 32;
    }
    n22 = p3->i32_00e0;
L_144ba44:;
    if (n22 != 0)
    {
        if (p3->i32_00ec == 2)
        {
            p26 = p2->p_0014;
            if (p26->i32_0ff0 != 0)
            {
                p27 = p2->p_0018->i32_0134;
                x205 = p26->f32_1004;
                x206 = p26->f32_1008;
                x207 = p26->f32_100c;
                x208 = at<float>(p27 + 4);
                x209 = at<float>(p27 + 8);
                x210 = at<float>(p27 + 12);
                at<float>(fr + 96) = vusub(fin(p26->f32_1000), fin(at<float>(p27)));
                at<float>(fr + 100) = vusub(fin(x205), fin(x208));
                at<float>(fr + 104) = vusub(fin(x206), fin(x209));
                at<float>(fr + 108) = vusub(fin(x207), fin(x210));
                if (fin(at<float>(fr + 100)) < 0.0f)
                    at<float>(fr + 100) = 0.0f;
                p28 = fr + 96;
                x211 = fin(at<float>(p28));
                x212 = fin(at<float>(p28 + 4));
                x213 = fin(at<float>(p28 + 8));
                x214 = at<float>(p28 + 12);
                x215 = vuadd(vuadd(vumul(1.0f, vumul(x211, x211)), vumul(1.0f, vumul(x212, x212))), vumul(1.0f, vumul(x213, x213)));
                x216 = vursqrt(1.0f, x215);
                p29 = fr + 96;
                at<float>(p29) = vumul(x211, x216);
                at<float>(p29 + 4) = vumul(x212, x216);
                at<float>(p29 + 8) = vumul(x213, x216);
                at<float>(p29 + 12) = x214;
                p30 = at<int32_t>(fr + 600);
                p31 = fr + 96;
                x217 = fin(at<float>(p31));
                x218 = fin(at<float>(p31 + 4));
                x219 = fin(at<float>(p31 + 8));
                x220 = fin(at<float>(p31 + 12));
                x221 = at<float>(p30 + 4);
                x222 = at<float>(p30 + 8);
                x223 = at<float>(p30 + 12);
                x224 = at<float>(p30 + 20);
                x225 = at<float>(p30 + 24);
                x226 = at<float>(p30 + 28);
                x227 = at<float>(p30 + 36);
                x228 = at<float>(p30 + 40);
                x229 = at<float>(p30 + 44);
                x230 = at<float>(p30 + 52);
                x231 = at<float>(p30 + 56);
                x232 = at<float>(p30 + 60);
                p32 = fr + 96;
                at<float>(p32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p30)), x217), vumul(fin(at<float>(p30 + 16)), x218)), vumul(fin(at<float>(p30 + 32)), x219)), vumul(fin(at<float>(p30 + 48)), x220));
                at<float>(p32 + 4) = vuadd(vuadd(vuadd(vumul(fin(x221), x217), vumul(fin(x224), x218)), vumul(fin(x227), x219)), vumul(fin(x230), x220));
                at<float>(p32 + 8) = vuadd(vuadd(vuadd(vumul(fin(x222), x217), vumul(fin(x225), x218)), vumul(fin(x228), x219)), vumul(fin(x231), x220));
                at<float>(p32 + 12) = vuadd(vuadd(vuadd(vumul(fin(x223), x217), vumul(fin(x226), x218)), vumul(fin(x229), x219)), vumul(fin(x232), x220));
                x233 = at<float>(fr + 100);
                at<float>(fr + 96) = -at<float>(fr + 96);
                at<float>(fr + 100) = -x233;
                vu.hset(2, w12);
                vu.hset(3, w1);
                vu.hset(4, w2);
                vu.set(31, x215);
                slot::GetDifferencialQuaternionWithNoRegularize(fr + 128, fr + 96, g::a_001e0fc0, g::a_001e0fb0, fr, xd, nd, 0x144bb1cu);
                x234 = fin(at<float>(fr + 128));
                x235 = fin(at<float>(fr + 132));
                x236 = fin(at<float>(fr + 136));
                x237 = fin(at<float>(fr + 140));
                x238 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x234, x234), vumul(x235, x235)), vumul(x236, x236)), vumul(x237, x237)));
                at<float>(fr + 128) = vumul(x234, x238);
                at<float>(fr + 132) = vumul(x235, x238);
                at<float>(fr + 136) = vumul(x236, x238);
                at<float>(fr + 140) = vumul(x237, x238);
                tick(8);
                GetAdjustQuaternion(fr + 128, fr + 128, 1.0471975f, fr);
                x239 = fin(at<float>(fr + 128));
                x240 = fin(at<float>(fr + 132));
                x241 = fin(at<float>(fr + 136));
                x242 = fin(at<float>(fr + 140));
                x68 = vumul(x239, x242);
                x243 = vuadd(1.0f, 1.0f);
                at<float>(fr + 112) = vumul(vusub(vumul(x241, x239), vumul(x242, x240)), x243);
                at<float>(fr + 116) = vumul(vuadd(vumul(x241, x240), x68), x243);
                at<float>(fr + 120) = vuadd(vumul(vusub(vusub(0.0f, vumul(x239, x239)), vumul(x240, x240)), x243), 1.0f);
                at<float>(fr + 124) = vusub(1.0f, 1.0f);
                n23 = slot::GetCollisionDBAttributeAdr((uint32_t)p2->p_0014 + 4088, fr, xd, nd, 0x144bba4u);
                q12 = at<q128>(fr + 112);
                if ((at<uint64_t>(n23) & 0x7c000000ull) == 0x30000000ull)
                {
                    x244 = at<float>(fr + 36);
                    x245 = at<float>(fr + 40);
                    x246 = at<float>(fr + 44);
                    x247 = at<float>(fr + 116);
                    x248 = at<float>(fr + 120);
                    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 112)));
                    at<float>(fr + 36) = vuadd(fin(x244), fin(x247));
                    at<float>(fr + 40) = vuadd(fin(x245), fin(x248));
                    at<float>(fr + 44) = x246;
                    x249 = fin(at<float>(fr + 32));
                    x250 = fin(at<float>(fr + 36));
                    x251 = fin(at<float>(fr + 40));
                    x252 = at<float>(fr + 44);
                    x68 = vuadd(vuadd(vumul(1.0f, vumul(x249, x249)), vumul(1.0f, vumul(x250, x250))), vumul(1.0f, vumul(x251, x251)));
                    x253 = vursqrt(1.0f, x68);
                    at<float>(fr + 32) = vumul(x249, x253);
                    at<float>(fr + 36) = vumul(x250, x253);
                    at<float>(fr + 40) = vumul(x251, x253);
                    at<float>(fr + 44) = x252;
                }
                else
                    at<q128>(fr + 32) = q12;
                at<int32_t>(fr + 592) = 1;
                w12 = q12.hi;
                goto L_144be74;
            }
        }
        p33 = at<int32_t>(fr + 604);
        p34 = fr + 16;
        x254 = fin(at<float>(p34));
        x255 = fin(at<float>(p34 + 4));
        x256 = fin(at<float>(p34 + 8));
        x257 = fin(at<float>(p34 + 12));
        x258 = at<float>(p33 + 4);
        x259 = at<float>(p33 + 8);
        x260 = at<float>(p33 + 12);
        x261 = at<float>(p33 + 20);
        x262 = at<float>(p33 + 24);
        x263 = at<float>(p33 + 28);
        x264 = at<float>(p33 + 36);
        x265 = at<float>(p33 + 40);
        x266 = at<float>(p33 + 44);
        x267 = at<float>(p33 + 52);
        x268 = at<float>(p33 + 56);
        x269 = at<float>(p33 + 60);
        p35 = fr + 144;
        at<float>(p35) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p33)), x254), vumul(fin(at<float>(p33 + 16)), x255)), vumul(fin(at<float>(p33 + 32)), x256)), vumul(fin(at<float>(p33 + 48)), x257));
        at<float>(p35 + 4) = vuadd(vuadd(vuadd(vumul(fin(x258), x254), vumul(fin(x261), x255)), vumul(fin(x264), x256)), vumul(fin(x267), x257));
        at<float>(p35 + 8) = vuadd(vuadd(vuadd(vumul(fin(x259), x254), vumul(fin(x262), x255)), vumul(fin(x265), x256)), vumul(fin(x268), x257));
        at<float>(p35 + 12) = vuadd(vuadd(vuadd(vumul(fin(x260), x254), vumul(fin(x263), x255)), vumul(fin(x266), x256)), vumul(fin(x269), x257));
        p36 = p2->p_0018->i32_0134;
        p37 = fr + 144;
        x270 = at<float>(p37 + 4);
        x271 = at<float>(p37 + 8);
        x272 = at<float>(p37 + 12);
        x273 = at<float>(p36 + 4);
        x274 = at<float>(p36 + 8);
        x275 = at<float>(p36 + 12);
        at<float>(fr + 160) = vusub(fin(at<float>(p37)), fin(at<float>(p36)));
        at<float>(fr + 164) = vusub(fin(x270), fin(x273));
        at<float>(fr + 168) = vusub(fin(x271), fin(x274));
        at<float>(fr + 172) = vusub(fin(x272), fin(x275));
        x276 = fin(at<float>(fr + 160));
        x277 = fin(at<float>(fr + 164));
        x278 = fin(at<float>(fr + 168));
        x279 = at<float>(fr + 172);
        x280 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x276, x276)), vumul(1.0f, vumul(x277, x277))), vumul(1.0f, vumul(x278, x278))));
        at<float>(fr + 160) = vumul(x276, x280);
        at<float>(fr + 164) = vumul(x277, x280);
        at<float>(fr + 168) = vumul(x278, x280);
        at<float>(fr + 172) = x279;
        p38 = p2->p_0004;
        at<float>(fr + 172) = 1.0f;
        at<q128>(fr + 176) = at<q128>(fr + 160);
        q13 = p38->q_0020;
        at<int32_t>(fr + 180) = 0;
        at<q128>(fr + 192) = q13;
        at<int32_t>(fr + 196) = 0;
        x281 = fin(at<float>(fr + 176));
        x282 = fin(at<float>(fr + 180));
        x283 = fin(at<float>(fr + 184));
        x284 = at<float>(fr + 188);
        x285 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x281, x281)), vumul(1.0f, vumul(x282, x282))), vumul(1.0f, vumul(x283, x283))));
        at<float>(fr + 176) = vumul(x281, x285);
        at<float>(fr + 180) = vumul(x282, x285);
        at<float>(fr + 184) = vumul(x283, x285);
        at<float>(fr + 188) = x284;
        x286 = fin(at<float>(fr + 192));
        x287 = fin(at<float>(fr + 196));
        x288 = fin(at<float>(fr + 200));
        x289 = at<float>(fr + 204);
        x68 = vuadd(vuadd(vumul(1.0f, vumul(x286, x286)), vumul(1.0f, vumul(x287, x287))), vumul(1.0f, vumul(x288, x288)));
        x290 = vursqrt(1.0f, x68);
        at<float>(fr + 192) = vumul(x286, x290);
        at<float>(fr + 196) = vumul(x287, x290);
        at<float>(fr + 200) = vumul(x288, x290);
        at<float>(fr + 204) = x289;
        x291 = vuadd(0.0f, 1.0f);
        x292 = vumul(fin(at<float>(fr + 180)), fin(at<float>(fr + 196)));
        x293 = vumul(fin(at<float>(fr + 184)), fin(at<float>(fr + 200)));
        w12 = (uint64_t)(uint32_t)asint(x293) | sx64(asint(at<float>(fr + 204))) << 32;
        if (!(0.5f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 176)), fin(at<float>(fr + 192)))), vumul(x291, x292)), vumul(x291, x293))) | 0)))))
        {
            n24 = at<int32_t>(fr + 592);
            w1 = q13.hi;
            goto L_144be78;
        }
        x294 = fin(at<float>(fr + 160));
        x295 = fin(at<float>(fr + 164));
        x296 = fin(at<float>(fr + 168));
        x297 = fin(g::f32_001e0fb0);
        x298 = fin(g::f32_001e0fb4);
        x299 = fin(g::f32_001e0fb8);
        at<float>(fr + 224) = vusub(vumul(x295, x299), vumul(x298, x296));
        at<float>(fr + 228) = vusub(vumul(x296, x297), vumul(x299, x294));
        at<float>(fr + 232) = vusub(vumul(x294, x298), vumul(x297, x295));
        at<float>(fr + 236) = vusub(x68, x68);
        x300 = fin(at<float>(fr + 224));
        x301 = fin(at<float>(fr + 228));
        x302 = fin(at<float>(fr + 232));
        x303 = at<float>(fr + 236);
        x304 = vuadd(vuadd(vumul(1.0f, vumul(x300, x300)), vumul(1.0f, vumul(x301, x301))), vumul(1.0f, vumul(x302, x302)));
        x305 = vursqrt(1.0f, x304);
        at<float>(fr + 224) = vumul(x300, x305);
        at<float>(fr + 228) = vumul(x301, x305);
        at<float>(fr + 232) = vumul(x302, x305);
        at<float>(fr + 236) = x303;
        at<int32_t>(fr + 236) = 0;
        p39 = at<int32_t>(fr + 600);
        x306 = fin(at<float>(fr + 224));
        x307 = fin(at<float>(fr + 228));
        x308 = fin(at<float>(fr + 232));
        x309 = at<float>(fr + 236);
        x310 = fin(x309);
        x311 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p39 + 4)), x306), vumul(fin(at<float>(p39 + 20)), x307)), vumul(fin(at<float>(p39 + 36)), x308)), vumul(fin(at<float>(p39 + 52)), x310));
        x312 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p39 + 8)), x306), vumul(fin(at<float>(p39 + 24)), x307)), vumul(fin(at<float>(p39 + 40)), x308)), vumul(fin(at<float>(p39 + 56)), x310));
        x313 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p39 + 12)), x306), vumul(fin(at<float>(p39 + 28)), x307)), vumul(fin(at<float>(p39 + 44)), x308)), vumul(fin(at<float>(p39 + 60)), x310));
        at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p39)), x306), vumul(fin(at<float>(p39 + 16)), x307)), vumul(fin(at<float>(p39 + 32)), x308)), vumul(fin(at<float>(p39 + 48)), x310));
        at<float>(fr + 212) = x311;
        at<float>(fr + 216) = x312;
        at<float>(fr + 220) = x313;
        p40 = p2->p_0004;
        x314 = p40->f32_3c3c;
        n25 = p2->p_0018->i32_0134;
        n26 = p40->p_3c40;
        vu.hset(2, w12);
        vu.hset(3, q13.hi);
        vu.hset(4, w2);
        vu.set(31, x304);
        vu.set(35, x309);
        vu.set(41, x311);
        vu.set(42, x312);
        vu.set(43, x313);
        tick(8);
        n27 = widePathCollisionDirect(p40, n25, fr + 144, n26, 1, 1, x314, fr);
        x68 = vu.get(31);
        x1 = vu.get(39);
        x2 = vu.get(99);
        x3 = vu.get(104);
        x4 = vu.get(115);
        w12 = vu.hget(2);
        w1 = vu.hget(3);
        w2 = vu.hget(4);
        w3 = vu.hget(8);
        w4 = vu.hget(9);
        w5 = vu.hget(10);
        w6 = vu.hget(11);
        w7 = vu.hget(12);
        w8 = vu.hget(13);
        w9 = vu.hget(14);
        w10 = vu.hget(15);
        if (n27 != 2)
        {
            n28 = p3->i32_00ec;
            if (n28 == 2 && n27 == 4)
                goto L_144bdfc;
            if (n27 != 3)
            {
                if (n28 != 2)
                {
                    n24 = at<int32_t>(fr + 592);
                    goto L_144be78;
                }
                if (n27 != 5)
                {
                    n24 = at<int32_t>(fr + 592);
                    goto L_144be78;
                }
            }
            x315 = at<float>(fr + 36);
            x316 = at<float>(fr + 40);
            x317 = at<float>(fr + 44);
            x318 = at<float>(fr + 212);
            x319 = at<float>(fr + 216);
            x320 = at<float>(fr + 220);
            at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 208)));
            at<float>(fr + 36) = vuadd(fin(x315), fin(x318));
            at<float>(fr + 40) = vuadd(fin(x316), fin(x319));
            at<float>(fr + 44) = vuadd(fin(x317), fin(x320));
            goto L_144be50;
        }
L_144bdfc:;
        p41 = fr + 32;
        x321 = at<float>(p41 + 4);
        x322 = at<float>(p41 + 8);
        x323 = at<float>(p41 + 12);
        x324 = at<float>(fr + 212);
        x325 = at<float>(fr + 216);
        x326 = at<float>(fr + 220);
        p42 = fr + 32;
        at<float>(p42) = vusub(fin(at<float>(p41)), fin(at<float>(fr + 208)));
        at<float>(p42 + 4) = vusub(fin(x321), fin(x324));
        at<float>(p42 + 8) = vusub(fin(x322), fin(x325));
        at<float>(p42 + 12) = vusub(fin(x323), fin(x326));
L_144be50:;
        p43 = fr + 32;
        x327 = fin(at<float>(p43));
        x328 = fin(at<float>(p43 + 4));
        x329 = fin(at<float>(p43 + 8));
        x330 = at<float>(p43 + 12);
        x68 = vuadd(vuadd(vumul(1.0f, vumul(x327, x327)), vumul(1.0f, vumul(x328, x328))), vumul(1.0f, vumul(x329, x329)));
        x331 = vursqrt(1.0f, x68);
        p44 = fr + 32;
        at<float>(p44) = vumul(x327, x331);
        at<float>(p44 + 4) = vumul(x328, x331);
        at<float>(p44 + 8) = vumul(x329, x331);
        at<float>(p44 + 12) = x330;
    }
L_144be74:;
    n24 = at<int32_t>(fr + 592);
L_144be78:;
    if (n24 != 0)
        n29 = p3->i32_00ec;
    else if (!(0.0f < fin(p3->f32_007c)))
        n29 = p3->i32_00ec;
    else
    {
        if (p3->i32_00d8 != 0)
        {
            p45 = at<int32_t>(fr + 604);
            x332 = fin(at<float>(fr + 32));
            x333 = fin(at<float>(fr + 36));
            x334 = fin(at<float>(fr + 40));
            x335 = fin(at<float>(fr + 44));
            x336 = at<float>(p45 + 4);
            x337 = at<float>(p45 + 8);
            x338 = at<float>(p45 + 12);
            x339 = at<float>(p45 + 20);
            x340 = at<float>(p45 + 24);
            x341 = at<float>(p45 + 28);
            x342 = at<float>(p45 + 36);
            x343 = at<float>(p45 + 40);
            x344 = at<float>(p45 + 44);
            x345 = at<float>(p45 + 52);
            x346 = at<float>(p45 + 56);
            x347 = at<float>(p45 + 60);
            at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p45)), x332), vumul(fin(at<float>(p45 + 16)), x333)), vumul(fin(at<float>(p45 + 32)), x334)), vumul(fin(at<float>(p45 + 48)), x335));
            at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x336), x332), vumul(fin(x339), x333)), vumul(fin(x342), x334)), vumul(fin(x345), x335));
            at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x337), x332), vumul(fin(x340), x333)), vumul(fin(x343), x334)), vumul(fin(x346), x335));
            at<float>(fr + 108) = vuadd(vuadd(vuadd(vumul(fin(x338), x332), vumul(fin(x341), x333)), vumul(fin(x344), x334)), vumul(fin(x347), x335));
            q14 = p2->p_0004->q_0020;
            at<q128>(fr + 128) = q14;
            at<q128>(fr + 112) = q14;
            if (p3->i32_00ec == 1)
            {
                vu.hset(2, q14.hi);
                vu.hset(3, w1);
                vu.hset(4, w2);
                vu.set(31, x68);
                tick(8);
                iosGetStabXZVector(fr + 112, fr + 112);
                tick(8);
                iosGetStabXZVector(fr + 96, fr + 96);
                x68 = vu.get(31);
            }
            p46 = fr + 96;
            p47 = fr + 112;
            x348 = vuadd(0.0f, 1.0f);
            x349 = vumul(fin(at<float>(p46 + 4)), fin(at<float>(p47 + 4)));
            x350 = vumul(fin(at<float>(p46 + 8)), fin(at<float>(p47 + 8)));
            w12 = (uint64_t)(uint32_t)asint(x350) | sx64(asint(at<float>(p47 + 12))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p46)), fin(at<float>(p47)))), vumul(x348, x349)), vumul(x348, x350))) | 0))) > 0.0f)
            {
                n29 = p3->i32_00ec;
                goto L_144c310;
            }
            vu.hset(2, w12);
            vu.hset(3, w1);
            vu.hset(4, w2);
            vu.set(31, x68);
            slot::GetDifferencialQuaternionWithNoRegularize(fr + 144, fr + 96, fr + 112, g::a_001e0fb0, fr, xd, nd, 0x144bf54u);
            x351 = fin(at<float>(fr + 144));
            x352 = fin(at<float>(fr + 148));
            x353 = fin(at<float>(fr + 152));
            x354 = fin(at<float>(fr + 156));
            x355 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x351, x351), vumul(x352, x352)), vumul(x353, x353)), vumul(x354, x354)));
            at<float>(fr + 144) = vumul(x351, x355);
            at<float>(fr + 148) = vumul(x352, x355);
            at<float>(fr + 152) = vumul(x353, x355);
            at<float>(fr + 156) = vumul(x354, x355);
            tick(8);
            GetLimitationQuaternion(fr + 144, fr + 144, 1.5707963f, fr, xd);
            w1 = vu.hget(3);
            x356 = vuadd(0.0f, 1.0f);
            x357 = vuadd(0.0f, 1.0f);
            x358 = vuadd(0.0f, 1.0f);
            x359 = fin(at<float>(fr + 156));
            x360 = vumul(fin(at<float>(fr + 148)), x358);
            x361 = vumul(fin(at<float>(fr + 152)), x356);
            x362 = vumul(fin(at<float>(fr + 144)), x357);
            x363 = vuadd(x360, vumul(0.0f, 0.0f));
            x364 = vuadd(x361, vumul(0.0f, 0.0f));
            x365 = vuadd(x362, vumul(0.0f, 0.0f));
            x366 = vuadd(x360, vumul(x363, x356));
            x367 = vuadd(x361, vumul(x364, x357));
            x368 = vuadd(x362, vumul(x365, x358));
            x369 = vumul(x363, x366);
            x370 = vumul(x364, x367);
            x371 = vumul(x365, x368);
            x372 = vumul(x364, x368);
            x373 = vumul(x365, x366);
            x374 = vumul(x363, x367);
            at<float>(fr + 432) = vusub(x356, vuadd(vumul(x370, x358), vumul(x369, x356)));
            at<float>(fr + 436) = vusub(x373, vumul(x367, x359));
            at<float>(fr + 440) = vuadd(vumul(vuadd(x372, vumul(x366, x359)), x357), vumul(0.0f, 0.0f));
            at<float>(fr + 444) = 0.0f;
            at<float>(fr + 448) = vuadd(vumul(vuadd(x373, vumul(x367, x359)), x358), vumul(0.0f, 0.0f));
            at<float>(fr + 452) = vusub(x357, vuadd(vumul(x371, x356), vumul(x370, x357)));
            at<float>(fr + 456) = vusub(x374, vumul(x368, x359));
            at<float>(fr + 460) = 0.0f;
            at<float>(fr + 464) = vusub(x372, vumul(x366, x359));
            at<float>(fr + 468) = vuadd(vumul(vuadd(x374, vumul(x368, x359)), x356), vumul(0.0f, 0.0f));
            at<float>(fr + 472) = vusub(x358, vuadd(vumul(x369, x357), vumul(x371, x358)));
            at<float>(fr + 476) = 0.0f;
            at<float>(fr + 480) = 0.0f;
            at<float>(fr + 484) = 0.0f;
            at<float>(fr + 488) = 0.0f;
            at<float>(fr + 492) = 1.0f;
            p48 = fr + 112;
            x375 = fin(at<float>(p48));
            x376 = fin(at<float>(p48 + 4));
            x377 = fin(at<float>(p48 + 8));
            x378 = at<float>(p48 + 12);
            x379 = fin(x378);
            x380 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 436)), x375), vumul(fin(at<float>(fr + 452)), x376)), vumul(fin(at<float>(fr + 468)), x377)), vumul(fin(at<float>(fr + 484)), x379));
            x381 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 440)), x375), vumul(fin(at<float>(fr + 456)), x376)), vumul(fin(at<float>(fr + 472)), x377)), vumul(fin(at<float>(fr + 488)), x379));
            x382 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 444)), x375), vumul(fin(at<float>(fr + 460)), x376)), vumul(fin(at<float>(fr + 476)), x377)), vumul(fin(at<float>(fr + 492)), x379));
            at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 432)), x375), vumul(fin(at<float>(fr + 448)), x376)), vumul(fin(at<float>(fr + 464)), x377)), vumul(fin(at<float>(fr + 480)), x379));
            at<float>(fr + 164) = x380;
            at<float>(fr + 168) = x381;
            at<float>(fr + 172) = x382;
            x383 = fin(p3->f32_007c);
            x384 = at<float>(fr + 164);
            x385 = at<float>(fr + 168);
            x386 = at<float>(fr + 172);
            at<float>(fr + 160) = vumul(fin(at<float>(fr + 160)), x383);
            at<float>(fr + 164) = vumul(fin(x384), x383);
            at<float>(fr + 168) = vumul(fin(x385), x383);
            at<float>(fr + 172) = x386;
            p49 = p2->p_0004;
            x387 = fin(p2->p_0014->f32_03e4);
            x388 = p49->f32_0024;
            x389 = p49->f32_0028;
            x390 = p49->f32_002c;
            at<float>(fr + 176) = vumul(fin(p49->f32_0020), x387);
            at<float>(fr + 180) = vumul(fin(x388), x387);
            at<float>(fr + 184) = vumul(fin(x389), x387);
            at<float>(fr + 188) = x390;
            p50 = p2->p_0018;
            at<q128>(fr + 192) = at<q128>(p50->i32_0134);
            p51 = p50->i32_0134;
            x391 = at<float>(p51 + 4);
            x392 = at<float>(p51 + 8);
            x393 = at<float>(p51 + 12);
            x394 = at<float>(fr + 180);
            x395 = at<float>(fr + 184);
            x396 = at<float>(fr + 188);
            at<float>(fr + 208) = vuadd(fin(at<float>(p51)), fin(at<float>(fr + 176)));
            at<float>(fr + 212) = vuadd(fin(x391), fin(x394));
            at<float>(fr + 216) = vuadd(fin(x392), fin(x395));
            at<float>(fr + 220) = vuadd(fin(x393), fin(x396));
            p52 = p2->p_0018;
            q15 = at<q128>(p52->i32_0134);
            at<q128>(fr + 224) = q15;
            p53 = p52->i32_0134;
            x397 = at<float>(p53 + 4);
            x398 = at<float>(p53 + 8);
            x399 = at<float>(fr + 180);
            x400 = at<float>(fr + 184);
            x68 = vuadd(fin(at<float>(p53 + 12)), fin(at<float>(fr + 188)));
            at<float>(fr + 240) = vuadd(fin(at<float>(p53)), fin(at<float>(fr + 176)));
            at<float>(fr + 244) = vuadd(fin(x397), fin(x399));
            at<float>(fr + 248) = vuadd(fin(x398), fin(x400));
            at<float>(fr + 252) = x68;
            x401 = at<float>(fr + 196);
            x402 = at<float>(fr + 200);
            x403 = at<float>(fr + 204);
            x404 = at<float>(fr + 164);
            x405 = at<float>(fr + 168);
            at<float>(fr + 256) = vuadd(fin(at<float>(fr + 192)), fin(at<float>(fr + 160)));
            at<float>(fr + 260) = vuadd(fin(x401), fin(x404));
            at<float>(fr + 264) = vuadd(fin(x402), fin(x405));
            at<float>(fr + 268) = x403;
            x406 = at<float>(fr + 212);
            x407 = at<float>(fr + 216);
            x408 = at<float>(fr + 220);
            x409 = at<float>(fr + 164);
            x410 = at<float>(fr + 168);
            at<float>(fr + 272) = vuadd(fin(at<float>(fr + 208)), fin(at<float>(fr + 160)));
            at<float>(fr + 276) = vuadd(fin(x406), fin(x409));
            at<float>(fr + 280) = vuadd(fin(x407), fin(x410));
            at<float>(fr + 284) = x408;
            x411 = at<float>(fr + 228);
            x412 = at<float>(fr + 232);
            x413 = at<float>(fr + 236);
            x414 = at<float>(fr + 164);
            x415 = at<float>(fr + 168);
            at<float>(fr + 288) = vusub(fin(at<float>(fr + 224)), fin(at<float>(fr + 160)));
            at<float>(fr + 292) = vusub(fin(x411), fin(x414));
            at<float>(fr + 296) = vusub(fin(x412), fin(x415));
            at<float>(fr + 300) = x413;
            x416 = at<float>(fr + 244);
            x417 = at<float>(fr + 248);
            x418 = at<float>(fr + 252);
            x419 = at<float>(fr + 164);
            x420 = at<float>(fr + 168);
            at<float>(fr + 304) = vusub(fin(at<float>(fr + 240)), fin(at<float>(fr + 160)));
            at<float>(fr + 308) = vusub(fin(x416), fin(x419));
            at<float>(fr + 312) = vusub(fin(x417), fin(x420));
            at<float>(fr + 316) = x418;
            at<int32_t>(fr + 608) = fr + 320;
            n30 = 0;
            w12 = q15.hi;
            for (;;)
            {
                tick(32);
                n31 = n30 << 4;
                n32 = n31 + 12;
                at<float>(fr + 192 + n32) = 1.0f;
                at<float>(fr + 256 + n32) = 1.0f;
                p54 = p2->p_0004;
                vu.hset(2, w12);
                vu.hset(3, w1);
                vu.hset(4, w2);
                vu.hset(8, w3);
                vu.hset(9, w4);
                vu.hset(10, w5);
                vu.hset(11, w6);
                vu.hset(12, w7);
                vu.hset(13, w8);
                vu.hset(14, w9);
                vu.hset(15, w10);
                tick(8);
                n33 = getColiGroupByUserPathWork(p54);
                tick(8);
                n34 = getRealColJudgeFunc(p2->p_0004);
                at<int32_t>(fr) = 0;
                vu.set(31, x68);
                vu.set(35, x378);
                vu.set(39, x1);
                vu.set(41, x380);
                vu.set(42, x381);
                vu.set(43, x382);
                vu.set(99, x2);
                vu.set(104, x3);
                vu.set(115, x4);
                n35 = slot::ClipCollisionDirectCallBack(fr + 352, fr + 192 + n31, fr + 256 + n31, n33, 0, 0, 0, n34, fr, xd, nd, 0x144c1a4u);
                x68 = vu.get(31);
                x378 = vu.get(35);
                x1 = vu.get(39);
                x380 = vu.get(41);
                x381 = vu.get(42);
                x382 = vu.get(43);
                x2 = vu.get(99);
                x3 = vu.get(104);
                x4 = vu.get(115);
                w12 = vu.hget(2);
                w1 = vu.hget(3);
                w2 = vu.hget(4);
                w3 = vu.hget(8);
                w4 = vu.hget(9);
                w5 = vu.hget(10);
                w6 = vu.hget(11);
                w7 = vu.hget(12);
                w8 = vu.hget(13);
                w9 = vu.hget(14);
                w10 = vu.hget(15);
                p55 = at<int32_t>(fr + 608);
                at<int32_t>(p55) = n35;
                at<int32_t>(fr + 608) = p55 + 4;
                if (n30 + 1 >= 4)
                    break;
                n30 += 1;
            }
            if (at<int32_t>(fr + 320) != 0)
                n36 = at<int32_t>(fr + 328);
            else
            {
                if (at<int32_t>(fr + 324) == 0)
                    goto L_144c30c;
                n36 = at<int32_t>(fr + 328);
            }
            n29 = p3->i32_00ec;
            if (n36 != 0 || at<int32_t>(fr + 332) != 0)
                goto L_144c310;
            x421 = at<float>(fr + 32);
            if (n29 == 1)
            {
                x423 = fin(at<float>(fr + 128));
                x424 = fin(at<float>(fr + 136));
                x425 = fsqrt(x423 * x423) + x424 * x424;
                if (!(0.0f <= fin(at<float>(fr + 32))))
                {
                    tick(8);
                    iosRotMatrixY(fr + 496, -1.7453291f, fr, xd);
                    w3 = vu.hget(8);
                    w4 = vu.hget(9);
                }
                else
                {
                    tick(8);
                    iosRotMatrixY(fr + 496, 1.7453291f, fr, xd);
                    w3 = vu.hget(8);
                    w4 = vu.hget(9);
                }
                p56 = fr + 112;
                x426 = fin(at<float>(p56));
                x427 = fin(at<float>(p56 + 4));
                x428 = fin(at<float>(p56 + 8));
                x429 = fin(at<float>(p56 + 12));
                p57 = fr + 496;
                x430 = at<float>(p57 + 4);
                x431 = at<float>(p57 + 8);
                x432 = at<float>(p57 + 12);
                x433 = at<float>(fr + 496 + 20);
                x434 = at<float>(fr + 496 + 24);
                x435 = at<float>(fr + 496 + 28);
                x436 = at<float>(fr + 496 + 36);
                x437 = at<float>(fr + 496 + 40);
                x438 = at<float>(fr + 496 + 44);
                x439 = at<float>(fr + 496 + 52);
                x440 = at<float>(fr + 496 + 56);
                x441 = at<float>(fr + 496 + 60);
                p58 = fr + 96;
                at<float>(p58) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p57)), x426), vumul(fin(at<float>(fr + 496 + 16)), x427)), vumul(fin(at<float>(fr + 496 + 32)), x428)), vumul(fin(at<float>(fr + 496 + 48)), x429));
                at<float>(p58 + 4) = vuadd(vuadd(vuadd(vumul(fin(x430), x426), vumul(fin(x433), x427)), vumul(fin(x436), x428)), vumul(fin(x439), x429));
                at<float>(p58 + 8) = vuadd(vuadd(vuadd(vumul(fin(x431), x426), vumul(fin(x434), x427)), vumul(fin(x437), x428)), vumul(fin(x440), x429));
                at<float>(p58 + 12) = vuadd(vuadd(vuadd(vumul(fin(x432), x426), vumul(fin(x435), x427)), vumul(fin(x438), x428)), vumul(fin(x441), x429));
                p59 = fr + 96;
                x442 = at<float>(p59 + 4);
                x443 = at<float>(p59 + 8);
                x444 = at<float>(p59 + 12);
                p60 = fr + 96;
                at<float>(p60) = vumul(fin(at<float>(p59)), x425);
                at<float>(p60 + 4) = vumul(fin(x442), x425);
                at<float>(p60 + 8) = vumul(fin(x443), x425);
                at<float>(p60 + 12) = vumul(fin(x444), x425);
                at<float>(fr + 100) = at<float>(fr + 132);
                p61 = fr + 96;
                x445 = fin(at<float>(p61));
                x446 = fin(at<float>(p61 + 4));
                x447 = fin(at<float>(p61 + 8));
                x448 = at<float>(p61 + 12);
                x68 = vuadd(vuadd(vumul(1.0f, vumul(x445, x445)), vumul(1.0f, vumul(x446, x446))), vumul(1.0f, vumul(x447, x447)));
                x449 = vursqrt(1.0f, x68);
                p62 = fr + 96;
                at<float>(p62) = vumul(x445, x449);
                at<float>(p62 + 4) = vumul(x446, x449);
                at<float>(p62 + 8) = vumul(x447, x449);
                at<float>(p62 + 12) = x448;
                p63 = at<int32_t>(fr + 600);
                p64 = fr + 96;
                x450 = fin(at<float>(p64));
                x451 = fin(at<float>(p64 + 4));
                x452 = fin(at<float>(p64 + 8));
                x453 = fin(at<float>(p64 + 12));
                x454 = at<float>(p63 + 4);
                x455 = at<float>(p63 + 8);
                x456 = at<float>(p63 + 12);
                x457 = at<float>(p63 + 20);
                x458 = at<float>(p63 + 24);
                x459 = at<float>(p63 + 28);
                x460 = at<float>(p63 + 36);
                x461 = at<float>(p63 + 40);
                x462 = at<float>(p63 + 44);
                x463 = at<float>(p63 + 52);
                x464 = at<float>(p63 + 56);
                x465 = at<float>(p63 + 60);
                at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p63)), x450), vumul(fin(at<float>(p63 + 16)), x451)), vumul(fin(at<float>(p63 + 32)), x452)), vumul(fin(at<float>(p63 + 48)), x453));
                at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x454), x450), vumul(fin(x457), x451)), vumul(fin(x460), x452)), vumul(fin(x463), x453));
                at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x455), x450), vumul(fin(x458), x451)), vumul(fin(x461), x452)), vumul(fin(x464), x453));
                at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x456), x450), vumul(fin(x459), x451)), vumul(fin(x462), x452)), vumul(fin(x465), x453));
                n29 = p3->i32_00ec;
                goto L_144c310;
            }
            x422 = at<float>(fr + 36);
            at<float>(fr + 32) = -x421;
            at<float>(fr + 36) = -x422;
        }
L_144c30c:;
        n29 = p3->i32_00ec;
    }
L_144c310:;
    x466 = fin(x4);
    if (n29 == 1)
    {
        p65 = at<int32_t>(fr + 604);
        x467 = fin(at<float>(fr + 32));
        x468 = fin(at<float>(fr + 36));
        x469 = fin(at<float>(fr + 40));
        x470 = at<float>(fr + 44);
        x471 = fin(x470);
        x472 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p65 + 4)), x467), vumul(fin(at<float>(p65 + 20)), x468)), vumul(fin(at<float>(p65 + 36)), x469)), vumul(fin(at<float>(p65 + 52)), x471));
        x473 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p65 + 8)), x467), vumul(fin(at<float>(p65 + 24)), x468)), vumul(fin(at<float>(p65 + 40)), x469)), vumul(fin(at<float>(p65 + 56)), x471));
        x474 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p65 + 12)), x467), vumul(fin(at<float>(p65 + 28)), x468)), vumul(fin(at<float>(p65 + 44)), x469)), vumul(fin(at<float>(p65 + 60)), x471));
        at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p65)), x467), vumul(fin(at<float>(p65 + 16)), x468)), vumul(fin(at<float>(p65 + 32)), x469)), vumul(fin(at<float>(p65 + 48)), x471));
        at<float>(fr + 148) = x472;
        at<float>(fr + 152) = x473;
        at<float>(fr + 156) = x474;
        vu.hset(2, w12);
        vu.hset(3, w1);
        vu.hset(4, w2);
        vu.set(31, x68);
        tick(8);
        iosGetStabXZVector(fr + 160, (uint32_t)p2 + 320);
        tick(8);
        iosGetStabXZVector(fr + 176, fr + 144);
        x68 = vu.get(31);
        at<float>(fr + 188) = 1.0f;
        at<float>(fr + 172) = 1.0f;
        x475 = vuadd(0.0f, 1.0f);
        x476 = vumul(fin(at<float>(fr + 164)), fin(at<float>(fr + 180)));
        x477 = vumul(fin(at<float>(fr + 168)), fin(at<float>(fr + 184)));
        w12 = (uint64_t)(uint32_t)asint(x477) | sx64(asint(at<float>(fr + 188))) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 160)), fin(at<float>(fr + 176)))), vumul(x475, x476)), vumul(x475, x477))) | 0))) < 0.0f)
        {
            vu.hset(2, w12);
            vu.set(35, x470);
            vu.set(41, x472);
            vu.set(42, x473);
            vu.set(43, x474);
            slot::GetQuaternionByAxisDirZY(fr + 192, fr + 160, g::a_001e0fb0, fr, xd, nd, 0x144c3ccu);
            x478 = vuadd(0.0f, 1.0f);
            x479 = vuadd(0.0f, 1.0f);
            x480 = vuadd(0.0f, 1.0f);
            x481 = fin(at<float>(fr + 204));
            x482 = vumul(fin(at<float>(fr + 196)), x480);
            x483 = vumul(fin(at<float>(fr + 200)), x478);
            x484 = vumul(fin(at<float>(fr + 192)), x479);
            x485 = vuadd(x482, vumul(0.0f, 0.0f));
            x486 = vuadd(x483, vumul(0.0f, 0.0f));
            x487 = vuadd(x484, vumul(0.0f, 0.0f));
            x488 = vuadd(x482, vumul(x485, x478));
            x489 = vuadd(x483, vumul(x486, x479));
            x490 = vuadd(x484, vumul(x487, x480));
            x491 = vumul(x485, x488);
            x492 = vumul(x486, x489);
            x493 = vumul(x487, x490);
            x494 = vumul(x486, x490);
            x495 = vumul(x487, x488);
            x496 = vumul(x485, x489);
            at<float>(fr + 272) = vusub(x478, vuadd(vumul(x492, x480), vumul(x491, x478)));
            at<float>(fr + 276) = vusub(x495, vumul(x489, x481));
            at<float>(fr + 280) = vuadd(vumul(vuadd(x494, vumul(x488, x481)), x479), vumul(0.0f, 0.0f));
            at<float>(fr + 284) = 0.0f;
            at<float>(fr + 288) = vuadd(vumul(vuadd(x495, vumul(x489, x481)), x480), vumul(0.0f, 0.0f));
            at<float>(fr + 292) = vusub(x479, vuadd(vumul(x493, x478), vumul(x492, x479)));
            at<float>(fr + 296) = vusub(x496, vumul(x490, x481));
            at<float>(fr + 300) = 0.0f;
            at<float>(fr + 304) = vusub(x494, vumul(x488, x481));
            at<float>(fr + 308) = vuadd(vumul(vuadd(x496, vumul(x490, x481)), x478), vumul(0.0f, 0.0f));
            at<float>(fr + 312) = vusub(x480, vuadd(vumul(x491, x479), vumul(x493, x480)));
            at<float>(fr + 316) = 0.0f;
            at<float>(fr + 320) = 0.0f;
            at<float>(fr + 324) = 0.0f;
            at<float>(fr + 328) = 0.0f;
            at<float>(fr + 332) = 1.0f;
            x497 = vusub(0.0f, 1.0f);
            x498 = vumul(fin(at<float>(fr + 256)), x497);
            x499 = vumul(fin(at<float>(fr + 260)), x497);
            x500 = vumul(fin(at<float>(fr + 264)), x497);
            x4 = vusub(x466, x466);
            q16 = at<q128>(fr + 208);
            q17 = at<q128>(fr + 224);
            q18 = at<q128>(fr + 240);
            w15 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w16 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w17 = (uint64_t)(uint32_t)q16.lo | q17.lo << 32;
            w7 = q16.lo >> 32 | q17.lo >> 32 << 32;
            w18 = (uint64_t)(uint32_t)q16.hi | q17.hi << 32;
            w8 = q16.hi >> 32 | q17.hi >> 32 << 32;
            w3 = (uint64_t)(uint32_t)q18.lo | w15 << 32;
            w4 = q18.lo >> 32 | w15 >> 32 << 32;
            w5 = (uint64_t)(uint32_t)q18.hi | w16 << 32;
            w6 = q18.hi >> 32 | w16 >> 32 << 32;
            x501 = asfloat((uint32_t)w17);
            x502 = asfloat((uint32_t)(w17 >> 32));
            x503 = asfloat((uint32_t)w3);
            x2 = asfloat((uint32_t)(w3 >> 32));
            x504 = asfloat((uint32_t)w7);
            x505 = asfloat((uint32_t)(w7 >> 32));
            x506 = asfloat((uint32_t)w4);
            x507 = asfloat((uint32_t)(w4 >> 32));
            x3 = asfloat((uint32_t)w18);
            x508 = asfloat((uint32_t)(w18 >> 32));
            x509 = asfloat((uint32_t)w5);
            x510 = asfloat((uint32_t)(w5 >> 32));
            x511 = vuadd(vuadd(vuadd(vumul(fin(x2), x498), vumul(fin(x507), x499)), vumul(fin(x510), x500)), vumul(1.0f, x4));
            at<float>(fr + 208) = x501;
            at<float>(fr + 212) = x502;
            at<float>(fr + 216) = x503;
            at<float>(fr + 220) = x2;
            at<float>(fr + 224) = x504;
            at<float>(fr + 228) = x505;
            at<float>(fr + 232) = x506;
            at<float>(fr + 236) = x507;
            at<float>(fr + 240) = x3;
            at<float>(fr + 244) = x508;
            at<float>(fr + 248) = x509;
            at<float>(fr + 252) = x510;
            at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x501), x498), vumul(fin(x504), x499)), vumul(fin(x3), x500)), vumul(0.0f, x4));
            at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x502), x498), vumul(fin(x505), x499)), vumul(fin(x508), x500)), vumul(0.0f, x4));
            at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x503), x498), vumul(fin(x506), x499)), vumul(fin(x509), x500)), vumul(0.0f, x4));
            at<float>(fr + 268) = vuadd(vusub(x511, x511), 1.0f);
            x512 = fin(at<float>(fr + 176));
            x513 = fin(at<float>(fr + 180));
            x514 = fin(at<float>(fr + 184));
            x515 = fin(at<float>(fr + 188));
            x516 = at<float>(fr + 212);
            x517 = at<float>(fr + 216);
            x518 = at<float>(fr + 220);
            x519 = at<float>(fr + 228);
            x520 = at<float>(fr + 232);
            x521 = at<float>(fr + 236);
            x522 = at<float>(fr + 244);
            x523 = at<float>(fr + 248);
            x524 = at<float>(fr + 252);
            x525 = at<float>(fr + 260);
            x526 = at<float>(fr + 264);
            x527 = at<float>(fr + 268);
            at<float>(fr + 336) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 208)), x512), vumul(fin(at<float>(fr + 224)), x513)), vumul(fin(at<float>(fr + 240)), x514)), vumul(fin(at<float>(fr + 256)), x515));
            at<float>(fr + 340) = vuadd(vuadd(vuadd(vumul(fin(x516), x512), vumul(fin(x519), x513)), vumul(fin(x522), x514)), vumul(fin(x525), x515));
            at<float>(fr + 344) = vuadd(vuadd(vuadd(vumul(fin(x517), x512), vumul(fin(x520), x513)), vumul(fin(x523), x514)), vumul(fin(x526), x515));
            at<float>(fr + 348) = vuadd(vuadd(vuadd(vumul(fin(x518), x512), vumul(fin(x521), x513)), vumul(fin(x524), x514)), vumul(fin(x527), x515));
            vu.hset(8, w3);
            vu.hset(9, w4);
            vu.hset(10, w5);
            vu.hset(11, w6);
            vu.hset(12, w7);
            vu.hset(13, w8);
            vu.hset(14, w4);
            vu.hset(15, w6);
            tick(8);
            getTurnAndPitchFromDir(fr + 336, fr + 560, fr + 564, fr);
            w12 = vu.hget(2);
            x528 = p2->f32_0160;
            x529 = at<float>(fr + 560);
            x530 = fin(x529);
            if (fin(x528) >= x530)
            {
                x528 = -x528;
                if (x530 >= fin(x528))
                    goto L_144c52c;
            }
            at<float>(fr + 560) = x528;
            x529 = x528;
L_144c52c:;
            vu.hset(3, w1);
            vu.hset(4, w2);
            vu.hset(8, w3);
            vu.hset(9, w4);
            vu.hset(10, w5);
            vu.hset(11, w6);
            vu.hset(12, w7);
            vu.hset(13, w8);
            vu.hset(14, w4);
            vu.hset(15, w6);
            slot::GetQuaternionByEulerYXZ(fr + 192, 0.0f, x529, 0.0f, fr, xd, nd, 0x144c540u);
            x531 = fin(at<float>(fr + 192));
            x532 = fin(at<float>(fr + 196));
            x533 = fin(at<float>(fr + 200));
            x534 = fin(at<float>(fr + 204));
            x68 = vumul(x531, x534);
            x535 = vuadd(1.0f, 1.0f);
            p66 = fr + 336;
            at<float>(p66) = vumul(vusub(vumul(x533, x531), vumul(x534, x532)), x535);
            at<float>(p66 + 4) = vumul(vuadd(vumul(x533, x532), x68), x535);
            at<float>(p66 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x531, x531)), vumul(x532, x532)), x535), 1.0f);
            at<float>(p66 + 12) = vusub(1.0f, 1.0f);
            p67 = fr + 336;
            x536 = fin(at<float>(p67));
            x537 = fin(at<float>(p67 + 4));
            x538 = fin(at<float>(p67 + 8));
            x539 = fin(at<float>(p67 + 12));
            p68 = fr + 272;
            x540 = at<float>(p68 + 4);
            x541 = at<float>(p68 + 8);
            x542 = at<float>(p68 + 12);
            x543 = at<float>(fr + 272 + 20);
            x544 = at<float>(fr + 272 + 24);
            x545 = at<float>(fr + 272 + 28);
            x546 = at<float>(fr + 272 + 36);
            x547 = at<float>(fr + 272 + 40);
            x548 = at<float>(fr + 272 + 44);
            x549 = at<float>(fr + 272 + 52);
            x550 = at<float>(fr + 272 + 56);
            x551 = at<float>(fr + 272 + 60);
            p69 = fr + 176;
            at<float>(p69) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p68)), x536), vumul(fin(at<float>(fr + 272 + 16)), x537)), vumul(fin(at<float>(fr + 272 + 32)), x538)), vumul(fin(at<float>(fr + 272 + 48)), x539));
            at<float>(p69 + 4) = vuadd(vuadd(vuadd(vumul(fin(x540), x536), vumul(fin(x543), x537)), vumul(fin(x546), x538)), vumul(fin(x549), x539));
            at<float>(p69 + 8) = vuadd(vuadd(vuadd(vumul(fin(x541), x536), vumul(fin(x544), x537)), vumul(fin(x547), x538)), vumul(fin(x550), x539));
            at<float>(p69 + 12) = vuadd(vuadd(vuadd(vumul(fin(x542), x536), vumul(fin(x545), x537)), vumul(fin(x548), x538)), vumul(fin(x551), x539));
            p70 = at<int32_t>(fr + 600);
            p71 = fr + 176;
            x552 = fin(at<float>(p71));
            x553 = fin(at<float>(p71 + 4));
            x554 = fin(at<float>(p71 + 8));
            x555 = fin(at<float>(p71 + 12));
            x556 = at<float>(p70 + 4);
            x557 = at<float>(p70 + 8);
            x558 = at<float>(p70 + 12);
            x559 = at<float>(p70 + 20);
            x560 = at<float>(p70 + 24);
            x561 = at<float>(p70 + 28);
            x562 = at<float>(p70 + 36);
            x563 = at<float>(p70 + 40);
            x564 = at<float>(p70 + 44);
            x565 = at<float>(p70 + 52);
            x566 = at<float>(p70 + 56);
            x567 = at<float>(p70 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p70)), x552), vumul(fin(at<float>(p70 + 16)), x553)), vumul(fin(at<float>(p70 + 32)), x554)), vumul(fin(at<float>(p70 + 48)), x555));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x556), x552), vumul(fin(x559), x553)), vumul(fin(x562), x554)), vumul(fin(x565), x555));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x557), x552), vumul(fin(x560), x553)), vumul(fin(x563), x554)), vumul(fin(x566), x555));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x558), x552), vumul(fin(x561), x553)), vumul(fin(x564), x554)), vumul(fin(x567), x555));
            w9 = w4;
            w10 = w6;
        }
    }
    p72 = at<int32_t>(fr + 604);
    x568 = fin(at<float>(fr + 32));
    x569 = fin(at<float>(fr + 36));
    x570 = fin(at<float>(fr + 40));
    x571 = fin(at<float>(fr + 44));
    x572 = at<float>(p72 + 4);
    x573 = at<float>(p72 + 8);
    x574 = at<float>(p72 + 12);
    x575 = at<float>(p72 + 20);
    x576 = at<float>(p72 + 24);
    x577 = at<float>(p72 + 28);
    x578 = at<float>(p72 + 36);
    x579 = at<float>(p72 + 40);
    x580 = at<float>(p72 + 44);
    x581 = at<float>(p72 + 52);
    x582 = at<float>(p72 + 56);
    x583 = at<float>(p72 + 60);
    p73 = fr + 192;
    at<float>(p73) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p72)), x568), vumul(fin(at<float>(p72 + 16)), x569)), vumul(fin(at<float>(p72 + 32)), x570)), vumul(fin(at<float>(p72 + 48)), x571));
    at<float>(p73 + 4) = vuadd(vuadd(vuadd(vumul(fin(x572), x568), vumul(fin(x575), x569)), vumul(fin(x578), x570)), vumul(fin(x581), x571));
    at<float>(p73 + 8) = vuadd(vuadd(vuadd(vumul(fin(x573), x568), vumul(fin(x576), x569)), vumul(fin(x579), x570)), vumul(fin(x582), x571));
    at<float>(p73 + 12) = vuadd(vuadd(vuadd(vumul(fin(x574), x568), vumul(fin(x577), x569)), vumul(fin(x580), x570)), vumul(fin(x583), x571));
    vu.hset(2, w12);
    vu.hset(3, w1);
    vu.hset(4, w2);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w9);
    vu.hset(15, w10);
    vu.set(31, x68);
    tick(8);
    getTurnAndPitchFromDir(fr + 192, fr + 568, fr + 572, fr);
    x584 = p3->f32_0078;
    x585 = fin(at<float>(fr + 572));
    if (fin(x584) < x585)
        at<float>(fr + 572) = x584;
    else
    {
        x586 = p3->f32_0074;
        if (x585 >= fin(x586))
        {
            n37 = p3->i32_00d0;
            goto L_144c644;
        }
        at<float>(fr + 572) = x586;
    }
    n37 = p3->i32_00d0;
L_144c644:;
    x587 = at<float>(fr + 572);
    if (n37 != 0 && p2->p_0014->i32_0ff0 != 0)
    {
        x587 = p2->f32_0160;
        at<float>(fr + 572) = x587;
        if (1.3962634f < fin(x587))
        {
            at<float>(fr + 572) = 1.3962634f;
            x587 = 1.3962634f;
        }
    }
    x588 = at<float>(fr + 568);
    vu.hset(3, w1);
    vu.hset(4, w2);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w9);
    vu.hset(15, w10);
    slot::GetQuaternionByEulerYXZ(fr + 208, x587, x588, 0.0f, fr, xd, nd, 0x144c698u);
    x589 = fin(at<float>(fr + 208));
    x590 = fin(at<float>(fr + 212));
    x591 = fin(at<float>(fr + 216));
    x592 = fin(at<float>(fr + 220));
    x593 = vumul(x589, x592);
    x594 = vuadd(1.0f, 1.0f);
    at<float>(fr + 192) = vumul(vusub(vumul(x591, x589), vumul(x592, x590)), x594);
    at<float>(fr + 196) = vumul(vuadd(vumul(x591, x590), x593), x594);
    at<float>(fr + 200) = vuadd(vumul(vusub(vusub(0.0f, vumul(x589, x589)), vumul(x590, x590)), x594), 1.0f);
    at<float>(fr + 204) = vusub(1.0f, 1.0f);
    p74 = at<int32_t>(fr + 600);
    x595 = fin(at<float>(fr + 192));
    x596 = fin(at<float>(fr + 196));
    x597 = fin(at<float>(fr + 200));
    x598 = at<float>(fr + 204);
    x599 = fin(x598);
    x600 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p74 + 4)), x595), vumul(fin(at<float>(p74 + 20)), x596)), vumul(fin(at<float>(p74 + 36)), x597)), vumul(fin(at<float>(p74 + 52)), x599));
    x601 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p74 + 8)), x595), vumul(fin(at<float>(p74 + 24)), x596)), vumul(fin(at<float>(p74 + 40)), x597)), vumul(fin(at<float>(p74 + 56)), x599));
    x602 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p74 + 12)), x595), vumul(fin(at<float>(p74 + 28)), x596)), vumul(fin(at<float>(p74 + 44)), x597)), vumul(fin(at<float>(p74 + 60)), x599));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p74)), x595), vumul(fin(at<float>(p74 + 16)), x596)), vumul(fin(at<float>(p74 + 32)), x597)), vumul(fin(at<float>(p74 + 48)), x599));
    at<float>(fr + 36) = x600;
    at<float>(fr + 40) = x601;
    at<float>(fr + 44) = x602;
    slot::iosGetCosf(0.052359875f, x603, nd, 0x144c724u);
    x604 = fin(x603);
    vu.set(31, x593);
    tick(8);
    getTurnAndPitchFromDir(fr + 32, fr + 576, fr + 580, fr);
    tick(8);
    x605 = adjustAngleForLimit(at<float>(fr + 576), p2->f32_0160);
    x606 = p2->f32_0160;
    x607 = at<float>(fr + 580);
    at<float>(fr + 576) = x605;
    tick(8);
    x608 = adjustAngleForLimit(x607, x606);
    x609 = at<float>(fr + 576);
    at<float>(fr + 580) = x608;
    slot::GetQuaternionByEulerYXZ(fr + 224, x608, x609, 0.0f, fr, xd, nd, 0x144c774u);
    x610 = vumul(fin(g::f32_001e0f44), fin(at<float>(fr + 228)));
    x611 = vumul(fin(g::f32_001e0f48), fin(at<float>(fr + 232)));
    x612 = vumul(fin(g::f32_001e0f4c), fin(at<float>(fr + 236)));
    w19 = (uint64_t)(uint32_t)asint(x611) | sx64(asint(x612)) << 32;
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(g::f32_001e0f40), fin(at<float>(fr + 224))), x610), x611), x612)) | 0))) >= x604)
    {
        at<float>(fr + 224) = 0.0f;
        at<float>(fr + 228) = 0.0f;
        at<float>(fr + 232) = 0.0f;
        at<float>(fr + 236) = 1.0f;
        x613 = p2->f32_0160;
    }
    else
    {
        x614 = p3->f32_006c;
        vu.hset(2, w19);
        vu.set(35, x598);
        tick(8);
        calcMoveQuaternion(fr + 240, g::a_001e0f40, (uint32_t)p3 + 160, x614, fr);
        w1 = vu.hget(3);
        x615 = vumul(fin(at<float>(fr + 244)), fin(at<float>(fr + 228)));
        x616 = vumul(fin(at<float>(fr + 248)), fin(at<float>(fr + 232)));
        x617 = vumul(fin(at<float>(fr + 252)), fin(at<float>(fr + 236)));
        w19 = (uint64_t)(uint32_t)asint(x616) | sx64(asint(x617)) << 32;
        if (x604 <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 240)), fin(at<float>(fr + 224))), x615), x616), x617)) | 0))))
        {
            at<float>(fr + 224) = 0.0f;
            at<float>(fr + 228) = 0.0f;
            at<float>(fr + 232) = 0.0f;
            at<float>(fr + 236) = 1.0f;
            x613 = p2->f32_0160;
        }
        else
        {
            x618 = p2->f32_0160;
            vu.hset(2, w19);
            tick(8);
            GetAdjustQuaternion(fr + 224, fr + 224, x618, fr);
            x613 = p2->f32_0160;
        }
    }
    x619 = fin(x613);
    vu.hset(2, w19);
    vu.hset(3, w1);
    tick(8);
    GetLimitationQuaternion((uint32_t)p3 + 160, (uint32_t)p3 + 160, x619 + x619, fr, xd);
    q19 = at<q128>((uint32_t)p3 + 160);
    x620 = fin(p2->f32_0130);
    at<q128>(fr + 256) = q19;
    x621 = vumul(fin(at<float>(fr + 228)), fin(at<float>(fr + 260)));
    x622 = vumul(fin(at<float>(fr + 232)), fin(at<float>(fr + 264)));
    x623 = vumul(fin(at<float>(fr + 236)), fin(at<float>(fr + 268)));
    at<float>(fr + 596) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 224)), fin(at<float>(fr + 256))), x621), x622), x623)) | 0));
    if (at<int32_t>(fr + 596) < 0)
    {
        x624 = at<float>(fr + 260);
        x625 = at<float>(fr + 264);
        x626 = at<float>(fr + 268);
        at<float>(fr + 256) = vumul(fin(at<float>(fr + 256)), -1.0f);
        at<float>(fr + 260) = vumul(fin(x624), -1.0f);
        at<float>(fr + 264) = vumul(fin(x625), -1.0f);
        at<float>(fr + 268) = vumul(fin(x626), -1.0f);
    }
    p75 = fr + 224;
    x627 = at<float>(p75 + 4);
    x628 = at<float>(p75 + 8);
    p76 = fr + 256;
    x629 = at<float>(p76 + 4);
    x630 = at<float>(p76 + 8);
    x631 = vusub(1.0f, x620);
    x632 = vuadd(vumul(fin(at<float>(p75 + 12)), x620), vumul(fin(at<float>(p76 + 12)), x631));
    p77 = (uint32_t)p3 + 160;
    at<float>(p77) = vuadd(vumul(fin(at<float>(p75)), x620), vumul(fin(at<float>(p76)), x631));
    at<float>(p77 + 4) = vuadd(vumul(fin(x627), x620), vumul(fin(x629), x631));
    at<float>(p77 + 8) = vuadd(vumul(fin(x628), x620), vumul(fin(x630), x631));
    at<float>(p77 + 12) = x632;
    p78 = (uint32_t)p3 + 160;
    x633 = fin(at<float>(p78));
    x634 = fin(at<float>(p78 + 4));
    x635 = fin(at<float>(p78 + 8));
    x636 = fin(at<float>(p78 + 12));
    x637 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x633, x633), vumul(x634, x634)), vumul(x635, x635)), vumul(x636, x636)));
    p79 = (uint32_t)p3 + 160;
    at<float>(p79) = vumul(x633, x637);
    at<float>(p79 + 4) = vumul(x634, x637);
    at<float>(p79 + 8) = vumul(x635, x637);
    at<float>(p79 + 12) = vumul(x636, x637);
    vu.set(31, asfloat((uint32_t)(w3 >> 32)));
    vu.set(35, x631);
    vu.set(39, x632);
    vu.set(41, x600);
    vu.set(42, x601);
    vu.set(43, x602);
    vu.set(99, x2);
    vu.set(104, x3);
    vu.set(115, x4);
    vu.hset(2, (uint64_t)(uint32_t)asint(x622) | sx64(asint(x623)) << 32);
    vu.hset(3, q19.hi);
}

// gamecore_sub_0144C938 (0x144c938)
void gamecore_sub_0144C938(gptr<S9318> p1, gptr<S9319> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 144;
    const gptr<S10138> p3 = p1->p_00cc;
    const int32_t n1 = p3->i32_00bc;
    if (n1 != 3)
    {
        if (n1 != 5)
        {
            q128 q1 = p2->q_0000;
            at<q128>(fr + 16) = q1;
        }
        else
        {
            const float x5 = p2->f32_0004;
            const float x6 = p2->f32_0008;
            const float x7 = p2->f32_000c;
            const float x8 = p1->f32_0114;
            const float x9 = p1->f32_0118;
            const float x10 = p1->f32_011c;
            at<float>(fr + 32) = vusub(fin(p2->f32_0000), fin(p1->f32_0110));
            at<float>(fr + 36) = vusub(fin(x5), fin(x8));
            at<float>(fr + 40) = vusub(fin(x6), fin(x9));
            at<float>(fr + 44) = vusub(fin(x7), fin(x10));
            at<int32_t>(fr + 36) = 0;
            const float x11 = fin(at<float>(fr + 32));
            const float x12 = fin(at<float>(fr + 36));
            const float x13 = fin(at<float>(fr + 40));
            const float x14 = at<float>(fr + 44);
            const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
            at<float>(fr + 32) = vumul(x11, x15);
            at<float>(fr + 36) = vumul(x12, x15);
            at<float>(fr + 40) = vumul(x13, x15);
            at<float>(fr + 44) = x14;
            const float x16 = at<float>(fr + 36);
            const float x17 = at<float>(fr + 40);
            const float x18 = at<float>(fr + 44);
            at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), 5.0f);
            at<float>(fr + 36) = vumul(fin(x16), 5.0f);
            at<float>(fr + 40) = vumul(fin(x17), 5.0f);
            at<float>(fr + 44) = vumul(fin(x18), 5.0f);
            const float x19 = at<float>(fr + 36);
            const float x20 = at<float>(fr + 40);
            const float x21 = at<float>(fr + 44);
            const float x22 = p1->f32_0114;
            const float x23 = p1->f32_0118;
            const float x24 = p1->f32_011c;
            at<float>(fr + 16) = vuadd(fin(at<float>(fr + 32)), fin(p1->f32_0110));
            at<float>(fr + 20) = vuadd(fin(x19), fin(x22));
            at<float>(fr + 24) = vuadd(fin(x20), fin(x23));
            at<float>(fr + 28) = vuadd(fin(x21), fin(x24));
            at<float>(fr + 28) = 1.0f;
            const float x25 = fin(at<float>(fr + 16));
            const float x26 = fin(at<float>(fr + 20));
            const float x27 = fin(at<float>(fr + 24));
            const float x28 = fin(at<float>(fr + 28));
            const float x29 = p1->f32_0064;
            const float x30 = p1->f32_0068;
            const float x31 = p1->f32_006c;
            const float x32 = p1->f32_0074;
            const float x33 = p1->f32_0078;
            const float x34 = p1->f32_007c;
            const float x35 = p1->f32_0084;
            const float x36 = p1->f32_0088;
            const float x37 = p1->f32_008c;
            const float x38 = p1->f32_0094;
            const float x39 = p1->f32_0098;
            const float x40 = p1->f32_009c;
            at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0060), x25), vumul(fin(p1->f32_0070), x26)), vumul(fin(p1->f32_0080), x27)), vumul(fin(p1->f32_0090), x28));
            at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x29), x25), vumul(fin(x32), x26)), vumul(fin(x35), x27)), vumul(fin(x38), x28));
            at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x30), x25), vumul(fin(x33), x26)), vumul(fin(x36), x27)), vumul(fin(x39), x28));
            at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x31), x25), vumul(fin(x34), x26)), vumul(fin(x37), x27)), vumul(fin(x40), x28));
            at<float>(fr + 52) = p3->f32_00c0;
            const float x41 = fin(at<float>(fr + 48));
            const float x42 = fin(at<float>(fr + 52));
            const float x43 = fin(at<float>(fr + 56));
            x1 = at<float>(fr + 60);
            const float x44 = fin(x1);
            x2 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x41), vumul(fin(p1->f32_0034), x42)), vumul(fin(p1->f32_0044), x43)), vumul(fin(p1->f32_0054), x44));
            x3 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x41), vumul(fin(p1->f32_0038), x42)), vumul(fin(p1->f32_0048), x43)), vumul(fin(p1->f32_0058), x44));
            x4 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x41), vumul(fin(p1->f32_003c), x42)), vumul(fin(p1->f32_004c), x43)), vumul(fin(p1->f32_005c), x44));
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x41), vumul(fin(p1->f32_0030), x42)), vumul(fin(p1->f32_0040), x43)), vumul(fin(p1->f32_0050), x44));
            at<float>(fr + 20) = x2;
            at<float>(fr + 24) = x3;
            at<float>(fr + 28) = x4;
        }
    }
    else
    {
        const float x45 = p2->f32_0004;
        const float x46 = p2->f32_0008;
        const float x47 = p2->f32_000c;
        const float x48 = p1->f32_0114;
        const float x49 = p1->f32_0118;
        const float x50 = p1->f32_011c;
        at<float>(fr + 32) = vusub(fin(p2->f32_0000), fin(p1->f32_0110));
        at<float>(fr + 36) = vusub(fin(x45), fin(x48));
        at<float>(fr + 40) = vusub(fin(x46), fin(x49));
        at<float>(fr + 44) = vusub(fin(x47), fin(x50));
        const float x51 = fin(at<float>(fr + 32));
        const float x52 = fin(at<float>(fr + 36));
        const float x53 = fin(at<float>(fr + 40));
        const float x54 = at<float>(fr + 44);
        const float x55 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x51, x51)), vumul(1.0f, vumul(x52, x52))), vumul(1.0f, vumul(x53, x53))));
        at<float>(fr + 32) = vumul(x51, x55);
        at<float>(fr + 36) = vumul(x52, x55);
        at<float>(fr + 40) = vumul(x53, x55);
        at<float>(fr + 44) = x54;
        const float x56 = at<float>(fr + 36);
        const float x57 = at<float>(fr + 40);
        const float x58 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), 5.0f);
        at<float>(fr + 36) = vumul(fin(x56), 5.0f);
        at<float>(fr + 40) = vumul(fin(x57), 5.0f);
        at<float>(fr + 44) = vumul(fin(x58), 5.0f);
        const float x59 = at<float>(fr + 36);
        const float x60 = at<float>(fr + 40);
        const float x61 = p1->f32_0114;
        const float x62 = p1->f32_0118;
        const float x63 = vuadd(fin(at<float>(fr + 44)), fin(p1->f32_011c));
        at<float>(fr + 16) = vuadd(fin(at<float>(fr + 32)), fin(p1->f32_0110));
        at<float>(fr + 20) = vuadd(fin(x59), fin(x61));
        at<float>(fr + 24) = vuadd(fin(x60), fin(x62));
        at<float>(fr + 28) = x63;
        at<float>(fr + 28) = 1.0f;
        const float x64 = fin(at<float>(fr + 16));
        const float x65 = fin(at<float>(fr + 20));
        const float x66 = fin(at<float>(fr + 24));
        const float x67 = at<float>(fr + 28);
        const float x68 = fin(x67);
        const float x69 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0064), x64), vumul(fin(p1->f32_0074), x65)), vumul(fin(p1->f32_0084), x66)), vumul(fin(p1->f32_0094), x68));
        const float x70 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0068), x64), vumul(fin(p1->f32_0078), x65)), vumul(fin(p1->f32_0088), x66)), vumul(fin(p1->f32_0098), x68));
        const float x71 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_006c), x64), vumul(fin(p1->f32_007c), x65)), vumul(fin(p1->f32_008c), x66)), vumul(fin(p1->f32_009c), x68));
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0060), x64), vumul(fin(p1->f32_0070), x65)), vumul(fin(p1->f32_0080), x66)), vumul(fin(p1->f32_0090), x68));
        at<float>(fr + 52) = x69;
        at<float>(fr + 56) = x70;
        at<float>(fr + 60) = x71;
        vu.set(31, x63);
        vu.set(35, x67);
        vu.set(41, x69);
        vu.set(42, x70);
        vu.set(43, x71);
        tick(8);
        gamecore_sub_0144CF48(p1, fr + 48, fr);
        const float x72 = fin(at<float>(fr + 48));
        const float x73 = fin(at<float>(fr + 52));
        const float x74 = fin(at<float>(fr + 56));
        x1 = at<float>(fr + 60);
        const float x75 = fin(x1);
        x2 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x72), vumul(fin(p1->f32_0034), x73)), vumul(fin(p1->f32_0044), x74)), vumul(fin(p1->f32_0054), x75));
        x3 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x72), vumul(fin(p1->f32_0038), x73)), vumul(fin(p1->f32_0048), x74)), vumul(fin(p1->f32_0058), x75));
        x4 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x72), vumul(fin(p1->f32_003c), x73)), vumul(fin(p1->f32_004c), x74)), vumul(fin(p1->f32_005c), x75));
        at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x72), vumul(fin(p1->f32_0030), x73)), vumul(fin(p1->f32_0040), x74)), vumul(fin(p1->f32_0050), x75));
        at<float>(fr + 20) = x2;
        at<float>(fr + 24) = x3;
        at<float>(fr + 28) = x4;
    }
    const float x76 = p1->f32_0104;
    const float x77 = p1->f32_0108;
    const float x78 = p1->f32_010c;
    const float x79 = p2->f32_0004;
    const float x80 = p2->f32_0008;
    const float x81 = p2->f32_000c;
    const uint32_t p4 = fr + 64;
    at<float>(p4) = vusub(fin(p1->f32_0100), fin(p2->f32_0000));
    at<float>(p4 + 4) = vusub(fin(x76), fin(x79));
    at<float>(p4 + 8) = vusub(fin(x77), fin(x80));
    at<float>(p4 + 12) = vusub(fin(x78), fin(x81));
    const uint32_t p5 = fr + 64;
    const float x82 = fin(at<float>(p5));
    const float x83 = fin(at<float>(p5 + 4));
    const float x84 = fin(at<float>(p5 + 8));
    const float x85 = at<float>(p5 + 12);
    const float x86 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x82, x82)), vumul(1.0f, vumul(x83, x83))), vumul(1.0f, vumul(x84, x84))));
    const uint32_t p6 = fr + 64;
    at<float>(p6) = vumul(x82, x86);
    at<float>(p6 + 4) = vumul(x83, x86);
    at<float>(p6 + 8) = vumul(x84, x86);
    at<float>(p6 + 12) = x85;
    const float x87 = p2->f32_0004;
    const float x88 = p2->f32_0008;
    const float x89 = p2->f32_000c;
    const uint32_t p7 = (uint32_t)p1 + 272;
    const float x90 = at<float>(p7 + 4);
    const float x91 = at<float>(p7 + 8);
    const float x92 = at<float>(p7 + 12);
    at<float>(fr + 80) = vusub(fin(p2->f32_0000), fin(at<float>(p7)));
    at<float>(fr + 84) = vusub(fin(x87), fin(x90));
    at<float>(fr + 88) = vusub(fin(x88), fin(x91));
    at<float>(fr + 92) = vusub(fin(x89), fin(x92));
    const float x93 = fin(at<float>(fr + 80));
    const float x94 = fin(at<float>(fr + 84));
    const float x95 = fin(at<float>(fr + 88));
    const float x96 = at<float>(fr + 92);
    const float x97 = vuadd(vuadd(vumul(1.0f, vumul(x93, x93)), vumul(1.0f, vumul(x94, x94))), vumul(1.0f, vumul(x95, x95)));
    const float x98 = vursqrt(1.0f, x97);
    at<float>(fr + 80) = vumul(x93, x98);
    at<float>(fr + 84) = vumul(x94, x98);
    at<float>(fr + 88) = vumul(x95, x98);
    at<float>(fr + 92) = x96;
    const uint32_t p8 = fr + 64;
    const float x99 = vuadd(0.0f, 1.0f);
    const float x100 = vumul(fin(at<float>(p8 + 4)), fin(p1->f32_00d4));
    const float x101 = vuadd(0.0f, 1.0f);
    const float x102 = vumul(fin(at<float>(fr + 84)), fin(p1->f32_00d4));
    uint64_t w1{}, w2{};
    if (!(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p8)), fin(p1->f32_00d0))), vumul(x99, x100)), vumul(x99, vumul(fin(at<float>(p8 + 8)), fin(p1->f32_00d8))))) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(p1->f32_00d0))), vumul(x101, x102)), vumul(x101, vumul(fin(at<float>(fr + 88)), fin(p1->f32_00d8))))) | 0)))))
    {
        q128 q2 = p1->q_00d0;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    else
    {
        q128 q3 = at<q128>(fr + 80);
        w1 = q3.lo;
        w2 = q3.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    vu.hset(2, w2);
    vu.set(31, x97);
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    tick(8);
    gamecore_sub_0144B048(fr + 16, fr, 0, p1, fr);
}

// setAttainSpeedWormCtrlWork (0x144cc60)
int32_t setAttainSpeedWormCtrlWork(gptr<S9324> p1, float x1, float &r_f0)
{
    const float x2 = fin(x1);
    if (0.0f > x2)
    {
        r_f0 = 0.0f;
        return 0;
    }
    const float x3 = p1->f32_0058;
    if (x2 > fin(x3))
    {
        r_f0 = x3;
        return 0;
    }
    p1->f32_00b0 = x1;
    r_f0 = x3;
    return 1;
}

// setOffsetParamWormCtrlWork (0x144cca0)
int32_t setOffsetParamWormCtrlWork(int32_t n1, gptr<S9326> p1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = p1->i32_00bc;
    if (n3 != 4)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ccdcu);
        p1->f32_00cc = at<float>(at<int32_t>(p2 + 308) + 4);
        n3 = p2;
    }
    p1->f32_00c4 = x2;
    p1->i32_00bc = n2;
    p1->f32_00c0 = x1;
    p1->i32_00c8 = 0;
    return n3;
}

// gamecore_sub_0144CDF8 (0x144cdf8)
void gamecore_sub_0144CDF8(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    resetVelocityWormCtrlWork(p1);
    p1->f32_00b0 = p1->f32_0058;
    p1->f32_0074 = -3.1415925f;
    p1->f32_0078 = 3.1415925f;
    p1->i32_00dc = 1;
    p1->f32_0088 = -5.0f;
    p1->f32_008c = 1e+01f;
    p1->f32_0090 = -0.5f;
    p1->f32_0094 = -2.0f;
    p1->p_00d0 = 0;
    p1->i32_00d8 = 0;
    p1->i32_00e0 = 0;
    p1->i32_00e4 = 0;
    gamecore_sub_0144CEA8(p1);
}

// gamecore_sub_0144CED8 (0x144ced8)
void gamecore_sub_0144CED8(gptr<S9309> p1, gptr<S9342> p2, uint32_t sp)
{
    const gptr<S10133> p3 = p1->p_00cc;
    const int32_t n1 = p3->i32_00bc;
    if ((uint32_t)(n1 - 2) >= 2u)
    {
        float x1{};
        if (n1 != 1)
        {
            if ((uint32_t)(n1 - 4) >= 2u)
                return;
            x1 = p3->f32_00c0;
        }
        else
            x1 = fin(p2->f32_0004) + fin(p3->f32_00c0);
        p2->f32_0004 = x1;
        return;
    }
    gamecore_sub_0144CF48(p1, p2, sp);
}

// gamecore_sub_0144CF48 (0x144cf48)
void gamecore_sub_0144CF48(gptr<S9318> p1, gptr<S9343> p2, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const gptr<S10138> p3 = p1->p_00cc;
    const float x1 = fin(-p3->f32_00c4);
    const float x2 = g::f32_001e0fb4;
    const float x3 = g::f32_001e0fb8;
    const float x4 = g::f32_001e0fbc;
    at<float>(fr + 112) = vumul(fin(g::f32_001e0fb0), x1);
    at<float>(fr + 116) = vumul(fin(x2), x1);
    at<float>(fr + 120) = vumul(fin(x3), x1);
    at<float>(fr + 124) = x4;
    const float x5 = fin(p3->f32_00c4);
    const float x6 = g::f32_001e0fb4;
    const float x7 = g::f32_001e0fb8;
    const float x8 = g::f32_001e0fbc;
    at<float>(fr + 96) = vumul(fin(g::f32_001e0fb0), x5);
    at<float>(fr + 100) = vumul(fin(x6), x5);
    at<float>(fr + 104) = vumul(fin(x7), x5);
    at<float>(fr + 108) = x8;
    const float x9 = at<float>(fr + 116);
    const float x10 = at<float>(fr + 120);
    const float x11 = at<float>(fr + 124);
    const float x12 = p2->f32_0004;
    const float x13 = p2->f32_0008;
    at<float>(fr + 112) = vuadd(fin(at<float>(fr + 112)), fin(p2->f32_0000));
    at<float>(fr + 116) = vuadd(fin(x9), fin(x12));
    at<float>(fr + 120) = vuadd(fin(x10), fin(x13));
    at<float>(fr + 124) = x11;
    const float x14 = at<float>(fr + 100);
    const float x15 = at<float>(fr + 104);
    const float x16 = at<float>(fr + 108);
    const float x17 = p2->f32_0004;
    const float x18 = p2->f32_0008;
    at<float>(fr + 96) = vuadd(fin(at<float>(fr + 96)), fin(p2->f32_0000));
    at<float>(fr + 100) = vuadd(fin(x14), fin(x17));
    at<float>(fr + 104) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 108) = x16;
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 124) = 1.0f;
    const int32_t n1 = p3->i32_00f0;
    at<int32_t>(fr) = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 96, fr + 112, g::a_01465888, 0, 0, 0, n1, fr, xd, nd, 0x144cff8u);
    const float x19 = at<float>(fr + 84);
    if (n2 == 0)
        return;
    p2->f32_0004 = fin(x19) + fin(p3->f32_00c0);
}

// createAngryWork (0x144d020)
void createAngryWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d034u);
    const int32_t n4 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p1 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5{};
    if (p1 == 0)
        n5 = 0;
    else
        n5 = p1 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p1 + 16));
    at<int32_t>(n3 + 16628) = n5;
    at<int32_t>(n3 + 16628 + 4) = 0;
}

// updateAngryWork (0x144d098)
void updateAngryWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{}, x1{}, x2{}, x3{};
    int32_t n2{}, n3{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d0b0u);
    if (at<int32_t>(p1 + 16628) != 0)
    {
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x144d0c8u);
        n2 = at<int32_t>(p2);
        n3 = at<int32_t>(p2 + 96);
        if (n2 != 3)
            at<float>(p1 + 16632) = fin(at<float>(p1 + 16632)) - fin(at<float>(at<int32_t>(p1 + 16628))) * fin(g::f32_014657e0);
        else
        {
            if (n3 == 0 || n3 == 5)
            {
                x1 = at<float>(p1 + 16628 + 4);
                x2 = at<float>(at<int32_t>(p1 + 16628) + 8);
            }
            else
            {
                if (n3 == 1 || n3 == 4)
                    p3 = at<int32_t>(p1 + 16628);
                else
                {
                    p3 = at<int32_t>(p1 + 16628);
                    if (n3 != 2)
                    {
                        if (at<int32_t>(p3 + 12) == 0 || n3 != n2)
                            goto L_144d168;
                        x2 = at<float>(p3 + 4);
                        goto L_144d138;
                    }
                }
                x2 = at<float>(p3 + 4);
L_144d138:;
                x1 = at<float>(p1 + 16628 + 4);
            }
            at<float>(p1 + 16628 + 4) = fin(x1) + fin(x2);
        }
    }
L_144d168:;
    x3 = at<float>(p1 + 16628 + 4);
    if (1e+02f <= fin(x3))
        x3 = 1e+02f;
    at<float>(p1 + 16628 + 4) = x3;
    if (fin(x3) <= 0.0f)
    {
        x3 = 0.0f;
        at<float>(p1 + 16628 + 4) = x3;
        return;
    }
    at<float>(p1 + 16628 + 4) = x3;
}

// SCRConditionOverAngryValue (0x144d1b0)
int32_t SCRConditionOverAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1c4u);
    const float x2 = at<float>(p1 + 16632);
    int32_t n2{};
    if (fin(x1) <= fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionLessAngryValue (0x144d1e8)
int32_t SCRConditionLessAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1fcu);
    const float x2 = at<float>(p1 + 16632);
    int32_t n2{};
    if (fin(x2) <= fin(x1))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// updateArrowThrustWork (0x144d220)
void updateArrowThrustWork(int32_t n1, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S10139> p2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{};
    uint32_t p3{}, nd{}, p4{}, p5{}, n6{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    p2 = p1->p_0000;
    if (p2 == 0)
        return;
    n2 = p2->i32_000c;
    n3 = p2->i32_0010;
    p3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x144d25cu);
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x144d268u);
    if (n2 <= 0)
        return;
    n4 = at<int32_t>(p3);
    p5 = n3;
    n5 = 0;
    for (;;)
    {
        n6 = at<int32_t>(p5);
        n7 = n6 & 0x3ffffu;
        p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n7));
        n8 = g::i32_001e0ed4;
        if (p6 != 0 && p6 != n8)
            n9 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n9 = 0;
        if (n4 == n9)
            break;
        if (n5 + 1 >= n2)
            return;
        p5 += 20;
        n5 += 1;
    }
    x1 = fin(at<float>(p3 + 8)) * fin(at<float>(p3 + 44));
    if (at<int8_t>(p4 + 864) != 0)
        p1->i32_0004 = 0;
    if (fin(at<float>(p5 + 12)) > x1)
        x2 = p1->f32_0004;
    else
    {
        x3 = fin(at<float>(p5 + 16));
        x2 = p1->f32_0004;
        if (x3 <= 0.0f || x1 <= x3)
        {
            if (fin(x2) > 0.0f)
            {
                x4 = g::f32_014657e0;
                goto L_144d360;
            }
            arrowObjThrustParent(n1, fr);
            slot::iosGetRandom(x5, nd, 0x144d348u);
            x2 = fin(at<float>(p5 + 4)) + fin(at<float>(p5 + 8)) * fin(x5);
            p1->f32_0004 = x2;
        }
    }
    x4 = g::f32_014657e0;
L_144d360:;
    p1->f32_0004 = fin(x2) - fin(x4);
}

// updateAttackWork (0x144d3b0)
void updateAttackWork(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(41);
    float x2 = vu.get(42);
    float x3 = vu.get(43);
    const uint32_t fr = sp - 272;
    uint32_t nd{}, p2{}, n3{}, p3{}, p4{}, p5{}, n9{}, p6{}, n13{}, p7{}, p8{}, p9{}, n22{}, p10{}, n26{}, p11{}, p12{}, p13{}, n36{}, p14{}, n40{}, p15{}, p16{}, p17{}, n67{}, p18{}, p19{}, n69{}, p20{}, p21{}, p22{}, n71{}, p23{}, n74{}, p24{}, p25{};
    float xd{}, x4{}, x5{}, x6{}, x10{}, x11{}, x8{}, x9{}, x7{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x42{}, x44{}, x45{}, x43{}, x41{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n35{}, n37{}, n38{}, n39{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n34{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n57{}, n56{}, n58{}, n55{}, n60{}, n59{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n68{}, n70{}, n72{}, n73{}, n75{};
    at<int32_t>(fr + 160) = n1;
    n2 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x144d3e8u);
    at<int32_t>(fr + 164) = n2;
    p2 = at<int32_t>(at<int32_t>(fr + 164) + 16540);
    n3 = at<int32_t>(p2);
    n4 = n3 & 0x3ffffu;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        at<int32_t>(fr + 168) = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        at<int32_t>(fr + 168) = 0;
    p4 = at<int32_t>(fr + 164);
    n5 = slot::GetLayoutClass(at<int32_t>(fr + 160), fr, xd, nd, 0x144d464u);
    at<int32_t>(fr + 176) = n5;
    x4 = at<float>(p4 + 16588);
    x5 = fin(at<float>(p4 + 16596));
    at<float>(p4 + 16592) = fin(at<float>(p4 + 16592)) + fin(g::f32_014657e0);
    at<float>(p4 + 16588) = fin(x4) + fin(g::f32_014657e0);
    if (0.0f < x5)
    {
        x6 = x5 - fin(g::f32_014657e0);
        at<float>(p4 + 16596) = x6;
        if (x6 <= 0.0f)
            x6 = 0.0f;
        at<float>(p4 + 16576 + 20) = x6;
    }
    n6 = at<int32_t>(p4 + 16576 + 4);
    if (n6 == 0)
        n7 = at<int32_t>(p4 + 16576);
    else
    {
        tick(8);
        gamecore_sub_0144E928(p1, n6, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        n7 = at<int32_t>(p4 + 16576);
    }
    at<int32_t>(fr + 172) = n7;
    if (n7 != 0)
    {
        p5 = n7;
        n8 = 0;
        for (;;)
        {
            tick(32);
            n9 = at<int32_t>(p5 + 36);
            n10 = n9 & 0x3ffffu;
            p6 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n10));
            n11 = g::i32_001e0ed4;
            if (p6 != 0 && p6 != n11)
                n12 = at<int32_t>(p6 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n12 = 0;
            if (n12 == 0)
                break;
            n13 = at<int32_t>(p5 + 60);
            n14 = n13 & 0x3ffffu;
            p7 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n14));
            n15 = g::i32_001e0ed4;
            if (p7 != 0 && p7 != n15)
                n16 = at<int32_t>(p7 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            else
                n16 = 0;
            tick(8);
            SetCharacterObjMotionShiftCallBackEntry(p1, n8, n16, g::a_0144e728, g::a_0144e6e0, p5);
            p5 += 84;
            n8 += 1;
        }
        tick(8);
        n17 = equipmentInvisibilityCloak();
        if (n17 == 0)
        {
            p8 = at<int32_t>(p4 + 16576 + 4);
            if (p8 == 0 || fin(at<float>(p8 + 20)) < fin(at<float>(p4 + 16576 + 12)))
            {
                tick(8);
                n18 = GetJudgeVolumeClass(p1);
                n19 = at<int32_t>(fr + 172);
                at<int32_t>(fr + 180) = n18;
                p9 = n19;
                n20 = 0;
                n21 = -1;
                for (;;)
                {
                    tick(32);
                    n22 = at<int32_t>(p9 + 36);
                    n23 = n22 & 0x3ffffu;
                    p10 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 36 - n23));
                    n24 = g::i32_001e0ed4;
                    if (p10 != 0 && p10 != n24)
                        n25 = at<int32_t>(p10 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                    else
                        n25 = 0;
                    if (n25 != 0)
                    {
                        n26 = at<int32_t>(p9 + 32);
                        n27 = n26 & 0x3ffffu;
                        p11 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 32 - n27));
                        n28 = g::i32_001e0ed4;
                        if (p11 != 0 && p11 != n28)
                            n29 = at<int32_t>(p11 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                        else
                            n29 = 0;
                        if (n29 != 0)
                        {
                            vu.set(41, x1);
                            vu.set(42, x2);
                            vu.set(43, x3);
                            n30 = slot::execCondition(p1, p9 + 28, x7, x8, x9, x10, x11, fr, xd, nd, 0x144d684u);
                            x1 = vu.get(41);
                            x2 = vu.get(42);
                            x3 = vu.get(43);
                            if (n30 != 0)
                            {
                                tick(8);
                                n31 = gamecore_sub_0144E2B0(p1, p9 + 12);
                                p12 = at<int32_t>(fr + 176);
                                if (n31 != 0)
                                {
                                    tick(8);
                                    n32 = CheckPositionInsideOfJudgeVolumeObject(fr, p1, p9 + 32, at<int32_t>(p12 + 308), 0, 0, 0, 0, fr);
                                    x1 = vu.get(41);
                                    x2 = vu.get(42);
                                    x3 = vu.get(43);
                                    if (n32 != 0)
                                    {
                                        tick(8);
                                        n33 = gamecore_sub_0144E8B0(p1, p9, fr);
                                        if (n33 != 0)
                                            break;
                                    }
                                }
                            }
                        }
                        if (n21 == -1)
                            n21 = at<int32_t>(p9 + 16) == 1 ? n20 : n21;
                        p9 += 84;
                        n20 += 1;
                        continue;
                    }
                    n20 = -1;
L_144d744:;
                    if (n20 == -1)
                    {
                        p13 = at<int32_t>(fr + 172);
                        n35 = 0;
                        for (;;)
                        {
                            tick(32);
                            n36 = at<int32_t>(p13 + 36);
                            n37 = n36 & 0x3ffffu;
                            p14 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 36 - n37));
                            n38 = g::i32_001e0ed4;
                            if (p14 != 0 && p14 != n38)
                                n39 = at<int32_t>(p14 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
                            else
                                n39 = 0;
                            if (n39 != 0)
                            {
                                n40 = at<int32_t>(p13 + 36);
                                n41 = n40 & 0x3ffffu;
                                p15 = n41 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 36 - n41));
                                n42 = g::i32_001e0ed4;
                                if (p15 != 0 && p15 != n42)
                                    n43 = at<int32_t>(p15 + 16) + (n40 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
                                else
                                    n43 = 0;
                                if (n43 != 0)
                                {
                                    vu.set(41, x1);
                                    vu.set(42, x2);
                                    vu.set(43, x3);
                                    n44 = slot::execCondition(p1, p13 + 28, x7, x8, x9, x10, x11, fr, xd, nd, 0x144d7c4u);
                                    x1 = vu.get(41);
                                    x2 = vu.get(42);
                                    x3 = vu.get(43);
                                    if (n44 != 0)
                                    {
                                        tick(8);
                                        n45 = gamecore_sub_0144E2B0(p1, p13 + 12);
                                        if (n45 != 0)
                                        {
                                            tick(8);
                                            n46 = gamecore_sub_0144EA30(p1, p13, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                            tick(8);
                                            n47 = CheckPositionInsideOfJudgeVolumeObject(fr, p1, n46, at<int32_t>(at<int32_t>(fr + 176) + 308), 0, 0, 0, 0, fr);
                                            x1 = vu.get(41);
                                            x2 = vu.get(42);
                                            x3 = vu.get(43);
                                            if (n47 != 0)
                                            {
                                                tick(8);
                                                n48 = gamecore_sub_0144E8B0(p1, p13, fr);
                                                if (n48 != 0)
                                                    break;
                                            }
                                        }
                                    }
                                }
                                p13 += 84;
                                n35 += 1;
                                continue;
                            }
L_144d874:;
                            if (n20 != -1)
                            {
                                n34 = n20 << 2;
                                n21 = n20;
                                goto L_144d8ac;
                            }
                            if (n21 != n20)
                            {
                                n34 = n21 << 2;
                                goto L_144d8ac;
                            }
                            tick(8);
                            setSCRAttainRange(at<int32_t>(fr + 164), at<int32_t>(fr + 168) + 24, fr);
                            tick(8);
                            resetAttackWork(p1, fr);
                            goto L_144dd14;
                        }
                        n20 = n35;
                        goto L_144d874;
                    }
                    n34 = n20 << 2;
                    n21 = n20;
L_144d8ac:;
                    tick(8);
                    n49 = GetJudgeVolumeClassObjectGroup(at<int32_t>(fr + 180), at<int32_t>(fr + 172) + ((n34 + n21 << 2) + n21 << 2) + 48);
                    n50 = slot::isysGroupForFirst(n49, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x144d8e4u);
                    n51 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (n50 == 0)
                        {
                            n52 = 0;
                            break;
                        }
                        n51 = at<int32_t>(n50);
                        tick(8);
                        n53 = ScriptAnimationObjOfJudgeVolumeObject(fr, n51, fr);
                        if (n53 != 0)
                        {
                            n52 = 1;
                            break;
                        }
                        n54 = slot::isysGroupForNext(n50, xd, nd, 0x144d8f8u);
                        n50 = n54;
                    }
                    if (n51 != 0)
                        slot::isysGroupForExit(n51, 0, n55, n56, n57, n58, n59, n60, fr, xd, nd, 0x144d934u);
                    if (n52 == 0)
                        goto L_144dd10;
                    n61 = at<int32_t>(fr + 172) + ((n34 + n21 << 2) + n21 << 2);
                    if (at<int32_t>(p4 + 16576 + 4) != n61)
                    {
                        at<int32_t>(p4 + 16576 + 12) = 0;
                        tick(8);
                        setTmpBasePos(p1, at<int32_t>(fr + 164), fr);
                    }
                    at<int32_t>(p4 + 16576 + 4) = n61;
                    slot::ExchangeLWQuaternion(fr + 48, fr + 48, fr, xd, nd, 0x144d97cu);
                    x12 = vuadd(0.0f, 1.0f);
                    x13 = vuadd(0.0f, 1.0f);
                    x14 = vuadd(0.0f, 1.0f);
                    x15 = fin(at<float>(fr + 60));
                    x16 = vumul(fin(at<float>(fr + 52)), x14);
                    x17 = vumul(fin(at<float>(fr + 56)), x12);
                    x18 = vumul(fin(at<float>(fr + 48)), x13);
                    x19 = vuadd(x16, vumul(0.0f, 0.0f));
                    x20 = vuadd(x17, vumul(0.0f, 0.0f));
                    x21 = vuadd(x18, vumul(0.0f, 0.0f));
                    x22 = vuadd(x16, vumul(x19, x12));
                    x23 = vuadd(x17, vumul(x20, x13));
                    x24 = vuadd(x18, vumul(x21, x14));
                    x25 = vumul(x19, x22);
                    x26 = vumul(x20, x23);
                    x27 = vumul(x21, x24);
                    x28 = vumul(x20, x24);
                    x29 = vumul(x21, x22);
                    x30 = vumul(x19, x23);
                    at<float>(fr + 96) = vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12)));
                    at<float>(fr + 100) = vusub(x29, vumul(x23, x15));
                    at<float>(fr + 104) = vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f));
                    at<float>(fr + 108) = 0.0f;
                    at<float>(fr + 112) = vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f));
                    at<float>(fr + 116) = vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13)));
                    at<float>(fr + 120) = vusub(x30, vumul(x24, x15));
                    at<float>(fr + 124) = 0.0f;
                    at<float>(fr + 128) = vusub(x28, vumul(x22, x15));
                    at<float>(fr + 132) = vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f));
                    at<float>(fr + 136) = vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14)));
                    at<float>(fr + 140) = 0.0f;
                    at<float>(fr + 144) = 0.0f;
                    at<float>(fr + 148) = 0.0f;
                    at<float>(fr + 152) = 0.0f;
                    at<float>(fr + 156) = 1.0f;
                    x31 = fin(at<float>(fr + 32));
                    x32 = fin(at<float>(fr + 36));
                    x33 = fin(at<float>(fr + 40));
                    x34 = fin(at<float>(fr + 44));
                    x1 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 100)), x31), vumul(fin(at<float>(fr + 116)), x32)), vumul(fin(at<float>(fr + 132)), x33)), vumul(fin(at<float>(fr + 148)), x34));
                    x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 104)), x31), vumul(fin(at<float>(fr + 120)), x32)), vumul(fin(at<float>(fr + 136)), x33)), vumul(fin(at<float>(fr + 152)), x34));
                    x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 108)), x31), vumul(fin(at<float>(fr + 124)), x32)), vumul(fin(at<float>(fr + 140)), x33)), vumul(fin(at<float>(fr + 156)), x34));
                    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x31), vumul(fin(at<float>(fr + 112)), x32)), vumul(fin(at<float>(fr + 128)), x33)), vumul(fin(at<float>(fr + 144)), x34));
                    at<float>(fr + 36) = x1;
                    at<float>(fr + 40) = x2;
                    at<float>(fr + 44) = x3;
                    if (at<int32_t>(fr + 80) != 0)
                    {
                        p8 = at<int32_t>(p4 + 16576 + 4);
                        goto L_144da94;
                    }
                    x35 = fin(at<float>(fr + 84));
                    x36 = fin(at<float>(fr + 88));
                    if (5.9690256f >= x35)
                        x37 = at<float>(fr + 72);
                    else
                    {
                        x37 = at<float>(fr + 72);
                        if (x36 == 0.0f)
                        {
                            x38 = 0.0f;
                            x39 = 3.1415925f;
                            x40 = at<float>(fr + 68);
                            goto L_144da88;
                        }
                    }
                    x38 = fin(x37) * x36;
                    x39 = x35 * 0.5f;
                    x40 = at<float>(fr + 68);
L_144da88:;
                    tick(8);
                    setAttainRangeData(at<int32_t>(fr + 164), fr + 32, x38, x37, x39, x40);
                    p8 = at<int32_t>(p4 + 16576 + 4);
                    goto L_144da94;
                }
                goto L_144d744;
            }
        }
        else
        {
            at<int32_t>(p4 + 16576 + 4) = 0;
            p8 = 0;
        }
L_144da94:;
        if (p8 == 0)
            goto L_144dd14;
        if (fin(at<float>(p4 + 16576 + 20)) <= 0.0f)
            n62 = p8;
        else
        {
            if (at<int32_t>(p8 + 80) == 0)
                goto L_144dd18;
            tick(8);
            n63 = getWayFinish(at<int32_t>(fr + 164));
            if (n63 == 0)
                goto L_144dd14;
            n62 = at<int32_t>(p4 + 16576 + 4);
        }
        vu.set(41, x1);
        vu.set(42, x2);
        vu.set(43, x3);
        tick(8);
        n64 = gamecore_sub_0144EA30(p1, n62, x41, x42, x43, x44, x45, fr);
        tick(8);
        n65 = CheckPositionInsideOfJudgeVolumeObject(fr, p1, n64, at<int32_t>(at<int32_t>(fr + 176) + 308), 0, 0, 0, 0, fr);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        if (n65 == 0)
            p16 = at<int32_t>(fr + 164);
        else
        {
            tick(8);
            n66 = gamecore_sub_0144E8B0(p1, at<int32_t>(p4 + 16576 + 4), fr);
            if (n66 != 0)
            {
                p17 = at<int32_t>(p4 + 16576 + 4);
                n67 = at<int32_t>(p17 + 52);
                n68 = n67 & 0x3ffffu;
                p18 = n68 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 52 - n68));
                if (p18 != 0 && p18 != g::i32_001e0ed4)
                    p19 = at<int32_t>(p18 + 16) + (n67 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
                else
                    p19 = 0;
                n69 = at<int32_t>(p17 + 56);
                n70 = n69 & 0x3ffffu;
                p20 = n70 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 56 - n70));
                if (p20 != 0 && p20 != g::i32_001e0ed4)
                    p21 = at<int32_t>(p20 + 16) + (n69 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
                else
                    p21 = 0;
                if (p19 != 0)
                    slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p19 + 4), fr, xd, nd, 0x144dbe8u);
                if (p21 == 0)
                    p22 = at<int32_t>(p4 + 16576 + 4);
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p21 + 4), fr, xd, nd, 0x144dbfcu);
                    p22 = at<int32_t>(p4 + 16576 + 4);
                }
                n71 = at<int32_t>(p22 + 64);
                n72 = n71 & 0x3ffffu;
                p23 = n72 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p22 + 64 - n72));
                if (p23 != 0 && p23 != g::i32_001e0ed4)
                    n73 = at<int32_t>(p23 + 16) + (n71 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
                else
                    n73 = 0;
                if (n73 == 0)
                    goto L_144dd10;
                n74 = at<int32_t>(p22 + 64);
                n75 = n74 & 0x3ffffu;
                p24 = n75 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p22 + 64 - n75));
                if (p24 != 0 && p24 != g::i32_001e0ed4)
                    p25 = at<int32_t>(p24 + 16) + (n74 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
                else
                    p25 = 0;
                tick(8);
                SCRSetCharacterObjPinAttackIKTargetInfo(p1, at<int32_t>(p25 + 8), at<int32_t>(at<int32_t>(fr + 176) + 308), p22 + 68, at<int32_t>(p22 + 72));
                goto L_144dd14;
            }
            p16 = at<int32_t>(fr + 164);
        }
        if (at<int32_t>(p16 + 16528) != 1)
            goto L_144dd14;
        tick(8);
        gamecore_sub_0144DFA0(p1, at<int32_t>(fr + 160), fr);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
    }
L_144dd10:;
L_144dd14:;
L_144dd18:;
    vu.set(41, x1);
    vu.set(42, x2);
    vu.set(43, x3);
}

// updateAttackWork2 (0x144dd40)
void updateAttackWork2(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x144dd74u);
    const float x1 = fin(at<float>(p2 + 16596));
    int32_t n2{};
    if (0.0f >= x1)
        n2 = at<int32_t>(p2 + 16540);
    else
    {
        float x2 = x1 - fin(g::f32_014657e0);
        at<float>(p2 + 16596) = x2;
        if (x2 <= 0.0f)
            x2 = 0.0f;
        at<float>(p2 + 16576 + 20) = x2;
        n2 = at<int32_t>(p2 + 16540);
    }
    if (n2 != 0)
    {
        const int32_t n3 = at<int32_t>(n2) & 0x3ffffu;
        const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n3));
        int32_t n4{};
        if (p3 == 0)
            n4 = 0;
        else if (p3 == g::i32_001e0ed4)
            n4 = 0;
        else
            n4 = at<int32_t>(p3 + 16) + ((uint32_t)at<int32_t>(n2) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        if (n4 != 0)
        {
            if (at<int32_t>(p2 + 16576) == 0)
                return;
            tick(8);
            const int32_t n5 = equipmentInvisibilityCloak();
            if (n5 == 0)
            {
                uint32_t p4 = at<int32_t>(p2 + 16576);
                int32_t n6 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t n7 = at<int32_t>(p4 + 36);
                    const int32_t n8 = n7 & 0x3ffffu;
                    const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n8));
                    const int32_t n9 = g::i32_001e0ed4;
                    int32_t n10{};
                    if (p5 != 0 && p5 != n9)
                        n10 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
                    else
                        n10 = 0;
                    if (n10 == 0)
                        break;
                    const uint32_t n11 = at<int32_t>(p4 + 60);
                    const int32_t n12 = n11 & 0x3ffffu;
                    const uint32_t p6 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 60 - n12));
                    const int32_t n13 = g::i32_001e0ed4;
                    int32_t n14{};
                    if (p6 != 0 && p6 != n13)
                        n14 = at<int32_t>(p6 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                    else
                        n14 = 0;
                    tick(8);
                    SetCharacterObjMotionShiftCallBackEntry(p1, n6, n14, 0, g::a_0144e878, p4);
                    p4 += 84;
                    n6 += 1;
                }
                if (!(0.0f < fin(at<float>(p2 + 16576 + 20))))
                {
                    gamecore_sub_0144DFA0(p1, n1, fr + 80);
                    return;
                }
            }
        }
    }
}

// gamecore_sub_0144DFA0 (0x144dfa0)
void gamecore_sub_0144DFA0(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144dfd8u);
    const uint32_t p3 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x144dfe4u);
    uint32_t p4 = at<int32_t>(p3 + 16576);
    for (;;)
    {
        tick(32);
        const uint32_t n2 = at<int32_t>(p4 + 36);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n3));
        const int32_t n4 = g::i32_001e0ed4;
        int32_t n5{};
        if (p5 != 0 && p5 != n4)
            n5 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n5 = 0;
        if (n5 == 0)
            return;
        const uint32_t n6 = at<int32_t>(p4 + 36);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n7));
        const int32_t n8 = g::i32_001e0ed4;
        int32_t n9{};
        if (p6 != 0 && p6 != n8)
            n9 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n9 = 0;
        if (n9 != 0)
        {
            float x5{}, x4{}, x1{}, x3{}, x2{};
            const int32_t n10 = slot::execCondition(p1, p4 + 28, x1, x2, x3, x4, x5, fr, xd, nd, 0x144e04cu);
            if (n10 != 0)
            {
                tick(8);
                const int32_t n11 = gamecore_sub_0144E2B0(p1, p4 + 12);
                if (n11 != 0)
                {
                    tick(8);
                    const int32_t n12 = gamecore_sub_0144EA30(p1, p4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    tick(8);
                    const int32_t n13 = CheckPositionInsideOfJudgeVolumeObject(fr, p1, n12, at<int32_t>(p2 + 308), 0, 0, 0, 0, fr);
                    if (n13 != 0)
                    {
                        tick(8);
                        const int32_t n14 = gamecore_sub_0144E8B0(p1, p4, fr);
                        if (n14 == 0)
                        {
                            p4 += 84;
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        p4 += 84;
    }
    const uint32_t n15 = at<int32_t>(p4 + 52);
    const int32_t n16 = n15 & 0x3ffffu;
    const uint32_t p7 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 52 - n16));
    const int32_t n17 = g::i32_001e0ed4;
    uint32_t p8{};
    if (p7 != 0 && p7 != n17)
        p8 = at<int32_t>(p7 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    const uint32_t n18 = at<int32_t>(p4 + 56);
    const int32_t n19 = n18 & 0x3ffffu;
    const uint32_t p9 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 56 - n19));
    const int32_t n20 = g::i32_001e0ed4;
    uint32_t p10{};
    if (p9 != 0 && p9 != n20)
        p10 = at<int32_t>(p9 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        p10 = 0;
    if (p8 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p8 + 4), fr, xd, nd, 0x144e150u);
    if (p10 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p10 + 4), fr, xd, nd, 0x144e164u);
    const uint32_t n21 = at<int32_t>(p4 + 64);
    const int32_t n22 = n21 & 0x3ffffu;
    const uint32_t p11 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 64 - n22));
    const int32_t n23 = g::i32_001e0ed4;
    int32_t n24{};
    if (p11 != 0 && p11 != n23)
        n24 = at<int32_t>(p11 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n24 = 0;
    if (n24 == 0)
        return;
    const uint32_t n25 = at<int32_t>(p4 + 64);
    const int32_t n26 = n25 & 0x3ffffu;
    const uint32_t p12 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 64 - n26));
    const int32_t n27 = g::i32_001e0ed4;
    uint32_t p13{};
    if (p12 != 0 && p12 != n27)
        p13 = at<int32_t>(p12 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        p13 = 0;
    tick(8);
    SCRSetCharacterObjPinAttackIKTargetInfo(p1, at<int32_t>(p13 + 8), at<int32_t>(p2 + 308), p4 + 68, 0);
}

// gamecore_sub_0144E2B0 (0x144e2b0)
int32_t gamecore_sub_0144E2B0(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x144e2c4u);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 1;
    const int32_t n7 = n3 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    if (n8 > 0)
    {
        const int32_t n9 = at<int32_t>(p1 + 1872);
        uint32_t n10 = at<int32_t>(n5);
        int32_t n11 = 0;
        for (;;)
        {
            const int32_t n12 = n10 & 0x3ffffu;
            const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n12));
            int32_t n13{};
            if (p4 == 0)
                n13 = 0;
            else if (p4 == at<int32_t>(g::a_001e0ed4))
                n13 = 0;
            else
                n13 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            if (n9 == n13)
                return 1;
            if (n11 + 1 >= n8)
                break;
            n10 = at<int32_t>(n5 + 4);
            n5 += 4;
            n11 += 1;
        }
    }
    return 0;
}

// createAttackWork (0x144e410)
void createAttackWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e424u);
    at<int32_t>(p1 + 16596) = 0;
    at<int32_t>(p1 + 16576) = 0;
    resetAttackWork(n1, sp);
}

// resetAttackWork (0x144e448)
void resetAttackWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e46cu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x144e478u);
    const int32_t n2 = at<int32_t>(p2 + 712);
    at<int32_t>(p1 + 16588) = 0;
    at<int32_t>(p1 + 16580) = 0;
    at<int32_t>(p1 + 16584) = 0;
    at<int32_t>(p1 + 16592) = 0;
    if (n2 <= 0)
        return;
    int32_t n3 = 0;
    int32_t n4 = 0;
    for (;;)
    {
        SetCharacterObjMotionShiftCallBackEntry(n1, n4, 0, 0, 0, 0);
        if (n3 + 1 >= n2)
            return;
        n4 = n3 + 1;
        n3 += 1;
    }
}

// setAttackHeadDataFormNewMode (0x144e4e0)
void setAttackHeadDataFormNewMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e4f4u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e500u);
    const uint32_t p2 = at<int32_t>(p1 + 16544);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = at<int32_t>(p4 + 16);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n6));
    int32_t n7{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n7 = 0;
    at<int32_t>(n2 + 16576) = n7;
    at<int32_t>(n2 + 16576 + 16) = 0;
}

// setAttackHeadDataFormNowMode (0x144e5e0)
void setAttackHeadDataFormNowMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e5f4u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e600u);
    const uint32_t p2 = at<int32_t>(p1 + 16540);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = at<int32_t>(p4 + 16);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n6));
    int32_t n7{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n7 = 0;
    at<int32_t>(n2 + 16576) = n7;
    at<int32_t>(n2 + 16576 + 16) = 0;
}

// gamecore_sub_0144E6E0 (0x144e6e0)
int32_t gamecore_sub_0144E6E0(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e6f4u);
    const int32_t n2 = at<int32_t>(p2 + 16584);
    at<int32_t>(p2 + 16592) = 0;
    at<int32_t>(p2 + 16584) = n2 + 1;
    if (p1 == 0)
        return n2 + 1;
    at<float>(p2 + 16596) = at<float>(p1 + 76);
    return n2 + 1;
}

// gamecore_sub_0144E728 (0x144e728)
int32_t gamecore_sub_0144E728(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e748u);
    const uint32_t p2 = at<int32_t>(p1 + 16580);
    int32_t n2{};
    if (p2 == 0)
        n2 = p1;
    else
    {
        const uint32_t n3 = at<int32_t>(p2 + 4);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n4));
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n2 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n2 = 0;
        if (n2 == 0)
            return n2;
        int32_t n5{};
        if (fin(at<float>(p2 + 8)) >= 1e+02f)
            n5 = 1;
        else
        {
            float x1{};
            slot::iosGetRandom(x1, nd, 0x144e7dcu);
            n5 = fin(at<float>(p2 + 8)) < fin(x1) * 1e+02f ? 0 : 1;
        }
        if (n5 == 0)
            n2 = 196608;
        else
        {
            const uint32_t n6 = at<int32_t>(p2 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n7));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n2 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n2 = 0;
            at<int32_t>(p1 + 16576) = n2;
        }
    }
    return n2;
}

// gamecore_sub_0144E878 (0x144e878)
int32_t gamecore_sub_0144E878(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e88cu);
    if (p1 == 0)
        return p2 + 16576;
    at<float>(p2 + 16596) = at<float>(p1 + 76);
    return p2 + 16576;
}

// gamecore_sub_0144E8B0 (0x144e8b0)
int32_t gamecore_sub_0144E8B0(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e8c4u);
    if (p1 == 0)
        return 0;
    const int32_t n3 = at<int32_t>(p1 + 24);
    if (n3 == 1)
        return at<int32_t>(p2 + 16476);
    if (n3 >= 2)
    {
        if (n3 == 2)
        {
            const uint32_t n4 = at<int32_t>(p2 + 16484);
            return at<int32_t>(p2 + 16480) | n4;
        }
        return 0;
    }
    if (n3 == 0)
        return 1;
    return 0;
}

// gamecore_sub_0144E928 (0x144e928)
void gamecore_sub_0144E928(int32_t n1, gptr<S9345> p1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n2 = p1->i32_0028;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    if (n4 != 0)
    {
        const uint32_t n5 = p1->i32_002c;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        if (n7 != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n8 = slot::execCondition(n1, (uint32_t)p1 + 44, x1, x2, x3, x4, x5, fr, xd, nd, 0x144ea14u);
            if (n8 != 0)
                return;
        }
    }
}

// gamecore_sub_0144EA30 (0x144ea30)
int32_t gamecore_sub_0144EA30(int32_t n1, gptr<S9346> p1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = p1->i32_0028;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    int32_t n9{};
    if (n4 != 0)
    {
        const uint32_t n5 = p1->i32_002c;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        if (n7 != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n8 = slot::execCondition(n1, (uint32_t)p1 + 44, x1, x2, x3, x4, x5, fr, xd, nd, 0x144eb24u);
            if (n8 != 0)
            {
                n9 = 1;
                return n9 != 0 ? (uint32_t)p1 + 40 : (uint32_t)p1 + 36;
            }
        }
    }
    n9 = 0;
    return n9 != 0 ? (uint32_t)p1 + 40 : (uint32_t)p1 + 36;
}

// SCRFuncProgramRotInputForGP (0x144eb50)
int32_t SCRFuncProgramRotInputForGP(int32_t n1, gptr<S9347> p1, gptr<S9348> p2, float x1, float x2, uint32_t sp)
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
    float x3 = vu.get(115);
    const uint32_t fr = sp - 192;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144eb9cu);
    int32_t n2 = getGoalPointDataByAreaIdx(p3, at<int32_t>(p3 + 15504), at<int32_t>(p3 + 15500));
    if (n2 != 0)
    {
        const uint32_t p4 = slot::GetAnimationClass(n1, fr, xd, nd, 0x144ebc4u);
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ebd0u);
        const uint32_t p6 = slot::GetCharacterClass(n1, xd, nd, 0x144ebdcu);
        const uint32_t p7 = at<int32_t>(p5 + 308);
        const float x5 = vusub(fin(at<float>(n2)), fin(at<float>(p7)));
        const float x6 = vusub(fin(at<float>(n2 + 8)), fin(at<float>(p7 + 8)));
        float x7 = vusqrt(vuadd(vumul(x5, x5), vumul(x6, x6))) - fin(x2);
        if (x7 < 0.0f)
            x7 = 0.0f;
        const uint32_t n3 = p1->i32_0000;
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p8 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
        int32_t n5{};
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n5 = at<int32_t>(p8 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n5 = 0;
        const int32_t n6 = at<int32_t>(p4);
        if (n5 != n6)
        {
            const uint32_t n7 = p2->i32_0000;
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p9 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n8));
            if (p9 != 0 && p9 != g::i32_001e0ed4)
                n2 = at<int32_t>(p9 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
            else
                n2 = 0;
            if (n2 == n6)
            {
                const uint32_t p10 = slot::GetCharacterClass(n1, xd, nd, 0x144efecu);
                if (at<int8_t>(p10 + 864) == 0)
                    n2 = p10;
                else
                {
                    slot::analyzeMotionProperty(n1, at<int32_t>(p4), fr + 92, 0, 0, 1.0f, at<float>(p4 + 12), fr, xd, nd, 0x144f018u);
                    w1 = vu.hget(8);
                    w2 = vu.hget(9);
                    w3 = vu.hget(10);
                    w4 = vu.hget(11);
                    w5 = vu.hget(12);
                    w6 = vu.hget(13);
                    w7 = vu.hget(14);
                    w8 = vu.hget(15);
                    setAttainMotScaleSlowLegCtrlWork(p3 + 15632, fdiv(x7, fin(at<float>(fr + 92))));
                }
            }
        }
        else
        {
            slot::analyzeMotionProperty(n1, n6, fr + 80, fr + 84, 0, 1.0f, at<float>(p4 + 12), fr, xd, nd, 0x144ecacu);
            const uint32_t n9 = p2->i32_0000;
            const int32_t n10 = n9 & 0x3ffffu;
            const uint32_t p11 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n10));
            int32_t n11{};
            if (p11 != 0 && p11 != g::i32_001e0ed4)
                n11 = at<int32_t>(p11 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
            else
                n11 = 0;
            slot::analyzeMotionProperty(n1, n11, fr + 88, 0, 0, 1.0f, 0.0f, fr, xd, nd, 0x144ed2cu);
            setAttainMotScaleSlowLegCtrlWork(p3 + 15632, fdiv(x7, fin(at<float>(fr + 80)) + fin(at<float>(fr + 88))));
            const uint32_t p12 = at<int32_t>(p5 + 316);
            const uint32_t p13 = at<int32_t>(p5 + 308);
            const float x8 = vuadd(0.0f, 1.0f);
            const float x9 = vuadd(0.0f, 1.0f);
            const float x10 = vuadd(0.0f, 1.0f);
            const float x11 = fin(at<float>(p12 + 12));
            const float x12 = vumul(fin(at<float>(p12 + 4)), x10);
            const float x13 = vumul(fin(at<float>(p12 + 8)), x8);
            const float x14 = vumul(fin(at<float>(p12)), x9);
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
            const uint32_t p14 = fr;
            at<float>(p14) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
            at<float>(p14 + 4) = vusub(x25, vumul(x19, x11));
            at<float>(p14 + 8) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
            at<float>(p14 + 12) = 0.0f;
            at<float>(fr + 16) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
            at<float>(fr + 20) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
            at<float>(fr + 24) = vusub(x26, vumul(x20, x11));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vusub(x24, vumul(x18, x11));
            at<float>(fr + 36) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
            at<float>(fr + 40) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
            at<float>(fr + 44) = 0.0f;
            const float x27 = at<float>(p13 + 4);
            const float x28 = at<float>(p13 + 8);
            at<float>(fr + 48) = at<float>(p13);
            at<float>(fr + 52) = x27;
            at<float>(fr + 56) = x28;
            at<float>(fr + 60) = 1.0f;
            const float x29 = vusub(0.0f, 1.0f);
            const float x30 = vumul(fin(at<float>(fr + 48)), x29);
            const float x31 = vumul(fin(at<float>(fr + 52)), x29);
            const float x32 = vumul(fin(at<float>(fr + 56)), x29);
            const float x33 = vusub(x4, x4);
            q128 q1 = at<q128>(fr);
            q128 q2 = at<q128>(fr + 16);
            q128 q3 = at<q128>(fr + 32);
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
            const float x34 = asfloat((uint32_t)w11);
            const float x35 = asfloat((uint32_t)(w11 >> 32));
            const float x36 = asfloat((uint32_t)w1);
            const float x37 = asfloat((uint32_t)(w1 >> 32));
            const float x38 = asfloat((uint32_t)w5);
            const float x39 = asfloat((uint32_t)(w5 >> 32));
            const float x40 = asfloat((uint32_t)w2);
            const float x41 = asfloat((uint32_t)(w2 >> 32));
            const float x42 = asfloat((uint32_t)w12);
            const float x43 = asfloat((uint32_t)(w12 >> 32));
            const float x44 = asfloat((uint32_t)w3);
            const float x45 = asfloat((uint32_t)(w3 >> 32));
            const float x46 = vuadd(vuadd(vuadd(vumul(fin(x37), x30), vumul(fin(x41), x31)), vumul(fin(x45), x32)), vumul(1.0f, x33));
            const uint32_t p15 = fr;
            at<float>(p15) = x34;
            at<float>(p15 + 4) = x35;
            at<float>(p15 + 8) = x36;
            at<float>(p15 + 12) = x37;
            at<float>(fr + 16) = x38;
            at<float>(fr + 20) = x39;
            at<float>(fr + 24) = x40;
            at<float>(fr + 28) = x41;
            at<float>(fr + 32) = x42;
            at<float>(fr + 36) = x43;
            at<float>(fr + 40) = x44;
            at<float>(fr + 44) = x45;
            at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x38), x31)), vumul(fin(x42), x32)), vumul(0.0f, x33));
            at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x39), x31)), vumul(fin(x43), x32)), vumul(0.0f, x33));
            at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x40), x31)), vumul(fin(x44), x32)), vumul(0.0f, x33));
            at<float>(fr + 60) = vuadd(vusub(x46, x46), 1.0f);
            const float x47 = fin(at<float>(n2));
            const float x48 = fin(at<float>(n2 + 4));
            const float x49 = fin(at<float>(n2 + 8));
            const float x50 = fin(at<float>(n2 + 12));
            const uint32_t p16 = fr;
            const float x51 = at<float>(p16 + 4);
            const float x52 = at<float>(p16 + 8);
            const float x53 = at<float>(p16 + 12);
            const float x54 = at<float>(fr + 20);
            const float x55 = at<float>(fr + 24);
            const float x56 = at<float>(fr + 28);
            const float x57 = at<float>(fr + 36);
            const float x58 = at<float>(fr + 40);
            const float x59 = at<float>(fr + 44);
            const float x60 = at<float>(fr + 52);
            const float x61 = at<float>(fr + 56);
            const float x62 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16)), x47), vumul(fin(at<float>(fr + 16)), x48)), vumul(fin(at<float>(fr + 32)), x49)), vumul(fin(at<float>(fr + 48)), x50));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
            at<int32_t>(fr + 68) = 0;
            const float x63 = fin(at<float>(fr + 64));
            const float x64 = fin(at<float>(fr + 68));
            const float x65 = fin(at<float>(fr + 72));
            const float x66 = at<float>(fr + 76);
            const float x67 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x63, x63)), vumul(1.0f, vumul(x64, x64))), vumul(1.0f, vumul(x65, x65))));
            at<float>(fr + 64) = vumul(x63, x67);
            at<float>(fr + 68) = vumul(x64, x67);
            at<float>(fr + 72) = vumul(x65, x67);
            at<float>(fr + 76) = x66;
            const float x68 = at<float>(fr + 64);
            const float x69 = at<float>(fr + 72);
            vu.hset(8, w1);
            vu.hset(9, w2);
            vu.hset(10, w3);
            vu.hset(11, w4);
            vu.hset(12, w5);
            vu.hset(13, w6);
            vu.hset(14, w2);
            vu.hset(15, w4);
            float x70{};
            slot::iosGetATan2fExact(x68, x69, fr, x70, nd, 0x144eea4u);
            const float x71 = fin(x70);
            const float x72 = fin(x1) * 0.017453292f;
            const float x73 = fdiv(fin(at<float>(fr + 84)), fin(at<float>(p6 + 884)) * fin(at<float>(p4 + 28)) * fin(at<float>(p6 + 1316)));
            at<float>(fr + 84) = x73;
            const uint32_t p17 = at<int32_t>(p4);
            const float x74 = fdiv(fin(fabs_(x70)), x73 * ((float)asint(at<float>(p17 + 116)) * 0.017453292f)) * 1.05f;
            if (x72 >= x71)
            {
                if (x71 >= -x72)
                {
                    w7 = w2;
                    w8 = w4;
                    n2 = p17;
                }
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x144ef58u, 0x144ef60u>()) + 4), fr, xd, nd, 0x144ef6cu);
                    n2 = slot::SCRCharaTurnDirectInput(n1, -x74, fr, xd, nd, 0x144ef78u);
                    w7 = w2;
                    w8 = w4;
                }
            }
            else
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x144ef1cu, 0x144ef24u>()) + 4), fr, xd, nd, 0x144ef30u);
                n2 = slot::SCRCharaTurnDirectInput(n1, x74, fr, xd, nd, 0x144ef3cu);
                w7 = w2;
                w8 = w4;
            }
        }
    }
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    return n2;
}

// SCRFuncCheckBoneColAndSendDamage (0x144f068)
uint64_t SCRFuncCheckBoneColAndSendDamage(int32_t n1, gptr<S4808> p1, gptr<S4809> p2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 304;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint32_t nd{}, n4{}, p3{}, p4{}, p5{}, p6{}, p7{}, n11{}, p8{}, p9{}, n14{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n19{}, p19{};
    uint64_t w1{}, w2{}, w3{};
    q128 q1{}, q2{}, q3{};
    x3 = fin(x2);
    tick(8);
    n2 = GetScriptAnimationGlobalBaseInfo();
    at<int32_t>(fr + 176) = n2;
    n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f0c8u);
    at<int32_t>(fr + 180) = n3;
    n4 = p1->i32_0000;
    n5 = n4 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    n7 = n4 & 0x3ffffu;
    p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    if (p4 == 0)
        n8 = 0;
    else
        n8 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    n9 = slot::SCRGetFirstObj(g::a_01465904, n4, slot::reg(7), slot::reg(8), p4, slot::reg(10), slot::reg(11), fr, x4, nd, 0x144f178u);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    p5 = at<int32_t>(fr + 180);
    if (n9 == 0)
    {
        q1 = at<q128>(at<int32_t>(at<int32_t>(p5 + 16508) + 308));
        at<q128>(fr + 16) = q1;
        w2 = q1.hi;
    }
    else
    {
        p6 = slot::GetLayoutClass(n9, fr, x4, nd, 0x144f188u);
        q2 = at<q128>(at<int32_t>(p6 + 308));
        at<q128>(fr + 16) = q2;
        w1 = q2.hi;
    }
    if (n8 - 1 <= 0)
        w3 = sx64(n8 - 1);
    else
    {
        p7 = n6;
        n10 = n8 - 1;
        for (;;)
        {
            tick(32);
            n11 = at<int32_t>(p7);
            n12 = n11 & 0x3ffffu;
            p8 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n12));
            n13 = g::i32_001e0ed4;
            if (p8 != 0 && p8 != n13)
                p9 = at<int32_t>(p8 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            n14 = at<int32_t>(p7 + 4);
            n15 = n14 & 0x3ffffu;
            p10 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 4 - n15));
            n16 = g::i32_001e0ed4;
            if (p10 != 0 && p10 != n16)
                p11 = at<int32_t>(p10 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                p11 = 0;
            n17 = at<int32_t>(p9 + 8);
            vu.hset(2, w1);
            vu.hset(3, w2);
            slot::GetMotionNodeQuaternionPos(fr + 64, fr + 32, n1, n17, 1, fr, xd, nd, 0x144f298u);
            slot::GetMotionNodeQuaternionPos(fr + 64, fr + 48, n1, at<int32_t>(p11 + 8), 1, fr, xd, nd, 0x144f2b4u);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            p12 = fr + 32;
            p13 = fr + 48;
            x5 = vusub(fin(at<float>(p12)), fin(at<float>(p13)));
            x6 = vusub(fin(at<float>(p12 + 4)), fin(at<float>(p13 + 4)));
            x7 = vusub(fin(at<float>(p12 + 8)), fin(at<float>(p13 + 8)));
            x8 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)))) + x3;
            p14 = at<int32_t>(at<int32_t>(at<int32_t>(fr + 180) + 16508) + 308);
            p15 = fr + 32;
            x9 = vusub(fin(at<float>(p15)), fin(at<float>(p14)));
            x10 = vusub(fin(at<float>(p15 + 4)), fin(at<float>(p14 + 4)));
            x11 = vusub(fin(at<float>(p15 + 8)), fin(at<float>(p14 + 8)));
            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)))) >= x8)
            {
                p16 = fr + 48;
                x12 = vusub(fin(at<float>(p16)), fin(at<float>(p14)));
                x13 = vusub(fin(at<float>(p16 + 4)), fin(at<float>(p14 + 4)));
                x14 = vusub(fin(at<float>(p16 + 8)), fin(at<float>(p14 + 8)));
                if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)))) >= x8)
                {
                    p17 = fr + 32;
                    x15 = vusub(fin(at<float>(p17)), fin(at<float>(fr + 16)));
                    x16 = vusub(fin(at<float>(p17 + 4)), fin(at<float>(fr + 20)));
                    x17 = vusub(fin(at<float>(p17 + 8)), fin(at<float>(fr + 24)));
                    if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)))) >= x8)
                    {
                        p18 = fr + 48;
                        x18 = vusub(fin(at<float>(p18)), fin(at<float>(fr + 16)));
                        x19 = vusub(fin(at<float>(p18 + 4)), fin(at<float>(fr + 20)));
                        x20 = vusub(fin(at<float>(p18 + 8)), fin(at<float>(fr + 24)));
                        x4 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
                        if (x4 >= x8)
                        {
                            w3 = sx64(asint(x4));
                            goto L_144f4a0;
                        }
                    }
                }
            }
            tick(8);
            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
            at<int32_t>(fr) = 0;
            at<int32_t>(fr + 8) = 0;
            n18 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 80, fr + 32, fr + 48, g::a_01465888, 1, 0, 0, 0, fr, x4, nd, 0x144f418u);
            w2 = vu.hget(3);
            q3 = at<q128>(fr + 144);
            if (n18 == 0)
            {
                w1 = q3.hi;
                w3 = q3.lo;
            }
            else
            {
                n19 = p2->i32_0000;
                n20 = n19 & 0x3ffffu;
                at<q128>(fr + 160) = q3;
                at<float>(fr + 172) = x1;
                p19 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n20));
                n21 = g::i32_001e0ed4;
                if (p19 != 0 && p19 != n21)
                    n22 = at<int32_t>(p19 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
                else
                    n22 = 0;
                n23 = at<int32_t>(at<int32_t>(fr + 176) + 8);
                vu.hset(2, q3.hi);
                slot::SendDamageLetter(0, n23, n22, fr + 160, fr, xd, nd, 0x144f488u);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                tick(8);
                n24 = glColor4f(1.0f, 0.0f, 0.0f, 1.0f, x4);
                w3 = sx64(n24);
            }
L_144f4a0:;
            if (n10 - 1 == 0)
                break;
            p7 += 4;
            n10 -= 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x4;
    return w3;
}

// SCRFuncDamageSendFunc (0x144f4e8)
int32_t SCRFuncDamageSendFunc(int32_t n1, uint64_t w1, uint64_t w2, gptr<S4809> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t p2{}, p3{}, nd{}, n2{}, n6{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p15{}, p16{}, p13{}, p14{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x8{}, x9{}, x10{}, x5{}, x6{}, x7{};
    int32_t n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n17{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    q128 q1{}, q2{}, q3{}, q4{};
    tick(8);
    p2 = GetScriptAnimationGlobalBaseInfo();
    p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f534u);
    tick(8);
    n2 = nico_GetPlayerCharacterRidingHorseObject(at<int32_t>(p3 + 16504));
    n3 = at<int32_t>(p3 + 16504);
    at<int32_t>(fr + 16) = (int32_t)(n2 != 0);
    n4 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x144f558u);
    w3 = vu.hget(2);
    at<int32_t>(fr + 20) = at<int32_t>(p3 + 16508);
    n5 = slot::GetLayoutClass(n4, fr, xd, nd, 0x144f56cu);
    at<int32_t>(fr + 24) = n5;
    n6 = p1->i32_0000;
    n7 = n6 & 0x3ffffu;
    p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    if (at<int32_t>(fr + 16) == 0)
    {
        p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x144f5e4u);
        p6 = slot::GetCharacterClass(n3, xd, nd, 0x144f5f0u);
        if (at<int32_t>(p5 + 292) != 0)
        {
            w4 = slot::GetGeometryPointerCharColAttr(p5 + 192, fr, xd, nd, 0x144f608u);
            w3 = vu.hget(2);
            if (((uint32_t)w4 & 1) != 0)
            {
                w5 = w1 & w4;
                if (w1 != 0xffffffffffffffffull)
                {
                    if (w5 != 0ull && w2 == 0xffffffffffffffffull)
                        goto L_144f644;
                    if (w5 != w2)
                    {
                        n9 = at<int32_t>(p6 + 4080);
                        goto L_144f65c;
                    }
                }
L_144f644:;
                slot::GetGeometryPointerPosition(fr, p5 + 192, fr, xd, nd, 0x144f64cu);
                w3 = vu.hget(2);
                n10 = 1;
                goto L_144f6ac;
            }
        }
        n9 = at<int32_t>(p6 + 4080);
L_144f65c:;
        if (n9 == 0 || at<int32_t>(p6 + 4084) == 0)
            n10 = 0;
        else
        {
            n11 = slot::GetCollisionDBAttributeAdr(p6 + 4088, fr, xd, nd, 0x144f678u);
            w6 = at<uint64_t>(n11);
            if (w1 != 0xffffffffffffffffull)
            {
                w7 = w1 & w6;
                if (w7 != 0ull && w2 == 0xffffffffffffffffull)
                {
                    q1 = at<q128>(p6 + 4096);
                    w8 = q1.lo;
                    w3 = q1.hi;
                    goto L_144f6a4;
                }
                if (w7 != w2)
                {
                    n10 = 0;
                    goto L_144f6ac;
                }
            }
            q2 = at<q128>(p6 + 4096);
            w8 = q2.lo;
            w3 = q2.hi;
L_144f6a4:;
            at<q128>(fr) = q128{w8, w3};
            n10 = 1;
        }
L_144f6ac:;
        p7 = at<int32_t>(fr + 20);
        if (n10 != 0)
        {
            p8 = at<int32_t>(p7 + 308);
            p9 = fr;
            x1 = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
            x2 = vusub(fin(at<float>(p8 + 4)), fin(at<float>(p9 + 4)));
            x3 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p9 + 8)));
            at<float>(fr + 12) = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)))) + 2.0f;
            n12 = at<int32_t>(p2 + 8);
            vu.hset(2, w3);
            slot::SendDamageLetter(0, n12, n8, fr, fr, xd, nd, 0x144f708u);
            w3 = vu.hget(2);
        }
    }
    vu.hset(2, w3);
    p10 = slot::GetLayoutClass(n4, fr, xd, nd, 0x144f714u);
    p11 = slot::GetCharacterClass(n4, x4, nd, 0x144f720u);
    if (at<int32_t>(p10 + 292) != 0)
    {
        w9 = slot::GetGeometryPointerCharColAttr(p10 + 192, fr, x4, nd, 0x144f738u);
        w3 = vu.hget(2);
        if (((uint32_t)w9 & 1) != 0)
        {
            w10 = w1 & w9;
            if (w1 != 0xffffffffffffffffull)
            {
                if (w10 != 0ull && w2 == 0xffffffffffffffffull)
                    goto L_144f774;
                if (w10 != w2)
                {
                    n13 = at<int32_t>(p11 + 4080);
                    goto L_144f78c;
                }
            }
L_144f774:;
            slot::GetGeometryPointerPosition(fr, p10 + 192, fr, x4, nd, 0x144f77cu);
            w3 = vu.hget(2);
            n14 = 1;
            goto L_144f7dc;
        }
    }
    n13 = at<int32_t>(p11 + 4080);
L_144f78c:;
    if (n13 == 0 || at<int32_t>(p11 + 4084) == 0)
        n14 = 0;
    else
    {
        vu.hset(2, w3);
        n15 = slot::GetCollisionDBAttributeAdr(p11 + 4088, fr, x4, nd, 0x144f7a8u);
        w11 = at<uint64_t>(n15);
        if (w1 != 0xffffffffffffffffull)
        {
            w12 = w1 & w11;
            if (w12 != 0ull && w2 == 0xffffffffffffffffull)
            {
                q3 = at<q128>(p11 + 4096);
                w13 = q3.lo;
                w3 = q3.hi;
                goto L_144f7d4;
            }
            if (w12 != w2)
            {
                n14 = 0;
                goto L_144f7dc;
            }
        }
        q4 = at<q128>(p11 + 4096);
        w13 = q4.lo;
        w3 = q4.hi;
L_144f7d4:;
        at<q128>(fr) = q128{w13, w3};
        n14 = 1;
    }
L_144f7dc:;
    n16 = at<int32_t>(fr + 16);
    if (n14 != 0)
    {
        p12 = at<int32_t>(fr + 20);
        if (n16 != 0)
        {
            p15 = at<int32_t>(p12 + 308);
            p16 = fr;
            x8 = vusub(fin(at<float>(p15)), fin(at<float>(p16)));
            x9 = vusub(fin(at<float>(p15 + 4)), fin(at<float>(p16 + 4)));
            x10 = vusub(fin(at<float>(p15 + 8)), fin(at<float>(p16 + 8)));
            at<float>(fr + 12) = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)))) + 2.0f;
            n18 = at<int32_t>(p2 + 8);
            vu.hset(2, w3);
            n16 = slot::SendDamageLetter(0, n18, n8, fr, fr, x4, nd, 0x144f840u);
            w3 = vu.hget(2);
            vu.hset(2, w3);
            r_f0 = x4;
            return n16;
        }
        p13 = at<int32_t>(at<int32_t>(fr + 24) + 308);
        p14 = fr;
        x5 = vusub(fin(at<float>(p13)), fin(at<float>(p14)));
        x6 = vusub(fin(at<float>(p13 + 4)), fin(at<float>(p14 + 4)));
        x7 = vusub(fin(at<float>(p13 + 8)), fin(at<float>(p14 + 8)));
        at<float>(fr + 12) = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)))) + 2.0f;
        n17 = at<int32_t>(p2 + 8);
        vu.hset(2, w3);
        n16 = slot::SendDamageLetter(0, n17, n8, fr, fr, x4, nd, 0x144f8a0u);
        w3 = vu.hget(2);
    }
    vu.hset(2, w3);
    r_f0 = x4;
    return n16;
}

// SCRFuncSetNextRouteMaxAngle (0x144f8d0)
int32_t SCRFuncSetNextRouteMaxAngle(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f8e4u);
    float x2{};
    const int32_t n3 = setRouteMinAngle(n2, (1.8e+02f - fin(x1)) * 0.017453292f, x2);
    r_f0 = x2;
    return n3;
}

// SCRFuncLineCut (0x144f918)
int32_t SCRFuncLineCut(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f92cu);
    return setEventLineAttr(n3, n2, 4);
}

// SCRFuncLineConnect (0x144f948)
int32_t SCRFuncLineConnect(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f95cu);
    return unsetEventLineAttr(n3, n2, 4);
}

// SCRFuncLineSetRoute (0x144f978)
int32_t SCRFuncLineSetRoute(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f98cu);
    return setEventLineAttr(n3, n2, 2);
}

// SCRFuncLineUnsetRoute (0x144f9a8)
int32_t SCRFuncLineUnsetRoute(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f9bcu);
    return unsetEventLineAttr(n3, n2, 2);
}

// SCRFuncLineSetForcePrio (0x144f9d8)
int32_t SCRFuncLineSetForcePrio(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f9ecu);
    return setEventLinePrio(n3, n2, 129);
}

// SCRFuncLineAllReset (0x144fa08)
int32_t SCRFuncLineAllReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fa18u);
    return allResetLineAttr(n2);
}

// SCRFuncSetDPGroupID (0x144fa28)
int32_t SCRFuncSetDPGroupID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fa48u);
    tick(8);
    const int32_t n4 = getDPGroupID(n1, n2, fr, xd);
    if (n4 == -1)
        return n4;
    tick(8);
    setUserPathGroupID(n3, n4, -1);
    return 0;
}

// SCRFuncSetAttainPlayer (0x144fa90)
uint64_t SCRFuncSetAttainPlayer(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144faa4u);
    if (fin(x1) != 0.0f)
    {
        at<float>(fr) = 0.0f;
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 8) = 0.0f;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 4) = x1;
        const uint64_t w1 = setAttainmentObjAndOffset(p1, at<int32_t>(p1 + 16504), fr, fr);
        return w1;
    }
    const int32_t n2 = setAttainmentObj(p1, at<int32_t>(p1 + 16504), fr);
    return sx64(n2);
}

// SCRFuncSetAttainNowPlayerPos (0x144faf0)
int32_t SCRFuncSetAttainNowPlayerPos(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fb04u);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    vu.hset(2, q1.hi);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainLostPlayerPos (0x144fb40)
int32_t SCRFuncSetAttainLostPlayerPos(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fb54u);
    q128 q1 = at<q128>(p1 + 16432);
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    vu.hset(3, q1.hi);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainLostPlayerPosGlobalY (0x144fb88)
int32_t SCRFuncSetAttainLostPlayerPosGlobalY(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fb9cu);
    q128 q1 = at<q128>(p1 + 16432);
    at<q128>(fr) = q1;
    at<float>(fr + 4) = x1;
    vu.hset(3, q1.hi);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainMyselfPosAndGlobalY (0x144fbc8)
int32_t SCRFuncSetAttainMyselfPosAndGlobalY(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fbe8u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144fbf4u);
    q128 q1 = at<q128>(at<int32_t>(p1 + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = x1;
    vu.hset(2, q1.hi);
    const int32_t n3 = setAttainmentPos(n2, fr);
    return n3;
}

// SCRFuncSetAttainPlayerPosAndGlobalY (0x144fc28)
int32_t SCRFuncSetAttainPlayerPosAndGlobalY(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fc3cu);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = x1;
    vu.hset(2, q1.hi);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainPlayerGroundPos (0x144fc70)
int32_t SCRFuncSetAttainPlayerGroundPos(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fc88u);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<q128>(fr + 96) = q1;
    at<float>(fr + 100) = fin(at<float>(fr + 100)) - fin(x1);
    const int32_t n2 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    at<int32_t>(fr) = 0;
    vu.hset(2, q1.hi);
    const int32_t n3 = slot::ClipCollisionDirectCallBack(fr + 16, n2, fr + 96, g::a_01465880, 0, 0, 0, g::a_013b53d0, fr, xd, nd, 0x144fcdcu);
    int32_t n4{};
    if (n3 == 0)
    {
        tick(8);
        n4 = setAttainmentPos(p1, at<int32_t>(at<int32_t>(p1 + 16508) + 308));
        return n4;
    }
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + 1.5f;
    tick(8);
    n4 = setAttainmentPos(p1, fr + 80);
    return n4;
}

// SCRFuncSetAttainMyselfFrontPos (0x144fd28)
int32_t SCRFuncSetAttainMyselfFrontPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fd48u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144fd54u);
    const uint32_t p2 = at<int32_t>(p1 + 316);
    const float x3 = fin(at<float>(p2));
    const float x4 = fin(at<float>(p2 + 4));
    const float x5 = fin(at<float>(p2 + 8));
    const float x6 = fin(at<float>(p2 + 12));
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x5, x3), vumul(x6, x4)), x7);
    at<float>(fr + 4) = vumul(vuadd(vumul(x5, x4), vumul(x3, x6)), x7);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x4, x4)), x7), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    at<int32_t>(fr + 4) = 0;
    const float x8 = fin(at<float>(fr));
    const float x9 = fin(at<float>(fr + 4));
    const float x10 = fin(at<float>(fr + 8));
    const float x11 = at<float>(fr + 12);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr) = vumul(x8, x12);
    at<float>(fr + 4) = vumul(x9, x12);
    at<float>(fr + 8) = vumul(x10, x12);
    at<float>(fr + 12) = x11;
    const float x13 = at<float>(fr + 4);
    const float x14 = at<float>(fr + 8);
    const float x15 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x2);
    at<float>(fr + 4) = vumul(fin(x13), x2);
    at<float>(fr + 8) = vumul(fin(x14), x2);
    at<float>(fr + 12) = x15;
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const float x16 = at<float>(fr + 4);
    const float x17 = at<float>(fr + 8);
    const float x18 = at<float>(fr + 12);
    const float x19 = at<float>(p3 + 4);
    const float x20 = at<float>(p3 + 8);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(p3)));
    at<float>(fr + 4) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 8) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 12) = x18;
    at<float>(fr + 12) = 1.0f;
    const int32_t n3 = setAttainmentPosAndLock(n2, fr);
    return n3;
}

// SCRFuncUpdatePathSystem (0x144fe18)
uint64_t SCRFuncUpdatePathSystem(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fe2cu);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return updateUserPathWorkEx(n1, p1, n2, sp);
}

// SCRFuncSetAttainPointPosForLanding (0x144fe48)
int32_t SCRFuncSetAttainPointPosForLanding(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fe60u);
    const int32_t n3 = at<int32_t>(p1 + 16528);
    if (n3 == 2 || n3 == 4)
    {
        int32_t n4 = getPointPosFromEvent(p1, n2, fr);
        if (n4 != 0)
            n4 = setAttainmentPos(p1, fr);
        return n4;
    }
    return 2;
}

// SCRFuncSetAttainNearPlayerPoint (0x144feb8)
int32_t SCRFuncSetAttainNearPlayerPoint(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fed0u);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<q128>(fr) = q1;
    const int32_t n2 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    vu.hset(2, q1.hi);
    getNearPointPosUserPathWork(p1, fr, n2, 1, -1, fr);
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    const int32_t n3 = setAttainmentPos(p1, fr);
    return n3;
}

// SCRFuncSetAttainNearMyselfPoint (0x144ff30)
int32_t SCRFuncSetAttainNearMyselfPoint(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144ff50u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ff5cu);
    q128 q1 = at<q128>(at<int32_t>(p1 + 308));
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ff70u);
    getNearPointPosUserPathWork(n2, fr, at<int32_t>(p2 + 308), 1, -1, fr);
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    const int32_t n3 = setAttainmentPos(n2, fr);
    return n3;
}

// SCRFuncResetPathSystem (0x144ffb8)
void SCRFuncResetPathSystem(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144ffc8u);
    resetPassageWork(n2);
}

// SCRFuncRegressFromPlayer (0x144ffd8)
uint64_t SCRFuncRegressFromPlayer(int32_t n1, float x1, uint32_t sp, float &r_f0)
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
    float x2 = vu.get(115);
    const uint32_t fr = sp - 144;
    const float x3 = fin(x2);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450004u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1450010u);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x145001cu);
    const uint32_t p4 = at<int32_t>(p1 + 16508);
    const uint32_t p5 = at<int32_t>(p3 + 448);
    const uint32_t p6 = at<int32_t>(p2 + 308);
    const uint32_t p7 = at<int32_t>(p4 + 308);
    const float x4 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
    const float x5 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p7 + 4)));
    const float x6 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
    uint64_t w9{};
    float x7{};
    if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)))) > fin(x1))
        w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x14502a8u, 0x14502acu>()) + 4), fr, x7, nd, 0x14502b8u);
    else
    {
        const uint32_t p8 = at<int32_t>(p2 + 316);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = vuadd(0.0f, 1.0f);
        const float x11 = fin(at<float>(p8 + 12));
        const float x12 = vumul(fin(at<float>(p8 + 4)), x10);
        const float x13 = vumul(fin(at<float>(p8 + 8)), x8);
        const float x14 = vumul(fin(at<float>(p8)), x9);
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
        at<float>(fr + 16) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
        at<float>(fr + 20) = vusub(x25, vumul(x19, x11));
        at<float>(fr + 24) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
        at<float>(fr + 36) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
        at<float>(fr + 40) = vusub(x26, vumul(x20, x11));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vusub(x24, vumul(x18, x11));
        at<float>(fr + 52) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 56) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
        at<float>(fr + 60) = 0.0f;
        const float x27 = at<float>(p6 + 4);
        const float x28 = at<float>(p6 + 8);
        at<float>(fr + 64) = at<float>(p6);
        at<float>(fr + 68) = x27;
        at<float>(fr + 72) = x28;
        at<float>(fr + 76) = 1.0f;
        const float x29 = vusub(0.0f, 1.0f);
        const float x30 = vumul(fin(at<float>(fr + 64)), x29);
        const float x31 = vumul(fin(at<float>(fr + 68)), x29);
        const float x32 = vumul(fin(at<float>(fr + 72)), x29);
        const float x33 = vusub(x3, x3);
        q128 q1 = at<q128>(fr + 16);
        q128 q2 = at<q128>(fr + 32);
        q128 q3 = at<q128>(fr + 48);
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w13 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q3.lo | w10 << 32;
        w2 = q3.lo >> 32 | w10 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q3.hi | w11 << 32;
        w4 = q3.hi >> 32 | w11 >> 32 << 32;
        const float x34 = asfloat((uint32_t)w12);
        const float x35 = asfloat((uint32_t)(w12 >> 32));
        const float x36 = asfloat((uint32_t)w1);
        const float x37 = asfloat((uint32_t)(w1 >> 32));
        const float x38 = asfloat((uint32_t)w5);
        const float x39 = asfloat((uint32_t)(w5 >> 32));
        const float x40 = asfloat((uint32_t)w2);
        const float x41 = asfloat((uint32_t)(w2 >> 32));
        const float x42 = asfloat((uint32_t)w13);
        const float x43 = asfloat((uint32_t)(w13 >> 32));
        const float x44 = asfloat((uint32_t)w3);
        const float x45 = asfloat((uint32_t)(w3 >> 32));
        const float x46 = vuadd(vuadd(vuadd(vumul(fin(x37), x30), vumul(fin(x41), x31)), vumul(fin(x45), x32)), vumul(1.0f, x33));
        at<float>(fr + 16) = x34;
        at<float>(fr + 20) = x35;
        at<float>(fr + 24) = x36;
        at<float>(fr + 28) = x37;
        at<float>(fr + 32) = x38;
        at<float>(fr + 36) = x39;
        at<float>(fr + 40) = x40;
        at<float>(fr + 44) = x41;
        at<float>(fr + 48) = x42;
        at<float>(fr + 52) = x43;
        at<float>(fr + 56) = x44;
        at<float>(fr + 60) = x45;
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x38), x31)), vumul(fin(x42), x32)), vumul(0.0f, x33));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x39), x31)), vumul(fin(x43), x32)), vumul(0.0f, x33));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x40), x31)), vumul(fin(x44), x32)), vumul(0.0f, x33));
        at<float>(fr + 76) = vuadd(vusub(x46, x46), 1.0f);
        const uint32_t p9 = at<int32_t>(p4 + 308);
        const float x47 = fin(at<float>(p9));
        const float x48 = fin(at<float>(p9 + 4));
        const float x49 = fin(at<float>(p9 + 8));
        const float x50 = fin(at<float>(p9 + 12));
        const float x51 = at<float>(fr + 20);
        const float x52 = at<float>(fr + 24);
        const float x53 = at<float>(fr + 28);
        const float x54 = at<float>(fr + 36);
        const float x55 = at<float>(fr + 40);
        const float x56 = at<float>(fr + 44);
        const float x57 = at<float>(fr + 52);
        const float x58 = at<float>(fr + 56);
        const float x59 = at<float>(fr + 60);
        const float x60 = at<float>(fr + 68);
        const float x61 = at<float>(fr + 72);
        const float x62 = at<float>(fr + 76);
        at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x47), vumul(fin(at<float>(fr + 32)), x48)), vumul(fin(at<float>(fr + 48)), x49)), vumul(fin(at<float>(fr + 64)), x50));
        at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        at<int32_t>(fr + 4) = 0;
        const float x63 = fin(at<float>(fr));
        const float x64 = fin(at<float>(fr + 4));
        const float x65 = fin(at<float>(fr + 8));
        const float x66 = at<float>(fr + 12);
        const float x67 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x63, x63)), vumul(1.0f, vumul(x64, x64))), vumul(1.0f, vumul(x65, x65))));
        at<float>(fr) = vumul(x63, x67);
        at<float>(fr + 4) = vumul(x64, x67);
        at<float>(fr + 8) = vumul(x65, x67);
        at<float>(fr + 12) = x66;
        const float x68 = at<float>(fr);
        const float x69 = at<float>(fr + 8);
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w2);
        vu.hset(15, w4);
        float x70{};
        slot::iosGetATan2fExact(x68, x69, fr, x70, nd, 0x14501c4u);
        const float x71 = fin(x70);
        float x72{};
        z2c::calcProgRotRatio(x70, (float)asint(at<float>(p5 + 116)) * 0.017453292f, g::f32_014657e0, fin(at<float>(p3 + 1836)) * 0.017453292f, at<float>(p5 + 120), x72);
        uint32_t n2{};
        if (fin(x72) == 0.0f)
            n2 = linkhi<0x145020cu>();
        else if (0.052359875f >= x71)
        {
            if (x71 >= -0.052359875f)
                n2 = linkhi<0x1450264u>();
            else
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450268u, 0x1450270u>()) + 4), fr, xd, nd, 0x145027cu);
                slot::SCRCharaTurnDirectInput(n1, -x72, fr, xd, nd, 0x1450288u);
                n2 = linkhi<0x1450288u>();
            }
        }
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450224u, 0x145022cu>()) + 4), fr, xd, nd, 0x1450238u);
            slot::SCRCharaTurnDirectInput(n1, x72, fr, xd, nd, 0x1450244u);
            n2 = linkhi<0x1450248u>();
        }
        w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n2 + linklo<0x1450290u>()) + 4), fr, x7, nd, 0x145029cu);
        w7 = w2;
        w8 = w4;
    }
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    r_f0 = x7;
    return w9;
}

// SCRFuncAttackCancelForTwoBoneRay (0x14502e0)
uint64_t SCRFuncAttackCancelForTwoBoneRay(int32_t n1, uint64_t w1, uint64_t w2, gptr<S9349> p1, gptr<S9350> p2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t n3 = p1->i32_0000;
    at<uint64_t>(fr + 64) = w1;
    const int32_t n4 = n3 & 0x3ffffu;
    at<uint64_t>(fr + 72) = w2;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = p2->i32_0000;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n6));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    tick(8);
    const int32_t n7 = _SCRGetCollisionTwoBoneRay(fr, at<int32_t>(p4 + 8), at<int32_t>(p6 + 8), g::a_01465888, n1, g::a_01453168, fr + 64, fr);
    uint64_t w3{};
    if (n7 == 0)
        w3 = 0x30000ull;
    else
    {
        const uint32_t n8 = at<int32_t>(n2);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p7 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n9));
        uint32_t p8{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            p8 = at<int32_t>(p7 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        if (p8 == 0)
            return sx64(p8);
        const int32_t n10 = at<int32_t>(p8 + 4);
        uint32_t nd{};
        float xd{};
        w3 = slot::CharaCtrlSetScriptCtrlStatus(n1, n10, fr, xd, nd, 0x1450458u);
    }
    return w3;
}

// SCRFuncAttackCancelForOneBoneRay (0x1450470)
uint64_t SCRFuncAttackCancelForOneBoneRay(int32_t n1, uint64_t w1, uint64_t w2, gptr<S9351> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    const float x5 = fin(x1);
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = at<int32_t>(sp);
    const int32_t n4 = n2 & 0x3ffffu;
    at<uint64_t>(fr + 96) = w1;
    at<uint64_t>(fr + 104) = w2;
    at<float>(fr + 128) = x2;
    at<float>(fr + 132) = x3;
    at<float>(fr + 136) = x4;
    at<float>(fr + 140) = 1.0f;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPos(fr + 144, fr + 112, n1, at<int32_t>(p3 + 8), 1, fr, xd, nd, 0x1450534u);
    const float x6 = fin(at<float>(fr + 128));
    const float x7 = fin(at<float>(fr + 132));
    const float x8 = fin(at<float>(fr + 136));
    const float x9 = fin(at<float>(fr + 140));
    const float x10 = at<float>(fr + 116);
    const float x11 = at<float>(fr + 120);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = fin(at<float>(fr + 156));
    const float x16 = vumul(fin(at<float>(fr + 148)), x14);
    const float x17 = vumul(fin(at<float>(fr + 152)), x12);
    const float x18 = vumul(fin(at<float>(fr + 144)), x13);
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vuadd(x18, vumul(x21, x14));
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x21, x24);
    const float x28 = vumul(x20, x24);
    const float x29 = vumul(x21, x22);
    const float x30 = vumul(x19, x23);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x6), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x7)), vumul(vusub(x28, vumul(x22, x15)), x8)), vumul(fin(at<float>(fr + 112)), x9));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x6), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x7)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x8)), vumul(fin(x10), x9));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x6), vumul(vusub(x30, vumul(x24, x15)), x7)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x8)), vumul(fin(x11), x9));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(0.0f, x6), vumul(0.0f, x7)), vumul(0.0f, x8)), vumul(1.0f, x9));
    const float x31 = g::f32_001e0fb4;
    const float x32 = g::f32_001e0fb8;
    const float x33 = g::f32_001e0fbc;
    at<float>(fr + 160) = vumul(fin(g::f32_001e0fb0), x5);
    at<float>(fr + 164) = vumul(fin(x31), x5);
    at<float>(fr + 168) = vumul(fin(x32), x5);
    at<float>(fr + 172) = x33;
    const float x34 = at<float>(fr + 164);
    const float x35 = at<float>(fr + 168);
    const float x36 = at<float>(fr + 172);
    const float x37 = at<float>(fr + 132);
    const float x38 = at<float>(fr + 136);
    at<float>(fr + 160) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 128)));
    at<float>(fr + 164) = vuadd(fin(x34), fin(x37));
    at<float>(fr + 168) = vuadd(fin(x35), fin(x38));
    at<float>(fr + 172) = x36;
    const float x39 = fin(-x1);
    at<float>(fr + 172) = 1.0f;
    const float x40 = g::f32_001e0fb4;
    const float x41 = g::f32_001e0fb8;
    const float x42 = g::f32_001e0fbc;
    at<float>(fr + 176) = vumul(fin(g::f32_001e0fb0), x39);
    at<float>(fr + 180) = vumul(fin(x40), x39);
    at<float>(fr + 184) = vumul(fin(x41), x39);
    at<float>(fr + 188) = x42;
    const float x43 = at<float>(fr + 180);
    const float x44 = at<float>(fr + 184);
    const float x45 = at<float>(fr + 188);
    const float x46 = at<float>(fr + 132);
    const float x47 = at<float>(fr + 136);
    at<float>(fr + 176) = vuadd(fin(at<float>(fr + 176)), fin(at<float>(fr + 128)));
    at<float>(fr + 180) = vuadd(fin(x43), fin(x46));
    at<float>(fr + 184) = vuadd(fin(x44), fin(x47));
    at<float>(fr + 188) = x45;
    at<float>(fr + 188) = 1.0f;
    at<int32_t>(fr) = fr + 96;
    vu.set(73, x10);
    vu.set(74, x11);
    vu.set(75, 1.0f);
    float x48{};
    const int32_t n5 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 160, fr + 176, g::a_01465888, 0, 0, 0, g::a_01453168, fr, x48, nd, 0x1450654u);
    uint64_t w3{};
    if (n5 == 0)
        w3 = 0x30000ull;
    else
    {
        const uint32_t n6 = at<int32_t>(n3);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n7));
        uint32_t p5{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 == 0)
        {
            r_f0 = x48;
            return sx64(p5);
        }
        w3 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p5 + 4), fr, x48, nd, 0x14506c8u);
    }
    r_f0 = x48;
    return w3;
}

// SCRFuncResetVolumeTime0 (0x14506e8)
uint32_t SCRFuncResetVolumeTime0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14506f8u);
    at<int32_t>(p1 + 16556) = 0;
    return p1;
}

// SCRFuncVolumeTime0Main (0x1450708)
int32_t SCRFuncVolumeTime0Main(int32_t n1, gptr<S4385> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450728u);
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
    at<q128>(fr + 96) = q1;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    uint64_t w1{};
    if (n4 == 0)
        w1 = q1.hi;
    else
    {
        vu.hset(2, q1.hi);
        tick(8);
        const int32_t n5 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, p1, fr + 96, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        w1 = vu.hget(2);
        if (n5 != 0)
        {
            at<float>(p2 + 16556) = fin(at<float>(p2 + 16556)) + fin(g::f32_014657e0);
            n4 = 21364736;
            vu.hset(2, w1);
            return n4;
        }
        n4 = 21364736;
    }
    at<int32_t>(p2 + 16556) = 0;
    vu.hset(2, w1);
    return n4;
}

// SCRFuncConditionSendKey (0x14507f0)
uint64_t SCRFuncConditionSendKey(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::execCondition(n1, n2, x1, x2, x3, x4, x5, fr, xd, nd, 0x1450810u);
    if (n3 == 0)
        return 0x30000ull;
    const uint32_t n5 = at<int32_t>(p1);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n6));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return sx64(p3);
    const int32_t n7 = at<int32_t>(p3 + 4);
    return slot::CharaCtrlSetScriptCtrlStatus(n1, n7, fr + 32, xd, nd, 0x0u);
}

// SCRFuncSendKeyToGameObj (0x14508b0)
uint64_t SCRFuncSendKeyToGameObj(gptr<S9352> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p3 == 0)
        return sx64(p5);
    const int32_t n5 = at<int32_t>(p3 + 8);
    if (n5 == 0 || p5 == 0)
        return sx64(p5);
    const int32_t n6 = at<int32_t>(p5 + 4);
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlSetScriptCtrlStatus(n5, n6, fr + 16, xd, nd, 0x0u);
}

// SCRFuncSetDispFlagGameObj (0x1450998)
int32_t SCRFuncSetDispFlagGameObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S9353> p1, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n8 = at<int32_t>(p3 + 8);
    if (n8 == 0)
        return p3;
    uint32_t nd{};
    float xd{};
    return slot::SetLayoutObjAccessSwitch(n8, n1, n2, n3, n4, p2, n5, n6, fr + 16, xd, nd, 0x0u);
}

// SCRFuncOutsideSendKeyToGameObj (0x1450a08)
uint64_t SCRFuncOutsideSendKeyToGameObj(gptr<S9354> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p3 == 0)
        return sx64(p5);
    const int32_t n5 = at<int32_t>(p3 + 8);
    if (n5 == 0 || p5 == 0)
        return sx64(p5);
    const int32_t n6 = at<int32_t>(p5 + 4);
    return CharaCtrlSetOutsideScriptCtrlStatus(n5, n6, fr + 16);
}

// SCRFuncResetKeyToGameObj (0x1450af0)
int32_t SCRFuncResetKeyToGameObj(gptr<S9355> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n2 = at<int32_t>(p3 + 8);
    if (n2 == 0)
        return p3;
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr + 16, xd, nd, 0x0u);
}

// SCRFuncSetGpCalcDist (0x1450bd0)
void SCRFuncSetGpCalcDist(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450be4u);
    setGpCalcDist(n2, x1);
}

// SCRFuncInputRotateMotionKey (0x1450c00)
uint64_t SCRFuncInputRotateMotionKey(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(115);
    const uint32_t fr = sp - 128;
    const float x3 = fin(x2);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450c24u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1450c30u);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1450c3cu);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = fin(at<float>(p3 + 1148));
    const float x8 = vumul(fin(at<float>(p3 + 1140)), x6);
    const float x9 = vumul(fin(at<float>(p3 + 1144)), x4);
    const float x10 = vumul(fin(at<float>(p3 + 1136)), x5);
    const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x8, vumul(x11, x4));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vumul(x11, x14);
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x12, x16);
    const float x21 = vumul(x13, x14);
    const float x22 = vumul(x11, x15);
    at<float>(fr) = vusub(x4, vuadd(vumul(x18, x6), vumul(x17, x4)));
    at<float>(fr + 4) = vusub(x21, vumul(x15, x7));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x20, vumul(x14, x7)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x21, vumul(x15, x7)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x5, vuadd(vumul(x19, x4), vumul(x18, x5)));
    at<float>(fr + 24) = vusub(x22, vumul(x16, x7));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x20, vumul(x14, x7));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x22, vumul(x16, x7)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x6, vuadd(vumul(x17, x5), vumul(x19, x6)));
    at<float>(fr + 44) = 0.0f;
    const float x23 = at<float>(p4 + 4);
    const float x24 = at<float>(p4 + 8);
    at<float>(fr + 48) = at<float>(p4);
    at<float>(fr + 52) = x23;
    at<float>(fr + 56) = x24;
    at<float>(fr + 60) = 1.0f;
    const float x25 = vusub(0.0f, 1.0f);
    const float x26 = vumul(fin(at<float>(fr + 48)), x25);
    const float x27 = vumul(fin(at<float>(fr + 52)), x25);
    const float x28 = vumul(fin(at<float>(fr + 56)), x25);
    const float x29 = vusub(x3, x3);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x30 = asfloat((uint32_t)w3);
    const float x31 = asfloat((uint32_t)(w3 >> 32));
    const float x32 = asfloat((uint32_t)w6);
    const float x33 = asfloat((uint32_t)(w6 >> 32));
    const float x34 = asfloat((uint32_t)w4);
    const float x35 = asfloat((uint32_t)(w4 >> 32));
    const float x36 = asfloat((uint32_t)w7);
    const float x37 = asfloat((uint32_t)(w7 >> 32));
    const float x38 = asfloat((uint32_t)w5);
    const float x39 = asfloat((uint32_t)(w5 >> 32));
    const float x40 = asfloat((uint32_t)w8);
    const float x41 = asfloat((uint32_t)(w8 >> 32));
    const float x42 = vuadd(vuadd(vuadd(vumul(fin(x33), x26), vumul(fin(x37), x27)), vumul(fin(x41), x28)), vumul(1.0f, x29));
    at<float>(fr) = x30;
    at<float>(fr + 4) = x31;
    at<float>(fr + 8) = x32;
    at<float>(fr + 12) = x33;
    at<float>(fr + 16) = x34;
    at<float>(fr + 20) = x35;
    at<float>(fr + 24) = x36;
    at<float>(fr + 28) = x37;
    at<float>(fr + 32) = x38;
    at<float>(fr + 36) = x39;
    at<float>(fr + 40) = x40;
    at<float>(fr + 44) = x41;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x30), x26), vumul(fin(x34), x27)), vumul(fin(x38), x28)), vumul(0.0f, x29));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x31), x26), vumul(fin(x35), x27)), vumul(fin(x39), x28)), vumul(0.0f, x29));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x32), x26), vumul(fin(x36), x27)), vumul(fin(x40), x28)), vumul(0.0f, x29));
    at<float>(fr + 60) = vuadd(vusub(x42, x42), 1.0f);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    const float x43 = fin(at<float>(p5));
    const float x44 = fin(at<float>(p5 + 4));
    const float x45 = fin(at<float>(p5 + 8));
    const float x46 = fin(at<float>(p5 + 12));
    const float x47 = at<float>(fr + 4);
    const float x48 = at<float>(fr + 8);
    const float x49 = at<float>(fr + 12);
    const float x50 = at<float>(fr + 20);
    const float x51 = at<float>(fr + 24);
    const float x52 = at<float>(fr + 28);
    const float x53 = at<float>(fr + 36);
    const float x54 = at<float>(fr + 40);
    const float x55 = at<float>(fr + 44);
    const float x56 = at<float>(fr + 52);
    const float x57 = at<float>(fr + 56);
    const float x58 = at<float>(fr + 60);
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x43), vumul(fin(at<float>(fr + 16)), x44)), vumul(fin(at<float>(fr + 32)), x45)), vumul(fin(at<float>(fr + 48)), x46));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x47), x43), vumul(fin(x50), x44)), vumul(fin(x53), x45)), vumul(fin(x56), x46));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x48), x43), vumul(fin(x51), x44)), vumul(fin(x54), x45)), vumul(fin(x57), x46));
    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x49), x43), vumul(fin(x52), x44)), vumul(fin(x55), x45)), vumul(fin(x58), x46));
    at<int32_t>(fr + 68) = 0;
    const float x59 = fin(at<float>(fr + 64));
    const float x60 = fin(at<float>(fr + 68));
    const float x61 = fin(at<float>(fr + 72));
    const float x62 = at<float>(fr + 76);
    const float x63 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x59, x59)), vumul(1.0f, vumul(x60, x60))), vumul(1.0f, vumul(x61, x61))));
    at<float>(fr + 64) = vumul(x59, x63);
    at<float>(fr + 68) = vumul(x60, x63);
    at<float>(fr + 72) = vumul(x61, x63);
    at<float>(fr + 76) = x62;
    const float x64 = at<float>(fr + 64);
    const float x65 = at<float>(fr + 72);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    float x66{};
    const int32_t n2 = slot::iosGetATan2fExact(x64, x65, fr, x66, nd, 0x1450d9cu);
    const float x67 = fin(x66);
    const float x68 = fin(x1) * 0.017453292f;
    float x69{};
    uint64_t w10{};
    if (x68 >= x67)
    {
        x69 = -x68;
        if (x67 >= x69)
        {
            r_f0 = x69;
            return sx64(n2);
        }
        w10 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450de8u, 0x1450df0u>()) + 4), fr, x69, nd, 0x1450dfcu);
        r_f0 = x69;
        return w10;
    }
    w10 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450dbcu, 0x1450dc0u>()) + 4), fr, x69, nd, 0x1450dccu);
    r_f0 = x69;
    return w10;
}

// SCRFuncInputRotateMotionKeyToNextPoint (0x1450e18)
uint64_t SCRFuncInputRotateMotionKeyToNextPoint(int32_t n1, float x1, uint32_t sp)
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
    float x2 = vu.get(115);
    const uint32_t fr = sp - 128;
    const float x3 = fin(x2);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450e3cu);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1450e48u);
    const int32_t n3 = slot::getPassageWork(n2, 0, xd, nd, 0x1450e58u);
    uint64_t w9{};
    if (n3 == 0)
        w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1451028u, 0x145102cu>()) + 4), fr, xd, nd, 0x1451038u);
    else
    {
        const uint32_t p2 = at<int32_t>(p1 + 308);
        const uint32_t p3 = at<int32_t>(p1 + 316);
        const float x4 = vuadd(0.0f, 1.0f);
        const float x5 = vuadd(0.0f, 1.0f);
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = fin(at<float>(p3 + 12));
        const float x8 = vumul(fin(at<float>(p3 + 4)), x6);
        const float x9 = vumul(fin(at<float>(p3 + 8)), x4);
        const float x10 = vumul(fin(at<float>(p3)), x5);
        const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
        const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
        const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
        const float x14 = vuadd(x8, vumul(x11, x4));
        const float x15 = vuadd(x9, vumul(x12, x5));
        const float x16 = vuadd(x10, vumul(x13, x6));
        const float x17 = vumul(x11, x14);
        const float x18 = vumul(x12, x15);
        const float x19 = vumul(x13, x16);
        const float x20 = vumul(x12, x16);
        const float x21 = vumul(x13, x14);
        const float x22 = vumul(x11, x15);
        at<float>(fr) = vusub(x4, vuadd(vumul(x18, x6), vumul(x17, x4)));
        at<float>(fr + 4) = vusub(x21, vumul(x15, x7));
        at<float>(fr + 8) = vuadd(vumul(vuadd(x20, vumul(x14, x7)), x5), vumul(0.0f, 0.0f));
        at<float>(fr + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x21, vumul(x15, x7)), x6), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x5, vuadd(vumul(x19, x4), vumul(x18, x5)));
        at<float>(fr + 24) = vusub(x22, vumul(x16, x7));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x20, vumul(x14, x7));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x22, vumul(x16, x7)), x4), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x6, vuadd(vumul(x17, x5), vumul(x19, x6)));
        at<float>(fr + 44) = 0.0f;
        const float x23 = at<float>(p2 + 4);
        const float x24 = at<float>(p2 + 8);
        at<float>(fr + 48) = at<float>(p2);
        at<float>(fr + 52) = x23;
        at<float>(fr + 56) = x24;
        at<float>(fr + 60) = 1.0f;
        const float x25 = vusub(0.0f, 1.0f);
        const float x26 = vumul(fin(at<float>(fr + 48)), x25);
        const float x27 = vumul(fin(at<float>(fr + 52)), x25);
        const float x28 = vumul(fin(at<float>(fr + 56)), x25);
        const float x29 = vusub(x3, x3);
        q128 q1 = at<q128>(fr);
        q128 q2 = at<q128>(fr + 16);
        q128 q3 = at<q128>(fr + 32);
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w13 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q3.lo | w10 << 32;
        w2 = q3.lo >> 32 | w10 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q3.hi | w11 << 32;
        w4 = q3.hi >> 32 | w11 >> 32 << 32;
        const float x30 = asfloat((uint32_t)w12);
        const float x31 = asfloat((uint32_t)(w12 >> 32));
        const float x32 = asfloat((uint32_t)w1);
        const float x33 = asfloat((uint32_t)(w1 >> 32));
        const float x34 = asfloat((uint32_t)w5);
        const float x35 = asfloat((uint32_t)(w5 >> 32));
        const float x36 = asfloat((uint32_t)w2);
        const float x37 = asfloat((uint32_t)(w2 >> 32));
        const float x38 = asfloat((uint32_t)w13);
        const float x39 = asfloat((uint32_t)(w13 >> 32));
        const float x40 = asfloat((uint32_t)w3);
        const float x41 = asfloat((uint32_t)(w3 >> 32));
        const float x42 = vuadd(vuadd(vuadd(vumul(fin(x33), x26), vumul(fin(x37), x27)), vumul(fin(x41), x28)), vumul(1.0f, x29));
        at<float>(fr) = x30;
        at<float>(fr + 4) = x31;
        at<float>(fr + 8) = x32;
        at<float>(fr + 12) = x33;
        at<float>(fr + 16) = x34;
        at<float>(fr + 20) = x35;
        at<float>(fr + 24) = x36;
        at<float>(fr + 28) = x37;
        at<float>(fr + 32) = x38;
        at<float>(fr + 36) = x39;
        at<float>(fr + 40) = x40;
        at<float>(fr + 44) = x41;
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x30), x26), vumul(fin(x34), x27)), vumul(fin(x38), x28)), vumul(0.0f, x29));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x31), x26), vumul(fin(x35), x27)), vumul(fin(x39), x28)), vumul(0.0f, x29));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x32), x26), vumul(fin(x36), x27)), vumul(fin(x40), x28)), vumul(0.0f, x29));
        at<float>(fr + 60) = vuadd(vusub(x42, x42), 1.0f);
        const float x43 = fin(at<float>(n3));
        const float x44 = fin(at<float>(n3 + 4));
        const float x45 = fin(at<float>(n3 + 8));
        const float x46 = fin(at<float>(n3 + 12));
        const float x47 = at<float>(fr + 4);
        const float x48 = at<float>(fr + 8);
        const float x49 = at<float>(fr + 12);
        const float x50 = at<float>(fr + 20);
        const float x51 = at<float>(fr + 24);
        const float x52 = at<float>(fr + 28);
        const float x53 = at<float>(fr + 36);
        const float x54 = at<float>(fr + 40);
        const float x55 = at<float>(fr + 44);
        const float x56 = at<float>(fr + 52);
        const float x57 = at<float>(fr + 56);
        const float x58 = at<float>(fr + 60);
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x43), vumul(fin(at<float>(fr + 16)), x44)), vumul(fin(at<float>(fr + 32)), x45)), vumul(fin(at<float>(fr + 48)), x46));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x47), x43), vumul(fin(x50), x44)), vumul(fin(x53), x45)), vumul(fin(x56), x46));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x48), x43), vumul(fin(x51), x44)), vumul(fin(x54), x45)), vumul(fin(x57), x46));
        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x49), x43), vumul(fin(x52), x44)), vumul(fin(x55), x45)), vumul(fin(x58), x46));
        at<int32_t>(fr + 68) = 0;
        const float x59 = fin(at<float>(fr + 64));
        const float x60 = fin(at<float>(fr + 68));
        const float x61 = fin(at<float>(fr + 72));
        const float x62 = at<float>(fr + 76);
        const float x63 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x59, x59)), vumul(1.0f, vumul(x60, x60))), vumul(1.0f, vumul(x61, x61))));
        at<float>(fr + 64) = vumul(x59, x63);
        at<float>(fr + 68) = vumul(x60, x63);
        at<float>(fr + 72) = vumul(x61, x63);
        at<float>(fr + 76) = x62;
        const float x64 = at<float>(fr + 64);
        const float x65 = at<float>(fr + 72);
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w2);
        vu.hset(15, w4);
        float x66{};
        const int32_t n4 = slot::iosGetATan2fExact(x64, x65, fr, x66, nd, 0x1450fbcu);
        const float x67 = fin(x66);
        const float x68 = fin(x1) * 0.017453292f;
        if (x68 >= x67)
        {
            if (x67 >= -x68)
            {
                w7 = w2;
                w8 = w4;
                w9 = sx64(n4);
            }
            else
            {
                w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1451008u, 0x1451010u>()) + 4), fr, xd, nd, 0x145101cu);
                w7 = w2;
                w8 = w4;
            }
        }
        else
        {
            w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450fdcu, 0x1450fe0u>()) + 4), fr, xd, nd, 0x1450fecu);
            w7 = w2;
            w8 = w4;
        }
    }
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    return w9;
}

// SCRFuncStartStageLayoutLWS (0x1451058)
int32_t SCRFuncStartStageLayoutLWS(int32_t n1, int32_t n2, gptr<S9356> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n3 = p1->i32_0000;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::_SCRStartLWS(at<int32_t>(p3 + 72), -1, n1, 0, fr, xd, nd, 0x14510e0u);
    if (n2 == 0)
        return n5;
    const int32_t n6 = at<int32_t>(p3 + 72);
    return setGameFlagForGameObj(n6, fr + 32);
}

// SCRFuncStartGameObjectLWS (0x1451110)
int32_t SCRFuncStartGameObjectLWS(int32_t n1, int32_t n2, gptr<S9357> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 1966080;
    const int32_t n5 = at<int32_t>(p3 + 8);
    int32_t n4{};
    if (n5 == 0)
        n4 = 1966080;
    else
    {
        uint32_t nd{};
        float xd{};
        n4 = slot::_SCRStartLWS(n5, -1, n1, 0, fr, xd, nd, 0x145118cu);
        if (n2 == 0)
            return n4;
        const int32_t n6 = at<int32_t>(p3 + 8);
        n4 = setGameFlagForGameObj(n6, fr);
    }
    return n4;
}

// SCRFuncStartGameObjectLWSCheckStatus (0x14511b0)
int32_t SCRFuncStartGameObjectLWSCheckStatus(int32_t n1, int32_t n2, gptr<S9358> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 1966080;
    const int32_t n5 = at<int32_t>(p3 + 8);
    if (n5 == 0)
        return 1966080;
    tick(8);
    const uint32_t p4 = GetScriptAnimationClass(n5);
    int32_t n4{};
    if (n1 == at<int8_t>(p4 + 868))
        n4 = p4;
    else
    {
        uint32_t nd{};
        float xd{};
        n4 = slot::_SCRStartLWS(at<int32_t>(p3 + 8), -1, n1, 0, fr, xd, nd, 0x145124cu);
        if (n2 == 0)
            return n4;
        const int32_t n6 = at<int32_t>(p3 + 8);
        n4 = setGameFlagForGameObj(n6, fr);
    }
    return n4;
}

// SCRFuncStartEventDemo (0x1451278)
int32_t SCRFuncStartEventDemo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S6776> p1, gptr<S6777> p2, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n6 = at<int32_t>(sp);
    float x9{}, xd{};
    uint32_t nd{};
    if (n2 == 0)
        x9 = x4;
    else
    {
        const int32_t n7 = slot::_gameFlagChk(n2, xd, nd, 0x14512ecu);
        if (n7 != 0)
            return n7;
    }
    const int32_t n8 = slot::execCondition(n1, n5, x9, x5, x6, x7, x8, fr, xd, nd, 0x1451300u);
    if (n8 == 0)
        return 196608;
    const int32_t n9 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n9));
    int32_t n10{};
    if (p3 == 0)
        n10 = 0;
    else
        n10 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    const uint32_t n11 = p2->i32_0000;
    const int32_t n12 = n11 & 0x3ffffu;
    const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n12));
    int32_t n13{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n13 = at<int32_t>(p4 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n13 = 0;
    const float x10 = asfloat((uint32_t)toint(x4));
    at<float>(sp + 8) = x10;
    at<int32_t>(sp) = n4;
    return createScrEventDemoManager(n1, n10, n3, n13, n2, toint(x2), n6, toint(x3), x10, x1, fr + 128, xd);
}

// SCRFuncBootBoss (0x1451640)
int32_t SCRFuncBootBoss(uint32_t sp)
{
    return bossStatStartDemo(sp);
}

// SCRFuncSetGameFlagByGameObj (0x1451658)
int32_t SCRFuncSetGameFlagByGameObj(gptr<S9359> p1)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 1966080;
    const int32_t n2 = at<int32_t>(p3 + 8);
    if (n2 == 0)
        return n2;
    const uint32_t n3 = at<int32_t>(p3 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n4));
    int32_t n5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 196608;
    const uint32_t n6 = at<int32_t>(p3 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n7));
    int32_t n8{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n8 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n8 = 0;
    return gStatGobjDispGflagSet(n8);
}

// SCRFuncSetGameFlag (0x1451790)
int32_t SCRFuncSetGameFlag(int32_t n1)
{
    return _gameFlagSet(n1);
}

// SCRFuncClsGameFlag (0x14517a8)
int32_t SCRFuncClsGameFlag(int32_t n1)
{
    return _gameFlagCls(n1);
}

// SCRFuncSetMyselfMotionSpeedRatio (0x14517c0)
int32_t SCRFuncSetMyselfMotionSpeedRatio(int32_t n1, float x1)
{
    return SCRSetCharaMotionPlaySpeedRatio(n1, x1);
}

// SCRFuncSetAttakIKPosForMotionCheck (0x14517d8)
uint64_t SCRFuncSetAttakIKPosForMotionCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x14517f8u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1451804u);
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    int32_t n6{};
    if (p2 == 0)
        n6 = 0;
    else if (p2 == g::i32_001e0ed4)
        n6 = 0;
    else
        n6 = at<int32_t>(p2 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    const int32_t n7 = at<int32_t>(n3 + 448);
    if (n6 != n7)
        return sx64(n7);
    const uint64_t w1 = updateAttackWaistIKWork(n1, at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    return w1;
}

// SCRFuncParentRelateInit (0x1451890)
int32_t SCRFuncParentRelateInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14518a0u);
    at<int32_t>(p1 + 16604) = 0;
    at<int32_t>(p1 + 16600) = 0;
    return p1 + 16600;
}

// SCRFuncParentRelateMain (0x14518b8)
uint64_t SCRFuncParentRelateMain(int32_t n1, gptr<S9361> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14518ecu);
    float x1 = at<float>(p2 + 16600);
    const uint32_t p3 = at<int32_t>(p2 + 16604);
    const float x2 = fin(x1) + fin(g::f32_014657e0);
    at<float>(p2 + 16600) = x2;
    if (p3 != 0)
    {
        x1 = at<float>(p3 + 28);
        if (fin(x1) > x2)
            return sx64(p3);
    }
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p4 == 0)
        n4 = 0;
    else
        n4 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6{};
    if (p5 == 0)
        n6 = 0;
    else
        n6 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    int32_t n7 = 0;
    uint32_t p6 = n4;
    int32_t n8{};
    uint64_t w1{};
    for (;;)
    {
        const bool b1 = n7 < n6;
        if (!b1)
        {
            n8 = 0;
            w1 = sx64((int32_t)(b1));
            break;
        }
        const uint64_t w2 = at<uint64_t>(p6 + 8);
        if (w2 == 0xffffffffffffffffull)
        {
            w1 = at<uint64_t>(p6 + 16);
            if (w1 == w2)
            {
                n8 = p6;
                break;
            }
        }
        const int32_t n9 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x14519e4u);
        const int32_t n10 = ColCont2_IsColStatus(n9, at<uint64_t>(p6 + 8), at<uint64_t>(p6 + 16));
        if (n10 != 0)
        {
            n8 = p6;
            w1 = sx64(n10);
            break;
        }
        n7 += 1;
        p6 += 32;
    }
    if (n8 == 0)
        return w1;
    const int32_t n11 = at<int32_t>(p2 + 16600 + 4);
    if (n8 == n11)
        return sx64(n11);
    at<int32_t>(p2 + 16600) = 0;
    at<int32_t>(p2 + 16600 + 4) = n8;
    const int32_t n12 = setSCRGazeStatus(n1, p2, n8 + 24, x1, fr, xd);
    return sx64(n12);
}

// SCRFuncSetGeoAndSendKey (0x1451a58)
uint64_t SCRFuncSetGeoAndSendKey(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<float>(fr + 12) = 1.0f;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(fin(x4) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1451ae0u);
    const float x5 = fin(g::f32_001e0f40);
    const float x6 = fin(g::f32_001e0f44);
    const float x7 = fin(g::f32_001e0f48);
    const float x8 = fin(g::f32_001e0f4c);
    const float x9 = fin(at<float>(fr + 32));
    const float x10 = fin(at<float>(fr + 36));
    const float x11 = fin(at<float>(fr + 40));
    const float x12 = fin(at<float>(fr + 44));
    at<float>(fr + 16) = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
    at<float>(fr + 20) = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
    at<float>(fr + 24) = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
    at<float>(fr + 28) = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
    tick(8);
    float x13 = SetObjectGeo(n1, fr + 16, fr, fr);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p3{};
    int32_t n4{};
    if (p2 == 0)
    {
        p3 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p2 == g::i32_001e0ed4)
        {
            p3 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            p3 = at<int32_t>(p2 + 16) + n4;
        }
    }
    if (p3 == 0)
    {
        r_f0 = x13;
        return sx64(n4);
    }
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p3 + 4), fr, x13, nd, 0x1451b90u);
    r_f0 = x13;
    return w1;
}

// SCRFuncCheckColAndSendKey (0x1451bb0)
uint64_t SCRFuncCheckColAndSendKey(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1451bf4u);
    const int32_t n3 = slot::getPassageWork(n2, 0, xd, nd, 0x1451c00u);
    if (n3 == 0)
        return sx64(n3);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1451c14u);
    at<q128>(fr + 16) = at<q128>(at<int32_t>(p2 + 308));
    q128 q1 = at<q128>(n3);
    at<int32_t>(fr) = fr + 128;
    at<q128>(fr + 32) = q1;
    at<uint64_t>(fr + 128) = w2;
    at<uint64_t>(fr + 136) = w3;
    vu.hset(2, q1.hi);
    const int32_t n4 = slot::ClipCollisionDirectCallBack(fr + 48, fr + 16, fr + 32, g::a_01465888, 0, 0, 0, g::a_014531a8, fr, xd, nd, 0x1451c68u);
    uint64_t w4{};
    if (n4 == 0)
        w4 = sx64(n4);
    else
    {
        const float x2 = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr + 112)));
        const float x3 = vusub(fin(at<float>(fr + 20)), fin(at<float>(fr + 116)));
        const float x4 = vusub(fin(at<float>(fr + 24)), fin(at<float>(fr + 120)));
        const float x5 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4))));
        if (fin(x1) < x5)
            return sx64(asint(x5));
        const uint32_t n5 = at<int32_t>(p1);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n6));
        uint32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        const uint64_t w5 = slot::nico_GetGeometryPointerAttr(fr + 48, fr, xd, nd, 0x1451d14u);
        w4 = (w5 & w2) >> 47;
        const uint64_t w6 = w4 - (uint64_t)((int64_t)w3 >> 47);
        if (n7 != 0)
        {
            const bool b1 = (int64_t)w6 < (int64_t)w1;
            const int32_t n8 = (int32_t)(b1);
            if ((int64_t)w6 < 0)
                w4 = sx64(n8);
            else
            {
                if (!b1)
                    return sx64(n8);
                const int32_t n9 = at<int32_t>(n7 + (int32_t)w6 * 12 + 4);
                w4 = slot::CharaCtrlSetScriptCtrlStatus(n1, n9, fr, xd, nd, 0x1451d5cu);
            }
        }
    }
    return w4;
}

// SCRFuncSetAttainForPreParallelTrans (0x1451d88)
uint64_t SCRFuncSetAttainForPreParallelTrans(int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1451dbcu);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1451dc8u);
    const int32_t n2 = slot::ClipCollisionDirect(fr, at<int32_t>(p2 + 308), at<int32_t>(at<int32_t>(p1 + 16508) + 308), g::a_01465888, fr, xd, nd, 0x1451de8u);
    uint64_t w1{};
    if (n2 == 0)
        w1 = sx64(n2);
    else
    {
        tick(8);
        const int32_t n3 = GetGeometryPointerSurfacePlane(fr, fr);
        q128 q1 = at<q128>(n3);
        at<q128>(fr + 80) = q1;
        at<int32_t>(fr + 84) = 0;
        const float x3 = at<float>(fr + 80);
        const float x4 = at<float>(fr + 84);
        const float x5 = at<float>(fr + 88);
        const float x6 = at<float>(fr + 92);
        const float x7 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x3, x3)), vx::mul(1.0f, vx::mul(x4, x4))), vx::mul(1.0f, vx::mul(x5, x5))));
        at<float>(fr + 80) = vx::mul(x3, x7);
        at<float>(fr + 84) = vx::mul(x4, x7);
        at<float>(fr + 88) = vx::mul(x5, x7);
        at<float>(fr + 92) = x6;
        const float x8 = -x1;
        const float x9 = at<float>(fr + 84);
        const float x10 = at<float>(fr + 88);
        const float x11 = at<float>(fr + 92);
        at<float>(fr + 112) = vx::mul(at<float>(fr + 80), x8);
        at<float>(fr + 116) = vx::mul(x9, x8);
        at<float>(fr + 120) = vx::mul(x10, x8);
        at<float>(fr + 124) = x11;
        vu.hset(3, q1.hi);
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1451e50u);
        const uint32_t p4 = at<int32_t>(p3 + 308);
        const float x12 = at<float>(fr + 116);
        const float x13 = at<float>(fr + 120);
        const float x14 = at<float>(fr + 124);
        const float x15 = at<float>(p4 + 4);
        const float x16 = at<float>(p4 + 8);
        at<float>(fr + 112) = vx::add(at<float>(fr + 112), at<float>(p4));
        at<float>(fr + 116) = vx::add(x12, x15);
        at<float>(fr + 120) = vx::add(x13, x16);
        at<float>(fr + 124) = x14;
        at<float>(fr + 124) = 1.0f;
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1451e78u);
        const int32_t n4 = slot::ClipCollisionDirect(fr, at<int32_t>(p5 + 308), fr + 112, g::a_01465888, fr, xd, nd, 0x1451e8cu);
        const uint64_t w2 = vu.hget(2);
        if (n4 == 0)
            w1 = sx64(n4);
        else
        {
            const float x17 = at<float>(fr + 84);
            const float x18 = at<float>(fr + 88);
            const float x19 = at<float>(fr + 92);
            at<float>(fr + 96) = vx::mul(at<float>(fr + 80), x2);
            at<float>(fr + 100) = vx::mul(x17, x2);
            at<float>(fr + 104) = vx::mul(x18, x2);
            at<float>(fr + 108) = x19;
            const float x20 = at<float>(fr + 100);
            const float x21 = at<float>(fr + 104);
            const float x22 = at<float>(fr + 108);
            const float x23 = at<float>(fr + 68);
            const float x24 = at<float>(fr + 72);
            at<float>(fr + 96) = vx::add(at<float>(fr + 96), at<float>(fr + 64));
            at<float>(fr + 100) = vx::add(x20, x23);
            at<float>(fr + 104) = vx::add(x21, x24);
            at<float>(fr + 108) = x22;
            at<float>(fr + 108) = 1.0f;
            const float x25 = at<float>(fr + 92);
            const float x26 = vx::mul(at<float>(fr + 80), -1.0f);
            const float x27 = vx::mul(at<float>(fr + 84), -1.0f);
            const float x28 = vx::mul(at<float>(fr + 88), -1.0f);
            at<float>(fr + 128) = x26;
            at<float>(fr + 132) = x27;
            at<float>(fr + 136) = x28;
            at<float>(fr + 140) = x25;
            at<float>(fr + 140) = 1.0f;
            tick(8);
            setAttainmentPosAndDir(p1, fr + 96, fr + 128);
            tick(8);
            const int32_t n5 = GetDebugDispType();
            if (n5 != 3)
                return sx64(n5);
            tick(8);
            glLoadIdentity();
            tick(8);
            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
            slot::glDisable(1, xd, nd, 0x1451f28u);
            vu.set(20, x26);
            vu.set(21, x27);
            vu.set(22, x28);
            vu.set(23, x25);
            vu.set(24, -1.0f);
            vu.set(25, asfloat((uint32_t)(sx64(asint(-1.0f)) >> 32)));
            vu.set(26, asfloat((uint32_t)w2));
            vu.set(27, asfloat((uint32_t)(w2 >> 32)));
            slot::dyn(linkjal<0x1451f34u>(), fr + 96, 5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 2.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1451f3cu);
            w1 = slot::glEnable(1, xd, nd, 0x1451f44u);
        }
    }
    return w1;
}

// SCRFuncSetAttainForParallelTrans (0x1451f70)
uint64_t SCRFuncSetAttainForParallelTrans(int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1451f9cu);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1451fa8u);
    const int32_t n2 = slot::ClipCollisionDirect(fr, at<int32_t>(p2 + 308), at<int32_t>(at<int32_t>(p1 + 16508) + 308), g::a_01465888, fr, xd, nd, 0x1451fc8u);
    uint64_t w1{};
    if (n2 == 0)
        w1 = sx64(n2);
    else
    {
        tick(8);
        const int32_t n3 = GetGeometryPointerSurfacePlane(fr, fr);
        q128 q1 = at<q128>(n3);
        at<q128>(fr + 80) = q1;
        at<int32_t>(fr + 84) = 0;
        const float x3 = at<float>(fr + 80);
        const float x4 = at<float>(fr + 84);
        const float x5 = at<float>(fr + 88);
        const float x6 = at<float>(fr + 92);
        const float x7 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x3, x3)), vx::mul(1.0f, vx::mul(x4, x4))), vx::mul(1.0f, vx::mul(x5, x5))));
        at<float>(fr + 80) = vx::mul(x3, x7);
        at<float>(fr + 84) = vx::mul(x4, x7);
        at<float>(fr + 88) = vx::mul(x5, x7);
        at<float>(fr + 92) = x6;
        const float x8 = at<float>(fr + 84);
        const float x9 = at<float>(fr + 88);
        const float x10 = at<float>(fr + 92);
        at<float>(fr + 112) = vx::mul(at<float>(fr + 80), x1);
        at<float>(fr + 116) = vx::mul(x8, x1);
        at<float>(fr + 120) = vx::mul(x9, x1);
        at<float>(fr + 124) = x10;
        const uint32_t p3 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        const float x11 = at<float>(fr + 116);
        const float x12 = at<float>(fr + 120);
        const float x13 = at<float>(fr + 124);
        const float x14 = at<float>(p3 + 4);
        const float x15 = at<float>(p3 + 8);
        at<float>(fr + 112) = vx::add(at<float>(fr + 112), at<float>(p3));
        at<float>(fr + 116) = vx::add(x11, x14);
        at<float>(fr + 120) = vx::add(x12, x15);
        at<float>(fr + 124) = x13;
        at<float>(fr + 124) = 1.0f;
        const int32_t n4 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        vu.hset(3, q1.hi);
        const int32_t n5 = slot::ClipCollisionDirect(fr, fr + 112, n4, g::a_01465888, fr, xd, nd, 0x145205cu);
        const uint64_t w2 = vu.hget(2);
        if (n5 == 0)
            w1 = sx64(n5);
        else
        {
            const float x16 = at<float>(fr + 84);
            const float x17 = at<float>(fr + 88);
            const float x18 = at<float>(fr + 92);
            at<float>(fr + 96) = vx::mul(at<float>(fr + 80), x2);
            at<float>(fr + 100) = vx::mul(x16, x2);
            at<float>(fr + 104) = vx::mul(x17, x2);
            at<float>(fr + 108) = x18;
            const float x19 = at<float>(fr + 100);
            const float x20 = at<float>(fr + 104);
            const float x21 = at<float>(fr + 108);
            const float x22 = at<float>(fr + 68);
            const float x23 = at<float>(fr + 72);
            at<float>(fr + 96) = vx::add(at<float>(fr + 96), at<float>(fr + 64));
            at<float>(fr + 100) = vx::add(x19, x22);
            at<float>(fr + 104) = vx::add(x20, x23);
            at<float>(fr + 108) = x21;
            at<float>(fr + 108) = 1.0f;
            const float x24 = at<float>(fr + 92);
            const float x25 = vx::mul(at<float>(fr + 80), -1.0f);
            const float x26 = vx::mul(at<float>(fr + 84), -1.0f);
            const float x27 = vx::mul(at<float>(fr + 88), -1.0f);
            at<float>(fr + 128) = x25;
            at<float>(fr + 132) = x26;
            at<float>(fr + 136) = x27;
            at<float>(fr + 140) = x24;
            at<float>(fr + 140) = 1.0f;
            tick(8);
            setAttainmentPosAndDir(p1, fr + 96, fr + 128);
            tick(8);
            const int32_t n6 = GetDebugDispType();
            if (n6 != 3)
                return sx64(n6);
            tick(8);
            glLoadIdentity();
            tick(8);
            glColor4f(0.0f, 1.0f, 1.0f, 1.0f, xd);
            slot::glDisable(1, xd, nd, 0x14520f8u);
            vu.set(20, x25);
            vu.set(21, x26);
            vu.set(22, x27);
            vu.set(23, x24);
            vu.set(24, -1.0f);
            vu.set(25, asfloat((uint32_t)(sx64(asint(-1.0f)) >> 32)));
            vu.set(26, asfloat((uint32_t)w2));
            vu.set(27, asfloat((uint32_t)(w2 >> 32)));
            slot::dyn(linkjal<0x1452104u>(), fr + 96, 5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 2.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x145210cu);
            w1 = slot::glEnable(1, xd, nd, 0x1452114u);
        }
    }
    return w1;
}

// SCRFuncSetAttainHitPosByWayCollision (0x1452138)
int32_t SCRFuncSetAttainHitPosByWayCollision(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452150u);
    tick(8);
    const int32_t n2 = getHitPosWayCollision(p1, fr, at<int32_t>(at<int32_t>(p1 + 16508) + 308), x1, fr, xd);
    if (n2 == 0)
        return n2;
    return setAttainmentPos(p1, fr);
}

// SCRFuncSetAttainPointPosForEventID (0x1452198)
int32_t SCRFuncSetAttainPointPosForEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14521b0u);
    const int32_t n4 = getPointPosFromEvent(n3, n2, fr);
    if (n4 == 0)
        return n4;
    return setAttainmentPos(n3, fr);
}

// SCRFuncSetAngryValue (0x14521f0)
uint32_t SCRFuncSetAngryValue(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452204u);
    at<float>(p1 + 16632) = x1;
    return p1;
}

// SCRFuncAddAngryValue (0x1452218)
uint32_t SCRFuncAddAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145222cu);
    const float x2 = fin(at<float>(p1 + 16632)) + fin(x1);
    at<float>(p1 + 16632) = x2;
    r_f0 = x2;
    return p1;
}

// SCRFuncSetOrientCheckWork (0x1452248)
int32_t SCRFuncSetOrientCheckWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452264u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    at<int32_t>(p2 + 16568) = n5;
    const uint32_t n6 = at<int32_t>(n2);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
    int32_t n8{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
    {
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        at<int32_t>(p2 + 16572) = n8;
        return n8;
    }
    n8 = 0;
    at<int32_t>(p2 + 16572) = n8;
    return n8;
}

// SCRFuncSetAutoBossGazePos (0x1452340)
int32_t SCRFuncSetAutoBossGazePos()
{
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
}

// SCRFuncForceSetPerceptionWork (0x1452358)
uint64_t SCRFuncForceSetPerceptionWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, x1, nd, 0x145236cu);
    float xd{};
    return forceSetPerceptionWork(n2, n2 + 16432, x1, xd);
}

// SCRFuncForceRenewLastPos (0x1452388)
uint64_t SCRFuncForceRenewLastPos(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145239cu);
    return forceRenewLastPosPerceptionWork(n2 + 16432);
}

// SCRFuncResetWormCtrlParam (0x14523b8)
int32_t SCRFuncResetWormCtrlParam(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14523ccu);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    return resetVelocityWormCtrlWork(p1 + 15632);
}

// SCRFuncSetRotColCheckWormCtrlParam (0x1452400)
int32_t SCRFuncSetRotColCheckWormCtrlParam(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452414u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setRotColCheckWormCtrlWork(p1 + 15632, n2);
    return 0;
}

// SCRFuncSetMiddleTargetWormCtrlParam (0x1452448)
int32_t SCRFuncSetMiddleTargetWormCtrlParam(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145245cu);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setMiddleTargetWormCtrlWork(p1 + 15632, n2);
    return 0;
}

// SCRFuncSetAcceleParamWormCtrlParam (0x1452490)
int32_t SCRFuncSetAcceleParamWormCtrlParam(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14524b8u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setAttainSpeedWormCtrlWork(p1 + 15632, x1, xd);
    setAcceleParamWormCtrlWork(p1 + 15632, x2, x3);
    return 0;
}

// SCRFuncResetAcceleParamWormCtrlParam (0x1452520)
int32_t SCRFuncResetAcceleParamWormCtrlParam(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452534u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    const uint32_t p2 = slot::GetScriptClass(n1, fr, xd, nd, 0x1452554u);
    const uint32_t p3 = at<int32_t>(p2 + 68);
    const int32_t n2 = at<int32_t>(p3) & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n2));
    const uint32_t p5 = p4 == 0 || p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    setAcceleParamWormCtrlWork(p1 + 15632, at<float>(p5 + 12), at<float>(p5 + 16));
    return 0;
}

// SCRFuncSetSearchRadius (0x14525c0)
int32_t SCRFuncSetSearchRadius(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14525d4u);
    float x2{};
    const int32_t n3 = setSearchRadius(n2, x1, x2);
    r_f0 = x2;
    return n3;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_014498C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14498c0u); nb::gamecore_sub_014498C0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014498C0_0x14498c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014498C0(m, c, r); }
void gamecore_sub_014499C8_0x14499c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14499c8u); nb::gamecore_sub_014499C8(e.i(4), e.i(5), e.f(12), e.i(29)); }
void lift_d1::createWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449a90u); nb::createWormCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void createWormCtrlWork_0x1449a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createWormCtrlWork(m, c, r); }
void lift_d1::updateWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449d20u); nb::updateWormCtrlWork(e.i(4), e.i(5), e.i(6), e.i(29)); }
void updateWormCtrlWork_0x1449d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateWormCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_0144A500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144a500u); nb::gamecore_sub_0144A500(e.i(4), e.i(29)); }
void gamecore_sub_0144A500_0x144a500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144A500(m, c, r); }
void lift_d1::gamecore_sub_0144A8B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144a8b8u); e.si(2, nb::gamecore_sub_0144A8B8(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0144A8B8_0x144a8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144A8B8(m, c, r); }
void lift_d1::gamecore_sub_0144AC08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ac08u); nb::gamecore_sub_0144AC08(e.i(4), e.i(29)); }
void gamecore_sub_0144AC08_0x144ac08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144AC08(m, c, r); }
void lift_d1::gamecore_sub_0144B048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144b048u); nb::gamecore_sub_0144B048(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_0144B048_0x144b048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144B048(m, c, r); }
void lift_d1::gamecore_sub_0144C938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144c938u); nb::gamecore_sub_0144C938(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0144C938_0x144c938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144C938(m, c, r); }
void a6ad::deleteWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cc58u); nb::deleteWormCtrlWork(); }
void deleteWormCtrlWork_0x144cc58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteWormCtrlWork(m, c, r); }
void lift_d1::setAttainSpeedWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cc60u); float r1; e.si(2, nb::setAttainSpeedWormCtrlWork(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void setAttainSpeedWormCtrlWork_0x144cc60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainSpeedWormCtrlWork(m, c, r); }
void lift_d1::setAttackParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cc98u); nb::setAttackParamWormCtrlWork(e.i(4), e.f(12)); }
void setAttackParamWormCtrlWork_0x144cc98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttackParamWormCtrlWork(m, c, r); }
void lift_d1::setOffsetParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cca0u); e.si(2, nb::setOffsetParamWormCtrlWork(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void setOffsetParamWormCtrlWork_0x144cca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setOffsetParamWormCtrlWork(m, c, r); }
void lift_d1::setRotParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd18u); nb::setRotParamWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setRotParamWormCtrlWork_0x144cd18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRotParamWormCtrlWork(m, c, r); }
void lift_d1::setChkKeepHitWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd38u); nb::setChkKeepHitWormCtrlWork(e.i(4), e.i(5)); }
void setChkKeepHitWormCtrlWork_0x144cd38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setChkKeepHitWormCtrlWork(m, c, r); }
void lift_d1::setRotColCheckWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd40u); nb::setRotColCheckWormCtrlWork(e.i(4), e.i(5)); }
void setRotColCheckWormCtrlWork_0x144cd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRotColCheckWormCtrlWork(m, c, r); }
void a6ad::setMiddleTargetWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd48u); nb::setMiddleTargetWormCtrlWork(e.i(4), e.i(5)); }
void setMiddleTargetWormCtrlWork_0x144cd48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setMiddleTargetWormCtrlWork(m, c, r); }
void lift_d1::setObstacleWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd50u); nb::setObstacleWormCtrlWork(e.i(4), e.i(5)); }
void setObstacleWormCtrlWork_0x144cd50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setObstacleWormCtrlWork(m, c, r); }
void lift_d1::setSelfEvasionUpWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd58u); nb::setSelfEvasionUpWormCtrlWork(e.i(4), e.i(5)); }
void setSelfEvasionUpWormCtrlWork_0x144cd58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSelfEvasionUpWormCtrlWork(m, c, r); }
void lift_d1::setTypeWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd60u); nb::setTypeWormCtrlWork(e.i(4), e.i(5)); }
void setTypeWormCtrlWork_0x144cd60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setTypeWormCtrlWork(m, c, r); }
void lift_d1::setFallGravCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd68u); nb::setFallGravCoffWormCtrlWork(e.i(4), e.f(12)); }
void setFallGravCoffWormCtrlWork_0x144cd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFallGravCoffWormCtrlWork(m, c, r); }
void lift_d1::setMaxFallSpeedWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd70u); nb::setMaxFallSpeedWormCtrlWork(e.i(4), e.f(12)); }
void setMaxFallSpeedWormCtrlWork_0x144cd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setMaxFallSpeedWormCtrlWork(m, c, r); }
void lift_d1::setGroundFrictionCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd78u); nb::setGroundFrictionCoffWormCtrlWork(e.i(4), e.f(12)); }
void setGroundFrictionCoffWormCtrlWork_0x144cd78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGroundFrictionCoffWormCtrlWork(m, c, r); }
void lift_d1::setUnderFrictionCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd80u); nb::setUnderFrictionCoffWormCtrlWork(e.i(4), e.f(12)); }
void setUnderFrictionCoffWormCtrlWork_0x144cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setUnderFrictionCoffWormCtrlWork(m, c, r); }
void lift_d1::setWorldPitchLimitWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd88u); nb::setWorldPitchLimitWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setWorldPitchLimitWormCtrlWork_0x144cd88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWorldPitchLimitWormCtrlWork(m, c, r); }
void lift_d1::resetVelocityWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdb8u); e.si(2, nb::resetVelocityWormCtrlWork(e.i(5))); }
void resetVelocityWormCtrlWork_0x144cdb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetVelocityWormCtrlWork(m, c, r); }
void a6ad::setAcceleParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdd8u); nb::setAcceleParamWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setAcceleParamWormCtrlWork_0x144cdd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setAcceleParamWormCtrlWork(m, c, r); }
void lift_d1::setColOffsetJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cde8u); nb::setColOffsetJudgeFunc(e.i(4), e.i(5)); }
void setColOffsetJudgeFunc_0x144cde8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setColOffsetJudgeFunc(m, c, r); }
void a6ad::getBuryingWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdf0u); e.si(2, nb::getBuryingWormCtrlWork(e.i(4))); }
void getBuryingWormCtrlWork_0x144cdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBuryingWormCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_0144CDF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdf8u); nb::gamecore_sub_0144CDF8(e.i(5)); }
void gamecore_sub_0144CDF8_0x144cdf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CDF8(m, c, r); }
void lift_d1::gamecore_sub_0144CEA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cea8u); nb::gamecore_sub_0144CEA8(e.i(4)); }
void gamecore_sub_0144CEA8_0x144cea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CEA8(m, c, r); }
void lift_d1::gamecore_sub_0144CED8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ced8u); nb::gamecore_sub_0144CED8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0144CED8_0x144ced8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CED8(m, c, r); }
void lift_d1::gamecore_sub_0144CF48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cf48u); nb::gamecore_sub_0144CF48(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0144CF48_0x144cf48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CF48(m, c, r); }
void lift_d1::createAngryWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d020u); nb::createAngryWork(e.i(4), e.i(5), e.i(29)); }
void createAngryWork_0x144d020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createAngryWork(m, c, r); }
void lift_d1::updateAngryWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d098u); nb::updateAngryWork(e.i(4), e.i(29)); }
void updateAngryWork_0x144d098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAngryWork(m, c, r); }
void lift_d1::SCRConditionOverAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d1b0u); float r1; e.si(2, nb::SCRConditionOverAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverAngryValue_0x144d1b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverAngryValue(m, c, r); }
void a7ad::SCRConditionLessAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d1e8u); float r1; e.si(2, nb::SCRConditionLessAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessAngryValue_0x144d1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessAngryValue(m, c, r); }
void lift_d1::updateArrowThrustWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d220u); nb::updateArrowThrustWork(e.i(4), e.i(5), e.i(29)); }
void updateArrowThrustWork_0x144d220(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateArrowThrustWork(m, c, r); }
void lift_d1::createArrowThrustWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d3a0u); nb::createArrowThrustWork(e.i(5), e.i(6)); }
void createArrowThrustWork_0x144d3a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createArrowThrustWork(m, c, r); }
void lift_d1::updateAttackWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d3b0u); nb::updateAttackWork(e.i(4), e.i(5), e.i(29)); }
void updateAttackWork_0x144d3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAttackWork(m, c, r); }
void lift_d1::updateAttackWork2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144dd40u); nb::updateAttackWork2(e.i(4), e.i(5), e.i(29)); }
void updateAttackWork2_0x144dd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAttackWork2(m, c, r); }
void lift_d1::gamecore_sub_0144DFA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144dfa0u); nb::gamecore_sub_0144DFA0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0144DFA0_0x144dfa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144DFA0(m, c, r); }
void lift_d1::gamecore_sub_0144E2B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e2b0u); e.si(2, nb::gamecore_sub_0144E2B0(e.i(4), e.i(5))); }
void gamecore_sub_0144E2B0_0x144e2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E2B0(m, c, r); }
void lift_d1::createAttackWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e410u); nb::createAttackWork(e.i(4), e.i(29)); }
void createAttackWork_0x144e410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createAttackWork(m, c, r); }
void lift_d1::resetAttackWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e448u); nb::resetAttackWork(e.i(4), e.i(29)); }
void resetAttackWork_0x144e448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetAttackWork(m, c, r); }
void lift_d1::setAttackHeadDataFormNewMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e4e0u); nb::setAttackHeadDataFormNewMode(e.i(4), e.i(29)); }
void setAttackHeadDataFormNewMode_0x144e4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttackHeadDataFormNewMode(m, c, r); }
void lift_d1::setAttackHeadDataFormNowMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e5e0u); nb::setAttackHeadDataFormNowMode(e.i(4), e.i(29)); }
void setAttackHeadDataFormNowMode_0x144e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttackHeadDataFormNowMode(m, c, r); }
void lift_d1::gamecore_sub_0144E6E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e6e0u); e.si(2, nb::gamecore_sub_0144E6E0(e.i(4), e.i(7), e.i(29))); }
void gamecore_sub_0144E6E0_0x144e6e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E6E0(m, c, r); }
void lift_d1::gamecore_sub_0144E728(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e728u); e.si(2, nb::gamecore_sub_0144E728(e.i(4), e.i(29))); }
void gamecore_sub_0144E728_0x144e728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E728(m, c, r); }
void lift_d1::gamecore_sub_0144E878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e878u); e.si(2, nb::gamecore_sub_0144E878(e.i(4), e.i(7), e.i(29))); }
void gamecore_sub_0144E878_0x144e878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E878(m, c, r); }
void lift_d1::gamecore_sub_0144E8B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e8b0u); e.si(2, nb::gamecore_sub_0144E8B0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0144E8B0_0x144e8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E8B0(m, c, r); }
void lift_d1::gamecore_sub_0144E928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e928u); nb::gamecore_sub_0144E928(e.i(4), e.i(5), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_0144E928_0x144e928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E928(m, c, r); }
void lift_d1::gamecore_sub_0144EA30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ea30u); e.si(2, nb::gamecore_sub_0144EA30(e.i(4), e.i(5), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_0144EA30_0x144ea30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144EA30(m, c, r); }
void SCRFuncProgramRotInputForGP_0x144eb50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144eb50u); e.si(2, nb::SCRFuncProgramRotInputForGP(e.i(4), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29))); }
void SCRFuncCheckBoneColAndSendDamage_0x144f068(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f068u); float r1; e.sl(2, nb::SCRFuncCheckBoneColAndSendDamage(e.i(4), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRFuncDamageSendFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f4e8u); float r1; e.si(2, nb::SCRFuncDamageSendFunc(e.i(4), e.l(7), e.l(8), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncDamageSendFunc_0x144f4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncDamageSendFunc(m, c, r); }
void lift_d1::SCRFuncSetNextRouteMaxAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f8d0u); float r1; e.si(2, nb::SCRFuncSetNextRouteMaxAngle(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetNextRouteMaxAngle_0x144f8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetNextRouteMaxAngle(m, c, r); }
void lift_d1::SCRFuncLineCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f918u); e.si(2, nb::SCRFuncLineCut(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineCut_0x144f918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineCut(m, c, r); }
void lift_d1::SCRFuncLineConnect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f948u); e.si(2, nb::SCRFuncLineConnect(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineConnect_0x144f948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineConnect(m, c, r); }
void lift_d1::SCRFuncLineSetRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f978u); e.si(2, nb::SCRFuncLineSetRoute(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineSetRoute_0x144f978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineSetRoute(m, c, r); }
void lift_d1::SCRFuncLineUnsetRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f9a8u); e.si(2, nb::SCRFuncLineUnsetRoute(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineUnsetRoute_0x144f9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineUnsetRoute(m, c, r); }
void SCRFuncLineSetForcePrio_0x144f9d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f9d8u); e.si(2, nb::SCRFuncLineSetForcePrio(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncLineAllReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fa08u); e.si(2, nb::SCRFuncLineAllReset(e.i(4), e.i(29))); }
void SCRFuncLineAllReset_0x144fa08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineAllReset(m, c, r); }
void lift_d1::SCRFuncSetDPGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fa28u); e.si(2, nb::SCRFuncSetDPGroupID(e.i(4), e.i(9), e.i(29))); }
void SCRFuncSetDPGroupID_0x144fa28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetDPGroupID(m, c, r); }
void lift_d1::SCRFuncSetAttainPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fa90u); e.sl(2, nb::SCRFuncSetAttainPlayer(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPlayer_0x144fa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainPlayer(m, c, r); }
void lift_d1::SCRFuncSetAttainNowPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144faf0u); e.si(2, nb::SCRFuncSetAttainNowPlayerPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNowPlayerPos_0x144faf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNowPlayerPos(m, c, r); }
void a7ad::SCRFuncSetAttainLostPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fb40u); e.si(2, nb::SCRFuncSetAttainLostPlayerPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainLostPlayerPos_0x144fb40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainLostPlayerPos(m, c, r); }
void a7ad::SCRFuncSetAttainLostPlayerPosGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fb88u); e.si(2, nb::SCRFuncSetAttainLostPlayerPosGlobalY(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainLostPlayerPosGlobalY_0x144fb88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainLostPlayerPosGlobalY(m, c, r); }
void a7ad::SCRFuncSetAttainMyselfPosAndGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fbc8u); e.si(2, nb::SCRFuncSetAttainMyselfPosAndGlobalY(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainMyselfPosAndGlobalY_0x144fbc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainMyselfPosAndGlobalY(m, c, r); }
void a7ad::SCRFuncSetAttainPlayerPosAndGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fc28u); e.si(2, nb::SCRFuncSetAttainPlayerPosAndGlobalY(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPlayerPosAndGlobalY_0x144fc28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainPlayerPosAndGlobalY(m, c, r); }
void lift_d1::SCRFuncSetAttainPlayerGroundPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fc70u); e.si(2, nb::SCRFuncSetAttainPlayerGroundPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPlayerGroundPos_0x144fc70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainPlayerGroundPos(m, c, r); }
void a7ad::SCRFuncSetAttainMyselfFrontPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fd28u); e.si(2, nb::SCRFuncSetAttainMyselfFrontPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainMyselfFrontPos_0x144fd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainMyselfFrontPos(m, c, r); }
void lift_d1::SCRFuncUpdatePathSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fe18u); e.sl(2, nb::SCRFuncUpdatePathSystem(e.i(4), e.i(29))); }
void SCRFuncUpdatePathSystem_0x144fe18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUpdatePathSystem(m, c, r); }
void SCRFuncSetAttainPointPosForLanding_0x144fe48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fe48u); e.si(2, nb::SCRFuncSetAttainPointPosForLanding(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncSetAttainNearPlayerPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144feb8u); e.si(2, nb::SCRFuncSetAttainNearPlayerPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNearPlayerPoint_0x144feb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNearPlayerPoint(m, c, r); }
void lift_d1::SCRFuncSetAttainNearMyselfPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ff30u); e.si(2, nb::SCRFuncSetAttainNearMyselfPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNearMyselfPoint_0x144ff30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNearMyselfPoint(m, c, r); }
void lift_d1::SCRFuncResetPathSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ffb8u); nb::SCRFuncResetPathSystem(e.i(4), e.i(29)); }
void SCRFuncResetPathSystem_0x144ffb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncResetPathSystem(m, c, r); }
void SCRFuncRegressFromPlayer_0x144ffd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ffd8u); float r1; e.sl(2, nb::SCRFuncRegressFromPlayer(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncAttackCancelForTwoBoneRay_0x14502e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14502e0u); e.sl(2, nb::SCRFuncAttackCancelForTwoBoneRay(e.i(4), e.l(7), e.l(8), e.i(10), e.i(11), e.i(29))); }
void lift_d1::SCRFuncAttackCancelForOneBoneRay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450470u); float r1; e.sl(2, nb::SCRFuncAttackCancelForOneBoneRay(e.i(4), e.l(7), e.l(8), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncAttackCancelForOneBoneRay_0x1450470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncAttackCancelForOneBoneRay(m, c, r); }
void a7ad::SCRFuncResetVolumeTime0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14506e8u); e.si(2, nb::SCRFuncResetVolumeTime0(e.i(4), e.i(29))); }
void SCRFuncResetVolumeTime0_0x14506e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncResetVolumeTime0(m, c, r); }
void SCRFuncVolumeTime0Main_0x1450708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450708u); e.si(2, nb::SCRFuncVolumeTime0Main(e.i(4), e.i(10), e.i(29))); }
void lift_d1::SCRFuncConditionSendKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14507f0u); e.sl(2, nb::SCRFuncConditionSendKey(e.i(4), e.i(10), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void SCRFuncConditionSendKey_0x14507f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncConditionSendKey(m, c, r); }
void a7ad::SCRFuncSendKeyToGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14508b0u); e.sl(2, nb::SCRFuncSendKeyToGameObj(e.i(9), e.i(29))); }
void SCRFuncSendKeyToGameObj_0x14508b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSendKeyToGameObj(m, c, r); }
void lift_d1::SCRFuncSetDispFlagGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450998u); e.si(2, nb::SCRFuncSetDispFlagGameObj(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SCRFuncSetDispFlagGameObj_0x1450998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetDispFlagGameObj(m, c, r); }
void a7ad::SCRFuncOutsideSendKeyToGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450a08u); e.sl(2, nb::SCRFuncOutsideSendKeyToGameObj(e.i(9), e.i(29))); }
void SCRFuncOutsideSendKeyToGameObj_0x1450a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncOutsideSendKeyToGameObj(m, c, r); }
void SCRFuncResetKeyToGameObj_0x1450af0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450af0u); e.si(2, nb::SCRFuncResetKeyToGameObj(e.i(9), e.i(29))); }
void a7ad::SCRFuncSetGpCalcDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450bd0u); nb::SCRFuncSetGpCalcDist(e.i(4), e.f(12), e.i(29)); }
void SCRFuncSetGpCalcDist_0x1450bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetGpCalcDist(m, c, r); }
void lift_d1::SCRFuncInputRotateMotionKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450c00u); float r1; e.sl(2, nb::SCRFuncInputRotateMotionKey(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncInputRotateMotionKey_0x1450c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncInputRotateMotionKey(m, c, r); }
void a11ad::SCRFuncInputRotateMotionKeyToNextPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450e18u); e.sl(2, nb::SCRFuncInputRotateMotionKeyToNextPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncInputRotateMotionKeyToNextPoint_0x1450e18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRFuncInputRotateMotionKeyToNextPoint(m, c, r); }
void SCRFuncStartStageLayoutLWS_0x1451058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451058u); e.si(2, nb::SCRFuncStartStageLayoutLWS(e.i(5), e.i(6), e.i(10), e.i(29))); }
void lift_d1::SCRFuncStartGameObjectLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451110u); e.si(2, nb::SCRFuncStartGameObjectLWS(e.i(5), e.i(6), e.i(9), e.i(29))); }
void SCRFuncStartGameObjectLWS_0x1451110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncStartGameObjectLWS(m, c, r); }
void lift_d1::SCRFuncStartGameObjectLWSCheckStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14511b0u); e.si(2, nb::SCRFuncStartGameObjectLWSCheckStatus(e.i(5), e.i(6), e.i(9), e.i(29))); }
void SCRFuncStartGameObjectLWSCheckStatus_0x14511b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncStartGameObjectLWSCheckStatus(m, c, r); }
void lift_d1::SCRFuncStartEventDemo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451278u); e.si(2, nb::SCRFuncStartEventDemo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void SCRFuncStartEventDemo_0x1451278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncStartEventDemo(m, c, r); }
void lift_d1::SCRFuncBootBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451640u); e.si(2, nb::SCRFuncBootBoss(e.i(29))); }
void SCRFuncBootBoss_0x1451640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBootBoss(m, c, r); }
void a6ad::SCRFuncSetGameFlagByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451658u); e.si(2, nb::SCRFuncSetGameFlagByGameObj(e.i(9))); }
void SCRFuncSetGameFlagByGameObj_0x1451658(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetGameFlagByGameObj(m, c, r); }
void lift_d1::SCRFuncSetGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451790u); e.si(2, nb::SCRFuncSetGameFlag(e.i(5))); }
void SCRFuncSetGameFlag_0x1451790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetGameFlag(m, c, r); }
void a6ad::SCRFuncClsGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14517a8u); e.si(2, nb::SCRFuncClsGameFlag(e.i(5))); }
void SCRFuncClsGameFlag_0x14517a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncClsGameFlag(m, c, r); }
void a6ad::SCRFuncSetMyselfMotionSpeedRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14517c0u); e.si(2, nb::SCRFuncSetMyselfMotionSpeedRatio(e.i(4), e.f(12))); }
void SCRFuncSetMyselfMotionSpeedRatio_0x14517c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetMyselfMotionSpeedRatio(m, c, r); }
void lift_d1::SCRFuncSetAttakIKPosForMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14517d8u); e.sl(2, nb::SCRFuncSetAttakIKPosForMotionCheck(e.i(4), e.i(10), e.i(29))); }
void SCRFuncSetAttakIKPosForMotionCheck_0x14517d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttakIKPosForMotionCheck(m, c, r); }
void lift_d1::SCRFuncParentRelateInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451890u); e.si(2, nb::SCRFuncParentRelateInit(e.i(4), e.i(29))); }
void SCRFuncParentRelateInit_0x1451890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncParentRelateInit(m, c, r); }
void lift_d1::SCRFuncParentRelateMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14518b8u); e.sl(2, nb::SCRFuncParentRelateMain(e.i(4), e.i(9), e.i(29))); }
void SCRFuncParentRelateMain_0x14518b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncParentRelateMain(m, c, r); }
void SCRFuncSetGeoAndSendKey_0x1451a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451a58u); float r1; e.sl(2, nb::SCRFuncSetGeoAndSendKey(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncCheckColAndSendKey_0x1451bb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451bb0u); e.sl(2, nb::SCRFuncCheckColAndSendKey(e.i(4), e.l(5), e.l(7), e.l(8), e.f(12), e.i(29))); }
void SCRFuncSetAttainForPreParallelTrans_0x1451d88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451d88u); e.sl(2, nb::SCRFuncSetAttainForPreParallelTrans(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncSetAttainForParallelTrans_0x1451f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451f70u); e.sl(2, nb::SCRFuncSetAttainForParallelTrans(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncSetAttainHitPosByWayCollision_0x1452138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452138u); e.si(2, nb::SCRFuncSetAttainHitPosByWayCollision(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPointPosForEventID_0x1452198(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452198u); e.si(2, nb::SCRFuncSetAttainPointPosForEventID(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncSetAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14521f0u); e.si(2, nb::SCRFuncSetAngryValue(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAngryValue_0x14521f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAngryValue(m, c, r); }
void lift_d1::SCRFuncAddAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452218u); float r1; e.si(2, nb::SCRFuncAddAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncAddAngryValue_0x1452218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncAddAngryValue(m, c, r); }
void a7ad::SCRFuncSetOrientCheckWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452248u); e.si(2, nb::SCRFuncSetOrientCheckWork(e.i(4), e.i(10), e.i(29))); }
void SCRFuncSetOrientCheckWork_0x1452248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetOrientCheckWork(m, c, r); }
void a6ad::SCRFuncSetAutoBossGazePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452340u); e.si(2, nb::SCRFuncSetAutoBossGazePos()); }
void SCRFuncSetAutoBossGazePos_0x1452340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetAutoBossGazePos(m, c, r); }
void a7ad::SCRFuncForceSetPerceptionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452358u); e.sl(2, nb::SCRFuncForceSetPerceptionWork(e.i(4), e.i(29))); }
void SCRFuncForceSetPerceptionWork_0x1452358(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncForceSetPerceptionWork(m, c, r); }
void a7ad::SCRFuncForceRenewLastPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452388u); e.sl(2, nb::SCRFuncForceRenewLastPos(e.i(4), e.i(29))); }
void SCRFuncForceRenewLastPos_0x1452388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncForceRenewLastPos(m, c, r); }
void a7ad::SCRFuncResetWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14523b8u); e.si(2, nb::SCRFuncResetWormCtrlParam(e.i(4), e.i(29))); }
void SCRFuncResetWormCtrlParam_0x14523b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncResetWormCtrlParam(m, c, r); }
void a7ad::SCRFuncSetRotColCheckWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452400u); e.si(2, nb::SCRFuncSetRotColCheckWormCtrlParam(e.i(4), e.i(5), e.i(29))); }
void SCRFuncSetRotColCheckWormCtrlParam_0x1452400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetRotColCheckWormCtrlParam(m, c, r); }
void a7ad::SCRFuncSetMiddleTargetWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452448u); e.si(2, nb::SCRFuncSetMiddleTargetWormCtrlParam(e.i(4), e.i(5), e.i(29))); }
void SCRFuncSetMiddleTargetWormCtrlParam_0x1452448(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetMiddleTargetWormCtrlParam(m, c, r); }
void a7ad::SCRFuncSetAcceleParamWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452490u); e.si(2, nb::SCRFuncSetAcceleParamWormCtrlParam(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncSetAcceleParamWormCtrlParam_0x1452490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAcceleParamWormCtrlParam(m, c, r); }
void SCRFuncResetAcceleParamWormCtrlParam_0x1452520(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452520u); e.si(2, nb::SCRFuncResetAcceleParamWormCtrlParam(e.i(4), e.i(29))); }
void a7ad::SCRFuncSetSearchRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14525c0u); float r1; e.si(2, nb::SCRFuncSetSearchRadius(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetSearchRadius_0x14525c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetSearchRadius(m, c, r); }
#endif
