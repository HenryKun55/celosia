// nb_native_37.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013BB470 (0x13bb470)
int32_t gamecore_sub_013BB470(gptr<S7955> p1, float &r_f0)
{
    const float x1 = p1->f32_0004;
    int32_t n1{};
    if (fin(x1) >= -10.82f)
    {
        n1 = 0;
        r_f0 = x1;
        return n1;
    }
    p1->f32_0004 = -10.82f;
    n1 = 1;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013BB4A0 (0x13bb4a0)
int32_t gamecore_sub_013BB4A0(gptr<S7956> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb4c4u);
    slot::iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1536, 0.14999999f, 0.0f, 0.0f, fr, xd, nd, 0x13bb4ecu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n2{};
    float x43{};
    if (fin(x42) >= 0.03239999f)
    {
        n2 = 0;
        x43 = 0.03239999f;
    }
    else
    {
        x43 = fdiv(0.17999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n2 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n2;
}

// gamecore_sub_013BB630 (0x13bb630)
int32_t gamecore_sub_013BB630(gptr<S7957> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb660u);
    slot::iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1536, 0.0f, 0.14999999f, 0.0f, fr, xd, nd, 0x13bb68cu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = vumul(x38, x38);
    uint64_t w10 = (uint64_t)(uint32_t)asint(at<float>(fr + 136)) | sx64(asint(at<float>(fr + 140))) << 32;
    const float x40 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x39)) | 0));
    uint32_t n2{};
    if (fin(x40) >= 0.03239999f)
        n2 = 0;
    else
    {
        const float x41 = fdiv(0.17999998f, fsqrt(x40));
        const float x42 = at<float>(fr + 132);
        const float x43 = at<float>(fr + 136);
        const float x44 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x41);
        at<float>(fr + 132) = vumul(fin(x42), x41);
        at<float>(fr + 136) = x43;
        at<float>(fr + 140) = x44;
        const float x45 = fin(at<float>(fr + 128));
        const float x46 = fin(at<float>(fr + 132));
        const float x47 = fin(at<float>(fr + 136));
        const float x48 = fin(at<float>(fr + 140));
        const float x49 = at<float>(fr + 68);
        const float x50 = at<float>(fr + 72);
        const float x51 = at<float>(fr + 76);
        const float x52 = at<float>(fr + 84);
        const float x53 = at<float>(fr + 88);
        const float x54 = at<float>(fr + 92);
        const float x55 = at<float>(fr + 100);
        const float x56 = at<float>(fr + 104);
        const float x57 = at<float>(fr + 108);
        const float x58 = at<float>(fr + 116);
        const float x59 = at<float>(fr + 120);
        const float x60 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x45), vumul(fin(at<float>(fr + 80)), x46)), vumul(fin(at<float>(fr + 96)), x47)), vumul(fin(at<float>(fr + 112)), x48));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x49), x45), vumul(fin(x52), x46)), vumul(fin(x55), x47)), vumul(fin(x58), x48));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x50), x45), vumul(fin(x53), x46)), vumul(fin(x56), x47)), vumul(fin(x59), x48));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x51), x45), vumul(fin(x54), x46)), vumul(fin(x57), x47)), vumul(fin(x60), x48));
        n2 = 1;
    }
    vu.hset(2, w10);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb7c0u);
    const uint32_t p4 = at<int32_t>(p3 + 356);
    const float x61 = fin(p1->f32_0000);
    const float x62 = fin(p1->f32_0004);
    const float x63 = fin(p1->f32_0008);
    const float x64 = fin(p1->f32_000c);
    const float x65 = at<float>(p4 + 388);
    const float x66 = at<float>(p4 + 392);
    const float x67 = at<float>(p4 + 396);
    const float x68 = at<float>(p4 + 404);
    const float x69 = at<float>(p4 + 408);
    const float x70 = at<float>(p4 + 412);
    const float x71 = at<float>(p4 + 420);
    const float x72 = at<float>(p4 + 424);
    const float x73 = at<float>(p4 + 428);
    const float x74 = at<float>(p4 + 436);
    const float x75 = at<float>(p4 + 440);
    const float x76 = at<float>(p4 + 444);
    at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 384)), x61), vumul(fin(at<float>(p4 + 400)), x62)), vumul(fin(at<float>(p4 + 416)), x63)), vumul(fin(at<float>(p4 + 432)), x64));
    at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x65), x61), vumul(fin(x68), x62)), vumul(fin(x71), x63)), vumul(fin(x74), x64));
    at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x66), x61), vumul(fin(x69), x62)), vumul(fin(x72), x63)), vumul(fin(x75), x64));
    at<float>(fr + 156) = vuadd(vuadd(vuadd(vumul(fin(x67), x61), vumul(fin(x70), x62)), vumul(fin(x73), x63)), vumul(fin(x76), x64));
    uint32_t p5{}, n3{};
    if (fin(at<float>(fr + 152)) >= 0.0f)
    {
        p5 = at<int32_t>(p3 + 356);
        n3 = 0;
    }
    else if (!(-0.06999999f < fin(at<float>(fr + 144))))
    {
        p5 = at<int32_t>(p3 + 356);
        n3 = 0;
    }
    else
    {
        at<float>(fr + 144) = -0.06999999f;
        const uint32_t p6 = at<int32_t>(p3 + 344);
        const float x77 = fin(at<float>(fr + 144));
        const float x78 = fin(at<float>(fr + 148));
        const float x79 = fin(at<float>(fr + 152));
        const float x80 = fin(at<float>(fr + 156));
        const float x81 = at<float>(p6 + 388);
        const float x82 = at<float>(p6 + 392);
        const float x83 = at<float>(p6 + 396);
        const float x84 = at<float>(p6 + 404);
        const float x85 = at<float>(p6 + 408);
        const float x86 = at<float>(p6 + 412);
        const float x87 = at<float>(p6 + 420);
        const float x88 = at<float>(p6 + 424);
        const float x89 = at<float>(p6 + 428);
        const float x90 = at<float>(p6 + 436);
        const float x91 = at<float>(p6 + 440);
        const float x92 = at<float>(p6 + 444);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6 + 384)), x77), vumul(fin(at<float>(p6 + 400)), x78)), vumul(fin(at<float>(p6 + 416)), x79)), vumul(fin(at<float>(p6 + 432)), x80));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x81), x77), vumul(fin(x84), x78)), vumul(fin(x87), x79)), vumul(fin(x90), x80));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x82), x77), vumul(fin(x85), x78)), vumul(fin(x88), x79)), vumul(fin(x91), x80));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x83), x77), vumul(fin(x86), x78)), vumul(fin(x89), x79)), vumul(fin(x92), x80));
        p5 = at<int32_t>(p3 + 356);
        n3 = 1;
    }
    const float x93 = fin(p1->f32_0000);
    const float x94 = fin(p1->f32_0004);
    const float x95 = fin(p1->f32_0008);
    const float x96 = fin(p1->f32_000c);
    const float x97 = at<float>(p5 + 324);
    const float x98 = at<float>(p5 + 328);
    const float x99 = at<float>(p5 + 332);
    const float x100 = at<float>(p5 + 340);
    const float x101 = at<float>(p5 + 344);
    const float x102 = at<float>(p5 + 348);
    const float x103 = at<float>(p5 + 356);
    const float x104 = at<float>(p5 + 360);
    const float x105 = at<float>(p5 + 364);
    const float x106 = at<float>(p5 + 372);
    const float x107 = at<float>(p5 + 376);
    const float x108 = at<float>(p5 + 380);
    at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 320)), x93), vumul(fin(at<float>(p5 + 336)), x94)), vumul(fin(at<float>(p5 + 352)), x95)), vumul(fin(at<float>(p5 + 368)), x96));
    at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(fin(x97), x93), vumul(fin(x100), x94)), vumul(fin(x103), x95)), vumul(fin(x106), x96));
    at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(fin(x98), x93), vumul(fin(x101), x94)), vumul(fin(x104), x95)), vumul(fin(x107), x96));
    at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(fin(x99), x93), vumul(fin(x102), x94)), vumul(fin(x105), x95)), vumul(fin(x108), x96));
    float x109{};
    if (fin(at<float>(fr + 168)) >= 0.0f)
        x109 = p1->f32_0004;
    else
    {
        const float x110 = fin(at<float>(fr + 160));
        const float x111 = fin(at<float>(fr + 164));
        const float x112 = vumul(x111, x111);
        w10 = (uint64_t)(uint32_t)asint(at<float>(fr + 168)) | sx64(asint(at<float>(fr + 172))) << 32;
        const float x113 = asfloat((uint32_t)(asint(vuadd(vumul(x110, x110), x112)) | 0));
        if (fin(x113) >= 0.0048999987f)
            x109 = p1->f32_0004;
        else
        {
            const float x114 = fdiv(0.06999999f, fsqrt(x113));
            const float x115 = at<float>(fr + 164);
            const float x116 = at<float>(fr + 168);
            const float x117 = at<float>(fr + 172);
            at<float>(fr + 160) = vumul(fin(at<float>(fr + 160)), x114);
            at<float>(fr + 164) = vumul(fin(x115), x114);
            at<float>(fr + 168) = x116;
            at<float>(fr + 172) = x117;
            const uint32_t p7 = at<int32_t>(p3 + 344);
            const float x118 = fin(at<float>(fr + 160));
            const float x119 = fin(at<float>(fr + 164));
            const float x120 = fin(at<float>(fr + 168));
            const float x121 = fin(at<float>(fr + 172));
            const float x122 = at<float>(p7 + 324);
            const float x123 = at<float>(p7 + 328);
            const float x124 = at<float>(p7 + 332);
            const float x125 = at<float>(p7 + 340);
            const float x126 = at<float>(p7 + 344);
            const float x127 = at<float>(p7 + 348);
            const float x128 = at<float>(p7 + 356);
            const float x129 = at<float>(p7 + 360);
            const float x130 = at<float>(p7 + 364);
            const float x131 = at<float>(p7 + 372);
            const float x132 = at<float>(p7 + 376);
            const float x133 = at<float>(p7 + 380);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 320)), x118), vumul(fin(at<float>(p7 + 336)), x119)), vumul(fin(at<float>(p7 + 352)), x120)), vumul(fin(at<float>(p7 + 368)), x121));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x122), x118), vumul(fin(x125), x119)), vumul(fin(x128), x120)), vumul(fin(x131), x121));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x123), x118), vumul(fin(x126), x119)), vumul(fin(x129), x120)), vumul(fin(x132), x121));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x124), x118), vumul(fin(x127), x119)), vumul(fin(x130), x120)), vumul(fin(x133), x121));
            x109 = p1->f32_0004;
            n3 = n3 | 1;
        }
    }
    const uint64_t w11 = g::u64_014696a0;
    if (cmp((double)x109, asdouble(w11)) >= 0)
    {
        vu.hset(2, w10);
        return n2 | n3;
    }
    p1->f32_0004 = 9.009999f;
    n3 = n3 | 1;
    vu.hset(2, w10);
    return n2 | n3;
}

// gamecore_sub_013BB998 (0x13bb998)
int32_t gamecore_sub_013BB998(gptr<S7958> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 208;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb9ccu);
    slot::iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1536, 0.14999999f, 0.0f, 0.0f, fr, xd, nd, 0x13bb9fcu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n2{};
    uint32_t n3{};
    if (fin(x42) >= 0.03239999f)
    {
        n2 = at<int32_t>(p2 + 344);
        n3 = 0;
    }
    else
    {
        const float x43 = fdiv(0.17999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n2 = at<int32_t>(p2 + 344);
        n3 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosTransMatrixF(fr + 64, n2 + 1024, -0.14999999f, 0.0f, 0.0f, fr, xd, nd, 0x13bbb48u);
    const float x63 = vusub(0.0f, 1.0f);
    const float x64 = vumul(fin(at<float>(fr + 112)), x63);
    const float x65 = vumul(fin(at<float>(fr + 116)), x63);
    const float x66 = vumul(fin(at<float>(fr + 120)), x63);
    const float x67 = vusub(x7, x7);
    q128 q4 = at<q128>(fr + 64);
    q128 q5 = at<q128>(fr + 80);
    q128 q6 = at<q128>(fr + 96);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w15 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    const uint64_t w16 = q6.lo >> 32 | w10 >> 32 << 32;
    const uint64_t w17 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    const uint64_t w18 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x68 = asfloat((uint32_t)w12);
    const float x69 = asfloat((uint32_t)(w12 >> 32));
    const float x70 = asfloat((uint32_t)w15);
    const float x71 = asfloat((uint32_t)(w15 >> 32));
    const float x72 = asfloat((uint32_t)w13);
    const float x73 = asfloat((uint32_t)(w13 >> 32));
    const float x74 = asfloat((uint32_t)w16);
    const float x75 = asfloat((uint32_t)(w16 >> 32));
    const float x76 = asfloat((uint32_t)w14);
    const float x77 = asfloat((uint32_t)(w14 >> 32));
    const float x78 = asfloat((uint32_t)w17);
    const float x79 = asfloat((uint32_t)(w17 >> 32));
    const float x80 = vuadd(vuadd(vuadd(vumul(fin(x71), x64), vumul(fin(x75), x65)), vumul(fin(x79), x66)), vumul(1.0f, x67));
    const uint32_t p3 = fr;
    at<float>(p3) = x68;
    at<float>(p3 + 4) = x69;
    at<float>(p3 + 8) = x70;
    at<float>(p3 + 12) = x71;
    at<float>(fr + 16) = x72;
    at<float>(fr + 20) = x73;
    at<float>(fr + 24) = x74;
    at<float>(fr + 28) = x75;
    at<float>(fr + 32) = x76;
    at<float>(fr + 36) = x77;
    at<float>(fr + 40) = x78;
    at<float>(fr + 44) = x79;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x68), x64), vumul(fin(x72), x65)), vumul(fin(x76), x66)), vumul(0.0f, x67));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x69), x64), vumul(fin(x73), x65)), vumul(fin(x77), x66)), vumul(0.0f, x67));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x70), x64), vumul(fin(x74), x65)), vumul(fin(x78), x66)), vumul(0.0f, x67));
    at<float>(fr + 60) = vuadd(vusub(x80, x80), 1.0f);
    const float x81 = fin(p1->f32_0000);
    const float x82 = fin(p1->f32_0004);
    const float x83 = fin(p1->f32_0008);
    const float x84 = fin(p1->f32_000c);
    const uint32_t p4 = fr;
    const float x85 = at<float>(p4 + 4);
    const float x86 = at<float>(p4 + 8);
    const float x87 = at<float>(p4 + 12);
    const float x88 = at<float>(fr + 20);
    const float x89 = at<float>(fr + 24);
    const float x90 = at<float>(fr + 28);
    const float x91 = at<float>(fr + 36);
    const float x92 = at<float>(fr + 40);
    const float x93 = at<float>(fr + 44);
    const float x94 = at<float>(fr + 52);
    const float x95 = at<float>(fr + 56);
    const float x96 = at<float>(fr + 60);
    const uint32_t p5 = fr + 128;
    at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x81), vumul(fin(at<float>(fr + 16)), x82)), vumul(fin(at<float>(fr + 32)), x83)), vumul(fin(at<float>(fr + 48)), x84));
    at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x85), x81), vumul(fin(x88), x82)), vumul(fin(x91), x83)), vumul(fin(x94), x84));
    at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x86), x81), vumul(fin(x89), x82)), vumul(fin(x92), x83)), vumul(fin(x95), x84));
    at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(fin(x87), x81), vumul(fin(x90), x82)), vumul(fin(x93), x83)), vumul(fin(x96), x84));
    const uint32_t p6 = fr + 128;
    const float x97 = fin(at<float>(p6));
    const float x98 = fin(at<float>(p6 + 4));
    const float x99 = at<float>(p6 + 8);
    const float x100 = at<float>(p6 + 12);
    const float x101 = vumul(x98, x98);
    float x102 = asfloat((uint32_t)(asint(vuadd(vumul(x97, x97), x101)) | 0));
    int32_t n4{};
    if (fin(x102) >= 0.03239999f)
        n4 = n3;
    else
    {
        x102 = fdiv(0.17999998f, fsqrt(x102));
        const uint32_t p7 = fr + 128;
        const float x103 = at<float>(p7 + 4);
        const float x104 = at<float>(p7 + 8);
        const float x105 = at<float>(p7 + 12);
        const uint32_t p8 = fr + 128;
        at<float>(p8) = vumul(fin(at<float>(p7)), x102);
        at<float>(p8 + 4) = vumul(fin(x103), x102);
        at<float>(p8 + 8) = x104;
        at<float>(p8 + 12) = x105;
        const uint32_t p9 = fr + 128;
        const float x106 = fin(at<float>(p9));
        const float x107 = fin(at<float>(p9 + 4));
        const float x108 = fin(at<float>(p9 + 8));
        const float x109 = fin(at<float>(p9 + 12));
        const uint32_t p10 = fr + 64;
        const float x110 = at<float>(p10 + 4);
        const float x111 = at<float>(p10 + 8);
        const float x112 = at<float>(p10 + 12);
        const float x113 = at<float>(fr + 84);
        const float x114 = at<float>(fr + 88);
        const float x115 = at<float>(fr + 92);
        const float x116 = at<float>(fr + 100);
        const float x117 = at<float>(fr + 104);
        const float x118 = at<float>(fr + 108);
        const float x119 = at<float>(fr + 116);
        const float x120 = at<float>(fr + 120);
        const float x121 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x106), vumul(fin(at<float>(fr + 80)), x107)), vumul(fin(at<float>(fr + 96)), x108)), vumul(fin(at<float>(fr + 112)), x109));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x110), x106), vumul(fin(x113), x107)), vumul(fin(x116), x108)), vumul(fin(x119), x109));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x111), x106), vumul(fin(x114), x107)), vumul(fin(x117), x108)), vumul(fin(x120), x109));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x112), x106), vumul(fin(x115), x107)), vumul(fin(x118), x108)), vumul(fin(x121), x109));
        n4 = n3 | 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x99) | sx64(asint(x100)) << 32);
    vu.hset(8, w15);
    vu.hset(9, w16);
    vu.hset(10, w17);
    vu.hset(11, w18);
    vu.hset(12, w13);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w16);
    vu.hset(15, w18);
    r_f0 = x102;
    return n4;
}

// gamecore_sub_013BBC90 (0x13bbc90)
int32_t gamecore_sub_013BBC90(gptr<S7959> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bbcb4u);
    slot::iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1024, -0.14999999f, 0.0f, 0.0f, fr, xd, nd, 0x13bbcdcu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n2{};
    float x43{};
    if (fin(x42) >= 0.03999999f)
    {
        n2 = 0;
        x43 = 0.03999999f;
    }
    else
    {
        x43 = fdiv(0.17999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n2 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n2;
}

// gamecore_sub_013BBE20 (0x13bbe20)
void gamecore_sub_013BBE20(gptr<S7960> p1, int32_t n1)
{
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    uint32_t n2{}, n3{}, n5{}, n6{};
    int32_t n4{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    p1->f32_0018 = 0.63661975f;
    p1->f32_0000 = 5.0f;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->f32_0024 = 0.63661975f;
    p1->f32_0020 = 0.63661975f;
    p1->f32_001c = 0.63661975f;
    if ((uint32_t)(n1 - 1) < 26u)
    {
        switch (n1 - 1)
        {
        case 0: case 3: case 5: case 7: case 9: case 11: case 14: case 16: case 18: case 20: case 22:
        {
            p1->f32_0000 = 0.29999998f;
            goto L_13bbebc;
        }
        case 1: case 2: case 4: case 6: case 8: case 10: case 13: case 15: case 17: case 19: case 21:
        {
            p1->f32_0000 = 1.0f;
            goto L_13bbebc;
        }
        case 12: case 23: case 24: case 25:
        {
            p1->f32_0000 = 0.5f;
            goto L_13bbebc;
        }
        default: __builtin_unreachable();
        }
    }
L_13bbebc:;
    if ((uint32_t)(n1 - 2) >= 25u)
        x1 = p1->f32_0008;
    else
    {
        switch (n1 - 2)
        {
        case 0: case 22:
        {
            p1->f32_0018 = 1.9098594f;
            x2 = 1.9098594f;
            goto L_13bc098;
        }
        case 1: case 2:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 8e+01f;
            n2 = linkhi<0x13bbef0u>();
            x3 = -7e+01f;
            n3 = linkhi<0x13bbef8u>();
            goto L_13bc000;
        }
        case 3: case 4:
        {
            x4 = 144.0f;
            x5 = 8e+01f;
            n4 = linkhi<0x13bbf24u>();
            goto L_13bbfec;
        }
        case 5: case 6: case 16: case 17:
        {
            x4 = -72.0f;
            x5 = 4e+01f;
            n4 = linkhi<0x13bbfe0u>();
            goto L_13bbfec;
        }
        case 7: case 8:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 1e+02f;
            n5 = linkhi<0x13bbf30u>();
            x6 = -1e+02f;
            n6 = linkhi<0x13bbf38u>();
            goto L_13bc070;
        }
        case 9: case 10:
        {
            p1->f32_0004 = 1.8e+02f;
            p1->f32_0008 = 1e+02f;
            n5 = linkhi<0x13bbf58u>();
            x6 = -1e+02f;
            n6 = linkhi<0x13bbf64u>();
            goto L_13bc070;
        }
        case 11:
        {
            p1->f32_0018 = 0.63661975f;
            x2 = 0.63661975f;
            goto L_13bc098;
        }
        case 12: case 13:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 8e+01f;
            n2 = linkhi<0x13bbfa0u>();
            x3 = -7e+01f;
            n3 = linkhi<0x13bbfa8u>();
            goto L_13bc000;
        }
        case 14: case 15:
        {
            x4 = 144.0f;
            x5 = 8e+01f;
            n4 = linkhi<0x13bbfd4u>();
            goto L_13bbfec;
        }
        case 18: case 19:
        {
            p1->i32_0004 = 0;
            n7 = linkhi<0x13bc038u>();
            n8 = linkhi<0x13bc044u>();
            goto L_13bc064;
        }
        case 20: case 21:
        {
            p1->f32_0004 = 1.8e+02f;
            n7 = linkhi<0x13bc050u>();
            n8 = linkhi<0x13bc05cu>();
            goto L_13bc064;
        }
        case 23: case 24:
        {
            p1->f32_0008 = 85.0f;
            p1->f32_0010 = -85.0f;
            goto L_13bc0b8;
        }
        default: __builtin_unreachable();
        }
L_13bc064:;
        p1->f32_0008 = 65.0f;
        n5 = n7;
        x6 = -125.0f;
        n6 = n8;
L_13bc070:;
        n9 = at<int32_t>(n5 + linklo<0x13bc070u>());
        p1->f32_0010 = x6;
        p1->i32_000c = n9;
        p1->i32_0014 = at<int32_t>(n6 + linklo<0x13bc07cu>());
        goto L_13bc0b8;
L_13bbfec:;
        p1->f32_0004 = x4;
        p1->f32_0008 = x5;
        n2 = n4;
        x3 = -8e+01f;
        n3 = linkhi<0x13bbfecu>();
L_13bc000:;
        n10 = at<int32_t>(n2 + linklo<0x13bc000u>());
        p1->f32_0010 = x3;
        p1->i32_000c = n10;
        n11 = at<int32_t>(n3 + linklo<0x13bc018u>());
        p1->f32_0018 = 0.79577476f;
        p1->i32_0014 = n11;
        p1->f32_001c = 0.79577476f;
        goto L_13bc0b8;
L_13bc098:;
        p1->f32_001c = x2;
L_13bc0b8:;
        x1 = p1->f32_0008;
    }
    x7 = p1->f32_0010;
    n12 = p1->i32_000c;
    n13 = p1->i32_0014;
    x8 = p1->f32_0018;
    x9 = p1->f32_001c;
    p1->f32_0004 = -p1->f32_0004;
    p1->f32_001c = x8;
    p1->f32_0008 = -x7;
    p1->f32_0010 = -x1;
    p1->i32_000c = n13;
    p1->i32_0014 = n12;
    p1->f32_0018 = x9;
}

// init_player_expression (0x13bc100)
void init_player_expression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = nico_playerGetExpression(n1, fr);
    init_expression(n2, n1, fr);
    add_node_expression(n2, at<int32_t>(linked<0x13bc128u, 0x13bc12cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc138u, 0x13bc13cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc148u, 0x13bc14cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc158u, 0x13bc15cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc168u, 0x13bc16cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc178u, 0x13bc17cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc188u, 0x13bc18cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc198u, 0x13bc19cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1a8u, 0x13bc1acu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1b8u, 0x13bc1bcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1c8u, 0x13bc1ccu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1d8u, 0x13bc1dcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1e8u, 0x13bc1ecu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1f8u, 0x13bc1fcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc208u, 0x13bc20cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc218u, 0x13bc21cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc228u, 0x13bc22cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc238u, 0x13bc23cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc248u, 0x13bc24cu>()));
    const int32_t n3 = nico_playerGetExpressionChange(n1, fr);
    constructor_expression_change(n3);
}

// gamecore_sub_013BC5F8 (0x13bc5f8)
void gamecore_sub_013BC5F8(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.04363323f;
    const float x8 = fin(x3) * 0.04363323f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.0f >= x6 ? 1.0f : x1;
    const float x11 = x6 < -1.0f ? x1 : -1.0f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_01469800;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_014697f8;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w5{};
    if (0.0f > x23)
    {
        const uint64_t w4 = g::u64_01469810;
        w5 = asbits(0.0 - (asdouble(w2) - (double)x22 * asdouble(w4)));
    }
    else
    {
        const uint64_t w6 = g::u64_01469808;
        w5 = asbits(0.0 - (asdouble(w2) + (double)x22 * asdouble(w6)));
    }
    uint64_t w8{};
    if (0.0f > x5)
    {
        const uint64_t w7 = g::u64_01469820;
        w8 = asbits(0.0 - (double)x2 * asdouble(w7));
    }
    else
    {
        const uint64_t w9 = g::u64_01469818;
        w8 = asbits((double)x2 * asdouble(w9));
    }
    uint64_t w11{};
    if (0.0f > x23)
    {
        const uint64_t w10 = g::u64_01469830;
        w11 = asbits(asdouble(w8) - (double)x22 * asdouble(w10));
    }
    else
    {
        const uint64_t w12 = g::u64_01469828;
        w11 = asbits(asdouble(w8) + (double)x22 * asdouble(w12));
    }
    uint64_t w14{};
    if (0.0f > x5)
    {
        const uint64_t w13 = g::u64_01469840;
        w14 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    else
    {
        const uint64_t w15 = g::u64_01469838;
        w14 = asbits((double)x2 * asdouble(w15));
    }
    uint64_t w17{};
    if (0.0f > x23)
    {
        const uint64_t w16 = g::u64_01469850;
        w17 = asbits(asdouble(w14) - (double)x22 * asdouble(w16));
    }
    else
    {
        const uint64_t w18 = g::u64_01469848;
        w17 = asbits(asdouble(w14) + (double)x22 * asdouble(w18));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bca60u, 0x13bca64u>()), 1, (float)asdouble(w17), (float)asdouble(w11), (float)asdouble(w5));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w20{};
    if (0.0f > x25)
    {
        const uint64_t w19 = g::u64_01469860;
        w20 = asbits(0.0 - (double)x24 * asdouble(w19));
    }
    else
    {
        const uint64_t w21 = g::u64_01469858;
        w20 = asbits((double)x24 * asdouble(w21));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w23{};
    if (0.0f > x27)
    {
        const uint64_t w22 = g::u64_01469870;
        w23 = asbits(0.0 - (asdouble(w20) - (double)x26 * asdouble(w22)));
    }
    else
    {
        const uint64_t w24 = g::u64_01469868;
        w23 = asbits(0.0 - (asdouble(w20) + (double)x26 * asdouble(w24)));
    }
    uint64_t w26{};
    if (0.0f > x25)
    {
        const uint64_t w25 = g::u64_01469880;
        w26 = asbits(0.0 - (double)x24 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_01469878;
        w26 = asbits((double)x24 * asdouble(w27));
    }
    uint64_t w29{};
    if (0.0f > x27)
    {
        const uint64_t w28 = g::u64_01469890;
        w29 = asbits(asdouble(w26) - (double)x26 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_01469888;
        w29 = asbits(asdouble(w26) + (double)x26 * asdouble(w30));
    }
    uint64_t w32{};
    if (0.0f > x25)
    {
        const uint64_t w31 = g::u64_014698a0;
        w32 = asbits(0.0 - (double)x24 * asdouble(w31));
    }
    else
    {
        const uint64_t w33 = g::u64_01469898;
        w32 = asbits((double)x24 * asdouble(w33));
    }
    uint64_t w35{};
    if (0.0f > x27)
    {
        const uint64_t w34 = g::u64_014698b0;
        w35 = asbits(asdouble(w32) - (double)x26 * asdouble(w34));
    }
    else
    {
        const uint64_t w36 = g::u64_014698a8;
        w35 = asbits(asdouble(w32) + (double)x26 * asdouble(w36));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bcd58u, 0x13bcd5cu>()), 0, (float)asdouble(w35), (float)asdouble(w29), (float)asdouble(w23));
    const float x28 = at<float>(fr + 4);
    const float x29 = fin(x28);
    const int32_t n1 = at<int32_t>(linked<0x13bcd78u, 0x13bcd84u>());
    uint64_t w38{};
    if (0.0f > x29)
    {
        const uint64_t w37 = g::u64_014698c0;
        w38 = asbits(0.0 - (double)x28 * asdouble(w37));
    }
    else
    {
        const uint64_t w39 = g::u64_014698b8;
        w38 = asbits((double)x28 * asdouble(w39));
    }
    uint64_t w41{};
    if (0.0f > x29)
    {
        const uint64_t w40 = g::u64_014698d0;
        w41 = asbits(0.0 - (double)x28 * asdouble(w40));
    }
    else
    {
        const uint64_t w42 = g::u64_014698c8;
        w41 = asbits((double)x28 * asdouble(w42));
    }
    float x30{};
    if (0.0f > x29)
    {
        const uint64_t w43 = g::u64_014698d8;
        x30 = (float)((double)x28 * asdouble(w43));
    }
    else
        x30 = g::f32_014697f4;
    set_node_data_expression(p1, n1, 0, (float)asdouble(w38), (float)asdouble(w41), x30);
    const float x31 = at<float>(fr + 4);
    const float x32 = fin(x31);
    uint64_t w45{};
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_014698e8;
        w45 = asbits(0.0 - (double)x31 * asdouble(w44));
    }
    else
    {
        const uint64_t w46 = g::u64_014698e0;
        w45 = asbits((double)x31 * asdouble(w46));
    }
    const float x33 = at<float>(fr);
    const float x34 = fin(x33);
    uint64_t w48{};
    if (0.0f > x34)
    {
        const uint64_t w47 = g::u64_014698f8;
        w48 = asbits(0.0 - (asdouble(w45) - (double)x33 * asdouble(w47)));
    }
    else
    {
        const uint64_t w49 = g::u64_014698f0;
        w48 = asbits(0.0 - (asdouble(w45) + (double)x33 * asdouble(w49)));
    }
    uint64_t w51{};
    if (0.0f > x32)
    {
        const uint64_t w50 = g::u64_01469908;
        w51 = asbits(0.0 - (double)x31 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_01469900;
        w51 = asbits((double)x31 * asdouble(w52));
    }
    uint64_t w54{};
    if (0.0f > x34)
    {
        const uint64_t w53 = g::u64_01469910;
        w54 = asbits(asdouble(w51) - (double)x33 * asdouble(w53));
    }
    else
        w54 = asbits(asdouble(w51) + (double)x33 * 6.5);
    uint64_t w56{};
    if (0.0f > x32)
    {
        const uint64_t w55 = g::u64_01469918;
        w56 = asbits(0.0 - (double)x31 * asdouble(w55));
    }
    else
        w56 = asbits((double)(x32 * -24.0f));
    uint64_t w58{};
    if (0.0f > x34)
    {
        const uint64_t w57 = g::u64_01469928;
        w58 = asbits(asdouble(w56) - (double)x33 * asdouble(w57));
    }
    else
    {
        const uint64_t w59 = g::u64_01469920;
        w58 = asbits(asdouble(w56) + (double)x33 * asdouble(w59));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd198u, 0x13bd19cu>()), 0, (float)asdouble(w58), (float)asdouble(w54), (float)asdouble(w48));
    const float x35 = at<float>(fr + 4);
    const float x36 = fin(x35);
    const int32_t n2 = at<int32_t>(linked<0x13bd1b8u, 0x13bd1c4u>());
    uint64_t w61{};
    if (0.0f > x36)
    {
        const uint64_t w60 = g::u64_01469938;
        w61 = asbits(0.0 - (double)x35 * asdouble(w60));
    }
    else
    {
        const uint64_t w62 = g::u64_01469930;
        w61 = asbits((double)x35 * asdouble(w62));
    }
    uint64_t w64{};
    if (0.0f > x36)
    {
        const uint64_t w63 = g::u64_01469948;
        w64 = asbits(0.0 - (double)x35 * asdouble(w63));
    }
    else
    {
        const uint64_t w65 = g::u64_01469940;
        w64 = asbits((double)x35 * asdouble(w65));
    }
    float x37{};
    if (0.0f > x36)
    {
        const uint64_t w66 = g::u64_01469950;
        x37 = (float)((double)x35 * asdouble(w66));
    }
    else
        x37 = g::f32_014697f4;
    set_node_data_expression(p1, n2, 0, (float)asdouble(w61), (float)asdouble(w64), x37);
    const float x38 = at<float>(fr + 4);
    const float x39 = fin(x38);
    uint64_t w67{};
    if (0.0f <= x39)
        w67 = 0ull;
    else
    {
        const uint64_t w68 = g::u64_01469958;
        w67 = asbits(0.0 - (double)x38 * asdouble(w68));
    }
    const float x40 = at<float>(fr);
    const float x41 = fin(x40);
    uint64_t w70{};
    if (0.0f > x41)
    {
        const uint64_t w69 = g::u64_01469968;
        w70 = asbits(0.0 - (asdouble(w67) - (double)x40 * asdouble(w69)));
    }
    else
    {
        const uint64_t w71 = g::u64_01469960;
        w70 = asbits(0.0 - (asdouble(w67) + (double)x40 * asdouble(w71)));
    }
    uint64_t w73{};
    if (0.0f > x39)
    {
        const uint64_t w72 = g::u64_01469978;
        w73 = asbits(0.0 - (double)x38 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_01469970;
        w73 = asbits((double)x38 * asdouble(w74));
    }
    uint64_t w76{};
    if (0.0f > x41)
    {
        const uint64_t w75 = g::u64_01469988;
        w76 = asbits(asdouble(w73) - (double)x40 * asdouble(w75));
    }
    else
    {
        const uint64_t w77 = g::u64_01469980;
        w76 = asbits(asdouble(w73) + (double)x40 * asdouble(w77));
    }
    uint64_t w79{};
    if (0.0f > x39)
    {
        const uint64_t w78 = g::u64_01469998;
        w79 = asbits(0.0 - (double)x38 * asdouble(w78));
    }
    else
    {
        const uint64_t w80 = g::u64_01469990;
        w79 = asbits((double)x38 * asdouble(w80));
    }
    uint64_t w82{};
    if (0.0f > x41)
    {
        const uint64_t w81 = g::u64_014699a8;
        w82 = asbits(asdouble(w79) - (double)x40 * asdouble(w81));
    }
    else
    {
        const uint64_t w83 = g::u64_014699a0;
        w82 = asbits(asdouble(w79) + (double)x40 * asdouble(w83));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd5c0u, 0x13bd5c4u>()), 0, (float)asdouble(w82), (float)asdouble(w76), (float)asdouble(w70));
    const float x42 = at<float>(fr + 4);
    const float x43 = fin(x42);
    const int32_t n3 = at<int32_t>(linked<0x13bd5e0u, 0x13bd5f0u>());
    float x44{};
    if (0.0f <= x43)
        x44 = 0.0f;
    else
    {
        const uint64_t w84 = g::u64_014699b0;
        x44 = (float)(0.0 - (double)x42 * asdouble(w84));
    }
    float x45{};
    if (0.0f <= x43)
        x45 = 0.0f;
    else
    {
        const uint64_t w85 = g::u64_014699b8;
        x45 = (float)(0.0 - (double)x42 * asdouble(w85));
    }
    set_node_data_expression(p1, n3, 0, x44, x45, 0.0f);
    const float x46 = at<float>(fr + 4);
    const float x47 = fin(x46);
    uint64_t w87{};
    if (0.0f > x47)
    {
        const uint64_t w86 = g::u64_014699c8;
        w87 = asbits(0.0 - (double)x46 * asdouble(w86));
    }
    else
    {
        const uint64_t w88 = g::u64_014699c0;
        w87 = asbits((double)x46 * asdouble(w88));
    }
    const float x48 = at<float>(fr);
    const float x49 = fin(x48);
    uint64_t w89{};
    if (0.0f > x49)
        w89 = asbits(0.0 - (asdouble(w87) + 0.0));
    else
    {
        const uint64_t w90 = g::u64_014699d0;
        w89 = asbits(0.0 - (asdouble(w87) + (double)x48 * asdouble(w90)));
    }
    uint64_t w92{};
    if (0.0f > x47)
    {
        const uint64_t w91 = g::u64_014699e0;
        w92 = asbits(0.0 - (double)x46 * asdouble(w91));
    }
    else
    {
        const uint64_t w93 = g::u64_014699d8;
        w92 = asbits((double)x46 * asdouble(w93));
    }
    uint64_t w94{};
    if (0.0f > x49)
        w94 = asbits(asdouble(w92) + 0.0);
    else
    {
        const uint64_t w95 = g::u64_014699e8;
        w94 = asbits(asdouble(w92) + (double)x48 * asdouble(w95));
    }
    uint64_t w97{};
    if (0.0f > x47)
    {
        const uint64_t w96 = g::u64_014699f8;
        w97 = asbits(0.0 - (double)x46 * asdouble(w96));
    }
    else
    {
        const uint64_t w98 = g::u64_014699f0;
        w97 = asbits((double)x46 * asdouble(w98));
    }
    uint64_t w99{};
    if (0.0f > x49)
        w99 = asbits(asdouble(w97) + 0.0);
    else
    {
        const uint64_t w100 = g::u64_01469a00;
        w99 = asbits(asdouble(w97) + (double)x48 * asdouble(w100));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd92cu, 0x13bd930u>()), 0, (float)asdouble(w99), (float)asdouble(w94), (float)asdouble(w89));
    const float x50 = at<float>(fr + 4);
    const float x51 = fin(x50);
    const int32_t n4 = at<int32_t>(linked<0x13bd94cu, 0x13bd958u>());
    uint64_t w102{};
    if (0.0f > x51)
    {
        const uint64_t w101 = g::u64_01469a10;
        w102 = asbits(0.0 - (double)x50 * asdouble(w101));
    }
    else
    {
        const uint64_t w103 = g::u64_01469a08;
        w102 = asbits((double)x50 * asdouble(w103));
    }
    uint64_t w105{};
    if (0.0f > x51)
    {
        const uint64_t w104 = g::u64_01469a20;
        w105 = asbits(0.0 - (double)x50 * asdouble(w104));
    }
    else
    {
        const uint64_t w106 = g::u64_01469a18;
        w105 = asbits((double)x50 * asdouble(w106));
    }
    float x52{};
    if (0.0f > x51)
    {
        const uint64_t w107 = g::u64_01469a28;
        x52 = (float)((double)x50 * asdouble(w107));
    }
    else
        x52 = g::f32_014697f4;
    set_node_data_expression(p1, n4, 0, (float)asdouble(w102), (float)asdouble(w105), x52);
    const float x53 = at<float>(fr + 4);
    const float x54 = fin(x53);
    const int32_t n5 = at<int32_t>(linked<0x13bda9cu, 0x13bdaa8u>());
    uint64_t w109{};
    if (0.0f > x54)
    {
        const uint64_t w108 = g::u64_01469a38;
        w109 = asbits(0.0 - (double)x53 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_01469a30;
        w109 = asbits((double)x53 * asdouble(w110));
    }
    uint64_t w112{};
    if (0.0f > x54)
    {
        const uint64_t w111 = g::u64_01469a48;
        w112 = asbits(0.0 - (double)x53 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_01469a40;
        w112 = asbits((double)x53 * asdouble(w113));
    }
    float x55{};
    if (0.0f > x54)
    {
        const uint64_t w114 = g::u64_01469a50;
        x55 = (float)((double)x53 * asdouble(w114));
    }
    else
        x55 = g::f32_014697f4;
    set_node_data_expression(p1, n5, 0, (float)asdouble(w109), (float)asdouble(w112), x55);
    const float x56 = at<float>(fr + 4);
    const float x57 = fin(x56);
    const int32_t n6 = at<int32_t>(linked<0x13bdbecu, 0x13bdbf8u>());
    float x58{};
    if (0.0f > x57)
        x58 = 0.0f;
    else
    {
        const uint64_t w115 = g::u64_01469a58;
        x58 = (float)((double)x56 * asdouble(w115));
    }
    uint64_t w117{};
    if (0.0f > x57)
    {
        const uint64_t w116 = g::u64_01469a68;
        w117 = asbits(0.0 - (double)x56 * asdouble(w116));
    }
    else
    {
        const uint64_t w118 = g::u64_01469a60;
        w117 = asbits((double)x56 * asdouble(w118));
    }
    set_node_data_expression(p1, n6, 1, x58, (float)asdouble(w117), 0.0f);
    const float x59 = at<float>(fr + 4);
    const float x60 = fin(x59);
    uint64_t w120{};
    if (0.0f > x60)
    {
        const uint64_t w119 = g::u64_01469a78;
        w120 = asbits(0.0 - (double)x59 * asdouble(w119));
    }
    else
    {
        const uint64_t w121 = g::u64_01469a70;
        w120 = asbits((double)x59 * asdouble(w121));
    }
    const float x61 = at<float>(fr);
    const float x62 = fin(x61);
    uint64_t w123{};
    if (0.0f > x62)
    {
        const uint64_t w122 = g::u64_01469a88;
        w123 = asbits(0.0 - (asdouble(w120) - (double)x61 * asdouble(w122)));
    }
    else
    {
        const uint64_t w124 = g::u64_01469a80;
        w123 = asbits(0.0 - (asdouble(w120) + (double)x61 * asdouble(w124)));
    }
    uint64_t w126{};
    if (0.0f > x60)
    {
        const uint64_t w125 = g::u64_01469a98;
        w126 = asbits(0.0 - (double)x59 * asdouble(w125));
    }
    else
    {
        const uint64_t w127 = g::u64_01469a90;
        w126 = asbits((double)x59 * asdouble(w127));
    }
    uint64_t w129{};
    if (0.0f > x62)
    {
        const uint64_t w128 = g::u64_01469aa8;
        w129 = asbits(asdouble(w126) - (double)x61 * asdouble(w128));
    }
    else
    {
        const uint64_t w130 = g::u64_01469aa0;
        w129 = asbits(asdouble(w126) + (double)x61 * asdouble(w130));
    }
    uint64_t w132{};
    if (0.0f > x60)
    {
        const uint64_t w131 = g::u64_01469ab8;
        w132 = asbits(0.0 - (double)x59 * asdouble(w131));
    }
    else
    {
        const uint64_t w133 = g::u64_01469ab0;
        w132 = asbits((double)x59 * asdouble(w133));
    }
    uint64_t w135{};
    if (0.0f > x62)
    {
        const uint64_t w134 = g::u64_01469ac8;
        w135 = asbits(asdouble(w132) - (double)x61 * asdouble(w134));
    }
    else
    {
        const uint64_t w136 = g::u64_01469ac0;
        w135 = asbits(asdouble(w132) + (double)x61 * asdouble(w136));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bdf98u, 0x13bdf9cu>()), 0, (float)asdouble(w135), (float)asdouble(w129), (float)asdouble(w123));
}

// gamecore_sub_013BDFF0 (0x13bdff0)
void gamecore_sub_013BDFF0(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_01469ad8;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_01469ad0;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w4{};
    if (0.0f > x23)
        w4 = asbits(0.0 - (asdouble(w2) + 0.0));
    else
    {
        const uint64_t w5 = g::u64_01469ae0;
        w4 = asbits(0.0 - (asdouble(w2) + (double)x22 * asdouble(w5)));
    }
    uint64_t w7{};
    if (0.0f > x5)
    {
        const uint64_t w6 = g::u64_01469af0;
        w7 = asbits(0.0 - (double)x2 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_01469ae8;
        w7 = asbits((double)x2 * asdouble(w8));
    }
    uint64_t w9{};
    if (0.0f > x23)
        w9 = asbits(asdouble(w7) + 0.0);
    else
    {
        const uint64_t w10 = g::u64_01469af8;
        w9 = asbits(asdouble(w7) + (double)x22 * asdouble(w10));
    }
    uint64_t w12{};
    if (0.0f > x5)
    {
        const uint64_t w11 = g::u64_01469b08;
        w12 = asbits(0.0 - (double)x2 * asdouble(w11));
    }
    else
    {
        const uint64_t w13 = g::u64_01469b00;
        w12 = asbits((double)x2 * asdouble(w13));
    }
    uint64_t w15{};
    if (0.0f > x23)
    {
        const uint64_t w14 = g::u64_01469b18;
        w15 = asbits(asdouble(w12) - (double)x22 * asdouble(w14));
    }
    else
    {
        const uint64_t w16 = g::u64_01469b10;
        w15 = asbits(asdouble(w12) + (double)x22 * asdouble(w16));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13be428u, 0x13be42cu>()), 1, (float)asdouble(w15), (float)asdouble(w9), (float)asdouble(w4));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w18{};
    if (0.0f > x25)
    {
        const uint64_t w17 = g::u64_01469b28;
        w18 = asbits(0.0 - (double)x24 * asdouble(w17));
    }
    else
    {
        const uint64_t w19 = g::u64_01469b20;
        w18 = asbits((double)x24 * asdouble(w19));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w21{};
    if (0.0f > x27)
    {
        const uint64_t w20 = g::u64_01469b38;
        w21 = asbits(0.0 - (asdouble(w18) - (double)x26 * asdouble(w20)));
    }
    else
    {
        const uint64_t w22 = g::u64_01469b30;
        w21 = asbits(0.0 - (asdouble(w18) + (double)x26 * asdouble(w22)));
    }
    uint64_t w24{};
    if (0.0f > x25)
    {
        const uint64_t w23 = g::u64_01469b48;
        w24 = asbits(0.0 - (double)x24 * asdouble(w23));
    }
    else
    {
        const uint64_t w25 = g::u64_01469b40;
        w24 = asbits((double)x24 * asdouble(w25));
    }
    uint64_t w27{};
    if (0.0f > x27)
    {
        const uint64_t w26 = g::u64_01469b58;
        w27 = asbits(asdouble(w24) - (double)x26 * asdouble(w26));
    }
    else
    {
        const uint64_t w28 = g::u64_01469b50;
        w27 = asbits(asdouble(w24) + (double)x26 * asdouble(w28));
    }
    uint64_t w30{};
    if (0.0f > x25)
    {
        const uint64_t w29 = g::u64_01469b68;
        w30 = asbits(0.0 - (double)x24 * asdouble(w29));
    }
    else
    {
        const uint64_t w31 = g::u64_01469b60;
        w30 = asbits((double)x24 * asdouble(w31));
    }
    uint64_t w33{};
    if (0.0f > x27)
    {
        const uint64_t w32 = g::u64_01469b78;
        w33 = asbits(asdouble(w30) - (double)x26 * asdouble(w32));
    }
    else
    {
        const uint64_t w34 = g::u64_01469b70;
        w33 = asbits(asdouble(w30) + (double)x26 * asdouble(w34));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13be720u, 0x13be724u>()), 0, (float)asdouble(w33), (float)asdouble(w27), (float)asdouble(w21));
    const float x28 = at<float>(fr + 4);
    const float x29 = fin(x28);
    uint64_t w36{};
    if (0.0f > x29)
    {
        const uint64_t w35 = g::u64_01469b88;
        w36 = asbits(0.0 - (double)x28 * asdouble(w35));
    }
    else
    {
        const uint64_t w37 = g::u64_01469b80;
        w36 = asbits((double)x28 * asdouble(w37));
    }
    const float x30 = at<float>(fr);
    const float x31 = fin(x30);
    uint64_t w39{};
    if (0.0f > x31)
    {
        const uint64_t w38 = g::u64_01469b98;
        w39 = asbits(asdouble(w36) - (double)x30 * asdouble(w38));
    }
    else
    {
        const uint64_t w40 = g::u64_01469b90;
        w39 = asbits(asdouble(w36) + (double)x30 * asdouble(w40));
    }
    uint64_t w42{};
    if (0.0f > x29)
    {
        const uint64_t w41 = g::u64_01469ba8;
        w42 = asbits(0.0 - (double)x28 * asdouble(w41));
    }
    else
    {
        const uint64_t w43 = g::u64_01469ba0;
        w42 = asbits((double)x28 * asdouble(w43));
    }
    uint64_t w44{};
    if (0.0f > x31)
        w44 = asbits(asdouble(w42) + 0.0);
    else
    {
        const uint64_t w45 = g::u64_01469bb0;
        w44 = asbits(asdouble(w42) + (double)x30 * asdouble(w45));
    }
    const float x32 = at<float>(fr + 4);
    const int32_t n1 = at<int32_t>(linked<0x13be8f8u, 0x13be908u>());
    const double d1 = (double)x32 * asdouble(g::u64_01469bb8);
    const uint64_t w46 = 0.0f > x29 ? asbits(d1) : asbits(0.0 - d1);
    set_node_data_expression(p1, n1, 0, (float)asdouble(w44), (float)asdouble(w39), (float)asdouble(w46));
    const float x33 = at<float>(fr + 4);
    const float x34 = fin(x33);
    uint64_t w48{};
    if (0.0f > x34)
    {
        const uint64_t w47 = g::u64_01469bc8;
        w48 = asbits(0.0 - (double)x33 * asdouble(w47));
    }
    else
    {
        const uint64_t w49 = g::u64_01469bc0;
        w48 = asbits((double)x33 * asdouble(w49));
    }
    const float x35 = at<float>(fr);
    const float x36 = fin(x35);
    uint64_t w51{};
    if (0.0f > x36)
    {
        const uint64_t w50 = g::u64_01469bd8;
        w51 = asbits(0.0 - (asdouble(w48) - (double)x35 * asdouble(w50)));
    }
    else
    {
        const uint64_t w52 = g::u64_01469bd0;
        w51 = asbits(0.0 - (asdouble(w48) + (double)x35 * asdouble(w52)));
    }
    uint64_t w54{};
    if (0.0f > x34)
    {
        const uint64_t w53 = g::u64_01469be8;
        w54 = asbits(0.0 - (double)x33 * asdouble(w53));
    }
    else
    {
        const uint64_t w55 = g::u64_01469be0;
        w54 = asbits((double)x33 * asdouble(w55));
    }
    uint64_t w57{};
    if (0.0f > x36)
    {
        const uint64_t w56 = g::u64_01469bf8;
        w57 = asbits(asdouble(w54) - (double)x35 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_01469bf0;
        w57 = asbits(asdouble(w54) + (double)x35 * asdouble(w58));
    }
    uint64_t w60{};
    if (0.0f > x34)
    {
        const uint64_t w59 = g::u64_01469c08;
        w60 = asbits(0.0 - (double)x33 * asdouble(w59));
    }
    else
    {
        const uint64_t w61 = g::u64_01469c00;
        w60 = asbits((double)x33 * asdouble(w61));
    }
    uint64_t w63{};
    if (0.0f > x36)
    {
        const uint64_t w62 = g::u64_01469c18;
        w63 = asbits(asdouble(w60) - (double)x35 * asdouble(w62));
    }
    else
    {
        const uint64_t w64 = g::u64_01469c10;
        w63 = asbits(asdouble(w60) + (double)x35 * asdouble(w64));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bec38u, 0x13bec3cu>()), 0, (float)asdouble(w63), (float)asdouble(w57), (float)asdouble(w51));
    const float x37 = at<float>(fr + 4);
    const float x38 = fin(x37);
    uint64_t w65{};
    if (0.0f > x38)
        w65 = asbits((double)x37 * asdouble(g::u64_01469c28));
    else
    {
        const uint64_t w66 = g::u64_01469c20;
        w65 = asbits(0.0 - (double)x37 * asdouble(w66));
    }
    const float x39 = at<float>(fr);
    const float x40 = fin(x39);
    uint64_t w67{};
    if (0.0f > x40)
        w67 = asbits(asdouble(w65) + 0.0);
    else
    {
        const uint64_t w68 = g::u64_01469c30;
        w67 = asbits(asdouble(w65) + (double)x39 * asdouble(w68));
    }
    uint64_t w70{};
    if (0.0f > x38)
    {
        const uint64_t w69 = g::u64_01469c40;
        w70 = asbits(0.0 - (double)x37 * asdouble(w69));
    }
    else
    {
        const uint64_t w71 = g::u64_01469c38;
        w70 = asbits((double)x37 * asdouble(w71));
    }
    uint64_t w73{};
    if (0.0f > x40)
    {
        const uint64_t w72 = g::u64_01469c50;
        w73 = asbits(asdouble(w70) - (double)x39 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_01469c48;
        w73 = asbits(asdouble(w70) + (double)x39 * asdouble(w74));
    }
    uint64_t w76{};
    if (0.0f > x38)
    {
        const uint64_t w75 = g::u64_01469c60;
        w76 = asbits(0.0 - (double)x37 * asdouble(w75));
    }
    else
    {
        const uint64_t w77 = g::u64_01469c58;
        w76 = asbits((double)x37 * asdouble(w77));
    }
    uint64_t w78{};
    if (0.0f > x40)
        w78 = asbits(asdouble(w76) + 0.0);
    else
    {
        const uint64_t w79 = g::u64_01469c68;
        w78 = asbits(asdouble(w76) + (double)x39 * asdouble(w79));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13beedcu, 0x13beee0u>()), 0, (float)asdouble(w78), (float)asdouble(w73), (float)asdouble(w67));
    const float x41 = at<float>(fr + 4);
    const float x42 = fin(x41);
    uint64_t w81{};
    if (0.0f > x42)
    {
        const uint64_t w80 = g::u64_01469c78;
        w81 = asbits(0.0 - (double)x41 * asdouble(w80));
    }
    else
    {
        const uint64_t w82 = g::u64_01469c70;
        w81 = asbits((double)x41 * asdouble(w82));
    }
    const float x43 = at<float>(fr);
    const float x44 = fin(x43);
    uint64_t w84{};
    if (0.0f > x44)
    {
        const uint64_t w83 = g::u64_01469c88;
        w84 = asbits(asdouble(w81) - (double)x43 * asdouble(w83));
    }
    else
    {
        const uint64_t w85 = g::u64_01469c80;
        w84 = asbits(asdouble(w81) + (double)x43 * asdouble(w85));
    }
    uint64_t w87{};
    if (0.0f > x42)
    {
        const uint64_t w86 = g::u64_01469c98;
        w87 = asbits(0.0 - (double)x41 * asdouble(w86));
    }
    else
    {
        const uint64_t w88 = g::u64_01469c90;
        w87 = asbits((double)x41 * asdouble(w88));
    }
    uint64_t w90{};
    if (0.0f > x44)
    {
        const uint64_t w89 = g::u64_01469ca8;
        w90 = asbits(asdouble(w87) - (double)x43 * asdouble(w89));
    }
    else
    {
        const uint64_t w91 = g::u64_01469ca0;
        w90 = asbits(asdouble(w87) + (double)x43 * asdouble(w91));
    }
    const int32_t n2 = at<int32_t>(linked<0x13bf0d0u, 0x13bf0e4u>());
    uint64_t w92{};
    if (0.0f > x42)
        w92 = asbits((double)x41 * asdouble(g::u64_01469cb8));
    else
    {
        const uint64_t w93 = g::u64_01469cb0;
        w92 = asbits(0.0 - (double)x41 * asdouble(w93));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w90), (float)asdouble(w84), (float)asdouble(w92));
    const float x45 = at<float>(fr + 4);
    const float x46 = fin(x45);
    const int32_t n3 = at<int32_t>(linked<0x13bf164u, 0x13bf174u>());
    float x47{};
    if (0.0f <= x46)
        x47 = 0.0f;
    else
    {
        const uint64_t w94 = g::u64_01469cc0;
        x47 = (float)(0.0 - (double)x45 * asdouble(w94));
    }
    float x48{};
    if (0.0f <= x46)
        x48 = 0.0f;
    else
    {
        const uint64_t w95 = g::u64_01469cc8;
        x48 = (float)(0.0 - (double)x45 * asdouble(w95));
    }
    set_node_data_expression(p1, n3, 0, x47, x48, 0.0f);
    const float x49 = at<float>(fr + 4);
    const float x50 = fin(x49);
    uint64_t w97{};
    if (0.0f > x50)
    {
        const uint64_t w96 = g::u64_01469cd8;
        w97 = asbits(0.0 - (double)x49 * asdouble(w96));
    }
    else
    {
        const uint64_t w98 = g::u64_01469cd0;
        w97 = asbits((double)x49 * asdouble(w98));
    }
    const float x51 = at<float>(fr);
    const float x52 = fin(x51);
    uint64_t w100{};
    if (0.0f > x52)
    {
        const uint64_t w99 = g::u64_01469ce8;
        w100 = asbits(0.0 - (asdouble(w97) + (double)x51 * asdouble(w99)));
    }
    else
    {
        const uint64_t w101 = g::u64_01469ce0;
        w100 = asbits(0.0 - (asdouble(w97) + (double)x51 * asdouble(w101)));
    }
    uint64_t w103{};
    if (0.0f > x50)
    {
        const uint64_t w102 = g::u64_01469cf8;
        w103 = asbits(0.0 - (double)x49 * asdouble(w102));
    }
    else
    {
        const uint64_t w104 = g::u64_01469cf0;
        w103 = asbits((double)x49 * asdouble(w104));
    }
    uint64_t w106{};
    if (0.0f > x52)
    {
        const uint64_t w105 = g::u64_01469d08;
        w106 = asbits(asdouble(w103) + (double)x51 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_01469d00;
        w106 = asbits(asdouble(w103) + (double)x51 * asdouble(w107));
    }
    uint64_t w109{};
    if (0.0f > x50)
    {
        const uint64_t w108 = g::u64_01469d18;
        w109 = asbits(0.0 - (double)x49 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_01469d10;
        w109 = asbits((double)x49 * asdouble(w110));
    }
    uint64_t w112{};
    if (0.0f > x52)
    {
        const uint64_t w111 = g::u64_01469d28;
        w112 = asbits(asdouble(w109) + (double)x51 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_01469d20;
        w112 = asbits(asdouble(w109) + (double)x51 * asdouble(w113));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bf504u, 0x13bf508u>()), 0, (float)asdouble(w112), (float)asdouble(w106), (float)asdouble(w100));
    const float x53 = at<float>(fr + 4);
    const double d2 = (double)x53 * asdouble(g::u64_01469d30);
    const float x54 = at<float>(fr + 4);
    const float x55 = fin(x54);
    float x56{};
    uint64_t w114{};
    if (0.0f <= x55)
    {
        x56 = at<float>(fr);
        w114 = asbits(d2);
    }
    else
    {
        x56 = at<float>(fr);
        w114 = asbits(0.0 - d2);
    }
    const float x57 = fin(x56);
    uint64_t w115{};
    if (0.0f > x57)
        w115 = asbits(0.0 - (asdouble(w114) + 0.0));
    else
    {
        const uint64_t w116 = g::u64_01469d38;
        w115 = asbits(0.0 - (asdouble(w114) + (double)x56 * asdouble(w116)));
    }
    uint64_t w118{};
    if (0.0f > x55)
    {
        const uint64_t w117 = g::u64_01469d48;
        w118 = asbits(0.0 - (double)x54 * asdouble(w117));
    }
    else
    {
        const uint64_t w119 = g::u64_01469d40;
        w118 = asbits((double)x54 * asdouble(w119));
    }
    uint64_t w121{};
    if (0.0f > x57)
    {
        const uint64_t w120 = g::u64_01469d50;
        w121 = asbits(asdouble(w118) - (double)x56 * asdouble(w120));
    }
    else
        w121 = asbits(asdouble(w118) + 0.0);
    uint64_t w123{};
    if (0.0f > x55)
    {
        const uint64_t w122 = g::u64_01469d60;
        w123 = asbits(0.0 - (double)x54 * asdouble(w122));
    }
    else
    {
        const uint64_t w124 = g::u64_01469d58;
        w123 = asbits((double)x54 * asdouble(w124));
    }
    uint64_t w125{};
    if (0.0f > x57)
        w125 = asbits(asdouble(w123) + 0.0);
    else
    {
        const uint64_t w126 = g::u64_01469d68;
        w125 = asbits(asdouble(w123) + (double)x56 * asdouble(w126));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bf784u, 0x13bf788u>()), 0, (float)asdouble(w125), (float)asdouble(w121), (float)asdouble(w115));
    const float x58 = at<float>(fr + 4);
    const float x59 = fin(x58);
    uint64_t w128{};
    if (0.0f > x59)
    {
        const uint64_t w127 = g::u64_01469d78;
        w128 = asbits(0.0 - (double)x58 * asdouble(w127));
    }
    else
    {
        const uint64_t w129 = g::u64_01469d70;
        w128 = asbits((double)x58 * asdouble(w129));
    }
    const float x60 = at<float>(fr);
    const float x61 = fin(x60);
    uint64_t w130{};
    if (0.0f > x61)
        w130 = asbits(0.0 - (asdouble(w128) + 0.0));
    else
    {
        const uint64_t w131 = g::u64_01469d80;
        w130 = asbits(0.0 - (asdouble(w128) + (double)x60 * asdouble(w131)));
    }
    uint64_t w133{};
    if (0.0f > x59)
    {
        const uint64_t w132 = g::u64_01469d90;
        w133 = asbits(0.0 - (double)x58 * asdouble(w132));
    }
    else
    {
        const uint64_t w134 = g::u64_01469d88;
        w133 = asbits((double)x58 * asdouble(w134));
    }
    uint64_t w135{};
    if (0.0f > x61)
        w135 = asbits(asdouble(w133) + 0.0);
    else
    {
        const uint64_t w136 = g::u64_01469d98;
        w135 = asbits(asdouble(w133) + (double)x60 * asdouble(w136));
    }
    uint64_t w138{};
    if (0.0f > x59)
    {
        const uint64_t w137 = g::u64_01469da8;
        w138 = asbits(0.0 - (double)x58 * asdouble(w137));
    }
    else
    {
        const uint64_t w139 = g::u64_01469da0;
        w138 = asbits((double)x58 * asdouble(w139));
    }
    uint64_t w141{};
    if (0.0f > x61)
    {
        const uint64_t w140 = g::u64_01469db8;
        w141 = asbits(asdouble(w138) - (double)x60 * asdouble(w140));
    }
    else
    {
        const uint64_t w142 = g::u64_01469db0;
        w141 = asbits(asdouble(w138) + (double)x60 * asdouble(w142));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bfa50u, 0x13bfa54u>()), 0, (float)asdouble(w141), (float)asdouble(w135), (float)asdouble(w130));
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w144{};
    if (0.0f > x63)
    {
        const uint64_t w143 = g::u64_01469dc8;
        w144 = asbits(0.0 - (double)x62 * asdouble(w143));
    }
    else
    {
        const uint64_t w145 = g::u64_01469dc0;
        w144 = asbits((double)x62 * asdouble(w145));
    }
    const float x64 = at<float>(fr);
    uint64_t w147{};
    if (0.0f > fin(x64))
    {
        const uint64_t w146 = g::u64_01469dd8;
        w147 = asbits(asdouble(w144) - (double)x64 * asdouble(w146));
    }
    else
    {
        const uint64_t w148 = g::u64_01469dd0;
        w147 = asbits(asdouble(w144) + (double)x64 * asdouble(w148));
    }
    const int32_t n4 = at<int32_t>(linked<0x13bfb58u, 0x13bfb6cu>());
    float x65{};
    if (0.0f > x63)
        x65 = 0.0f;
    else
    {
        const uint64_t w149 = g::u64_01469de0;
        x65 = (float)((double)x62 * asdouble(w149));
    }
    set_node_data_expression(p1, n4, 1, x65, (float)asdouble(w147), 0.0f);
    const float x66 = at<float>(fr + 4);
    const float x67 = fin(x66);
    uint64_t w151{};
    if (0.0f > x67)
    {
        const uint64_t w150 = g::u64_01469df0;
        w151 = asbits(0.0 - (double)x66 * asdouble(w150));
    }
    else
    {
        const uint64_t w152 = g::u64_01469de8;
        w151 = asbits((double)x66 * asdouble(w152));
    }
    const float x68 = at<float>(fr);
    const float x69 = fin(x68);
    uint64_t w153{};
    if (0.0f > x69)
        w153 = asbits(0.0 - (asdouble(w151) + 0.0));
    else
    {
        const uint64_t w154 = g::u64_01469df8;
        w153 = asbits(0.0 - (asdouble(w151) + (double)x68 * asdouble(w154)));
    }
    uint64_t w156{};
    if (0.0f > x67)
    {
        const uint64_t w155 = g::u64_01469e08;
        w156 = asbits(0.0 - (double)x66 * asdouble(w155));
    }
    else
    {
        const uint64_t w157 = g::u64_01469e00;
        w156 = asbits((double)x66 * asdouble(w157));
    }
    uint64_t w159{};
    if (0.0f > x69)
    {
        const uint64_t w158 = g::u64_01469e18;
        w159 = asbits(asdouble(w156) - (double)x68 * asdouble(w158));
    }
    else
    {
        const uint64_t w160 = g::u64_01469e10;
        w159 = asbits(asdouble(w156) + (double)x68 * asdouble(w160));
    }
    uint64_t w162{};
    if (0.0f > x67)
    {
        const uint64_t w161 = g::u64_01469e28;
        w162 = asbits(0.0 - (double)x66 * asdouble(w161));
    }
    else
    {
        const uint64_t w163 = g::u64_01469e20;
        w162 = asbits((double)x66 * asdouble(w163));
    }
    uint64_t w165{};
    if (0.0f > x69)
    {
        const uint64_t w164 = g::u64_01469e38;
        w165 = asbits(asdouble(w162) - (double)x68 * asdouble(w164));
    }
    else
    {
        const uint64_t w166 = g::u64_01469e30;
        w165 = asbits(asdouble(w162) + (double)x68 * asdouble(w166));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bfe78u, 0x13bfe7cu>()), 0, (float)asdouble(w165), (float)asdouble(w159), (float)asdouble(w153));
}

// gamecore_sub_013BFED0 (0x13bfed0)
void gamecore_sub_013BFED0(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    float x22{};
    uint64_t w1{};
    if (0.0f > x5)
    {
        x22 = at<float>(fr);
        w1 = 0ull;
    }
    else
    {
        const uint64_t w2 = g::u64_01469e48;
        x22 = at<float>(fr);
        w1 = asbits((double)x2 * asdouble(w2));
    }
    const float x23 = fin(x22);
    uint64_t w4{};
    if (0.0f > x23)
    {
        const uint64_t w3 = g::u64_01469e58;
        w4 = asbits(asdouble(w1) - (double)x22 * asdouble(w3));
    }
    else
    {
        const uint64_t w5 = g::u64_01469e50;
        w4 = asbits(asdouble(w1) + (double)x22 * asdouble(w5));
    }
    uint64_t w7{};
    if (0.0f > x23)
    {
        const uint64_t w6 = g::u64_01469e68;
        w7 = asbits(0.0 - (double)x22 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_01469e60;
        w7 = asbits((double)x22 * asdouble(w8));
    }
    uint64_t w10{};
    if (0.0f > x23)
    {
        const uint64_t w9 = g::u64_01469e78;
        w10 = asbits(0.0 - (double)x22 * asdouble(w9));
    }
    else
    {
        const uint64_t w11 = g::u64_01469e70;
        w10 = asbits((double)x22 * asdouble(w11));
    }
    float x24{};
    if (0.0f > x5)
        x24 = 0.0f;
    else
    {
        const uint64_t w12 = g::u64_01469e80;
        x24 = (float)((double)x2 * asdouble(w12));
    }
    set_root_node_data_expression(p1, (float)asdouble(w7), 0.0f, 0.0f, (float)asdouble(w10), x24, (float)asdouble(w4));
    const float x25 = at<float>(fr + 4);
    const double d1 = (double)x25 * asdouble(g::u64_01469e88);
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w14{};
    if (0.0f > x27)
    {
        const uint64_t w13 = g::u64_01469e90;
        w14 = asbits(0.0 - (d1 - (double)x26 * asdouble(w13)));
    }
    else
        w14 = asbits(0.0 - (d1 + 0.0));
    const float x28 = at<float>(fr + 4);
    uint64_t w16{};
    if (0.0f > fin(x28))
    {
        const uint64_t w15 = g::u64_01469ea0;
        w16 = asbits(0.0 - (double)x28 * asdouble(w15));
    }
    else
    {
        const uint64_t w17 = g::u64_01469e98;
        w16 = asbits((double)x28 * asdouble(w17));
    }
    uint64_t w19{};
    if (0.0f > x27)
    {
        const uint64_t w18 = g::u64_01469eb0;
        w19 = asbits(asdouble(w16) - (double)x26 * asdouble(w18));
    }
    else
    {
        const uint64_t w20 = g::u64_01469ea8;
        w19 = asbits(asdouble(w16) + (double)x26 * asdouble(w20));
    }
    const float x29 = at<float>(fr + 4);
    const double d2 = (double)x29 * asdouble(g::u64_01469eb8);
    uint64_t w22{};
    if (0.0f > x27)
    {
        const uint64_t w21 = g::u64_01469ec8;
        w22 = asbits(d2 - (double)x26 * asdouble(w21));
    }
    else
    {
        const uint64_t w23 = g::u64_01469ec0;
        w22 = asbits(d2 + (double)x26 * asdouble(w23));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0498u, 0x13c049cu>()), 1, (float)asdouble(w22), (float)asdouble(w19), (float)asdouble(w14));
    const float x30 = at<float>(fr + 4);
    const float x31 = fin(x30);
    uint64_t w25{};
    if (0.0f > x31)
    {
        const uint64_t w24 = g::u64_01469ed8;
        w25 = asbits(0.0 - (double)x30 * asdouble(w24));
    }
    else
    {
        const uint64_t w26 = g::u64_01469ed0;
        w25 = asbits((double)x30 * asdouble(w26));
    }
    const float x32 = at<float>(fr);
    const float x33 = fin(x32);
    uint64_t w28{};
    if (0.0f > x33)
    {
        const uint64_t w27 = g::u64_01469ee8;
        w28 = asbits(0.0 - (asdouble(w25) - (double)x32 * asdouble(w27)));
    }
    else
    {
        const uint64_t w29 = g::u64_01469ee0;
        w28 = asbits(0.0 - (asdouble(w25) + (double)x32 * asdouble(w29)));
    }
    uint64_t w31{};
    if (0.0f > x31)
    {
        const uint64_t w30 = g::u64_01469ef8;
        w31 = asbits(0.0 - (double)x30 * asdouble(w30));
    }
    else
    {
        const uint64_t w32 = g::u64_01469ef0;
        w31 = asbits((double)x30 * asdouble(w32));
    }
    uint64_t w34{};
    if (0.0f > x33)
    {
        const uint64_t w33 = g::u64_01469f08;
        w34 = asbits(asdouble(w31) - (double)x32 * asdouble(w33));
    }
    else
    {
        const uint64_t w35 = g::u64_01469f00;
        w34 = asbits(asdouble(w31) + (double)x32 * asdouble(w35));
    }
    uint64_t w37{};
    if (0.0f > x31)
    {
        const uint64_t w36 = g::u64_01469f18;
        w37 = asbits(0.0 - (double)x30 * asdouble(w36));
    }
    else
    {
        const uint64_t w38 = g::u64_01469f10;
        w37 = asbits((double)x30 * asdouble(w38));
    }
    uint64_t w40{};
    if (0.0f > x33)
    {
        const uint64_t w39 = g::u64_01469f28;
        w40 = asbits(asdouble(w37) - (double)x32 * asdouble(w39));
    }
    else
    {
        const uint64_t w41 = g::u64_01469f20;
        w40 = asbits(asdouble(w37) + (double)x32 * asdouble(w41));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0790u, 0x13c0794u>()), 0, (float)asdouble(w40), (float)asdouble(w34), (float)asdouble(w28));
    const float x34 = at<float>(fr + 4);
    const float x35 = fin(x34);
    const int32_t n1 = at<int32_t>(linked<0x13c07b0u, 0x13c07bcu>());
    float x36{};
    if (0.0f > x35)
        x36 = 0.0f;
    else
    {
        const uint64_t w42 = g::u64_01469f30;
        x36 = (float)((double)x34 * asdouble(w42));
    }
    bool b1 = 0.0f <= x35;
    float x37{};
    if (!b1)
        x37 = 0.0f;
    else
    {
        const uint64_t w43 = g::u64_01469f38;
        b1 = 0.0f <= x35;
        x37 = (float)((double)x34 * asdouble(w43));
    }
    float x38{};
    if (!b1)
        x38 = g::f32_01469e40;
    else
    {
        const uint64_t w44 = g::u64_01469f40;
        x38 = (float)(0.0 - (double)x34 * asdouble(w44));
    }
    set_node_data_expression(p1, n1, 0, x36, x37, x38);
    const float x39 = at<float>(fr + 4);
    const float x40 = fin(x39);
    float x41{};
    uint64_t w45{};
    if (0.0f > x40)
    {
        x41 = at<float>(fr);
        w45 = 0ull;
    }
    else
    {
        const uint64_t w46 = g::u64_01469f48;
        x41 = at<float>(fr);
        w45 = asbits((double)x39 * asdouble(w46));
    }
    const float x42 = fin(x41);
    uint64_t w48{};
    if (0.0f > x42)
    {
        const uint64_t w47 = g::u64_01469f58;
        w48 = asbits(0.0 - (asdouble(w45) - (double)x41 * asdouble(w47)));
    }
    else
    {
        const uint64_t w49 = g::u64_01469f50;
        w48 = asbits(0.0 - (asdouble(w45) + (double)x41 * asdouble(w49)));
    }
    uint64_t w50{};
    if (0.0f > x40)
        w50 = 0ull;
    else
    {
        const uint64_t w51 = g::u64_01469f60;
        w50 = asbits((double)x39 * asdouble(w51));
    }
    uint64_t w53{};
    if (0.0f > x42)
    {
        const uint64_t w52 = g::u64_01469f68;
        w53 = asbits(asdouble(w50) - (double)x41 * asdouble(w52));
    }
    else
        w53 = asbits(asdouble(w50) + (double)x41 * -11.5);
    uint64_t w54{};
    if (0.0f > x40)
        w54 = 0ull;
    else
    {
        const uint64_t w55 = g::u64_01469f70;
        w54 = asbits((double)x39 * asdouble(w55));
    }
    uint64_t w57{};
    if (0.0f > x42)
    {
        const uint64_t w56 = g::u64_01469f80;
        w57 = asbits(asdouble(w54) - (double)x41 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_01469f78;
        w57 = asbits(asdouble(w54) + (double)x41 * asdouble(w58));
    }
    const uint64_t w59 = g::u64_01469f88;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0b18u, 0x13c0b1cu>()), 0, (float)asdouble(w57), (float)asdouble(w53), (float)asdouble(w48));
    const float x43 = at<float>(fr + 4);
    const double d3 = (double)x43 * asdouble(w59);
    const float x44 = at<float>(fr);
    const float x45 = fin(x44);
    uint64_t w60{};
    if (0.0f > x45)
        w60 = asbits(0.0 - (d3 - (double)x44 * asdouble(w59)));
    else
        w60 = asbits(0.0 - (d3 + 0.0));
    const float x46 = at<float>(fr + 4);
    const float x47 = fin(x46);
    uint64_t w62{};
    if (0.0f > x47)
    {
        const uint64_t w61 = g::u64_01469f98;
        w62 = asbits(0.0 - (double)x46 * asdouble(w61));
    }
    else
    {
        const uint64_t w63 = g::u64_01469f90;
        w62 = asbits((double)x46 * asdouble(w63));
    }
    uint64_t w65{};
    if (0.0f > x45)
    {
        const uint64_t w64 = g::u64_01469fa0;
        w65 = asbits(asdouble(w62) - (double)x44 * asdouble(w64));
    }
    else
        w65 = asbits(asdouble(w62) + 0.0);
    uint64_t w67{};
    if (0.0f > x47)
    {
        const uint64_t w66 = g::u64_01469fb0;
        w67 = asbits(0.0 - (double)x46 * asdouble(w66));
    }
    else
    {
        const uint64_t w68 = g::u64_01469fa8;
        w67 = asbits((double)x46 * asdouble(w68));
    }
    uint64_t w70{};
    if (0.0f > x45)
    {
        const uint64_t w69 = g::u64_01469fb8;
        w70 = asbits(asdouble(w67) - (double)x44 * asdouble(w69));
    }
    else
        w70 = asbits(asdouble(w67) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0d70u, 0x13c0d74u>()), 0, (float)asdouble(w70), (float)asdouble(w65), (float)asdouble(w60));
    const float x48 = at<float>(fr + 4);
    const float x49 = fin(x48);
    uint64_t w72{};
    if (0.0f > x49)
    {
        const uint64_t w71 = g::u64_01469fc8;
        w72 = asbits(0.0 - (double)x48 * asdouble(w71));
    }
    else
    {
        const uint64_t w73 = g::u64_01469fc0;
        w72 = asbits((double)x48 * asdouble(w73));
    }
    const float x50 = at<float>(fr);
    const float x51 = fin(x50);
    uint64_t w75{};
    if (0.0f > x51)
    {
        const uint64_t w74 = g::u64_01469fd0;
        w75 = asbits(0.0 - (asdouble(w72) - (double)x50 * asdouble(w74)));
    }
    else
        w75 = asbits(0.0 - (asdouble(w72) + 0.0));
    uint64_t w77{};
    if (0.0f > x49)
    {
        const uint64_t w76 = g::u64_01469fe0;
        w77 = asbits(0.0 - (double)x48 * asdouble(w76));
    }
    else
    {
        const uint64_t w78 = g::u64_01469fd8;
        w77 = asbits((double)x48 * asdouble(w78));
    }
    uint64_t w80{};
    if (0.0f > x51)
    {
        const uint64_t w79 = g::u64_01469ff0;
        w80 = asbits(asdouble(w77) - (double)x50 * asdouble(w79));
    }
    else
    {
        const uint64_t w81 = g::u64_01469fe8;
        w80 = asbits(asdouble(w77) + (double)x50 * asdouble(w81));
    }
    uint64_t w83{};
    if (0.0f > x49)
    {
        const uint64_t w82 = g::u64_0146a000;
        w83 = asbits(0.0 - (double)x48 * asdouble(w82));
    }
    else
    {
        const uint64_t w84 = g::u64_01469ff8;
        w83 = asbits((double)x48 * asdouble(w84));
    }
    uint64_t w86{};
    if (0.0f > x51)
    {
        const uint64_t w85 = g::u64_0146a010;
        w86 = asbits(asdouble(w83) - (double)x50 * asdouble(w85));
    }
    else
    {
        const uint64_t w87 = g::u64_0146a008;
        w86 = asbits(asdouble(w83) + (double)x50 * asdouble(w87));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1050u, 0x13c1054u>()), 0, (float)asdouble(w86), (float)asdouble(w80), (float)asdouble(w75));
    const float x52 = at<float>(fr + 4);
    const float x53 = fin(x52);
    uint64_t w89{};
    if (0.0f > x53)
    {
        const uint64_t w88 = g::u64_0146a020;
        w89 = asbits(0.0 - (double)x52 * asdouble(w88));
    }
    else
    {
        const uint64_t w90 = g::u64_0146a018;
        w89 = asbits((double)x52 * asdouble(w90));
    }
    const float x54 = at<float>(fr);
    const float x55 = fin(x54);
    uint64_t w92{};
    if (0.0f > x55)
    {
        const uint64_t w91 = g::u64_0146a028;
        w92 = asbits(0.0 - (asdouble(w89) - (double)x54 * asdouble(w91)));
    }
    else
        w92 = asbits(0.0 - (asdouble(w89) + 0.0));
    uint64_t w94{};
    if (0.0f > x53)
    {
        const uint64_t w93 = g::u64_0146a038;
        w94 = asbits(0.0 - (double)x52 * asdouble(w93));
    }
    else
    {
        const uint64_t w95 = g::u64_0146a030;
        w94 = asbits((double)x52 * asdouble(w95));
    }
    uint64_t w97{};
    if (0.0f > x55)
    {
        const uint64_t w96 = g::u64_0146a040;
        w97 = asbits(asdouble(w94) - (double)x54 * asdouble(w96));
    }
    else
        w97 = asbits(asdouble(w94) + 0.0);
    uint64_t w99{};
    if (0.0f > x53)
    {
        const uint64_t w98 = g::u64_0146a050;
        w99 = asbits(0.0 - (double)x52 * asdouble(w98));
    }
    else
    {
        const uint64_t w100 = g::u64_0146a048;
        w99 = asbits((double)x52 * asdouble(w100));
    }
    uint64_t w102{};
    if (0.0f > x55)
    {
        const uint64_t w101 = g::u64_0146a058;
        w102 = asbits(asdouble(w99) - (double)x54 * asdouble(w101));
    }
    else
        w102 = asbits(asdouble(w99) + 0.0);
    const uint64_t w103 = g::u64_0146a060;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c12f8u, 0x13c12fcu>()), 0, (float)asdouble(w102), (float)asdouble(w97), (float)asdouble(w92));
    const float x56 = at<float>(fr + 4);
    const double d4 = (double)x56 * asdouble(w103);
    const float x57 = at<float>(fr);
    const float x58 = fin(x57);
    uint64_t w104{};
    if (0.0f > x58)
        w104 = asbits(0.0 - (d4 - (double)x57 * asdouble(w103)));
    else
        w104 = asbits(0.0 - (d4 + 0.0));
    const float x59 = at<float>(fr + 4);
    const float x60 = fin(x59);
    uint64_t w106{};
    if (0.0f > x60)
    {
        const uint64_t w105 = g::u64_0146a070;
        w106 = asbits(0.0 - (double)x59 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_0146a068;
        w106 = asbits((double)x59 * asdouble(w107));
    }
    uint64_t w109{};
    if (0.0f > x58)
    {
        const uint64_t w108 = g::u64_0146a078;
        w109 = asbits(asdouble(w106) - (double)x57 * asdouble(w108));
    }
    else
        w109 = asbits(asdouble(w106) + (double)x57 * -7.5);
    uint64_t w111{};
    if (0.0f > x60)
    {
        const uint64_t w110 = g::u64_0146a088;
        w111 = asbits(0.0 - (double)x59 * asdouble(w110));
    }
    else
    {
        const uint64_t w112 = g::u64_0146a080;
        w111 = asbits((double)x59 * asdouble(w112));
    }
    uint64_t w114{};
    if (0.0f > x58)
    {
        const uint64_t w113 = g::u64_0146a090;
        w114 = asbits(asdouble(w111) - (double)x57 * asdouble(w113));
    }
    else
        w114 = asbits(asdouble(w111) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1570u, 0x13c1574u>()), 0, (float)asdouble(w114), (float)asdouble(w109), (float)asdouble(w104));
    const float x61 = at<float>(fr + 4);
    const float x62 = fin(x61);
    uint64_t w116{};
    if (0.0f > x62)
    {
        const uint64_t w115 = g::u64_0146a0a0;
        w116 = asbits(0.0 - (double)x61 * asdouble(w115));
    }
    else
    {
        const uint64_t w117 = g::u64_0146a098;
        w116 = asbits((double)x61 * asdouble(w117));
    }
    const float x63 = at<float>(fr);
    const float x64 = fin(x63);
    uint64_t w119{};
    if (0.0f > x64)
    {
        const uint64_t w118 = g::u64_0146a0a8;
        w119 = asbits(0.0 - (asdouble(w116) - (double)x63 * asdouble(w118)));
    }
    else
        w119 = asbits(0.0 - (asdouble(w116) + 0.0));
    uint64_t w121{};
    if (0.0f > x62)
    {
        const uint64_t w120 = g::u64_0146a0b8;
        w121 = asbits(0.0 - (double)x61 * asdouble(w120));
    }
    else
    {
        const uint64_t w122 = g::u64_0146a0b0;
        w121 = asbits((double)x61 * asdouble(w122));
    }
    uint64_t w124{};
    if (0.0f > x64)
    {
        const uint64_t w123 = g::u64_0146a0c0;
        w124 = asbits(asdouble(w121) - (double)x63 * asdouble(w123));
    }
    else
        w124 = asbits(asdouble(w121) + 0.0);
    uint64_t w126{};
    if (0.0f > x62)
    {
        const uint64_t w125 = g::u64_0146a0d0;
        w126 = asbits(0.0 - (double)x61 * asdouble(w125));
    }
    else
    {
        const uint64_t w127 = g::u64_0146a0c8;
        w126 = asbits((double)x61 * asdouble(w127));
    }
    uint64_t w129{};
    if (0.0f > x64)
    {
        const uint64_t w128 = g::u64_0146a0d8;
        w129 = asbits(asdouble(w126) - (double)x63 * asdouble(w128));
    }
    else
        w129 = asbits(asdouble(w126) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1810u, 0x13c1814u>()), 0, (float)asdouble(w129), (float)asdouble(w124), (float)asdouble(w119));
    const float x65 = at<float>(fr + 4);
    uint64_t w131{};
    if (0.0f > fin(x65))
    {
        const uint64_t w130 = g::u64_0146a0e8;
        w131 = asbits(0.0 - (double)x65 * asdouble(w130));
    }
    else
    {
        const uint64_t w132 = g::u64_0146a0e0;
        w131 = asbits((double)x65 * asdouble(w132));
    }
    const float x66 = at<float>(fr);
    uint64_t w134{};
    if (0.0f > fin(x66))
    {
        const uint64_t w133 = g::u64_0146a0f0;
        w134 = asbits(asdouble(w131) - (double)x66 * asdouble(w133));
    }
    else
        w134 = asbits(asdouble(w131) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1904u, 0x13c1908u>()), 1, 0.0f, (float)asdouble(w134), 0.0f);
    const float x67 = at<float>(fr + 4);
    const float x68 = fin(x67);
    uint64_t w136{};
    if (0.0f > x68)
    {
        const uint64_t w135 = g::u64_0146a100;
        w136 = asbits(0.0 - (double)x67 * asdouble(w135));
    }
    else
    {
        const uint64_t w137 = g::u64_0146a0f8;
        w136 = asbits((double)x67 * asdouble(w137));
    }
    const float x69 = at<float>(fr);
    const float x70 = fin(x69);
    uint64_t w139{};
    if (0.0f > x70)
    {
        const uint64_t w138 = g::u64_0146a108;
        w139 = asbits(0.0 - (asdouble(w136) - (double)x69 * asdouble(w138)));
    }
    else
        w139 = asbits(0.0 - (asdouble(w136) + 0.0));
    uint64_t w141{};
    if (0.0f > x68)
    {
        const uint64_t w140 = g::u64_0146a118;
        w141 = asbits(0.0 - (double)x67 * asdouble(w140));
    }
    else
    {
        const uint64_t w142 = g::u64_0146a110;
        w141 = asbits((double)x67 * asdouble(w142));
    }
    uint64_t w144{};
    if (0.0f > x70)
    {
        const uint64_t w143 = g::u64_0146a128;
        w144 = asbits(asdouble(w141) - (double)x69 * asdouble(w143));
    }
    else
    {
        const uint64_t w145 = g::u64_0146a120;
        w144 = asbits(asdouble(w141) + (double)x69 * asdouble(w145));
    }
    uint64_t w147{};
    if (0.0f > x68)
    {
        const uint64_t w146 = g::u64_0146a138;
        w147 = asbits(0.0 - (double)x67 * asdouble(w146));
    }
    else
    {
        const uint64_t w148 = g::u64_0146a130;
        w147 = asbits((double)x67 * asdouble(w148));
    }
    uint64_t w150{};
    if (0.0f > x70)
    {
        const uint64_t w149 = g::u64_0146a148;
        w150 = asbits(asdouble(w147) - (double)x69 * asdouble(w149));
    }
    else
    {
        const uint64_t w151 = g::u64_0146a140;
        w150 = asbits(asdouble(w147) + (double)x69 * asdouble(w151));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1be0u, 0x13c1be4u>()), 0, (float)asdouble(w150), (float)asdouble(w144), (float)asdouble(w139));
    const float x71 = at<float>(fr + 4);
    const double d5 = (double)x71 * asdouble(g::u64_0146a150);
    const float x72 = at<float>(fr);
    const float x73 = fin(x72);
    uint64_t w153{};
    if (0.0f > x73)
    {
        const uint64_t w152 = g::u64_0146a158;
        w153 = asbits(0.0 - (d5 - (double)x72 * asdouble(w152)));
    }
    else
        w153 = asbits(0.0 - (d5 + 0.0));
    const float x74 = at<float>(fr + 4);
    uint64_t w155{};
    if (0.0f > fin(x74))
    {
        const uint64_t w154 = g::u64_0146a168;
        w155 = asbits(0.0 - (double)x74 * asdouble(w154));
    }
    else
    {
        const uint64_t w156 = g::u64_0146a160;
        w155 = asbits((double)x74 * asdouble(w156));
    }
    uint64_t w158{};
    if (0.0f > x73)
    {
        const uint64_t w157 = g::u64_0146a170;
        w158 = asbits(asdouble(w155) - (double)x72 * asdouble(w157));
    }
    else
        w158 = asbits(asdouble(w155) + 0.0);
    const uint64_t w159 = g::u64_0146a178;
    const float x75 = at<float>(fr + 4);
    const double d6 = (double)x75 * asdouble(w159);
    uint64_t w160{};
    if (0.0f > x73)
        w160 = asbits(d6 - (double)x72 * asdouble(w159));
    else
    {
        const uint64_t w161 = g::u64_0146a180;
        w160 = asbits(d6 + (double)x72 * asdouble(w161));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1e1cu, 0x13c1e20u>()), 0, (float)asdouble(w160), (float)asdouble(w158), (float)asdouble(w153));
    const float x76 = at<float>(fr + 4);
    const float x77 = fin(x76);
    uint64_t w163{};
    if (0.0f > x77)
    {
        const uint64_t w162 = g::u64_0146a190;
        w163 = asbits(0.0 - (double)x76 * asdouble(w162));
    }
    else
    {
        const uint64_t w164 = g::u64_0146a188;
        w163 = asbits((double)x76 * asdouble(w164));
    }
    const float x78 = at<float>(fr);
    const float x79 = fin(x78);
    uint64_t w166{};
    if (0.0f > x79)
    {
        const uint64_t w165 = g::u64_0146a198;
        w166 = asbits(0.0 - (asdouble(w163) - (double)x78 * asdouble(w165)));
    }
    else
        w166 = asbits(0.0 - (asdouble(w163) + 0.0));
    uint64_t w168{};
    if (0.0f > x77)
    {
        const uint64_t w167 = g::u64_0146a1a8;
        w168 = asbits(0.0 - (double)x76 * asdouble(w167));
    }
    else
    {
        const uint64_t w169 = g::u64_0146a1a0;
        w168 = asbits((double)x76 * asdouble(w169));
    }
    uint64_t w171{};
    if (0.0f > x79)
    {
        const uint64_t w170 = g::u64_0146a1b8;
        w171 = asbits(asdouble(w168) - (double)x78 * asdouble(w170));
    }
    else
    {
        const uint64_t w172 = g::u64_0146a1b0;
        w171 = asbits(asdouble(w168) + (double)x78 * asdouble(w172));
    }
    const float x80 = at<float>(fr + 4);
    const double d7 = (double)x80 * asdouble(g::u64_0146a1c0);
    uint64_t w173{};
    if (0.0f > x79)
        w173 = asbits(d7 + 0.0);
    else
    {
        const uint64_t w174 = g::u64_0146a1c8;
        w173 = asbits(d7 + (double)x78 * asdouble(w174));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c209cu, 0x13c20a0u>()), 0, (float)asdouble(w173), (float)asdouble(w171), (float)asdouble(w166));
    const float x81 = at<float>(fr + 4);
    const float x82 = fin(x81);
    uint64_t w176{};
    if (0.0f > x82)
    {
        const uint64_t w175 = g::u64_0146a1d8;
        w176 = asbits(0.0 - (double)x81 * asdouble(w175));
    }
    else
    {
        const uint64_t w177 = g::u64_0146a1d0;
        w176 = asbits((double)x81 * asdouble(w177));
    }
    const float x83 = at<float>(fr);
    const float x84 = fin(x83);
    uint64_t w179{};
    if (0.0f > x84)
    {
        const uint64_t w178 = g::u64_0146a1e8;
        w179 = asbits(0.0 - (asdouble(w176) - (double)x83 * asdouble(w178)));
    }
    else
    {
        const uint64_t w180 = g::u64_0146a1e0;
        w179 = asbits(0.0 - (asdouble(w176) + (double)x83 * asdouble(w180)));
    }
    const float x85 = at<float>(fr + 4);
    const double d8 = (double)x85 * asdouble(g::u64_0146a1f0);
    uint64_t w182{};
    if (0.0f > x84)
    {
        const uint64_t w181 = g::u64_0146a200;
        w182 = asbits(d8 - (double)x83 * asdouble(w181));
    }
    else
    {
        const uint64_t w183 = g::u64_0146a1f8;
        w182 = asbits(d8 + (double)x83 * asdouble(w183));
    }
    uint64_t w185{};
    if (0.0f > x82)
    {
        const uint64_t w184 = g::u64_0146a210;
        w185 = asbits(0.0 - (double)x81 * asdouble(w184));
    }
    else
    {
        const uint64_t w186 = g::u64_0146a208;
        w185 = asbits((double)x81 * asdouble(w186));
    }
    uint64_t w188{};
    if (0.0f > x84)
    {
        const uint64_t w187 = g::u64_0146a220;
        w188 = asbits(asdouble(w185) - (double)x83 * asdouble(w187));
    }
    else
    {
        const uint64_t w189 = g::u64_0146a218;
        w188 = asbits(asdouble(w185) + (double)x83 * asdouble(w189));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c2354u, 0x13c2358u>()), 0, (float)asdouble(w188), (float)asdouble(w182), (float)asdouble(w179));
    const float x86 = at<float>(fr + 4);
    float x87{};
    uint64_t w190{};
    if (0.0f <= fin(x86))
    {
        x87 = at<float>(fr);
        w190 = 0ull;
    }
    else
    {
        const uint64_t w191 = g::u64_0146a228;
        x87 = at<float>(fr);
        w190 = asbits(0.0 - (double)x86 * asdouble(w191));
    }
    const float x88 = fin(x87);
    uint64_t w193{};
    if (0.0f > x88)
    {
        const uint64_t w192 = g::u64_0146a238;
        w193 = asbits(asdouble(w190) - (double)x87 * asdouble(w192));
    }
    else
    {
        const uint64_t w194 = g::u64_0146a230;
        w193 = asbits(asdouble(w190) + (double)x87 * asdouble(w194));
    }
    const int32_t n2 = at<int32_t>(linked<0x13c2438u, 0x13c244cu>());
    uint64_t w196{};
    if (0.0f > x88)
    {
        const uint64_t w195 = g::u64_0146a248;
        w196 = asbits(0.0 - (double)x87 * asdouble(w195));
    }
    else
    {
        const uint64_t w197 = g::u64_0146a240;
        w196 = asbits((double)x87 * asdouble(w197));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w196), (float)asdouble(w193), 0.0f);
}

// gamecore_sub_013C2500 (0x13c2500)
void gamecore_sub_013C2500(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_0146a260;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_0146a258;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w5{};
    if (0.0f > x23)
    {
        const uint64_t w4 = g::u64_0146a270;
        w5 = asbits(asdouble(w2) - (double)x22 * asdouble(w4));
    }
    else
    {
        const uint64_t w6 = g::u64_0146a268;
        w5 = asbits(asdouble(w2) + (double)x22 * asdouble(w6));
    }
    uint64_t w8{};
    if (0.0f > x5)
    {
        const uint64_t w7 = g::u64_0146a280;
        w8 = asbits(0.0 - (double)x2 * asdouble(w7));
    }
    else
    {
        const uint64_t w9 = g::u64_0146a278;
        w8 = asbits((double)x2 * asdouble(w9));
    }
    uint64_t w11{};
    if (0.0f > x23)
    {
        const uint64_t w10 = g::u64_0146a290;
        w11 = asbits(asdouble(w8) - (double)x22 * asdouble(w10));
    }
    else
    {
        const uint64_t w12 = g::u64_0146a288;
        w11 = asbits(asdouble(w8) + (double)x22 * asdouble(w12));
    }
    uint64_t w14{};
    if (0.0f > x5)
    {
        const uint64_t w13 = g::u64_0146a2a0;
        w14 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    else
    {
        const uint64_t w15 = g::u64_0146a298;
        w14 = asbits((double)x2 * asdouble(w15));
    }
    uint64_t w17{};
    if (0.0f > x23)
    {
        const uint64_t w16 = g::u64_0146a2a8;
        w17 = asbits(asdouble(w14) - (double)x22 * asdouble(w16));
    }
    else
        w17 = asbits(asdouble(w14) + 0.0);
    uint64_t w19{};
    if (0.0f > x5)
    {
        const uint64_t w18 = g::u64_0146a2b8;
        w19 = asbits(0.0 - (double)x2 * asdouble(w18));
    }
    else
    {
        const uint64_t w20 = g::u64_0146a2b0;
        w19 = asbits((double)x2 * asdouble(w20));
    }
    uint64_t w22{};
    if (0.0f > x23)
    {
        const uint64_t w21 = g::u64_0146a2c0;
        w22 = asbits(asdouble(w19) - (double)x22 * asdouble(w21));
    }
    else
        w22 = asbits(asdouble(w19) + 0.0);
    uint64_t w23{};
    if (0.0f <= x5)
        w23 = 0ull;
    else
    {
        const uint64_t w24 = g::u64_0146a2c8;
        w23 = asbits(0.0 - (double)x2 * asdouble(w24));
    }
    uint64_t w26{};
    if (0.0f > x23)
    {
        const uint64_t w25 = g::u64_0146a2d8;
        w26 = asbits(asdouble(w23) - (double)x22 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_0146a2d0;
        w26 = asbits(asdouble(w23) + (double)x22 * asdouble(w27));
    }
    set_root_node_data_expression(p1, (float)asdouble(w26), (float)asdouble(w22), (float)asdouble(w17), (float)asdouble(w11), 0.0f, (float)asdouble(w5));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w29{};
    if (0.0f > x25)
    {
        const uint64_t w28 = g::u64_0146a2e8;
        w29 = asbits(0.0 - (double)x24 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_0146a2e0;
        w29 = asbits((double)x24 * asdouble(w30));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w32{};
    if (0.0f > x27)
    {
        const uint64_t w31 = g::u64_0146a2f8;
        w32 = asbits(0.0 - (asdouble(w29) - (double)x26 * asdouble(w31)));
    }
    else
    {
        const uint64_t w33 = g::u64_0146a2f0;
        w32 = asbits(0.0 - (asdouble(w29) + asdouble(w33)));
    }
    const float x28 = at<float>(fr);
    const double d1 = (double)x28 * asdouble(g::u64_0146a300);
    uint64_t w35{};
    if (0.0f > x25)
    {
        const uint64_t w34 = g::u64_0146a310;
        w35 = asbits(d1 - (double)x24 * asdouble(w34));
    }
    else
    {
        const uint64_t w36 = g::u64_0146a308;
        w35 = asbits((double)x24 * asdouble(w36) + d1);
    }
    uint64_t w37{};
    if (0.0f <= x25)
        w37 = 0ull;
    else
    {
        const uint64_t w38 = g::u64_0146a318;
        w37 = asbits(0.0 - (double)x24 * asdouble(w38));
    }
    uint64_t w39{};
    if (0.0f > x27)
        w39 = asbits(asdouble(w37) + 0.0);
    else
    {
        const uint64_t w40 = g::u64_0146a320;
        w39 = asbits(asdouble(w37) + (double)x26 * asdouble(w40));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c2d14u, 0x13c2d18u>()), 1, (float)asdouble(w39), (float)asdouble(w35), (float)asdouble(w32));
    const float x29 = at<float>(fr + 4);
    const float x30 = fin(x29);
    uint64_t w42{};
    if (0.0f > x30)
    {
        const uint64_t w41 = g::u64_0146a330;
        w42 = asbits(0.0 - (double)x29 * asdouble(w41));
    }
    else
    {
        const uint64_t w43 = g::u64_0146a328;
        w42 = asbits((double)x29 * asdouble(w43));
    }
    const float x31 = at<float>(fr);
    const float x32 = fin(x31);
    uint64_t w45{};
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_0146a340;
        w45 = asbits(0.0 - (asdouble(w42) - (double)x31 * asdouble(w44)));
    }
    else
    {
        const uint64_t w46 = g::u64_0146a338;
        w45 = asbits(0.0 - (asdouble(w42) + (double)x31 * asdouble(w46)));
    }
    uint64_t w48{};
    if (0.0f > x30)
    {
        const uint64_t w47 = g::u64_0146a350;
        w48 = asbits(0.0 - (double)x29 * asdouble(w47));
    }
    else
    {
        const uint64_t w49 = g::u64_0146a348;
        w48 = asbits((double)x29 * asdouble(w49));
    }
    uint64_t w51{};
    if (0.0f > x32)
    {
        const uint64_t w50 = g::u64_0146a360;
        w51 = asbits(asdouble(w48) - (double)x31 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_0146a358;
        w51 = asbits(asdouble(w48) + (double)x31 * asdouble(w52));
    }
    uint64_t w54{};
    if (0.0f > x30)
    {
        const uint64_t w53 = g::u64_0146a370;
        w54 = asbits(0.0 - (double)x29 * asdouble(w53));
    }
    else
    {
        const uint64_t w55 = g::u64_0146a368;
        w54 = asbits((double)x29 * asdouble(w55));
    }
    uint64_t w57{};
    if (0.0f > x32)
    {
        const uint64_t w56 = g::u64_0146a380;
        w57 = asbits(asdouble(w54) - (double)x31 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_0146a378;
        w57 = asbits(asdouble(w54) + (double)x31 * asdouble(w58));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3010u, 0x13c3014u>()), 0, (float)asdouble(w57), (float)asdouble(w51), (float)asdouble(w45));
    const float x33 = at<float>(fr + 4);
    const float x34 = fin(x33);
    float x35{};
    uint64_t w59{};
    if (0.0f > x34)
    {
        x35 = at<float>(fr);
        w59 = 0ull;
    }
    else
    {
        const uint64_t w60 = g::u64_0146a388;
        x35 = at<float>(fr);
        w59 = asbits((double)x33 * asdouble(w60));
    }
    const float x36 = fin(x35);
    uint64_t w61{};
    if (0.0f > x36)
        w61 = asbits(asdouble(w59) + 0.0);
    else
    {
        const uint64_t w62 = g::u64_0146a390;
        w61 = asbits(asdouble(w59) + (double)x35 * asdouble(w62));
    }
    uint64_t w63{};
    if (0.0f > x34)
        w63 = 0ull;
    else
    {
        const uint64_t w64 = g::u64_0146a398;
        w63 = asbits((double)x33 * asdouble(w64));
    }
    uint64_t w65{};
    if (0.0f > x36)
        w65 = asbits(asdouble(w63) + 0.0);
    else
    {
        const uint64_t w66 = g::u64_0146a3a0;
        w65 = asbits(asdouble(w63) + (double)x35 * asdouble(w66));
    }
    const int32_t n1 = at<int32_t>(linked<0x13c317cu, 0x13c3190u>());
    float x37{};
    if (0.0f > x36)
        x37 = g::f32_0146a250;
    else
    {
        const uint64_t w67 = g::u64_0146a3a8;
        x37 = (float)(0.0 - (double)x35 * asdouble(w67));
    }
    set_node_data_expression(p1, n1, 0, (float)asdouble(w65), (float)asdouble(w61), x37);
    const float x38 = at<float>(fr + 4);
    const float x39 = fin(x38);
    uint64_t w69{};
    if (0.0f > x39)
    {
        const uint64_t w68 = g::u64_0146a3b8;
        w69 = asbits(0.0 - (double)x38 * asdouble(w68));
    }
    else
    {
        const uint64_t w70 = g::u64_0146a3b0;
        w69 = asbits((double)x38 * asdouble(w70));
    }
    const float x40 = at<float>(fr);
    const float x41 = fin(x40);
    uint64_t w72{};
    if (0.0f > x41)
    {
        const uint64_t w71 = g::u64_0146a3c8;
        w72 = asbits(0.0 - (asdouble(w69) - (double)x40 * asdouble(w71)));
    }
    else
    {
        const uint64_t w73 = g::u64_0146a3c0;
        w72 = asbits(0.0 - (asdouble(w69) + (double)x40 * asdouble(w73)));
    }
    uint64_t w75{};
    if (0.0f > x39)
    {
        const uint64_t w74 = g::u64_0146a3d8;
        w75 = asbits(0.0 - (double)x38 * asdouble(w74));
    }
    else
    {
        const uint64_t w76 = g::u64_0146a3d0;
        w75 = asbits((double)x38 * asdouble(w76));
    }
    uint64_t w78{};
    if (0.0f > x41)
    {
        const uint64_t w77 = g::u64_0146a3e8;
        w78 = asbits(asdouble(w75) - (double)x40 * asdouble(w77));
    }
    else
    {
        const uint64_t w79 = g::u64_0146a3e0;
        w78 = asbits(asdouble(w75) + (double)x40 * asdouble(w79));
    }
    const uint64_t w80 = g::u64_0146a3f0;
    const float x42 = at<float>(fr);
    const double d2 = (double)x42 * asdouble(w80);
    uint64_t w81{};
    if (0.0f > x39)
        w81 = asbits(d2 - (double)x38 * asdouble(w80));
    else
    {
        const uint64_t w82 = g::u64_0146a3f8;
        w81 = asbits((double)x38 * asdouble(w82) + d2);
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3498u, 0x13c349cu>()), 0, (float)asdouble(w81), (float)asdouble(w78), (float)asdouble(w72));
    const float x43 = at<float>(fr + 4);
    const float x44 = fin(x43);
    uint64_t w83{};
    if (0.0f <= x44)
        w83 = 0ull;
    else
    {
        const uint64_t w84 = g::u64_0146a400;
        w83 = asbits(0.0 - (double)x43 * asdouble(w84));
    }
    const float x45 = at<float>(fr);
    const float x46 = fin(x45);
    uint64_t w86{};
    if (0.0f > x46)
    {
        const uint64_t w85 = g::u64_0146a408;
        w86 = asbits(0.0 - (asdouble(w83) - (double)x45 * asdouble(w85)));
    }
    else
        w86 = asbits(0.0 - (asdouble(w83) + 0.0));
    uint64_t w88{};
    if (0.0f > x44)
    {
        const uint64_t w87 = g::u64_0146a418;
        w88 = asbits(0.0 - (double)x43 * asdouble(w87));
    }
    else
    {
        const uint64_t w89 = g::u64_0146a410;
        w88 = asbits((double)x43 * asdouble(w89));
    }
    uint64_t w91{};
    if (0.0f > x46)
    {
        const uint64_t w90 = g::u64_0146a420;
        w91 = asbits(asdouble(w88) - (double)x45 * asdouble(w90));
    }
    else
        w91 = asbits(asdouble(w88) + 0.0);
    uint64_t w93{};
    if (0.0f > x44)
    {
        const uint64_t w92 = g::u64_0146a430;
        w93 = asbits(0.0 - (double)x43 * asdouble(w92));
    }
    else
    {
        const uint64_t w94 = g::u64_0146a428;
        w93 = asbits((double)x43 * asdouble(w94));
    }
    uint64_t w96{};
    if (0.0f > x46)
    {
        const uint64_t w95 = g::u64_0146a438;
        w96 = asbits(asdouble(w93) - (double)x45 * asdouble(w95));
    }
    else
        w96 = asbits(asdouble(w93) + 0.0);
    const uint64_t w97 = g::u64_0146a440;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3720u, 0x13c3724u>()), 0, (float)asdouble(w96), (float)asdouble(w91), (float)asdouble(w86));
    const float x47 = at<float>(fr);
    const double d3 = (double)x47 * asdouble(w97);
    const float x48 = at<float>(fr + 4);
    const float x49 = fin(x48);
    uint64_t w98{};
    if (0.0f > x49)
        w98 = asbits(0.0 - (d3 - (double)x48 * asdouble(w97)));
    else
        w98 = asbits(0.0 - (d3 + 0.0));
    uint64_t w100{};
    if (0.0f > x49)
    {
        const uint64_t w99 = g::u64_0146a450;
        w100 = asbits(0.0 - (double)x48 * asdouble(w99));
    }
    else
    {
        const uint64_t w101 = g::u64_0146a448;
        w100 = asbits((double)x48 * asdouble(w101));
    }
    const float x50 = at<float>(fr);
    const float x51 = fin(x50);
    uint64_t w103{};
    if (0.0f > x51)
    {
        const uint64_t w102 = g::u64_0146a460;
        w103 = asbits(asdouble(w100) - (double)x50 * asdouble(w102));
    }
    else
    {
        const uint64_t w104 = g::u64_0146a458;
        w103 = asbits(asdouble(w100) + (double)x50 * asdouble(w104));
    }
    uint64_t w106{};
    if (0.0f > x49)
    {
        const uint64_t w105 = g::u64_0146a470;
        w106 = asbits(0.0 - (double)x48 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_0146a468;
        w106 = asbits((double)x48 * asdouble(w107));
    }
    uint64_t w109{};
    if (0.0f > x51)
    {
        const uint64_t w108 = g::u64_0146a480;
        w109 = asbits(asdouble(w106) - (double)x50 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_0146a478;
        w109 = asbits(asdouble(w106) + (double)x50 * asdouble(w110));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c39b8u, 0x13c39bcu>()), 0, (float)asdouble(w109), (float)asdouble(w103), (float)asdouble(w98));
    const float x52 = at<float>(fr + 4);
    const float x53 = fin(x52);
    uint64_t w112{};
    if (0.0f > x53)
    {
        const uint64_t w111 = g::u64_0146a490;
        w112 = asbits(0.0 - (double)x52 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_0146a488;
        w112 = asbits((double)x52 * asdouble(w113));
    }
    const float x54 = at<float>(fr);
    const float x55 = fin(x54);
    uint64_t w115{};
    if (0.0f > x55)
    {
        const uint64_t w114 = g::u64_0146a4a0;
        w115 = asbits(0.0 - (asdouble(w112) - (double)x54 * asdouble(w114)));
    }
    else
    {
        const uint64_t w116 = g::u64_0146a498;
        w115 = asbits(0.0 - (asdouble(w112) + (double)x54 * asdouble(w116)));
    }
    uint64_t w118{};
    if (0.0f > x53)
    {
        const uint64_t w117 = g::u64_0146a4b0;
        w118 = asbits(0.0 - (double)x52 * asdouble(w117));
    }
    else
    {
        const uint64_t w119 = g::u64_0146a4a8;
        w118 = asbits((double)x52 * asdouble(w119));
    }
    uint64_t w121{};
    if (0.0f > x55)
    {
        const uint64_t w120 = g::u64_0146a4c0;
        w121 = asbits(asdouble(w118) - (double)x54 * asdouble(w120));
    }
    else
    {
        const uint64_t w122 = g::u64_0146a4b8;
        w121 = asbits(asdouble(w118) + (double)x54 * asdouble(w122));
    }
    uint64_t w124{};
    if (0.0f > x53)
    {
        const uint64_t w123 = g::u64_0146a4d0;
        w124 = asbits(0.0 - (double)x52 * asdouble(w123));
    }
    else
    {
        const uint64_t w125 = g::u64_0146a4c8;
        w124 = asbits((double)x52 * asdouble(w125));
    }
    uint64_t w127{};
    if (0.0f > x55)
    {
        const uint64_t w126 = g::u64_0146a4e0;
        w127 = asbits(asdouble(w124) - (double)x54 * asdouble(w126));
    }
    else
    {
        const uint64_t w128 = g::u64_0146a4d8;
        w127 = asbits(asdouble(w124) + (double)x54 * asdouble(w128));
    }
    const uint64_t w129 = g::u64_0146a4e8;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3cb8u, 0x13c3cbcu>()), 0, (float)asdouble(w127), (float)asdouble(w121), (float)asdouble(w115));
    const float x56 = at<float>(fr);
    const double d4 = (double)x56 * asdouble(w129);
    const float x57 = at<float>(fr + 4);
    const float x58 = fin(x57);
    uint64_t w130{};
    if (0.0f > x58)
        w130 = asbits(0.0 - (d4 - (double)x57 * asdouble(w129)));
    else
        w130 = asbits(0.0 - (d4 + 0.0));
    float x59{};
    uint64_t w131{};
    if (0.0f <= x58)
    {
        x59 = at<float>(fr);
        w131 = 0ull;
    }
    else
    {
        const uint64_t w132 = g::u64_0146a4f0;
        x59 = at<float>(fr);
        w131 = asbits(0.0 - (double)x57 * asdouble(w132));
    }
    uint64_t w134{};
    if (0.0f > fin(x59))
    {
        const uint64_t w133 = g::u64_0146a500;
        w134 = asbits(asdouble(w131) - (double)x59 * asdouble(w133));
    }
    else
    {
        const uint64_t w135 = g::u64_0146a4f8;
        w134 = asbits(asdouble(w131) + (double)x59 * asdouble(w135));
    }
    const float x60 = at<float>(fr);
    const double d5 = (double)x60 * asdouble(g::u64_0146a508);
    uint64_t w137{};
    if (0.0f > x58)
    {
        const uint64_t w136 = g::u64_0146a518;
        w137 = asbits(d5 - (double)x57 * asdouble(w136));
    }
    else
    {
        const uint64_t w138 = g::u64_0146a510;
        w137 = asbits((double)x57 * asdouble(w138) + d5);
    }
    const uint64_t w139 = g::u64_0146a520;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3ef0u, 0x13c3ef4u>()), 0, (float)asdouble(w137), (float)asdouble(w134), (float)asdouble(w130));
    const float x61 = at<float>(fr);
    const double d6 = (double)x61 * asdouble(w139);
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w140{};
    if (0.0f > x63)
        w140 = asbits(0.0 - (d6 - (double)x62 * asdouble(w139)));
    else
    {
        const uint64_t w141 = g::u64_0146a528;
        w140 = asbits(0.0 - ((double)x62 * asdouble(w141) + d6));
    }
    uint64_t w143{};
    if (0.0f > x63)
    {
        const uint64_t w142 = g::u64_0146a538;
        w143 = asbits(0.0 - (double)x62 * asdouble(w142));
    }
    else
    {
        const uint64_t w144 = g::u64_0146a530;
        w143 = asbits((double)x62 * asdouble(w144));
    }
    const float x64 = at<float>(fr);
    const float x65 = fin(x64);
    uint64_t w146{};
    if (0.0f > x65)
    {
        const uint64_t w145 = g::u64_0146a548;
        w146 = asbits(asdouble(w143) - (double)x64 * asdouble(w145));
    }
    else
    {
        const uint64_t w147 = g::u64_0146a540;
        w146 = asbits(asdouble(w143) + (double)x64 * asdouble(w147));
    }
    uint64_t w149{};
    if (0.0f > x63)
    {
        const uint64_t w148 = g::u64_0146a558;
        w149 = asbits(0.0 - (double)x62 * asdouble(w148));
    }
    else
    {
        const uint64_t w150 = g::u64_0146a550;
        w149 = asbits((double)x62 * asdouble(w150));
    }
    uint64_t w152{};
    if (0.0f > x65)
    {
        const uint64_t w151 = g::u64_0146a568;
        w152 = asbits(asdouble(w149) - (double)x64 * asdouble(w151));
    }
    else
    {
        const uint64_t w153 = g::u64_0146a560;
        w152 = asbits(asdouble(w149) + (double)x64 * asdouble(w153));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c41a0u, 0x13c41a4u>()), 0, (float)asdouble(w152), (float)asdouble(w146), (float)asdouble(w140));
    const float x66 = at<float>(fr + 4);
    uint64_t w155{};
    if (0.0f > fin(x66))
    {
        const uint64_t w154 = g::u64_0146a578;
        w155 = asbits(0.0 - (double)x66 * asdouble(w154));
    }
    else
    {
        const uint64_t w156 = g::u64_0146a570;
        w155 = asbits((double)x66 * asdouble(w156));
    }
    const float x67 = at<float>(fr);
    uint64_t w158{};
    if (0.0f > fin(x67))
    {
        const uint64_t w157 = g::u64_0146a588;
        w158 = asbits(asdouble(w155) - (double)x67 * asdouble(w157));
    }
    else
    {
        const uint64_t w159 = g::u64_0146a580;
        w158 = asbits(asdouble(w155) + (double)x67 * asdouble(w159));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c42acu, 0x13c42b0u>()), 1, 0.0f, (float)asdouble(w158), 0.0f);
    const float x68 = at<float>(fr + 4);
    const float x69 = fin(x68);
    uint64_t w161{};
    if (0.0f > x69)
    {
        const uint64_t w160 = g::u64_0146a598;
        w161 = asbits(0.0 - (double)x68 * asdouble(w160));
    }
    else
    {
        const uint64_t w162 = g::u64_0146a590;
        w161 = asbits((double)x68 * asdouble(w162));
    }
    const float x70 = at<float>(fr);
    const float x71 = fin(x70);
    uint64_t w164{};
    if (0.0f > x71)
    {
        const uint64_t w163 = g::u64_0146a5a8;
        w164 = asbits(0.0 - (asdouble(w161) - (double)x70 * asdouble(w163)));
    }
    else
    {
        const uint64_t w165 = g::u64_0146a5a0;
        w164 = asbits(0.0 - (asdouble(w161) + (double)x70 * asdouble(w165)));
    }
    uint64_t w167{};
    if (0.0f > x69)
    {
        const uint64_t w166 = g::u64_0146a5b8;
        w167 = asbits(0.0 - (double)x68 * asdouble(w166));
    }
    else
    {
        const uint64_t w168 = g::u64_0146a5b0;
        w167 = asbits((double)x68 * asdouble(w168));
    }
    uint64_t w170{};
    if (0.0f > x71)
    {
        const uint64_t w169 = g::u64_0146a5c8;
        w170 = asbits(asdouble(w167) - (double)x70 * asdouble(w169));
    }
    else
    {
        const uint64_t w171 = g::u64_0146a5c0;
        w170 = asbits(asdouble(w167) + (double)x70 * asdouble(w171));
    }
    uint64_t w173{};
    if (0.0f > x69)
    {
        const uint64_t w172 = g::u64_0146a5d8;
        w173 = asbits(0.0 - (double)x68 * asdouble(w172));
    }
    else
    {
        const uint64_t w174 = g::u64_0146a5d0;
        w173 = asbits((double)x68 * asdouble(w174));
    }
    uint64_t w176{};
    if (0.0f > x71)
    {
        const uint64_t w175 = g::u64_0146a5e8;
        w176 = asbits(asdouble(w173) - (double)x70 * asdouble(w175));
    }
    else
    {
        const uint64_t w177 = g::u64_0146a5e0;
        w176 = asbits(asdouble(w173) + (double)x70 * asdouble(w177));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c45a4u, 0x13c45a8u>()), 0, (float)asdouble(w176), (float)asdouble(w170), (float)asdouble(w164));
    const float x72 = at<float>(fr + 4);
    const float x73 = fin(x72);
    uint64_t w178{};
    if (0.0f <= x73)
        w178 = 0ull;
    else
    {
        const uint64_t w179 = g::u64_0146a5f0;
        w178 = asbits(0.0 - (double)x72 * asdouble(w179));
    }
    const float x74 = at<float>(fr);
    const float x75 = fin(x74);
    uint64_t w181{};
    if (0.0f > x75)
    {
        const uint64_t w180 = g::u64_0146a600;
        w181 = asbits(0.0 - (asdouble(w178) - (double)x74 * asdouble(w180)));
    }
    else
    {
        const uint64_t w182 = g::u64_0146a5f8;
        w181 = asbits(0.0 - (asdouble(w178) + (double)x74 * asdouble(w182)));
    }
    const float x76 = at<float>(fr);
    const double d7 = (double)x76 * asdouble(g::u64_0146a608);
    uint64_t w184{};
    if (0.0f > x73)
    {
        const uint64_t w183 = g::u64_0146a618;
        w184 = asbits(d7 - (double)x72 * asdouble(w183));
    }
    else
    {
        const uint64_t w185 = g::u64_0146a610;
        w184 = asbits((double)x72 * asdouble(w185) + d7);
    }
    uint64_t w187{};
    if (0.0f > x73)
    {
        const uint64_t w186 = g::u64_0146a628;
        w187 = asbits(0.0 - (double)x72 * asdouble(w186));
    }
    else
    {
        const uint64_t w188 = g::u64_0146a620;
        w187 = asbits((double)x72 * asdouble(w188));
    }
    uint64_t w190{};
    if (0.0f > x75)
    {
        const uint64_t w189 = g::u64_0146a638;
        w190 = asbits(asdouble(w187) - (double)x74 * asdouble(w189));
    }
    else
    {
        const uint64_t w191 = g::u64_0146a630;
        w190 = asbits(asdouble(w187) + (double)x74 * asdouble(w191));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4830u, 0x13c4834u>()), 0, (float)asdouble(w190), (float)asdouble(w184), (float)asdouble(w181));
    const float x77 = at<float>(fr + 4);
    const float x78 = fin(x77);
    uint64_t w193{};
    if (0.0f > x78)
    {
        const uint64_t w192 = g::u64_0146a648;
        w193 = asbits(0.0 - (double)x77 * asdouble(w192));
    }
    else
    {
        const uint64_t w194 = g::u64_0146a640;
        w193 = asbits((double)x77 * asdouble(w194));
    }
    const float x79 = at<float>(fr);
    const float x80 = fin(x79);
    uint64_t w196{};
    if (0.0f > x80)
    {
        const uint64_t w195 = g::u64_0146a658;
        w196 = asbits(0.0 - (asdouble(w193) - (double)x79 * asdouble(w195)));
    }
    else
    {
        const uint64_t w197 = g::u64_0146a650;
        w196 = asbits(0.0 - (asdouble(w193) + (double)x79 * asdouble(w197)));
    }
    uint64_t w199{};
    if (0.0f > x78)
    {
        const uint64_t w198 = g::u64_0146a668;
        w199 = asbits(0.0 - (double)x77 * asdouble(w198));
    }
    else
    {
        const uint64_t w200 = g::u64_0146a660;
        w199 = asbits((double)x77 * asdouble(w200));
    }
    uint64_t w202{};
    if (0.0f > x80)
    {
        const uint64_t w201 = g::u64_0146a678;
        w202 = asbits(asdouble(w199) - (double)x79 * asdouble(w201));
    }
    else
    {
        const uint64_t w203 = g::u64_0146a670;
        w202 = asbits(asdouble(w199) + (double)x79 * asdouble(w203));
    }
    uint64_t w205{};
    if (0.0f > x78)
    {
        const uint64_t w204 = g::u64_0146a688;
        w205 = asbits(0.0 - (double)x77 * asdouble(w204));
    }
    else
    {
        const uint64_t w206 = g::u64_0146a680;
        w205 = asbits((double)x77 * asdouble(w206));
    }
    uint64_t w208{};
    if (0.0f > x80)
    {
        const uint64_t w207 = g::u64_0146a698;
        w208 = asbits(asdouble(w205) - (double)x79 * asdouble(w207));
    }
    else
    {
        const uint64_t w209 = g::u64_0146a690;
        w208 = asbits(asdouble(w205) + (double)x79 * asdouble(w209));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4b28u, 0x13c4b2cu>()), 0, (float)asdouble(w208), (float)asdouble(w202), (float)asdouble(w196));
    const float x81 = at<float>(fr + 4);
    uint64_t w211{};
    if (0.0f > fin(x81))
    {
        const uint64_t w210 = g::u64_0146a6a8;
        w211 = asbits(0.0 - (double)x81 * asdouble(w210));
    }
    else
    {
        const uint64_t w212 = g::u64_0146a6a0;
        w211 = asbits((double)x81 * asdouble(w212));
    }
    const float x82 = at<float>(fr);
    uint64_t w214{};
    if (0.0f > fin(x82))
    {
        const uint64_t w213 = g::u64_0146a6b0;
        w214 = asbits(asdouble(w211) - (double)x82 * asdouble(w213));
    }
    else
        w214 = asbits(asdouble(w211) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4c1cu, 0x13c4c20u>()), 0, 0.0f, (float)asdouble(w214), 0.0f);
    const float x83 = at<float>(fr);
    const float x84 = fin(x83);
    const int32_t n2 = at<int32_t>(linked<0x13c4c3cu, 0x13c4c44u>());
    float x85{};
    if (0.0f <= x84)
        x85 = 0.0f;
    else
    {
        const uint64_t w215 = g::u64_0146a6b8;
        x85 = (float)(0.0 - (double)x83 * asdouble(w215));
    }
    float x86{};
    if (0.0f <= x84)
        x86 = 0.0f;
    else
    {
        const uint64_t w216 = g::u64_0146a6c0;
        x86 = (float)(0.0 - (double)x83 * asdouble(w216));
    }
    float x87{};
    if (0.0f > x84)
    {
        const uint64_t w217 = g::u64_0146a6c8;
        x87 = (float)((double)x83 * asdouble(w217));
    }
    else
        x87 = g::f32_0146a250;
    set_node_data_expression(p1, n2, 0, x85, x86, x87);
    const float x88 = at<float>(fr + 4);
    const float x89 = fin(x88);
    uint64_t w219{};
    if (0.0f > x89)
    {
        const uint64_t w218 = g::u64_0146a6d8;
        w219 = asbits(0.0 - (double)x88 * asdouble(w218));
    }
    else
    {
        const uint64_t w220 = g::u64_0146a6d0;
        w219 = asbits((double)x88 * asdouble(w220));
    }
    const float x90 = at<float>(fr);
    const float x91 = fin(x90);
    uint64_t w222{};
    if (0.0f > x91)
    {
        const uint64_t w221 = g::u64_0146a6e8;
        w222 = asbits(0.0 - (asdouble(w219) - (double)x90 * asdouble(w221)));
    }
    else
    {
        const uint64_t w223 = g::u64_0146a6e0;
        w222 = asbits(0.0 - (asdouble(w219) + (double)x90 * asdouble(w223)));
    }
    uint64_t w224{};
    if (0.0f <= x89)
        w224 = 0ull;
    else
    {
        const uint64_t w225 = g::u64_0146a6f0;
        w224 = asbits(0.0 - (double)x88 * asdouble(w225));
    }
    uint64_t w227{};
    if (0.0f > x91)
    {
        const uint64_t w226 = g::u64_0146a700;
        w227 = asbits(asdouble(w224) - (double)x90 * asdouble(w226));
    }
    else
    {
        const uint64_t w228 = g::u64_0146a6f8;
        w227 = asbits(asdouble(w224) + (double)x90 * asdouble(w228));
    }
    uint64_t w229{};
    if (0.0f <= x89)
        w229 = 0ull;
    else
    {
        const uint64_t w230 = g::u64_0146a708;
        w229 = asbits(0.0 - (double)x88 * asdouble(w230));
    }
    uint64_t w232{};
    if (0.0f > x91)
    {
        const uint64_t w231 = g::u64_0146a718;
        w232 = asbits(asdouble(w229) - (double)x90 * asdouble(w231));
    }
    else
    {
        const uint64_t w233 = g::u64_0146a710;
        w232 = asbits(asdouble(w229) + (double)x90 * asdouble(w233));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4fd8u, 0x13c4fdcu>()), 0, (float)asdouble(w232), (float)asdouble(w227), (float)asdouble(w222));
    const float x92 = at<float>(fr + 4);
    uint64_t w235{};
    if (0.0f > fin(x92))
    {
        const uint64_t w234 = g::u64_0146a728;
        w235 = asbits(0.0 - (double)x92 * asdouble(w234));
    }
    else
    {
        const uint64_t w236 = g::u64_0146a720;
        w235 = asbits((double)x92 * asdouble(w236));
    }
    const float x93 = at<float>(fr);
    uint64_t w238{};
    if (0.0f > fin(x93))
    {
        const uint64_t w237 = g::u64_0146a730;
        w238 = asbits(asdouble(w235) - (double)x93 * asdouble(w237));
    }
    else
        w238 = asbits(asdouble(w235) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c50ccu, 0x13c50d0u>()), 0, 0.0f, (float)asdouble(w238), 0.0f);
    const float x94 = at<float>(fr + 4);
    const float x95 = fin(x94);
    const int32_t n3 = at<int32_t>(linked<0x13c50ecu, 0x13c50fcu>());
    float x96{};
    if (0.0f <= x95)
        x96 = 0.0f;
    else
    {
        const uint64_t w239 = g::u64_0146a738;
        x96 = (float)(0.0 - (double)x94 * asdouble(w239));
    }
    uint64_t w241{};
    if (0.0f > x95)
    {
        const uint64_t w240 = g::u64_0146a748;
        w241 = asbits(0.0 - (double)x94 * asdouble(w240));
    }
    else
    {
        const uint64_t w242 = g::u64_0146a740;
        w241 = asbits((double)x94 * asdouble(w242));
    }
    float x97{};
    if (0.0f > x95)
    {
        const uint64_t w243 = g::u64_0146a750;
        x97 = (float)((double)x94 * asdouble(w243));
    }
    else
        x97 = g::f32_0146a250;
    set_node_data_expression(p1, n3, 0, x96, (float)asdouble(w241), x97);
}

// gamecore_sub_013C5240 (0x13c5240)
void gamecore_sub_013C5240(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_0146a768;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_0146a760;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w4{};
    if (0.0f > x23)
        w4 = asbits(asdouble(w2) + 0.0);
    else
    {
        const uint64_t w5 = g::u64_0146a770;
        w4 = asbits(asdouble(w2) + (double)x22 * asdouble(w5));
    }
    uint64_t w7{};
    if (0.0f > x5)
    {
        const uint64_t w6 = g::u64_0146a780;
        w7 = asbits(0.0 - (double)x2 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_0146a778;
        w7 = asbits((double)x2 * asdouble(w8));
    }
    uint64_t w10{};
    if (0.0f > x23)
    {
        const uint64_t w9 = g::u64_0146a790;
        w10 = asbits(asdouble(w7) - (double)x22 * asdouble(w9));
    }
    else
    {
        const uint64_t w11 = g::u64_0146a788;
        w10 = asbits(asdouble(w7) + (double)x22 * asdouble(w11));
    }
    const int32_t n1 = at<int32_t>(linked<0x13c5588u, 0x13c559cu>());
    uint64_t w12{};
    if (0.0f > x5)
        w12 = asbits((double)x2 * asdouble(g::u64_0146a7a0));
    else
    {
        const uint64_t w13 = g::u64_0146a798;
        w12 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    set_node_data_expression(p1, n1, 1, (float)asdouble(w10), (float)asdouble(w4), (float)asdouble(w12));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w15{};
    if (0.0f > x25)
    {
        const uint64_t w14 = g::u64_0146a7b0;
        w15 = asbits(0.0 - (double)x24 * asdouble(w14));
    }
    else
    {
        const uint64_t w16 = g::u64_0146a7a8;
        w15 = asbits((double)x24 * asdouble(w16));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w18{};
    if (0.0f > x27)
    {
        const uint64_t w17 = g::u64_0146a7c0;
        w18 = asbits(0.0 - (asdouble(w15) - (double)x26 * asdouble(w17)));
    }
    else
    {
        const uint64_t w19 = g::u64_0146a7b8;
        w18 = asbits(0.0 - (asdouble(w15) + (double)x26 * asdouble(w19)));
    }
    const float x28 = 0.0f > x27 ? -(x27 * 3.0f) : x27 * -12.0f;
    const double d1 = (double)x28;
    uint64_t w21{};
    if (0.0f > x25)
    {
        const uint64_t w20 = g::u64_0146a7c8;
        w21 = asbits(d1 - (double)x24 * asdouble(w20));
    }
    else
        w21 = asbits((double)(x25 * -24.0f) + d1);
    uint64_t w23{};
    if (0.0f > x25)
    {
        const uint64_t w22 = g::u64_0146a7d8;
        w23 = asbits(0.0 - (double)x24 * asdouble(w22));
    }
    else
    {
        const uint64_t w24 = g::u64_0146a7d0;
        w23 = asbits((double)x24 * asdouble(w24));
    }
    uint64_t w26{};
    if (0.0f > x27)
    {
        const uint64_t w25 = g::u64_0146a7e8;
        w26 = asbits(asdouble(w23) - (double)x26 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_0146a7e0;
        w26 = asbits(asdouble(w23) + (double)x26 * asdouble(w27));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c58c8u, 0x13c58ccu>()), 0, (float)asdouble(w26), (float)asdouble(w21), (float)asdouble(w18));
    const float x29 = at<float>(fr + 4);
    const float x30 = fin(x29);
    const int32_t n2 = at<int32_t>(linked<0x13c58e8u, 0x13c58f4u>());
    uint64_t w29{};
    if (0.0f > x30)
    {
        const uint64_t w28 = g::u64_0146a7f8;
        w29 = asbits(0.0 - (double)x29 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_0146a7f0;
        w29 = asbits((double)x29 * asdouble(w30));
    }
    uint64_t w32{};
    if (0.0f > x30)
    {
        const uint64_t w31 = g::u64_0146a808;
        w32 = asbits(0.0 - (double)x29 * asdouble(w31));
    }
    else
    {
        const uint64_t w33 = g::u64_0146a800;
        w32 = asbits((double)x29 * asdouble(w33));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w29), (float)asdouble(w32), 0.0f);
    const float x31 = at<float>(fr + 4);
    const float x32 = fin(x31);
    uint64_t w35{};
    if (0.0f > x32)
    {
        const uint64_t w34 = g::u64_0146a810;
        w35 = asbits(0.0 - (double)x31 * asdouble(w34));
    }
    else
        w35 = asbits((double)(x32 * -24.0f));
    const float x33 = at<float>(fr);
    const float x34 = fin(x33);
    uint64_t w37{};
    if (0.0f > x34)
    {
        const uint64_t w36 = g::u64_0146a820;
        w37 = asbits(0.0 - (asdouble(w35) - (double)x33 * asdouble(w36)));
    }
    else
    {
        const uint64_t w38 = g::u64_0146a818;
        w37 = asbits(0.0 - (asdouble(w35) + (double)x33 * asdouble(w38)));
    }
    uint64_t w40{};
    if (0.0f > x32)
    {
        const uint64_t w39 = g::u64_0146a830;
        w40 = asbits(0.0 - (double)x31 * asdouble(w39));
    }
    else
    {
        const uint64_t w41 = g::u64_0146a828;
        w40 = asbits((double)x31 * asdouble(w41));
    }
    uint64_t w43{};
    if (0.0f > x34)
    {
        const uint64_t w42 = g::u64_0146a838;
        w43 = asbits(asdouble(w40) - (double)x33 * asdouble(w42));
    }
    else
        w43 = asbits(asdouble(w40) + (double)x33 * 6.5);
    const int32_t n3 = at<int32_t>(linked<0x13c5bd0u, 0x13c5be4u>());
    float x35{};
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_0146a840;
        x35 = (float)(0.0 - (double)x31 * asdouble(w44));
    }
    else
        x35 = x32 * -24.0f;
    set_node_data_expression(p1, n3, 0, x35, (float)asdouble(w43), (float)asdouble(w37));
    const float x36 = at<float>(fr + 4);
    const float x37 = fin(x36);
    uint64_t w46{};
    if (0.0f > x37)
    {
        const uint64_t w45 = g::u64_0146a850;
        w46 = asbits(0.0 - (double)x36 * asdouble(w45));
    }
    else
    {
        const uint64_t w47 = g::u64_0146a848;
        w46 = asbits((double)x36 * asdouble(w47));
    }
    const float x38 = at<float>(fr);
    const float x39 = fin(x38);
    uint64_t w49{};
    if (0.0f > x39)
    {
        const uint64_t w48 = g::u64_0146a858;
        w49 = asbits(asdouble(w46) - (double)x38 * asdouble(w48));
    }
    else
        w49 = asbits(asdouble(w46) + (double)(x39 * 12.0f));
    uint64_t w51{};
    if (0.0f > x37)
    {
        const uint64_t w50 = g::u64_0146a868;
        w51 = asbits(0.0 - (double)x36 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_0146a860;
        w51 = asbits((double)x36 * asdouble(w52));
    }
    uint64_t w54{};
    if (0.0f > x39)
    {
        const uint64_t w53 = g::u64_0146a870;
        w54 = asbits(asdouble(w51) - (double)x38 * asdouble(w53));
    }
    else
        w54 = asbits(asdouble(w51) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c5dfcu, 0x13c5e00u>()), 0, (float)asdouble(w54), (float)asdouble(w49), 0.0f);
    const float x40 = at<float>(fr + 4);
    const float x41 = fin(x40);
    uint64_t w56{};
    if (0.0f > x41)
    {
        const uint64_t w55 = g::u64_0146a878;
        w56 = asbits(0.0 - (double)x40 * asdouble(w55));
    }
    else
        w56 = asbits((double)(x41 * 11.0f));
    const float x42 = at<float>(fr);
    const float x43 = fin(x42);
    uint64_t w58{};
    if (0.0f > x43)
    {
        const uint64_t w57 = g::u64_0146a888;
        w58 = asbits(asdouble(w56) - (double)x42 * asdouble(w57));
    }
    else
    {
        const uint64_t w59 = g::u64_0146a880;
        w58 = asbits(asdouble(w56) + (double)x42 * asdouble(w59));
    }
    uint64_t w60{};
    if (0.0f > x41)
        w60 = asbits(0.0 - (double)x40 * -15.5);
    else
    {
        const uint64_t w61 = g::u64_0146a890;
        w60 = asbits((double)x40 * asdouble(w61));
    }
    uint64_t w63{};
    if (0.0f > x43)
    {
        const uint64_t w62 = g::u64_0146a8a0;
        w63 = asbits(asdouble(w60) - (double)x42 * asdouble(w62));
    }
    else
    {
        const uint64_t w64 = g::u64_0146a898;
        w63 = asbits(asdouble(w60) + (double)x42 * asdouble(w64));
    }
    const int32_t n4 = at<int32_t>(linked<0x13c5fe0u, 0x13c5ff4u>());
    float x44{};
    if (0.0f > x41)
    {
        const uint64_t w65 = g::u64_0146a8a8;
        x44 = (float)((double)x40 * asdouble(w65));
    }
    else
        x44 = g::f32_0146a758;
    set_node_data_expression(p1, n4, 0, (float)asdouble(w63), (float)asdouble(w58), x44);
    const float x45 = at<float>(fr + 4);
    const float x46 = fin(x45);
    const int32_t n5 = at<int32_t>(linked<0x13c604cu, 0x13c605cu>());
    float x47{};
    if (0.0f <= x46)
        x47 = 0.0f;
    else
    {
        const uint64_t w66 = g::u64_0146a8b0;
        x47 = (float)(0.0 - (double)x45 * asdouble(w66));
    }
    float x48{};
    if (0.0f <= x46)
        x48 = 0.0f;
    else
    {
        const uint64_t w67 = g::u64_0146a8b8;
        x48 = (float)(0.0 - (double)x45 * asdouble(w67));
    }
    set_node_data_expression(p1, n5, 0, x47, x48, 0.0f);
    const float x49 = at<float>(fr + 4);
    const float x50 = fin(x49);
    uint64_t w69{};
    if (0.0f > x50)
    {
        const uint64_t w68 = g::u64_0146a8c0;
        w69 = asbits(0.0 - (double)x49 * asdouble(w68));
    }
    else
        w69 = asbits((double)(x50 * 7.0f));
    const float x51 = at<float>(fr);
    const float x52 = fin(x51);
    uint64_t w71{};
    if (0.0f > x52)
    {
        const uint64_t w70 = g::u64_0146a8c8;
        w71 = asbits(0.0 - (asdouble(w69) - (double)x51 * asdouble(w70)));
    }
    else
        w71 = asbits(0.0 - (asdouble(w69) + 0.0));
    uint64_t w73{};
    if (0.0f > x50)
    {
        const uint64_t w72 = g::u64_0146a8d8;
        w73 = asbits(0.0 - (double)x49 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_0146a8d0;
        w73 = asbits((double)x49 * asdouble(w74));
    }
    uint64_t w75{};
    if (0.0f > x52)
        w75 = asbits(asdouble(w73) + (double)-x51);
    else
    {
        const uint64_t w76 = g::u64_0146a8e0;
        w75 = asbits(asdouble(w73) + (double)x51 * asdouble(w76));
    }
    uint64_t w78{};
    if (0.0f > x50)
    {
        const uint64_t w77 = g::u64_0146a8f0;
        w78 = asbits(0.0 - (double)x49 * asdouble(w77));
    }
    else
    {
        const uint64_t w79 = g::u64_0146a8e8;
        w78 = asbits((double)x49 * asdouble(w79));
    }
    uint64_t w80{};
    if (0.0f > x52)
        w80 = asbits(asdouble(w78) + (double)-(x52 * 4.0f));
    else
    {
        const uint64_t w81 = g::u64_0146a8f8;
        w80 = asbits(asdouble(w78) + (double)x51 * asdouble(w81));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c63a8u, 0x13c63acu>()), 0, (float)asdouble(w80), (float)asdouble(w75), (float)asdouble(w71));
    const float x53 = at<float>(fr + 4);
    const float x54 = fin(x53);
    uint64_t w83{};
    if (0.0f > x54)
    {
        const uint64_t w82 = g::u64_0146a908;
        w83 = asbits(0.0 - (double)x53 * asdouble(w82));
    }
    else
    {
        const uint64_t w84 = g::u64_0146a900;
        w83 = asbits((double)x53 * asdouble(w84));
    }
    const float x55 = at<float>(fr);
    const float x56 = fin(x55);
    uint64_t w86{};
    if (0.0f > x56)
    {
        const uint64_t w85 = g::u64_0146a918;
        w86 = asbits(asdouble(w83) - (double)x55 * asdouble(w85));
    }
    else
    {
        const uint64_t w87 = g::u64_0146a910;
        w86 = asbits(asdouble(w83) + (double)x55 * asdouble(w87));
    }
    uint64_t w89{};
    if (0.0f > x54)
    {
        const uint64_t w88 = g::u64_0146a928;
        w89 = asbits(0.0 - (double)x53 * asdouble(w88));
    }
    else
    {
        const uint64_t w90 = g::u64_0146a920;
        w89 = asbits((double)x53 * asdouble(w90));
    }
    uint64_t w91{};
    if (0.0f > x56)
        w91 = asbits(asdouble(w89) + 0.0);
    else
        w91 = asbits(asdouble(w89) + (double)x55 * -2.5);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c6580u, 0x13c6584u>()), 0, (float)asdouble(w91), (float)asdouble(w86), 0.0f);
    const float x57 = at<float>(fr + 4);
    const float x58 = fin(x57);
    uint64_t w93{};
    if (0.0f > x58)
    {
        const uint64_t w92 = g::u64_0146a938;
        w93 = asbits(0.0 - (double)x57 * asdouble(w92));
    }
    else
    {
        const uint64_t w94 = g::u64_0146a930;
        w93 = asbits((double)x57 * asdouble(w94));
    }
    const float x59 = at<float>(fr);
    const float x60 = fin(x59);
    uint64_t w95{};
    if (0.0f > x60)
        w95 = asbits(asdouble(w93) + 0.0);
    else
    {
        const uint64_t w96 = g::u64_0146a940;
        w95 = asbits(asdouble(w93) + (double)x59 * asdouble(w96));
    }
    uint64_t w98{};
    if (0.0f > x58)
    {
        const uint64_t w97 = g::u64_0146a950;
        w98 = asbits(0.0 - (double)x57 * asdouble(w97));
    }
    else
    {
        const uint64_t w99 = g::u64_0146a948;
        w98 = asbits((double)x57 * asdouble(w99));
    }
    uint64_t w101{};
    if (0.0f > x60)
    {
        const uint64_t w100 = g::u64_0146a960;
        w101 = asbits(asdouble(w98) - (double)x59 * asdouble(w100));
    }
    else
    {
        const uint64_t w102 = g::u64_0146a958;
        w101 = asbits(asdouble(w98) + (double)x59 * asdouble(w102));
    }
    const int32_t n6 = at<int32_t>(linked<0x13c6758u, 0x13c676cu>());
    const float x61 = 0.0f > x58 ? (float)((double)x57 * -11.5) : g::f32_0146a758;
    set_node_data_expression(p1, n6, 0, (float)asdouble(w101), (float)asdouble(w95), x61);
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w104{};
    if (0.0f > x63)
    {
        const uint64_t w103 = g::u64_0146a970;
        w104 = asbits(0.0 - (double)x62 * asdouble(w103));
    }
    else
    {
        const uint64_t w105 = g::u64_0146a968;
        w104 = asbits((double)x62 * asdouble(w105));
    }
    const float x64 = at<float>(fr);
    const float x65 = fin(x64);
    uint64_t w107{};
    if (0.0f > x65)
    {
        const uint64_t w106 = g::u64_0146a978;
        w107 = asbits(asdouble(w104) - (double)x64 * asdouble(w106));
    }
    else
        w107 = asbits(asdouble(w104) + 0.0);
    uint64_t w108{};
    if (0.0f > x63)
        w108 = 0ull;
    else
    {
        const uint64_t w109 = g::u64_0146a980;
        w108 = asbits((double)x62 * asdouble(w109));
    }
    uint64_t w110{};
    if (0.0f > x65)
        w110 = asbits(asdouble(w108) + 0.0);
    else
    {
        const uint64_t w111 = g::u64_0146a988;
        w110 = asbits(asdouble(w108) + (double)x64 * asdouble(w111));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c6940u, 0x13c6944u>()), 1, (float)asdouble(w110), (float)asdouble(w107), 0.0f);
    const float x66 = at<float>(fr + 4);
    const float x67 = fin(x66);
    uint64_t w112{};
    if (0.0f > x67)
        w112 = asbits((double)-(x67 * 3.0f));
    else
    {
        const uint64_t w113 = g::u64_0146a990;
        w112 = asbits((double)x66 * asdouble(w113));
    }
    const float x68 = at<float>(fr);
    const float x69 = fin(x68);
    uint64_t w115{};
    if (0.0f > x69)
    {
        const uint64_t w114 = g::u64_0146a9a0;
        w115 = asbits(asdouble(w112) - (double)x68 * asdouble(w114));
    }
    else
    {
        const uint64_t w116 = g::u64_0146a998;
        w115 = asbits(asdouble(w112) + (double)x68 * asdouble(w116));
    }
    uint64_t w117{};
    if (0.0f > x67)
        w117 = asbits(0.0 - (double)x66 * 3.5);
    else
    {
        const uint64_t w118 = g::u64_0146a9a8;
        w117 = asbits((double)x66 * asdouble(w118));
    }
    uint64_t w120{};
    if (0.0f > x69)
    {
        const uint64_t w119 = g::u64_0146a9b0;
        w120 = asbits(asdouble(w117) - (double)x68 * asdouble(w119));
    }
    else
        w120 = asbits(asdouble(w117) + (double)x68 * -4.5);
    const int32_t n7 = at<int32_t>(linked<0x13c6b18u, 0x13c6b2cu>());
    uint64_t w121{};
    if (0.0f > x67)
        w121 = asbits((double)x66 * asdouble(g::u64_0146a9c0));
    else
    {
        const uint64_t w122 = g::u64_0146a9b8;
        w121 = asbits(0.0 - (double)x66 * asdouble(w122));
    }
    set_node_data_expression(p1, n7, 0, (float)asdouble(w120), (float)asdouble(w115), (float)asdouble(w121));
}

// test (0x13c6be0)
float test(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8)
{
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    double d1{}, d2{}, d3{}, d4{}, d5{}, d6{}, d7{};
    uint64_t w1{}, w2{};
    x9 = fin(x7);
    x10 = fin(x8);
    x11 = 0.0f > x10 ? -(x10 * fin(x6)) : x10 * fin(x5);
    d1 = (double)x11;
    if (0.0f > x9)
    {
        d2 = (double)x7;
        x12 = fin(-x3);
        if (cmp(d2, -0.5) <= 0)
        {
            x13 = x9 * x12;
            d3 = d2 + 0.5;
            d4 = d3 + d3;
            w1 = asbits((double)(x13 + x13) * (d4 + 1.0) - d4 * (double)(x9 * fin(-x4)) + d1);
            goto L_13c6dfc;
        }
        x14 = x9 * x12;
    }
    else
    {
        d5 = (double)x7;
        x14 = x9 * fin(x1);
        if (cmp(d5, 0.5) >= 0)
        {
            d6 = d5 - 0.5;
            d7 = d6 + d6;
            w2 = asbits((double)(x14 + x14) * (1.0 - d7) + d7 * (double)(x9 * fin(x2)));
            goto L_13c6d44;
        }
    }
    w2 = asbits((double)(x14 + x14));
L_13c6d44:;
    w1 = asbits(asdouble(w2) + asdouble(asbits(d1)));
L_13c6dfc:;
    return (float)asdouble(w1);
}

// gamecore_sub_013C6E38 (0x13c6e38)
void gamecore_sub_013C6E38(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.0f;
    const float x8 = fin(x3) * 0.0f;
    at<float>(fr + 4) = x2;
    float x9 = -x8;
    at<float>(fr) = x1;
    const float x10 = 1.15f >= x6 ? 1.15f : x1;
    const float x11 = x6 < -1.15f ? x1 : -1.15f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.0f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    const float x23 = test(20.5f, 33.429996f, 1.13f, 1.2299999f, 1.13f, 1.13f, x2, x22);
    const float x24 = test(-8.5f, -13.709999f, -9.809999f, -21.609999f, -8.309999f, -13.509999f, at<float>(fr + 4), at<float>(fr));
    const float x25 = test(-25.48f, -21.96f, 6.74f, -3.76f, -6.4599996f, 13.929999f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c70b8u, 0x13c70c0u>()), 0, x23, x24, -x25);
    const float x26 = test(-17.73f, -16.169998f, -15.7699995f, -36.37f, -10.969999f, -18.269999f, at<float>(fr + 4), at<float>(fr));
    const float x27 = test(2.08f, 6.66f, 9.059999f, 8.959999f, 6.8599997f, 6.7599998f, at<float>(fr + 4), at<float>(fr));
    const float x28 = test(-21.839998f, -24.789999f, -5.79f, 0.51f, -16.689999f, 1.31f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c71dcu, 0x13c71e4u>()), 0, x26, x27, -x28);
    const float x29 = test(9.349999f, 20.3f, 12.799999f, 21.699999f, 6.2f, 9.599999f, at<float>(fr + 4), at<float>(fr));
    const float x30 = test(-6.85f, 12.349999f, -6.6499996f, -11.549999f, 10.849999f, -7.85f, at<float>(fr + 4), at<float>(fr));
    const float x31 = test(36.179996f, 26.779999f, 10.78f, 7.58f, 4.9799995f, -11.82f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c72f8u, 0x13c7300u>()), 0, x29, x30, -x31);
    const float x32 = test(-12.62f, -12.419999f, -16.119999f, -24.32f, -14.32f, 2.1799998f, at<float>(fr + 4), at<float>(fr));
    const float x33 = test(28.339998f, 27.49f, -0.11f, -8.709999f, -8.41f, -2.81f, at<float>(fr + 4), at<float>(fr));
    const float x34 = test(-13.03f, -22.529999f, -13.929999f, -15.33f, -50.53f, 17.869999f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c741cu, 0x13c7424u>()), 0, x32, x33, -x34);
    const float x35 = test(18.089998f, 36.94f, -10.719999f, -18.16f, 2.54f, 2.54f, at<float>(fr + 4), at<float>(fr));
    const float x36 = test(13.28f, 8.129999f, 6.45f, -0.96999997f, 28.13f, 13.129999f, at<float>(fr + 4), at<float>(fr));
    const float x37 = test(0.38f, 0.39f, 0.39f, 0.67999995f, 0.39f, 0.39f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7520u, 0x13c7528u>()), 0, x35, x36, -x37);
    const float x38 = test(-1.0799999f, -7.4799995f, 18.119999f, -10.879999f, 16.72f, 9.82f, at<float>(fr + 4), at<float>(fr));
    const float x39 = test(4.47f, 4.12f, -0.88f, -52.48f, 5.72f, 10.82f, at<float>(fr + 4), at<float>(fr));
    const float x40 = test(-19.99f, -31.3f, 4.41f, 47.41f, -17.689999f, -39.39f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7644u, 0x13c764cu>()), 0, x38, x39, -x40);
    const float x41 = test(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x42 = test(-20.039999f, -20.039999f, -11.44f, -7.74f, 4.54f, 12.66f, at<float>(fr + 4), at<float>(fr));
    const float x43 = test(45.559998f, 12.599999f, 8.599999f, 0.0f, 29.3f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7720u, 0x13c7728u>()), 1, x41, x42, -x43);
    const float x44 = test(-34.949997f, 84.009995f, 78.009995f, 0.80999994f, 37.21f, -4.1899996f, at<float>(fr + 4), at<float>(fr));
    const float x45 = test(-19.25f, -46.109997f, -26.609999f, 7.49f, -23.509998f, -0.41f, at<float>(fr + 4), at<float>(fr));
    const float x46 = test(12.15f, -41.879997f, -45.48f, 29.31f, -71.189995f, 24.32f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7840u, 0x13c7848u>()), 0, x44, x45, -x46);
    const float x47 = test(3.06f, 3.06f, 3.6599998f, 3.06f, 6.3599997f, 3.06f, at<float>(fr + 4), at<float>(fr));
    const float x48 = test(5.87f, 1.77f, 2.9699998f, 9.969999f, 0.06999999f, 9.969999f, at<float>(fr + 4), at<float>(fr));
    const float x49 = test(1.15f, 1.15f, 1.15f, 1.15f, 1.15f, 1.15f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c791cu, 0x13c7924u>()), 0, x47, x48, -x49);
    const float x50 = test(-11.4f, -6.85f, -5.35f, -11.25f, -9.75f, 2.75f, at<float>(fr + 4), at<float>(fr));
    const float x51 = test(3.9799998f, 4.7799997f, 8.879999f, -7.4199996f, 9.58f, 5.2799997f, at<float>(fr + 4), at<float>(fr));
    const float x52 = test(-11.639999f, -34.989998f, -45.089996f, -24.289999f, -20.89f, -14.19f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7a2cu, 0x13c7a34u>()), 0, x50, x51, -x52);
    const float x53 = test(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x54 = test(1.28f, -4.22f, -8.32f, -6.22f, 4.8799996f, 14.179999f, at<float>(fr + 4), at<float>(fr));
    const float x55 = test(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7af0u, 0x13c7af8u>()), 1, x53, x54, -x55);
}

// horse_hoist_sword (0x13c7b40)
float horse_hoist_sword(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8)
{
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    double d1{}, d2{}, d3{}, d4{}, d5{}, d6{}, d7{};
    uint64_t w1{}, w2{};
    x9 = fin(x7);
    x10 = fin(x8);
    x11 = 0.0f > x10 ? -(x10 * fin(x6)) : x10 * fin(x5);
    d1 = (double)x11;
    if (0.0f > x9)
    {
        d2 = (double)x7;
        x12 = fin(-x3);
        if (cmp(d2, -0.5) <= 0)
        {
            x13 = x9 * x12;
            d3 = d2 + 0.5;
            d4 = d3 + d3;
            w1 = asbits((double)(x13 + x13) * (d4 + 1.0) - d4 * (double)(x9 * fin(-x4)) + d1);
            goto L_13c7d5c;
        }
        x14 = x9 * x12;
    }
    else
    {
        d5 = (double)x7;
        x14 = x9 * fin(x1);
        if (cmp(d5, 0.5) >= 0)
        {
            d6 = d5 - 0.5;
            d7 = d6 + d6;
            w2 = asbits((double)(x14 + x14) * (1.0 - d7) + d7 * (double)(x9 * fin(x2)));
            goto L_13c7ca4;
        }
    }
    w2 = asbits((double)(x14 + x14));
L_13c7ca4:;
    w1 = asbits(asdouble(w2) + asdouble(asbits(d1)));
L_13c7d5c:;
    return (float)asdouble(w1);
}

// gamecore_sub_013C7D98 (0x13c7d98)
void gamecore_sub_013C7D98(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.0f;
    const float x8 = fin(x3) * 0.0f;
    at<float>(fr + 4) = x2;
    float x9 = -x8;
    at<float>(fr) = x1;
    const float x10 = 1.15f >= x6 ? 1.15f : x1;
    const float x11 = x6 < -1.15f ? x1 : -1.15f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.0f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    const float x23 = horse_hoist_sword(10.599999f, 10.599999f, -0.88f, 0.0f, -9.5f, 14.799999f, x2, x22);
    const float x24 = horse_hoist_sword(-4.5f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x25 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7fc8u, 0x13c7fccu>()), 0, x23, x24, -x25);
    const float x26 = horse_hoist_sword(8.9f, 19.8f, 0.0f, -16.599998f, -8.599999f, 2.8999999f, at<float>(fr + 4), at<float>(fr));
    const float x27 = horse_hoist_sword(0.0f, 0.0f, -20.5f, -20.5f, -7.7f, -4.8999996f, at<float>(fr + 4), at<float>(fr));
    const float x28 = horse_hoist_sword(6.7f, 6.7f, 0.0f, 21.0f, -23.099998f, 39.399998f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c80c8u, 0x13c80d0u>()), 0, x26, x27, -x28);
    const float x29 = horse_hoist_sword(0.0f, 0.0f, -5.1f, 16.699999f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x30 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x31 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8164u, 0x13c816cu>()), 0, x29, x30, -x31);
    const float x32 = horse_hoist_sword(0.0f, -5.1f, 2.5f, -5.1f, 0.0f, 6.7f, at<float>(fr + 4), at<float>(fr));
    const float x33 = horse_hoist_sword(17.5f, 29.8f, 0.0f, 0.0f, 0.0f, 1.8f, at<float>(fr + 4), at<float>(fr));
    const float x34 = horse_hoist_sword(0.0f, 0.0f, 8.099999f, 8.099999f, -32.899998f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8220u, 0x13c8228u>()), 0, x32, x33, -x34);
    const float x35 = horse_hoist_sword(7.2f, 22.0f, -16.599998f, -25.699999f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x36 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 11.599999f, at<float>(fr + 4), at<float>(fr));
    const float x37 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c82d0u, 0x13c82d8u>()), 0, x35, x36, -x37);
    const float x38 = horse_hoist_sword(0.0f, -20.3f, -17.8f, -17.699999f, 0.0f, -18.8f, at<float>(fr + 4), at<float>(fr));
    const float x39 = horse_hoist_sword(5.2f, 7.3999996f, -10.9f, -50.899998f, 8.299999f, -4.5f, at<float>(fr + 4), at<float>(fr));
    const float x40 = horse_hoist_sword(-27.699999f, 0.0f, 0.0f, 0.0f, -29.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c83b8u, 0x13c83c0u>()), 0, x38, x39, -x40);
    const float x41 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x42 = horse_hoist_sword(0.0f, -10.4f, 27.3f, 0.0f, 48.6f, 19.3f, at<float>(fr + 4), at<float>(fr));
    const float x43 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c846cu, 0x13c8474u>()), 1, x41, x42, -x43);
    const float x44 = horse_hoist_sword(2.8f, 22.199999f, 11.69f, -18.5f, -24.3f, -17.0f, at<float>(fr + 4), at<float>(fr));
    const float x45 = horse_hoist_sword(9.799999f, -14.599999f, 21.0f, -32.3f, -2.6999998f, 25.599998f, at<float>(fr + 4), at<float>(fr));
    const float x46 = horse_hoist_sword(-31.8f, -62.199997f, -30.769999f, 15.799999f, -29.5f, 12.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8578u, 0x13c8580u>()), 0, x44, x45, -x46);
    const float x47 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x48 = horse_hoist_sword(0.0f, 13.299999f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x49 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8614u, 0x13c861cu>()), 0, x47, x48, -x49);
    const float x50 = horse_hoist_sword(0.0f, -3.6f, -13.9f, -13.9f, -12.299999f, 16.8f, at<float>(fr + 4), at<float>(fr));
    const float x51 = horse_hoist_sword(8.599999f, 17.9f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x52 = horse_hoist_sword(0.0f, 25.099998f, 13.799999f, 13.799999f, 14.799999f, 28.4f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c86f0u, 0x13c86f8u>()), 0, x50, x51, -x52);
}

// gamecore_sub_013C8748 (0x13c8748)
void gamecore_sub_013C8748(gptr<S0552> p1, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const int32_t n1 = at<int32_t>(linked<0x13c875cu, 0x13c877cu>());
    const float x5 = 0.0f > x4 ? x4 * -4e+01f : x4 * -1e+01f;
    set_node_data_expression(p1, n1, 1, x5, 0.0f, 0.0f);
    const float x6 = 0.0f > x3 ? 0.0f : x3 * 14.9f;
    const float x7 = 0.0f > x4 ? x4 * -4e+01f : x4 * -1e+01f;
    const int32_t n2 = at<int32_t>(linked<0x13c8808u, 0x13c8814u>());
    const float x8 = 0.0f > x3 ? -(x3 * 18.0f) : x3 * -20.375f;
    const float x9 = 0.0f > x3 ? -(x3 * -33.5f) : x3 * 17.348f;
    set_node_data_expression(p1, n2, 0, x8, x9, -(x6 + x7));
    const int32_t n3 = at<int32_t>(linked<0x13c887cu, 0x13c888cu>());
    const float x10 = 0.0f > x3 ? -(x3 * 8.0f) : x3 * -1.7099999f;
    const float x11 = 0.0f > x3 ? 0.0f : x3 * -3.3999999f;
    const float x12 = 0.0f > x3 ? g::f32_0146a9c8 : -(x3 * -8.049999f);
    set_node_data_expression(p1, n3, 0, x10, x11, x12);
    const float x13 = x4 * -3e+01f;
    const float x14 = 0.0f > x3 ? x13 - x3 * 3.3999999f : x3 * 24.06f + x13;
    const int32_t n4 = at<int32_t>(linked<0x13c895cu, 0x13c8968u>());
    const float x15 = 0.0f > x3 ? -(x3 * 9.299999f) : x3 * -17.98f;
    const float x16 = 0.0f > x3 ? 0.0f : x3 * 7.5f;
    set_node_data_expression(p1, n4, 0, x15, x16, -x14);
    const int32_t n5 = at<int32_t>(linked<0x13c89b8u, 0x13c89c8u>());
    const float x17 = 0.0f > x3 ? -(x3 * 6.3999996f) : x3 * -14.7699995f;
    const float x18 = 0.0f > x3 ? 0.0f : x3 * 17.99f;
    set_node_data_expression(p1, n5, 0, x17, x18, 0.0f);
    const int32_t n6 = at<int32_t>(linked<0x13c8a28u, 0x13c8a34u>());
    const float x19 = 0.0f > x3 ? -(x3 * 22.599998f) : x3 * 1.6899999f;
    const float x20 = 0.0f > x3 ? -(x3 * -2.6f) : x3 * 4.97f;
    const float x21 = 0.0f > x3 ? x3 * -41.3f : -(x3 * -27.099998f);
    set_node_data_expression(p1, n6, 0, x19, x20, x21);
    const int32_t n7 = at<int32_t>(linked<0x13c8ae4u, 0x13c8af4u>());
    const float x22 = 0.0f > x3 ? 0.0f : x3 * -7.9799995f;
    set_node_data_expression(p1, n7, 0, 0.0f, x22, 0.0f);
    const float x23 = 0.0f > x3 ? -(x3 * 9.0f) : x3 * -18.939999f;
    const float x24 = 0.0f > x4 ? x4 * -1e+01f : x4 * -3e+01f;
    const int32_t n8 = at<int32_t>(linked<0x13c8b84u, 0x13c8b90u>());
    const float x25 = 0.0f > x3 ? -(x3 * 4.3999996f) : x3 * -23.419998f;
    set_node_data_expression(p1, n8, 0, x25, x23 + x24, 0.0f);
    const int32_t n9 = at<int32_t>(linked<0x13c8bd0u, 0x13c8bdcu>());
    const float x26 = 0.0f > x3 ? -(x3 * 17.599998f) : x3 * -5.8399997f;
    const float x27 = 0.0f > x3 ? -(x3 * 15.2f) : x3 * -21.196f;
    const float x28 = 0.0f > x3 ? x3 * 7.7f : -(x3 * 35.786f);
    set_node_data_expression(p1, n9, 0, x26, x27, x28);
    const int32_t n10 = at<int32_t>(linked<0x13c8c8cu, 0x13c8c9cu>());
    const float x29 = 0.0f > x3 ? -(x3 * 35.5f) : x3 * 9.19f;
    const float x30 = 0.0f > x3 ? x3 * 11.2f : -(x3 * -12.91f);
    set_node_data_expression(p1, n10, 0, x29, 0.0f, x30);
}

// get_sight_on_cntrl_param_player_expression (0x13c8d28)
void get_sight_on_cntrl_param_player_expression(int32_t n1, gptr<S7961> p1, gptr<S7962> p2, gptr<S7963> p3, gptr<S7964> p4, gptr<S7965> p5, gptr<S7966> p6, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t nd{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{};
    bool b1{};
    at<int32_t>(fr + 48) = n1;
    n3 = at<int32_t>(sp + 88);
    at<int32_t>(fr + 52) = n2;
    n4 = at<int32_t>(sp + 64);
    n5 = at<int32_t>(sp + 72);
    p7 = slot::GetCharacterClass(n3, xd, nd, 0x13c8d84u);
    p8 = at<int32_t>(p7 + 1400);
    n6 = p8 == 0 ? int32_t(1) : int32_t((uint32_t)at<int32_t>(p8 + 108) >> 10 & 0x1fu);
    at<int32_t>(at<int32_t>(fr + 48)) = 0;
    b1 = n6 < 13;
    p1->i32_0000 = 2;
    p2->i32_0000 = 0;
    p3->i32_0000 = 0;
    p9 = at<int32_t>(fr + 52);
    x1 = p3->f32_0000;
    p5->f32_0000 = x1;
    p4->f32_0000 = x1;
    at<float>(p9) = x1;
    p6->f32_0000 = x1;
    at<float>(at<int32_t>(sp + 8)) = x1;
    at<float>(at<int32_t>(sp)) = x1;
    at<int32_t>(at<int32_t>(sp + 32)) = 0;
    at<int32_t>(at<int32_t>(sp + 24)) = 0;
    at<int32_t>(at<int32_t>(sp + 16)) = 0;
    at<float>(at<int32_t>(sp + 56)) = x1;
    at<float>(at<int32_t>(sp + 48)) = x1;
    at<float>(at<int32_t>(sp + 40)) = x1;
    at<float>(n4) = 89.0f;
    at<float>(n5) = -89.0f;
    at<float>(at<int32_t>(sp + 80)) = x1;
    if (b1)
    {
        if (n6 < 11)
        {
            n7 = (int32_t)(n6 < 24);
            goto L_13c8e4c;
        }
        p2->i32_0000 = 1;
    }
    n7 = (int32_t)(n6 < 24);
L_13c8e4c:;
    if (n7 == 0 || b1)
        p3->f32_0000 = 0.29999998f;
    else
        p3->f32_0000 = 0.5f;
    if (n6 < 27 && n6 >= 25)
    {
        p4->f32_0000 = 1e+01f;
        p5->f32_0000 = -1e+01f;
        p6->f32_0000 = 8e+01f;
        at<float>(at<int32_t>(fr + 52)) = -8e+01f;
    }
    if (n6 != 13)
    {
        if (n6 >= 14)
        {
            if (n6 != 24)
                goto L_13c8f1c;
        }
        else if (n6 != 2)
        {
            n8 = (int32_t)((uint32_t)(n6 - 3) < 24u);
            goto L_13c8f20;
        }
    }
    at<float>(at<int32_t>(sp)) = 3e+01f;
    at<float>(at<int32_t>(sp + 8)) = -3e+01f;
L_13c8f1c:;
    n8 = (int32_t)((uint32_t)(n6 - 3) < 24u);
L_13c8f20:;
    if (n8 == 0)
        n9 = (int32_t)(n6 < 26);
    else
    {
        switch (n6 - 3)
        {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 22: case 23:
        {
            if ((uint32_t)(n6 - 25) >= 2u)
                p1->i32_0000 = 1;
            else
            {
                at<int32_t>(at<int32_t>(fr + 48)) = 1;
                p1->i32_0000 = 0;
            }
            gamecore_sub_013BBE20(fr, n6);
            x2 = at<float>(fr + 4);
            n10 = at<int32_t>(fr + 12);
            at<int32_t>(at<int32_t>(sp + 16)) = 1;
            at<float>(at<int32_t>(sp + 40)) = x2;
            if (n10 == 0)
                at<int32_t>(at<int32_t>(sp + 24)) = 1;
            if (at<int32_t>(fr + 20) != 0)
                x3 = at<float>(fr + 8);
            else
            {
                at<int32_t>(at<int32_t>(sp + 32)) = 1;
                x3 = at<float>(fr + 8);
            }
            x4 = at<float>(fr + 16);
            at<float>(n4) = x3;
            at<float>(at<int32_t>(sp + 48)) = x3;
            at<float>(n5) = x4;
            at<float>(at<int32_t>(sp + 56)) = x4;
            at<float>(n4) = fin(at<float>(n4)) + 1.0f;
            at<float>(n5) = fin(at<float>(n5)) - 1.0f;
            goto L_13c8fec;
        }
        case 10: case 21:
        {
            goto L_13c8fec;
        }
        default: __builtin_unreachable();
        }
L_13c8fec:;
        n9 = (int32_t)(n6 < 26);
    }
    if (n9 != 0)
    {
        p10 = at<int32_t>(sp + 80);
        if (n7 == 0)
        {
            at<float>(p10) = -5.0f;
            return;
        }
    }
    at<float>(at<int32_t>(sp + 80)) = 5.0f;
}

// gamecore_sub_013C9050 (0x13c9050)
float gamecore_sub_013C9050(int32_t n1, int32_t n2, gptr<S7867> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n3{}, n4{};
    float x1{};
    uint32_t p2{};
    n3 = nico_playerGetExpressionChange(n1, fr);
    constructor_expression_change(n3);
    if (n2 >= 3)
    {
        if (n2 >= 13 && (n2 >= 24 || n2 < 14))
            goto L_13c90f8;
        gamecore_sub_013BBE20(fr, n2);
        add_element_expression_change(n3, n2, at<int32_t>(fr + 12), at<int32_t>(fr + 20), fin(at<float>(fr + 4)) * 0.017453292f, fin(at<float>(fr + 8)) * 0.017453292f, fin(at<float>(fr + 16)) * 0.017453292f);
    }
L_13c90f8:;
    n4 = is_doing_nico_sight_on(p1);
    if (n4 != 1)
        x1 = 0.0f;
    else
        z2c::get_object_local_base_yaw_nico_sight_on(n4, p1, 0, fr, x1);
    p2 = doit_expression_change(n3, n2, n1, x1, fr);
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// gamecore_sub_013C9158 (0x13c9158)
int32_t gamecore_sub_013C9158(uint32_t n1)
{
    if (n1 >= 24u)
        return 0;
    switch (n1)
    {
    case 0: case 1: case 4: case 6: case 8: case 10: case 12: case 15: case 17: case 19: case 21: case 23:
    {
        return 1;
    }
    case 2: case 3: case 5: case 7: case 9: case 11: case 13: case 14: case 16: case 18: case 20: case 22:
    {
        return 0;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_013C9190 (0x13c9190)
void gamecore_sub_013C9190(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    gamecore_sub_013C7D98(n1, x1, x2, x3, x4, sp);
}

// gamecore_sub_013C91A8 (0x13c91a8)
void gamecore_sub_013C91A8(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.04363323f;
    const float x8 = fin(x4) * 0.04363323f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.0f >= x6 ? 1.0f : x1;
    const float x11 = x6 < -1.0f ? x1 : -1.0f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9390 (0x13c9390)
void gamecore_sub_013C9390(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9578 (0x13c9578)
void gamecore_sub_013C9578(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9760 (0x13c9760)
void gamecore_sub_013C9760(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9948 (0x13c9948)
void gamecore_sub_013C9948(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// tryToCheckCollision6Dir (0x13c9b30)
int32_t tryToCheckCollision6Dir(gptr<S1105> p1, gptr<S7967> p2, gptr<S4069> p3, gptr<S7968> p4, gptr<S7543> p5, gptr<S7541> p6, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint32_t nd{}, n5{}, n11{}, n16{}, n21{}, n26{}, n31{};
    int32_t n2{}, n3{}, n4{}, n6{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n22{}, n23{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n32{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{};
    x2 = g::f32_0146aa90;
    q1 = p5->q_0000;
    p3->q_0000 = q1;
    x3 = fin(p3->f32_0004) + fin(x1);
    p3->f32_0004 = x3;
    p6->f32_0054 = x3;
    p6->f32_0004 = x3;
    p6->f32_0014 = x3;
    p6->f32_0024 = x3;
    p6->f32_0034 = x3;
    p6->f32_0044 = x3;
    vu.hset(2, q1.hi);
    n2 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 80, n1, fr, xd, nd, 0x13c9bbcu);
    if (n2 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9bccu);
        q2 = p2->q_0000;
        x4 = p4->f32_0e34;
        at<q128>(fr + 160) = q2;
        vu.hset(2, q2.hi);
        tick(8);
        n3 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x4, 0.5f, 0.0f, fr);
        if (n3 != 0)
            n4 = 1;
        else
        {
            w1 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9c1cu);
            if (!(0ull < (w1 & 4ull)))
            {
                n5 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9c3cu);
                if ((n5 & 1) == 0)
                {
                    n4 = 0;
                    goto L_13c9c78;
                }
                w2 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9c58u);
                if ((w2 & 2ull) >= 1ull)
                {
                    n4 = 0;
                    goto L_13c9c78;
                }
            }
            n4 = 1;
        }
L_13c9c78:;
        if (n4 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9c88u);
            x5 = -at<float>(fr + 180);
            if (fin(x5) >= fin(x2))
            {
                n6 = 0;
                x5 = x2;
            }
            else
                n6 = 1;
            if (n6 != 0)
                return at<int32_t>(linked<0x13c9ca8u, 0x13c9cb0u>());
            x2 = x5;
        }
    }
    n8 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 64, n1, fr, xd, nd, 0x13c9cccu);
    if (n8 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9cdcu);
        q3 = p2->q_0000;
        x6 = p4->f32_0e34;
        at<q128>(fr + 160) = q3;
        vu.hset(2, q3.hi);
        tick(8);
        n9 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x6, 0.5f, 0.0f, fr);
        if (n9 != 0)
            n10 = 1;
        else
        {
            w3 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9d2cu);
            if (!(0ull < (w3 & 4ull)))
            {
                n11 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9d4cu);
                if ((n11 & 1) == 0)
                {
                    n10 = 0;
                    goto L_13c9d88;
                }
                w4 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9d68u);
                if ((w4 & 2ull) >= 1ull)
                {
                    n10 = 0;
                    goto L_13c9d88;
                }
            }
            n10 = 1;
        }
L_13c9d88:;
        if (n10 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9d98u);
            x7 = -at<float>(fr + 180);
            if (fin(x7) >= fin(x2))
            {
                n12 = 0;
                x7 = x2;
            }
            else
                n12 = 1;
            if (n12 != 0)
                return at<int32_t>(linked<0x13c9db8u, 0x13c9dc0u>());
            x2 = x7;
        }
    }
    n13 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 48, n1, fr, xd, nd, 0x13c9ddcu);
    if (n13 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9decu);
        q4 = p2->q_0000;
        x8 = p4->f32_0e34;
        at<q128>(fr + 160) = q4;
        vu.hset(2, q4.hi);
        tick(8);
        n14 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x8, 0.5f, 0.0f, fr);
        if (n14 != 0)
            n15 = 1;
        else
        {
            w5 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9e3cu);
            if (!(0ull < (w5 & 4ull)))
            {
                n16 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9e5cu);
                if ((n16 & 1) == 0)
                {
                    n15 = 0;
                    goto L_13c9e98;
                }
                w6 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9e78u);
                if ((w6 & 2ull) >= 1ull)
                {
                    n15 = 0;
                    goto L_13c9e98;
                }
            }
            n15 = 1;
        }
L_13c9e98:;
        if (n15 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9ea8u);
            x9 = -at<float>(fr + 180);
            if (fin(x9) >= fin(x2))
            {
                n17 = 0;
                x9 = x2;
            }
            else
                n17 = 1;
            if (n17 != 0)
                return at<int32_t>(linked<0x13c9ec8u, 0x13c9ed0u>());
            x2 = x9;
        }
    }
    n18 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 32, n1, fr, xd, nd, 0x13c9eecu);
    if (n18 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9efcu);
        q5 = p2->q_0000;
        x10 = p4->f32_0e34;
        at<q128>(fr + 160) = q5;
        vu.hset(2, q5.hi);
        tick(8);
        n19 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x10, 0.5f, 0.0f, fr);
        if (n19 != 0)
            n20 = 1;
        else
        {
            w7 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9f4cu);
            if (!(0ull < (w7 & 4ull)))
            {
                n21 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9f6cu);
                if ((n21 & 1) == 0)
                {
                    n20 = 0;
                    goto L_13c9fa8;
                }
                w8 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9f88u);
                if ((w8 & 2ull) >= 1ull)
                {
                    n20 = 0;
                    goto L_13c9fa8;
                }
            }
            n20 = 1;
        }
L_13c9fa8:;
        if (n20 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9fb8u);
            x11 = -at<float>(fr + 180);
            if (fin(x11) >= fin(x2))
            {
                n22 = 0;
                x11 = x2;
            }
            else
                n22 = 1;
            if (n22 != 0)
                return at<int32_t>(linked<0x13c9fd8u, 0x13c9fe0u>());
            x2 = x11;
        }
    }
    n23 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 16, n1, fr, xd, nd, 0x13c9ffcu);
    if (n23 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13ca00cu);
        q6 = p2->q_0000;
        x12 = p4->f32_0e34;
        at<q128>(fr + 160) = q6;
        vu.hset(2, q6.hi);
        tick(8);
        n24 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x12, 0.5f, 0.0f, fr);
        if (n24 != 0)
            n25 = 1;
        else
        {
            w9 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca05cu);
            if (!(0ull < (w9 & 4ull)))
            {
                n26 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca07cu);
                if ((n26 & 1) == 0)
                {
                    n25 = 0;
                    goto L_13ca0b8;
                }
                w10 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca098u);
                if ((w10 & 2ull) >= 1ull)
                {
                    n25 = 0;
                    goto L_13ca0b8;
                }
            }
            n25 = 1;
        }
L_13ca0b8:;
        if (n25 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13ca0c8u);
            x13 = -at<float>(fr + 180);
            if (fin(x13) >= fin(x2))
            {
                n27 = 0;
                x13 = x2;
            }
            else
                n27 = 1;
            if (n27 != 0)
                return at<int32_t>(linked<0x13ca0e8u, 0x13ca0f0u>());
            x2 = x13;
        }
    }
    n28 = slot::SCRGetCollision(p1, p3, p6, n1, fr, xd, nd, 0x13ca10cu);
    if (n28 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13ca11cu);
        q7 = p2->q_0000;
        x14 = p4->f32_0e34;
        at<q128>(fr + 160) = q7;
        vu.hset(2, q7.hi);
        tick(8);
        n29 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x14, 0.5f, 0.0f, fr);
        if (n29 != 0)
            n30 = 1;
        else
        {
            w11 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca16cu);
            if (!(0ull < (w11 & 4ull)))
            {
                n31 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca18cu);
                if ((n31 & 1) == 0)
                {
                    n30 = 0;
                    goto L_13ca1c8;
                }
                w12 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca1a8u);
                if ((w12 & 2ull) >= 1ull)
                {
                    n30 = 0;
                    goto L_13ca1c8;
                }
            }
            n30 = 1;
        }
L_13ca1c8:;
        if (n30 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13ca1d8u);
            n32 = fin(-at<float>(fr + 180)) < fin(x2) ? 1 : 0;
            if (n32 != 0)
                return at<int32_t>(linked<0x13ca1f4u, 0x13ca1fcu>());
        }
    }
    return 0;
}

// gamecore_sub_013CA238 (0x13ca238)
int32_t gamecore_sub_013CA238(gptr<S1105> p1, gptr<S7969> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{}, n4{};
    float xd{}, x1{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{};
    slot::GetGeometryPointerPosition(fr, p1, fr, xd, nd, 0x13ca270u);
    if (n1 == 0)
        n2 = 0;
    else
    {
        tick(8);
        n3 = charrootdyn_detectCharClimbableWall(fr + 16, p1, 1, fr, p2->p_0134, (uint32_t)p2 + 3616, 1.3f, 0.54999995f, 0.5f, 0.0f, fr);
        x1 = at<float>(fr + 72);
        if (n3 == 0)
            n2 = 0;
        else
        {
            if (fin(x1) >= 0.54999995f)
            {
                n4 = 0;
                goto L_13ca31c;
            }
            tick(8);
            n5 = IsGeoColStatus(fr + 80, 0x7c000000ull, 0x18000000ull, fr);
            if (n5 != 0)
            {
                n4 = 0;
                goto L_13ca31c;
            }
            tick(8);
            n6 = IsGeoColStatus(fr + 80, 0x3f800000000000ull, 0x27800000000000ull, fr);
            if (n6 != 0)
            {
                n4 = 0;
                goto L_13ca31c;
            }
            slot::CopyGeometryPointer(p1, fr + 80, xd, nd, 0x13ca314u);
            n2 = 4;
        }
    }
    n4 = n2;
L_13ca31c:;
    tick(8);
    n7 = IsGeoColStatus(p1, 2ull, 2ull, fr);
    tick(8);
    n8 = IsGeoColStatus(p1, 4ull, 4ull, fr);
    tick(8);
    n9 = IsGeoColStatus(p1, 1ull, 1ull, fr);
    if (n7 != 0)
        return n4 | 1;
    if (n8 != 0 || n9 != 0)
        return n4 | 2;
    return n4 | 1;
}

// gamecore_sub_013CA390 (0x13ca390)
int32_t gamecore_sub_013CA390(gptr<S7971> p1, int32_t n1, int32_t n2, uint32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x13ca3d8u);
    tick(8);
    const int32_t n6 = GetCharacterClassMotionInterpNodePosition(fr, n5, p1->p_0004);
    int32_t n7{};
    if (n6 == 0)
        n7 = n3;
    else
    {
        tick(8);
        const int32_t n8 = _SCRGetCollisionTwoBoneRay3D(fr + 16, p1->p_0000, p1->p_0004, g::a_01465880, n4, g::a_013cb8e8, 0, fr);
        if (n8 == 0)
            n7 = n3;
        else
        {
            tick(8);
            const uint32_t n9 = gamecore_sub_013CA238(fr + 16, n5, p1->i32_0010, fr);
            int32_t n10{};
            if ((n9 & 4) == 0)
                n10 = n9 & 2;
            else
            {
                const int32_t n11 = p1->i32_000c;
                if (n11 >= 0)
                    slot::CharaCtrlSetScriptCtrlStatus(n4, n11, fr, xd, nd, 0x13ca454u);
                if (n1 == 0)
                    n10 = n9 & 2;
                else
                {
                    int32_t n12{};
                    if (p1->i32_0014 == 0)
                        n12 = n3;
                    else
                    {
                        slot::CopyGeometryPointer(n1, fr + 16, xd, nd, 0x13ca470u);
                        n12 = n3 | 1;
                    }
                    n10 = n9 & 2;
                    n3 = n12;
                }
            }
            int32_t n13{};
            if (n10 == 0)
            {
                n13 = n9 & 1;
                n7 = n3;
            }
            else
            {
                const int32_t n14 = p1->i32_000c;
                if (n14 >= 0)
                    slot::CharaCtrlSetScriptCtrlStatus(n4, n14, fr, xd, nd, 0x13ca494u);
                if (n2 == 0)
                {
                    n13 = n9 & 1;
                    n7 = n3;
                }
                else
                {
                    if (p1->i32_0014 == 0)
                        n7 = n3;
                    else
                    {
                        slot::CopyGeometryPointer(n2, fr + 16, xd, nd, 0x13ca4b0u);
                        n7 = n3 | 2;
                    }
                    n13 = n9 & 1;
                }
            }
            if (n13 == 0)
                return n7;
            const int32_t n15 = p1->i32_0008;
            if (n15 < 0)
                return n7;
            slot::CharaCtrlSetScriptCtrlStatus(n4, n15, fr, xd, nd, 0x13ca4d4u);
        }
    }
    return n7;
}

// gamecore_sub_013CA508 (0x13ca508)
int32_t gamecore_sub_013CA508(int32_t n1, int32_t n2, int32_t n3, gptr<S7977> p1, gptr<S3976> p2, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 1024;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n22{}, n17{}, n19{}, n20{}, n18{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n43{}, n44{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, n33{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, n42{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{};
    gptr<S4069> p3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    at<int32_t>(fr + 896) = n1;
    n7 = p2->i32_0000;
    at<int32_t>(fr + 900) = n2;
    at<int32_t>(fr + 908) = n7;
    at<int32_t>(fr + 904) = n3;
    if (n7 == 0)
    {
        n8 = p1;
        n9 = p2;
    }
    else
    {
        slot::GetGeometryPointerPosition(fr + 144, (uint32_t)p2 + 16, fr, xd, nd, 0x13ca564u);
        x1 = vu.get(35);
        x2 = vu.get(41);
        x3 = vu.get(42);
        x4 = vu.get(43);
    }
    p3 = p1->p_0134;
    n10 = slot::isysGroupForFirst(g::a_01465880, 0, n3, n8, n9, n4, n5, n6, fr, x5, nd, 0x13ca580u);
    w1 = vu.hget(2);
    n11 = 0;
    n12 = fr + 16;
    n13 = 0;
    for (;;)
    {
        tick(32);
        if (n10 == 0)
        {
            n14 = 0;
            break;
        }
        n13 = at<int32_t>(n10);
        vu.hset(2, w1);
        tick(8);
        n15 = CheckCollisionInsideOfObjectBoundary(n13, p3, 2.0f, fr, x5);
        w1 = vu.hget(2);
        if (n15 != 0)
        {
            if (n11 >= 32)
            {
                n14 = 1;
                break;
            }
            at<int32_t>(n12) = n13;
            n11 += 1;
            n12 += 4;
        }
        n16 = slot::isysGroupForNext(n10, x5, nd, 0x13ca5a8u);
        n10 = n16;
    }
    if (n13 != 0)
    {
        slot::isysGroupForExit(n13, 0, n17, n18, n19, n20, n21, n22, fr, x5, nd, 0x13ca5f8u);
        w1 = vu.hget(2);
    }
    n23 = n14 == 0 ? n11 : -1;
    at<int32_t>(fr + 912) = n23;
    if (n23 == 0)
        n24 = 0;
    else
    {
        q1 = p3->q_0000;
        at<q128>(fr + 336) = q1;
        n25 = n23 >= 0 ? fr + 16 : g::a_01465880;
        p4 = at<int32_t>(fr + 908) == 0 ? (uint32_t)0 : fr + 144;
        x6 = fin(at<float>(fr + 340)) + -0.5f;
        at<float>(fr + 340) = x6;
        if (p4 == 0 || fin(at<float>(p4 + 4)) - 0.099999994f >= x6)
        {
            n26 = 0;
            w2 = q1.hi;
            x7 = -1.0f;
            for (;;)
            {
                tick(32);
                x8 = fin(x7);
                if (8 == 0)
                    trap(0x13ca68cu);
                n27 = (int16_t)((n26 << 16) / 8);
                vu.hset(2, w2);
                slot::iosGetTableSin(n27, x9, nd, 0x13ca6a4u);
                x10 = fin(x9);
                at<int32_t>(fr + 372) = 0;
                at<float>(fr + 368) = x10 + x10;
                slot::iosGetTableCos(n27, x11, nd, 0x13ca6b8u);
                x12 = fin(x11);
                w3 = at<uint64_t>(fr + 368);
                at<int32_t>(fr + 380) = 0;
                at<uint64_t>(fr + 352) = w3;
                at<float>(fr + 376) = x12 + x12;
                at<uint64_t>(fr + 360) = at<uint64_t>(fr + 376);
                p5 = fr + 336;
                x13 = at<float>(p5 + 4);
                x14 = at<float>(p5 + 8);
                x15 = at<float>(p5 + 12);
                x16 = at<float>(fr + 356);
                x17 = at<float>(fr + 360);
                p6 = fr + 368;
                at<float>(p6) = vuadd(fin(at<float>(p5)), fin(at<float>(fr + 352)));
                at<float>(p6 + 4) = vuadd(fin(x13), fin(x16));
                at<float>(p6 + 8) = vuadd(fin(x14), fin(x17));
                at<float>(p6 + 12) = x15;
                n28 = at<int32_t>(fr + 912);
                if (n28 < 0)
                {
                    at<int32_t>(fr) = 0;
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n29 = slot::ClipCollisionDirectCallBack(fr + 256, fr + 336, fr + 368, n25, 0, 0, 0, 0, fr, xd, nd, 0x13ca74cu);
                    x1 = vu.get(35);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    x4 = vu.get(43);
                    w2 = vu.hget(2);
                }
                else
                {
                    at<int32_t>(fr) = 0;
                    at<int32_t>(fr + 8) = 0;
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n29 = slot::ClipCollisionDirectCallBackObjAry(fr + 256, fr + 336, fr + 368, n25, n28, 0, 0, 0, fr, xd, nd, 0x13ca71cu);
                    x1 = vu.get(35);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    x4 = vu.get(43);
                    w2 = vu.hget(2);
                }
                if (n29 != 0)
                {
                    x18 = at<float>(fr + 332);
                    p7 = fr + 336;
                    x19 = at<float>(p7 + 12);
                    x20 = vusub(fin(at<float>(fr + 320)), fin(at<float>(p7)));
                    x21 = vusub(fin(at<float>(fr + 324)), fin(at<float>(p7 + 4)));
                    x22 = vusub(fin(at<float>(fr + 328)), fin(at<float>(p7 + 8)));
                    x23 = vumul(x21, x21);
                    x24 = vumul(x22, x22);
                    x25 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x20, x20), x23), x24)) | 0));
                    n30 = x8 < 0.0f || fin(x25) < x8 ? 1 : 0;
                    if (n30 == 0)
                        w2 = (uint64_t)(uint32_t)asint(x24) | sx64(asint(vusub(fin(x18), fin(x19)))) << 32;
                    else
                    {
                        q2 = at<q128>(fr + 320);
                        x26 = p1->f32_0e34;
                        at<q128>(fr + 544) = q2;
                        vu.hset(2, q2.hi);
                        tick(8);
                        n31 = charrootdyn_detectCharClimbableWall(fr + 384, fr + 256, 1, fr + 544, p3, (uint32_t)p1 + 3616, 1e+02f, x26, 0.5f, 0.0f, fr);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        w2 = vu.hget(2);
                        if (n31 != 0)
                            n32 = 1;
                        else
                        {
                            w4 = slot::nico_GetGeometryPointerAttr(fr + 256, fr, xd, nd, 0x13ca7ecu);
                            w2 = vu.hget(2);
                            if (!(0ull < (w4 & 4ull)))
                            {
                                n33 = slot::nico_GetGeometryPointerAttr(fr + 256, fr, xd, nd, 0x13ca80cu);
                                w2 = vu.hget(2);
                                if ((n33 & 1) == 0)
                                {
                                    n32 = 0;
                                    goto L_13ca848;
                                }
                                w5 = slot::nico_GetGeometryPointerAttr(fr + 256, fr, xd, nd, 0x13ca828u);
                                w2 = vu.hget(2);
                                if ((w5 & 2ull) >= 1ull)
                                {
                                    n32 = 0;
                                    goto L_13ca848;
                                }
                            }
                            n32 = 1;
                        }
L_13ca848:;
                        if (n32 != 0)
                        {
                            p8 = fr + 256;
                            p9 = fr + 160;
                            for (;;)
                            {
                                tick(32);
                                w6 = at<uint64_t>(p8 + 8);
                                w7 = at<uint64_t>(p8 + 16);
                                w8 = at<uint64_t>(p8 + 24);
                                at<uint64_t>(p9) = at<uint64_t>(p8);
                                at<uint64_t>(p9 + 8) = w6;
                                at<uint64_t>(p9 + 16) = w7;
                                at<uint64_t>(p9 + 24) = w8;
                                if (p8 + 32 == fr + 320)
                                    break;
                                p8 += 32;
                                p9 += 32;
                            }
                            w9 = at<uint64_t>(fr + 320 + 8);
                            at<uint64_t>(p9 + 32) = at<uint64_t>(fr + 320);
                            at<uint64_t>(p9 + 40) = w9;
                            p10 = fr + 320;
                            x27 = at<float>(p10 + 4);
                            x28 = at<float>(p10 + 8);
                            x29 = at<float>(p10 + 12);
                            p11 = fr + 336;
                            x30 = at<float>(p11 + 4);
                            x31 = at<float>(p11 + 8);
                            x32 = at<float>(p11 + 12);
                            at<float>(fr + 240) = vusub(fin(at<float>(p10)), fin(at<float>(p11)));
                            at<float>(fr + 244) = vusub(fin(x27), fin(x30));
                            at<float>(fr + 248) = vusub(fin(x28), fin(x31));
                            at<float>(fr + 252) = vusub(fin(x29), fin(x32));
                            x7 = x25;
                        }
                    }
                }
                if (n26 + 1 >= 8)
                    break;
                n26 += 1;
            }
        }
        else
            x7 = -1.0f;
        if (0.0f >= fin(x7))
        {
            q3 = p3->q_0000;
            n34 = at<int32_t>(fr + 908);
            at<q128>(fr + 640) = q3;
            p12 = n34 == 0 ? (uint32_t)0 : fr + 144;
            at<int32_t>(fr + 916) = fr + 240;
            x33 = fin(at<float>(fr + 644)) + 0.0f;
            at<float>(fr + 644) = x33;
            if (p12 == 0 || fin(at<float>(p12 + 4)) - 0.099999994f >= x33)
            {
                n35 = 0;
                w1 = q3.hi;
                x34 = -1.0f;
                for (;;)
                {
                    tick(32);
                    x35 = fin(x34);
                    if (8 == 0)
                        trap(0x13ca944u);
                    n36 = (int16_t)((n35 << 16) / 8);
                    vu.hset(2, w1);
                    slot::iosGetTableSin(n36, x36, nd, 0x13ca95cu);
                    x37 = fin(x36);
                    at<int32_t>(fr + 676) = 0;
                    at<float>(fr + 672) = x37 + x37;
                    slot::iosGetTableCos(n36, x38, nd, 0x13ca970u);
                    x39 = fin(x38);
                    w10 = at<uint64_t>(fr + 672);
                    at<int32_t>(fr + 684) = 0;
                    at<uint64_t>(fr + 656) = w10;
                    at<float>(fr + 680) = x39 + x39;
                    at<uint64_t>(fr + 664) = at<uint64_t>(fr + 680);
                    p13 = fr + 640;
                    x40 = at<float>(p13 + 4);
                    x41 = at<float>(p13 + 8);
                    x42 = at<float>(p13 + 12);
                    x43 = at<float>(fr + 660);
                    x44 = at<float>(fr + 664);
                    p14 = fr + 672;
                    at<float>(p14) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 656)));
                    at<float>(p14 + 4) = vuadd(fin(x40), fin(x43));
                    at<float>(p14 + 8) = vuadd(fin(x41), fin(x44));
                    at<float>(p14 + 12) = x42;
                    n37 = at<int32_t>(fr + 912);
                    if (n37 < 0)
                    {
                        at<int32_t>(fr) = 0;
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        n38 = slot::ClipCollisionDirectCallBack(fr + 560, fr + 640, fr + 672, n25, 0, 0, 0, 0, fr, xd, nd, 0x13caa04u);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        w1 = vu.hget(2);
                    }
                    else
                    {
                        at<int32_t>(fr) = 0;
                        at<int32_t>(fr + 8) = 0;
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        n38 = slot::ClipCollisionDirectCallBackObjAry(fr + 560, fr + 640, fr + 672, n25, n37, 0, 0, 0, fr, xd, nd, 0x13ca9d4u);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        w1 = vu.hget(2);
                    }
                    if (n38 != 0)
                    {
                        x45 = at<float>(fr + 636);
                        p15 = fr + 640;
                        x46 = at<float>(p15 + 12);
                        x47 = vusub(fin(at<float>(fr + 624)), fin(at<float>(p15)));
                        x48 = vusub(fin(at<float>(fr + 628)), fin(at<float>(p15 + 4)));
                        x49 = vusub(fin(at<float>(fr + 632)), fin(at<float>(p15 + 8)));
                        x50 = vumul(x48, x48);
                        x51 = vumul(x49, x49);
                        x52 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x47, x47), x50), x51)) | 0));
                        n39 = x35 < 0.0f || fin(x52) < x35 ? 1 : 0;
                        if (n39 == 0)
                            w1 = (uint64_t)(uint32_t)asint(x51) | sx64(asint(vusub(fin(x45), fin(x46)))) << 32;
                        else
                        {
                            q4 = at<q128>(fr + 624);
                            x53 = p1->f32_0e34;
                            at<q128>(fr + 848) = q4;
                            vu.hset(2, q4.hi);
                            tick(8);
                            n40 = charrootdyn_detectCharClimbableWall(fr + 688, fr + 560, 1, fr + 848, p3, (uint32_t)p1 + 3616, 1e+02f, x53, 0.5f, 0.0f, fr);
                            x1 = vu.get(35);
                            x2 = vu.get(41);
                            x3 = vu.get(42);
                            x4 = vu.get(43);
                            w1 = vu.hget(2);
                            if (n40 != 0)
                                n41 = 1;
                            else
                            {
                                w11 = slot::nico_GetGeometryPointerAttr(fr + 560, fr, xd, nd, 0x13caaa4u);
                                w1 = vu.hget(2);
                                if (!(0ull < (w11 & 4ull)))
                                {
                                    n42 = slot::nico_GetGeometryPointerAttr(fr + 560, fr, xd, nd, 0x13caac4u);
                                    w1 = vu.hget(2);
                                    if ((n42 & 1) == 0)
                                    {
                                        n41 = 0;
                                        goto L_13cab00;
                                    }
                                    w12 = slot::nico_GetGeometryPointerAttr(fr + 560, fr, xd, nd, 0x13caae0u);
                                    w1 = vu.hget(2);
                                    if ((w12 & 2ull) >= 1ull)
                                    {
                                        n41 = 0;
                                        goto L_13cab00;
                                    }
                                }
                                n41 = 1;
                            }
L_13cab00:;
                            if (n41 != 0)
                            {
                                p16 = fr + 560;
                                p17 = fr + 160;
                                for (;;)
                                {
                                    tick(32);
                                    w13 = at<uint64_t>(p16 + 8);
                                    w14 = at<uint64_t>(p16 + 16);
                                    w15 = at<uint64_t>(p16 + 24);
                                    at<uint64_t>(p17) = at<uint64_t>(p16);
                                    at<uint64_t>(p17 + 8) = w13;
                                    at<uint64_t>(p17 + 16) = w14;
                                    at<uint64_t>(p17 + 24) = w15;
                                    if (p16 + 32 == fr + 624)
                                        break;
                                    p16 += 32;
                                    p17 += 32;
                                }
                                w16 = at<uint64_t>(fr + 624 + 8);
                                at<uint64_t>(p17 + 32) = at<uint64_t>(fr + 624);
                                at<uint64_t>(p17 + 40) = w16;
                                p18 = at<int32_t>(fr + 916);
                                p19 = fr + 624;
                                x54 = at<float>(p19 + 4);
                                x55 = at<float>(p19 + 8);
                                x56 = at<float>(p19 + 12);
                                p20 = fr + 640;
                                x57 = at<float>(p20 + 4);
                                x58 = at<float>(p20 + 8);
                                x59 = at<float>(p20 + 12);
                                at<float>(p18) = vusub(fin(at<float>(p19)), fin(at<float>(p20)));
                                at<float>(p18 + 4) = vusub(fin(x54), fin(x57));
                                at<float>(p18 + 8) = vusub(fin(x55), fin(x58));
                                at<float>(p18 + 12) = vusub(fin(x56), fin(x59));
                                x34 = x52;
                            }
                        }
                    }
                    if (n35 + 1 >= 8)
                        break;
                    n35 += 1;
                }
            }
            else
            {
                x34 = -1.0f;
                w1 = q3.hi;
            }
            if (0.0f >= fin(x34))
            {
                n24 = 0;
                x5 = 0.0f;
                goto L_13cad1c;
            }
        }
        p21 = fr + 240;
        x60 = fin(at<float>(p21));
        x61 = fin(at<float>(p21 + 4));
        x62 = fin(at<float>(p21 + 8));
        x63 = at<float>(p21 + 12);
        x64 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62))));
        p22 = fr + 240;
        at<float>(p22) = vumul(x60, x64);
        at<float>(p22 + 4) = vumul(x61, x64);
        at<float>(p22 + 8) = vumul(x62, x64);
        at<float>(p22 + 12) = x63;
        x65 = p1->f32_0474;
        x66 = p1->f32_0478;
        x67 = p1->f32_047c;
        x68 = vusub(0.0f, 1.0f);
        at<float>(fr + 880) = vumul(fin(p1->f32_0470), x68);
        at<float>(fr + 884) = vumul(fin(x65), x68);
        at<float>(fr + 888) = vumul(fin(x66), x68);
        at<float>(fr + 892) = x67;
        x69 = fin(at<float>(fr + 240));
        x70 = fin(at<float>(fr + 244));
        x71 = fin(at<float>(fr + 248));
        x1 = at<float>(fr + 252);
        x72 = fin(x1);
        x73 = vuadd(0.0f, 1.0f);
        x74 = vuadd(0.0f, 1.0f);
        x75 = vuadd(0.0f, 1.0f);
        x76 = fin(at<float>(fr + 892));
        x77 = vumul(fin(at<float>(fr + 884)), x75);
        x78 = vumul(fin(at<float>(fr + 888)), x73);
        x79 = vumul(fin(at<float>(fr + 880)), x74);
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
        x2 = vuadd(vuadd(vuadd(vumul(vusub(x90, vumul(x84, x76)), x69), vumul(vusub(x74, vuadd(vumul(x88, x73), vumul(x87, x74))), x70)), vumul(vuadd(vumul(vuadd(x91, vumul(x85, x76)), x73), vumul(0.0f, 0.0f)), x71)), vumul(0.0f, x72));
        x3 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x89, vumul(x83, x76)), x74), vumul(0.0f, 0.0f)), x69), vumul(vusub(x91, vumul(x85, x76)), x70)), vumul(vusub(x75, vuadd(vumul(x86, x74), vumul(x88, x75))), x71)), vumul(0.0f, x72));
        x4 = vuadd(vuadd(vuadd(vumul(0.0f, x69), vumul(0.0f, x70)), vumul(0.0f, x71)), vumul(1.0f, x72));
        at<float>(fr + 864) = vuadd(vuadd(vuadd(vumul(vusub(x73, vuadd(vumul(x87, x75), vumul(x86, x73))), x69), vumul(vuadd(vumul(vuadd(x90, vumul(x84, x76)), x75), vumul(0.0f, 0.0f)), x70)), vumul(vusub(x89, vumul(x83, x76)), x71)), vumul(0.0f, x72));
        at<float>(fr + 868) = x2;
        at<float>(fr + 872) = x3;
        at<float>(fr + 876) = x4;
        x92 = fin(at<float>(fr + 868));
        at<q128>(at<int32_t>(fr + 900)) = at<q128>(fr + 240);
        q5 = p3->q_0000;
        x93 = at<float>(fr + 228);
        p23 = at<int32_t>(fr + 896);
        at<q128>(p23) = q5;
        at<float>(p23 + 4) = x93;
        p24 = at<int32_t>(linked<0x13cac48u, 0x13cac84u>());
        if (0.70699996f >= x92)
        {
            x94 = fin(at<float>(fr + 872));
            if (x92 >= -0.70699996f)
            {
                if (0.70699996f >= x94)
                {
                    x95 = at<float>(fr + 864);
                    if (x94 >= -0.70699996f)
                    {
                        if (0.70699996f >= fin(x95))
                        {
                            n43 = at<int32_t>(p24 + 4);
                            goto L_13cad08;
                        }
                        p25 = at<int32_t>(linked<0x13cacfcu, 0x13cad00u>());
                    }
                    else
                        p25 = at<int32_t>(linked<0x13cace4u, 0x13cacecu>());
                }
                else
                    p25 = at<int32_t>(linked<0x13cacccu, 0x13cacd4u>());
            }
            else
                p25 = at<int32_t>(linked<0x13cacb0u, 0x13cacb8u>());
        }
        else
            p25 = at<int32_t>(linked<0x13cac88u, 0x13cac90u>());
        n43 = at<int32_t>(p25 + 4);
L_13cad08:;
        n44 = at<int32_t>(fr + 904);
        vu.hset(2, q5.hi);
        slot::CharaCtrlSetScriptCtrlStatus(n44, n43, fr, x5, nd, 0x13cad10u);
        w1 = q5.hi;
        n24 = 1;
    }
L_13cad1c:;
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(2, w1);
    r_f0 = x5;
    return n24;
}

// gamecore_sub_013CAD58 (0x13cad58)
float gamecore_sub_013CAD58(int32_t n1, gptr<S3976> p1, gptr<S7978> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13cad80u);
    tick(8);
    GetCharacterClassMotionInterpNodePosition(fr, n2, at<int32_t>(at<int32_t>(linked<0x13cad84u, 0x13cad88u>()) + 8));
    if (p1->i32_0000 != 0)
    {
        slot::GetGeometryPointerPosition(fr + 32, (uint32_t)p1 + 16, fr, xd, nd, 0x13cadb4u);
        if (fin(at<float>(fr + 36)) - 0.099999994f < fin(at<float>(fr + 4)))
            return 0.099999994f;
    }
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    at<float>(fr + 48) = vumul(fin(p2->f32_0000), 1.3f);
    at<float>(fr + 52) = vumul(fin(x2), 1.3f);
    at<float>(fr + 56) = vumul(fin(x3), 1.3f);
    at<float>(fr + 60) = x4;
    const uint32_t p3 = fr;
    const float x5 = at<float>(p3 + 4);
    const float x6 = at<float>(p3 + 8);
    const float x7 = at<float>(p3 + 12);
    const float x8 = at<float>(fr + 52);
    const float x9 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x5), fin(x8));
    at<float>(fr + 24) = vuadd(fin(x6), fin(x9));
    at<float>(fr + 28) = x7;
    float x1{};
    const int32_t n3 = slot::SCRGetCollisionCallBack(fr + 64, fr, fr + 16, g::a_01465880, g::a_013cb8e8, 0, fr, x1, nd, 0x13cae34u);
    if (n3 != 0)
    {
        tick(8);
        const int32_t n4 = gamecore_sub_013CA238(fr + 64, n2, 1, fr);
        if (n4 != 2)
        {
            if (n4 != 4)
                return 0.0f;
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cae68u, 0x13cae6cu>()) + 4), fr, xd, nd, 0x13cae78u);
            p1->i32_0060 = p1->i32_0060 | 1;
            slot::CopyGeometryPointer((uint32_t)p1 + 112, fr + 64, x1, nd, 0x13cae90u);
            return x1;
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cae98u, 0x13cae9cu>()) + 4), fr, xd, nd, 0x13caea8u);
        p1->i32_0060 = p1->i32_0060 | 2;
        slot::CopyGeometryPointer((uint32_t)p1 + 176, fr + 64, x1, nd, 0x13caec0u);
    }
    return x1;
}

// gamecore_sub_013CAEE0 (0x13caee0)
int32_t gamecore_sub_013CAEE0(int32_t n1, int32_t n2, int32_t n3, gptr<S7979> p1, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 320;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, n7{}, p6{}, p7{}, p8{}, p9{}, n9{}, p10{}, p11{}, n11{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{};
    int32_t n5{}, n6{}, n8{}, n10{}, n14{}, n12{}, n13{};
    uint64_t w1{}, w2{}, w3{};
    at<int32_t>(fr + 208) = n1;
    at<int32_t>(fr + 212) = n2;
    p2 = slot::GetCharacterClass(n3, xd, nd, 0x13caf30u);
    p3 = at<int32_t>(p2 + 316);
    p4 = at<int32_t>(p2 + 308);
    x1 = vuadd(0.0f, 1.0f);
    x2 = vuadd(0.0f, 1.0f);
    x3 = vuadd(0.0f, 1.0f);
    x4 = fin(at<float>(p3 + 12));
    x5 = vumul(fin(at<float>(p3 + 4)), x3);
    x6 = vumul(fin(at<float>(p3 + 8)), x1);
    x7 = vumul(fin(at<float>(p3)), x2);
    x8 = vuadd(x5, vumul(0.0f, 0.0f));
    x9 = vuadd(x6, vumul(0.0f, 0.0f));
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x5, vumul(x8, x1));
    x12 = vuadd(x6, vumul(x9, x2));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vumul(x8, x11);
    x15 = vumul(x9, x12);
    x16 = vumul(x10, x13);
    x17 = vumul(x9, x13);
    x18 = vumul(x10, x11);
    x19 = vumul(x8, x12);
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
    x20 = at<float>(p4 + 4);
    x21 = at<float>(p4 + 8);
    at<float>(fr + 48) = at<float>(p4);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    if (n4 - 1 == -1)
        n5 = 0;
    else
    {
        p5 = p1;
        n6 = n4 - 1;
        n7 = 0;
        for (;;)
        {
            tick(32);
            x22 = at<float>(p5 + 4);
            x23 = at<float>(p5 + 8);
            at<float>(fr + 112) = at<float>(p5);
            at<float>(fr + 116) = x22;
            at<float>(fr + 120) = x23;
            at<float>(fr + 124) = 1.0f;
            w1 = at<uint64_t>(fr + 112);
            x24 = at<float>(p5 + 16);
            x25 = at<float>(p5 + 20);
            w2 = at<uint64_t>(fr + 120);
            at<float>(fr + 128) = at<float>(p5 + 12);
            at<float>(fr + 132) = x24;
            at<float>(fr + 136) = x25;
            at<float>(fr + 140) = 1.0f;
            at<uint64_t>(fr + 96) = w1;
            at<uint64_t>(fr + 104) = w2;
            w3 = at<uint64_t>(fr + 136);
            at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
            at<uint64_t>(fr + 120) = w3;
            x26 = fin(at<float>(fr + 96));
            x27 = fin(at<float>(fr + 100));
            x28 = fin(at<float>(fr + 104));
            x29 = fin(at<float>(fr + 108));
            p6 = fr;
            x30 = at<float>(p6 + 4);
            x31 = at<float>(p6 + 8);
            x32 = at<float>(p6 + 12);
            x33 = at<float>(fr + 20);
            x34 = at<float>(fr + 24);
            x35 = at<float>(fr + 28);
            x36 = at<float>(fr + 36);
            x37 = at<float>(fr + 40);
            x38 = at<float>(fr + 44);
            x39 = at<float>(fr + 52);
            x40 = at<float>(fr + 56);
            x41 = at<float>(fr + 60);
            p7 = fr + 64;
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x26), vumul(fin(at<float>(fr + 16)), x27)), vumul(fin(at<float>(fr + 32)), x28)), vumul(fin(at<float>(fr + 48)), x29));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(fin(x30), x26), vumul(fin(x33), x27)), vumul(fin(x36), x28)), vumul(fin(x39), x29));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(fin(x31), x26), vumul(fin(x34), x27)), vumul(fin(x37), x28)), vumul(fin(x40), x29));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(fin(x32), x26), vumul(fin(x35), x27)), vumul(fin(x38), x28)), vumul(fin(x41), x29));
            x42 = fin(at<float>(fr + 112));
            x43 = fin(at<float>(fr + 116));
            x44 = fin(at<float>(fr + 120));
            x45 = at<float>(fr + 124);
            x46 = fin(x45);
            p8 = fr;
            x47 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 4)), x42), vumul(fin(at<float>(fr + 20)), x43)), vumul(fin(at<float>(fr + 36)), x44)), vumul(fin(at<float>(fr + 52)), x46));
            x48 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 8)), x42), vumul(fin(at<float>(fr + 24)), x43)), vumul(fin(at<float>(fr + 40)), x44)), vumul(fin(at<float>(fr + 56)), x46));
            x49 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 12)), x42), vumul(fin(at<float>(fr + 28)), x43)), vumul(fin(at<float>(fr + 44)), x44)), vumul(fin(at<float>(fr + 60)), x46));
            p9 = fr + 80;
            at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x42), vumul(fin(at<float>(fr + 16)), x43)), vumul(fin(at<float>(fr + 32)), x44)), vumul(fin(at<float>(fr + 48)), x46));
            at<float>(p9 + 4) = x47;
            at<float>(p9 + 8) = x48;
            at<float>(p9 + 12) = x49;
            vu.set(35, x45);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x49);
            n8 = slot::SCRGetCollisionCallBack(fr + 144, fr + 64, fr + 80, g::a_01465880, g::a_013cb8e8, 0, fr, xd, nd, 0x13cb0acu);
            x12 = vu.get(41);
            x13 = vu.get(42);
            if (n8 == 0)
                n5 = n7;
            else
            {
                n9 = at<int32_t>(p5 + 24);
                n10 = n9 & 0x3ffffu;
                p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n10));
                if (p10 != 0 && p10 != g::i32_001e0ed4)
                    p11 = at<int32_t>(p10 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                else
                    p11 = 0;
                if (p11 != 0)
                {
                    tick(8);
                    n14 = IsGeoColStatus(fr + 144, 0x400000000000ull, 0x400000000000ull, fr);
                    if (n14 == 0)
                    {
                        n5 = n7;
                        goto L_13cb194;
                    }
                    slot::CharaCtrlSetScriptCtrlStatus(n3, at<int32_t>(p11 + 4), fr, xd, nd, 0x13cb148u);
                    n5 = n7;
                    goto L_13cb194;
                }
                tick(8);
                n11 = gamecore_sub_013CA238(fr + 144, p2, 1, fr);
                x12 = vu.get(41);
                x13 = vu.get(42);
                n12 = at<int32_t>(fr + 208);
                if ((n11 & 4) != 0)
                {
                    slot::CopyGeometryPointer(n12, fr + 144, xd, nd, 0x13cb178u);
                    n7 = n7 | 1;
                }
                n13 = at<int32_t>(fr + 212);
                if ((n11 & 2) == 0)
                    n5 = n7;
                else
                {
                    slot::CopyGeometryPointer(n13, fr + 144, xd, nd, 0x13cb190u);
                    n5 = n7 | 2;
                }
            }
L_13cb194:;
            if (n6 - 1 == -1)
                break;
            p5 += 32;
            n6 -= 1;
            n7 = n5;
        }
    }
    vu.set(41, x12);
    vu.set(42, x13);
    return n5;
}

// player_updateAttrStatusAndFindHangPosWithFallDown (0x13cb1d8)
int32_t player_updateAttrStatusAndFindHangPosWithFallDown(int32_t n1, gptr<S3976> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    p1->i32_0060 = 0;
    uint32_t nd{};
    float xd{};
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb204u, 0x13cb21cu>()) + 4), fr, xd, nd, 0x13cb228u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb20cu, 0x13cb228u>()) + 4), fr, xd, nd, 0x13cb238u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb238u, 0x13cb23cu>()) + 4), fr, xd, nd, 0x13cb24cu);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb24cu, 0x13cb250u>()) + 4), fr, xd, nd, 0x13cb260u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb260u, 0x13cb264u>()) + 4), fr, xd, nd, 0x13cb274u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb274u, 0x13cb278u>()) + 4), fr, xd, nd, 0x13cb288u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb288u, 0x13cb28cu>()) + 4), fr, xd, nd, 0x13cb29cu);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb29cu, 0x13cb2a0u>()) + 4), fr, xd, nd, 0x13cb2b0u);
    const uint32_t p2 = linked<0x13cb2b0u, 0x13cb2b4u>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p2) + 4), fr, xd, nd, 0x13cb2c8u);
    const uint32_t p3 = linked<0x13cb2c8u, 0x13cb2ccu>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13cb2e0u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb2e0u, 0x13cb2e4u>()) + 4), fr, xd, nd, 0x13cb2f4u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb2f4u, 0x13cb2f8u>()) + 4), fr, xd, nd, 0x13cb308u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb308u, 0x13cb30cu>()) + 4), fr, xd, nd, 0x13cb31cu);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb31cu, 0x13cb320u>()) + 4), fr, xd, nd, 0x13cb330u);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13cb338u);
    if (!(at<int32_t>(p4 + 1080) != at<int32_t>(linked<0x13cb33cu, 0x13cb340u>())))
    {
        int32_t n3{};
        if (at<int8_t>(p4 + 2708) != 0)
            n3 = at<int8_t>(p4 + 2709);
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p2) + 4), fr, xd, nd, 0x13cb36cu);
            n3 = at<int8_t>(p4 + 2709);
        }
        if (n3 == 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13cb388u);
    }
    const int32_t n4 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13cb390u);
    const uint32_t p5 = at<int32_t>(n4);
    int32_t n5{};
    if (p5 == 0)
        n5 = 0;
    else
    {
        const uint32_t n6 = at<int32_t>(p5 + 20);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n7));
        int32_t n8{};
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n8 = 0;
        if (n8 == 0)
            n5 = 0;
        else
        {
            const int32_t n9 = n6 & 0x3ffffu;
            const uint32_t p7 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n9));
            int32_t n10{};
            if (p7 == 0)
                n10 = 0;
            else
                n10 = p7 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p7 + 12));
            tick(8);
            const int32_t n11 = gamecore_sub_013CAEE0((uint32_t)p1 + 112, (uint32_t)p1 + 176, n1, n8, n10, fr);
            p1->i32_0060 = n11;
            int32_t n12 = 18772008;
            int32_t n13 = 4;
            int32_t n14 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const int32_t n15 = gamecore_sub_013CA390(n12, 0, 0, n14, n1, fr);
                if (n13 - 1 == 0)
                    break;
                n12 += 24;
                n13 -= 1;
                n14 = n15;
            }
            n5 = 1;
        }
    }
    uint32_t n16{};
    if (n5 != 0)
        n16 = p1->i32_0060;
    else
    {
        int32_t n17 = 18772008;
        int32_t n18 = 0;
        int32_t n19 = 4;
        int32_t n20 = 18772008;
        int32_t n21{};
        for (;;)
        {
            tick(32);
            tick(8);
            n21 = gamecore_sub_013CA390(n20, (uint32_t)p1 + 112, (uint32_t)p1 + 176, n18, n1, fr);
            if (n19 - 1 == 0)
                break;
            n18 = n21;
            n19 -= 1;
            n20 = n17 + 24;
            n17 += 24;
        }
        p1->i32_0060 = n21;
        n16 = p1->i32_0060;
    }
    const uint32_t p8 = at<int32_t>(linkhi<0x13cb204u>() + linklo<0x13cb4ecu>());
    if ((n16 & 1) != 0)
    {
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x13cb4fcu);
        n16 = p1->i32_0060;
    }
    const uint32_t p9 = at<int32_t>(linkhi<0x13cb20cu>() + linklo<0x13cb508u>());
    int32_t n22{};
    if ((n16 & 2) == 0)
        n22 = n16;
    else
    {
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p9 + 4), fr, xd, nd, 0x13cb518u);
        n22 = p1->i32_0060;
    }
    if (n22 == 0 && n2 == 0)
    {
        const uint32_t p10 = slot::GetCharacterClass(n1, xd, nd, 0x13cb534u);
        const int32_t n23 = at<int32_t>(p10 + 1872);
        int32_t n24{};
        if (n23 == at<int32_t>(linked<0x13cb538u, 0x13cb53cu>()) || n23 == at<int32_t>(linked<0x13cb54cu, 0x13cb550u>()) || n23 == at<int32_t>(linked<0x13cb558u, 0x13cb55cu>()) || n23 == at<int32_t>(linked<0x13cb564u, 0x13cb568u>()) || !(n23 != at<int32_t>(linked<0x13cb570u, 0x13cb574u>())))
        {
            tick(8);
            n24 = gamecore_sub_013CA508(fr, fr + 16, n1, p10, p1, slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        }
        else
            n24 = 0;
        if (n24 != 0)
        {
            tick(8);
            gamecore_sub_013CAD58(n1, p1, fr + 16, fr);
        }
    }
    float x1{};
    const uint32_t p11 = slot::GetLayoutClass(n1, fr, x1, nd, 0x13cb5b8u);
    int32_t n25 = at<int32_t>(p11 + 292);
    if (n25 == 0)
    {
        r_f0 = x1;
        return n25;
    }
    if (p1->i32_0000 != 0)
    {
        p1->i32_0000 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 80, xd, nd, 0x13cb5e4u);
    }
    p1->i32_0000 = 1;
    slot::CopyGeometryPointer((uint32_t)p1 + 16, p11 + 192, xd, nd, 0x13cb608u);
    const int32_t n26 = slot::GetGeometryPointerObject(p11 + 192, xd, nd, 0x13cb610u);
    const int32_t n27 = slot::GetLayoutClass(n26, fr, xd, nd, 0x13cb618u);
    n25 = slot::AddTwoWayLinkNext(n27 + 280, (uint32_t)p1 + 80, x1, nd, 0x13cb624u);
    r_f0 = x1;
    return n25;
}

// player_initHangPointWork (0x13cb658)
void player_initHangPointWork(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const uint32_t p2 = at<int32_t>(linked<0x13cb694u, 0x13cb6a8u>());
    at<int32_t>(fr + 96) = at<int32_t>(at<int32_t>(linked<0x13cb65cu, 0x13cb690u>()) + 8);
    const uint32_t p3 = at<int32_t>(linked<0x13cb68cu, 0x13cb6b8u>());
    const uint32_t p4 = at<int32_t>(linked<0x13cb698u, 0x13cb6c8u>());
    at<int32_t>(fr + 100) = at<int32_t>(p2 + 8);
    const uint32_t p5 = at<int32_t>(linked<0x13cb6a4u, 0x13cb6d8u>());
    const uint32_t p6 = at<int32_t>(linked<0x13cb6acu, 0x13cb6e0u>());
    at<int32_t>(fr + 104) = at<int32_t>(p3 + 4);
    const uint32_t p7 = at<int32_t>(linked<0x13cb6bcu, 0x13cb6ecu>());
    const int32_t n1 = at<int32_t>(p4 + 4);
    at<int32_t>(fr + 112) = 1;
    at<int32_t>(fr + 116) = 1;
    at<int32_t>(fr + 108) = n1;
    const uint32_t p8 = at<int32_t>(linked<0x13cb6b4u, 0x13cb700u>());
    const uint32_t p9 = at<int32_t>(linked<0x13cb6c4u, 0x13cb710u>());
    at<int32_t>(fr + 120) = at<int32_t>(p5 + 8);
    at<int32_t>(fr + 124) = at<int32_t>(p6 + 8);
    at<int32_t>(fr + 128) = at<int32_t>(p7 + 4);
    const int32_t n2 = at<int32_t>(p8 + 4);
    at<int32_t>(fr + 140) = 1;
    at<int32_t>(fr + 132) = n2;
    at<int32_t>(fr + 136) = 1;
    const uint32_t p10 = at<int32_t>(linked<0x13cb674u, 0x13cb73cu>());
    const uint32_t p11 = at<int32_t>(linked<0x13cb6ccu, 0x13cb744u>());
    at<int32_t>(fr + 144) = at<int32_t>(p9 + 8);
    const uint32_t p12 = at<int32_t>(linked<0x13cb6d4u, 0x13cb74cu>());
    const uint32_t p13 = at<int32_t>(linked<0x13cb6e4u, 0x13cb754u>());
    at<int32_t>(fr + 148) = at<int32_t>(p10 + 8);
    const uint32_t p14 = at<int32_t>(linked<0x13cb664u, 0x13cb75cu>());
    const uint32_t p15 = at<int32_t>(linked<0x13cb66cu, 0x13cb764u>());
    at<int32_t>(fr + 152) = at<int32_t>(p11 + 4);
    const uint32_t p16 = at<int32_t>(linked<0x13cb67cu, 0x13cb76cu>());
    const int32_t n3 = at<int32_t>(p12 + 4);
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 156) = n3;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = at<int32_t>(p13 + 8);
    at<int32_t>(fr + 172) = at<int32_t>(p14 + 8);
    at<int32_t>(fr + 176) = at<int32_t>(p15 + 4);
    const int32_t n4 = at<int32_t>(p16 + 4);
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 180) = n4;
    at<int32_t>(fr + 188) = 0;
    uint32_t p17 = fr + 96;
    uint32_t p18 = fr;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p17 + 8);
        const uint64_t w2 = at<uint64_t>(p17 + 16);
        const uint64_t w3 = at<uint64_t>(p17 + 24);
        at<uint64_t>(p18) = at<uint64_t>(p17);
        at<uint64_t>(p18 + 8) = w1;
        at<uint64_t>(p18 + 16) = w2;
        at<uint64_t>(p18 + 24) = w3;
        if (p17 + 32 == fr + 192)
            break;
        p17 += 32;
        p18 += 32;
    }
    uint32_t n5 = 72;
    int32_t n6 = 3;
    for (;;)
    {
        const uint32_t p19 = fr + n5;
        const uint64_t w4 = at<un64>(p19 + 8);
        const uint64_t w5 = at<un64>(p19 + 16);
        at<un64>(n5 + 18772008) = at<un64>(p19);
        at<un64>(n5 + 18772008 + 8) = w4;
        at<un64>(n5 + 18772008 + 16) = w5;
        if (n6 - 1 == -1)
            break;
        n5 -= 24;
        n6 -= 1;
    }
    p1->p_0060 = 0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 80, p1, xd, nd, 0x13cb844u);
    p1->p_0000 = 0;
}

// player_resetHangPointWork (0x13cb868)
void player_resetHangPointWork(gptr<S7980> p1)
{
    if (p1->i32_0000 == 0)
        return;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 80, xd, nd, 0x0u);
}

// checkdist (0x13cb8a0)
int32_t checkdist(gptr<S7981> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1, fr, xd, nd, 0x13cb8b8u);
    const float x1 = -at<float>(fr + 4);
    int32_t n2{};
    if (!(fin(x1) < fin(p1->f32_0000)))
    {
        n2 = 0;
        r_f0 = x1;
        return n2;
    }
    p1->f32_0000 = x1;
    n2 = 1;
    r_f0 = x1;
    return n2;
}

// attrStatusUpdate (0x13cb9a8)
int32_t attrStatusUpdate(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n4 = 18772008;
    int32_t n5 = 4;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n7 = gamecore_sub_013CA390(n4, n1, n2, n6, n3, fr);
        if (n5 - 1 == 0)
            return n7;
        n4 += 24;
        n5 -= 1;
        n6 = n7;
    }
}

// player_setEdgeHangPointGeometry (0x13cba28)
int32_t player_setEdgeHangPointGeometry(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13cba48u);
    charrootdyn_setHColFindStatus(p1, n2 + 112, 0.0f, fr);
    charrootdyn_setVColFindFlag(p1, n2 + 112, 0.0f, fr);
    slot::CopyGeometryPointer(p1 + 3728, n2 + 112, xd, nd, 0x13cba7cu);
    at<int32_t>(p1 + 3696) = 1;
    float x1{};
    const int32_t n3 = charrootdyn_setFallDownLandingOffset(p1, n2 + 112, sp, x1);
    r_f0 = x1;
    return n3;
}

// player_setGripHangPointGeometry (0x13cbaa8)
int32_t player_setGripHangPointGeometry(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x13cbac8u);
    charrootdyn_setHColFindStatus(n3, n2 + 176, 0.0f, fr);
    charrootdyn_setVColFindFlag(n3, n2 + 176, 0.0f, fr);
    float x1{};
    const int32_t n4 = charrootdyn_setFallDownLandingOffset(n3, n2 + 176, sp, x1);
    r_f0 = x1;
    return n4;
}

// gamecore_sub_013CBB10 (0x13cbb10)
float gamecore_sub_013CBB10(gptr<S7982> p1, gptr<S7983> p2, gptr<S7984> p3, gptr<S7985> p4, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const uint32_t p5 = (p1->i32_0014 << 6) + p1->i32_0008;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = at<float>(p5 + 52);
    const float x5 = at<float>(p5 + 56);
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(at<float>(p5 + 48)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = fin(p3->f32_0000);
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p3->f32_0008);
    const float x9 = vumul(x7, x7);
    const float x10 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x6, x6), x9), vumul(x8, x8))) | 0));
    const float x11 = fin(x10);
    const float x12 = fsqrt(x10);
    const float x13 = fin(p4->f32_0000);
    const float x14 = fin(p4->f32_0004);
    const float x15 = fin(p4->f32_0008);
    const float x16 = vumul(x14, x14);
    const float x17 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x13, x13), x16), vumul(x15, x15))) | 0));
    const float x18 = fin(x17);
    const float x19 = fsqrt(x17);
    const float x20 = fin(at<float>(fr));
    const float x21 = fin(at<float>(fr + 4));
    const float x22 = fin(at<float>(fr + 8));
    const float x23 = vumul(x21, x21);
    const float x24 = vumul(x22, x22);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x24) | sx64(asint(at<float>(fr + 12))) << 32;
    const float x25 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x20, x20), x23), x24)) | 0));
    const float x26 = fin(x25);
    const float x27 = fsqrt(x25);
    float x28{}, x29{};
    uint32_t nd{};
    if (x27 >= x12 + x19)
    {
        x28 = 0.0f;
        x29 = 0.0f;
    }
    else
    {
        const float x30 = x27 + x27;
        vu.hset(2, w1);
        float x31{};
        slot::iosGetACosfExact(fdiv(x26 + x18 - x11, x30 * x19), fr, x31, nd, 0x13cbbf4u);
        slot::iosGetACosfExact(fdiv(x26 + x11 - x18, x30 * x12), fr, x28, nd, 0x13cbc10u);
        x29 = fin(x28) + fin(x31);
        if (n1 != 0)
        {
            x28 = -x28;
            x29 = -x29;
        }
    }
    const uint32_t p6 = fr;
    const float x32 = fin(at<float>(p6));
    const float x33 = fin(at<float>(p6 + 4));
    const float x34 = fin(at<float>(p6 + 8));
    const float x35 = at<float>(p6 + 12);
    const float x36 = vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34)));
    const float x37 = vursqrt(1.0f, x36);
    at<float>(fr + 16) = vumul(x32, x37);
    at<float>(fr + 20) = vumul(x33, x37);
    at<float>(fr + 24) = vumul(x34, x37);
    at<float>(fr + 28) = x35;
    const uint32_t p7 = (p1->i32_0014 << 4) + p1->i32_000c;
    const float x38 = at<float>(p7 + 4);
    const float x39 = at<float>(p7 + 8);
    const float x40 = at<float>(p7 + 12);
    const float x41 = vusub(0.0f, 1.0f);
    at<float>(fr + 48) = vumul(fin(at<float>(p7)), x41);
    at<float>(fr + 52) = vumul(fin(x38), x41);
    at<float>(fr + 56) = vumul(fin(x39), x41);
    at<float>(fr + 60) = x40;
    const float x42 = fin(at<float>(fr + 16));
    const float x43 = fin(at<float>(fr + 20));
    const float x44 = fin(at<float>(fr + 24));
    const float x45 = fin(at<float>(fr + 28));
    const float x46 = vuadd(0.0f, 1.0f);
    const float x47 = vuadd(0.0f, 1.0f);
    const float x48 = vuadd(0.0f, 1.0f);
    const float x49 = fin(at<float>(fr + 60));
    const float x50 = vumul(fin(at<float>(fr + 52)), x48);
    const float x51 = vumul(fin(at<float>(fr + 56)), x46);
    const float x52 = vumul(fin(at<float>(fr + 48)), x47);
    const float x53 = vuadd(x50, vumul(0.0f, 0.0f));
    const float x54 = vuadd(x51, vumul(0.0f, 0.0f));
    const float x55 = vuadd(x52, vumul(0.0f, 0.0f));
    const float x56 = vuadd(x50, vumul(x53, x46));
    const float x57 = vuadd(x51, vumul(x54, x47));
    const float x58 = vuadd(x52, vumul(x55, x48));
    const float x59 = vumul(x53, x56);
    const float x60 = vumul(x54, x57);
    const float x61 = vumul(x55, x58);
    const float x62 = vumul(x54, x58);
    const float x63 = vumul(x55, x56);
    const float x64 = vumul(x53, x57);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x46, vuadd(vumul(x60, x48), vumul(x59, x46))), x42), vumul(vuadd(vumul(vuadd(x63, vumul(x57, x49)), x48), vumul(0.0f, 0.0f)), x43)), vumul(vusub(x62, vumul(x56, x49)), x44)), vumul(0.0f, x45));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x63, vumul(x57, x49)), x42), vumul(vusub(x47, vuadd(vumul(x61, x46), vumul(x60, x47))), x43)), vumul(vuadd(vumul(vuadd(x64, vumul(x58, x49)), x46), vumul(0.0f, 0.0f)), x44)), vumul(0.0f, x45));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x62, vumul(x56, x49)), x47), vumul(0.0f, 0.0f)), x42), vumul(vusub(x64, vumul(x58, x49)), x43)), vumul(vusub(x48, vuadd(vumul(x59, x47), vumul(x61, x48))), x44)), vumul(0.0f, x45));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x42), vumul(0.0f, x43)), vumul(0.0f, x44)), vumul(1.0f, x45));
    vu.hset(2, w1);
    vu.set(31, x36);
    float xd{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 64, fr + 32, g::a_001e1010, (uint32_t)p1 + 32, fr, xd, nd, 0x13cbd08u);
    const uint32_t p8 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x65 = fin(at<float>(p8));
    const float x66 = fin(at<float>(p8 + 4));
    const float x67 = fin(at<float>(p8 + 8));
    const float x68 = fin(at<float>(p8 + 12));
    const float x69 = fin(at<float>(fr + 64));
    const float x70 = fin(at<float>(fr + 68));
    const float x71 = fin(at<float>(fr + 72));
    const float x72 = fin(at<float>(fr + 76));
    at<float>(p8) = vuadd(vuadd(vumul(x69, x68), vumul(x65, x72)), vusub(vumul(x70, x67), vumul(x66, x71)));
    at<float>(p8 + 4) = vuadd(vuadd(vumul(x70, x68), vumul(x66, x72)), vusub(vumul(x71, x65), vumul(x67, x69)));
    at<float>(p8 + 8) = vuadd(vuadd(vumul(x71, x68), vumul(x67, x72)), vusub(vumul(x69, x66), vumul(x65, x70)));
    at<float>(p8 + 12) = vusub(vumul(x68, x72), vuadd(vuadd(vumul(x65, x69), vumul(x66, x70)), vumul(x67, x71)));
    const int32_t n2 = p1->i32_0004 + (p1->i32_0014 << 4);
    RotQuaternionXExact(n2, n2, x28, fr);
    return x29;
}

// nico_player_colfit_SetLower (0x13cbda0)
int32_t nico_player_colfit_SetLower(gptr<S7986> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const int32_t n1 = g::i32_011e70e4;
    if (n1 == 0)
        return n1;
    const uint32_t p2 = (uint32_t)p1->p_0010->i32_0008 + (p1->i32_0014 << 6);
    uint32_t nd{};
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(fin(g::f32_011e70e0) * 32768.0f, 3.1415925f)), g::a_001e0fa0, fr, xd, nd, 0x13cbe38u);
    const float x1 = fin(g::f32_001e0f40);
    const float x2 = fin(g::f32_001e0f44);
    const float x3 = fin(g::f32_001e0f48);
    const float x4 = fin(g::f32_001e0f4c);
    const float x5 = fin(at<float>(fr + 16));
    const float x6 = fin(at<float>(fr + 20));
    const float x7 = fin(at<float>(fr + 24));
    const float x8 = fin(at<float>(fr + 28));
    at<float>(fr) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const float x9 = fin(g::f32_011e70c0);
    const float x10 = fin(g::f32_011e70c4);
    const float x11 = fin(g::f32_011e70c8);
    const float x12 = g::f32_011e70cc;
    const float x13 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    const float x14 = vursqrt(1.0f, x13);
    at<float>(fr + 48) = vumul(x9, x14);
    at<float>(fr + 52) = vumul(x10, x14);
    at<float>(fr + 56) = vumul(x11, x14);
    at<float>(fr + 60) = x12;
    vu.set(31, x13);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, g::a_001e1010, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x13cbec0u);
    const float x15 = fin(at<float>(fr));
    const float x16 = fin(at<float>(fr + 4));
    const float x17 = fin(at<float>(fr + 8));
    const float x18 = fin(at<float>(fr + 12));
    const float x19 = fin(at<float>(fr + 32));
    const float x20 = fin(at<float>(fr + 36));
    const float x21 = fin(at<float>(fr + 40));
    const float x22 = fin(at<float>(fr + 44));
    at<float>(fr) = vuadd(vuadd(vumul(x19, x18), vumul(x15, x22)), vusub(vumul(x20, x17), vumul(x16, x21)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x20, x18), vumul(x16, x22)), vusub(vumul(x21, x15), vumul(x17, x19)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x21, x18), vumul(x17, x22)), vusub(vumul(x19, x16), vumul(x15, x20)));
    at<float>(fr + 12) = vusub(vumul(x18, x22), vuadd(vuadd(vumul(x15, x19), vumul(x16, x20)), vumul(x17, x21)));
    const float x23 = at<float>(p2 + 36);
    const float x24 = at<float>(p2 + 40);
    const float x25 = at<float>(p2 + 44);
    const float x26 = vusub(0.0f, 1.0f);
    at<float>(fr + 80) = vumul(fin(at<float>(p2 + 32)), x26);
    at<float>(fr + 84) = vumul(fin(x23), x26);
    at<float>(fr + 88) = vumul(fin(x24), x26);
    at<float>(fr + 92) = x25;
    const float x27 = fin(at<float>(fr + 80));
    const float x28 = fin(at<float>(fr + 84));
    const float x29 = fin(at<float>(fr + 88));
    const float x30 = fin(at<float>(fr + 92));
    const float x31 = fin(at<float>(fr));
    const float x32 = fin(at<float>(fr + 4));
    const float x33 = fin(at<float>(fr + 8));
    const float x34 = fin(at<float>(fr + 12));
    at<float>(fr + 80) = vuadd(vuadd(vumul(x31, x30), vumul(x27, x34)), vusub(vumul(x32, x29), vumul(x28, x33)));
    at<float>(fr + 84) = vuadd(vuadd(vumul(x32, x30), vumul(x28, x34)), vusub(vumul(x33, x27), vumul(x29, x31)));
    at<float>(fr + 88) = vuadd(vuadd(vumul(x33, x30), vumul(x29, x34)), vusub(vumul(x31, x28), vumul(x27, x32)));
    at<float>(fr + 92) = vusub(vumul(x30, x34), vuadd(vuadd(vumul(x27, x31), vumul(x28, x32)), vumul(x29, x33)));
    const float x35 = fin(at<float>(fr + 80));
    const float x36 = fin(at<float>(fr + 84));
    const float x37 = fin(at<float>(fr + 88));
    const float x38 = fin(at<float>(fr + 92));
    const float x39 = vumul(x35, x38);
    const float x40 = vuadd(1.0f, 1.0f);
    at<float>(fr + 96) = vumul(vusub(vumul(x37, x35), vumul(x38, x36)), x40);
    at<float>(fr + 100) = vumul(vuadd(vumul(x37, x36), x39), x40);
    at<float>(fr + 104) = vuadd(vumul(vusub(vusub(0.0f, vumul(x35, x35)), vumul(x36, x36)), x40), 1.0f);
    at<float>(fr + 108) = vusub(1.0f, 1.0f);
    vu.set(31, x39);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 64, fr + 96, g::a_001e0fc0, g::a_001e0fb0, fr, xd, nd, 0x13cbf94u);
    const uint32_t p3 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x41 = fin(at<float>(p2 + 32));
    const float x42 = fin(at<float>(p2 + 36));
    const float x43 = fin(at<float>(p2 + 40));
    const float x44 = fin(at<float>(p2 + 44));
    const float x45 = fin(at<float>(fr + 64));
    const float x46 = fin(at<float>(fr + 68));
    const float x47 = fin(at<float>(fr + 72));
    const float x48 = fin(at<float>(fr + 76));
    at<float>(p3) = vuadd(vuadd(vumul(x45, x44), vumul(x41, x48)), vusub(vumul(x46, x43), vumul(x42, x47)));
    at<float>(p3 + 4) = vuadd(vuadd(vumul(x46, x44), vumul(x42, x48)), vusub(vumul(x47, x41), vumul(x43, x45)));
    at<float>(p3 + 8) = vuadd(vuadd(vumul(x47, x44), vumul(x43, x48)), vusub(vumul(x45, x42), vumul(x41, x46)));
    at<float>(p3 + 12) = vusub(vumul(x44, x48), vuadd(vuadd(vumul(x41, x45), vumul(x42, x46)), vumul(x43, x47)));
    return p3;
}

// nico_player_edgecolfit_Shoulder (0x13cbff8)
int32_t nico_player_edgecolfit_Shoulder(gptr<S7982> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 608;
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    uint32_t nd{}, p2{}, p3{}, n3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{};
    uint64_t w1{}, w2{};
    n1 = p1->i32_0000;
    at<int32_t>(fr + 496) = n1;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13cc03cu);
    g::i32_011e70e4 = 0;
    n2 = at<int32_t>(p2 + 292);
    if (n2 != 0)
    {
        p3 = at<int32_t>(p2 + 452);
        if (p3 != 0)
        {
            n3 = at<int32_t>(p3 + 8);
            n4 = n3 & 0x3ffffu;
            p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 8 - n4));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n5 = 0;
            if (fin(at<float>(p2 + 1828)) >= 1.0f)
            {
                n6 = at<int32_t>(p2 + 192 + 48);
                goto L_13cc0f4;
            }
            if (!(n5 == at<int32_t>(linked<0x13cc0d4u, 0x13cc0d8u>())) && n5 != at<int32_t>(linked<0x13cc0e0u, 0x13cc0e4u>()))
                return linkhi<0x13cc0e0u>();
        }
        n6 = at<int32_t>(p2 + 192 + 48);
L_13cc0f4:;
        if (n6 != 4)
            return 4;
        p5 = at<int32_t>(p2 + 316);
        x1 = fin(at<float>(p5));
        x2 = fin(at<float>(p5 + 4));
        x3 = fin(at<float>(p5 + 8));
        x4 = fin(at<float>(p5 + 12));
        x5 = vuadd(1.0f, 1.0f);
        at<float>(fr + 192) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
        at<float>(fr + 196) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
        at<float>(fr + 200) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
        at<float>(fr + 204) = vusub(1.0f, 1.0f);
        p6 = at<int32_t>(p2 + 316);
        x6 = fin(at<float>(p6));
        x7 = fin(at<float>(p6 + 4));
        x8 = fin(at<float>(p6 + 8));
        x9 = fin(at<float>(p6 + 12));
        x10 = vuadd(1.0f, 1.0f);
        at<float>(fr + 208) = vumul(vuadd(vumul(x7, x6), vumul(x9, x8)), x10);
        at<float>(fr + 212) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x8, x8)), x10), 1.0f);
        at<float>(fr + 216) = vumul(vusub(vuadd(0.0f, vumul(x8, x7)), vumul(x6, x9)), x10);
        at<float>(fr + 220) = vusub(1.0f, 1.0f);
        x11 = at<float>(fr + 196);
        x12 = at<float>(fr + 200);
        x13 = at<float>(fr + 204);
        at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), 0.19999999f);
        at<float>(fr + 196) = vumul(fin(x11), 0.19999999f);
        at<float>(fr + 200) = vumul(fin(x12), 0.19999999f);
        at<float>(fr + 204) = x13;
        x14 = at<float>(fr + 212);
        x15 = at<float>(fr + 216);
        x16 = at<float>(fr + 220);
        at<float>(fr + 208) = vumul(fin(at<float>(fr + 208)), 0.19999999f);
        at<float>(fr + 212) = vumul(fin(x14), 0.19999999f);
        at<float>(fr + 216) = vumul(fin(x15), 0.19999999f);
        at<float>(fr + 220) = x16;
        slot::GetGeometryPointerPosition(fr + 176, p2 + 192, fr, xd, nd, 0x13cc1bcu);
        x17 = at<float>(fr + 180);
        x18 = at<float>(fr + 184);
        x19 = at<float>(fr + 188);
        x20 = at<float>(fr + 196);
        x21 = at<float>(fr + 200);
        at<float>(fr + 176) = vusub(fin(at<float>(fr + 176)), fin(at<float>(fr + 192)));
        at<float>(fr + 180) = vusub(fin(x17), fin(x20));
        at<float>(fr + 184) = vusub(fin(x18), fin(x21));
        at<float>(fr + 188) = x19;
        x22 = at<float>(fr + 180);
        x23 = at<float>(fr + 184);
        x24 = at<float>(fr + 188);
        x25 = at<float>(fr + 212);
        x26 = at<float>(fr + 216);
        at<float>(fr + 176) = vuadd(fin(at<float>(fr + 176)), fin(at<float>(fr + 208)));
        at<float>(fr + 180) = vuadd(fin(x22), fin(x25));
        at<float>(fr + 184) = vuadd(fin(x23), fin(x26));
        at<float>(fr + 188) = x24;
        p7 = at<int32_t>(p2 + 316);
        x27 = fin(at<float>(p7));
        x28 = fin(at<float>(p7 + 4));
        x29 = fin(at<float>(p7 + 8));
        x30 = fin(at<float>(p7 + 12));
        x31 = vumul(x28, x30);
        x32 = vuadd(1.0f, 1.0f);
        at<float>(fr + 224) = vuadd(vumul(vusub(vusub(0.0f, vumul(x28, x28)), vumul(x29, x29)), x32), 1.0f);
        at<float>(fr + 228) = vumul(vuadd(0.0f, vusub(vumul(x28, x27), vumul(x30, x29))), x32);
        at<float>(fr + 232) = vumul(vuadd(vumul(x27, x29), x31), x32);
        at<float>(fr + 236) = vusub(1.0f, 1.0f);
        n7 = slot::GetGeometryPointerCollisionDB(p2 + 192, xd, nd, 0x13cc234u);
        vu.set(35, x31);
        tick(8);
        n8 = charrootdyn_detectCharClimbableWall(fr + 16, n7, 1, 18772112, fr + 176, p2 + 3616, 0.29999998f, 0.5f, 0.5f, 0.0f, fr);
        x33 = at<float>(fr + 92);
        if (n8 == 0)
        {
            slot::GetCollisionEdgePointerVertexPoint(fr + 240, p2 + 192, fr, xd, nd, 0x13cc2c4u);
            slot::CopyGeometryPointer(fr + 256, p2 + 192, xd, nd, 0x13cc2d8u);
            n9 = at<int32_t>(fr + 272);
            tick(8);
            CompletePlaneD(fr + 224, at<int32_t>(fr + 240));
            tick(8);
            x34 = GetPointDistanceFromPlane(fr + 224, 18772112);
            if (fin(x34) >= 0.0f)
            {
                n10 = at<int32_t>(fr + 244);
                n11 = 0;
            }
            else
            {
                if (n9 == 0)
                    at<float>(fr + 268) = 1.0f;
                else
                    at<float>(fr + 268) = 0.0f;
                n10 = at<int32_t>(fr + 244);
                n11 = 1;
            }
            tick(8);
            CompletePlaneD(fr + 224, n10);
            tick(8);
            x35 = GetPointDistanceFromPlane(fr + 224, 18772112);
            if (0.0f < fin(x35))
            {
                if (n9 == 0)
                    at<float>(fr + 256 + 12) = 0.0f;
                else
                    at<float>(fr + 256 + 12) = 1.0f;
                n11 = 1;
            }
            if (n11 == 0)
            {
                tick(8);
                CompletePlaneD(fr + 224, 18772112);
                p8 = at<int32_t>(fr + 240);
                p9 = at<int32_t>(fr + 244);
                x36 = at<float>(p9 + 4);
                x37 = at<float>(p9 + 8);
                x38 = at<float>(p9 + 12);
                x39 = at<float>(p8 + 4);
                x40 = at<float>(p8 + 8);
                at<float>(fr + 320) = vusub(fin(at<float>(p9)), fin(at<float>(p8)));
                at<float>(fr + 324) = vusub(fin(x36), fin(x39));
                at<float>(fr + 328) = vusub(fin(x37), fin(x40));
                at<float>(fr + 332) = x38;
                p10 = fr + 224;
                x41 = vuadd(0.0f, 1.0f);
                x42 = vumul(fin(at<float>(p10 + 4)), fin(at<float>(fr + 324)));
                x43 = vumul(fin(at<float>(p10 + 8)), fin(at<float>(fr + 328)));
                w1 = (uint64_t)(uint32_t)asint(x43) | sx64(asint(at<float>(fr + 332))) << 32;
                x44 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p10)), fin(at<float>(fr + 320)))), vumul(x41, x42)), vumul(x41, x43))) | 0)));
                if (x44 >= 0.0f)
                {
                    if (0.0009999999f >= x44)
                        goto L_13cc468;
                }
                else if (x44 >= -0.0009999999f)
                    goto L_13cc468;
                vu.hset(2, w1);
                tick(8);
                x45 = GetPointDistanceFromPlane(fr + 224, p8);
                x46 = fdiv(fin(-x45), x44);
                p11 = fr + 320;
                x47 = at<float>(p11 + 4);
                x48 = at<float>(p11 + 8);
                x49 = at<float>(p11 + 12);
                p12 = fr + 320;
                at<float>(p12) = vumul(fin(at<float>(p11)), x46);
                at<float>(p12 + 4) = vumul(fin(x47), x46);
                at<float>(p12 + 8) = vumul(fin(x48), x46);
                at<float>(p12 + 12) = x49;
                x50 = at<float>(p8 + 4);
                x51 = at<float>(p8 + 8);
                x52 = at<float>(p8 + 12);
                p13 = fr + 320;
                x53 = at<float>(p13 + 4);
                x54 = at<float>(p13 + 8);
                p14 = fr;
                at<float>(p14) = vuadd(fin(at<float>(p8)), fin(at<float>(p13)));
                at<float>(p14 + 4) = vuadd(fin(x50), fin(x53));
                at<float>(p14 + 8) = vuadd(fin(x51), fin(x54));
                at<float>(p14 + 12) = x52;
                n12 = at<int32_t>(fr + 240);
                goto L_13cc474;
L_13cc468:;
                vu.hset(2, w1);
                tick(8);
                GetPlaneFittingPoint(fr, fr + 224, p9);
            }
            else
                slot::GetGeometryPointerPosition(fr, fr + 256, fr, xd, nd, 0x13cc378u);
            n12 = at<int32_t>(fr + 240);
L_13cc474:;
            p15 = at<int32_t>(fr + 244);
            x55 = at<float>(n12 + 4);
            x56 = at<float>(n12 + 8);
            x57 = at<float>(n12 + 12);
            x58 = at<float>(p15 + 4);
            x59 = at<float>(p15 + 8);
            p16 = fr + 320;
            at<float>(p16) = vusub(fin(at<float>(n12)), fin(at<float>(p15)));
            at<float>(p16 + 4) = vusub(fin(x55), fin(x58));
            at<float>(p16 + 8) = vusub(fin(x56), fin(x59));
            at<float>(p16 + 12) = x57;
            tick(8);
            CompletePlaneD(fr + 320, at<int32_t>(p2 + 308));
            p17 = at<int32_t>(fr + 240);
            p18 = at<int32_t>(fr + 244);
            x60 = at<float>(p18 + 4);
            x61 = at<float>(p18 + 8);
            x62 = at<float>(p18 + 12);
            x63 = at<float>(p17 + 4);
            x64 = at<float>(p17 + 8);
            at<float>(fr + 352) = vusub(fin(at<float>(p18)), fin(at<float>(p17)));
            at<float>(fr + 356) = vusub(fin(x60), fin(x63));
            at<float>(fr + 360) = vusub(fin(x61), fin(x64));
            at<float>(fr + 364) = x62;
            p19 = fr + 320;
            x65 = vuadd(0.0f, 1.0f);
            x66 = vumul(fin(at<float>(p19 + 4)), fin(at<float>(fr + 356)));
            x67 = vumul(fin(at<float>(p19 + 8)), fin(at<float>(fr + 360)));
            w2 = (uint64_t)(uint32_t)asint(x67) | sx64(asint(at<float>(fr + 364))) << 32;
            x68 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p19)), fin(at<float>(fr + 352)))), vumul(x65, x66)), vumul(x65, x67))) | 0)));
            if (x68 >= 0.0f)
            {
                if (0.0009999999f >= x68)
                    goto L_13cc568;
            }
            else if (x68 >= -0.0009999999f)
                goto L_13cc568;
            vu.hset(2, w2);
            tick(8);
            x69 = GetPointDistanceFromPlane(fr + 320, p17);
            x70 = fdiv(fin(-x69), x68);
            p20 = fr + 352;
            x71 = at<float>(p20 + 4);
            x72 = at<float>(p20 + 8);
            x73 = at<float>(p20 + 12);
            p21 = fr + 352;
            at<float>(p21) = vumul(fin(at<float>(p20)), x70);
            at<float>(p21 + 4) = vumul(fin(x71), x70);
            at<float>(p21 + 8) = vumul(fin(x72), x70);
            at<float>(p21 + 12) = x73;
            x74 = at<float>(p17 + 4);
            x75 = at<float>(p17 + 8);
            x76 = at<float>(p17 + 12);
            p22 = fr + 352;
            x77 = at<float>(p22 + 4);
            x78 = at<float>(p22 + 8);
            p23 = fr + 336;
            at<float>(p23) = vuadd(fin(at<float>(p17)), fin(at<float>(p22)));
            at<float>(p23 + 4) = vuadd(fin(x74), fin(x77));
            at<float>(p23 + 8) = vuadd(fin(x75), fin(x78));
            at<float>(p23 + 12) = x76;
            goto L_13cc570;
L_13cc568:;
            vu.hset(2, w2);
            tick(8);
            GetPlaneFittingPoint(fr + 336, fr + 320, p18);
L_13cc570:;
            n13 = slot::GetCharacterClass(at<int32_t>(fr + 496), xd, nd, 0x13cc578u);
            p24 = at<int32_t>(p2 + 316);
            x79 = fin(at<float>(p24));
            x80 = fin(at<float>(p24 + 4));
            x81 = fin(at<float>(p24 + 8));
            x82 = fin(at<float>(p24 + 12));
            x83 = vuadd(1.0f, 1.0f);
            at<float>(fr + 448) = vumul(vuadd(vumul(x80, x79), vumul(x82, x81)), x83);
            at<float>(fr + 452) = vuadd(vumul(vusub(vusub(0.0f, vumul(x79, x79)), vumul(x81, x81)), x83), 1.0f);
            at<float>(fr + 456) = vumul(vusub(vuadd(0.0f, vumul(x81, x80)), vumul(x79, x82)), x83);
            at<float>(fr + 460) = vusub(1.0f, 1.0f);
            x84 = at<float>(fr + 452);
            x85 = at<float>(fr + 456);
            x86 = at<float>(fr + 460);
            at<float>(fr + 448) = vumul(fin(at<float>(fr + 448)), 0.01f);
            at<float>(fr + 452) = vumul(fin(x84), 0.01f);
            at<float>(fr + 456) = vumul(fin(x85), 0.01f);
            at<float>(fr + 460) = x86;
            p25 = fr + 336;
            x87 = at<float>(p25 + 4);
            x88 = at<float>(p25 + 8);
            x89 = at<float>(p25 + 12);
            x90 = at<float>(fr + 452);
            x91 = at<float>(fr + 456);
            at<float>(fr + 464) = vuadd(fin(at<float>(p25)), fin(at<float>(fr + 448)));
            at<float>(fr + 468) = vuadd(fin(x87), fin(x90));
            at<float>(fr + 472) = vuadd(fin(x88), fin(x91));
            at<float>(fr + 476) = x89;
            p26 = fr;
            x92 = at<float>(p26 + 4);
            x93 = at<float>(p26 + 8);
            x94 = at<float>(p26 + 12);
            x95 = at<float>(fr + 452);
            x96 = at<float>(fr + 456);
            at<float>(fr + 480) = vuadd(fin(at<float>(p26)), fin(at<float>(fr + 448)));
            at<float>(fr + 484) = vuadd(fin(x92), fin(x95));
            at<float>(fr + 488) = vuadd(fin(x93), fin(x96));
            at<float>(fr + 492) = x94;
            n14 = slot::ClipCollisionFinderCallBack(fr + 368, fr + 464, fr + 480, n13 + 3616, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cc620u);
            if (n14 != 0)
            {
                x97 = at<float>(fr + 436);
                x98 = at<float>(fr + 440);
                x99 = at<float>(fr + 444);
                x100 = at<float>(fr + 452);
                x101 = at<float>(fr + 456);
                p27 = fr;
                at<float>(p27) = vusub(fin(at<float>(fr + 432)), fin(at<float>(fr + 448)));
                at<float>(p27 + 4) = vusub(fin(x97), fin(x100));
                at<float>(p27 + 8) = vusub(fin(x98), fin(x101));
                at<float>(p27 + 12) = x99;
                x102 = at<float>(fr + 468);
                x103 = at<float>(fr + 472);
                x104 = at<float>(fr + 476);
                x105 = at<float>(fr + 484);
                x106 = at<float>(fr + 488);
                at<float>(fr + 448) = vusub(fin(at<float>(fr + 464)), fin(at<float>(fr + 480)));
                at<float>(fr + 452) = vusub(fin(x102), fin(x105));
                at<float>(fr + 456) = vusub(fin(x103), fin(x106));
                at<float>(fr + 460) = x104;
                x107 = fin(at<float>(fr + 448));
                x108 = fin(at<float>(fr + 452));
                x109 = fin(at<float>(fr + 456));
                x110 = at<float>(fr + 460);
                x111 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x107, x107)), vumul(1.0f, vumul(x108, x108))), vumul(1.0f, vumul(x109, x109))));
                at<float>(fr + 448) = vumul(x107, x111);
                at<float>(fr + 452) = vumul(x108, x111);
                at<float>(fr + 456) = vumul(x109, x111);
                at<float>(fr + 460) = x110;
                x112 = at<float>(fr + 452);
                x113 = at<float>(fr + 456);
                x114 = at<float>(fr + 460);
                at<float>(fr + 448) = vumul(fin(at<float>(fr + 448)), 0.034999996f);
                at<float>(fr + 452) = vumul(fin(x112), 0.034999996f);
                at<float>(fr + 456) = vumul(fin(x113), 0.034999996f);
                at<float>(fr + 460) = x114;
                p28 = fr;
                x115 = at<float>(p28 + 4);
                x116 = at<float>(p28 + 8);
                x117 = at<float>(p28 + 12);
                x118 = at<float>(fr + 452);
                x119 = at<float>(fr + 456);
                p29 = fr;
                at<float>(p29) = vuadd(fin(at<float>(p28)), fin(at<float>(fr + 448)));
                at<float>(p29 + 4) = vuadd(fin(x115), fin(x118));
                at<float>(p29 + 8) = vuadd(fin(x116), fin(x119));
                at<float>(p29 + 12) = x117;
            }
        }
        else
        {
            if (0.0f > fin(x33))
                at<float>(fr + 92) = 0.0f;
            if (fin(at<float>(fr + 80 + 12)) > 1.0f)
                at<float>(fr + 80 + 12) = 1.0f;
            slot::GetGeometryPointerPosition(fr, fr + 80, fr, xd, nd, 0x13cc2b0u);
        }
        x120 = fin(g::f32_011e70a0);
        x121 = fin(g::f32_011e70a4);
        x122 = fin(g::f32_011e70a8);
        x123 = fin(g::f32_011e70ac);
        x124 = p1->f32_0074;
        x125 = p1->f32_0078;
        x126 = p1->f32_007c;
        x127 = p1->f32_0084;
        x128 = p1->f32_0088;
        x129 = p1->f32_008c;
        x130 = p1->f32_0094;
        x131 = p1->f32_0098;
        x132 = p1->f32_009c;
        x133 = p1->f32_00a4;
        x134 = p1->f32_00a8;
        x135 = p1->f32_00ac;
        p30 = fr + 16;
        at<float>(p30) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0070), x120), vumul(fin(p1->f32_0080), x121)), vumul(fin(p1->f32_0090), x122)), vumul(fin(p1->f32_00a0), x123));
        at<float>(p30 + 4) = vuadd(vuadd(vuadd(vumul(fin(x124), x120), vumul(fin(x127), x121)), vumul(fin(x130), x122)), vumul(fin(x133), x123));
        at<float>(p30 + 8) = vuadd(vuadd(vuadd(vumul(fin(x125), x120), vumul(fin(x128), x121)), vumul(fin(x131), x122)), vumul(fin(x134), x123));
        at<float>(p30 + 12) = vuadd(vuadd(vuadd(vumul(fin(x126), x120), vumul(fin(x129), x121)), vumul(fin(x132), x122)), vumul(fin(x135), x123));
        at<float>(fr + 16) = 0.0f;
        at<float>(fr + 28) = 0.0f;
        p31 = fr + 16;
        x136 = fin(at<float>(p31));
        x137 = fin(at<float>(p31 + 4));
        x138 = fin(at<float>(p31 + 8));
        x139 = fin(at<float>(p31 + 12));
        x140 = p1->f32_0034;
        x141 = p1->f32_0038;
        x142 = p1->f32_003c;
        x143 = p1->f32_0044;
        x144 = p1->f32_0048;
        x145 = p1->f32_004c;
        x146 = p1->f32_0054;
        x147 = p1->f32_0058;
        x148 = p1->f32_005c;
        x149 = p1->f32_0064;
        x150 = p1->f32_0068;
        x151 = p1->f32_006c;
        p32 = fr + 16;
        at<float>(p32) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0030), x136), vumul(fin(p1->f32_0040), x137)), vumul(fin(p1->f32_0050), x138)), vumul(fin(p1->f32_0060), x139));
        at<float>(p32 + 4) = vuadd(vuadd(vuadd(vumul(fin(x140), x136), vumul(fin(x143), x137)), vumul(fin(x146), x138)), vumul(fin(x149), x139));
        at<float>(p32 + 8) = vuadd(vuadd(vuadd(vumul(fin(x141), x136), vumul(fin(x144), x137)), vumul(fin(x147), x138)), vumul(fin(x150), x139));
        at<float>(p32 + 12) = vuadd(vuadd(vuadd(vumul(fin(x142), x136), vumul(fin(x145), x137)), vumul(fin(x148), x138)), vumul(fin(x151), x139));
        p33 = fr;
        x152 = at<float>(p33 + 4);
        x153 = at<float>(p33 + 8);
        x154 = at<float>(p33 + 12);
        p34 = fr + 16;
        x155 = at<float>(p34 + 4);
        x156 = at<float>(p34 + 8);
        p35 = fr;
        at<float>(p35) = vuadd(fin(at<float>(p33)), fin(at<float>(p34)));
        at<float>(p35 + 4) = vuadd(fin(x152), fin(x155));
        at<float>(p35 + 8) = vuadd(fin(x153), fin(x156));
        at<float>(p35 + 12) = x154;
        tick(8);
        x157 = gamecore_sub_013CBB10(p1, fr, 18772176, 18772160, 0, fr);
        g::f32_011e70e0 = x157;
        g::i32_011e70e4 = 1;
        n2 = 18743296;
    }
    return n2;
}

// gamecore_sub_013CC788 (0x13cc788)
int32_t gamecore_sub_013CC788(gptr<S7987> p1, gptr<S7982> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 432;
    const int32_t n1 = p2->i32_0000;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x13cc7d8u);
    slot::GetMotionNodeQuaternionPosToolCoord(fr, fr + 64, n1, p2->i32_0014, 1, fr, xd, nd, 0x13cc7f8u);
    const float x1 = fin(at<float>(fr + 64));
    const float x2 = fin(at<float>(fr + 68));
    const float x3 = fin(at<float>(fr + 72));
    const float x4 = fin(at<float>(fr + 76));
    const float x5 = p2->f32_0074;
    const float x6 = p2->f32_0078;
    const float x7 = p2->f32_007c;
    const float x8 = p2->f32_0084;
    const float x9 = p2->f32_0088;
    const float x10 = p2->f32_008c;
    const float x11 = p2->f32_0094;
    const float x12 = p2->f32_0098;
    const float x13 = p2->f32_009c;
    const float x14 = p2->f32_00a4;
    const float x15 = p2->f32_00a8;
    const float x16 = p2->f32_00ac;
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x1), vumul(fin(p2->f32_0080), x2)), vumul(fin(p2->f32_0090), x3)), vumul(fin(p2->f32_00a0), x4));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    const float x17 = fin(g::f32_011e7090);
    const float x18 = fin(g::f32_011e7094);
    const float x19 = fin(g::f32_011e7098);
    const float x20 = fin(g::f32_011e709c);
    const float x21 = p2->f32_0074;
    const float x22 = p2->f32_0078;
    const float x23 = p2->f32_007c;
    const float x24 = p2->f32_0084;
    const float x25 = p2->f32_0088;
    const float x26 = p2->f32_008c;
    const float x27 = p2->f32_0094;
    const float x28 = p2->f32_0098;
    const float x29 = p2->f32_009c;
    const float x30 = p2->f32_00a4;
    const float x31 = p2->f32_00a8;
    const float x32 = p2->f32_00ac;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x17), vumul(fin(p2->f32_0080), x18)), vumul(fin(p2->f32_0090), x19)), vumul(fin(p2->f32_00a0), x20));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x21), x17), vumul(fin(x24), x18)), vumul(fin(x27), x19)), vumul(fin(x30), x20));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x22), x17), vumul(fin(x25), x18)), vumul(fin(x28), x19)), vumul(fin(x31), x20));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x23), x17), vumul(fin(x26), x18)), vumul(fin(x29), x19)), vumul(fin(x32), x20));
    const float x33 = fin(at<float>(p3 + 64));
    const float x34 = fin(at<float>(p3 + 68));
    const float x35 = fin(at<float>(p3 + 72));
    const float x36 = fin(at<float>(p3 + 76));
    const float x37 = p2->f32_0074;
    const float x38 = p2->f32_0078;
    const float x39 = p2->f32_007c;
    const float x40 = p2->f32_0084;
    const float x41 = p2->f32_0088;
    const float x42 = p2->f32_008c;
    const float x43 = p2->f32_0094;
    const float x44 = p2->f32_0098;
    const float x45 = p2->f32_009c;
    const float x46 = p2->f32_00a4;
    const float x47 = p2->f32_00a8;
    const float x48 = p2->f32_00ac;
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x33), vumul(fin(p2->f32_0080), x34)), vumul(fin(p2->f32_0090), x35)), vumul(fin(p2->f32_00a0), x36));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x37), x33), vumul(fin(x40), x34)), vumul(fin(x43), x35)), vumul(fin(x46), x36));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x38), x33), vumul(fin(x41), x34)), vumul(fin(x44), x35)), vumul(fin(x47), x36));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x39), x33), vumul(fin(x42), x34)), vumul(fin(x45), x35)), vumul(fin(x48), x36));
    const float x49 = at<float>(fr + 20);
    const float x50 = at<float>(fr + 24);
    at<float>(fr + 96) = at<float>(fr + 48);
    at<float>(fr + 104) = x50;
    at<float>(fr + 100) = fin(x49) * 0.0f;
    at<float>(fr + 108) = 1.0f;
    const uint64_t w1 = at<uint64_t>(fr + 104);
    at<uint64_t>(fr + 80) = at<uint64_t>(fr + 96);
    at<uint64_t>(fr + 88) = w1;
    const float x51 = fin(at<float>(fr + 80));
    const float x52 = fin(at<float>(fr + 84));
    const float x53 = fin(at<float>(fr + 88));
    const float x54 = fin(at<float>(fr + 92));
    const float x55 = p2->f32_0034;
    const float x56 = p2->f32_0038;
    const float x57 = p2->f32_003c;
    const float x58 = p2->f32_0044;
    const float x59 = p2->f32_0048;
    const float x60 = p2->f32_004c;
    const float x61 = p2->f32_0054;
    const float x62 = p2->f32_0058;
    const float x63 = p2->f32_005c;
    const float x64 = p2->f32_0064;
    const float x65 = p2->f32_0068;
    const float x66 = p2->f32_006c;
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0030), x51), vumul(fin(p2->f32_0040), x52)), vumul(fin(p2->f32_0050), x53)), vumul(fin(p2->f32_0060), x54));
    at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x55), x51), vumul(fin(x58), x52)), vumul(fin(x61), x53)), vumul(fin(x64), x54));
    at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x56), x51), vumul(fin(x59), x52)), vumul(fin(x62), x53)), vumul(fin(x65), x54));
    at<float>(fr + 108) = vuadd(vuadd(vuadd(vumul(fin(x57), x51), vumul(fin(x60), x52)), vumul(fin(x63), x53)), vumul(fin(x66), x54));
    const float x67 = at<float>(fr + 52);
    const float x68 = at<float>(fr + 56);
    const float x69 = at<float>(fr + 60);
    const float x70 = at<float>(fr + 20);
    const float x71 = at<float>(fr + 24);
    at<float>(fr + 192) = vusub(fin(at<float>(fr + 48)), fin(at<float>(fr + 16)));
    at<float>(fr + 196) = vusub(fin(x67), fin(x70));
    at<float>(fr + 200) = vusub(fin(x68), fin(x71));
    at<float>(fr + 204) = x69;
    at<float>(fr + 192) = 0.0f;
    at<float>(fr + 196) = 0.0f;
    const float x72 = fin(at<float>(fr + 192));
    const float x73 = fin(at<float>(fr + 196));
    const float x74 = fin(at<float>(fr + 200));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 224, -32768, g::a_001e0fc0, fr, xd, nd, 0x13cc954u);
    const float x75 = fin(at<float>(p4));
    const float x76 = fin(at<float>(p4 + 4));
    const float x77 = fin(at<float>(p4 + 8));
    const float x78 = fin(at<float>(p4 + 12));
    const float x79 = fin(at<float>(fr + 224));
    const float x80 = fin(at<float>(fr + 228));
    const float x81 = fin(at<float>(fr + 232));
    const float x82 = fin(at<float>(fr + 236));
    at<float>(fr + 208) = vuadd(vuadd(vumul(x79, x78), vumul(x75, x82)), vusub(vumul(x80, x77), vumul(x76, x81)));
    at<float>(fr + 212) = vuadd(vuadd(vumul(x80, x78), vumul(x76, x82)), vusub(vumul(x81, x75), vumul(x77, x79)));
    at<float>(fr + 216) = vuadd(vuadd(vumul(x81, x78), vumul(x77, x82)), vusub(vumul(x79, x76), vumul(x75, x80)));
    at<float>(fr + 220) = vusub(vumul(x78, x82), vuadd(vuadd(vumul(x75, x79), vumul(x76, x80)), vumul(x77, x81)));
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 240, -8192, g::a_001e0fa0, fr, xd, nd, 0x13cc9a0u);
    const float x83 = fin(at<float>(fr + 208));
    const float x84 = fin(at<float>(fr + 212));
    const float x85 = fin(at<float>(fr + 216));
    const float x86 = fin(at<float>(fr + 220));
    const float x87 = fin(at<float>(fr + 240));
    const float x88 = fin(at<float>(fr + 244));
    const float x89 = fin(at<float>(fr + 248));
    const float x90 = fin(at<float>(fr + 252));
    at<float>(fr + 208) = vuadd(vuadd(vumul(x87, x86), vumul(x83, x90)), vusub(vumul(x88, x85), vumul(x84, x89)));
    at<float>(fr + 212) = vuadd(vuadd(vumul(x88, x86), vumul(x84, x90)), vusub(vumul(x89, x83), vumul(x85, x87)));
    at<float>(fr + 216) = vuadd(vuadd(vumul(x89, x86), vumul(x85, x90)), vusub(vumul(x87, x84), vumul(x83, x88)));
    at<float>(fr + 220) = vusub(vumul(x86, x90), vuadd(vuadd(vumul(x83, x87), vumul(x84, x88)), vumul(x85, x89)));
    tick(8);
    float x91{};
    const int32_t n2 = charrootdyn_getCyclicCollisionDetectZYOneWayCB(fr + 112, fr + 96, fr + 208, 4, 1, p3 + 3616, g::a_01374f08, 0, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x72, x72)), vumul(1.0f, vumul(x73, x73))), vumul(1.0f, vumul(x74, x74)))), fr, x91);
    float x92 = vu.get(73);
    float x93 = vu.get(74);
    float x94 = vu.get(75);
    uint64_t w2 = vu.hget(3);
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        const float x95 = fin(at<float>(fr + 176));
        const float x96 = fin(at<float>(fr + 180));
        const float x97 = fin(at<float>(fr + 184));
        const float x98 = fin(at<float>(fr + 188));
        const float x99 = p2->f32_0074;
        const float x100 = p2->f32_0078;
        const float x101 = p2->f32_007c;
        const float x102 = p2->f32_0084;
        const float x103 = p2->f32_0088;
        const float x104 = p2->f32_008c;
        const float x105 = p2->f32_0094;
        const float x106 = p2->f32_0098;
        const float x107 = p2->f32_009c;
        const float x108 = p2->f32_00a4;
        const float x109 = p2->f32_00a8;
        const float x110 = p2->f32_00ac;
        at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x95), vumul(fin(p2->f32_0080), x96)), vumul(fin(p2->f32_0090), x97)), vumul(fin(p2->f32_00a0), x98));
        at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(fin(x99), x95), vumul(fin(x102), x96)), vumul(fin(x105), x97)), vumul(fin(x108), x98));
        at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(fin(x100), x95), vumul(fin(x103), x96)), vumul(fin(x106), x97)), vumul(fin(x109), x98));
        at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(fin(x101), x95), vumul(fin(x104), x96)), vumul(fin(x107), x97)), vumul(fin(x110), x98));
        const float x111 = at<float>(fr + 228);
        const float x112 = at<float>(fr + 232);
        const float x113 = at<float>(fr + 236);
        const float x114 = at<float>(fr + 84);
        const float x115 = at<float>(fr + 88);
        const float x116 = at<float>(fr + 92);
        at<float>(fr + 256) = vusub(fin(at<float>(fr + 224)), fin(at<float>(fr + 80)));
        at<float>(fr + 260) = vusub(fin(x111), fin(x114));
        at<float>(fr + 264) = vusub(fin(x112), fin(x115));
        at<float>(fr + 268) = vusub(fin(x113), fin(x116));
        const float x117 = fin(at<float>(fr + 256));
        const float x118 = fin(at<float>(fr + 260));
        const float x119 = fin(at<float>(fr + 264));
        const float x120 = at<float>(fr + 268);
        const float x121 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x117, x117)), vumul(1.0f, vumul(x118, x118))), vumul(1.0f, vumul(x119, x119))));
        at<float>(fr + 240) = vumul(x117, x121);
        at<float>(fr + 244) = vumul(x118, x121);
        at<float>(fr + 248) = vumul(x119, x121);
        at<float>(fr + 252) = x120;
        const float x122 = at<float>(fr + 52);
        const float x123 = at<float>(fr + 56);
        const float x124 = at<float>(fr + 60);
        const float x125 = at<float>(fr + 84);
        const float x126 = at<float>(fr + 88);
        const float x127 = at<float>(fr + 92);
        at<float>(fr + 272) = vusub(fin(at<float>(fr + 48)), fin(at<float>(fr + 80)));
        at<float>(fr + 276) = vusub(fin(x122), fin(x125));
        at<float>(fr + 280) = vusub(fin(x123), fin(x126));
        at<float>(fr + 284) = vusub(fin(x124), fin(x127));
        const float x128 = fin(at<float>(fr + 272));
        const float x129 = fin(at<float>(fr + 276));
        const float x130 = fin(at<float>(fr + 280));
        const float x131 = at<float>(fr + 284);
        const float x132 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x128, x128)), vumul(1.0f, vumul(x129, x129))), vumul(1.0f, vumul(x130, x130))));
        at<float>(fr + 272) = vumul(x128, x132);
        at<float>(fr + 276) = vumul(x129, x132);
        at<float>(fr + 280) = vumul(x130, x132);
        at<float>(fr + 284) = x131;
        x91 = at<float>(fr + 244);
        const float x133 = fin(x91);
        const float x134 = at<float>(fr + 276);
        q128 q1 = at<q128>(fr + 176);
        if (fin(x134) >= x133)
        {
            if (x133 > 0.0f)
            {
                w2 = q1.hi;
                n3 = 0;
            }
            else
            {
                vu.hset(3, q1.hi);
                float x135{};
                slot::iosGetASinfExact(x134, fr, x135, nd, 0x13ccadcu);
                const uint32_t p5 = at<int32_t>(p3 + 316);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 304, (int16_t)toint(fdiv(fin(x135) * 32768.0f, 3.1415925f)), g::a_001e0fa0, fr, x91, nd, 0x13ccb28u);
                const float x136 = fin(at<float>(p5));
                const float x137 = fin(at<float>(p5 + 4));
                const float x138 = fin(at<float>(p5 + 8));
                const float x139 = fin(at<float>(p5 + 12));
                const float x140 = fin(at<float>(fr + 304));
                const float x141 = fin(at<float>(fr + 308));
                const float x142 = fin(at<float>(fr + 312));
                const float x143 = fin(at<float>(fr + 316));
                at<float>(fr + 288) = vuadd(vuadd(vumul(x140, x139), vumul(x136, x143)), vusub(vumul(x141, x138), vumul(x137, x142)));
                at<float>(fr + 292) = vuadd(vuadd(vumul(x141, x139), vumul(x137, x143)), vusub(vumul(x142, x136), vumul(x138, x140)));
                at<float>(fr + 296) = vuadd(vuadd(vumul(x142, x139), vumul(x138, x143)), vusub(vumul(x140, x137), vumul(x136, x141)));
                at<float>(fr + 300) = vusub(vumul(x139, x143), vuadd(vuadd(vumul(x136, x140), vumul(x137, x141)), vumul(x138, x142)));
                at<float>(fr + 268) = 1.0f;
                const float x144 = fin(at<float>(fr + 256));
                const float x145 = fin(at<float>(fr + 260));
                const float x146 = fin(at<float>(fr + 264));
                const float x147 = fin(at<float>(fr + 268));
                x92 = at<float>(fr + 100);
                x93 = at<float>(fr + 104);
                const float x148 = vuadd(0.0f, 1.0f);
                const float x149 = vuadd(0.0f, 1.0f);
                const float x150 = vuadd(0.0f, 1.0f);
                const float x151 = fin(at<float>(fr + 300));
                const float x152 = vumul(fin(at<float>(fr + 292)), x150);
                const float x153 = vumul(fin(at<float>(fr + 296)), x148);
                const float x154 = vumul(fin(at<float>(fr + 288)), x149);
                const float x155 = vuadd(x152, vumul(0.0f, 0.0f));
                const float x156 = vuadd(x153, vumul(0.0f, 0.0f));
                const float x157 = vuadd(x154, vumul(0.0f, 0.0f));
                const float x158 = vuadd(x152, vumul(x155, x148));
                const float x159 = vuadd(x153, vumul(x156, x149));
                const float x160 = vuadd(x154, vumul(x157, x150));
                const float x161 = vumul(x155, x158);
                const float x162 = vumul(x156, x159);
                const float x163 = vumul(x157, x160);
                const float x164 = vumul(x156, x160);
                const float x165 = vumul(x157, x158);
                const float x166 = vumul(x155, x159);
                p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x148, vuadd(vumul(x162, x150), vumul(x161, x148))), x144), vumul(vuadd(vumul(vuadd(x165, vumul(x159, x151)), x150), vumul(0.0f, 0.0f)), x145)), vumul(vusub(x164, vumul(x158, x151)), x146)), vumul(fin(at<float>(fr + 96)), x147));
                p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x165, vumul(x159, x151)), x144), vumul(vusub(x149, vuadd(vumul(x163, x148), vumul(x162, x149))), x145)), vumul(vuadd(vumul(vuadd(x166, vumul(x160, x151)), x148), vumul(0.0f, 0.0f)), x146)), vumul(fin(x92), x147));
                p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x164, vumul(x158, x151)), x149), vumul(0.0f, 0.0f)), x144), vumul(vusub(x166, vumul(x160, x151)), x145)), vumul(vusub(x150, vuadd(vumul(x161, x149), vumul(x163, x150))), x146)), vumul(fin(x93), x147));
                p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x144), vumul(0.0f, x145)), vumul(0.0f, x146)), vumul(1.0f, x147));
                x94 = 1.0f;
                w2 = q1.hi;
                n3 = 1;
            }
        }
        else
        {
            p1->q_0000 = q1;
            w2 = q1.hi;
            n3 = 1;
        }
    }
    vu.set(73, x92);
    vu.set(74, x93);
    vu.set(75, x94);
    vu.hset(3, w2);
    r_f0 = x91;
    return n3;
}

// nico_player_colfit_GetLower (0x13ccc30)
int32_t nico_player_colfit_GetLower(gptr<S7450> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    nico_IK_getAddSubPosition(18772144, p1, 18772144, fr);
    q128 q1 = g::q_011e70b0;
    g::q_011e70c0 = q1;
    vu.hset(3, q1.hi);
    return 18772160;
}

// nico_player_colfit_GetUpper (0x13ccc78)
int32_t nico_player_colfit_GetUpper(int32_t n1, uint32_t sp)
{
    return nico_IK_getAddSubPosition(18772176, n1, g::a_001e0fd0, sp);
}

// nico_player_edgecolfit_HandEffector (0x13ccca0)
int32_t nico_player_edgecolfit_HandEffector(gptr<S7993> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772112, n1, p1->i32_0014, 1, fr, xd, nd, 0x13cccdcu);
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772128, n1, p1->i32_0014, 0, fr, xd, nd, 0x13cccf8u);
    const uint32_t n2 = p1->i32_0014;
    const gptr<S9973> p2 = p1->p_0010;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccd14u);
    const uint32_t p4 = ((n2 & 0xfffeffffu) << 6) + p2->i32_0024;
    const float x1 = at<float>(p4 + 20);
    const float x2 = at<float>(p4 + 24);
    const float x3 = at<float>(p4 + 28);
    const float x4 = at<float>(p3 + 148);
    const float x5 = at<float>(p3 + 152);
    g::f32_011e70b0 = vumul(fin(at<float>(p4 + 16)), fin(at<float>(p3 + 144)));
    g::f32_011e70b4 = vumul(fin(x1), fin(x4));
    g::f32_011e70b8 = vumul(fin(x2), fin(x5));
    g::f32_011e70bc = x3;
    return p3 + 144;
}

// nico_player_colfit_Shoulder (0x13cce20)
int32_t nico_player_colfit_Shoulder(gptr<S7982> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    float x1{};
    const int32_t n1 = gamecore_sub_013CC788(fr, p1, fr, x1);
    g::i32_011e70e4 = n1;
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    x1 = gamecore_sub_013CBB10(p1, fr, 18772176, 18772160, 0, fr);
    g::f32_011e70e0 = x1;
    r_f0 = x1;
    return 18743296;
}

// nico_player_pendulum_Shoulder (0x13ccf98)
int32_t nico_player_pendulum_Shoulder(gptr<S7982> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0000;
    if (g::i32_011e70e4 == 0)
        return 18743296;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccfc0u);
    slot::GetGeometryPointerPosition(fr, n2 + 192, fr, xd, nd, 0x13ccfccu);
    q128 q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    vu.hset(2, q1.hi);
    const float x1 = gamecore_sub_013CBB10(p1, fr + 16, 18772176, 18772160, 0, fr);
    g::f32_011e70e0 = x1;
    return 18743296;
}

// nico_player_pendulum_Leg (0x13cd170)
int32_t nico_player_pendulum_Leg(gptr<S7982> p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x13cd194u);
    const float x1 = g::f32_011e7094;
    const float x2 = g::f32_011e7098;
    const float x3 = g::f32_011e709c;
    const float x4 = p1->f32_0024;
    const float x5 = p1->f32_0028;
    at<float>(fr + 80) = vuadd(fin(g::f32_011e7090), fin(p1->f32_0020));
    at<float>(fr + 84) = vuadd(fin(x1), fin(x4));
    at<float>(fr + 88) = vuadd(fin(x2), fin(x5));
    at<float>(fr + 92) = x3;
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, fr + 80, 18772112, n1 + 3616, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd1c8u);
    g::i32_011e70e4 = n2;
    if (n2 == 0)
        return n2;
    tick(8);
    const float x6 = gamecore_sub_013CBB10(p1, fr + 64, 18772176, 18772160, 1, fr);
    g::f32_011e70e0 = x6;
    return 18743296;
}

// pendulum_test (0x13cd218)
int32_t pendulum_test(gptr<S7997> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x13cd234u);
    if (at<int32_t>(p2 + 1080) != at<int32_t>(linked<0x13cd238u, 0x13cd23cu>()))
        return linkhi<0x13cd238u>();
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x1 = fin(at<float>(p3));
    const float x2 = fin(at<float>(p3 + 4));
    const float x3 = fin(at<float>(p3 + 8));
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 4) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const float x6 = at<float>(p2 + 2884);
    const float x7 = at<float>(p2 + 2888);
    const float x8 = at<float>(p2 + 2892);
    const float x9 = at<float>(p2 + 2916);
    const float x10 = at<float>(p2 + 2920);
    at<float>(fr + 16) = vusub(fin(at<float>(p2 + 2880)), fin(at<float>(p2 + 2912)));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    const float x11 = fin(at<float>(fr + 16));
    const float x12 = fin(at<float>(fr + 20));
    const float x13 = fin(at<float>(fr + 24));
    const float x14 = at<float>(fr + 28);
    const float x15 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
    const float x16 = vursqrt(1.0f, x15);
    at<float>(fr + 16) = vumul(x11, x16);
    at<float>(fr + 20) = vumul(x12, x16);
    at<float>(fr + 24) = vumul(x13, x16);
    at<float>(fr + 28) = x14;
    vu.set(31, x15);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, fr + 16, fr, g::a_001e0fb0, fr, xd, nd, 0x13cd2e4u);
    const uint32_t p4 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x17 = fin(at<float>(fr + 32));
    const float x18 = fin(at<float>(fr + 36));
    const float x19 = fin(at<float>(fr + 40));
    const float x20 = fin(at<float>(fr + 44));
    const float x21 = fin(at<float>(p4));
    const float x22 = fin(at<float>(p4 + 4));
    const float x23 = fin(at<float>(p4 + 8));
    const float x24 = fin(at<float>(p4 + 12));
    at<float>(p4) = vuadd(vuadd(vumul(x21, x20), vumul(x17, x24)), vusub(vumul(x22, x19), vumul(x18, x23)));
    at<float>(p4 + 4) = vuadd(vuadd(vumul(x22, x20), vumul(x18, x24)), vusub(vumul(x23, x17), vumul(x19, x21)));
    at<float>(p4 + 8) = vuadd(vuadd(vumul(x23, x20), vumul(x19, x24)), vusub(vumul(x21, x18), vumul(x17, x22)));
    at<float>(p4 + 12) = vusub(vumul(x20, x24), vuadd(vuadd(vumul(x17, x21), vumul(x18, x22)), vumul(x19, x23)));
    return p4;
}

// nico_player_avoid_ControlRootY (0x13cd340)
int32_t nico_player_avoid_ControlRootY(gptr<S7998> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x13cd35cu);
    const uint32_t p3 = (p1->i32_0014 << 6) + p1->i32_0008;
    q128 q1 = at<q128>(p3 + 48);
    at<q128>(fr + 16) = q1;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = at<float>(p2 + 68);
    at<float>(fr + 20) = fin(at<float>(p3 + 52)) + 0.14999999f;
    vu.hset(2, q1.hi);
    const int32_t n1 = slot::ClipCollisionFinderCallBack(fr + 32, fr, fr + 16, p2 + 3616, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd3bcu);
    float x1 = at<float>(fr + 20);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    x1 = fin(x1) - fin(at<float>(fr + 100));
    at<float>(p2 + 68) = fin(at<float>(p2 + 68)) - x1;
    r_f0 = x1;
    return n1;
}

// player_updateSlipEffect (0x13cd3f0)
void player_updateSlipEffect(int32_t n1, gptr<S7999> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13cd424u);
    const int32_t n2 = at<int32_t>(p2 + 1872);
    int32_t n3{};
    if (at<int32_t>(p2 + 292) == 0 || at<int8_t>(p2 + 4257) == 0)
        n3 = 1;
    else if (n2 != at<int32_t>(linked<0x13cd43cu, 0x13cd440u>()))
        n3 = 1;
    else
    {
        const int32_t n4 = slot::GetGeometryPointerCollisionDB(p2 + 192, xd, nd, 0x13cd458u);
        if (n4 == 0)
            n3 = 1;
        else
        {
            const int32_t n5 = slot::GetCollisionDBAttributeAdr(n4, fr, xd, nd, 0x13cd468u);
            const uint64_t w2 = at<uint64_t>(n5);
            tick(8);
            const int32_t n6 = GetGeometryPointerSurfacePlane(p2 + 192, fr);
            const uint32_t p3 = at<int32_t>(p2 + 316);
            const float x1 = fin(at<float>(p3));
            const float x2 = fin(at<float>(p3 + 4));
            const float x3 = fin(at<float>(p3 + 8));
            const float x4 = fin(at<float>(p3 + 12));
            const float x5 = vumul(x1, x4);
            const float x6 = vuadd(1.0f, 1.0f);
            at<float>(fr + 32) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x6);
            at<float>(fr + 36) = vumul(vuadd(vumul(x3, x2), x5), x6);
            at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x6), 1.0f);
            at<float>(fr + 44) = vusub(1.0f, 1.0f);
            vu.set(31, x5);
            slot::GetQuaternionByAxisDirZY(fr + 16, n6, fr + 32, fr, xd, nd, 0x13cd4ccu);
            slot::GetGeometryPointerPosition(fr, p2 + 192, fr, xd, nd, 0x13cd4d8u);
            w1 = vu.hget(2);
            const int32_t n7 = p1->p_0000;
            int32_t n8{};
            if (n7 == 0)
                n8 = 1;
            else
            {
                const uint32_t p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13cd4ecu);
                q128 q1 = at<q128>(fr);
                at<q128>(at<int32_t>(p4 + 308)) = q1;
                q128 q2 = at<q128>(fr + 16);
                at<q128>(at<int32_t>(p4 + 316)) = q2;
                vu.hset(2, q2.hi);
                vu.hset(3, q1.hi);
                slot::UpdateLayoutClassSimpleGeometry(p4, 0.0f, fr, xd, nd, 0x13cd510u);
                if (p1->u64_0008 == w2)
                {
                    n8 = 0;
                    w1 = q2.hi;
                }
                else
                {
                    slot::isysRequestDeleteObj(p1->p_0000, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd528u);
                    w1 = vu.hget(2);
                    p1->p_0000 = 0;
                    n8 = 1;
                }
            }
            if (n8 == 0)
                n3 = 0;
            else
            {
                g::i32_011e70ec = fr;
                g::i32_011e70f0 = fr + 16;
                vu.hset(2, w1);
                tick(8);
                const int32_t n9 = initLayoutObj(g::a_0146aa98, g::a_001e0c88, 0, 18772200, fr);
                slot::SetGeometryPointerNodePosState(fr + 48, n9, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x13cd580u);
                slot::ExecEff(at<int32_t>(linked<0x13cd580u, 0x13cd588u>()), n1, n1, 0, fr + 48, fr, xd, nd, 0x13cd59cu);
                w1 = vu.hget(2);
                p1->p_0000 = n9;
                p1->u64_0008 = w2;
                n3 = 0;
            }
        }
    }
    if (n3 != 0)
    {
        const int32_t n10 = p1->p_0000;
        if (n10 == 0)
        {
            vu.hset(2, w1);
            return;
        }
        vu.hset(2, w1);
        slot::isysRequestDeleteObj(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd5c8u);
        w1 = vu.hget(2);
        p1->p_0000 = 0;
    }
    vu.hset(2, w1);
}

// player_resetSlipEffect (0x13cd650)
int32_t player_resetSlipEffect(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->p_0000;
    if (n7 == 0)
        return n7;
    float xd{};
    uint32_t nd{};
    const int32_t n8 = slot::isysRequestDeleteObj(n7, p1, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13cd674u);
    p1->p_0000 = 0;
    return n8;
}

// SCRGetPlayerTiredParam (0x13cd688)
int32_t SCRGetPlayerTiredParam(int32_t n1, float &r_f0)
{
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x4{}, x5{}, x6{};
    int32_t n2{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13cd698u);
    if (p1 == 0)
        n2 = p1;
    else
    {
        n2 = at<int32_t>(p1 + 292);
        if (n2 != 0)
        {
            p2 = at<int32_t>(p1 + 412);
            x1 = at<float>(p2 + 136);
            x2 = fin(x1);
            if (x2 >= 0.0f)
            {
                if (1e+01f >= x2)
                {
                    x1 = at<float>(p2 + 136);
                    goto L_13cd710;
                }
            }
            else if (x2 >= -1e+01f)
                goto L_13cd710;
            r_f0 = 0.099999994f;
            return p2;
L_13cd710:;
            x4 = fin(x1);
            if (x4 >= 0.0f)
            {
                if (3.0f >= x4)
                {
                    x5 = at<float>(p2 + 136);
                    goto L_13cd768;
                }
            }
            else if (x4 >= -3.0f)
            {
                x5 = at<float>(p2 + 136);
                goto L_13cd768;
            }
            r_f0 = 0.03f;
            return p2;
L_13cd768:;
            x6 = fin(x5);
            if (x6 >= 0.0f)
            {
                if (1.0f >= x6)
                {
                    n2 = p2;
                    goto L_13cd7c0;
                }
            }
            else if (x6 >= -1.0f)
            {
                n2 = p2;
                goto L_13cd7c0;
            }
            r_f0 = 0.01f;
            return p2;
        }
    }
L_13cd7c0:;
    r_f0 = 0.0f;
    return n2;
}

// gamecore_sub_013CD7D0 (0x13cd7d0)
int32_t gamecore_sub_013CD7D0(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cd7f4u);
    tick(8);
    lib::memset(fr, 0, 16);
    const uint32_t p2 = linked<0x13cd7e0u, 0x13cd810u>();
    at<float>(fr + 12) = 1.0f;
    slot::GetMotionNodeQuaternionPos(fr + 112, fr + 32, n1, at<int32_t>(at<int32_t>(p2) + 8), 1, fr, xd, nd, 0x13cd834u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cd83cu);
    const uint32_t p4 = at<int32_t>(p3 + 308);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p1 + 16524) + 308);
    const float x1 = at<float>(p4 + 4);
    const float x2 = at<float>(p4 + 8);
    const float x3 = at<float>(p4 + 12);
    const float x4 = at<float>(p5 + 4);
    const float x5 = at<float>(p5 + 8);
    const float x6 = at<float>(p5 + 12);
    at<float>(fr + 16) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(fr + 20) = vusub(fin(x1), fin(x4));
    at<float>(fr + 24) = vusub(fin(x2), fin(x5));
    at<float>(fr + 28) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 20) = 0;
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = at<float>(fr + 28);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr + 16) = vumul(x7, x11);
    at<float>(fr + 20) = vumul(x8, x11);
    at<float>(fr + 24) = vumul(x9, x11);
    at<float>(fr + 28) = x10;
    const float x12 = at<float>(fr + 20);
    const float x13 = at<float>(fr + 24);
    const float x14 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 0.099999994f);
    at<float>(fr + 20) = vumul(fin(x12), 0.099999994f);
    at<float>(fr + 24) = vumul(fin(x13), 0.099999994f);
    at<float>(fr + 28) = vumul(fin(x14), 0.099999994f);
    const uint32_t p6 = at<int32_t>(at<int32_t>(p1 + 16524) + 308);
    const float x15 = at<float>(fr + 28);
    const float x16 = vuadd(fin(at<float>(fr + 20)), fin(at<float>(p6 + 4)));
    const float x17 = vuadd(fin(at<float>(fr + 24)), fin(at<float>(p6 + 8)));
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p6)));
    at<float>(fr + 20) = x16;
    at<float>(fr + 24) = x17;
    at<float>(fr + 28) = x15;
    vu.set(21, x16);
    vu.set(22, x17);
    vu.set(23, x15);
    float x18{};
    slot::iosGetRandom(x18, nd, 0x13cd8c4u);
    at<float>(fr + 8) = fin(x18) * 0.03f;
    float x19{};
    slot::iosGetRandom(x19, nd, 0x13cd8dcu);
    const float x20 = fin(x19) * 3.1415925f;
    tick(8);
    iosRotMatrixY(fr + 48, x20 + x20, fr, xd);
    const float x21 = fin(at<float>(fr));
    const float x22 = fin(at<float>(fr + 4));
    const float x23 = fin(at<float>(fr + 8));
    const float x24 = fin(at<float>(fr + 12));
    const float x25 = at<float>(fr + 52);
    const float x26 = at<float>(fr + 56);
    const float x27 = at<float>(fr + 60);
    const float x28 = at<float>(fr + 68);
    const float x29 = at<float>(fr + 72);
    const float x30 = at<float>(fr + 76);
    const float x31 = at<float>(fr + 84);
    const float x32 = at<float>(fr + 88);
    const float x33 = at<float>(fr + 92);
    const float x34 = at<float>(fr + 100);
    const float x35 = at<float>(fr + 104);
    const float x36 = at<float>(fr + 108);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x21), vumul(fin(at<float>(fr + 64)), x22)), vumul(fin(at<float>(fr + 80)), x23)), vumul(fin(at<float>(fr + 96)), x24));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = at<float>(fr + 4);
    const float x38 = at<float>(fr + 8);
    const float x39 = at<float>(fr + 12);
    const float x40 = at<float>(fr + 20);
    const float x41 = at<float>(fr + 24);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 4) = vuadd(fin(x37), fin(x40));
    at<float>(fr + 8) = vuadd(fin(x38), fin(x41));
    at<float>(fr + 12) = x39;
    tick(8);
    const int32_t n2 = gamecore_sub_013CE170(n1, fr, at<int32_t>(p2), fr);
    return n2;
}

// SCRFuncPoseidonParallelTrans (0x13cda80)
uint64_t SCRFuncPoseidonParallelTrans(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 400;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{};
    x4 = fin(x1);
    n4 = asint(x2);
    n5 = asint(x3);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cdaccu);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13cdad8u);
    tick(8);
    n6 = getGoalPointDataByAreaIdx(p2, at<int32_t>(p2 + 15504), at<int32_t>(p2 + 15500));
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cdaf8u);
    q1 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(fr + 96) = q1;
    if (n2 == 0)
    {
        w1 = q1.hi;
        w2 = q1.lo;
    }
    else
    {
        q2 = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
        at<float>(fr + 100) = 19.0f;
        at<q128>(fr + 112) = q2;
        at<float>(fr + 116) = 19.0f;
        if (n3 != 0)
        {
            at<float>(fr + 116) = 11.0f;
            at<float>(fr + 100) = 11.0f;
        }
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        n7 = slot::ClipCollisionDirect(fr + 16, fr + 96, fr + 112, g::a_01465894, fr, xd, nd, 0x13cdb54u);
        w1 = vu.hget(2);
        if (n7 == 0)
        {
            at<int32_t>(p1 + 16816) = 1;
            w2 = 1ull;
            goto L_13cde98;
        }
        at<int32_t>(p1 + 16816) = 0;
        w2 = sx64(n7);
    }
    if (n6 == 0)
    {
        vu.hset(2, w1);
        return w2;
    }
    vu.hset(2, w1);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cdb78u);
    p5 = at<int32_t>(p4 + 308);
    x5 = at<float>(p5 + 4);
    x6 = at<float>(p5 + 8);
    x7 = at<float>(p5 + 12);
    x8 = at<float>(n6 + 4);
    x9 = at<float>(n6 + 8);
    x10 = at<float>(n6 + 12);
    at<float>(fr + 128) = vusub(fin(at<float>(p5)), fin(at<float>(n6)));
    at<float>(fr + 132) = vusub(fin(x5), fin(x8));
    at<float>(fr + 136) = vusub(fin(x6), fin(x9));
    at<float>(fr + 140) = vusub(fin(x7), fin(x10));
    p6 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    x11 = at<float>(p6 + 4);
    x12 = at<float>(p6 + 8);
    x13 = at<float>(p6 + 12);
    x14 = at<float>(n6 + 4);
    x15 = at<float>(n6 + 8);
    x16 = at<float>(n6 + 12);
    at<float>(fr + 144) = vusub(fin(at<float>(p6)), fin(at<float>(n6)));
    at<float>(fr + 148) = vusub(fin(x11), fin(x14));
    at<float>(fr + 152) = vusub(fin(x12), fin(x15));
    at<float>(fr + 156) = vusub(fin(x13), fin(x16));
    at<int32_t>(fr + 132) = 0;
    at<int32_t>(fr + 148) = 0;
    x17 = fin(at<float>(fr + 128));
    x18 = fin(at<float>(fr + 132));
    x19 = fin(at<float>(fr + 136));
    x20 = at<float>(fr + 140);
    x21 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19))));
    at<float>(fr + 128) = vumul(x17, x21);
    at<float>(fr + 132) = vumul(x18, x21);
    at<float>(fr + 136) = vumul(x19, x21);
    at<float>(fr + 140) = x20;
    x22 = fin(at<float>(fr + 144));
    x23 = fin(at<float>(fr + 148));
    x24 = fin(at<float>(fr + 152));
    x25 = at<float>(fr + 156);
    x26 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24))));
    at<float>(fr + 144) = vumul(x22, x26);
    at<float>(fr + 148) = vumul(x23, x26);
    at<float>(fr + 152) = vumul(x24, x26);
    at<float>(fr + 156) = x25;
    slot::iosGetATan2fExact(at<float>(fr + 128), at<float>(fr + 136), fr, x27, nd, 0x13cdc08u);
    slot::iosGetATan2fExact(at<float>(fr + 144), at<float>(fr + 152), fr, x28, nd, 0x13cdc18u);
    slot::adjustAnglePI(fin(x28) - fin(x27), x29, nd, 0x13cdc20u);
    n8 = at<int32_t>(p1 + 16840);
    if (n8 == 0)
    {
        at<int32_t>(p1 + 16840) = 1;
        if (0.0f <= fin(x29))
        {
            at<int32_t>(p1 + 16840) = 2;
            n8 = 2;
            goto L_13cdc58;
        }
        n8 = 1;
    }
L_13cdc58:;
    if (n8 != 2)
    {
        if (n8 != 1)
        {
            w2 = 1ull;
            vu.hset(2, w1);
            return w2;
        }
        vu.hset(2, w1);
        tick(8);
        iosRotMatrixY(fr + 160, -(x4 * 0.017453292f), fr, xd);
        at<int32_t>(fr + 140) = 0;
    }
    else
    {
        vu.hset(2, w1);
        tick(8);
        iosRotMatrixY(fr + 160, x4 * 0.017453292f, fr, xd);
        at<int32_t>(fr + 140) = 0;
    }
    p7 = fr + 128;
    x30 = fin(at<float>(p7));
    x31 = fin(at<float>(p7 + 4));
    x32 = fin(at<float>(p7 + 8));
    x33 = fin(at<float>(p7 + 12));
    p8 = fr + 160;
    x34 = at<float>(p8 + 4);
    x35 = at<float>(p8 + 8);
    x36 = at<float>(p8 + 12);
    x37 = at<float>(fr + 160 + 20);
    x38 = at<float>(fr + 160 + 24);
    x39 = at<float>(fr + 160 + 28);
    x40 = at<float>(fr + 160 + 36);
    x41 = at<float>(fr + 160 + 40);
    x42 = at<float>(fr + 160 + 44);
    x43 = at<float>(fr + 160 + 52);
    x44 = at<float>(fr + 160 + 56);
    x45 = at<float>(fr + 160 + 60);
    at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x30), vumul(fin(at<float>(fr + 160 + 16)), x31)), vumul(fin(at<float>(fr + 160 + 32)), x32)), vumul(fin(at<float>(fr + 160 + 48)), x33));
    at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    x46 = at<float>(fr + 228);
    x47 = at<float>(fr + 232);
    x48 = at<float>(fr + 236);
    x49 = fin(asfloat((uint32_t)n4));
    at<float>(fr + 224) = vumul(fin(at<float>(fr + 224)), x49);
    at<float>(fr + 228) = vumul(fin(x46), x49);
    at<float>(fr + 232) = vumul(fin(x47), x49);
    at<float>(fr + 236) = x48;
    x50 = at<float>(fr + 228);
    x51 = at<float>(fr + 232);
    x52 = at<float>(fr + 236);
    x53 = at<float>(n6 + 4);
    x54 = at<float>(n6 + 8);
    at<float>(fr + 224) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(n6)));
    at<float>(fr + 228) = vuadd(fin(x50), fin(x53));
    at<float>(fr + 232) = vuadd(fin(x51), fin(x54));
    at<float>(fr + 236) = x52;
    at<float>(fr + 236) = 1.0f;
    x55 = at<float>(fr + 228);
    x56 = at<float>(fr + 232);
    x57 = at<float>(fr + 236);
    x58 = at<float>(fr + 100);
    x59 = at<float>(fr + 104);
    at<float>(fr + 240) = vusub(fin(at<float>(fr + 224)), fin(at<float>(fr + 96)));
    at<float>(fr + 244) = vusub(fin(x55), fin(x58));
    at<float>(fr + 248) = vusub(fin(x56), fin(x59));
    at<float>(fr + 252) = x57;
    at<int32_t>(fr + 244) = 0;
    x60 = fin(at<float>(fr + 240));
    x61 = fin(at<float>(fr + 244));
    x62 = fin(at<float>(fr + 248));
    x63 = at<float>(fr + 252);
    x64 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62))));
    at<float>(fr + 240) = vumul(x60, x64);
    at<float>(fr + 244) = vumul(x61, x64);
    at<float>(fr + 248) = vumul(x62, x64);
    at<float>(fr + 252) = x63;
    x65 = at<float>(fr + 244);
    x66 = at<float>(fr + 248);
    x67 = at<float>(fr + 252);
    x68 = fin(asfloat((uint32_t)n5));
    at<float>(fr + 240) = vumul(fin(at<float>(fr + 240)), x68);
    at<float>(fr + 244) = vumul(fin(x65), x68);
    at<float>(fr + 248) = vumul(fin(x66), x68);
    at<float>(fr + 252) = x67;
    x69 = at<float>(fr + 228);
    x70 = at<float>(fr + 232);
    x71 = at<float>(fr + 236);
    x72 = at<float>(fr + 244);
    x73 = at<float>(fr + 248);
    at<float>(fr + 256) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(fr + 240)));
    at<float>(fr + 260) = vuadd(fin(x69), fin(x72));
    at<float>(fr + 264) = vuadd(fin(x70), fin(x73));
    at<float>(fr + 268) = x71;
    at<float>(fr + 268) = 1.0f;
    at<int32_t>(fr) = 0;
    n9 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 96, fr + 256, g::a_01465888, 0, 0, 0, g::a_013ce4d8, fr, xd, nd, 0x13cdd9cu);
    w3 = vu.hget(3);
    if (n9 != 0)
    {
        tick(8);
        n10 = GetGeometryPointerSurfacePlane(fr + 16, fr);
        q3 = at<q128>(n10);
        at<q128>(fr + 272) = q3;
        at<int32_t>(fr + 276) = 0;
        x74 = fin(at<float>(fr + 272));
        x75 = fin(at<float>(fr + 276));
        x76 = fin(at<float>(fr + 280));
        x77 = at<float>(fr + 284);
        x78 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x74, x74)), vumul(1.0f, vumul(x75, x75))), vumul(1.0f, vumul(x76, x76))));
        at<float>(fr + 272) = vumul(x74, x78);
        at<float>(fr + 276) = vumul(x75, x78);
        at<float>(fr + 280) = vumul(x76, x78);
        at<float>(fr + 284) = x77;
        x79 = at<float>(fr + 276);
        x80 = at<float>(fr + 280);
        x81 = at<float>(fr + 284);
        x82 = fin(asfloat((uint32_t)n5));
        at<float>(fr + 272) = vumul(fin(at<float>(fr + 272)), x82);
        at<float>(fr + 276) = vumul(fin(x79), x82);
        at<float>(fr + 280) = vumul(fin(x80), x82);
        at<float>(fr + 284) = x81;
        x83 = at<float>(fr + 84);
        x84 = at<float>(fr + 88);
        x85 = at<float>(fr + 92);
        x86 = at<float>(fr + 276);
        x87 = at<float>(fr + 280);
        at<float>(fr + 288) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 272)));
        at<float>(fr + 292) = vuadd(fin(x83), fin(x86));
        at<float>(fr + 296) = vuadd(fin(x84), fin(x87));
        at<float>(fr + 300) = x85;
        at<float>(fr + 300) = 1.0f;
        x88 = at<float>(fr + 292);
        x89 = at<float>(fr + 296);
        x90 = at<float>(fr + 300);
        x91 = at<float>(n6 + 4);
        x92 = at<float>(n6 + 8);
        at<float>(fr + 272) = vusub(fin(at<float>(fr + 288)), fin(at<float>(n6)));
        at<float>(fr + 276) = vusub(fin(x88), fin(x91));
        at<float>(fr + 280) = vusub(fin(x89), fin(x92));
        at<float>(fr + 284) = x90;
        at<int32_t>(fr + 276) = 0;
        x93 = fin(at<float>(fr + 272));
        x94 = fin(at<float>(fr + 276));
        x95 = fin(at<float>(fr + 280));
        x96 = at<float>(fr + 284);
        x97 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x93, x93)), vumul(1.0f, vumul(x94, x94))), vumul(1.0f, vumul(x95, x95))));
        at<float>(fr + 272) = vumul(x93, x97);
        at<float>(fr + 276) = vumul(x94, x97);
        at<float>(fr + 280) = vumul(x95, x97);
        at<float>(fr + 284) = x96;
        x98 = at<float>(fr + 276);
        x99 = at<float>(fr + 280);
        x100 = at<float>(fr + 284);
        x101 = fin(asfloat((uint32_t)n4));
        at<float>(fr + 272) = vumul(fin(at<float>(fr + 272)), x101);
        at<float>(fr + 276) = vumul(fin(x98), x101);
        at<float>(fr + 280) = vumul(fin(x99), x101);
        at<float>(fr + 284) = x100;
        x102 = at<float>(n6 + 4);
        x103 = at<float>(n6 + 8);
        x104 = at<float>(n6 + 12);
        x105 = at<float>(fr + 276);
        x106 = at<float>(fr + 280);
        at<float>(fr + 224) = vuadd(fin(at<float>(n6)), fin(at<float>(fr + 272)));
        at<float>(fr + 228) = vuadd(fin(x102), fin(x105));
        at<float>(fr + 232) = vuadd(fin(x103), fin(x106));
        at<float>(fr + 236) = x104;
        n11 = at<int32_t>(p1 + 16840);
        if (n11 != 1)
        {
            if (n11 == 2)
                at<int32_t>(p1 + 16840) = 1;
        }
        else
            at<int32_t>(p1 + 16840) = 2;
        w3 = q3.hi;
    }
    vu.hset(3, w3);
    tick(8);
    w2 = setAttainmentPosAndDirPos(p2, fr + 224, n6, fr, xd);
    w1 = vu.hget(2);
L_13cde98:;
    vu.hset(2, w1);
    return w2;
}

// gamecore_sub_013CDED0 (0x13cded0)
uint64_t gamecore_sub_013CDED0(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p1{}, n4{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{};
    int32_t n3{}, n5{}, n6{};
    uint64_t w1{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13cdf14u);
    n3 = getGoalPointDataByAreaIdx(p1, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500));
    x1 = at<float>(p1 + 116);
    x2 = at<float>(p1 + 120);
    x3 = at<float>(p1 + 124);
    x4 = at<float>(n3 + 4);
    x5 = at<float>(n3 + 8);
    x6 = at<float>(n3 + 12);
    at<float>(fr) = vusub(fin(at<float>(p1 + 112)), fin(at<float>(n3)));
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
    slot::iosGetATan2fExact(at<float>(fr), at<float>(fr + 8), fr, x12, nd, 0x13cdf8cu);
    n4 = 0;
    n5 = 0;
    n6 = 0;
    for (;;)
    {
        x13 = fin(x12);
        x14 = fin(at<float>(n2 + 8 + n4));
        if (x14 != fin(g::f32_0146aba4))
        {
            x15 = x14 * 0.017453292f;
            x16 = fin(at<float>(n2 + n4 + 12)) * 0.017453292f;
            if (x15 > x16)
            {
                slot::adjustAnglePI(x15 + (6.283185f - (x15 - x16)) * 0.5f, x17, nd, 0x13ce02cu);
                x18 = fin(x17);
                if (0.0f > x18)
                {
                    if (x15 <= x13)
                        goto L_13ce080;
                    if (x13 > x16)
                        goto L_13ce084;
                }
                else if (x15 > x13)
                    goto L_13cdffc;
                if (x13 > x18)
                {
                    x15 = x16;
                    goto L_13ce080;
                }
                goto L_13ce080;
            }
            x19 = x15 + (x16 - x15) * 0.5f;
            if (x15 <= x13 && x13 <= x19)
                goto L_13ce080;
            if (x19 > x13)
                goto L_13ce084;
L_13cdffc:;
            if (x13 > x16)
                goto L_13ce084;
            x15 = x16;
L_13ce080:;
            n5 = 1;
            x12 = x15;
        }
L_13ce084:;
        if (n5 != 0)
            break;
        if (n6 + 1 < 3)
        {
            n4 = n6 + 1 << 3;
            n6 += 1;
            continue;
        }
L_13ce0a0:;
        iosRotMatrixY(fr + 16, x12, fr, xd);
        x20 = fin(g::f32_001e1020);
        x21 = fin(g::f32_001e1024);
        x22 = fin(g::f32_001e1028);
        x23 = fin(g::f32_001e102c);
        p2 = fr + 16;
        x24 = at<float>(p2 + 4);
        x25 = at<float>(p2 + 8);
        x26 = at<float>(p2 + 12);
        x27 = at<float>(fr + 16 + 20);
        x28 = at<float>(fr + 16 + 24);
        x29 = at<float>(fr + 16 + 28);
        x30 = at<float>(fr + 16 + 36);
        x31 = at<float>(fr + 16 + 40);
        x32 = at<float>(fr + 16 + 44);
        x33 = at<float>(fr + 16 + 52);
        x34 = at<float>(fr + 16 + 56);
        x35 = at<float>(fr + 16 + 60);
        p3 = fr;
        at<float>(p3) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p2)), x20), vumul(fin(at<float>(fr + 16 + 16)), x21)), vumul(fin(at<float>(fr + 16 + 32)), x22)), vumul(fin(at<float>(fr + 16 + 48)), x23));
        at<float>(p3 + 4) = vuadd(vuadd(vuadd(vumul(fin(x24), x20), vumul(fin(x27), x21)), vumul(fin(x30), x22)), vumul(fin(x33), x23));
        at<float>(p3 + 8) = vuadd(vuadd(vuadd(vumul(fin(x25), x20), vumul(fin(x28), x21)), vumul(fin(x31), x22)), vumul(fin(x34), x23));
        at<float>(p3 + 12) = vuadd(vuadd(vuadd(vumul(fin(x26), x20), vumul(fin(x29), x21)), vumul(fin(x32), x22)), vumul(fin(x35), x23));
        x36 = fin(at<float>(p1 + 15492));
        p4 = fr;
        x37 = at<float>(p4 + 4);
        x38 = at<float>(p4 + 8);
        x39 = at<float>(p4 + 12);
        at<float>(fr + 80) = vumul(fin(at<float>(p4)), x36);
        at<float>(fr + 84) = vumul(fin(x37), x36);
        at<float>(fr + 88) = vumul(fin(x38), x36);
        at<float>(fr + 92) = x39;
        x40 = at<float>(fr + 84);
        x41 = at<float>(fr + 88);
        x42 = at<float>(fr + 92);
        x43 = at<float>(n3 + 4);
        x44 = at<float>(n3 + 8);
        x45 = at<float>(n3 + 12);
        at<float>(fr + 80) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(n3)));
        at<float>(fr + 84) = vuadd(fin(x40), fin(x43));
        at<float>(fr + 88) = vuadd(fin(x41), fin(x44));
        at<float>(fr + 92) = vuadd(fin(x42), fin(x45));
        p5 = fr;
        x46 = at<float>(p5 + 4);
        x47 = at<float>(p5 + 8);
        x48 = at<float>(p5 + 12);
        p6 = fr;
        at<float>(p6) = vumul(fin(at<float>(p5)), -1.0f);
        at<float>(p6 + 4) = vumul(fin(x46), -1.0f);
        at<float>(p6 + 8) = vumul(fin(x47), -1.0f);
        at<float>(p6 + 12) = x48;
        w1 = setAttainmentPosAndDirAndLock(p1, fr + 80, fr);
        return w1;
    }
    goto L_13ce0a0;
}

// gamecore_sub_013CE170 (0x13ce170)
int32_t gamecore_sub_013CE170(int32_t n1, gptr<S8001> p1, gptr<S7521> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    tick(8);
    float xd{};
    SCRGetCharNodePos(fr + 16, n1, p2, fr, xd);
    const float x1 = vusub(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    const float x2 = vusub(fin(p1->f32_0004), fin(at<float>(fr + 20)));
    const float x3 = vusub(fin(p1->f32_0008), fin(at<float>(fr + 24)));
    const float x4 = vudiv(1.0f, vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)))));
    const float x5 = vusub(1.0f, 1.0f);
    at<float>(fr + 32) = vumul(x1, x4);
    at<float>(fr + 36) = vumul(x2, x4);
    at<float>(fr + 40) = vumul(x3, x4);
    at<float>(fr + 44) = x5;
    vu.set(31, x5);
    uint32_t nd{};
    slot::GetQuaternionByAxisDirZY(fr, fr + 32, fr + 32, fr, xd, nd, 0x13ce1e8u);
    tick(8);
    const int32_t n2 = SCRSetupMissile1(n1, fr + 16, fr, 1, fr);
    return n2;
}

// gamecore_sub_013CE218 (0x13ce218)
void gamecore_sub_013CE218(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13ce230u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13ce238u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x13ce24cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13ce25cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x13ce264u);
        slot::scrRunM(1, fr, xd, nd, 0x13ce26cu);
    }
}

// SCRPoseidonShoot (0x13ce278)
int32_t SCRPoseidonShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013cd7d0);
}

// nico_poseidonToothFTexAnimStrat (0x13ce298)
int32_t nico_poseidonToothFTexAnimStrat(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce2a8u);
    return bootTexAlphaAnim(n1, g::a_01466a08, 1.0f, 0.049999997f, sp);
}

// nico_poseidonToothFTexAnimEnd (0x13ce2d8)
int32_t nico_poseidonToothFTexAnimEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce2e8u);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothRTexAnimStrat (0x13ce310)
int32_t nico_poseidonToothRTexAnimStrat(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce324u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a20, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothRTexAnimEnd (0x13ce378)
int32_t nico_poseidonToothRTexAnimEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce388u);
    return bootTexAlphaAnim(n1, g::a_01466a20, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothLTexAnimStrat (0x13ce3b0)
int32_t nico_poseidonToothLTexAnimStrat(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce3c4u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a38, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothLTexAnimEnd (0x13ce418)
int32_t nico_poseidonToothLTexAnimEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce428u);
    return bootTexAlphaAnim(n1, g::a_01466a38, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothTexAnimInit (0x13ce450)
int32_t nico_poseidonToothTexAnimInit(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce468u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a20, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a38, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// gamecore_sub_013CE4D8 (0x13ce4d8)
int32_t gamecore_sub_013CE4D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13ce4e8u);
    return (int32_t)((at<uint64_t>(n2) & 0xf80000000ull ^ 0x780000000ull) < 1ull);
}

// SCRConditoinPoseidonPlayerRayChack (0x13ce518)
int32_t SCRConditoinPoseidonPlayerRayChack(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13ce538u);
    float x1 = at<float>(p1 + 16548);
    if (n2 == 0)
        trap(0x13ce54cu);
    if (irem(toint(x1), n2) > 0)
    {
        r_f0 = x1;
        return 0;
    }
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ce570u);
    const uint32_t n4 = slot::ClipCollisionDirect(fr, at<int32_t>(p2 + 308), at<int32_t>(at<int32_t>(p1 + 16508) + 308), g::a_01465894, fr, x1, nd, 0x13ce58cu);
    r_f0 = x1;
    return (int32_t)(n4 == 0);
}

// SCRFuncPoseidonModifyGP2AttainPos (0x13ce5a8)
uint64_t SCRFuncPoseidonModifyGP2AttainPos(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    float xd{};
    uint64_t w1{};
    int32_t n2{}, n3{}, n4{};
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce5ccu);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13ce5d8u);
    p3 = getRootPointDataByAreaIdx(p2, at<int32_t>(p2 + 15496), at<int32_t>(p2 + 15500));
    if (at<int32_t>(p2 + 16532) == 0)
    {
        if (p3 == 0)
            return 1ull;
        if (at<int32_t>(p1 + 16820) == 0)
            w1 = 0x1470000ull;
        else
        {
            p4 = g::a_0146aaa8;
            n2 = 4;
            for (;;)
            {
                n3 = at<int32_t>(p3 + 16);
                if (!(n3 == at<int32_t>(p4)))
                {
                    n4 = at<int32_t>(p4 + 4);
                    if (n3 != n4)
                    {
                        w1 = sx64(n4);
                        goto L_13ce654;
                    }
                }
                w1 = gamecore_sub_013CDED0(n1, p4, fr);
L_13ce654:;
                if (n2 - 1 < 0)
                    break;
                p4 += 32;
                n2 -= 1;
            }
        }
        at<int32_t>(p1 + 16820) = 0;
    }
    else
    {
        at<int32_t>(p1 + 16820) = 1;
        w1 = 1ull;
    }
    return w1;
}

// SCRFuncPoseidonResetRevolutionDirection (0x13ce680)
uint32_t SCRFuncPoseidonResetRevolutionDirection(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce690u);
    at<int32_t>(p1 + 16840) = 0;
    return p1;
}

// SCRConditionPoseidonGetRevolutionRayChack (0x13ce6a0)
int32_t SCRConditionPoseidonGetRevolutionRayChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6b0u);
    return at<int32_t>(p1 + 16816);
}

// SCRFuncPoseidonMissAttackInit (0x13ce6c0)
uint32_t SCRFuncPoseidonMissAttackInit(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6d4u);
    at<int32_t>(p1 + 16836) = n2;
    return p1;
}

// SCRFuncPoseidonMissAttackAdd (0x13ce6e8)
uint32_t SCRFuncPoseidonMissAttackAdd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6f8u);
    at<int32_t>(p1 + 16836) = at<int32_t>(p1 + 16836) - 1;
    return p1;
}

// SCRConditionPoseidonMissAttackCheck (0x13ce710)
int32_t SCRConditionPoseidonMissAttackCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce720u);
    return (int32_t)(at<int32_t>(p1 + 16836) < 1);
}

// SCRFuncPoseidonSetPlayerTerrLog (0x13ce738)
int32_t SCRFuncPoseidonSetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce74cu);
    const bool b1 = (uint32_t)(n2 - 1) < 2u;
    if (b1)
    {
        at<int32_t>(p1 + 16844) = n2;
        return (int32_t)(b1);
    }
    return (int32_t)(b1);
}

// SCRFuncPoseidonResetPlayerTerrLog (0x13ce770)
uint32_t SCRFuncPoseidonResetPlayerTerrLog(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce780u);
    at<int32_t>(p1 + 16844) = 0;
    return p1;
}

// SCRConditionPoseidonGetPlayerTerrLog (0x13ce790)
int32_t SCRConditionPoseidonGetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce7a4u);
    if (n2 != 1)
    {
        if (n2 != 2)
            return 0;
        return (int32_t)((at<int32_t>(p1 + 16844) ^ 2) == 0);
    }
    return (int32_t)((at<int32_t>(p1 + 16844) ^ 1) == 0);
}

// SCRFuncPoseidonAngryCountAdd (0x13ce7f0)
uint32_t SCRFuncPoseidonAngryCountAdd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce800u);
    at<int32_t>(p1 + 16848) = at<int32_t>(p1 + 16848) + 1;
    return p1;
}

// SCRFuncPoseidonAngryCountInit (0x13ce818)
uint32_t SCRFuncPoseidonAngryCountInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce828u);
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRConditionPoseidonAngryCountChack (0x13ce838)
int32_t SCRConditionPoseidonAngryCountChack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce84cu);
    return (int32_t)(at<int32_t>(p1 + 16848) < n2);
}

// SCRConditionPoseidonDamageCoreTime (0x13ce868)
int32_t SCRConditionPoseidonDamageCoreTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce87cu);
    const float x2 = at<float>(p1 + 16856);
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

// SCRConditionPoseidonDamageFlagSet (0x13ce8a0)
uint32_t SCRConditionPoseidonDamageFlagSet(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8b0u);
    at<int32_t>(p1 + 16828) = 1;
    return p1;
}

// SCRConditionPoseidonDamageFlagReset (0x13ce8c8)
uint32_t SCRConditionPoseidonDamageFlagReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8d8u);
    at<int32_t>(p1 + 16856) = 0;
    at<int32_t>(p1 + 16828) = 0;
    return p1;
}

// SCRConditionPoseidonDamageCoreTimeMain (0x13ce8f0)
int32_t SCRConditionPoseidonDamageCoreTimeMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce900u);
    if (at<int32_t>(p1 + 16828) == 0)
        return 21364736;
    at<float>(p1 + 16856) = fin(at<float>(p1 + 16856)) + fin(g::f32_014657d0);
    return 21364736;
}

// SCRConditionPoseidonLessDistanceToGameobjWolrdXZ (0x13ce930)
int32_t SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S8002> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, p2, fr, xd, nd, 0x13ce998u);
    float x2{};
    const uint32_t p4 = slot::GetLayoutClass(n7, fr, x2, nd, 0x13ce9a0u);
    if (p3 != 0)
    {
        const int32_t n8 = at<int32_t>(p3 + 8);
        if (n8 == 0)
        {
            r_f0 = x2;
            return 0;
        }
        const int32_t n10 = slot::GetCharacterClass(n8, x2, nd, 0x13ce9bcu);
        if (n10 != 0)
        {
            const uint32_t p5 = slot::GetLayoutClass(at<int32_t>(p3 + 8), fr, xd, nd, 0x13ce9d8u);
            const uint32_t p6 = at<int32_t>(p4 + 308);
            const uint32_t p7 = at<int32_t>(p5 + 308);
            const float x3 = vusub(fin(at<float>(p7)), fin(at<float>(p6)));
            const float x4 = vusub(fin(at<float>(p7 + 8)), fin(at<float>(p6 + 8)));
            x2 = vusqrt(vuadd(vumul(x3, x3), vumul(x4, x4)));
            if (x2 <= fin(x1))
            {
                r_f0 = x2;
                return 1;
            }
            r_f0 = x2;
            return 0;
        }
    }
    r_f0 = x2;
    return 0;
}

// SCRFuncPoseidonAngryMain (0x13cea30)
int32_t SCRFuncPoseidonAngryMain(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cea4cu);
    const bool b1 = at<int32_t>(p1 + 16848) < n2;
    if (b1)
        return (int32_t)(b1);
    const float x2 = fin(at<float>(p1 + 16860)) + fin(g::f32_014657d0);
    at<float>(p1 + 16860) = x2;
    if (fin(x1) > x2)
        return 21364736;
    at<int32_t>(p1 + 16848) = 0;
    at<int32_t>(p1 + 16860) = 0;
    return 21364736;
}

// SCRFuncPoseidonToothMiLTexAnimStrat (0x13cea98)
int32_t SCRFuncPoseidonToothMiLTexAnimStrat(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ceaacu);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 0x10u;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 0x20u) != 32)
            n3 = n2 | 0x10u;
        else
        {
            const uint32_t n5 = n2 ^ 0x20u;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 0x10u;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a50, 1.0f, 0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiLTexAnimEnd (0x13ceb30)
int32_t SCRFuncPoseidonToothMiLTexAnimEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ceb44u);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 0x20u;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 0x10u) != 16)
            n3 = n2 | 0x20u;
        else
        {
            const uint32_t n5 = n2 ^ 0x10u;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 0x20u;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a50, 0.0f, -0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiFTexAnimStrat (0x13cebc0)
int32_t SCRFuncPoseidonToothMiFTexAnimStrat(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cebd4u);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3{}, n4{};
    if ((n2 & 1) == 1)
    {
        n3 = 0;
        n4 = 1;
    }
    else
    {
        if ((n2 & 2) != 2)
            n4 = n2 | 1;
        else
        {
            const uint32_t n5 = n2 ^ 2;
            at<int32_t>(p1 + 16852) = n5;
            n4 = n5 | 1;
        }
        at<int32_t>(p1 + 16852) = n4;
        n3 = 1;
    }
    if (n3 == 0)
        return n4;
    return bootTexAlphaAnim(n1, g::a_01466a68, 1.0f, 0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiFTexAnimEnd (0x13cec58)
int32_t SCRFuncPoseidonToothMiFTexAnimEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cec6cu);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 2;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 1) != 1)
            n3 = n2 | 2;
        else
        {
            const uint32_t n5 = n2 ^ 1;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 2;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a68, 0.0f, -0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiRTexAnimStrat (0x13cece8)
int32_t SCRFuncPoseidonToothMiRTexAnimStrat(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cecfcu);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 4;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 8) != 8)
            n3 = n2 | 4;
        else
        {
            const uint32_t n5 = n2 ^ 8;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 4;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a80, 1.0f, 0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiRTexAnimEnd (0x13ced80)
int32_t SCRFuncPoseidonToothMiRTexAnimEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ced94u);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 8;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 4) != 4)
            n3 = n2 | 8;
        else
        {
            const uint32_t n5 = n2 ^ 4;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 8;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a80, 0.0f, -0.049999997f, fr + 16);
}

// gamecore_sub_013CEE10 (0x13cee10)
int32_t gamecore_sub_013CEE10(int32_t n1, int32_t n2, gptr<S8003> p1, uint32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t nd{};
    float xd{};
    if ((n3 & 1) != 0)
    {
        n5 = p1->i32_0004;
        if (n5 == 0)
        {
            if (n4 == 0)
            {
                tick(8);
                n6 = getProgressiveMode();
                if (at<int32_t>(n6) != 1)
                {
                    tick(8);
                    n7 = getProgressiveMode();
                    at<int32_t>(n7) = 1;
                    tick(8);
                    _optionWorkSet(6, 1);
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                    slot::scrRun(fr, xd, nd, 0x13ceec4u);
                    tick(8);
                    setAspect(fr);
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, 0, 0);
                tick(8);
                SpriteMenuSetDispFlag(n2, 1, 1);
                tick(8);
                SpriteMenuSetLayer(n2, 1);
                p1->i32_0004 = 1;
                x1 = g::f32_014657b8;
                p1->f32_0008 = x1;
                p1->f32_000c = g::f32_014657b8;
                n1 = g::a_01465650;
            }
            else
            {
                if (n4 != 1)
                {
                    n1 = 1;
                    goto L_13cefe4;
                }
                tick(8);
                _optionWorkSet(6, 0);
                tick(8);
                graphFrameBufferReInitializeRequest();
                tick(8);
                n1 = setAspect(fr);
                p1->i32_0000 = 0;
            }
        }
        else
        {
            if (n5 != 1)
            {
                n1 = 1;
                goto L_13cefe4;
            }
            if (n4 == 0)
            {
                tick(8);
                n8 = getProgressiveMode();
                if (at<int32_t>(n8) != 0)
                {
                    tick(8);
                    n9 = getProgressiveMode();
                    at<int32_t>(n9) = 0;
                    tick(8);
                    _optionWorkSet(6, 0);
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                    slot::scrRun(fr, xd, nd, 0x13cef6cu);
                    tick(8);
                    setAspect(fr);
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, 1, 0);
                tick(8);
                SpriteMenuSetDispFlag(n2, 0, 1);
                tick(8);
                SpriteMenuSetLayer(n2, 0);
                tick(8);
                SpriteMenuSetSelectMenuId(n2, 1);
                p1->i32_0004 = 0;
                x1 = fin(g::f32_014657b8) - 3.0f + 1.0f;
                p1->f32_000c = x1;
                n1 = 21364736;
            }
            else
            {
                if (n4 != n5)
                {
                    r_f0 = x1;
                    return 1;
                }
                p1->i32_0000 = 0;
                p1->i32_0004 = 0;
                n1 = 1;
            }
        }
    }
L_13cefe4:;
    r_f0 = x1;
    return n1;
}

// progressive_check_script (0x13ceff8)
int32_t progressive_check_script(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13cf024u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    const uint64_t w1 = at<un64>(g::a_0146ac10);
    at<un64>(fr) = at<un64>(g::a_0146ac08);
    at<un64>(fr + 8) = w1;
    tick(8);
    ScrSpriteParamSetup(fr + 16, n1, (uint32_t)w1, 0, g::a_0146ac08, 0, 0, 0, fr);
    tick(8);
    _optionWorkSet(6, 0);
    tick(8);
    SpriteMenuSetDispFlag(n2, 0, 1);
    tick(8);
    SpriteMenuSetLayer(n2, 0);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, 1);
    const int32_t n3 = at<int32_t>(fr);
    at<float>(fr + 12) = fin(g::f32_014657b8) - 3.0f;
    if (n3 != 0)
    {
        float x1 = g::f32_014657b8;
        for (;;)
        {
            tick(32);
            const float x2 = fin(x1);
            const uint32_t n4 = 3.0f <= x2 - fin(at<float>(fr + 12)) ? 1 : 0;
            float x3{};
            if (at<int32_t>(fr + 4) != 1)
                x3 = g::f32_014657c0;
            else if (!(15.0f < x2 - fin(at<float>(fr + 8))))
                x3 = g::f32_014657c0;
            else
            {
                tick(8);
                const int32_t n9 = getProgressiveMode();
                if (at<int32_t>(n9) != 0)
                {
                    tick(8);
                    const int32_t n10 = getProgressiveMode();
                    at<int32_t>(n10) = 0;
                    tick(8);
                    _optionWorkSet(6, 0);
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                    slot::scrRun(fr, xd, nd, 0x13cf158u);
                    tick(8);
                    setAspect(fr);
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, 1, 0);
                tick(8);
                SpriteMenuSetDispFlag(n2, 0, 1);
                tick(8);
                SpriteMenuSetLayer(n2, 0);
                tick(8);
                SpriteMenuSetSelectMenuId(n2, 1);
                const float x11 = g::f32_014657b8;
                at<int32_t>(fr + 4) = 0;
                at<float>(fr + 12) = fin(x11) - 3.0f + 1.0f;
                x3 = g::f32_014657c0;
            }
            int32_t n6{}, n7{}, n5{}, n8{};
            float x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
            slot::dyn(at<int32_t>(p1 + 40), n2, n4 | 4, g::a_013cee10, fr, n5, n6, n7, n8, x3, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x13cf1d0u);
            slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13cf1dcu);
            slot::scrRun(fr, xd, nd, 0x13cf1e4u);
            if (at<int32_t>(fr) == 0)
                break;
            x1 = g::f32_014657b8;
        }
    }
    tick(8);
    const int32_t n11 = ScrSpriteParamEnd(fr + 16, 1, fr);
    return n11;
}

// bootprogressivecheck (0x13cf228)
void bootprogressivecheck(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13cf22cu, 0x13cf238u>()), 0, 0, n1, 0, 0, n2, n3, sp, xd);
}

// SCRSetDispFlag (0x13cfa90)
int32_t SCRSetDispFlag(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->u8_0008;
    const bool b1 = n7 < 14;
    int32_t n8{};
    if (n7 == 13)
    {
        tick(8);
        n8 = SetScriptAnimationObjAccessSwitch(p1, n1, n2, n3, n4, n5, n6, fr);
        return n8;
    }
    if (!b1)
        return 13;
    const bool b2 = n7 < 9;
    n8 = (int32_t)(b2);
    if (n7 >= 12 || b2)
        return n8;
    uint32_t nd{};
    float xd{};
    return slot::SetLayoutObjAccessSwitch(p1, n1, (int32_t)(b1), n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// SCRSimpleExecCharaGeometry (0x13cfb30)
int32_t SCRSimpleExecCharaGeometry(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    g::i32_01466a94 = n1;
    tick(8);
    float x1{};
    const int32_t n2 = gamecore_sub_013CFF98(fr, x1);
    g::i32_01466a94 = 0;
    r_f0 = x1;
    return n2;
}

// __execScrLwsOri (0x13cfb68)
int32_t __execScrLwsOri(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x13cfb8cu);
    float x1{};
    slot::ViewIntervalClip(p1, n1, g::f32_014657d8, fr, x1, nd, 0x13cfb9cu);
    const int32_t n2 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x13cfba4u);
    float x2{};
    const int32_t n3 = ExecScriptLwsOrientClass(p1, n2, g::a_014659c0, x1, fdiv(1.0f, fin(x1)), sp, x2);
    r_f0 = x2;
    return n3;
}

// gamecore_sub_013CFEF0 (0x13cfef0)
void gamecore_sub_013CFEF0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_011f7140 = fr;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13cff44u);
    const int32_t n2 = slot::get_main_cameraman_camera_obj(18837824, xd, nd, 0x13cff4cu);
    tick(8);
    ExecMotionSyncAnimation(n1, n2, g::f32_014657e0, g::f32_014657e4, 18837824);
}

// gamecore_sub_013CFF98 (0x13cff98)
int32_t gamecore_sub_013CFF98(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    g::i32_011f7140 = fr;
    uint32_t nd{};
    float x1{};
    slot::simpleExecCharaGeometry(g::i32_01466a94, 18837824, x1, nd, 0x13cffecu);
    r_f0 = x1;
    return 18837824;
}

// AddDefaultAIGroup (0x13d01c8)
float AddDefaultAIGroup(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::isysAddGroupWithLinkParam(n1, 18837832, 0, 0, n2, n3, n4, n5, sp, x1, nd, 0x0u);
    return x1;
}

// initdefaultaitask (0x13d01f0)
void initdefaultaitask(uint32_t sp)
{
    tick(8);
    isysInitGroup(18837832);
    float xd{};
    gcCreateScriptObj(g::a_013d0418, 0, g::a_001e0c88, 4096, 0, 4, sp, xd);
}

// _initstage (0x13d0238)
int32_t _initstage(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const uint32_t p1 = gcGetStageData(g::i32_01466a9c);
    const uint32_t n1 = at<int32_t>(p1 + 4);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n2));
    int32_t n3{};
    if (p2 == 0)
        n3 = 0;
    else if (p2 == g::i32_001e0ed4)
        n3 = 0;
    else
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    const int32_t n4 = g::i32_01466a98;
    const int32_t n5 = g::i32_01466aa0;
    const int32_t n6 = g::i32_01466aa8;
    const int32_t n7 = g::i32_01466aac;
    return initlayout(n4, n3, n5, n6, n7, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 16);
}

// initstage (0x13d02d8)
int32_t initstage(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    g::i32_01466a9c = n2;
    g::i32_01466a98 = n1;
    g::i32_01466aa0 = n3;
    g::i32_01466aa8 = n5;
    g::i32_01466aac = n6;
    g::i32_01466aa4 = n4;
    g::i32_011f7140 = fr;
    tick(8);
    const uint32_t p1 = gcGetStageData(n2);
    const uint32_t n7 = at<int32_t>(p1 + 4);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n8));
    int32_t n9{};
    if (p2 == 0)
        n9 = 0;
    else if (p2 == g::i32_001e0ed4)
        n9 = 0;
    else
        n9 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    tick(8);
    initlayout(g::i32_01466a98, n9, g::i32_01466aa0, g::i32_01466aa8, g::i32_01466aac, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 18837824);
    return 18837824;
}

// gamecore_sub_013D0418 (0x13d0418)
void gamecore_sub_013D0418(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_013D0440(n1, n2, n3, n4, n5, n6, fr);
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::isysGetThisSubThread(xd, nd, 0x13d0430u);
        slot::gamecore_sub_013CF258(n7, fr, xd, nd, 0x13d0438u);
    }
}

// gamecore_sub_013D0440 (0x13d0440)
void gamecore_sub_013D0440(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_011f7140 = fr;
    tick(8);
    gamecore_sub_013D04B8(n1, n2, n3, n4, n5, n6, 18837824);
}

// gamecore_sub_013D04B8 (0x13d04b8)
void gamecore_sub_013D04B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n7 = slot::isysGroupForFirst(18837832, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d04dcu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            slot::execObjectWithNonTaskSwitch(n8, fr, xd, nd, 0x13d04f8u);
            const int32_t n9 = slot::isysGroupForNext(n7, xd, nd, 0x13d0504u);
            if (n9 == 0)
                break;
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
        return;
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// rootscripttest (0x13d0b48)
void rootscripttest(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13d0b64u);
    for (;;)
    {
        tick(32);
        tick(8);
        const uint32_t p1 = bossStatGetActiveBoss();
        if (p1 != 0 && g::i32_01466ab0 != 0)
        {
            tick(8);
            const int32_t n1 = bossStatBootChk();
            if (n1 >= 0)
            {
                const uint32_t p2 = slot::gStatGetGObjAdrs(at<int32_t>(p1 + 232), xd, nd, 0x13d0ba4u);
                if (at<int32_t>(p2 + 8) != 0)
                    g::i32_01466ab0 = 0;
            }
        }
        slot::scrRun(fr, xd, nd, 0x13d0bb8u);
    }
}

// st_boss_status (0x13d0be0)
void st_boss_status(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d0bf4u);
    slot::scrInit(xd, nd, 0x13d0c00u);
    tick(8);
    scriptIntrAllDeleteJump(n1, fr);
    tick(8);
    scriptIntrEntryJump(at<int32_t>(linked<0x13d0c08u, 0x13d0c10u>()), n1, g::a_01466ac0, 0, 0, 0, 0, fr);
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13d0c28u);
    }
}

// gamecore_sub_013D0C30 (0x13d0c30)
void gamecore_sub_013D0C30(gptr<S8037> p1, uint32_t sp)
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
    float x1 = vu.get(41);
    float x2 = vu.get(42);
    float x3 = vu.get(43);
    float x4 = vu.get(99);
    float x5 = vu.get(115);
    const uint32_t fr = sp - 224;
    uint32_t nd{}, n2{}, p2{}, p3{}, p4{}, p5{}, p6{}, n19{}, n30{}, p8{}, p9{}, p10{}, p11{}, p12{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n31{}, n32{};
    uint64_t w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{};
    gptr<S9977> p7{}, p13{}, p24{};
    q128 q1{}, q2{}, q3{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d0c80u);
    g::i32_01465b40 = 1;
    at<int32_t>(fr + 84) = (uint32_t)p1 + 15472;
    n2 = linkhi<0x13d0cb8u>();
    for (;;)
    {
        tick(32);
        n3 = at<int32_t>(at<int32_t>(n2 + linklo<0x13d0cc4u>()) + 8);
        at<int32_t>(fr + 80) = n3;
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w7);
        vu.hset(15, w8);
        p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13d0cd8u);
        p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d0ce4u);
        tick(8);
        allResetLineAttr((uint32_t)p1 + 16);
        p4 = at<int32_t>(p2 + 308);
        x6 = fin(at<float>(p4));
        x7 = fabs_(fin(at<float>(p4 + 8)) - -2.69e+03f);
        n4 = 1;
        n5 = 0;
        for (;;)
        {
            tick(32);
            n6 = toint(fdiv(x7 + (float)n4 * 5.0f, 5.0f));
            if ((uint32_t)n6 < 14u)
            {
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w7);
                vu.hset(15, w8);
                tick(8);
                setEventLinePrio((uint32_t)p1 + 16, n6, 129);
                tick(8);
                setEventLinePrio((uint32_t)p1 + 16, n6 + 100, 129);
            }
            n7 = toint(fdiv(x7 - (float)n5 * 5.0f, 5.0f));
            n8 = n7 + 100;
            if ((uint32_t)n7 < 14u)
            {
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w7);
                vu.hset(15, w8);
                tick(8);
                setEventLinePrio((uint32_t)p1 + 16, n7, 129);
                tick(8);
                setEventLinePrio((uint32_t)p1 + 16, n8, 129);
                if (x6 < 2698.0f)
                {
                    tick(8);
                    setEventLineAttr((uint32_t)p1 + 16, n7, 4);
                    n9 = (int32_t)(n4 < 2);
                    goto L_13d0e00;
                }
                if (2702.0f >= x6)
                {
                    n9 = (int32_t)(n4 < 2);
                    goto L_13d0e00;
                }
                tick(8);
                setEventLineAttr((uint32_t)p1 + 16, n8, 4);
            }
            n9 = (int32_t)(n4 < 2);
L_13d0e00:;
            if (n9 == 0)
                break;
            n5 = n4;
            n4 += 1;
        }
        n10 = at<int32_t>(at<int32_t>(linked<0x13d0e08u, 0x13d0e0cu>()) + 8);
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w7);
        vu.hset(15, w8);
        n11 = slot::isysGetThisSubThread(xd, nd, 0x13d0e18u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n11, fr, xd, nd, 0x13d0e24u);
        vu.set(41, x1);
        vu.set(42, x2);
        vu.set(43, x3);
        vu.set(99, x4);
        vu.set(115, x5);
        tick(8);
        updateUserPathWork(n11, (uint32_t)p1 + 16, fr);
        tick(8);
        updateHumanCtrlWork(n11, at<int32_t>(fr + 84), (uint32_t)p1 + 16, fr);
        x8 = vu.get(31);
        x9 = vu.get(35);
        x10 = vu.get(41);
        x11 = vu.get(42);
        x12 = vu.get(43);
        x13 = vu.get(99);
        x14 = vu.get(104);
        x15 = vu.get(115);
        w9 = vu.hget(8);
        w10 = vu.hget(9);
        w11 = vu.hget(10);
        w12 = vu.hget(11);
        w13 = vu.hget(12);
        w14 = vu.hget(13);
        w15 = vu.hget(14);
        w16 = vu.hget(15);
        n12 = slot::GetCharacterClass(n11, xd, nd, 0x13d0e48u);
        p5 = slot::GetLayoutClass(n10, fr, xd, nd, 0x13d0e54u);
        tick(8);
        updateGazeIKWork(n12, at<int32_t>(p5 + 308));
        if (p1->i32_3cb0 != 0)
            x16 = p1->f32_3cb4;
        else
        {
            tick(8);
            n13 = getLastPassagePointIdx((uint32_t)p1 + 16);
            tick(8);
            n14 = getLastPassageAreaIdx((uint32_t)p1 + 16);
            n15 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, n13, n14, fr, xd, nd, 0x13d0e90u);
            if (n15 == 0)
                x16 = p1->f32_3cb4;
            else
            {
                tick(8);
                n16 = getLastPassagePointIdx((uint32_t)p1 + 16);
                tick(8);
                n17 = getLastPassageAreaIdx((uint32_t)p1 + 16);
                p6 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, n16, n17, fr, xd, nd, 0x13d0ebcu);
                n18 = at<int16_t>(p6 + 28);
                if (n18 != 1)
                    x16 = p1->f32_3cb4;
                else
                {
                    p1->i32_3cb0 = n18;
                    tick(8);
                    _SCRStartLWS(at<int32_t>(at<int32_t>(linked<0x13d0ed0u, 0x13d0edcu>()) + 8), -1, 4, 0, fr);
                    x8 = vu.get(31);
                    x9 = vu.get(35);
                    x10 = vu.get(41);
                    x11 = vu.get(42);
                    x12 = vu.get(43);
                    x13 = vu.get(99);
                    x14 = vu.get(104);
                    x15 = vu.get(115);
                    w9 = vu.hget(8);
                    w10 = vu.hget(9);
                    w11 = vu.hget(10);
                    w12 = vu.hget(11);
                    w13 = vu.hget(12);
                    w14 = vu.hget(13);
                    w15 = vu.hget(14);
                    w16 = vu.hget(15);
                    g::i32_01465b40 = 2;
                    x16 = p1->f32_3cb4;
                }
            }
        }
        x17 = fin(x15);
        if (0.0f >= fin(x16))
            n19 = linkhi<0x13d0f08u>();
        else
        {
            n20 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d0f14u);
            if (at<int32_t>(linked<0x13d0f14u, 0x13d0f18u>()) == at<int32_t>(n20))
                n19 = linkhi<0x13d0f24u>();
            else
            {
                n21 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d0f30u);
                if (at<int32_t>(linked<0x13d0f30u, 0x13d0f34u>()) == at<int32_t>(n21))
                    n19 = linkhi<0x13d0f40u>();
                else
                {
                    n22 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d0f4cu);
                    if (!(at<int32_t>(linked<0x13d0f4cu, 0x13d0f50u>()) == at<int32_t>(n22)))
                    {
                        x18 = fin(p1->f32_3cb4) - fin(g::f32_014657e0);
                        p1->f32_3cb4 = x18;
                        if (x18 <= 0.0f)
                            x18 = 0.0f;
                        p1->f32_3cb4 = x18;
                    }
                    n19 = linkhi<0x13d0f88u>();
                }
            }
        }
        n23 = at<int32_t>(at<int32_t>(linked<0x13d0f8cu, 0x13d0f98u>()) + 8);
        n24 = slot::GetSCRCharaAIWorkPtr(at<int32_t>(at<int32_t>(n19 + linklo<0x13d0f90u>()) + 8), fr, xd, nd, 0x13d0fa8u);
        n25 = slot::GetSCRCharaAIWorkPtr(n23, fr, xd, nd, 0x13d0fb4u);
        tick(8);
        n26 = getWayFinish(n24 + 16);
        if (n26 == 0)
            n27 = 1;
        else
        {
            tick(8);
            n28 = getWayFinish(n25 + 16);
            n27 = n28 == 0 ? 1 : 0;
        }
        if (n27 != 0)
        {
            if (p1->i32_3cb8 != 0)
                n29 = at<int32_t>(p3 + 308);
            else
            {
                p7 = p1->p_3cbc;
                if (fin(p1->f32_3cb4) > 0.0f)
                    n30 = linkhi<0x13d1048u>();
                else
                {
                    p8 = at<int32_t>(p2 + 308);
                    p9 = at<int32_t>(p3 + 308);
                    x19 = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
                    x20 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p9 + 8)));
                    if (vusqrt(vuadd(vumul(x19, x19), vumul(x20, x20))) <= fin(p7->f32_0000))
                    {
                        n29 = p9;
                        goto L_13d10ec;
                    }
                    n30 = linkhi<0x13d1040u>();
                }
                p10 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(n30 + linklo<0x13d104cu>()) + 8), fr, xd, nd, 0x13d1058u);
                p11 = at<int32_t>(p2 + 308);
                p12 = at<int32_t>(p10 + 308);
                x21 = vusub(fin(at<float>(p11)), fin(at<float>(p12)));
                x22 = vusub(fin(at<float>(p11 + 8)), fin(at<float>(p12 + 8)));
                if (vusqrt(vuadd(vumul(x21, x21), vumul(x22, x22))) <= fin(p7->f32_000c))
                    n29 = at<int32_t>(p3 + 308);
                else
                {
                    p13 = p1->p_3cbc;
                    p14 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(linked<0x13d1094u, 0x13d109cu>()) + 8), fr, xd, nd, 0x13d10a8u);
                    p15 = at<int32_t>(p2 + 308);
                    p16 = at<int32_t>(p14 + 308);
                    x23 = vusub(fin(at<float>(p15)), fin(at<float>(p16)));
                    x24 = vusub(fin(at<float>(p15 + 8)), fin(at<float>(p16 + 8)));
                    if (!(vusqrt(vuadd(vumul(x23, x23), vumul(x24, x24))) <= fin(p13->f32_000c)))
                    {
                        x8 = vusub(fin(at<float>(p15 + 12)), fin(at<float>(p16 + 12)));
                        goto L_13d1354;
                    }
                    n29 = at<int32_t>(p3 + 308);
                }
            }
L_13d10ec:;
            p17 = at<int32_t>(p3 + 316);
            x25 = vuadd(0.0f, 1.0f);
            x26 = vuadd(0.0f, 1.0f);
            x27 = vuadd(0.0f, 1.0f);
            x28 = fin(at<float>(p17 + 12));
            x29 = vumul(fin(at<float>(p17 + 4)), x27);
            x30 = vumul(fin(at<float>(p17 + 8)), x25);
            x31 = vumul(fin(at<float>(p17)), x26);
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
            p18 = fr;
            at<float>(p18) = vusub(x25, vuadd(vumul(x39, x27), vumul(x38, x25)));
            at<float>(p18 + 4) = vusub(x42, vumul(x36, x28));
            at<float>(p18 + 8) = vuadd(vumul(vuadd(x41, vumul(x35, x28)), x26), vumul(0.0f, 0.0f));
            at<float>(p18 + 12) = 0.0f;
            at<float>(fr + 16) = vuadd(vumul(vuadd(x42, vumul(x36, x28)), x27), vumul(0.0f, 0.0f));
            at<float>(fr + 20) = vusub(x26, vuadd(vumul(x40, x25), vumul(x39, x26)));
            at<float>(fr + 24) = vusub(x43, vumul(x37, x28));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vusub(x41, vumul(x35, x28));
            at<float>(fr + 36) = vuadd(vumul(vuadd(x43, vumul(x37, x28)), x25), vumul(0.0f, 0.0f));
            at<float>(fr + 40) = vusub(x27, vuadd(vumul(x38, x26), vumul(x40, x27)));
            at<float>(fr + 44) = 0.0f;
            x44 = at<float>(n29 + 4);
            x45 = at<float>(n29 + 8);
            at<float>(fr + 48) = at<float>(n29);
            at<float>(fr + 52) = x44;
            at<float>(fr + 56) = x45;
            at<float>(fr + 60) = 1.0f;
            x46 = vusub(0.0f, 1.0f);
            x47 = vumul(fin(at<float>(fr + 48)), x46);
            x48 = vumul(fin(at<float>(fr + 52)), x46);
            x49 = vumul(fin(at<float>(fr + 56)), x46);
            x15 = vusub(x17, x17);
            q1 = at<q128>(fr);
            q2 = at<q128>(fr + 16);
            q3 = at<q128>(fr + 32);
            w17 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w18 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w19 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
            w13 = q1.lo >> 32 | q2.lo >> 32 << 32;
            w20 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
            w14 = q1.hi >> 32 | q2.hi >> 32 << 32;
            w9 = (uint64_t)(uint32_t)q3.lo | w17 << 32;
            w10 = q3.lo >> 32 | w17 >> 32 << 32;
            w11 = (uint64_t)(uint32_t)q3.hi | w18 << 32;
            w12 = q3.hi >> 32 | w18 >> 32 << 32;
            x50 = asfloat((uint32_t)w19);
            x51 = asfloat((uint32_t)(w19 >> 32));
            x52 = asfloat((uint32_t)w9);
            x13 = asfloat((uint32_t)(w9 >> 32));
            x53 = asfloat((uint32_t)w13);
            x54 = asfloat((uint32_t)(w13 >> 32));
            x55 = asfloat((uint32_t)w10);
            x56 = asfloat((uint32_t)(w10 >> 32));
            x14 = asfloat((uint32_t)w20);
            x57 = asfloat((uint32_t)(w20 >> 32));
            x58 = asfloat((uint32_t)w11);
            x59 = asfloat((uint32_t)(w11 >> 32));
            x60 = vuadd(vuadd(vuadd(vumul(fin(x13), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(1.0f, x15));
            p19 = fr;
            at<float>(p19) = x50;
            at<float>(p19 + 4) = x51;
            at<float>(p19 + 8) = x52;
            at<float>(p19 + 12) = x13;
            at<float>(fr + 16) = x53;
            at<float>(fr + 20) = x54;
            at<float>(fr + 24) = x55;
            at<float>(fr + 28) = x56;
            at<float>(fr + 32) = x14;
            at<float>(fr + 36) = x57;
            at<float>(fr + 40) = x58;
            at<float>(fr + 44) = x59;
            at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x50), x47), vumul(fin(x53), x48)), vumul(fin(x14), x49)), vumul(0.0f, x15));
            at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(0.0f, x15));
            at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(0.0f, x15));
            at<float>(fr + 60) = vuadd(vusub(x60, x60), 1.0f);
            p20 = at<int32_t>(p2 + 308);
            x61 = fin(at<float>(p20));
            x62 = fin(at<float>(p20 + 4));
            x63 = fin(at<float>(p20 + 8));
            x9 = at<float>(p20 + 12);
            x64 = fin(x9);
            p21 = fr;
            x10 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21 + 4)), x61), vumul(fin(at<float>(fr + 20)), x62)), vumul(fin(at<float>(fr + 36)), x63)), vumul(fin(at<float>(fr + 52)), x64));
            x11 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21 + 8)), x61), vumul(fin(at<float>(fr + 24)), x62)), vumul(fin(at<float>(fr + 40)), x63)), vumul(fin(at<float>(fr + 56)), x64));
            x12 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21 + 12)), x61), vumul(fin(at<float>(fr + 28)), x62)), vumul(fin(at<float>(fr + 44)), x63)), vumul(fin(at<float>(fr + 60)), x64));
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p21)), x61), vumul(fin(at<float>(fr + 16)), x62)), vumul(fin(at<float>(fr + 32)), x63)), vumul(fin(at<float>(fr + 48)), x64));
            at<float>(fr + 68) = x10;
            at<float>(fr + 72) = x11;
            at<float>(fr + 76) = x12;
            at<int32_t>(fr + 68) = 0;
            x65 = fin(at<float>(fr + 64));
            x66 = fin(at<float>(fr + 68));
            x67 = fin(at<float>(fr + 72));
            x68 = at<float>(fr + 76);
            x8 = vuadd(vuadd(vumul(1.0f, vumul(x65, x65)), vumul(1.0f, vumul(x66, x66))), vumul(1.0f, vumul(x67, x67)));
            x69 = vursqrt(1.0f, x8);
            x70 = vumul(x66, x69);
            x71 = vumul(x67, x69);
            at<float>(fr + 64) = vumul(x65, x69);
            at<float>(fr + 68) = x70;
            at<float>(fr + 72) = x71;
            at<float>(fr + 76) = x68;
            x72 = at<float>(fr + 64);
            x73 = at<float>(fr + 72);
            vu.hset(8, w9);
            vu.hset(9, w10);
            vu.hset(10, w11);
            vu.hset(11, w12);
            vu.hset(12, w13);
            vu.hset(13, w14);
            vu.hset(14, w10);
            vu.hset(15, w12);
            slot::iosGetATan2fExact(x72, x73, fr, x74, nd, 0x13d1244u);
            x75 = fin(x74);
            if (fin(fabs_(x74)) >= 0.08726646f)
            {
                n31 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d12a8u);
                p22 = at<int32_t>(n31);
                p23 = slot::GetCharacterClass(n1, xd, nd, 0x13d12b4u);
                tick(8);
                x76 = calcProgRotRatio(x74, (float)asint(at<float>(p22 + 116)) * 0.017453292f, g::f32_014657e0, fin(at<float>(p23 + 1836)) * 0.017453292f, at<float>(p22 + 120));
                if (0.0f >= x75)
                {
                    if (x75 >= 0.0f)
                    {
                        w15 = w10;
                        w16 = w12;
                    }
                    else
                    {
                        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13d1334u, 0x13d1338u>()) + 4), fr, xd, nd, 0x13d1348u);
                        slot::SCRCharaTurnDirectInput(n1, -x76, fr, xd, nd, 0x13d1354u);
                        w15 = w10;
                        w16 = w12;
                    }
                }
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13d12fcu, 0x13d1304u>()) + 4), fr, xd, nd, 0x13d1310u);
                    slot::SCRCharaTurnDirectInput(n1, x76, fr, xd, nd, 0x13d131cu);
                    w15 = w10;
                    w16 = w12;
                }
            }
            else
            {
                vu.set(21, x70);
                vu.set(22, x71);
                vu.set(23, x68);
                slot::iosGetRandom(x77, nd, 0x13d126cu);
                p24 = p1->p_3cbc;
                p1->f32_3cb4 = fin(p24->f32_0004) + fin(x77) * fin(p24->f32_0008);
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13d1270u, 0x13d128cu>()) + 4), fr, xd, nd, 0x13d1298u);
                w15 = w10;
                w16 = w12;
            }
        }
L_13d1354:;
        vu.hset(8, w9);
        vu.hset(9, w10);
        vu.hset(10, w11);
        vu.hset(11, w12);
        vu.hset(12, w13);
        vu.hset(13, w14);
        vu.hset(14, w15);
        vu.hset(15, w16);
        n32 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13d135cu);
        if (!(at<int32_t>(linked<0x13d135cu, 0x13d1360u>()) != at<int32_t>(n32)))
        {
            slot::CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(fr + 80), at<int32_t>(at<int32_t>(linked<0x13d136cu, 0x13d1370u>()) + 4), fr, xd, nd, 0x13d1380u);
            p1->i32_3cb8 = 0;
        }
        slot::isysGetThisSubThread(xd, nd, 0x13d138cu);
        vu.set(31, x8);
        vu.set(35, x9);
        vu.set(41, x10);
        vu.set(42, x11);
        vu.set(43, x12);
        vu.set(99, x13);
        vu.set(104, x14);
        vu.set(115, x15);
        slot::scrRunM(1, fr, xd, nd, 0x13d1394u);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        x4 = vu.get(99);
        x5 = vu.get(115);
        w1 = vu.hget(8);
        w2 = vu.hget(9);
        w3 = vu.hget(10);
        w4 = vu.hget(11);
        w5 = vu.hget(12);
        w6 = vu.hget(13);
        w7 = vu.hget(14);
        w8 = vu.hget(15);
        n2 = linkhi<0x13d1398u>();
    }
}

// gamecore_sub_013D15B0 (0x13d15b0)
int32_t gamecore_sub_013D15B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13d15c0u);
    return deleteUserPathWork(n2 + 16);
}

// nico_sheathScript (0x13d15d0)
void nico_sheathScript(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 848;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{}, p46{}, p47{}, p48{}, p49{}, p50{}, p51{}, p52{}, p53{}, p54{}, p55{}, p56{}, p57{}, p58{}, p59{}, p60{}, p61{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{}, x275{}, x276{}, x277{}, x278{}, x279{}, x280{}, x281{}, x282{}, x283{}, x284{}, x285{}, x286{}, x287{}, x288{}, x289{}, x290{}, x291{}, x292{}, x293{}, x294{}, x295{}, x296{}, x297{}, x298{}, x299{}, x300{}, x301{}, x302{}, x303{}, x304{}, x305{}, x306{}, x307{}, x308{}, x309{}, x310{}, x311{}, x312{}, x313{}, x314{}, x315{}, x316{}, x317{}, x318{}, x319{}, x320{}, x321{}, x322{}, x323{}, x324{}, x325{}, x326{}, x327{}, x328{}, x329{}, x330{}, x331{}, x332{}, x333{}, x334{}, x335{}, x336{}, x337{}, x338{}, x339{}, x340{}, x341{}, x342{}, x343{}, x344{}, x345{}, x346{}, x347{}, x348{}, x349{}, x350{}, x351{}, x352{}, x353{}, x354{}, x355{}, x356{}, x357{}, x358{}, x359{}, x360{}, x361{}, x362{}, x363{}, x364{}, x365{}, x366{}, x367{}, x368{}, x369{}, x370{}, x371{}, x372{}, x373{}, x374{}, x375{}, x376{}, x377{}, x378{}, x379{}, x380{}, x381{}, x382{}, x383{}, x384{}, x385{}, x386{}, x387{}, x388{}, x389{}, x390{}, x391{}, x392{}, x393{}, x394{}, x395{}, x396{}, x397{}, x398{}, x399{}, x400{}, x401{}, x402{}, x403{}, x404{}, x405{}, x406{}, x407{}, x408{}, x409{}, x410{}, x411{}, x412{}, x413{}, x414{}, x415{}, x416{}, x417{}, x418{}, x419{}, x420{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{};
    uint64_t w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{}, w22{}, w23{}, w24{}, w25{}, w26{}, w27{}, w28{}, w29{}, w30{}, w31{}, w32{}, w33{}, w34{}, w35{}, w36{}, w37{}, w38{}, w39{}, w40{}, w41{}, w42{}, w43{}, w44{}, w45{}, w46{}, w47{}, w48{}, w49{}, w50{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d161cu);
    at<int32_t>(fr + 704) = n1;
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d1628u);
    p2 = at<int32_t>(p1 + 316);
    p3 = at<int32_t>(p1 + 308);
    x2 = fin(at<float>(p2));
    x3 = fin(at<float>(p2 + 4));
    x4 = fin(at<float>(p2 + 8));
    x5 = fin(at<float>(p2 + 12));
    x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 48) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
    at<float>(fr + 52) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
    at<float>(fr + 56) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 60) = vusub(1.0f, 1.0f);
    x7 = at<float>(fr + 52);
    x8 = at<float>(fr + 56);
    x9 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), 0.59999996f);
    at<float>(fr + 52) = vumul(fin(x7), 0.59999996f);
    at<float>(fr + 56) = vumul(fin(x8), 0.59999996f);
    at<float>(fr + 60) = x9;
    x10 = at<float>(p3 + 4);
    x11 = at<float>(p3 + 8);
    x12 = at<float>(p3 + 12);
    x13 = at<float>(fr + 52);
    x14 = at<float>(fr + 56);
    x15 = at<float>(fr + 60);
    at<float>(fr) = vusub(fin(at<float>(p3)), fin(at<float>(fr + 48)));
    at<float>(fr + 4) = vusub(fin(x10), fin(x13));
    at<float>(fr + 8) = vusub(fin(x11), fin(x14));
    at<float>(fr + 12) = vusub(fin(x12), fin(x15));
    at<float>(fr + 12) = 1.0f;
    q1 = at<q128>(at<int32_t>(p1 + 316));
    at<q128>(fr + 32) = q1;
    at<float>(fr + 16) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 1.0f;
    w10 = q1.hi;
    n2 = at<int32_t>(fr + 704);
    n3 = fr + 64;
    n4 = 0;
    x16 = 0.0f;
    for (;;)
    {
        tick(32);
        x17 = fin(x1);
        at<int32_t>(fr + 712) = 0;
        vu.hset(2, w10);
        vu.hset(3, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        n5 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d1710u);
        tick(8);
        n6 = GetLayoutParentObj(n5);
        n7 = slot::GetAnimationClass(n6, fr, xd, nd, 0x13d1724u);
        n8 = slot::GetCharacterClass(n6, xd, nd, 0x13d1730u);
        at<int32_t>(fr + 708) = n8;
        slot::UpdateLayoutClassParentGeometry(p1, 0, 0, fr, xd, nd, 0x13d1744u);
        slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x13d174cu);
        p4 = at<int32_t>(n7);
        if (p4 != 0 && ((uint32_t)at<int32_t>(p4 + 104) >> 3 & 1) != 0)
        {
            tick(8);
            n9 = nico_GetPlayerCharacterRidingHorseObject(n6);
            p5 = at<int32_t>(p1 + 308);
            p6 = at<int32_t>(p1 + 316);
            x18 = vuadd(0.0f, 1.0f);
            x19 = vuadd(0.0f, 1.0f);
            x20 = vuadd(0.0f, 1.0f);
            x21 = fin(at<float>(p6 + 12));
            x22 = vumul(fin(at<float>(p6 + 4)), x20);
            x23 = vumul(fin(at<float>(p6 + 8)), x18);
            x24 = vumul(fin(at<float>(p6)), x19);
            x25 = vuadd(x22, vumul(0.0f, 0.0f));
            x26 = vuadd(x23, vumul(0.0f, 0.0f));
            x27 = vuadd(x24, vumul(0.0f, 0.0f));
            x28 = vuadd(x22, vumul(x25, x18));
            x29 = vuadd(x23, vumul(x26, x19));
            x30 = vuadd(x24, vumul(x27, x20));
            x31 = vumul(x25, x28);
            x32 = vumul(x26, x29);
            x33 = vumul(x27, x30);
            x34 = vumul(x26, x30);
            x35 = vumul(x27, x28);
            x36 = vumul(x25, x29);
            at<float>(fr + 144) = vusub(x18, vuadd(vumul(x32, x20), vumul(x31, x18)));
            at<float>(fr + 148) = vusub(x35, vumul(x29, x21));
            at<float>(fr + 152) = vuadd(vumul(vuadd(x34, vumul(x28, x21)), x19), vumul(0.0f, 0.0f));
            at<float>(fr + 156) = 0.0f;
            at<float>(fr + 160) = vuadd(vumul(vuadd(x35, vumul(x29, x21)), x20), vumul(0.0f, 0.0f));
            at<float>(fr + 164) = vusub(x19, vuadd(vumul(x33, x18), vumul(x32, x19)));
            at<float>(fr + 168) = vusub(x36, vumul(x30, x21));
            at<float>(fr + 172) = 0.0f;
            at<float>(fr + 176) = vusub(x34, vumul(x28, x21));
            at<float>(fr + 180) = vuadd(vumul(vuadd(x36, vumul(x30, x21)), x18), vumul(0.0f, 0.0f));
            at<float>(fr + 184) = vusub(x20, vuadd(vumul(x31, x19), vumul(x33, x20)));
            at<float>(fr + 188) = 0.0f;
            x37 = at<float>(p5 + 4);
            x38 = at<float>(p5 + 8);
            at<float>(fr + 192) = at<float>(p5);
            at<float>(fr + 196) = x37;
            at<float>(fr + 200) = x38;
            at<float>(fr + 204) = 1.0f;
            x39 = vusub(0.0f, 1.0f);
            x40 = vumul(fin(at<float>(fr + 192)), x39);
            x41 = vumul(fin(at<float>(fr + 196)), x39);
            x42 = vumul(fin(at<float>(fr + 200)), x39);
            x43 = vusub(x17, x17);
            q2 = at<q128>(fr + 144);
            q3 = at<q128>(fr + 160);
            q4 = at<q128>(fr + 176);
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w13 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
            w14 = q2.lo >> 32 | q3.lo >> 32 << 32;
            w15 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
            w16 = q2.hi >> 32 | q3.hi >> 32 << 32;
            w17 = (uint64_t)(uint32_t)q4.lo | w11 << 32;
            w18 = q4.lo >> 32 | w11 >> 32 << 32;
            w19 = (uint64_t)(uint32_t)q4.hi | w12 << 32;
            w20 = q4.hi >> 32 | w12 >> 32 << 32;
            x44 = asfloat((uint32_t)w13);
            x45 = asfloat((uint32_t)(w13 >> 32));
            x46 = asfloat((uint32_t)w17);
            x47 = asfloat((uint32_t)(w17 >> 32));
            x48 = asfloat((uint32_t)w14);
            x49 = asfloat((uint32_t)(w14 >> 32));
            x50 = asfloat((uint32_t)w18);
            x51 = asfloat((uint32_t)(w18 >> 32));
            x52 = asfloat((uint32_t)w15);
            x53 = asfloat((uint32_t)(w15 >> 32));
            x54 = asfloat((uint32_t)w19);
            x55 = asfloat((uint32_t)(w19 >> 32));
            x56 = vuadd(vuadd(vuadd(vumul(fin(x47), x40), vumul(fin(x51), x41)), vumul(fin(x55), x42)), vumul(1.0f, x43));
            at<float>(fr + 80) = x44;
            at<float>(fr + 84) = x45;
            at<float>(fr + 88) = x46;
            at<float>(fr + 92) = x47;
            at<float>(fr + 96) = x48;
            at<float>(fr + 100) = x49;
            at<float>(fr + 104) = x50;
            at<float>(fr + 108) = x51;
            at<float>(fr + 112) = x52;
            at<float>(fr + 116) = x53;
            at<float>(fr + 120) = x54;
            at<float>(fr + 124) = x55;
            at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(x44), x40), vumul(fin(x48), x41)), vumul(fin(x52), x42)), vumul(0.0f, x43));
            at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x45), x40), vumul(fin(x49), x41)), vumul(fin(x53), x42)), vumul(0.0f, x43));
            at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x46), x40), vumul(fin(x50), x41)), vumul(fin(x54), x42)), vumul(0.0f, x43));
            at<float>(fr + 140) = vuadd(vusub(x56, x56), 1.0f);
            p7 = fr;
            x57 = fin(at<float>(p7));
            x58 = fin(at<float>(p7 + 4));
            x59 = fin(at<float>(p7 + 8));
            x60 = fin(at<float>(p7 + 12));
            x61 = at<float>(fr + 84);
            x62 = at<float>(fr + 88);
            x63 = at<float>(fr + 92);
            x64 = at<float>(fr + 100);
            x65 = at<float>(fr + 104);
            x66 = at<float>(fr + 108);
            x67 = at<float>(fr + 116);
            x68 = at<float>(fr + 120);
            x69 = at<float>(fr + 124);
            x70 = at<float>(fr + 132);
            x71 = at<float>(fr + 136);
            x72 = at<float>(fr + 140);
            at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x57), vumul(fin(at<float>(fr + 96)), x58)), vumul(fin(at<float>(fr + 112)), x59)), vumul(fin(at<float>(fr + 128)), x60));
            at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x61), x57), vumul(fin(x64), x58)), vumul(fin(x67), x59)), vumul(fin(x70), x60));
            at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x62), x57), vumul(fin(x65), x58)), vumul(fin(x68), x59)), vumul(fin(x71), x60));
            at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(fin(x63), x57), vumul(fin(x66), x58)), vumul(fin(x69), x59)), vumul(fin(x72), x60));
            w21 = g::u64_0146ad20;
            at<uint64_t>(fr + 360) = g::u64_0146ad28;
            at<uint64_t>(fr + 352) = w21;
            if (n9 == 0)
            {
                w22 = w18;
                w23 = w20;
            }
            else
            {
                n10 = at<int32_t>(at<int32_t>(linked<0x13d18c8u, 0x13d18d0u>()) + 8);
                vu.hset(8, w17);
                vu.hset(9, w18);
                vu.hset(10, w19);
                vu.hset(11, w20);
                vu.hset(12, w14);
                vu.hset(13, w16);
                vu.hset(14, w18);
                vu.hset(15, w20);
                slot::GetMotionNodeQuaternionPos(fr + 384, fr + 368, n6, n10, 1, fr, xd, nd, 0x13d18f0u);
                w17 = vu.hget(8);
                w18 = vu.hget(9);
                w19 = vu.hget(10);
                w20 = vu.hget(11);
                w14 = vu.hget(12);
                w16 = vu.hget(13);
                w22 = vu.hget(14);
                w23 = vu.hget(15);
                x73 = fin(at<float>(fr + 384));
                x74 = fin(at<float>(fr + 388));
                x75 = fin(at<float>(fr + 392));
                x76 = fin(at<float>(fr + 396));
                x77 = vuadd(1.0f, 1.0f);
                at<float>(fr + 352) = vumul(vusub(vumul(x75, x73), vumul(x76, x74)), x77);
                at<float>(fr + 356) = vumul(vuadd(vumul(x75, x74), vumul(x73, x76)), x77);
                at<float>(fr + 360) = vuadd(vumul(vusub(vusub(0.0f, vumul(x73, x73)), vumul(x74, x74)), x77), 1.0f);
                at<float>(fr + 364) = vusub(1.0f, 1.0f);
                p8 = at<int32_t>(p1 + 308);
                x78 = at<float>(fr + 356);
                x79 = at<float>(fr + 360);
                x80 = at<float>(fr + 364);
                x81 = at<float>(p8 + 4);
                x82 = at<float>(p8 + 8);
                x83 = at<float>(p8 + 12);
                at<float>(fr + 400) = vuadd(fin(at<float>(fr + 352)), fin(at<float>(p8)));
                at<float>(fr + 404) = vuadd(fin(x78), fin(x81));
                at<float>(fr + 408) = vuadd(fin(x79), fin(x82));
                at<float>(fr + 412) = vuadd(fin(x80), fin(x83));
                slot::iosApplyRotMatrix(fr + 352, fr + 80, fr + 352, xd, nd, 0x13d1964u);
            }
            x84 = at<float>(fr + 212);
            x85 = at<float>(fr + 216);
            x86 = at<float>(fr + 220);
            at<float>(fr + 304) = vumul(fin(at<float>(fr + 208)), -1.0f);
            at<float>(fr + 308) = vumul(fin(x84), -1.0f);
            at<float>(fr + 312) = vumul(fin(x85), -1.0f);
            at<float>(fr + 316) = x86;
            x87 = at<float>(fr + 308);
            x88 = at<float>(fr + 312);
            x89 = at<float>(fr + 316);
            at<float>(fr + 304) = vumul(fin(at<float>(fr + 304)), 1.9599999f);
            at<float>(fr + 308) = vumul(fin(x87), 1.9599999f);
            at<float>(fr + 312) = vumul(fin(x88), 1.9599999f);
            at<float>(fr + 316) = x89;
            x90 = at<float>(fr + 356);
            x91 = at<float>(fr + 360);
            x92 = at<float>(fr + 364);
            at<float>(fr + 320) = vumul(fin(at<float>(fr + 352)), 1.9599999f);
            at<float>(fr + 324) = vumul(fin(x90), 1.9599999f);
            at<float>(fr + 328) = vumul(fin(x91), 1.9599999f);
            at<float>(fr + 332) = x92;
            x93 = at<float>(fr + 308);
            x94 = at<float>(fr + 312);
            x95 = at<float>(fr + 316);
            x96 = at<float>(fr + 324);
            x97 = at<float>(fr + 328);
            p9 = fr + 336;
            at<float>(p9) = vuadd(fin(at<float>(fr + 304)), fin(at<float>(fr + 320)));
            at<float>(p9 + 4) = vuadd(fin(x93), fin(x96));
            at<float>(p9 + 8) = vuadd(fin(x94), fin(x97));
            at<float>(p9 + 12) = x95;
            vu.hset(8, w17);
            vu.hset(9, w18);
            vu.hset(10, w19);
            vu.hset(11, w20);
            vu.hset(12, w14);
            vu.hset(13, w16);
            vu.hset(14, w22);
            vu.hset(15, w23);
            slot::iosApplyRotMatrix(fr + 336, fr + 144, fr + 336, xd, nd, 0x13d19d8u);
            x98 = at<float>(fr + 20);
            x99 = at<float>(fr + 24);
            x100 = at<float>(fr + 28);
            at<float>(fr + 416) = vumul(fin(at<float>(fr + 16)), 0.84999996f);
            at<float>(fr + 420) = vumul(fin(x98), 0.84999996f);
            at<float>(fr + 424) = vumul(fin(x99), 0.84999996f);
            at<float>(fr + 428) = x100;
            p10 = fr + 336;
            x101 = at<float>(p10 + 4);
            x102 = at<float>(p10 + 8);
            x103 = at<float>(p10 + 12);
            x104 = at<float>(fr + 420);
            x105 = at<float>(fr + 424);
            p11 = fr + 336;
            at<float>(p11) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 416)));
            at<float>(p11 + 4) = vuadd(fin(x101), fin(x104));
            at<float>(p11 + 8) = vuadd(fin(x102), fin(x105));
            at<float>(p11 + 12) = x103;
            x106 = fin(g::f32_014657e0);
            p12 = fr + 336;
            x107 = at<float>(p12 + 4);
            x108 = at<float>(p12 + 8);
            x109 = at<float>(p12 + 12);
            p13 = fr + 336;
            at<float>(p13) = vumul(fin(at<float>(p12)), x106);
            at<float>(p13 + 4) = vumul(fin(x107), x106);
            at<float>(p13 + 8) = vumul(fin(x108), x106);
            at<float>(p13 + 12) = x109;
            p14 = fr + 336;
            x110 = at<float>(p14 + 4);
            x111 = at<float>(p14 + 8);
            x112 = at<float>(p14 + 12);
            p15 = fr;
            x113 = at<float>(p15 + 4);
            x114 = at<float>(p15 + 8);
            at<float>(n3) = vuadd(fin(at<float>(p14)), fin(at<float>(p15)));
            at<float>(n3 + 4) = vuadd(fin(x110), fin(x113));
            at<float>(n3 + 8) = vuadd(fin(x111), fin(x114));
            at<float>(n3 + 12) = x112;
            p16 = at<int32_t>(p1 + 308);
            x115 = at<float>(n3 + 4);
            x116 = at<float>(n3 + 8);
            x117 = at<float>(n3 + 12);
            x118 = at<float>(p16 + 4);
            x119 = at<float>(p16 + 8);
            x120 = at<float>(p16 + 12);
            at<float>(fr + 432) = vusub(fin(at<float>(n3)), fin(at<float>(p16)));
            at<float>(fr + 436) = vusub(fin(x115), fin(x118));
            at<float>(fr + 440) = vusub(fin(x116), fin(x119));
            at<float>(fr + 444) = vusub(fin(x117), fin(x120));
            x121 = fin(at<float>(fr + 432));
            x122 = fin(at<float>(fr + 436));
            x123 = fin(at<float>(fr + 440));
            x124 = at<float>(fr + 444);
            x125 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x121, x121)), vumul(1.0f, vumul(x122, x122))), vumul(1.0f, vumul(x123, x123))));
            at<float>(fr + 432) = vumul(x121, x125);
            at<float>(fr + 436) = vumul(x122, x125);
            at<float>(fr + 440) = vumul(x123, x125);
            at<float>(fr + 444) = x124;
            x126 = at<float>(fr + 436);
            x127 = at<float>(fr + 440);
            x128 = at<float>(fr + 444);
            p17 = fr + 448;
            at<float>(p17) = vumul(fin(at<float>(fr + 432)), 0.59999996f);
            at<float>(p17 + 4) = vumul(fin(x126), 0.59999996f);
            at<float>(p17 + 8) = vumul(fin(x127), 0.59999996f);
            at<float>(p17 + 12) = x128;
            p18 = at<int32_t>(p1 + 308);
            p19 = fr + 448;
            x129 = at<float>(p19 + 4);
            x130 = at<float>(p19 + 8);
            x131 = at<float>(p19 + 12);
            x132 = at<float>(p18 + 4);
            x133 = at<float>(p18 + 8);
            p20 = fr + 448;
            at<float>(p20) = vuadd(fin(at<float>(p19)), fin(at<float>(p18)));
            at<float>(p20 + 4) = vuadd(fin(x129), fin(x132));
            at<float>(p20 + 8) = vuadd(fin(x130), fin(x133));
            at<float>(p20 + 12) = x131;
            at<float>(fr + 460) = 1.0f;
            if (n9 != 0)
            {
                p21 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13d1f50u);
                p22 = at<int32_t>(p21 + 316);
                x134 = fin(at<float>(p22));
                x135 = fin(at<float>(p22 + 4));
                x136 = fin(at<float>(p22 + 8));
                x137 = fin(at<float>(p22 + 12));
                x138 = vuadd(1.0f, 1.0f);
                at<float>(fr + 592) = vuadd(vumul(vusub(vusub(0.0f, vumul(x135, x135)), vumul(x136, x136)), x138), 1.0f);
                at<float>(fr + 596) = vumul(vuadd(0.0f, vusub(vumul(x135, x134), vumul(x137, x136))), x138);
                at<float>(fr + 600) = vumul(vuadd(vumul(x134, x136), vumul(x135, x137)), x138);
                at<float>(fr + 604) = vusub(1.0f, 1.0f);
                x139 = at<float>(fr + 596);
                x140 = at<float>(fr + 600);
                x141 = at<float>(fr + 604);
                at<float>(fr + 576) = vumul(fin(at<float>(fr + 592)), -0.59999996f);
                at<float>(fr + 580) = vumul(fin(x139), -0.59999996f);
                at<float>(fr + 584) = vumul(fin(x140), -0.59999996f);
                at<float>(fr + 588) = x141;
                x142 = at<float>(fr + 580);
                x143 = at<float>(fr + 584);
                x144 = at<float>(fr + 588);
                p23 = fr + 448;
                x145 = at<float>(p23 + 4);
                x146 = at<float>(p23 + 8);
                x147 = at<float>(p23 + 12);
                at<float>(fr + 576) = vuadd(fin(at<float>(fr + 576)), fin(at<float>(p23)));
                at<float>(fr + 580) = vuadd(fin(x142), fin(x145));
                at<float>(fr + 584) = vuadd(fin(x143), fin(x146));
                at<float>(fr + 588) = vuadd(fin(x144), fin(x147));
                at<float>(fr + 588) = 1.0f;
                vu.set(115, x43);
                n11 = slot::ClipCollisionDirectCallBackOneObj(fr + 496, fr + 576, fr + 448, n9, 0, 0, 0, 0, fr, xd, nd, 0x13d2004u);
                x148 = vu.get(39);
                x1 = vu.get(115);
                w24 = vu.hget(8);
                w25 = vu.hget(9);
                w26 = vu.hget(10);
                w27 = vu.hget(11);
                w28 = vu.hget(12);
                w29 = vu.hget(13);
                w30 = vu.hget(14);
                w31 = vu.hget(15);
                q5 = at<q128>(fr + 560);
                if (n11 == 0)
                    w32 = q5.hi;
                else
                {
                    at<q128>(fr + 64) = q5;
                    w32 = q5.hi;
                }
            }
            else
            {
                p24 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13d1ac8u);
                p25 = at<int32_t>(p24 + 316);
                x149 = fin(at<float>(p25));
                x150 = fin(at<float>(p25 + 4));
                x151 = fin(at<float>(p25 + 8));
                x152 = fin(at<float>(p25 + 12));
                x153 = vuadd(1.0f, 1.0f);
                at<float>(fr + 480) = vumul(vuadd(vumul(x150, x149), vumul(x152, x151)), x153);
                at<float>(fr + 484) = vuadd(vumul(vusub(vusub(0.0f, vumul(x149, x149)), vumul(x151, x151)), x153), 1.0f);
                at<float>(fr + 488) = vumul(vusub(vuadd(0.0f, vumul(x151, x150)), vumul(x149, x152)), x153);
                at<float>(fr + 492) = vusub(1.0f, 1.0f);
                x154 = at<float>(fr + 484);
                x155 = at<float>(fr + 488);
                x156 = at<float>(fr + 492);
                p26 = fr + 464;
                at<float>(p26) = vumul(fin(at<float>(fr + 480)), 0.59999996f);
                at<float>(p26 + 4) = vumul(fin(x154), 0.59999996f);
                at<float>(p26 + 8) = vumul(fin(x155), 0.59999996f);
                at<float>(p26 + 12) = x156;
                p27 = fr + 464;
                x157 = at<float>(p27 + 4);
                x158 = at<float>(p27 + 8);
                x159 = at<float>(p27 + 12);
                p28 = fr + 448;
                x160 = at<float>(p28 + 4);
                x161 = at<float>(p28 + 8);
                x162 = at<float>(p28 + 12);
                p29 = fr + 464;
                at<float>(p29) = vuadd(fin(at<float>(p27)), fin(at<float>(p28)));
                at<float>(p29 + 4) = vuadd(fin(x157), fin(x160));
                at<float>(p29 + 8) = vuadd(fin(x158), fin(x161));
                at<float>(p29 + 12) = vuadd(fin(x159), fin(x162));
                n12 = at<int32_t>(fr + 708);
                at<float>(fr + 476) = 1.0f;
                n13 = slot::ClipCollisionFinder(fr + 224, fr + 464, fr + 448, n12 + 3616, fr, xd, nd, 0x13d1b54u);
                if (n13 == 0)
                {
                    n14 = slot::ClipCollisionFinder(fr + 224, at<int32_t>(p1 + 308), fr, n12 + 3616, fr, xd, nd, 0x13d1cb4u);
                    q6 = at<q128>(fr);
                    if (n14 == 0)
                        w33 = q6.hi;
                    else
                    {
                        at<int32_t>(fr + 712) = 1;
                        at<q128>(fr + 64) = q6;
                        w33 = q6.hi;
                    }
                }
                else
                {
                    p30 = slot::GetLayoutClass(at<int32_t>(fr + 704), fr, xd, nd, 0x13d1b64u);
                    p31 = at<int32_t>(p30 + 316);
                    x163 = fin(at<float>(p31));
                    x164 = fin(at<float>(p31 + 4));
                    x165 = fin(at<float>(p31 + 8));
                    x166 = fin(at<float>(p31 + 12));
                    x167 = vuadd(1.0f, 1.0f);
                    p32 = fr + 496;
                    at<float>(p32) = vumul(vuadd(vumul(x164, x163), vumul(x166, x165)), x167);
                    at<float>(p32 + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x163, x163)), vumul(x165, x165)), x167), 1.0f);
                    at<float>(p32 + 8) = vumul(vusub(vuadd(0.0f, vumul(x165, x164)), vumul(x163, x166)), x167);
                    at<float>(p32 + 12) = vusub(1.0f, 1.0f);
                    p33 = fr + 448;
                    x168 = vusub(fin(at<float>(p33)), fin(at<float>(fr + 288)));
                    x169 = vusub(fin(at<float>(p33 + 4)), fin(at<float>(fr + 292)));
                    x170 = vusub(fin(at<float>(p33 + 8)), fin(at<float>(fr + 296)));
                    x171 = -vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x168, x168)), vumul(1.0f, vumul(x169, x169))), vumul(1.0f, vumul(x170, x170))));
                    p34 = fr + 496;
                    x172 = at<float>(p34 + 4);
                    x173 = at<float>(p34 + 8);
                    x174 = at<float>(p34 + 12);
                    p35 = fr + 496;
                    at<float>(p35) = vumul(fin(at<float>(p34)), x171);
                    at<float>(p35 + 4) = vumul(fin(x172), x171);
                    at<float>(p35 + 8) = vumul(fin(x173), x171);
                    at<float>(p35 + 12) = x174;
                    x175 = at<float>(n3 + 4);
                    x176 = at<float>(n3 + 8);
                    x177 = at<float>(n3 + 12);
                    p36 = fr + 496;
                    x178 = at<float>(p36 + 4);
                    x179 = at<float>(p36 + 8);
                    at<float>(n3) = vuadd(fin(at<float>(n3)), fin(at<float>(p36)));
                    at<float>(n3 + 4) = vuadd(fin(x175), fin(x178));
                    at<float>(n3 + 8) = vuadd(fin(x176), fin(x179));
                    at<float>(n3 + 12) = x177;
                    at<int32_t>(fr + 712) = 1;
                    p37 = at<int32_t>(p1 + 308);
                    x180 = at<float>(n3 + 4);
                    x181 = at<float>(n3 + 8);
                    x182 = at<float>(n3 + 12);
                    x183 = at<float>(p37 + 4);
                    x184 = at<float>(p37 + 8);
                    x185 = at<float>(p37 + 12);
                    at<float>(fr + 432) = vusub(fin(at<float>(n3)), fin(at<float>(p37)));
                    at<float>(fr + 436) = vusub(fin(x180), fin(x183));
                    at<float>(fr + 440) = vusub(fin(x181), fin(x184));
                    at<float>(fr + 444) = vusub(fin(x182), fin(x185));
                    x186 = fin(at<float>(fr + 432));
                    x187 = fin(at<float>(fr + 436));
                    x188 = fin(at<float>(fr + 440));
                    x189 = at<float>(fr + 444);
                    x190 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x186, x186)), vumul(1.0f, vumul(x187, x187))), vumul(1.0f, vumul(x188, x188))));
                    at<float>(fr + 432) = vumul(x186, x190);
                    at<float>(fr + 436) = vumul(x187, x190);
                    at<float>(fr + 440) = vumul(x188, x190);
                    at<float>(fr + 444) = x189;
                    x191 = at<float>(fr + 436);
                    x192 = at<float>(fr + 440);
                    x193 = at<float>(fr + 444);
                    at<float>(fr + 464) = vumul(fin(at<float>(fr + 432)), 0.59999996f);
                    at<float>(fr + 468) = vumul(fin(x191), 0.59999996f);
                    at<float>(fr + 472) = vumul(fin(x192), 0.59999996f);
                    at<float>(fr + 476) = x193;
                    p38 = at<int32_t>(p1 + 308);
                    x194 = at<float>(fr + 468);
                    x195 = at<float>(fr + 472);
                    x196 = at<float>(fr + 476);
                    x197 = at<float>(p38 + 4);
                    x198 = at<float>(p38 + 8);
                    at<float>(fr + 464) = vuadd(fin(at<float>(fr + 464)), fin(at<float>(p38)));
                    at<float>(fr + 468) = vuadd(fin(x194), fin(x197));
                    at<float>(fr + 472) = vuadd(fin(x195), fin(x198));
                    at<float>(fr + 476) = x196;
                    at<float>(fr + 476) = 1.0f;
                    n15 = slot::ClipCollisionFinder(fr + 224, fr + 464, fr + 448, n12 + 3616, fr, xd, nd, 0x13d1c90u);
                    q7 = at<q128>(fr + 288);
                    if (n15 == 0)
                        w33 = q7.hi;
                    else
                    {
                        at<q128>(fr + 64) = q7;
                        w33 = q7.hi;
                    }
                }
                p39 = at<int32_t>(p1 + 308);
                x199 = at<float>(n3 + 4);
                x200 = at<float>(n3 + 8);
                x201 = at<float>(n3 + 12);
                x202 = at<float>(p39 + 4);
                x203 = at<float>(p39 + 8);
                x204 = at<float>(p39 + 12);
                at<float>(fr + 512) = vusub(fin(at<float>(n3)), fin(at<float>(p39)));
                at<float>(fr + 516) = vusub(fin(x199), fin(x202));
                at<float>(fr + 520) = vusub(fin(x200), fin(x203));
                at<float>(fr + 524) = vusub(fin(x201), fin(x204));
                x205 = fin(at<float>(fr + 512));
                x206 = fin(at<float>(fr + 516));
                x207 = fin(at<float>(fr + 520));
                x208 = at<float>(fr + 524);
                x209 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x205, x205)), vumul(1.0f, vumul(x206, x206))), vumul(1.0f, vumul(x207, x207))));
                at<float>(fr + 512) = vumul(x205, x209);
                at<float>(fr + 516) = vumul(x206, x209);
                at<float>(fr + 520) = vumul(x207, x209);
                at<float>(fr + 524) = x208;
                x210 = at<float>(fr + 516);
                x211 = at<float>(fr + 520);
                x212 = at<float>(fr + 524);
                at<float>(fr + 512) = vumul(fin(at<float>(fr + 512)), 0.39999998f);
                at<float>(fr + 516) = vumul(fin(x210), 0.39999998f);
                at<float>(fr + 520) = vumul(fin(x211), 0.39999998f);
                at<float>(fr + 524) = x212;
                p40 = at<int32_t>(p1 + 308);
                x213 = at<float>(fr + 516);
                x214 = at<float>(fr + 520);
                x215 = at<float>(fr + 524);
                x216 = at<float>(p40 + 4);
                x217 = at<float>(p40 + 8);
                at<float>(n3) = vuadd(fin(at<float>(fr + 512)), fin(at<float>(p40)));
                at<float>(n3 + 4) = vuadd(fin(x213), fin(x216));
                at<float>(n3 + 8) = vuadd(fin(x214), fin(x217));
                at<float>(n3 + 12) = x215;
                at<float>(fr + 76) = 1.0f;
                vu.hset(2, w33);
                p41 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13d1d50u);
                slot::GetMotionNodeQuaternionPos(fr + 544, fr + 528, n6, at<int32_t>(at<int32_t>(linked<0x13d1d50u, 0x13d1d58u>()) + 8), 1, fr, xd, nd, 0x13d1d7cu);
                x148 = vu.get(39);
                w32 = vu.hget(2);
                p42 = at<int32_t>(p41 + 316);
                p43 = at<int32_t>(p41 + 308);
                x218 = vuadd(0.0f, 1.0f);
                x219 = vuadd(0.0f, 1.0f);
                x220 = vuadd(0.0f, 1.0f);
                x221 = fin(at<float>(p42 + 12));
                x222 = vumul(fin(at<float>(p42 + 4)), x220);
                x223 = vumul(fin(at<float>(p42 + 8)), x218);
                x224 = vumul(fin(at<float>(p42)), x219);
                x225 = vuadd(x222, vumul(0.0f, 0.0f));
                x226 = vuadd(x223, vumul(0.0f, 0.0f));
                x227 = vuadd(x224, vumul(0.0f, 0.0f));
                x228 = vuadd(x222, vumul(x225, x218));
                x229 = vuadd(x223, vumul(x226, x219));
                x230 = vuadd(x224, vumul(x227, x220));
                x231 = vumul(x225, x228);
                x232 = vumul(x226, x229);
                x233 = vumul(x227, x230);
                x234 = vumul(x226, x230);
                x235 = vumul(x227, x228);
                x236 = vumul(x225, x229);
                at<float>(fr + 560) = vusub(x218, vuadd(vumul(x232, x220), vumul(x231, x218)));
                at<float>(fr + 564) = vusub(x235, vumul(x229, x221));
                at<float>(fr + 568) = vuadd(vumul(vuadd(x234, vumul(x228, x221)), x219), vumul(0.0f, 0.0f));
                at<float>(fr + 572) = 0.0f;
                at<float>(fr + 576) = vuadd(vumul(vuadd(x235, vumul(x229, x221)), x220), vumul(0.0f, 0.0f));
                at<float>(fr + 580) = vusub(x219, vuadd(vumul(x233, x218), vumul(x232, x219)));
                at<float>(fr + 584) = vusub(x236, vumul(x230, x221));
                at<float>(fr + 588) = 0.0f;
                at<float>(fr + 592) = vusub(x234, vumul(x228, x221));
                at<float>(fr + 596) = vuadd(vumul(vuadd(x236, vumul(x230, x221)), x218), vumul(0.0f, 0.0f));
                at<float>(fr + 600) = vusub(x220, vuadd(vumul(x231, x219), vumul(x233, x220)));
                at<float>(fr + 604) = 0.0f;
                x237 = at<float>(p43 + 4);
                x238 = at<float>(p43 + 8);
                at<float>(fr + 608) = at<float>(p43);
                at<float>(fr + 612) = x237;
                at<float>(fr + 616) = x238;
                at<float>(fr + 620) = 1.0f;
                x239 = vusub(0.0f, 1.0f);
                x240 = vumul(fin(at<float>(fr + 608)), x239);
                x241 = vumul(fin(at<float>(fr + 612)), x239);
                x242 = vumul(fin(at<float>(fr + 616)), x239);
                x1 = vusub(x43, x43);
                q8 = at<q128>(fr + 560);
                q9 = at<q128>(fr + 576);
                q10 = at<q128>(fr + 592);
                w34 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                w35 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                w36 = (uint64_t)(uint32_t)q8.lo | q9.lo << 32;
                w28 = q8.lo >> 32 | q9.lo >> 32 << 32;
                w37 = (uint64_t)(uint32_t)q8.hi | q9.hi << 32;
                w29 = q8.hi >> 32 | q9.hi >> 32 << 32;
                w24 = (uint64_t)(uint32_t)q10.lo | w34 << 32;
                w25 = q10.lo >> 32 | w34 >> 32 << 32;
                w26 = (uint64_t)(uint32_t)q10.hi | w35 << 32;
                w27 = q10.hi >> 32 | w35 >> 32 << 32;
                x243 = asfloat((uint32_t)w36);
                x244 = asfloat((uint32_t)(w36 >> 32));
                x245 = asfloat((uint32_t)w24);
                x246 = asfloat((uint32_t)(w24 >> 32));
                x247 = asfloat((uint32_t)w28);
                x248 = asfloat((uint32_t)(w28 >> 32));
                x249 = asfloat((uint32_t)w25);
                x250 = asfloat((uint32_t)(w25 >> 32));
                x251 = asfloat((uint32_t)w37);
                x252 = asfloat((uint32_t)(w37 >> 32));
                x253 = asfloat((uint32_t)w26);
                x254 = asfloat((uint32_t)(w26 >> 32));
                x255 = vuadd(vuadd(vuadd(vumul(fin(x246), x240), vumul(fin(x250), x241)), vumul(fin(x254), x242)), vumul(1.0f, x1));
                at<float>(fr + 624) = x243;
                at<float>(fr + 628) = x244;
                at<float>(fr + 632) = x245;
                at<float>(fr + 636) = x246;
                at<float>(fr + 640) = x247;
                at<float>(fr + 644) = x248;
                at<float>(fr + 648) = x249;
                at<float>(fr + 652) = x250;
                at<float>(fr + 656) = x251;
                at<float>(fr + 660) = x252;
                at<float>(fr + 664) = x253;
                at<float>(fr + 668) = x254;
                at<float>(fr + 672) = vuadd(vuadd(vuadd(vumul(fin(x243), x240), vumul(fin(x247), x241)), vumul(fin(x251), x242)), vumul(0.0f, x1));
                at<float>(fr + 676) = vuadd(vuadd(vuadd(vumul(fin(x244), x240), vumul(fin(x248), x241)), vumul(fin(x252), x242)), vumul(0.0f, x1));
                at<float>(fr + 680) = vuadd(vuadd(vuadd(vumul(fin(x245), x240), vumul(fin(x249), x241)), vumul(fin(x253), x242)), vumul(0.0f, x1));
                at<float>(fr + 684) = vuadd(vusub(x255, x255), 1.0f);
                x256 = fin(at<float>(fr + 528));
                x257 = fin(at<float>(fr + 532));
                x258 = fin(at<float>(fr + 536));
                x259 = fin(at<float>(fr + 540));
                x260 = at<float>(fr + 628);
                x261 = at<float>(fr + 632);
                x262 = at<float>(fr + 636);
                x263 = at<float>(fr + 644);
                x264 = at<float>(fr + 648);
                x265 = at<float>(fr + 652);
                x266 = at<float>(fr + 660);
                x267 = at<float>(fr + 664);
                x268 = at<float>(fr + 668);
                x269 = at<float>(fr + 676);
                x270 = at<float>(fr + 680);
                x271 = at<float>(fr + 684);
                at<float>(fr + 528) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 624)), x256), vumul(fin(at<float>(fr + 640)), x257)), vumul(fin(at<float>(fr + 656)), x258)), vumul(fin(at<float>(fr + 672)), x259));
                at<float>(fr + 532) = vuadd(vuadd(vuadd(vumul(fin(x260), x256), vumul(fin(x263), x257)), vumul(fin(x266), x258)), vumul(fin(x269), x259));
                at<float>(fr + 536) = vuadd(vuadd(vuadd(vumul(fin(x261), x256), vumul(fin(x264), x257)), vumul(fin(x267), x258)), vumul(fin(x270), x259));
                at<float>(fr + 540) = vuadd(vuadd(vuadd(vumul(fin(x262), x256), vumul(fin(x265), x257)), vumul(fin(x268), x258)), vumul(fin(x271), x259));
                x272 = fin(at<float>(fr + 64));
                x273 = fin(at<float>(fr + 68));
                x274 = fin(at<float>(fr + 72));
                x275 = fin(at<float>(fr + 76));
                x276 = at<float>(fr + 628);
                x277 = at<float>(fr + 632);
                x278 = at<float>(fr + 636);
                x279 = at<float>(fr + 644);
                x280 = at<float>(fr + 648);
                x281 = at<float>(fr + 652);
                x282 = at<float>(fr + 660);
                x283 = at<float>(fr + 664);
                x284 = at<float>(fr + 668);
                x285 = at<float>(fr + 676);
                x286 = at<float>(fr + 680);
                x287 = at<float>(fr + 684);
                at<float>(fr + 688) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 624)), x272), vumul(fin(at<float>(fr + 640)), x273)), vumul(fin(at<float>(fr + 656)), x274)), vumul(fin(at<float>(fr + 672)), x275));
                at<float>(fr + 692) = vuadd(vuadd(vuadd(vumul(fin(x276), x272), vumul(fin(x279), x273)), vumul(fin(x282), x274)), vumul(fin(x285), x275));
                at<float>(fr + 696) = vuadd(vuadd(vuadd(vumul(fin(x277), x272), vumul(fin(x280), x273)), vumul(fin(x283), x274)), vumul(fin(x286), x275));
                at<float>(fr + 700) = vuadd(vuadd(vuadd(vumul(fin(x278), x272), vumul(fin(x281), x273)), vumul(fin(x284), x274)), vumul(fin(x287), x275));
                x288 = at<float>(fr + 688);
                x289 = fin(at<float>(fr + 528)) - 0.049999997f;
                at<float>(fr + 528) = x289;
                if (x289 < fin(x288))
                {
                    at<float>(fr + 688) = x289;
                    x290 = fin(at<float>(fr + 688));
                    x291 = fin(at<float>(fr + 692));
                    x292 = fin(at<float>(fr + 696));
                    x293 = fin(at<float>(fr + 700));
                    x294 = at<float>(fr + 564);
                    x295 = at<float>(fr + 568);
                    x296 = at<float>(fr + 572);
                    x297 = at<float>(fr + 580);
                    x298 = at<float>(fr + 584);
                    x299 = at<float>(fr + 588);
                    x300 = at<float>(fr + 596);
                    x301 = at<float>(fr + 600);
                    x302 = at<float>(fr + 604);
                    x303 = at<float>(fr + 612);
                    x304 = at<float>(fr + 616);
                    x305 = at<float>(fr + 620);
                    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 560)), x290), vumul(fin(at<float>(fr + 576)), x291)), vumul(fin(at<float>(fr + 592)), x292)), vumul(fin(at<float>(fr + 608)), x293));
                    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x294), x290), vumul(fin(x297), x291)), vumul(fin(x300), x292)), vumul(fin(x303), x293));
                    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x295), x290), vumul(fin(x298), x291)), vumul(fin(x301), x292)), vumul(fin(x304), x293));
                    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x296), x290), vumul(fin(x299), x291)), vumul(fin(x302), x292)), vumul(fin(x305), x293));
                    n16 = at<int32_t>(p1 + 308);
                    n3 = fr + 64;
                    w30 = w25;
                    w31 = w27;
                    goto L_13d2014;
                }
                n3 = fr + 64;
                w30 = w25;
                w31 = w27;
            }
            n16 = at<int32_t>(p1 + 308);
L_13d2014:;
            x306 = at<float>(n16 + 4);
            x307 = at<float>(n16 + 8);
            x308 = at<float>(n16 + 12);
            x309 = at<float>(n3 + 4);
            x310 = at<float>(n3 + 8);
            x311 = at<float>(n3 + 12);
            p44 = fr + 464;
            at<float>(p44) = vusub(fin(at<float>(n16)), fin(at<float>(n3)));
            at<float>(p44 + 4) = vusub(fin(x306), fin(x309));
            at<float>(p44 + 8) = vusub(fin(x307), fin(x310));
            at<float>(p44 + 12) = vusub(fin(x308), fin(x311));
            at<float>(fr + 476) = 1.0f;
            p45 = fr + 464;
            x312 = fin(at<float>(p45));
            x313 = fin(at<float>(p45 + 4));
            x314 = fin(at<float>(p45 + 8));
            x315 = at<float>(p45 + 12);
            x316 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x312, x312)), vumul(1.0f, vumul(x313, x313))), vumul(1.0f, vumul(x314, x314))));
            p46 = fr + 464;
            at<float>(p46) = vumul(x312, x316);
            at<float>(p46 + 4) = vumul(x313, x316);
            at<float>(p46 + 8) = vumul(x314, x316);
            at<float>(p46 + 12) = x315;
            p47 = at<int32_t>(p1 + 316);
            x317 = fin(at<float>(p47));
            x318 = fin(at<float>(p47 + 4));
            x319 = fin(at<float>(p47 + 8));
            x320 = fin(at<float>(p47 + 12));
            x321 = vuadd(1.0f, 1.0f);
            at<float>(fr + 480) = vuadd(vumul(vusub(vusub(0.0f, vumul(x318, x318)), vumul(x319, x319)), x321), 1.0f);
            at<float>(fr + 484) = vumul(vuadd(0.0f, vusub(vumul(x318, x317), vumul(x320, x319))), x321);
            at<float>(fr + 488) = vumul(vuadd(vumul(x317, x319), vumul(x318, x320)), x321);
            at<float>(fr + 492) = vusub(1.0f, 1.0f);
            vu.hset(2, w32);
            vu.hset(8, w24);
            vu.hset(9, w25);
            vu.hset(10, w26);
            vu.hset(11, w27);
            vu.hset(12, w28);
            vu.hset(13, w29);
            vu.hset(14, w30);
            vu.hset(15, w31);
            vu.set(31, vumul(x317, x320));
            slot::GetQuaternionByAxisDirZX(fr + 496, fr + 464, fr + 480, fr, xd, nd, 0x13d20acu);
            slot::DivQuaternion(fr + 496, fr + 496, at<int32_t>(p1 + 316), fr, xd, nd, 0x13d20bcu);
            p48 = fr + 496;
            x322 = fin(at<float>(p48));
            x323 = fin(at<float>(p48 + 4));
            x324 = fin(at<float>(p48 + 8));
            x325 = fin(at<float>(p48 + 12));
            x326 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x322, x322), vumul(x323, x323)), vumul(x324, x324)), vumul(x325, x325)));
            p49 = fr + 496;
            at<float>(p49) = vumul(x322, x326);
            at<float>(p49 + 4) = vumul(x323, x326);
            at<float>(p49 + 8) = vumul(x324, x326);
            at<float>(p49 + 12) = vumul(x325, x326);
            tick(8);
            GetEulerXYZFromQuaternion(fr + 512, fr + 496, fr);
            tick(8);
            x327 = adjustAngleForLimit(at<float>(fr + 512), 1.7453291f);
            x328 = at<float>(fr + 516);
            x329 = fin(x328);
            at<float>(fr + 512) = x327;
            if (x329 >= -0.34906584f)
            {
                if (0.17453292f >= x329)
                {
                    x330 = at<float>(fr + 512);
                    goto L_13d214c;
                }
                x328 = 0.17453292f;
            }
            else
                x328 = -0.34906584f;
            at<float>(fr + 516) = x328;
            x330 = at<float>(fr + 512);
L_13d214c:;
            vu.hset(8, w24);
            vu.hset(9, w25);
            vu.hset(10, w26);
            vu.hset(11, w27);
            vu.hset(12, w28);
            vu.hset(13, w29);
            vu.hset(14, w30);
            vu.hset(15, w31);
            tick(8);
            GetQuaternionByEulerXYZ(fr + 496, x330, x328, 0.0f, fr);
            p50 = at<int32_t>(p1 + 316);
            x331 = fin(at<float>(p50));
            x332 = fin(at<float>(p50 + 4));
            x333 = fin(at<float>(p50 + 8));
            x334 = fin(at<float>(p50 + 12));
            p51 = fr + 496;
            x335 = fin(at<float>(p51));
            x336 = fin(at<float>(p51 + 4));
            x337 = fin(at<float>(p51 + 8));
            x338 = fin(at<float>(p51 + 12));
            at<float>(p50) = vuadd(vuadd(vumul(x335, x334), vumul(x331, x338)), vusub(vumul(x336, x333), vumul(x332, x337)));
            at<float>(p50 + 4) = vuadd(vuadd(vumul(x336, x334), vumul(x332, x338)), vusub(vumul(x337, x331), vumul(x333, x335)));
            at<float>(p50 + 8) = vuadd(vuadd(vumul(x337, x334), vumul(x333, x338)), vusub(vumul(x335, x332), vumul(x331, x336)));
            at<float>(p50 + 12) = vusub(vumul(x334, x338), vuadd(vuadd(vumul(x331, x335), vumul(x332, x336)), vumul(x333, x337)));
            p52 = at<int32_t>(p1 + 316);
            x339 = fin(at<float>(p52));
            x340 = fin(at<float>(p52 + 4));
            x341 = fin(at<float>(p52 + 8));
            x342 = fin(at<float>(p52 + 12));
            x343 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x339, x339), vumul(x340, x340)), vumul(x341, x341)), vumul(x342, x342)));
            at<float>(p52) = vumul(x339, x343);
            at<float>(p52 + 4) = vumul(x340, x343);
            at<float>(p52 + 8) = vumul(x341, x343);
            at<float>(p52 + 12) = vumul(x342, x343);
            slot::DivQuaternion(fr + 528, at<int32_t>(p1 + 316), fr + 32, fr, xd, nd, 0x13d21d0u);
            x344 = fin(at<float>(fr + 528));
            x345 = fin(at<float>(fr + 532));
            x346 = fin(at<float>(fr + 536));
            x347 = fin(at<float>(fr + 540));
            x348 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x344, x344), vumul(x345, x345)), vumul(x346, x346)), vumul(x347, x347)));
            at<float>(fr + 528) = vumul(x344, x348);
            at<float>(fr + 532) = vumul(x345, x348);
            at<float>(fr + 536) = vumul(x346, x348);
            at<float>(fr + 540) = vumul(x347, x348);
            slot::iosGetACosfExact(at<float>(fr + 540), fr, x349, nd, 0x13d2200u);
            x350 = fin(x349);
            slot::adjustAnglePI(x350 + x350, x351, nd, 0x13d2208u);
            slot::SetQuaternionByAxisRotateV(fr + 528, (int16_t)toint(fdiv(fin(x351) * 32768.0f, 3.1415925f)), fr + 528, fr, xd, nd, 0x13d224cu);
            tick(8);
            n17 = GetLimitationQuaternion(fr + 528, fr + 528, fin(g::f32_014657e0) * 12.56637f, fr, xd);
            w38 = vu.hget(3);
            if (n17 != 0)
            {
                p53 = at<int32_t>(p1 + 316);
                x352 = fin(at<float>(fr + 32));
                x353 = fin(at<float>(fr + 36));
                x354 = fin(at<float>(fr + 40));
                x355 = fin(at<float>(fr + 44));
                x356 = fin(at<float>(fr + 528));
                x357 = fin(at<float>(fr + 532));
                x358 = fin(at<float>(fr + 536));
                x359 = fin(at<float>(fr + 540));
                at<float>(p53) = vuadd(vuadd(vumul(x356, x355), vumul(x352, x359)), vusub(vumul(x357, x354), vumul(x353, x358)));
                at<float>(p53 + 4) = vuadd(vuadd(vumul(x357, x355), vumul(x353, x359)), vusub(vumul(x358, x352), vumul(x354, x356)));
                at<float>(p53 + 8) = vuadd(vuadd(vumul(x358, x355), vumul(x354, x359)), vusub(vumul(x356, x353), vumul(x352, x357)));
                at<float>(p53 + 12) = vusub(vumul(x355, x359), vuadd(vuadd(vumul(x352, x356), vumul(x353, x357)), vumul(x354, x358)));
                p54 = at<int32_t>(p1 + 316);
                x360 = fin(at<float>(p54));
                x361 = fin(at<float>(p54 + 4));
                x362 = fin(at<float>(p54 + 8));
                x363 = fin(at<float>(p54 + 12));
                x364 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x360, x360), vumul(x361, x361)), vumul(x362, x362)), vumul(x363, x363)));
                at<float>(p54) = vumul(x360, x364);
                at<float>(p54 + 4) = vumul(x361, x364);
                at<float>(p54 + 8) = vumul(x362, x364);
                at<float>(p54 + 12) = vumul(x363, x364);
            }
            n4 = 1;
        }
        else
        {
            slot::GetMotionNodeQuaternionPosToolCoord(fr + 560, fr + 544, n6, at<int32_t>(at<int32_t>(linkhi<0x13d1754u>() + linklo<0x13d22f4u>()) + 8), 1, fr, xd, nd, 0x13d2314u);
            x148 = vu.get(39);
            w38 = vu.hget(3);
            w24 = vu.hget(8);
            w25 = vu.hget(9);
            w26 = vu.hget(10);
            w27 = vu.hget(11);
            w28 = vu.hget(12);
            w29 = vu.hget(13);
            w30 = vu.hget(14);
            w31 = vu.hget(15);
            if (n4 != 0)
                x16 = 1.0f;
            if (0.0f < x16)
            {
                x365 = fin(g::f32_014657e0);
                x16 = x16 - (x365 + x365);
                if (0.0f > x16)
                    x16 = 0.0f;
            }
            if (0.0f >= x16)
            {
                p55 = at<int32_t>(p1 + 316);
                at<q128>(p55) = at<q128>(fr + 560);
                n18 = at<int32_t>(p1 + 308);
            }
            else
            {
                q11 = at<q128>(fr + 560);
                n19 = at<int32_t>(p1 + 316);
                at<q128>(fr + 576) = q11;
                x366 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 580)));
                at<float>(fr + 716) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 576))), x366), vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 584)))), vumul(fin(at<float>(fr + 44)), fin(at<float>(fr + 588))))) | 0));
                if (at<int32_t>(fr + 716) < 0)
                {
                    x367 = at<float>(fr + 580);
                    x368 = at<float>(fr + 584);
                    x369 = at<float>(fr + 588);
                    at<float>(fr + 576) = vumul(fin(at<float>(fr + 576)), -1.0f);
                    at<float>(fr + 580) = vumul(fin(x367), -1.0f);
                    at<float>(fr + 584) = vumul(fin(x368), -1.0f);
                    at<float>(fr + 588) = vumul(fin(x369), -1.0f);
                }
                p56 = fr + 32;
                x370 = at<float>(p56 + 4);
                x371 = at<float>(p56 + 8);
                p57 = fr + 576;
                x372 = at<float>(p57 + 4);
                x373 = at<float>(p57 + 8);
                x374 = vusub(1.0f, x16);
                x148 = vuadd(vumul(fin(at<float>(p56 + 12)), x16), vumul(fin(at<float>(p57 + 12)), x374));
                at<float>(n19) = vuadd(vumul(fin(at<float>(p56)), x16), vumul(fin(at<float>(p57)), x374));
                at<float>(n19 + 4) = vuadd(vumul(fin(x370), x16), vumul(fin(x372), x374));
                at<float>(n19 + 8) = vuadd(vumul(fin(x371), x16), vumul(fin(x373), x374));
                at<float>(n19 + 12) = x148;
                p58 = at<int32_t>(p1 + 316);
                x375 = fin(at<float>(p58));
                x376 = fin(at<float>(p58 + 4));
                x377 = fin(at<float>(p58 + 8));
                x378 = fin(at<float>(p58 + 12));
                x379 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x375, x375), vumul(x376, x376)), vumul(x377, x377)), vumul(x378, x378)));
                at<float>(p58) = vumul(x375, x379);
                at<float>(p58 + 4) = vumul(x376, x379);
                at<float>(p58 + 8) = vumul(x377, x379);
                at<float>(p58 + 12) = vumul(x378, x379);
                n18 = at<int32_t>(p1 + 308);
                w38 = q11.hi;
            }
            at<q128>(n18) = at<q128>(fr + 544);
            n4 = 0;
        }
        p59 = at<int32_t>(p1 + 316);
        p60 = at<int32_t>(p1 + 308);
        x380 = fin(at<float>(p59));
        x381 = fin(at<float>(p59 + 4));
        x382 = fin(at<float>(p59 + 8));
        x383 = fin(at<float>(p59 + 12));
        x384 = vuadd(1.0f, 1.0f);
        at<float>(fr + 592) = vumul(vusub(vumul(x382, x380), vumul(x383, x381)), x384);
        at<float>(fr + 596) = vumul(vuadd(vumul(x382, x381), vumul(x380, x383)), x384);
        at<float>(fr + 600) = vuadd(vumul(vusub(vusub(0.0f, vumul(x380, x380)), vumul(x381, x381)), x384), 1.0f);
        at<float>(fr + 604) = vusub(1.0f, 1.0f);
        x385 = at<float>(fr + 596);
        x386 = at<float>(fr + 600);
        x387 = at<float>(fr + 604);
        at<float>(fr + 592) = vumul(fin(at<float>(fr + 592)), 0.59999996f);
        at<float>(fr + 596) = vumul(fin(x385), 0.59999996f);
        at<float>(fr + 600) = vumul(fin(x386), 0.59999996f);
        at<float>(fr + 604) = x387;
        x388 = at<float>(p60 + 4);
        x389 = at<float>(p60 + 8);
        x390 = at<float>(p60 + 12);
        x391 = at<float>(fr + 596);
        x392 = at<float>(fr + 600);
        x393 = at<float>(fr + 604);
        at<float>(fr + 576) = vusub(fin(at<float>(p60)), fin(at<float>(fr + 592)));
        at<float>(fr + 580) = vusub(fin(x388), fin(x391));
        at<float>(fr + 584) = vusub(fin(x389), fin(x392));
        at<float>(fr + 588) = vusub(fin(x390), fin(x393));
        n20 = at<int32_t>(fr + 712);
        at<float>(fr + 588) = 1.0f;
        if (n20 != 0)
        {
            at<float>(fr + 16) = 0.0f;
            at<float>(fr + 20) = 0.0f;
            at<float>(fr + 24) = 0.0f;
            at<float>(fr + 28) = 1.0f;
            q12 = at<q128>(fr + 576);
            w39 = q12.lo;
            w40 = q12.hi;
        }
        else
        {
            x394 = at<float>(fr + 580);
            x395 = at<float>(fr + 584);
            x396 = at<float>(fr + 588);
            p61 = fr;
            x397 = at<float>(p61 + 4);
            x398 = at<float>(p61 + 8);
            at<float>(fr + 16) = vusub(fin(at<float>(fr + 576)), fin(at<float>(p61)));
            at<float>(fr + 20) = vusub(fin(x394), fin(x397));
            at<float>(fr + 24) = vusub(fin(x395), fin(x398));
            at<float>(fr + 28) = x396;
            x399 = fin(g::f32_014657e4);
            x400 = at<float>(fr + 20);
            x401 = at<float>(fr + 24);
            x402 = at<float>(fr + 28);
            at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x399);
            at<float>(fr + 20) = vumul(fin(x400), x399);
            at<float>(fr + 24) = vumul(fin(x401), x399);
            at<float>(fr + 28) = x402;
            q13 = at<q128>(fr + 576);
            w39 = q13.lo;
            w40 = q13.hi;
        }
        x403 = g::f32_014657d4;
        at<q128>(fr) = q128{w39, w40};
        q14 = at<q128>(at<int32_t>(p1 + 316));
        at<q128>(fr + 32) = q14;
        vu.hset(2, q14.hi);
        vu.hset(3, w38);
        vu.hset(8, w24);
        vu.hset(9, w25);
        vu.hset(10, w26);
        vu.hset(11, w27);
        vu.hset(12, w28);
        vu.hset(13, w29);
        vu.hset(14, w30);
        vu.hset(15, w31);
        vu.set(115, x1);
        slot::UpdateLayoutClassSimpleGeometry(p1, x403, fr, xd, nd, 0x13d2528u);
        slot::FlushCollisionWork(at<int32_t>(fr + 704), fr, xd, nd, 0x13d2530u);
        vu.set(39, x148);
        slot::scrRun(fr, xd, nd, 0x13d2538u);
        x404 = vu.get(31);
        x405 = vu.get(35);
        x406 = vu.get(39);
        x407 = vu.get(41);
        x408 = vu.get(42);
        x409 = vu.get(43);
        x410 = vu.get(99);
        x411 = vu.get(104);
        x1 = vu.get(115);
        w10 = vu.hget(2);
        w1 = vu.hget(3);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
        if (fin(g::f32_014657d0) != 0.0f)
            n2 = at<int32_t>(fr + 704);
        else
        {
            w41 = w10;
            w42 = w1;
            w43 = w2;
            w44 = w3;
            w45 = w4;
            w46 = w5;
            w47 = w6;
            w48 = w7;
            w49 = w8;
            w50 = w9;
            x412 = x1;
            for (;;)
            {
                tick(32);
                vu.hset(2, w41);
                vu.hset(3, w42);
                vu.hset(8, w43);
                vu.hset(9, w44);
                vu.hset(10, w45);
                vu.hset(11, w46);
                vu.hset(12, w47);
                vu.hset(13, w48);
                vu.hset(14, w49);
                vu.hset(15, w50);
                vu.set(31, x404);
                vu.set(35, x405);
                vu.set(39, x406);
                vu.set(41, x407);
                vu.set(42, x408);
                vu.set(43, x409);
                vu.set(99, x410);
                vu.set(104, x411);
                vu.set(115, x412);
                slot::scrRun(fr, xd, nd, 0x13d2568u);
                x413 = vu.get(31);
                x414 = vu.get(35);
                x415 = vu.get(39);
                x416 = vu.get(41);
                x417 = vu.get(42);
                x418 = vu.get(43);
                x419 = vu.get(99);
                x420 = vu.get(104);
                x1 = vu.get(115);
                w10 = vu.hget(2);
                w1 = vu.hget(3);
                w2 = vu.hget(8);
                w3 = vu.hget(9);
                w4 = vu.hget(10);
                w5 = vu.hget(11);
                w6 = vu.hget(12);
                w7 = vu.hget(13);
                w8 = vu.hget(14);
                w9 = vu.hget(15);
                n2 = at<int32_t>(fr + 704);
                if (fin(g::f32_014657d0) != 0.0f)
                    break;
                w41 = w10;
                w42 = w1;
                w43 = w2;
                w44 = w3;
                w45 = w4;
                w46 = w5;
                w47 = w6;
                w48 = w7;
                w49 = w8;
                w50 = w9;
                x404 = x413;
                x405 = x414;
                x406 = x415;
                x407 = x416;
                x408 = x417;
                x409 = x418;
                x410 = x419;
                x411 = x420;
                x412 = x1;
            }
        }
    }
}

// AI_UpdateVelocityXYZ (0x13d2580)
int32_t AI_UpdateVelocityXYZ(gptr<S8038> p1, gptr<S8039> p2, gptr<S8040> p3, float &r_f0)
{
    const float x1 = p2->f32_0000;
    const float x2 = fin(x1);
    const float x3 = fin(p1->f32_0000);
    const float x4 = fin(p3->f32_0000);
    float x5{};
    bool b1{};
    if (x3 >= x2)
    {
        x5 = x3 - x4 * fin(g::f32_014657e0);
        b1 = x5 < x2;
    }
    else
    {
        x5 = x3 + x4 * fin(g::f32_014657e0);
        b1 = x2 < x5;
    }
    if (b1)
        x5 = x1;
    p1->f32_0000 = x5;
    const float x6 = p2->f32_0004;
    const float x7 = fin(x6);
    const float x8 = fin(p1->f32_0004);
    const float x9 = fin(p3->f32_0004);
    float x10{};
    bool b2{};
    if (x8 >= x7)
    {
        x10 = x8 - x9 * fin(g::f32_014657e0);
        b2 = x10 < x7;
    }
    else
    {
        x10 = x8 + x9 * fin(g::f32_014657e0);
        b2 = x7 < x10;
    }
    if (b2)
        x10 = x6;
    at<float>((uint32_t)p1 + 4) = x10;
    const float x11 = p2->f32_0008;
    const float x12 = fin(x11);
    const float x13 = fin(p1->f32_0008);
    const float x14 = fin(p3->f32_0008);
    float x15{}, x16{};
    bool b3{};
    if (x13 >= x12)
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 - x15;
        b3 = x16 < x12;
    }
    else
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 + x15;
        b3 = x12 < x16;
    }
    if (b3)
    {
        x16 = x11;
        at<float>((uint32_t)p1 + 8) = x16;
        r_f0 = x15;
        return g::a_01465650;
    }
    at<float>((uint32_t)p1 + 8) = x16;
    r_f0 = x15;
    return g::a_01465650;
}

// AI_GetRandomSphereOfs (0x13d2690)
int32_t AI_GetRandomSphereOfs(gptr<S8041> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d26d0u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d26d8u);
    const float x7 = fin(x6);
    float x8{};
    slot::iosGetRandom(x8, nd, 0x13d2704u);
    const float x9 = x3 + (fin(x2) - x3) * fin(x8);
    const int32_t n1 = (int16_t)toint(fdiv((x7 + x7 - 1.0f) * 3.1415925f * 32768.0f, 3.1415925f));
    float x10{};
    slot::iosGetTableSin(n1, x10, nd, 0x13d2748u);
    const int32_t n2 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11{};
    slot::iosGetTableSin(n2, x11, nd, 0x13d2764u);
    p1->f32_0000 = fin(x10) * fin(x11) * x9;
    float x12{};
    slot::iosGetTableSin(n1, x12, nd, 0x13d2778u);
    p1->f32_0004 = fin(x12) * x9;
    float x13{};
    slot::iosGetTableSin(n1, x13, nd, 0x13d2788u);
    float x14{};
    const int32_t n3 = slot::iosGetTableCos(n2, x14, nd, 0x13d2794u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x13) * fin(x14) * x9;
    r_f0 = x14;
    return n3;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::gamecore_sub_013BB470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb470u); float r1; e.si(2, nb::gamecore_sub_013BB470(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_013BB470_0x13bb470(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013BB470(m, c, r); }
void a11ad::gamecore_sub_013BB4A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb4a0u); float r1; e.si(2, nb::gamecore_sub_013BB4A0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BB4A0_0x13bb4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_013BB4A0(m, c, r); }
void gamecore_sub_013BB630_0x13bb630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb630u); e.si(2, nb::gamecore_sub_013BB630(e.i(4), e.i(5), e.i(29))); }
void a11ad::gamecore_sub_013BB998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb998u); float r1; e.si(2, nb::gamecore_sub_013BB998(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BB998_0x13bb998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_013BB998(m, c, r); }
void a11ad::gamecore_sub_013BBC90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bbc90u); float r1; e.si(2, nb::gamecore_sub_013BBC90(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BBC90_0x13bbc90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_013BBC90(m, c, r); }
void lift_d1::gamecore_sub_013BBE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bbe20u); nb::gamecore_sub_013BBE20(e.i(4), e.i(5)); }
void gamecore_sub_013BBE20_0x13bbe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BBE20(m, c, r); }
void lift_d1::init_player_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc100u); nb::init_player_expression(e.i(4), e.i(29)); }
void init_player_expression_0x13bc100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_player_expression(m, c, r); }
void lift_d1::gamecore_sub_013BC5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc5f8u); nb::gamecore_sub_013BC5F8(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013BC5F8_0x13bc5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BC5F8(m, c, r); }
void gamecore_sub_013BDFF0_0x13bdff0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bdff0u); nb::gamecore_sub_013BDFF0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013BFED0_0x13bfed0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bfed0u); nb::gamecore_sub_013BFED0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C2500_0x13c2500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c2500u); nb::gamecore_sub_013C2500(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C5240_0x13c5240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c5240u); nb::gamecore_sub_013C5240(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void lift_d1::test(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c6be0u); e.sf(0, nb::test(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19))); }
void test_0x13c6be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::test(m, c, r); }
void lift_d1::gamecore_sub_013C6E38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c6e38u); nb::gamecore_sub_013C6E38(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C6E38_0x13c6e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C6E38(m, c, r); }
void horse_hoist_sword_0x13c7b40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c7b40u); e.sf(0, nb::horse_hoist_sword(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19))); }
void gamecore_sub_013C7D98_0x13c7d98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c7d98u); nb::gamecore_sub_013C7D98(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void a7ad::gamecore_sub_013C8748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c8748u); nb::gamecore_sub_013C8748(e.i(4), e.f(12), e.f(13)); }
void gamecore_sub_013C8748_0x13c8748(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013C8748(m, c, r); }
void lift_d1::get_sight_on_cntrl_param_player_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c8d28u); nb::get_sight_on_cntrl_param_player_expression(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void get_sight_on_cntrl_param_player_expression_0x13c8d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_sight_on_cntrl_param_player_expression(m, c, r); }
void lift_d1::gamecore_sub_013C9050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9050u); e.sf(0, nb::gamecore_sub_013C9050(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013C9050_0x13c9050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C9050(m, c, r); }
void lift_d1::gamecore_sub_013C9158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9158u); e.si(2, nb::gamecore_sub_013C9158(e.i(4))); }
void gamecore_sub_013C9158_0x13c9158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C9158(m, c, r); }
void gamecore_sub_013C9190_0x13c9190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9190u); nb::gamecore_sub_013C9190(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C91A8_0x13c91a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c91a8u); nb::gamecore_sub_013C91A8(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9390_0x13c9390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9390u); nb::gamecore_sub_013C9390(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9578_0x13c9578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9578u); nb::gamecore_sub_013C9578(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9760_0x13c9760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9760u); nb::gamecore_sub_013C9760(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9948_0x13c9948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9948u); nb::gamecore_sub_013C9948(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void tryToCheckCollision6Dir_0x13c9b30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9b30u); e.si(2, nb::tryToCheckCollision6Dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29))); }
void lift_d1::gamecore_sub_013CA238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca238u); e.si(2, nb::gamecore_sub_013CA238(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013CA238_0x13ca238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CA238(m, c, r); }
void gamecore_sub_013CA390_0x13ca390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca390u); e.si(2, nb::gamecore_sub_013CA390(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::gamecore_sub_013CA508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca508u); float r1; e.si(2, nb::gamecore_sub_013CA508(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CA508_0x13ca508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CA508(m, c, r); }
void lift_d1::gamecore_sub_013CAD58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cad58u); e.sf(0, nb::gamecore_sub_013CAD58(e.i(4), e.i(5), e.i(7), e.i(29))); }
void gamecore_sub_013CAD58_0x13cad58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CAD58(m, c, r); }
void lift_d1::gamecore_sub_013CAEE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13caee0u); e.si(2, nb::gamecore_sub_013CAEE0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_013CAEE0_0x13caee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CAEE0(m, c, r); }
void lift_d1::player_updateAttrStatusAndFindHangPosWithFallDown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb1d8u); float r1; e.si(2, nb::player_updateAttrStatusAndFindHangPosWithFallDown(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void player_updateAttrStatusAndFindHangPosWithFallDown_0x13cb1d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_updateAttrStatusAndFindHangPosWithFallDown(m, c, r); }
void lift_d1::player_initHangPointWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb658u); nb::player_initHangPointWork(e.i(4), e.i(29)); }
void player_initHangPointWork_0x13cb658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_initHangPointWork(m, c, r); }
void lift_d1::player_resetHangPointWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb868u); nb::player_resetHangPointWork(e.i(4)); }
void player_resetHangPointWork_0x13cb868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetHangPointWork(m, c, r); }
void checkdist_0x13cb8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb8a0u); float r1; e.si(2, nb::checkdist(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void attrStatusUpdate_0x13cb9a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb9a8u); e.si(2, nb::attrStatusUpdate(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::player_setEdgeHangPointGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cba28u); float r1; e.si(2, nb::player_setEdgeHangPointGeometry(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setEdgeHangPointGeometry_0x13cba28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setEdgeHangPointGeometry(m, c, r); }
void lift_d1::player_setGripHangPointGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbaa8u); float r1; e.si(2, nb::player_setGripHangPointGeometry(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setGripHangPointGeometry_0x13cbaa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setGripHangPointGeometry(m, c, r); }
void lift_d1::gamecore_sub_013CBB10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbb10u); e.sf(0, nb::gamecore_sub_013CBB10(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(29))); }
void gamecore_sub_013CBB10_0x13cbb10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CBB10(m, c, r); }
void lift_d1::nico_player_colfit_SetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbda0u); e.si(2, nb::nico_player_colfit_SetLower(e.i(4), e.i(29))); }
void nico_player_colfit_SetLower_0x13cbda0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_SetLower(m, c, r); }
void lift_d1::nico_player_edgecolfit_Shoulder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbff8u); e.si(2, nb::nico_player_edgecolfit_Shoulder(e.i(4), e.i(29))); }
void nico_player_edgecolfit_Shoulder_0x13cbff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_edgecolfit_Shoulder(m, c, r); }
void lift_d1::gamecore_sub_013CC788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cc788u); float r1; e.si(2, nb::gamecore_sub_013CC788(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CC788_0x13cc788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CC788(m, c, r); }
void lift_d1::nico_player_colfit_GetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc30u); e.si(2, nb::nico_player_colfit_GetLower(e.i(4), e.i(29))); }
void nico_player_colfit_GetLower_0x13ccc30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetLower(m, c, r); }
void lift_d1::nico_player_colfit_GetUpper(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc78u); e.si(2, nb::nico_player_colfit_GetUpper(e.i(4), e.i(29))); }
void nico_player_colfit_GetUpper_0x13ccc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetUpper(m, c, r); }
void lift_d1::nico_player_edgecolfit_HandEffector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccca0u); e.si(2, nb::nico_player_edgecolfit_HandEffector(e.i(4), e.i(29))); }
void nico_player_edgecolfit_HandEffector_0x13ccca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_edgecolfit_HandEffector(m, c, r); }
void lift_d1::nico_player_colfit_Shoulder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cce20u); float r1; e.si(2, nb::nico_player_colfit_Shoulder(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_player_colfit_Shoulder_0x13cce20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_Shoulder(m, c, r); }
void lift_d1::nico_player_pendulum_Shoulder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccf98u); e.si(2, nb::nico_player_pendulum_Shoulder(e.i(4), e.i(29))); }
void nico_player_pendulum_Shoulder_0x13ccf98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_Shoulder(m, c, r); }
void lift_d1::nico_player_pendulum_Leg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd170u); e.si(2, nb::nico_player_pendulum_Leg(e.i(4), e.i(29))); }
void nico_player_pendulum_Leg_0x13cd170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_Leg(m, c, r); }
void lift_d1::pendulum_test(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd218u); e.si(2, nb::pendulum_test(e.i(4), e.i(29))); }
void pendulum_test_0x13cd218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::pendulum_test(m, c, r); }
void lift_d1::nico_player_avoid_ControlRootY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd340u); float r1; e.si(2, nb::nico_player_avoid_ControlRootY(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_player_avoid_ControlRootY_0x13cd340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_avoid_ControlRootY(m, c, r); }
void lift_d1::player_updateSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd3f0u); nb::player_updateSlipEffect(e.i(4), e.i(5), e.i(29)); }
void player_updateSlipEffect_0x13cd3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_updateSlipEffect(m, c, r); }
void lift_d1::player_resetSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd650u); e.si(2, nb::player_resetSlipEffect(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void player_resetSlipEffect_0x13cd650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetSlipEffect(m, c, r); }
void a6ad::SCRGetPlayerTiredParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd688u); float r1; e.si(2, nb::SCRGetPlayerTiredParam(e.i(4), r1)); e.sf(0, r1); }
void SCRGetPlayerTiredParam_0x13cd688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetPlayerTiredParam(m, c, r); }
void lift_d1::gamecore_sub_013CD7D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd7d0u); e.si(2, nb::gamecore_sub_013CD7D0(e.i(4), e.i(29))); }
void gamecore_sub_013CD7D0_0x13cd7d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CD7D0(m, c, r); }
void SCRFuncPoseidonParallelTrans_0x13cda80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cda80u); e.sl(2, nb::SCRFuncPoseidonParallelTrans(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void a9ad::gamecore_sub_013CDED0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cded0u); e.sl(2, nb::gamecore_sub_013CDED0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013CDED0_0x13cded0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::gamecore_sub_013CDED0(m, c, r); }
void lift_d1::gamecore_sub_013CE170(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce170u); e.si(2, nb::gamecore_sub_013CE170(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013CE170_0x13ce170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CE170(m, c, r); }
void lift_d1::gamecore_sub_013CE218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce218u); nb::gamecore_sub_013CE218(e.i(4), e.i(29)); }
void gamecore_sub_013CE218_0x13ce218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CE218(m, c, r); }
void lift_d1::SCRPoseidonShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce278u); e.si(2, nb::SCRPoseidonShoot(e.i(4))); }
void SCRPoseidonShoot_0x13ce278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPoseidonShoot(m, c, r); }
void nico_poseidonToothFTexAnimStrat_0x13ce298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce298u); e.si(2, nb::nico_poseidonToothFTexAnimStrat(e.i(29))); }
void nico_poseidonToothFTexAnimEnd_0x13ce2d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce2d8u); e.si(2, nb::nico_poseidonToothFTexAnimEnd(e.i(29))); }
void nico_poseidonToothRTexAnimStrat_0x13ce310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce310u); e.si(2, nb::nico_poseidonToothRTexAnimStrat(e.i(29))); }
void nico_poseidonToothRTexAnimEnd_0x13ce378(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce378u); e.si(2, nb::nico_poseidonToothRTexAnimEnd(e.i(29))); }
void nico_poseidonToothLTexAnimStrat_0x13ce3b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce3b0u); e.si(2, nb::nico_poseidonToothLTexAnimStrat(e.i(29))); }
void nico_poseidonToothLTexAnimEnd_0x13ce418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce418u); e.si(2, nb::nico_poseidonToothLTexAnimEnd(e.i(29))); }
void lift_d1::nico_poseidonToothTexAnimInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce450u); e.si(2, nb::nico_poseidonToothTexAnimInit(e.i(29))); }
void nico_poseidonToothTexAnimInit_0x13ce450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_poseidonToothTexAnimInit(m, c, r); }
void a7ad::gamecore_sub_013CE4D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce4d8u); e.si(2, nb::gamecore_sub_013CE4D8(e.i(4), e.i(29))); }
void gamecore_sub_013CE4D8_0x13ce4d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013CE4D8(m, c, r); }
void SCRConditoinPoseidonPlayerRayChack_0x13ce518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce518u); float r1; e.si(2, nb::SCRConditoinPoseidonPlayerRayChack(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a9ad::SCRFuncPoseidonModifyGP2AttainPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce5a8u); e.sl(2, nb::SCRFuncPoseidonModifyGP2AttainPos(e.i(4), e.i(29))); }
void SCRFuncPoseidonModifyGP2AttainPos_0x13ce5a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRFuncPoseidonModifyGP2AttainPos(m, c, r); }
void a7ad::SCRFuncPoseidonResetRevolutionDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce680u); e.si(2, nb::SCRFuncPoseidonResetRevolutionDirection(e.i(4), e.i(29))); }
void SCRFuncPoseidonResetRevolutionDirection_0x13ce680(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonResetRevolutionDirection(m, c, r); }
void a7ad::SCRConditionPoseidonGetRevolutionRayChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6a0u); e.si(2, nb::SCRConditionPoseidonGetRevolutionRayChack(e.i(4), e.i(29))); }
void SCRConditionPoseidonGetRevolutionRayChack_0x13ce6a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonGetRevolutionRayChack(m, c, r); }
void a7ad::SCRFuncPoseidonMissAttackInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6c0u); e.si(2, nb::SCRFuncPoseidonMissAttackInit(e.i(4), e.i(5), e.i(29))); }
void SCRFuncPoseidonMissAttackInit_0x13ce6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonMissAttackInit(m, c, r); }
void a7ad::SCRFuncPoseidonMissAttackAdd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6e8u); e.si(2, nb::SCRFuncPoseidonMissAttackAdd(e.i(4), e.i(29))); }
void SCRFuncPoseidonMissAttackAdd_0x13ce6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonMissAttackAdd(m, c, r); }
void a7ad::SCRConditionPoseidonMissAttackCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce710u); e.si(2, nb::SCRConditionPoseidonMissAttackCheck(e.i(4), e.i(29))); }
void SCRConditionPoseidonMissAttackCheck_0x13ce710(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonMissAttackCheck(m, c, r); }
void a7ad::SCRFuncPoseidonSetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce738u); e.si(2, nb::SCRFuncPoseidonSetPlayerTerrLog(e.i(4), e.i(5), e.i(29))); }
void SCRFuncPoseidonSetPlayerTerrLog_0x13ce738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonSetPlayerTerrLog(m, c, r); }
void a7ad::SCRFuncPoseidonResetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce770u); e.si(2, nb::SCRFuncPoseidonResetPlayerTerrLog(e.i(4), e.i(29))); }
void SCRFuncPoseidonResetPlayerTerrLog_0x13ce770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonResetPlayerTerrLog(m, c, r); }
void a7ad::SCRConditionPoseidonGetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce790u); e.si(2, nb::SCRConditionPoseidonGetPlayerTerrLog(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPoseidonGetPlayerTerrLog_0x13ce790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonGetPlayerTerrLog(m, c, r); }
void a7ad::SCRFuncPoseidonAngryCountAdd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce7f0u); e.si(2, nb::SCRFuncPoseidonAngryCountAdd(e.i(4), e.i(29))); }
void SCRFuncPoseidonAngryCountAdd_0x13ce7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryCountAdd(m, c, r); }
void a7ad::SCRFuncPoseidonAngryCountInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce818u); e.si(2, nb::SCRFuncPoseidonAngryCountInit(e.i(4), e.i(29))); }
void SCRFuncPoseidonAngryCountInit_0x13ce818(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryCountInit(m, c, r); }
void a7ad::SCRConditionPoseidonAngryCountChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce838u); e.si(2, nb::SCRConditionPoseidonAngryCountChack(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPoseidonAngryCountChack_0x13ce838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonAngryCountChack(m, c, r); }
void a7ad::SCRConditionPoseidonDamageCoreTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce868u); float r1; e.si(2, nb::SCRConditionPoseidonDamageCoreTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPoseidonDamageCoreTime_0x13ce868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageCoreTime(m, c, r); }
void a7ad::SCRConditionPoseidonDamageFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8a0u); e.si(2, nb::SCRConditionPoseidonDamageFlagSet(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageFlagSet_0x13ce8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageFlagSet(m, c, r); }
void a7ad::SCRConditionPoseidonDamageFlagReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8c8u); e.si(2, nb::SCRConditionPoseidonDamageFlagReset(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageFlagReset_0x13ce8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageFlagReset(m, c, r); }
void a7ad::SCRConditionPoseidonDamageCoreTimeMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8f0u); e.si(2, nb::SCRConditionPoseidonDamageCoreTimeMain(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageCoreTimeMain_0x13ce8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageCoreTimeMain(m, c, r); }
void lift_d1::SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce930u); float r1; e.si(2, nb::SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPoseidonLessDistanceToGameobjWolrdXZ_0x13ce930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(m, c, r); }
void a7ad::SCRFuncPoseidonAngryMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cea30u); e.si(2, nb::SCRFuncPoseidonAngryMain(e.i(4), e.i(5), e.f(12), e.i(29))); }
void SCRFuncPoseidonAngryMain_0x13cea30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryMain(m, c, r); }
void SCRFuncPoseidonToothMiLTexAnimStrat_0x13cea98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cea98u); e.si(2, nb::SCRFuncPoseidonToothMiLTexAnimStrat(e.i(4), e.i(29))); }
void lift_d1::SCRFuncPoseidonToothMiLTexAnimEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ceb30u); e.si(2, nb::SCRFuncPoseidonToothMiLTexAnimEnd(e.i(4), e.i(29))); }
void SCRFuncPoseidonToothMiLTexAnimEnd_0x13ceb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncPoseidonToothMiLTexAnimEnd(m, c, r); }
void SCRFuncPoseidonToothMiFTexAnimStrat_0x13cebc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cebc0u); e.si(2, nb::SCRFuncPoseidonToothMiFTexAnimStrat(e.i(4), e.i(29))); }
void lift_d1::SCRFuncPoseidonToothMiFTexAnimEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cec58u); e.si(2, nb::SCRFuncPoseidonToothMiFTexAnimEnd(e.i(4), e.i(29))); }
void SCRFuncPoseidonToothMiFTexAnimEnd_0x13cec58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncPoseidonToothMiFTexAnimEnd(m, c, r); }
void SCRFuncPoseidonToothMiRTexAnimStrat_0x13cece8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cece8u); e.si(2, nb::SCRFuncPoseidonToothMiRTexAnimStrat(e.i(4), e.i(29))); }
void lift_d1::SCRFuncPoseidonToothMiRTexAnimEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ced80u); e.si(2, nb::SCRFuncPoseidonToothMiRTexAnimEnd(e.i(4), e.i(29))); }
void SCRFuncPoseidonToothMiRTexAnimEnd_0x13ced80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncPoseidonToothMiRTexAnimEnd(m, c, r); }
void gamecore_sub_013CEE10_0x13cee10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cee10u); float r1; e.si(2, nb::gamecore_sub_013CEE10(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void progressive_check_script_0x13ceff8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ceff8u); e.si(2, nb::progressive_check_script(e.i(4), e.i(29))); }
void lift_d1::bootprogressivecheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cf228u); nb::bootprogressivecheck(e.i(4), e.i(10), e.i(11), e.i(29)); }
void bootprogressivecheck_0x13cf228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootprogressivecheck(m, c, r); }
void lift_d1::SCRSetDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfa90u); e.si(2, nb::SCRSetDispFlag(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SCRSetDispFlag_0x13cfa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetDispFlag(m, c, r); }
void lift_d1::SCRSimpleExecCharaGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb30u); float r1; e.si(2, nb::SCRSimpleExecCharaGeometry(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRSimpleExecCharaGeometry_0x13cfb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSimpleExecCharaGeometry(m, c, r); }
void ps2___execScrLwsOri_0x13cfb68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb68u); float r1; e.si(2, nb::__execScrLwsOri(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013CFEF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfef0u); nb::gamecore_sub_013CFEF0(e.i(29)); }
void gamecore_sub_013CFEF0_0x13cfef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CFEF0(m, c, r); }
void lift_d1::gamecore_sub_013CFF98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cff98u); float r1; e.si(2, nb::gamecore_sub_013CFF98(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CFF98_0x13cff98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CFF98(m, c, r); }
void lift_d1::AddDefaultAIGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01c8u); e.sf(0, nb::AddDefaultAIGroup(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void AddDefaultAIGroup_0x13d01c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddDefaultAIGroup(m, c, r); }
void lift_d1::initdefaultaitask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01f0u); nb::initdefaultaitask(e.i(29)); }
void initdefaultaitask_0x13d01f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initdefaultaitask(m, c, r); }
void _initstage_0x13d0238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0238u); e.si(2, nb::_initstage(e.i(29))); }
void lift_d1::initstage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d02d8u); e.si(2, nb::initstage(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void initstage_0x13d02d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initstage(m, c, r); }
void lift_d1::gamecore_sub_013D0418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0418u); nb::gamecore_sub_013D0418(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D0418_0x13d0418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D0418(m, c, r); }
void lift_d1::gamecore_sub_013D0440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0440u); nb::gamecore_sub_013D0440(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D0440_0x13d0440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D0440(m, c, r); }
void lift_d1::gamecore_sub_013D04B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d04b8u); nb::gamecore_sub_013D04B8(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D04B8_0x13d04b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D04B8(m, c, r); }
void a6ad::getBossCloudObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0aa8u); e.si(2, nb::getBossCloudObj()); }
void getBossCloudObj_0x13d0aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossCloudObj(m, c, r); }
void lift_d1::bossCloudStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ab8u); nb::bossCloudStart(); }
void bossCloudStart_0x13d0ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossCloudStart(m, c, r); }
void lift_d1::YattsukeGetSeamlessAreaCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ac8u); nb::YattsukeGetSeamlessAreaCenter(e.i(4), e.i(5)); }
void YattsukeGetSeamlessAreaCenter_0x13d0ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeGetSeamlessAreaCenter(m, c, r); }
void lift_d1::rootscripttest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0b48u); nb::rootscripttest(e.i(29)); }
void rootscripttest_0x13d0b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::rootscripttest(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownAccept(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bc0u); e.si(2, nb::bossDemoPlayerBreakDownAccept()); }
void bossDemoPlayerBreakDownAccept_0x13d0bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownAccept(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bd0u); e.si(2, nb::bossDemoPlayerBreakDownEnd()); }
void bossDemoPlayerBreakDownEnd_0x13d0bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownEnd(m, c, r); }
void lift_d1::st_boss_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0be0u); nb::st_boss_status(e.i(29)); }
void st_boss_status_0x13d0be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_boss_status(m, c, r); }
void gamecore_sub_013D0C30_0x13d0c30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0c30u); nb::gamecore_sub_013D0C30(e.i(4), e.i(29)); }
void a7ad::gamecore_sub_013D15B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15b0u); e.si(2, nb::gamecore_sub_013D15B0(e.i(4), e.i(29))); }
void gamecore_sub_013D15B0_0x13d15b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D15B0(m, c, r); }
void lift_d1::nico_sheathScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15d0u); nb::nico_sheathScript(e.i(29)); }
void nico_sheathScript_0x13d15d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_sheathScript(m, c, r); }
void a6ad::AI_UpdateVelocityXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2580u); float r1; e.si(2, nb::AI_UpdateVelocityXYZ(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_UpdateVelocityXYZ_0x13d2580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocityXYZ(m, c, r); }
void lift_d1::AI_GetRandomSphereOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2690u); float r1; e.si(2, nb::AI_GetRandomSphereOfs(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void AI_GetRandomSphereOfs_0x13d2690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomSphereOfs(m, c, r); }
#endif
