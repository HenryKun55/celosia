// nb_native_53.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// updateBirdCtrlWork (0x1438c80)
void updateBirdCtrlWork(int32_t n1, gptr<S8240> p1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    float x1 = vu.get(39);
    float x2 = vu.get(115);
    const uint32_t fr = sp - 768;
    float x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n18{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{}, p46{}, p47{}, p48{}, p49{}, p50{}, p51{}, p52{}, p53{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    x3 = fin(x2);
    at<int32_t>(fr + 632) = n2;
    tick(8);
    _initBaseMoveTmpWork(n1, fr, p1, at<int32_t>(fr + 632), fr);
    tick(8);
    x4 = getRatioFromInterp(p1->f32_00a8, g::f32_014657e0);
    x5 = p1->f32_0230;
    at<float>(fr + 336) = x4;
    at<int32_t>(fr + 204) = p1;
    slot::GetQuaternionByEulerYXZ(fr + 432, 0.0f, 0.0f, x5, fr, xd, nd, 0x1438d04u);
    p2 = at<int32_t>(at<int32_t>(fr + 24) + 316);
    x6 = fin(at<float>(p2));
    x7 = fin(at<float>(p2 + 4));
    x8 = fin(at<float>(p2 + 8));
    x9 = fin(at<float>(p2 + 12));
    x10 = fin(at<float>(fr + 432));
    x11 = fin(at<float>(fr + 436));
    x12 = fin(at<float>(fr + 440));
    x13 = fin(at<float>(fr + 444));
    at<float>(fr + 208) = vuadd(vuadd(vumul(x10, x9), vumul(x6, x13)), vusub(vumul(x11, x8), vumul(x7, x12)));
    at<float>(fr + 212) = vuadd(vuadd(vumul(x11, x9), vumul(x7, x13)), vusub(vumul(x12, x6), vumul(x8, x10)));
    at<float>(fr + 216) = vuadd(vuadd(vumul(x12, x9), vumul(x8, x13)), vusub(vumul(x10, x7), vumul(x6, x11)));
    at<float>(fr + 220) = vusub(vumul(x9, x13), vuadd(vuadd(vumul(x6, x10), vumul(x7, x11)), vumul(x8, x12)));
    x14 = fin(at<float>(fr + 208));
    x15 = fin(at<float>(fr + 212));
    x16 = fin(at<float>(fr + 216));
    x17 = fin(at<float>(fr + 220));
    x18 = vumul(x14, x17);
    x19 = vumul(x15, x17);
    x20 = vuadd(1.0f, 1.0f);
    at<float>(fr + 448) = vumul(vusub(vumul(x16, x14), vumul(x17, x15)), x20);
    at<float>(fr + 452) = vumul(vuadd(vumul(x16, x15), x18), x20);
    at<float>(fr + 456) = vuadd(vumul(vusub(vusub(0.0f, vumul(x14, x14)), vumul(x15, x15)), x20), 1.0f);
    at<float>(fr + 460) = vusub(1.0f, 1.0f);
    x21 = vuadd(0.0f, 1.0f);
    x22 = vumul(fin(at<float>(fr + 452)), fin(g::f32_001e0fb4));
    x23 = vumul(fin(at<float>(fr + 456)), fin(g::f32_001e0fb8));
    w3 = (uint64_t)(uint32_t)asint(x23) | sx64(asint(g::f32_001e0fbc)) << 32;
    if (!(0.97999996f < fin(fabs_(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 448)), fin(g::f32_001e0fb0))), vumul(x21, x22)), vumul(x21, x23))) | 0))))))
    {
        x24 = g::f32_014657e0;
        x25 = p1->f32_00a8;
        vu.hset(2, w3);
        x26 = fin(getRatioFromInterp(x25, x24));
        vu.set(31, x18);
        vu.set(35, x19);
        slot::GetQuaternionByAxisDirZY(fr + 480, fr + 448, g::a_001e0fb0, fr, xd, nd, 0x1438e30u);
        q1 = at<q128>(fr + 208);
        at<q128>(fr + 496) = q1;
        x27 = vumul(fin(at<float>(fr + 484)), fin(at<float>(fr + 500)));
        x28 = vumul(fin(at<float>(fr + 488)), fin(at<float>(fr + 504)));
        x29 = vumul(fin(at<float>(fr + 492)), fin(at<float>(fr + 508)));
        at<float>(fr + 636) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 480)), fin(at<float>(fr + 496))), x27), x28), x29)) | 0));
        if (at<int32_t>(fr + 636) < 0)
        {
            x30 = at<float>(fr + 500);
            x31 = at<float>(fr + 504);
            x32 = at<float>(fr + 508);
            at<float>(fr + 496) = vumul(fin(at<float>(fr + 496)), -1.0f);
            at<float>(fr + 500) = vumul(fin(x30), -1.0f);
            at<float>(fr + 504) = vumul(fin(x31), -1.0f);
            at<float>(fr + 508) = vumul(fin(x32), -1.0f);
        }
        p3 = fr + 480;
        x33 = at<float>(p3 + 4);
        x34 = at<float>(p3 + 8);
        p4 = fr + 496;
        x35 = at<float>(p4 + 4);
        x36 = at<float>(p4 + 8);
        x37 = vusub(1.0f, x26);
        x1 = vuadd(vumul(fin(at<float>(p3 + 12)), x26), vumul(fin(at<float>(p4 + 12)), x37));
        p5 = fr + 208;
        at<float>(p5) = vuadd(vumul(fin(at<float>(p3)), x26), vumul(fin(at<float>(p4)), x37));
        at<float>(p5 + 4) = vuadd(vumul(fin(x33), x26), vumul(fin(x35), x37));
        at<float>(p5 + 8) = vuadd(vumul(fin(x34), x26), vumul(fin(x36), x37));
        at<float>(p5 + 12) = x1;
        p6 = fr + 208;
        x38 = fin(at<float>(p6));
        x39 = fin(at<float>(p6 + 4));
        x40 = fin(at<float>(p6 + 8));
        x41 = fin(at<float>(p6 + 12));
        x42 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x38, x38), vumul(x39, x39)), vumul(x40, x40)), vumul(x41, x41)));
        p7 = fr + 208;
        at<float>(p7) = vumul(x38, x42);
        at<float>(p7 + 4) = vumul(x39, x42);
        at<float>(p7 + 8) = vumul(x40, x42);
        at<float>(p7 + 12) = vumul(x41, x42);
        n3 = fr + 208;
        w4 = (uint64_t)(uint32_t)asint(x28) | sx64(asint(x29)) << 32;
        w1 = q1.hi;
        x43 = asfloat((uint32_t)(w2 >> 32));
    }
    else
    {
        vu.hset(2, w3);
        vu.set(31, x18);
        vu.set(35, x19);
        slot::GetEulerYXZFromQuaternion(fr + 464, fr + 208, fr, xd, nd, 0x1438dd8u);
        x43 = vu.get(31);
        w4 = vu.hget(2);
        slot::getValueInterp(at<float>(fr + 472), 0.0f, p1->f32_00a8, g::f32_014657e0, fr, x44, nd, 0x1438decu);
        x45 = at<float>(fr + 464);
        x46 = at<float>(fr + 468);
        at<float>(fr + 472) = x44;
        slot::GetQuaternionByEulerYXZ(fr + 208, x45, x46, x44, fr, xd, nd, 0x1438e04u);
        n3 = fr + 208;
    }
    x47 = fin(at<float>(n3));
    x48 = fin(at<float>(n3 + 4));
    x49 = fin(at<float>(n3 + 8));
    x50 = fin(at<float>(n3 + 12));
    x51 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x47, x47), vumul(x48, x48)), vumul(x49, x49)), vumul(x50, x50)));
    at<float>(n3) = vumul(x47, x51);
    at<float>(n3 + 4) = vumul(x48, x51);
    at<float>(n3 + 8) = vumul(x49, x51);
    at<float>(n3 + 12) = vumul(x50, x51);
    x52 = vuadd(0.0f, 1.0f);
    x53 = vuadd(0.0f, 1.0f);
    x54 = vuadd(0.0f, 1.0f);
    x55 = fin(at<float>(n3 + 12));
    x56 = vumul(fin(at<float>(n3 + 4)), x54);
    x57 = vumul(fin(at<float>(n3 + 8)), x52);
    x58 = vumul(fin(at<float>(n3)), x53);
    x59 = vuadd(x56, vumul(0.0f, 0.0f));
    x60 = vuadd(x57, vumul(0.0f, 0.0f));
    x61 = vuadd(x58, vumul(0.0f, 0.0f));
    x62 = vuadd(x56, vumul(x59, x52));
    x63 = vuadd(x57, vumul(x60, x53));
    x64 = vuadd(x58, vumul(x61, x54));
    x65 = vumul(x59, x62);
    x66 = vumul(x60, x63);
    x67 = vumul(x61, x64);
    x68 = vumul(x60, x64);
    x69 = vumul(x61, x62);
    x70 = vumul(x59, x63);
    at<float>(fr + 96) = vusub(x52, vuadd(vumul(x66, x54), vumul(x65, x52)));
    at<float>(fr + 100) = vusub(x69, vumul(x63, x55));
    at<float>(fr + 104) = vuadd(vumul(vuadd(x68, vumul(x62, x55)), x53), vumul(0.0f, 0.0f));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = vuadd(vumul(vuadd(x69, vumul(x63, x55)), x54), vumul(0.0f, 0.0f));
    at<float>(fr + 116) = vusub(x53, vuadd(vumul(x67, x52), vumul(x66, x53)));
    at<float>(fr + 120) = vusub(x70, vumul(x64, x55));
    at<float>(fr + 124) = 0.0f;
    at<float>(fr + 128) = vusub(x68, vumul(x62, x55));
    at<float>(fr + 132) = vuadd(vumul(vuadd(x70, vumul(x64, x55)), x52), vumul(0.0f, 0.0f));
    at<float>(fr + 136) = vusub(x54, vuadd(vumul(x65, x53), vumul(x67, x54)));
    at<float>(fr + 140) = 0.0f;
    at<float>(fr + 144) = 0.0f;
    at<float>(fr + 148) = 0.0f;
    at<float>(fr + 152) = 0.0f;
    at<float>(fr + 156) = 1.0f;
    x71 = vusub(0.0f, 1.0f);
    x72 = vumul(fin(at<float>(fr + 144)), x71);
    x73 = vumul(fin(at<float>(fr + 148)), x71);
    x74 = vumul(fin(at<float>(fr + 152)), x71);
    x75 = vusub(x3, x3);
    q2 = at<q128>(fr + 96);
    q3 = at<q128>(fr + 112);
    q4 = at<q128>(fr + 128);
    w5 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w6 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w7 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    w8 = q2.lo >> 32 | q3.lo >> 32 << 32;
    w9 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    w10 = q2.hi >> 32 | q3.hi >> 32 << 32;
    w11 = (uint64_t)(uint32_t)q4.lo | w5 << 32;
    w12 = q4.lo >> 32 | w5 >> 32 << 32;
    w13 = (uint64_t)(uint32_t)q4.hi | w6 << 32;
    w14 = q4.hi >> 32 | w6 >> 32 << 32;
    x76 = asfloat((uint32_t)w7);
    x77 = asfloat((uint32_t)(w7 >> 32));
    x78 = asfloat((uint32_t)w11);
    x79 = asfloat((uint32_t)(w11 >> 32));
    x80 = asfloat((uint32_t)w8);
    x81 = asfloat((uint32_t)(w8 >> 32));
    x82 = asfloat((uint32_t)w12);
    x83 = asfloat((uint32_t)(w12 >> 32));
    x84 = asfloat((uint32_t)w9);
    x85 = asfloat((uint32_t)(w9 >> 32));
    x86 = asfloat((uint32_t)w13);
    x87 = asfloat((uint32_t)(w13 >> 32));
    x88 = vuadd(vuadd(vuadd(vumul(fin(x79), x72), vumul(fin(x83), x73)), vumul(fin(x87), x74)), vumul(1.0f, x75));
    at<float>(fr + 32) = x76;
    at<float>(fr + 36) = x77;
    at<float>(fr + 40) = x78;
    at<float>(fr + 44) = x79;
    at<float>(fr + 48) = x80;
    at<float>(fr + 52) = x81;
    at<float>(fr + 56) = x82;
    at<float>(fr + 60) = x83;
    at<float>(fr + 64) = x84;
    at<float>(fr + 68) = x85;
    at<float>(fr + 72) = x86;
    at<float>(fr + 76) = x87;
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(x76), x72), vumul(fin(x80), x73)), vumul(fin(x84), x74)), vumul(0.0f, x75));
    at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x77), x72), vumul(fin(x81), x73)), vumul(fin(x85), x74)), vumul(0.0f, x75));
    at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x78), x72), vumul(fin(x82), x73)), vumul(fin(x86), x74)), vumul(0.0f, x75));
    at<float>(fr + 92) = vuadd(vusub(x88, x88), 1.0f);
    x89 = fin(g::f32_001e0fc0);
    x90 = fin(g::f32_001e0fc4);
    x91 = fin(g::f32_001e0fc8);
    x92 = g::f32_001e0fcc;
    x93 = fin(x92);
    x94 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 100)), x89), vumul(fin(at<float>(fr + 116)), x90)), vumul(fin(at<float>(fr + 132)), x91)), vumul(fin(at<float>(fr + 148)), x93));
    x95 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 104)), x89), vumul(fin(at<float>(fr + 120)), x90)), vumul(fin(at<float>(fr + 136)), x91)), vumul(fin(at<float>(fr + 152)), x93));
    x96 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 108)), x89), vumul(fin(at<float>(fr + 124)), x90)), vumul(fin(at<float>(fr + 140)), x91)), vumul(fin(at<float>(fr + 156)), x93));
    at<float>(fr + 368) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x89), vumul(fin(at<float>(fr + 112)), x90)), vumul(fin(at<float>(fr + 128)), x91)), vumul(fin(at<float>(fr + 144)), x93));
    at<float>(fr + 372) = x94;
    at<float>(fr + 376) = x95;
    at<float>(fr + 380) = x96;
    vu.hset(2, w4);
    vu.hset(3, w1);
    vu.hset(8, w11);
    vu.hset(9, w12);
    vu.hset(10, w13);
    vu.hset(11, w14);
    vu.hset(12, w8);
    vu.hset(13, w10);
    vu.hset(14, w12);
    vu.hset(15, w14);
    vu.set(31, x43);
    tick(8);
    getTurnAndPitchFromDir(fr + 368, fr + 384, fr + 388, fr);
    tick(8);
    n4 = gamecore_sub_0143D6F8(fr);
    x97 = fin(p1->f32_0224);
    x98 = n4 != 0 ? p1->f32_00b8 : p1->f32_0088;
    at<float>(fr + 344) = x97 * x97 * fin(x98);
    x99 = at<float>(fr + 344);
    p1->f32_0228 = p1->f32_022c;
    p1->f32_022c = -x99;
    vu.set(35, x92);
    tick(8);
    getTurnAndPitchFromQuaternion((uint32_t)p1 + 576, fr + 328, fr + 332, fr);
    x100 = fin(at<float>(n3));
    x101 = fin(at<float>(n3 + 4));
    x102 = fin(at<float>(n3 + 8));
    x103 = fin(at<float>(n3 + 12));
    x104 = vumul(x100, x103);
    x105 = vumul(x101, x103);
    x106 = vuadd(1.0f, 1.0f);
    at<float>(fr + 496) = vumul(vusub(vumul(x102, x100), vumul(x103, x101)), x106);
    at<float>(fr + 500) = vumul(vuadd(vumul(x102, x101), x104), x106);
    at<float>(fr + 504) = vuadd(vumul(vusub(vusub(0.0f, vumul(x100, x100)), vumul(x101, x101)), x106), 1.0f);
    at<float>(fr + 508) = vusub(1.0f, 1.0f);
    vu.set(31, x104);
    tick(8);
    getTurnAndPitchFromDir(fr + 496, fr + 624, fr + 628, fr);
    tick(8);
    n5 = gamecore_sub_0143D6F8(fr);
    if (n5 != 0)
    {
        x107 = p1->f32_00b4;
        x108 = at<float>(fr + 344);
        at<int32_t>(fr + 340) = 0;
        at<float>(fr + 352) = -x108;
        at<float>(fr + 348) = fin(x107) - fin(x108);
    }
    else
    {
        slot::iosGetSinf(at<float>(fr + 628), x109, nd, 0x14390e8u);
        w11 = vu.hget(8);
        x110 = fin(p1->f32_0224);
        x111 = p1->f32_008c;
        x112 = p1->f32_0088;
        x113 = p1->f32_0080;
        x114 = fin(-x109) * fin(p1->f32_0084);
        x115 = at<float>(fr + 344);
        at<float>(fr + 340) = x114;
        at<float>(fr + 348) = fin(x113) + x114 - fin(x115);
        at<float>(fr + 352) = x114 - x110 * x110 * (fin(x111) + fin(x112));
    }
    x116 = p1->f32_0074;
    at<float>(fr + 416) = 0.0f;
    if (0.0f >= fin(x116))
    {
        w15 = w12;
        w16 = w14;
    }
    else
    {
        x117 = fin(-x116);
        q5 = at<q128>(at<int32_t>(at<int32_t>(fr + 24) + 308));
        at<q128>(fr + 512) = q5;
        x118 = g::f32_001e0fb4;
        x119 = g::f32_001e0fb8;
        x120 = g::f32_001e0fbc;
        at<float>(fr + 528) = vumul(fin(g::f32_001e0fb0), x117);
        at<float>(fr + 532) = vumul(fin(x118), x117);
        at<float>(fr + 536) = vumul(fin(x119), x117);
        at<float>(fr + 540) = x120;
        x121 = at<float>(fr + 532);
        x122 = at<float>(fr + 536);
        x123 = at<float>(fr + 540);
        x124 = at<float>(fr + 516);
        x125 = at<float>(fr + 520);
        at<float>(fr + 528) = vuadd(fin(at<float>(fr + 528)), fin(at<float>(fr + 512)));
        at<float>(fr + 532) = vuadd(fin(x121), fin(x124));
        at<float>(fr + 536) = vuadd(fin(x122), fin(x125));
        at<float>(fr + 540) = x123;
        at<float>(fr + 540) = 1.0f;
        vu.hset(2, q5.hi);
        vu.hset(8, w11);
        vu.set(35, x105);
        vu.set(39, x1);
        vu.set(41, x94);
        vu.set(42, x95);
        vu.set(43, x96);
        vu.set(99, x79);
        vu.set(104, x84);
        vu.set(115, x75);
        n6 = slot::ClipCollisionDirect(fr + 544, fr + 512, fr + 528, g::a_01465888, fr, xd, nd, 0x14391bcu);
        x105 = vu.get(35);
        x1 = vu.get(39);
        x94 = vu.get(41);
        x95 = vu.get(42);
        x96 = vu.get(43);
        x79 = vu.get(99);
        x84 = vu.get(104);
        x75 = vu.get(115);
        w1 = vu.hget(3);
        w11 = vu.hget(8);
        w12 = vu.hget(9);
        w13 = vu.hget(10);
        w14 = vu.hget(11);
        w8 = vu.hget(12);
        w10 = vu.hget(13);
        w15 = vu.hget(14);
        w16 = vu.hget(15);
        x126 = at<float>(fr + 516);
        if (n6 != 0)
            at<float>(fr + 416) = fin(x126) - fin(at<float>(fr + 612));
    }
    vu.hset(3, w1);
    vu.hset(8, w11);
    vu.hset(9, w12);
    vu.hset(10, w13);
    vu.hset(11, w14);
    vu.hset(12, w8);
    vu.hset(13, w10);
    vu.hset(14, w15);
    vu.hset(15, w16);
    vu.set(35, x105);
    vu.set(41, x94);
    vu.set(42, x95);
    vu.set(43, x96);
    tick(8);
    gamecore_sub_014399B0(fr, fr);
    tick(8);
    _initMovePathWork(fr, fr + 192, p1->f32_007c, fr);
    tick(8);
    n7 = _compPassagePos(fr);
    w17 = vu.hget(2);
    p8 = at<int32_t>(fr + 12);
    if (n7 != 0)
    {
        q6 = at<q128>(p8);
        p1->q_0010 = q6;
        vu.hset(2, q6.hi);
        tick(8);
        gamecore_sub_0143D660(p1);
        w17 = q6.hi;
    }
    if (p1->i32_003c != 1)
        n8 = p1->i32_0004;
    else if (at<int32_t>(at<int32_t>(fr + 28) + 4) != (uint32_t)p1->p_00d0)
        n8 = p1->i32_0004;
    else
    {
        p1->i32_003c = 2;
        n8 = p1->i32_0004;
    }
    p9 = at<int32_t>(fr + 20);
    if (n8 != 0)
    {
        n9 = p1->i32_0064;
        n10 = at<int32_t>(p9 + 1872);
        p10 = at<int32_t>(fr + 28);
        if (n10 == n9)
            goto L_1439968;
        if (!(at<int32_t>(p10) == p1->i32_0200))
        {
            n11 = at<int32_t>(fr + 12);
            if (p1->i32_003c != 2)
            {
                n12 = at<int32_t>(fr + 16);
                if (n11 != 0)
                {
                    if (n12 == 0)
                    {
                        p11 = at<int32_t>(fr + 632);
                        if (at<int32_t>(p11 + 224) == 1)
                            n13 = p9;
                        else
                        {
                            vu.hset(2, w17);
                            tick(8);
                            setLockPassageWork(p11, 1);
                            n13 = at<int32_t>(fr + 20);
                        }
                        n14 = at<int32_t>(fr + 24);
                        n15 = at<int32_t>(fr + 632);
                        vu.hset(2, w17);
                        vu.set(99, x79);
                        vu.set(104, x84);
                        vu.set(115, x75);
                        tick(8);
                        n16 = chkAttainExecLayout(n15, fr + 304, n14, n13, fr, xd);
                        x79 = vu.get(99);
                        x84 = vu.get(104);
                        x75 = vu.get(115);
                        w17 = vu.hget(2);
                        if (n16 == 1)
                            p1->i32_0060 = n16;
                        p9 = at<int32_t>(fr + 20);
                        if (at<int32_t>(at<int32_t>(fr + 632) + 224) != 0)
                            n17 = p1->i32_0020;
                        else
                        {
                            n17 = p1->i32_0020;
                            if (at<int32_t>(p9 + 1872) != n17)
                            {
                                n18 = linkhi<0x14397ecu>();
                                goto L_1439860;
                            }
                            n19 = at<int32_t>(fr + 632);
                            if (p1->i32_0060 != 0)
                            {
                                tick(8);
                                setLockPassageWork(n19, 0);
                                tick(8);
                                gamecore_sub_0143D718(p1);
                                tick(8);
                                forceSetWayFinish(at<int32_t>(fr + 632));
                                n9 = p1->i32_0064;
                                goto L_1439854;
                            }
                        }
                        if (at<int32_t>(p9 + 1872) != n17)
                            n18 = linkhi<0x143982cu>();
                        else
                        {
                            if (p1->i32_0060 == 0)
                                goto L_143983c;
                            n18 = linkhi<0x1439838u>();
                        }
L_1439860:;
                        if (at<int32_t>(n18 + linklo<0x1439864u>()) != at<int32_t>(p9 + 1296))
                        {
                            n9 = p1->i32_0064;
                            goto L_1439948;
                        }
                        p12 = at<int32_t>(fr + 632);
                        if (at<int32_t>(p12 + 168) == 0)
                        {
                            p13 = at<int32_t>(fr + 632);
                            p14 = fr + 304;
                            x127 = at<float>(p14 + 4);
                            x128 = at<float>(p14 + 8);
                            x129 = at<float>(p14 + 12);
                            x130 = at<float>(p13 + 52);
                            x131 = at<float>(p13 + 56);
                            x132 = at<float>(p13 + 60);
                            p15 = fr + 432;
                            at<float>(p15) = vusub(fin(at<float>(p14)), fin(at<float>(p13 + 48)));
                            at<float>(p15 + 4) = vusub(fin(x127), fin(x130));
                            at<float>(p15 + 8) = vusub(fin(x128), fin(x131));
                            at<float>(p15 + 12) = vusub(fin(x129), fin(x132));
                            at<float>(fr + 444) = 1.0f;
                            p16 = fr + 432;
                            x133 = fin(at<float>(p16));
                            x134 = fin(at<float>(p16 + 4));
                            x135 = fin(at<float>(p16 + 8));
                            x136 = at<float>(p16 + 12);
                            x137 = fin(x136);
                            p17 = fr + 32;
                            x138 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p17 + 4)), x133), vumul(fin(at<float>(fr + 32 + 20)), x134)), vumul(fin(at<float>(fr + 32 + 36)), x135)), vumul(fin(at<float>(fr + 32 + 52)), x137));
                            x139 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p17 + 8)), x133), vumul(fin(at<float>(fr + 32 + 24)), x134)), vumul(fin(at<float>(fr + 32 + 40)), x135)), vumul(fin(at<float>(fr + 32 + 56)), x137));
                            x140 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p17 + 12)), x133), vumul(fin(at<float>(fr + 32 + 28)), x134)), vumul(fin(at<float>(fr + 32 + 44)), x135)), vumul(fin(at<float>(fr + 32 + 60)), x137));
                            p18 = fr + 432;
                            at<float>(p18) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p17)), x133), vumul(fin(at<float>(fr + 32 + 16)), x134)), vumul(fin(at<float>(fr + 32 + 32)), x135)), vumul(fin(at<float>(fr + 32 + 48)), x137));
                            at<float>(p18 + 4) = x138;
                            at<float>(p18 + 8) = x139;
                            at<float>(p18 + 12) = x140;
                            at<int32_t>(fr + 436) = 0;
                        }
                        else
                        {
                            x141 = fin(at<float>(p12 + 176));
                            x142 = fin(at<float>(p12 + 180));
                            x143 = fin(at<float>(p12 + 184));
                            x136 = at<float>(p12 + 188);
                            x144 = fin(x136);
                            p19 = fr + 32;
                            x138 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19 + 4)), x141), vumul(fin(at<float>(fr + 32 + 20)), x142)), vumul(fin(at<float>(fr + 32 + 36)), x143)), vumul(fin(at<float>(fr + 32 + 52)), x144));
                            x139 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19 + 8)), x141), vumul(fin(at<float>(fr + 32 + 24)), x142)), vumul(fin(at<float>(fr + 32 + 40)), x143)), vumul(fin(at<float>(fr + 32 + 56)), x144));
                            x140 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19 + 12)), x141), vumul(fin(at<float>(fr + 32 + 28)), x142)), vumul(fin(at<float>(fr + 32 + 44)), x143)), vumul(fin(at<float>(fr + 32 + 60)), x144));
                            p20 = fr + 432;
                            at<float>(p20) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19)), x141), vumul(fin(at<float>(fr + 32 + 16)), x142)), vumul(fin(at<float>(fr + 32 + 32)), x143)), vumul(fin(at<float>(fr + 32 + 48)), x144));
                            at<float>(p20 + 4) = x138;
                            at<float>(p20 + 8) = x139;
                            at<float>(p20 + 12) = x140;
                            at<int32_t>(fr + 436) = 0;
                        }
                        p21 = fr + 432;
                        x145 = fin(at<float>(p21));
                        x146 = fin(at<float>(p21 + 4));
                        x147 = fin(at<float>(p21 + 8));
                        x148 = at<float>(p21 + 12);
                        x149 = vuadd(vuadd(vumul(1.0f, vumul(x145, x145)), vumul(1.0f, vumul(x146, x146))), vumul(1.0f, vumul(x147, x147)));
                        x150 = vursqrt(1.0f, x149);
                        p22 = fr + 432;
                        at<float>(p22) = vumul(x145, x150);
                        at<float>(p22 + 4) = vumul(x146, x150);
                        at<float>(p22 + 8) = vumul(x147, x150);
                        at<float>(p22 + 12) = x148;
                        vu.set(31, x149);
                        vu.set(35, x136);
                        vu.set(39, x1);
                        vu.set(41, x138);
                        vu.set(42, x139);
                        vu.set(43, x140);
                        tick(8);
                        gamecore_sub_0143AF28(fr + 272, fr + 432, 0, 0, 1, fr, fr);
                        x1 = vu.get(39);
                        x79 = vu.get(99);
                        x84 = vu.get(104);
                        x75 = vu.get(115);
                        w17 = vu.hget(2);
                        p9 = at<int32_t>(fr + 20);
                        n9 = p1->i32_0064;
                        goto L_1439948;
                    }
                    if (!(n10 == p1->i32_0020))
                    {
                        if (at<int32_t>(linked<0x143929cu, 0x14392a4u>()) != at<int32_t>(p9 + 1296))
                        {
                            n20 = at<int32_t>(p9 + 1872);
                            goto L_143994c;
                        }
                        vu.hset(2, w17);
                        vu.set(99, x79);
                        vu.set(104, x84);
                        tick(8);
                        n21 = gamecore_sub_01439C78(fr + 432, fr, fr);
                        w18 = vu.hget(8);
                        at<int32_t>(fr + 640) = n21;
                        p23 = fr + 432;
                        x151 = fin(at<float>(p23));
                        x152 = fin(at<float>(p23 + 4));
                        x153 = fin(at<float>(p23 + 8));
                        x154 = at<float>(p23 + 12);
                        x155 = fin(x154);
                        p24 = fr + 96;
                        x156 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p24 + 4)), x151), vumul(fin(at<float>(fr + 96 + 20)), x152)), vumul(fin(at<float>(fr + 96 + 36)), x153)), vumul(fin(at<float>(fr + 96 + 52)), x155));
                        x157 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p24 + 8)), x151), vumul(fin(at<float>(fr + 96 + 24)), x152)), vumul(fin(at<float>(fr + 96 + 40)), x153)), vumul(fin(at<float>(fr + 96 + 56)), x155));
                        x158 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p24 + 12)), x151), vumul(fin(at<float>(fr + 96 + 28)), x152)), vumul(fin(at<float>(fr + 96 + 44)), x153)), vumul(fin(at<float>(fr + 96 + 60)), x155));
                        p25 = fr + 448;
                        at<float>(p25) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p24)), x151), vumul(fin(at<float>(fr + 96 + 16)), x152)), vumul(fin(at<float>(fr + 96 + 32)), x153)), vumul(fin(at<float>(fr + 96 + 48)), x155));
                        at<float>(p25 + 4) = x156;
                        at<float>(p25 + 8) = x157;
                        at<float>(p25 + 12) = x158;
                        if (p1->i32_0040 != 0)
                        {
                            q7 = p1->q_0050;
                            at<q128>(fr + 448) = q7;
                            p26 = fr + 448;
                            x159 = fin(at<float>(p26));
                            x160 = fin(at<float>(p26 + 4));
                            x161 = fin(at<float>(p26 + 8));
                            x154 = at<float>(p26 + 12);
                            x162 = fin(x154);
                            p27 = fr + 32;
                            x156 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p27 + 4)), x159), vumul(fin(at<float>(fr + 32 + 20)), x160)), vumul(fin(at<float>(fr + 32 + 36)), x161)), vumul(fin(at<float>(fr + 32 + 52)), x162));
                            x157 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p27 + 8)), x159), vumul(fin(at<float>(fr + 32 + 24)), x160)), vumul(fin(at<float>(fr + 32 + 40)), x161)), vumul(fin(at<float>(fr + 32 + 56)), x162));
                            x158 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p27 + 12)), x159), vumul(fin(at<float>(fr + 32 + 28)), x160)), vumul(fin(at<float>(fr + 32 + 44)), x161)), vumul(fin(at<float>(fr + 32 + 60)), x162));
                            p28 = fr + 432;
                            at<float>(p28) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p27)), x159), vumul(fin(at<float>(fr + 32 + 16)), x160)), vumul(fin(at<float>(fr + 32 + 32)), x161)), vumul(fin(at<float>(fr + 32 + 48)), x162));
                            at<float>(p28 + 4) = x156;
                            at<float>(p28 + 8) = x157;
                            at<float>(p28 + 12) = x158;
                            n22 = 0;
                        }
                        else
                        {
                            at<q128>(fr + 656) = q128{0ull, w18};
                            x163 = fin(CalcDistancePointAndLine(fr + 432, fr + 272, fr + 224));
                            q8 = at<q128>(fr + 656);
                            if (!(x163 <= fin(at<float>(fr + 192))))
                                x164 = p1->f32_0044;
                            else
                            {
                                if (at<int32_t>(fr + 640) != 0)
                                {
                                    x165 = p1->f32_0224;
                                    if (fin(p1->f32_0044) > fin(x165))
                                    {
                                        if (fin(p1->f32_0050) == fin(g::f32_0146c860))
                                        {
                                            n22 = (uint32_t)q8.lo;
                                            w18 = q8.hi;
                                            goto L_143957c;
                                        }
                                        at<q128>(fr + 448) = p1->q_0050;
                                        p29 = fr + 448;
                                        x166 = fin(at<float>(p29));
                                        x167 = fin(at<float>(p29 + 4));
                                        x168 = fin(at<float>(p29 + 8));
                                        x154 = at<float>(p29 + 12);
                                        x169 = fin(x154);
                                        p30 = fr + 32;
                                        x156 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p30 + 4)), x166), vumul(fin(at<float>(fr + 32 + 20)), x167)), vumul(fin(at<float>(fr + 32 + 36)), x168)), vumul(fin(at<float>(fr + 32 + 52)), x169));
                                        x157 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p30 + 8)), x166), vumul(fin(at<float>(fr + 32 + 24)), x167)), vumul(fin(at<float>(fr + 32 + 40)), x168)), vumul(fin(at<float>(fr + 32 + 56)), x169));
                                        x158 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p30 + 12)), x166), vumul(fin(at<float>(fr + 32 + 28)), x167)), vumul(fin(at<float>(fr + 32 + 44)), x168)), vumul(fin(at<float>(fr + 32 + 60)), x169));
                                        p31 = fr + 432;
                                        at<float>(p31) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p30)), x166), vumul(fin(at<float>(fr + 32 + 16)), x167)), vumul(fin(at<float>(fr + 32 + 32)), x168)), vumul(fin(at<float>(fr + 32 + 48)), x169));
                                        at<float>(p31 + 4) = x156;
                                        at<float>(p31 + 8) = x157;
                                        at<float>(p31 + 12) = x158;
                                        n22 = (uint32_t)q8.lo;
                                        w18 = q8.hi;
                                        goto L_143957c;
                                    }
                                    q9 = at<q128>(fr + 448);
                                    p1->f32_0044 = x165;
                                    p1->q_0050 = q9;
                                    n22 = (uint32_t)q8.lo;
                                    w18 = q8.hi;
                                    goto L_143957c;
                                }
                                x164 = p1->f32_0044;
                            }
                            if (fin(x164) != 0.0f)
                            {
                                q10 = p1->q_0050;
                                at<q128>(fr + 448) = q10;
                                p32 = fr + 448;
                                x170 = fin(at<float>(p32));
                                x171 = fin(at<float>(p32 + 4));
                                x172 = fin(at<float>(p32 + 8));
                                x154 = at<float>(p32 + 12);
                                x173 = fin(x154);
                                p33 = fr + 32;
                                x156 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p33 + 4)), x170), vumul(fin(at<float>(fr + 32 + 20)), x171)), vumul(fin(at<float>(fr + 32 + 36)), x172)), vumul(fin(at<float>(fr + 32 + 52)), x173));
                                x157 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p33 + 8)), x170), vumul(fin(at<float>(fr + 32 + 24)), x171)), vumul(fin(at<float>(fr + 32 + 40)), x172)), vumul(fin(at<float>(fr + 32 + 56)), x173));
                                x158 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p33 + 12)), x170), vumul(fin(at<float>(fr + 32 + 28)), x171)), vumul(fin(at<float>(fr + 32 + 44)), x172)), vumul(fin(at<float>(fr + 32 + 60)), x173));
                                p34 = fr + 432;
                                at<float>(p34) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p33)), x170), vumul(fin(at<float>(fr + 32 + 16)), x171)), vumul(fin(at<float>(fr + 32 + 32)), x172)), vumul(fin(at<float>(fr + 32 + 48)), x173));
                                at<float>(p34 + 4) = x156;
                                at<float>(p34 + 8) = x157;
                                at<float>(p34 + 12) = x158;
                                x174 = fin(p1->f32_0224);
                                x175 = fin(p1->f32_0044);
                                if (x175 >= x174)
                                {
                                    n22 = (uint32_t)q8.lo;
                                    w18 = q8.hi;
                                }
                                else
                                {
                                    x176 = fin(at<float>(fr + 352));
                                    x177 = fdiv(x174 - x175, x176);
                                    p35 = at<int32_t>(at<int32_t>(fr + 24) + 308);
                                    p36 = fr + 448;
                                    x178 = vusub(fin(at<float>(p36)), fin(at<float>(p35)));
                                    x179 = vusub(fin(at<float>(p36 + 4)), fin(at<float>(p35 + 4)));
                                    x180 = vusub(fin(at<float>(p36 + 8)), fin(at<float>(p35 + 8)));
                                    if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x178, x178)), vumul(1.0f, vumul(x179, x179))), vumul(1.0f, vumul(x180, x180)))) < (x174 * x177 + x176 * 0.5f * x177 * x177) * 1.05f)
                                    {
                                        n22 = 1;
                                        w18 = q8.hi;
                                    }
                                    else
                                    {
                                        n22 = (uint32_t)q8.lo;
                                        w18 = q8.hi;
                                    }
                                }
                            }
                            else
                            {
                                if (at<int32_t>(fr + 640) != 0)
                                {
                                    vu.hset(8, q8.hi);
                                    tick(8);
                                    CalcFootVec(fr + 464, fr + 432, fr + 272, fr + 224);
                                    x181 = fdiv(x163 - fin(at<float>(fr + 192)), x163);
                                    x182 = at<float>(fr + 468);
                                    x183 = at<float>(fr + 472);
                                    x184 = at<float>(fr + 476);
                                    at<float>(fr + 464) = vumul(fin(at<float>(fr + 464)), x181);
                                    at<float>(fr + 468) = vumul(fin(x182), x181);
                                    at<float>(fr + 472) = vumul(fin(x183), x181);
                                    at<float>(fr + 476) = x184;
                                    p37 = fr + 432;
                                    x185 = at<float>(p37 + 4);
                                    x186 = at<float>(p37 + 8);
                                    x187 = at<float>(p37 + 12);
                                    x188 = at<float>(fr + 468);
                                    x189 = at<float>(fr + 472);
                                    x190 = at<float>(fr + 476);
                                    p38 = fr + 432;
                                    at<float>(p38) = vuadd(fin(at<float>(p37)), fin(at<float>(fr + 464)));
                                    at<float>(p38 + 4) = vuadd(fin(x185), fin(x188));
                                    at<float>(p38 + 8) = vuadd(fin(x186), fin(x189));
                                    at<float>(p38 + 12) = vuadd(fin(x187), fin(x190));
                                    at<float>(fr + 444) = 1.0f;
                                }
                                p39 = fr + 432;
                                x191 = fin(at<float>(p39));
                                x192 = fin(at<float>(p39 + 4));
                                x193 = fin(at<float>(p39 + 8));
                                x154 = at<float>(p39 + 12);
                                x194 = fin(x154);
                                p40 = fr + 96;
                                x156 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p40 + 4)), x191), vumul(fin(at<float>(fr + 96 + 20)), x192)), vumul(fin(at<float>(fr + 96 + 36)), x193)), vumul(fin(at<float>(fr + 96 + 52)), x194));
                                x157 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p40 + 8)), x191), vumul(fin(at<float>(fr + 96 + 24)), x192)), vumul(fin(at<float>(fr + 96 + 40)), x193)), vumul(fin(at<float>(fr + 96 + 56)), x194));
                                x158 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p40 + 12)), x191), vumul(fin(at<float>(fr + 96 + 28)), x192)), vumul(fin(at<float>(fr + 96 + 44)), x193)), vumul(fin(at<float>(fr + 96 + 60)), x194));
                                p41 = fr + 448;
                                at<float>(p41) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p40)), x191), vumul(fin(at<float>(fr + 96 + 16)), x192)), vumul(fin(at<float>(fr + 96 + 32)), x193)), vumul(fin(at<float>(fr + 96 + 48)), x194));
                                at<float>(p41 + 4) = x156;
                                at<float>(p41 + 8) = x157;
                                at<float>(p41 + 12) = x158;
                                p1->q_0050 = at<q128>(fr + 448);
                                n22 = 1;
                                w18 = q8.hi;
                            }
                        }
L_143957c:;
                        p42 = fr + 432;
                        x195 = at<float>(p42 + 4);
                        x196 = at<float>(p42 + 8);
                        x197 = at<float>(p42 + 12);
                        x198 = at<float>(fr + 292);
                        x199 = at<float>(fr + 296);
                        x200 = at<float>(fr + 300);
                        p43 = fr + 464;
                        at<float>(p43) = vusub(fin(at<float>(p42)), fin(at<float>(fr + 288)));
                        at<float>(p43 + 4) = vusub(fin(x195), fin(x198));
                        at<float>(p43 + 8) = vusub(fin(x196), fin(x199));
                        at<float>(p43 + 12) = vusub(fin(x197), fin(x200));
                        p44 = fr + 464;
                        x201 = fin(at<float>(p44));
                        x202 = fin(at<float>(p44 + 4));
                        x203 = fin(at<float>(p44 + 8));
                        x204 = vuadd(vuadd(vumul(1.0f, vumul(x201, x201)), vumul(1.0f, vumul(x202, x202))), vumul(1.0f, vumul(x203, x203)));
                        x205 = vusqrt(x204);
                        x206 = fdiv(1.0f, x205);
                        p45 = fr + 464;
                        x207 = at<float>(p45 + 4);
                        x208 = at<float>(p45 + 8);
                        x209 = at<float>(p45 + 12);
                        p46 = fr + 464;
                        at<float>(p46) = vumul(fin(at<float>(p45)), x206);
                        at<float>(p46 + 4) = vumul(fin(x207), x206);
                        at<float>(p46 + 8) = vumul(fin(x208), x206);
                        at<float>(p46 + 12) = x209;
                        p47 = fr + 464;
                        x210 = at<float>(p47);
                        p48 = fr + 224;
                        x211 = at<float>(p48);
                        x212 = vuadd(0.0f, 1.0f);
                        x213 = vumul(fin(at<float>(p47 + 4)), fin(at<float>(p48 + 4)));
                        x214 = vumul(fin(at<float>(p47 + 8)), fin(at<float>(p48 + 8)));
                        w19 = (uint64_t)(uint32_t)asint(x214) | sx64(asint(at<float>(p48 + 12))) << 32;
                        if (p1->i32_0040 != 0)
                            n23 = at<int32_t>(fr + 200);
                        else if (x205 < fin(at<float>(at<int32_t>(fr + 632) + 972)))
                            n23 = at<int32_t>(fr + 200);
                        else if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x210), fin(x211))), vumul(x212, x213)), vumul(x212, x214))) | 0))) <= 0.0f)
                            n23 = at<int32_t>(fr + 200);
                        else
                        {
                            x215 = fin(p1->f32_0224);
                            if (x205 >= x215 + x215)
                            {
                                p49 = fr + 272;
                                x216 = at<float>(p49 + 4);
                                x217 = at<float>(p49 + 8);
                                x218 = at<float>(p49 + 12);
                                p50 = fr + 432;
                                x219 = at<float>(p50 + 4);
                                x220 = at<float>(p50 + 8);
                                x221 = at<float>(p50 + 12);
                                at<float>(fr + 496) = vusub(fin(at<float>(p49)), fin(at<float>(p50)));
                                at<float>(fr + 500) = vusub(fin(x216), fin(x219));
                                at<float>(fr + 504) = vusub(fin(x217), fin(x220));
                                at<float>(fr + 508) = vusub(fin(x218), fin(x221));
                                x222 = fin(at<float>(fr + 496));
                                x223 = fin(at<float>(fr + 500));
                                x224 = fin(at<float>(fr + 504));
                                x225 = at<float>(fr + 508);
                                x226 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x222, x222)), vumul(1.0f, vumul(x223, x223))), vumul(1.0f, vumul(x224, x224))));
                                at<float>(fr + 496) = vumul(x222, x226);
                                at<float>(fr + 500) = vumul(x223, x226);
                                at<float>(fr + 504) = vumul(x224, x226);
                                at<float>(fr + 508) = x225;
                                p51 = fr + 432;
                                x227 = at<float>(p51 + 4);
                                x228 = at<float>(p51 + 8);
                                x229 = at<float>(p51 + 12);
                                x230 = at<float>(fr + 292);
                                x231 = at<float>(fr + 296);
                                x232 = at<float>(fr + 300);
                                at<float>(fr + 512) = vusub(fin(at<float>(p51)), fin(at<float>(fr + 288)));
                                at<float>(fr + 516) = vusub(fin(x227), fin(x230));
                                at<float>(fr + 520) = vusub(fin(x228), fin(x231));
                                at<float>(fr + 524) = vusub(fin(x229), fin(x232));
                                x233 = fin(at<float>(fr + 512));
                                x234 = fin(at<float>(fr + 516));
                                x235 = fin(at<float>(fr + 520));
                                x236 = at<float>(fr + 524);
                                x237 = vuadd(vuadd(vumul(1.0f, vumul(x233, x233)), vumul(1.0f, vumul(x234, x234))), vumul(1.0f, vumul(x235, x235)));
                                x238 = vursqrt(1.0f, x237);
                                at<float>(fr + 512) = vumul(x233, x238);
                                at<float>(fr + 516) = vumul(x234, x238);
                                at<float>(fr + 520) = vumul(x235, x238);
                                at<float>(fr + 524) = x236;
                                p52 = fr + 224;
                                x239 = vuadd(0.0f, 1.0f);
                                x240 = vumul(fin(at<float>(fr + 500)), fin(at<float>(p52 + 4)));
                                p53 = fr + 224;
                                x241 = vuadd(0.0f, 1.0f);
                                x242 = vumul(fin(at<float>(fr + 516)), fin(at<float>(p53 + 4)));
                                if (!(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 496)), fin(at<float>(p52)))), vumul(x239, x240)), vumul(x239, vumul(fin(at<float>(fr + 504)), fin(at<float>(p52 + 8)))))) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 512)), fin(at<float>(p53)))), vumul(x241, x242)), vumul(x241, vumul(fin(at<float>(fr + 520)), fin(at<float>(p53 + 8)))))) | 0)))))
                                {
                                    q11 = at<q128>(fr + 224);
                                    w20 = q11.lo;
                                    w21 = q11.hi;
                                }
                                else
                                {
                                    q12 = at<q128>(fr + 512);
                                    w20 = q12.lo;
                                    w21 = q12.hi;
                                }
                                at<q128>(fr + 480) = q128{w20, w21};
                                vu.hset(2, w21);
                                vu.hset(8, w18);
                                vu.set(31, x237);
                                vu.set(35, x154);
                                vu.set(39, x1);
                                vu.set(41, x156);
                                vu.set(42, x157);
                                vu.set(43, x158);
                                vu.set(115, x75);
                                tick(8);
                                gamecore_sub_0143AF28(fr + 432, fr + 480, n22, 0, 0, fr, fr);
                                x1 = vu.get(39);
                                x79 = vu.get(99);
                                x84 = vu.get(104);
                                x75 = vu.get(115);
                                w17 = vu.hget(2);
                                n9 = p1->i32_0064;
                                goto L_1439854;
                            }
                            n23 = at<int32_t>(fr + 200);
                        }
                        p1->i32_0040 = 1;
                        if (n23 != 0)
                        {
                            vu.hset(2, w19);
                            vu.hset(8, w18);
                            vu.set(31, x204);
                            vu.set(35, x154);
                            vu.set(39, x1);
                            vu.set(41, x156);
                            vu.set(42, x157);
                            vu.set(43, x158);
                            vu.set(115, x75);
                            tick(8);
                            gamecore_sub_0143AF28(fr + 272, fr + 256, n22, 1, 0, fr, fr);
                            x1 = vu.get(39);
                            x79 = vu.get(99);
                            x84 = vu.get(104);
                            x75 = vu.get(115);
                            w17 = vu.hget(2);
                            n9 = p1->i32_0064;
                            goto L_1439854;
                        }
                        vu.hset(2, w19);
                        vu.hset(8, w18);
                        vu.set(31, x204);
                        vu.set(35, x154);
                        vu.set(39, x1);
                        vu.set(41, x156);
                        vu.set(42, x157);
                        vu.set(43, x158);
                        vu.set(115, x75);
                        tick(8);
                        gamecore_sub_0143AF28(fr + 272, fr + 240, n22, 1, 0, fr, fr);
                        x1 = vu.get(39);
                        x79 = vu.get(99);
                        x84 = vu.get(104);
                        x75 = vu.get(115);
                        w17 = vu.hget(2);
                        n9 = p1->i32_0064;
                        goto L_1439854;
                    }
L_143983c:;
                    n24 = at<int32_t>(fr + 8);
                    n25 = at<int32_t>(at<int32_t>(linked<0x143983cu, 0x1439844u>()) + 4);
                    vu.hset(2, w17);
                    slot::CharaCtrlSetScriptCtrlStatus(n24, n25, fr, xd, nd, 0x1439850u);
                    n9 = p1->i32_0064;
L_1439854:;
                    p9 = at<int32_t>(fr + 20);
                }
            }
        }
    }
    else
    {
        n9 = p1->i32_0064;
        q13 = g::q_0146c7d0;
        p1->q_0010 = q13;
        w17 = q13.hi;
    }
L_1439948:;
    n20 = at<int32_t>(p9 + 1872);
L_143994c:;
    if (n20 != n9)
    {
        vu.hset(2, w17);
        vu.set(39, x1);
        tick(8);
        gamecore_sub_0143B988(fr, fr);
        p1->i32_01a8 = 0;
        p1->i32_01ac = 0;
        goto L_1439978;
    }
L_1439968:;
    vu.hset(2, w17);
    vu.set(39, x1);
    vu.set(99, x79);
    vu.set(104, x84);
    vu.set(115, x75);
    tick(8);
    gamecore_sub_0143CE60(fr, fr);
    x243 = vu.get(99);
    x244 = vu.get(104);
    x245 = vu.get(115);
    p1->i32_01a8 = 1;
    x79 = x243;
    x84 = x244;
    x75 = x245;
L_1439978:;
    vu.set(99, x79);
    vu.set(104, x84);
    vu.set(115, x75);
}

// gamecore_sub_014399B0 (0x14399b0)
void gamecore_sub_014399B0(gptr<S9167> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 64;
    const gptr<S10078> p2 = p1->p_000c;
    if (p2 != 0)
    {
        const int32_t n1 = p1->p_0010;
        uint64_t w2{};
        if (n1 == 0)
        {
            const gptr<S10080> p3 = p1->p_0018;
            const uint32_t p4 = p3->i32_0134;
            const float x5 = p2->f32_0004;
            const float x6 = p2->f32_0008;
            const float x7 = p2->f32_000c;
            const float x8 = at<float>(p4 + 4);
            const float x9 = at<float>(p4 + 8);
            const float x10 = at<float>(p4 + 12);
            at<float>(fr) = vusub(fin(p2->f32_0000), fin(at<float>(p4)));
            at<float>(fr + 4) = vusub(fin(x5), fin(x8));
            at<float>(fr + 8) = vusub(fin(x6), fin(x9));
            at<float>(fr + 12) = vusub(fin(x7), fin(x10));
            q128 q1 = at<q128>(fr);
            const gptr<S10078> p5 = p1->p_000c;
            at<q128>(fr + 16) = q1;
            q128 q2 = p5->q_0000;
            const gptr<S10077> p6 = p1->p_0004;
            p1->q_0130 = q2;
            if (p6->i32_00e0 != 0)
            {
                w2 = q2.hi;
                w1 = q1.hi;
            }
            else
            {
                p1->f32_0134 = fin(p1->f32_0134) + fin(p1->p_00cc->f32_00f4);
                w2 = q2.hi;
                w1 = q1.hi;
            }
        }
        else
        {
            const gptr<S10077> p7 = p1->p_0004;
            const float x11 = p2->f32_0004;
            const float x12 = p2->f32_0008;
            const float x13 = p2->f32_000c;
            const float x14 = p7->f32_0034;
            const float x15 = p7->f32_0038;
            const float x16 = p7->f32_003c;
            at<float>(fr) = vusub(fin(p2->f32_0000), fin(p7->f32_0030));
            at<float>(fr + 4) = vusub(fin(x11), fin(x14));
            at<float>(fr + 8) = vusub(fin(x12), fin(x15));
            at<float>(fr + 12) = vusub(fin(x13), fin(x16));
            const gptr<S10079> p8 = p1->p_0010;
            const gptr<S10078> p9 = p1->p_000c;
            const float x17 = p8->f32_0004;
            const float x18 = p8->f32_0008;
            const float x19 = p8->f32_000c;
            const float x20 = p9->f32_0004;
            const float x21 = p9->f32_0008;
            const float x22 = p9->f32_000c;
            at<float>(fr + 16) = vusub(fin(p8->f32_0000), fin(p9->f32_0000));
            at<float>(fr + 20) = vusub(fin(x17), fin(x20));
            at<float>(fr + 24) = vusub(fin(x18), fin(x21));
            at<float>(fr + 28) = vusub(fin(x19), fin(x22));
            q128 q3 = p1->p_000c->q_0000;
            p1->q_0130 = q3;
            w2 = q3.hi;
        }
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 28) = 1.0f;
        const uint32_t p10 = fr;
        const float x23 = fin(at<float>(p10));
        const float x24 = fin(at<float>(p10 + 4));
        const float x25 = fin(at<float>(p10 + 8));
        const float x26 = at<float>(p10 + 12);
        const float x27 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x23, x23)), vumul(1.0f, vumul(x24, x24))), vumul(1.0f, vumul(x25, x25))));
        const uint32_t p11 = fr;
        at<float>(p11) = vumul(x23, x27);
        at<float>(p11 + 4) = vumul(x24, x27);
        at<float>(p11 + 8) = vumul(x25, x27);
        at<float>(p11 + 12) = x26;
        const uint32_t p12 = fr + 16;
        const float x28 = fin(at<float>(p12));
        const float x29 = fin(at<float>(p12 + 4));
        const float x30 = fin(at<float>(p12 + 8));
        const float x31 = at<float>(p12 + 12);
        const float x32 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x28, x28)), vumul(1.0f, vumul(x29, x29))), vumul(1.0f, vumul(x30, x30))));
        const uint32_t p13 = fr + 16;
        at<float>(p13) = vumul(x28, x32);
        at<float>(p13 + 4) = vumul(x29, x32);
        at<float>(p13 + 8) = vumul(x30, x32);
        at<float>(p13 + 12) = x31;
        const uint32_t p14 = fr;
        const float x33 = at<float>(p14 + 4);
        const float x34 = at<float>(p14 + 8);
        const float x35 = at<float>(p14 + 12);
        const uint32_t p15 = fr + 16;
        const float x36 = at<float>(p15 + 4);
        const float x37 = at<float>(p15 + 8);
        const float x38 = at<float>(p15 + 12);
        at<float>(fr + 32) = vuadd(fin(at<float>(p14)), fin(at<float>(p15)));
        at<float>(fr + 36) = vuadd(fin(x33), fin(x36));
        at<float>(fr + 40) = vuadd(fin(x34), fin(x37));
        at<float>(fr + 44) = vuadd(fin(x35), fin(x38));
        at<float>(fr + 44) = 1.0f;
        const float x39 = fin(at<float>(fr + 32));
        const float x40 = fin(at<float>(fr + 36));
        const float x41 = fin(at<float>(fr + 40));
        const float x42 = at<float>(fr + 44);
        const float x43 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x39, x39)), vumul(1.0f, vumul(x40, x40))), vumul(1.0f, vumul(x41, x41))));
        at<float>(fr + 32) = vumul(x39, x43);
        at<float>(fr + 36) = vumul(x40, x43);
        at<float>(fr + 40) = vumul(x41, x43);
        at<float>(fr + 44) = x42;
        const float x44 = fin(at<float>(fr + 32));
        const float x45 = fin(at<float>(fr + 36));
        const float x46 = fin(at<float>(fr + 40));
        const float x47 = fin(at<float>(fr + 44));
        const float x48 = p1->f32_0024;
        const float x49 = p1->f32_0028;
        const float x50 = p1->f32_002c;
        const float x51 = p1->f32_0034;
        const float x52 = p1->f32_0038;
        const float x53 = p1->f32_003c;
        const float x54 = p1->f32_0044;
        const float x55 = p1->f32_0048;
        const float x56 = p1->f32_004c;
        const float x57 = p1->f32_0054;
        const float x58 = p1->f32_0058;
        const float x59 = p1->f32_005c;
        p1->f32_00f0 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x44), vumul(fin(p1->f32_0030), x45)), vumul(fin(p1->f32_0040), x46)), vumul(fin(p1->f32_0050), x47));
        p1->f32_00f4 = vuadd(vuadd(vuadd(vumul(fin(x48), x44), vumul(fin(x51), x45)), vumul(fin(x54), x46)), vumul(fin(x57), x47));
        p1->f32_00f8 = vuadd(vuadd(vuadd(vumul(fin(x49), x44), vumul(fin(x52), x45)), vumul(fin(x55), x46)), vumul(fin(x58), x47));
        p1->f32_00fc = vuadd(vuadd(vuadd(vumul(fin(x50), x44), vumul(fin(x53), x45)), vumul(fin(x56), x46)), vumul(fin(x59), x47));
        const uint32_t p16 = fr;
        const float x60 = fin(at<float>(p16));
        const float x61 = fin(at<float>(p16 + 4));
        const float x62 = fin(at<float>(p16 + 8));
        const float x63 = fin(at<float>(p16 + 12));
        const float x64 = p1->f32_0024;
        const float x65 = p1->f32_0028;
        const float x66 = p1->f32_002c;
        const float x67 = p1->f32_0034;
        const float x68 = p1->f32_0038;
        const float x69 = p1->f32_003c;
        const float x70 = p1->f32_0044;
        const float x71 = p1->f32_0048;
        const float x72 = p1->f32_004c;
        const float x73 = p1->f32_0054;
        const float x74 = p1->f32_0058;
        const float x75 = p1->f32_005c;
        p1->f32_00e0 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x60), vumul(fin(p1->f32_0030), x61)), vumul(fin(p1->f32_0040), x62)), vumul(fin(p1->f32_0050), x63));
        p1->f32_00e4 = vuadd(vuadd(vuadd(vumul(fin(x64), x60), vumul(fin(x67), x61)), vumul(fin(x70), x62)), vumul(fin(x73), x63));
        p1->f32_00e8 = vuadd(vuadd(vuadd(vumul(fin(x65), x60), vumul(fin(x68), x61)), vumul(fin(x71), x62)), vumul(fin(x74), x63));
        p1->f32_00ec = vuadd(vuadd(vuadd(vumul(fin(x66), x60), vumul(fin(x69), x61)), vumul(fin(x72), x62)), vumul(fin(x75), x63));
        const uint32_t p17 = fr + 16;
        const float x76 = fin(at<float>(p17));
        const float x77 = fin(at<float>(p17 + 4));
        const float x78 = fin(at<float>(p17 + 8));
        const float x79 = fin(at<float>(p17 + 12));
        const float x80 = p1->f32_0024;
        const float x81 = p1->f32_0028;
        const float x82 = p1->f32_002c;
        const float x83 = p1->f32_0034;
        const float x84 = p1->f32_0038;
        const float x85 = p1->f32_003c;
        const float x86 = p1->f32_0044;
        const float x87 = p1->f32_0048;
        const float x88 = p1->f32_004c;
        const float x89 = p1->f32_0054;
        const float x90 = p1->f32_0058;
        const float x91 = p1->f32_005c;
        p1->f32_0100 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x76), vumul(fin(p1->f32_0030), x77)), vumul(fin(p1->f32_0040), x78)), vumul(fin(p1->f32_0050), x79));
        p1->f32_0104 = vuadd(vuadd(vuadd(vumul(fin(x80), x76), vumul(fin(x83), x77)), vumul(fin(x86), x78)), vumul(fin(x89), x79));
        p1->f32_0108 = vuadd(vuadd(vuadd(vumul(fin(x81), x76), vumul(fin(x84), x77)), vumul(fin(x87), x78)), vumul(fin(x90), x79));
        p1->f32_010c = vuadd(vuadd(vuadd(vumul(fin(x82), x76), vumul(fin(x85), x77)), vumul(fin(x88), x78)), vumul(fin(x91), x79));
        const float x92 = fin(p1->f32_0130);
        const float x93 = fin(p1->f32_0134);
        const float x94 = fin(p1->f32_0138);
        const float x95 = fin(p1->f32_013c);
        const float x96 = p1->f32_0024;
        const float x97 = p1->f32_0028;
        const float x98 = p1->f32_002c;
        const float x99 = p1->f32_0034;
        const float x100 = p1->f32_0038;
        const float x101 = p1->f32_003c;
        const float x102 = p1->f32_0044;
        const float x103 = p1->f32_0048;
        const float x104 = p1->f32_004c;
        const float x105 = p1->f32_0054;
        const float x106 = p1->f32_0058;
        const float x107 = p1->f32_005c;
        p1->f32_0110 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x92), vumul(fin(p1->f32_0030), x93)), vumul(fin(p1->f32_0040), x94)), vumul(fin(p1->f32_0050), x95));
        p1->f32_0114 = vuadd(vuadd(vuadd(vumul(fin(x96), x92), vumul(fin(x99), x93)), vumul(fin(x102), x94)), vumul(fin(x105), x95));
        p1->f32_0118 = vuadd(vuadd(vuadd(vumul(fin(x97), x92), vumul(fin(x100), x93)), vumul(fin(x103), x94)), vumul(fin(x106), x95));
        p1->f32_011c = vuadd(vuadd(vuadd(vumul(fin(x98), x92), vumul(fin(x101), x93)), vumul(fin(x104), x94)), vumul(fin(x107), x95));
        const uint32_t p18 = p1->p_0018->i32_0134;
        const float x108 = fin(at<float>(p18));
        const float x109 = fin(at<float>(p18 + 4));
        const float x110 = fin(at<float>(p18 + 8));
        x1 = at<float>(p18 + 12);
        const float x111 = fin(x1);
        x2 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x108), vumul(fin(p1->f32_0034), x109)), vumul(fin(p1->f32_0044), x110)), vumul(fin(p1->f32_0054), x111));
        x3 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x108), vumul(fin(p1->f32_0038), x109)), vumul(fin(p1->f32_0048), x110)), vumul(fin(p1->f32_0058), x111));
        x4 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x108), vumul(fin(p1->f32_003c), x109)), vumul(fin(p1->f32_004c), x110)), vumul(fin(p1->f32_005c), x111));
        p1->f32_0120 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x108), vumul(fin(p1->f32_0030), x109)), vumul(fin(p1->f32_0040), x110)), vumul(fin(p1->f32_0050), x111));
        p1->f32_0124 = x2;
        p1->f32_0128 = x3;
        p1->f32_012c = x4;
        const float x112 = fin(p1->f32_00f0);
        const float x113 = fin(p1->f32_00f4);
        const float x114 = fin(p1->f32_00f8);
        const float x115 = p1->f32_00fc;
        const float x116 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x112, x112)), vumul(1.0f, vumul(x113, x113))), vumul(1.0f, vumul(x114, x114))));
        p1->f32_00f0 = vumul(x112, x116);
        p1->f32_00f4 = vumul(x113, x116);
        p1->f32_00f8 = vumul(x114, x116);
        p1->f32_00fc = x115;
        const float x117 = fin(p1->f32_00e0);
        const float x118 = fin(p1->f32_00e4);
        const float x119 = fin(p1->f32_00e8);
        const float x120 = p1->f32_00ec;
        const float x121 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x117, x117)), vumul(1.0f, vumul(x118, x118))), vumul(1.0f, vumul(x119, x119))));
        p1->f32_00e0 = vumul(x117, x121);
        p1->f32_00e4 = vumul(x118, x121);
        p1->f32_00e8 = vumul(x119, x121);
        p1->f32_00ec = x120;
        const float x122 = fin(p1->f32_0100);
        const float x123 = fin(p1->f32_0104);
        const float x124 = fin(p1->f32_0108);
        const float x125 = p1->f32_010c;
        const float x126 = vuadd(vuadd(vumul(1.0f, vumul(x122, x122)), vumul(1.0f, vumul(x123, x123))), vumul(1.0f, vumul(x124, x124)));
        const float x127 = vursqrt(1.0f, x126);
        p1->f32_0100 = vumul(x122, x127);
        p1->f32_0104 = vumul(x123, x127);
        p1->f32_0108 = vumul(x124, x127);
        p1->f32_010c = x125;
        vu.hset(2, w2);
        vu.hset(3, w1);
        vu.set(31, x126);
        getTurnAndPitchFromDir((uint32_t)p1 + 224, (uint32_t)p1 + 320, (uint32_t)p1 + 324, fr);
    }
    else
        p1->p_00cc->i32_0154 = 0;
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(3, w1);
}

// gamecore_sub_01439C78 (0x1439c78)
int32_t gamecore_sub_01439C78(uint32_t p1, gptr<S1105> p2, uint32_t sp)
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
    x3 = p2->f32_0140;
    p3 = p2->p_00cc;
    x4 = p3->f32_009c;
    x5 = fin(x4);
    x6 = fin(p3->f32_00a8);
    x7 = p3->f32_0098;
    x8 = fdiv(fin(fabs_(x3)), x5);
    x9 = fdiv(fin(fabs_(p2->f32_0144)), fin(x7));
    x10 = fin(g::f32_0146c9d8);
    if (2.0f >= x8 + x6)
    {
        if (2.0f < x9 + x6)
        {
            q1 = p2->q_0110;
            w2 = q1.lo;
            w3 = q1.hi;
            goto L_1439f70;
        }
        if (x8 >= x9)
        {
            x7 = fdiv(x9, x8);
            x9 = x8;
        }
        else
            x4 = x5 * fdiv(x8, x9);
        if (0.0f > fin(x3))
        {
            iosRotMatrixY(fr, fin(x4) * x10, fr, xd);
            x11 = p2->f32_0144;
        }
        else
        {
            iosRotMatrixY(fr, fin(-x4) * x10, fr, xd);
            x11 = p2->f32_0144;
        }
        if (0.0f > fin(x11))
            iosRotMatrixY(fr + 80, fin(-x7) * x10, fr, xd);
        else
            iosRotMatrixY(fr + 80, fin(x7) * x10, fr, xd);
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
        q3 = p2->q_00f0;
        p7 = p2->p_00cc;
        at<q128>(fr + 64) = q3;
        x44 = fin(p7->f32_0224);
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
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x10);
        at<float>(fr + 68) = vumul(fin(x51), x10);
        at<float>(fr + 72) = vumul(fin(x52), x10);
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
                x61 = x54 + x10;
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
        x78 = fin(-p8->f32_00a8);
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
            x94 = p2->f32_0114;
            x95 = p2->f32_0118;
            x96 = p2->f32_011c;
            at<float>(p1) = vuadd(fin(at<float>(p1)), fin(p2->f32_0110));
            at<float>(p1 + 4) = vuadd(fin(x91), fin(x94));
            at<float>(p1 + 8) = vuadd(fin(x92), fin(x95));
            at<float>(p1 + 12) = vuadd(fin(x93), fin(x96));
            at<float>(p1 + 12) = 1.0f;
            w1 = q2.hi;
            w3 = q3.hi;
            n1 = 1;
            goto L_1439fa0;
        }
        w1 = q2.hi;
    }
    q4 = p2->q_0110;
    w2 = q4.lo;
    w3 = q4.hi;
L_1439f70:;
    at<q128>(p1) = q128{w2, w3};
    n1 = 0;
L_1439fa0:;
    vu.set(99, x1);
    vu.set(104, x2);
    vu.hset(2, w1);
    vu.hset(3, w3);
    return n1;
}

// gamecore_sub_01439FC8 (0x1439fc8)
void gamecore_sub_01439FC8(gptr<S9170> p1, gptr<S9022> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 256;
    gptr<S10082> p3{};
    gptr<S10059> p4{}, p18{}, p22{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, xd{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{};
    uint64_t w2{}, w3{};
    uint32_t p5{}, p6{}, p7{}, p8{}, p19{}, nd{}, p20{}, p21{}, p12{}, p13{}, p23{}, p24{};
    int32_t n1{}, n3{}, n4{}, n5{}, n2{};
    gptr<S1105> p14{}, p15{}, p17{}, p9{}, p10{};
    gptr<S1738> p16{}, p11{};
    q128 q1{}, q2{}, q3{};
    p3 = p2->p_00cc;
    p4 = p2->p_0018->p_0134;
    x1 = p2->f32_0134;
    x2 = p2->f32_0138;
    x3 = p2->f32_013c;
    x4 = p4->f32_0004;
    x5 = p4->f32_0008;
    x6 = p4->f32_000c;
    at<float>(fr) = vusub(fin(p2->f32_0130), fin(p4->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 4) = 0;
    x7 = fin(at<float>(fr));
    x8 = fin(at<float>(fr + 4));
    x9 = fin(at<float>(fr + 8));
    x10 = at<float>(fr + 12);
    x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr) = vumul(x7, x11);
    at<float>(fr + 4) = vumul(x8, x11);
    at<float>(fr + 8) = vumul(x9, x11);
    at<float>(fr + 12) = x10;
    x12 = fin(at<float>(fr));
    x13 = fin(at<float>(fr + 4));
    x14 = fin(at<float>(fr + 8));
    x15 = vumul(x13, x13);
    x16 = vumul(x14, x14);
    w2 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(at<float>(fr + 12))) << 32;
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x12, x12), x15), x16)) | 0))) == 0.0f)
    {
        p5 = p2->p_0018->i32_0138;
        x17 = p2->f32_0134;
        x18 = p2->f32_0138;
        x19 = p2->f32_013c;
        x20 = at<float>(p5 + 4);
        x21 = at<float>(p5 + 8);
        x22 = at<float>(p5 + 12);
        at<float>(fr) = vusub(fin(p2->f32_0130), fin(at<float>(p5)));
        at<float>(fr + 4) = vusub(fin(x17), fin(x20));
        at<float>(fr + 8) = vusub(fin(x18), fin(x21));
        at<float>(fr + 12) = vusub(fin(x19), fin(x22));
        at<float>(fr + 4) = 0.0f;
        x23 = fin(at<float>(fr));
        x24 = fin(at<float>(fr + 4));
        x25 = fin(at<float>(fr + 8));
        x26 = at<float>(fr + 12);
        x27 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x23, x23)), vumul(1.0f, vumul(x24, x24))), vumul(1.0f, vumul(x25, x25))));
        at<float>(fr) = vumul(x23, x27);
        at<float>(fr + 4) = vumul(x24, x27);
        at<float>(fr + 8) = vumul(x25, x27);
        at<float>(fr + 12) = x26;
    }
    x28 = fin(p2->f32_00d0);
    x29 = fin(p2->f32_00d4);
    x30 = fin(p2->f32_00d8);
    x31 = fin(p2->f32_00dc);
    x32 = vumul(x29, x31);
    x33 = vuadd(1.0f, 1.0f);
    p6 = fr + 16;
    at<float>(p6) = vumul(vusub(vumul(x30, x28), vumul(x31, x29)), x33);
    at<float>(p6 + 4) = vumul(vuadd(vumul(x30, x29), vumul(x28, x31)), x33);
    at<float>(p6 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x28, x28)), vumul(x29, x29)), x33), 1.0f);
    at<float>(p6 + 12) = vusub(1.0f, 1.0f);
    at<float>(fr + 20) = 0.0f;
    p7 = fr + 16;
    x34 = fin(at<float>(p7));
    x35 = fin(at<float>(p7 + 4));
    x36 = fin(at<float>(p7 + 8));
    x37 = at<float>(p7 + 12);
    x38 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x34, x34)), vumul(1.0f, vumul(x35, x35))), vumul(1.0f, vumul(x36, x36))));
    p8 = fr + 16;
    at<float>(p8) = vumul(x34, x38);
    at<float>(p8 + 4) = vumul(x35, x38);
    at<float>(p8 + 8) = vumul(x36, x38);
    at<float>(p8 + 12) = x37;
    n1 = p3->i32_0154;
    if (n1 != 1)
    {
        if (n1 >= 2)
        {
            if (n1 == 2)
            {
                p14 = p2->p_0004;
                p15 = p2->p_0018;
                p16 = p2->p_0014;
                vu.hset(2, w2);
                vu.set(35, x32);
                tick(8);
                n3 = chkAttainExecLayout(p14, (uint32_t)p3 + 352, p15, p16, fr, xd);
                x32 = vu.get(35);
                w2 = vu.hget(2);
                if (n3 == 1)
                {
                    p3->i32_0154 = 3;
                    p3->q_0160 = at<q128>((uint32_t)p2 + 304);
                    q1 = p2->p_0018->p_0134->q_0000;
                    p3->q_0170 = q1;
                    q2 = at<q128>(p2->p_0018->i32_013c);
                    p3->f32_0190 = 0.0f;
                    p3->q_0180 = q2;
                    w2 = q1.hi;
                    w1 = q2.hi;
                    goto L_143a3e0;
                }
                p17 = p2->p_0018;
                p18 = p17->p_0134;
                p19 = (uint32_t)p2 + 304;
                x48 = vusub(fin(at<float>(p19)), fin(p18->f32_0000));
                x49 = vusub(fin(at<float>(p19 + 8)), fin(p18->f32_0008));
                if (!(vusqrt(vuadd(vumul(x48, x48), vumul(x49, x49))) < fin(p3->f32_0194)))
                {
                    tick(8);
                    n4 = getPathColiGroup(p2->p_0004);
                    n5 = slot::ClipCollisionDirect(fr + 96, p2->p_0018->p_0134, (uint32_t)p2 + 304, n4, fr, xd, nd, 0x143a368u);
                    x32 = vu.get(35);
                    w2 = vu.hget(2);
                    w1 = vu.hget(4);
                    if (n5 == 0)
                    {
                        x50 = fin(-p3->f32_0194);
                        p20 = fr;
                        x51 = at<float>(p20 + 4);
                        x52 = at<float>(p20 + 8);
                        x53 = at<float>(p20 + 12);
                        at<float>(fr + 80) = vumul(fin(at<float>(p20)), x50);
                        at<float>(fr + 84) = vumul(fin(x51), x50);
                        at<float>(fr + 88) = vumul(fin(x52), x50);
                        at<float>(fr + 92) = x53;
                        at<float>(fr + 84) = fin(at<float>(fr + 84)) + fin(p3->f32_0198);
                        p21 = (uint32_t)p2 + 304;
                        x54 = at<float>(p21 + 4);
                        x55 = at<float>(p21 + 8);
                        x56 = at<float>(p21 + 12);
                        x57 = at<float>(fr + 84);
                        x58 = at<float>(fr + 88);
                        at<float>(fr + 32) = vuadd(fin(at<float>(p21)), fin(at<float>(fr + 80)));
                        at<float>(fr + 36) = vuadd(fin(x54), fin(x57));
                        at<float>(fr + 40) = vuadd(fin(x55), fin(x58));
                        at<float>(fr + 44) = x56;
                        at<float>(fr + 44) = 1.0f;
                        goto L_143a3d8;
                    }
                }
            }
            else
            {
                if (n1 != 3)
                    goto L_143a3e0;
                p22 = p2->p_0018->p_0134;
                x59 = p3->f32_0164;
                x60 = p3->f32_0168;
                x61 = p3->f32_016c;
                x62 = p22->f32_0004;
                x63 = p22->f32_0008;
                x64 = p22->f32_000c;
                at<float>(fr + 48) = vusub(fin(p3->f32_0160), fin(p22->f32_0000));
                at<float>(fr + 52) = vusub(fin(x59), fin(x62));
                at<float>(fr + 56) = vusub(fin(x60), fin(x63));
                at<float>(fr + 60) = vusub(fin(x61), fin(x64));
                x65 = p3->f32_0164;
                x66 = p3->f32_0168;
                x67 = p3->f32_016c;
                x68 = p3->f32_0174;
                x69 = p3->f32_0178;
                x70 = p3->f32_017c;
                at<float>(fr + 64) = vusub(fin(p3->f32_0160), fin(p3->f32_0170));
                at<float>(fr + 68) = vusub(fin(x65), fin(x68));
                at<float>(fr + 72) = vusub(fin(x66), fin(x69));
                at<float>(fr + 76) = vusub(fin(x67), fin(x70));
                at<float>(fr + 68) = 0.0f;
                at<float>(fr + 52) = 0.0f;
                x71 = fin(at<float>(fr + 48));
                x72 = fin(at<float>(fr + 52));
                x73 = fin(at<float>(fr + 56));
                x74 = at<float>(fr + 60);
                x75 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x71, x71)), vumul(1.0f, vumul(x72, x72))), vumul(1.0f, vumul(x73, x73))));
                at<float>(fr + 48) = vumul(x71, x75);
                at<float>(fr + 52) = vumul(x72, x75);
                at<float>(fr + 56) = vumul(x73, x75);
                at<float>(fr + 60) = x74;
                x76 = fin(at<float>(fr + 64));
                x77 = fin(at<float>(fr + 68));
                x78 = fin(at<float>(fr + 72));
                x79 = at<float>(fr + 76);
                x80 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x76, x76)), vumul(1.0f, vumul(x77, x77))), vumul(1.0f, vumul(x78, x78))));
                at<float>(fr + 64) = vumul(x76, x80);
                at<float>(fr + 68) = vumul(x77, x80);
                at<float>(fr + 72) = vumul(x78, x80);
                at<float>(fr + 76) = x79;
                x81 = vuadd(0.0f, 1.0f);
                x82 = vumul(fin(at<float>(fr + 52)), fin(at<float>(fr + 68)));
                x83 = vumul(fin(at<float>(fr + 56)), fin(at<float>(fr + 72)));
                w2 = (uint64_t)(uint32_t)asint(x83) | sx64(asint(at<float>(fr + 76))) << 32;
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 48)), fin(at<float>(fr + 64)))), vumul(x81, x82)), vumul(x81, x83))) | 0))) >= 0.049999997f)
                    goto L_143a3e4;
            }
            vu.hset(2, w2);
            vu.set(35, x32);
            tick(8);
            gamecore_sub_0143A878(p2, fr, fr + 16, fr + 32, fr);
            w3 = vu.hget(2);
            w1 = vu.hget(4);
            w2 = w3;
            goto L_143a3e4;
        }
        if (n1 == 0)
        {
            vu.hset(2, w2);
            vu.set(35, x32);
            tick(8);
            gamecore_sub_0143A878(p2, fr, fr + 16, fr + 32, fr);
            w2 = vu.hget(2);
            w1 = vu.hget(4);
            goto L_143a3e0;
        }
        goto L_143a3e4;
    }
    p9 = p2->p_0004;
    p10 = p2->p_0018;
    p11 = p2->p_0014;
    vu.hset(2, w2);
    vu.set(35, x32);
    tick(8);
    n2 = chkAttainExecLayout(p9, (uint32_t)p3 + 352, p10, p11, fr, xd);
    w2 = vu.hget(2);
    if (n2 != 1)
        goto L_143a3e4;
    x39 = fin(-p3->f32_0194);
    p12 = fr;
    x40 = at<float>(p12 + 4);
    x41 = at<float>(p12 + 8);
    x42 = at<float>(p12 + 12);
    at<float>(fr + 80) = vumul(fin(at<float>(p12)), x39);
    at<float>(fr + 84) = vumul(fin(x40), x39);
    at<float>(fr + 88) = vumul(fin(x41), x39);
    at<float>(fr + 92) = x42;
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + fin(p3->f32_0198);
    p13 = (uint32_t)p2 + 304;
    x43 = at<float>(p13 + 4);
    x44 = at<float>(p13 + 8);
    x45 = at<float>(p13 + 12);
    x46 = at<float>(fr + 84);
    x47 = at<float>(fr + 88);
    at<float>(fr + 32) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 80)));
    at<float>(fr + 36) = vuadd(fin(x43), fin(x46));
    at<float>(fr + 40) = vuadd(fin(x44), fin(x47));
    at<float>(fr + 44) = x45;
    at<float>(fr + 44) = 1.0f;
    p3->i32_0154 = 2;
L_143a3d8:;
    q3 = at<q128>(fr + 32);
    at<q128>((uint32_t)p3 + 352) = q3;
    w2 = q3.hi;
L_143a3e0:;
L_143a3e4:;
    p23 = (uint32_t)p3 + 352;
    x84 = fin(at<float>(p23));
    x85 = fin(at<float>(p23 + 4));
    x86 = fin(at<float>(p23 + 8));
    x87 = at<float>(p23 + 12);
    x88 = fin(x87);
    p24 = (uint32_t)p2 + 32;
    x89 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p24 + 4)), x84), vumul(fin(at<float>((uint32_t)p2 + 32 + 20)), x85)), vumul(fin(at<float>((uint32_t)p2 + 32 + 36)), x86)), vumul(fin(at<float>((uint32_t)p2 + 32 + 52)), x88));
    x90 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p24 + 8)), x84), vumul(fin(at<float>((uint32_t)p2 + 32 + 24)), x85)), vumul(fin(at<float>((uint32_t)p2 + 32 + 40)), x86)), vumul(fin(at<float>((uint32_t)p2 + 32 + 56)), x88));
    x91 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p24 + 12)), x84), vumul(fin(at<float>((uint32_t)p2 + 32 + 28)), x85)), vumul(fin(at<float>((uint32_t)p2 + 32 + 44)), x86)), vumul(fin(at<float>((uint32_t)p2 + 32 + 60)), x88));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p24)), x84), vumul(fin(at<float>((uint32_t)p2 + 32 + 16)), x85)), vumul(fin(at<float>((uint32_t)p2 + 32 + 32)), x86)), vumul(fin(at<float>((uint32_t)p2 + 32 + 48)), x88));
    p1->f32_0004 = x89;
    p1->f32_0008 = x90;
    p1->f32_000c = x91;
    vu.set(35, x87);
    vu.set(41, x89);
    vu.set(42, x90);
    vu.set(43, x91);
    vu.hset(2, w2);
    vu.hset(4, w1);
}

// getCalcAttackPassagePoint2 (0x143a440)
void getCalcAttackPassagePoint2(gptr<S9175> p1, gptr<S9022> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 256;
    gptr<S10082> p3{};
    gptr<S10059> p4{}, p19{}, p15{};
    gptr<S1105> p5{}, p12{}, p13{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, xd{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{};
    uint64_t w2{};
    uint32_t p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p16{}, nd{}, p17{}, p18{}, p20{}, p21{};
    int32_t n1{}, n2{}, n3{}, n4{};
    q128 q1{}, q2{}, q3{}, q4{};
    gptr<S1738> p14{};
    p3 = p2->p_00cc;
    p4 = p2->p_0018->p_0134;
    p5 = p2->p_0004;
    x1 = p2->f32_0134;
    x2 = p2->f32_0138;
    x3 = p2->f32_013c;
    x4 = p4->f32_0004;
    x5 = p4->f32_0008;
    x6 = p4->f32_000c;
    at<float>(fr) = vusub(fin(p2->f32_0130), fin(p4->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 4) = 0;
    x7 = fin(at<float>(fr));
    x8 = fin(at<float>(fr + 4));
    x9 = fin(at<float>(fr + 8));
    x10 = at<float>(fr + 12);
    x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr) = vumul(x7, x11);
    at<float>(fr + 4) = vumul(x8, x11);
    at<float>(fr + 8) = vumul(x9, x11);
    at<float>(fr + 12) = x10;
    x12 = fin(at<float>(fr));
    x13 = fin(at<float>(fr + 4));
    x14 = fin(at<float>(fr + 8));
    x15 = vumul(x13, x13);
    x16 = vumul(x14, x14);
    w2 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(at<float>(fr + 12))) << 32;
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x12, x12), x15), x16)) | 0))) == 0.0f)
    {
        p6 = p2->p_0018->i32_0138;
        x17 = p2->f32_0134;
        x18 = p2->f32_0138;
        x19 = p2->f32_013c;
        x20 = at<float>(p6 + 4);
        x21 = at<float>(p6 + 8);
        x22 = at<float>(p6 + 12);
        at<float>(fr) = vusub(fin(p2->f32_0130), fin(at<float>(p6)));
        at<float>(fr + 4) = vusub(fin(x17), fin(x20));
        at<float>(fr + 8) = vusub(fin(x18), fin(x21));
        at<float>(fr + 12) = vusub(fin(x19), fin(x22));
        at<float>(fr + 4) = 0.0f;
        x23 = fin(at<float>(fr));
        x24 = fin(at<float>(fr + 4));
        x25 = fin(at<float>(fr + 8));
        x26 = at<float>(fr + 12);
        x27 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x23, x23)), vumul(1.0f, vumul(x24, x24))), vumul(1.0f, vumul(x25, x25))));
        at<float>(fr) = vumul(x23, x27);
        at<float>(fr + 4) = vumul(x24, x27);
        at<float>(fr + 8) = vumul(x25, x27);
        at<float>(fr + 12) = x26;
    }
    x28 = fin(p2->f32_00d0);
    x29 = fin(p2->f32_00d4);
    x30 = fin(p2->f32_00d8);
    x31 = fin(p2->f32_00dc);
    x32 = vuadd(1.0f, 1.0f);
    p7 = fr + 16;
    at<float>(p7) = vumul(vusub(vumul(x30, x28), vumul(x31, x29)), x32);
    at<float>(p7 + 4) = vumul(vuadd(vumul(x30, x29), vumul(x28, x31)), x32);
    at<float>(p7 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x28, x28)), vumul(x29, x29)), x32), 1.0f);
    at<float>(p7 + 12) = vusub(1.0f, 1.0f);
    at<float>(fr + 20) = 0.0f;
    p8 = fr + 16;
    x33 = fin(at<float>(p8));
    x34 = fin(at<float>(p8 + 4));
    x35 = fin(at<float>(p8 + 8));
    x36 = at<float>(p8 + 12);
    x37 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35))));
    p9 = fr + 16;
    at<float>(p9) = vumul(x33, x37);
    at<float>(p9 + 4) = vumul(x34, x37);
    at<float>(p9 + 8) = vumul(x35, x37);
    at<float>(p9 + 12) = x36;
    n1 = p3->i32_0154;
    if (n1 == 1)
    {
        x38 = fin(-p3->f32_0194);
        p10 = fr;
        x39 = at<float>(p10 + 4);
        x40 = at<float>(p10 + 8);
        x41 = at<float>(p10 + 12);
        at<float>(fr + 80) = vumul(fin(at<float>(p10)), x38);
        at<float>(fr + 84) = vumul(fin(x39), x38);
        at<float>(fr + 88) = vumul(fin(x40), x38);
        at<float>(fr + 92) = x41;
        at<float>(fr + 84) = fin(at<float>(fr + 84)) + fin(p3->f32_0198);
        p11 = (uint32_t)p2 + 304;
        x42 = at<float>(p11 + 4);
        x43 = at<float>(p11 + 8);
        x44 = at<float>(p11 + 12);
        x45 = at<float>(fr + 84);
        x46 = at<float>(fr + 88);
        at<float>(fr + 32) = vuadd(fin(at<float>(p11)), fin(at<float>(fr + 80)));
        at<float>(fr + 36) = vuadd(fin(x42), fin(x45));
        at<float>(fr + 40) = vuadd(fin(x43), fin(x46));
        at<float>(fr + 44) = x44;
        at<float>(fr + 44) = 1.0f;
        p3->i32_0154 = 2;
        q1 = at<q128>(fr + 32);
        p3->q_0160 = q1;
        vu.hset(2, q1.hi);
        tick(8);
        setRouteLockPathWork(p5, 1);
        w2 = q1.hi;
    }
    else
    {
        if (n1 >= 2)
        {
            if (n1 != 2)
            {
                if (n1 != 3)
                    goto L_143a824;
                p19 = p2->p_0018->p_0134;
                x58 = p3->f32_0164;
                x59 = p3->f32_0168;
                x60 = p3->f32_016c;
                x61 = p19->f32_0004;
                x62 = p19->f32_0008;
                x63 = p19->f32_000c;
                at<float>(fr + 48) = vusub(fin(p3->f32_0160), fin(p19->f32_0000));
                at<float>(fr + 52) = vusub(fin(x58), fin(x61));
                at<float>(fr + 56) = vusub(fin(x59), fin(x62));
                at<float>(fr + 60) = vusub(fin(x60), fin(x63));
                x64 = p3->f32_0164;
                x65 = p3->f32_0168;
                x66 = p3->f32_016c;
                x67 = p3->f32_0174;
                x68 = p3->f32_0178;
                x69 = p3->f32_017c;
                at<float>(fr + 64) = vusub(fin(p3->f32_0160), fin(p3->f32_0170));
                at<float>(fr + 68) = vusub(fin(x64), fin(x67));
                at<float>(fr + 72) = vusub(fin(x65), fin(x68));
                at<float>(fr + 76) = vusub(fin(x66), fin(x69));
                at<float>(fr + 68) = 0.0f;
                at<float>(fr + 52) = 0.0f;
                x70 = fin(at<float>(fr + 48));
                x71 = fin(at<float>(fr + 52));
                x72 = fin(at<float>(fr + 56));
                x73 = at<float>(fr + 60);
                x74 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x70, x70)), vumul(1.0f, vumul(x71, x71))), vumul(1.0f, vumul(x72, x72))));
                at<float>(fr + 48) = vumul(x70, x74);
                at<float>(fr + 52) = vumul(x71, x74);
                at<float>(fr + 56) = vumul(x72, x74);
                at<float>(fr + 60) = x73;
                x75 = fin(at<float>(fr + 64));
                x76 = fin(at<float>(fr + 68));
                x77 = fin(at<float>(fr + 72));
                x78 = at<float>(fr + 76);
                x79 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x75, x75)), vumul(1.0f, vumul(x76, x76))), vumul(1.0f, vumul(x77, x77))));
                at<float>(fr + 64) = vumul(x75, x79);
                at<float>(fr + 68) = vumul(x76, x79);
                at<float>(fr + 72) = vumul(x77, x79);
                at<float>(fr + 76) = x78;
                x80 = vuadd(0.0f, 1.0f);
                x81 = vumul(fin(at<float>(fr + 52)), fin(at<float>(fr + 68)));
                x82 = vumul(fin(at<float>(fr + 56)), fin(at<float>(fr + 72)));
                w2 = (uint64_t)(uint32_t)asint(x82) | sx64(asint(at<float>(fr + 76))) << 32;
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 48)), fin(at<float>(fr + 64)))), vumul(x80, x81)), vumul(x80, x82))) | 0))) >= 0.049999997f)
                    goto L_143a824;
                p3->i32_0154 = 0;
                p3->i32_0030 = 0;
                vu.hset(2, w2);
                tick(8);
                setRouteLockPathWork(p5, 0);
                goto L_143a824;
            }
            p12 = p2->p_0004;
            p13 = p2->p_0018;
            p14 = p2->p_0014;
            vu.hset(2, w2);
            vu.set(35, vumul(x29, x31));
            tick(8);
            n2 = chkAttainExecLayout(p12, (uint32_t)p3 + 352, p13, p14, fr, xd);
            if (n2 != 1)
            {
                p15 = p2->p_0018->p_0134;
                p16 = (uint32_t)p2 + 304;
                x47 = vusub(fin(at<float>(p16)), fin(p15->f32_0000));
                x48 = vusub(fin(at<float>(p16 + 8)), fin(p15->f32_0008));
                if (!(vusqrt(vuadd(vumul(x47, x47), vumul(x48, x48))) < fin(p3->f32_0194)))
                {
                    tick(8);
                    n3 = getPathColiGroup(p2->p_0004);
                    n4 = slot::ClipCollisionDirect(fr + 96, p2->p_0018->p_0134, (uint32_t)p2 + 304, n3, fr, xd, nd, 0x143a788u);
                    w1 = vu.hget(4);
                    if (n4 == 0)
                    {
                        x49 = fin(-p3->f32_0194);
                        p17 = fr;
                        x50 = at<float>(p17 + 4);
                        x51 = at<float>(p17 + 8);
                        x52 = at<float>(p17 + 12);
                        at<float>(fr + 176) = vumul(fin(at<float>(p17)), x49);
                        at<float>(fr + 180) = vumul(fin(x50), x49);
                        at<float>(fr + 184) = vumul(fin(x51), x49);
                        at<float>(fr + 188) = x52;
                        at<float>(fr + 180) = fin(at<float>(fr + 180)) + fin(p3->f32_0198);
                        p18 = (uint32_t)p2 + 304;
                        x53 = at<float>(p18 + 4);
                        x54 = at<float>(p18 + 8);
                        x55 = at<float>(p18 + 12);
                        x56 = at<float>(fr + 180);
                        x57 = at<float>(fr + 184);
                        at<float>(fr + 32) = vuadd(fin(at<float>(p18)), fin(at<float>(fr + 176)));
                        at<float>(fr + 36) = vuadd(fin(x53), fin(x56));
                        at<float>(fr + 40) = vuadd(fin(x54), fin(x57));
                        at<float>(fr + 44) = x55;
                        at<float>(fr + 44) = 1.0f;
                        q2 = at<q128>(fr + 32);
                        p3->q_0160 = q2;
                        w2 = q2.hi;
                        goto L_143a820;
                    }
                }
            }
            p3->i32_0154 = 3;
            at<q128>((uint32_t)p3 + 352) = at<q128>((uint32_t)p2 + 304);
            q3 = p2->p_0018->p_0134->q_0000;
            p3->q_0170 = q3;
            q4 = at<q128>(p2->p_0018->i32_013c);
            p3->f32_0190 = 0.0f;
            p3->q_0180 = q4;
            w2 = q3.hi;
            w1 = q4.hi;
        }
L_143a820:;
    }
L_143a824:;
    p20 = (uint32_t)p3 + 352;
    x83 = fin(at<float>(p20));
    x84 = fin(at<float>(p20 + 4));
    x85 = fin(at<float>(p20 + 8));
    x86 = at<float>(p20 + 12);
    x87 = fin(x86);
    p21 = (uint32_t)p2 + 32;
    x88 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21 + 4)), x83), vumul(fin(at<float>((uint32_t)p2 + 32 + 20)), x84)), vumul(fin(at<float>((uint32_t)p2 + 32 + 36)), x85)), vumul(fin(at<float>((uint32_t)p2 + 32 + 52)), x87));
    x89 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21 + 8)), x83), vumul(fin(at<float>((uint32_t)p2 + 32 + 24)), x84)), vumul(fin(at<float>((uint32_t)p2 + 32 + 40)), x85)), vumul(fin(at<float>((uint32_t)p2 + 32 + 56)), x87));
    x90 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21 + 12)), x83), vumul(fin(at<float>((uint32_t)p2 + 32 + 28)), x84)), vumul(fin(at<float>((uint32_t)p2 + 32 + 44)), x85)), vumul(fin(at<float>((uint32_t)p2 + 32 + 60)), x87));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21)), x83), vumul(fin(at<float>((uint32_t)p2 + 32 + 16)), x84)), vumul(fin(at<float>((uint32_t)p2 + 32 + 32)), x85)), vumul(fin(at<float>((uint32_t)p2 + 32 + 48)), x87));
    p1->f32_0004 = x88;
    p1->f32_0008 = x89;
    p1->f32_000c = x90;
    vu.set(35, x86);
    vu.set(41, x88);
    vu.set(42, x89);
    vu.set(43, x90);
    vu.hset(2, w2);
    vu.hset(4, w1);
}

// gamecore_sub_0143A878 (0x143a878)
void gamecore_sub_0143A878(gptr<S9022> p1, gptr<S9178> p2, gptr<S9179> p3, uint32_t p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    gptr<S10082> p5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, xd{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{};
    uint64_t w1{};
    gptr<S10059> p6{}, p7{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, nd{}, p14{}, p15{};
    q128 q1{};
    gptr<S1105> p16{};
    p5 = p1->p_00cc;
    x1 = vuadd(0.0f, 1.0f);
    x2 = vumul(fin(p2->f32_0004), fin(p3->f32_0004));
    x3 = vumul(fin(p2->f32_0008), fin(p3->f32_0008));
    w1 = (uint64_t)(uint32_t)asint(x3) | sx64(asint(p3->f32_000c)) << 32;
    x4 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p3->f32_0000))), vumul(x1, x2)), vumul(x1, x3))) | 0)));
    if (0.0f > x4)
    {
        x5 = p5->f32_0194;
        x6 = fin(x5) + fin(p5->f32_019c);
        p6 = p1->p_0018->p_0134;
        x7 = vusub(fin(p5->f32_0160), fin(p6->f32_0000));
        x8 = vusub(fin(p5->f32_0168), fin(p6->f32_0008));
        n1 = x6 > vusqrt(vuadd(vumul(x7, x7), vumul(x8, x8))) ? int32_t(asint(x6)) : int32_t(asint(-x6));
    }
    else
    {
        x9 = fin(p5->f32_0194);
        x10 = fin(p5->f32_019c);
        p7 = p1->p_0018->p_0134;
        x11 = vusub(fin(p5->f32_0160), fin(p7->f32_0000));
        x12 = vusub(fin(p5->f32_0168), fin(p7->f32_0008));
        if (x9 + x10 > vusqrt(vuadd(vumul(x11, x11), vumul(x12, x12))))
            x13 = x9 + x10;
        else
        {
            if (0.8660254f <= x4)
            {
                p5->i32_0154 = 2;
                vu.hset(2, w1);
                tick(8);
                gamecore_sub_0143D690(p1, p2, p4);
                w1 = vu.hget(2);
                goto L_143a9e8;
            }
            x13 = x9 + x10;
        }
        n1 = asint(x13);
    }
    x14 = p2->f32_0004;
    x15 = p2->f32_0008;
    x16 = p2->f32_000c;
    x17 = fin(asfloat((uint32_t)n1));
    p8 = fr;
    at<float>(p8) = vumul(fin(p2->f32_0000), x17);
    at<float>(p8 + 4) = vumul(fin(x14), x17);
    at<float>(p8 + 8) = vumul(fin(x15), x17);
    at<float>(p8 + 12) = x16;
L_143a9e8:;
    x18 = g::f32_0146c840;
    n2 = g::a_0146c840;
    n3 = 0;
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        tick(8);
        iosRotMatrixY(fr + 112, fin(x18) * 0.017453292f, fr, xd);
        p9 = fr;
        x19 = fin(at<float>(p9));
        x20 = fin(at<float>(p9 + 4));
        x21 = fin(at<float>(p9 + 8));
        x22 = fin(at<float>(p9 + 12));
        p10 = fr + 112;
        x23 = at<float>(p10 + 4);
        x24 = at<float>(p10 + 8);
        x25 = at<float>(p10 + 12);
        x26 = at<float>(fr + 112 + 20);
        x27 = at<float>(fr + 112 + 24);
        x28 = at<float>(fr + 112 + 28);
        x29 = at<float>(fr + 112 + 36);
        x30 = at<float>(fr + 112 + 40);
        x31 = at<float>(fr + 112 + 44);
        x32 = at<float>(fr + 112 + 52);
        x33 = at<float>(fr + 112 + 56);
        x34 = at<float>(fr + 112 + 60);
        p11 = fr + 16;
        at<float>(p11) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x19), vumul(fin(at<float>(fr + 112 + 16)), x20)), vumul(fin(at<float>(fr + 112 + 32)), x21)), vumul(fin(at<float>(fr + 112 + 48)), x22));
        at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(fin(x23), x19), vumul(fin(x26), x20)), vumul(fin(x29), x21)), vumul(fin(x32), x22));
        at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(fin(x24), x19), vumul(fin(x27), x20)), vumul(fin(x30), x21)), vumul(fin(x33), x22));
        at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(fin(x25), x19), vumul(fin(x28), x20)), vumul(fin(x31), x21)), vumul(fin(x34), x22));
        x35 = fin(p5->f32_0194);
        at<float>(fr + 20) = fin(at<float>(fr + 20)) + fdiv(fin(p5->f32_0198), x35) * (x35 + fin(p5->f32_019c));
        p12 = (uint32_t)p1 + 304;
        x36 = at<float>(p12 + 4);
        x37 = at<float>(p12 + 8);
        x38 = at<float>(p12 + 12);
        p13 = fr + 16;
        x39 = at<float>(p13 + 4);
        x40 = at<float>(p13 + 8);
        at<float>(p4) = vuadd(fin(at<float>(p12)), fin(at<float>(p13)));
        at<float>(p4 + 4) = vuadd(fin(x36), fin(x39));
        at<float>(p4 + 8) = vuadd(fin(x37), fin(x40));
        at<float>(p4 + 12) = x38;
        at<float>(p4 + 12) = 1.0f;
        tick(8);
        n4 = getPathColiGroup(p1->p_0004);
        n5 = slot::ClipCollisionDirect(fr + 32, p1->p_0018->p_0134, p4, n4, fr, xd, nd, 0x143aab0u);
        w1 = vu.hget(2);
        if (n5 == 0)
        {
            tick(8);
            n6 = getPathColiGroup(p1->p_0004);
            n7 = slot::ClipCollisionDirect(fr + 32, p4, (uint32_t)p1 + 304, n6, fr, xd, nd, 0x143aad4u);
            w1 = vu.hget(2);
            if (n7 == 0)
                goto L_143aaf0;
        }
        if (n3 + 1 < 8)
        {
            x18 = at<float>(n2 + 4);
            n2 += 4;
            n3 += 1;
            continue;
        }
        break;
L_143aaf0:;
        if (n3 == 8)
        {
            x41 = fin(p5->f32_0194);
            at<float>(fr + 4) = fin(at<float>(fr + 4)) + fdiv(fin(p5->f32_0198), x41) * (x41 + fin(p5->f32_019c));
            p14 = (uint32_t)p1 + 304;
            x42 = at<float>(p14 + 4);
            x43 = at<float>(p14 + 8);
            x44 = at<float>(p14 + 12);
            p15 = fr;
            x45 = at<float>(p15 + 4);
            x46 = at<float>(p15 + 8);
            at<float>(p4) = vuadd(fin(at<float>(p14)), fin(at<float>(p15)));
            at<float>(p4 + 4) = vuadd(fin(x42), fin(x45));
            at<float>(p4 + 8) = vuadd(fin(x43), fin(x46));
            at<float>(p4 + 12) = x44;
            at<float>(p4 + 12) = 1.0f;
        }
        p5->i32_0154 = 1;
        q1 = at<q128>(p4);
        p5->q_0160 = q1;
        p16 = p1->p_0004;
        vu.hset(2, q1.hi);
        tick(8);
        n8 = addPassageInsertPos(p16, p4);
        if (n8 == 0)
            return;
        tick(8);
        setRayCutPassageWork(p1->p_0004, 0, 0);
        return;
    }
    n3 += 1;
    goto L_143aaf0;
}

// gamecore_sub_0143ABA8 (0x143aba8)
void gamecore_sub_0143ABA8(int32_t n1, gptr<S9181> p1, gptr<S9182> p2, gptr<S9022> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 336;
    at<int32_t>(fr + 192) = n1;
    const gptr<S10082> p4 = p3->p_00cc;
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    const float x7 = p1->f32_000c;
    const float x8 = p3->f32_0124;
    const float x9 = p3->f32_0128;
    const float x10 = p3->f32_012c;
    at<float>(fr) = vusub(fin(p1->f32_0000), fin(p3->f32_0120));
    at<float>(fr + 4) = vusub(fin(x5), fin(x8));
    at<float>(fr + 8) = vusub(fin(x6), fin(x9));
    at<float>(fr + 12) = vusub(fin(x7), fin(x10));
    const float x11 = fin(at<float>(fr));
    const float x12 = fin(at<float>(fr + 4));
    const float x13 = fin(at<float>(fr + 8));
    const float x14 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    const float x15 = fdiv(x14, fin(p4->f32_0224));
    const float x16 = fin(at<float>(fr));
    const float x17 = fin(at<float>(fr + 4));
    const float x18 = fin(at<float>(fr + 8));
    const float x19 = at<float>(fr + 12);
    const float x20 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18))));
    at<float>(fr) = vumul(x16, x20);
    at<float>(fr + 4) = vumul(x17, x20);
    at<float>(fr + 8) = vumul(x18, x20);
    at<float>(fr + 12) = x19;
    const float x21 = at<float>(fr);
    const float x22 = at<float>(fr + 8);
    const float x23 = p2->f32_0000;
    const float x24 = p2->f32_0008;
    const float x25 = vuadd(0.0f, 1.0f);
    const float x26 = vumul(fin(at<float>(fr + 4)), fin(p2->f32_0004));
    const float x27 = at<float>(fr + 4);
    const float x28 = at<float>(fr + 8);
    const float x29 = at<float>(fr + 12);
    const float x30 = p2->f32_0004;
    const float x31 = p2->f32_0008;
    const float x32 = p2->f32_000c;
    at<float>(fr + 32) = vuadd(fin(at<float>(fr)), fin(p2->f32_0000));
    at<float>(fr + 36) = vuadd(fin(x27), fin(x30));
    at<float>(fr + 40) = vuadd(fin(x28), fin(x31));
    at<float>(fr + 44) = vuadd(fin(x29), fin(x32));
    const float x33 = fin(at<float>(fr + 32));
    const float x34 = fin(at<float>(fr + 36));
    const float x35 = fin(at<float>(fr + 40));
    const float x36 = at<float>(fr + 44);
    const float x37 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35))));
    at<float>(fr + 32) = vumul(x33, x37);
    at<float>(fr + 36) = vumul(x34, x37);
    at<float>(fr + 40) = vumul(x35, x37);
    at<float>(fr + 44) = x36;
    const float x38 = vuadd(0.0f, 1.0f);
    const float x39 = vumul(fin(at<float>(fr + 36)), fin(p2->f32_0004));
    const float x40 = fdiv(x14 * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x21), fin(x23))), vumul(x25, x26)), vumul(x25, vumul(fin(x22), fin(x24))))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(p2->f32_0000))), vumul(x38, x39)), vumul(x38, vumul(fin(at<float>(fr + 40)), fin(p2->f32_0008))))) | 0))));
    const float x41 = -x40;
    const float x42 = at<float>(fr + 36);
    const float x43 = at<float>(fr + 40);
    const float x44 = at<float>(fr + 44);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 32)), x41);
    at<float>(fr + 20) = vumul(fin(x42), x41);
    at<float>(fr + 24) = vumul(fin(x43), x41);
    at<float>(fr + 28) = x44;
    q128 q1 = p1->q_0000;
    const float x45 = fabs_(x40);
    at<q128>(at<int32_t>(fr + 192)) = q1;
    vu.hset(2, q1.hi);
    tick(8);
    getTurnAndPitchFromDir(p2, fr + 176, fr + 180, fr);
    uint64_t w1 = vu.hget(2);
    float x46 = x45 * 0.19999999f;
    float x47 = 0.19999999f;
    for (;;)
    {
        tick(32);
        const float x48 = fdiv(x46, fin(p4->f32_0224));
        if (x48 >= 2.0f && x15 - x48 >= 2.0f)
        {
            const uint32_t p5 = fr + 16;
            const float x49 = at<float>(p5 + 4);
            const float x50 = at<float>(p5 + 8);
            const float x51 = at<float>(p5 + 12);
            at<float>(fr + 48) = vumul(fin(at<float>(p5)), x47);
            at<float>(fr + 52) = vumul(fin(x49), x47);
            at<float>(fr + 56) = vumul(fin(x50), x47);
            at<float>(fr + 60) = x51;
            const float x52 = at<float>(fr + 52);
            const float x53 = at<float>(fr + 56);
            const float x54 = at<float>(fr + 60);
            const float x55 = p1->f32_0004;
            const float x56 = p1->f32_0008;
            const float x57 = p1->f32_000c;
            at<float>(fr + 48) = vuadd(fin(at<float>(fr + 48)), fin(p1->f32_0000));
            at<float>(fr + 52) = vuadd(fin(x52), fin(x55));
            at<float>(fr + 56) = vuadd(fin(x53), fin(x56));
            at<float>(fr + 60) = vuadd(fin(x54), fin(x57));
            const float x58 = at<float>(fr + 52);
            const float x59 = at<float>(fr + 56);
            const float x60 = at<float>(fr + 60);
            const uint32_t p6 = (uint32_t)p3 + 288;
            const float x61 = at<float>(p6 + 4);
            const float x62 = at<float>(p6 + 8);
            const float x63 = at<float>(p6 + 12);
            const uint32_t p7 = fr + 64;
            at<float>(p7) = vusub(fin(at<float>(fr + 48)), fin(at<float>(p6)));
            at<float>(p7 + 4) = vusub(fin(x58), fin(x61));
            at<float>(p7 + 8) = vusub(fin(x59), fin(x62));
            at<float>(p7 + 12) = vusub(fin(x60), fin(x63));
            const uint32_t p8 = fr + 64;
            const float x64 = fin(at<float>(p8));
            const float x65 = fin(at<float>(p8 + 4));
            const float x66 = fin(at<float>(p8 + 8));
            const float x67 = at<float>(p8 + 12);
            const float x68 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x64, x64)), vumul(1.0f, vumul(x65, x65))), vumul(1.0f, vumul(x66, x66))));
            const uint32_t p9 = fr + 64;
            at<float>(p9) = vumul(x64, x68);
            at<float>(p9 + 4) = vumul(x65, x68);
            at<float>(p9 + 8) = vumul(x66, x68);
            at<float>(p9 + 12) = x67;
            vu.hset(2, w1);
            tick(8);
            getTurnAndPitchFromDir(fr + 64, fr + 184, fr + 188, fr);
            w1 = vu.hget(2);
            const gptr<S10082> p10 = p3->p_00cc;
            tick(8);
            float x69{};
            z2c::calcAngleTime(fr, fin(at<float>(fr + 184)) - fin(at<float>(fr + 176)), p3->f32_0148, p10->f32_009c, p10->f32_00a8, x69);
            const gptr<S10082> p11 = p3->p_00cc;
            tick(8);
            float x70{};
            z2c::calcAngleTime(fr, fin(at<float>(fr + 188)) - fin(at<float>(fr + 180)), p3->f32_014c, p11->f32_0098, p11->f32_00a8, x70);
            if (fin(x69) < x48 && fin(x70) < x48)
            {
                at<float>(fr + 60) = 1.0f;
                const float x71 = fin(at<float>(fr + 48));
                const float x72 = fin(at<float>(fr + 52));
                const float x73 = fin(at<float>(fr + 56));
                const float x74 = at<float>(fr + 60);
                const float x75 = fin(x74);
                const uint32_t p12 = (uint32_t)p3 + 96;
                const float x76 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12 + 4)), x71), vumul(fin(at<float>((uint32_t)p3 + 96 + 20)), x72)), vumul(fin(at<float>((uint32_t)p3 + 96 + 36)), x73)), vumul(fin(at<float>((uint32_t)p3 + 96 + 52)), x75));
                const float x77 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12 + 8)), x71), vumul(fin(at<float>((uint32_t)p3 + 96 + 24)), x72)), vumul(fin(at<float>((uint32_t)p3 + 96 + 40)), x73)), vumul(fin(at<float>((uint32_t)p3 + 96 + 56)), x75));
                const float x78 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12 + 12)), x71), vumul(fin(at<float>((uint32_t)p3 + 96 + 28)), x72)), vumul(fin(at<float>((uint32_t)p3 + 96 + 44)), x73)), vumul(fin(at<float>((uint32_t)p3 + 96 + 60)), x75));
                const uint32_t p13 = fr + 80;
                at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12)), x71), vumul(fin(at<float>((uint32_t)p3 + 96 + 16)), x72)), vumul(fin(at<float>((uint32_t)p3 + 96 + 32)), x73)), vumul(fin(at<float>((uint32_t)p3 + 96 + 48)), x75));
                at<float>(p13 + 4) = x76;
                at<float>(p13 + 8) = x77;
                at<float>(p13 + 12) = x78;
                const int32_t n2 = p3->p_0018->p_0134;
                vu.set(35, x74);
                vu.set(41, x76);
                vu.set(42, x77);
                vu.set(43, x78);
                uint32_t nd{};
                float xd{};
                const int32_t n3 = slot::ClipCollisionDirect(fr + 96, n2, fr + 80, g::a_01465888, fr, xd, nd, 0x143aea0u);
                x1 = vu.get(35);
                x2 = vu.get(41);
                x3 = vu.get(42);
                x4 = vu.get(43);
                q128 q2 = at<q128>(fr + 48);
                if (n3 == 0)
                {
                    at<q128>(at<int32_t>(fr + 192)) = q2;
                    w1 = q2.hi;
                    break;
                }
                w1 = q2.hi;
            }
        }
        x47 += 0.099999994f;
        if (x47 > 0.79999995f)
            break;
        x46 = x45 * x47;
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(2, w1);
}

// gamecore_sub_0143AF28 (0x143af28)
void gamecore_sub_0143AF28(gptr<S9181> p1, gptr<S9182> p2, int32_t n1, int32_t n2, int32_t n3, gptr<S9022> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    float x1 = vu.get(35);
    float x2 = vu.get(39);
    const uint32_t fr = sp - 240;
    q128 q1{}, q2{}, q3{};
    gptr<S10082> p4{}, p13{}, p14{};
    gptr<S1105> p5{};
    int32_t n4{}, n6{}, n7{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n20{}, n19{}, n21{}, n22{}, n23{}, n24{};
    uint64_t w3{}, w4{};
    uint32_t p6{}, p7{}, p8{}, p9{}, p10{}, nd{}, p11{}, p12{}, n16{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, xd{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{};
    q1 = p1->q_0000;
    p4 = p3->p_00cc;
    at<q128>(fr) = q1;
    p5 = p3->p_0004;
    if (p4->i32_0030 == 0)
    {
        n4 = p4->i32_003c == 1 ? 1 : n3;
        w3 = q1.hi;
    }
    else
    {
        vu.hset(2, q1.hi);
        tick(8);
        getCalcAttackPassagePoint2(fr, p3, fr);
        x1 = vu.get(35);
        x2 = vu.get(39);
        w3 = vu.hget(2);
        w1 = vu.hget(3);
        w2 = vu.hget(8);
        n4 = 1;
    }
    if (n4 == 0)
    {
        vu.hset(2, w3);
        tick(8);
        n6 = getPassageNum(p5);
        if (n6 == 2)
        {
            n7 = p4->i32_0154;
            if (n7 == 1)
            {
                q2 = p3->q_0110;
                at<q128>(fr) = q2;
                p4->i32_0040 = n7;
                w3 = q2.hi;
                n2 = 0;
                n1 = 0;
                goto L_143b028;
            }
        }
        tick(8);
        gamecore_sub_0143ABA8(fr, p1, p2, p3, fr);
        x1 = vu.get(35);
        x2 = vu.get(39);
        w3 = vu.hget(2);
        w1 = vu.hget(3);
        w2 = vu.hget(8);
        goto L_143b02c;
    }
    n5 = p5->p_00e0;
    if (n5 != 2)
        goto L_143b02c;
    vu.hset(2, w3);
    tick(8);
    gamecore_sub_01439FC8(fr, p3, fr);
    w3 = vu.hget(2);
    w1 = vu.hget(3);
    x1 = vu.get(35);
    x2 = vu.get(39);
    w2 = vu.hget(8);
L_143b028:;
L_143b02c:;
    p6 = fr;
    x3 = at<float>(p6 + 4);
    x4 = at<float>(p6 + 8);
    x5 = at<float>(p6 + 12);
    x6 = p3->f32_0124;
    x7 = p3->f32_0128;
    x8 = p3->f32_012c;
    p7 = fr + 16;
    at<float>(p7) = vusub(fin(at<float>(p6)), fin(p3->f32_0120));
    at<float>(p7 + 4) = vusub(fin(x3), fin(x6));
    at<float>(p7 + 8) = vusub(fin(x4), fin(x7));
    at<float>(p7 + 12) = vusub(fin(x5), fin(x8));
    p8 = fr + 16;
    x9 = fin(at<float>(p8));
    x10 = fin(at<float>(p8 + 4));
    x11 = fin(at<float>(p8 + 8));
    x12 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
    p9 = fr + 16;
    x13 = fin(at<float>(p9));
    x14 = fin(at<float>(p9 + 4));
    x15 = fin(at<float>(p9 + 8));
    x16 = at<float>(p9 + 12);
    x17 = vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15)));
    x18 = vursqrt(1.0f, x17);
    p10 = fr + 16;
    at<float>(p10) = vumul(x13, x18);
    at<float>(p10 + 4) = vumul(x14, x18);
    at<float>(p10 + 8) = vumul(x15, x18);
    at<float>(p10 + 12) = x16;
    vu.hset(2, w3);
    vu.set(31, x17);
    tick(8);
    getTurnAndPitchFromDir(fr + 16, fr + 96, fr + 100, fr);
    x19 = vu.get(31);
    w4 = vu.hget(2);
    x20 = fin(p3->f32_0184);
    x21 = fin(at<float>(fr + 100)) + x20;
    if (1.0471975f <= fabs_(x21))
    {
        x22 = 0.0f > x21 ? -1.0471975f - x20 : 1.0471975f - x20;
        at<float>(fr + 100) = x22;
    }
    if (n4 == 0)
        n8 = 1;
    else
    {
        if (p4->i32_003c != 1)
        {
            n9 = p5->p_00e0;
            if (n9 != 0)
            {
                n10 = p4->i32_0154;
                if (n10 < 2)
                {
                    n8 = 1;
                    goto L_143b2c8;
                }
                if (n10 == 3)
                {
                    if (!(fin(p4->f32_01a0) <= fin(p4->f32_0190)))
                    {
                        x23 = p4->f32_01a4;
                        goto L_143b258;
                    }
                    slot::CharaCtrlSetScriptCtrlStatus(p3->p_0008, at<int32_t>(at<int32_t>(linked<0x143b240u, 0x143b248u>()) + 4), fr, xd, nd, 0x143b254u);
                }
                x23 = p4->f32_01a4;
L_143b258:;
                if (fin(p4->f32_0224) >= fin(x23))
                {
                    slot::CharaCtrlSetScriptCtrlStatus(p3->p_0008, at<int32_t>(at<int32_t>(linked<0x143b264u, 0x143b2bcu>()) + 4), fr, xd, nd, 0x143b2c8u);
                    n8 = 0;
                    goto L_143b2c8;
                }
                n11 = p4->i32_0154;
                p4->f32_022c = p3->f32_015c;
                if ((uint32_t)(n11 - 2) >= 2u)
                {
                    if (p4->i32_0034 == 0)
                    {
                        n8 = 0;
                        goto L_143b2c8;
                    }
                    p11 = at<int32_t>(linked<0x143b298u, 0x143b2a0u>());
                    n12 = p3->p_0008;
                    goto L_143b2a4;
                }
                p11 = at<int32_t>(linked<0x143b280u, 0x143b28cu>());
                n12 = p3->p_0008;
                goto L_143b2a4;
            }
            if ((uint32_t)p3->p_001c->i32_0000 != p4->i32_00c0)
            {
                x24 = p4->f32_0104;
                if (x12 >= fin(x24))
                {
                    n8 = 1;
                    goto L_143b2c8;
                }
                if (fin(p4->f32_0224) < fin(p4->f32_00cc))
                    p4->f32_022c = p3->f32_015c;
                if (x12 < fin(p4->f32_00c8))
                {
                    p11 = at<int32_t>(linked<0x143b1f4u, 0x143b210u>());
                    n12 = p3->p_0008;
                    goto L_143b2a4;
                }
                p11 = at<int32_t>(linked<0x143b1f8u, 0x143b204u>());
                n12 = p3->p_0008;
                goto L_143b2a4;
            }
            p12 = at<int32_t>(linked<0x143b19cu, 0x143b1a4u>());
            n13 = p3->p_0008;
        }
        else
        {
            if ((uint32_t)p3->p_001c->i32_0000 != p4->i32_00d0)
            {
                x25 = fin(p4->f32_00d8);
                if (x12 >= x25)
                {
                    n8 = 1;
                    goto L_143b2c8;
                }
                if (fin(p4->f32_0224) < fin(p4->f32_00dc))
                    p4->f32_022c = p3->f32_015c;
                if (x12 < x25)
                {
                    p11 = at<int32_t>(linked<0x143b158u, 0x143b178u>());
                    n12 = p3->p_0008;
                    goto L_143b2a4;
                }
                p11 = at<int32_t>(linked<0x143b15cu, 0x143b168u>());
                n12 = p3->p_0008;
                goto L_143b2a4;
            }
            p12 = at<int32_t>(linked<0x143b114u, 0x143b120u>());
            n13 = p3->p_0008;
        }
        slot::CharaCtrlSetScriptCtrlStatus(n13, at<int32_t>(p12 + 4), fr, xd, nd, 0x143b1b4u);
        n8 = 0;
        goto L_143b2c8;
L_143b2a4:;
        slot::CharaCtrlSetScriptCtrlStatus(n12, at<int32_t>(p11 + 4), fr, xd, nd, 0x143b2acu);
        n8 = 0;
    }
L_143b2c8:;
    if (n8 != 0)
    {
        p13 = p3->p_00cc;
        x26 = fdiv(x12, fin(p4->f32_0224));
        tick(8);
        z2c::calcAngleTime(fr, at<float>(fr + 96), p3->f32_0148, p13->f32_009c, p13->f32_00a8, x27);
        p14 = p3->p_00cc;
        tick(8);
        z2c::calcAngleTime(fr, at<float>(fr + 100), p3->f32_014c, p14->f32_0098, p14->f32_00a8, x28);
        if (fin(x27) * 1.05f > x26)
        {
            n14 = 0;
            n15 = 0;
            n1 = 1;
        }
        else if (fin(x28) * 1.05f > x26)
        {
            n14 = 0;
            n15 = 0;
            n1 = 1;
        }
        else
        {
            x29 = fin(p4->f32_009c);
            x30 = at<float>(fr + 96);
            x31 = fabs_(x30);
            if (fin(x31) < x29 * 0.5f)
            {
                if (fin(fabs_(at<float>(fr + 100))) < fin(p4->f32_0098) * 0.5f)
                {
                    x32 = fin(p3->f32_01a0);
                    if (x32 == 0.0f || fin(p4->f32_0078) <= x32)
                    {
                        n14 = 1;
                        n15 = 1;
                        goto L_143b3d8;
                    }
                    x33 = p4->f32_0094;
                    n14 = 0;
                    n15 = 1;
                    goto L_143b3dc;
                }
                x31 = fabs_(x30);
            }
            if (fin(x31) >= x29)
            {
                n14 = 0;
                n15 = 0;
                n1 = 1;
            }
            else
            {
                if (fin(fabs_(at<float>(fr + 100))) < fin(p4->f32_0098))
                {
                    x33 = p4->f32_0094;
                    n14 = 0;
                    n15 = 0;
                    goto L_143b3dc;
                }
                n14 = 0;
                n15 = 0;
                n1 = 1;
            }
        }
L_143b3d8:;
        x33 = p4->f32_0094;
L_143b3dc:;
        x34 = fin(p4->f32_0224);
        if (x34 >= fin(x33))
        {
            if (n15 == 0 || n2 != 0)
            {
                if (n1 == 0)
                {
                    x35 = p3->f32_015c;
                    if (0.0f >= fin(x35))
                    {
                        p4->f32_022c = x35;
                        goto L_143b51c;
                    }
                    x36 = 0.0f;
                }
                else
                {
                    x36 = p3->f32_0160;
                    if (0.0f > fin(x36))
                    {
                        p4->f32_022c = x36;
                        goto L_143b51c;
                    }
                    if (p4->i32_0038 != 0)
                    {
                        n16 = linkhi<0x143b4ecu>();
                        n17 = p3->p_0008;
                        goto L_143b4f4;
                    }
                }
                p4->f32_022c = x36;
                goto L_143b51c;
            }
            if (!(x34 < fin(p4->f32_0090)))
            {
                n18 = p4->i32_0154;
                goto L_143b520;
            }
            p4->f32_022c = p3->f32_015c;
            if (!(-0.099999994f < fin(p3->f32_015c)))
            {
                n18 = p4->i32_0154;
                goto L_143b520;
            }
            if (n14 == 0)
            {
                n18 = p4->i32_0154;
                goto L_143b520;
            }
            if (p4->i32_0034 == 0)
                goto L_143b51c;
            p15 = at<int32_t>(linked<0x143b4b4u, 0x143b4c0u>());
            n17 = p3->p_0008;
            goto L_143b4f8;
        }
        p4->f32_022c = p3->f32_015c;
        if (-0.099999994f < fin(p3->f32_015c))
        {
            if (n14 == 0)
            {
                tick(8);
                n20 = gamecore_sub_0143D6F8(p3);
                if (n20 == 0)
                    goto L_143b51c;
                p15 = at<int32_t>(linked<0x143b43cu, 0x143b448u>());
                n17 = p3->p_0008;
                goto L_143b4f8;
            }
            if (p4->i32_0034 == 0)
                goto L_143b51c;
            p15 = at<int32_t>(linked<0x143b420u, 0x143b42cu>());
            n17 = p3->p_0008;
            goto L_143b4f8;
        }
        n19 = p4->i32_0038;
        if (n19 == 0)
            goto L_143b51c;
        n16 = linkhi<0x143b454u>();
        n17 = p3->p_0008;
L_143b4f4:;
        p15 = at<int32_t>(n16 + linklo<0x143b4f4u>());
L_143b4f8:;
        slot::CharaCtrlSetScriptCtrlStatus(n17, at<int32_t>(p15 + 4), fr, xd, nd, 0x143b500u);
        n18 = p4->i32_0154;
        goto L_143b520;
    }
L_143b51c:;
    n18 = p4->i32_0154;
L_143b520:;
    if (n18 != 3)
    {
        n21 = p3->p_001c->i32_0000;
        if (n21 == p4->i32_00c0)
            goto L_143b954;
        if (!(n21 == p4->i32_00d0))
        {
            x37 = fin(p3->f32_01a0);
            x38 = at<float>(fr + 100);
            x39 = fin(x38);
            x40 = at<float>(fr + 96);
            if (0.0f >= x37)
                n22 = 0;
            else
            {
                if (!(0.0f <= fin(p3->f32_0184)))
                {
                    n22 = 0;
                    goto L_143b5c0;
                }
                x41 = fin(p4->f32_006c);
                if (0.0f >= x41)
                {
                    n22 = 0;
                    goto L_143b5c0;
                }
                if (x37 >= x41)
                {
                    n22 = 0;
                    goto L_143b5c0;
                }
                slot::iosGetASinfExact(fdiv(x37, x41), fr, x42, nd, 0x143b5a4u);
                n22 = fin(fabs_(x42)) < x39 + fin(p3->f32_0184) ? 1 : 0;
            }
L_143b5c0:;
            tick(8);
            calcMoveQuaternion(fr + 48, g::a_001e0f40, (uint32_t)p4 + 576, p4->f32_00a8, fr);
            p16 = fr + 48;
            x43 = fin(at<float>(p16));
            x44 = fin(at<float>(p16 + 4));
            x45 = fin(at<float>(p16 + 8));
            x46 = fin(at<float>(p16 + 12));
            x47 = vumul(x43, x46);
            x48 = vuadd(1.0f, 1.0f);
            at<float>(fr + 64) = vumul(vusub(vumul(x45, x43), vumul(x46, x44)), x48);
            at<float>(fr + 68) = vumul(vuadd(vumul(x45, x44), x47), x48);
            at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x43, x43)), vumul(x44, x44)), x48), 1.0f);
            at<float>(fr + 76) = vusub(1.0f, 1.0f);
            vu.set(31, x47);
            tick(8);
            getTurnAndPitchFromDir(fr + 64, fr + 104, fr + 108, fr);
            tick(8);
            n23 = chkMoveAngle(fin(at<float>(fr + 104)) * 1.05f, x40);
            if (n23 == 0)
            {
                x49 = fin(p4->f32_009c);
                x50 = fdiv(fin(fabs_(x40)), x49);
                if (1.0f < x50)
                    x50 = 1.0f;
                if (fin(x40) < 0.0f)
                    x50 = -x50;
                x51 = x50 * x49;
            }
            else
                x51 = 0.0f;
            if (n22 != 0)
                x52 = p4->f32_0098;
            else
            {
                x53 = fin(p3->f32_0184);
                if (0.52359873f > x53 || x39 >= 0.0f)
                {
                    if (0.0f > x53)
                        x54 = x53 + x39;
                    else if (x39 >= 0.0f)
                        x54 = x53 + x39;
                    else
                    {
                        if (-0.52359873f < x39 - x53)
                        {
                            x52 = p4->f32_0098;
                            goto L_143b764;
                        }
                        x54 = x53 + x39;
                    }
                    if (x53 * x54 >= 0.0f)
                        x55 = x53 + x39;
                    else
                    {
                        if (0.6981317f < x39)
                        {
                            x56 = p4->f32_0098;
                            goto L_143b878;
                        }
                        x55 = x53 + x39;
                    }
                    if (x53 * x55 >= 0.0f)
                        x57 = at<float>(fr + 108);
                    else
                    {
                        if (x39 < -0.6981317f)
                        {
                            x52 = p4->f32_0098;
                            goto L_143b764;
                        }
                        x57 = at<float>(fr + 108);
                    }
                    tick(8);
                    n24 = chkMoveAngle(fin(x57) * 1.05f, x38);
                    x58 = at<float>(fr + 96);
                    if (n24 == 0)
                    {
                        if (1.0471975f > fin(fabs_(x58)))
                        {
                            x59 = fin(p4->f32_0098);
                            x60 = fdiv(fin(fabs_(x38)), x59);
                            if (1.0f < x60)
                                x60 = 1.0f;
                            if (x39 < 0.0f)
                                x60 = -x60;
                            x56 = x60 * x59;
                            goto L_143b878;
                        }
                        x61 = fin(p3->f32_0184);
                        x62 = x61 + x39;
                        if (0.0f <= x62)
                        {
                            if (0.26179937f < x62)
                                x38 = 0.26179937f - x61;
                            tick(8);
                            x63 = adjustAngleForLimit(x38, 0.26179937f);
                            x64 = p4->f32_0098;
                        }
                        else
                        {
                            x63 = fdiv(x39, fdiv(fin(x58), fin(p4->f32_009c)));
                            x64 = fin(p4->f32_0098) * 0.5f;
                        }
                        tick(8);
                        x56 = adjustAngleForLimit(x63, x64);
                        goto L_143b878;
                    }
                    x56 = 0.0f;
                    goto L_143b878;
                }
                x52 = p4->f32_0098;
            }
L_143b764:;
            x56 = -x52;
L_143b878:;
            slot::GetQuaternionByEulerYXZ(fr + 32, x56, x51, 0.0f, fr, xd, nd, 0x143b894u);
            q3 = at<q128>((uint32_t)p4 + 576);
            x65 = fin(p3->f32_0150);
            at<q128>(fr + 80) = q3;
            x66 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 84)));
            x67 = vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 88)));
            x68 = vumul(fin(at<float>(fr + 44)), fin(at<float>(fr + 92)));
            w4 = (uint64_t)(uint32_t)asint(x67) | sx64(asint(x68)) << 32;
            at<float>(fr + 112) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 80))), x66), x67), x68)) | 0));
            if (at<int32_t>(fr + 112) < 0)
            {
                x69 = at<float>(fr + 84);
                x70 = at<float>(fr + 88);
                x71 = at<float>(fr + 92);
                at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), -1.0f);
                at<float>(fr + 84) = vumul(fin(x69), -1.0f);
                at<float>(fr + 88) = vumul(fin(x70), -1.0f);
                at<float>(fr + 92) = vumul(fin(x71), -1.0f);
            }
            p17 = fr + 32;
            x72 = at<float>(p17 + 4);
            x73 = at<float>(p17 + 8);
            p18 = fr + 80;
            x74 = at<float>(p18 + 4);
            x75 = at<float>(p18 + 8);
            x1 = vusub(1.0f, x65);
            x2 = vuadd(vumul(fin(at<float>(p17 + 12)), x65), vumul(fin(at<float>(p18 + 12)), x1));
            p19 = (uint32_t)p4 + 576;
            at<float>(p19) = vuadd(vumul(fin(at<float>(p17)), x65), vumul(fin(at<float>(p18)), x1));
            at<float>(p19 + 4) = vuadd(vumul(fin(x72), x65), vumul(fin(x74), x1));
            at<float>(p19 + 8) = vuadd(vumul(fin(x73), x65), vumul(fin(x75), x1));
            at<float>(p19 + 12) = x2;
            p20 = (uint32_t)p4 + 576;
            x76 = fin(at<float>(p20));
            x77 = fin(at<float>(p20 + 4));
            x78 = fin(at<float>(p20 + 8));
            x79 = fin(at<float>(p20 + 12));
            x80 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x76, x76), vumul(x77, x77)), vumul(x78, x78)), vumul(x79, x79)));
            p21 = (uint32_t)p4 + 576;
            at<float>(p21) = vumul(x76, x80);
            at<float>(p21 + 4) = vumul(x77, x80);
            at<float>(p21 + 8) = vumul(x78, x80);
            at<float>(p21 + 12) = vumul(x79, x80);
            x81 = at<float>(fr + 100);
            x82 = at<float>(fr + 96);
            vu.hset(2, w4);
            vu.hset(3, q3.hi);
            slot::GetQuaternionByEulerYXZ((uint32_t)p4 + 608, x81, x82, 0.0f, fr, xd, nd, 0x143b94cu);
            x19 = asfloat((uint32_t)(w2 >> 32));
            w1 = q3.hi;
        }
    }
L_143b954:;
    vu.set(31, x19);
    vu.set(35, x1);
    vu.set(39, x2);
    vu.hset(2, w4);
    vu.hset(3, w1);
}

// gamecore_sub_0143B988 (0x143b988)
void gamecore_sub_0143B988(gptr<S9022> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    float x4 = vu.get(41);
    float x5 = vu.get(42);
    float x6 = vu.get(43);
    const uint32_t fr = sp - 368;
    gptr<S1738> p2{}, p6{}, p5{}, p80{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    gptr<S10082> p3{};
    float x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x7{}, x8{}, x9{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, xd{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{}, x275{}, x276{}, x277{}, x278{}, x279{}, x280{}, x281{}, x282{}, x283{}, x284{}, x285{}, x286{}, x287{}, x288{}, x289{}, x290{}, x291{}, x292{}, x293{}, x294{}, x295{}, x296{}, x297{}, x298{}, x299{}, x300{}, x301{}, x302{}, x303{}, x304{}, x305{}, x306{}, x307{}, x308{}, x309{}, x310{}, x311{}, x312{}, x313{}, x314{}, x315{}, x316{}, x317{}, x318{}, x319{}, x320{}, x321{}, x322{}, x323{}, x324{}, x325{}, x326{}, x327{}, x328{}, x329{}, x330{}, x331{}, x332{}, x333{}, x334{}, x335{}, x336{}, x337{}, x338{}, x339{}, x340{}, x341{}, x342{}, x343{}, x344{}, x345{}, x346{}, x347{}, x348{}, x349{}, x350{}, x351{}, x352{}, x353{}, x354{}, x355{}, x356{}, x357{}, x358{}, x359{}, x360{}, x361{}, x362{}, x363{}, x364{}, x365{}, x366{}, x367{}, x368{}, x369{}, x370{}, x371{}, x372{}, x373{}, x374{}, x375{}, x376{}, x377{}, x378{}, x379{}, x380{}, x381{}, x382{}, x383{}, x384{}, x385{}, x386{}, x387{}, x388{}, x389{}, x390{}, x391{}, x392{}, x393{}, x394{}, x395{}, x396{}, x397{}, x398{}, x399{}, x400{}, x401{}, x402{}, x403{}, x404{}, x405{}, x406{}, x407{}, x408{}, x409{}, x410{}, x411{}, x412{}, x413{}, x414{}, x415{}, x416{}, x417{}, x418{}, x419{}, x420{}, x421{}, x422{}, x423{}, x424{}, x425{}, x426{}, x427{}, x428{}, x429{}, x430{}, x431{}, x432{}, x433{}, x434{}, x435{}, x436{}, x437{}, x438{}, x439{}, x440{}, x441{}, x442{}, x443{}, x444{}, x445{}, x446{}, x447{}, x448{}, x449{}, x450{}, x451{}, x452{}, x453{}, x454{}, x455{}, x456{}, x457{}, x458{}, x459{}, x460{}, x461{}, x462{}, x463{}, x464{}, x465{}, x466{};
    gptr<S10059> p7{}, p29{}, p32{}, p34{}, p35{}, p38{}, p41{}, p52{}, p62{}, p74{}, p78{}, p79{};
    gptr<S1105> p8{}, p9{}, p30{}, p33{}, p40{}, p43{}, p44{}, p59{}, p76{};
    gptr<S10083> p4{}, p54{}, p67{}, p73{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{};
    uint32_t p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, nd{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p31{}, p36{}, p37{}, p39{}, p42{}, p45{}, p46{}, p47{}, p48{}, p49{}, p50{}, p51{}, p53{}, p57{}, p58{}, p60{}, p61{}, p63{}, p64{}, p65{}, p66{}, p68{}, p69{}, p70{}, p71{}, p72{}, p75{}, p77{};
    uint64_t w3{}, w4{};
    gptr<S10084> p55{}, p56{};
    p2 = p1->p_0014;
    n1 = p2->i32_0510;
    p3 = p1->p_00cc;
    if (at<int32_t>(linked<0x143b98cu, 0x143b9c8u>()) != n1)
    {
        if (at<int32_t>(linked<0x143cca0u, 0x143cca4u>()) == n1)
        {
            tick(8);
            GetStabYRotQuaternion(fr, p1->p_0018->i32_013c, fr);
            x1 = vu.get(31);
            w1 = vu.hget(2);
            x10 = vuadd(0.0f, 1.0f);
            x11 = vuadd(0.0f, 1.0f);
            x12 = vuadd(0.0f, 1.0f);
            x13 = fin(at<float>(fr + 12));
            x14 = vumul(fin(at<float>(fr + 4)), x12);
            x15 = vumul(fin(at<float>(fr + 8)), x10);
            x16 = vumul(fin(at<float>(fr)), x11);
            x17 = vuadd(x14, vumul(0.0f, 0.0f));
            x18 = vuadd(x15, vumul(0.0f, 0.0f));
            x19 = vuadd(x16, vumul(0.0f, 0.0f));
            x20 = vuadd(x14, vumul(x17, x10));
            x21 = vuadd(x15, vumul(x18, x11));
            x22 = vuadd(x16, vumul(x19, x12));
            x23 = vumul(x17, x20);
            x24 = vumul(x18, x21);
            x25 = vumul(x19, x22);
            x26 = vumul(x18, x22);
            x27 = vumul(x19, x20);
            x28 = vumul(x17, x21);
            at<float>(fr + 16) = vusub(x10, vuadd(vumul(x24, x12), vumul(x23, x10)));
            at<float>(fr + 20) = vusub(x27, vumul(x21, x13));
            at<float>(fr + 24) = vuadd(vumul(vuadd(x26, vumul(x20, x13)), x11), vumul(0.0f, 0.0f));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vuadd(vumul(vuadd(x27, vumul(x21, x13)), x12), vumul(0.0f, 0.0f));
            at<float>(fr + 36) = vusub(x11, vuadd(vumul(x25, x10), vumul(x24, x11)));
            at<float>(fr + 40) = vusub(x28, vumul(x22, x13));
            at<float>(fr + 44) = 0.0f;
            at<float>(fr + 48) = vusub(x26, vumul(x20, x13));
            at<float>(fr + 52) = vuadd(vumul(vuadd(x28, vumul(x22, x13)), x10), vumul(0.0f, 0.0f));
            at<float>(fr + 56) = vusub(x12, vuadd(vumul(x23, x11), vumul(x25, x12)));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = 0.0f;
            at<float>(fr + 68) = 0.0f;
            at<float>(fr + 72) = 0.0f;
            at<float>(fr + 76) = 1.0f;
            p6 = p1->p_0014;
            x29 = fin(p6->f32_09e0);
            x30 = fin(p6->f32_09e4);
            x31 = fin(p6->f32_09e8);
            x2 = p6->f32_09ec;
            x32 = fin(x2);
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 20)), x29), vumul(fin(at<float>(fr + 36)), x30)), vumul(fin(at<float>(fr + 52)), x31)), vumul(fin(at<float>(fr + 68)), x32));
            x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 24)), x29), vumul(fin(at<float>(fr + 40)), x30)), vumul(fin(at<float>(fr + 56)), x31)), vumul(fin(at<float>(fr + 72)), x32));
            x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 28)), x29), vumul(fin(at<float>(fr + 44)), x30)), vumul(fin(at<float>(fr + 60)), x31)), vumul(fin(at<float>(fr + 76)), x32));
            at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x29), vumul(fin(at<float>(fr + 32)), x30)), vumul(fin(at<float>(fr + 48)), x31)), vumul(fin(at<float>(fr + 64)), x32));
            at<float>(fr + 84) = x4;
            at<float>(fr + 88) = x5;
            at<float>(fr + 92) = x6;
            p7 = p1->p_0018->p_0134;
            x33 = p7->f32_0004;
            x34 = p7->f32_0008;
            x35 = p7->f32_000c;
            x36 = at<float>(fr + 84);
            x37 = at<float>(fr + 88);
            p7->f32_0000 = vuadd(fin(p7->f32_0000), fin(at<float>(fr + 80)));
            p7->f32_0004 = vuadd(fin(x33), fin(x36));
            p7->f32_0008 = vuadd(fin(x34), fin(x37));
            p7->f32_000c = x35;
            p8 = p1->p_0018;
            p8->f32_0030 = 0.0f;
            p8->f32_0034 = 0.0f;
            p8->f32_0038 = 0.0f;
            p8->f32_003c = 1.0f;
            p9 = p1->p_0018;
            goto L_143ce14;
        }
        p4 = p1->p_001c;
        if (p4->i32_0004 != p3->i32_00c0)
            p5 = p1->p_0014;
        else if (p2->i8_0360 == 0)
            p5 = p1->p_0014;
        else
        {
            p1->p_0018->p_0134->q_0000 = p3->q_0120;
            p5 = p1->p_0014;
        }
        x7 = fin(p5->f32_09e0);
        x8 = fin(p5->f32_09e4);
        x9 = fin(p5->f32_09e8);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
        p3->f32_0224 = vusqrt(x1) * fin(g::f32_014657e4);
        p3->f32_0260 = 0.0f;
        p3->f32_0264 = 0.0f;
        p3->f32_0268 = 0.0f;
        p3->f32_026c = 1.0f;
    }
    else
    {
        n2 = p1->p_001c->i32_0000;
        if (n2 == p3->i32_00c0)
            n3 = p2->i8_0360;
        else
        {
            if (n2 != p3->i32_00d0)
            {
                n4 = p3->i32_0154;
                if (n4 != 3)
                {
                    n5 = p3->i32_003c;
                    if (n5 != 2)
                    {
                        n6 = p3->i32_0200;
                        if (n2 != n6)
                        {
                            x38 = p3->f32_009c;
                            x39 = fin(x38) * fin(p3->f32_00a0);
                            x40 = fin(p3->f32_0240);
                            x41 = fin(p3->f32_0244);
                            x42 = fin(p3->f32_0248);
                            x43 = fin(p3->f32_024c);
                            x44 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x40, x40), vumul(x41, x41)), vumul(x42, x42)), vumul(x43, x43)));
                            p3->f32_0240 = vumul(x40, x44);
                            p3->f32_0244 = vumul(x41, x44);
                            p3->f32_0248 = vumul(x42, x44);
                            p3->f32_024c = vumul(x43, x44);
                            q1 = g::q_001e0f40;
                            x45 = fin(g::f32_014657e0);
                            at<q128>(fr + 128) = q1;
                            x46 = vumul(fin(p3->f32_0244), fin(at<float>(fr + 132)));
                            x47 = vumul(fin(p3->f32_0248), fin(at<float>(fr + 136)));
                            x48 = vumul(fin(p3->f32_024c), fin(at<float>(fr + 140)));
                            at<float>(fr + 240) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p3->f32_0240), fin(at<float>(fr + 128))), x46), x47), x48)) | 0));
                            if (at<int32_t>(fr + 240) < 0)
                            {
                                x49 = at<float>(fr + 132);
                                x50 = at<float>(fr + 136);
                                x51 = at<float>(fr + 140);
                                at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), -1.0f);
                                at<float>(fr + 132) = vumul(fin(x49), -1.0f);
                                at<float>(fr + 136) = vumul(fin(x50), -1.0f);
                                at<float>(fr + 140) = vumul(fin(x51), -1.0f);
                            }
                            p10 = (uint32_t)p3 + 576;
                            x52 = at<float>(p10 + 4);
                            x53 = at<float>(p10 + 8);
                            p11 = fr + 128;
                            x54 = at<float>(p11 + 4);
                            x55 = at<float>(p11 + 8);
                            x56 = vusub(1.0f, x45);
                            x3 = vuadd(vumul(fin(at<float>(p10 + 12)), x45), vumul(fin(at<float>(p11 + 12)), x56));
                            p12 = fr + 96;
                            at<float>(p12) = vuadd(vumul(fin(at<float>(p10)), x45), vumul(fin(at<float>(p11)), x56));
                            at<float>(p12 + 4) = vuadd(vumul(fin(x52), x45), vumul(fin(x54), x56));
                            at<float>(p12 + 8) = vuadd(vumul(fin(x53), x45), vumul(fin(x55), x56));
                            at<float>(p12 + 12) = x3;
                            p13 = fr + 96;
                            x57 = fin(at<float>(p13));
                            x58 = fin(at<float>(p13 + 4));
                            x59 = fin(at<float>(p13 + 8));
                            x60 = fin(at<float>(p13 + 12));
                            x61 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x57, x57), vumul(x58, x58)), vumul(x59, x59)), vumul(x60, x60)));
                            p14 = fr + 96;
                            at<float>(p14) = vumul(x57, x61);
                            at<float>(p14 + 4) = vumul(x58, x61);
                            at<float>(p14 + 8) = vumul(x59, x61);
                            at<float>(p14 + 12) = vumul(x60, x61);
                            p15 = p1->p_0018->i32_013c;
                            x62 = fin(p1->f32_00d0);
                            x63 = fin(p1->f32_00d4);
                            x64 = fin(p1->f32_00d8);
                            x65 = fin(p1->f32_00dc);
                            p16 = fr + 96;
                            x66 = fin(at<float>(p16));
                            x67 = fin(at<float>(p16 + 4));
                            x68 = fin(at<float>(p16 + 8));
                            x69 = fin(at<float>(p16 + 12));
                            at<float>(p15) = vuadd(vuadd(vumul(x66, x65), vumul(x62, x69)), vusub(vumul(x67, x64), vumul(x63, x68)));
                            at<float>(p15 + 4) = vuadd(vuadd(vumul(x67, x65), vumul(x63, x69)), vusub(vumul(x68, x62), vumul(x64, x66)));
                            at<float>(p15 + 8) = vuadd(vuadd(vumul(x68, x65), vumul(x64, x69)), vusub(vumul(x66, x63), vumul(x62, x67)));
                            at<float>(p15 + 12) = vusub(vumul(x65, x69), vuadd(vuadd(vumul(x62, x66), vumul(x63, x67)), vumul(x64, x68)));
                            p17 = p1->p_0018->i32_013c;
                            x70 = fin(at<float>(p17));
                            x71 = fin(at<float>(p17 + 4));
                            x72 = fin(at<float>(p17 + 8));
                            x73 = fin(at<float>(p17 + 12));
                            x74 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x70, x70), vumul(x71, x71)), vumul(x72, x72)), vumul(x73, x73)));
                            at<float>(p17) = vumul(x70, x74);
                            at<float>(p17 + 4) = vumul(x71, x74);
                            at<float>(p17 + 8) = vumul(x72, x74);
                            at<float>(p17 + 12) = vumul(x73, x74);
                            p18 = p1->p_0018->i32_013c;
                            x75 = vuadd(0.0f, 1.0f);
                            x76 = vuadd(0.0f, 1.0f);
                            x77 = vuadd(0.0f, 1.0f);
                            x78 = fin(at<float>(p18 + 12));
                            x79 = vumul(fin(at<float>(p18 + 4)), x77);
                            x80 = vumul(fin(at<float>(p18 + 8)), x75);
                            x81 = vumul(fin(at<float>(p18)), x76);
                            x82 = vuadd(x79, vumul(0.0f, 0.0f));
                            x83 = vuadd(x80, vumul(0.0f, 0.0f));
                            x84 = vuadd(x81, vumul(0.0f, 0.0f));
                            x85 = vuadd(x79, vumul(x82, x75));
                            x86 = vuadd(x80, vumul(x83, x76));
                            x87 = vuadd(x81, vumul(x84, x77));
                            x88 = vumul(x82, x85);
                            x89 = vumul(x83, x86);
                            x90 = vumul(x84, x87);
                            x91 = vumul(x83, x87);
                            x92 = vumul(x84, x85);
                            x93 = vumul(x82, x86);
                            p19 = fr;
                            at<float>(p19) = vusub(x75, vuadd(vumul(x89, x77), vumul(x88, x75)));
                            at<float>(p19 + 4) = vusub(x92, vumul(x86, x78));
                            at<float>(p19 + 8) = vuadd(vumul(vuadd(x91, vumul(x85, x78)), x76), vumul(0.0f, 0.0f));
                            at<float>(p19 + 12) = 0.0f;
                            at<float>(fr + 16) = vuadd(vumul(vuadd(x92, vumul(x86, x78)), x77), vumul(0.0f, 0.0f));
                            at<float>(fr + 20) = vusub(x76, vuadd(vumul(x90, x75), vumul(x89, x76)));
                            at<float>(fr + 24) = vusub(x93, vumul(x87, x78));
                            at<float>(fr + 28) = 0.0f;
                            at<float>(fr + 32) = vusub(x91, vumul(x85, x78));
                            at<float>(fr + 36) = vuadd(vumul(vuadd(x93, vumul(x87, x78)), x75), vumul(0.0f, 0.0f));
                            at<float>(fr + 40) = vusub(x77, vuadd(vumul(x88, x76), vumul(x90, x77)));
                            at<float>(fr + 44) = 0.0f;
                            at<float>(fr + 48) = 0.0f;
                            at<float>(fr + 52) = 0.0f;
                            at<float>(fr + 56) = 0.0f;
                            at<float>(fr + 60) = 1.0f;
                            vu.hset(2, (uint64_t)(uint32_t)asint(x47) | sx64(asint(x48)) << 32);
                            vu.hset(3, q1.hi);
                            tick(8);
                            n7 = gamecore_sub_0143D6F8(p1);
                            if (n7 != 0)
                            {
                                x94 = p1->f32_01a0;
                                x95 = 0.0f;
                            }
                            else
                            {
                                p20 = (uint32_t)p3 + 576;
                                x96 = fin(at<float>(p20));
                                x97 = fin(at<float>(p20 + 4));
                                x98 = fin(at<float>(p20 + 8));
                                x99 = fin(at<float>(p20 + 12));
                                x100 = vuadd(1.0f, 1.0f);
                                at<float>(fr + 144) = vumul(vusub(vumul(x98, x96), vumul(x99, x97)), x100);
                                at<float>(fr + 148) = vumul(vuadd(vumul(x98, x97), vumul(x96, x99)), x100);
                                at<float>(fr + 152) = vuadd(vumul(vusub(vusub(0.0f, vumul(x96, x96)), vumul(x97, x97)), x100), 1.0f);
                                at<float>(fr + 156) = vusub(1.0f, 1.0f);
                                at<int32_t>(fr + 148) = 0;
                                x101 = fin(at<float>(fr + 144));
                                x102 = fin(at<float>(fr + 148));
                                x103 = fin(at<float>(fr + 152));
                                x104 = at<float>(fr + 156);
                                x105 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x101, x101)), vumul(1.0f, vumul(x102, x102))), vumul(1.0f, vumul(x103, x103))));
                                at<float>(fr + 144) = vumul(x101, x105);
                                at<float>(fr + 148) = vumul(x102, x105);
                                at<float>(fr + 152) = vumul(x103, x105);
                                at<float>(fr + 156) = x104;
                                slot::iosGetATan2fExact(at<float>(fr + 144), at<float>(fr + 152), fr, x106, nd, 0x143ca74u);
                                tick(8);
                                x95 = adjustAngleForLimit(fin(x106) * fin(p3->f32_00a0), p3->f32_00a4);
                                x94 = p1->f32_01a0;
                            }
                            x107 = fin(x94);
                            if (0.0f >= x107)
                            {
                                x108 = x95;
                                x109 = p3->f32_0230;
                            }
                            else
                            {
                                x110 = fin(p3->f32_0068);
                                if (0.0f >= x110)
                                {
                                    x108 = x95;
                                    x109 = p3->f32_0230;
                                }
                                else if (x107 >= x110)
                                {
                                    x108 = x95;
                                    x109 = p3->f32_0230;
                                }
                                else
                                {
                                    slot::iosGetASinfExact(fdiv(x107, x110), fr, x111, nd, 0x143caccu);
                                    tick(8);
                                    x108 = adjustAngleForLimit(x95, fabs_(x111));
                                    x109 = p3->f32_0230;
                                }
                            }
                            tick(8);
                            x112 = adjustAngleForLimit(fin(x108) - fin(x109), x39);
                            p3->f32_0234 = x112;
                            tick(8);
                            x113 = adjustAngleForLimit(x112, x39);
                            x114 = p3->f32_0230;
                            p3->f32_0234 = x113;
                            x115 = p3->f32_00a4;
                            x116 = fin(x114) + fin(x113) * fin(g::f32_014657e0);
                            p3->f32_0230 = x116;
                            tick(8);
                            x117 = adjustAngleForLimit(x116, x115);
                            p3->f32_0230 = x117;
                            slot::GetQuaternionByEulerYXZ(fr + 112, 0.0f, 0.0f, -x117, fr, xd, nd, 0x143cb40u);
                            p21 = p1->p_0018->i32_013c;
                            x118 = fin(at<float>(p21));
                            x119 = fin(at<float>(p21 + 4));
                            x120 = fin(at<float>(p21 + 8));
                            x121 = fin(at<float>(p21 + 12));
                            x122 = fin(at<float>(fr + 112));
                            x123 = fin(at<float>(fr + 116));
                            x124 = fin(at<float>(fr + 120));
                            x125 = fin(at<float>(fr + 124));
                            at<float>(p21) = vuadd(vuadd(vumul(x122, x121), vumul(x118, x125)), vusub(vumul(x123, x120), vumul(x119, x124)));
                            at<float>(p21 + 4) = vuadd(vuadd(vumul(x123, x121), vumul(x119, x125)), vusub(vumul(x124, x118), vumul(x120, x122)));
                            at<float>(p21 + 8) = vuadd(vuadd(vumul(x124, x121), vumul(x120, x125)), vusub(vumul(x122, x119), vumul(x118, x123)));
                            at<float>(p21 + 12) = vusub(vumul(x121, x125), vuadd(vuadd(vumul(x118, x122), vumul(x119, x123)), vumul(x120, x124)));
                            p22 = p1->p_0018->i32_013c;
                            x126 = fin(at<float>(p22));
                            x127 = fin(at<float>(p22 + 4));
                            x128 = fin(at<float>(p22 + 8));
                            x129 = fin(at<float>(p22 + 12));
                            x130 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x126, x126), vumul(x127, x127)), vumul(x128, x128)), vumul(x129, x129)));
                            at<float>(p22) = vumul(x126, x130);
                            at<float>(p22 + 4) = vumul(x127, x130);
                            at<float>(p22 + 8) = vumul(x128, x130);
                            at<float>(p22 + 12) = vumul(x129, x130);
                            x131 = fin(p3->f32_0224) + fin(p3->f32_022c) * fin(g::f32_014657e0);
                            p3->f32_0224 = x131;
                            if (x131 >= 0.0f)
                                n8 = fr + 128;
                            else
                            {
                                p3->f32_0224 = 0.0f;
                                n8 = fr + 128;
                            }
                        }
                        else
                        {
                            n9 = slot::GetMotionResourceFrames(n2 + 80, fr, xd, nd, 0x143c600u);
                            w3 = vu.hget(2);
                            x132 = p1->p_001c->f32_0008;
                            x133 = fin(getRatioFromInterp((float)n9, x132));
                            if (p1->p_0014->i8_0360 != 0)
                            {
                                q2 = p3->q_0250;
                                x134 = p3->f32_0224;
                                p3->q_0210 = q2;
                                p3->f32_0220 = x134;
                                w3 = q2.hi;
                            }
                            p23 = p1->p_0018->i32_013c;
                            x135 = fin(at<float>(p23));
                            x136 = fin(at<float>(p23 + 4));
                            x137 = fin(at<float>(p23 + 8));
                            x138 = fin(at<float>(p23 + 12));
                            x139 = vumul(x135, x138);
                            x140 = vuadd(1.0f, 1.0f);
                            at<float>(fr + 80) = vumul(vusub(vumul(x137, x135), vumul(x138, x136)), x140);
                            at<float>(fr + 84) = vumul(vuadd(vumul(x137, x136), x139), x140);
                            at<float>(fr + 88) = vuadd(vumul(vusub(vusub(0.0f, vumul(x135, x135)), vumul(x136, x136)), x140), 1.0f);
                            at<float>(fr + 92) = vusub(1.0f, 1.0f);
                            at<int32_t>(fr + 84) = 0;
                            vu.hset(2, w3);
                            vu.set(31, x139);
                            vu.set(35, vumul(x136, x138));
                            slot::GetQuaternionByAxisDirZY(fr + 64, fr + 80, g::a_001e0fb0, fr, xd, nd, 0x143c694u);
                            n10 = slot::GetMotionResourceFrames((uint32_t)p1->p_001c->i32_0000 + 80, fr, xd, nd, 0x143c6a4u);
                            slot::getValueInterp(p3->f32_0220, 0.0f, (float)n10, p1->p_001c->f32_0008, fr, x141, nd, 0x143c6c0u);
                            q3 = p3->q_0210;
                            p3->f32_0224 = x141;
                            n11 = p1->p_0018->i32_013c;
                            at<q128>(fr + 96) = q3;
                            x142 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 100)));
                            at<float>(fr + 236) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 96))), x142), vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 104)))), vumul(fin(at<float>(fr + 76)), fin(at<float>(fr + 108))))) | 0));
                            if (at<int32_t>(fr + 236) < 0)
                            {
                                x143 = at<float>(fr + 100);
                                x144 = at<float>(fr + 104);
                                x145 = at<float>(fr + 108);
                                at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), -1.0f);
                                at<float>(fr + 100) = vumul(fin(x143), -1.0f);
                                at<float>(fr + 104) = vumul(fin(x144), -1.0f);
                                at<float>(fr + 108) = vumul(fin(x145), -1.0f);
                            }
                            p24 = fr + 64;
                            x146 = at<float>(p24 + 4);
                            x147 = at<float>(p24 + 8);
                            p25 = fr + 96;
                            x148 = at<float>(p25 + 4);
                            x149 = at<float>(p25 + 8);
                            x150 = vusub(1.0f, x133);
                            x3 = vuadd(vumul(fin(at<float>(p24 + 12)), x133), vumul(fin(at<float>(p25 + 12)), x150));
                            at<float>(n11) = vuadd(vumul(fin(at<float>(p24)), x133), vumul(fin(at<float>(p25)), x150));
                            at<float>(n11 + 4) = vuadd(vumul(fin(x146), x133), vumul(fin(x148), x150));
                            at<float>(n11 + 8) = vuadd(vumul(fin(x147), x133), vumul(fin(x149), x150));
                            at<float>(n11 + 12) = x3;
                            x151 = fin(at<float>(n11));
                            x152 = fin(at<float>(n11 + 4));
                            x153 = fin(at<float>(n11 + 8));
                            x154 = fin(at<float>(n11 + 12));
                            x155 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x151, x151), vumul(x152, x152)), vumul(x153, x153)), vumul(x154, x154)));
                            at<float>(n11) = vumul(x151, x155);
                            at<float>(n11 + 4) = vumul(x152, x155);
                            at<float>(n11 + 8) = vumul(x153, x155);
                            at<float>(n11 + 12) = vumul(x154, x155);
                            p26 = p1->p_0018->i32_013c;
                            x156 = vuadd(0.0f, 1.0f);
                            x157 = vuadd(0.0f, 1.0f);
                            x158 = vuadd(0.0f, 1.0f);
                            x159 = fin(at<float>(p26 + 12));
                            x160 = vumul(fin(at<float>(p26 + 4)), x158);
                            x161 = vumul(fin(at<float>(p26 + 8)), x156);
                            x162 = vumul(fin(at<float>(p26)), x157);
                            x163 = vuadd(x160, vumul(0.0f, 0.0f));
                            x164 = vuadd(x161, vumul(0.0f, 0.0f));
                            x165 = vuadd(x162, vumul(0.0f, 0.0f));
                            x166 = vuadd(x160, vumul(x163, x156));
                            x167 = vuadd(x161, vumul(x164, x157));
                            x168 = vuadd(x162, vumul(x165, x158));
                            x169 = vumul(x163, x166);
                            x170 = vumul(x164, x167);
                            x171 = vumul(x165, x168);
                            x172 = vumul(x164, x168);
                            x173 = vumul(x165, x166);
                            x174 = vumul(x163, x167);
                            p27 = fr;
                            at<float>(p27) = vusub(x156, vuadd(vumul(x170, x158), vumul(x169, x156)));
                            at<float>(p27 + 4) = vusub(x173, vumul(x167, x159));
                            at<float>(p27 + 8) = vuadd(vumul(vuadd(x172, vumul(x166, x159)), x157), vumul(0.0f, 0.0f));
                            at<float>(p27 + 12) = 0.0f;
                            at<float>(fr + 16) = vuadd(vumul(vuadd(x173, vumul(x167, x159)), x158), vumul(0.0f, 0.0f));
                            at<float>(fr + 20) = vusub(x157, vuadd(vumul(x171, x156), vumul(x170, x157)));
                            at<float>(fr + 24) = vusub(x174, vumul(x168, x159));
                            at<float>(fr + 28) = 0.0f;
                            at<float>(fr + 32) = vusub(x172, vumul(x166, x159));
                            at<float>(fr + 36) = vuadd(vumul(vuadd(x174, vumul(x168, x159)), x156), vumul(0.0f, 0.0f));
                            at<float>(fr + 40) = vusub(x158, vuadd(vumul(x169, x157), vumul(x171, x158)));
                            at<float>(fr + 44) = 0.0f;
                            at<float>(fr + 48) = 0.0f;
                            at<float>(fr + 52) = 0.0f;
                            at<float>(fr + 56) = 0.0f;
                            at<float>(fr + 60) = 1.0f;
                            p3->f32_0260 = 0.0f;
                            p3->f32_0264 = 0.0f;
                            p3->f32_0268 = 0.0f;
                            p3->f32_026c = 1.0f;
                            q4 = g::q_001e0f40;
                            p3->i32_0230 = 0;
                            p3->q_0240 = q4;
                            n8 = fr + 128;
                        }
                        q5 = p1->p_0014->q_09e0;
                        at<q128>(fr + 128) = q5;
                        x175 = at<float>(fr + 136);
                        if (fin(x175) >= 0.0f)
                            x176 = p3->f32_00b0;
                        else
                        {
                            at<float>(fr + 136) = 0.0f;
                            x176 = p3->f32_00b0;
                            x175 = 0.0f;
                        }
                        x177 = g::f32_014657e0;
                        at<float>(fr + 136) = fin(x175) * (fin(x176) * fin(p3->f32_0224));
                        x178 = fin(p3->f32_0224) * fin(x177);
                        x179 = g::f32_001e0fc4;
                        x180 = g::f32_001e0fc8;
                        x181 = g::f32_001e0fcc;
                        at<float>(fr + 160) = vumul(fin(g::f32_001e0fc0), x178);
                        at<float>(fr + 164) = vumul(fin(x179), x178);
                        at<float>(fr + 168) = vumul(fin(x180), x178);
                        at<float>(fr + 172) = x181;
                        x182 = at<float>(fr + 164);
                        x183 = at<float>(fr + 168);
                        x184 = at<float>(n8 + 4);
                        x185 = at<float>(n8 + 8);
                        x1 = vuadd(fin(at<float>(fr + 172)), fin(at<float>(n8 + 12)));
                        at<float>(fr + 160) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(n8)));
                        at<float>(fr + 164) = vuadd(fin(x182), fin(x184));
                        at<float>(fr + 168) = vuadd(fin(x183), fin(x185));
                        at<float>(fr + 172) = x1;
                        at<float>(fr + 172) = 1.0f;
                        x186 = fin(at<float>(fr + 160));
                        x187 = fin(at<float>(fr + 164));
                        x188 = fin(at<float>(fr + 168));
                        x2 = at<float>(fr + 172);
                        x189 = fin(x2);
                        p28 = fr;
                        x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p28 + 4)), x186), vumul(fin(at<float>(fr + 20)), x187)), vumul(fin(at<float>(fr + 36)), x188)), vumul(fin(at<float>(fr + 52)), x189));
                        x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p28 + 8)), x186), vumul(fin(at<float>(fr + 24)), x187)), vumul(fin(at<float>(fr + 40)), x188)), vumul(fin(at<float>(fr + 56)), x189));
                        x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p28 + 12)), x186), vumul(fin(at<float>(fr + 28)), x187)), vumul(fin(at<float>(fr + 44)), x188)), vumul(fin(at<float>(fr + 60)), x189));
                        at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p28)), x186), vumul(fin(at<float>(fr + 16)), x187)), vumul(fin(at<float>(fr + 32)), x188)), vumul(fin(at<float>(fr + 48)), x189));
                        at<float>(fr + 164) = x4;
                        at<float>(fr + 168) = x5;
                        at<float>(fr + 172) = x6;
                        p29 = p1->p_0018->p_0134;
                        x190 = p29->f32_0004;
                        x191 = p29->f32_0008;
                        x192 = p29->f32_000c;
                        x193 = at<float>(fr + 164);
                        x194 = at<float>(fr + 168);
                        p29->f32_0000 = vuadd(fin(p29->f32_0000), fin(at<float>(fr + 160)));
                        p29->f32_0004 = vuadd(fin(x190), fin(x193));
                        p29->f32_0008 = vuadd(fin(x191), fin(x194));
                        p29->f32_000c = x192;
                        p9 = p1->p_0018;
                        w1 = q5.hi;
                        goto L_143ce14;
                    }
                    slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x143c4ecu, 0x143c4f4u>()) + 4), fr, xd, nd, 0x143c500u);
                    p3->i32_0224 = 0;
                    p30 = p1->p_0018;
                    q6 = p1->p_0014->q_09e0;
                    at<q128>(fr) = q6;
                    at<float>(fr + 12) = 1.0f;
                    at<int32_t>(fr + 8) = 0;
                    p31 = p30->i32_013c;
                    x195 = vuadd(0.0f, 1.0f);
                    x196 = vuadd(0.0f, 1.0f);
                    x197 = vuadd(0.0f, 1.0f);
                    x198 = fin(at<float>(p31 + 12));
                    x199 = vumul(fin(at<float>(p31 + 4)), x197);
                    x200 = vumul(fin(at<float>(p31 + 8)), x195);
                    x201 = vumul(fin(at<float>(p31)), x196);
                    x202 = vuadd(x199, vumul(0.0f, 0.0f));
                    x203 = vuadd(x200, vumul(0.0f, 0.0f));
                    x204 = vuadd(x201, vumul(0.0f, 0.0f));
                    x205 = vuadd(x199, vumul(x202, x195));
                    x206 = vuadd(x200, vumul(x203, x196));
                    x207 = vuadd(x201, vumul(x204, x197));
                    x208 = vumul(x202, x205);
                    x209 = vumul(x203, x206);
                    x210 = vumul(x204, x207);
                    x211 = vumul(x203, x207);
                    x212 = vumul(x204, x205);
                    x213 = vumul(x202, x206);
                    at<float>(fr + 16) = vusub(x195, vuadd(vumul(x209, x197), vumul(x208, x195)));
                    at<float>(fr + 20) = vusub(x212, vumul(x206, x198));
                    at<float>(fr + 24) = vuadd(vumul(vuadd(x211, vumul(x205, x198)), x196), vumul(0.0f, 0.0f));
                    at<float>(fr + 28) = 0.0f;
                    at<float>(fr + 32) = vuadd(vumul(vuadd(x212, vumul(x206, x198)), x197), vumul(0.0f, 0.0f));
                    at<float>(fr + 36) = vusub(x196, vuadd(vumul(x210, x195), vumul(x209, x196)));
                    at<float>(fr + 40) = vusub(x213, vumul(x207, x198));
                    at<float>(fr + 44) = 0.0f;
                    at<float>(fr + 48) = vusub(x211, vumul(x205, x198));
                    at<float>(fr + 52) = vuadd(vumul(vuadd(x213, vumul(x207, x198)), x195), vumul(0.0f, 0.0f));
                    at<float>(fr + 56) = vusub(x197, vuadd(vumul(x208, x196), vumul(x210, x197)));
                    at<float>(fr + 60) = 0.0f;
                    at<float>(fr + 64) = 0.0f;
                    at<float>(fr + 68) = 0.0f;
                    at<float>(fr + 72) = 0.0f;
                    at<float>(fr + 76) = 1.0f;
                    x214 = fin(at<float>(fr));
                    x215 = fin(at<float>(fr + 4));
                    x216 = fin(at<float>(fr + 8));
                    x2 = at<float>(fr + 12);
                    x217 = fin(x2);
                    x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 20)), x214), vumul(fin(at<float>(fr + 36)), x215)), vumul(fin(at<float>(fr + 52)), x216)), vumul(fin(at<float>(fr + 68)), x217));
                    x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 24)), x214), vumul(fin(at<float>(fr + 40)), x215)), vumul(fin(at<float>(fr + 56)), x216)), vumul(fin(at<float>(fr + 72)), x217));
                    x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 28)), x214), vumul(fin(at<float>(fr + 44)), x215)), vumul(fin(at<float>(fr + 60)), x216)), vumul(fin(at<float>(fr + 76)), x217));
                    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x214), vumul(fin(at<float>(fr + 32)), x215)), vumul(fin(at<float>(fr + 48)), x216)), vumul(fin(at<float>(fr + 64)), x217));
                    at<float>(fr + 4) = x4;
                    at<float>(fr + 8) = x5;
                    at<float>(fr + 12) = x6;
                    p32 = p1->p_0018->p_0134;
                    x218 = p32->f32_0004;
                    x219 = p32->f32_0008;
                    x220 = p32->f32_000c;
                    x221 = at<float>(fr + 4);
                    x222 = at<float>(fr + 8);
                    p32->f32_0000 = vuadd(fin(p32->f32_0000), fin(at<float>(fr)));
                    p32->f32_0004 = vuadd(fin(x218), fin(x221));
                    p32->f32_0008 = vuadd(fin(x219), fin(x222));
                    p32->f32_000c = x220;
                    p9 = p1->p_0018;
                    w1 = q6.hi;
                    goto L_143ce14;
                }
                x223 = p3->f32_022c;
                x224 = p3->f32_0224;
                p3->f32_0190 = fin(p3->f32_0190) + fin(g::f32_014657e0);
                x225 = fin(x224) + fin(x223) * fin(g::f32_014657e0);
                p3->f32_0224 = x225;
                if (x225 < 0.0f)
                    p3->f32_0224 = 0.0f;
                x226 = vusub(fin(p3->f32_0160), fin(p3->f32_0170));
                x227 = vusub(fin(p3->f32_0168), fin(p3->f32_0178));
                x228 = vusqrt(vuadd(vumul(x226, x226), vumul(x227, x227)));
                p33 = p1->p_0018;
                p34 = p33->p_0134;
                x229 = vusub(fin(p3->f32_0160), fin(p34->f32_0000));
                x230 = vusub(fin(p3->f32_0168), fin(p34->f32_0008));
                x231 = fdiv(vusqrt(vuadd(vumul(x229, x229), vumul(x230, x230))), x228);
                x232 = x231 * x231;
                if (1.0f < x232)
                    x232 = 1.0f;
                if (!(fin(p3->f32_0190) < fin(p3->f32_01a0)))
                    p35 = p33->p_0134;
                else
                {
                    x233 = p34->f32_0004;
                    x234 = p3->f32_0164;
                    x235 = p34->f32_0004;
                    x236 = p34->f32_0008;
                    x237 = p34->f32_000c;
                    p36 = (uint32_t)p3 + 352;
                    x238 = at<float>(p36 + 4);
                    x239 = at<float>(p36 + 8);
                    x240 = at<float>(p36 + 12);
                    at<float>(fr + 16) = vusub(fin(p34->f32_0000), fin(at<float>(p36)));
                    at<float>(fr + 20) = vusub(fin(x235), fin(x238));
                    at<float>(fr + 24) = vusub(fin(x236), fin(x239));
                    at<float>(fr + 28) = vusub(fin(x237), fin(x240));
                    at<float>(fr + 20) = 0.0f;
                    x241 = fin(at<float>(fr + 16));
                    x242 = fin(at<float>(fr + 20));
                    x243 = fin(at<float>(fr + 24));
                    x244 = at<float>(fr + 28);
                    x245 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x241, x241)), vumul(1.0f, vumul(x242, x242))), vumul(1.0f, vumul(x243, x243))));
                    at<float>(fr + 16) = vumul(x241, x245);
                    at<float>(fr + 20) = vumul(x242, x245);
                    at<float>(fr + 24) = vumul(x243, x245);
                    at<float>(fr + 28) = x244;
                    x246 = at<float>(fr + 20);
                    x247 = at<float>(fr + 24);
                    x248 = at<float>(fr + 28);
                    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x228);
                    at<float>(fr + 20) = vumul(fin(x246), x228);
                    at<float>(fr + 24) = vumul(fin(x247), x228);
                    at<float>(fr + 28) = vumul(fin(x248), x228);
                    at<float>((uint32_t)p3 + 368) = fin(at<float>((uint32_t)p3 + 352)) + fin(at<float>(fr + 16));
                    x249 = p3->f32_0168;
                    p3->f32_0174 = fin(p3->f32_0164) + fdiv(fin(x233) - fin(x234), x232);
                    p3->f32_0178 = fin(x249) + fin(at<float>(fr + 24));
                    p35 = p1->p_0018->p_0134;
                }
                p37 = (uint32_t)p3 + 352;
                x250 = at<float>(p37 + 4);
                x251 = at<float>(p37 + 8);
                x252 = at<float>(p37 + 12);
                x253 = p35->f32_0004;
                x254 = p35->f32_0008;
                x255 = p35->f32_000c;
                at<float>(fr + 32) = vusub(fin(at<float>(p37)), fin(p35->f32_0000));
                at<float>(fr + 36) = vusub(fin(x250), fin(x253));
                at<float>(fr + 40) = vusub(fin(x251), fin(x254));
                at<float>(fr + 44) = vusub(fin(x252), fin(x255));
                x256 = fin(at<float>(fr + 32));
                x257 = fin(at<float>(fr + 36));
                x258 = fin(at<float>(fr + 40));
                x259 = at<float>(fr + 44);
                x260 = vuadd(vuadd(vumul(1.0f, vumul(x256, x256)), vumul(1.0f, vumul(x257, x257))), vumul(1.0f, vumul(x258, x258)));
                x261 = vursqrt(1.0f, x260);
                at<float>(fr + 32) = vumul(x256, x261);
                at<float>(fr + 36) = vumul(x257, x261);
                at<float>(fr + 40) = vumul(x258, x261);
                at<float>(fr + 44) = x259;
                vu.set(31, x260);
                tick(8);
                getTurnAndPitchFromDir(fr + 32, fr + 212, fr + 216, fr);
                x262 = fin(p1->f32_00d0);
                x263 = fin(p1->f32_00d4);
                x264 = fin(p1->f32_00d8);
                x265 = fin(p1->f32_00dc);
                x266 = vuadd(1.0f, 1.0f);
                at<float>(fr + 64) = vumul(vusub(vumul(x264, x262), vumul(x265, x263)), x266);
                at<float>(fr + 68) = vumul(vuadd(vumul(x264, x263), vumul(x262, x265)), x266);
                at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x262, x262)), vumul(x263, x263)), x266), 1.0f);
                at<float>(fr + 76) = vusub(1.0f, 1.0f);
                x267 = fin(p3->f32_0224) * fin(g::f32_014657e0);
                x268 = at<float>(fr + 68);
                x269 = at<float>(fr + 72);
                x270 = at<float>(fr + 76);
                at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x267);
                at<float>(fr + 68) = vumul(fin(x268), x267);
                at<float>(fr + 72) = vumul(fin(x269), x267);
                at<float>(fr + 76) = x270;
                p38 = p1->p_0018->p_0134;
                x271 = at<float>(fr + 68);
                x272 = at<float>(fr + 72);
                x273 = at<float>(fr + 76);
                x274 = p38->f32_0004;
                x275 = p38->f32_0008;
                at<float>(fr + 64) = vuadd(fin(at<float>(fr + 64)), fin(p38->f32_0000));
                at<float>(fr + 68) = vuadd(fin(x271), fin(x274));
                at<float>(fr + 72) = vuadd(fin(x272), fin(x275));
                at<float>(fr + 76) = x273;
                p39 = (uint32_t)p3 + 352;
                x276 = vusub(fin(at<float>(p39)), fin(at<float>(fr + 64)));
                x277 = vusub(fin(at<float>(p39 + 8)), fin(at<float>(fr + 72)));
                x278 = fdiv(vusqrt(vuadd(vumul(x276, x276), vumul(x277, x277))), x228);
                x279 = x278 * x278;
                if (1.0f < x279)
                    x279 = 1.0f;
                p40 = p1->p_0018;
                at<float>(fr + 68) = fin(p40->p_0134->f32_0004) - (fin(p3->f32_0174) - fin(p3->f32_0164)) * (x232 - x279);
                p41 = p40->p_0134;
                p42 = fr + 64;
                x280 = at<float>(p42 + 4);
                x281 = at<float>(p42 + 8);
                x282 = at<float>(p42 + 12);
                x283 = p41->f32_0004;
                x284 = p41->f32_0008;
                x285 = p41->f32_000c;
                at<float>(fr + 48) = vusub(fin(at<float>(p42)), fin(p41->f32_0000));
                at<float>(fr + 52) = vusub(fin(x280), fin(x283));
                at<float>(fr + 56) = vusub(fin(x281), fin(x284));
                at<float>(fr + 60) = vusub(fin(x282), fin(x285));
                x286 = fin(at<float>(fr + 48));
                x287 = fin(at<float>(fr + 52));
                x288 = fin(at<float>(fr + 56));
                x289 = at<float>(fr + 60);
                x290 = vuadd(vuadd(vumul(1.0f, vumul(x286, x286)), vumul(1.0f, vumul(x287, x287))), vumul(1.0f, vumul(x288, x288)));
                x291 = vursqrt(1.0f, x290);
                at<float>(fr + 48) = vumul(x286, x291);
                at<float>(fr + 52) = vumul(x287, x291);
                at<float>(fr + 56) = vumul(x288, x291);
                at<float>(fr + 60) = x289;
                vu.set(31, x290);
                tick(8);
                getTurnAndPitchFromDir(fr + 48, fr + 220, fr + 224, fr);
                w1 = vu.hget(2);
                slot::GetQuaternionByEulerYXZ(fr, at<float>(fr + 224), at<float>(fr + 212), 0.0f, fr, xd, nd, 0x143c35cu);
                x292 = p3->f32_01a0;
                x293 = p3->f32_0190;
                if (fin(x293) >= fin(x292))
                {
                    p43 = p1->p_0018;
                    at<q128>(p43->i32_013c) = at<q128>(fr);
                    p44 = p1->p_0018;
                }
                else
                {
                    x294 = fin(getRatioFromInterp(x292, x293));
                    n12 = p1->p_0018->i32_013c;
                    at<q128>(fr + 80) = p3->q_0180;
                    p45 = fr;
                    x295 = vumul(fin(at<float>(p45 + 4)), fin(at<float>(fr + 84)));
                    x296 = vumul(fin(at<float>(p45 + 8)), fin(at<float>(fr + 88)));
                    x297 = vumul(fin(at<float>(p45 + 12)), fin(at<float>(fr + 92)));
                    at<float>(fr + 232) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p45)), fin(at<float>(fr + 80))), x295), x296), x297)) | 0));
                    if (at<int32_t>(fr + 232) < 0)
                    {
                        x298 = at<float>(fr + 84);
                        x299 = at<float>(fr + 88);
                        x300 = at<float>(fr + 92);
                        at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), -1.0f);
                        at<float>(fr + 84) = vumul(fin(x298), -1.0f);
                        at<float>(fr + 88) = vumul(fin(x299), -1.0f);
                        at<float>(fr + 92) = vumul(fin(x300), -1.0f);
                    }
                    p46 = fr;
                    x301 = at<float>(p46 + 4);
                    x302 = at<float>(p46 + 8);
                    p47 = fr + 80;
                    x303 = at<float>(p47 + 4);
                    x304 = at<float>(p47 + 8);
                    x305 = vusub(1.0f, x294);
                    x3 = vuadd(vumul(fin(at<float>(p46 + 12)), x294), vumul(fin(at<float>(p47 + 12)), x305));
                    at<float>(n12) = vuadd(vumul(fin(at<float>(p46)), x294), vumul(fin(at<float>(p47)), x305));
                    at<float>(n12 + 4) = vuadd(vumul(fin(x301), x294), vumul(fin(x303), x305));
                    at<float>(n12 + 8) = vuadd(vumul(fin(x302), x294), vumul(fin(x304), x305));
                    at<float>(n12 + 12) = x3;
                    x306 = fin(at<float>(n12));
                    x307 = fin(at<float>(n12 + 4));
                    x308 = fin(at<float>(n12 + 8));
                    x309 = fin(at<float>(n12 + 12));
                    x310 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x306, x306), vumul(x307, x307)), vumul(x308, x308)), vumul(x309, x309)));
                    at<float>(n12) = vumul(x306, x310);
                    at<float>(n12 + 4) = vumul(x307, x310);
                    at<float>(n12 + 8) = vumul(x308, x310);
                    at<float>(n12 + 12) = vumul(x309, x310);
                    p44 = p1->p_0018;
                    w1 = (uint64_t)(uint32_t)asint(x296) | sx64(asint(x297)) << 32;
                }
                p48 = p44->i32_013c;
                x311 = fin(at<float>(p48));
                x312 = fin(at<float>(p48 + 4));
                x313 = fin(at<float>(p48 + 8));
                x314 = fin(at<float>(p48 + 12));
                x1 = vumul(x311, x314);
                x315 = vuadd(1.0f, 1.0f);
                p49 = fr + 80;
                at<float>(p49) = vumul(vusub(vumul(x313, x311), vumul(x314, x312)), x315);
                at<float>(p49 + 4) = vumul(vuadd(vumul(x313, x312), x1), x315);
                at<float>(p49 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x311, x311)), vumul(x312, x312)), x315), 1.0f);
                at<float>(p49 + 12) = vusub(1.0f, 1.0f);
                x316 = fin(p3->f32_0224) * fin(g::f32_014657e0);
                p50 = fr + 80;
                x317 = at<float>(p50 + 4);
                x318 = at<float>(p50 + 8);
                x319 = at<float>(p50 + 12);
                p51 = fr + 80;
                at<float>(p51) = vumul(fin(at<float>(p50)), x316);
                at<float>(p51 + 4) = vumul(fin(x317), x316);
                at<float>(p51 + 8) = vumul(fin(x318), x316);
                at<float>(p51 + 12) = x319;
                p52 = p1->p_0018->p_0134;
                x320 = p52->f32_0004;
                x321 = p52->f32_0008;
                x322 = p52->f32_000c;
                p53 = fr + 80;
                x323 = at<float>(p53 + 4);
                x324 = at<float>(p53 + 8);
                p52->f32_0000 = vuadd(fin(p52->f32_0000), fin(at<float>(p53)));
                p52->f32_0004 = vuadd(fin(x320), fin(x323));
                p52->f32_0008 = vuadd(fin(x321), fin(x324));
                p52->f32_000c = x322;
                p3->f32_0260 = 0.0f;
                p3->f32_0264 = 0.0f;
                p3->f32_0268 = 0.0f;
                p3->f32_026c = 1.0f;
                q7 = g::q_001e0f40;
                p3->i32_0230 = 0;
                p3->q_0240 = q7;
                x2 = vumul(x312, x314);
                goto L_143ce10;
            }
            n3 = p2->i8_0360;
        }
        if (n3 != 0)
        {
            x325 = p2->f32_04e4;
            p3->f32_0150 = x325;
            q8 = p1->p_0018->p_0134->q_0000;
            p3->q_0110 = q8;
            p3->f32_0114 = fin(p3->f32_0114) - fin(x325);
            p54 = p1->p_001c;
            n13 = p1->p_0008;
            x326 = p54->f32_000c;
            n14 = p54->i32_0000;
            vu.hset(2, q8.hi);
            tick(8);
            analyzeMotionPropertyXZ(n13, n14, (uint32_t)p3 + 308, 0, 0, 1.0f, x326, fr);
            x1 = vu.get(31);
            x2 = vu.get(35);
            x3 = vu.get(39);
            x4 = vu.get(41);
            x5 = vu.get(42);
            w2 = vu.hget(8);
            x327 = p1->p_001c->f32_000c;
            p3->i32_0130 = 0;
            p3->f32_0138 = x327;
            q9 = at<q128>(p1->p_0018->i32_013c);
            p3->q_0140 = q9;
            w1 = q9.hi;
        }
        p55 = p1->p_000c;
        if (p55 != 0)
        {
            x328 = p55->f32_0004;
            x329 = p55->f32_0008;
            x330 = p55->f32_000c;
            x331 = p3->f32_0114;
            x332 = p3->f32_0118;
            x333 = p3->f32_011c;
            at<float>(fr + 32) = vusub(fin(p55->f32_0000), fin(p3->f32_0110));
            at<float>(fr + 36) = vusub(fin(x328), fin(x331));
            at<float>(fr + 40) = vusub(fin(x329), fin(x332));
            at<float>(fr + 44) = vusub(fin(x330), fin(x333));
            at<int32_t>(fr + 36) = 0;
            x334 = fin(at<float>(fr + 32));
            x335 = fin(at<float>(fr + 36));
            x336 = fin(at<float>(fr + 40));
            x337 = at<float>(fr + 44);
            x338 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x334, x334)), vumul(1.0f, vumul(x335, x335))), vumul(1.0f, vumul(x336, x336))));
            at<float>(fr + 32) = vumul(x334, x338);
            at<float>(fr + 36) = vumul(x335, x338);
            at<float>(fr + 40) = vumul(x336, x338);
            at<float>(fr + 44) = x337;
            at<float>(fr + 44) = 1.0f;
            x339 = fin(p3->f32_00f8);
            x340 = at<float>(fr + 36);
            x341 = at<float>(fr + 40);
            x342 = at<float>(fr + 44);
            at<float>(fr + 16) = vumul(fin(at<float>(fr + 32)), x339);
            at<float>(fr + 20) = vumul(fin(x340), x339);
            at<float>(fr + 24) = vumul(fin(x341), x339);
            at<float>(fr + 28) = vumul(fin(x342), x339);
            p56 = p1->p_000c;
            x343 = p56->f32_0004;
            x344 = p56->f32_0008;
            x345 = p56->f32_000c;
            x346 = at<float>(fr + 20);
            x347 = at<float>(fr + 24);
            p57 = fr;
            at<float>(p57) = vuadd(fin(p56->f32_0000), fin(at<float>(fr + 16)));
            at<float>(p57 + 4) = vuadd(fin(x343), fin(x346));
            at<float>(p57 + 8) = vuadd(fin(x344), fin(x347));
            at<float>(p57 + 12) = x345;
            at<float>(fr + 12) = 1.0f;
            x348 = p3->f32_00f4;
            p3->q_0120 = at<q128>(fr);
            x349 = p3->f32_0130;
            p3->f32_0124 = fin(p3->f32_0124) + fin(x348);
            p3->f32_0130 = fin(x349) + fin(g::f32_014657e0);
            q10 = p1->p_0018->p_0134->q_0000;
            at<q128>(fr + 64) = q10;
            at<float>(fr + 68) = fin(at<float>(fr + 68)) - fin(p3->f32_0150);
            p58 = fr;
            x350 = at<float>(p58 + 4);
            x351 = at<float>(p58 + 8);
            x352 = at<float>(p58 + 12);
            x353 = at<float>(fr + 68);
            x354 = at<float>(fr + 72);
            x355 = at<float>(fr + 76);
            at<float>(fr + 48) = vusub(fin(at<float>(p58)), fin(at<float>(fr + 64)));
            at<float>(fr + 52) = vusub(fin(x350), fin(x353));
            at<float>(fr + 56) = vusub(fin(x351), fin(x354));
            at<float>(fr + 60) = vusub(fin(x352), fin(x355));
            at<int32_t>(fr + 52) = 0;
            at<float>(fr + 60) = 1.0f;
            x356 = fin(at<float>(fr + 48));
            x357 = fin(at<float>(fr + 52));
            x358 = fin(at<float>(fr + 56));
            x359 = at<float>(fr + 60);
            x360 = vuadd(vuadd(vumul(1.0f, vumul(x356, x356)), vumul(1.0f, vumul(x357, x357))), vumul(1.0f, vumul(x358, x358)));
            x361 = vursqrt(1.0f, x360);
            at<float>(fr + 48) = vumul(x356, x361);
            at<float>(fr + 52) = vumul(x357, x361);
            at<float>(fr + 56) = vumul(x358, x361);
            at<float>(fr + 60) = x359;
            vu.hset(2, q10.hi);
            vu.set(31, x360);
            slot::GetQuaternionByAxisDirZY(fr + 80, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x143bbacu);
            x6 = vu.get(43);
            w4 = vu.hget(2);
            x362 = p3->f32_0100;
            x363 = p3->f32_0130;
            if (fin(x363) >= fin(x362))
            {
                n15 = p3->i32_003c;
                if (n15 == 1)
                {
                    n16 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x143bcc4u);
                    p60 = slot::GetLayoutClass(n16, fr, xd, nd, 0x143bcccu);
                    p61 = at<int32_t>(p60 + 308);
                    p62 = p1->p_0018->p_0134;
                    x364 = at<float>(p61 + 4);
                    x365 = at<float>(p61 + 8);
                    x366 = at<float>(p61 + 12);
                    x367 = p62->f32_0004;
                    x368 = p62->f32_0008;
                    x369 = p62->f32_000c;
                    at<float>(fr + 48) = vusub(fin(at<float>(p61)), fin(p62->f32_0000));
                    at<float>(fr + 52) = vusub(fin(x364), fin(x367));
                    at<float>(fr + 56) = vusub(fin(x365), fin(x368));
                    at<float>(fr + 60) = vusub(fin(x366), fin(x369));
                    at<float>(fr + 60) = 1.0f;
                    at<int32_t>(fr + 52) = 0;
                    x370 = fin(at<float>(fr + 48));
                    x371 = fin(at<float>(fr + 52));
                    x372 = fin(at<float>(fr + 56));
                    x373 = at<float>(fr + 60);
                    x374 = vuadd(vuadd(vumul(1.0f, vumul(x370, x370)), vumul(1.0f, vumul(x371, x371))), vumul(1.0f, vumul(x372, x372)));
                    x375 = vursqrt(1.0f, x374);
                    at<float>(fr + 48) = vumul(x370, x375);
                    at<float>(fr + 52) = vumul(x371, x375);
                    at<float>(fr + 56) = vumul(x372, x375);
                    at<float>(fr + 60) = x373;
                    vu.set(31, x374);
                    slot::GetQuaternionByAxisDirZY(fr + 80, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x143bd24u);
                    x6 = vu.get(43);
                    w4 = vu.hget(2);
                    slot::DivQuaternion(fr + 96, fr + 80, p1->p_0018->i32_013c, fr, xd, nd, 0x143bd3cu);
                    tick(8);
                    GetLimitationQuaternion(fr + 96, fr + 96, fin(g::f32_014657e0) * 0.08726646f, fr, xd);
                    p63 = p1->p_0018->i32_013c;
                    x376 = fin(at<float>(p63));
                    x377 = fin(at<float>(p63 + 4));
                    x378 = fin(at<float>(p63 + 8));
                    x379 = fin(at<float>(p63 + 12));
                    x380 = fin(at<float>(fr + 96));
                    x381 = fin(at<float>(fr + 100));
                    x382 = fin(at<float>(fr + 104));
                    x383 = fin(at<float>(fr + 108));
                    at<float>(p63) = vuadd(vuadd(vumul(x380, x379), vumul(x376, x383)), vusub(vumul(x381, x378), vumul(x377, x382)));
                    at<float>(p63 + 4) = vuadd(vuadd(vumul(x381, x379), vumul(x377, x383)), vusub(vumul(x382, x376), vumul(x378, x380)));
                    at<float>(p63 + 8) = vuadd(vuadd(vumul(x382, x379), vumul(x378, x383)), vusub(vumul(x380, x377), vumul(x376, x381)));
                    at<float>(p63 + 12) = vusub(vumul(x379, x383), vuadd(vuadd(vumul(x376, x380), vumul(x377, x381)), vumul(x378, x382)));
                    p64 = p1->p_0018->i32_013c;
                    x384 = fin(at<float>(p64));
                    x385 = fin(at<float>(p64 + 4));
                    x386 = fin(at<float>(p64 + 8));
                    x387 = fin(at<float>(p64 + 12));
                    x388 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x384, x384), vumul(x385, x385)), vumul(x386, x386)), vumul(x387, x387)));
                    at<float>(p64) = vumul(x384, x388);
                    at<float>(p64 + 4) = vumul(x385, x388);
                    at<float>(p64 + 8) = vumul(x386, x388);
                    at<float>(p64 + 12) = vumul(x387, x388);
                    goto L_143bde0;
                }
                p59 = p1->p_0018;
                at<q128>(p59->i32_013c) = at<q128>(fr + 80);
            }
            else
            {
                x389 = fin(getRatioFromInterp(x362, x363));
                q11 = p3->q_0140;
                n17 = p1->p_0018->i32_013c;
                at<q128>(fr + 96) = q11;
                x390 = vumul(fin(at<float>(fr + 84)), fin(at<float>(fr + 100)));
                x391 = vumul(fin(at<float>(fr + 88)), fin(at<float>(fr + 104)));
                x392 = vumul(fin(at<float>(fr + 92)), fin(at<float>(fr + 108)));
                at<float>(fr + 228) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), fin(at<float>(fr + 96))), x390), x391), x392)) | 0));
                if (at<int32_t>(fr + 228) < 0)
                {
                    x393 = at<float>(fr + 100);
                    x394 = at<float>(fr + 104);
                    x395 = at<float>(fr + 108);
                    at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), -1.0f);
                    at<float>(fr + 100) = vumul(fin(x393), -1.0f);
                    at<float>(fr + 104) = vumul(fin(x394), -1.0f);
                    at<float>(fr + 108) = vumul(fin(x395), -1.0f);
                }
                p65 = fr + 80;
                x396 = at<float>(p65 + 4);
                x397 = at<float>(p65 + 8);
                p66 = fr + 96;
                x398 = at<float>(p66 + 4);
                x399 = at<float>(p66 + 8);
                x400 = vusub(1.0f, x389);
                x401 = vuadd(vumul(fin(at<float>(p65 + 12)), x389), vumul(fin(at<float>(p66 + 12)), x400));
                at<float>(n17) = vuadd(vumul(fin(at<float>(p65)), x389), vumul(fin(at<float>(p66)), x400));
                at<float>(n17 + 4) = vuadd(vumul(fin(x396), x389), vumul(fin(x398), x400));
                at<float>(n17 + 8) = vuadd(vumul(fin(x397), x389), vumul(fin(x399), x400));
                at<float>(n17 + 12) = x401;
                x402 = fin(at<float>(n17));
                x403 = fin(at<float>(n17 + 4));
                x404 = fin(at<float>(n17 + 8));
                x405 = fin(at<float>(n17 + 12));
                x406 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x402, x402), vumul(x403, x403)), vumul(x404, x404)), vumul(x405, x405)));
                at<float>(n17) = vumul(x402, x406);
                at<float>(n17 + 4) = vumul(x403, x406);
                at<float>(n17 + 8) = vumul(x404, x406);
                at<float>(n17 + 12) = vumul(x405, x406);
                p67 = p1->p_001c;
                n18 = p1->p_0008;
                x407 = p67->f32_000c;
                n19 = p67->i32_0000;
                vu.hset(2, (uint64_t)(uint32_t)asint(x391) | sx64(asint(x392)) << 32);
                vu.hset(3, q11.hi);
                vu.set(31, asfloat((uint32_t)(w2 >> 32)));
                vu.set(35, x400);
                vu.set(39, x401);
                tick(8);
                analyzeMotionPropertyXZ(n18, n19, (uint32_t)p3 + 308, 0, 0, 1.0f, x407, fr);
                x3 = vu.get(39);
                q12 = at<q128>(fr + 64);
                at<q128>((uint32_t)p3 + 272) = q12;
                p3->f32_0138 = p1->p_001c->f32_000c;
                w4 = q12.hi;
            }
L_143bde0:;
            p68 = (uint32_t)p3 + 608;
            at<float>(p68) = 0.0f;
            at<float>(p68 + 4) = 0.0f;
            at<float>(p68 + 8) = 0.0f;
            at<float>(p68 + 12) = 1.0f;
            q13 = g::q_001e0f40;
            p3->i32_0230 = 0;
            p3->q_0240 = q13;
            p69 = fr;
            p70 = (uint32_t)p3 + 272;
            x408 = vusub(fin(at<float>(p69)), fin(at<float>(p70)));
            x409 = vusub(fin(at<float>(p69 + 4)), fin(at<float>(p70 + 4)));
            x410 = vusub(fin(at<float>(p69 + 8)), fin(at<float>(p70 + 8)));
            x411 = fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x408, x408)), vumul(1.0f, vumul(x409, x409))), vumul(1.0f, vumul(x410, x410)))), fin(p3->f32_0134));
            if (!(fin(p3->f32_0130) < fin(p3->f32_0100)))
            {
                p71 = fr;
                x412 = at<float>(p71 + 4);
                x413 = at<float>(p71 + 8);
                x414 = at<float>(p71 + 12);
                p72 = (uint32_t)p3 + 272;
                x415 = at<float>(p72 + 4);
                x416 = at<float>(p72 + 8);
                x417 = at<float>(p72 + 12);
                at<float>(fr + 192) = vusub(fin(at<float>(p71)), fin(at<float>(p72)));
                at<float>(fr + 196) = vusub(fin(x412), fin(x415));
                at<float>(fr + 200) = vusub(fin(x413), fin(x416));
                at<float>(fr + 204) = vusub(fin(x414), fin(x417));
                x418 = fin(at<float>(fr + 192));
                x419 = fin(at<float>(fr + 196));
                x420 = fin(at<float>(fr + 200));
                x421 = at<float>(fr + 204);
                x422 = vuadd(vuadd(vumul(1.0f, vumul(x418, x418)), vumul(1.0f, vumul(x419, x419))), vumul(1.0f, vumul(x420, x420)));
                x423 = vursqrt(1.0f, x422);
                at<float>(fr + 192) = vumul(x418, x423);
                at<float>(fr + 196) = vumul(x419, x423);
                at<float>(fr + 200) = vumul(x420, x423);
                at<float>(fr + 204) = x421;
                p73 = p1->p_001c;
                at<float>(fr + 204) = 1.0f;
                n20 = p1->p_0008;
                x424 = p73->f32_0008;
                n21 = p73->i32_0000;
                x425 = p3->f32_0138;
                vu.hset(2, w4);
                vu.hset(3, q13.hi);
                vu.set(31, x422);
                tick(8);
                analyzeMotionProperty2XZ(n20, n21, fr + 208, 0, 0, 1.0f, x425, x424, fr);
                x2 = vu.get(35);
                x3 = vu.get(39);
                x4 = vu.get(41);
                x5 = vu.get(42);
                w1 = vu.hget(2);
                x426 = fin(at<float>(fr + 208)) * x411;
                at<float>(fr + 208) = x426;
                x427 = at<float>(fr + 196);
                x428 = at<float>(fr + 200);
                x429 = at<float>(fr + 204);
                at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), x426);
                at<float>(fr + 196) = vumul(fin(x427), x426);
                at<float>(fr + 200) = vumul(fin(x428), x426);
                at<float>(fr + 204) = x429;
                p74 = p1->p_0018->p_0134;
                p75 = (uint32_t)p3 + 272;
                x430 = at<float>(p75 + 4);
                x431 = at<float>(p75 + 8);
                x432 = at<float>(p75 + 12);
                x433 = at<float>(fr + 196);
                x434 = at<float>(fr + 200);
                p74->f32_0000 = vuadd(fin(at<float>(p75)), fin(at<float>(fr + 192)));
                p74->f32_0004 = vuadd(fin(x430), fin(x433));
                p74->f32_0008 = vuadd(fin(x431), fin(x434));
                p74->f32_000c = x432;
                x435 = p1->p_0014->f32_04e4;
            }
            else
            {
                q14 = p1->p_0018->p_0134->q_0000;
                at<q128>(fr + 112) = q14;
                at<float>(fr + 116) = fin(at<float>(fr + 116)) - fin(p3->f32_0150);
                at<float>(fr + 96) = 0.0f;
                at<float>(fr + 100) = 0.0f;
                at<float>(fr + 104) = 0.0f;
                at<float>(fr + 108) = 1.0f;
                p76 = p1->p_0018;
                at<float>(fr + 104) = fin(p1->p_0014->f32_09e8) * x411;
                p77 = p76->i32_013c;
                x436 = vuadd(0.0f, 1.0f);
                x437 = vuadd(0.0f, 1.0f);
                x438 = vuadd(0.0f, 1.0f);
                x439 = fin(at<float>(p77 + 12));
                x440 = vumul(fin(at<float>(p77 + 4)), x438);
                x441 = vumul(fin(at<float>(p77 + 8)), x436);
                x442 = vumul(fin(at<float>(p77)), x437);
                x443 = vuadd(x440, vumul(0.0f, 0.0f));
                x444 = vuadd(x441, vumul(0.0f, 0.0f));
                x445 = vuadd(x442, vumul(0.0f, 0.0f));
                x446 = vuadd(x440, vumul(x443, x436));
                x447 = vuadd(x441, vumul(x444, x437));
                x448 = vuadd(x442, vumul(x445, x438));
                x449 = vumul(x443, x446);
                x450 = vumul(x444, x447);
                x451 = vumul(x445, x448);
                x452 = vumul(x444, x448);
                x453 = vumul(x445, x446);
                x454 = vumul(x443, x447);
                at<float>(fr + 128) = vusub(x436, vuadd(vumul(x450, x438), vumul(x449, x436)));
                at<float>(fr + 132) = vusub(x453, vumul(x447, x439));
                at<float>(fr + 136) = vuadd(vumul(vuadd(x452, vumul(x446, x439)), x437), vumul(0.0f, 0.0f));
                at<float>(fr + 140) = 0.0f;
                at<float>(fr + 144) = vuadd(vumul(vuadd(x453, vumul(x447, x439)), x438), vumul(0.0f, 0.0f));
                at<float>(fr + 148) = vusub(x437, vuadd(vumul(x451, x436), vumul(x450, x437)));
                at<float>(fr + 152) = vusub(x454, vumul(x448, x439));
                at<float>(fr + 156) = 0.0f;
                at<float>(fr + 160) = vusub(x452, vumul(x446, x439));
                at<float>(fr + 164) = vuadd(vumul(vuadd(x454, vumul(x448, x439)), x436), vumul(0.0f, 0.0f));
                at<float>(fr + 168) = vusub(x438, vuadd(vumul(x449, x437), vumul(x451, x438)));
                at<float>(fr + 172) = 0.0f;
                at<float>(fr + 176) = 0.0f;
                at<float>(fr + 180) = 0.0f;
                at<float>(fr + 184) = 0.0f;
                at<float>(fr + 188) = 1.0f;
                x455 = fin(at<float>(fr + 96));
                x456 = fin(at<float>(fr + 100));
                x457 = fin(at<float>(fr + 104));
                x2 = at<float>(fr + 108);
                x458 = fin(x2);
                x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 132)), x455), vumul(fin(at<float>(fr + 148)), x456)), vumul(fin(at<float>(fr + 164)), x457)), vumul(fin(at<float>(fr + 180)), x458));
                x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 136)), x455), vumul(fin(at<float>(fr + 152)), x456)), vumul(fin(at<float>(fr + 168)), x457)), vumul(fin(at<float>(fr + 184)), x458));
                x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 140)), x455), vumul(fin(at<float>(fr + 156)), x456)), vumul(fin(at<float>(fr + 172)), x457)), vumul(fin(at<float>(fr + 188)), x458));
                at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 128)), x455), vumul(fin(at<float>(fr + 144)), x456)), vumul(fin(at<float>(fr + 160)), x457)), vumul(fin(at<float>(fr + 176)), x458));
                at<float>(fr + 100) = x4;
                at<float>(fr + 104) = x5;
                at<float>(fr + 108) = x6;
                p78 = p1->p_0018->p_0134;
                x459 = at<float>(fr + 116);
                x460 = at<float>(fr + 120);
                x461 = at<float>(fr + 124);
                x462 = at<float>(fr + 100);
                x463 = at<float>(fr + 104);
                p78->f32_0000 = vuadd(fin(at<float>(fr + 112)), fin(at<float>(fr + 96)));
                p78->f32_0004 = vuadd(fin(x459), fin(x462));
                p78->f32_0008 = vuadd(fin(x460), fin(x463));
                p78->f32_000c = x461;
                x435 = p1->p_0014->f32_04e4;
                w1 = q14.hi;
            }
            p3->f32_0150 = x435;
            p79 = p1->p_0018->p_0134;
            p79->f32_0004 = fin(p79->f32_0004) + fin(x435);
            p80 = p1->p_0014;
            x464 = fin(p80->f32_09e0);
            x465 = fin(p80->f32_09e4);
            x466 = fin(p80->f32_09e8);
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x464, x464)), vumul(1.0f, vumul(x465, x465))), vumul(1.0f, vumul(x466, x466)));
            p3->f32_0224 = x411 * vusqrt(x1) * fin(g::f32_014657e4);
        }
    }
L_143ce10:;
    p9 = p1->p_0018;
L_143ce14:;
    q15 = at<q128>(p9->i32_013c);
    p3->q_0250 = q15;
    vu.set(31, x1);
    vu.set(35, x2);
    vu.set(39, x3);
    vu.set(41, x4);
    vu.set(42, x5);
    vu.set(43, x6);
    vu.hset(2, w1);
    vu.hset(3, q15.hi);
}

// gamecore_sub_0143CE60 (0x143ce60)
void gamecore_sub_0143CE60(gptr<S9187> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(35);
    float x2 = vu.get(39);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    const uint32_t fr = sp - 448;
    gptr<S10086> p2{};
    gptr<S1105> p3{}, p4{};
    float x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p25{};
    uint64_t w3{};
    gptr<S10059> p23{}, p26{};
    gptr<S10085> p24{}, p27{};
    p2 = p1->p_00cc;
    if (at<int32_t>(linked<0x143ce64u, 0x143ce94u>()) != (uint32_t)p1->p_0014->i32_0510)
    {
        p3 = p1->p_0018;
        x6 = fin(p3->f32_0030);
        x7 = fin(p3->f32_0034);
        x8 = fin(p3->f32_0038);
        x9 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
        p2->f32_0224 = vusqrt(x9);
    }
    else
    {
        p4 = p1->p_0018;
        if ((uint32_t)p1->p_001c->i32_0000 != p2->i32_01c0)
        {
            q1 = p4->p_0134->q_0000;
            at<q128>(fr + 112) = q1;
            at<float>(fr + 116) = fin(at<float>(fr + 116)) - fin(p2->f32_01d4);
            n1 = p4->p_0134;
            vu.hset(2, q1.hi);
            n2 = slot::ClipCollisionDirect(fr + 128, n1, fr + 112, g::a_01465888, fr, xd, nd, 0x143d0f0u);
            x9 = vu.get(31);
            x2 = vu.get(39);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            w3 = vu.hget(8);
            if (n2 == 0)
            {
                x10 = fin(p1->f32_0184) < fin(fabs_(p2->f32_01f0)) ? p2->f32_01f8 : 0.0f;
                slot::GetQuaternionByEulerYXZ(fr + 224, x10, 0.0f, 0.0f, fr, xd, nd, 0x143d150u);
                x11 = fin(p1->f32_0150);
                at<q128>(fr + 240) = p2->q_0240;
                x12 = vumul(fin(at<float>(fr + 228)), fin(at<float>(fr + 244)));
                at<float>(fr + 336) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 224)), fin(at<float>(fr + 240))), x12), vumul(fin(at<float>(fr + 232)), fin(at<float>(fr + 248)))), vumul(fin(at<float>(fr + 236)), fin(at<float>(fr + 252))))) | 0));
                if (at<int32_t>(fr + 336) < 0)
                {
                    x13 = at<float>(fr + 244);
                    x14 = at<float>(fr + 248);
                    x15 = at<float>(fr + 252);
                    at<float>(fr + 240) = vumul(fin(at<float>(fr + 240)), -1.0f);
                    at<float>(fr + 244) = vumul(fin(x13), -1.0f);
                    at<float>(fr + 248) = vumul(fin(x14), -1.0f);
                    at<float>(fr + 252) = vumul(fin(x15), -1.0f);
                }
                p5 = fr + 224;
                x16 = at<float>(p5 + 4);
                x17 = at<float>(p5 + 8);
                x18 = at<float>(p5 + 12);
                p6 = fr + 240;
                x19 = at<float>(p6 + 4);
                x20 = at<float>(p6 + 8);
                x21 = at<float>(p6 + 12);
                x22 = vusub(1.0f, x11);
                p7 = (uint32_t)p2 + 576;
                at<float>(p7) = vuadd(vumul(fin(at<float>(p5)), x11), vumul(fin(at<float>(p6)), x22));
                at<float>(p7 + 4) = vuadd(vumul(fin(x16), x11), vumul(fin(x19), x22));
                at<float>(p7 + 8) = vuadd(vumul(fin(x17), x11), vumul(fin(x20), x22));
                at<float>(p7 + 12) = vuadd(vumul(fin(x18), x11), vumul(fin(x21), x22));
                p8 = (uint32_t)p2 + 576;
                x23 = fin(at<float>(p8));
                x24 = fin(at<float>(p8 + 4));
                x25 = fin(at<float>(p8 + 8));
                x26 = fin(at<float>(p8 + 12));
                x27 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x23, x23), vumul(x24, x24)), vumul(x25, x25)), vumul(x26, x26)));
                p9 = (uint32_t)p2 + 576;
                at<float>(p9) = vumul(x23, x27);
                at<float>(p9 + 4) = vumul(x24, x27);
                at<float>(p9 + 8) = vumul(x25, x27);
                at<float>(p9 + 12) = vumul(x26, x27);
                p10 = (uint32_t)p2 + 576;
                x28 = fin(at<float>(p10));
                x29 = fin(at<float>(p10 + 4));
                x30 = fin(at<float>(p10 + 8));
                x31 = fin(at<float>(p10 + 12));
                x32 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x28, x28), vumul(x29, x29)), vumul(x30, x30)), vumul(x31, x31)));
                p11 = (uint32_t)p2 + 576;
                at<float>(p11) = vumul(x28, x32);
                at<float>(p11 + 4) = vumul(x29, x32);
                at<float>(p11 + 8) = vumul(x30, x32);
                at<float>(p11 + 12) = vumul(x31, x32);
                q2 = g::q_001e0f40;
                at<q128>(fr + 256) = q2;
                x33 = fin(g::f32_014657e0);
                p12 = (uint32_t)p2 + 576;
                x34 = vumul(fin(at<float>(p12 + 4)), fin(at<float>(fr + 260)));
                x35 = vumul(fin(at<float>(p12 + 8)), fin(at<float>(fr + 264)));
                x36 = vumul(fin(at<float>(p12 + 12)), fin(at<float>(fr + 268)));
                at<float>(fr + 340) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p12)), fin(at<float>(fr + 256))), x34), x35), x36)) | 0));
                if (at<int32_t>(fr + 340) < 0)
                {
                    x37 = at<float>(fr + 260);
                    x38 = at<float>(fr + 264);
                    x39 = at<float>(fr + 268);
                    at<float>(fr + 256) = vumul(fin(at<float>(fr + 256)), -1.0f);
                    at<float>(fr + 260) = vumul(fin(x37), -1.0f);
                    at<float>(fr + 264) = vumul(fin(x38), -1.0f);
                    at<float>(fr + 268) = vumul(fin(x39), -1.0f);
                }
                p13 = (uint32_t)p2 + 576;
                x40 = at<float>(p13 + 4);
                x41 = at<float>(p13 + 8);
                p14 = fr + 256;
                x42 = at<float>(p14 + 4);
                x43 = at<float>(p14 + 8);
                x44 = vusub(1.0f, x33);
                x2 = vuadd(vumul(fin(at<float>(p13 + 12)), x33), vumul(fin(at<float>(p14 + 12)), x44));
                p15 = fr + 208;
                at<float>(p15) = vuadd(vumul(fin(at<float>(p13)), x33), vumul(fin(at<float>(p14)), x44));
                at<float>(p15 + 4) = vuadd(vumul(fin(x40), x33), vumul(fin(x42), x44));
                at<float>(p15 + 8) = vuadd(vumul(fin(x41), x33), vumul(fin(x43), x44));
                at<float>(p15 + 12) = x2;
                p16 = fr + 208;
                x45 = fin(at<float>(p16));
                x46 = fin(at<float>(p16 + 4));
                x47 = fin(at<float>(p16 + 8));
                x48 = fin(at<float>(p16 + 12));
                x49 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x45, x45), vumul(x46, x46)), vumul(x47, x47)), vumul(x48, x48)));
                p17 = fr + 208;
                at<float>(p17) = vumul(x45, x49);
                at<float>(p17 + 4) = vumul(x46, x49);
                at<float>(p17 + 8) = vumul(x47, x49);
                at<float>(p17 + 12) = vumul(x48, x49);
                p18 = p1->p_0018->i32_013c;
                x50 = fin(p1->f32_00d0);
                x51 = fin(p1->f32_00d4);
                x52 = fin(p1->f32_00d8);
                x53 = fin(p1->f32_00dc);
                p19 = fr + 208;
                x54 = fin(at<float>(p19));
                x55 = fin(at<float>(p19 + 4));
                x56 = fin(at<float>(p19 + 8));
                x57 = fin(at<float>(p19 + 12));
                at<float>(p18) = vuadd(vuadd(vumul(x54, x53), vumul(x50, x57)), vusub(vumul(x55, x52), vumul(x51, x56)));
                at<float>(p18 + 4) = vuadd(vuadd(vumul(x55, x53), vumul(x51, x57)), vusub(vumul(x56, x50), vumul(x52, x54)));
                at<float>(p18 + 8) = vuadd(vuadd(vumul(x56, x53), vumul(x52, x57)), vusub(vumul(x54, x51), vumul(x50, x55)));
                at<float>(p18 + 12) = vusub(vumul(x53, x57), vuadd(vuadd(vumul(x50, x54), vumul(x51, x55)), vumul(x52, x56)));
                x58 = g::f32_014657e0;
                x59 = p2->f32_0230;
                x60 = p2->f32_00a8;
                vu.hset(2, (uint64_t)(uint32_t)asint(x35) | sx64(asint(x36)) << 32);
                vu.hset(3, q2.hi);
                slot::getValueInterp(x59, 0.0f, x60, x58, fr, x61, nd, 0x143d31cu);
                p2->f32_0230 = x61;
                slot::GetQuaternionByEulerYXZ(fr + 240, 0.0f, 0.0f, -x61, fr, xd, nd, 0x143d334u);
                p20 = p1->p_0018->i32_013c;
                x62 = fin(at<float>(p20));
                x63 = fin(at<float>(p20 + 4));
                x64 = fin(at<float>(p20 + 8));
                x65 = fin(at<float>(p20 + 12));
                p21 = fr + 240;
                x66 = fin(at<float>(p21));
                x67 = fin(at<float>(p21 + 4));
                x68 = fin(at<float>(p21 + 8));
                x69 = fin(at<float>(p21 + 12));
                at<float>(p20) = vuadd(vuadd(vumul(x66, x65), vumul(x62, x69)), vusub(vumul(x67, x64), vumul(x63, x68)));
                at<float>(p20 + 4) = vuadd(vuadd(vumul(x67, x65), vumul(x63, x69)), vusub(vumul(x68, x62), vumul(x64, x66)));
                at<float>(p20 + 8) = vuadd(vuadd(vumul(x68, x65), vumul(x64, x69)), vusub(vumul(x66, x63), vumul(x62, x67)));
                at<float>(p20 + 12) = vusub(vumul(x65, x69), vuadd(vuadd(vumul(x62, x66), vumul(x63, x67)), vumul(x64, x68)));
                q3 = at<q128>(p1->p_0018->i32_013c);
                p2->q_0250 = q3;
                x70 = p1->f32_0184;
                w1 = q3.hi;
                w2 = q2.hi;
                n3 = fr + 256;
                x9 = asfloat((uint32_t)(w3 >> 32));
            }
            else
            {
                slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x143d0f4u, 0x143d0fcu>()) + 4), fr, xd, nd, 0x143d10cu);
                x70 = p1->f32_0184;
                n3 = fr + 256;
            }
            if (0.0f <= fin(x70))
            {
                vu.hset(2, w1);
                vu.hset(3, w2);
                slot::iosGetSinf(x70, x71, nd, 0x143d39cu);
                x72 = fin(p2->f32_0224) + (fin(-x71) * fin(p2->f32_01f4) - fin(p1->f32_0158)) * fin(g::f32_014657e0);
                p2->f32_0224 = x72;
                if (x72 >= 0.0f)
                {
                    x73 = p2->f32_01fc;
                    if (fin(x73) >= x72)
                        goto L_143d3fc;
                    p2->f32_0224 = x73;
                }
                else
                    p2->f32_0224 = 0.0f;
            }
L_143d3fc:;
            x74 = vuadd(0.0f, 1.0f);
            x75 = vuadd(0.0f, 1.0f);
            x76 = vuadd(0.0f, 1.0f);
            x77 = fin(p2->f32_025c);
            x78 = vumul(fin(p2->f32_0254), x76);
            x79 = vumul(fin(p2->f32_0258), x74);
            x80 = vumul(fin(p2->f32_0250), x75);
            x81 = vuadd(x78, vumul(0.0f, 0.0f));
            x82 = vuadd(x79, vumul(0.0f, 0.0f));
            x83 = vuadd(x80, vumul(0.0f, 0.0f));
            x84 = vuadd(x78, vumul(x81, x74));
            x85 = vuadd(x79, vumul(x82, x75));
            x86 = vuadd(x80, vumul(x83, x76));
            x87 = vumul(x81, x84);
            x88 = vumul(x82, x85);
            x89 = vumul(x83, x86);
            x90 = vumul(x82, x86);
            x91 = vumul(x83, x84);
            x92 = vumul(x81, x85);
            p22 = fr + 272;
            at<float>(p22) = vusub(x74, vuadd(vumul(x88, x76), vumul(x87, x74)));
            at<float>(p22 + 4) = vusub(x91, vumul(x85, x77));
            at<float>(p22 + 8) = vuadd(vumul(vuadd(x90, vumul(x84, x77)), x75), vumul(0.0f, 0.0f));
            at<float>(p22 + 12) = 0.0f;
            at<float>(fr + 272 + 16) = vuadd(vumul(vuadd(x91, vumul(x85, x77)), x76), vumul(0.0f, 0.0f));
            at<float>(fr + 272 + 20) = vusub(x75, vuadd(vumul(x89, x74), vumul(x88, x75)));
            at<float>(fr + 272 + 24) = vusub(x92, vumul(x86, x77));
            at<float>(fr + 272 + 28) = 0.0f;
            at<float>(fr + 272 + 32) = vusub(x90, vumul(x84, x77));
            at<float>(fr + 272 + 36) = vuadd(vumul(vuadd(x92, vumul(x86, x77)), x74), vumul(0.0f, 0.0f));
            at<float>(fr + 272 + 40) = vusub(x76, vuadd(vumul(x87, x75), vumul(x89, x76)));
            at<float>(fr + 272 + 44) = 0.0f;
            at<float>(fr + 320) = 0.0f;
            at<float>(fr + 324) = 0.0f;
            at<float>(fr + 328) = 0.0f;
            at<float>(fr + 332) = 1.0f;
            x93 = fin(p2->f32_0224) * fin(g::f32_014657e0);
            x94 = g::f32_001e0fc4;
            x95 = g::f32_001e0fc8;
            x96 = g::f32_001e0fcc;
            at<float>(n3) = vumul(fin(g::f32_001e0fc0), x93);
            at<float>(n3 + 4) = vumul(fin(x94), x93);
            at<float>(n3 + 8) = vumul(fin(x95), x93);
            at<float>(n3 + 12) = x96;
            x97 = fin(at<float>(n3));
            x98 = fin(at<float>(n3 + 4));
            x99 = fin(at<float>(n3 + 8));
            x1 = at<float>(n3 + 12);
            x100 = fin(x1);
            x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 276)), x97), vumul(fin(at<float>(fr + 292)), x98)), vumul(fin(at<float>(fr + 308)), x99)), vumul(fin(at<float>(fr + 324)), x100));
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 280)), x97), vumul(fin(at<float>(fr + 296)), x98)), vumul(fin(at<float>(fr + 312)), x99)), vumul(fin(at<float>(fr + 328)), x100));
            x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 284)), x97), vumul(fin(at<float>(fr + 300)), x98)), vumul(fin(at<float>(fr + 316)), x99)), vumul(fin(at<float>(fr + 332)), x100));
            at<float>(n3) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 272)), x97), vumul(fin(at<float>(fr + 288)), x98)), vumul(fin(at<float>(fr + 304)), x99)), vumul(fin(at<float>(fr + 320)), x100));
            at<float>(n3 + 4) = x3;
            at<float>(n3 + 8) = x4;
            at<float>(n3 + 12) = x5;
            p23 = p1->p_0018->p_0134;
            x101 = p23->f32_0004;
            x102 = p23->f32_0008;
            x103 = p23->f32_000c;
            x104 = at<float>(n3 + 4);
            x105 = at<float>(n3 + 8);
            p23->f32_0000 = vuadd(fin(p23->f32_0000), fin(at<float>(n3)));
            p23->f32_0004 = vuadd(fin(x101), fin(x104));
            p23->f32_0008 = vuadd(fin(x102), fin(x105));
            p23->f32_000c = x103;
        }
        else
        {
            q4 = p4->p_0134->q_0000;
            at<q128>(fr + 96) = q4;
            x106 = fin(p2->f32_01d4);
            at<float>(fr + 100) = fin(at<float>(fr + 100)) - (x106 + x106);
            n4 = p4->p_0134;
            vu.hset(2, q4.hi);
            n5 = slot::ClipCollisionDirect(fr + 112, n4, fr + 96, g::a_01465888, fr, xd, nd, 0x143cefcu);
            if (n5 == 0)
                x107 = 1.0f;
            else
            {
                x108 = p2->f32_01e4;
                x109 = at<float>(fr + 180);
                p24 = p1->p_001c;
                x110 = p1->p_0018->p_0134->f32_0004;
                tick(8);
                PredictMotionGeometryPotentialWithScaleElem(fr + 208, fr + 192, p1->p_0008, p24->i32_0000, p24->f32_000c, -1.0f, fr, xd);
                x107 = fabs_(fdiv(fin(x110) - (fin(x109) + fin(x108)), fin(at<float>(fr + 196))));
            }
            tick(8);
            GetStabYRotQuaternion(fr, p1->p_0018->i32_013c, fr);
            x111 = vuadd(0.0f, 1.0f);
            x112 = vuadd(0.0f, 1.0f);
            x113 = vuadd(0.0f, 1.0f);
            p25 = fr;
            x114 = fin(at<float>(p25 + 12));
            x115 = vumul(fin(at<float>(p25 + 4)), x113);
            x116 = vumul(fin(at<float>(p25 + 8)), x111);
            x117 = vumul(fin(at<float>(p25)), x112);
            x118 = vuadd(x115, vumul(0.0f, 0.0f));
            x119 = vuadd(x116, vumul(0.0f, 0.0f));
            x120 = vuadd(x117, vumul(0.0f, 0.0f));
            x121 = vuadd(x115, vumul(x118, x111));
            x122 = vuadd(x116, vumul(x119, x112));
            x123 = vuadd(x117, vumul(x120, x113));
            x124 = vumul(x118, x121);
            x125 = vumul(x119, x122);
            x126 = vumul(x120, x123);
            x127 = vumul(x119, x123);
            x128 = vumul(x120, x121);
            x129 = vumul(x118, x122);
            at<float>(fr + 16) = vusub(x111, vuadd(vumul(x125, x113), vumul(x124, x111)));
            at<float>(fr + 20) = vusub(x128, vumul(x122, x114));
            at<float>(fr + 24) = vuadd(vumul(vuadd(x127, vumul(x121, x114)), x112), vumul(0.0f, 0.0f));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vuadd(vumul(vuadd(x128, vumul(x122, x114)), x113), vumul(0.0f, 0.0f));
            at<float>(fr + 36) = vusub(x112, vuadd(vumul(x126, x111), vumul(x125, x112)));
            at<float>(fr + 40) = vusub(x129, vumul(x123, x114));
            at<float>(fr + 44) = 0.0f;
            at<float>(fr + 48) = vusub(x127, vumul(x121, x114));
            at<float>(fr + 52) = vuadd(vumul(vuadd(x129, vumul(x123, x114)), x111), vumul(0.0f, 0.0f));
            at<float>(fr + 56) = vusub(x113, vuadd(vumul(x124, x112), vumul(x126, x113)));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = 0.0f;
            at<float>(fr + 68) = 0.0f;
            at<float>(fr + 72) = 0.0f;
            at<float>(fr + 76) = 1.0f;
            q5 = p1->p_0014->q_09e0;
            at<q128>(fr + 80) = q5;
            at<float>(fr + 84) = fin(at<float>(fr + 84)) * x107;
            x130 = fin(at<float>(fr + 80));
            x131 = fin(at<float>(fr + 84));
            x132 = fin(at<float>(fr + 88));
            x133 = at<float>(fr + 92);
            x134 = fin(x133);
            x135 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 20)), x130), vumul(fin(at<float>(fr + 36)), x131)), vumul(fin(at<float>(fr + 52)), x132)), vumul(fin(at<float>(fr + 68)), x134));
            x136 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 24)), x130), vumul(fin(at<float>(fr + 40)), x131)), vumul(fin(at<float>(fr + 56)), x132)), vumul(fin(at<float>(fr + 72)), x134));
            x137 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 28)), x130), vumul(fin(at<float>(fr + 44)), x131)), vumul(fin(at<float>(fr + 60)), x132)), vumul(fin(at<float>(fr + 76)), x134));
            at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x130), vumul(fin(at<float>(fr + 32)), x131)), vumul(fin(at<float>(fr + 48)), x132)), vumul(fin(at<float>(fr + 64)), x134));
            at<float>(fr + 84) = x135;
            at<float>(fr + 88) = x136;
            at<float>(fr + 92) = x137;
            p26 = p1->p_0018->p_0134;
            x138 = p26->f32_0004;
            x139 = p26->f32_0008;
            x140 = p26->f32_000c;
            x141 = at<float>(fr + 84);
            x142 = at<float>(fr + 88);
            p26->f32_0000 = vuadd(fin(p26->f32_0000), fin(at<float>(fr + 80)));
            p26->f32_0004 = vuadd(fin(x138), fin(x141));
            p26->f32_0008 = vuadd(fin(x139), fin(x142));
            p26->f32_000c = x140;
            p27 = p1->p_001c;
            x143 = p27->f32_0008;
            n6 = p1->p_0018->i16_01b4;
            n7 = p27->i32_0000;
            n8 = fr - (n6 << 4);
            vu.hset(2, q5.hi);
            vu.set(35, x133);
            slot::GetMotionIntFrame(n8, n7 + 80, toint(x143), n6, n8, xd, nd, 0x143d070u);
            x2 = vu.get(39);
            w2 = vu.hget(3);
            tick(8);
            GetCharacterClassBaseQ(fr + 112, n8, p1->p_0014, n8);
            vu.set(41, x135);
            vu.set(42, x136);
            vu.set(43, x137);
            slot::GetEulerYXZFromQuaternion(fr + 128, fr, n8, xd, nd, 0x143d08cu);
            slot::GetEulerYXZFromQuaternion(fr + 144, fr + 112, n8, xd, nd, 0x143d098u);
            x9 = vu.get(31);
            x1 = vu.get(35);
            x3 = vu.get(41);
            x4 = vu.get(42);
            x5 = vu.get(43);
            w1 = vu.hget(2);
            slot::GetQuaternionByEulerYXZ(p1->p_0018->i32_013c, at<float>(fr + 144), at<float>(fr + 132), 0.0f, n8, xd, nd, 0x143d0b0u);
        }
    }
    vu.set(31, x9);
    vu.set(35, x1);
    vu.set(39, x2);
    vu.set(41, x3);
    vu.set(42, x4);
    vu.set(43, x5);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// setParamBirdCtrlWork (0x143d568)
void setParamBirdCtrlWork(gptr<S9190> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = at<float>(sp);
    p1->f32_00a8 = at<float>(sp + 8);
    p1->f32_0080 = x1;
    p1->f32_0084 = x2;
    p1->f32_0088 = x3;
    p1->f32_0090 = x4;
    p1->f32_0094 = x5;
    p1->f32_008c = x6;
    p1->f32_009c = fabs_(fin(x8) * 0.017453292f);
    p1->f32_0098 = fabs_(fin(x7) * 0.017453292f);
    p1->f32_00a0 = x9;
}

// gamecore_sub_0143D5F0 (0x143d5f0)
void gamecore_sub_0143D5F0(int32_t n1, gptr<S8240> p1)
{
    const slot::Vu vu = slot::vufile();
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x143d60cu);
    q128 q1 = at<q128>(at<int32_t>(p2 + 316));
    p1->i32_0038 = 1;
    p1->q_0250 = q1;
    p1->i32_0034 = 1;
    p1->i32_003c = 0;
    p1->i32_0030 = 0;
    p1->i32_0154 = 0;
    vu.hset(2, q1.hi);
    _resetBaseMoveWork(p1);
    gamecore_sub_0143D718(p1);
    gamecore_sub_0143D660(p1);
}

// gamecore_sub_0143D690 (0x143d690)
void gamecore_sub_0143D690(gptr<S9022> p1, gptr<S9197> p2, uint32_t p3)
{
    const slot::Vu vu = slot::vufile();
    const gptr<S10082> p4 = p1->p_00cc;
    const float x1 = fin(-p4->f32_0194);
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p4->f32_0198;
    const float x5 = p1->f32_0134;
    const float x6 = p1->f32_0138;
    const float x7 = p1->f32_013c;
    at<float>(p3) = vuadd(fin(p1->f32_0130), vumul(fin(p2->f32_0000), x1));
    at<float>(p3 + 4) = vuadd(fin(x5), vumul(fin(x2), x1) + fin(x4));
    at<float>(p3 + 8) = vuadd(fin(x6), vumul(fin(x3), x1));
    at<float>(p3 + 12) = x7;
    at<float>(p3 + 12) = 1.0f;
    q128 q1 = at<q128>(p3);
    p4->q_0160 = q1;
    vu.hset(2, q1.hi);
}

// gamecore_sub_0143D718 (0x143d718)
void gamecore_sub_0143D718(gptr<S8240> p1)
{
    p1->i32_0224 = 0;
    p1->i32_022c = 0;
    p1->i32_0228 = 0;
    p1->i32_0230 = 0;
    p1->i32_0234 = 0;
    p1->f32_0240 = 0.0f;
    p1->f32_0244 = 0.0f;
    p1->f32_0248 = 0.0f;
    p1->f32_024c = 1.0f;
    p1->f32_0260 = 0.0f;
    p1->f32_0264 = 0.0f;
    p1->f32_0268 = 0.0f;
    p1->f32_026c = 1.0f;
}

// createFastLegCtrlWork (0x143d748)
void createFastLegCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9198> p2, gptr<S9048> p3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    const uint32_t n3 = at<int32_t>(p5 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n4));
    uint32_t p7{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    const uint32_t n5 = at<int32_t>(p5 + 12);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 12 - n6));
    uint32_t p9{};
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        p9 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        p9 = 0;
    setAttainRadPathWork(p3, 0.08726645f);
    gamecore_sub_01440F60(p1);
    p1->f32_007c = at<float>(p7);
    p1->f32_0080 = at<float>(p9 + 12);
    p1->f32_0084 = at<float>(p7 + 8);
    p1->f32_0074 = fin(at<float>(p5)) * 0.017453292f;
    p1->f32_0078 = fin(at<float>(p5 + 4)) * 0.017453292f;
    p1->f32_0088 = at<float>(p5 + 16);
    p1->f32_009c = fin(at<float>(p5 + 40)) * 0.017453292f;
    const uint32_t n7 = at<int32_t>(p5 + 44);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p10 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 44 - n8));
    int32_t n9{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n9 = at<int32_t>(p10 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n9 = 0;
    p1->i32_00a0 = n9;
    const uint32_t n10 = at<int32_t>(p5 + 48);
    const int32_t n11 = n10 & 0x3ffffu;
    const uint32_t p11 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 48 - n11));
    int32_t n12{};
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n12 = at<int32_t>(p11 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n12 = 0;
    p1->i32_00a4 = n12;
    const uint32_t n13 = at<int32_t>(p5 + 52);
    const int32_t n14 = n13 & 0x3ffffu;
    const uint32_t p12 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 52 - n14));
    int32_t n15{};
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n15 = at<int32_t>(p12 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n15 = 0;
    p1->p_00ac = n15;
    const uint32_t n16 = at<int32_t>(p5 + 56);
    const int32_t n17 = n16 & 0x3ffffu;
    const uint32_t p13 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 56 - n17));
    int32_t n18{};
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n18 = at<int32_t>(p13 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n18 = 0;
    p1->i32_00b0 = n18;
    const uint32_t n19 = at<int32_t>(p5 + 60);
    const int32_t n20 = n19 & 0x3ffffu;
    const uint32_t p14 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n20));
    int32_t n21{};
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n21 = at<int32_t>(p14 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n21 = 0;
    p1->i32_00b4 = n21;
    const uint32_t n22 = at<int32_t>(p5 + 64);
    const int32_t n23 = n22 & 0x3ffffu;
    const uint32_t p15 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 64 - n23));
    int32_t n24{};
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n24 = at<int32_t>(p15 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n24 = 0;
    p1->i32_00b8 = n24;
    const uint32_t n25 = at<int32_t>(p5 + 100);
    const int32_t n26 = n25 & 0x3ffffu;
    const uint32_t p16 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 100 - n26));
    int32_t n27{};
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n27 = at<int32_t>(p16 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n27 = 0;
    p1->i32_00bc = n27;
    const gptr<S1738> p17 = p1->p_00ac;
    p1->f32_00c0 = at<float>(p5 + 104);
    float xd{};
    if (p17 == 0)
        p1->i32_00a8 = 0;
    else
        analyzeMotionProperty(n1, p17, 0, 0, (uint32_t)p1 + 168, 1.0f, 0.0f, fr, xd);
    const uint32_t n28 = at<int32_t>(p5 + 20);
    const int32_t n29 = n28 & 0x3ffffu;
    const uint32_t p18 = n29 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n29));
    int32_t n30{};
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n30 = at<int32_t>(p18 + 16) + (n28 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n30 = 0;
    _setStopCtrlModeBaseMoveWork(p1, n30);
    const uint32_t n31 = at<int32_t>(p5 + 24);
    const int32_t n32 = n31 & 0x3ffffu;
    const uint32_t p19 = n32 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n32));
    int32_t n33{};
    if (p19 != 0 && p19 != g::i32_001e0ed4)
        n33 = at<int32_t>(p19 + 16) + (n31 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
    else
        n33 = 0;
    p1->i32_008c = n33;
    const uint32_t n34 = at<int32_t>(p5 + 28);
    const int32_t n35 = n34 & 0x3ffffu;
    const uint32_t p20 = n35 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 28 - n35));
    int32_t n36{};
    if (p20 != 0 && p20 != g::i32_001e0ed4)
        n36 = at<int32_t>(p20 + 16) + (n34 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
    else
        n36 = 0;
    p1->i32_0090 = n36;
    const uint32_t n37 = at<int32_t>(p5 + 36);
    const int32_t n38 = n37 & 0x3ffffu;
    const uint32_t p21 = n38 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n38));
    int32_t n39{};
    if (p21 != 0 && p21 != g::i32_001e0ed4)
        n39 = at<int32_t>(p21 + 16) + (n37 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
    else
        n39 = 0;
    p1->i32_0094 = n39;
    const uint32_t n40 = at<int32_t>(p5 + 32);
    const int32_t n41 = n40 & 0x3ffffu;
    const uint32_t p22 = n41 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 32 - n41));
    int32_t n42{};
    if (p22 != 0 && p22 != g::i32_001e0ed4)
        n42 = at<int32_t>(p22 + 16) + (n40 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
    else
        n42 = 0;
    p1->i32_0098 = n42;
    const uint32_t n43 = at<int32_t>(p5 + 68);
    const int32_t n44 = n43 & 0x3ffffu;
    const uint32_t p23 = n44 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 68 - n44));
    int32_t n45{};
    if (p23 != 0 && p23 != g::i32_001e0ed4)
        n45 = at<int32_t>(p23 + 16) + (n43 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
    else
        n45 = 0;
    if (n45 != 0)
    {
        const uint32_t n46 = at<int32_t>(p5 + 68);
        const int32_t n47 = n46 & 0x3ffffu;
        const uint32_t p24 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 68 - n47));
        int32_t n48{};
        if (p24 != 0 && p24 != g::i32_001e0ed4)
            n48 = at<int32_t>(p24 + 16) + (n46 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
        else
            n48 = 0;
        analyzeMotionProperty(n1, n48, fr, fr + 4, 0, 1.0f, 0.0f, fr, xd);
        p1->f32_00c4 = fdiv(fin(at<float>(fr)), fin(at<float>(fr + 4)));
    }
    const uint32_t n49 = at<int32_t>(p5 + 72);
    const int32_t n50 = n49 & 0x3ffffu;
    const uint32_t p25 = n50 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 72 - n50));
    int32_t n51{};
    if (p25 != 0 && p25 != g::i32_001e0ed4)
        n51 = at<int32_t>(p25 + 16) + (n49 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p25 + 8) + 12);
    else
        n51 = 0;
    if (n51 != 0)
    {
        const uint32_t n52 = at<int32_t>(p5 + 72);
        const int32_t n53 = n52 & 0x3ffffu;
        const uint32_t p26 = n53 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 72 - n53));
        int32_t n54{};
        if (p26 != 0 && p26 != g::i32_001e0ed4)
            n54 = at<int32_t>(p26 + 16) + (n52 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p26 + 8) + 12);
        else
            n54 = 0;
        analyzeMotionProperty(n1, n54, fr + 8, fr + 12, 0, 1.0f, 0.0f, fr, xd);
        p1->f32_00c8 = fdiv(fin(at<float>(fr + 8)), fin(at<float>(fr + 12)));
    }
    p1->f32_00cc = at<float>(p5 + 76);
    p1->f32_00d0 = fin(at<float>(p5 + 80)) * 0.017453292f;
    p1->f32_00d4 = at<float>(p5 + 84);
    p1->f32_00d8 = fin(at<float>(p5 + 88)) * 0.017453292f;
    const uint32_t n55 = at<int32_t>(p5 + 92);
    const int32_t n56 = n55 & 0x3ffffu;
    const uint32_t p27 = n56 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 92 - n56));
    int32_t n57{};
    if (p27 != 0 && p27 != g::i32_001e0ed4)
        n57 = at<int32_t>(p27 + 16) + (n55 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p27 + 8) + 12);
    else
        n57 = 0;
    const uint32_t n58 = at<int32_t>(p5 + 96);
    const int32_t n59 = n58 & 0x3ffffu;
    const uint32_t p28 = n59 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 96 - n59));
    int32_t n60{};
    if (p28 != 0 && p28 != g::i32_001e0ed4)
        n60 = at<int32_t>(p28 + 16) + (n58 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p28 + 8) + 12);
    else
        n60 = 0;
    if (n57 == 0)
        p1->i32_00dc = 0;
    else
        analyzeMotionProperty(n1, n57, (uint32_t)p1 + 220, 0, 0, 1.0f, 0.0f, fr, xd);
    if (n60 == 0)
    {
        p1->i32_00e0 = 0;
        return;
    }
    analyzeMotionProperty(n1, n60, (uint32_t)p1 + 224, 0, 0, 1.0f, 0.0f, fr, xd);
}

// updateFastLegCtrlWork (0x143e178)
void updateFastLegCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 704;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, xd{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    x2 = fin(x1);
    tick(8);
    _initBaseMoveTmpWork(n1, fr + 16, p1, p2, fr);
    p3 = at<int32_t>(fr + 36);
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    x5 = vuadd(0.0f, 1.0f);
    x6 = fin(at<float>(p3 + 1148));
    x7 = vumul(fin(at<float>(p3 + 1140)), x5);
    x8 = vumul(fin(at<float>(p3 + 1144)), x3);
    x9 = vumul(fin(at<float>(p3 + 1136)), x4);
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x8, vumul(0.0f, 0.0f));
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vuadd(x8, vumul(x11, x4));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vumul(x10, x13);
    x17 = vumul(x11, x14);
    x18 = vumul(x12, x15);
    x19 = vumul(x11, x15);
    x20 = vumul(x12, x13);
    x21 = vumul(x10, x14);
    at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = 0.0f;
    at<float>(fr + 100) = 0.0f;
    at<float>(fr + 104) = 0.0f;
    at<float>(fr + 108) = 1.0f;
    x22 = vusub(0.0f, 1.0f);
    x23 = vumul(fin(at<float>(fr + 96)), x22);
    x24 = vumul(fin(at<float>(fr + 100)), x22);
    x25 = vumul(fin(at<float>(fr + 104)), x22);
    x26 = vusub(x2, x2);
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
    x27 = asfloat((uint32_t)w3);
    x28 = asfloat((uint32_t)(w3 >> 32));
    x29 = asfloat((uint32_t)w6);
    x30 = asfloat((uint32_t)(w6 >> 32));
    x31 = asfloat((uint32_t)w4);
    x32 = asfloat((uint32_t)(w4 >> 32));
    x33 = asfloat((uint32_t)w7);
    x34 = asfloat((uint32_t)(w7 >> 32));
    x35 = asfloat((uint32_t)w5);
    x36 = asfloat((uint32_t)(w5 >> 32));
    x37 = asfloat((uint32_t)w8);
    x38 = asfloat((uint32_t)(w8 >> 32));
    x39 = vuadd(vuadd(vuadd(vumul(fin(x30), x23), vumul(fin(x34), x24)), vumul(fin(x38), x25)), vumul(1.0f, x26));
    at<float>(fr + 48) = x27;
    at<float>(fr + 52) = x28;
    at<float>(fr + 56) = x29;
    at<float>(fr + 60) = x30;
    at<float>(fr + 64) = x31;
    at<float>(fr + 68) = x32;
    at<float>(fr + 72) = x33;
    at<float>(fr + 76) = x34;
    at<float>(fr + 80) = x35;
    at<float>(fr + 84) = x36;
    at<float>(fr + 88) = x37;
    at<float>(fr + 92) = x38;
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x31), x24)), vumul(fin(x35), x25)), vumul(0.0f, x26));
    at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x32), x24)), vumul(fin(x36), x25)), vumul(0.0f, x26));
    at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x33), x24)), vumul(fin(x37), x25)), vumul(0.0f, x26));
    at<float>(fr + 108) = vuadd(vusub(x39, x39), 1.0f);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosInverseMatrix(fr + 112, fr + 48, xd, nd, 0x143e2d4u);
    at<int32_t>(fr + 220) = p1;
    vu.set(41, x14);
    vu.set(42, x15);
    vu.set(99, x30);
    vu.set(104, x35);
    vu.set(115, x26);
    tick(8);
    gamecore_sub_0143ED50(fr + 16, fr);
    x40 = vu.get(31);
    if (at<int32_t>(fr + 344) != 0)
    {
        x41 = vusub(fin(at<float>(fr + 272)), fin(at<float>(fr + 288)));
        x42 = vusub(fin(at<float>(fr + 280)), fin(at<float>(fr + 296)));
        x40 = vusub(fin(at<float>(fr + 284)), fin(at<float>(fr + 300)));
        x43 = p2->f32_03f4;
        x44 = p2->f32_03e8;
        if (at<int32_t>(fr + 28) != 0)
        {
            if (at<int32_t>(fr + 32) != 0 || fin(fabs_(at<float>(fr + 320))) > 1.5707963f)
            {
                p4 = fr + 448;
                goto L_143e364;
            }
            if (vusqrt(vuadd(vumul(x41, x41), vumul(x42, x42))) < fin(x43) + fin(x44))
            {
                p5 = at<int32_t>(fr + 36);
                goto L_143e408;
            }
        }
        p4 = fr + 448;
L_143e364:;
        tick(8);
        iosUnitMatrix(p4);
        at<float>(fr + 488) = -1.0f;
        x45 = fin(at<float>(p4));
        x46 = fin(at<float>(p4 + 4));
        x47 = fin(at<float>(p4 + 8));
        x48 = fin(at<float>(p4 + 12));
        x49 = fin(at<float>(p4 + 16));
        x50 = fin(at<float>(p4 + 20));
        x51 = fin(at<float>(p4 + 24));
        x52 = fin(at<float>(p4 + 28));
        x53 = fin(at<float>(p4 + 32));
        x54 = fin(at<float>(p4 + 36));
        x55 = fin(at<float>(p4 + 40));
        x56 = fin(at<float>(p4 + 44));
        x57 = fin(at<float>(p4 + 48));
        x58 = fin(at<float>(p4 + 52));
        x59 = fin(at<float>(p4 + 56));
        x60 = fin(at<float>(p4 + 60));
        x61 = fin(at<float>(fr + 48));
        x62 = fin(at<float>(fr + 52));
        x63 = fin(at<float>(fr + 56));
        x64 = fin(at<float>(fr + 60));
        x65 = fin(at<float>(fr + 64));
        x66 = fin(at<float>(fr + 68));
        x67 = fin(at<float>(fr + 72));
        x68 = fin(at<float>(fr + 76));
        x69 = fin(at<float>(fr + 80));
        x70 = fin(at<float>(fr + 84));
        x71 = fin(at<float>(fr + 88));
        x72 = fin(at<float>(fr + 92));
        x73 = fin(at<float>(fr + 96));
        x74 = fin(at<float>(fr + 100));
        x75 = fin(at<float>(fr + 104));
        x76 = fin(at<float>(fr + 108));
        x77 = vuadd(vuadd(vuadd(vumul(x48, x61), vumul(x52, x62)), vumul(x56, x63)), vumul(x60, x64));
        x78 = vuadd(vuadd(vuadd(vumul(x45, x69), vumul(x49, x70)), vumul(x53, x71)), vumul(x57, x72));
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x45, x61), vumul(x49, x62)), vumul(x53, x63)), vumul(x57, x64));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x46, x61), vumul(x50, x62)), vumul(x54, x63)), vumul(x58, x64));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x47, x61), vumul(x51, x62)), vumul(x55, x63)), vumul(x59, x64));
        at<float>(fr + 60) = x77;
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(x45, x65), vumul(x49, x66)), vumul(x53, x67)), vumul(x57, x68));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(x46, x65), vumul(x50, x66)), vumul(x54, x67)), vumul(x58, x68));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(x47, x65), vumul(x51, x66)), vumul(x55, x67)), vumul(x59, x68));
        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(x48, x65), vumul(x52, x66)), vumul(x56, x67)), vumul(x60, x68));
        at<float>(fr + 80) = x78;
        at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(x46, x69), vumul(x50, x70)), vumul(x54, x71)), vumul(x58, x72));
        at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(x47, x69), vumul(x51, x70)), vumul(x55, x71)), vumul(x59, x72));
        at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(x48, x69), vumul(x52, x70)), vumul(x56, x71)), vumul(x60, x72));
        at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(x45, x73), vumul(x49, x74)), vumul(x53, x75)), vumul(x57, x76));
        at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(x46, x73), vumul(x50, x74)), vumul(x54, x75)), vumul(x58, x76));
        at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(x47, x73), vumul(x51, x74)), vumul(x55, x75)), vumul(x59, x76));
        at<float>(fr + 108) = vuadd(vuadd(vuadd(vumul(x48, x73), vumul(x52, x74)), vumul(x56, x75)), vumul(x60, x76));
        slot::iosInverseMatrix(fr + 16 + 96, fr + 16 + 32, xd, nd, 0x143e3f4u);
        vu.set(31, x40);
        vu.set(99, x77);
        vu.set(104, x78);
        tick(8);
        gamecore_sub_0143ED50(fr + 16, fr);
        x40 = vu.get(31);
        at<int32_t>(fr + 340) = 1;
    }
    p5 = at<int32_t>(fr + 36);
L_143e408:;
    at<float>(p5 + 1508) = 1.0f;
    slot::SCRCharaTurnDirectInput(n1, 0.0f, fr, xd, nd, 0x143e424u);
    tick(8);
    n2 = gamecore_sub_01441020(fr + 16);
    if (n2 == 0)
    {
        p1->f32_0110 = 1.0f;
        tick(8);
        SCRSetCharaRootTurnScaleRatio(n1, 1.0f);
    }
    else
    {
        x79 = p1->f32_0110;
        x80 = fin(x79);
        if (0.0f > x80 || x80 > 1.0f)
            x79 = 1.0f;
        tick(8);
        SCRSetCharaRootTurnScaleRatio(n1, x79);
    }
    slot::getValueInterp(p1->f32_0114, at<float>(fr + 336), 0.14999999f, g::f32_014657e0, fr, x81, nd, 0x143e494u);
    p1->f32_0114 = x81;
    tick(8);
    _initMovePathWork(fr + 16, fr + 16 + 192, p1->f32_0088, fr);
    n3 = p1->i32_00f0;
    if (n3 == 0 || n3 == at<int32_t>(at<int32_t>(fr + 44)))
        n4 = 0;
    else
    {
        if (p1->i32_00b4 != n3 && p1->i32_00b8 != n3)
        {
            p1->i32_00f0 = 0;
            n4 = 0;
            goto L_143e4e4;
        }
        p1->i32_00f0 = 0;
        n4 = 1;
    }
L_143e4e4:;
    tick(8);
    n5 = _compPassagePos(fr + 16);
    if (n5 != 0)
    {
        q4 = at<q128>(at<int32_t>(fr + 28));
        p1->q_0010 = q4;
        vu.hset(2, q4.hi);
        tick(8);
        gamecore_sub_01440FE0(p1);
    }
    if (fin(p1->f32_0070) != fin(g::f32_0146c8a0))
        n6 = p1->i32_0004;
    else
    {
        p1->f32_0070 = at<float>(fr + 320);
        n6 = p1->i32_0004;
    }
    if (n6 != 0)
    {
        n7 = at<int32_t>(fr + 28);
        if (n7 == 0)
        {
            vu.set(31, x40);
            return;
        }
        if (at<int32_t>(fr + 32) == 0)
        {
            if (n4 != 0)
            {
                tick(8);
                setLockPassageWork(p2, 0);
                tick(8);
                forceSetWayFinish(p2);
                vu.set(31, x40);
                return;
            }
            n8 = at<int32_t>(fr + 40);
            n9 = at<int32_t>(fr + 36);
            vu.set(31, x40);
            tick(8);
            n10 = chkAttainExecLayout(p2, n7, n8, n9, fr, xd);
            x40 = vu.get(31);
            if (p2->p_00e0 != 0)
            {
                n11 = p1->i32_00b4;
                n12 = p1->i32_00f0;
                if (n11 == n12)
                    p6 = at<int32_t>(fr + 36);
                else
                {
                    if (p1->i32_00b8 != n12)
                    {
                        tick(8);
                        setLockPassageWork(p2, 0);
                    }
                    p6 = at<int32_t>(fr + 36);
                }
            }
            else
            {
                tick(8);
                setLockPassageWork(p2, 1);
                p6 = at<int32_t>(fr + 36);
            }
            if (at<int32_t>(p6 + 1872) != p1->i32_0020)
                n13 = at<int32_t>(fr + 432);
            else
            {
                tick(8);
                n14 = gamecore_sub_01441020(fr + 16);
                if (n14 != 0)
                    n13 = at<int32_t>(fr + 432);
                else
                {
                    if (n10 == 1)
                    {
                        if (p2->i32_00a8 != 0 && p2->p_00e0 == 0 && fin(fabs_(at<float>(fr + 384))) >= 0.08726645f)
                        {
                            n13 = at<int32_t>(fr + 432);
                            goto L_143ec08;
                        }
                        tick(8);
                        setLockPassageWork(p2, 0);
                        tick(8);
                        _setAttainFlagBaseMoveWork(p1, 1);
                        vu.set(31, x40);
                        return;
                    }
                    n13 = at<int32_t>(fr + 432);
                }
            }
L_143ec08:;
            if (n13 != 0)
            {
                w10 = p2->u64_03e8;
                w11 = p2->u64_03f0;
                w12 = p2->u64_03f8;
                at<uint64_t>(fr + 448) = p2->u64_03e0;
                at<uint64_t>(fr + 456) = w10;
                at<uint64_t>(fr + 464) = w11;
                at<uint64_t>(fr + 472) = w12;
                w13 = at<uint64_t>(fr + 416);
                w14 = at<uint64_t>(fr + 424);
                w15 = at<uint64_t>(fr + 400);
                p2->u64_03e8 = at<uint64_t>(fr + 408);
                p2->u64_03e0 = w15;
                p2->u64_03f0 = w13;
                p2->u64_03f8 = w14;
                tick(8);
                n10 = chkAttainExecLayout(p2, fr + 16 + 288, at<int32_t>(fr + 40), at<int32_t>(fr + 36), fr, xd);
                w16 = at<uint64_t>(fr + 456);
                w17 = at<uint64_t>(fr + 464);
                w18 = at<uint64_t>(fr + 472);
                p2->u64_03e0 = at<uint64_t>(fr + 448);
                p2->u64_03f8 = w18;
                p2->u64_03e8 = w16;
                p2->u64_03f0 = w17;
            }
            if (0.0f < fin(at<float>(fr + 180)))
            {
                n15 = at<int32_t>(fr + 348);
                n16 = n15 == 0 ? int32_t(fr + 16 + 208) : int32_t(fr + 16 + 352);
                tick(8);
                gamecore_sub_0143F2C8(fr + 16 + 256, n16, 0, 0, 1, n10, fr + 16, fr);
                x40 = vu.get(31);
                vu.set(31, x40);
                return;
            }
            q5 = at<q128>(fr + 304);
            x82 = at<float>(fr + 320);
            p1->q_0060 = q5;
            p1->f32_0070 = x82;
            vu.hset(2, q5.hi);
            tick(8);
            gamecore_sub_01440400(fr + 16, 1, n10, fr);
            x40 = vu.get(31);
            vu.set(31, x40);
            return;
        }
        if (0.0f < fin(at<float>(fr + 180)))
        {
            at<int32_t>(fr + 592) = 0;
            vu.set(31, x40);
            tick(8);
            gamecore_sub_01441080(fr + 448, fr + 16, fr);
            at<int32_t>(fr + 596) = 1;
            x83 = fin(at<float>(fr + 448));
            x84 = fin(at<float>(fr + 452));
            x85 = fin(at<float>(fr + 456));
            x86 = at<float>(fr + 460);
            x87 = fin(x86);
            x88 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 116)), x83), vumul(fin(at<float>(fr + 132)), x84)), vumul(fin(at<float>(fr + 148)), x85)), vumul(fin(at<float>(fr + 164)), x87));
            x89 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 120)), x83), vumul(fin(at<float>(fr + 136)), x84)), vumul(fin(at<float>(fr + 152)), x85)), vumul(fin(at<float>(fr + 168)), x87));
            x90 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 124)), x83), vumul(fin(at<float>(fr + 140)), x84)), vumul(fin(at<float>(fr + 156)), x85)), vumul(fin(at<float>(fr + 172)), x87));
            at<float>(fr + 464) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 112)), x83), vumul(fin(at<float>(fr + 128)), x84)), vumul(fin(at<float>(fr + 144)), x85)), vumul(fin(at<float>(fr + 160)), x87));
            at<float>(fr + 468) = x88;
            at<float>(fr + 472) = x89;
            at<float>(fr + 476) = x90;
            n17 = at<int32_t>(at<int32_t>(fr + 40) + 308);
            at<int32_t>(fr) = 0;
            at<int32_t>(fr + 8) = 0;
            vu.set(35, x86);
            vu.set(41, x88);
            vu.set(42, x89);
            vu.set(43, x90);
            n18 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 512, n17, fr + 464, g::a_01465888, 1, 0, 0, 0, fr, xd, nd, 0x143e60cu);
            x91 = vu.get(31);
            x92 = vu.get(35);
            x93 = vu.get(41);
            x94 = vu.get(42);
            x95 = vu.get(43);
            w19 = vu.hget(2);
            if (n18 == 0)
                p7 = at<int32_t>(fr + 36);
            else
            {
                x96 = fin(at<float>(fr + 576));
                x97 = fin(at<float>(fr + 580));
                x98 = fin(at<float>(fr + 584));
                x99 = fin(at<float>(fr + 588));
                x100 = at<float>(fr + 52);
                x101 = at<float>(fr + 56);
                x102 = at<float>(fr + 60);
                x103 = at<float>(fr + 68);
                x104 = at<float>(fr + 72);
                x105 = at<float>(fr + 76);
                x106 = at<float>(fr + 84);
                x107 = at<float>(fr + 88);
                x108 = at<float>(fr + 92);
                x109 = at<float>(fr + 100);
                x110 = at<float>(fr + 104);
                x111 = at<float>(fr + 108);
                at<float>(fr + 448) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x96), vumul(fin(at<float>(fr + 64)), x97)), vumul(fin(at<float>(fr + 80)), x98)), vumul(fin(at<float>(fr + 96)), x99));
                at<float>(fr + 452) = vuadd(vuadd(vuadd(vumul(fin(x100), x96), vumul(fin(x103), x97)), vumul(fin(x106), x98)), vumul(fin(x109), x99));
                at<float>(fr + 456) = vuadd(vuadd(vuadd(vumul(fin(x101), x96), vumul(fin(x104), x97)), vumul(fin(x107), x98)), vumul(fin(x110), x99));
                at<float>(fr + 460) = vuadd(vuadd(vuadd(vumul(fin(x102), x96), vumul(fin(x105), x97)), vumul(fin(x108), x98)), vumul(fin(x111), x99));
                tick(8);
                CalcFootVec(fr + 480, fr + 448, fr + 16 + 256, fr + 16 + 208);
                w19 = vu.hget(2);
                x112 = fin(at<float>(fr + 480));
                x113 = fin(at<float>(fr + 484));
                x114 = fin(at<float>(fr + 488));
                x91 = vuadd(vuadd(vumul(1.0f, vumul(x112, x112)), vumul(1.0f, vumul(x113, x113))), vumul(1.0f, vumul(x114, x114)));
                x115 = vusqrt(x91);
                if (fin(at<float>(at<int32_t>(fr + 36) + 996)) > x115)
                {
                    q6 = at<q128>(fr + 272);
                    at<int32_t>(fr + 596) = 0;
                    at<q128>(fr + 448) = q6;
                    w19 = q6.hi;
                }
                else
                {
                    x116 = fin(at<float>(fr + 480));
                    x117 = fin(at<float>(fr + 484));
                    x118 = fin(at<float>(fr + 488));
                    x119 = at<float>(fr + 492);
                    x120 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x116, x116)), vumul(1.0f, vumul(x117, x117))), vumul(1.0f, vumul(x118, x118))));
                    at<float>(fr + 480) = vumul(x116, x120);
                    at<float>(fr + 484) = vumul(x117, x120);
                    at<float>(fr + 488) = vumul(x118, x120);
                    at<float>(fr + 492) = x119;
                    x121 = x115 - fin(at<float>(at<int32_t>(fr + 36) + 996));
                    x122 = at<float>(fr + 484);
                    x123 = at<float>(fr + 488);
                    x124 = at<float>(fr + 492);
                    at<float>(fr + 480) = vumul(fin(at<float>(fr + 480)), x121);
                    at<float>(fr + 484) = vumul(fin(x122), x121);
                    at<float>(fr + 488) = vumul(fin(x123), x121);
                    at<float>(fr + 492) = x124;
                    x125 = at<float>(fr + 452);
                    x126 = at<float>(fr + 456);
                    x127 = at<float>(fr + 484);
                    x128 = at<float>(fr + 488);
                    x91 = vuadd(fin(at<float>(fr + 460)), fin(at<float>(fr + 492)));
                    at<float>(fr + 448) = vuadd(fin(at<float>(fr + 448)), fin(at<float>(fr + 480)));
                    at<float>(fr + 452) = vuadd(fin(x125), fin(x127));
                    at<float>(fr + 456) = vuadd(fin(x126), fin(x128));
                    at<float>(fr + 460) = x91;
                    at<float>(fr + 460) = 1.0f;
                }
                p8 = fr + 448;
                x129 = fin(at<float>(p8));
                x130 = fin(at<float>(p8 + 4));
                x131 = fin(at<float>(p8 + 8));
                x92 = at<float>(p8 + 12);
                x132 = fin(x92);
                p9 = fr + 16 + 96;
                x93 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x129), vumul(fin(at<float>(fr + 16 + 96 + 20)), x130)), vumul(fin(at<float>(fr + 16 + 96 + 36)), x131)), vumul(fin(at<float>(fr + 16 + 96 + 52)), x132));
                x94 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x129), vumul(fin(at<float>(fr + 16 + 96 + 24)), x130)), vumul(fin(at<float>(fr + 16 + 96 + 40)), x131)), vumul(fin(at<float>(fr + 16 + 96 + 56)), x132));
                x95 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x129), vumul(fin(at<float>(fr + 16 + 96 + 28)), x130)), vumul(fin(at<float>(fr + 16 + 96 + 44)), x131)), vumul(fin(at<float>(fr + 16 + 96 + 60)), x132));
                p10 = fr + 464;
                at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x129), vumul(fin(at<float>(fr + 16 + 96 + 16)), x130)), vumul(fin(at<float>(fr + 16 + 96 + 32)), x131)), vumul(fin(at<float>(fr + 16 + 96 + 48)), x132));
                at<float>(p10 + 4) = x93;
                at<float>(p10 + 8) = x94;
                at<float>(p10 + 12) = x95;
                p7 = at<int32_t>(fr + 36);
            }
            n19 = at<int32_t>(p7 + 1872) == p1->i32_0094 ? 0 : at<int32_t>(fr + 596);
            at<int32_t>(fr + 596) = n19;
            if (n19 != 0)
            {
                if (p1->i32_00f4 != 0)
                {
                    q7 = p1->q_0100;
                    at<q128>(fr + 464) = q7;
                    p11 = fr + 464;
                    x133 = fin(at<float>(p11));
                    x134 = fin(at<float>(p11 + 4));
                    x135 = fin(at<float>(p11 + 8));
                    x92 = at<float>(p11 + 12);
                    x136 = fin(x92);
                    x93 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 52)), x133), vumul(fin(at<float>(fr + 68)), x134)), vumul(fin(at<float>(fr + 84)), x135)), vumul(fin(at<float>(fr + 100)), x136));
                    x94 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 56)), x133), vumul(fin(at<float>(fr + 72)), x134)), vumul(fin(at<float>(fr + 88)), x135)), vumul(fin(at<float>(fr + 104)), x136));
                    x95 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 60)), x133), vumul(fin(at<float>(fr + 76)), x134)), vumul(fin(at<float>(fr + 92)), x135)), vumul(fin(at<float>(fr + 108)), x136));
                    p12 = fr + 448;
                    at<float>(p12) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x133), vumul(fin(at<float>(fr + 64)), x134)), vumul(fin(at<float>(fr + 80)), x135)), vumul(fin(at<float>(fr + 96)), x136));
                    at<float>(p12 + 4) = x93;
                    at<float>(p12 + 8) = x94;
                    at<float>(p12 + 12) = x95;
                }
                else
                {
                    vu.hset(2, w19);
                    vu.set(31, x91);
                    x137 = fin(CalcDistancePointAndLine(fr + 448, fr + 16 + 256, fr + 16 + 208));
                    if (!(x137 <= fin(at<float>(fr + 208))))
                    {
                        x138 = fin(p1->f32_00e8);
                        if (x138 != fin(g::f32_0146c8a4))
                        {
                            q8 = p1->q_0100;
                            at<q128>(fr + 464) = q8;
                            p13 = fr + 464;
                            x139 = fin(at<float>(p13));
                            x140 = fin(at<float>(p13 + 4));
                            x141 = fin(at<float>(p13 + 8));
                            x92 = at<float>(p13 + 12);
                            x142 = fin(x92);
                            x93 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 52)), x139), vumul(fin(at<float>(fr + 68)), x140)), vumul(fin(at<float>(fr + 84)), x141)), vumul(fin(at<float>(fr + 100)), x142));
                            x94 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 56)), x139), vumul(fin(at<float>(fr + 72)), x140)), vumul(fin(at<float>(fr + 88)), x141)), vumul(fin(at<float>(fr + 104)), x142));
                            x95 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 60)), x139), vumul(fin(at<float>(fr + 76)), x140)), vumul(fin(at<float>(fr + 92)), x141)), vumul(fin(at<float>(fr + 108)), x142));
                            p14 = fr + 448;
                            at<float>(p14) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x139), vumul(fin(at<float>(fr + 64)), x140)), vumul(fin(at<float>(fr + 80)), x141)), vumul(fin(at<float>(fr + 96)), x142));
                            at<float>(p14 + 4) = x93;
                            at<float>(p14 + 8) = x94;
                            at<float>(p14 + 12) = x95;
                            x143 = fin(p1->f32_0114);
                            if (x138 >= x143)
                                goto L_143e9e4;
                            x144 = fin(p1->f32_00ec);
                            p15 = at<int32_t>(at<int32_t>(fr + 40) + 308);
                            p16 = fr + 464;
                            x145 = vusub(fin(at<float>(p16)), fin(at<float>(p15)));
                            x146 = vusub(fin(at<float>(p16 + 4)), fin(at<float>(p15 + 4)));
                            x147 = vusub(fin(at<float>(p16 + 8)), fin(at<float>(p15 + 8)));
                            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x145, x145)), vumul(1.0f, vumul(x146, x146))), vumul(1.0f, vumul(x147, x147)))) >= (x143 * x144 + fdiv(x138 - x143, x144) * 0.5f * x144 * x144) * 1.05f || !(fin(p1->f32_00e4) < fin(at<float>(fr + 188)) * 1.05f) && x138 * 1.25f >= x143)
                                goto L_143e9e4;
                            at<int32_t>(fr + 592) = 1;
                        }
                        else
                        {
                            tick(8);
                            CalcFootVec(fr + 480, fr + 448, fr + 16 + 256, fr + 16 + 208);
                            x148 = fdiv(x137 - fin(at<float>(fr + 208)), x137);
                            p17 = fr + 480;
                            x149 = at<float>(p17 + 4);
                            x150 = at<float>(p17 + 8);
                            x151 = at<float>(p17 + 12);
                            p18 = fr + 480;
                            at<float>(p18) = vumul(fin(at<float>(p17)), x148);
                            at<float>(p18 + 4) = vumul(fin(x149), x148);
                            at<float>(p18 + 8) = vumul(fin(x150), x148);
                            at<float>(p18 + 12) = x151;
                            p19 = fr + 448;
                            x152 = at<float>(p19 + 4);
                            x153 = at<float>(p19 + 8);
                            x154 = at<float>(p19 + 12);
                            p20 = fr + 480;
                            x155 = at<float>(p20 + 4);
                            x156 = at<float>(p20 + 8);
                            x157 = at<float>(p20 + 12);
                            p21 = fr + 448;
                            at<float>(p21) = vuadd(fin(at<float>(p19)), fin(at<float>(p20)));
                            at<float>(p21 + 4) = vuadd(fin(x152), fin(x155));
                            at<float>(p21 + 8) = vuadd(fin(x153), fin(x156));
                            at<float>(p21 + 12) = vuadd(fin(x154), fin(x157));
                            at<float>(fr + 460) = 1.0f;
                            p22 = fr + 448;
                            x158 = fin(at<float>(p22));
                            x159 = fin(at<float>(p22 + 4));
                            x160 = fin(at<float>(p22 + 8));
                            x92 = at<float>(p22 + 12);
                            x161 = fin(x92);
                            p23 = fr + 16 + 96;
                            x93 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p23 + 4)), x158), vumul(fin(at<float>(fr + 16 + 96 + 20)), x159)), vumul(fin(at<float>(fr + 16 + 96 + 36)), x160)), vumul(fin(at<float>(fr + 16 + 96 + 52)), x161));
                            x94 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p23 + 8)), x158), vumul(fin(at<float>(fr + 16 + 96 + 24)), x159)), vumul(fin(at<float>(fr + 16 + 96 + 40)), x160)), vumul(fin(at<float>(fr + 16 + 96 + 56)), x161));
                            x95 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p23 + 12)), x158), vumul(fin(at<float>(fr + 16 + 96 + 28)), x159)), vumul(fin(at<float>(fr + 16 + 96 + 44)), x160)), vumul(fin(at<float>(fr + 16 + 96 + 60)), x161));
                            p24 = fr + 464;
                            at<float>(p24) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p23)), x158), vumul(fin(at<float>(fr + 16 + 96 + 16)), x159)), vumul(fin(at<float>(fr + 16 + 96 + 32)), x160)), vumul(fin(at<float>(fr + 16 + 96 + 48)), x161));
                            at<float>(p24 + 4) = x93;
                            at<float>(p24 + 8) = x94;
                            at<float>(p24 + 12) = x95;
                            q9 = at<q128>(fr + 464);
                            at<int32_t>(fr + 592) = 1;
                            p1->q_0100 = q9;
                        }
                    }
                    else
                    {
                        x162 = p1->f32_0114;
                        if (fin(p1->f32_00e8) >= fin(x162))
                        {
                            q10 = p1->q_0100;
                            at<q128>(fr + 464) = q10;
                            p25 = fr + 464;
                            x163 = fin(at<float>(p25));
                            x164 = fin(at<float>(p25 + 4));
                            x165 = fin(at<float>(p25 + 8));
                            x92 = at<float>(p25 + 12);
                            x166 = fin(x92);
                            x93 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 52)), x163), vumul(fin(at<float>(fr + 68)), x164)), vumul(fin(at<float>(fr + 84)), x165)), vumul(fin(at<float>(fr + 100)), x166));
                            x94 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 56)), x163), vumul(fin(at<float>(fr + 72)), x164)), vumul(fin(at<float>(fr + 88)), x165)), vumul(fin(at<float>(fr + 104)), x166));
                            x95 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 60)), x163), vumul(fin(at<float>(fr + 76)), x164)), vumul(fin(at<float>(fr + 92)), x165)), vumul(fin(at<float>(fr + 108)), x166));
                            p26 = fr + 448;
                            at<float>(p26) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x163), vumul(fin(at<float>(fr + 64)), x164)), vumul(fin(at<float>(fr + 80)), x165)), vumul(fin(at<float>(fr + 96)), x166));
                            at<float>(p26 + 4) = x93;
                            at<float>(p26 + 8) = x94;
                            at<float>(p26 + 12) = x95;
                        }
                        else
                        {
                            q11 = at<q128>(fr + 464);
                            p1->f32_00e8 = x162;
                            p1->q_0100 = q11;
                        }
                        x167 = at<float>(fr + 188);
                        if (fin(p1->f32_00e4) < fin(x167))
                            p1->f32_00e4 = x167;
                        p1->i32_00ec = 0;
                    }
                }
            }
L_143e9e4:;
            p27 = fr + 448;
            x168 = at<float>(p27 + 4);
            x169 = at<float>(p27 + 8);
            x170 = at<float>(p27 + 12);
            p28 = fr + 16 + 272;
            x171 = at<float>(p28 + 4);
            x172 = at<float>(p28 + 8);
            x173 = at<float>(p28 + 12);
            p29 = fr + 480;
            at<float>(p29) = vusub(fin(at<float>(p27)), fin(at<float>(p28)));
            at<float>(p29 + 4) = vusub(fin(x168), fin(x171));
            at<float>(p29 + 8) = vusub(fin(x169), fin(x172));
            at<float>(p29 + 12) = vusub(fin(x170), fin(x173));
            at<int32_t>(fr + 484) = 0;
            p30 = fr + 480;
            x174 = fin(at<float>(p30));
            x175 = fin(at<float>(p30 + 4));
            x176 = fin(at<float>(p30 + 8));
            x177 = vuadd(vuadd(vumul(1.0f, vumul(x174, x174)), vumul(1.0f, vumul(x175, x175))), vumul(1.0f, vumul(x176, x176)));
            x178 = vusqrt(x177);
            x179 = fdiv(1.0f, x178);
            p31 = fr + 480;
            x180 = at<float>(p31 + 4);
            x181 = at<float>(p31 + 8);
            x182 = at<float>(p31 + 12);
            p32 = fr + 480;
            at<float>(p32) = vumul(fin(at<float>(p31)), x179);
            at<float>(p32 + 4) = vumul(fin(x180), x179);
            at<float>(p32 + 8) = vumul(fin(x181), x179);
            at<float>(p32 + 12) = x182;
            p33 = fr + 480;
            x183 = at<float>(p33);
            p34 = fr + 16 + 208;
            x184 = at<float>(p34);
            x185 = at<float>(p34 + 12);
            x186 = vuadd(0.0f, 1.0f);
            x187 = vumul(fin(at<float>(p33 + 4)), fin(at<float>(p34 + 4)));
            x188 = vumul(fin(at<float>(p33 + 8)), fin(at<float>(p34 + 8)));
            n20 = p1->i32_00f4;
            if (n20 != 0)
                n21 = at<int32_t>(fr + 596);
            else
            {
                n21 = at<int32_t>(fr + 596);
                if (!(x178 < fin(p2->f32_03cc)) && fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x183), fin(x184))), vumul(x186, x187)), vumul(x186, x188))) | 0))) > 0.0f)
                {
                    n22 = at<int32_t>(fr + 596);
                    if (!(x178 < fin(p1->f32_0114) * 0.16666666f))
                    {
                        n23 = at<int32_t>(fr + 592);
                        if (n22 != 0)
                        {
                            n24 = fr + 448;
                            n25 = fr + 16 + 208;
                            n20 = 0;
                            goto L_143eb10;
                        }
                        n21 = at<int32_t>(fr + 596);
                    }
                }
            }
            if (n21 != 0)
            {
                p1->i32_00f4 = 1;
                n20 = 1;
            }
            n23 = at<int32_t>(fr + 592);
            if (at<int32_t>(fr + 216) != 0)
            {
                n24 = fr + 16 + 256;
                n25 = fr + 16 + 240;
            }
            else
            {
                n24 = fr + 16 + 256;
                n25 = fr + 16 + 224;
            }
L_143eb10:;
            vu.hset(2, (uint64_t)(uint32_t)asint(x188) | sx64(asint(x185)) << 32);
            vu.set(31, x177);
            vu.set(35, x92);
            vu.set(41, x93);
            vu.set(42, x94);
            vu.set(43, x95);
            tick(8);
            gamecore_sub_0143F2C8(n24, n25, n23, n20, 0, 0, fr + 16, fr);
            x40 = vu.get(31);
            vu.set(31, x40);
            return;
        }
        vu.set(31, x40);
        tick(8);
        gamecore_sub_01440400(fr + 16, 0, 0, fr);
        x40 = vu.get(31);
        vu.set(31, x40);
        return;
    }
    q12 = g::q_0146c7d0;
    p1->q_0010 = q12;
    vu.hset(2, q12.hi);
    tick(8);
    gamecore_sub_01440FE0(p1);
    vu.set(31, x40);
}

// gamecore_sub_0143ED50 (0x143ed50)
void gamecore_sub_0143ED50(gptr<S9199> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 304;
    gptr<S10089> p2{};
    gptr<S1754> p3{}, p6{}, p8{}, p11{};
    gptr<S10088> p4{}, p7{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{};
    gptr<S1105> p5{}, p13{}, p29{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint32_t p9{}, p10{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, nd{}, p25{}, p26{}, p27{}, p28{};
    gptr<S10087> p12{};
    p1->i32_0144 = 0;
    p1->i32_0148 = 0;
    p1->i32_014c = 0;
    p2 = p1->p_00cc;
    p1->f32_0150 = 0.0f;
    p1->f32_0154 = 0.0f;
    p1->f32_0158 = 0.0f;
    p1->f32_015c = 1.0f;
    p1->i32_01a0 = 0;
    p3 = p1->p_0004;
    p4 = p1->p_0018;
    p1->u64_0180 = p3->u64_03e0;
    p1->u64_0188 = p3->u64_03e8;
    p1->u64_0190 = p3->u64_03f0;
    p1->u64_0198 = p3->u64_03f8;
    x1 = fin(p4->f32_0030);
    x2 = fin(p4->f32_0034);
    x3 = fin(p4->f32_0038);
    x4 = p4->f32_003c;
    x5 = fin(x4);
    x6 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x1), vumul(fin(p1->f32_0034), x2)), vumul(fin(p1->f32_0044), x3)), vumul(fin(p1->f32_0054), x5));
    x7 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x1), vumul(fin(p1->f32_0038), x2)), vumul(fin(p1->f32_0048), x3)), vumul(fin(p1->f32_0058), x5));
    x8 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x1), vumul(fin(p1->f32_003c), x2)), vumul(fin(p1->f32_004c), x3)), vumul(fin(p1->f32_005c), x5));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x1), vumul(fin(p1->f32_0030), x2)), vumul(fin(p1->f32_0040), x3)), vumul(fin(p1->f32_0050), x5));
    at<float>(fr + 52) = x6;
    at<float>(fr + 56) = x7;
    at<float>(fr + 60) = x8;
    at<int32_t>(fr + 52) = 0;
    x9 = fin(at<float>(fr + 48));
    x10 = fin(at<float>(fr + 52));
    x11 = fin(at<float>(fr + 56));
    x12 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    p5 = p1->p_000c;
    p1->f32_0140 = vusqrt(x12);
    if (p5 != 0)
    {
        if (p1->p_0010 == 0)
        {
            vu.set(31, x12);
            vu.set(35, x4);
            vu.set(41, x6);
            vu.set(42, x7);
            vu.set(43, x8);
            tick(8);
            n1 = calcAttainPosForAttainRange(p1, fr + 192, fr + 64, fr + 80, p5, 0, 0, fr);
            w2 = vu.hget(3);
            if (n1 == 0)
            {
                p6 = p1->p_0004;
                p1->q_0120 = p1->p_000c->q_0000;
                q1 = p6->q_00b0;
                p1->q_0150 = q1;
                p1->i32_014c = p1->p_0004->i32_00a8;
                p7 = p1->p_0018;
                w2 = q1.hi;
            }
            else
            {
                p8 = p1->p_0004;
                p1->i32_01a0 = 1;
                p1->i32_014c = 1;
                q2 = at<q128>(fr + 80);
                q3 = at<q128>(fr + 64);
                p1->u64_0180 = p8->u64_03e0;
                n2 = at<int32_t>(fr + 192);
                p1->u64_0188 = p8->u64_03e8;
                p1->u64_0190 = p8->u64_03f0;
                p1->u64_0198 = p8->u64_03f8;
                p1->q_0150 = q2;
                p1->q_0120 = q3;
                n3 = p1->p_0004;
                vu.hset(7, q3.hi);
                vu.hset(8, q2.hi);
                tick(8);
                calcAttainRangeData((uint32_t)p1 + 384, n3 + 992, n2, fr);
                p7 = p1->p_0018;
            }
            p9 = p7->i32_0134;
            x13 = p1->f32_0124;
            x14 = p1->f32_0128;
            x15 = p1->f32_012c;
            x16 = at<float>(p9 + 4);
            x17 = at<float>(p9 + 8);
            x18 = at<float>(p9 + 12);
            p10 = fr;
            at<float>(p10) = vusub(fin(p1->f32_0120), fin(at<float>(p9)));
            at<float>(p10 + 4) = vusub(fin(x13), fin(x16));
            at<float>(p10 + 8) = vusub(fin(x14), fin(x17));
            at<float>(p10 + 12) = vusub(fin(x15), fin(x18));
            q4 = at<q128>(fr);
            at<q128>(fr + 16) = q4;
            n4 = fr + 16;
            w1 = q4.hi;
        }
        else
        {
            q5 = p5->q_0000;
            p11 = p1->p_0004;
            p1->q_0120 = q5;
            x19 = p1->f32_0124;
            x20 = p1->f32_0128;
            x21 = p1->f32_012c;
            x22 = p11->f32_0034;
            x23 = p11->f32_0038;
            x24 = p11->f32_003c;
            at<float>(fr) = vusub(fin(p1->f32_0120), fin(p11->f32_0030));
            at<float>(fr + 4) = vusub(fin(x19), fin(x22));
            at<float>(fr + 8) = vusub(fin(x20), fin(x23));
            at<float>(fr + 12) = vusub(fin(x21), fin(x24));
            p12 = p1->p_0010;
            p13 = p1->p_000c;
            x25 = p12->f32_0004;
            x26 = p12->f32_0008;
            x27 = p12->f32_000c;
            x28 = p13->f32_0004;
            x29 = p13->f32_0008;
            x30 = p13->f32_000c;
            at<float>(fr + 16) = vusub(fin(p12->f32_0000), fin(p13->f32_0000));
            at<float>(fr + 20) = vusub(fin(x25), fin(x28));
            at<float>(fr + 24) = vusub(fin(x26), fin(x29));
            at<float>(fr + 28) = vusub(fin(x27), fin(x30));
            n4 = fr + 16;
            w2 = q5.hi;
        }
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 28) = 1.0f;
        p14 = fr;
        x31 = fin(at<float>(p14));
        x32 = fin(at<float>(p14 + 4));
        x33 = fin(at<float>(p14 + 8));
        x34 = at<float>(p14 + 12);
        x35 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x31, x31)), vumul(1.0f, vumul(x32, x32))), vumul(1.0f, vumul(x33, x33))));
        p15 = fr;
        at<float>(p15) = vumul(x31, x35);
        at<float>(p15 + 4) = vumul(x32, x35);
        at<float>(p15 + 8) = vumul(x33, x35);
        at<float>(p15 + 12) = x34;
        x36 = fin(at<float>(n4));
        x37 = fin(at<float>(n4 + 4));
        x38 = fin(at<float>(n4 + 8));
        x39 = at<float>(n4 + 12);
        x40 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38))));
        at<float>(n4) = vumul(x36, x40);
        at<float>(n4 + 4) = vumul(x37, x40);
        at<float>(n4 + 8) = vumul(x38, x40);
        at<float>(n4 + 12) = x39;
        p16 = fr;
        x41 = at<float>(p16 + 4);
        x42 = at<float>(p16 + 8);
        x43 = at<float>(p16 + 12);
        x44 = at<float>(n4 + 4);
        x45 = at<float>(n4 + 8);
        x46 = at<float>(n4 + 12);
        at<float>(fr + 32) = vuadd(fin(at<float>(p16)), fin(at<float>(n4)));
        at<float>(fr + 36) = vuadd(fin(x41), fin(x44));
        at<float>(fr + 40) = vuadd(fin(x42), fin(x45));
        at<float>(fr + 44) = vuadd(fin(x43), fin(x46));
        at<float>(fr + 44) = 1.0f;
        x47 = fin(at<float>(fr + 32));
        x48 = fin(at<float>(fr + 36));
        x49 = fin(at<float>(fr + 40));
        x50 = at<float>(fr + 44);
        x51 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x47, x47)), vumul(1.0f, vumul(x48, x48))), vumul(1.0f, vumul(x49, x49))));
        at<float>(fr + 32) = vumul(x47, x51);
        at<float>(fr + 36) = vumul(x48, x51);
        at<float>(fr + 40) = vumul(x49, x51);
        at<float>(fr + 44) = x50;
        x52 = fin(at<float>(fr + 32));
        x53 = fin(at<float>(fr + 36));
        x54 = fin(at<float>(fr + 40));
        x55 = fin(at<float>(fr + 44));
        p17 = (uint32_t)p1 + 32;
        x56 = at<float>(p17 + 4);
        x57 = at<float>(p17 + 8);
        x58 = at<float>(p17 + 12);
        x59 = at<float>((uint32_t)p1 + 32 + 20);
        x60 = at<float>((uint32_t)p1 + 32 + 24);
        x61 = at<float>((uint32_t)p1 + 32 + 28);
        x62 = at<float>((uint32_t)p1 + 32 + 36);
        x63 = at<float>((uint32_t)p1 + 32 + 40);
        x64 = at<float>((uint32_t)p1 + 32 + 44);
        x65 = at<float>((uint32_t)p1 + 32 + 52);
        x66 = at<float>((uint32_t)p1 + 32 + 56);
        x67 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_00e0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p17)), x52), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x53)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x54)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x55));
        p1->f32_00e4 = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
        p1->f32_00e8 = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
        p1->f32_00ec = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
        p18 = fr;
        x68 = fin(at<float>(p18));
        x69 = fin(at<float>(p18 + 4));
        x70 = fin(at<float>(p18 + 8));
        x71 = fin(at<float>(p18 + 12));
        p19 = (uint32_t)p1 + 32;
        x72 = at<float>(p19 + 4);
        x73 = at<float>(p19 + 8);
        x74 = at<float>(p19 + 12);
        x75 = at<float>((uint32_t)p1 + 32 + 20);
        x76 = at<float>((uint32_t)p1 + 32 + 24);
        x77 = at<float>((uint32_t)p1 + 32 + 28);
        x78 = at<float>((uint32_t)p1 + 32 + 36);
        x79 = at<float>((uint32_t)p1 + 32 + 40);
        x80 = at<float>((uint32_t)p1 + 32 + 44);
        x81 = at<float>((uint32_t)p1 + 32 + 52);
        x82 = at<float>((uint32_t)p1 + 32 + 56);
        x83 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_00d0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19)), x68), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x69)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x70)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x71));
        p1->f32_00d4 = vuadd(vuadd(vuadd(vumul(fin(x72), x68), vumul(fin(x75), x69)), vumul(fin(x78), x70)), vumul(fin(x81), x71));
        p1->f32_00d8 = vuadd(vuadd(vuadd(vumul(fin(x73), x68), vumul(fin(x76), x69)), vumul(fin(x79), x70)), vumul(fin(x82), x71));
        p1->f32_00dc = vuadd(vuadd(vuadd(vumul(fin(x74), x68), vumul(fin(x77), x69)), vumul(fin(x80), x70)), vumul(fin(x83), x71));
        x84 = fin(at<float>(n4));
        x85 = fin(at<float>(n4 + 4));
        x86 = fin(at<float>(n4 + 8));
        x87 = fin(at<float>(n4 + 12));
        p20 = (uint32_t)p1 + 32;
        x88 = at<float>(p20 + 4);
        x89 = at<float>(p20 + 8);
        x90 = at<float>(p20 + 12);
        x91 = at<float>((uint32_t)p1 + 32 + 20);
        x92 = at<float>((uint32_t)p1 + 32 + 24);
        x93 = at<float>((uint32_t)p1 + 32 + 28);
        x94 = at<float>((uint32_t)p1 + 32 + 36);
        x95 = at<float>((uint32_t)p1 + 32 + 40);
        x96 = at<float>((uint32_t)p1 + 32 + 44);
        x97 = at<float>((uint32_t)p1 + 32 + 52);
        x98 = at<float>((uint32_t)p1 + 32 + 56);
        x99 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_00f0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20)), x84), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x85)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x86)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x87));
        p1->f32_00f4 = vuadd(vuadd(vuadd(vumul(fin(x88), x84), vumul(fin(x91), x85)), vumul(fin(x94), x86)), vumul(fin(x97), x87));
        p1->f32_00f8 = vuadd(vuadd(vuadd(vumul(fin(x89), x84), vumul(fin(x92), x85)), vumul(fin(x95), x86)), vumul(fin(x98), x87));
        p1->f32_00fc = vuadd(vuadd(vuadd(vumul(fin(x90), x84), vumul(fin(x93), x85)), vumul(fin(x96), x86)), vumul(fin(x99), x87));
        p21 = (uint32_t)p1 + 288;
        x100 = fin(at<float>(p21));
        x101 = fin(at<float>(p21 + 4));
        x102 = fin(at<float>(p21 + 8));
        x103 = fin(at<float>(p21 + 12));
        p22 = (uint32_t)p1 + 32;
        x104 = at<float>(p22 + 4);
        x105 = at<float>(p22 + 8);
        x106 = at<float>(p22 + 12);
        x107 = at<float>((uint32_t)p1 + 32 + 20);
        x108 = at<float>((uint32_t)p1 + 32 + 24);
        x109 = at<float>((uint32_t)p1 + 32 + 28);
        x110 = at<float>((uint32_t)p1 + 32 + 36);
        x111 = at<float>((uint32_t)p1 + 32 + 40);
        x112 = at<float>((uint32_t)p1 + 32 + 44);
        x113 = at<float>((uint32_t)p1 + 32 + 52);
        x114 = at<float>((uint32_t)p1 + 32 + 56);
        x115 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_0100 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22)), x100), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x101)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x102)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x103));
        p1->f32_0104 = vuadd(vuadd(vuadd(vumul(fin(x104), x100), vumul(fin(x107), x101)), vumul(fin(x110), x102)), vumul(fin(x113), x103));
        p1->f32_0108 = vuadd(vuadd(vuadd(vumul(fin(x105), x100), vumul(fin(x108), x101)), vumul(fin(x111), x102)), vumul(fin(x114), x103));
        p1->f32_010c = vuadd(vuadd(vuadd(vumul(fin(x106), x100), vumul(fin(x109), x101)), vumul(fin(x112), x102)), vumul(fin(x115), x103));
        p23 = p1->p_0018->i32_0134;
        x116 = fin(at<float>(p23));
        x117 = fin(at<float>(p23 + 4));
        x118 = fin(at<float>(p23 + 8));
        x119 = fin(at<float>(p23 + 12));
        p24 = (uint32_t)p1 + 32;
        x120 = at<float>(p24 + 4);
        x121 = at<float>(p24 + 8);
        x122 = at<float>(p24 + 12);
        x123 = at<float>((uint32_t)p1 + 32 + 20);
        x124 = at<float>((uint32_t)p1 + 32 + 24);
        x125 = at<float>((uint32_t)p1 + 32 + 28);
        x126 = at<float>((uint32_t)p1 + 32 + 36);
        x127 = at<float>((uint32_t)p1 + 32 + 40);
        x128 = at<float>((uint32_t)p1 + 32 + 44);
        x129 = at<float>((uint32_t)p1 + 32 + 52);
        x130 = at<float>((uint32_t)p1 + 32 + 56);
        x131 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_0110 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p24)), x116), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x117)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x118)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x119));
        p1->f32_0114 = vuadd(vuadd(vuadd(vumul(fin(x120), x116), vumul(fin(x123), x117)), vumul(fin(x126), x118)), vumul(fin(x129), x119));
        p1->f32_0118 = vuadd(vuadd(vuadd(vumul(fin(x121), x116), vumul(fin(x124), x117)), vumul(fin(x127), x118)), vumul(fin(x130), x119));
        p1->f32_011c = vuadd(vuadd(vuadd(vumul(fin(x122), x116), vumul(fin(x125), x117)), vumul(fin(x128), x118)), vumul(fin(x131), x119));
        p1->i32_00e4 = 0;
        p1->i32_00d4 = 0;
        p1->i32_00f4 = 0;
        x132 = fin(p1->f32_00e0);
        x133 = fin(p1->f32_00e4);
        x134 = fin(p1->f32_00e8);
        x135 = p1->f32_00ec;
        x136 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x132, x132)), vumul(1.0f, vumul(x133, x133))), vumul(1.0f, vumul(x134, x134))));
        p1->f32_00e0 = vumul(x132, x136);
        p1->f32_00e4 = vumul(x133, x136);
        p1->f32_00e8 = vumul(x134, x136);
        p1->f32_00ec = x135;
        x137 = fin(p1->f32_00d0);
        x138 = fin(p1->f32_00d4);
        x139 = fin(p1->f32_00d8);
        x140 = p1->f32_00dc;
        x141 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x137, x137)), vumul(1.0f, vumul(x138, x138))), vumul(1.0f, vumul(x139, x139))));
        p1->f32_00d0 = vumul(x137, x141);
        p1->f32_00d4 = vumul(x138, x141);
        p1->f32_00d8 = vumul(x139, x141);
        p1->f32_00dc = x140;
        x142 = fin(p1->f32_00f0);
        x143 = fin(p1->f32_00f4);
        x144 = fin(p1->f32_00f8);
        x145 = p1->f32_00fc;
        x146 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x142, x142)), vumul(1.0f, vumul(x143, x143))), vumul(1.0f, vumul(x144, x144))));
        p1->f32_00f0 = vumul(x142, x146);
        p1->f32_00f4 = vumul(x143, x146);
        p1->f32_00f8 = vumul(x144, x146);
        p1->f32_00fc = x145;
        x147 = p1->f32_00e0;
        x148 = p1->f32_00e8;
        vu.hset(2, w1);
        vu.hset(3, w2);
        slot::iosGetATan2fExact(x147, x148, fr, x149, nd, 0x143f140u);
        slot::iosGetATan2fExact(p1->f32_00d0, p1->f32_00d8, fr, x150, nd, 0x143f150u);
        x151 = p1->f32_00f8;
        p1->f32_0130 = x150;
        slot::iosGetATan2fExact(p1->f32_00f0, x151, fr, x152, nd, 0x143f160u);
        x153 = p1->f32_0130;
        p1->f32_0134 = x152;
        p1->f32_0138 = fin(x149) - fin(x153);
        x154 = vusub(fin(p1->f32_0110), fin(p1->f32_0100));
        x155 = vusub(fin(p1->f32_0118), fin(p1->f32_0108));
        p1->f32_013c = vusqrt(vuadd(vumul(x154, x154), vumul(x155, x155)));
        p25 = (uint32_t)p1 + 336;
        x156 = fin(at<float>(p25));
        x157 = fin(at<float>(p25 + 4));
        x158 = fin(at<float>(p25 + 8));
        x4 = at<float>(p25 + 12);
        x159 = fin(x4);
        p26 = (uint32_t)p1 + 32;
        x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p26 + 4)), x156), vumul(fin(at<float>((uint32_t)p1 + 32 + 20)), x157)), vumul(fin(at<float>((uint32_t)p1 + 32 + 36)), x158)), vumul(fin(at<float>((uint32_t)p1 + 32 + 52)), x159));
        x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p26 + 8)), x156), vumul(fin(at<float>((uint32_t)p1 + 32 + 24)), x157)), vumul(fin(at<float>((uint32_t)p1 + 32 + 40)), x158)), vumul(fin(at<float>((uint32_t)p1 + 32 + 56)), x159));
        x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p26 + 12)), x156), vumul(fin(at<float>((uint32_t)p1 + 32 + 28)), x157)), vumul(fin(at<float>((uint32_t)p1 + 32 + 44)), x158)), vumul(fin(at<float>((uint32_t)p1 + 32 + 60)), x159));
        p1->f32_0160 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p26)), x156), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x157)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x158)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x159));
        p1->f32_0164 = x6;
        p1->f32_0168 = x7;
        p1->f32_016c = x8;
        p1->i32_0164 = 0;
        x160 = fin(p1->f32_0160);
        x161 = fin(p1->f32_0164);
        x162 = fin(p1->f32_0168);
        x163 = p1->f32_016c;
        x12 = vuadd(vuadd(vumul(1.0f, vumul(x160, x160)), vumul(1.0f, vumul(x161, x161))), vumul(1.0f, vumul(x162, x162)));
        x164 = vursqrt(1.0f, x12);
        p1->f32_0160 = vumul(x160, x164);
        p1->f32_0164 = vumul(x161, x164);
        p1->f32_0168 = vumul(x162, x164);
        p1->f32_016c = x163;
        slot::iosGetATan2fExact(p1->f32_0160, p1->f32_0168, fr, x165, nd, 0x143f1f8u);
        p1->f32_0170 = x165;
        if (p2->i32_0038 == 0)
        {
            p27 = p2->i32_0024;
            if (p27 == 0)
                goto L_143f294;
            n5 = at<int32_t>(p27) & 0x3ffffu;
            p28 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p27 - n5));
            if (p28 == 0)
                n6 = 0;
            else if (p28 == g::i32_001e0ed4)
                n6 = 0;
            else
                n6 = at<int32_t>(p28 + 16) + ((uint32_t)at<int32_t>(p27) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p28 + 8) + 12);
            if (n6 == 0)
                goto L_143f294;
            p29 = p1->p_0008;
            vu.set(31, x12);
            vu.set(35, x4);
            vu.set(41, x6);
            vu.set(42, x7);
            vu.set(43, x8);
            tick(8);
            n7 = CheckPositionInsideOfJudgeVolumeObject(fr + 96, p29, p27, (uint32_t)p1 + 288, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            x12 = vu.get(31);
            x4 = vu.get(35);
            x6 = vu.get(41);
            x7 = vu.get(42);
            x8 = vu.get(43);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n7 == 0)
                goto L_143f294;
        }
        p1->i32_0148 = 1;
    }
L_143f294:;
    vu.set(31, x12);
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_0143F2C8 (0x143f2c8)
void gamecore_sub_0143F2C8(gptr<S9200> p1, gptr<S9201> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S9202> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 528;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, xd{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{};
    gptr<S10091> p4{};
    uint32_t nd{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p22{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p32{}, p33{}, p34{}, p36{};
    gptr<S10090> p5{}, p21{}, p23{}, p30{}, p31{}, p35{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n16{}, n17{}, n14{}, n15{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n27{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n40{}, n41{}, n42{}, n43{}, n44{}, n39{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    x1 = p2->f32_0000;
    x2 = p2->f32_0008;
    at<int32_t>(fr + 332) = n1;
    at<int32_t>(fr + 336) = n2;
    at<int32_t>(fr + 340) = n3;
    at<int32_t>(fr + 344) = n4;
    p4 = p3->p_00cc;
    at<int32_t>(fr + 348) = p3->i32_0004;
    slot::iosGetATan2fExact(x1, x2, fr, x3, nd, 0x143f34cu);
    x4 = fin(x3);
    p5 = p3->p_0014;
    at<int32_t>(fr + 352) = 0;
    x5 = p4->f32_0080;
    at<int32_t>(fr + 356) = 0;
    x6 = p5->f32_05c4;
    at<int32_t>(fr + 360) = 0;
    if (fin(x5) != fin(x6))
        n5 = 1;
    else
    {
        n6 = at<int32_t>(fr + 340);
        if (p4->i32_0040 == 0)
            n5 = 1;
        else
        {
            p6 = at<int32_t>(fr + 348);
            if (n6 == 0)
                n5 = 1;
            else
            {
                if (at<int32_t>(p6 + 224) != 0)
                {
                    n7 = fr + 48;
                    n5 = 1;
                    goto L_143f3a0;
                }
                n5 = (int32_t)(p3->i32_014c == 0);
            }
        }
    }
    n7 = fr + 48;
L_143f3a0:;
    x7 = p1->f32_0004;
    x8 = p1->f32_0008;
    x9 = p1->f32_000c;
    x10 = p3->f32_0114;
    x11 = p3->f32_0118;
    x12 = p3->f32_011c;
    at<float>(n7) = vusub(fin(p1->f32_0000), fin(p3->f32_0110));
    at<float>(n7 + 4) = vusub(fin(x7), fin(x10));
    at<float>(n7 + 8) = vusub(fin(x8), fin(x11));
    at<float>(n7 + 12) = vusub(fin(x9), fin(x12));
    at<int32_t>(fr + 52) = 0;
    x13 = fin(at<float>(n7));
    x14 = fin(at<float>(n7 + 4));
    x15 = fin(at<float>(n7 + 8));
    x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    x17 = fdiv(x16, fin(p4->f32_0114));
    x18 = fin(at<float>(n7));
    x19 = fin(at<float>(n7 + 4));
    x20 = fin(at<float>(n7 + 8));
    x21 = at<float>(n7 + 12);
    x22 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
    at<float>(n7) = vumul(x18, x22);
    at<float>(n7 + 4) = vumul(x19, x22);
    at<float>(n7 + 8) = vumul(x20, x22);
    at<float>(n7 + 12) = x21;
    x23 = at<float>(n7);
    x24 = at<float>(n7 + 8);
    x25 = p2->f32_0000;
    x26 = p2->f32_0008;
    x27 = vuadd(0.0f, 1.0f);
    x28 = vumul(fin(at<float>(n7 + 4)), fin(p2->f32_0004));
    x29 = at<float>(n7 + 4);
    x30 = at<float>(n7 + 8);
    x31 = at<float>(n7 + 12);
    x32 = p2->f32_0004;
    x33 = p2->f32_0008;
    x34 = p2->f32_000c;
    at<float>(fr + 80) = vuadd(fin(at<float>(n7)), fin(p2->f32_0000));
    at<float>(fr + 84) = vuadd(fin(x29), fin(x32));
    at<float>(fr + 88) = vuadd(fin(x30), fin(x33));
    at<float>(fr + 92) = vuadd(fin(x31), fin(x34));
    x35 = fin(at<float>(fr + 80));
    x36 = fin(at<float>(fr + 84));
    x37 = fin(at<float>(fr + 88));
    x38 = at<float>(fr + 92);
    x39 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37))));
    at<float>(fr + 80) = vumul(x35, x39);
    at<float>(fr + 84) = vumul(x36, x39);
    at<float>(fr + 88) = vumul(x37, x39);
    at<float>(fr + 92) = x38;
    x40 = vuadd(0.0f, 1.0f);
    x41 = vumul(fin(at<float>(fr + 84)), fin(p2->f32_0004));
    x42 = fdiv(x16 * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x23), fin(x25))), vumul(x27, x28)), vumul(x27, vumul(fin(x24), fin(x26))))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(p2->f32_0000))), vumul(x40, x41)), vumul(x40, vumul(fin(at<float>(fr + 88)), fin(p2->f32_0008))))) | 0))));
    x43 = -x42;
    x44 = at<float>(fr + 84);
    x45 = at<float>(fr + 88);
    x46 = at<float>(fr + 92);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 80)), x43);
    at<float>(fr + 68) = vumul(fin(x44), x43);
    at<float>(fr + 72) = vumul(fin(x45), x43);
    at<float>(fr + 76) = x46;
    q1 = p1->q_0000;
    x47 = fabs_(x42);
    at<q128>(fr + 16) = q1;
    if (n5 != 0)
    {
        x48 = x47 * 0.19999999f;
        x49 = 0.19999999f;
        w2 = q1.hi;
        for (;;)
        {
            tick(32);
            x50 = fdiv(x48, fin(p4->f32_0114));
            if (x50 < 1.0f)
                x49 += 0.099999994f;
            else if (x17 - x50 < 1.0f)
                x49 += 0.099999994f;
            else if (x16 - x48 < 1.0f)
                x49 += 0.099999994f;
            else
            {
                p7 = fr + 64;
                x51 = at<float>(p7 + 4);
                x52 = at<float>(p7 + 8);
                x53 = at<float>(p7 + 12);
                at<float>(fr + 96) = vumul(fin(at<float>(p7)), x49);
                at<float>(fr + 100) = vumul(fin(x51), x49);
                at<float>(fr + 104) = vumul(fin(x52), x49);
                at<float>(fr + 108) = x53;
                x54 = at<float>(fr + 100);
                x55 = at<float>(fr + 104);
                x56 = p1->f32_0004;
                x57 = p1->f32_0008;
                x58 = vuadd(fin(at<float>(fr + 108)), fin(p1->f32_000c));
                at<float>(fr + 96) = vuadd(fin(at<float>(fr + 96)), fin(p1->f32_0000));
                at<float>(fr + 100) = vuadd(fin(x54), fin(x56));
                at<float>(fr + 104) = vuadd(fin(x55), fin(x57));
                at<float>(fr + 108) = x58;
                x59 = fin(at<float>(fr + 96));
                x60 = fin(at<float>(fr + 100));
                x61 = fin(at<float>(fr + 104));
                x62 = at<float>(fr + 108);
                x63 = fin(x62);
                p8 = (uint32_t)p3 + 96;
                x64 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 4)), x59), vumul(fin(at<float>((uint32_t)p3 + 96 + 20)), x60)), vumul(fin(at<float>((uint32_t)p3 + 96 + 36)), x61)), vumul(fin(at<float>((uint32_t)p3 + 96 + 52)), x63));
                x65 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 8)), x59), vumul(fin(at<float>((uint32_t)p3 + 96 + 24)), x60)), vumul(fin(at<float>((uint32_t)p3 + 96 + 40)), x61)), vumul(fin(at<float>((uint32_t)p3 + 96 + 56)), x63));
                x66 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 12)), x59), vumul(fin(at<float>((uint32_t)p3 + 96 + 28)), x60)), vumul(fin(at<float>((uint32_t)p3 + 96 + 44)), x61)), vumul(fin(at<float>((uint32_t)p3 + 96 + 60)), x63));
                p9 = fr + 128;
                at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x59), vumul(fin(at<float>((uint32_t)p3 + 96 + 16)), x60)), vumul(fin(at<float>((uint32_t)p3 + 96 + 32)), x61)), vumul(fin(at<float>((uint32_t)p3 + 96 + 48)), x63));
                at<float>(p9 + 4) = x64;
                at<float>(p9 + 8) = x65;
                at<float>(p9 + 12) = x66;
                n8 = at<int32_t>(p3->i32_0018 + 308);
                at<int32_t>(fr) = 0;
                vu.hset(2, w2);
                vu.hset(3, w1);
                vu.set(31, x58);
                vu.set(35, x62);
                vu.set(41, x64);
                vu.set(42, x65);
                vu.set(43, x66);
                n9 = slot::ClipCollisionDirectCallBack(fr + 144, n8, fr + 128, g::a_01465888, 0, 0, 0, g::a_01441350, fr, xd, nd, 0x143f5ccu);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
                if (n9 != 0)
                    x49 += 0.099999994f;
                else
                {
                    x67 = at<float>(fr + 100);
                    x68 = at<float>(fr + 104);
                    x69 = at<float>(fr + 108);
                    p10 = (uint32_t)p3 + 272;
                    x70 = at<float>(p10 + 4);
                    x71 = at<float>(p10 + 8);
                    x72 = at<float>(p10 + 12);
                    p11 = fr + 112;
                    at<float>(p11) = vusub(fin(at<float>(fr + 96)), fin(at<float>(p10)));
                    at<float>(p11 + 4) = vusub(fin(x67), fin(x70));
                    at<float>(p11 + 8) = vusub(fin(x68), fin(x71));
                    at<float>(p11 + 12) = vusub(fin(x69), fin(x72));
                    at<int32_t>(fr + 116) = 0;
                    p12 = fr + 112;
                    x73 = fin(at<float>(p12));
                    x74 = fin(at<float>(p12 + 4));
                    x75 = fin(at<float>(p12 + 8));
                    x76 = at<float>(p12 + 12);
                    x77 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x73, x73)), vumul(1.0f, vumul(x74, x74))), vumul(1.0f, vumul(x75, x75))));
                    p13 = fr + 112;
                    at<float>(p13) = vumul(x73, x77);
                    at<float>(p13 + 4) = vumul(x74, x77);
                    at<float>(p13 + 8) = vumul(x75, x77);
                    at<float>(p13 + 12) = x76;
                    slot::iosGetATan2fExact(at<float>(fr + 112), at<float>(fr + 120), fr, x78, nd, 0x143f618u);
                    tick(8);
                    z2c::calcTurnTime2(p3, fr, fin(x78) - x4, x79);
                    q2 = at<q128>(fr + 96);
                    if (fin(x79) < x50)
                    {
                        at<q128>(fr + 16) = q2;
                        at<float>(fr + 28) = 1.0f;
                        w2 = q2.hi;
                        goto L_143f65c;
                    }
                    x49 += 0.099999994f;
                    w2 = q2.hi;
                }
            }
            if (x49 > 0.79999995f)
                break;
            x48 = x47 * x49;
        }
        goto L_143f660;
    }
    w2 = q1.hi;
L_143f65c:;
L_143f660:;
    x80 = at<float>(fr + 20);
    x81 = at<float>(fr + 24);
    x82 = at<float>(fr + 28);
    p14 = (uint32_t)p3 + 272;
    x83 = at<float>(p14 + 4);
    x84 = at<float>(p14 + 8);
    x85 = at<float>(p14 + 12);
    p15 = fr + 32;
    at<float>(p15) = vusub(fin(at<float>(fr + 16)), fin(at<float>(p14)));
    at<float>(p15 + 4) = vusub(fin(x80), fin(x83));
    at<float>(p15 + 8) = vusub(fin(x81), fin(x84));
    at<float>(p15 + 12) = vusub(fin(x82), fin(x85));
    at<int32_t>(fr + 36) = 0;
    p16 = fr + 32;
    x86 = fin(at<float>(p16));
    x87 = fin(at<float>(p16 + 4));
    x88 = fin(at<float>(p16 + 8));
    p17 = fr + 32;
    x89 = fin(at<float>(p17));
    x90 = fin(at<float>(p17 + 4));
    x91 = fin(at<float>(p17 + 8));
    x92 = at<float>(p17 + 12);
    x93 = vuadd(vuadd(vumul(1.0f, vumul(x89, x89)), vumul(1.0f, vumul(x90, x90))), vumul(1.0f, vumul(x91, x91)));
    x94 = vursqrt(1.0f, x93);
    p18 = fr + 32;
    at<float>(p18) = vumul(x89, x94);
    at<float>(p18 + 4) = vumul(x90, x94);
    at<float>(p18 + 8) = vumul(x91, x94);
    at<float>(p18 + 12) = x92;
    x95 = at<float>(fr + 32);
    x96 = at<float>(fr + 40);
    vu.hset(2, w2);
    slot::iosGetATan2fExact(x95, x96, fr, x97, nd, 0x143f6ccu);
    if (p4->i32_0048 != 0)
    {
        vu.set(31, x93);
        tick(8);
        x98 = adjustCurveAngleForCollision(p3, x97, 1.5707961f, 2.0f, fr);
        x93 = vu.get(31);
        w2 = vu.hget(2);
        x97 = x98;
    }
    x99 = fin(x97);
    p19 = fr + 16;
    x100 = fin(at<float>(p19));
    x101 = fin(at<float>(p19 + 4));
    x102 = fin(at<float>(p19 + 8));
    x103 = at<float>(p19 + 12);
    x104 = fin(x103);
    p20 = (uint32_t)p3 + 96;
    x105 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20 + 4)), x100), vumul(fin(at<float>((uint32_t)p3 + 96 + 20)), x101)), vumul(fin(at<float>((uint32_t)p3 + 96 + 36)), x102)), vumul(fin(at<float>((uint32_t)p3 + 96 + 52)), x104));
    x106 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20 + 8)), x100), vumul(fin(at<float>((uint32_t)p3 + 96 + 24)), x101)), vumul(fin(at<float>((uint32_t)p3 + 96 + 40)), x102)), vumul(fin(at<float>((uint32_t)p3 + 96 + 56)), x104));
    x107 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20 + 12)), x100), vumul(fin(at<float>((uint32_t)p3 + 96 + 28)), x101)), vumul(fin(at<float>((uint32_t)p3 + 96 + 44)), x102)), vumul(fin(at<float>((uint32_t)p3 + 96 + 60)), x104));
    p4->f32_0060 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20)), x100), vumul(fin(at<float>((uint32_t)p3 + 96 + 16)), x101)), vumul(fin(at<float>((uint32_t)p3 + 96 + 32)), x102)), vumul(fin(at<float>((uint32_t)p3 + 96 + 48)), x104));
    p4->f32_0064 = x105;
    p4->f32_0068 = x106;
    p4->f32_006c = x107;
    x108 = p4->f32_0114;
    p4->f32_0070 = x97;
    x109 = fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x86, x86)), vumul(1.0f, vumul(x87, x87))), vumul(1.0f, vumul(x88, x88)))), fin(x108));
    vu.hset(2, w2);
    tick(8);
    z2c::calcTurnTime2(p3, fr, x97, x110);
    if (fin(x110) > x109)
    {
        if (x109 >= fin(g::f32_0146c9d8) * 1e+01f)
            p21 = p3->p_0014;
        else
        {
            if (fin(fabs_(x97)) <= fin(p3->f32_00a4) * x109)
            {
                n10 = at<int32_t>(fr + 356);
                goto L_143f87c;
            }
            p21 = p3->p_0014;
        }
        if (!(fin(p4->f32_0080) == fin(p21->f32_05c4)))
        {
            n10 = at<int32_t>(fr + 356);
            if (p4->i32_0044 == 0 || 1.0471975f > fin(fabs_(x97)))
                goto L_143f87c;
        }
        at<int32_t>(fr + 356) = 1;
    }
    else
    {
        x111 = fin(p3->f32_00a4);
        x112 = fin(fabs_(x97));
        if (fin(p4->f32_0074) != x111)
        {
            if (x111 <= x112 && (fin(p4->f32_0080) == fin(p3->p_0014->f32_05c4) || p4->i32_0044 != 0))
                at<int32_t>(fr + 356) = 1;
        }
        else
        {
            x113 = fin(p4->f32_0078);
            if (x112 > x113 * 0.5f || x112 > x109 * x113)
                at<int32_t>(fr + 356) = 1;
        }
        if (x112 > x111 * 0.5f * x109)
        {
            n10 = at<int32_t>(fr + 356);
            goto L_143f87c;
        }
        at<int32_t>(fr + 352) = 1;
    }
    n10 = at<int32_t>(fr + 356);
L_143f87c:;
    if (n10 == 0)
        x114 = p4->f32_0050;
    else
    {
        n11 = at<int32_t>(fr + 340);
        if (!(fin(p4->f32_0080) == fin(p3->p_0014->f32_05c4)))
        {
            vu.hset(2, w2);
            tick(8);
            n12 = gamecore_sub_01441210(p3, n11);
            if (n12 == 0)
            {
                x114 = p4->f32_0050;
                goto L_143f8c4;
            }
            if (p4->i32_0044 != 0)
            {
                x114 = p4->f32_0050;
                goto L_143f8c4;
            }
            at<int32_t>(fr + 356) = 0;
            at<int32_t>(fr + 352) = 0;
        }
        x114 = p4->f32_0050;
    }
L_143f8c4:;
    if (fin(x114) < fin(p3->f32_00ac))
        at<int32_t>(fr + 352) = 0;
    p22 = at<int32_t>(fr + 348);
    if (at<int32_t>(fr + 340) != 0)
    {
        n13 = at<int32_t>(p22 + 224);
        if (n13 != 0)
        {
            if (n13 != 1)
            {
                x115 = p4->f32_00c0;
                goto L_143fae4;
            }
            if (!(fin(p4->f32_0080) == fin(p3->p_0014->f32_05c4)))
            {
                x115 = p4->f32_00c0;
                goto L_143fae4;
            }
            if (p4->i32_0040 == 0)
            {
                x115 = p4->f32_00c0;
                goto L_143fae4;
            }
            x116 = p4->f32_004c;
            if (fin(x116) < x99)
            {
                n16 = p3->i32_0008;
                n17 = at<int32_t>(at<int32_t>(linked<0x143faa4u, 0x143faacu>()) + 4);
                vu.hset(2, w2);
                slot::CharaCtrlSetScriptCtrlStatus(n16, n17, fr, xd, nd, 0x143fab8u);
                x115 = p4->f32_00c0;
                goto L_143fae4;
            }
            if (x99 >= fin(-x116))
            {
                x115 = p4->f32_00c0;
                goto L_143fae4;
            }
            n14 = p3->i32_0008;
            n15 = at<int32_t>(at<int32_t>(linked<0x143faccu, 0x143fad4u>()) + 4);
            vu.hset(2, w2);
            slot::CharaCtrlSetScriptCtrlStatus(n14, n15, fr, xd, nd, 0x143fae0u);
        }
        else
        {
            p23 = p3->p_0014;
            at<float>(fr + 324) = 0.0f;
            at<float>(fr + 320) = 0.0f;
            n18 = at<int32_t>(at<int32_t>(linked<0x143f8f0u, 0x143f900u>()) + 4);
            if (fin(p4->f32_0080) == fin(p23->f32_05c4))
            {
                if (p4->i32_0040 == 0)
                    goto L_143f96c;
                if (p3->i32_014c == 0)
                {
                    n19 = n18;
                    goto L_143f970;
                }
                x117 = p4->f32_004c;
                if (fin(x117) >= x4)
                {
                    if (x4 >= fin(-x117))
                        goto L_143f96c;
                    p24 = at<int32_t>(linked<0x143f95cu, 0x143f960u>());
                }
                else
                    p24 = at<int32_t>(linked<0x143f940u, 0x143f948u>());
                n18 = at<int32_t>(p24 + 4);
            }
L_143f96c:;
            n19 = n18;
L_143f970:;
            vu.hset(2, w2);
            vu.set(31, x93);
            vu.set(35, x103);
            vu.set(41, x105);
            vu.set(42, x106);
            tick(8);
            n20 = analyzeMotionPropertyFromKey2(p3, n18, fr + 320, fr + 324, 0, fr);
            x93 = vu.get(31);
            x103 = vu.get(35);
            x105 = vu.get(41);
            x106 = vu.get(42);
            w2 = vu.hget(2);
            x118 = at<float>(fr + 324);
            if (n20 == 0)
            {
                if (at<int32_t>(p3->i32_001c) != n20)
                {
                    x115 = p4->f32_00c0;
                    goto L_143fae4;
                }
                at<int32_t>(fr + 360) = 1;
            }
            else
            {
                tick(8);
                estimateAttainPos2(p3, fr + 144, x118);
                x119 = at<float>(fr + 320);
                n21 = at<int32_t>(fr + 348);
                n22 = p3->i32_0018;
                n23 = p3->p_0014;
                vu.set(43, x107);
                tick(8);
                n24 = chkAttainExecOffsetRadius(n21, fr + 144, n22, n23, fin(x119) * 0.75f, fr);
                x93 = vu.get(31);
                x103 = vu.get(35);
                x105 = vu.get(41);
                x106 = vu.get(42);
                x107 = vu.get(43);
                w2 = vu.hget(2);
                if (n24 == 1 || n24 == 5)
                {
                    at<int32_t>(fr + 360) = 1;
                    n25 = at<int32_t>(fr + 360);
                }
                else
                    n25 = at<int32_t>(fr + 360);
                if (n25 != 0)
                {
                    p4->i32_00f0 = n20;
                    if (at<int32_t>(at<int32_t>(linkhi<0x143f8f0u>() + linklo<0x143f9f4u>()) + 4) != n19)
                    {
                        n27 = at<int32_t>(fr + 348);
                        p4->f32_0110 = g::f32_0146c8a8;
                        tick(8);
                        setLockPassageWork(n27, 1);
                    }
                    slot::CharaCtrlSetScriptCtrlStatus(p3->i32_0008, n19, fr, xd, nd, 0x143fa24u);
                    x115 = p4->f32_00c0;
                    goto L_143fae4;
                }
                n26 = p4->i32_00f0;
                if (n26 != n20)
                {
                    x115 = p4->f32_00c0;
                    goto L_143fae4;
                }
                at<int32_t>(fr + 360) = 1;
            }
        }
    }
    x115 = p4->f32_00c0;
L_143fae4:;
    if (fin(x115) != 0.0f)
    {
        n28 = p3->i32_000c;
        n29 = at<int32_t>(p3->i32_0018 + 308);
        vu.hset(2, w2);
        vu.set(31, x93);
        vu.set(35, x103);
        vu.set(41, x105);
        vu.set(42, x106);
        vu.set(43, x107);
        n30 = slot::ClipCollisionDirect(fr + 144, n29, n28, g::a_01465888, fr, xd, nd, 0x143fbbcu);
        x120 = vu.get(31);
        if (n30 == 0)
            n31 = 0;
        else
        {
            w3 = slot::nico_GetGeometryPointerAttr(fr + 144, fr, xd, nd, 0x143fbd0u);
            w4 = w3 & 0x7c000000ull;
            if (w4 != 0x34000000ull)
                n31 = 0;
            else
            {
                p25 = at<int32_t>(p3->i32_0018 + 308);
                x121 = vusub(fin(at<float>(fr + 208)), fin(at<float>(p25)));
                x122 = vusub(fin(at<float>(fr + 216)), fin(at<float>(p25 + 8)));
                if (!(vusqrt(vuadd(vumul(x121, x121), vumul(x122, x122))) <= fin(p4->f32_00c0)))
                {
                    n31 = 0;
                    x120 = vusub(fin(at<float>(fr + 220)), fin(at<float>(p25 + 12)));
                }
                else
                {
                    p26 = p3->i32_000c;
                    x123 = at<float>(p26 + 4);
                    x124 = at<float>(p26 + 8);
                    x125 = at<float>(p26 + 12);
                    x126 = at<float>(fr + 212);
                    x127 = at<float>(fr + 216);
                    x128 = at<float>(fr + 220);
                    at<float>(fr + 304) = vusub(fin(at<float>(p26)), fin(at<float>(fr + 208)));
                    at<float>(fr + 308) = vusub(fin(x123), fin(x126));
                    at<float>(fr + 312) = vusub(fin(x124), fin(x127));
                    at<float>(fr + 316) = vusub(fin(x125), fin(x128));
                    at<float>(fr + 308) = 0.0f;
                    x129 = fin(at<float>(fr + 304));
                    x130 = fin(at<float>(fr + 308));
                    x131 = fin(at<float>(fr + 312));
                    x132 = at<float>(fr + 316);
                    x133 = vuadd(vuadd(vumul(1.0f, vumul(x129, x129)), vumul(1.0f, vumul(x130, x130))), vumul(1.0f, vumul(x131, x131)));
                    x134 = vursqrt(1.0f, x133);
                    at<float>(fr + 304) = vumul(x129, x134);
                    at<float>(fr + 308) = vumul(x130, x134);
                    at<float>(fr + 312) = vumul(x131, x134);
                    at<float>(fr + 316) = x132;
                    x135 = at<float>(fr + 308);
                    x136 = at<float>(fr + 312);
                    x137 = at<float>(fr + 316);
                    at<float>(fr + 304) = vumul(fin(at<float>(fr + 304)), 0.049999997f);
                    at<float>(fr + 308) = vumul(fin(x135), 0.049999997f);
                    at<float>(fr + 312) = vumul(fin(x136), 0.049999997f);
                    at<float>(fr + 316) = x137;
                    x138 = at<float>(fr + 308);
                    x139 = at<float>(fr + 312);
                    x140 = at<float>(fr + 316);
                    x141 = at<float>(fr + 212);
                    x142 = at<float>(fr + 216);
                    at<float>(fr + 304) = vuadd(fin(at<float>(fr + 304)), fin(at<float>(fr + 208)));
                    at<float>(fr + 308) = vuadd(fin(x138), fin(x141));
                    at<float>(fr + 312) = vuadd(fin(x139), fin(x142));
                    at<float>(fr + 316) = x140;
                    n32 = p3->i32_000c;
                    at<float>(fr + 316) = 1.0f;
                    at<int32_t>(fr) = 0;
                    at<int32_t>(fr + 8) = 0;
                    vu.set(31, x133);
                    n33 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 224, fr + 304, n32, g::a_01465888, 1, 0, 0, 0, fr, xd, nd, 0x143fcc0u);
                    x120 = vu.get(31);
                    if (n33 == 0)
                        n31 = 0;
                    else
                    {
                        w5 = slot::nico_GetGeometryPointerAttr(fr + 224, fr, xd, nd, 0x143fcd0u);
                        n31 = (w5 & 0x7c000000ull) != w4 ? 0 : 1;
                    }
                }
            }
        }
    }
    else
    {
        n34 = at<int32_t>(p3->i32_0018 + 308);
        vu.hset(2, w2);
        vu.set(31, x93);
        vu.set(35, x103);
        vu.set(41, x105);
        vu.set(42, x106);
        vu.set(43, x107);
        n35 = slot::ClipCollisionDirect(fr + 144, n34, (uint32_t)p3 + 288, g::a_01465888, fr, xd, nd, 0x143fb18u);
        x120 = vu.get(31);
        if (n35 == 0)
            n31 = 0;
        else
        {
            w6 = slot::nico_GetGeometryPointerAttr(fr + 144, fr, xd, nd, 0x143fb2cu);
            n31 = (w6 & 0x7c000000ull) != 0x34000000ull ? 0 : 1;
        }
        if (n31 != 0)
            goto L_143fce4;
        if (at<int32_t>(fr + 340) != 0)
        {
            n36 = slot::ClipCollisionDirect(fr + 144, at<int32_t>(p3->i32_0018 + 308), p3->i32_000c, g::a_01465888, fr, xd, nd, 0x143fb6cu);
            x120 = vu.get(31);
            if (n36 != 0)
            {
                w7 = slot::nico_GetGeometryPointerAttr(fr + 144, fr, xd, nd, 0x143fb7cu);
                if ((w7 & 0x7c000000ull) == 0x34000000ull)
                    n31 = 1;
            }
        }
    }
    if (n31 == 0)
    {
        at<int32_t>(fr + 328) = 0;
        p27 = linked<0x143fdbcu, 0x143fdc0u>();
        n37 = at<int32_t>(at<int32_t>(p27) + 4);
        vu.set(31, x120);
        tick(8);
        n38 = analyzeMotionPropertyFromKey2(p3, n37, fr + 328, 0, 0, fr);
        x143 = at<float>(fr + 328);
        if (n38 != 0)
        {
            tick(8);
            n40 = gamecore_sub_01441300(p3, at<int32_t>(fr + 340), fin(x143) * 1.3f, p4->f32_00d0, fr);
            x144 = vu.get(31);
            x145 = vu.get(35);
            x146 = vu.get(41);
            x147 = vu.get(42);
            x148 = vu.get(43);
            w8 = vu.hget(3);
            if (n40 == 1)
            {
                n41 = at<int32_t>(p27);
                at<int32_t>(fr + 360) = 1;
            }
            else
            {
                if (n40 <= 0)
                {
                    n42 = at<int32_t>(fr + 360);
                    goto L_143feb4;
                }
                if (n40 >= 4)
                {
                    n42 = at<int32_t>(fr + 360);
                    goto L_143feb4;
                }
                x149 = at<float>(fr + 328);
                tick(8);
                n43 = gamecore_sub_01441300(p3, at<int32_t>(fr + 340), fin(x149) * 0.5f, p4->f32_00d0, fr);
                x144 = vu.get(31);
                x145 = vu.get(35);
                x146 = vu.get(41);
                x147 = vu.get(42);
                x148 = vu.get(43);
                w8 = vu.hget(3);
                if (n43 == 0)
                    goto L_143feb0;
                n41 = at<int32_t>(linked<0x143fdbcu, 0x143fe6cu>());
                at<int32_t>(fr + 360) = 1;
            }
            p28 = n41;
            n44 = p3->i32_0008;
            goto L_143fe78;
        }
        tick(8);
        n39 = gamecore_sub_01441300(p3, at<int32_t>(fr + 340), fin(p4->f32_00d4) * fin(p4->f32_0114), p4->f32_00d8, fr);
        x144 = vu.get(31);
        x145 = vu.get(35);
        x146 = vu.get(41);
        x147 = vu.get(42);
        x148 = vu.get(43);
        w8 = vu.hget(3);
        at<int32_t>(fr + 352) = n39 != 0 ? 0 : at<int32_t>(fr + 352);
L_143feb0:;
        n42 = at<int32_t>(fr + 360);
        goto L_143feb4;
    }
L_143fce4:;
    vu.set(31, x120);
    tick(8);
    n45 = GetGeometryPointerSurfacePlane(fr + 144, fr);
    q3 = at<q128>(n45);
    p4->q_0120 = q3;
    p4->i32_0124 = 0;
    x150 = fin(p4->f32_0120);
    x151 = fin(p4->f32_0124);
    x152 = fin(p4->f32_0128);
    x153 = p4->f32_012c;
    x144 = vuadd(vuadd(vumul(1.0f, vumul(x150, x150)), vumul(1.0f, vumul(x151, x151))), vumul(1.0f, vumul(x152, x152)));
    x154 = vursqrt(1.0f, x144);
    p4->f32_0120 = vumul(x150, x154);
    p4->f32_0124 = vumul(x151, x154);
    p4->f32_0128 = vumul(x152, x154);
    p4->f32_012c = x153;
    x155 = p4->f32_0124;
    x156 = p4->f32_0128;
    x157 = p4->f32_012c;
    p4->f32_0120 = vumul(fin(p4->f32_0120), -1.0f);
    p4->f32_0124 = vumul(fin(x155), -1.0f);
    p4->f32_0128 = vumul(fin(x156), -1.0f);
    p4->f32_012c = x157;
    x158 = fin(p4->f32_0120);
    x159 = fin(p4->f32_0124);
    x160 = fin(p4->f32_0128);
    x145 = p4->f32_012c;
    x161 = fin(x145);
    x146 = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0024), x158), vumul(fin(p3->f32_0034), x159)), vumul(fin(p3->f32_0044), x160)), vumul(fin(p3->f32_0054), x161));
    x147 = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0028), x158), vumul(fin(p3->f32_0038), x159)), vumul(fin(p3->f32_0048), x160)), vumul(fin(p3->f32_0058), x161));
    x148 = vuadd(vuadd(vuadd(vumul(fin(p3->f32_002c), x158), vumul(fin(p3->f32_003c), x159)), vumul(fin(p3->f32_004c), x160)), vumul(fin(p3->f32_005c), x161));
    at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0020), x158), vumul(fin(p3->f32_0030), x159)), vumul(fin(p3->f32_0040), x160)), vumul(fin(p3->f32_0050), x161));
    at<float>(fr + 228) = x146;
    at<float>(fr + 232) = x147;
    at<float>(fr + 236) = x148;
    x162 = at<float>(fr + 224);
    x163 = at<float>(fr + 232);
    vu.hset(3, q3.hi);
    slot::iosGetATan2fExact(x162, x163, fr, x164, nd, 0x143fd78u);
    if (fin(fabs_(x164)) < 1.3962634f)
    {
        p28 = at<int32_t>(linked<0x143fd90u, 0x143fdb0u>());
        w8 = q3.hi;
        n44 = p3->i32_0008;
    }
    else
    {
        p28 = at<int32_t>(linked<0x143fd94u, 0x143fda0u>());
        w8 = q3.hi;
        n44 = p3->i32_0008;
    }
L_143fe78:;
    n46 = at<int32_t>(p28 + 4);
    vu.hset(3, w8);
    slot::CharaCtrlSetScriptCtrlStatus(n44, n46, fr, xd, nd, 0x143fe80u);
    n42 = at<int32_t>(fr + 360);
L_143feb4:;
    if (n42 == 0)
    {
        vu.hset(3, w8);
        tick(8);
        z2c::calcTurnTime2(p3, fr, x97, x165);
        x166 = fin(x165);
        if (p3->i32_0148 != 0)
            n47 = at<int32_t>(fr + 332);
        else
        {
            if (!((uint32_t)p3->p_0014->i32_0750 != p4->i32_0094))
            {
                tick(8);
                gamecore_sub_01440AB0(p3, at<int32_t>(fr + 340), fr);
                p29 = at<int32_t>(fr + 348);
                goto L_1440240;
            }
            n47 = at<int32_t>(fr + 332);
        }
        if (n47 != 0)
            p30 = p3->p_0014;
        else
        {
            n48 = at<int32_t>(fr + 336);
            if (at<int32_t>(fr + 352) != 0)
            {
                p29 = at<int32_t>(fr + 348);
                if (n48 != 0)
                    goto L_1440240;
                if (!(fin(p3->f32_00ac) <= fin(p4->f32_0050)))
                {
                    n49 = at<int32_t>(p29 + 224);
                    goto L_1440244;
                }
                p31 = p3->p_0014;
                x167 = fin(p31->f32_05c4);
                n50 = at<int32_t>(fr + 340);
                if (fin(p4->f32_0080) != x167)
                {
                    p32 = p3->i32_001c;
                    x168 = fin(p31->f32_05d8) - fin(at<float>(p32 + 28));
                    x169 = fdiv(x167 - fin(p31->f32_05c8), fin(p31->f32_05cc));
                    if (0.0f < x168 && fdiv(x168, x169) + 2.0f < x109 - x166)
                    {
                        x170 = at<float>(p32 + 8);
                        n51 = slot::GetMotionResourceFrames(at<int32_t>(p32) + 80, fr, xd, nd, 0x144019cu);
                        w8 = vu.hget(3);
                        p33 = p3->i32_001c;
                        x171 = fdiv(fdiv(x168, fdiv(((float)n51 - fin(x170)) * fin(at<float>(p33 + 44)), (float)asint(at<float>(at<int32_t>(p33) + 92)))), x169);
                        if (1.0f >= x171)
                            n50 = at<int32_t>(fr + 340);
                        else
                        {
                            p3->p_0014->f32_05e4 = x171;
                            n50 = at<int32_t>(fr + 340);
                        }
                    }
                }
                vu.hset(3, w8);
                tick(8);
                gamecore_sub_01440AB0(p3, n50, fr);
                x172 = fin(p4->f32_00ec);
                if (x172 == fin(g::f32_0146c8ac))
                    goto L_144023c;
                p4->f32_00ec = x172 + fin(p3->p_0014->f32_05d0) * fin(g::f32_014657e0);
                goto L_144023c;
            }
            p30 = p3->p_0014;
        }
        x173 = fin(p30->f32_05c4);
        x174 = fdiv(fin(p30->f32_05c8) - x173, fin(p30->f32_05d0));
        x175 = p3->f32_00a0;
        if (fin(p4->f32_0080) == x173)
        {
            x176 = fin(p30->f32_05dc);
            x177 = fin(p3->f32_00ac);
            if (x176 < x177)
            {
                if (x177 - x176 > -(x174 * fin(x175)))
                {
                    p34 = p3->i32_001c;
                    goto L_143ffb0;
                }
                tick(8);
                n52 = gamecore_sub_01441210(p3, at<int32_t>(fr + 340));
                if (n52 != 0)
                {
                    x178 = fin(p3->f32_00ac) - fin(p3->p_0014->f32_05dc);
                    x175 = p3->f32_00a0;
                    goto L_14400b0;
                }
                x175 = p3->f32_00a0;
            }
        }
        p34 = p3->i32_001c;
L_143ffb0:;
        x179 = x174 * fin(x175);
        x180 = fin(p4->f32_007c);
        x181 = fin(at<float>(p34 + 28));
        if (x180 >= x181 + x179)
        {
            x182 = 1.0f;
            goto L_14400c4;
        }
        p35 = p3->p_0014;
        x183 = fin(p35->f32_05c8);
        if (x180 == x183)
        {
            x184 = fin(p3->f32_00ac);
            if (x183 < x184)
            {
                x178 = x184 - x183;
                if (x178 <= -x179)
                    goto L_14400b0;
            }
            x182 = 0.0f;
            goto L_14400c4;
        }
        x185 = fin(p35->f32_05dc) - x181;
        if (x185 >= 0.0f || fdiv(x185, x174) + 0.25f >= x166)
        {
            x182 = 1.0f;
            goto L_14400c4;
        }
        n53 = at<int32_t>(p34);
        x186 = at<float>(p34 + 8);
        vu.hset(3, w8);
        n54 = slot::GetMotionResourceFrames(n53 + 80, fr, xd, nd, 0x144002cu);
        w8 = vu.hget(3);
        p36 = p3->i32_001c;
        x182 = fdiv(fdiv(x185, fdiv(((float)n54 - fin(x186)) * fin(at<float>(p36 + 44)), (float)asint(at<float>(at<int32_t>(p36) + 92)))), x174);
        if (x182 < 1.0f)
        {
            x182 = 1.0f;
            goto L_14400c4;
        }
        goto L_14400c4;
L_14400b0:;
        vu.hset(3, w8);
        tick(8);
        x182 = calcDownSpeedRatio(x178, x174, x175);
L_14400c4:;
        if (0.0f >= fin(x182))
        {
            p29 = at<int32_t>(fr + 348);
            goto L_1440240;
        }
        p3->p_0014->f32_05e4 = x182;
        n55 = p3->i32_0008;
        n56 = at<int32_t>(at<int32_t>(linked<0x14400d8u, 0x14400e0u>()) + 4);
        vu.hset(3, w8);
        slot::CharaCtrlSetScriptCtrlStatus(n55, n56, fr, xd, nd, 0x14400f0u);
        p29 = at<int32_t>(fr + 348);
        goto L_1440240;
    }
    at<int32_t>(fr + 356) = 0;
L_144023c:;
    p29 = at<int32_t>(fr + 348);
L_1440240:;
    n49 = at<int32_t>(p29 + 224);
L_1440244:;
    if (n49 == 0)
    {
        if (at<int32_t>(fr + 344) != 1)
        {
            n57 = p3->i32_001c;
            goto L_144026c;
        }
        if (p3->i32_014c != 0)
            x97 = x3;
    }
    n57 = p3->i32_001c;
L_144026c:;
    if (!(p4->i32_00bc != at<int32_t>(n57)))
    {
        x187 = fin(p4->f32_0120);
        x188 = fin(p4->f32_0124);
        x189 = fin(p4->f32_0128);
        x145 = p4->f32_012c;
        x190 = fin(x145);
        x146 = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0024), x187), vumul(fin(p3->f32_0034), x188)), vumul(fin(p3->f32_0044), x189)), vumul(fin(p3->f32_0054), x190));
        x147 = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0028), x187), vumul(fin(p3->f32_0038), x188)), vumul(fin(p3->f32_0048), x189)), vumul(fin(p3->f32_0058), x190));
        x148 = vuadd(vuadd(vuadd(vumul(fin(p3->f32_002c), x187), vumul(fin(p3->f32_003c), x188)), vumul(fin(p3->f32_004c), x189)), vumul(fin(p3->f32_005c), x190));
        at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0020), x187), vumul(fin(p3->f32_0030), x188)), vumul(fin(p3->f32_0040), x189)), vumul(fin(p3->f32_0050), x190));
        at<float>(fr + 148) = x146;
        at<float>(fr + 152) = x147;
        at<float>(fr + 156) = x148;
        x191 = at<float>(fr + 144);
        x192 = at<float>(fr + 152);
        vu.hset(3, w8);
        slot::iosGetATan2fExact(x191, x192, fr, x97, nd, 0x14402bcu);
    }
    x193 = fin(x97);
    vu.hset(3, w8);
    tick(8);
    x194 = calcProgRotRatioForMove2(p3, x97);
    if (fin(x194) != 0.0f)
    {
        if (!((uint32_t)p3->p_0014->i32_0750 != p4->i32_0094) && p3->i32_0144 != 0)
            x194 = -x194;
        if (0.05235987f >= x193)
        {
            if (x193 >= -0.05235987f)
                goto L_14403b0;
            slot::CharaCtrlSetScriptCtrlStatus(p3->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440370u, 0x1440378u>()) + 4), fr, xd, nd, 0x1440384u);
            slot::SCRCharaTurnDirectInput(p3->i32_0008, -x194, fr, xd, nd, 0x1440390u);
            if (at<int32_t>(fr + 356) != 0)
                slot::CharaCtrlSetScriptCtrlStatus(p3->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440398u, 0x14403a0u>()) + 4), fr, xd, nd, 0x14403acu);
        }
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(p3->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440314u, 0x144031cu>()) + 4), fr, xd, nd, 0x1440328u);
            slot::SCRCharaTurnDirectInput(p3->i32_0008, x194, fr, xd, nd, 0x1440334u);
            if (at<int32_t>(fr + 356) != 0)
            {
                slot::CharaCtrlSetScriptCtrlStatus(p3->i32_0008, at<int32_t>(at<int32_t>(linked<0x144033cu, 0x1440344u>()) + 4), fr, xd, nd, 0x1440350u);
                goto L_14403b0;
            }
        }
    }
L_14403b0:;
    vu.set(31, x144);
    vu.set(35, x145);
    vu.set(41, x146);
    vu.set(42, x147);
    vu.set(43, x148);
    vu.hset(3, w8);
}

// gamecore_sub_01440400 (0x1440400)
void gamecore_sub_01440400(gptr<S9203> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t p2{}, p4{}, nd{}, p5{}, p6{}, n8{}, p7{}, p8{}, p9{};
    gptr<S10092> p3{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, xd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{};
    p2 = p1->i32_00cc;
    p3 = p1->p_0004;
    p4 = p1->p_0018->i32_0134;
    x1 = at<float>(p2 + 100);
    x2 = at<float>(p2 + 104);
    x3 = at<float>(p2 + 108);
    x4 = at<float>(p4 + 4);
    x5 = at<float>(p4 + 8);
    x6 = at<float>(p4 + 12);
    at<float>(fr) = vusub(fin(at<float>(p2 + 96)), fin(at<float>(p4)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    at<float>(fr + 12) = 1.0f;
    x7 = fin(at<float>(fr));
    x8 = fin(at<float>(fr + 4));
    x9 = fin(at<float>(fr + 8));
    x10 = at<float>(fr + 12);
    x11 = fin(x10);
    x12 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x7), vumul(fin(p1->f32_0034), x8)), vumul(fin(p1->f32_0044), x9)), vumul(fin(p1->f32_0054), x11));
    x13 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x7), vumul(fin(p1->f32_0038), x8)), vumul(fin(p1->f32_0048), x9)), vumul(fin(p1->f32_0058), x11));
    x14 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x7), vumul(fin(p1->f32_003c), x8)), vumul(fin(p1->f32_004c), x9)), vumul(fin(p1->f32_005c), x11));
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x7), vumul(fin(p1->f32_0030), x8)), vumul(fin(p1->f32_0040), x9)), vumul(fin(p1->f32_0050), x11));
    at<float>(fr + 4) = x12;
    at<float>(fr + 8) = x13;
    at<float>(fr + 12) = x14;
    at<int32_t>(fr + 4) = 0;
    x15 = fin(at<float>(fr));
    x16 = fin(at<float>(fr + 4));
    x17 = fin(at<float>(fr + 8));
    x18 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17))));
    x19 = fin(at<float>(fr));
    x20 = fin(at<float>(fr + 4));
    x21 = fin(at<float>(fr + 8));
    x22 = at<float>(fr + 12);
    x23 = vuadd(vuadd(vumul(1.0f, vumul(x19, x19)), vumul(1.0f, vumul(x20, x20))), vumul(1.0f, vumul(x21, x21)));
    x24 = vursqrt(1.0f, x23);
    at<float>(fr) = vumul(x19, x24);
    at<float>(fr + 4) = vumul(x20, x24);
    at<float>(fr + 8) = vumul(x21, x24);
    at<float>(fr + 12) = x22;
    x25 = at<float>(fr);
    if (n1 == 0 || p1->i32_014c == 0 || n2 != 1)
        slot::iosGetATan2fExact(x25, at<float>(fr + 8), fr, x26, nd, 0x1440510u);
    else
        x26 = p1->f32_0170;
    if (at<int32_t>(p2 + 72) != 0)
    {
        vu.set(31, x23);
        vu.set(35, x10);
        vu.set(41, x12);
        vu.set(42, x13);
        vu.set(43, x14);
        tick(8);
        x27 = adjustCurveAngleForCollision(p1, x26, 1.5707961f, 2.0f, fr);
        x23 = vu.get(31);
        x10 = vu.get(35);
        x12 = vu.get(41);
        x13 = vu.get(42);
        x14 = vu.get(43);
        x26 = x27;
    }
    x28 = fin(x26);
    x29 = fdiv(x28 - fin(at<float>(p2 + 112)), fin(g::f32_014657e0)) * fin(p1->f32_00a0);
    x30 = !(fin(at<float>(p2 + 80)) < fin(at<float>(p2 + 132))) ? at<float>(p2 + 196) : at<float>(p2 + 200);
    x31 = p1->f32_00b0;
    at<float>(p2 + 112) = x26;
    p5 = p1->i32_001c;
    p6 = p1->i32_00cc;
    n3 = at<int32_t>(p5);
    if (at<int32_t>(p6 + 160) != n3)
    {
        if (at<int32_t>(p6 + 164) == n3)
        {
            n4 = 1;
            goto L_14405fc;
        }
        if (at<int32_t>(p6 + 172) == n3)
        {
            n4 = 1;
            goto L_14405fc;
        }
        if (at<int32_t>(p6 + 176) == n3)
        {
            n4 = 1;
            goto L_14405fc;
        }
        if (at<int32_t>(p6 + 180) == n3)
        {
            n4 = 1;
            goto L_14405fc;
        }
        if (at<int32_t>(p6 + 184) != n3)
        {
            n4 = 0;
            goto L_14405fc;
        }
    }
    n4 = 1;
L_14405fc:;
    if (n4 != 0)
    {
        x32 = at<float>(p2 + 272);
        if (fin(x32) == fin(g::f32_0146c8b0))
        {
            if (at<int32_t>(p2 + 240) != at<int32_t>(p5))
            {
                n5 = p1->i32_0008;
                n6 = p5;
            }
            else
            {
                x33 = fin(p3->f32_00b0);
                x34 = fin(p3->f32_00b4);
                x35 = fin(p3->f32_00b8);
                x10 = p3->f32_00bc;
                x36 = fin(x10);
                x12 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x33), vumul(fin(p1->f32_0034), x34)), vumul(fin(p1->f32_0044), x35)), vumul(fin(p1->f32_0054), x36));
                x13 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x33), vumul(fin(p1->f32_0038), x34)), vumul(fin(p1->f32_0048), x35)), vumul(fin(p1->f32_0058), x36));
                x14 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x33), vumul(fin(p1->f32_003c), x34)), vumul(fin(p1->f32_004c), x35)), vumul(fin(p1->f32_005c), x36));
                at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x33), vumul(fin(p1->f32_0030), x34)), vumul(fin(p1->f32_0040), x35)), vumul(fin(p1->f32_0050), x36));
                at<float>(fr + 20) = x12;
                at<float>(fr + 24) = x13;
                at<float>(fr + 28) = x14;
                at<int32_t>(fr + 20) = 0;
                x37 = fin(at<float>(fr + 16));
                x38 = fin(at<float>(fr + 20));
                x39 = fin(at<float>(fr + 24));
                x40 = at<float>(fr + 28);
                x23 = vuadd(vuadd(vumul(1.0f, vumul(x37, x37)), vumul(1.0f, vumul(x38, x38))), vumul(1.0f, vumul(x39, x39)));
                x41 = vursqrt(1.0f, x23);
                at<float>(fr + 16) = vumul(x37, x41);
                at<float>(fr + 20) = vumul(x38, x41);
                at<float>(fr + 24) = vumul(x39, x41);
                at<float>(fr + 28) = x40;
                slot::iosGetATan2fExact(at<float>(fr + 16), at<float>(fr + 24), fr, x26, nd, 0x144093cu);
                n5 = p1->i32_0008;
                n6 = p1->i32_001c;
            }
            x42 = p1->f32_00b4;
            vu.set(31, x23);
            vu.set(35, x10);
            vu.set(41, x12);
            vu.set(42, x13);
            tick(8);
            x32 = calcNextMotRatio(n5, n6, x26, x42, fr);
            x43 = vu.get(31);
            x44 = vu.get(35);
            x45 = vu.get(41);
            x46 = vu.get(42);
            at<float>(p2 + 272) = x32;
            x23 = x43;
            x10 = x44;
            x12 = x45;
            x13 = x46;
        }
        tick(8);
        SCRSetCharaRootTurnScaleRatio(p1->i32_0008, x32);
    }
    else
    {
        if (p1->i32_0148 == 0 || p1->i32_0144 == 0)
        {
            x47 = n1 != 0 ? 0.05235987f : fin(at<float>(p2 + 120)) * 0.5f;
            tick(8);
            n7 = gamecore_sub_01441210(p1, n1);
            x48 = n7 == 0 ? at<float>(p2 + 220) : at<float>(p2 + 224);
            x49 = at<float>(p2 + 208);
            vu.set(31, x23);
            vu.set(35, x10);
            vu.set(41, x12);
            vu.set(42, x13);
            vu.set(43, x14);
            tick(8);
            n8 = gamecore_sub_01441300(p1, n1, fin(x48) * 1.3f, x49, fr);
            x23 = vu.get(31);
            x10 = vu.get(35);
            x12 = vu.get(41);
            x13 = vu.get(42);
            x14 = vu.get(43);
            if (fdiv(fin(fabs_(x26)), fin(at<float>(p2 + 120))) < fdiv(x18, fdiv(fin(x30), fin(x31))))
            {
                if (n1 == 0)
                    p7 = p1->i32_0014;
                else
                {
                    if (fin(p3->f32_03f4) >= x18)
                    {
                        n9 = at<int32_t>(p2 + 60);
                        goto L_14406ec;
                    }
                    p7 = p1->i32_0014;
                }
                if (at<int32_t>(p7 + 1872) != at<int32_t>(p2 + 32))
                {
                    n9 = at<int32_t>(p2 + 60);
                    goto L_14406ec;
                }
                if (n8 == 0)
                {
                    tick(8);
                    gamecore_sub_01440AB0(p1, n1, fr);
                    goto L_1440968;
                }
            }
            n9 = at<int32_t>(p2 + 60);
L_14406ec:;
            if (n9 != 0)
                p8 = p1->i32_0014;
            else
            {
                x50 = at<float>(p2 + 156);
                if (fin(x50) < x28)
                {
                    at<float>(p2 + 272) = g::f32_0146c8b0;
                    p9 = at<int32_t>(linked<0x1440708u, 0x1440714u>());
                    n10 = p1->i32_0008;
                    goto L_144085c;
                }
                if (x28 < fin(-x50))
                {
                    at<float>(p2 + 272) = g::f32_0146c8b0;
                    p9 = at<int32_t>(linked<0x1440730u, 0x144073cu>());
                    n10 = p1->i32_0008;
                    goto L_144085c;
                }
                p8 = p1->i32_0014;
            }
            n11 = at<int32_t>(p2 + 32);
            n12 = at<int32_t>(p8 + 1872);
            if (n12 != n11)
                x51 = -x47;
            else
            {
                if (x47 < x28 && x28 < fin(at<float>(p2 + 168)))
                {
                    at<float>(p2 + 272) = g::f32_0146c8b0;
                    p9 = at<int32_t>(linked<0x1440778u, 0x1440784u>());
                    n10 = p1->i32_0008;
                    goto L_144085c;
                }
                x51 = -x47;
                if (n12 == n11 && x28 < x51 && fin(-at<float>(p2 + 168)) < x28)
                {
                    at<float>(p2 + 272) = g::f32_0146c8b0;
                    p9 = at<int32_t>(linked<0x14407b8u, 0x14407c4u>());
                    n10 = p1->i32_0008;
                    goto L_144085c;
                }
            }
            if (x47 >= x28 || x51 > x28 + x29)
            {
                if (x28 >= x51 || x28 + x29 > x47)
                {
                    if (n1 == 0)
                    {
                        n13 = at<int32_t>(p8 + 1872);
                        if (n13 != n11 && n13 != at<int32_t>(p2 + 152))
                            goto L_1440968;
                        tick(8);
                        gamecore_sub_01440AB0(p1, 0, fr);
                        goto L_1440968;
                    }
                    if (p3->i32_00e0 == 0 && n2 == 1)
                    {
                        p9 = at<int32_t>(linked<0x1440850u, 0x1440858u>());
                        n10 = p1->i32_0008;
                        goto L_144085c;
                    }
                    tick(8);
                    gamecore_sub_01440998(p1, n2, x26, fr);
                    goto L_1440968;
                }
                p9 = at<int32_t>(linked<0x144081cu, 0x1440828u>());
                n10 = p1->i32_0008;
            }
            else
            {
                p9 = at<int32_t>(linked<0x14407ecu, 0x14407f8u>());
                n10 = p1->i32_0008;
            }
        }
        else
        {
            p9 = at<int32_t>(linked<0x1440624u, 0x1440630u>());
            n10 = p1->i32_0008;
        }
L_144085c:;
        slot::CharaCtrlSetScriptCtrlStatus(n10, at<int32_t>(p9 + 4), fr, xd, nd, 0x1440864u);
    }
L_1440968:;
    vu.set(31, x23);
    vu.set(35, x10);
    vu.set(41, x12);
    vu.set(42, x13);
    vu.set(43, x14);
}

// gamecore_sub_01440998 (0x1440998)
void gamecore_sub_01440998(gptr<S9206> p1, uint32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    if (n1 >= 6u)
        return;
    uint32_t nd{};
    float xd{};
    switch (n1)
    {
    case 0:
    {
        if (1.5707961f < fin(fabs_(x1)))
        {
            if (0.0f <= x2)
            {
                slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a14u, 0x1440a3cu>()) + 4), sp, xd, nd, 0x0u);
                return;
            }
            slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a18u, 0x1440a20u>()) + 4), sp, xd, nd, 0x0u);
            return;
        }
        gamecore_sub_01440AB0(p1, 1, sp);
        return;
    }
    case 1: case 4:
    {
        return;
    }
    case 2:
    {
        gamecore_sub_01440AB0(p1, 1, sp);
        return;
    }
    case 3:
    {
        slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x14409c0u, 0x14409c8u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    case 5:
    {
        if (0.0f > x2)
        {
            slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a6cu, 0x1440a94u>()) + 4), fr, xd, nd, 0x1440aa0u);
            return;
        }
        slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a70u, 0x1440a78u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_01440AB0 (0x1440ab0)
void gamecore_sub_01440AB0(gptr<S9207> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    gptr<S10095> p2{}, p3{};
    uint32_t nd{};
    float xd{};
    int32_t n2{}, n3{};
    p2 = p1->p_00cc;
    if (p1->i32_0148 != 0)
    {
        slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440c20u, 0x1440c28u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440ad8u, 0x1440ae0u>()) + 4), fr, xd, nd, 0x1440aecu);
    p3 = p1->p_00cc;
    if (p3->i32_0034 == 0)
        n2 = 0;
    else
    {
        if (p1->i32_00c4 == 0)
            n3 = p1->i32_00c8;
        else
        {
            if (fin(p3->f32_0078) * 0.5f < fin(fabs_(p1->f32_0130)))
            {
                n2 = 0;
                goto L_1440bd0;
            }
            n3 = p1->i32_00c8;
        }
        if (n3 == 0 || fdiv(fin(p1->f32_013c), fin(p3->f32_00c4)) >= 1.0f || !(fin(p3->f32_0078) * 0.5f < fin(fabs_(p1->f32_0134))))
            n2 = n1 == 0 || p3->i32_0030 == 0 || fdiv(fin(fabs_(p1->f32_0130)), fin(p3->f32_0078)) < fdiv(fin(p1->f32_013c), fin(p3->f32_00c4)) ? 1 : 0;
        else
            n2 = 0;
    }
L_1440bd0:;
    if (n2 == 0)
    {
        if (!(fin(p2->f32_0050) < fin(p1->f32_00ac)))
            return;
        at<int32_t>(p1->i32_0014 + 1508) = 0;
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440bd4u, 0x1440bdcu>()) + 4), fr + 32, xd, nd, 0x0u);
}

// sendStopKeyFastLegCtrlWork (0x1440c60)
int32_t sendStopKeyFastLegCtrlWork(int32_t n1, gptr<S9208> p1, gptr<S9209> p2, float x1, uint32_t sp)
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
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{};
    uint32_t p3{}, nd{}, p4{}, p5{};
    int32_t n2{};
    q128 q1{}, q2{}, q3{};
    uint64_t w9{}, w10{}, w11{}, w12{};
    x3 = fin(x2);
    p3 = slot::GetCharacterClass(n1, xd, nd, 0x1440c98u);
    if (p1->i32_0004 != 0)
        n2 = 0;
    else
    {
        p4 = at<int32_t>(p3 + 308);
        x4 = p2->f32_0004;
        x5 = p2->f32_0008;
        x6 = p2->f32_000c;
        x7 = at<float>(p4 + 4);
        x8 = at<float>(p4 + 8);
        x9 = at<float>(p4 + 12);
        at<float>(fr) = vusub(fin(p2->f32_0000), fin(at<float>(p4)));
        at<float>(fr + 4) = vusub(fin(x4), fin(x7));
        at<float>(fr + 8) = vusub(fin(x5), fin(x8));
        at<float>(fr + 12) = vusub(fin(x6), fin(x9));
        x10 = fin(at<float>(fr));
        x11 = fin(at<float>(fr + 4));
        x12 = fin(at<float>(fr + 8));
        x13 = at<float>(fr + 12);
        x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
        at<float>(fr) = vumul(x10, x14);
        at<float>(fr + 4) = vumul(x11, x14);
        at<float>(fr + 8) = vumul(x12, x14);
        at<float>(fr + 12) = x13;
        at<float>(fr + 12) = 1.0f;
        x15 = vuadd(0.0f, 1.0f);
        x16 = vuadd(0.0f, 1.0f);
        x17 = vuadd(0.0f, 1.0f);
        x18 = fin(at<float>(p3 + 1148));
        x19 = vumul(fin(at<float>(p3 + 1140)), x17);
        x20 = vumul(fin(at<float>(p3 + 1144)), x15);
        x21 = vumul(fin(at<float>(p3 + 1136)), x16);
        x22 = vuadd(x19, vumul(0.0f, 0.0f));
        x23 = vuadd(x20, vumul(0.0f, 0.0f));
        x24 = vuadd(x21, vumul(0.0f, 0.0f));
        x25 = vuadd(x19, vumul(x22, x15));
        x26 = vuadd(x20, vumul(x23, x16));
        x27 = vuadd(x21, vumul(x24, x17));
        x28 = vumul(x22, x25);
        x29 = vumul(x23, x26);
        x30 = vumul(x24, x27);
        x31 = vumul(x23, x27);
        x32 = vumul(x24, x25);
        x33 = vumul(x22, x26);
        at<float>(fr + 16) = vusub(x15, vuadd(vumul(x29, x17), vumul(x28, x15)));
        at<float>(fr + 20) = vusub(x32, vumul(x26, x18));
        at<float>(fr + 24) = vuadd(vumul(vuadd(x31, vumul(x25, x18)), x16), vumul(0.0f, 0.0f));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vuadd(vumul(vuadd(x32, vumul(x26, x18)), x17), vumul(0.0f, 0.0f));
        at<float>(fr + 36) = vusub(x16, vuadd(vumul(x30, x15), vumul(x29, x16)));
        at<float>(fr + 40) = vusub(x33, vumul(x27, x18));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vusub(x31, vumul(x25, x18));
        at<float>(fr + 52) = vuadd(vumul(vuadd(x33, vumul(x27, x18)), x15), vumul(0.0f, 0.0f));
        at<float>(fr + 56) = vusub(x17, vuadd(vumul(x28, x16), vumul(x30, x17)));
        at<float>(fr + 60) = 0.0f;
        at<float>(fr + 64) = 0.0f;
        at<float>(fr + 68) = 0.0f;
        at<float>(fr + 72) = 0.0f;
        at<float>(fr + 76) = 1.0f;
        x34 = vusub(0.0f, 1.0f);
        x35 = vumul(fin(at<float>(fr + 64)), x34);
        x36 = vumul(fin(at<float>(fr + 68)), x34);
        x37 = vumul(fin(at<float>(fr + 72)), x34);
        x38 = vusub(x3, x3);
        q1 = at<q128>(fr + 16);
        q2 = at<q128>(fr + 32);
        q3 = at<q128>(fr + 48);
        w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
        w12 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
        w2 = q3.lo >> 32 | w9 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
        w4 = q3.hi >> 32 | w10 >> 32 << 32;
        x39 = asfloat((uint32_t)w11);
        x40 = asfloat((uint32_t)(w11 >> 32));
        x41 = asfloat((uint32_t)w1);
        x42 = asfloat((uint32_t)(w1 >> 32));
        x43 = asfloat((uint32_t)w5);
        x44 = asfloat((uint32_t)(w5 >> 32));
        x45 = asfloat((uint32_t)w2);
        x46 = asfloat((uint32_t)(w2 >> 32));
        x47 = asfloat((uint32_t)w12);
        x48 = asfloat((uint32_t)(w12 >> 32));
        x49 = asfloat((uint32_t)w3);
        x50 = asfloat((uint32_t)(w3 >> 32));
        x51 = vuadd(vuadd(vuadd(vumul(fin(x42), x35), vumul(fin(x46), x36)), vumul(fin(x50), x37)), vumul(1.0f, x38));
        at<float>(fr + 16) = x39;
        at<float>(fr + 20) = x40;
        at<float>(fr + 24) = x41;
        at<float>(fr + 28) = x42;
        at<float>(fr + 32) = x43;
        at<float>(fr + 36) = x44;
        at<float>(fr + 40) = x45;
        at<float>(fr + 44) = x46;
        at<float>(fr + 48) = x47;
        at<float>(fr + 52) = x48;
        at<float>(fr + 56) = x49;
        at<float>(fr + 60) = x50;
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x39), x35), vumul(fin(x43), x36)), vumul(fin(x47), x37)), vumul(0.0f, x38));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x40), x35), vumul(fin(x44), x36)), vumul(fin(x48), x37)), vumul(0.0f, x38));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x41), x35), vumul(fin(x45), x36)), vumul(fin(x49), x37)), vumul(0.0f, x38));
        at<float>(fr + 76) = vuadd(vusub(x51, x51), 1.0f);
        x52 = fin(at<float>(fr));
        x53 = fin(at<float>(fr + 4));
        x54 = fin(at<float>(fr + 8));
        x55 = fin(at<float>(fr + 12));
        x56 = at<float>(fr + 20);
        x57 = at<float>(fr + 24);
        x58 = at<float>(fr + 28);
        x59 = at<float>(fr + 36);
        x60 = at<float>(fr + 40);
        x61 = at<float>(fr + 44);
        x62 = at<float>(fr + 52);
        x63 = at<float>(fr + 56);
        x64 = at<float>(fr + 60);
        x65 = at<float>(fr + 68);
        x66 = at<float>(fr + 72);
        x67 = at<float>(fr + 76);
        at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x52), vumul(fin(at<float>(fr + 32)), x53)), vumul(fin(at<float>(fr + 48)), x54)), vumul(fin(at<float>(fr + 64)), x55));
        at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
        at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
        at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
        x68 = at<float>(fr);
        x69 = at<float>(fr + 8);
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w2);
        vu.hset(15, w4);
        slot::iosGetATan2fExact(x68, x69, fr, x70, nd, 0x1440e18u);
        x71 = fin(x70);
        if (at<int32_t>(p3 + 1872) != p1->i32_0020)
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1440e60u, 0x1440e68u>()) + 4), fr, xd, nd, 0x1440e74u);
            if (fin(x1) >= x71)
            {
                if (x71 >= fin(-x1))
                {
                    w7 = w2;
                    w8 = w4;
                    n2 = 0;
                    goto L_1440ec0;
                }
                p5 = at<int32_t>(linked<0x1440e9cu, 0x1440ea4u>());
            }
            else
                p5 = at<int32_t>(linked<0x1440e80u, 0x1440e8cu>());
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p5 + 4), fr, xd, nd, 0x1440eb0u);
            p1->f32_0110 = g::f32_0146c8d8;
            w7 = w2;
            w8 = w4;
            n2 = 0;
        }
        else if (fin(p1->f32_0110) != fin(g::f32_0146c8d8))
        {
            w7 = w2;
            w8 = w4;
            n2 = 1;
        }
        else
        {
            x72 = calcNextMotRatio(n1, p3 + 448, x70, at<float>(p3 + 1396), fr);
            w1 = vu.hget(8);
            w2 = vu.hget(9);
            w3 = vu.hget(10);
            w4 = vu.hget(11);
            w5 = vu.hget(12);
            w6 = vu.hget(13);
            w7 = vu.hget(14);
            w8 = vu.hget(15);
            p1->f32_0110 = x72;
            n2 = 1;
        }
    }
L_1440ec0:;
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

// gamecore_sub_01440F60 (0x1440f60)
void gamecore_sub_01440F60(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    p1->f32_0050 = g::f32_0146c8dc;
    p1->i32_0048 = 1;
    p1->f32_004c = 3.1415925f;
    p1->f32_0110 = 1.0f;
    p1->i32_0114 = 0;
    p1->i32_0034 = 0;
    p1->i32_0030 = 1;
    p1->i32_0038 = 0;
    p1->i32_003c = 0;
    p1->i32_0040 = 0;
    p1->i32_0044 = 1;
    p1->i32_00f0 = 0;
    p1->f32_0120 = 0.0f;
    p1->f32_0124 = 0.0f;
    p1->f32_0128 = 0.0f;
    p1->f32_012c = 1.0f;
    gamecore_sub_01440FE0(p1);
}

// gamecore_sub_01440FE0 (0x1440fe0)
void gamecore_sub_01440FE0(gptr<S8240> p1)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = g::f32_0146c8e0;
    const float x2 = g::f32_0146c8e4;
    p1->q_0060 = p1->q_0010;
    p1->f32_00e8 = x2;
    p1->f32_00ec = x1;
    p1->f32_0070 = x1;
    p1->i32_00e4 = 0;
    p1->i32_00f4 = 0;
    q128 q1 = g::q_0146c7d0;
    p1->q_0100 = q1;
    vu.hset(2, q1.hi);
}

// gamecore_sub_01441080 (0x1441080)
void gamecore_sub_01441080(gptr<S9221> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const float x1 = p2->f32_0138;
    const gptr<S1105> p3 = p2->p_00cc;
    const float x2 = p3->f32_0074;
    const float x3 = fin(x2);
    const float x4 = fdiv(fin(fabs_(x1)), x3);
    const float x5 = fin(g::f32_0146c9d8);
    float xd{};
    if (0.0f > fin(x1))
        iosRotMatrixY(fr, x3 * x5, fr, xd);
    else
        iosRotMatrixY(fr, fin(-x2) * x5, fr, xd);
    q128 q1 = g::q_001e0f90;
    p1->q_0000 = q1;
    q128 q2 = p2->q_00e0;
    at<q128>(fr + 64) = q2;
    const float x6 = fin(p3->f32_0114);
    const float x7 = at<float>(fr + 68);
    const float x8 = at<float>(fr + 72);
    const float x9 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x6);
    at<float>(fr + 68) = vumul(fin(x7), x6);
    at<float>(fr + 72) = vumul(fin(x8), x6);
    at<float>(fr + 76) = x9;
    const float x10 = at<float>(fr + 64);
    const float x11 = at<float>(fr + 72);
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 64) = -x10;
    at<float>(fr + 72) = -x11;
    const float x12 = at<float>(fr + 68);
    const float x13 = at<float>(fr + 72);
    const float x14 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x5);
    at<float>(fr + 68) = vumul(fin(x12), x5);
    at<float>(fr + 72) = vumul(fin(x13), x5);
    at<float>(fr + 76) = x14;
    if (0.0f < x4)
    {
        float x15 = 0.0f;
        for (;;)
        {
            const float x16 = p1->f32_0004;
            const float x17 = p1->f32_0008;
            const float x18 = p1->f32_000c;
            const uint32_t p4 = fr + 64;
            const float x19 = at<float>(p4 + 4);
            const float x20 = at<float>(p4 + 8);
            const float x21 = at<float>(p4 + 12);
            p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p4)));
            p1->f32_0004 = vuadd(fin(x16), fin(x19));
            p1->f32_0008 = vuadd(fin(x17), fin(x20));
            p1->f32_000c = vuadd(fin(x18), fin(x21));
            const float x22 = x15 + x5;
            const uint32_t p5 = fr + 64;
            const float x23 = fin(at<float>(p5));
            const float x24 = fin(at<float>(p5 + 4));
            const float x25 = fin(at<float>(p5 + 8));
            const float x26 = fin(at<float>(p5 + 12));
            const uint32_t p6 = fr;
            const float x27 = at<float>(p6 + 4);
            const float x28 = at<float>(p6 + 8);
            const float x29 = at<float>(p6 + 12);
            const float x30 = at<float>(fr + 20);
            const float x31 = at<float>(fr + 24);
            const float x32 = at<float>(fr + 28);
            const float x33 = at<float>(fr + 36);
            const float x34 = at<float>(fr + 40);
            const float x35 = at<float>(fr + 44);
            const float x36 = at<float>(fr + 52);
            const float x37 = at<float>(fr + 56);
            const float x38 = at<float>(fr + 60);
            const uint32_t p7 = fr + 64;
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x23), vumul(fin(at<float>(fr + 16)), x24)), vumul(fin(at<float>(fr + 32)), x25)), vumul(fin(at<float>(fr + 48)), x26));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x30), x24)), vumul(fin(x33), x25)), vumul(fin(x36), x26));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x31), x24)), vumul(fin(x34), x25)), vumul(fin(x37), x26));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x32), x24)), vumul(fin(x35), x25)), vumul(fin(x38), x26));
            if (x22 >= x4)
                break;
            x15 = x22;
        }
    }
    const float x39 = p1->f32_0004;
    const float x40 = p1->f32_0008;
    const float x41 = p1->f32_000c;
    const uint32_t p8 = (uint32_t)p2 + 256;
    const float x42 = at<float>(p8 + 4);
    const float x43 = at<float>(p8 + 8);
    const float x44 = at<float>(p8 + 12);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p8)));
    p1->f32_0004 = vuadd(fin(x39), fin(x42));
    p1->f32_0008 = vuadd(fin(x40), fin(x43));
    p1->f32_000c = vuadd(fin(x41), fin(x44));
    p1->f32_000c = 1.0f;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// gamecore_sub_01441210 (0x1441210)
int32_t gamecore_sub_01441210(gptr<S9222> p1, int32_t n1)
{
    const gptr<S10098> p2 = p1->p_00cc;
    if (p2->i32_0034 == 0)
        return 0;
    int32_t n3{};
    if (p1->i32_00c4 == 0)
        n3 = p1->i32_00c8;
    else
    {
        if (fin(p2->f32_0078) * 0.5f < fin(fabs_(p1->f32_0130)))
            return 0;
        n3 = p1->i32_00c8;
    }
    if (n3 == 0 || fdiv(fin(p1->f32_013c), fin(p2->f32_00c4)) >= 1.0f || !(fin(p2->f32_0078) * 0.5f < fin(fabs_(p1->f32_0134))))
    {
        if (n1 == 0 || p2->i32_0030 == 0 || fdiv(fin(fabs_(p1->f32_0130)), fin(p2->f32_0078)) < fdiv(fin(p1->f32_013c), fin(p2->f32_00c4)))
            return 1;
        return 0;
    }
    return 0;
}

// gamecore_sub_01441300 (0x1441300)
int32_t gamecore_sub_01441300(gptr<S9223> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S10100> p2 = p1->p_00cc;
    const int32_t n2 = p1->p_0014->i32_0750;
    if (n2 == p2->i32_008c || !(n2 != p2->i32_0090))
    {
        const float x3 = p2->f32_00cc;
        return chkEstimatCollisionCore(p1, n1, (uint32_t)p1 + 288, x1, x2, x3, fr + 16);
    }
    return 0;
}

// gamecore_sub_01441350 (0x1441350)
int32_t gamecore_sub_01441350(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1441360u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x34000000ull));
}

// updateGazeCtrlWork (0x1441388)
void updateGazeCtrlWork(int32_t n1, gptr<S9224> p1, gptr<S1105> p2, gptr<S8303> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    const uint32_t fr = sp - 128;
    uint32_t p4{}, nd{}, p11{}, p12{}, p6{}, p7{}, p8{}, p10{}, p9{};
    float xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x3{}, x4{}, x5{}, x9{}, x10{}, x11{}, x6{}, x7{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n13{}, n14{}, n15{}, n7{}, n8{}, n9{}, n12{}, n11{}, n10{};
    q128 q1{}, q3{}, q2{}, q4{}, q5{}, q6{}, q7{}, q8{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    gptr<S10101> p5{};
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x14413ccu);
    n2 = slot::getPassageWork(p2, 0, xd, nd, 0x14413dcu);
    n3 = slot::getPassageWork(p2, 1, xd, nd, 0x14413ecu);
    n4 = at<int32_t>(p4 + 4364);
    if (n4 != 0)
    {
        if (p1->i32_0030 == 0)
            n5 = p1->i32_0000;
        else
        {
            if (p1->i32_0040 == 0)
                p1->i32_0030 = 0;
            n5 = p1->i32_0000;
        }
        if (n5 == 0)
        {
            tick(8);
            setExecGazeIKWork(p4, 0);
            goto L_14417e4;
        }
        n6 = p1->i32_000c;
        if (n6 != 0)
        {
            p11 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1441440u);
            n13 = at<int32_t>(p11 + 16528);
            if (n13 == 2)
                n14 = p11 + 15632;
            else
            {
                if (n13 != 4)
                    goto L_14417e4;
                n14 = p11 + 15808;
            }
            tick(8);
            n15 = lib::memcmp(n14 + 608, g::a_001e0f40, 16);
            if (n15 == 0)
            {
                tick(8);
                setExecGazeIKWork(p4, 1);
                tick(8);
                setGazeModeGazeIKWork(p4, 2);
                goto L_14417e4;
            }
            tick(8);
            GetScaleQuaternion(fr + 32, n14 + 608, p1->f32_0010, fr);
            tick(8);
            GetLimitationQuaternion(fr + 32, fr + 32, 1.3962634f, fr, xd);
            p12 = at<int32_t>(p4 + 316);
            x12 = fin(at<float>(fr + 32));
            x13 = fin(at<float>(fr + 36));
            x14 = fin(at<float>(fr + 40));
            x15 = fin(at<float>(fr + 44));
            x16 = fin(at<float>(p12));
            x17 = fin(at<float>(p12 + 4));
            x18 = fin(at<float>(p12 + 8));
            x19 = fin(at<float>(p12 + 12));
            at<float>(fr + 32) = vuadd(vuadd(vumul(x16, x15), vumul(x12, x19)), vusub(vumul(x17, x14), vumul(x13, x18)));
            at<float>(fr + 36) = vuadd(vuadd(vumul(x17, x15), vumul(x13, x19)), vusub(vumul(x18, x12), vumul(x14, x16)));
            at<float>(fr + 40) = vuadd(vuadd(vumul(x18, x15), vumul(x14, x19)), vusub(vumul(x16, x13), vumul(x12, x17)));
            at<float>(fr + 44) = vusub(vumul(x15, x19), vuadd(vuadd(vumul(x12, x16), vumul(x13, x17)), vumul(x14, x18)));
            x20 = fin(at<float>(fr + 32));
            x21 = fin(at<float>(fr + 36));
            x22 = fin(at<float>(fr + 40));
            x23 = fin(at<float>(fr + 44));
            x1 = vumul(x20, x23);
            x24 = vuadd(1.0f, 1.0f);
            at<float>(fr + 16) = vumul(vusub(vumul(x22, x20), vumul(x23, x21)), x24);
            at<float>(fr + 20) = vumul(vuadd(vumul(x22, x21), x1), x24);
            at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x20, x20)), vumul(x21, x21)), x24), 1.0f);
            at<float>(fr + 28) = vusub(1.0f, 1.0f);
            tick(8);
            setExecGazeIKWork(p4, 1);
            tick(8);
            setGazeModeGazeIKWork(p4, 1);
            tick(8);
            setGazeDirGazeIKWork(p4, fr + 16);
            x2 = vumul(x21, x23);
            goto L_14417e4;
        }
        tick(8);
        setGazeModeGazeIKWork(p4, 0);
        if (p1->i32_0014 == 0)
        {
            if (n2 == 0)
            {
                n7 = p2->p_0094;
                if (n7 == 0)
                {
                    q1 = at<q128>(n4);
                    w1 = q1.lo;
                    w2 = q1.hi;
                }
                else
                {
                    if (p2->i32_03a0 == 0)
                    {
                        p5 = p3->p_004c;
                        q3 = at<q128>(p5->i32_0134);
                        w1 = q3.lo;
                        w2 = q3.hi;
                        goto L_144163c;
                    }
                    q2 = at<q128>(n4);
                    w1 = q2.lo;
                    w2 = q2.hi;
                }
                p5 = p3->p_004c;
L_144163c:;
                at<q128>(fr) = q128{w1, w2};
                n8 = 1;
            }
            else
            {
                if (n3 == 0)
                {
                    q4 = at<q128>(n2);
                    w3 = q4.lo;
                    w2 = q4.hi;
                }
                else
                {
                    p6 = at<int32_t>(p4 + 308);
                    x3 = vusub(fin(at<float>(p6)), fin(at<float>(n2)));
                    x4 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(n2 + 4)));
                    x5 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(n2 + 8)));
                    if (!(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5)))) < fin(p1->f32_0008)))
                    {
                        q5 = at<q128>(n2);
                        w3 = q5.lo;
                        w2 = q5.hi;
                    }
                    else
                    {
                        q6 = at<q128>(n3);
                        w3 = q6.lo;
                        w2 = q6.hi;
                    }
                }
                p5 = p3->p_004c;
                at<q128>(fr) = q128{w3, w2};
                n8 = 0;
            }
        }
        else
        {
            n9 = p1->i32_0030;
            if (n9 == 0)
            {
                q7 = p1->q_0020;
                w4 = q7.lo;
                w2 = q7.hi;
            }
            else
            {
                p7 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1441598u);
                q8 = at<q128>(at<int32_t>(p7 + 308));
                w4 = q8.lo;
                w2 = q8.hi;
            }
            at<q128>(fr) = q128{w4, w2};
            p5 = p3->p_004c;
            n8 = 1;
        }
        p8 = p5->i32_0134;
        if (p1->i32_0004 == 0)
        {
            p10 = fr;
            x9 = vusub(fin(at<float>(p10)), fin(at<float>(p8)));
            x10 = vusub(fin(at<float>(p10 + 4)), fin(at<float>(p8 + 4)));
            x11 = vusub(fin(at<float>(p10 + 8)), fin(at<float>(p8 + 8)));
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
            if (vusqrt(x1) < 0.099999994f)
            {
                vu.hset(2, w2);
                tick(8);
                n12 = equipmentInvisibilityCloak();
                if (n12 != 0)
                {
                    tick(8);
                    setExecGazeIKWork(p4, 0);
                    goto L_14416c4;
                }
            }
            vu.hset(2, w2);
            tick(8);
            setExecGazeIKWork(p4, 1);
L_14416c4:;
            vu.hset(2, w2);
            tick(8);
            updateGazeIKWork(p4, fr);
            goto L_14417e4;
        }
        p9 = fr;
        x6 = vusub(fin(at<float>(p9)), fin(at<float>(p8)));
        x7 = vusub(fin(at<float>(p9 + 4)), fin(at<float>(p8 + 4)));
        x8 = vusub(fin(at<float>(p9 + 8)), fin(at<float>(p8 + 8)));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
        if (vusqrt(x1) < 0.099999994f)
        {
            if (fin(p3->f32_0028) < 0.0f)
            {
                vu.hset(2, w2);
                tick(8);
                n11 = equipmentInvisibilityCloak();
                if (n11 == 0)
                {
                    tick(8);
                    setExecGazeIKWork(p4, 1);
                    goto L_144175c;
                }
            }
            vu.hset(2, w2);
            tick(8);
            setExecGazeIKWork(p4, 0);
L_144175c:;
            vu.hset(2, w2);
            tick(8);
            updateGazeIKWork(p4, p3);
            goto L_14417e4;
        }
        if (n8 == 0)
        {
            vu.hset(2, w2);
            tick(8);
            setExecGazeIKWork(p4, 1);
        }
        else
        {
            vu.hset(2, w2);
            vu.set(31, x1);
            tick(8);
            perceptionExec(n1, p3, fr + 16, fr, fr);
            tick(8);
            n10 = perceptionExec(n1, p3, fr + 16, fr, fr);
            x1 = vu.get(31);
            x2 = vu.get(35);
            w2 = vu.hget(2);
            if (n10 == 0)
            {
                tick(8);
                setExecGazeIKWork(p4, 0);
            }
            else
            {
                tick(8);
                setExecGazeIKWork(p4, 1);
            }
        }
        vu.hset(2, w2);
        tick(8);
        updateGazeIKWork(p4, fr);
    }
L_14417e4:;
    vu.set(31, x1);
    vu.set(35, x2);
}

// initGazeCtrlWork (0x1441810)
void initGazeCtrlWork(gptr<S9225> p1)
{
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 52, (uint32_t)p1 + 64, xd, nd, 0x144183cu);
    p1->i32_0040 = 0;
    p1->i32_0004 = 1;
    p1->i32_0000 = 0;
    p1->i32_0008 = 0;
    p1->i32_0014 = 0;
    if (0 != 0)
        slot::DeleteTwoWayLink((uint32_t)p1 + 52, xd, nd, 0x1441868u);
    p1->i32_0030 = 0;
    p1->i32_000c = 0;
    p1->f32_0010 = 1.0f;
}

// deleteGazeCtrlWork (0x1441898)
int32_t deleteGazeCtrlWork(gptr<S9226> p1)
{
    const int32_t n1 = p1->i32_0040;
    if (n1 == 0)
        return n1;
    p1->i32_0040 = 0;
    uint32_t nd{};
    float xd{};
    return slot::DeleteTwoWayLink((uint32_t)p1 + 52, xd, nd, 0x0u);
}

// setObjGazeCtrlWork (0x1441900)
int32_t setObjGazeCtrlWork(gptr<S9233> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2 = p1->i32_0040;
    uint32_t nd{};
    float xd{};
    if (n2 != 0)
    {
        p1->i32_0040 = 0;
        n2 = slot::DeleteTwoWayLink((uint32_t)p1 + 52, xd, nd, 0x144192cu);
    }
    p1->i32_0030 = n1;
    if (n1 == 0)
        return n2;
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144193cu);
    n2 = slot::AddTwoWayLinkNext(n3 + 280, (uint32_t)p1 + 52, xd, nd, 0x1441948u);
    p1->i32_0040 = 1;
    return n2;
}

// initGazeTool (0x1441978)
uint64_t initGazeTool(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x144198cu);
    const float x1 = at<float>(p1 + 340);
    const float x2 = at<float>(p1 + 344);
    const float x3 = at<float>(p1 + 348);
    g::f32_01201330 = vumul(fin(at<float>(p1 + 336)), 15.0f);
    g::f32_01201334 = vumul(fin(x1), 15.0f);
    g::f32_01201338 = vumul(fin(x2), 15.0f);
    g::f32_0120133c = x3;
    const float x4 = at<float>(p1 + 324);
    const float x5 = at<float>(p1 + 328);
    const float x6 = at<float>(p1 + 332);
    const float x7 = g::f32_01201334;
    const float x8 = g::f32_01201338;
    g::f32_01201330 = vuadd(fin(at<float>(p1 + 320)), fin(g::f32_01201330));
    g::f32_01201334 = vuadd(fin(x4), fin(x7));
    g::f32_01201338 = vuadd(fin(x5), fin(x8));
    g::f32_0120133c = x6;
    g::f32_0120133c = 1.0f;
    tick(8);
    const int32_t n1 = createParamMenu(g::a_01467380, 0, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
    tick(8);
    const uint64_t w1 = cursorLockParamMenu(n1, g::a_01467380, 1ull);
    return w1;
}

// gamecore_sub_01441A90 (0x1441a90)
int32_t gamecore_sub_01441A90(uint32_t sp)
{
    const int32_t n1 = DEBUG_is_locking_debug_camera();
    if (n1 == 0)
        return n1;
    float xd{};
    return DebugGlobalMoveWith2ndController(18879280, 18879280, sp, xd);
}

// gamecore_sub_01441AD0 (0x1441ad0)
int32_t gamecore_sub_01441AD0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_0118d688 & 0x20u;
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1441af0u);
    const float x1 = at<float>(p1 + 340);
    const float x2 = at<float>(p1 + 344);
    const float x3 = at<float>(p1 + 348);
    g::f32_01201330 = vumul(fin(at<float>(p1 + 336)), 15.0f);
    g::f32_01201334 = vumul(fin(x1), 15.0f);
    g::f32_01201338 = vumul(fin(x2), 15.0f);
    g::f32_0120133c = x3;
    const float x4 = at<float>(p1 + 324);
    const float x5 = at<float>(p1 + 328);
    const float x6 = at<float>(p1 + 332);
    const float x7 = g::f32_01201334;
    const float x8 = g::f32_01201338;
    g::f32_01201330 = vuadd(fin(at<float>(p1 + 320)), fin(g::f32_01201330));
    g::f32_01201334 = vuadd(fin(x4), fin(x7));
    g::f32_01201338 = vuadd(fin(x5), fin(x8));
    g::f32_0120133c = x6;
    g::f32_0120133c = 1.0f;
    return p1 + 320;
}

// createHorseCtrlWork (0x1441b48)
void createHorseCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9237> p2, gptr<S9048> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    setAttainRadPathWork(p3, 3.1415925f);
    gamecore_sub_01444518(p1);
    const uint32_t n3 = at<int32_t>(p5 + 4);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n4));
    int32_t n5{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n5 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n5 = 0;
    p1->i32_0078 = n5;
    const uint32_t n6 = at<int32_t>(p5 + 8);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p7 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n7));
    int32_t n8{};
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n8 = at<int32_t>(p7 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n8 = 0;
    p1->i32_007c = n8;
    const uint32_t n9 = at<int32_t>(p5 + 12);
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p8 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 12 - n10));
    int32_t n11{};
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n11 = at<int32_t>(p8 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n11 = 0;
    p1->p_0080 = n11;
    const uint32_t n12 = at<int32_t>(p5 + 60);
    const int32_t n13 = n12 & 0x3ffffu;
    const uint32_t p9 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n13));
    int32_t n14{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n14 = at<int32_t>(p9 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n14 = 0;
    p1->i32_00b0 = n14;
    const uint32_t n15 = at<int32_t>(p5 + 64);
    const int32_t n16 = n15 & 0x3ffffu;
    const uint32_t p10 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 64 - n16));
    int32_t n17{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n17 = at<int32_t>(p10 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n17 = 0;
    p1->i32_00b4 = n17;
    p1->f32_00c0 = 0.0f;
    p1->f32_00c4 = 0.0f;
    p1->f32_00c8 = 0.0f;
    p1->f32_00cc = 1.0f;
    p1->p_00d0 = 0;
    p1->f32_0064 = fin(at<float>(p5)) * 0.017453292f;
    p1->f32_0084 = at<float>(p5 + 16);
    const uint32_t n18 = at<int32_t>(p5 + 20);
    const int32_t n19 = n18 & 0x3ffffu;
    const uint32_t p11 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n19));
    int32_t n20{};
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n20 = at<int32_t>(p11 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n20 = 0;
    _setStopCtrlModeBaseMoveWork(p1, n20);
    const uint32_t n21 = at<int32_t>(p5 + 24);
    const int32_t n22 = n21 & 0x3ffffu;
    const uint32_t p12 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n22));
    int32_t n23{};
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n23 = at<int32_t>(p12 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n23 = 0;
    p1->i32_0090 = n23;
    const uint32_t n24 = at<int32_t>(p5 + 28);
    const int32_t n25 = n24 & 0x3ffffu;
    const uint32_t p13 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 28 - n25));
    int32_t n26{};
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n26 = at<int32_t>(p13 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n26 = 0;
    p1->i32_0094 = n26;
    const uint32_t n27 = at<int32_t>(p5 + 32);
    const int32_t n28 = n27 & 0x3ffffu;
    const uint32_t p14 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 32 - n28));
    int32_t n29{};
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n29 = at<int32_t>(p14 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n29 = 0;
    p1->i32_0098 = n29;
    const uint32_t n30 = at<int32_t>(p5 + 36);
    const int32_t n31 = n30 & 0x3ffffu;
    const uint32_t p15 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n31));
    int32_t n32{};
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n32 = at<int32_t>(p15 + 16) + (n30 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n32 = 0;
    p1->i32_009c = n32;
    p1->f32_0068 = at<float>(p5 + 40);
    p1->f32_006c = at<float>(p5 + 44);
    p1->f32_0070 = at<float>(p5 + 48);
    p1->f32_0074 = at<float>(p5 + 52);
    const uint32_t n33 = at<int32_t>(p5 + 56);
    const int32_t n34 = n33 & 0x3ffffu;
    const uint32_t p16 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 56 - n34));
    int32_t n35{};
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n35 = at<int32_t>(p16 + 16) + (n33 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n35 = 0;
    if (n35 == 0)
        return;
    const uint32_t n36 = at<int32_t>(p5 + 56);
    const int32_t n37 = n36 & 0x3ffffu;
    const uint32_t p17 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 56 - n37));
    int32_t n38{};
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n38 = at<int32_t>(p17 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n38 = 0;
    float xd{};
    analyzeMotionProperty(n1, n38, fr, fr + 4, 0, 1.0f, 0.0f, fr, xd);
    const gptr<S10102> p18 = p1->p_0080;
    const float x1 = fdiv(fin(at<float>(fr)), fin(at<float>(fr + 4)));
    p1->f32_0088 = fin(p18->f32_000c) * x1;
    p1->f32_008c = fin(p18->f32_0000) * x1;
}

// updateHorseCtrlWork (0x1442150)
void updateHorseCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 752;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, xd{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{}, p46{}, p47{}, p48{}, p49{}, p50{}, p51{}, p52{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    x2 = fin(x1);
    tick(8);
    _initBaseMoveTmpWork(n1, fr + 16, p1, p2, fr);
    p3 = at<int32_t>(fr + 36);
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    x5 = vuadd(0.0f, 1.0f);
    x6 = fin(at<float>(p3 + 1148));
    x7 = vumul(fin(at<float>(p3 + 1140)), x5);
    x8 = vumul(fin(at<float>(p3 + 1144)), x3);
    x9 = vumul(fin(at<float>(p3 + 1136)), x4);
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x8, vumul(0.0f, 0.0f));
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vuadd(x8, vumul(x11, x4));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vumul(x10, x13);
    x17 = vumul(x11, x14);
    x18 = vumul(x12, x15);
    x19 = vumul(x11, x15);
    x20 = vumul(x12, x13);
    x21 = vumul(x10, x14);
    at<float>(fr + 112) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 116) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 120) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 124) = 0.0f;
    at<float>(fr + 128) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 132) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 136) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 140) = 0.0f;
    at<float>(fr + 144) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 148) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 152) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = 0.0f;
    at<float>(fr + 164) = 0.0f;
    at<float>(fr + 168) = 0.0f;
    at<float>(fr + 172) = 1.0f;
    x22 = vusub(0.0f, 1.0f);
    x23 = vumul(fin(at<float>(fr + 160)), x22);
    x24 = vumul(fin(at<float>(fr + 164)), x22);
    x25 = vumul(fin(at<float>(fr + 168)), x22);
    x26 = vusub(x2, x2);
    q1 = at<q128>(fr + 112);
    q2 = at<q128>(fr + 128);
    q3 = at<q128>(fr + 144);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w7 = q3.lo >> 32 | w1 >> 32 << 32;
    w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w9 = q3.hi >> 32 | w2 >> 32 << 32;
    x27 = asfloat((uint32_t)w3);
    x28 = asfloat((uint32_t)(w3 >> 32));
    x29 = asfloat((uint32_t)w6);
    x30 = asfloat((uint32_t)(w6 >> 32));
    x31 = asfloat((uint32_t)w4);
    x32 = asfloat((uint32_t)(w4 >> 32));
    x33 = asfloat((uint32_t)w7);
    x34 = asfloat((uint32_t)(w7 >> 32));
    x35 = asfloat((uint32_t)w5);
    x36 = asfloat((uint32_t)(w5 >> 32));
    x37 = asfloat((uint32_t)w8);
    x38 = asfloat((uint32_t)(w8 >> 32));
    x39 = vuadd(vuadd(vuadd(vumul(fin(x30), x23), vumul(fin(x34), x24)), vumul(fin(x38), x25)), vumul(1.0f, x26));
    at<float>(fr + 48) = x27;
    at<float>(fr + 52) = x28;
    at<float>(fr + 56) = x29;
    at<float>(fr + 60) = x30;
    at<float>(fr + 64) = x31;
    at<float>(fr + 68) = x32;
    at<float>(fr + 72) = x33;
    at<float>(fr + 76) = x34;
    at<float>(fr + 80) = x35;
    at<float>(fr + 84) = x36;
    at<float>(fr + 88) = x37;
    at<float>(fr + 92) = x38;
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x31), x24)), vumul(fin(x35), x25)), vumul(0.0f, x26));
    at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x32), x24)), vumul(fin(x36), x25)), vumul(0.0f, x26));
    at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x33), x24)), vumul(fin(x37), x25)), vumul(0.0f, x26));
    at<float>(fr + 108) = vuadd(vusub(x39, x39), 1.0f);
    at<int32_t>(fr + 220) = p1;
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    vu.set(41, x14);
    vu.set(42, x15);
    vu.set(99, x30);
    vu.set(104, x35);
    vu.set(115, x26);
    tick(8);
    gamecore_sub_01442E58(fr + 16, fr);
    x40 = vu.get(43);
    at<float>(at<int32_t>(fr + 36) + 1508) = 1.0f;
    slot::SCRCharaTurnDirectInput(n1, 0.0f, fr, xd, nd, 0x14422d0u);
    tick(8);
    analyzeMotionProperty(n1, at<int32_t>(at<int32_t>(fr + 44)), fr + 624, fr + 628, fr + 368, 1.0f, 0.0f, fr, xd);
    x41 = vu.get(31);
    x42 = vu.get(35);
    x43 = vu.get(41);
    x44 = vu.get(42);
    x45 = p1->f32_0084;
    p1->f32_00f0 = fdiv(fin(at<float>(fr + 624)), fin(at<float>(fr + 628))) * fin(at<float>(fr + 188));
    tick(8);
    _initMovePathWork(fr + 16, fr + 208, x45, fr);
    n2 = p1->p_00ac;
    if (n2 != 0 && n2 != at<int32_t>(at<int32_t>(fr + 44)))
        p1->p_00ac = 0;
    tick(8);
    n3 = _compPassagePos(fr + 16);
    w10 = vu.hget(8);
    if (n3 != 0)
    {
        q4 = at<q128>(at<int32_t>(fr + 28));
        p1->q_0010 = q4;
        vu.hset(2, q4.hi);
        tick(8);
        gamecore_sub_01444568(p1);
    }
    if (fin(p1->f32_0060) != fin(g::f32_0146c98c))
        n4 = p1->i32_0004;
    else
    {
        p1->f32_0060 = at<float>(fr + 320);
        n4 = p1->i32_0004;
    }
    if (n4 != 0)
    {
        n5 = p1->i32_003c;
        if (n5 == 0)
        {
            p4 = at<int32_t>(fr + 28);
            if (at<int8_t>(at<int32_t>(fr + 36) + 3308) != 0)
            {
                if (p4 != 0)
                {
                    if (at<int32_t>(fr + 32) == 0)
                    {
                        w11 = p2->u64_03e0;
                        w12 = p2->u64_03e8;
                        w13 = p2->u64_03f0;
                        w14 = p2->u64_03f8;
                        n6 = p2->p_00e0;
                        at<uint64_t>(fr + 384) = w11;
                        at<uint64_t>(fr + 392) = w12;
                        at<uint64_t>(fr + 400) = w13;
                        at<uint64_t>(fr + 408) = w14;
                        if (n6 != 0)
                        {
                            tick(8);
                            setLockPassageWork(p2, 0);
                        }
                        else
                        {
                            tick(8);
                            setLockPassageWork(p2, 1);
                            if (!(0.08726646f < fin(p2->f32_03f8)))
                            {
                                p5 = at<int32_t>(fr + 36);
                                goto L_1442cd8;
                            }
                            p2->f32_03f8 = 0.08726646f;
                        }
                        p5 = at<int32_t>(fr + 36);
L_1442cd8:;
                        if (at<int32_t>(p5 + 1872) != p1->i32_0020)
                            x46 = at<float>(fr + 180);
                        else
                        {
                            tick(8);
                            n7 = chkAttainExecLayout(p2, at<int32_t>(fr + 28), at<int32_t>(fr + 40), p5, fr, xd);
                            x41 = vu.get(31);
                            x42 = vu.get(35);
                            x43 = vu.get(41);
                            x44 = vu.get(42);
                            x40 = vu.get(43);
                            if (n7 == 1)
                            {
                                tick(8);
                                setLockPassageWork(p2, 0);
                                n8 = p2->p_00e0;
                                goto L_1442df8;
                            }
                            x46 = at<float>(fr + 180);
                        }
                        if (0.0f >= fin(x46))
                        {
                            tick(8);
                            n9 = lib::memcmp((uint32_t)p1 + 80, at<int32_t>(fr + 28), 12);
                            w15 = vu.hget(3);
                            if (n9 != 0)
                            {
                                x47 = at<float>(fr + 320);
                                q5 = at<q128>(at<int32_t>(fr + 28));
                                p1->q_0050 = q5;
                                p1->f32_0060 = x47;
                                w15 = q5.hi;
                            }
                            vu.hset(3, w15);
                            tick(8);
                            gamecore_sub_01443E70(fr + 16, 1, fr);
                            n8 = p2->p_00e0;
                        }
                        else
                        {
                            if (at<int32_t>(fr + 340) == 0)
                                n10 = fr + 16 + 208;
                            else
                            {
                                x48 = fin(at<float>(fr + 352));
                                x49 = fin(at<float>(fr + 356));
                                x50 = fin(at<float>(fr + 360));
                                x42 = at<float>(fr + 364);
                                x51 = fin(x42);
                                x43 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 52)), x48), vumul(fin(at<float>(fr + 68)), x49)), vumul(fin(at<float>(fr + 84)), x50)), vumul(fin(at<float>(fr + 100)), x51));
                                x44 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 56)), x48), vumul(fin(at<float>(fr + 72)), x49)), vumul(fin(at<float>(fr + 88)), x50)), vumul(fin(at<float>(fr + 104)), x51));
                                x40 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 60)), x48), vumul(fin(at<float>(fr + 76)), x49)), vumul(fin(at<float>(fr + 92)), x50)), vumul(fin(at<float>(fr + 108)), x51));
                                at<float>(fr + 416) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x48), vumul(fin(at<float>(fr + 64)), x49)), vumul(fin(at<float>(fr + 80)), x50)), vumul(fin(at<float>(fr + 96)), x51));
                                at<float>(fr + 420) = x43;
                                at<float>(fr + 424) = x44;
                                at<float>(fr + 428) = x40;
                                at<float>(fr + 420) = 0.0f;
                                x52 = fin(at<float>(fr + 416));
                                x53 = fin(at<float>(fr + 420));
                                x54 = fin(at<float>(fr + 424));
                                x55 = at<float>(fr + 428);
                                x41 = vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54)));
                                x56 = vursqrt(1.0f, x41);
                                at<float>(fr + 416) = vumul(x52, x56);
                                at<float>(fr + 420) = vumul(x53, x56);
                                at<float>(fr + 424) = vumul(x54, x56);
                                at<float>(fr + 428) = x55;
                                n10 = fr + 416;
                            }
                            vu.set(31, x41);
                            vu.set(35, x42);
                            vu.set(41, x43);
                            vu.set(42, x44);
                            vu.set(43, x40);
                            slot::gamecore_sub_01443250(fr + 16 + 256, n10, 0, 0, 1, fr + 16, fr, xd, nd, 0x1442db4u);
                            n8 = p2->p_00e0;
                        }
L_1442df8:;
                        if (n8 == 0)
                        {
                            w16 = at<uint64_t>(fr + 392);
                            w17 = at<uint64_t>(fr + 400);
                            w18 = at<uint64_t>(fr + 408);
                            p2->u64_03e0 = at<uint64_t>(fr + 384);
                            p2->u64_03f8 = w18;
                            p2->u64_03e8 = w16;
                            p2->u64_03f0 = w17;
                        }
                    }
                    else if (0.0f < fin(at<float>(fr + 180)))
                    {
                        at<int32_t>(fr + 636) = 0;
                        tick(8);
                        gamecore_sub_014445A8(fr + 384, fr + 16, fr);
                        at<int32_t>(fr + 640) = 1;
                        x57 = fin(at<float>(fr + 384));
                        x58 = fin(at<float>(fr + 388));
                        x59 = fin(at<float>(fr + 392));
                        x60 = at<float>(fr + 396);
                        x61 = fin(x60);
                        x62 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 116)), x57), vumul(fin(at<float>(fr + 132)), x58)), vumul(fin(at<float>(fr + 148)), x59)), vumul(fin(at<float>(fr + 164)), x61));
                        x63 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 120)), x57), vumul(fin(at<float>(fr + 136)), x58)), vumul(fin(at<float>(fr + 152)), x59)), vumul(fin(at<float>(fr + 168)), x61));
                        x64 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 124)), x57), vumul(fin(at<float>(fr + 140)), x58)), vumul(fin(at<float>(fr + 156)), x59)), vumul(fin(at<float>(fr + 172)), x61));
                        at<float>(fr + 400) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 112)), x57), vumul(fin(at<float>(fr + 128)), x58)), vumul(fin(at<float>(fr + 144)), x59)), vumul(fin(at<float>(fr + 160)), x61));
                        at<float>(fr + 404) = x62;
                        at<float>(fr + 408) = x63;
                        at<float>(fr + 412) = x64;
                        at<float>(fr + 608) = fin(at<float>(at<int32_t>(fr + 36) + 1024)) * 57.295776f;
                        slot::iosCopyMatrix(fr + 544, fr + 16 + 32, xd, nd, 0x1442658u);
                        n11 = at<int32_t>(at<int32_t>(fr + 40) + 308);
                        at<int32_t>(fr) = fr + 544;
                        vu.set(35, x60);
                        vu.set(41, x62);
                        vu.set(42, x63);
                        vu.set(43, x64);
                        n12 = slot::ClipCollisionDirectCallBack(fr + 464, n11, fr + 400, g::a_01465884, 0, 0, 0, g::a_014383f0, fr, xd, nd, 0x144268cu);
                        x65 = vu.get(31);
                        x66 = vu.get(35);
                        x67 = vu.get(41);
                        x68 = vu.get(42);
                        x69 = vu.get(43);
                        w19 = vu.hget(2);
                        if (n12 == 0)
                        {
                            at<int32_t>(fr + 644) = fr + 16 + 208;
                            n13 = at<int32_t>(fr + 640);
                        }
                        else
                        {
                            x70 = fin(at<float>(fr + 528));
                            x71 = fin(at<float>(fr + 532));
                            x72 = fin(at<float>(fr + 536));
                            x73 = fin(at<float>(fr + 540));
                            x74 = at<float>(fr + 52);
                            x75 = at<float>(fr + 56);
                            x76 = at<float>(fr + 60);
                            x77 = at<float>(fr + 68);
                            x78 = at<float>(fr + 72);
                            x79 = at<float>(fr + 76);
                            x80 = at<float>(fr + 84);
                            x81 = at<float>(fr + 88);
                            x82 = at<float>(fr + 92);
                            x83 = at<float>(fr + 100);
                            x84 = at<float>(fr + 104);
                            x85 = at<float>(fr + 108);
                            at<float>(fr + 384) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x70), vumul(fin(at<float>(fr + 64)), x71)), vumul(fin(at<float>(fr + 80)), x72)), vumul(fin(at<float>(fr + 96)), x73));
                            at<float>(fr + 388) = vuadd(vuadd(vuadd(vumul(fin(x74), x70), vumul(fin(x77), x71)), vumul(fin(x80), x72)), vumul(fin(x83), x73));
                            at<float>(fr + 392) = vuadd(vuadd(vuadd(vumul(fin(x75), x70), vumul(fin(x78), x71)), vumul(fin(x81), x72)), vumul(fin(x84), x73));
                            at<float>(fr + 396) = vuadd(vuadd(vuadd(vumul(fin(x76), x70), vumul(fin(x79), x71)), vumul(fin(x82), x72)), vumul(fin(x85), x73));
                            at<int32_t>(fr + 644) = fr + 16 + 208;
                            tick(8);
                            CalcFootVec(fr + 416, fr + 384, fr + 16 + 256, fr + 16 + 208);
                            w19 = vu.hget(2);
                            x86 = fin(at<float>(fr + 416));
                            x87 = fin(at<float>(fr + 420));
                            x88 = fin(at<float>(fr + 424));
                            x65 = vuadd(vuadd(vumul(1.0f, vumul(x86, x86)), vumul(1.0f, vumul(x87, x87))), vumul(1.0f, vumul(x88, x88)));
                            x89 = vusqrt(x65);
                            if (fin(at<float>(at<int32_t>(fr + 36) + 996)) > x89)
                            {
                                q6 = at<q128>(fr + 272);
                                at<int32_t>(fr + 640) = 0;
                                at<q128>(fr + 384) = q6;
                                w19 = q6.hi;
                            }
                            else
                            {
                                x90 = fin(at<float>(fr + 416));
                                x91 = fin(at<float>(fr + 420));
                                x92 = fin(at<float>(fr + 424));
                                x93 = at<float>(fr + 428);
                                x94 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x90, x90)), vumul(1.0f, vumul(x91, x91))), vumul(1.0f, vumul(x92, x92))));
                                at<float>(fr + 416) = vumul(x90, x94);
                                at<float>(fr + 420) = vumul(x91, x94);
                                at<float>(fr + 424) = vumul(x92, x94);
                                at<float>(fr + 428) = x93;
                                x95 = x89 - fin(at<float>(at<int32_t>(fr + 36) + 996));
                                x96 = at<float>(fr + 420);
                                x97 = at<float>(fr + 424);
                                x98 = at<float>(fr + 428);
                                at<float>(fr + 416) = vumul(fin(at<float>(fr + 416)), x95);
                                at<float>(fr + 420) = vumul(fin(x96), x95);
                                at<float>(fr + 424) = vumul(fin(x97), x95);
                                at<float>(fr + 428) = x98;
                                x99 = at<float>(fr + 388);
                                x100 = at<float>(fr + 392);
                                x101 = at<float>(fr + 420);
                                x102 = at<float>(fr + 424);
                                x65 = vuadd(fin(at<float>(fr + 396)), fin(at<float>(fr + 428)));
                                at<float>(fr + 384) = vuadd(fin(at<float>(fr + 384)), fin(at<float>(fr + 416)));
                                at<float>(fr + 388) = vuadd(fin(x99), fin(x101));
                                at<float>(fr + 392) = vuadd(fin(x100), fin(x102));
                                at<float>(fr + 396) = x65;
                                at<float>(fr + 396) = 1.0f;
                            }
                            p6 = fr + 384;
                            x103 = fin(at<float>(p6));
                            x104 = fin(at<float>(p6 + 4));
                            x105 = fin(at<float>(p6 + 8));
                            x66 = at<float>(p6 + 12);
                            x106 = fin(x66);
                            p7 = fr + 16 + 96;
                            x67 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 4)), x103), vumul(fin(at<float>(fr + 16 + 96 + 20)), x104)), vumul(fin(at<float>(fr + 16 + 96 + 36)), x105)), vumul(fin(at<float>(fr + 16 + 96 + 52)), x106));
                            x68 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 8)), x103), vumul(fin(at<float>(fr + 16 + 96 + 24)), x104)), vumul(fin(at<float>(fr + 16 + 96 + 40)), x105)), vumul(fin(at<float>(fr + 16 + 96 + 56)), x106));
                            x69 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 12)), x103), vumul(fin(at<float>(fr + 16 + 96 + 28)), x104)), vumul(fin(at<float>(fr + 16 + 96 + 44)), x105)), vumul(fin(at<float>(fr + 16 + 96 + 60)), x106));
                            p8 = fr + 400;
                            at<float>(p8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7)), x103), vumul(fin(at<float>(fr + 16 + 96 + 16)), x104)), vumul(fin(at<float>(fr + 16 + 96 + 32)), x105)), vumul(fin(at<float>(fr + 16 + 96 + 48)), x106));
                            at<float>(p8 + 4) = x67;
                            at<float>(p8 + 8) = x68;
                            at<float>(p8 + 12) = x69;
                            n13 = at<int32_t>(fr + 640);
                        }
                        if (n13 != 0)
                        {
                            if (p1->i32_00d4 != 0)
                            {
                                q7 = p1->q_00e0;
                                at<q128>(fr + 400) = q7;
                                p9 = fr + 400;
                                x107 = fin(at<float>(p9));
                                x108 = fin(at<float>(p9 + 4));
                                x109 = fin(at<float>(p9 + 8));
                                x66 = at<float>(p9 + 12);
                                x110 = fin(x66);
                                p10 = fr + 16 + 32;
                                x67 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 4)), x107), vumul(fin(at<float>(fr + 16 + 32 + 20)), x108)), vumul(fin(at<float>(fr + 16 + 32 + 36)), x109)), vumul(fin(at<float>(fr + 16 + 32 + 52)), x110));
                                x68 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 8)), x107), vumul(fin(at<float>(fr + 16 + 32 + 24)), x108)), vumul(fin(at<float>(fr + 16 + 32 + 40)), x109)), vumul(fin(at<float>(fr + 16 + 32 + 56)), x110));
                                x69 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 12)), x107), vumul(fin(at<float>(fr + 16 + 32 + 28)), x108)), vumul(fin(at<float>(fr + 16 + 32 + 44)), x109)), vumul(fin(at<float>(fr + 16 + 32 + 60)), x110));
                                p11 = fr + 384;
                                at<float>(p11) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x107), vumul(fin(at<float>(fr + 16 + 32 + 16)), x108)), vumul(fin(at<float>(fr + 16 + 32 + 32)), x109)), vumul(fin(at<float>(fr + 16 + 32 + 48)), x110));
                                at<float>(p11 + 4) = x67;
                                at<float>(p11 + 8) = x68;
                                at<float>(p11 + 12) = x69;
                            }
                            else
                            {
                                n14 = at<int32_t>(fr + 644);
                                vu.hset(2, w19);
                                vu.set(31, x65);
                                x111 = fin(CalcDistancePointAndLine(fr + 384, fr + 16 + 256, n14));
                                if (!(x111 <= fin(at<float>(fr + 208))))
                                {
                                    x112 = fin(p1->f32_00a4);
                                    if (x112 != fin(g::f32_0146c990))
                                    {
                                        q8 = p1->q_00e0;
                                        at<q128>(fr + 400) = q8;
                                        p12 = fr + 400;
                                        x113 = fin(at<float>(p12));
                                        x114 = fin(at<float>(p12 + 4));
                                        x115 = fin(at<float>(p12 + 8));
                                        x66 = at<float>(p12 + 12);
                                        x116 = fin(x66);
                                        p13 = fr + 16 + 32;
                                        x67 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p13 + 4)), x113), vumul(fin(at<float>(fr + 16 + 32 + 20)), x114)), vumul(fin(at<float>(fr + 16 + 32 + 36)), x115)), vumul(fin(at<float>(fr + 16 + 32 + 52)), x116));
                                        x68 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p13 + 8)), x113), vumul(fin(at<float>(fr + 16 + 32 + 24)), x114)), vumul(fin(at<float>(fr + 16 + 32 + 40)), x115)), vumul(fin(at<float>(fr + 16 + 32 + 56)), x116));
                                        x69 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p13 + 12)), x113), vumul(fin(at<float>(fr + 16 + 32 + 28)), x114)), vumul(fin(at<float>(fr + 16 + 32 + 44)), x115)), vumul(fin(at<float>(fr + 16 + 32 + 60)), x116));
                                        p14 = fr + 384;
                                        at<float>(p14) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p13)), x113), vumul(fin(at<float>(fr + 16 + 32 + 16)), x114)), vumul(fin(at<float>(fr + 16 + 32 + 32)), x115)), vumul(fin(at<float>(fr + 16 + 32 + 48)), x116));
                                        at<float>(p14 + 4) = x67;
                                        at<float>(p14 + 8) = x68;
                                        at<float>(p14 + 12) = x69;
                                        x117 = fin(p1->f32_00f0);
                                        if (x112 >= x117)
                                            goto L_1442b08;
                                        x118 = fin(p1->f32_00a8);
                                        p15 = at<int32_t>(at<int32_t>(fr + 40) + 308);
                                        p16 = fr + 400;
                                        x119 = vusub(fin(at<float>(p16)), fin(at<float>(p15)));
                                        x120 = vusub(fin(at<float>(p16 + 8)), fin(at<float>(p15 + 8)));
                                        if (vusqrt(vuadd(vumul(x119, x119), vumul(x120, x120))) >= (x117 * x118 + fdiv(x112 - x117, x118) * 0.5f * x118 * x118) * 1.05f)
                                            goto L_1442b08;
                                        x121 = at<float>(fr + 308);
                                        x122 = at<float>(fr + 312);
                                        x123 = at<float>(fr + 316);
                                        p17 = fr + 400;
                                        x124 = at<float>(p17 + 4);
                                        x125 = at<float>(p17 + 8);
                                        x126 = at<float>(p17 + 12);
                                        at<float>(fr + 432) = vusub(fin(at<float>(fr + 304)), fin(at<float>(p17)));
                                        at<float>(fr + 436) = vusub(fin(x121), fin(x124));
                                        at<float>(fr + 440) = vusub(fin(x122), fin(x125));
                                        at<float>(fr + 444) = vusub(fin(x123), fin(x126));
                                        p18 = at<int32_t>(at<int32_t>(fr + 40) + 308);
                                        p19 = fr + 400;
                                        x127 = at<float>(p19 + 4);
                                        x128 = at<float>(p19 + 8);
                                        x129 = at<float>(p19 + 12);
                                        x130 = at<float>(p18 + 4);
                                        x131 = at<float>(p18 + 8);
                                        x132 = at<float>(p18 + 12);
                                        at<float>(fr + 448) = vusub(fin(at<float>(p19)), fin(at<float>(p18)));
                                        at<float>(fr + 452) = vusub(fin(x127), fin(x130));
                                        at<float>(fr + 456) = vusub(fin(x128), fin(x131));
                                        at<float>(fr + 460) = vusub(fin(x129), fin(x132));
                                        at<int32_t>(fr + 436) = 0;
                                        at<int32_t>(fr + 452) = 0;
                                        x133 = fin(at<float>(fr + 432));
                                        x134 = fin(at<float>(fr + 436));
                                        x135 = fin(at<float>(fr + 440));
                                        x136 = at<float>(fr + 444);
                                        x137 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x133, x133)), vumul(1.0f, vumul(x134, x134))), vumul(1.0f, vumul(x135, x135))));
                                        at<float>(fr + 432) = vumul(x133, x137);
                                        at<float>(fr + 436) = vumul(x134, x137);
                                        at<float>(fr + 440) = vumul(x135, x137);
                                        at<float>(fr + 444) = x136;
                                        x138 = fin(at<float>(fr + 448));
                                        x139 = fin(at<float>(fr + 452));
                                        x140 = fin(at<float>(fr + 456));
                                        x141 = at<float>(fr + 460);
                                        x142 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x138, x138)), vumul(1.0f, vumul(x139, x139))), vumul(1.0f, vumul(x140, x140))));
                                        at<float>(fr + 448) = vumul(x138, x142);
                                        at<float>(fr + 452) = vumul(x139, x142);
                                        at<float>(fr + 456) = vumul(x140, x142);
                                        at<float>(fr + 460) = x141;
                                        vu.hset(2, q8.hi);
                                        slot::iosGetCosf(0.52359873f, x143, nd, 0x1442a64u);
                                        x144 = vuadd(0.0f, 1.0f);
                                        x145 = vumul(fin(at<float>(fr + 436)), fin(at<float>(fr + 452)));
                                        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 432)), fin(at<float>(fr + 448)))), vumul(x144, x145)), vumul(x144, vumul(fin(at<float>(fr + 440)), fin(at<float>(fr + 456)))))) | 0))) >= fin(x143) || !(fin(p1->f32_00a0) < fin(at<float>(fr + 188)) * 1.05f) && !(x112 * 1.25f < fin(p1->f32_00f0)))
                                            goto L_1442b08;
                                        at<int32_t>(fr + 636) = 1;
                                    }
                                    else
                                    {
                                        tick(8);
                                        CalcFootVec(fr + 416, fr + 384, fr + 16 + 256, at<int32_t>(fr + 644));
                                        x146 = fdiv(x111 - fin(at<float>(fr + 208)), x111);
                                        p20 = fr + 416;
                                        x147 = at<float>(p20 + 4);
                                        x148 = at<float>(p20 + 8);
                                        x149 = at<float>(p20 + 12);
                                        p21 = fr + 416;
                                        at<float>(p21) = vumul(fin(at<float>(p20)), x146);
                                        at<float>(p21 + 4) = vumul(fin(x147), x146);
                                        at<float>(p21 + 8) = vumul(fin(x148), x146);
                                        at<float>(p21 + 12) = x149;
                                        p22 = fr + 384;
                                        x150 = at<float>(p22 + 4);
                                        x151 = at<float>(p22 + 8);
                                        x152 = at<float>(p22 + 12);
                                        p23 = fr + 416;
                                        x153 = at<float>(p23 + 4);
                                        x154 = at<float>(p23 + 8);
                                        x155 = at<float>(p23 + 12);
                                        p24 = fr + 384;
                                        at<float>(p24) = vuadd(fin(at<float>(p22)), fin(at<float>(p23)));
                                        at<float>(p24 + 4) = vuadd(fin(x150), fin(x153));
                                        at<float>(p24 + 8) = vuadd(fin(x151), fin(x154));
                                        at<float>(p24 + 12) = vuadd(fin(x152), fin(x155));
                                        at<float>(fr + 396) = 1.0f;
                                        p25 = fr + 384;
                                        x156 = fin(at<float>(p25));
                                        x157 = fin(at<float>(p25 + 4));
                                        x158 = fin(at<float>(p25 + 8));
                                        x66 = at<float>(p25 + 12);
                                        x159 = fin(x66);
                                        p26 = fr + 16 + 96;
                                        x67 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p26 + 4)), x156), vumul(fin(at<float>(fr + 16 + 96 + 20)), x157)), vumul(fin(at<float>(fr + 16 + 96 + 36)), x158)), vumul(fin(at<float>(fr + 16 + 96 + 52)), x159));
                                        x68 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p26 + 8)), x156), vumul(fin(at<float>(fr + 16 + 96 + 24)), x157)), vumul(fin(at<float>(fr + 16 + 96 + 40)), x158)), vumul(fin(at<float>(fr + 16 + 96 + 56)), x159));
                                        x69 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p26 + 12)), x156), vumul(fin(at<float>(fr + 16 + 96 + 28)), x157)), vumul(fin(at<float>(fr + 16 + 96 + 44)), x158)), vumul(fin(at<float>(fr + 16 + 96 + 60)), x159));
                                        p27 = fr + 400;
                                        at<float>(p27) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p26)), x156), vumul(fin(at<float>(fr + 16 + 96 + 16)), x157)), vumul(fin(at<float>(fr + 16 + 96 + 32)), x158)), vumul(fin(at<float>(fr + 16 + 96 + 48)), x159));
                                        at<float>(p27 + 4) = x67;
                                        at<float>(p27 + 8) = x68;
                                        at<float>(p27 + 12) = x69;
                                        q9 = at<q128>(fr + 400);
                                        at<int32_t>(fr + 636) = 1;
                                        p1->q_00e0 = q9;
                                    }
                                }
                                else
                                {
                                    x160 = p1->f32_00f0;
                                    if (fin(p1->f32_00a4) >= fin(x160))
                                    {
                                        q10 = p1->q_00e0;
                                        at<q128>(fr + 400) = q10;
                                        p28 = fr + 400;
                                        x161 = fin(at<float>(p28));
                                        x162 = fin(at<float>(p28 + 4));
                                        x163 = fin(at<float>(p28 + 8));
                                        x66 = at<float>(p28 + 12);
                                        x164 = fin(x66);
                                        p29 = fr + 16 + 32;
                                        x67 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p29 + 4)), x161), vumul(fin(at<float>(fr + 16 + 32 + 20)), x162)), vumul(fin(at<float>(fr + 16 + 32 + 36)), x163)), vumul(fin(at<float>(fr + 16 + 32 + 52)), x164));
                                        x68 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p29 + 8)), x161), vumul(fin(at<float>(fr + 16 + 32 + 24)), x162)), vumul(fin(at<float>(fr + 16 + 32 + 40)), x163)), vumul(fin(at<float>(fr + 16 + 32 + 56)), x164));
                                        x69 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p29 + 12)), x161), vumul(fin(at<float>(fr + 16 + 32 + 28)), x162)), vumul(fin(at<float>(fr + 16 + 32 + 44)), x163)), vumul(fin(at<float>(fr + 16 + 32 + 60)), x164));
                                        p30 = fr + 384;
                                        at<float>(p30) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p29)), x161), vumul(fin(at<float>(fr + 16 + 32 + 16)), x162)), vumul(fin(at<float>(fr + 16 + 32 + 32)), x163)), vumul(fin(at<float>(fr + 16 + 32 + 48)), x164));
                                        at<float>(p30 + 4) = x67;
                                        at<float>(p30 + 8) = x68;
                                        at<float>(p30 + 12) = x69;
                                    }
                                    else
                                    {
                                        q11 = at<q128>(fr + 400);
                                        p1->f32_00a4 = x160;
                                        p1->q_00e0 = q11;
                                    }
                                    x165 = at<float>(fr + 188);
                                    if (fin(p1->f32_00a0) < fin(x165))
                                        p1->f32_00a0 = x165;
                                    p1->i32_00a8 = 0;
                                }
                            }
                        }
L_1442b08:;
                        p31 = fr + 384;
                        x166 = at<float>(p31 + 4);
                        x167 = at<float>(p31 + 8);
                        x168 = at<float>(p31 + 12);
                        p32 = fr + 16 + 272;
                        x169 = at<float>(p32 + 4);
                        x170 = at<float>(p32 + 8);
                        x171 = at<float>(p32 + 12);
                        p33 = fr + 416;
                        at<float>(p33) = vusub(fin(at<float>(p31)), fin(at<float>(p32)));
                        at<float>(p33 + 4) = vusub(fin(x166), fin(x169));
                        at<float>(p33 + 8) = vusub(fin(x167), fin(x170));
                        at<float>(p33 + 12) = vusub(fin(x168), fin(x171));
                        at<int32_t>(fr + 420) = 0;
                        p34 = fr + 416;
                        x172 = fin(at<float>(p34));
                        x173 = fin(at<float>(p34 + 4));
                        x174 = fin(at<float>(p34 + 8));
                        x175 = at<float>(p34 + 12);
                        x176 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x172, x172)), vumul(1.0f, vumul(x173, x173))), vumul(1.0f, vumul(x174, x174))));
                        p35 = fr + 416;
                        at<float>(p35) = vumul(x172, x176);
                        at<float>(p35 + 4) = vumul(x173, x176);
                        at<float>(p35 + 8) = vumul(x174, x176);
                        at<float>(p35 + 12) = x175;
                        p36 = at<int32_t>(at<int32_t>(fr + 40) + 308);
                        p37 = fr + 400;
                        x177 = at<float>(p37 + 12);
                        x178 = at<float>(p36 + 12);
                        x179 = vusub(fin(at<float>(p37)), fin(at<float>(p36)));
                        x180 = vusub(fin(at<float>(p37 + 8)), fin(at<float>(p36 + 8)));
                        x181 = vusqrt(vuadd(vumul(x179, x179), vumul(x180, x180)));
                        p38 = at<int32_t>(fr + 644);
                        p39 = fr + 416;
                        x182 = at<float>(p38 + 12);
                        x183 = vuadd(0.0f, 1.0f);
                        x184 = vumul(fin(at<float>(p39 + 4)), fin(at<float>(p38 + 4)));
                        x185 = vumul(fin(at<float>(p39 + 8)), fin(at<float>(p38 + 8)));
                        x186 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p39)), fin(at<float>(p38)))), vumul(x183, x184)), vumul(x183, x185))) | 0)));
                        n15 = p1->i32_00d4;
                        if (n15 != 0)
                            n16 = at<int32_t>(fr + 640);
                        else
                        {
                            n16 = at<int32_t>(fr + 640);
                            if (!(x181 < fin(p2->f32_03cc)) && x186 > 0.0f)
                            {
                                n17 = at<int32_t>(fr + 640);
                                if (!(x181 < fin(p1->f32_00f0) * 0.16666666f))
                                {
                                    n18 = at<int32_t>(fr + 644);
                                    if (n17 != 0)
                                    {
                                        n19 = fr + 384;
                                        n20 = 0;
                                        n15 = 0;
                                        goto L_1442c60;
                                    }
                                    n16 = at<int32_t>(fr + 640);
                                }
                            }
                        }
                        if (n16 == 0)
                            n21 = at<int32_t>(fr + 216);
                        else
                        {
                            if (!(x181 < fin(p2->f32_03cc)) && x186 > 0.0f)
                            {
                                n21 = at<int32_t>(fr + 216);
                                goto L_1442c24;
                            }
                            p1->i32_00d4 = 1;
                            n21 = at<int32_t>(fr + 216);
                            n15 = 1;
                        }
L_1442c24:;
                        n20 = at<int32_t>(fr + 636);
                        if (n21 != 0)
                        {
                            n19 = fr + 16 + 256;
                            n18 = fr + 16 + 240;
                        }
                        else
                        {
                            n19 = fr + 16 + 256;
                            n18 = fr + 16 + 224;
                        }
L_1442c60:;
                        vu.hset(2, (uint64_t)(uint32_t)asint(x185) | sx64(asint(x182)) << 32);
                        vu.set(31, vusub(fin(x177), fin(x178)));
                        vu.set(35, x66);
                        vu.set(41, x67);
                        vu.set(42, x68);
                        vu.set(43, x69);
                        slot::gamecore_sub_01443250(n19, n18, n20, n15, 0, fr + 16, fr, xd, nd, 0x1442c68u);
                    }
                    else
                    {
                        tick(8);
                        gamecore_sub_01443E70(fr + 16, 0, fr);
                    }
                }
            }
            else if (p4 != 0)
            {
                p40 = slot::getLineDataByAreaIdx(p2, at<int16_t>(p4 + 22), at<int32_t>(p4 + 28), fr, xd, nd, 0x14423dcu);
                if (p40 != 0)
                {
                    if (at<int16_t>(p40 + 16) == 512)
                        goto L_1442e20;
                    if (at<int16_t>(p40 + 18) == 512)
                        return;
                }
                p41 = at<int32_t>(fr + 28);
                p42 = at<int32_t>(at<int32_t>(fr + 40) + 308);
                x187 = at<float>(p41 + 4);
                x188 = at<float>(p41 + 8);
                x189 = at<float>(p41 + 12);
                x190 = at<float>(p42 + 4);
                x191 = at<float>(p42 + 8);
                x192 = at<float>(p42 + 12);
                at<float>(fr + 384) = vusub(fin(at<float>(p41)), fin(at<float>(p42)));
                at<float>(fr + 388) = vusub(fin(x187), fin(x190));
                at<float>(fr + 392) = vusub(fin(x188), fin(x191));
                at<float>(fr + 396) = vusub(fin(x189), fin(x192));
                x193 = fin(at<float>(fr + 384));
                x194 = fin(at<float>(fr + 388));
                x195 = fin(at<float>(fr + 392));
                x196 = at<float>(fr + 396);
                x197 = vuadd(vuadd(vumul(1.0f, vumul(x193, x193)), vumul(1.0f, vumul(x194, x194))), vumul(1.0f, vumul(x195, x195)));
                x198 = vursqrt(1.0f, x197);
                at<float>(fr + 384) = vumul(x193, x198);
                at<float>(fr + 388) = vumul(x194, x198);
                at<float>(fr + 392) = vumul(x195, x198);
                at<float>(fr + 396) = x196;
                q12 = at<q128>(fr + 384);
                at<q128>(fr + 432) = q12;
                at<int32_t>(fr + 436) = 0;
                vu.hset(2, q12.hi);
                vu.set(31, x197);
                slot::GetQuaternionByAxisDirZY(fr + 416, fr + 432, g::a_001e0fb0, fr, xd, nd, 0x1442468u);
                p43 = at<int32_t>(fr + 40);
                x199 = g::f32_014657e0;
                x200 = fin(getRatioFromInterp(1.0f, x199));
                q13 = at<q128>(at<int32_t>(p43 + 316));
                at<q128>(fr + 448) = q13;
                x201 = vumul(fin(at<float>(fr + 420)), fin(at<float>(fr + 452)));
                x202 = vumul(fin(at<float>(fr + 424)), fin(at<float>(fr + 456)));
                x203 = vumul(fin(at<float>(fr + 428)), fin(at<float>(fr + 460)));
                at<float>(fr + 632) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 416)), fin(at<float>(fr + 448))), x201), x202), x203)) | 0));
                if (at<int32_t>(fr + 632) < 0)
                {
                    x204 = at<float>(fr + 452);
                    x205 = at<float>(fr + 456);
                    x206 = at<float>(fr + 460);
                    at<float>(fr + 448) = vumul(fin(at<float>(fr + 448)), -1.0f);
                    at<float>(fr + 452) = vumul(fin(x204), -1.0f);
                    at<float>(fr + 456) = vumul(fin(x205), -1.0f);
                    at<float>(fr + 460) = vumul(fin(x206), -1.0f);
                }
                p44 = fr + 416;
                x207 = at<float>(p44 + 4);
                x208 = at<float>(p44 + 8);
                p45 = fr + 448;
                x209 = at<float>(p45 + 4);
                x210 = at<float>(p45 + 8);
                x211 = vusub(1.0f, x200);
                x212 = vuadd(vumul(fin(at<float>(p44 + 12)), x200), vumul(fin(at<float>(p45 + 12)), x211));
                p46 = fr + 416;
                at<float>(p46) = vuadd(vumul(fin(at<float>(p44)), x200), vumul(fin(at<float>(p45)), x211));
                at<float>(p46 + 4) = vuadd(vumul(fin(x207), x200), vumul(fin(x209), x211));
                at<float>(p46 + 8) = vuadd(vumul(fin(x208), x200), vumul(fin(x210), x211));
                at<float>(p46 + 12) = x212;
                p47 = fr + 416;
                x213 = fin(at<float>(p47));
                x214 = fin(at<float>(p47 + 4));
                x215 = fin(at<float>(p47 + 8));
                x216 = fin(at<float>(p47 + 12));
                x217 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x213, x213), vumul(x214, x214)), vumul(x215, x215)), vumul(x216, x216)));
                p48 = fr + 416;
                at<float>(p48) = vumul(x213, x217);
                at<float>(p48 + 4) = vumul(x214, x217);
                at<float>(p48 + 8) = vumul(x215, x217);
                at<float>(p48 + 12) = vumul(x216, x217);
                x218 = fin(p1->f32_0088) * fin(g::f32_014657e0);
                p49 = fr + 384;
                x219 = at<float>(p49 + 4);
                x220 = at<float>(p49 + 8);
                x221 = at<float>(p49 + 12);
                p50 = fr + 384;
                at<float>(p50) = vumul(fin(at<float>(p49)), x218);
                at<float>(p50 + 4) = vumul(fin(x219), x218);
                at<float>(p50 + 8) = vumul(fin(x220), x218);
                at<float>(p50 + 12) = x221;
                p51 = at<int32_t>(at<int32_t>(fr + 40) + 308);
                p52 = fr + 384;
                x222 = at<float>(p52 + 4);
                x223 = at<float>(p52 + 8);
                x224 = at<float>(p52 + 12);
                x225 = at<float>(p51 + 4);
                x226 = at<float>(p51 + 8);
                at<float>(fr + 400) = vuadd(fin(at<float>(p52)), fin(at<float>(p51)));
                at<float>(fr + 404) = vuadd(fin(x222), fin(x225));
                at<float>(fr + 408) = vuadd(fin(x223), fin(x226));
                at<float>(fr + 412) = x224;
                at<float>(fr + 412) = 1.0f;
                n22 = at<int32_t>(fr + 24);
                vu.hset(2, (uint64_t)(uint32_t)asint(x202) | sx64(asint(x203)) << 32);
                vu.hset(3, q13.hi);
                vu.set(31, asfloat((uint32_t)(w10 >> 32)));
                vu.set(35, x211);
                vu.set(39, x212);
                tick(8);
                SetObjectGeoAndUnparent(n22, fr + 416, fr + 400, fr);
                slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(fr + 24), at<int32_t>(at<int32_t>(linked<0x1442580u, 0x1442584u>()) + 4), fr, xd, nd, 0x1442594u);
            }
        }
    }
    else
    {
        q14 = g::q_0146c7d0;
        p1->q_0010 = q14;
        vu.hset(2, q14.hi);
        tick(8);
        gamecore_sub_01444568(p1);
    }
L_1442e20:;
}

// gamecore_sub_01442E58 (0x1442e58)
void gamecore_sub_01442E58(gptr<S9238> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    p1->i32_0144 = 0;
    p1->f32_0150 = 0.0f;
    p1->f32_0154 = 0.0f;
    p1->f32_0158 = 0.0f;
    p1->f32_015c = 1.0f;
    const gptr<S10105> p2 = p1->p_0018;
    const float x1 = fin(p2->f32_0030);
    const float x2 = fin(p2->f32_0034);
    const float x3 = fin(p2->f32_0038);
    float x4 = p2->f32_003c;
    const float x5 = fin(x4);
    float x6 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x1), vumul(fin(p1->f32_0034), x2)), vumul(fin(p1->f32_0044), x3)), vumul(fin(p1->f32_0054), x5));
    float x7 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x1), vumul(fin(p1->f32_0038), x2)), vumul(fin(p1->f32_0048), x3)), vumul(fin(p1->f32_0058), x5));
    float x8 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x1), vumul(fin(p1->f32_003c), x2)), vumul(fin(p1->f32_004c), x3)), vumul(fin(p1->f32_005c), x5));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x1), vumul(fin(p1->f32_0030), x2)), vumul(fin(p1->f32_0040), x3)), vumul(fin(p1->f32_0050), x5));
    at<float>(fr + 52) = x6;
    at<float>(fr + 56) = x7;
    at<float>(fr + 60) = x8;
    at<int32_t>(fr + 52) = 0;
    const float x9 = fin(at<float>(fr + 48));
    const float x10 = fin(at<float>(fr + 52));
    const float x11 = fin(at<float>(fr + 56));
    float x12 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    const gptr<S1105> p3 = p1->p_000c;
    p1->f32_0140 = vusqrt(x12);
    if (p3 != 0)
    {
        int32_t n2{};
        if (p1->p_0010 == 0)
        {
            vu.set(31, x12);
            vu.set(35, x4);
            vu.set(41, x6);
            vu.set(42, x7);
            vu.set(43, x8);
            tick(8);
            const int32_t n1 = calcAttainPosForAttainRange(p1, fr + 96, fr + 64, fr + 80, p3, 0, 0, fr);
            q128 q1 = at<q128>(fr + 80);
            if (n1 == 0)
            {
                const gptr<S10103> p4 = p1->p_0004;
                p1->q_0120 = p1->p_000c->q_0000;
                q128 q2 = p4->q_00b0;
                p1->q_0150 = q2;
                p1->i32_0144 = p1->p_0004->i32_00a8;
                w2 = q2.hi;
            }
            else
            {
                q128 q3 = at<q128>(fr + 64);
                p1->i32_0144 = 1;
                p1->q_0150 = q1;
                p1->q_0120 = q3;
                w2 = q3.hi;
            }
            const uint32_t p5 = p1->p_0018->i32_0134;
            const float x13 = p1->f32_0124;
            const float x14 = p1->f32_0128;
            const float x15 = p1->f32_012c;
            const float x16 = at<float>(p5 + 4);
            const float x17 = at<float>(p5 + 8);
            const float x18 = at<float>(p5 + 12);
            const uint32_t p6 = fr;
            at<float>(p6) = vusub(fin(p1->f32_0120), fin(at<float>(p5)));
            at<float>(p6 + 4) = vusub(fin(x13), fin(x16));
            at<float>(p6 + 8) = vusub(fin(x14), fin(x17));
            at<float>(p6 + 12) = vusub(fin(x15), fin(x18));
            q128 q4 = at<q128>(fr);
            at<q128>(fr + 16) = q4;
            n2 = fr + 16;
            w1 = q4.hi;
        }
        else
        {
            q128 q5 = p3->q_0000;
            const gptr<S10103> p7 = p1->p_0004;
            p1->q_0120 = q5;
            const float x19 = p1->f32_0124;
            const float x20 = p1->f32_0128;
            const float x21 = p1->f32_012c;
            const float x22 = p7->f32_0034;
            const float x23 = p7->f32_0038;
            const float x24 = p7->f32_003c;
            at<float>(fr) = vusub(fin(p1->f32_0120), fin(p7->f32_0030));
            at<float>(fr + 4) = vusub(fin(x19), fin(x22));
            at<float>(fr + 8) = vusub(fin(x20), fin(x23));
            at<float>(fr + 12) = vusub(fin(x21), fin(x24));
            const gptr<S10104> p8 = p1->p_0010;
            const gptr<S1105> p9 = p1->p_000c;
            const float x25 = p8->f32_0004;
            const float x26 = p8->f32_0008;
            const float x27 = p8->f32_000c;
            const float x28 = p9->f32_0004;
            const float x29 = p9->f32_0008;
            const float x30 = p9->f32_000c;
            at<float>(fr + 16) = vusub(fin(p8->f32_0000), fin(p9->f32_0000));
            at<float>(fr + 20) = vusub(fin(x25), fin(x28));
            at<float>(fr + 24) = vusub(fin(x26), fin(x29));
            at<float>(fr + 28) = vusub(fin(x27), fin(x30));
            n2 = fr + 16;
            w2 = q5.hi;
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
        const float x36 = fin(at<float>(n2));
        const float x37 = fin(at<float>(n2 + 4));
        const float x38 = fin(at<float>(n2 + 8));
        const float x39 = at<float>(n2 + 12);
        const float x40 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38))));
        at<float>(n2) = vumul(x36, x40);
        at<float>(n2 + 4) = vumul(x37, x40);
        at<float>(n2 + 8) = vumul(x38, x40);
        at<float>(n2 + 12) = x39;
        const uint32_t p12 = fr;
        const float x41 = at<float>(p12 + 4);
        const float x42 = at<float>(p12 + 8);
        const float x43 = at<float>(p12 + 12);
        const float x44 = at<float>(n2 + 4);
        const float x45 = at<float>(n2 + 8);
        const float x46 = at<float>(n2 + 12);
        at<float>(fr + 32) = vuadd(fin(at<float>(p12)), fin(at<float>(n2)));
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
        const uint32_t p13 = (uint32_t)p1 + 32;
        const float x56 = at<float>(p13 + 4);
        const float x57 = at<float>(p13 + 8);
        const float x58 = at<float>(p13 + 12);
        const float x59 = at<float>((uint32_t)p1 + 32 + 20);
        const float x60 = at<float>((uint32_t)p1 + 32 + 24);
        const float x61 = at<float>((uint32_t)p1 + 32 + 28);
        const float x62 = at<float>((uint32_t)p1 + 32 + 36);
        const float x63 = at<float>((uint32_t)p1 + 32 + 40);
        const float x64 = at<float>((uint32_t)p1 + 32 + 44);
        const float x65 = at<float>((uint32_t)p1 + 32 + 52);
        const float x66 = at<float>((uint32_t)p1 + 32 + 56);
        const float x67 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_00e0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p13)), x52), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x53)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x54)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x55));
        p1->f32_00e4 = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
        p1->f32_00e8 = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
        p1->f32_00ec = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
        const uint32_t p14 = fr;
        const float x68 = fin(at<float>(p14));
        const float x69 = fin(at<float>(p14 + 4));
        const float x70 = fin(at<float>(p14 + 8));
        const float x71 = fin(at<float>(p14 + 12));
        const uint32_t p15 = (uint32_t)p1 + 32;
        const float x72 = at<float>(p15 + 4);
        const float x73 = at<float>(p15 + 8);
        const float x74 = at<float>(p15 + 12);
        const float x75 = at<float>((uint32_t)p1 + 32 + 20);
        const float x76 = at<float>((uint32_t)p1 + 32 + 24);
        const float x77 = at<float>((uint32_t)p1 + 32 + 28);
        const float x78 = at<float>((uint32_t)p1 + 32 + 36);
        const float x79 = at<float>((uint32_t)p1 + 32 + 40);
        const float x80 = at<float>((uint32_t)p1 + 32 + 44);
        const float x81 = at<float>((uint32_t)p1 + 32 + 52);
        const float x82 = at<float>((uint32_t)p1 + 32 + 56);
        const float x83 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_00d0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p15)), x68), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x69)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x70)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x71));
        p1->f32_00d4 = vuadd(vuadd(vuadd(vumul(fin(x72), x68), vumul(fin(x75), x69)), vumul(fin(x78), x70)), vumul(fin(x81), x71));
        p1->f32_00d8 = vuadd(vuadd(vuadd(vumul(fin(x73), x68), vumul(fin(x76), x69)), vumul(fin(x79), x70)), vumul(fin(x82), x71));
        p1->f32_00dc = vuadd(vuadd(vuadd(vumul(fin(x74), x68), vumul(fin(x77), x69)), vumul(fin(x80), x70)), vumul(fin(x83), x71));
        const float x84 = fin(at<float>(n2));
        const float x85 = fin(at<float>(n2 + 4));
        const float x86 = fin(at<float>(n2 + 8));
        const float x87 = fin(at<float>(n2 + 12));
        const uint32_t p16 = (uint32_t)p1 + 32;
        const float x88 = at<float>(p16 + 4);
        const float x89 = at<float>(p16 + 8);
        const float x90 = at<float>(p16 + 12);
        const float x91 = at<float>((uint32_t)p1 + 32 + 20);
        const float x92 = at<float>((uint32_t)p1 + 32 + 24);
        const float x93 = at<float>((uint32_t)p1 + 32 + 28);
        const float x94 = at<float>((uint32_t)p1 + 32 + 36);
        const float x95 = at<float>((uint32_t)p1 + 32 + 40);
        const float x96 = at<float>((uint32_t)p1 + 32 + 44);
        const float x97 = at<float>((uint32_t)p1 + 32 + 52);
        const float x98 = at<float>((uint32_t)p1 + 32 + 56);
        const float x99 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_00f0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16)), x84), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x85)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x86)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x87));
        p1->f32_00f4 = vuadd(vuadd(vuadd(vumul(fin(x88), x84), vumul(fin(x91), x85)), vumul(fin(x94), x86)), vumul(fin(x97), x87));
        p1->f32_00f8 = vuadd(vuadd(vuadd(vumul(fin(x89), x84), vumul(fin(x92), x85)), vumul(fin(x95), x86)), vumul(fin(x98), x87));
        p1->f32_00fc = vuadd(vuadd(vuadd(vumul(fin(x90), x84), vumul(fin(x93), x85)), vumul(fin(x96), x86)), vumul(fin(x99), x87));
        const uint32_t p17 = (uint32_t)p1 + 288;
        const float x100 = fin(at<float>(p17));
        const float x101 = fin(at<float>(p17 + 4));
        const float x102 = fin(at<float>(p17 + 8));
        const float x103 = fin(at<float>(p17 + 12));
        const uint32_t p18 = (uint32_t)p1 + 32;
        const float x104 = at<float>(p18 + 4);
        const float x105 = at<float>(p18 + 8);
        const float x106 = at<float>(p18 + 12);
        const float x107 = at<float>((uint32_t)p1 + 32 + 20);
        const float x108 = at<float>((uint32_t)p1 + 32 + 24);
        const float x109 = at<float>((uint32_t)p1 + 32 + 28);
        const float x110 = at<float>((uint32_t)p1 + 32 + 36);
        const float x111 = at<float>((uint32_t)p1 + 32 + 40);
        const float x112 = at<float>((uint32_t)p1 + 32 + 44);
        const float x113 = at<float>((uint32_t)p1 + 32 + 52);
        const float x114 = at<float>((uint32_t)p1 + 32 + 56);
        const float x115 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_0100 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p18)), x100), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x101)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x102)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x103));
        p1->f32_0104 = vuadd(vuadd(vuadd(vumul(fin(x104), x100), vumul(fin(x107), x101)), vumul(fin(x110), x102)), vumul(fin(x113), x103));
        p1->f32_0108 = vuadd(vuadd(vuadd(vumul(fin(x105), x100), vumul(fin(x108), x101)), vumul(fin(x111), x102)), vumul(fin(x114), x103));
        p1->f32_010c = vuadd(vuadd(vuadd(vumul(fin(x106), x100), vumul(fin(x109), x101)), vumul(fin(x112), x102)), vumul(fin(x115), x103));
        const uint32_t p19 = p1->p_0018->i32_0134;
        const float x116 = fin(at<float>(p19));
        const float x117 = fin(at<float>(p19 + 4));
        const float x118 = fin(at<float>(p19 + 8));
        x4 = at<float>(p19 + 12);
        const float x119 = fin(x4);
        const uint32_t p20 = (uint32_t)p1 + 32;
        x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20 + 4)), x116), vumul(fin(at<float>((uint32_t)p1 + 32 + 20)), x117)), vumul(fin(at<float>((uint32_t)p1 + 32 + 36)), x118)), vumul(fin(at<float>((uint32_t)p1 + 32 + 52)), x119));
        x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20 + 8)), x116), vumul(fin(at<float>((uint32_t)p1 + 32 + 24)), x117)), vumul(fin(at<float>((uint32_t)p1 + 32 + 40)), x118)), vumul(fin(at<float>((uint32_t)p1 + 32 + 56)), x119));
        x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20 + 12)), x116), vumul(fin(at<float>((uint32_t)p1 + 32 + 28)), x117)), vumul(fin(at<float>((uint32_t)p1 + 32 + 44)), x118)), vumul(fin(at<float>((uint32_t)p1 + 32 + 60)), x119));
        p1->f32_0110 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20)), x116), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x117)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x118)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x119));
        p1->f32_0114 = x6;
        p1->f32_0118 = x7;
        p1->f32_011c = x8;
        p1->i32_00e4 = 0;
        p1->i32_00d4 = 0;
        p1->i32_00f4 = 0;
        const float x120 = fin(p1->f32_00e0);
        const float x121 = fin(p1->f32_00e4);
        const float x122 = fin(p1->f32_00e8);
        const float x123 = p1->f32_00ec;
        const float x124 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x120, x120)), vumul(1.0f, vumul(x121, x121))), vumul(1.0f, vumul(x122, x122))));
        p1->f32_00e0 = vumul(x120, x124);
        p1->f32_00e4 = vumul(x121, x124);
        p1->f32_00e8 = vumul(x122, x124);
        p1->f32_00ec = x123;
        const float x125 = fin(p1->f32_00d0);
        const float x126 = fin(p1->f32_00d4);
        const float x127 = fin(p1->f32_00d8);
        const float x128 = p1->f32_00dc;
        const float x129 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x125, x125)), vumul(1.0f, vumul(x126, x126))), vumul(1.0f, vumul(x127, x127))));
        p1->f32_00d0 = vumul(x125, x129);
        p1->f32_00d4 = vumul(x126, x129);
        p1->f32_00d8 = vumul(x127, x129);
        p1->f32_00dc = x128;
        const float x130 = fin(p1->f32_00f0);
        const float x131 = fin(p1->f32_00f4);
        const float x132 = fin(p1->f32_00f8);
        const float x133 = p1->f32_00fc;
        const float x134 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x130, x130)), vumul(1.0f, vumul(x131, x131))), vumul(1.0f, vumul(x132, x132))));
        p1->f32_00f0 = vumul(x130, x134);
        p1->f32_00f4 = vumul(x131, x134);
        p1->f32_00f8 = vumul(x132, x134);
        p1->f32_00fc = x133;
        const float x135 = p1->f32_00e0;
        const float x136 = p1->f32_00e8;
        vu.hset(2, w1);
        vu.hset(3, w2);
        uint32_t nd{};
        float x137{};
        slot::iosGetATan2fExact(x135, x136, fr, x137, nd, 0x14431d0u);
        float x138{};
        slot::iosGetATan2fExact(p1->f32_00d0, p1->f32_00d8, fr, x138, nd, 0x14431e0u);
        const float x139 = p1->f32_00f8;
        p1->f32_0130 = x138;
        float x140{};
        slot::iosGetATan2fExact(p1->f32_00f0, x139, fr, x140, nd, 0x14431f0u);
        const float x141 = p1->f32_0130;
        p1->f32_0134 = x140;
        p1->f32_0138 = fin(x137) - fin(x141);
        const float x142 = p1->f32_011c;
        const float x143 = p1->f32_010c;
        const float x144 = vusub(fin(p1->f32_0110), fin(p1->f32_0100));
        const float x145 = vusub(fin(p1->f32_0118), fin(p1->f32_0108));
        p1->f32_013c = vusqrt(vuadd(vumul(x144, x144), vumul(x145, x145)));
        x12 = vusub(fin(x142), fin(x143));
    }
    vu.set(31, x12);
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_01443E70 (0x1443e70)
void gamecore_sub_01443E70(gptr<S9241> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t p2{}, p4{}, nd{}, p5{}, n2{}, p6{}, n5{};
    gptr<S1105> p3{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, xd{};
    int32_t n3{}, n4{}, n6{}, n7{};
    p2 = p1->i32_00cc;
    p3 = p1->p_0004;
    p4 = p1->p_0018->i32_0134;
    x1 = at<float>(p2 + 84);
    x2 = at<float>(p2 + 88);
    x3 = at<float>(p2 + 92);
    x4 = at<float>(p4 + 4);
    x5 = at<float>(p4 + 8);
    x6 = at<float>(p4 + 12);
    at<float>(fr) = vusub(fin(at<float>(p2 + 80)), fin(at<float>(p4)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    at<float>(fr + 12) = 1.0f;
    x7 = fin(at<float>(fr));
    x8 = fin(at<float>(fr + 4));
    x9 = fin(at<float>(fr + 8));
    x10 = at<float>(fr + 12);
    x11 = fin(x10);
    x12 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x7), vumul(fin(p1->f32_0034), x8)), vumul(fin(p1->f32_0044), x9)), vumul(fin(p1->f32_0054), x11));
    x13 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x7), vumul(fin(p1->f32_0038), x8)), vumul(fin(p1->f32_0048), x9)), vumul(fin(p1->f32_0058), x11));
    x14 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x7), vumul(fin(p1->f32_003c), x8)), vumul(fin(p1->f32_004c), x9)), vumul(fin(p1->f32_005c), x11));
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x7), vumul(fin(p1->f32_0030), x8)), vumul(fin(p1->f32_0040), x9)), vumul(fin(p1->f32_0050), x11));
    at<float>(fr + 4) = x12;
    at<float>(fr + 8) = x13;
    at<float>(fr + 12) = x14;
    at<int32_t>(fr + 4) = 0;
    x15 = fin(at<float>(fr));
    x16 = fin(at<float>(fr + 4));
    x17 = fin(at<float>(fr + 8));
    x18 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17))));
    x19 = fin(at<float>(fr));
    x20 = fin(at<float>(fr + 4));
    x21 = fin(at<float>(fr + 8));
    x22 = at<float>(fr + 12);
    x23 = vuadd(vuadd(vumul(1.0f, vumul(x19, x19)), vumul(1.0f, vumul(x20, x20))), vumul(1.0f, vumul(x21, x21)));
    x24 = vursqrt(1.0f, x23);
    at<float>(fr) = vumul(x19, x24);
    at<float>(fr + 4) = vumul(x20, x24);
    at<float>(fr + 8) = vumul(x21, x24);
    at<float>(fr + 12) = x22;
    slot::iosGetATan2fExact(at<float>(fr), at<float>(fr + 8), fr, x25, nd, 0x1443f50u);
    vu.set(31, x23);
    vu.set(35, x10);
    vu.set(41, x12);
    vu.set(42, x13);
    vu.set(43, x14);
    tick(8);
    x26 = adjustCurveAngleForCollision(p1, x25, 1.5707963f, 2.0f, fr);
    x27 = fin(x26);
    x28 = at<float>(p2 + 96);
    x29 = g::f32_014657e0;
    x30 = p1->f32_00a0;
    at<float>(p2 + 96) = x26;
    x31 = at<float>(p2 + 136);
    x32 = fdiv(x27 - fin(x28), fin(x29)) * fin(x30);
    if (at<int32_t>(p2 + 176) != at<int32_t>(p1->i32_001c))
    {
        x33 = fin(fabs_(x26));
        if (fdiv(x33, fin(at<float>(p2 + 100))) < fdiv(x18, fin(x31)))
        {
            if (n1 == 0)
                p5 = p1->i32_0014;
            else
            {
                if (fin(p3->f32_03f4) >= x18)
                    goto L_1444078;
                p5 = p1->i32_0014;
            }
            if (!(at<int32_t>(p5 + 1872) != at<int32_t>(p2 + 32)))
            {
                tick(8);
                gamecore_sub_01444760(p1, n1, fr);
                return;
            }
        }
L_1444078:;
        if (0.052359875f >= x27)
            x34 = p1->f32_0160;
        else
        {
            if (-0.052359875f <= x27 + x32)
            {
                n2 = linkhi<0x1444094u>();
                goto L_14440d0;
            }
            x34 = p1->f32_0160;
        }
        x35 = fin(x34);
        if (0.52359873f >= x35)
            x36 = -0.052359875f;
        else
        {
            if (2.3561943f < x33)
            {
                n2 = linkhi<0x14440ccu>();
                goto L_14440d0;
            }
            x36 = -0.052359875f;
        }
        if (x27 >= x36 || x27 + x32 > 0.052359875f)
        {
            if (x35 >= -0.52359873f || 2.3561943f >= x33)
            {
                if (n1 == 0)
                {
                    if (at<int32_t>(p1->i32_0014 + 1872) != at<int32_t>(p2 + 32))
                        return;
                    tick(8);
                    gamecore_sub_01444760(p1, 0, fr);
                    goto L_1444200;
                }
                tick(8);
                n3 = chkAttainExecLayout(p3, p2 + 80, p1->p_0018, p1->i32_0014, fr, xd);
                if (p3->p_00e0 != 0 || n3 != 1)
                {
                    tick(8);
                    gamecore_sub_01444228(p1, n3, x26, fr);
                    return;
                }
                p6 = at<int32_t>(linked<0x14441b0u, 0x14441b8u>());
                n4 = p1->i32_0008;
                goto L_14441bc;
            }
            n5 = linkhi<0x1444148u>();
        }
        else
            n5 = linkhi<0x1444118u>();
        slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(n5 + linklo<0x1444150u>()) + 4), fr, xd, nd, 0x144415cu);
        tick(8);
        n6 = gamecore_sub_01444370(p1, n1);
        if (n6 == 0)
            goto L_1444200;
        p6 = at<int32_t>(linked<0x144416cu, 0x1444178u>());
        n4 = p1->i32_0008;
        goto L_14441bc;
L_14440d0:;
        slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(n2 + linklo<0x14440d4u>()) + 4), fr, xd, nd, 0x14440e0u);
        tick(8);
        n7 = gamecore_sub_01444370(p1, n1);
        if (n7 != 0)
        {
            p6 = at<int32_t>(linked<0x14440f0u, 0x14440fcu>());
            n4 = p1->i32_0008;
            goto L_14441bc;
        }
L_1444200:;
        return;
    }
    if (1.3962634f >= x27)
    {
        if (x27 >= -1.3962634f)
            return;
        p6 = at<int32_t>(linked<0x1444008u, 0x1444014u>());
        n4 = p1->i32_0008;
    }
    else
    {
        p6 = at<int32_t>(linked<0x1443fdcu, 0x1443fe8u>());
        n4 = p1->i32_0008;
    }
L_14441bc:;
    slot::CharaCtrlSetScriptCtrlStatus(n4, at<int32_t>(p6 + 4), fr, xd, nd, 0x14441c4u);
}

// gamecore_sub_01444228 (0x1444228)
void gamecore_sub_01444228(gptr<S9242> p1, uint32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x2{}, x3{}, xd{};
    int32_t n3{};
    uint32_t n2{}, nd{};
    x2 = fin(x1);
    if (n1 >= 6u)
        return;
    switch (n1)
    {
    case 0:
    {
        x3 = fin(fabs_(x1));
        if (1.5707963f < x3)
        {
            if (0.0f > x2)
            {
                if (2.3561943f >= x3)
                    n3 = p1->p_0008;
                else
                {
                    if (0.52359873f < fin(p1->f32_0160))
                    {
                        n2 = linkhi<0x14442dcu>();
                        goto L_14442e0;
                    }
                    n3 = p1->p_0008;
                }
                slot::CharaCtrlSetScriptCtrlStatus(n3, at<int32_t>(at<int32_t>(linkhi<0x14442bcu>() + linklo<0x14442fcu>()) + 4), fr + 16, xd, nd, 0x0u);
                return;
            }
            n2 = linkhi<0x14442a4u>();
L_14442e0:;
            slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(n2 + linklo<0x14442e4u>()) + 4), fr + 16, xd, nd, 0x0u);
            return;
        }
        gamecore_sub_01444760(p1, 1, sp);
        return;
    }
    case 1: case 4:
    {
        return;
    }
    case 2:
    {
        gamecore_sub_01444760(p1, 1, sp);
        return;
    }
    case 3:
    {
        slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1444250u, 0x1444258u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    case 5:
    {
        if (0.0f > x2)
        {
            slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x144432cu, 0x1444354u>()) + 4), fr, xd, nd, 0x1444360u);
            return;
        }
        slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1444330u, 0x1444338u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_01444370 (0x1444370)
int32_t gamecore_sub_01444370(gptr<S9243> p1, int32_t n1)
{
    const gptr<S10109> p2 = p1->p_00cc;
    if (p2->i32_0034 == 0)
        return 0;
    int32_t n3{};
    if (p1->i32_00c4 == 0)
        n3 = p1->i32_00c8;
    else
    {
        if (fin(p2->f32_0064) * 0.5f < fin(fabs_(p1->f32_0130)))
            return 0;
        n3 = p1->i32_00c8;
    }
    if (n3 == 0 || fdiv(fin(p1->f32_013c), fin(p2->f32_0088)) >= 1.0f || !(fin(p2->f32_0064) * 0.5f < fin(fabs_(p1->f32_0134))))
    {
        if (n1 != 0)
        {
            const int32_t n4 = p2->i32_0030;
            if (n4 == 0)
                return 1;
            const float x1 = fin(p1->f32_013c);
            const float x2 = p2->f32_0088;
            if (9.0f >= x1 || fdiv(fin(fabs_(p1->f32_0130)), fin(p2->f32_0064)) >= fdiv(x1, fin(x2)))
                return 0;
            return 1;
        }
        if (fdiv(fin(p1->f32_013c), fin(p2->f32_0088)) >= 1.0f || !(fin(p2->f32_0064) * 0.5f < fin(fabs_(p1->f32_0134))))
            return 1;
        return 0;
    }
    return 0;
}

// gamecore_sub_01444518 (0x1444518)
void gamecore_sub_01444518(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    const float x1 = g::f32_0146c9b8;
    p1->i32_0030 = 1;
    p1->f32_0040 = x1;
    p1->i32_00f0 = 0;
    p1->i32_0034 = 0;
    p1->i32_0038 = 1;
    p1->p_00ac = 0;
    p1->i32_003c = 0;
    gamecore_sub_01444568(p1);
}

// gamecore_sub_01444568 (0x1444568)
void gamecore_sub_01444568(gptr<S8240> p1)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = g::f32_0146c9bc;
    const float x2 = g::f32_0146c9c0;
    p1->q_0050 = p1->q_0010;
    p1->f32_00a4 = x2;
    p1->f32_00a8 = x1;
    p1->f32_0060 = x1;
    p1->i32_00a0 = 0;
    p1->i32_00d4 = 0;
    q128 q1 = g::q_0146c7d0;
    p1->q_00e0 = q1;
    vu.hset(2, q1.hi);
}

// gamecore_sub_014445A8 (0x14445a8)
void gamecore_sub_014445A8(gptr<S9250> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const float x1 = p2->f32_0138;
    const gptr<S1105> p3 = p2->p_00cc;
    const float x2 = p3->f32_0064;
    const float x3 = fin(x2);
    const float x4 = fdiv(fin(fabs_(x1)), x3);
    const float x5 = fin(g::f32_0146c9d8);
    float xd{};
    if (0.0f > fin(x1))
        iosRotMatrixY(fr, x3 * x5, fr, xd);
    else
        iosRotMatrixY(fr, fin(-x2) * x5, fr, xd);
    q128 q1 = g::q_001e0f90;
    p1->q_0000 = q1;
    q128 q2 = p2->q_00e0;
    at<q128>(fr + 64) = q2;
    const float x6 = fin(p3->f32_00f0);
    const float x7 = at<float>(fr + 68);
    const float x8 = at<float>(fr + 72);
    const float x9 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x6);
    at<float>(fr + 68) = vumul(fin(x7), x6);
    at<float>(fr + 72) = vumul(fin(x8), x6);
    at<float>(fr + 76) = x9;
    const float x10 = at<float>(fr + 64);
    const float x11 = at<float>(fr + 72);
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 64) = -x10;
    at<float>(fr + 72) = -x11;
    const float x12 = at<float>(fr + 68);
    const float x13 = at<float>(fr + 72);
    const float x14 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x5);
    at<float>(fr + 68) = vumul(fin(x12), x5);
    at<float>(fr + 72) = vumul(fin(x13), x5);
    at<float>(fr + 76) = x14;
    if (0.0f < x4)
    {
        float x15 = 0.0f;
        for (;;)
        {
            const float x16 = p1->f32_0004;
            const float x17 = p1->f32_0008;
            const float x18 = p1->f32_000c;
            const uint32_t p4 = fr + 64;
            const float x19 = at<float>(p4 + 4);
            const float x20 = at<float>(p4 + 8);
            const float x21 = at<float>(p4 + 12);
            p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p4)));
            p1->f32_0004 = vuadd(fin(x16), fin(x19));
            p1->f32_0008 = vuadd(fin(x17), fin(x20));
            p1->f32_000c = vuadd(fin(x18), fin(x21));
            const float x22 = x15 + x5;
            const uint32_t p5 = fr + 64;
            const float x23 = fin(at<float>(p5));
            const float x24 = fin(at<float>(p5 + 4));
            const float x25 = fin(at<float>(p5 + 8));
            const float x26 = fin(at<float>(p5 + 12));
            const uint32_t p6 = fr;
            const float x27 = at<float>(p6 + 4);
            const float x28 = at<float>(p6 + 8);
            const float x29 = at<float>(p6 + 12);
            const float x30 = at<float>(fr + 20);
            const float x31 = at<float>(fr + 24);
            const float x32 = at<float>(fr + 28);
            const float x33 = at<float>(fr + 36);
            const float x34 = at<float>(fr + 40);
            const float x35 = at<float>(fr + 44);
            const float x36 = at<float>(fr + 52);
            const float x37 = at<float>(fr + 56);
            const float x38 = at<float>(fr + 60);
            const uint32_t p7 = fr + 64;
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x23), vumul(fin(at<float>(fr + 16)), x24)), vumul(fin(at<float>(fr + 32)), x25)), vumul(fin(at<float>(fr + 48)), x26));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x30), x24)), vumul(fin(x33), x25)), vumul(fin(x36), x26));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x31), x24)), vumul(fin(x34), x25)), vumul(fin(x37), x26));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x32), x24)), vumul(fin(x35), x25)), vumul(fin(x38), x26));
            if (x22 >= x4)
                break;
            x15 = x22;
        }
    }
    const float x39 = p1->f32_0004;
    const float x40 = p1->f32_0008;
    const float x41 = p1->f32_000c;
    const uint32_t p8 = (uint32_t)p2 + 256;
    const float x42 = at<float>(p8 + 4);
    const float x43 = at<float>(p8 + 8);
    const float x44 = at<float>(p8 + 12);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p8)));
    p1->f32_0004 = vuadd(fin(x39), fin(x42));
    p1->f32_0008 = vuadd(fin(x40), fin(x43));
    p1->f32_000c = vuadd(fin(x41), fin(x44));
    p1->f32_000c = 1.0f;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// gamecore_sub_01444738 (0x1444738)
int32_t gamecore_sub_01444738(gptr<S9251> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const float x3 = p1->p_00cc->f32_0068;
    return chkEstimatCollisionCore(p1, n1, (uint32_t)p1 + 288, x1, x2, x3, sp);
}

// gamecore_sub_01444760 (0x1444760)
void gamecore_sub_01444760(gptr<S9243> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S10109> p2 = p1->p_00cc;
    uint32_t nd{};
    float xd{};
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1444764u, 0x1444780u>()) + 4), fr, xd, nd, 0x1444794u);
    const int32_t n2 = gamecore_sub_01444370(p1, n1);
    if (n2 == 0)
    {
        if (!(fin(p2->f32_0040) < fin(p1->f32_00ac)))
            return;
        at<int32_t>(p1->i32_0014 + 1508) = 0;
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14447a4u, 0x14447acu>()) + 4), sp, xd, nd, 0x0u);
}

// updateHumanCtrlWork (0x1444820)
void updateHumanCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 464;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, xd{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{};
    uint32_t p3{}, nd{}, p4{}, p5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    x2 = fin(x1);
    tick(8);
    _initBaseMoveTmpWork(n1, fr, p1, p2, fr);
    p3 = at<int32_t>(fr + 20);
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    x5 = vuadd(0.0f, 1.0f);
    x6 = fin(at<float>(p3 + 1148));
    x7 = vumul(fin(at<float>(p3 + 1140)), x5);
    x8 = vumul(fin(at<float>(p3 + 1144)), x3);
    x9 = vumul(fin(at<float>(p3 + 1136)), x4);
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x8, vumul(0.0f, 0.0f));
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vuadd(x8, vumul(x11, x4));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vumul(x10, x13);
    x17 = vumul(x11, x14);
    x18 = vumul(x12, x15);
    x19 = vumul(x11, x15);
    x20 = vumul(x12, x13);
    x21 = vumul(x10, x14);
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
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    x22 = vusub(0.0f, 1.0f);
    x23 = vumul(fin(at<float>(fr + 80)), x22);
    x24 = vumul(fin(at<float>(fr + 84)), x22);
    x25 = vumul(fin(at<float>(fr + 88)), x22);
    x26 = vusub(x2, x2);
    q1 = at<q128>(fr + 32);
    q2 = at<q128>(fr + 48);
    q3 = at<q128>(fr + 64);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w7 = q3.lo >> 32 | w1 >> 32 << 32;
    w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w9 = q3.hi >> 32 | w2 >> 32 << 32;
    x27 = asfloat((uint32_t)w3);
    x28 = asfloat((uint32_t)(w3 >> 32));
    x29 = asfloat((uint32_t)w6);
    x30 = asfloat((uint32_t)(w6 >> 32));
    x31 = asfloat((uint32_t)w4);
    x32 = asfloat((uint32_t)(w4 >> 32));
    x33 = asfloat((uint32_t)w7);
    x34 = asfloat((uint32_t)(w7 >> 32));
    x35 = asfloat((uint32_t)w5);
    x36 = asfloat((uint32_t)(w5 >> 32));
    x37 = asfloat((uint32_t)w8);
    x38 = asfloat((uint32_t)(w8 >> 32));
    x39 = vuadd(vuadd(vuadd(vumul(fin(x30), x23), vumul(fin(x34), x24)), vumul(fin(x38), x25)), vumul(1.0f, x26));
    at<float>(fr + 32) = x27;
    at<float>(fr + 36) = x28;
    at<float>(fr + 40) = x29;
    at<float>(fr + 44) = x30;
    at<float>(fr + 48) = x31;
    at<float>(fr + 52) = x32;
    at<float>(fr + 56) = x33;
    at<float>(fr + 60) = x34;
    at<float>(fr + 64) = x35;
    at<float>(fr + 68) = x36;
    at<float>(fr + 72) = x37;
    at<float>(fr + 76) = x38;
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x31), x24)), vumul(fin(x35), x25)), vumul(0.0f, x26));
    at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x32), x24)), vumul(fin(x36), x25)), vumul(0.0f, x26));
    at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x33), x24)), vumul(fin(x37), x25)), vumul(0.0f, x26));
    at<float>(fr + 92) = vuadd(vusub(x39, x39), 1.0f);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosInverseMatrix(fr + 96, fr + 32, xd, nd, 0x1444970u);
    at<int32_t>(fr + 204) = p1;
    vu.set(41, x14);
    vu.set(42, x15);
    vu.set(99, x30);
    vu.set(104, x35);
    vu.set(115, x26);
    tick(8);
    gamecore_sub_01444C38(fr, fr);
    slot::SCRCharaTurnDirectInput(n1, 0.0f, fr, xd, nd, 0x1444988u);
    tick(8);
    _initMovePathWork(fr, fr + 192, p1->f32_0034, fr);
    tick(8);
    n2 = _compPassagePos(fr);
    w10 = vu.hget(2);
    if (n2 != 0)
    {
        q4 = at<q128>(at<int32_t>(fr + 12));
        p1->q_0010 = q4;
        vu.hset(2, q4.hi);
        slot::gamecore_sub_014454E0(xd, nd, 0x14449b8u);
        w10 = q4.hi;
    }
    if (p1->i32_0004 != 0)
    {
        n3 = at<int32_t>(fr + 12);
        if (n3 == 0)
        {
            vu.hset(2, w10);
            return;
        }
        if (at<int32_t>(fr + 16) == 0)
        {
            w11 = p2->u64_03e8;
            w12 = p2->u64_03f0;
            w13 = p2->u64_03f8;
            n4 = p2->p_00e0;
            at<uint64_t>(fr + 368) = p2->u64_03e0;
            at<uint64_t>(fr + 376) = w11;
            at<uint64_t>(fr + 384) = w12;
            at<uint64_t>(fr + 392) = w13;
            if (n4 != 0)
            {
                vu.hset(2, w10);
                tick(8);
                setLockPassageWork(p2, 0);
                p4 = at<int32_t>(fr + 20);
            }
            else
            {
                vu.hset(2, w10);
                tick(8);
                setLockPassageWork(p2, 1);
                p4 = at<int32_t>(fr + 20);
            }
            if (at<int32_t>(p4 + 1872) != p1->i32_0020)
                n5 = at<int32_t>(fr + 324);
            else
            {
                tick(8);
                n6 = chkAttainExecLayout(p2, at<int32_t>(fr + 12), at<int32_t>(fr + 24), p4, fr, xd);
                w10 = vu.hget(2);
                if (n6 == 1)
                {
                    tick(8);
                    setLockPassageWork(p2, 0);
                    n7 = p2->p_00e0;
                    goto L_1444bec;
                }
                n5 = at<int32_t>(fr + 324);
            }
            if (n5 == 0)
            {
                vu.hset(2, w10);
                tick(8);
                gamecore_sub_01445030(fr + 256, fr + 208, 0, 1, fr, fr);
                w10 = vu.hget(2);
                n7 = p2->p_00e0;
            }
            else
            {
                x40 = fin(at<float>(fr + 336));
                x41 = fin(at<float>(fr + 340));
                x42 = fin(at<float>(fr + 344));
                x43 = at<float>(fr + 348);
                x44 = fin(x43);
                p5 = fr + 32;
                x45 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x40), vumul(fin(at<float>(fr + 52)), x41)), vumul(fin(at<float>(fr + 68)), x42)), vumul(fin(at<float>(fr + 84)), x44));
                x46 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x40), vumul(fin(at<float>(fr + 56)), x41)), vumul(fin(at<float>(fr + 72)), x42)), vumul(fin(at<float>(fr + 88)), x44));
                x47 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x40), vumul(fin(at<float>(fr + 60)), x41)), vumul(fin(at<float>(fr + 76)), x42)), vumul(fin(at<float>(fr + 92)), x44));
                at<float>(fr + 352) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x40), vumul(fin(at<float>(fr + 48)), x41)), vumul(fin(at<float>(fr + 64)), x42)), vumul(fin(at<float>(fr + 80)), x44));
                at<float>(fr + 356) = x45;
                at<float>(fr + 360) = x46;
                at<float>(fr + 364) = x47;
                at<int32_t>(fr + 356) = 0;
                x48 = fin(at<float>(fr + 352));
                x49 = fin(at<float>(fr + 356));
                x50 = fin(at<float>(fr + 360));
                x51 = at<float>(fr + 364);
                x52 = vuadd(vuadd(vumul(1.0f, vumul(x48, x48)), vumul(1.0f, vumul(x49, x49))), vumul(1.0f, vumul(x50, x50)));
                x53 = vursqrt(1.0f, x52);
                at<float>(fr + 352) = vumul(x48, x53);
                at<float>(fr + 356) = vumul(x49, x53);
                at<float>(fr + 360) = vumul(x50, x53);
                at<float>(fr + 364) = x51;
                vu.hset(2, w10);
                vu.set(31, x52);
                vu.set(35, x43);
                vu.set(41, x45);
                vu.set(42, x46);
                vu.set(43, x47);
                tick(8);
                gamecore_sub_01445030(fr + 256, fr + 352, 0, 1, fr, fr);
                w10 = vu.hget(2);
                n7 = p2->p_00e0;
            }
L_1444bec:;
            if (n7 != 0)
            {
                vu.hset(2, w10);
                return;
            }
            w14 = at<uint64_t>(fr + 376);
            w15 = at<uint64_t>(fr + 384);
            w16 = at<uint64_t>(fr + 392);
            p2->u64_03e0 = at<uint64_t>(fr + 368);
            p2->u64_03f8 = w16;
            p2->u64_03e8 = w14;
            p2->u64_03f0 = w15;
            vu.hset(2, w10);
            return;
        }
        x54 = at<float>(fr + 260);
        x55 = at<float>(fr + 264);
        x56 = at<float>(fr + 268);
        x57 = at<float>(fr + 276);
        x58 = at<float>(fr + 280);
        x59 = at<float>(fr + 284);
        at<float>(fr + 352) = vusub(fin(at<float>(fr + 256)), fin(at<float>(fr + 272)));
        at<float>(fr + 356) = vusub(fin(x54), fin(x57));
        at<float>(fr + 360) = vusub(fin(x55), fin(x58));
        at<float>(fr + 364) = vusub(fin(x56), fin(x59));
        at<float>(fr + 356) = 0.0f;
        x60 = fin(at<float>(fr + 352));
        x61 = fin(at<float>(fr + 356));
        x62 = fin(at<float>(fr + 360));
        x63 = vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62)));
        x64 = fdiv(1.0f, vusqrt(x63));
        x65 = at<float>(fr + 356);
        x66 = at<float>(fr + 360);
        x67 = at<float>(fr + 364);
        at<float>(fr + 352) = vumul(fin(at<float>(fr + 352)), x64);
        at<float>(fr + 356) = vumul(fin(x65), x64);
        at<float>(fr + 360) = vumul(fin(x66), x64);
        at<float>(fr + 364) = x67;
        x68 = at<float>(fr + 360);
        x69 = at<float>(fr + 216);
        x70 = at<float>(fr + 220);
        n8 = at<int32_t>(fr + 200) != 0 ? int32_t(fr + 240) : int32_t(fr + 224);
        vu.hset(2, (uint64_t)(uint32_t)asint(vumul(fin(x68), fin(x69))) | sx64(asint(x70)) << 32);
        vu.set(31, x63);
        tick(8);
        gamecore_sub_01445030(fr + 256, n8, 0, 0, fr, fr);
        w10 = vu.hget(2);
        vu.hset(2, w10);
        return;
    }
    q5 = g::q_0146c7d0;
    p1->q_0010 = q5;
    vu.hset(2, q5.hi);
    slot::gamecore_sub_014454E0(xd, nd, 0x14449dcu);
    w10 = q5.hi;
    vu.hset(2, w10);
}

// gamecore_sub_01444C38 (0x1444c38)
void gamecore_sub_01444C38(gptr<S9252> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    p1->i32_0144 = 0;
    p1->f32_0150 = 0.0f;
    p1->f32_0154 = 0.0f;
    p1->f32_0158 = 0.0f;
    p1->f32_015c = 1.0f;
    const gptr<S10114> p2 = p1->p_0018;
    const float x1 = fin(p2->f32_0030);
    const float x2 = fin(p2->f32_0034);
    const float x3 = fin(p2->f32_0038);
    float x4 = p2->f32_003c;
    const float x5 = fin(x4);
    float x6 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x1), vumul(fin(p1->f32_0034), x2)), vumul(fin(p1->f32_0044), x3)), vumul(fin(p1->f32_0054), x5));
    float x7 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x1), vumul(fin(p1->f32_0038), x2)), vumul(fin(p1->f32_0048), x3)), vumul(fin(p1->f32_0058), x5));
    float x8 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x1), vumul(fin(p1->f32_003c), x2)), vumul(fin(p1->f32_004c), x3)), vumul(fin(p1->f32_005c), x5));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x1), vumul(fin(p1->f32_0030), x2)), vumul(fin(p1->f32_0040), x3)), vumul(fin(p1->f32_0050), x5));
    at<float>(fr + 52) = x6;
    at<float>(fr + 56) = x7;
    at<float>(fr + 60) = x8;
    at<int32_t>(fr + 52) = 0;
    const float x9 = fin(at<float>(fr + 48));
    const float x10 = fin(at<float>(fr + 52));
    const float x11 = fin(at<float>(fr + 56));
    float x12 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    const gptr<S1105> p3 = p1->p_000c;
    p1->f32_0140 = vusqrt(x12);
    if (p3 != 0)
    {
        int32_t n2{};
        if (p1->p_0010 == 0)
        {
            vu.set(31, x12);
            vu.set(35, x4);
            vu.set(41, x6);
            vu.set(42, x7);
            vu.set(43, x8);
            tick(8);
            const int32_t n1 = calcAttainPosForAttainRange(p1, fr + 96, fr + 64, fr + 80, p3, 0, 0, fr);
            q128 q1 = at<q128>(fr + 80);
            if (n1 == 0)
            {
                const gptr<S10112> p4 = p1->p_0004;
                p1->q_0120 = p1->p_000c->q_0000;
                q128 q2 = p4->q_00b0;
                p1->q_0150 = q2;
                p1->i32_0144 = p1->p_0004->i32_00a8;
                w2 = q2.hi;
            }
            else
            {
                q128 q3 = at<q128>(fr + 64);
                p1->i32_0144 = 1;
                p1->q_0150 = q1;
                p1->q_0120 = q3;
                w2 = q3.hi;
            }
            const uint32_t p5 = p1->p_0018->i32_0134;
            const float x13 = p1->f32_0124;
            const float x14 = p1->f32_0128;
            const float x15 = p1->f32_012c;
            const float x16 = at<float>(p5 + 4);
            const float x17 = at<float>(p5 + 8);
            const float x18 = at<float>(p5 + 12);
            const uint32_t p6 = fr;
            at<float>(p6) = vusub(fin(p1->f32_0120), fin(at<float>(p5)));
            at<float>(p6 + 4) = vusub(fin(x13), fin(x16));
            at<float>(p6 + 8) = vusub(fin(x14), fin(x17));
            at<float>(p6 + 12) = vusub(fin(x15), fin(x18));
            q128 q4 = at<q128>(fr);
            at<q128>(fr + 16) = q4;
            n2 = fr + 16;
            w1 = q4.hi;
        }
        else
        {
            q128 q5 = p3->q_0000;
            const gptr<S10112> p7 = p1->p_0004;
            p1->q_0120 = q5;
            const float x19 = p1->f32_0124;
            const float x20 = p1->f32_0128;
            const float x21 = p1->f32_012c;
            const float x22 = p7->f32_0034;
            const float x23 = p7->f32_0038;
            const float x24 = p7->f32_003c;
            at<float>(fr) = vusub(fin(p1->f32_0120), fin(p7->f32_0030));
            at<float>(fr + 4) = vusub(fin(x19), fin(x22));
            at<float>(fr + 8) = vusub(fin(x20), fin(x23));
            at<float>(fr + 12) = vusub(fin(x21), fin(x24));
            const gptr<S10113> p8 = p1->p_0010;
            const gptr<S1105> p9 = p1->p_000c;
            const float x25 = p8->f32_0004;
            const float x26 = p8->f32_0008;
            const float x27 = p8->f32_000c;
            const float x28 = p9->f32_0004;
            const float x29 = p9->f32_0008;
            const float x30 = p9->f32_000c;
            at<float>(fr + 16) = vusub(fin(p8->f32_0000), fin(p9->f32_0000));
            at<float>(fr + 20) = vusub(fin(x25), fin(x28));
            at<float>(fr + 24) = vusub(fin(x26), fin(x29));
            at<float>(fr + 28) = vusub(fin(x27), fin(x30));
            n2 = fr + 16;
            w2 = q5.hi;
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
        const float x36 = fin(at<float>(n2));
        const float x37 = fin(at<float>(n2 + 4));
        const float x38 = fin(at<float>(n2 + 8));
        const float x39 = at<float>(n2 + 12);
        const float x40 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38))));
        at<float>(n2) = vumul(x36, x40);
        at<float>(n2 + 4) = vumul(x37, x40);
        at<float>(n2 + 8) = vumul(x38, x40);
        at<float>(n2 + 12) = x39;
        const uint32_t p12 = fr;
        const float x41 = at<float>(p12 + 4);
        const float x42 = at<float>(p12 + 8);
        const float x43 = at<float>(p12 + 12);
        const float x44 = at<float>(n2 + 4);
        const float x45 = at<float>(n2 + 8);
        const float x46 = at<float>(n2 + 12);
        at<float>(fr + 32) = vuadd(fin(at<float>(p12)), fin(at<float>(n2)));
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
        const uint32_t p13 = (uint32_t)p1 + 32;
        const float x56 = at<float>(p13 + 4);
        const float x57 = at<float>(p13 + 8);
        const float x58 = at<float>(p13 + 12);
        const float x59 = at<float>((uint32_t)p1 + 32 + 20);
        const float x60 = at<float>((uint32_t)p1 + 32 + 24);
        const float x61 = at<float>((uint32_t)p1 + 32 + 28);
        const float x62 = at<float>((uint32_t)p1 + 32 + 36);
        const float x63 = at<float>((uint32_t)p1 + 32 + 40);
        const float x64 = at<float>((uint32_t)p1 + 32 + 44);
        const float x65 = at<float>((uint32_t)p1 + 32 + 52);
        const float x66 = at<float>((uint32_t)p1 + 32 + 56);
        const float x67 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_00e0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p13)), x52), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x53)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x54)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x55));
        p1->f32_00e4 = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
        p1->f32_00e8 = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
        p1->f32_00ec = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
        const uint32_t p14 = fr;
        const float x68 = fin(at<float>(p14));
        const float x69 = fin(at<float>(p14 + 4));
        const float x70 = fin(at<float>(p14 + 8));
        const float x71 = fin(at<float>(p14 + 12));
        const uint32_t p15 = (uint32_t)p1 + 32;
        const float x72 = at<float>(p15 + 4);
        const float x73 = at<float>(p15 + 8);
        const float x74 = at<float>(p15 + 12);
        const float x75 = at<float>((uint32_t)p1 + 32 + 20);
        const float x76 = at<float>((uint32_t)p1 + 32 + 24);
        const float x77 = at<float>((uint32_t)p1 + 32 + 28);
        const float x78 = at<float>((uint32_t)p1 + 32 + 36);
        const float x79 = at<float>((uint32_t)p1 + 32 + 40);
        const float x80 = at<float>((uint32_t)p1 + 32 + 44);
        const float x81 = at<float>((uint32_t)p1 + 32 + 52);
        const float x82 = at<float>((uint32_t)p1 + 32 + 56);
        const float x83 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_00d0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p15)), x68), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x69)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x70)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x71));
        p1->f32_00d4 = vuadd(vuadd(vuadd(vumul(fin(x72), x68), vumul(fin(x75), x69)), vumul(fin(x78), x70)), vumul(fin(x81), x71));
        p1->f32_00d8 = vuadd(vuadd(vuadd(vumul(fin(x73), x68), vumul(fin(x76), x69)), vumul(fin(x79), x70)), vumul(fin(x82), x71));
        p1->f32_00dc = vuadd(vuadd(vuadd(vumul(fin(x74), x68), vumul(fin(x77), x69)), vumul(fin(x80), x70)), vumul(fin(x83), x71));
        const float x84 = fin(at<float>(n2));
        const float x85 = fin(at<float>(n2 + 4));
        const float x86 = fin(at<float>(n2 + 8));
        const float x87 = fin(at<float>(n2 + 12));
        const uint32_t p16 = (uint32_t)p1 + 32;
        const float x88 = at<float>(p16 + 4);
        const float x89 = at<float>(p16 + 8);
        const float x90 = at<float>(p16 + 12);
        const float x91 = at<float>((uint32_t)p1 + 32 + 20);
        const float x92 = at<float>((uint32_t)p1 + 32 + 24);
        const float x93 = at<float>((uint32_t)p1 + 32 + 28);
        const float x94 = at<float>((uint32_t)p1 + 32 + 36);
        const float x95 = at<float>((uint32_t)p1 + 32 + 40);
        const float x96 = at<float>((uint32_t)p1 + 32 + 44);
        const float x97 = at<float>((uint32_t)p1 + 32 + 52);
        const float x98 = at<float>((uint32_t)p1 + 32 + 56);
        const float x99 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_00f0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16)), x84), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x85)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x86)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x87));
        p1->f32_00f4 = vuadd(vuadd(vuadd(vumul(fin(x88), x84), vumul(fin(x91), x85)), vumul(fin(x94), x86)), vumul(fin(x97), x87));
        p1->f32_00f8 = vuadd(vuadd(vuadd(vumul(fin(x89), x84), vumul(fin(x92), x85)), vumul(fin(x95), x86)), vumul(fin(x98), x87));
        p1->f32_00fc = vuadd(vuadd(vuadd(vumul(fin(x90), x84), vumul(fin(x93), x85)), vumul(fin(x96), x86)), vumul(fin(x99), x87));
        const uint32_t p17 = (uint32_t)p1 + 288;
        const float x100 = fin(at<float>(p17));
        const float x101 = fin(at<float>(p17 + 4));
        const float x102 = fin(at<float>(p17 + 8));
        const float x103 = fin(at<float>(p17 + 12));
        const uint32_t p18 = (uint32_t)p1 + 32;
        const float x104 = at<float>(p18 + 4);
        const float x105 = at<float>(p18 + 8);
        const float x106 = at<float>(p18 + 12);
        const float x107 = at<float>((uint32_t)p1 + 32 + 20);
        const float x108 = at<float>((uint32_t)p1 + 32 + 24);
        const float x109 = at<float>((uint32_t)p1 + 32 + 28);
        const float x110 = at<float>((uint32_t)p1 + 32 + 36);
        const float x111 = at<float>((uint32_t)p1 + 32 + 40);
        const float x112 = at<float>((uint32_t)p1 + 32 + 44);
        const float x113 = at<float>((uint32_t)p1 + 32 + 52);
        const float x114 = at<float>((uint32_t)p1 + 32 + 56);
        const float x115 = at<float>((uint32_t)p1 + 32 + 60);
        p1->f32_0100 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p18)), x100), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x101)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x102)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x103));
        p1->f32_0104 = vuadd(vuadd(vuadd(vumul(fin(x104), x100), vumul(fin(x107), x101)), vumul(fin(x110), x102)), vumul(fin(x113), x103));
        p1->f32_0108 = vuadd(vuadd(vuadd(vumul(fin(x105), x100), vumul(fin(x108), x101)), vumul(fin(x111), x102)), vumul(fin(x114), x103));
        p1->f32_010c = vuadd(vuadd(vuadd(vumul(fin(x106), x100), vumul(fin(x109), x101)), vumul(fin(x112), x102)), vumul(fin(x115), x103));
        const uint32_t p19 = p1->p_0018->i32_0134;
        const float x116 = fin(at<float>(p19));
        const float x117 = fin(at<float>(p19 + 4));
        const float x118 = fin(at<float>(p19 + 8));
        x4 = at<float>(p19 + 12);
        const float x119 = fin(x4);
        const uint32_t p20 = (uint32_t)p1 + 32;
        x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20 + 4)), x116), vumul(fin(at<float>((uint32_t)p1 + 32 + 20)), x117)), vumul(fin(at<float>((uint32_t)p1 + 32 + 36)), x118)), vumul(fin(at<float>((uint32_t)p1 + 32 + 52)), x119));
        x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20 + 8)), x116), vumul(fin(at<float>((uint32_t)p1 + 32 + 24)), x117)), vumul(fin(at<float>((uint32_t)p1 + 32 + 40)), x118)), vumul(fin(at<float>((uint32_t)p1 + 32 + 56)), x119));
        x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20 + 12)), x116), vumul(fin(at<float>((uint32_t)p1 + 32 + 28)), x117)), vumul(fin(at<float>((uint32_t)p1 + 32 + 44)), x118)), vumul(fin(at<float>((uint32_t)p1 + 32 + 60)), x119));
        p1->f32_0110 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20)), x116), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x117)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x118)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x119));
        p1->f32_0114 = x6;
        p1->f32_0118 = x7;
        p1->f32_011c = x8;
        p1->i32_00e4 = 0;
        p1->i32_00d4 = 0;
        p1->i32_00f4 = 0;
        const float x120 = fin(p1->f32_00e0);
        const float x121 = fin(p1->f32_00e4);
        const float x122 = fin(p1->f32_00e8);
        const float x123 = p1->f32_00ec;
        const float x124 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x120, x120)), vumul(1.0f, vumul(x121, x121))), vumul(1.0f, vumul(x122, x122))));
        p1->f32_00e0 = vumul(x120, x124);
        p1->f32_00e4 = vumul(x121, x124);
        p1->f32_00e8 = vumul(x122, x124);
        p1->f32_00ec = x123;
        const float x125 = fin(p1->f32_00d0);
        const float x126 = fin(p1->f32_00d4);
        const float x127 = fin(p1->f32_00d8);
        const float x128 = p1->f32_00dc;
        const float x129 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x125, x125)), vumul(1.0f, vumul(x126, x126))), vumul(1.0f, vumul(x127, x127))));
        p1->f32_00d0 = vumul(x125, x129);
        p1->f32_00d4 = vumul(x126, x129);
        p1->f32_00d8 = vumul(x127, x129);
        p1->f32_00dc = x128;
        const float x130 = fin(p1->f32_00f0);
        const float x131 = fin(p1->f32_00f4);
        const float x132 = fin(p1->f32_00f8);
        const float x133 = p1->f32_00fc;
        const float x134 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x130, x130)), vumul(1.0f, vumul(x131, x131))), vumul(1.0f, vumul(x132, x132))));
        p1->f32_00f0 = vumul(x130, x134);
        p1->f32_00f4 = vumul(x131, x134);
        p1->f32_00f8 = vumul(x132, x134);
        p1->f32_00fc = x133;
        const float x135 = p1->f32_00e0;
        const float x136 = p1->f32_00e8;
        vu.hset(2, w1);
        vu.hset(3, w2);
        uint32_t nd{};
        float x137{};
        slot::iosGetATan2fExact(x135, x136, fr, x137, nd, 0x1444fb0u);
        float x138{};
        slot::iosGetATan2fExact(p1->f32_00d0, p1->f32_00d8, fr, x138, nd, 0x1444fc0u);
        const float x139 = p1->f32_00f8;
        p1->f32_0130 = x138;
        float x140{};
        slot::iosGetATan2fExact(p1->f32_00f0, x139, fr, x140, nd, 0x1444fd0u);
        const float x141 = p1->f32_0130;
        p1->f32_0134 = x140;
        p1->f32_0138 = fin(x137) - fin(x141);
        const float x142 = p1->f32_011c;
        const float x143 = p1->f32_010c;
        const float x144 = vusub(fin(p1->f32_0110), fin(p1->f32_0100));
        const float x145 = vusub(fin(p1->f32_0118), fin(p1->f32_0108));
        p1->f32_013c = vusqrt(vuadd(vumul(x144, x144), vumul(x145, x145)));
        x12 = vusub(fin(x142), fin(x143));
    }
    vu.set(31, x12);
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_01445030 (0x1445030)
void gamecore_sub_01445030(gptr<S9253> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S9159> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S1105> p3 = p2->p_0004;
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = p1->f32_000c;
    const float x4 = p2->f32_0114;
    const float x5 = p2->f32_0118;
    const float x6 = p2->f32_011c;
    at<float>(fr + 32) = vusub(fin(p1->f32_0000), fin(p2->f32_0110));
    at<float>(fr + 36) = vusub(fin(x1), fin(x4));
    at<float>(fr + 40) = vusub(fin(x2), fin(x5));
    at<float>(fr + 44) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 36) = 0;
    const float x7 = fin(at<float>(fr + 32));
    const float x8 = fin(at<float>(fr + 36));
    const float x9 = fin(at<float>(fr + 40));
    const float x10 = fin(at<float>(fr + 32));
    const float x11 = fin(at<float>(fr + 36));
    const float x12 = fin(at<float>(fr + 40));
    const float x13 = at<float>(fr + 44);
    const float x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
    at<float>(fr + 32) = vumul(x10, x14);
    at<float>(fr + 36) = vumul(x11, x14);
    at<float>(fr + 40) = vumul(x12, x14);
    at<float>(fr + 44) = x13;
    const float x15 = at<float>(fr + 32);
    const float x16 = at<float>(fr + 40);
    const float x17 = at<float>(n1);
    const float x18 = at<float>(n1 + 8);
    const float x19 = vuadd(0.0f, 1.0f);
    const float x20 = vumul(fin(at<float>(fr + 36)), fin(at<float>(n1 + 4)));
    const float x21 = at<float>(fr + 36);
    const float x22 = at<float>(fr + 40);
    const float x23 = at<float>(fr + 44);
    const float x24 = at<float>(n1 + 4);
    const float x25 = at<float>(n1 + 8);
    const float x26 = at<float>(n1 + 12);
    at<float>(fr + 64) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(n1)));
    at<float>(fr + 68) = vuadd(fin(x21), fin(x24));
    at<float>(fr + 72) = vuadd(fin(x22), fin(x25));
    at<float>(fr + 76) = vuadd(fin(x23), fin(x26));
    const float x27 = fin(at<float>(fr + 64));
    const float x28 = fin(at<float>(fr + 68));
    const float x29 = fin(at<float>(fr + 72));
    const float x30 = at<float>(fr + 76);
    const float x31 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29))));
    at<float>(fr + 64) = vumul(x27, x31);
    at<float>(fr + 68) = vumul(x28, x31);
    at<float>(fr + 72) = vumul(x29, x31);
    at<float>(fr + 76) = x30;
    const float x32 = vuadd(0.0f, 1.0f);
    const float x33 = vumul(fin(at<float>(fr + 68)), fin(at<float>(n1 + 4)));
    const float x34 = -fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x15), fin(x17))), vumul(x19, x20)), vumul(x19, vumul(fin(x16), fin(x18))))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(n1)))), vumul(x32, x33)), vumul(x32, vumul(fin(at<float>(fr + 72)), fin(at<float>(n1 + 8)))))) | 0))));
    const float x35 = at<float>(fr + 68);
    const float x36 = at<float>(fr + 72);
    const float x37 = at<float>(fr + 76);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 64)), x34);
    at<float>(fr + 52) = vumul(fin(x35), x34);
    at<float>(fr + 56) = vumul(fin(x36), x34);
    at<float>(fr + 60) = x37;
    q128 q1 = p1->q_0000;
    at<q128>(fr) = q1;
    const float x38 = at<float>(fr + 4);
    const float x39 = at<float>(fr + 8);
    const float x40 = at<float>(fr + 12);
    const float x41 = p2->f32_0114;
    const float x42 = p2->f32_0118;
    const float x43 = p2->f32_011c;
    at<float>(fr + 16) = vusub(fin(at<float>(fr)), fin(p2->f32_0110));
    at<float>(fr + 20) = vusub(fin(x38), fin(x41));
    at<float>(fr + 24) = vusub(fin(x39), fin(x42));
    at<float>(fr + 28) = vusub(fin(x40), fin(x43));
    at<int32_t>(fr + 20) = 0;
    const float x44 = fin(at<float>(fr + 16));
    const float x45 = fin(at<float>(fr + 20));
    const float x46 = fin(at<float>(fr + 24));
    const float x47 = at<float>(fr + 28);
    float x48 = vuadd(vuadd(vumul(1.0f, vumul(x44, x44)), vumul(1.0f, vumul(x45, x45))), vumul(1.0f, vumul(x46, x46)));
    const float x49 = vursqrt(1.0f, x48);
    at<float>(fr + 16) = vumul(x44, x49);
    at<float>(fr + 20) = vumul(x45, x49);
    at<float>(fr + 24) = vumul(x46, x49);
    at<float>(fr + 28) = x47;
    const float x50 = at<float>(fr + 16);
    const float x51 = at<float>(fr + 24);
    vu.hset(2, q1.hi);
    float x52{};
    uint32_t nd{};
    slot::iosGetATan2fExact(x50, x51, fr, x52, nd, 0x14451ecu);
    const float x53 = fin(x52);
    int32_t n4{};
    uint64_t w1{};
    float xd{};
    if (n3 == 0 || p3->p_00e0 != 0)
    {
        n4 = 0;
        w1 = q1.hi;
    }
    else
    {
        const int32_t n5 = p2->i32_000c;
        const gptr<S1105> p4 = p2->p_0018;
        const gptr<S10115> p5 = p2->p_0014;
        vu.set(31, x48);
        const int32_t n6 = chkAttainExecLayout(p3, n5, p4, p5, fr, xd);
        x48 = vu.get(31);
        w1 = vu.hget(2);
        if (n6 != 1)
            n4 = 0;
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(p2->i32_0008, at<int32_t>(at<int32_t>(linked<0x1445218u, 0x1445220u>()) + 4), fr, xd, nd, 0x1445230u);
            n4 = 1;
        }
    }
    if (n4 == 0 && n2 == 0)
    {
        vu.hset(2, w1);
        gamecore_sub_014454E8(p2, fr);
    }
    if (2.7925267f >= x53 || !(0.0f < fin(p2->p_0014->f32_072c)))
    {
        if (x53 < -2.7925267f && fin(p2->p_0014->f32_072c) < 0.0f)
            x52 = 3.1415925f;
    }
    else
        x52 = -3.1415925f;
    const float x54 = fin(x52);
    vu.hset(2, w1);
    const float x55 = calcProgRotRatioForMove2(p2, x52);
    if (fin(x55) == 0.0f)
    {
        vu.set(31, x48);
        return;
    }
    if (0.13962632f >= x54)
    {
        if (x54 >= -0.13962632f)
        {
            vu.set(31, x48);
            return;
        }
        slot::CharaCtrlSetScriptCtrlStatus(p2->i32_0008, at<int32_t>(at<int32_t>(linked<0x1445340u, 0x1445348u>()) + 4), fr, xd, nd, 0x1445354u);
        slot::SCRCharaTurnDirectInput(p2->i32_0008, -x55, fr, xd, nd, 0x1445360u);
        vu.set(31, x48);
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p2->i32_0008, at<int32_t>(at<int32_t>(linked<0x14452fcu, 0x1445304u>()) + 4), fr, xd, nd, 0x1445310u);
    slot::SCRCharaTurnDirectInput(p2->i32_0008, x55, fr, xd, nd, 0x144531cu);
    vu.set(31, x48);
}

// createHumanCtrlWork (0x1445388)
void createHumanCtrlWork(gptr<S8240> p1, gptr<S9255> p2, gptr<S9048> p3)
{
    const int32_t n1 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    setAttainRadPathWork(p3, 3.1415925f);
    gamecore_sub_014454B0(p1);
    const int32_t n2 = at<int32_t>(p5) & 0x3ffffu;
    const uint32_t p6 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n2));
    int32_t n3{};
    if (p6 == 0)
        n3 = 0;
    else if (p6 == g::i32_001e0ed4)
        n3 = 0;
    else
        n3 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(p5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    _setStopCtrlModeBaseMoveWork(p1, n3);
    p1->f32_0034 = at<float>(p5 + 4);
}

// gamecore_sub_014454B0 (0x14454b0)
void gamecore_sub_014454B0(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    p1->i32_0030 = 0;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_014454E0(xd, nd, 0x0u);
}

// gamecore_sub_014454E8 (0x14454e8)
void gamecore_sub_014454E8(gptr<S9159> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14454ecu, 0x14454f8u>()) + 4), fr, xd, nd, 0x144550cu);
    if (p1->p_00cc->i32_0030 == 0)
        return;
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1445518u, 0x1445520u>()) + 4), sp, xd, nd, 0x0u);
}

// getAttainInversePos (0x1445548)
int32_t getAttainInversePos(gptr<S1105> p1, gptr<S9256> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 208;
    at<int32_t>(fr + 112) = n1;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 120) = 0;
    at<int32_t>(fr + 124) = 0;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p1->f32_0004;
    const float x5 = p1->f32_0008;
    const float x6 = p1->f32_000c;
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 4) = 0;
    const float x7 = fin(at<float>(fr));
    const float x8 = fin(at<float>(fr + 4));
    const float x9 = fin(at<float>(fr + 8));
    const float x10 = at<float>(fr + 12);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr) = vumul(x7, x11);
    at<float>(fr + 4) = vumul(x8, x11);
    at<float>(fr + 8) = vumul(x9, x11);
    at<float>(fr + 12) = x10;
    int32_t n16{};
    if (p1->i32_0434 != 0)
    {
        uint32_t p3 = (uint32_t)p1 + 1080;
        int32_t n3 = 0;
        for (;;)
        {
            tick(32);
            const int32_t n4 = at<int16_t>(p3);
            const int32_t n5 = at<int16_t>(p3 + 2);
            vu.hset(2, w1);
            uint32_t nd{};
            float xd{};
            const uint32_t p4 = slot::getPointDataByAreaIdx(p1, n4, n5, fr, xd, nd, 0x14455f8u);
            tick(8);
            int32_t n6 = getConnectLineArrayByAreaIdx(p1, at<int16_t>(p3), at<int16_t>(p3 + 2));
            uint32_t n7 = 0;
            uint32_t n8 = at<int32_t>(p4 + 16);
            int32_t n9{};
            for (;;)
            {
                tick(32);
                if (n7 >= n8)
                {
                    n9 = 0;
                    break;
                }
                const int32_t n10 = at<uint16_t>(n6);
                const int32_t n11 = at<int16_t>(p3 + 2);
                vu.hset(2, w1);
                const uint32_t p5 = slot::getLineDataByAreaIdx(p1, n10, n11, fr, xd, nd, 0x1445638u);
                if ((at<int32_t>(p5 + 8) & 4) == 0)
                {
                    n9 = 1;
                    break;
                }
                n7 += 1;
                n8 = at<int32_t>(p4 + 16);
                n6 += 2;
            }
            uint32_t n12{};
            if (n9 == 0)
                n12 = at<int32_t>((uint32_t)p1 + 1076);
            else if ((at<int32_t>(p4 + 24) & 1) == 0)
                n12 = at<int32_t>((uint32_t)p1 + 1076);
            else
            {
                const float x12 = at<float>(p4 + 4);
                const float x13 = at<float>(p4 + 8);
                const float x14 = at<float>(p4 + 12);
                const float x15 = p1->f32_0004;
                const float x16 = p1->f32_0008;
                const float x17 = p1->f32_000c;
                const uint32_t p6 = fr + 16;
                at<float>(p6) = vusub(fin(at<float>(p4)), fin(p1->f32_0000));
                at<float>(p6 + 4) = vusub(fin(x12), fin(x15));
                at<float>(p6 + 8) = vusub(fin(x13), fin(x16));
                at<float>(p6 + 12) = vusub(fin(x14), fin(x17));
                at<int32_t>(fr + 20) = 0;
                const uint32_t p7 = fr + 16;
                const float x18 = fin(at<float>(p7));
                const float x19 = fin(at<float>(p7 + 4));
                const float x20 = fin(at<float>(p7 + 8));
                const float x21 = at<float>(p7 + 12);
                const float x22 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
                const uint32_t p8 = fr + 16;
                at<float>(p8) = vumul(x18, x22);
                at<float>(p8 + 4) = vumul(x19, x22);
                at<float>(p8 + 8) = vumul(x20, x22);
                at<float>(p8 + 12) = x21;
                const uint32_t p9 = fr;
                const uint32_t p10 = fr + 16;
                const float x23 = vuadd(0.0f, 1.0f);
                const float x24 = vumul(fin(at<float>(p9 + 4)), fin(at<float>(p10 + 4)));
                const float x25 = vumul(fin(at<float>(p9 + 8)), fin(at<float>(p10 + 8)));
                w1 = (uint64_t)(uint32_t)asint(x25) | sx64(asint(at<float>(p10 + 12))) << 32;
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p9)), fin(at<float>(p10)))), vumul(x23, x24)), vumul(x23, x25))) | 0))) >= 0.0f)
                    n12 = at<int32_t>((uint32_t)p1 + 1076);
                else
                {
                    at<int32_t>(fr + 120) = at<int32_t>(fr + 120) + 1;
                    vu.hset(2, w1);
                    tick(8);
                    const int32_t n13 = getPathColiGroup(p1);
                    const int32_t n14 = slot::ClipCollisionDirect(fr + 32, p1, p4, n13, fr, xd, nd, 0x14456f8u);
                    w1 = vu.hget(2);
                    uint32_t n15{};
                    if (n14 != 0)
                        n15 = at<int32_t>(fr + 120);
                    else
                    {
                        q128 q1 = at<q128>(p4);
                        const uint32_t p11 = at<int32_t>(fr + 116);
                        at<int32_t>(fr + 124) = 1;
                        at<q128>(p11) = q1;
                        n15 = at<int32_t>(fr + 120);
                        w1 = q1.hi;
                    }
                    if (!(n15 < (uint32_t)at<int32_t>(fr + 112)))
                    {
                        n16 = at<int32_t>(fr + 124);
                        vu.hset(2, w1);
                        return n16;
                    }
                    n12 = at<int32_t>((uint32_t)p1 + 1076);
                }
            }
            if ((uint32_t)(n3 + 1) >= n12)
                break;
            p3 += 8;
            n3 += 1;
        }
    }
    n16 = 0;
    vu.hset(2, w1);
    return n16;
}

// calcMoveQuaternion (0x1445770)
void calcMoveQuaternion(gptr<S1105> p1, int32_t n1, gptr<S4036> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 128;
    const float x2 = fin(getRatioFromInterp(x1, 0.06666666f));
    q128 q1 = p2->q_0000;
    at<q128>(fr) = q1;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    uint64_t w2{};
    if (0.06666666f > fin(x1))
        w2 = q1.hi;
    else
    {
        const float x3 = vumul(fin(at<float>(n1 + 4)), fin(at<float>(fr + 4)));
        const float x4 = vumul(fin(at<float>(n1 + 8)), fin(at<float>(fr + 8)));
        const float x5 = vumul(fin(at<float>(n1 + 12)), fin(at<float>(fr + 12)));
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(n1)), fin(at<float>(fr))), x3), x4), x5)) | 0))) >= 0.9993908f)
            w2 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(x5)) << 32;
        else
        {
            q128 q2 = g::q_001e0f40;
            uint64_t w3 = q2.lo;
            uint64_t w4 = q2.hi;
            q128 q3{};
            float x49{}, x50{};
            for (;;)
            {
                at<q128>(fr + 32) = q128{w3, w4};
                const uint32_t p3 = fr;
                const uint32_t p4 = fr + 32;
                const float x6 = vumul(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
                at<float>(fr + 64) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p3)), fin(at<float>(p4))), x6), vumul(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)))), vumul(fin(at<float>(p3 + 12)), fin(at<float>(p4 + 12))))) | 0));
                if (at<int32_t>(fr + 64) < 0)
                {
                    const uint32_t p5 = fr + 32;
                    const float x7 = at<float>(p5 + 4);
                    const float x8 = at<float>(p5 + 8);
                    const float x9 = at<float>(p5 + 12);
                    const float x10 = fin(asfloat((uint32_t)-1082130432));
                    const uint32_t p6 = fr + 32;
                    at<float>(p6) = vumul(fin(at<float>(p5)), x10);
                    at<float>(p6 + 4) = vumul(fin(x7), x10);
                    at<float>(p6 + 8) = vumul(fin(x8), x10);
                    at<float>(p6 + 12) = vumul(fin(x9), x10);
                }
                const uint32_t p7 = fr;
                const float x11 = at<float>(p7 + 4);
                const float x12 = at<float>(p7 + 8);
                const float x13 = at<float>(p7 + 12);
                const uint32_t p8 = fr + 32;
                const float x14 = at<float>(p8 + 4);
                const float x15 = at<float>(p8 + 8);
                const float x16 = at<float>(p8 + 12);
                const float x17 = vusub(1.0f, 0.06666666f);
                const uint32_t p9 = fr + 16;
                at<float>(p9) = vuadd(vumul(fin(at<float>(p7)), 0.06666666f), vumul(fin(at<float>(p8)), x17));
                at<float>(p9 + 4) = vuadd(vumul(fin(x11), 0.06666666f), vumul(fin(x14), x17));
                at<float>(p9 + 8) = vuadd(vumul(fin(x12), 0.06666666f), vumul(fin(x15), x17));
                at<float>(p9 + 12) = vuadd(vumul(fin(x13), 0.06666666f), vumul(fin(x16), x17));
                const uint32_t p10 = fr + 16;
                const float x18 = fin(at<float>(p10));
                const float x19 = fin(at<float>(p10 + 4));
                const float x20 = fin(at<float>(p10 + 8));
                const float x21 = fin(at<float>(p10 + 12));
                const float x22 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x18, x18), vumul(x19, x19)), vumul(x20, x20)), vumul(x21, x21)));
                const uint32_t p11 = fr + 16;
                at<float>(p11) = vumul(x18, x22);
                at<float>(p11 + 4) = vumul(x19, x22);
                at<float>(p11 + 8) = vumul(x20, x22);
                at<float>(p11 + 12) = vumul(x21, x22);
                const float x23 = fin(p1->f32_0000);
                const float x24 = fin(p1->f32_0004);
                const float x25 = fin(p1->f32_0008);
                const float x26 = fin(p1->f32_000c);
                const uint32_t p12 = fr + 16;
                const float x27 = fin(at<float>(p12));
                const float x28 = fin(at<float>(p12 + 4));
                const float x29 = fin(at<float>(p12 + 8));
                const float x30 = fin(at<float>(p12 + 12));
                p1->f32_0000 = vuadd(vuadd(vumul(x27, x26), vumul(x23, x30)), vusub(vumul(x28, x25), vumul(x24, x29)));
                p1->f32_0004 = vuadd(vuadd(vumul(x28, x26), vumul(x24, x30)), vusub(vumul(x29, x23), vumul(x25, x27)));
                p1->f32_0008 = vuadd(vuadd(vumul(x29, x26), vumul(x25, x30)), vusub(vumul(x27, x24), vumul(x23, x28)));
                p1->f32_000c = vusub(vumul(x26, x30), vuadd(vuadd(vumul(x23, x27), vumul(x24, x28)), vumul(x25, x29)));
                q3 = at<q128>(fr);
                at<q128>(fr + 48) = q3;
                const uint32_t p13 = fr + 48;
                const float x31 = vumul(fin(at<float>(n1 + 4)), fin(at<float>(p13 + 4)));
                at<float>(fr + 68) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(n1)), fin(at<float>(p13))), x31), vumul(fin(at<float>(n1 + 8)), fin(at<float>(p13 + 8)))), vumul(fin(at<float>(n1 + 12)), fin(at<float>(p13 + 12))))) | 0));
                if (at<int32_t>(fr + 68) < 0)
                {
                    const uint32_t p14 = fr + 48;
                    const float x32 = at<float>(p14 + 4);
                    const float x33 = at<float>(p14 + 8);
                    const float x34 = at<float>(p14 + 12);
                    const float x35 = fin(asfloat((uint32_t)-1082130432));
                    const uint32_t p15 = fr + 48;
                    at<float>(p15) = vumul(fin(at<float>(p14)), x35);
                    at<float>(p15 + 4) = vumul(fin(x32), x35);
                    at<float>(p15 + 8) = vumul(fin(x33), x35);
                    at<float>(p15 + 12) = vumul(fin(x34), x35);
                }
                const float x36 = at<float>(n1 + 4);
                const float x37 = at<float>(n1 + 8);
                const float x38 = at<float>(n1 + 12);
                const uint32_t p16 = fr + 48;
                const float x39 = at<float>(p16 + 4);
                const float x40 = at<float>(p16 + 8);
                const float x41 = at<float>(p16 + 12);
                const float x42 = vusub(1.0f, x2);
                const uint32_t p17 = fr;
                at<float>(p17) = vuadd(vumul(fin(at<float>(n1)), x2), vumul(fin(at<float>(p16)), x42));
                at<float>(p17 + 4) = vuadd(vumul(fin(x36), x2), vumul(fin(x39), x42));
                at<float>(p17 + 8) = vuadd(vumul(fin(x37), x2), vumul(fin(x40), x42));
                at<float>(p17 + 12) = vuadd(vumul(fin(x38), x2), vumul(fin(x41), x42));
                const uint32_t p18 = fr;
                const float x43 = fin(at<float>(p18));
                const float x44 = fin(at<float>(p18 + 4));
                const float x45 = fin(at<float>(p18 + 8));
                const float x46 = fin(at<float>(p18 + 12));
                const float x47 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x43, x43), vumul(x44, x44)), vumul(x45, x45)), vumul(x46, x46)));
                const uint32_t p19 = fr;
                at<float>(p19) = vumul(x43, x47);
                at<float>(p19 + 4) = vumul(x44, x47);
                at<float>(p19 + 8) = vumul(x45, x47);
                at<float>(p19 + 12) = vumul(x46, x47);
                const uint32_t p20 = fr;
                const float x48 = vumul(fin(at<float>(n1 + 4)), fin(at<float>(p20 + 4)));
                x49 = vumul(fin(at<float>(n1 + 8)), fin(at<float>(p20 + 8)));
                x50 = vumul(fin(at<float>(n1 + 12)), fin(at<float>(p20 + 12)));
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(n1)), fin(at<float>(p20))), x48), x49), x50)) | 0))) >= 0.9993908f)
                    break;
                q128 q4 = at<q128>(g::a_001e0f40);
                w3 = q4.lo;
                w4 = q4.hi;
            }
            w2 = (uint64_t)(uint32_t)asint(x49) | sx64(asint(x50)) << 32;
            w1 = q3.hi;
        }
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
}

// calcNextMotRatio (0x14459c8)
float calcNextMotRatio(int32_t n1, gptr<S9257> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{};
    int32_t n2{}, n3{};
    uint32_t nd{};
    x3 = fin(x1);
    n2 = p1->p_0000;
    slot::GetMotionResourceFrames(n2 + 80, fr, xd, nd, 0x1445a04u);
    PredictMotionGeometryPotentialWithScaleElem(fr + 32, fr, n1, n2, 0.0f, -1.0f, fr, xd);
    GetZDirFromQuaternion(fr + 16, fr + 32);
    at<int32_t>(fr + 20) = 0;
    x4 = fin(at<float>(fr + 16));
    x5 = fin(at<float>(fr + 20));
    x6 = fin(at<float>(fr + 24));
    x7 = at<float>(fr + 28);
    x8 = vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)));
    x9 = vursqrt(1.0f, x8);
    at<float>(fr + 16) = vumul(x4, x9);
    at<float>(fr + 20) = vumul(x5, x9);
    at<float>(fr + 24) = vumul(x6, x9);
    at<float>(fr + 28) = x7;
    slot::iosGetATan2fExact(at<float>(fr + 16), at<float>(fr + 24), fr, x10, nd, 0x1445a68u);
    x11 = p1->f32_000c;
    n3 = p1->p_0000;
    x12 = -x10;
    x13 = fin(x12);
    vu.set(31, x8);
    PredictMotionGeometryPotentialWithScaleElem(fr + 80, fr + 48, n1, n3, 0.0f, x11, fr, xd);
    GetZDirFromQuaternion(fr + 64, fr + 80);
    at<int32_t>(fr + 68) = 0;
    x14 = fin(at<float>(fr + 64));
    x15 = fin(at<float>(fr + 68));
    x16 = fin(at<float>(fr + 72));
    x17 = at<float>(fr + 76);
    x18 = vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)));
    x19 = vursqrt(1.0f, x18);
    at<float>(fr + 64) = vumul(x14, x19);
    at<float>(fr + 68) = vumul(x15, x19);
    at<float>(fr + 72) = vumul(x16, x19);
    at<float>(fr + 76) = x17;
    slot::iosGetATan2fExact(at<float>(fr + 64), at<float>(fr + 72), fr, x20, nd, 0x1445accu);
    x21 = fin(-x20) * fin(x2);
    if (0.0001f < fin(fabs_(x12)))
    {
        if (0.0f > x3 || x13 >= 0.0f)
        {
            if (x3 >= 0.0f)
                x22 = x3 + x21;
            else
            {
                if (0.0f <= x13)
                {
                    x23 = fabs_(x1);
                    goto L_1445b24;
                }
                x22 = x3 + x21;
            }
            x24 = fabs_(fdiv(x22, x13));
            goto L_1445b70;
        }
        x23 = fabs_(x1);
L_1445b24:;
        x24 = 2.6179938f <= fin(x23) ? 1.0f : fabs_(fdiv(x21, x13));
L_1445b70:;
        if (1.0f >= x24)
        {
            vu.set(31, x18);
            return x24;
        }
    }
    x24 = 1.0f;
    vu.set(31, x18);
    return x24;
}

// calcAttainPosForDirExec (0x1445bb0)
uint32_t calcAttainPosForDirExec(int32_t n1, gptr<S9258> p1, int32_t n2, gptr<S9259> p2, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1445bd4u);
    const uint32_t p4 = at<int32_t>(p3 + 308);
    const float x1 = at<float>(n2 + 12);
    const float x2 = at<float>(p4 + 12);
    const float x3 = vusub(fin(at<float>(n2)), fin(at<float>(p4)));
    const float x4 = vusub(fin(at<float>(n2 + 8)), fin(at<float>(p4 + 8)));
    const float x5 = fin(asfloat((uint32_t)0));
    const float x6 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x4, x4))));
    const float x7 = fin(p1->f32_03e8) + (fin(p1->f32_03f0) + fin(p1->f32_03f4)) * 0.5f;
    const uint32_t p5 = at<int32_t>(p3 + 308);
    const float x8 = at<float>(p5 + 4);
    const float x9 = at<float>(p5 + 8);
    const float x10 = at<float>(p5 + 12);
    p2->f32_0000 = vuadd(vumul(vumul(x3, x6), x7), fin(at<float>(p5)));
    p2->f32_0004 = vuadd(vumul(vumul(x5, x6), x7), fin(x8));
    p2->f32_0008 = vuadd(vumul(vumul(x4, x6), x7), fin(x9));
    p2->f32_000c = vuadd(vusub(fin(x1), fin(x2)), fin(x10));
    const float x11 = fin(p2->f32_0004) + fin(p1->f32_03e4);
    p2->f32_000c = 1.0f;
    p2->f32_0004 = x11;
    r_f0 = x11;
    return p3;
}

// chkMoveAngle (0x14460a8)
int32_t chkMoveAngle(float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    if (fabs_(x4 + x3) <= 0.017453292f)
        return 1;
    float x5{};
    if (0.0f > x3 || 0.0f > x4)
    {
        if (x3 > 0.0f || x4 > 0.0f)
            return 0;
        x5 = fabs_(x1);
    }
    else
        x5 = fabs_(x1);
    if (fin(fabs_(x2)) <= fin(x5))
        return 1;
    return 0;
}

// analyzeMotionProperty (0x1446150)
int32_t analyzeMotionProperty(int32_t n1, gptr<S1738> p1, gptr<S3964> p2, gptr<S3965> p3, gptr<S3966> p4, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetMotionResourceFrames((uint32_t)p1 + 80, fr, xd, nd, 0x14461a8u);
    const float x3 = p1->f32_005c;
    float x4{};
    int32_t n3 = PredictMotionGeometryPotentialWithScaleElem(fr + 32, fr, n1, p1, x2, -1.0f, fr, x4);
    float x5 = vu.get(31);
    if (p2 != 0)
    {
        const float x6 = at<float>(fr);
        const float x7 = at<float>(fr + 4);
        const float x8 = at<float>(fr + 8);
        x5 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x6, x6)), vx::mul(1.0f, vx::mul(x7, x7))), vx::mul(1.0f, vx::mul(x8, x8)));
        x4 = vx::sqrt(x5);
        p2->f32_0000 = x4;
        n3 = asint(x4);
    }
    if (p3 != 0)
    {
        n3 = GetMotionStretchRatio((uint32_t)p1 + 80, 0, 0, fr, x4);
        p3->f32_0000 = fdiv(fdiv(xsub((float)n2, x2), fin(x4)), xmul((float)asint(x3), x1));
    }
    if (p4 == 0)
    {
        vu.set(31, x5);
        r_f0 = x4;
        return n3;
    }
    GetZDirFromQuaternion(fr + 16, fr + 32);
    at<int32_t>(fr + 20) = 0;
    const float x9 = at<float>(fr + 16);
    const float x10 = at<float>(fr + 20);
    const float x11 = at<float>(fr + 24);
    const float x12 = at<float>(fr + 28);
    x5 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x9, x9)), vx::mul(1.0f, vx::mul(x10, x10))), vx::mul(1.0f, vx::mul(x11, x11)));
    const float x13 = vx::rsqrt(1.0f, x5);
    at<float>(fr + 16) = vx::mul(x9, x13);
    at<float>(fr + 20) = vx::mul(x10, x13);
    at<float>(fr + 24) = vx::mul(x11, x13);
    at<float>(fr + 28) = x12;
    float x14{};
    n3 = slot::iosGetATan2fExact(at<float>(fr + 16), at<float>(fr + 24), fr, x14, nd, 0x1446288u);
    x4 = -x14;
    p4->f32_0000 = x4;
    vu.set(31, x5);
    r_f0 = x4;
    return n3;
}

// analyzeMotionPropertyXZ (0x14462c8)
void analyzeMotionPropertyXZ(int32_t n1, gptr<S1738> p1, gptr<S9263> p2, gptr<S9264> p3, gptr<S9265> p4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetMotionResourceFrames((uint32_t)p1 + 80, fr, xd, nd, 0x1446320u);
    const float x3 = p1->f32_005c;
    PredictMotionGeometryPotentialWithScaleElem(fr + 32, fr, n1, p1, x2, -1.0f, fr, xd);
    float x4 = vu.get(31);
    if (p2 != 0)
    {
        at<int32_t>(fr + 4) = 0;
        const float x5 = fin(at<float>(fr));
        const float x6 = fin(at<float>(fr + 4));
        const float x7 = fin(at<float>(fr + 8));
        x4 = vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)));
        p2->f32_0000 = vusqrt(x4);
    }
    if (p3 != 0)
    {
        float x8{};
        GetMotionStretchRatio((uint32_t)p1 + 80, 0, 0, fr, x8);
        p3->f32_0000 = fdiv(fdiv((float)n2 - fin(x2), fin(x8)), (float)asint(x3) * fin(x1));
    }
    if (p4 == 0)
    {
        vu.set(31, x4);
        return;
    }
    GetZDirFromQuaternion(fr + 16, fr + 32);
    at<int32_t>(fr + 20) = 0;
    const float x9 = fin(at<float>(fr + 16));
    const float x10 = fin(at<float>(fr + 20));
    const float x11 = fin(at<float>(fr + 24));
    const float x12 = at<float>(fr + 28);
    x4 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    const float x13 = vursqrt(1.0f, x4);
    at<float>(fr + 16) = vumul(x9, x13);
    at<float>(fr + 20) = vumul(x10, x13);
    at<float>(fr + 24) = vumul(x11, x13);
    at<float>(fr + 28) = x12;
    float x14{};
    slot::iosGetATan2fExact(at<float>(fr + 16), at<float>(fr + 24), fr, x14, nd, 0x1446404u);
    p4->f32_0000 = -x14;
    vu.set(31, x4);
}

// analyzeMotionProperty2 (0x1446440)
void analyzeMotionProperty2(int32_t n1, gptr<S1738> p1, gptr<S9266> p2, gptr<S9267> p3, gptr<S3858> p4, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const float x4 = p1->f32_005c;
    float xd{};
    PredictMotionGeometryPotentialWithScaleElem(fr + 32, fr, n1, p1, x2, x3, fr, xd);
    float x5 = vu.get(31);
    if (p2 != 0)
    {
        const float x6 = fin(at<float>(fr));
        const float x7 = fin(at<float>(fr + 4));
        const float x8 = fin(at<float>(fr + 8));
        x5 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
        p2->f32_0000 = vusqrt(x5);
    }
    if (p3 != 0)
    {
        float x9{};
        GetMotionStretchRatio((uint32_t)p1 + 80, 0, 0, fr, x9);
        p3->f32_0000 = fdiv(fdiv(fin(x3) - fin(x2), fin(x9)), (float)asint(x4) * fin(x1));
    }
    if (p4 == 0)
    {
        vu.set(31, x5);
        return;
    }
    GetZDirFromQuaternion(fr + 16, fr + 32);
    at<int32_t>(fr + 20) = 0;
    const float x10 = fin(at<float>(fr + 16));
    const float x11 = fin(at<float>(fr + 20));
    const float x12 = fin(at<float>(fr + 24));
    const float x13 = at<float>(fr + 28);
    x5 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
    const float x14 = vursqrt(1.0f, x5);
    at<float>(fr + 16) = vumul(x10, x14);
    at<float>(fr + 20) = vumul(x11, x14);
    at<float>(fr + 24) = vumul(x12, x14);
    at<float>(fr + 28) = x13;
    float x15{};
    uint32_t nd{};
    slot::iosGetATan2fExact(at<float>(fr + 16), at<float>(fr + 24), fr, x15, nd, 0x1446554u);
    p4->f32_0000 = -x15;
    vu.set(31, x5);
}

// analyzeMotionProperty2XZ (0x1446588)
void analyzeMotionProperty2XZ(int32_t n1, gptr<S1738> p1, gptr<S9268> p2, gptr<S9269> p3, gptr<S3858> p4, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const float x4 = p1->f32_005c;
    float xd{};
    PredictMotionGeometryPotentialWithScaleElem(fr + 32, fr, n1, p1, x2, x3, fr, xd);
    if (p2 != 0)
    {
        at<int32_t>(fr + 4) = 0;
        const float x5 = fin(at<float>(fr));
        const float x6 = fin(at<float>(fr + 4));
        const float x7 = fin(at<float>(fr + 8));
        p2->f32_0000 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7))));
    }
    if (p3 != 0)
    {
        float x8{};
        GetMotionStretchRatio((uint32_t)p1 + 80, 0, 0, fr, x8);
        p3->f32_0000 = fdiv(fdiv(fin(x3) - fin(x2), fin(x8)), (float)asint(x4) * fin(x1));
    }
    if (p4 == 0)
        return;
    GetZDirFromQuaternion(fr + 16, fr + 32);
    at<int32_t>(fr + 20) = 0;
    const float x9 = fin(at<float>(fr + 16));
    const float x10 = fin(at<float>(fr + 20));
    const float x11 = fin(at<float>(fr + 24));
    const float x12 = at<float>(fr + 28);
    const float x13 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
    at<float>(fr + 16) = vumul(x9, x13);
    at<float>(fr + 20) = vumul(x10, x13);
    at<float>(fr + 24) = vumul(x11, x13);
    at<float>(fr + 28) = x12;
    float x14{};
    uint32_t nd{};
    slot::iosGetATan2fExact(at<float>(fr + 16), at<float>(fr + 24), fr, x14, nd, 0x14466a0u);
    p4->f32_0000 = -x14;
}

// chkLeftPointForLineXZ (0x14466d8)
int32_t chkLeftPointForLineXZ(gptr<S9270> p1, gptr<S9271> p2, gptr<S9272> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    q128 q1 = p1->q_0000;
    q128 q2 = p2->q_0000;
    q128 q3 = p3->q_0000;
    at<q128>(fr) = q1;
    at<q128>(fr + 16) = q2;
    at<q128>(fr + 32) = q3;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 36) = 0;
    const float x1 = fin(at<float>(fr + 32));
    const float x2 = fin(at<float>(fr + 36));
    const float x3 = fin(at<float>(fr + 40));
    const float x4 = at<float>(fr + 44);
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    at<float>(fr + 32) = vumul(x1, x5);
    at<float>(fr + 36) = vumul(x2, x5);
    at<float>(fr + 40) = vumul(x3, x5);
    at<float>(fr + 44) = x4;
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    const float x8 = at<float>(fr + 12);
    const float x9 = at<float>(fr + 20);
    const float x10 = at<float>(fr + 24);
    const float x11 = at<float>(fr + 28);
    at<float>(fr + 48) = vusub(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 52) = vusub(fin(x6), fin(x9));
    at<float>(fr + 56) = vusub(fin(x7), fin(x10));
    at<float>(fr + 60) = vusub(fin(x8), fin(x11));
    const float x12 = fin(at<float>(fr + 48));
    const float x13 = fin(at<float>(fr + 52));
    const float x14 = fin(at<float>(fr + 56));
    const float x15 = at<float>(fr + 60);
    const float x16 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14))));
    at<float>(fr + 48) = vumul(x12, x16);
    at<float>(fr + 52) = vumul(x13, x16);
    at<float>(fr + 56) = vumul(x14, x16);
    at<float>(fr + 60) = x15;
    const float x17 = fin(at<float>(fr + 40)) * fin(at<float>(fr + 48));
    const int32_t n1 = 0.0f <= fin(at<float>(fr + 32)) * fin(at<float>(fr + 56)) - x17 ? 1 : 0;
    vu.hset(2, q2.hi);
    vu.hset(3, q3.hi);
    vu.hset(7, q1.hi);
    r_f0 = x17;
    return n1;
}

// chkUpPointForLineYZ (0x14467a0)
int32_t chkUpPointForLineYZ(gptr<S9273> p1, gptr<S9274> p2, gptr<S9275> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    q128 q1 = p1->q_0000;
    q128 q2 = p2->q_0000;
    q128 q3 = p3->q_0000;
    at<q128>(fr) = q1;
    at<q128>(fr + 16) = q2;
    at<q128>(fr + 32) = q3;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 16) = 0;
    at<int32_t>(fr + 32) = 0;
    const float x1 = fin(at<float>(fr + 32));
    const float x2 = fin(at<float>(fr + 36));
    const float x3 = fin(at<float>(fr + 40));
    const float x4 = at<float>(fr + 44);
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    at<float>(fr + 32) = vumul(x1, x5);
    at<float>(fr + 36) = vumul(x2, x5);
    at<float>(fr + 40) = vumul(x3, x5);
    at<float>(fr + 44) = x4;
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    const float x8 = at<float>(fr + 12);
    const float x9 = at<float>(fr + 20);
    const float x10 = at<float>(fr + 24);
    const float x11 = at<float>(fr + 28);
    at<float>(fr + 48) = vusub(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 52) = vusub(fin(x6), fin(x9));
    at<float>(fr + 56) = vusub(fin(x7), fin(x10));
    at<float>(fr + 60) = vusub(fin(x8), fin(x11));
    const float x12 = fin(at<float>(fr + 48));
    const float x13 = fin(at<float>(fr + 52));
    const float x14 = fin(at<float>(fr + 56));
    const float x15 = at<float>(fr + 60);
    const float x16 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14))));
    at<float>(fr + 48) = vumul(x12, x16);
    at<float>(fr + 52) = vumul(x13, x16);
    at<float>(fr + 56) = vumul(x14, x16);
    at<float>(fr + 60) = x15;
    const float x17 = fin(at<float>(fr + 40)) * fin(at<float>(fr + 52));
    const int32_t n1 = 0.0f <= fin(at<float>(fr + 36)) * fin(at<float>(fr + 56)) - x17 ? 1 : 0;
    vu.hset(2, q2.hi);
    vu.hset(3, q3.hi);
    vu.hset(7, q1.hi);
    r_f0 = x17;
    return n1;
}

// getTurnAndPitchFromDir (0x1446890)
void getTurnAndPitchFromDir(gptr<S9182> p1, gptr<S9276> p2, gptr<S9277> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    q128 q1 = p1->q_0000;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 4) = 0;
    const float x1 = fin(at<float>(fr));
    const float x2 = fin(at<float>(fr + 4));
    const float x3 = fin(at<float>(fr + 8));
    const float x4 = at<float>(fr + 12);
    const float x5 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x6 = vursqrt(1.0f, x5);
    at<float>(fr) = vumul(x1, x6);
    at<float>(fr + 4) = vumul(x2, x6);
    at<float>(fr + 8) = vumul(x3, x6);
    at<float>(fr + 12) = x4;
    const float x7 = at<float>(fr);
    const float x8 = at<float>(fr + 8);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x9{};
    slot::iosGetATan2fExact(x7, x8, fr, x9, nd, 0x14468ecu);
    p2->f32_0000 = x9;
    const float x10 = p1->f32_0000;
    const float x11 = at<float>(fr);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vumul(fin(p1->f32_0004), fin(at<float>(fr + 4)));
    const float x14 = vumul(fin(p1->f32_0008), fin(at<float>(fr + 8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(at<float>(fr + 12))) << 32);
    float x15{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x10), fin(x11))), vumul(x12, x13)), vumul(x12, x14))) | 0)), fr, x15, nd, 0x144691cu);
    p3->f32_0000 = x15;
    if (!(0.0f <= fin(p1->f32_0004)))
    {
        vu.set(31, x5);
        return;
    }
    p3->f32_0000 = -x15;
    vu.set(31, x5);
}

// getTurnAndPitchFromQuaternion (0x1446958)
void getTurnAndPitchFromQuaternion(gptr<S9278> p1, gptr<S9279> p2, gptr<S9280> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 4) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    q128 q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    at<int32_t>(fr + 20) = 0;
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = at<float>(fr + 28);
    const float x10 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    const float x11 = vursqrt(1.0f, x10);
    at<float>(fr + 16) = vumul(x6, x11);
    at<float>(fr + 20) = vumul(x7, x11);
    at<float>(fr + 24) = vumul(x8, x11);
    at<float>(fr + 28) = x9;
    const float x12 = at<float>(fr + 16);
    const float x13 = at<float>(fr + 24);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x14{};
    slot::iosGetATan2fExact(x12, x13, fr, x14, nd, 0x14469f0u);
    p2->f32_0000 = x14;
    const float x15 = at<float>(fr);
    const float x16 = at<float>(fr + 16);
    const float x17 = vuadd(0.0f, 1.0f);
    const float x18 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
    const float x19 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x19) | sx64(asint(at<float>(fr + 28))) << 32);
    float x20{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x15), fin(x16))), vumul(x17, x18)), vumul(x17, x19))) | 0)), fr, x20, nd, 0x1446a20u);
    const float x21 = at<float>(fr + 4);
    p3->f32_0000 = x20;
    if (0.0f <= fin(x21))
        p3->f32_0000 = -x20;
    vu.set(31, x10);
    vu.set(35, vumul(x2, x4));
}

// getBankAndPitchFromDir (0x1446a58)
int32_t getBankAndPitchFromDir(gptr<S9281> p1, gptr<S9282> p2, gptr<S9283> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    q128 q1 = p1->q_0000;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 8) = 0;
    const float x1 = fin(at<float>(fr));
    const float x2 = fin(at<float>(fr + 4));
    const float x3 = fin(at<float>(fr + 8));
    const float x4 = at<float>(fr + 12);
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    at<float>(fr) = vumul(x1, x5);
    at<float>(fr + 4) = vumul(x2, x5);
    at<float>(fr + 8) = vumul(x3, x5);
    at<float>(fr + 12) = x4;
    const float x6 = at<float>(fr);
    const float x7 = at<float>(fr + 4);
    vu.hset(2, q1.hi);
    float x8{};
    uint32_t nd{};
    slot::iosGetATan2fExact(x6, x7, fr, x8, nd, 0x1446ab4u);
    p2->f32_0000 = -x8;
    const float x9 = p1->f32_0000;
    const float x10 = at<float>(fr);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vumul(fin(p1->f32_0004), fin(at<float>(fr + 4)));
    const float x13 = vumul(fin(p1->f32_0008), fin(at<float>(fr + 8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x13) | sx64(asint(at<float>(fr + 12))) << 32);
    float x14{};
    const int32_t n1 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x9), fin(x10))), vumul(x11, x12)), vumul(x11, x13))) | 0)), fr, x14, nd, 0x1446ae8u);
    p3->f32_0000 = x14;
    float x15 = p1->f32_0008;
    if (fin(x15) >= 0.0f)
    {
        r_f0 = x15;
        return n1;
    }
    x15 = -x14;
    p3->f32_0000 = x15;
    r_f0 = x15;
    return n1;
}

// adjustQuaternionYXZForLimit (0x1446b20)
void adjustQuaternionYXZForLimit(gptr<S1729> p1, gptr<S9284> p2, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x5, x3), vumul(x6, x4)), x7);
    at<float>(fr + 4) = vumul(vuadd(vumul(x5, x4), vumul(x3, x6)), x7);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x4, x4)), x7), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    q128 q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    at<int32_t>(fr + 20) = 0;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = at<float>(fr + 28);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr + 16) = vumul(x8, x12);
    at<float>(fr + 20) = vumul(x9, x12);
    at<float>(fr + 24) = vumul(x10, x12);
    at<float>(fr + 28) = x11;
    const float x13 = at<float>(fr + 16);
    const float x14 = at<float>(fr + 24);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x15{};
    slot::iosGetATan2fExact(x13, x14, fr, x15, nd, 0x1446bc4u);
    const float x16 = fin(x15);
    const float x17 = at<float>(fr);
    const float x18 = at<float>(fr + 16);
    const float x19 = vuadd(0.0f, 1.0f);
    const float x20 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
    const float x21 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x21) | sx64(asint(at<float>(fr + 28))) << 32);
    float x22{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x17), fin(x18))), vumul(x19, x20)), vumul(x19, x21))) | 0)), fr, x22, nd, 0x1446bf4u);
    if (0.0f <= fin(at<float>(fr + 4)))
        x22 = -x22;
    const float x23 = fin(x22);
    if (fin(x1) >= x16)
    {
        x1 = -x1;
        if (x16 >= fin(x1))
            x1 = x15;
    }
    if (fin(x2) >= x23)
    {
        x2 = -x2;
        if (x23 >= fin(x2))
            x2 = x22;
    }
    GetQuaternionByEulerYXZExact(p1, x2, x1, 0.0f, fr);
}

// adjustQuaternionZXYForLimit (0x1446c88)
int32_t adjustQuaternionZXYForLimit(gptr<S1731> p1, gptr<S9285> p2, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
    at<float>(fr + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
    at<float>(fr + 8) = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    q128 q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    at<int32_t>(fr + 24) = 0;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = at<float>(fr + 28);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr + 16) = vumul(x8, x12);
    at<float>(fr + 20) = vumul(x9, x12);
    at<float>(fr + 24) = vumul(x10, x12);
    at<float>(fr + 28) = x11;
    const float x13 = at<float>(fr + 16);
    const float x14 = at<float>(fr + 20);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x15{};
    slot::iosGetATan2fExact(x13, x14, fr, x15, nd, 0x1446d28u);
    const float x16 = -x15;
    const float x17 = fin(x16);
    const float x18 = at<float>(fr);
    const float x19 = at<float>(fr + 16);
    const float x20 = vuadd(0.0f, 1.0f);
    const float x21 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
    const float x22 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x22) | sx64(asint(at<float>(fr + 28))) << 32);
    float x23{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x18), fin(x19))), vumul(x20, x21)), vumul(x20, x22))) | 0)), fr, x23, nd, 0x1446d58u);
    if (fin(at<float>(fr + 8)) < 0.0f)
        x23 = -x23;
    const float x24 = fin(x23);
    if (fin(x1) >= x17)
    {
        x1 = -x1;
        if (x17 >= fin(x1))
            x1 = x16;
    }
    if (fin(x2) >= x24)
    {
        x2 = -x2;
        if (x24 >= fin(x2))
            x2 = x23;
    }
    const int32_t n1 = GetQuaternionByEulerZXYExact(p1, x2, 0.0f, x1, fr);
    return n1;
}

// adjustQuaternionYXZForLimit2 (0x1446de8)
void adjustQuaternionYXZForLimit2(gptr<S1729> p1, gptr<S9286> p2, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    const float x5 = fin(p2->f32_0000);
    const float x6 = fin(p2->f32_0004);
    const float x7 = fin(p2->f32_0008);
    const float x8 = fin(p2->f32_000c);
    const float x9 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x7, x5), vumul(x8, x6)), x9);
    at<float>(fr + 4) = vumul(vuadd(vumul(x7, x6), vumul(x5, x8)), x9);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x9), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    q128 q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    at<int32_t>(fr + 20) = 0;
    const float x10 = fin(at<float>(fr + 16));
    const float x11 = fin(at<float>(fr + 20));
    const float x12 = fin(at<float>(fr + 24));
    const float x13 = at<float>(fr + 28);
    const float x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
    at<float>(fr + 16) = vumul(x10, x14);
    at<float>(fr + 20) = vumul(x11, x14);
    at<float>(fr + 24) = vumul(x12, x14);
    at<float>(fr + 28) = x13;
    const float x15 = at<float>(fr + 16);
    const float x16 = at<float>(fr + 24);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x17{};
    slot::iosGetATan2fExact(x15, x16, fr, x17, nd, 0x1446e9cu);
    const float x18 = fin(x17);
    const float x19 = at<float>(fr);
    const float x20 = at<float>(fr + 16);
    const float x21 = vuadd(0.0f, 1.0f);
    const float x22 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
    const float x23 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x23) | sx64(asint(at<float>(fr + 28))) << 32);
    float x24{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x19), fin(x20))), vumul(x21, x22)), vumul(x21, x23))) | 0)), fr, x24, nd, 0x1446eccu);
    if (0.0f <= fin(at<float>(fr + 4)))
        x24 = -x24;
    const float x25 = fin(x24);
    float x26{};
    bool b1{};
    if (0.0f > x18)
    {
        x26 = -fabs_(x2);
        b1 = x18 < fin(x26);
    }
    else
    {
        x26 = fabs_(x1);
        b1 = fin(x26) < x18;
    }
    if (b1)
        x17 = x26;
    if (0.0f > x25)
    {
        const float x27 = -fabs_(x4);
        if (x25 < fin(x27))
            x24 = x27;
    }
    else
    {
        const float x28 = fabs_(x3);
        if (fin(x28) < x25)
            x24 = x28;
    }
    GetQuaternionByEulerYXZExact(p1, x24, x17, 0.0f, fr);
}

// adjustAnglePI (0x1446f80)
float adjustAnglePI(float x1)
{
    if (!xlt(6.283185f, x1))
    {
        if (xlt(x1, -6.283185f))
            x1 = xadd(x1, 6.283185f);
    }
    else
        x1 = xsub(x1, 6.283185f);
    if (!xlt(3.1415925f, x1))
    {
        if (!xlt(x1, -3.1415925f))
            return x1;
        return xadd(x1, 6.283185f);
    }
    return xadd(x1, -6.283185f);
}

// GetAdjustQuaternion (0x1447018)
void GetAdjustQuaternion(gptr<S9287> p1, gptr<S9288> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x2{};
    slot::iosGetACosfExact(p2->f32_000c, fr, x2, nd, 0x1447040u);
    const float x3 = fin(x2);
    const float x4 = x3 + x3 >= 0.0f ? fin(x1) * 0.5f : fin(-x1) * 0.5f;
    float xd{};
    slot::iosGetSinCosf(fr, x4, xd, nd, 0x144707cu);
    const float x5 = fin(p2->f32_0000);
    const float x6 = fin(p2->f32_0004);
    const float x7 = fin(p2->f32_0008);
    const float x8 = p2->f32_000c;
    const float x9 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7))));
    p1->f32_0000 = vumul(x5, x9);
    p1->f32_0004 = vumul(x6, x9);
    p1->f32_0008 = vumul(x7, x9);
    p1->f32_000c = x8;
    const float x10 = fin(at<float>(fr + 4));
    const float x11 = p1->f32_0004;
    const float x12 = p1->f32_0008;
    const float x13 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x10);
    p1->f32_0004 = vumul(fin(x11), x10);
    p1->f32_0008 = vumul(fin(x12), x10);
    p1->f32_000c = x13;
    p1->f32_000c = at<float>(fr);
}

// GetScaleQuaternion (0x14470d8)
void GetScaleQuaternion(gptr<S9289> p1, gptr<S9290> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x2{};
    slot::iosGetACosfExact(p2->f32_000c, fr, x2, nd, 0x1447100u);
    const float x3 = fin(x2);
    float xd{};
    slot::iosGetSinCosf(fr, fin(x1) * (x3 + x3) * 0.5f, xd, nd, 0x144711cu);
    const float x4 = fin(p2->f32_0000);
    const float x5 = fin(p2->f32_0004);
    const float x6 = fin(p2->f32_0008);
    const float x7 = p2->f32_000c;
    const float x8 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6))));
    p1->f32_0000 = vumul(x4, x8);
    p1->f32_0004 = vumul(x5, x8);
    p1->f32_0008 = vumul(x6, x8);
    p1->f32_000c = x7;
    const float x9 = fin(at<float>(fr + 4));
    const float x10 = p1->f32_0004;
    const float x11 = p1->f32_0008;
    const float x12 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x9);
    p1->f32_0004 = vumul(fin(x10), x9);
    p1->f32_0008 = vumul(fin(x11), x9);
    p1->f32_000c = x12;
    p1->f32_000c = at<float>(fr);
}

// createSlowLegCtrlWork (0x14471c8)
void createSlowLegCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9291> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    gamecore_sub_01449848(n1, p1);
    const uint32_t n3 = at<int32_t>(p4 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n4));
    int32_t n5{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n5 = at<int32_t>(p5 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n5 = 0;
    float xd{};
    analyzeMotionProperty(n1, n5, (uint32_t)p1 + 68, (uint32_t)p1 + 72, 0, 1.0f, 0.0f, fr, xd);
    const uint32_t n6 = at<int32_t>(p4 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n7));
    int32_t n8{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n8 = 0;
    float x1{};
    if (n8 == 0)
    {
        p1->i32_0050 = 0;
        p1->i32_0054 = 0;
        x1 = at<float>(p4);
    }
    else
    {
        const uint32_t n9 = at<int32_t>(p4 + 16);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p7 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n10));
        int32_t n11{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n11 = at<int32_t>(p7 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n11 = 0;
        analyzeMotionProperty(n1, n11, (uint32_t)p1 + 80, (uint32_t)p1 + 84, 0, 1.0f, 0.0f, fr, xd);
        x1 = at<float>(p4);
    }
    p1->f32_004c = fin(x1) * 0.017453292f;
    const float x2 = at<float>(p4 + 24);
    p1->f32_0038 = 1.0f;
    p1->f32_0058 = x2;
    p1->f32_005c = at<float>(p4 + 28);
    p1->f32_0060 = at<float>(p4 + 32);
    const uint32_t n12 = at<int32_t>(p4 + 4);
    const int32_t n13 = n12 & 0x3ffffu;
    const uint32_t p8 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n13));
    int32_t n14{};
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n14 = at<int32_t>(p8 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n14 = 0;
    analyzeMotionProperty(n1, n14, 0, 0, (uint32_t)p1 + 136, 1.0f, 0.0f, fr, xd);
    p1->f32_0088 = fabs_(p1->f32_0088);
    const uint32_t n15 = at<int32_t>(p4 + 36);
    const int32_t n16 = n15 & 0x3ffffu;
    const uint32_t p9 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n16));
    int32_t n17{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n17 = at<int32_t>(p9 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n17 = 0;
    _setStopCtrlModeBaseMoveWork(p1, n17);
    const uint32_t n18 = at<int32_t>(p4 + 44);
    const int32_t n19 = n18 & 0x3ffffu;
    const uint32_t p10 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 44 - n19));
    int32_t n20{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n20 = at<int32_t>(p10 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n20 = 0;
    p1->i32_0064 = n20;
    const uint32_t n21 = at<int32_t>(p4 + 40);
    const int32_t n22 = n21 & 0x3ffffu;
    const uint32_t p11 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 40 - n22));
    int32_t n23{};
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n23 = at<int32_t>(p11 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n23 = 0;
    p1->i32_006c = n23;
    const uint32_t n24 = at<int32_t>(p4 + 52);
    const int32_t n25 = n24 & 0x3ffffu;
    const uint32_t p12 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 52 - n25));
    int32_t n26{};
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n26 = at<int32_t>(p12 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n26 = 0;
    p1->i32_0070 = n26;
    const uint32_t n27 = at<int32_t>(p4 + 12);
    const int32_t n28 = n27 & 0x3ffffu;
    const uint32_t p13 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 12 - n28));
    int32_t n29{};
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n29 = at<int32_t>(p13 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n29 = 0;
    if (n29 == 0)
    {
        p1->i32_007c = 0;
        p1->p_0080 = 0;
        p1->i32_0084 = 0;
    }
    else
    {
        p1->i32_007c = 1;
        const uint32_t n30 = at<int32_t>(p4 + 12);
        const int32_t n31 = n30 & 0x3ffffu;
        const uint32_t p14 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 12 - n31));
        int32_t n32{};
        if (p14 != 0 && p14 != g::i32_001e0ed4)
            n32 = at<int32_t>(p14 + 16) + (n30 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
        else
            n32 = 0;
        analyzeMotionProperty(n1, n32, (uint32_t)p1 + 128, 0, (uint32_t)p1 + 132, 1.0f, 0.0f, fr, xd);
        p1->f32_0080 = fabs_(p1->f32_0080);
        p1->f32_0084 = fabs_(p1->f32_0084);
    }
    const uint32_t n33 = at<int32_t>(p4 + 20);
    const int32_t n34 = n33 & 0x3ffffu;
    const uint32_t p15 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n34));
    int32_t n35{};
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n35 = at<int32_t>(p15 + 16) + (n33 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n35 = 0;
    if (n35 == 0)
    {
        p1->i32_008c = 0;
        p1->i32_0090 = 0;
    }
    else
    {
        const uint32_t n36 = at<int32_t>(p4 + 20);
        const int32_t n37 = n36 & 0x3ffffu;
        const uint32_t p16 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n37));
        int32_t n38{};
        if (p16 != 0 && p16 != g::i32_001e0ed4)
            n38 = at<int32_t>(p16 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
        else
            n38 = 0;
        analyzeMotionProperty(n1, n38, (uint32_t)p1 + 140, 0, (uint32_t)p1 + 144, 1.0f, 0.0f, fr, xd);
        p1->f32_0090 = fabs_(p1->f32_0090);
    }
    const uint32_t n39 = at<int32_t>(p4 + 48);
    const int32_t n40 = n39 & 0x3ffffu;
    const uint32_t p17 = n40 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 48 - n40));
    int32_t n41{};
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n41 = at<int32_t>(p17 + 16) + (n39 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n41 = 0;
    float x3{};
    if (n41 == 0)
    {
        p1->i32_0068 = 0;
        x3 = at<float>(p4 + 60);
    }
    else
    {
        const uint32_t n42 = at<int32_t>(p4 + 48);
        const int32_t n43 = n42 & 0x3ffffu;
        const uint32_t p18 = n43 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 48 - n43));
        int32_t n44{};
        if (p18 != 0 && p18 != g::i32_001e0ed4)
            n44 = at<int32_t>(p18 + 16) + (n42 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
        else
            n44 = 0;
        analyzeMotionProperty(n1, n44, (uint32_t)p1 + 104, 0, 0, 1.0f, 0.0f, fr, xd);
        x3 = at<float>(p4 + 60);
    }
    p1->f32_00a0 = x3;
    const uint32_t n45 = at<int32_t>(p4 + 56);
    const int32_t n46 = n45 & 0x3ffffu;
    const uint32_t p19 = n46 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 56 - n46));
    int32_t n47{};
    if (p19 != 0 && p19 != g::i32_001e0ed4)
    {
        n47 = at<int32_t>(p19 + 16) + (n45 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
        p1->i32_00a4 = n47;
        return;
    }
    n47 = 0;
    p1->i32_00a4 = n47;
}

// updateSlowLegCtrlWork (0x14479b8)
void updateSlowLegCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S1105> p2, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 592;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, xd{};
    uint32_t p3{}, nd{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    x2 = fin(x1);
    tick(8);
    _initBaseMoveTmpWork(n1, fr, p1, p2, fr);
    p3 = at<int32_t>(fr + 20);
    at<int32_t>(fr + 472) = n2;
    at<int32_t>(fr + 204) = p1;
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    x5 = vuadd(0.0f, 1.0f);
    x6 = fin(at<float>(p3 + 1148));
    x7 = vumul(fin(at<float>(p3 + 1140)), x5);
    x8 = vumul(fin(at<float>(p3 + 1144)), x3);
    x9 = vumul(fin(at<float>(p3 + 1136)), x4);
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x8, vumul(0.0f, 0.0f));
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vuadd(x8, vumul(x11, x4));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vumul(x10, x13);
    x17 = vumul(x11, x14);
    x18 = vumul(x12, x15);
    x19 = vumul(x11, x15);
    x20 = vumul(x12, x13);
    x21 = vumul(x10, x14);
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
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    x22 = vusub(0.0f, 1.0f);
    x23 = vumul(fin(at<float>(fr + 80)), x22);
    x24 = vumul(fin(at<float>(fr + 84)), x22);
    x25 = vumul(fin(at<float>(fr + 88)), x22);
    x26 = vusub(x2, x2);
    q1 = at<q128>(fr + 32);
    q2 = at<q128>(fr + 48);
    q3 = at<q128>(fr + 64);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w7 = q3.lo >> 32 | w1 >> 32 << 32;
    w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w9 = q3.hi >> 32 | w2 >> 32 << 32;
    x27 = asfloat((uint32_t)w3);
    x28 = asfloat((uint32_t)(w3 >> 32));
    x29 = asfloat((uint32_t)w6);
    x30 = asfloat((uint32_t)(w6 >> 32));
    x31 = asfloat((uint32_t)w4);
    x32 = asfloat((uint32_t)(w4 >> 32));
    x33 = asfloat((uint32_t)w7);
    x34 = asfloat((uint32_t)(w7 >> 32));
    x35 = asfloat((uint32_t)w5);
    x36 = asfloat((uint32_t)(w5 >> 32));
    x37 = asfloat((uint32_t)w8);
    x38 = asfloat((uint32_t)(w8 >> 32));
    x39 = vuadd(vuadd(vuadd(vumul(fin(x30), x23), vumul(fin(x34), x24)), vumul(fin(x38), x25)), vumul(1.0f, x26));
    at<float>(fr + 32) = x27;
    at<float>(fr + 36) = x28;
    at<float>(fr + 40) = x29;
    at<float>(fr + 44) = x30;
    at<float>(fr + 48) = x31;
    at<float>(fr + 52) = x32;
    at<float>(fr + 56) = x33;
    at<float>(fr + 60) = x34;
    at<float>(fr + 64) = x35;
    at<float>(fr + 68) = x36;
    at<float>(fr + 72) = x37;
    at<float>(fr + 76) = x38;
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x31), x24)), vumul(fin(x35), x25)), vumul(0.0f, x26));
    at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x32), x24)), vumul(fin(x36), x25)), vumul(0.0f, x26));
    at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x33), x24)), vumul(fin(x37), x25)), vumul(0.0f, x26));
    at<float>(fr + 92) = vuadd(vusub(x39, x39), 1.0f);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosInverseMatrix(fr + 96, fr + 32, xd, nd, 0x1447b10u);
    vu.set(41, x14);
    vu.set(42, x15);
    vu.set(99, x30);
    vu.set(104, x35);
    vu.set(115, x26);
    tick(8);
    gamecore_sub_01447DC0(fr, fr);
    slot::SCRCharaTurnDirectInput(n1, 0.0f, fr, xd, nd, 0x1447b24u);
    tick(8);
    n3 = _compPassagePos(fr);
    w10 = vu.hget(2);
    if (n3 != 0)
    {
        q4 = at<q128>(at<int32_t>(fr + 12));
        p1->q_0010 = q4;
        vu.hset(2, q4.hi);
        tick(8);
        gamecore_sub_014498B8(p1);
        w10 = q4.hi;
    }
    if (p1->i32_0004 != 0)
    {
        n4 = at<int32_t>(fr + 12);
        if (n4 == 0)
            at<float>(fr + 352) = 1.0f;
        else if (at<int32_t>(fr + 16) == 0)
        {
            vu.hset(2, w10);
            tick(8);
            gamecore_sub_014498C0(fr, fr + 400, fr);
            tick(8);
            setLockPassageWork(p2, 1);
            tick(8);
            n5 = chkAttainExecLayout(p2, at<int32_t>(fr + 12), at<int32_t>(fr + 24), at<int32_t>(fr + 20), fr, xd);
            w10 = vu.hget(2);
            if (at<int32_t>(at<int32_t>(fr + 20) + 1872) != p1->i32_0020)
                n6 = at<int32_t>(fr + 448);
            else if (fin(at<float>(fr + 164)) != 0.0f)
                n6 = at<int32_t>(fr + 448);
            else
            {
                if (n5 == 1)
                {
                    if (p2->i32_00a8 != 0 && p2->p_00e0 == 0 && !(fin(fabs_(at<float>(fr + 348))) < fin(p2->f32_00e4)))
                    {
                        n6 = at<int32_t>(fr + 448);
                        goto L_1447ca8;
                    }
                    tick(8);
                    setLockPassageWork(p2, 0);
                    tick(8);
                    _setAttainFlagBaseMoveWork(p1, 1);
                    goto L_1447d8c;
                }
                n6 = at<int32_t>(fr + 448);
            }
L_1447ca8:;
            if (n6 == 0)
                at<float>(fr + 452) = at<float>((uint32_t)p2 + 992 + 20);
            else
            {
                w11 = at<uint64_t>((uint32_t)p2 + 992 + 8);
                w12 = at<uint64_t>((uint32_t)p2 + 992 + 16);
                w13 = at<uint64_t>((uint32_t)p2 + 992 + 24);
                at<uint64_t>(fr + 496) = at<uint64_t>((uint32_t)p2 + 992);
                at<uint64_t>(fr + 504) = w11;
                at<uint64_t>(fr + 512) = w12;
                at<uint64_t>(fr + 520) = w13;
                w14 = at<uint64_t>(fr + 432);
                w15 = at<uint64_t>(fr + 440);
                w16 = at<uint64_t>(fr + 416);
                at<uint64_t>((uint32_t)p2 + 992 + 8) = at<uint64_t>(fr + 424);
                at<uint64_t>((uint32_t)p2 + 992) = w16;
                at<uint64_t>((uint32_t)p2 + 992 + 16) = w14;
                at<uint64_t>((uint32_t)p2 + 992 + 24) = w15;
                tick(8);
                n5 = chkAttainExecLayout(p2, fr + 400, at<int32_t>(fr + 24), at<int32_t>(fr + 20), fr, xd);
                at<float>(fr + 452) = at<float>((uint32_t)p2 + 992 + 20);
                w17 = at<uint64_t>(fr + 504);
                w18 = at<uint64_t>(fr + 512);
                w19 = at<uint64_t>(fr + 520);
                at<uint64_t>((uint32_t)p2 + 992) = at<uint64_t>(fr + 496);
                at<uint64_t>((uint32_t)p2 + 992 + 24) = w19;
                at<uint64_t>((uint32_t)p2 + 992 + 8) = w17;
                at<uint64_t>((uint32_t)p2 + 992 + 16) = w18;
            }
            tick(8);
            n7 = gamecore_sub_014483D8(fr, 1, n5, 0, 0, 0, 0, fr);
            w10 = vu.hget(2);
            tick(8);
            gamecore_sub_01449540(fr, n7, fr);
            if (0.0f < fin(at<float>(fr + 164)))
            {
                tick(8);
                gamecore_sub_01448F40(fr, n7, at<float>(fr + 344), fr);
            }
        }
        else
        {
            vu.hset(2, w10);
            tick(8);
            gamecore_sub_014498C0(fr, fr + 400, fr);
            tick(8);
            n8 = gamecore_sub_014483D8(fr, 0, 0, 0, 0, 0, 0, fr);
            w10 = vu.hget(2);
            if (0.0f < fin(at<float>(fr + 164)))
            {
                tick(8);
                gamecore_sub_01448F40(fr, n8, at<float>(fr + 344), fr);
            }
            tick(8);
            gamecore_sub_01449540(fr, n8, fr);
        }
    }
    else
    {
        q5 = g::q_0146c7d0;
        p1->q_0010 = q5;
        vu.hset(2, q5.hi);
        tick(8);
        gamecore_sub_014498B8(p1);
        at<float>(fr + 352) = p1->f32_0040;
        p1->f32_0040 = 1.0f;
        w10 = q5.hi;
    }
L_1447d8c:;
    vu.hset(2, w10);
    tick(8);
    gamecore_sub_01449168(fr, fr);
}

// gamecore_sub_01447DC0 (0x1447dc0)
void gamecore_sub_01447DC0(gptr<S9292> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    const uint32_t fr = sp - 224;
    p1->i32_0164 = 0;
    const gptr<S10120> p2 = p1->p_00cc;
    p1->f32_0170 = 0.0f;
    p1->f32_0174 = 0.0f;
    p1->f32_0178 = 0.0f;
    p1->f32_017c = 1.0f;
    p1->i32_01c0 = 0;
    const gptr<S10117> p3 = p1->p_0004;
    const gptr<S1105> p4 = p1->p_000c;
    p1->u64_01a0 = p3->u64_03e0;
    p1->u64_01a8 = p3->u64_03e8;
    p1->u64_01b0 = p3->u64_03f0;
    p1->u64_01b8 = p3->u64_03f8;
    if (p4 != 0)
    {
        int32_t n4{};
        uint64_t w2{};
        if (p1->p_0010 == 0)
        {
            tick(8);
            const int32_t n1 = calcAttainPosForAttainRange(p1, fr + 160, fr + 64, fr + 80, p4, p2->i32_003c, 1, fr);
            q128 q1 = at<q128>(fr + 80);
            gptr<S10119> p6{};
            if (n1 == 0)
            {
                const gptr<S10117> p5 = p1->p_0004;
                p1->q_0190 = p1->p_000c->q_0000;
                p1->i32_0164 = p5->i32_00a8;
                p1->q_0170 = p5->q_00b0;
                p6 = p1->p_0018;
            }
            else
            {
                p1->i32_01c0 = 1;
                p1->i32_0164 = 1;
                p1->q_0170 = q1;
                q128 q2 = at<q128>(fr + 64);
                const int32_t n2 = p1->p_0004;
                p1->q_0190 = q2;
                const int32_t n3 = at<int32_t>(fr + 160);
                vu.hset(2, q2.hi);
                vu.hset(3, q1.hi);
                tick(8);
                calcAttainRangeData((uint32_t)p1 + 416, n2 + 992, n3, fr);
                p6 = p1->p_0018;
            }
            const uint32_t p7 = p6->i32_0134;
            const float x6 = p1->f32_0194;
            const float x7 = p1->f32_0198;
            const float x8 = p1->f32_019c;
            const float x9 = at<float>(p7 + 4);
            const float x10 = at<float>(p7 + 8);
            const float x11 = at<float>(p7 + 12);
            const uint32_t p8 = fr;
            at<float>(p8) = vusub(fin(p1->f32_0190), fin(at<float>(p7)));
            at<float>(p8 + 4) = vusub(fin(x6), fin(x9));
            at<float>(p8 + 8) = vusub(fin(x7), fin(x10));
            at<float>(p8 + 12) = vusub(fin(x8), fin(x11));
            q128 q3 = at<q128>(fr);
            at<q128>(fr + 16) = q3;
            n4 = fr + 16;
            w2 = q3.hi;
            w1 = q1.hi;
        }
        else
        {
            q128 q4 = p4->q_0000;
            p1->q_0190 = q4;
            const float x12 = p1->f32_0194;
            const float x13 = p1->f32_0198;
            const float x14 = p1->f32_019c;
            const float x15 = p3->f32_0034;
            const float x16 = p3->f32_0038;
            const float x17 = p3->f32_003c;
            at<float>(fr) = vusub(fin(p1->f32_0190), fin(p3->f32_0030));
            at<float>(fr + 4) = vusub(fin(x12), fin(x15));
            at<float>(fr + 8) = vusub(fin(x13), fin(x16));
            at<float>(fr + 12) = vusub(fin(x14), fin(x17));
            const gptr<S10118> p9 = p1->p_0010;
            const float x18 = p9->f32_0004;
            const float x19 = p9->f32_0008;
            const float x20 = p9->f32_000c;
            const float x21 = p1->f32_0194;
            const float x22 = p1->f32_0198;
            const float x23 = p1->f32_019c;
            at<float>(fr + 16) = vusub(fin(p9->f32_0000), fin(p1->f32_0190));
            at<float>(fr + 20) = vusub(fin(x18), fin(x21));
            at<float>(fr + 24) = vusub(fin(x19), fin(x22));
            at<float>(fr + 28) = vusub(fin(x20), fin(x23));
            n4 = fr + 16;
            w2 = q4.hi;
        }
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 28) = 1.0f;
        const uint32_t p10 = fr;
        const float x24 = fin(at<float>(p10));
        const float x25 = fin(at<float>(p10 + 4));
        const float x26 = fin(at<float>(p10 + 8));
        const float x27 = at<float>(p10 + 12);
        const float x28 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
        const uint32_t p11 = fr;
        at<float>(p11) = vumul(x24, x28);
        at<float>(p11 + 4) = vumul(x25, x28);
        at<float>(p11 + 8) = vumul(x26, x28);
        at<float>(p11 + 12) = x27;
        const float x29 = fin(at<float>(n4));
        const float x30 = fin(at<float>(n4 + 4));
        const float x31 = fin(at<float>(n4 + 8));
        const float x32 = at<float>(n4 + 12);
        const float x33 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x29, x29)), vumul(1.0f, vumul(x30, x30))), vumul(1.0f, vumul(x31, x31))));
        at<float>(n4) = vumul(x29, x33);
        at<float>(n4 + 4) = vumul(x30, x33);
        at<float>(n4 + 8) = vumul(x31, x33);
        at<float>(n4 + 12) = x32;
        const uint32_t p12 = fr;
        const float x34 = at<float>(p12 + 4);
        const float x35 = at<float>(p12 + 8);
        const float x36 = at<float>(p12 + 12);
        const float x37 = at<float>(n4 + 4);
        const float x38 = at<float>(n4 + 8);
        const float x39 = at<float>(n4 + 12);
        at<float>(fr + 32) = vuadd(fin(at<float>(p12)), fin(at<float>(n4)));
        at<float>(fr + 36) = vuadd(fin(x34), fin(x37));
        at<float>(fr + 40) = vuadd(fin(x35), fin(x38));
        at<float>(fr + 44) = vuadd(fin(x36), fin(x39));
        at<float>(fr + 44) = 1.0f;
        const float x40 = fin(at<float>(fr + 32));
        const float x41 = fin(at<float>(fr + 36));
        const float x42 = fin(at<float>(fr + 40));
        const float x43 = at<float>(fr + 44);
        const float x44 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x40, x40)), vumul(1.0f, vumul(x41, x41))), vumul(1.0f, vumul(x42, x42))));
        at<float>(fr + 32) = vumul(x40, x44);
        at<float>(fr + 36) = vumul(x41, x44);
        at<float>(fr + 40) = vumul(x42, x44);
        at<float>(fr + 44) = x43;
        const float x45 = fin(at<float>(fr + 32));
        const float x46 = fin(at<float>(fr + 36));
        const float x47 = fin(at<float>(fr + 40));
        const float x48 = fin(at<float>(fr + 44));
        const float x49 = p1->f32_0024;
        const float x50 = p1->f32_0028;
        const float x51 = p1->f32_002c;
        const float x52 = p1->f32_0034;
        const float x53 = p1->f32_0038;
        const float x54 = p1->f32_003c;
        const float x55 = p1->f32_0044;
        const float x56 = p1->f32_0048;
        const float x57 = p1->f32_004c;
        const float x58 = p1->f32_0054;
        const float x59 = p1->f32_0058;
        const float x60 = p1->f32_005c;
        p1->f32_00e0 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x45), vumul(fin(p1->f32_0030), x46)), vumul(fin(p1->f32_0040), x47)), vumul(fin(p1->f32_0050), x48));
        p1->f32_00e4 = vuadd(vuadd(vuadd(vumul(fin(x49), x45), vumul(fin(x52), x46)), vumul(fin(x55), x47)), vumul(fin(x58), x48));
        p1->f32_00e8 = vuadd(vuadd(vuadd(vumul(fin(x50), x45), vumul(fin(x53), x46)), vumul(fin(x56), x47)), vumul(fin(x59), x48));
        p1->f32_00ec = vuadd(vuadd(vuadd(vumul(fin(x51), x45), vumul(fin(x54), x46)), vumul(fin(x57), x47)), vumul(fin(x60), x48));
        const uint32_t p13 = fr;
        const float x61 = fin(at<float>(p13));
        const float x62 = fin(at<float>(p13 + 4));
        const float x63 = fin(at<float>(p13 + 8));
        const float x64 = fin(at<float>(p13 + 12));
        const float x65 = p1->f32_0024;
        const float x66 = p1->f32_0028;
        const float x67 = p1->f32_002c;
        const float x68 = p1->f32_0034;
        const float x69 = p1->f32_0038;
        const float x70 = p1->f32_003c;
        const float x71 = p1->f32_0044;
        const float x72 = p1->f32_0048;
        const float x73 = p1->f32_004c;
        const float x74 = p1->f32_0054;
        const float x75 = p1->f32_0058;
        const float x76 = p1->f32_005c;
        p1->f32_00d0 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x61), vumul(fin(p1->f32_0030), x62)), vumul(fin(p1->f32_0040), x63)), vumul(fin(p1->f32_0050), x64));
        p1->f32_00d4 = vuadd(vuadd(vuadd(vumul(fin(x65), x61), vumul(fin(x68), x62)), vumul(fin(x71), x63)), vumul(fin(x74), x64));
        p1->f32_00d8 = vuadd(vuadd(vuadd(vumul(fin(x66), x61), vumul(fin(x69), x62)), vumul(fin(x72), x63)), vumul(fin(x75), x64));
        p1->f32_00dc = vuadd(vuadd(vuadd(vumul(fin(x67), x61), vumul(fin(x70), x62)), vumul(fin(x73), x63)), vumul(fin(x76), x64));
        const float x77 = fin(at<float>(n4));
        const float x78 = fin(at<float>(n4 + 4));
        const float x79 = fin(at<float>(n4 + 8));
        const float x80 = fin(at<float>(n4 + 12));
        const float x81 = p1->f32_0024;
        const float x82 = p1->f32_0028;
        const float x83 = p1->f32_002c;
        const float x84 = p1->f32_0034;
        const float x85 = p1->f32_0038;
        const float x86 = p1->f32_003c;
        const float x87 = p1->f32_0044;
        const float x88 = p1->f32_0048;
        const float x89 = p1->f32_004c;
        const float x90 = p1->f32_0054;
        const float x91 = p1->f32_0058;
        const float x92 = p1->f32_005c;
        p1->f32_00f0 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x77), vumul(fin(p1->f32_0030), x78)), vumul(fin(p1->f32_0040), x79)), vumul(fin(p1->f32_0050), x80));
        p1->f32_00f4 = vuadd(vuadd(vuadd(vumul(fin(x81), x77), vumul(fin(x84), x78)), vumul(fin(x87), x79)), vumul(fin(x90), x80));
        p1->f32_00f8 = vuadd(vuadd(vuadd(vumul(fin(x82), x77), vumul(fin(x85), x78)), vumul(fin(x88), x79)), vumul(fin(x91), x80));
        p1->f32_00fc = vuadd(vuadd(vuadd(vumul(fin(x83), x77), vumul(fin(x86), x78)), vumul(fin(x89), x79)), vumul(fin(x92), x80));
        const uint32_t p14 = (uint32_t)p1 + 400;
        const float x93 = fin(at<float>(p14));
        const float x94 = fin(at<float>(p14 + 4));
        const float x95 = fin(at<float>(p14 + 8));
        const float x96 = fin(at<float>(p14 + 12));
        const float x97 = p1->f32_0024;
        const float x98 = p1->f32_0028;
        const float x99 = p1->f32_002c;
        const float x100 = p1->f32_0034;
        const float x101 = p1->f32_0038;
        const float x102 = p1->f32_003c;
        const float x103 = p1->f32_0044;
        const float x104 = p1->f32_0048;
        const float x105 = p1->f32_004c;
        const float x106 = p1->f32_0054;
        const float x107 = p1->f32_0058;
        const float x108 = p1->f32_005c;
        p1->f32_0100 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x93), vumul(fin(p1->f32_0030), x94)), vumul(fin(p1->f32_0040), x95)), vumul(fin(p1->f32_0050), x96));
        p1->f32_0104 = vuadd(vuadd(vuadd(vumul(fin(x97), x93), vumul(fin(x100), x94)), vumul(fin(x103), x95)), vumul(fin(x106), x96));
        p1->f32_0108 = vuadd(vuadd(vuadd(vumul(fin(x98), x93), vumul(fin(x101), x94)), vumul(fin(x104), x95)), vumul(fin(x107), x96));
        p1->f32_010c = vuadd(vuadd(vuadd(vumul(fin(x99), x93), vumul(fin(x102), x94)), vumul(fin(x105), x95)), vumul(fin(x108), x96));
        const uint32_t p15 = p1->p_0018->i32_0134;
        const float x109 = fin(at<float>(p15));
        const float x110 = fin(at<float>(p15 + 4));
        const float x111 = fin(at<float>(p15 + 8));
        const float x112 = fin(at<float>(p15 + 12));
        const float x113 = p1->f32_0024;
        const float x114 = p1->f32_0028;
        const float x115 = p1->f32_002c;
        const float x116 = p1->f32_0034;
        const float x117 = p1->f32_0038;
        const float x118 = p1->f32_003c;
        const float x119 = p1->f32_0044;
        const float x120 = p1->f32_0048;
        const float x121 = p1->f32_004c;
        const float x122 = p1->f32_0054;
        const float x123 = p1->f32_0058;
        const float x124 = p1->f32_005c;
        p1->f32_0110 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x109), vumul(fin(p1->f32_0030), x110)), vumul(fin(p1->f32_0040), x111)), vumul(fin(p1->f32_0050), x112));
        p1->f32_0114 = vuadd(vuadd(vuadd(vumul(fin(x113), x109), vumul(fin(x116), x110)), vumul(fin(x119), x111)), vumul(fin(x122), x112));
        p1->f32_0118 = vuadd(vuadd(vuadd(vumul(fin(x114), x109), vumul(fin(x117), x110)), vumul(fin(x120), x111)), vumul(fin(x123), x112));
        p1->f32_011c = vuadd(vuadd(vuadd(vumul(fin(x115), x109), vumul(fin(x118), x110)), vumul(fin(x121), x111)), vumul(fin(x124), x112));
        const gptr<S10119> p16 = p1->p_0018;
        const float x125 = fin(p16->f32_0030);
        const float x126 = fin(p16->f32_0034);
        const float x127 = fin(p16->f32_0038);
        float x128 = p16->f32_003c;
        const float x129 = fin(x128);
        float x130 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x125), vumul(fin(p1->f32_0034), x126)), vumul(fin(p1->f32_0044), x127)), vumul(fin(p1->f32_0054), x129));
        float x131 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x125), vumul(fin(p1->f32_0038), x126)), vumul(fin(p1->f32_0048), x127)), vumul(fin(p1->f32_0058), x129));
        x5 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x125), vumul(fin(p1->f32_003c), x126)), vumul(fin(p1->f32_004c), x127)), vumul(fin(p1->f32_005c), x129));
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x125), vumul(fin(p1->f32_0030), x126)), vumul(fin(p1->f32_0040), x127)), vumul(fin(p1->f32_0050), x129));
        at<float>(fr + 52) = x130;
        at<float>(fr + 56) = x131;
        at<float>(fr + 60) = x5;
        p1->i32_00e4 = 0;
        p1->i32_00d4 = 0;
        p1->i32_00f4 = 0;
        const float x132 = fin(p1->f32_00e0);
        const float x133 = fin(p1->f32_00e4);
        const float x134 = fin(p1->f32_00e8);
        const float x135 = p1->f32_00ec;
        const float x136 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x132, x132)), vumul(1.0f, vumul(x133, x133))), vumul(1.0f, vumul(x134, x134))));
        p1->f32_00e0 = vumul(x132, x136);
        p1->f32_00e4 = vumul(x133, x136);
        p1->f32_00e8 = vumul(x134, x136);
        p1->f32_00ec = x135;
        const float x137 = fin(p1->f32_00d0);
        const float x138 = fin(p1->f32_00d4);
        const float x139 = fin(p1->f32_00d8);
        const float x140 = p1->f32_00dc;
        const float x141 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x137, x137)), vumul(1.0f, vumul(x138, x138))), vumul(1.0f, vumul(x139, x139))));
        p1->f32_00d0 = vumul(x137, x141);
        p1->f32_00d4 = vumul(x138, x141);
        p1->f32_00d8 = vumul(x139, x141);
        p1->f32_00dc = x140;
        const float x142 = fin(p1->f32_00f0);
        const float x143 = fin(p1->f32_00f4);
        const float x144 = fin(p1->f32_00f8);
        const float x145 = p1->f32_00fc;
        float x146 = vuadd(vuadd(vumul(1.0f, vumul(x142, x142)), vumul(1.0f, vumul(x143, x143))), vumul(1.0f, vumul(x144, x144)));
        const float x147 = vursqrt(1.0f, x146);
        p1->f32_00f0 = vumul(x142, x147);
        p1->f32_00f4 = vumul(x143, x147);
        p1->f32_00f8 = vumul(x144, x147);
        p1->f32_00fc = x145;
        uint32_t nd{};
        if (p1->i32_0164 == 0)
            p1->i32_015c = 0;
        else
        {
            const uint32_t p17 = (uint32_t)p1 + 368;
            const float x148 = fin(at<float>(p17));
            const float x149 = fin(at<float>(p17 + 4));
            const float x150 = fin(at<float>(p17 + 8));
            x128 = at<float>(p17 + 12);
            const float x151 = fin(x128);
            x130 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x148), vumul(fin(p1->f32_0034), x149)), vumul(fin(p1->f32_0044), x150)), vumul(fin(p1->f32_0054), x151));
            x131 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x148), vumul(fin(p1->f32_0038), x149)), vumul(fin(p1->f32_0048), x150)), vumul(fin(p1->f32_0058), x151));
            x5 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x148), vumul(fin(p1->f32_003c), x149)), vumul(fin(p1->f32_004c), x150)), vumul(fin(p1->f32_005c), x151));
            p1->f32_0180 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x148), vumul(fin(p1->f32_0030), x149)), vumul(fin(p1->f32_0040), x150)), vumul(fin(p1->f32_0050), x151));
            p1->f32_0184 = x130;
            p1->f32_0188 = x131;
            p1->f32_018c = x5;
            p1->i32_0184 = 0;
            const float x152 = fin(p1->f32_0180);
            const float x153 = fin(p1->f32_0184);
            const float x154 = fin(p1->f32_0188);
            const float x155 = p1->f32_018c;
            x146 = vuadd(vuadd(vumul(1.0f, vumul(x152, x152)), vumul(1.0f, vumul(x153, x153))), vumul(1.0f, vumul(x154, x154)));
            const float x156 = vursqrt(1.0f, x146);
            p1->f32_0180 = vumul(x152, x156);
            p1->f32_0184 = vumul(x153, x156);
            p1->f32_0188 = vumul(x154, x156);
            p1->f32_018c = x155;
            const float x157 = p1->f32_0180;
            const float x158 = p1->f32_0188;
            vu.hset(2, w2);
            vu.hset(3, w1);
            float x159{};
            slot::iosGetATan2fExact(x157, x158, fr, x159, nd, 0x1448198u);
            p1->f32_015c = x159;
        }
        const uint32_t p18 = p1->i32_001c;
        p1->i32_0140 = 0;
        p1->i32_0144 = 0;
        p1->i32_0148 = 0;
        p1->i32_014c = 0;
        p1->i32_0150 = 0;
        const float x160 = p1->f32_00b0;
        const float x161 = at<float>(p18 + 12);
        const int32_t n5 = at<int32_t>(p18);
        const int32_t n6 = p1->i32_0008;
        vu.hset(2, w2);
        vu.hset(3, w1);
        vu.set(31, x146);
        vu.set(35, x128);
        vu.set(41, x130);
        vu.set(42, x131);
        tick(8);
        float xd{};
        analyzeMotionProperty(n6, n5, (uint32_t)p1 + 320, (uint32_t)p1 + 324, 0, x160, x161, fr, xd);
        tick(8);
        analyzeMotionPropertyFromKey2(p1, at<int32_t>(at<int32_t>(linked<0x14481dcu, 0x14481e0u>()) + 4), (uint32_t)p1 + 332, (uint32_t)p1 + 336, 0, fr);
        tick(8);
        analyzeMotionProperty(p1->i32_0008, at<int32_t>(p1->i32_001c), 0, 0, (uint32_t)p1 + 328, 1.0f, 0.0f, fr, xd);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x3 = vu.get(41);
        x4 = vu.get(42);
        float x163{};
        if (p2->i32_0030 != 0)
        {
            const float x162 = p2->f32_0050;
            p1->f32_01c8 = x162;
            p1->f32_01cc = p2->f32_0054;
            p1->f32_01d0 = p2->f32_008c;
            x163 = p2->f32_0090;
        }
        else
        {
            p1->f32_01c8 = p2->f32_0044;
            p1->f32_01cc = p2->f32_0048;
            p1->f32_01d0 = p2->f32_0080;
            x163 = p2->f32_0084;
        }
        p1->f32_01d4 = x163;
        const int32_t n7 = p1->i32_01d8;
        if (n7 == 0)
            p1->i32_01dc = 0;
        else
        {
            const uint32_t p19 = slot::GetLayoutClass(n7, fr, xd, nd, 0x1448280u);
            const uint32_t p20 = at<int32_t>(p19 + 308);
            const uint32_t p21 = p1->p_0018->i32_0134;
            const float x164 = at<float>(p20 + 4);
            const float x165 = at<float>(p20 + 8);
            const float x166 = at<float>(p20 + 12);
            const float x167 = at<float>(p21 + 4);
            const float x168 = at<float>(p21 + 8);
            const float x169 = at<float>(p21 + 12);
            at<float>(fr + 96) = vusub(fin(at<float>(p20)), fin(at<float>(p21)));
            at<float>(fr + 100) = vusub(fin(x164), fin(x167));
            at<float>(fr + 104) = vusub(fin(x165), fin(x168));
            at<float>(fr + 108) = vusub(fin(x166), fin(x169));
            at<int32_t>(fr + 100) = 0;
            const float x170 = fin(at<float>(fr + 96));
            const float x171 = fin(at<float>(fr + 100));
            const float x172 = fin(at<float>(fr + 104));
            const float x173 = at<float>(fr + 108);
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x170, x170)), vumul(1.0f, vumul(x171, x171))), vumul(1.0f, vumul(x172, x172)));
            const float x174 = vursqrt(1.0f, x1);
            at<float>(fr + 96) = vumul(x170, x174);
            at<float>(fr + 100) = vumul(x171, x174);
            at<float>(fr + 104) = vumul(x172, x174);
            at<float>(fr + 108) = x173;
            const float x175 = fin(at<float>(fr + 96));
            const float x176 = fin(at<float>(fr + 100));
            const float x177 = fin(at<float>(fr + 104));
            x2 = at<float>(fr + 108);
            const float x178 = fin(x2);
            const uint32_t p22 = (uint32_t)p1 + 32;
            x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22 + 4)), x175), vumul(fin(at<float>((uint32_t)p1 + 32 + 20)), x176)), vumul(fin(at<float>((uint32_t)p1 + 32 + 36)), x177)), vumul(fin(at<float>((uint32_t)p1 + 32 + 52)), x178));
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22 + 8)), x175), vumul(fin(at<float>((uint32_t)p1 + 32 + 24)), x176)), vumul(fin(at<float>((uint32_t)p1 + 32 + 40)), x177)), vumul(fin(at<float>((uint32_t)p1 + 32 + 56)), x178));
            x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22 + 12)), x175), vumul(fin(at<float>((uint32_t)p1 + 32 + 28)), x176)), vumul(fin(at<float>((uint32_t)p1 + 32 + 44)), x177)), vumul(fin(at<float>((uint32_t)p1 + 32 + 60)), x178));
            at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22)), x175), vumul(fin(at<float>((uint32_t)p1 + 32 + 16)), x176)), vumul(fin(at<float>((uint32_t)p1 + 32 + 32)), x177)), vumul(fin(at<float>((uint32_t)p1 + 32 + 48)), x178));
            at<float>(fr + 100) = x3;
            at<float>(fr + 104) = x4;
            at<float>(fr + 108) = x5;
            float x179{};
            slot::iosGetATan2fExact(at<float>(fr + 96), at<float>(fr + 104), fr, x179, nd, 0x14482fcu);
            p1->f32_01dc = x179;
        }
        const uint32_t p23 = p2->i32_00a4;
        if (p23 == 0)
            p1->i32_01e0 = 0;
        else
        {
            const int32_t n8 = at<int32_t>(p23 + 8);
            const int32_t n9 = p1->i32_0008;
            vu.set(31, x1);
            vu.set(35, x2);
            vu.set(41, x3);
            vu.set(42, x4);
            vu.set(43, x5);
            slot::GetMotionNodeQuaternionPos(fr + 128, fr + 112, n9, n8, 1, fr, xd, nd, 0x1448324u);
            const uint32_t p24 = p1->p_0018->i32_013c;
            const float x180 = fin(at<float>(p24));
            const float x181 = fin(at<float>(p24 + 4));
            const float x182 = fin(at<float>(p24 + 8));
            const float x183 = fin(at<float>(p24 + 12));
            const float x184 = vuadd(1.0f, 1.0f);
            at<float>(fr + 144) = vumul(vusub(vumul(x182, x180), vumul(x183, x181)), x184);
            at<float>(fr + 148) = vumul(vuadd(vumul(x182, x181), vumul(x180, x183)), x184);
            at<float>(fr + 152) = vuadd(vumul(vusub(vusub(0.0f, vumul(x180, x180)), vumul(x181, x181)), x184), 1.0f);
            at<float>(fr + 156) = vusub(1.0f, 1.0f);
            const float x185 = fin(p2->f32_00a0);
            const float x186 = at<float>(fr + 148);
            const float x187 = at<float>(fr + 152);
            const float x188 = at<float>(fr + 156);
            at<float>(fr + 144) = vumul(fin(at<float>(fr + 144)), x185);
            at<float>(fr + 148) = vumul(fin(x186), x185);
            at<float>(fr + 152) = vumul(fin(x187), x185);
            at<float>(fr + 156) = vumul(fin(x188), x185);
            const float x189 = at<float>(fr + 148);
            const float x190 = at<float>(fr + 152);
            const float x191 = at<float>(fr + 116);
            const float x192 = at<float>(fr + 120);
            const float x193 = vuadd(fin(at<float>(fr + 156)), fin(at<float>(fr + 124)));
            at<float>(fr + 144) = vuadd(fin(at<float>(fr + 144)), fin(at<float>(fr + 112)));
            at<float>(fr + 148) = vuadd(fin(x189), fin(x191));
            at<float>(fr + 152) = vuadd(fin(x190), fin(x192));
            at<float>(fr + 156) = x193;
            const int32_t n10 = p1->i32_0014;
            const gptr<S10119> p25 = p1->p_0018;
            vu.set(31, x193);
            vu.set(35, vumul(x181, x183));
            tick(8);
            const int32_t n11 = moveCtrlClipCollisionDirect(fr + 112, fr + 144, g::a_01465888, n10, p25, fr);
            x1 = vu.get(31);
            x2 = vu.get(35);
            x3 = vu.get(41);
            x4 = vu.get(42);
            x5 = vu.get(43);
            p1->i32_01e0 = n11;
        }
    }
    vu.set(31, x1);
    vu.set(35, x2);
    vu.set(41, x3);
    vu.set(42, x4);
    vu.set(43, x5);
}

// gamecore_sub_014483D8 (0x14483d8)
int32_t gamecore_sub_014483D8(gptr<S9293> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 176;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x68{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x21{}, x20{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{};
    gptr<S9307> p2{}, p8{};
    gptr<S9257> p3{}, p12{}, p13{};
    gptr<S10121> p4{};
    gptr<S10122> p5{};
    int32_t n7{}, n8{}, n9{}, n11{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{};
    uint32_t p6{}, p7{}, p9{}, p10{};
    gptr<S1105> p11{};
    bool b1{};
    x1 = fin(p1->f32_0154);
    p2 = p1->p_0014;
    p3 = p1->p_001c;
    p4 = p1->p_0004;
    p5 = p1->p_00cc;
    x2 = p1->f32_0140;
    x3 = fdiv(fdiv(fin(p1->f32_01cc), fin(p1->f32_00b0)) * fdiv(x1, fin(p1->f32_01c8)), fin(p2->f32_0374) * fin(p3->f32_001c) * fin(p2->f32_0524));
    x4 = p1->f32_0144;
    if (n1 != 0)
    {
        x2 = fin(x2) + fin(p1->f32_014c);
        if (n2 == 1)
        {
            if (!(0.0f < fin(p1->f32_00a4)))
            {
                n7 = p5->i32_007c;
                if (n7 == 0)
                    x5 = p1->f32_015c;
                else if (p2->i32_0750 == p5->i32_006c)
                    x5 = p1->f32_015c;
                else
                {
                    if (0.08726646f < fin(fabs_(p1->f32_0148)))
                    {
                        tick(8);
                        x6 = calcNextMotRatio(p1->p_0008, p3, p1->f32_0158, p1->f32_00b4, fr);
                        w1 = vu.hget(2);
                        x7 = fdiv(fin(p1->f32_0154), fin(p1->f32_0140));
                        if (x7 < fin(x6))
                            p1->f32_0160 = x7;
                        else
                            p1->f32_0160 = x6;
                        x8 = p1->f32_015c;
                        goto L_14485fc;
                    }
                    x5 = p1->f32_015c;
                }
                n8 = p1->p_0008;
                p1->f32_0158 = x5;
                tick(8);
                x9 = calcNextMotRatio(n8, p3, x5, p1->f32_00b4, fr);
                w1 = vu.hget(2);
                x8 = p1->f32_015c;
                p1->f32_0160 = x9;
            }
            else
            {
                n9 = p2->i32_0750;
                if (!(n9 != p5->i32_0070))
                {
                    tick(8);
                    gamecore_sub_014499C8(p1, (uint32_t)p1 + 304, x2, fr);
                    w1 = vu.hget(2);
                    n11 = 3;
                    vu.hset(2, w1);
                    return n11;
                }
                n10 = p5->i32_0064;
                x10 = fin(p1->f32_0138);
                if (n9 != n10)
                {
                    if (0.0f <= x10)
                    {
                        p1->f32_0160 = fdiv(x1, x2);
                        goto L_1448514;
                    }
                    x11 = p5->f32_0058;
                }
                else
                {
                    if (0.0f > x10)
                    {
                        p1->f32_0160 = fdiv(x1, x2);
                        goto L_1448514;
                    }
                    x11 = p5->f32_0058;
                }
                p1->f32_0160 = x11;
L_1448514:;
                if (p2->i32_0750 != p5->i32_0020)
                    x8 = p1->f32_015c;
                else
                {
                    if (fin(p2->f32_0570) == 0.0f)
                        x8 = p1->f32_015c;
                    else
                    {
                        x8 = p1->f32_015c;
                        if (!(x1 < fin(p1->f32_01c4) * 0.5f))
                            goto L_14485fc;
                    }
                    p1->f32_0158 = x8;
                }
            }
L_14485fc:;
            if (fin(p4->f32_00e4) < fin(fabs_(x8)))
            {
                n11 = 2;
                goto L_1448f0c;
            }
            if ((uint32_t)p1->p_0014->i32_0750 != p5->i32_0064)
            {
                n11 = 3;
                goto L_1448f0c;
            }
            if (fin(p1->f32_0138) < 0.0f)
            {
                n11 = 5;
                goto L_1448f0c;
            }
            n11 = 3;
            goto L_1448f0c;
        }
        x4 = fin(x4) + fin(p1->f32_0150);
    }
    x12 = fin(x4);
    if (p5->i32_0034 == 1)
    {
        if (p2->i32_0750 != p5->i32_0070)
        {
            x68 = p5->f32_0058;
            p1->f32_0160 = x68;
            n11 = 6;
            vu.hset(2, w1);
            return n11;
        }
        tick(8);
        gamecore_sub_014499C8(p1, (uint32_t)p1 + 304, x2, fr);
        w1 = vu.hget(2);
        n11 = 6;
        vu.hset(2, w1);
        return n11;
    }
    n12 = p5->i32_0064;
    if (n12 == 0)
        n11 = 3;
    else
    {
        p6 = p5->i32_0024;
        if (p6 == 0)
            n11 = 3;
        else
        {
            n13 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n13));
            if (p7 == 0)
                n14 = 0;
            else if (p7 == g::i32_001e0ed4)
                n14 = 0;
            else
                n14 = at<int32_t>(p7 + 16) + ((uint32_t)at<int32_t>(p6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            if (n14 == 0)
            {
                n11 = 3;
                goto L_1448734;
            }
            if (fin(p1->f32_0138) >= 0.0f)
            {
                n11 = 3;
                goto L_1448734;
            }
            tick(8);
            n15 = CheckPositionInsideOfJudgeVolumeObject(fr, p1->p_0008, p6, (uint32_t)p1 + 288, n3, n4, n5, n6, fr);
            w1 = vu.hget(2);
            n11 = n15 != 0 ? 4 : 3;
        }
    }
L_1448734:;
    if (n11 != 4)
        n16 = p5->i32_0070;
    else
    {
        if (p1->i32_0164 != 0)
        {
            x13 = vuadd(0.0f, 1.0f);
            x14 = vumul(fin(p1->f32_00d4), fin(p1->f32_0184));
            x15 = vumul(fin(p1->f32_00d8), fin(p1->f32_0188));
            w1 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(p1->f32_018c)) << 32;
            if (0.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_00d0), fin(p1->f32_0180))), vumul(x13, x14)), vumul(x13, x15))) | 0))))
                n11 = 3;
        }
        if (n11 == 4)
        {
            p8 = p1->p_0014;
            goto L_1448878;
        }
        n16 = p5->i32_0070;
    }
    if (n16 != 0)
    {
        p9 = p5->i32_0028;
        if (p9 != 0)
        {
            n17 = at<int32_t>(p9) & 0x3ffffu;
            p10 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n17));
            if (p10 == 0)
                n18 = 0;
            else if (p10 == g::i32_001e0ed4)
                n18 = 0;
            else
                n18 = at<int32_t>(p10 + 16) + ((uint32_t)at<int32_t>(p9) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            if (n18 == 0)
                goto L_144886c;
            if (!((uint32_t)p1->p_0014->i32_0750 == p5->i32_006c))
            {
                p11 = p1->p_0008;
                vu.hset(2, w1);
                tick(8);
                n19 = CheckPositionInsideOfJudgeVolumeObject(fr, p11, p9, (uint32_t)p1 + 288, n3, n4, n5, n6, fr);
                w1 = vu.hget(2);
                n11 = n19 != 0 ? 6 : n11;
                if (n11 != 6 || p1->i32_0164 == 0)
                    goto L_144886c;
                if (0.52359873f <= fin(fabs_(p1->f32_015c)))
                {
                    n11 = 3;
                    goto L_144886c;
                }
            }
        }
    }
L_144886c:;
    if (n11 != 4)
    {
        if (n11 != 6)
        {
            x16 = p1->f32_00a4;
            if (0.0f >= fin(x16))
            {
                n20 = p5->i32_007c;
                if (n20 == 0)
                {
                    x17 = p5->f32_0088;
                    if (n1 == 0)
                    {
                        x18 = p1->f32_0158;
                        x19 = fin(fabs_(x18));
                        if (fin(fabs_(x17)) <= x19)
                        {
                            x21 = p5->f32_0038;
                            n11 = 2;
                            goto L_1448f08;
                        }
                        x20 = p5->f32_004c;
                        n21 = p1->p_0008;
                        if (x19 <= x3 * fin(x20) || x19 < 0.10471975f)
                        {
                            n11 = 0;
                            goto L_1448efc;
                        }
                    }
                    else
                    {
                        x18 = p1->f32_0158;
                        x22 = fin(fabs_(x18));
                        if (fin(fabs_(x17)) <= x22)
                        {
                            x21 = p5->f32_0038;
                            n11 = 2;
                            goto L_1448f08;
                        }
                        x23 = p5->f32_004c;
                        n21 = p1->p_0008;
                        if (x22 <= x3 * fin(x23) * 0.5f || x22 < 0.10471975f)
                        {
                            n11 = 0;
                            goto L_1448efc;
                        }
                    }
                    n11 = 2;
                    goto L_1448efc;
                }
                if ((uint32_t)p1->p_0014->i32_0750 == p5->i32_006c)
                    x24 = p1->f32_0158;
                else
                {
                    x24 = p1->f32_0158;
                    if (0.08726646f < fin(fabs_(p1->f32_0148)) && p1->i32_01e0 != 0 && 0.17453292f <= fin(x24))
                    {
                        n11 = 2;
                        goto L_1448df4;
                    }
                }
                if (n1 == 0)
                {
                    x25 = p1->f32_0140;
                    if (!(fin(x25) + fin(p1->f32_01d0) <= fin(p1->f32_0154)))
                        x26 = p5->f32_004c;
                    else
                    {
                        x27 = fabs_(x24);
                        x28 = fin(x27);
                        if (fin(p1->f32_01d4) > x28)
                        {
                            x26 = p5->f32_004c;
                            goto L_1448dc4;
                        }
                        if (x28 <= 1.0471975f)
                        {
                            n11 = 1;
                            goto L_1448df4;
                        }
                        x26 = p5->f32_004c;
                    }
                    x27 = fabs_(x24);
L_1448dc4:;
                    x29 = fin(x27);
                    if (x29 <= x3 * fin(x26))
                    {
                        n11 = 0;
                        goto L_1448df4;
                    }
                    b1 = x29 < 0.10471975f;
                }
                else
                {
                    x30 = fin(p1->f32_01d0);
                    if (!(fin(p1->f32_0140) + (x30 + x30) <= fin(p1->f32_0154)))
                        x31 = p5->f32_004c;
                    else
                    {
                        x32 = fin(fabs_(x24));
                        if (fin(p1->f32_01d4) > x32)
                            x31 = p5->f32_004c;
                        else
                        {
                            if (x32 <= 1.0471975f)
                            {
                                n11 = 1;
                                goto L_1448df4;
                            }
                            x31 = p5->f32_004c;
                        }
                    }
                    x33 = fin(fabs_(x24));
                    if (x33 <= x3 * fin(x31) * 0.79999995f)
                    {
                        n11 = 0;
                        goto L_1448df4;
                    }
                    b1 = x33 < 0.10471975f;
                }
                if (!b1)
                {
                    n22 = p1->p_0008;
                    n11 = 2;
                    goto L_1448df8;
                }
                n11 = 0;
L_1448df4:;
                n22 = p1->p_0008;
L_1448df8:;
                p12 = p1->p_001c;
                x34 = p1->f32_00b4;
                vu.hset(2, w1);
                tick(8);
                x35 = calcNextMotRatio(n22, p12, x24, x34, fr);
                w1 = vu.hget(2);
                x36 = fdiv(fin(p1->f32_0154), fin(p1->f32_0140));
                if (x36 < fin(x35))
                {
                    p1->f32_0160 = x36;
                    goto L_1448f0c;
                }
                p1->f32_0160 = x35;
                goto L_1448f0c;
            }
            x37 = fdiv(fin(p1->f32_01cc), fin(p1->f32_00b0));
            x38 = p1->f32_01c8;
            if (n1 != 0)
                x2 = fin(x2) + fin(p1->f32_014c);
            x39 = fin(x2);
            x40 = p5->f32_0038;
            x41 = fin(x40);
            x42 = fin(p1->f32_0154);
            if (x42 <= x41 * 0.79999995f * x39 || !((uint32_t)p1->p_0014->i32_0750 != p5->i32_0020))
            {
                p1->f32_0160 = fdiv(x42, x39);
                if (n1 == 0)
                {
                    x43 = p1->f32_0158;
                    if (p1->i32_01e0 != 0 && 0.17453292f <= fin(x43))
                    {
                        n11 = 2;
                        goto L_1448f0c;
                    }
                    vu.hset(2, w1);
                    tick(8);
                    z2c::gamecore_sub_014499A0(p1, fr, x43, x44);
                    if (fin(x44) <= x12)
                    {
                        n11 = 0;
                        goto L_1448f0c;
                    }
                    n11 = 2;
                    vu.hset(2, w1);
                    return n11;
                }
                x45 = p1->f32_0158;
                vu.hset(2, w1);
                tick(8);
                z2c::gamecore_sub_014499A0(p1, fr, x45, x46);
                if (fin(x46) > x12)
                {
                    n11 = 2;
                    vu.hset(2, w1);
                    return n11;
                }
                n11 = 3;
                goto L_1448f0c;
            }
            x47 = x39 + fin(x38);
            n23 = p1->i32_01e0;
            if (x42 > x41 * x47)
            {
                x48 = p1->f32_0158;
                if (n23 == 0)
                    n24 = p5->i32_007c;
                else
                {
                    if (0.17453292f <= fin(x48))
                    {
                        n11 = 2;
                        goto L_1448f0c;
                    }
                    n24 = p5->i32_007c;
                }
                if (n24 == 0)
                {
                    x49 = p5->f32_004c;
                    x50 = fin(fabs_(x48));
                    if (x50 > x3 * fin(x49))
                    {
                        x51 = p5->f32_0088;
                        x52 = p5->f32_0058;
                        if (x50 >= fin(fabs_(x51)) * fin(x52))
                        {
                            n11 = 2;
                            goto L_1448f0c;
                        }
                        p1->f32_0160 = x52;
                        n11 = 0;
                        goto L_1448f0c;
                    }
                    p1->f32_0160 = x40;
                }
                else if (n1 == 0)
                {
                    x53 = p1->f32_01d4;
                    x54 = fin(fabs_(x48));
                    if (x54 >= fin(fabs_(x53)))
                    {
                        if (x39 + fin(p1->f32_01d0) > x42)
                        {
                            n11 = 2;
                            goto L_1448f0c;
                        }
                        if (fin(x53) > x54)
                        {
                            n11 = 2;
                            vu.hset(2, w1);
                            return n11;
                        }
                        if (x54 <= 1.0471975f)
                        {
                            n11 = 1;
                            goto L_1448f0c;
                        }
                        n11 = 2;
                        goto L_1448f0c;
                    }
                    p1->f32_0160 = x40;
                }
                else
                {
                    x55 = p1->f32_01d4;
                    x56 = fin(fabs_(x48));
                    if (x56 >= fin(fabs_(x55)) * 0.79999995f)
                    {
                        x57 = fin(p1->f32_01d0);
                        if (x39 + (x57 + x57) > x42)
                        {
                            n11 = 2;
                            goto L_1448f0c;
                        }
                        if (fin(x55) > x56)
                        {
                            n11 = 2;
                            vu.hset(2, w1);
                            return n11;
                        }
                        if (x56 <= 1.0471975f)
                        {
                            n11 = 1;
                            goto L_1448f0c;
                        }
                        n11 = 2;
                        goto L_1448f0c;
                    }
                    p1->f32_0160 = x40;
                }
                n11 = 0;
                goto L_1448f0c;
            }
            x58 = p1->f32_0158;
            if (n23 == 0)
                x59 = x12 + x37;
            else
            {
                if (0.17453292f <= fin(x58))
                {
                    n11 = 2;
                    goto L_1448f0c;
                }
                x59 = x12 + x37;
            }
            vu.hset(2, w1);
            tick(8);
            z2c::gamecore_sub_014499A0(p1, fr, x58, x60);
            if (fin(x60) > x59)
            {
                if (n1 != 0)
                {
                    n11 = 2;
                    goto L_1448f0c;
                }
                if (p5->i32_007c == 0)
                {
                    n11 = 2;
                    vu.hset(2, w1);
                    return n11;
                }
                x61 = fin(p1->f32_0154);
                if (x61 < x39 + fin(p1->f32_01c8))
                {
                    n11 = 2;
                    vu.hset(2, w1);
                    return n11;
                }
                x62 = x39 + fin(p1->f32_01d0);
                if (x61 < x62)
                {
                    n11 = 2;
                    vu.hset(2, w1);
                    return n11;
                }
                if (x62 > x61)
                {
                    n11 = 2;
                    vu.hset(2, w1);
                    return n11;
                }
                x63 = fin(fabs_(p1->f32_0158));
                if (fin(p1->f32_01d4) > x63)
                {
                    n11 = 2;
                    vu.hset(2, w1);
                    return n11;
                }
                if (x63 <= 1.0471975f)
                {
                    n11 = 1;
                    goto L_1448f0c;
                }
                n11 = 2;
                goto L_1448f0c;
            }
            p1->f32_0160 = fdiv(fin(p1->f32_0154), x47);
            n11 = 0;
            goto L_1448f0c;
        }
        if ((uint32_t)p1->p_0014->i32_0750 != p5->i32_0070)
        {
            x21 = p5->f32_0058;
            goto L_1448f08;
        }
        vu.hset(2, w1);
        tick(8);
        gamecore_sub_014499C8(p1, (uint32_t)p1 + 304, x2, fr);
        w1 = vu.hget(2);
        vu.hset(2, w1);
        return n11;
    }
    p8 = p1->p_0014;
L_1448878:;
    x64 = p1->f32_0140;
    n25 = p8->i32_0750;
    x65 = p1->f32_014c;
    if (!(n25 != p5->i32_0064))
    {
        p1->f32_0160 = fdiv(fin(p1->f32_0154), fin(x64) + fin(x65));
        goto L_1448f0c;
    }
    if (0.0f < fin(p1->f32_00a4))
    {
        x21 = p5->f32_0058;
        goto L_1448f08;
    }
    n26 = p5->i32_007c;
    if (n26 == 0)
        x66 = p1->f32_0158;
    else if (n25 == p5->i32_006c)
        x66 = p1->f32_0158;
    else
    {
        if (0.08726646f < fin(fabs_(p1->f32_0148)))
        {
            x21 = p5->f32_0058;
            goto L_1448f08;
        }
        x66 = p1->f32_0158;
    }
    n21 = p1->p_0008;
    x18 = -x66;
L_1448efc:;
    p13 = p1->p_001c;
    x67 = p1->f32_00b4;
    vu.hset(2, w1);
    tick(8);
    x21 = calcNextMotRatio(n21, p13, x18, x67, fr);
    w1 = vu.hget(2);
L_1448f08:;
    p1->f32_0160 = x21;
L_1448f0c:;
    vu.hset(2, w1);
    return n11;
}

// gamecore_sub_01448F40 (0x1448f40)
void gamecore_sub_01448F40(gptr<S9295> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    float x3 = vu.get(35);
    float x4 = vu.get(41);
    float x5 = vu.get(42);
    float x6 = vu.get(43);
    const uint32_t fr = sp - 48;
    float x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, xd{};
    gptr<S10124> p2{};
    gptr<S10123> p3{};
    uint32_t p4{}, nd{};
    x7 = fin(x1);
    p2 = p1->p_00cc;
    p3 = p1->p_0014;
    if (p3->i32_0750 != p2->i32_0070)
    {
        if ((uint32_t)(n1 - 4) >= 2u)
            goto L_14490bc;
        if (0.0f <= x7)
        {
            x1 = x7 + -3.1415925f;
            goto L_14490bc;
        }
        x1 = x7 + 3.1415925f;
    }
    else if (p2->i32_0034 != 1)
    {
        if (n1 == 3 && fin(p3->f32_0570) == 0.0f)
            goto L_14490bc;
        if (0.0f > x7)
            x1 = x7 <= -1.5707963f ? x7 - -1.5707963f : x7 + 1.5707963f;
        else
            x1 = 1.5707963f <= x7 ? x7 - 1.5707963f : x7 + -1.5707963f;
    }
    else
    {
        p4 = p1->i32_0004;
        x8 = fin(at<float>(p4 + 176));
        x9 = fin(at<float>(p4 + 180));
        x10 = fin(at<float>(p4 + 184));
        x3 = at<float>(p4 + 188);
        x11 = fin(x3);
        x4 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0024), x8), vumul(fin(p1->f32_0034), x9)), vumul(fin(p1->f32_0044), x10)), vumul(fin(p1->f32_0054), x11));
        x5 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0028), x8), vumul(fin(p1->f32_0038), x9)), vumul(fin(p1->f32_0048), x10)), vumul(fin(p1->f32_0058), x11));
        x6 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_002c), x8), vumul(fin(p1->f32_003c), x9)), vumul(fin(p1->f32_004c), x10)), vumul(fin(p1->f32_005c), x11));
        at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), x8), vumul(fin(p1->f32_0030), x9)), vumul(fin(p1->f32_0040), x10)), vumul(fin(p1->f32_0050), x11));
        at<float>(fr + 4) = x4;
        at<float>(fr + 8) = x5;
        at<float>(fr + 12) = x6;
        at<float>(fr + 4) = 0.0f;
        x12 = fin(at<float>(fr));
        x13 = fin(at<float>(fr + 4));
        x14 = fin(at<float>(fr + 8));
        x15 = at<float>(fr + 12);
        x2 = vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)));
        x16 = vursqrt(1.0f, x2);
        at<float>(fr) = vumul(x12, x16);
        at<float>(fr + 4) = vumul(x13, x16);
        at<float>(fr + 8) = vumul(x14, x16);
        at<float>(fr + 12) = x15;
        slot::iosGetATan2fExact(at<float>(fr), at<float>(fr + 8), fr, x1, nd, 0x1448fecu);
    }
L_14490bc:;
    x17 = fin(x1);
    x18 = calcProgRotRatioForMove2(p1, x1);
    if (fin(x18) != 0.0f)
    {
        if (0.052359875f >= x17)
        {
            if (x17 < -0.052359875f)
            {
                slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1449130u, 0x1449138u>()) + 4), fr, xd, nd, 0x1449144u);
                slot::SCRCharaTurnDirectInput(p1->i32_0008, -x18, fr, xd, nd, 0x1449150u);
            }
        }
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14490ecu, 0x14490f4u>()) + 4), fr, xd, nd, 0x1449100u);
            slot::SCRCharaTurnDirectInput(p1->i32_0008, x18, fr, xd, nd, 0x144910cu);
        }
    }
    vu.set(31, x2);
    vu.set(35, x3);
    vu.set(41, x4);
    vu.set(42, x5);
    vu.set(43, x6);
}

// gamecore_sub_01449168 (0x1449168)
void gamecore_sub_01449168(gptr<S9296> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S10127> p2{};
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{};
    gptr<S10125> p3{};
    uint32_t nd{};
    gptr<S10126> p4{}, p5{};
    int32_t n1{};
    p2 = p1->p_00cc;
    x1 = p1->p_0014->f32_0570;
    x2 = fin(x1);
    analyzeMotionProperty(p1->p_0008, p1->p_001c->i32_0000, 0, 0, fr, 1.0f, 0.0f, fr, xd);
    if (((uint32_t)at<int32_t>((uint32_t)p1->p_001c->i32_0000 + 104) >> 4 & 1) != 0)
    {
        p3 = p1->p_0014;
        if (p3->i8_0360 != 0)
            x3 = p1->f32_0160;
        else
        {
            x4 = at<float>(fr);
            if (p3->i8_0363 == 0)
                x3 = p1->f32_0160;
            else
            {
                x3 = p1->f32_0160;
                x5 = fin(x3);
                if (fin(x4) != 0.0f)
                {
                    x6 = p2->f32_0078;
                    x7 = fin(x6);
                    if (x7 == x5)
                    {
                        p2->f32_0078 = x3;
                        goto L_1449258;
                    }
                    if (fabs_(x7 - x5) > 0.02f)
                    {
                        p2->f32_0078 = x3;
                        goto L_1449258;
                    }
                    p1->f32_0160 = x6;
                    x3 = x6;
                }
            }
        }
    }
    else
    {
        p1->f32_0160 = 1.0f;
        x3 = 1.0f;
    }
    p2->f32_0078 = x3;
L_1449258:;
    x8 = p1->f32_0160;
    x9 = fin(x8);
    if (x9 != x2)
    {
        x10 = fin(g::f32_014657e0);
        x11 = fin(p2->f32_005c) * x10;
        if (x2 >= x9)
        {
            if (x9 >= x2)
            {
                x12 = p2->f32_0038;
                goto L_1449348;
            }
            if (x9 - x2 >= -x11)
            {
                x12 = p2->f32_0038;
                goto L_1449348;
            }
            x8 = x2 - x11;
        }
        else
        {
            if ((uint32_t)p1->p_0014->i32_0750 != p2->i32_006c)
                x13 = x9 - x2;
            else if (!(0.052359875f < fin(fabs_(p1->f32_0148))))
                x13 = x9 - x2;
            else
            {
                x14 = fin(p1->f32_0144);
                if (0.01f >= x14)
                    x13 = x9 - x2;
                else
                {
                    x15 = fdiv(fabs_(x9 - x2), x14) * x10;
                    if (x15 < x11)
                        x11 = x15;
                    x13 = x9 - x2;
                }
            }
            if (x11 >= x13)
            {
                x12 = p2->f32_0038;
                goto L_1449348;
            }
            x8 = x2 + x11;
        }
        p1->f32_0160 = x8;
    }
    x12 = p2->f32_0038;
L_1449348:;
    x16 = fin(x8);
    if (fin(x12) < x16)
        p1->f32_0160 = x12;
    else
    {
        x12 = p2->f32_0058;
        if (x16 >= fin(x12))
        {
            x17 = x16 - x2;
            goto L_1449370;
        }
        p1->f32_0160 = x12;
    }
    x17 = fin(x12) - x2;
L_1449370:;
    slot::getValueInterp(p2->f32_0074, x17, p2->f32_0060, g::f32_014657e0, fr, x18, nd, 0x1449384u);
    x19 = fin(x18) + x2;
    p1->f32_0160 = x19;
    x20 = p2->f32_0038;
    if (fin(x20) < x19)
        p1->f32_0160 = x20;
    else
    {
        x21 = p2->f32_0058;
        if (x19 >= fin(x21))
        {
            x22 = p1->f32_0160;
            goto L_14493b4;
        }
        p1->f32_0160 = x21;
    }
    x22 = p1->f32_0160;
L_14493b4:;
    x23 = fin(x22) - x2;
    if (x23 >= 0.0f)
        p2->f32_0074 = x23;
    else
    {
        if (p2->i32_0098 != 0)
            p4 = p1->p_001c;
        else
        {
            if (p1->p_0014->i8_0363 == 0)
            {
                p2->f32_0074 = x23;
                goto L_14494f8;
            }
            p4 = p1->p_001c;
        }
        x24 = p4->f32_000c;
        x25 = at<float>(fr);
        if (fin(x24) == 0.0f)
        {
            p1->f32_0160 = x1;
            x22 = x1;
        }
        else if (fin(x25) != 0.0f)
        {
            analyzeMotionProperty2(p1->p_0008, p4->i32_0000, 0, 0, fr + 4, 1.0f, 0.0f, x24, fr);
            p5 = p1->p_001c;
            n1 = p1->p_0008;
            at<float>(fr + 4) = fin(at<float>(fr + 4)) * x2;
            analyzeMotionProperty2(n1, p5->i32_0000, 0, 0, fr + 8, 1.0f, 0.0f, p5->f32_0008, fr);
            x26 = p1->f32_0160;
            x27 = fin(at<float>(fr + 4));
            x28 = fin(at<float>(fr + 8));
            x29 = x28 * fin(x26);
            if (0.0f >= x27 || x29 >= x27)
            {
                if (x27 >= 0.0f)
                {
                    x22 = p2->f32_0038;
                    x1 = x26;
                    goto L_14494d0;
                }
                if (x27 >= x29)
                {
                    x22 = p2->f32_0038;
                    x1 = x26;
                    goto L_14494d0;
                }
            }
            if (x28 == 0.0f)
                p1->f32_0160 = x1;
            else
            {
                x1 = fabs_(fdiv(x27, x28));
                p1->f32_0160 = x1;
            }
            x22 = p2->f32_0038;
L_14494d0:;
            x30 = fin(x1);
            if (fin(x22) >= x30)
            {
                x31 = x30 - x2;
                goto L_14494f4;
            }
            p1->f32_0160 = x22;
        }
        x31 = fin(x22) - x2;
L_14494f4:;
        p2->f32_0074 = x31;
    }
L_14494f8:;
    p2->i32_0098 = p1->p_0014->i8_0363;
    SCRSetRootScaleRatio(p1->p_0008, p1->f32_0160);
    SCRSetCharaRootTurnScaleRatio(p1->p_0008, p1->f32_0160);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::updateBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1438c80u); nb::updateBirdCtrlWork(e.i(4), e.i(5), e.i(6), e.i(29)); }
void updateBirdCtrlWork_0x1438c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateBirdCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_014399B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14399b0u); nb::gamecore_sub_014399B0(e.i(4), e.i(29)); }
void gamecore_sub_014399B0_0x14399b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014399B0(m, c, r); }
void lift_d1::gamecore_sub_01439C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1439c78u); e.si(2, nb::gamecore_sub_01439C78(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01439C78_0x1439c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01439C78(m, c, r); }
void gamecore_sub_01439FC8_0x1439fc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1439fc8u); nb::gamecore_sub_01439FC8(e.i(4), e.i(5), e.i(29)); }
void getCalcAttackPassagePoint2_0x143a440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143a440u); nb::getCalcAttackPassagePoint2(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0143A878_0x143a878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143a878u); nb::gamecore_sub_0143A878(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void lift_d1::gamecore_sub_0143ABA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143aba8u); nb::gamecore_sub_0143ABA8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_0143ABA8_0x143aba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143ABA8(m, c, r); }
void lift_d1::gamecore_sub_0143AF28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143af28u); nb::gamecore_sub_0143AF28(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void gamecore_sub_0143AF28_0x143af28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143AF28(m, c, r); }
void lift_d1::gamecore_sub_0143B988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143b988u); nb::gamecore_sub_0143B988(e.i(4), e.i(29)); }
void gamecore_sub_0143B988_0x143b988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143B988(m, c, r); }
void gamecore_sub_0143CE60_0x143ce60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143ce60u); nb::gamecore_sub_0143CE60(e.i(4), e.i(29)); }
void a6ad::deleteBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d550u); nb::deleteBirdCtrlWork(); }
void deleteBirdCtrlWork_0x143d550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteBirdCtrlWork(m, c, r); }
void a6ad::getLandMotionOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d558u); e.sl(2, nb::getLandMotionOffset(e.i(4), e.i(5))); }
void getLandMotionOffset_0x143d558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLandMotionOffset(m, c, r); }
void lift_d1::setParamBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d568u); nb::setParamBirdCtrlWork(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void setParamBirdCtrlWork_0x143d568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setParamBirdCtrlWork(m, c, r); }
void a6ad::setRouteAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5b8u); nb::setRouteAttackBirdCtrlWork(e.i(4)); }
void setRouteAttackBirdCtrlWork_0x143d5b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setRouteAttackBirdCtrlWork(m, c, r); }
void lift_d1::resetRouteAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5c8u); nb::resetRouteAttackBirdCtrlWork(e.i(4)); }
void resetRouteAttackBirdCtrlWork_0x143d5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetRouteAttackBirdCtrlWork(m, c, r); }
void lift_d1::setFlapWingBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5d8u); nb::setFlapWingBirdCtrlWork(e.i(4), e.i(5)); }
void setFlapWingBirdCtrlWork_0x143d5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFlapWingBirdCtrlWork(m, c, r); }
void lift_d1::setHoveringBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5e0u); nb::setHoveringBirdCtrlWork(e.i(4), e.i(5)); }
void setHoveringBirdCtrlWork_0x143d5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHoveringBirdCtrlWork(m, c, r); }
void lift_d1::setHoverAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5e8u); nb::setHoverAttackBirdCtrlWork(e.i(4), e.i(5)); }
void setHoverAttackBirdCtrlWork_0x143d5e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHoverAttackBirdCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_0143D5F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5f0u); nb::gamecore_sub_0143D5F0(e.i(4), e.i(5)); }
void gamecore_sub_0143D5F0_0x143d5f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D5F0(m, c, r); }
void lift_d1::gamecore_sub_0143D660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d660u); nb::gamecore_sub_0143D660(e.i(4)); }
void gamecore_sub_0143D660_0x143d660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D660(m, c, r); }
void a6ad::gamecore_sub_0143D690(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d690u); nb::gamecore_sub_0143D690(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_0143D690_0x143d690(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0143D690(m, c, r); }
void lift_d1::gamecore_sub_0143D6F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d6f8u); e.si(2, nb::gamecore_sub_0143D6F8(e.i(4))); }
void gamecore_sub_0143D6F8_0x143d6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D6F8(m, c, r); }
void lift_d1::gamecore_sub_0143D718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d718u); nb::gamecore_sub_0143D718(e.i(4)); }
void gamecore_sub_0143D718_0x143d718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D718(m, c, r); }
void lift_d1::createFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d748u); nb::createFastLegCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void createFastLegCtrlWork_0x143d748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createFastLegCtrlWork(m, c, r); }
void lift_d1::updateFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143e178u); nb::updateFastLegCtrlWork(e.i(4), e.i(5), e.i(6), e.i(29)); }
void updateFastLegCtrlWork_0x143e178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateFastLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_0143ED50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143ed50u); nb::gamecore_sub_0143ED50(e.i(4), e.i(29)); }
void gamecore_sub_0143ED50_0x143ed50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143ED50(m, c, r); }
void lift_d1::gamecore_sub_0143F2C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143f2c8u); nb::gamecore_sub_0143F2C8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29)); }
void gamecore_sub_0143F2C8_0x143f2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143F2C8(m, c, r); }
void lift_d1::gamecore_sub_01440400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440400u); nb::gamecore_sub_01440400(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01440400_0x1440400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440400(m, c, r); }
void lift_d1::gamecore_sub_01440998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440998u); nb::gamecore_sub_01440998(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01440998_0x1440998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440998(m, c, r); }
void lift_d1::gamecore_sub_01440AB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ab0u); nb::gamecore_sub_01440AB0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01440AB0_0x1440ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440AB0(m, c, r); }
void sendStopKeyFastLegCtrlWork_0x1440c60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440c60u); e.si(2, nb::sendStopKeyFastLegCtrlWork(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void a6ad::deleteFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ee8u); nb::deleteFastLegCtrlWork(); }
void deleteFastLegCtrlWork_0x1440ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteFastLegCtrlWork(m, c, r); }
void lift_d1::setDashFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ef0u); nb::setDashFastLegCtrlWork(e.i(4), e.i(5)); }
void setDashFastLegCtrlWork_0x1440ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDashFastLegCtrlWork(m, c, r); }
void lift_d1::setFinalAttainWalkFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ef8u); nb::setFinalAttainWalkFastLegCtrlWork(e.i(4), e.i(5)); }
void setFinalAttainWalkFastLegCtrlWork_0x1440ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFinalAttainWalkFastLegCtrlWork(m, c, r); }
void lift_d1::setAllowMaxSpeedFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f00u); nb::setAllowMaxSpeedFastLegCtrlWork(e.i(4), e.f(12)); }
void setAllowMaxSpeedFastLegCtrlWork_0x1440f00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAllowMaxSpeedFastLegCtrlWork(m, c, r); }
void lift_d1::setBackFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f18u); nb::setBackFastLegCtrlWork(e.i(4), e.i(5)); }
void setBackFastLegCtrlWork_0x1440f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBackFastLegCtrlWork(m, c, r); }
void lift_d1::setNotFastTurnFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f20u); nb::setNotFastTurnFastLegCtrlWork(e.i(4), e.i(5)); }
void setNotFastTurnFastLegCtrlWork_0x1440f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNotFastTurnFastLegCtrlWork(m, c, r); }
void lift_d1::setRunStopTurnFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f28u); nb::setRunStopTurnFastLegCtrlWork(e.i(4), e.i(5)); }
void setRunStopTurnFastLegCtrlWork_0x1440f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRunStopTurnFastLegCtrlWork(m, c, r); }
void lift_d1::setWalkStopTurnFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f30u); nb::setWalkStopTurnFastLegCtrlWork(e.i(4), e.i(5)); }
void setWalkStopTurnFastLegCtrlWork_0x1440f30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWalkStopTurnFastLegCtrlWork(m, c, r); }
void lift_d1::setCurveCollisionFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f38u); nb::setCurveCollisionFastLegCtrlWork(e.i(4), e.i(5)); }
void setCurveCollisionFastLegCtrlWork_0x1440f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setCurveCollisionFastLegCtrlWork(m, c, r); }
void a6ad::getChkColWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f40u); e.sf(0, nb::getChkColWidth(e.i(4))); }
void getChkColWidth_0x1440f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getChkColWidth(m, c, r); }
void lift_d1::setRunStopTurnAngleFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f48u); nb::setRunStopTurnAngleFastLegCtrlWork(e.i(4), e.f(12)); }
void setRunStopTurnAngleFastLegCtrlWork_0x1440f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRunStopTurnAngleFastLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01440F60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f60u); nb::gamecore_sub_01440F60(e.i(5)); }
void gamecore_sub_01440F60_0x1440f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440F60(m, c, r); }
void lift_d1::gamecore_sub_01440FE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440fe0u); nb::gamecore_sub_01440FE0(e.i(4)); }
void gamecore_sub_01440FE0_0x1440fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440FE0(m, c, r); }
void lift_d1::gamecore_sub_01441020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441020u); e.si(2, nb::gamecore_sub_01441020(e.i(4))); }
void gamecore_sub_01441020_0x1441020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441020(m, c, r); }
void lift_d1::gamecore_sub_01441080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441080u); nb::gamecore_sub_01441080(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01441080_0x1441080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441080(m, c, r); }
void lift_d1::gamecore_sub_01441210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441210u); e.si(2, nb::gamecore_sub_01441210(e.i(4), e.i(5))); }
void gamecore_sub_01441210_0x1441210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441210(m, c, r); }
void lift_d1::gamecore_sub_01441300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441300u); e.si(2, nb::gamecore_sub_01441300(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_01441300_0x1441300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441300(m, c, r); }
void lift_d1::gamecore_sub_01441350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441350u); e.si(2, nb::gamecore_sub_01441350(e.i(4), e.i(29))); }
void gamecore_sub_01441350_0x1441350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441350(m, c, r); }
void lift_d1::updateGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441388u); nb::updateGazeCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void updateGazeCtrlWork_0x1441388(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateGazeCtrlWork(m, c, r); }
void lift_d1::initGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441810u); nb::initGazeCtrlWork(e.i(4)); }
void initGazeCtrlWork_0x1441810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initGazeCtrlWork(m, c, r); }
void lift_d1::deleteGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441898u); e.si(2, nb::deleteGazeCtrlWork(e.i(4))); }
void deleteGazeCtrlWork_0x1441898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteGazeCtrlWork(m, c, r); }
void lift_d1::setExecGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418d0u); nb::setExecGazeCtrlWork(e.i(4), e.i(5)); }
void setExecGazeCtrlWork_0x14418d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecGazeCtrlWork(m, c, r); }
void lift_d1::setViewJudgeGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418d8u); nb::setViewJudgeGazeCtrlWork(e.i(4), e.i(5)); }
void setViewJudgeGazeCtrlWork_0x14418d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setViewJudgeGazeCtrlWork(m, c, r); }
void lift_d1::setNextDistGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418e0u); nb::setNextDistGazeCtrlWork(e.i(4), e.f(12)); }
void setNextDistGazeCtrlWork_0x14418e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNextDistGazeCtrlWork(m, c, r); }
void lift_d1::setValidPosGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418e8u); nb::setValidPosGazeCtrlWork(e.i(4), e.i(5)); }
void setValidPosGazeCtrlWork_0x14418e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setValidPosGazeCtrlWork(m, c, r); }
void lift_d1::setPosGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418f0u); nb::setPosGazeCtrlWork(e.i(4), e.i(5)); }
void setPosGazeCtrlWork_0x14418f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPosGazeCtrlWork(m, c, r); }
void lift_d1::setObjGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441900u); e.si(2, nb::setObjGazeCtrlWork(e.i(4), e.i(5), e.i(29))); }
void setObjGazeCtrlWork_0x1441900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setObjGazeCtrlWork(m, c, r); }
void lift_d1::setBirdModeGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441968u); nb::setBirdModeGazeCtrlWork(e.i(4), e.i(5)); }
void setBirdModeGazeCtrlWork_0x1441968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBirdModeGazeCtrlWork(m, c, r); }
void lift_d1::setGazeCoffGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441970u); nb::setGazeCoffGazeCtrlWork(e.i(4), e.f(12)); }
void setGazeCoffGazeCtrlWork_0x1441970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGazeCoffGazeCtrlWork(m, c, r); }
void initGazeTool_0x1441978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441978u); e.sl(2, nb::initGazeTool(e.i(29))); }
void a6ad::chkGazeTool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441a68u); e.si(2, nb::chkGazeTool()); }
void chkGazeTool_0x1441a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkGazeTool(m, c, r); }
void a6ad::getGazeToolPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441a78u); e.si(2, nb::getGazeToolPos(e.i(4))); }
void getGazeToolPos_0x1441a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGazeToolPos(m, c, r); }
void gamecore_sub_01441A90_0x1441a90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441a90u); e.si(2, nb::gamecore_sub_01441A90(e.i(29))); }
void a8ad::gamecore_sub_01441AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441ad0u); e.si(2, nb::gamecore_sub_01441AD0(e.i(29))); }
void gamecore_sub_01441AD0_0x1441ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::gamecore_sub_01441AD0(m, c, r); }
void lift_d1::createHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441b48u); nb::createHorseCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void createHorseCtrlWork_0x1441b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createHorseCtrlWork(m, c, r); }
void lift_d1::updateHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1442150u); nb::updateHorseCtrlWork(e.i(4), e.i(5), e.i(6), e.i(29)); }
void updateHorseCtrlWork_0x1442150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateHorseCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01442E58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1442e58u); nb::gamecore_sub_01442E58(e.i(4), e.i(29)); }
void gamecore_sub_01442E58_0x1442e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01442E58(m, c, r); }
void lift_d1::gamecore_sub_01443E70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1443e70u); nb::gamecore_sub_01443E70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01443E70_0x1443e70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01443E70(m, c, r); }
void lift_d1::gamecore_sub_01444228(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444228u); nb::gamecore_sub_01444228(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01444228_0x1444228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444228(m, c, r); }
void lift_d1::gamecore_sub_01444370(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444370u); e.si(2, nb::gamecore_sub_01444370(e.i(4), e.i(5))); }
void gamecore_sub_01444370_0x1444370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444370(m, c, r); }
void a6ad::deleteHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444c8u); nb::deleteHorseCtrlWork(); }
void deleteHorseCtrlWork_0x14444c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteHorseCtrlWork(m, c, r); }
void lift_d1::setDashHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444d0u); nb::setDashHorseCtrlWork(e.i(4), e.i(5)); }
void setDashHorseCtrlWork_0x14444d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDashHorseCtrlWork(m, c, r); }
void lift_d1::setWallStopHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444d8u); nb::setWallStopHorseCtrlWork(e.i(4), e.i(5)); }
void setWallStopHorseCtrlWork_0x14444d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWallStopHorseCtrlWork(m, c, r); }
void lift_d1::setLimitModeHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444e0u); nb::setLimitModeHorseCtrlWork(e.i(4), e.i(5)); }
void setLimitModeHorseCtrlWork_0x14444e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLimitModeHorseCtrlWork(m, c, r); }
void lift_d1::setFinalAttainWalkHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444e8u); nb::setFinalAttainWalkHorseCtrlWork(e.i(4), e.i(5)); }
void setFinalAttainWalkHorseCtrlWork_0x14444e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFinalAttainWalkHorseCtrlWork(m, c, r); }
void lift_d1::setAllowMaxSpeedHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444f0u); nb::setAllowMaxSpeedHorseCtrlWork(e.i(4), e.f(12)); }
void setAllowMaxSpeedHorseCtrlWork_0x14444f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAllowMaxSpeedHorseCtrlWork(m, c, r); }
void lift_d1::setFreezeHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444510u); nb::setFreezeHorseCtrlWork(e.i(4), e.i(5)); }
void setFreezeHorseCtrlWork_0x1444510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFreezeHorseCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01444518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444518u); nb::gamecore_sub_01444518(e.i(5)); }
void gamecore_sub_01444518_0x1444518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444518(m, c, r); }
void lift_d1::gamecore_sub_01444568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444568u); nb::gamecore_sub_01444568(e.i(4)); }
void gamecore_sub_01444568_0x1444568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444568(m, c, r); }
void lift_d1::gamecore_sub_014445A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14445a8u); nb::gamecore_sub_014445A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014445A8_0x14445a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014445A8(m, c, r); }
void lift_d1::gamecore_sub_01444738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444738u); e.si(2, nb::gamecore_sub_01444738(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_01444738_0x1444738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444738(m, c, r); }
void lift_d1::gamecore_sub_01444760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444760u); nb::gamecore_sub_01444760(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01444760_0x1444760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444760(m, c, r); }
void updateHumanCtrlWork_0x1444820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444820u); nb::updateHumanCtrlWork(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01444C38_0x1444c38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444c38u); nb::gamecore_sub_01444C38(e.i(4), e.i(29)); }
void gamecore_sub_01445030_0x1445030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445030u); nb::gamecore_sub_01445030(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void a6ad::createHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445388u); nb::createHumanCtrlWork(e.i(5), e.i(6), e.i(7)); }
void createHumanCtrlWork_0x1445388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::createHumanCtrlWork(m, c, r); }
void a6ad::deleteHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454a0u); nb::deleteHumanCtrlWork(); }
void deleteHumanCtrlWork_0x14454a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteHumanCtrlWork(m, c, r); }
void a6ad::setDashHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454a8u); nb::setDashHumanCtrlWork(e.i(4), e.i(5)); }
void setDashHumanCtrlWork_0x14454a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setDashHumanCtrlWork(m, c, r); }
void a6ad::gamecore_sub_014454B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454b0u); nb::gamecore_sub_014454B0(e.i(5)); }
void gamecore_sub_014454B0_0x14454b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_014454B0(m, c, r); }
void a6ad::gamecore_sub_014454E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454e0u); nb::gamecore_sub_014454E0(); }
void gamecore_sub_014454E0_0x14454e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_014454E0(m, c, r); }
void a7ad::gamecore_sub_014454E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454e8u); nb::gamecore_sub_014454E8(e.i(4), e.i(29)); }
void gamecore_sub_014454E8_0x14454e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_014454E8(m, c, r); }
void getAttainInversePos_0x1445548(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445548u); e.si(2, nb::getAttainInversePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::calcMoveQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445770u); nb::calcMoveQuaternion(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void calcMoveQuaternion_0x1445770(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcMoveQuaternion(m, c, r); }
void lift_d1::calcNextMotRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14459c8u); e.sf(0, nb::calcNextMotRatio(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void calcNextMotRatio_0x14459c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcNextMotRatio(m, c, r); }
void a7ad::calcAttainPosForDirExec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445bb0u); float r1; e.si(2, nb::calcAttainPosForDirExec(e.i(4), e.i(5), e.i(6), e.i(7), r1)); e.sf(0, r1); }
void calcAttainPosForDirExec_0x1445bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::calcAttainPosForDirExec(m, c, r); }
void lift_d1::chkMoveAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14460a8u); e.si(2, nb::chkMoveAngle(e.f(12), e.f(13))); }
void chkMoveAngle_0x14460a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkMoveAngle(m, c, r); }
void a6ad::chkMoveAngle2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446120u); float r1; e.si(2, nb::chkMoveAngle2(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void chkMoveAngle2_0x1446120(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkMoveAngle2(m, c, r); }
void lift_d1::analyzeMotionProperty(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446150u); float r1; e.si(2, nb::analyzeMotionProperty(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void analyzeMotionProperty_0x1446150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::analyzeMotionProperty(m, c, r); }
void lift_d1::analyzeMotionPropertyXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14462c8u); nb::analyzeMotionPropertyXZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.i(29)); }
void analyzeMotionPropertyXZ_0x14462c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::analyzeMotionPropertyXZ(m, c, r); }
void lift_d1::analyzeMotionProperty2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446440u); nb::analyzeMotionProperty2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29)); }
void analyzeMotionProperty2_0x1446440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::analyzeMotionProperty2(m, c, r); }
void analyzeMotionProperty2XZ_0x1446588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446588u); nb::analyzeMotionProperty2XZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29)); }
void a6ad::chkLeftPointForLineXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14466d8u); float r1; e.si(2, nb::chkLeftPointForLineXZ(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void chkLeftPointForLineXZ_0x14466d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkLeftPointForLineXZ(m, c, r); }
void a6ad::chkUpPointForLineYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14467a0u); float r1; e.si(2, nb::chkUpPointForLineYZ(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void chkUpPointForLineYZ_0x14467a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkUpPointForLineYZ(m, c, r); }
void lift_d1::adjustAngleForLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446868u); e.sf(0, nb::adjustAngleForLimit(e.f(12), e.f(13))); }
void adjustAngleForLimit_0x1446868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adjustAngleForLimit(m, c, r); }
void lift_d1::getTurnAndPitchFromDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446890u); nb::getTurnAndPitchFromDir(e.i(4), e.i(5), e.i(6), e.i(29)); }
void getTurnAndPitchFromDir_0x1446890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTurnAndPitchFromDir(m, c, r); }
void lift_d1::getTurnAndPitchFromQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446958u); nb::getTurnAndPitchFromQuaternion(e.i(4), e.i(5), e.i(6), e.i(29)); }
void getTurnAndPitchFromQuaternion_0x1446958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTurnAndPitchFromQuaternion(m, c, r); }
void a9ad::getBankAndPitchFromDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446a58u); float r1; e.si(2, nb::getBankAndPitchFromDir(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void getBankAndPitchFromDir_0x1446a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::getBankAndPitchFromDir(m, c, r); }
void lift_d1::adjustQuaternionYXZForLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446b20u); nb::adjustQuaternionYXZForLimit(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void adjustQuaternionYXZForLimit_0x1446b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adjustQuaternionYXZForLimit(m, c, r); }
void a9ad::adjustQuaternionZXYForLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446c88u); e.si(2, nb::adjustQuaternionZXYForLimit(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void adjustQuaternionZXYForLimit_0x1446c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::adjustQuaternionZXYForLimit(m, c, r); }
void lift_d1::adjustQuaternionYXZForLimit2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446de8u); nb::adjustQuaternionYXZForLimit2(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void adjustQuaternionYXZForLimit2_0x1446de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adjustQuaternionYXZForLimit2(m, c, r); }
void lift_d1::adjustAnglePI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446f80u); e.sf(0, nb::adjustAnglePI(e.f(12))); }
void adjustAnglePI_0x1446f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adjustAnglePI(m, c, r); }
void lift_d1::GetAdjustQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1447018u); nb::GetAdjustQuaternion(e.i(4), e.i(5), e.f(12), e.i(29)); }
void GetAdjustQuaternion_0x1447018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAdjustQuaternion(m, c, r); }
void a9ad::GetScaleQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14470d8u); nb::GetScaleQuaternion(e.i(4), e.i(5), e.f(12), e.i(29)); }
void GetScaleQuaternion_0x14470d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetScaleQuaternion(m, c, r); }
void lift_d1::createSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14471c8u); nb::createSlowLegCtrlWork(e.i(4), e.i(5), e.i(6), e.i(29)); }
void createSlowLegCtrlWork_0x14471c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createSlowLegCtrlWork(m, c, r); }
void lift_d1::updateSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14479b8u); nb::updateSlowLegCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void updateSlowLegCtrlWork_0x14479b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSlowLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01447DC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1447dc0u); nb::gamecore_sub_01447DC0(e.i(4), e.i(29)); }
void gamecore_sub_01447DC0_0x1447dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01447DC0(m, c, r); }
void lift_d1::gamecore_sub_014483D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14483d8u); e.si(2, nb::gamecore_sub_014483D8(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_014483D8_0x14483d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014483D8(m, c, r); }
void lift_d1::gamecore_sub_01448F40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1448f40u); nb::gamecore_sub_01448F40(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01448F40_0x1448f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01448F40(m, c, r); }
void lift_d1::gamecore_sub_01449168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449168u); nb::gamecore_sub_01449168(e.i(4), e.i(29)); }
void gamecore_sub_01449168_0x1449168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01449168(m, c, r); }
#endif
