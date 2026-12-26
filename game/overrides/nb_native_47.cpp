// nb_native_47.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_0140C268 (0x140c268)
int32_t gamecore_sub_0140C268(int32_t n1, gptr<S8410> p1, gptr<S7521> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c29cu);
    tick(8);
    SCRGetCharNodePos(fr + 32, n1, p2, fr, xd);
    uint64_t w1 = vu.hget(2);
    float x1{};
    if (at<int32_t>(p3 + 16848) == 0)
        x1 = 0.0f;
    else
        x1 = at<int32_t>(p3 + 16852) == 0 ? at<float>(p3 + 16856) : at<float>(p3 + 16860);
    const float x2 = fin(x1);
    if (x2 != 0.0f)
    {
        const float x3 = x2 + x2;
        float x4{};
        slot::iosGetRandom(x4, nd, 0x140c2f8u);
        at<float>(fr) = x3 * fin(x4) - x2;
        float x5{};
        slot::iosGetRandom(x5, nd, 0x140c308u);
        at<float>(fr + 4) = x3 * fin(x5) - x2;
        float x6{};
        slot::iosGetRandom(x6, nd, 0x140c318u);
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 8) = x3 * fin(x6) - x2;
        const uint32_t p4 = fr;
        const float x7 = at<float>(p4 + 4);
        const float x8 = at<float>(p4 + 8);
        const float x9 = at<float>(p4 + 12);
        const float x10 = p1->f32_0004;
        const float x11 = p1->f32_0008;
        const uint32_t p5 = fr;
        at<float>(p5) = vuadd(fin(at<float>(p4)), fin(p1->f32_0000));
        at<float>(p5 + 4) = vuadd(fin(x7), fin(x10));
        at<float>(p5 + 8) = vuadd(fin(x8), fin(x11));
        at<float>(p5 + 12) = x9;
    }
    else
    {
        q128 q1 = p1->q_0000;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    const uint32_t p6 = fr;
    const uint32_t p7 = fr + 32;
    const float x12 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
    const float x13 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p7 + 4)));
    const float x14 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
    const float x15 = vudiv(1.0f, vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x12, x12), vumul(x13, x13)), vumul(x14, x14)))));
    const float x16 = vusub(1.0f, 1.0f);
    at<float>(fr + 48) = vumul(x12, x15);
    at<float>(fr + 52) = vumul(x13, x15);
    at<float>(fr + 56) = vumul(x14, x15);
    at<float>(fr + 60) = x16;
    vu.hset(2, w1);
    vu.set(31, x16);
    slot::GetQuaternionByAxisDirZY(fr + 16, fr + 48, fr + 48, fr, xd, nd, 0x140c390u);
    tick(8);
    float x17{};
    const int32_t n2 = SCRSetupMissile1(n1, fr + 32, fr + 16, 4, fr, x17);
    r_f0 = x17;
    return n2;
}

// SCRFuncYamoriAdjustment (0x140c3d0)
int32_t SCRFuncYamoriAdjustment(int32_t n1, gptr<S8411> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(15));
    float x2 = vu.get(115);
    const uint32_t fr = sp - 208;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const uint64_t w10 = g::u64_0146c230;
    at<uint64_t>(fr + 8) = g::u64_0146c238;
    at<uint64_t>(fr) = w10;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140c414u);
    const uint32_t p3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x140c420u);
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    int32_t n5 = at<int32_t>(p3);
    if (n5 == n4)
    {
        const uint32_t p5 = at<int32_t>(p2 + 316);
        const float x5 = fin(at<float>(p5));
        const float x6 = fin(at<float>(p5 + 4));
        const float x7 = fin(at<float>(p5 + 8));
        const float x8 = fin(at<float>(p5 + 12));
        const float x9 = vuadd(1.0f, 1.0f);
        at<float>(fr + 64) = vumul(vusub(vumul(x7, x5), vumul(x8, x6)), x9);
        at<float>(fr + 68) = vumul(vuadd(vumul(x7, x6), vumul(x5, x8)), x9);
        at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x9), 1.0f);
        at<float>(fr + 76) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 68) = 0;
        const float x10 = fin(at<float>(fr + 64));
        const float x11 = fin(at<float>(fr + 68));
        const float x12 = fin(at<float>(fr + 72));
        const float x13 = at<float>(fr + 76);
        const float x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
        at<float>(fr + 64) = vumul(x10, x14);
        at<float>(fr + 68) = vumul(x11, x14);
        at<float>(fr + 72) = vumul(x12, x14);
        at<float>(fr + 76) = x13;
        const uint32_t p6 = at<int32_t>(p2 + 308);
        const uint32_t p7 = fr;
        const float x15 = at<float>(p7 + 4);
        const float x16 = at<float>(p7 + 8);
        const float x17 = at<float>(p7 + 12);
        const float x18 = at<float>(p6 + 4);
        const float x19 = at<float>(p6 + 8);
        const float x20 = at<float>(p6 + 12);
        at<float>(fr + 16) = vusub(fin(at<float>(p7)), fin(at<float>(p6)));
        at<float>(fr + 20) = vusub(fin(x15), fin(x18));
        at<float>(fr + 24) = vusub(fin(x16), fin(x19));
        at<float>(fr + 28) = vusub(fin(x17), fin(x20));
        at<int32_t>(fr + 20) = 0;
        const float x21 = fin(at<float>(fr + 16));
        const float x22 = fin(at<float>(fr + 20));
        const float x23 = fin(at<float>(fr + 24));
        const float x24 = at<float>(fr + 28);
        const float x25 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23))));
        at<float>(fr + 16) = vumul(x21, x25);
        at<float>(fr + 20) = vumul(x22, x25);
        at<float>(fr + 24) = vumul(x23, x25);
        at<float>(fr + 28) = x24;
        at<float>(fr + 32) = 0.0f;
        at<float>(fr + 36) = 0.0f;
        at<float>(fr + 40) = 0.0f;
        at<float>(fr + 44) = 1.0f;
        at<float>(fr + 48) = 0.0f;
        at<float>(fr + 52) = 0.0f;
        at<float>(fr + 56) = 0.0f;
        at<float>(fr + 60) = 1.0f;
        const float x26 = at<float>(fr + 24);
        const float x27 = at<float>(fr + 16);
        at<float>(fr + 48) = x26;
        at<float>(fr + 40) = x27;
        at<float>(fr + 32) = -x26;
        at<float>(fr + 56) = -x27;
        const float x28 = vuadd(0.0f, 1.0f);
        const float x29 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 36)));
        const float x30 = vuadd(0.0f, 1.0f);
        const float x31 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 52)));
        uint64_t w11{};
        if (!(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 48)))), vumul(x30, x31)), vumul(x30, vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 56)))))) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 32)))), vumul(x28, x29)), vumul(x28, vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 40)))))) | 0)))))
        {
            q128 q1 = at<q128>(fr + 48);
            w11 = q1.lo;
            w1 = q1.hi;
        }
        else
        {
            q128 q2 = at<q128>(fr + 32);
            w11 = q2.lo;
            w1 = q2.hi;
        }
        at<q128>(fr + 80) = q128{w11, w1};
        const float x32 = fin(at<float>(p3 + 44));
        const uint32_t p8 = at<int32_t>(p3);
        const float x33 = fin(at<float>(p3 + 8)) * x32;
        const float x34 = at<float>(p8 + 92);
        if (x4 < x33)
            n5 = p8;
        else
        {
            const uint32_t p9 = at<int32_t>(p2 + 316);
            const float x35 = vuadd(0.0f, 1.0f);
            const float x36 = vuadd(0.0f, 1.0f);
            const float x37 = vuadd(0.0f, 1.0f);
            const float x38 = fin(at<float>(p9 + 12));
            const float x39 = vumul(fin(at<float>(p9 + 4)), x37);
            const float x40 = vumul(fin(at<float>(p9 + 8)), x35);
            const float x41 = vumul(fin(at<float>(p9)), x36);
            const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
            const float x43 = vuadd(x40, vumul(0.0f, 0.0f));
            const float x44 = vuadd(x41, vumul(0.0f, 0.0f));
            const float x45 = vuadd(x39, vumul(x42, x35));
            const float x46 = vuadd(x40, vumul(x43, x36));
            const float x47 = vuadd(x41, vumul(x44, x37));
            const float x48 = vumul(x42, x45);
            const float x49 = vumul(x43, x46);
            const float x50 = vumul(x44, x47);
            const float x51 = vumul(x43, x47);
            const float x52 = vumul(x44, x45);
            const float x53 = vumul(x42, x46);
            at<float>(fr + 96) = vusub(x35, vuadd(vumul(x49, x37), vumul(x48, x35)));
            at<float>(fr + 100) = vusub(x52, vumul(x46, x38));
            at<float>(fr + 104) = vuadd(vumul(vuadd(x51, vumul(x45, x38)), x36), vumul(0.0f, 0.0f));
            at<float>(fr + 108) = 0.0f;
            at<float>(fr + 112) = vuadd(vumul(vuadd(x52, vumul(x46, x38)), x37), vumul(0.0f, 0.0f));
            at<float>(fr + 116) = vusub(x36, vuadd(vumul(x50, x35), vumul(x49, x36)));
            at<float>(fr + 120) = vusub(x53, vumul(x47, x38));
            at<float>(fr + 124) = 0.0f;
            at<float>(fr + 128) = vusub(x51, vumul(x45, x38));
            at<float>(fr + 132) = vuadd(vumul(vuadd(x53, vumul(x47, x38)), x35), vumul(0.0f, 0.0f));
            at<float>(fr + 136) = vusub(x37, vuadd(vumul(x48, x36), vumul(x50, x37)));
            at<float>(fr + 140) = 0.0f;
            at<float>(fr + 144) = 0.0f;
            at<float>(fr + 148) = 0.0f;
            at<float>(fr + 152) = 0.0f;
            at<float>(fr + 156) = 1.0f;
            const float x54 = vusub(0.0f, 1.0f);
            const float x55 = vumul(fin(at<float>(fr + 144)), x54);
            const float x56 = vumul(fin(at<float>(fr + 148)), x54);
            const float x57 = vumul(fin(at<float>(fr + 152)), x54);
            const float x58 = vusub(x3, x3);
            q128 q3 = at<q128>(fr + 96);
            q128 q4 = at<q128>(fr + 112);
            q128 q5 = at<q128>(fr + 128);
            const uint64_t w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w14 = (uint64_t)(uint32_t)q3.lo | q4.lo << 32;
            w6 = q3.lo >> 32 | q4.lo >> 32 << 32;
            const uint64_t w15 = (uint64_t)(uint32_t)q3.hi | q4.hi << 32;
            w7 = q3.hi >> 32 | q4.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q5.lo | w12 << 32;
            w3 = q5.lo >> 32 | w12 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q5.hi | w13 << 32;
            w5 = q5.hi >> 32 | w13 >> 32 << 32;
            const float x59 = asfloat((uint32_t)w14);
            const float x60 = asfloat((uint32_t)(w14 >> 32));
            const float x61 = asfloat((uint32_t)w2);
            const float x62 = asfloat((uint32_t)(w2 >> 32));
            const float x63 = asfloat((uint32_t)w6);
            const float x64 = asfloat((uint32_t)(w6 >> 32));
            const float x65 = asfloat((uint32_t)w3);
            const float x66 = asfloat((uint32_t)(w3 >> 32));
            const float x67 = asfloat((uint32_t)w15);
            const float x68 = asfloat((uint32_t)(w15 >> 32));
            const float x69 = asfloat((uint32_t)w4);
            const float x70 = asfloat((uint32_t)(w4 >> 32));
            const float x71 = vuadd(vuadd(vuadd(vumul(fin(x62), x55), vumul(fin(x66), x56)), vumul(fin(x70), x57)), vumul(1.0f, x58));
            at<float>(fr + 96) = x59;
            at<float>(fr + 100) = x60;
            at<float>(fr + 104) = x61;
            at<float>(fr + 108) = x62;
            at<float>(fr + 112) = x63;
            at<float>(fr + 116) = x64;
            at<float>(fr + 120) = x65;
            at<float>(fr + 124) = x66;
            at<float>(fr + 128) = x67;
            at<float>(fr + 132) = x68;
            at<float>(fr + 136) = x69;
            at<float>(fr + 140) = x70;
            at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x59), x55), vumul(fin(x63), x56)), vumul(fin(x67), x57)), vumul(0.0f, x58));
            at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x60), x55), vumul(fin(x64), x56)), vumul(fin(x68), x57)), vumul(0.0f, x58));
            at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x61), x55), vumul(fin(x65), x56)), vumul(fin(x69), x57)), vumul(0.0f, x58));
            at<float>(fr + 156) = vuadd(vusub(x71, x71), 1.0f);
            const float x72 = fin(at<float>(fr + 80));
            const float x73 = fin(at<float>(fr + 84));
            const float x74 = fin(at<float>(fr + 88));
            const float x75 = fin(at<float>(fr + 92));
            const float x76 = at<float>(fr + 100);
            const float x77 = at<float>(fr + 104);
            const float x78 = at<float>(fr + 108);
            const float x79 = at<float>(fr + 116);
            const float x80 = at<float>(fr + 120);
            const float x81 = at<float>(fr + 124);
            const float x82 = at<float>(fr + 132);
            const float x83 = at<float>(fr + 136);
            const float x84 = at<float>(fr + 140);
            const float x85 = at<float>(fr + 148);
            const float x86 = at<float>(fr + 152);
            const float x87 = at<float>(fr + 156);
            at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x72), vumul(fin(at<float>(fr + 112)), x73)), vumul(fin(at<float>(fr + 128)), x74)), vumul(fin(at<float>(fr + 144)), x75));
            at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x76), x72), vumul(fin(x79), x73)), vumul(fin(x82), x74)), vumul(fin(x85), x75));
            at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x77), x72), vumul(fin(x80), x73)), vumul(fin(x83), x74)), vumul(fin(x86), x75));
            at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x78), x72), vumul(fin(x81), x73)), vumul(fin(x84), x74)), vumul(fin(x87), x75));
            const float x88 = at<float>(fr + 80);
            const float x89 = at<float>(fr + 88);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w3);
            vu.hset(15, w5);
            float x90{};
            n5 = slot::iosGetATan2fExact(x88, x89, fr, x90, nd, 0x140c72cu);
            const float x91 = fin(x90);
            if (0.017453292f >= fin(fabs_(x90)))
            {
                w8 = w3;
                w9 = w5;
            }
            else
            {
                float x92 = fdiv(fdiv(x91, fdiv((x4 - x33) * x32, (float)asint(x34))), (float)asint(at<float>(at<int32_t>(p3) + 116)) * 0.017453292f);
                if (1.0f >= x92)
                {
                    if (x92 < -1.0f)
                        x92 = -1.0f;
                }
                else
                    x92 = 1.0f;
                if (0.0f >= x91)
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x140c7b0u, 0x140c7e4u>()) + 4), fr, xd, nd, 0x140c7f0u);
                    n5 = slot::SCRCharaTurnDirectInput(n1, x92, fr, xd, nd, 0x140c7fcu);
                    w8 = w3;
                    w9 = w5;
                }
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x140c7b4u, 0x140c7bcu>()) + 4), fr, xd, nd, 0x140c7c8u);
                    n5 = slot::SCRCharaTurnDirectInput(n1, x92, fr, xd, nd, 0x140c7d4u);
                    w8 = w3;
                    w9 = w5;
                }
            }
        }
    }
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    return n5;
}

// SCRYamori2BeginStand (0x140c820)
int32_t SCRYamori2BeginStand(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140dad8);
}

// SCRYamoriBReadyToBreeze (0x140c840)
int32_t SCRYamoriBReadyToBreeze(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140b428);
}

// SCRYamoriBReadyToBreeze2 (0x140c860)
int32_t SCRYamoriBReadyToBreeze2(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140dae0);
}

// SCRFuncYamoriBDamageCheckInit (0x140c880)
int32_t SCRFuncYamoriBDamageCheckInit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c890u);
    int32_t n3 = 3;
    int32_t n4 = n2 + 16828;
    for (;;)
    {
        at<float>(n4) = -1.0f;
        if (n3 - 1 < 0)
        {
            r_f0 = -1.0f;
            return n4 - 4;
        }
        n3 -= 1;
        n4 -= 4;
    }
}

// SCRFuncYamoriBDamageCheckMain (0x140c8c8)
int32_t SCRFuncYamoriBDamageCheckMain(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2{}, xd{}, x3{}, x4{};
    uint32_t nd{}, p1{}, p2{}, p3{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint64_t w1{};
    x2 = fin(x1);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c8f0u);
    n2 = nico_GetCharacterAttackedFlag(n1, fr);
    if (n2 != 0)
    {
        w1 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x140c918u);
        p3 = slot::GetCharacterClass(n1, xd, nd, 0x140c924u);
        if ((at<uint64_t>(p3 + 1680) & 0x1e00000ull) != 0ull)
            n3 = at<int32_t>(p2 + 96);
        else
        {
            n4 = 3;
            n5 = p1 + 16828;
            for (;;)
            {
                at<float>(n5) = -1.0f;
                if (n4 - 1 < 0)
                    break;
                n4 -= 1;
                n5 -= 4;
            }
            n3 = at<int32_t>(p2 + 96);
        }
        if (n3 != 3)
        {
            if (w1 == 0x130ull)
                at<int32_t>(p1 + 16820) = 0;
            else if (w1 >= 0x131ull)
            {
                if (w1 == 0x140ull)
                    at<int32_t>(p1 + 16824) = 0;
                else
                {
                    if (w1 != 0x150ull)
                        goto L_140c9d0;
                    at<int32_t>(p1 + 16828) = 0;
                }
            }
            else
            {
                if (w1 != 0x120ull)
                    goto L_140c9d0;
                at<int32_t>(p1 + 16816) = 0;
            }
        }
    }
L_140c9d0:;
    n6 = p1 + 16816;
    n7 = 3;
    for (;;)
    {
        x3 = fin(at<float>(n6));
        if (0.0f <= x3)
        {
            x4 = x3 + fin(g::f32_014657d0);
            at<float>(n6) = x4;
            if (x2 < x4)
                at<float>(n6) = -1.0f;
        }
        if (n7 - 1 < 0)
            return n6 + 4;
        n6 += 4;
        n7 -= 1;
    }
}

// SCRConditionYamoriBDamageCheckFrontR (0x140ca40)
int32_t SCRConditionYamoriBDamageCheckFrontR(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ca50u);
    if (0.0f <= fin(at<float>(p1 + 16816)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckBackR (0x140ca78)
int32_t SCRConditionYamoriBDamageCheckBackR(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ca88u);
    if (0.0f <= fin(at<float>(p1 + 16820)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckFrontL (0x140cab0)
int32_t SCRConditionYamoriBDamageCheckFrontL(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cac0u);
    if (0.0f <= fin(at<float>(p1 + 16824)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckBackL (0x140cae8)
int32_t SCRConditionYamoriBDamageCheckBackL(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140caf8u);
    if (0.0f <= fin(at<float>(p1 + 16828)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncYamoriBSendKLeftStandUpLey (0x140cb20)
uint64_t SCRFuncYamoriBSendKLeftStandUpLey(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 128;
    const float x2 = fin(x1);
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140cb3cu);
    const uint64_t w1 = g::u64_0146c1c0;
    at<uint64_t>(fr + 8) = g::u64_0146c1c8;
    at<uint64_t>(fr) = w1;
    at<float>(fr + 4) = at<float>(at<int32_t>(p2 + 308) + 4);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 316);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(at<float>(p4 + 12));
    const float x7 = vumul(fin(at<float>(p4 + 4)), x5);
    const float x8 = vumul(fin(at<float>(p4 + 8)), x3);
    const float x9 = vumul(fin(at<float>(p4)), x4);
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
    const float x22 = at<float>(p3 + 4);
    const float x23 = at<float>(p3 + 8);
    at<float>(fr + 80) = at<float>(p3);
    at<float>(fr + 84) = x22;
    at<float>(fr + 88) = x23;
    at<float>(fr + 92) = 1.0f;
    const float x24 = vusub(0.0f, 1.0f);
    const float x25 = vumul(fin(at<float>(fr + 80)), x24);
    const float x26 = vumul(fin(at<float>(fr + 84)), x24);
    const float x27 = vumul(fin(at<float>(fr + 88)), x24);
    const float x28 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 32);
    q128 q2 = at<q128>(fr + 48);
    q128 q3 = at<q128>(fr + 64);
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    const uint64_t w9 = q3.lo >> 32 | w2 >> 32 << 32;
    const uint64_t w10 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    const uint64_t w11 = q3.hi >> 32 | w3 >> 32 << 32;
    const float x29 = asfloat((uint32_t)w4);
    const float x30 = asfloat((uint32_t)(w4 >> 32));
    const float x31 = asfloat((uint32_t)w8);
    const float x32 = asfloat((uint32_t)(w8 >> 32));
    const float x33 = asfloat((uint32_t)w5);
    const float x34 = asfloat((uint32_t)(w5 >> 32));
    const float x35 = asfloat((uint32_t)w9);
    const float x36 = asfloat((uint32_t)(w9 >> 32));
    const float x37 = asfloat((uint32_t)w6);
    const float x38 = asfloat((uint32_t)(w6 >> 32));
    const float x39 = asfloat((uint32_t)w10);
    const float x40 = asfloat((uint32_t)(w10 >> 32));
    const float x41 = vuadd(vuadd(vuadd(vumul(fin(x32), x25), vumul(fin(x36), x26)), vumul(fin(x40), x27)), vumul(1.0f, x28));
    at<float>(fr + 32) = x29;
    at<float>(fr + 36) = x30;
    at<float>(fr + 40) = x31;
    at<float>(fr + 44) = x32;
    at<float>(fr + 48) = x33;
    at<float>(fr + 52) = x34;
    at<float>(fr + 56) = x35;
    at<float>(fr + 60) = x36;
    at<float>(fr + 64) = x37;
    at<float>(fr + 68) = x38;
    at<float>(fr + 72) = x39;
    at<float>(fr + 76) = x40;
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(x29), x25), vumul(fin(x33), x26)), vumul(fin(x37), x27)), vumul(0.0f, x28));
    at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x30), x25), vumul(fin(x34), x26)), vumul(fin(x38), x27)), vumul(0.0f, x28));
    at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x31), x25), vumul(fin(x35), x26)), vumul(fin(x39), x27)), vumul(0.0f, x28));
    at<float>(fr + 92) = vuadd(vusub(x41, x41), 1.0f);
    const float x42 = fin(at<float>(fr));
    const float x43 = fin(at<float>(fr + 4));
    const float x44 = fin(at<float>(fr + 8));
    const float x45 = fin(at<float>(fr + 12));
    const float x46 = at<float>(fr + 36);
    const float x47 = at<float>(fr + 40);
    const float x48 = at<float>(fr + 44);
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    const float x51 = at<float>(fr + 60);
    const float x52 = at<float>(fr + 68);
    const float x53 = at<float>(fr + 72);
    const float x54 = at<float>(fr + 76);
    const float x55 = at<float>(fr + 84);
    const float x56 = at<float>(fr + 88);
    const float x57 = at<float>(fr + 92);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x42), vumul(fin(at<float>(fr + 48)), x43)), vumul(fin(at<float>(fr + 64)), x44)), vumul(fin(at<float>(fr + 80)), x45));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x46), x42), vumul(fin(x49), x43)), vumul(fin(x52), x44)), vumul(fin(x55), x45));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x47), x42), vumul(fin(x50), x43)), vumul(fin(x53), x44)), vumul(fin(x56), x45));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x48), x42), vumul(fin(x51), x43)), vumul(fin(x54), x44)), vumul(fin(x57), x45));
    uint64_t w12{};
    float x58{};
    if (fin(at<float>(fr + 24)) >= 0.0f)
    {
        w12 = sx64(fr + 32);
        x58 = 0.0f;
    }
    else
    {
        const uint32_t n2 = at<int32_t>(p1);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
        uint32_t p6{};
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            p6 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            p6 = 0;
        if (p6 == 0)
        {
            w12 = sx64(p6);
            x58 = 0.0f;
        }
        else
        {
            const int32_t n4 = at<int32_t>(p6 + 4);
            vu.hset(8, w8);
            vu.hset(9, w9);
            vu.hset(10, w10);
            vu.hset(11, w11);
            vu.hset(12, w5);
            vu.hset(13, w7);
            vu.hset(14, w9);
            vu.hset(15, w11);
            w12 = slot::CharaCtrlSetScriptCtrlStatus(n1, n4, fr, x58, nd, 0x140cd10u);
        }
    }
    vu.hset(8, w8);
    vu.hset(9, w9);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w9);
    vu.hset(15, w11);
    r_f0 = x58;
    return w12;
}

// SCRFuncYamoriBSetCalcPosOffset (0x140cd28)
uint32_t SCRFuncYamoriBSetCalcPosOffset(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cd3cu);
    at<float>(p1 + 16836) = x1;
    return p1;
}

// SCRFuncYamoriBSetAttainPointForAttack (0x140cd50)
uint64_t SCRFuncYamoriBSetAttainPointForAttack(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cd74u);
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140cd80u);
    float x1{};
    slot::gamecore_sub_0140B8B0(n1, fr, 1, n2, fr, x1, nd, 0x140cd98u);
    tick(8);
    float x2{};
    setAttainmentPos(n3, fr, x1, x2);
    q128 q1 = at<q128>(fr);
    at<int32_t>(p1 + 16840) = 0;
    at<q128>(p1 + 16880) = q1;
    vu.hset(2, q1.hi);
    r_f0 = x2;
    return q1.lo;
}

// SCRFuncYamoriBSetAttainPointForWindAttack (0x140cdd0)
uint64_t SCRFuncYamoriBSetAttainPointForWindAttack(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint64_t w1{};
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ce04u);
    n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140ce10u);
    n3 = at<int32_t>(p1 + 16840);
    if (n3 != 0)
        return sx64(n3);
    tick(8);
    n4 = getPassageNum(n2);
    if (n4 < 4)
    {
        tick(8);
        n5 = getPassageNum(n2);
        if (n5 >= 2)
        {
            n6 = slot::getPassageWork(n2, 0, xd, nd, 0x140ce54u);
            n7 = slot::getPassageWork(n2, 1, xd, nd, 0x140ce64u);
            tick(8);
            n8 = getPathColiGroup(n2);
            at<int32_t>(fr) = 0;
            n9 = slot::ClipCollisionDirectCallBack(fr + 16, n6, n7, n8, 0, 0, 0, g::a_014336a0, fr, xd, nd, 0x140ce9cu);
            if (n9 != 0)
            {
                x2 = g::f32_001e0fb4;
                x3 = g::f32_001e0fb8;
                x4 = g::f32_001e0fbc;
                at<float>(fr + 96) = vumul(fin(g::f32_001e0fb0), -1.0f);
                at<float>(fr + 100) = vumul(fin(x2), -1.0f);
                at<float>(fr + 104) = vumul(fin(x3), -1.0f);
                at<float>(fr + 108) = vumul(fin(x4), -1.0f);
                n10 = 1;
                goto L_140cf30;
            }
        }
    }
    tick(8);
    n11 = getPassageNum(n2);
    if (n11 != 1)
        n10 = 0;
    else
    {
        p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140ceecu);
        p3 = at<int32_t>(p2 + 308);
        x5 = at<float>(p1 + 16884);
        x6 = at<float>(p1 + 16888);
        x7 = at<float>(p1 + 16892);
        x8 = at<float>(p3 + 4);
        x9 = at<float>(p3 + 8);
        x10 = at<float>(p3 + 12);
        at<float>(fr + 96) = vusub(fin(at<float>(p1 + 16880)), fin(at<float>(p3)));
        at<float>(fr + 100) = vusub(fin(x5), fin(x8));
        at<float>(fr + 104) = vusub(fin(x6), fin(x9));
        at<float>(fr + 108) = vusub(fin(x7), fin(x10));
        x11 = fin(at<float>(fr + 96));
        x12 = fin(at<float>(fr + 100));
        x13 = fin(at<float>(fr + 104));
        x14 = at<float>(fr + 108);
        x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
        at<float>(fr + 96) = vumul(x11, x15);
        at<float>(fr + 100) = vumul(x12, x15);
        at<float>(fr + 104) = vumul(x13, x15);
        at<float>(fr + 108) = x14;
        n10 = 1;
    }
L_140cf30:;
    if (n10 == 0)
        w1 = sx64(fr + 112);
    else
    {
        x16 = fin(-x1);
        x17 = at<float>(fr + 100);
        x18 = at<float>(fr + 104);
        x19 = at<float>(fr + 108);
        at<float>(fr + 112) = vumul(fin(at<float>(fr + 96)), x16);
        at<float>(fr + 116) = vumul(fin(x17), x16);
        at<float>(fr + 120) = vumul(fin(x18), x16);
        at<float>(fr + 124) = x19;
        x20 = at<float>(p1 + 16884);
        x21 = at<float>(p1 + 16888);
        x22 = at<float>(p1 + 16892);
        x23 = at<float>(fr + 116);
        x24 = at<float>(fr + 120);
        at<float>(fr + 128) = vuadd(fin(at<float>(p1 + 16880)), fin(at<float>(fr + 112)));
        at<float>(fr + 132) = vuadd(fin(x20), fin(x23));
        at<float>(fr + 136) = vuadd(fin(x21), fin(x24));
        at<float>(fr + 140) = x22;
        at<float>(fr + 108) = 1.0f;
        at<float>(fr + 140) = 1.0f;
        tick(8);
        n12 = getPathColiGroup(n2);
        at<int32_t>(fr) = 0;
        n13 = slot::ClipCollisionDirectCallBack(fr + 16, p1 + 16880, fr + 128, n12, 0, 0, 0, g::a_014336a0, fr, xd, nd, 0x140cfb0u);
        if (n13 != 0)
            return sx64(n13);
        p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140cfc8u);
        p5 = at<int32_t>(p4 + 308);
        x25 = vusub(fin(at<float>(p1 + 16880)), fin(at<float>(p5)));
        x26 = vusub(fin(at<float>(p1 + 16884)), fin(at<float>(p5 + 4)));
        x27 = vusub(fin(at<float>(p1 + 16888)), fin(at<float>(p5 + 8)));
        if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27)))) < fin(x1) * 3.0f)
            at<int32_t>(p1 + 16840) = 1;
        w1 = setAttainmentPosAndDir(n2, fr + 128, fr + 96);
    }
    return w1;
}

// SCRConditionYamoriBChangeAttainPointForAttack (0x140d048)
int32_t SCRConditionYamoriBChangeAttainPointForAttack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d068u);
    slot::gamecore_sub_0140B8B0(n1, fr, 1, n2, fr, xd, nd, 0x140d080u);
    tick(8);
    const uint32_t n4 = lib::memcmp(fr, n3 + 16880, 16);
    return (int32_t)(n4 != 0);
}

// SCRFuncYamoriBSetBreathVolume (0x140d0b0)
uint32_t SCRFuncYamoriBSetBreathVolume(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d0c4u);
    at<int32_t>(p1 + 16844) = n2;
    return p1;
}

// SCRFuncYamoriBGounrdAttackMain (0x140d0d8)
int32_t SCRFuncYamoriBGounrdAttackMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140d0ecu);
    if (at<int32_t>(p1 + 292) == 0)
        return p1;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x140d100u);
    const uint64_t w1 = at<uint64_t>(p2 + 1680) & 0x1e00000ull;
    const uint32_t p3 = at<int32_t>(p2 + 4364);
    if (w1 == 0xc00000ull || w1 == 0xa00000ull)
    {
        at<int32_t>(p3 + 56) = 0;
        return p3;
    }
    at<float>(p3 + 56) = 1.0f;
    return p3;
}

// SCRFuncYamoriBSetRandomRadius (0x140d150)
uint32_t SCRFuncYamoriBSetRandomRadius(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d16cu);
    at<float>(p1 + 16856) = x1;
    at<float>(p1 + 16860) = x2;
    at<int32_t>(p1 + 16848) = 1;
    at<int32_t>(p1 + 16852) = 0;
    return p1;
}

// SCRFuncYamoriBSetRandomRadius2 (0x140d198)
uint32_t SCRFuncYamoriBSetRandomRadius2(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d1b4u);
    at<float>(p1 + 16856) = x1;
    at<float>(p1 + 16860) = x2;
    at<int32_t>(p1 + 16852) = 1;
    at<int32_t>(p1 + 16848) = 1;
    return p1;
}

// SCRFuncYamoriBUnsetRandom (0x140d1e0)
uint32_t SCRFuncYamoriBUnsetRandom(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d1f0u);
    at<int32_t>(p1 + 16852) = 0;
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRFuncYamoriBSetAttackPosAndGazePosInit (0x140d208)
uint32_t SCRFuncYamoriBSetAttackPosAndGazePosInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d218u);
    at<int32_t>(p1 + 16832) = 0;
    return p1;
}

// SCRFuncYamoriBSetAttackPosAndGazePosMain (0x140d228)
int32_t SCRFuncYamoriBSetAttackPosAndGazePosMain(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x4 = fin(x2);
    const int32_t n4 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d27cu);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d288u);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x140d294u);
    const uint64_t w1 = g::u64_0146c1f8;
    at<uint64_t>(fr + 16) = g::u64_0146c1f0;
    at<uint64_t>(fr + 24) = w1;
    slot::gamecore_sub_0140B8B0(n1, fr + 32, n2, n3, fr, xd, nd, 0x140d2c8u);
    const uint32_t p4 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    const float x5 = at<float>(fr + 20);
    const float x6 = at<float>(fr + 24);
    const float x7 = at<float>(fr + 28);
    const float x8 = at<float>(p4 + 4);
    const float x9 = at<float>(p4 + 8);
    const float x10 = at<float>(p4 + 12);
    at<float>(fr + 128) = vusub(fin(at<float>(fr + 16)), fin(at<float>(p4)));
    at<float>(fr + 132) = vusub(fin(x5), fin(x8));
    at<float>(fr + 136) = vusub(fin(x6), fin(x9));
    at<float>(fr + 140) = vusub(fin(x7), fin(x10));
    at<int32_t>(fr + 132) = 0;
    const float x11 = fin(at<float>(fr + 128));
    const float x12 = fin(at<float>(fr + 132));
    const float x13 = fin(at<float>(fr + 136));
    const float x14 = at<float>(fr + 140);
    const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    at<float>(fr + 128) = vumul(x11, x15);
    at<float>(fr + 132) = vumul(x12, x15);
    at<float>(fr + 136) = vumul(x13, x15);
    at<float>(fr + 140) = x14;
    const float x16 = at<float>(fr + 132);
    const float x17 = at<float>(fr + 136);
    const float x18 = at<float>(fr + 140);
    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x4);
    at<float>(fr + 132) = vumul(fin(x16), x4);
    at<float>(fr + 136) = vumul(fin(x17), x4);
    at<float>(fr + 140) = x18;
    const uint32_t p5 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    const float x19 = at<float>(fr + 132);
    const float x20 = at<float>(fr + 136);
    const float x21 = at<float>(fr + 140);
    const float x22 = at<float>(p5 + 4);
    const float x23 = at<float>(p5 + 8);
    at<float>(fr + 128) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(p5)));
    at<float>(fr + 132) = vuadd(fin(x19), fin(x22));
    at<float>(fr + 136) = vuadd(fin(x20), fin(x23));
    at<float>(fr + 140) = x21;
    const float x24 = at<float>(fr + 132);
    at<float>(fr + 140) = 1.0f;
    at<float>(fr + 132) = fin(x24) + fin(x3);
    const uint32_t p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140d35cu);
    const int32_t n5 = at<int32_t>(p6 + 308);
    at<int32_t>(fr) = 0;
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 48, n5, fr + 128, g::a_01465880, 0, 0, 0, g::a_0136dfe0, fr, xd, nd, 0x140d38cu);
    if (n6 == 0)
    {
        tick(8);
        setPosGazeCtrlWork(p2 + 15552, fr + 128);
        at<int32_t>(p1 + 16852) = 1;
    }
    else
    {
        tick(8);
        setPosGazeCtrlWork(p2 + 15552, fr + 32);
        at<int32_t>(p1 + 16852) = 0;
    }
    const int32_t n7 = linkhi<0x140d3c4u>();
    if (at<int32_t>(p2 + 15632) == 0)
    {
        if (at<int32_t>(linked<0x140d3c4u, 0x140d474u>()) != at<int32_t>(p3 + 1872))
        {
            at<int32_t>(p1 + 16832) = 0;
            return n7;
        }
        return n7;
    }
    float x25 = at<float>(p1 + 16832);
    if (fin(x25) <= 0.0f)
    {
        const uint32_t n8 = at<int32_t>(n4);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p7 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n9));
        uint32_t p8{};
        if (p7 != 0 && !(p7 == at<int32_t>(linked<0x140d408u, 0x140d40cu>())))
            p8 = at<int32_t>(p7 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        if (p8 == 0)
            at<float>(p1 + 16832) = x1;
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x140d450u);
            at<float>(p1 + 16832) = x1;
        }
        x25 = x1;
    }
    at<float>(p1 + 16832) = fin(x25) - fin(g::f32_014657d0);
    return 21364736;
}

// SCRFuncYamoriBSetBellyDamageParam (0x140d4b8)
uint32_t SCRFuncYamoriBSetBellyDamageParam(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d4ccu);
    at<float>(p1 + 16872) = x1;
    return p1;
}

// SCRFuncYamoriBSetBellyDamageInitWork (0x140d4e0)
uint32_t SCRFuncYamoriBSetBellyDamageInitWork(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d4f0u);
    const float x1 = g::f32_0146c2b4;
    at<int32_t>(p1 + 16864) = 0;
    at<float>(p1 + 16868) = x1;
    r_f0 = x1;
    return p1;
}

// SCRConditionYamoriBLessBellyDamageProgress (0x140d510)
int32_t SCRConditionYamoriBLessBellyDamageProgress(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d524u);
    const float x2 = at<float>(p1 + 16868);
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

// SCRConditionYamoriBBellyDamageCheck (0x140d548)
int32_t SCRConditionYamoriBBellyDamageCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d55cu);
    return (int32_t)(at<int32_t>(p1 + 16864) < n2) ^ 1;
}

// SCRFuncYamoriBSetAttainPos (0x140d578)
uint64_t SCRFuncYamoriBSetAttainPos(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d59cu);
    const uint64_t w1 = g::u64_0146c208;
    at<uint64_t>(fr) = g::u64_0146c200;
    at<uint64_t>(fr + 8) = w1;
    slot::gamecore_sub_0140B8B0(n1, fr + 16, 1, n2, fr, xd, nd, 0x140d5d0u);
    const float x1 = at<float>(fr + 20);
    const float x2 = at<float>(fr + 24);
    const float x3 = at<float>(fr + 28);
    const float x4 = at<float>(fr + 4);
    const float x5 = at<float>(fr + 8);
    const float x6 = at<float>(fr + 12);
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr)));
    at<float>(fr + 36) = vusub(fin(x1), fin(x4));
    at<float>(fr + 40) = vusub(fin(x2), fin(x5));
    at<float>(fr + 44) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 36) = 0;
    const float x7 = fin(at<float>(fr + 32));
    const float x8 = fin(at<float>(fr + 36));
    const float x9 = fin(at<float>(fr + 40));
    const float x10 = at<float>(fr + 44);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr + 32) = vumul(x7, x11);
    at<float>(fr + 36) = vumul(x8, x11);
    at<float>(fr + 40) = vumul(x9, x11);
    at<float>(fr + 44) = x10;
    at<float>(fr + 44) = 1.0f;
    tick(8);
    const uint64_t w2 = setAttainmentPosAndDirAndLock(n3, fr, fr + 32);
    return w2;
}

// SCRFuncYamoriBSetAttainPosForGroundAttack (0x140d640)
uint64_t SCRFuncYamoriBSetAttainPosForGroundAttack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d658u);
    const uint64_t w1 = g::u64_0146c210;
    at<uint64_t>(fr + 8) = g::u64_0146c218;
    at<uint64_t>(fr) = w1;
    const float x1 = at<float>(p1 + 16436);
    const float x2 = at<float>(p1 + 16440);
    const float x3 = at<float>(p1 + 16444);
    const float x4 = at<float>(fr + 4);
    const float x5 = at<float>(fr + 8);
    const float x6 = at<float>(fr + 12);
    at<float>(fr + 16) = vusub(fin(at<float>(p1 + 16432)), fin(at<float>(fr)));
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
    at<float>(fr + 28) = 1.0f;
    setPosGazeCtrlWork(p1 + 15552, p1 + 16432);
    const uint64_t w2 = setAttainmentPosAndDirAndLock(p1, fr, fr + 16);
    return w2;
}

// SCRFuncYamoriBAimInit (0x140d6f0)
uint64_t SCRFuncYamoriBAimInit(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d70cu);
    const uint64_t w1 = g::u64_0146c220;
    at<uint64_t>(fr + 8) = g::u64_0146c228;
    at<uint64_t>(fr) = w1;
    const float x3 = at<float>(p1 + 16884);
    const float x4 = at<float>(p1 + 16888);
    const float x5 = at<float>(p1 + 16892);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    at<float>(fr + 16) = vusub(fin(at<float>(p1 + 16880)), fin(at<float>(fr)));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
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
    const float x13 = at<float>(fr + 20);
    const float x14 = at<float>(fr + 24);
    const float x15 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x2);
    at<float>(fr + 20) = vumul(fin(x13), x2);
    at<float>(fr + 24) = vumul(fin(x14), x2);
    at<float>(fr + 28) = x15;
    const float x16 = at<float>(fr + 20);
    const float x17 = at<float>(fr + 24);
    const float x18 = at<float>(fr + 28);
    const float x19 = at<float>(p1 + 16884);
    const float x20 = at<float>(p1 + 16888);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p1 + 16880)));
    at<float>(fr + 20) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 24) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 28) = x18;
    at<float>(fr + 28) = 1.0f;
    const uint64_t w2 = updateAimIKWork(n1, fr + 16);
    return w2;
}

// nico_yamoriArmRightTexEnd (0x140d7b0)
int32_t nico_yamoriArmRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d7c0u);
    return bootTexAlphaAnim(n1, g::a_01467100, 0.0f, -0.049999997f, sp);
}

// nico_yamoriArmRightTexStart (0x140d7e8)
int32_t nico_yamoriArmRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d7f8u);
    return bootTexAlphaAnim(n1, g::a_01467100, 1.0f, 0.049999997f, sp);
}

// nico_yamoriArmLeftTexEnd (0x140d828)
int32_t nico_yamoriArmLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d838u);
    return bootTexAlphaAnim(n1, g::a_01467118, 0.0f, -0.049999997f, sp);
}

// nico_yamoriArmLeftTexStart (0x140d860)
int32_t nico_yamoriArmLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d870u);
    return bootTexAlphaAnim(n1, g::a_01467118, 1.0f, 0.049999997f, sp);
}

// nico_yamoriLegRightTexEnd (0x140d8a0)
int32_t nico_yamoriLegRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d8b0u);
    return bootTexAlphaAnim(n1, g::a_01467130, 0.0f, -0.049999997f, sp);
}

// nico_yamoriLegRightTexStart (0x140d8d8)
int32_t nico_yamoriLegRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d8e8u);
    return bootTexAlphaAnim(n1, g::a_01467130, 1.0f, 0.049999997f, sp);
}

// nico_yamoriLegLeftTexEnd (0x140d918)
int32_t nico_yamoriLegLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d928u);
    return bootTexAlphaAnim(n1, g::a_01467148, 0.0f, -0.049999997f, sp);
}

// nico_yamoriLegLeftTexStart (0x140d950)
int32_t nico_yamoriLegLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d960u);
    return bootTexAlphaAnim(n1, g::a_01467148, 1.0f, 0.049999997f, sp);
}

// nico_yamoriAllTexEnd (0x140d990)
int32_t nico_yamoriAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d9a8u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467100, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467118, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467130, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01467148, 0.0f, -0.049999997f, sp);
}

// nico_yamoriAllTexStart (0x140da30)
int32_t nico_yamoriAllTexStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140da48u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467100, 1.0f, 0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467118, 1.0f, 0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467130, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01467148, 1.0f, 0.049999997f, sp);
}

// gamecore_sub_0140DAE0 (0x140dae0)
int32_t gamecore_sub_0140DAE0(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140dafcu);
    tick(8);
    const int32_t n2 = getAimIKWork(n1);
    q128 q1 = at<q128>(n2);
    at<q128>(fr + 96) = q1;
    const int32_t n3 = at<int32_t>(p1 + 16844);
    vu.hset(3, q1.hi);
    tick(8);
    const int32_t n4 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, n3, fr + 96, 0, 0, 0, 0, fr);
    int32_t n5{};
    float x1{};
    if (n4 == 0)
    {
        tick(8);
        GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), fr + 96, fr);
        tick(8);
        n5 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db60u, 0x140db64u>()), fr, x1);
        r_f0 = x1;
        return n5;
    }
    tick(8);
    n5 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db38u, 0x140db40u>()), fr, x1);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_0140DB90 (0x140db90)
float gamecore_sub_0140DB90(gptr<S8412> p1, gptr<S3552> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = (uint32_t)p1->p_0004 & 0x3ffffu;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n1));
    int32_t n2{};
    if (p3 == 0)
        n2 = 0;
    else
        n2 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t n3 = at<int32_t>((uint32_t)p1 + 4);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    int32_t n5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n5 = 0;
    p2->i32_0000 = n2;
    float x1{};
    if (n2 == 0)
    {
        x1 = 0.0f;
        return x1 * 0.03333333f;
    }
    uint32_t p5 = n5;
    int32_t n6 = n2 - 1;
    x1 = 0.0f;
    for (;;)
    {
        const uint32_t n7 = at<int32_t>(p5 + 4);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n8));
        const int32_t n9 = g::i32_001e0ed4;
        int32_t n10{};
        if (p6 != 0 && p6 != n9)
            n10 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n10 = 0;
        const uint32_t p7 = getAnimObjResource(n10 + 4, fr);
        x1 = x1 + (float)at<int16_t>(p7 + 4);
        if (n6 - 1 == -1)
            return x1 * 0.03333333f;
        p5 += 48;
        n6 -= 1;
    }
}

// gamecore_sub_0140DD30 (0x140dd30)
float gamecore_sub_0140DD30(gptr<S8413> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140dd50u);
    p1->i32_0014 = p2;
    const uint32_t p3 = at<int32_t>(p2 + 732);
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    int32_t n4{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    p1->i32_0018 = n4;
    const int32_t n5 = slot::stagemanager_getStageNumberWithStageDataStrptr(n4 + 12, xd, nd, 0x140ddc0u);
    slot::sheetMgrLoadSegmentIndex(linked<0x140ddc0u, 0x140ddc8u>(), n5, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140ddd8u);
    uint32_t p5{};
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        p5 = p1->i32_0018;
    else
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x140de00u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
        p5 = p1->i32_0018;
    }
    p1->i32_0020 = n5;
    const uint32_t n6 = at<int32_t>(p5 + 8);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n7));
    int32_t n8{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n8 = 0;
    p1->i32_001c = n8;
    tick(8);
    const float x1 = gamecore_sub_0140DB90(n8, (uint32_t)p1 + 80, fr);
    p1->i32_0024 = 0;
    p1->f32_0040 = x1;
    p1->f32_0028 = x1;
    return x1;
}

// demo_common (0x140deb0)
int32_t demo_common(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n11{}, p5{}, n13{}, p6{}, p7{}, n20{}, p8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    int32_t n1{}, n2{}, n3{}, n4{}, n10{}, n12{}, n7{}, n14{}, n15{}, n16{}, n17{}, n18{}, n6{}, n5{}, n9{}, n8{}, n19{}, n21{}, n22{}, n23{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x140ded0u);
    n2 = slot::iosCreatePartition__pfc0(g::a_001e0c88, 135, fr, xd, nd, 0x140dee4u);
    p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140def0u);
    at<int32_t>(p1 + 724) = n2;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140df08u);
    tick(8);
    p3 = _SCRMallocAlign(n2, 84, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    tick(8);
    lib::memset(p3, 0, 84);
    if (at<int32_t>(p3 + 4) == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x140df48u);
        } while (at<int32_t>(p3 + 4) == 0);
    }
    tick(8);
    x1 = gamecore_sub_0140DD30(p3, n1, fr);
    n3 = at<int32_t>(p3 + 12);
    at<int32_t>(p3 + 8) = 1;
    if (n3 == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, x1, nd, 0x140df78u);
        } while (at<int32_t>(p3 + 12) == 0);
    }
    n4 = at<int32_t>(p3 + 16);
    at<int32_t>(p3) = 0;
    if (n4 != 0)
    {
        r_f0 = x1;
        return n4;
    }
    p4 = at<int32_t>(p3 + 72);
    n10 = 0;
    for (;;)
    {
        tick(32);
        x2 = at<float>(p3 + 60);
        x3 = at<float>(p4 + 60);
        n11 = at<int32_t>(p3);
        at<float>(p3 + 60) = x3;
        x4 = fdiv(fin(x3) - fin(x2), 3e+01f);
        at<int32_t>(p3 + 76) = at<int32_t>(p4 + 64);
        if (n11 < 6u)
        {
            switch (n11)
            {
            case 0:
            {
                n12 = slot::stagemanager_getStageNumberWithStageDataStrptr(at<int32_t>(p3 + 28) + 16, xd, nd, 0x140dffcu);
                at<int32_t>(p3 + 44) = n12;
                if (n12 <= 0)
                {
                    x5 = at<float>(p3 + 36);
                    at<int32_t>(p3) = 6;
                    goto L_140e1d0;
                }
                slot::sheetMgrLoadSegmentIndex(linked<0x140e004u, 0x140e00cu>(), n12, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140e018u);
                at<int32_t>(p3) = 1;
                goto L_140e1cc;
            }
            case 1:
            {
                if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
                {
                    x5 = at<float>(p3 + 36);
                    x6 = at<float>(p3 + 40);
                    if (fin(x6) > fin(x5) + 1.0f)
                    {
                        x7 = at<float>(p3 + 52);
                        goto L_140e1d8;
                    }
                    tick(8);
                    PauseGame(1, sx64(n7));
                    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
                    {
                        do
                        {
                            tick(32);
                            tick(8);
                            z2c::ischedStop();
                            slot::DelayThread(1000000, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140e154u);
                            tick(8);
                            z2c::ischedRestart();
                        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
                    }
                    tick(8);
                    ReleaseGame(1);
                    x5 = at<float>(p3 + 36);
                    goto L_140e1d0;
                }
                p5 = at<int32_t>(p3 + 28);
                n13 = at<int32_t>(p5 + 8);
                n14 = n13 & 0x3ffffu;
                p6 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n14));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    n15 = at<int32_t>(p6 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n15 = 0;
                tick(8);
                x8 = gamecore_sub_0140DB90(n15, fr + 4, fr);
                n16 = at<int32_t>(p3 + 80);
                x9 = at<float>(p3 + 64);
                at<float>(p3 + 48) = x8;
                n17 = at<int32_t>(p3 + 68);
                n18 = at<int32_t>(fr + 4);
                x5 = at<float>(p3 + 36);
                at<int32_t>(p3) = 2;
                at<int32_t>(p3 + 68) = n17 + 1;
                at<int32_t>(p3 + 80) = n16 + n18;
                at<float>(p3 + 64) = fin(x9) + fin(x8);
                goto L_140e1d0;
            }
            case 2:
            {
                goto L_140e1cc;
            }
            case 3:
            {
                at<int32_t>(p3) = 4;
                n10 = 0;
                goto L_140e1cc;
            }
            case 4:
            {
                if (n10 < 3)
                {
                    n10 += 1;
                    goto L_140e1cc;
                }
                x5 = at<float>(p3 + 36);
                at<int32_t>(p3) = 5;
                n10 += 1;
                goto L_140e1d0;
            }
            case 5:
            {
                slot::sheetMgrUnloadSegmentIndex(linked<0x140e1b0u, 0x140e1b8u>(), at<int32_t>(p3 + 44), 0, n5, n6, n7, n8, n9, fr, xd, nd, 0x140e1c4u);
                at<int32_t>(p3 + 44) = 0;
                at<int32_t>(p3) = 0;
                goto L_140e1cc;
            }
            default: __builtin_unreachable();
            }
        }
L_140e1cc:;
        x5 = at<float>(p3 + 36);
L_140e1d0:;
        x7 = at<float>(p3 + 52);
        x6 = at<float>(p3 + 40);
L_140e1d8:;
        x10 = fin(x6);
        x11 = fin(x5) + x4;
        x12 = at<float>(p3 + 56);
        at<float>(p3 + 36) = x11;
        at<float>(p3 + 52) = fin(x7) + x4;
        at<float>(p3 + 56) = fin(x12) + fin(g::f32_014657d0);
        if (x10 <= x11)
        {
            n19 = at<int32_t>(p3);
            if (n19 == 2)
            {
                p7 = at<int32_t>(p3 + 28);
                n20 = at<int32_t>(p7 + 8);
                n21 = n20 & 0x3ffffu;
                p8 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 8 - n21));
                if (p8 != 0 && p8 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p8 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n22 = 0;
                x13 = at<float>(p3 + 36);
                n23 = at<int32_t>(p3 + 32);
                x14 = at<float>(p3 + 48);
                at<int32_t>(p3 + 32) = at<int32_t>(p3 + 44);
                at<int32_t>(p3 + 44) = n23;
                at<int32_t>(p3 + 28) = n22;
                at<float>(p3 + 36) = fin(x13) - x10;
                at<float>(p3 + 40) = x14;
                at<int32_t>(p3) = 3;
            }
            else if (n19 == 6)
                at<int32_t>(p3 + 16) = 1;
        }
        slot::scrRun(fr, x1, nd, 0x140e2c4u);
        n4 = at<int32_t>(p3 + 16);
        if (n4 != 0)
        {
            r_f0 = x1;
            return n4;
        }
        p4 = at<int32_t>(p3 + 72);
    }
}

// demoManBootRequest (0x140e2f0)
void demoManBootRequest(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e304u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    SetDisplayModelNearClippingSwitch(0);
    at<int32_t>(p2 + 4) = 1;
}

// demoManBootChk (0x140e328)
int32_t demoManBootChk(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e338u);
    return at<int32_t>(at<int32_t>(p1 + 728) + 8);
}

// demoManStart (0x140e350)
void demoManStart(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e364u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    at<int32_t>(p2 + 72) = n2;
    at<int32_t>(p2 + 12) = 1;
    at<int32_t>(p2 + 52) = 0;
    at<int32_t>(p2 + 56) = 0;
    at<int32_t>(p2 + 60) = 0;
    at<int32_t>(p2 + 68) = 0;
}

// demoManChkStart (0x140e398)
int32_t demoManChkStart(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e3a8u);
    return (int32_t)(at<int32_t>(at<int32_t>(p1 + 728) + 68) != 0);
}

// demoManEnd (0x140e3c0)
void demoManEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, x1, nd, 0x140e3d4u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    const int32_t n2 = at<int32_t>(p2 + 32);
    if (n2 > 0)
    {
        tick(8);
        float x2{};
        createScriptObj(g::a_0140e598, n2, g::a_001e0c88, 4096, 0, 1, 0, 0, x1, fr, x2);
        x1 = x2;
    }
    const int32_t n3 = at<int32_t>(p2 + 44);
    if (n3 > 0)
    {
        tick(8);
        float xd{};
        createScriptObj(g::a_0140e598, n3, g::a_001e0c88, 4096, 0, 1, 0, 0, x1, fr, xd);
    }
    at<int32_t>(p2 + 16) = 1;
    tick(8);
    CancelCaptionSubThreadAll(fr);
    SetDisplayModelNearClippingSwitch(1);
}

// demoManChkLoadFinish (0x140e468)
int32_t demoManChkLoadFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e478u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    if (at<int32_t>(p2 + 76) < at<int32_t>(p2 + 80) - 1)
        return 1;
    return (int32_t)((at<int32_t>(p2) ^ 6) == 0);
}

// demoManSkip (0x140e4b0)
void demoManSkip(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e4c4u);
    tick(8);
    SkipCutDemoCameraOrient(n2);
    tick(8);
    CancelCaptionSubThreadAll(fr);
}

// IsForwardTime__DemoMan (0x140e4e8)
int32_t IsForwardTime__DemoMan(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e4fcu);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    int32_t n2{};
    if (at<int32_t>(p2 + 44) <= 0)
        n2 = 1;
    else if (fin(at<float>(p2 + 52)) > x2)
        n2 = 0;
    else
    {
        if (x2 <= fin(at<float>(p2 + 64)))
            return 1;
        n2 = 0;
    }
    return n2;
}

// ForwardTime__DemoMan (0x140e540)
void ForwardTime__DemoMan(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e554u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    const float x3 = at<float>(p2 + 52);
    const float x4 = at<float>(p2 + 36);
    at<float>(p2 + 56) = x1;
    at<float>(p2 + 52) = x1;
    at<float>(p2 + 60) = x2 * 3e+01f;
    at<float>(p2 + 36) = fin(x4) + (x2 - fin(x3));
}

// gamecore_sub_0140E598 (0x140e598)
int32_t gamecore_sub_0140E598(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::sheetMgrUnloadSegmentIndex(linked<0x140e5a4u, 0x140e5a8u>(), n1, 0, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// player_collision_check_direct_water_surface_plus (0x140e5c0)
int32_t player_collision_check_direct_water_surface_plus(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 176, xd, nd, 0x140e608u);
    if (n2 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n2;
        at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
    }
    if (n3 == 1)
    {
        const int32_t n4 = slot::get_cur_camera_target(p3, xd, nd, 0x140e640u);
        if (n4 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n4;
            at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
        }
    }
    tick(8);
    const int32_t n5 = get_player_collision_group_cameraman(p3);
    at<int32_t>(fr) = fr + 176;
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 16, p1, p2, n5, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140e6a4u);
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p3);
    tick(8);
    const int32_t n8 = GetWaterSurfacePositionY(fr + 208, p1, n7, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), p1->f32_0004, p2->f32_0004, fr, xd);
    uint64_t w1 = vu.hget(2);
    if (n8 == 1)
    {
        tick(8);
        ConstructorCollisionPoint(fr + 96, fr);
        q128 q1 = p1->q_0000;
        const float x1 = at<float>(fr + 208);
        at<q128>(fr + 160) = q1;
        at<float>(fr + 164) = x1;
        w1 = q1.hi;
    }
    if (n6 != 1)
    {
        if (n8 == 1)
        {
            vu.hset(2, w1);
            tick(8);
            CopyCollisionPoint(n1, fr + 96);
            w1 = vu.hget(2);
        }
    }
    else if (n8 != n6 || xle(at<float>(fr + 164), at<float>(fr + 84)))
    {
        vu.hset(2, w1);
        tick(8);
        CopyCollisionPoint(n1, fr + 16);
        w1 = vu.hget(2);
    }
    else
    {
        vu.hset(2, w1);
        tick(8);
        CopyCollisionPoint(n1, fr + 96);
        w1 = vu.hget(2);
    }
    int32_t n9{};
    if (n6 == 1)
    {
        n9 = 1;
        vu.hset(2, w1);
        return n9;
    }
    if (n8 != 1)
    {
        n9 = 0;
        vu.hset(2, w1);
        return n9;
    }
    n9 = 1;
    vu.hset(2, w1);
    return n9;
}

// get_camera_collision_data (0x140e788)
void get_camera_collision_data(gptr<S1105> p1, int32_t n1, gptr<S5167> p2, gptr<S5168> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    int32_t n6{}, n7{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n8{}, n9{}, n10{}, n11{}, n12{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x20{}, x23{}, x19{}, x22{}, x21{}, x17{}, x18{}, x24{};
    uint64_t w1{}, w2{}, w3{};
    at<q128>(fr + 32) = p2->q_0000;
    n6 = at<int32_t>(sp + 8);
    q1 = p3->q_0000;
    at<int32_t>(fr + 200) = n2;
    p1->p_0000 = 0;
    at<int32_t>(fr + 196) = n1;
    p1->p_0004 = 0;
    at<int32_t>(fr + 204) = n3;
    p1->p_0008 = 0;
    p1->p_000c = 0;
    at<int32_t>(fr + 208) = n4;
    at<q128>(fr + 48) = q1;
    at<int32_t>(fr + 212) = n5;
    at<float>(fr + 16) = 0.099999994f;
    at<float>(fr + 20) = 0.39999998f;
    vu.hset(2, q1.hi);
    tick(8);
    ConstructorCollisionDynamics((uint32_t)p1 + 16, fr);
    n7 = slot::ClipCollisionFinderWithVariableKeep4DCB((uint32_t)p1 + 16, fr + 32, fr + 48, at<int32_t>(fr + 200), g::a_0140fad8, 0, 0, fr + 16, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x140e868u);
    w1 = vu.hget(2);
    p1->p_0000 = n7;
    if (n7 == 1)
    {
        tick(8);
        FilterCopyCollisionDynamics((uint32_t)p1 + 16, (uint32_t)p1 + 16);
        n13 = at<int32_t>(fr + 196);
        if (n6 != 1)
        {
            tick(8);
            n14 = is_leave_camera_dist_to_look_at(at<int32_t>(fr + 196));
            q2 = at<q128>(fr + 48);
            if (n14 != 1)
            {
                at<q128>(fr + 80) = q2;
                at<int32_t>(fr + 216) = 1;
                at<int32_t>(fr + 220) = 0;
                w2 = q2.hi;
                n15 = 0;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(fr + 192) = 0;
                    p4 = (uint32_t)p1 + 32;
                    x9 = at<float>(p4 + 4);
                    x10 = at<float>(p4 + 8);
                    x11 = at<float>(p4 + 12);
                    p5 = fr + 64;
                    at<float>(p5) = vx::mul(at<float>(p4), 0.01f);
                    at<float>(p5 + 4) = vx::mul(x9, 0.01f);
                    at<float>(p5 + 8) = vx::mul(x10, 0.01f);
                    at<float>(p5 + 12) = x11;
                    p6 = (uint32_t)p1 + 16;
                    x12 = at<float>(p6 + 4);
                    x13 = at<float>(p6 + 8);
                    x14 = at<float>(p6 + 12);
                    p7 = fr + 64;
                    x15 = at<float>(p7 + 4);
                    x16 = at<float>(p7 + 8);
                    p8 = fr + 144;
                    at<float>(p8) = vx::add(at<float>(p6), at<float>(p7));
                    at<float>(p8 + 4) = vx::add(x12, x15);
                    at<float>(p8 + 8) = vx::add(x13, x16);
                    at<float>(p8 + 12) = x14;
                    n16 = at<int32_t>(fr + 208);
                    vu.hset(2, w2);
                    tick(8);
                    n17 = gamecore_sub_0140FCB0(fr + 192, fr + 160, (uint32_t)p1 + 16, n16, fr + 80, fr);
                    n18 = at<int32_t>(fr + 204);
                    if (n17 != 0)
                    {
                        n19 = at<int32_t>(fr + 192);
                        if (n15 == 0 || (uint32_t)p1->p_0008 == n19)
                        {
                            p1->p_0008 = n19;
                            tick(8);
                            n20 = gamecore_sub_0140EBD0(fr + 160, fr + 144, fr + 160, n18, x1, fr);
                            w3 = vu.hget(2);
                            n21 = at<int32_t>(fr + 200);
                            if (n20 != 1)
                                break;
                            n22 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 96, fr + 144, fr + 160, n21, g::a_0140fad8, 0, 0, fr + 16, 0.0f, 0.0f, 0.0f, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140ea20u);
                            at<int32_t>(fr + 220) = n22;
                            if (n22 != n20)
                            {
                                q3 = at<q128>(fr + 160);
                                p1->q_0010 = q3;
                                w3 = q3.hi;
                                goto L_140ea70;
                            }
                            tick(8);
                            FilterCopyCollisionDynamics((uint32_t)p1 + 16, fr + 96);
                            q4 = at<q128>(fr + 160);
                            at<q128>(fr + 80) = q4;
                            if (n15 + 1 < 2)
                            {
                                w2 = q4.hi;
                                n15 += 1;
                                continue;
                            }
                            w3 = q4.hi;
                            goto L_140ea70;
                        }
                    }
                    tick(8);
                    gamecore_sub_0140FB20(p1, at<int32_t>(fr + 196), at<int32_t>(fr + 208), at<int32_t>(fr + 212), at<int32_t>(sp + 16), x2, 0.099999994f, 0.39999998f, fr);
                    w3 = vu.hget(2);
                    at<int32_t>(fr + 216) = 0;
L_140ea70:;
                    n23 = at<int32_t>(fr + 216);
L_140ea74:;
                    if (n23 != 1)
                    {
                        w1 = w3;
                        vu.hset(2, w1);
                        return;
                    }
                    if (at<int32_t>(fr + 220) != n23)
                    {
                        q5 = p1->q_0010;
                        at<q128>(fr + 176) = q5;
                        w3 = q5.hi;
                    }
                    else
                    {
                        p9 = (uint32_t)p1 + 32;
                        x25 = at<float>(p9 + 4);
                        x26 = at<float>(p9 + 8);
                        x27 = at<float>(p9 + 12);
                        at<float>(fr + 64) = vx::mul(at<float>(p9), 0.01f);
                        at<float>(fr + 68) = vx::mul(x25, 0.01f);
                        at<float>(fr + 72) = vx::mul(x26, 0.01f);
                        at<float>(fr + 76) = x27;
                        p10 = (uint32_t)p1 + 16;
                        x28 = at<float>(p10 + 4);
                        x29 = at<float>(p10 + 8);
                        x30 = at<float>(p10 + 12);
                        x31 = at<float>(fr + 68);
                        x32 = at<float>(fr + 72);
                        at<float>(fr + 176) = vx::add(at<float>(p10), at<float>(fr + 64));
                        at<float>(fr + 180) = vx::add(x28, x31);
                        at<float>(fr + 184) = vx::add(x29, x32);
                        at<float>(fr + 188) = x30;
                    }
                    n24 = at<int32_t>(fr + 200);
                    vu.hset(2, w3);
                    n25 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 96, fr + 176, fr + 48, n24, g::a_0140fad8, 0, 0, fr + 16, x17, x18, x19, x20, x21, x22, x23, x24, fr, xd, nd, 0x140eb04u);
                    w1 = vu.hget(2);
                    if (n25 != 1)
                    {
                        q6 = at<q128>(fr + 48);
                        p1->q_0010 = q6;
                        w1 = q6.hi;
                        goto L_140eb88;
                    }
                    tick(8);
                    FilterCopyCollisionDynamics((uint32_t)p1 + 16, fr + 96);
                    vu.hset(2, w1);
                    return;
                }
                if (n15 == 0)
                {
                    at<int32_t>(fr + 216) = 0;
                    goto L_140ea70;
                }
                n23 = at<int32_t>(fr + 216);
                goto L_140ea74;
            }
            n26 = at<int32_t>(fr + 208);
            vu.hset(2, q2.hi);
            tick(8);
            gamecore_sub_0140FCB0((uint32_t)p1 + 8, fr + 64, (uint32_t)p1 + 16, n26, fr + 48, fr);
            w1 = vu.hget(2);
            vu.hset(2, w1);
            return;
        }
        tick(8);
        gamecore_sub_0140FB20(p1, n13, at<int32_t>(fr + 208), at<int32_t>(fr + 212), at<int32_t>(sp + 16), x2, 0.099999994f, 0.39999998f, fr);
        w1 = vu.hget(2);
        vu.hset(2, w1);
        return;
    }
    if (n6 != 1)
    {
        vu.hset(2, w1);
        return;
    }
    tick(8);
    n8 = CAM_get_target_riding_obj(at<int32_t>(fr + 196) + 572);
    n9 = at<int32_t>(fr + 196);
    n10 = at<int32_t>(fr + 208);
    n11 = at<int32_t>(fr + 212);
    n12 = at<int32_t>(sp + 16);
    at<int32_t>(fr) = n6;
    tick(8);
    CAM_get_warp_position((uint32_t)p1 + 16, (uint32_t)p1 + 16, fr + 48, n10, n11, n12, n8, n9 + 6164, 0.099999994f, 0.39999998f, fr);
    w1 = vu.hget(2);
    p1->p_000c = n6;
    p1->p_0000 = n6;
    p1->p_0008 = n6;
L_140eb88:;
    vu.hset(2, w1);
}

// gamecore_sub_0140EBD0 (0x140ebd0)
int32_t gamecore_sub_0140EBD0(gptr<S8416> p1, gptr<S8417> p2, gptr<S8418> p3, gptr<S8419> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(35);
    const uint32_t fr = sp - 144;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{};
    int32_t n1{}, n2{}, n3{}, n4{};
    x3 = xsub(x1, 0.01f);
    if (xlt(x3, 0.0f))
        x3 = 0.0f;
    x4 = xmul(x3, x3);
    x5 = vx::sub(p4->f32_0000, p2->f32_0000);
    x6 = vx::sub(p4->f32_0004, p2->f32_0004);
    x7 = vx::sub(p4->f32_0008, p2->f32_0008);
    x8 = vx::mul(x6, x6);
    if (xle(x4, asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x5, x5), x8), vx::mul(x7, x7))) | 0))))
    {
        q1 = p2->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
        n1 = 0;
    }
    else
    {
        x9 = vx::sub(p4->f32_0000, p3->f32_0000);
        x10 = vx::sub(p4->f32_0004, p3->f32_0004);
        x11 = vx::sub(p4->f32_0008, p3->f32_0008);
        x12 = vx::mul(x10, x10);
        x13 = vx::mul(x11, x11);
        w2 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(vx::sub(p4->f32_000c, p3->f32_000c))) << 32;
        if (!xle(asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x9, x9), x12), x13)) | 0)), x4))
        {
            vu.hset(2, w2);
            x14 = gamecore_sub_0140FE00(p2, p3, 0);
            x15 = gamecore_sub_0140FE20(p2, p3, p4, 0);
            x16 = gamecore_sub_0140FE50(p3, p4, 0);
            x17 = gamecore_sub_0140FE00(p2, p3, 1);
            x18 = gamecore_sub_0140FE20(p2, p3, p4, 1);
            x19 = gamecore_sub_0140FE50(p3, p4, 1);
            x20 = gamecore_sub_0140FE00(p2, p3, 2);
            x21 = gamecore_sub_0140FE20(p2, p3, p4, 2);
            x22 = gamecore_sub_0140FE50(p3, p4, 2);
            GAMEUTIL_get_answer_of_2jihouteishiki(fr, fr + 4, xadd(xadd(x14, x17), x20), xadd(xadd(x15, x18), x21), xsub(xadd(xadd(x16, x19), x22), x4));
            n2 = gamecore_sub_0140FE70(at<float>(fr));
            if (n2 == 0)
            {
                n3 = gamecore_sub_0140FE70(at<float>(fr + 4));
                x23 = n3 != 0 ? at<float>(fr + 4) : -1.0f;
            }
            else
                x23 = at<float>(fr);
            n4 = gamecore_sub_0140FE70(x23);
            if (n4 == 1)
            {
                x24 = p2->f32_0004;
                x25 = p2->f32_0008;
                x26 = p2->f32_000c;
                x27 = p3->f32_0004;
                x28 = p3->f32_0008;
                x2 = vx::sub(1.0f, x23);
                p1->f32_0000 = vx::add(vx::mul(p2->f32_0000, x23), vx::mul(p3->f32_0000, x2));
                p1->f32_0004 = vx::add(vx::mul(x24, x23), vx::mul(x27, x2));
                p1->f32_0008 = vx::add(vx::mul(x25, x23), vx::mul(x28, x2));
                p1->f32_000c = x26;
                n1 = 1;
                goto L_140ee04;
            }
            q2 = p2->q_0000;
            w1 = q2.lo;
            w2 = q2.hi;
            n1 = 0;
        }
        else
        {
            q3 = p3->q_0000;
            w1 = q3.lo;
            w2 = q3.hi;
            n1 = 1;
        }
    }
    p1->q_0000 = q128{w1, w2};
L_140ee04:;
    vu.set(35, x2);
    vu.hset(2, w2);
    return n1;
}

// player_collision_check_direct (0x140f0c8)
int32_t player_collision_check_direct(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f110u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(p1, xd, nd, 0x140f148u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n6;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p1);
    at<int32_t>(fr) = fr + 16;
    const int32_t n8 = slot::ClipCollisionDirectCallBack(n1, n2, n3, n7, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140f1a8u);
    return n8;
}

// is_hit_cam_opt_leave_collision_attribute (0x140f1d0)
int32_t is_hit_cam_opt_leave_collision_attribute(gptr<S8426> p1, int32_t n1, gptr<S8427> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = at<float>(n1 + 4);
    const float x5 = at<float>(n1 + 8);
    at<float>(fr + 128) = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 132) = vusub(fin(x1), fin(x4));
    at<float>(fr + 136) = vusub(fin(x2), fin(x5));
    at<float>(fr + 140) = x3;
    const float x6 = fin(at<float>(fr + 128));
    const float x7 = fin(at<float>(fr + 132));
    const float x8 = fin(at<float>(fr + 136));
    const float x9 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    const float x10 = fdiv(0.5f, vusqrt(x9));
    const float x11 = at<float>(fr + 132);
    const float x12 = at<float>(fr + 136);
    const float x13 = at<float>(fr + 140);
    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x10);
    at<float>(fr + 132) = vumul(fin(x11), x10);
    at<float>(fr + 136) = vumul(fin(x12), x10);
    at<float>(fr + 140) = x13;
    const float x14 = at<float>(n1 + 4);
    const float x15 = at<float>(n1 + 8);
    const float x16 = at<float>(n1 + 12);
    const float x17 = at<float>(fr + 132);
    const float x18 = at<float>(fr + 136);
    at<float>(fr + 96) = vusub(fin(at<float>(n1)), fin(at<float>(fr + 128)));
    at<float>(fr + 100) = vusub(fin(x14), fin(x17));
    at<float>(fr + 104) = vusub(fin(x15), fin(x18));
    at<float>(fr + 108) = x16;
    const float x19 = p2->f32_000c;
    const float x20 = vuadd(fin(p2->f32_0004), fin(at<float>(fr + 132)));
    const float x21 = vuadd(fin(p2->f32_0008), fin(at<float>(fr + 136)));
    at<float>(fr + 112) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 128)));
    at<float>(fr + 116) = x20;
    at<float>(fr + 120) = x21;
    at<float>(fr + 124) = x19;
    tick(8);
    const int32_t n2 = get_player_collision_group_cameraman(p3);
    at<int32_t>(fr) = 0;
    vu.set(21, x20);
    vu.set(22, x21);
    vu.set(23, x19);
    vu.set(31, x9);
    uint32_t nd{};
    float xd{};
    int32_t n3 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 96, fr + 112, n2, g::a_0140fab8, 0, 0, g::a_01123c60, fr, xd, nd, 0x140f2acu);
    uint64_t w1 = vu.hget(3);
    if (n3 != 1)
    {
        n3 = 0;
        vu.hset(3, w1);
        return n3;
    }
    q128 q1 = at<q128>(fr + 80);
    p1->q_0000 = q1;
    w1 = q1.hi;
    vu.hset(3, w1);
    return n3;
}

// create_camera_collisionDB (0x140f2d8)
void create_camera_collisionDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f340u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n8 = slot::get_cur_camera_target(n2, xd, nd, 0x140f378u);
        if (n8 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n8;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const float x4 = get_camera_collision_data_base_filter_radius(x1, x2, x3);
    at<int32_t>(fr) = fr + 16;
    slot::GetCollisionDBCallBack(n1, n3, n6, n7, g::a_011288d0, 0, 0, g::a_01123850, x4, fr, xd, nd, 0x140f3e0u);
}

// camera_collision_check_with_keep (0x140f448)
int32_t camera_collision_check_with_keep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    at<int32_t>(fr + 64) = n6;
    at<float>(fr + 16) = 0.099999994f;
    at<float>(fr + 20) = 0.39999998f;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::get_camera_move_collision_group(n5, xd, nd, 0x140f4c4u);
    tick(8);
    const int32_t n8 = CAM_get_target_riding_obj(n2 + 572);
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 32, xd, nd, 0x140f4e0u);
    if (n8 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n8;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    const int32_t n9 = slot::get_cur_camera_target(n5, xd, nd, 0x140f50cu);
    if (n9 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n9;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    tick(8);
    const float x1 = get_camera_collision_data_base_filter_radius(0.099999994f, 0.099999994f, 0.39999998f);
    at<int32_t>(fr) = fr + 32;
    slot::GetCollisionDBCallBack(n2 + 6144, n7, n3, n4, g::a_011288d0, 0, 0, g::a_01123850, x1, fr, xd, nd, 0x140f578u);
    int32_t n10{};
    float x2{};
    if (at<int32_t>(fr + 64) != 1)
    {
        n10 = slot::ClipCollisionFinderWithVariableKeepCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5e0u);
        r_f0 = x2;
        return n10;
    }
    n10 = slot::ClipCollisionFinderWithVariableKeep4DCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5b0u);
    r_f0 = x2;
    return n10;
}

// check_camera_position_float_by_collision (0x140f618)
int32_t check_camera_position_float_by_collision(gptr<S8434> p1, gptr<S1105> p2, int32_t n1, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_camera_move_collision_group(n2, xd, nd, 0x140f678u);
    at<float>(fr + 64) = x1;
    at<float>(fr + 68) = x2;
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 80, xd, nd, 0x140f690u);
    if (n3 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n3;
        at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
    }
    if (n4 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(n2, xd, nd, 0x140f6c8u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n6;
            at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
        }
    }
    tick(8);
    const float x3 = get_camera_collision_data_base_filter_radius(0.099999994f, x1, x2);
    at<int32_t>(fr) = fr + 80;
    slot::GetCollisionDBCallBack(n1, n5, p3, p3, g::a_011288d0, 0, 0, g::a_01123850, x3, fr, xd, nd, 0x140f73cu);
    const int32_t n7 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 16, p3, p3, n1, g::a_0140fad8, 0, 0, fr + 64, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140f764u);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    int32_t n8{};
    if (n7 != 1)
    {
        q128 q1 = p3->q_0000;
        p1->q_0000 = q1;
        w2 = q1.hi;
        n8 = 0;
    }
    else
    {
        q128 q2 = at<q128>(fr + 16);
        p1->q_0000 = q2;
        if (p2 == 0)
            w1 = q2.hi;
        else
        {
            vu.hset(2, q2.hi);
            tick(8);
            CopyCollisionDynamics(p2, fr + 16);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
        }
        n8 = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// get_camera_position_float_by_hit_collision (0x140f7d0)
void get_camera_position_float_by_hit_collision(gptr<S8435> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_camera_move_collision_group(n2, xd, nd, 0x140f82cu);
    at<float>(fr + 96) = x1;
    at<float>(fr + 100) = x2;
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p2->f32_000c;
    const float x6 = p3->f32_0004;
    const float x7 = p3->f32_0008;
    at<float>(fr + 32) = vx::sub(p2->f32_0000, p3->f32_0000);
    at<float>(fr + 36) = vx::sub(x3, x6);
    at<float>(fr + 40) = vx::sub(x4, x7);
    at<float>(fr + 44) = x5;
    const float x8 = at<float>(fr + 32);
    const float x9 = at<float>(fr + 36);
    const float x10 = at<float>(fr + 40);
    const float x11 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x8, x8)), vx::mul(1.0f, vx::mul(x9, x9))), vx::mul(1.0f, vx::mul(x10, x10)));
    const float x12 = fdiv(0.01f, vx::sqrt(x11));
    const float x13 = at<float>(fr + 36);
    const float x14 = at<float>(fr + 40);
    const float x15 = at<float>(fr + 44);
    at<float>(fr + 32) = vx::mul(at<float>(fr + 32), x12);
    at<float>(fr + 36) = vx::mul(x13, x12);
    at<float>(fr + 40) = vx::mul(x14, x12);
    at<float>(fr + 44) = x15;
    const float x16 = p3->f32_0004;
    const float x17 = p3->f32_0008;
    const float x18 = p3->f32_000c;
    const float x19 = at<float>(fr + 36);
    const float x20 = at<float>(fr + 40);
    at<float>(fr + 16) = vx::add(p3->f32_0000, at<float>(fr + 32));
    at<float>(fr + 20) = vx::add(x16, x19);
    at<float>(fr + 24) = vx::add(x17, x20);
    at<float>(fr + 28) = x18;
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 112, xd, nd, 0x140f8bcu);
    if (n3 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 112) << 2) + 116) = n3;
        at<int32_t>(fr + 112) = at<int32_t>(fr + 112) + 1;
    }
    if (n4 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(n2, xd, nd, 0x140f8f4u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 112) << 2) + 116) = n6;
            at<int32_t>(fr + 112) = at<int32_t>(fr + 112) + 1;
        }
    }
    tick(8);
    const float x21 = get_camera_collision_data_base_filter_radius(0.099999994f, x1, x2);
    at<int32_t>(fr) = fr + 112;
    vu.set(31, x11);
    slot::GetCollisionDBCallBack(n1, n5, fr + 16, fr + 16, g::a_011288d0, 0, 0, g::a_01123850, x21, fr, xd, nd, 0x140f968u);
    const int32_t n7 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 48, fr + 16, fr + 16, n1, g::a_0140fad8, 0, 0, fr + 96, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140f990u);
    uint64_t w1{}, w2{};
    if (n7 != 1)
    {
        q128 q1 = at<q128>(fr + 16);
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(fr + 48);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0000 = q128{w1, w2};
    vu.hset(3, w2);
}

// constructor_camera_collision_data (0x140f9e8)
void constructor_camera_collision_data(gptr<S8436> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    reset_camera_collision_data_except_slide_move_ratio(p1, fr);
    p1->f32_0040 = -1.0f;
    p1->f32_0044 = 1.0f;
}

// reset_camera_collision_data_except_slide_move_ratio (0x140fa28)
void reset_camera_collision_data_except_slide_move_ratio(gptr<S8436> p1, uint32_t sp)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    ConstructorCollisionDynamics((uint32_t)p1 + 16, sp);
}

// gamecore_sub_0140FA58 (0x140fa58)
int32_t gamecore_sub_0140FA58(int32_t n1, int32_t n2)
{
    const int32_t n3 = GAMEUTIL_is_horse_obj(n1);
    if (n3 == 1)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::CollisionObjectJudgeCallbackExceptPluralObj(n1, n2, xd, nd, 0x140fa94u);
        if (n4 == n3)
            return n4;
    }
    return 0;
}

// gamecore_sub_0140FAD8 (0x140fad8)
int32_t gamecore_sub_0140FAD8(int32_t n1, gptr<S8443> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1 = p1->f32_0004;
    const float x2 = p1->f32_0000;
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1)
    {
        r_f0 = x1;
        return n2;
    }
    x1 = x2;
    r_f0 = x1;
    return n2;
}

// gamecore_sub_0140FB20 (0x140fb20)
void gamecore_sub_0140FB20(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    tick(8);
    const int32_t n3 = GAMEUTIL_is_boss_obj(p1->i32_0030, 1, fr);
    const float x4 = n3 == 1 ? x3 : x2;
    tick(8);
    CAM_add_plane_offset_in_position(fr + 16, (uint32_t)p1 + 16, (uint32_t)p1 + 32, xmul(-x4, 1.0009999f));
    const float x5 = at<float>(fr + 20);
    const float x6 = at<float>(fr + 24);
    const float x7 = at<float>(fr + 28);
    const float x8 = p2->f32_0004;
    const float x9 = p2->f32_0008;
    at<float>(fr + 32) = vx::sub(at<float>(fr + 16), p2->f32_0000);
    at<float>(fr + 36) = vx::sub(x5, x8);
    at<float>(fr + 40) = vx::sub(x6, x9);
    at<float>(fr + 44) = x7;
    const float x10 = at<float>(fr + 32);
    const float x11 = at<float>(fr + 36);
    const float x12 = at<float>(fr + 40);
    const float x13 = at<float>(fr + 44);
    const float x14 = vx::mul(x11, x11);
    const float x15 = vx::mul(x12, x12);
    const float x16 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x10, x10), x14), x15)) | 0));
    if (xlt(xmul(x1, x1), x16))
    {
        const float x17 = fdiv(fin(x1), fsqrt(x16));
        const float x18 = at<float>(fr + 36);
        const float x19 = at<float>(fr + 40);
        const float x20 = at<float>(fr + 44);
        at<float>(fr + 32) = vx::mul(at<float>(fr + 32), x17);
        at<float>(fr + 36) = vx::mul(x18, x17);
        at<float>(fr + 40) = vx::mul(x19, x17);
        at<float>(fr + 44) = x20;
        const float x21 = p2->f32_0004;
        const float x22 = p2->f32_0008;
        const float x23 = p2->f32_000c;
        const float x24 = at<float>(fr + 36);
        const float x25 = at<float>(fr + 40);
        at<float>(fr + 16) = vx::add(p2->f32_0000, at<float>(fr + 32));
        at<float>(fr + 20) = vx::add(x21, x24);
        at<float>(fr + 24) = vx::add(x22, x25);
        at<float>(fr + 28) = x23;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x15) | sx64(asint(x13)) << 32);
    tick(8);
    const int32_t n4 = CAM_get_target_riding_obj(n1 + 572);
    at<int32_t>(fr) = 1;
    tick(8);
    CAM_get_warp_position((uint32_t)p1 + 16, (uint32_t)p1 + 16, fr + 16, p2, p3, n2, n4, n1 + 6164, x2, x3, fr);
    p1->p_0008 = 1;
    p1->p_000c = 1;
}

// gamecore_sub_0140FCB0 (0x140fcb0)
int32_t gamecore_sub_0140FCB0(gptr<S8444> p1, int32_t n1, gptr<S8445> p2, int32_t n2, gptr<S5482> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    p1->i32_0000 = 0;
    q128 q1 = p2->q_0010;
    at<q128>(fr) = q1;
    at<float>(fr + 12) = xsub(at<float>(fr + 12), 0.01f);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCrossPositionPlaneLine(n1, fr, n2, p3, fr, xd, nd, 0x140fd28u);
    int32_t n5{};
    if (n3 != 1)
    {
        const float x1 = at<float>(fr + 4);
        const float x2 = at<float>(fr + 8);
        const float x3 = at<float>(fr + 12);
        at<float>(fr + 32) = vx::mul(at<float>(fr), 1e+04f);
        at<float>(fr + 36) = vx::mul(x1, 1e+04f);
        at<float>(fr + 40) = vx::mul(x2, 1e+04f);
        at<float>(fr + 44) = x3;
        const float x4 = p3->f32_0004;
        const float x5 = p3->f32_0008;
        const float x6 = p3->f32_000c;
        const float x7 = at<float>(fr + 36);
        const float x8 = at<float>(fr + 40);
        at<float>(fr + 32) = vx::add(p3->f32_0000, at<float>(fr + 32));
        at<float>(fr + 36) = vx::add(x4, x7);
        at<float>(fr + 40) = vx::add(x5, x8);
        at<float>(fr + 44) = x6;
        const uint32_t n4 = slot::GetCrossPositionPlaneLine(fr + 16, fr, p3, fr + 32, fr, xd, nd, 0x140fd84u);
        if (n4 != 1)
            return 0;
        const float x9 = at<float>(fr + 20);
        const float x10 = at<float>(fr + 24);
        const float x11 = at<float>(fr + 28);
        const float x12 = p3->f32_0004;
        const float x13 = p3->f32_0008;
        at<float>(fr + 32) = vx::sub(at<float>(fr + 16), p3->f32_0000);
        at<float>(fr + 36) = vx::sub(x9, x12);
        at<float>(fr + 40) = vx::sub(x10, x13);
        at<float>(fr + 44) = x11;
        const float x14 = at<float>(fr + 20);
        const float x15 = at<float>(fr + 24);
        const float x16 = at<float>(fr + 28);
        const float x17 = at<float>(fr + 36);
        const float x18 = at<float>(fr + 40);
        at<float>(fr + 48) = vx::add(at<float>(fr + 16), at<float>(fr + 32));
        at<float>(fr + 52) = vx::add(x14, x17);
        at<float>(fr + 56) = vx::add(x15, x18);
        at<float>(fr + 60) = x16;
        const uint32_t n6 = slot::GetCrossPositionPlaneLine(n1, fr, n2, fr + 48, fr, xd, nd, 0x140fdc4u);
        n5 = (int32_t)((n6 ^ n4) == 0);
    }
    else
    {
        p1->i32_0000 = 1;
        n5 = 1;
    }
    return n5;
}

// constructor_camera_default_angle (0x140fea0)
void constructor_camera_default_angle(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    GAMEUTIL_reset_status_manager(p1, 0);
    constructor_aim_angle_interp_cntrl((uint32_t)p1 + 16, 1);
    constructor_aim_angle_interp_cntrl((uint32_t)p1 + 32, 2);
    p1->f32_0034 = 0.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_003c = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_0044 = 0.0f;
    p1->f32_0040 = 0.0f;
    q128 q1 = g::q_001e0fc0;
    p1->q_0050 = q1;
    vu.hset(2, q1.hi);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 96, fr);
    p1->p_0080 = 0;
    CAM_reset_slope_cntrl((uint32_t)p1 + 144);
    p1->f32_0354 = 0.0f;
    p1->f32_0350 = 0.0f;
    constructor_aim_angle_interp_cntrl((uint32_t)p1 + 856, 0);
    constructor_aim_angle_interp_cntrl((uint32_t)p1 + 872, 2);
    gamecore_sub_01410A90(p1);
    constructor_camera_target_visible_angle_manager((uint32_t)p1 + 912);
    p1->i32_0780 = 0;
    p1->q_0790 = g::q_001e0f40;
    q128 q2 = g::q_001e0fd0;
    p1->i32_07b0 = 0;
    p1->q_07a0 = q2;
    p1->q_07c0 = g::q_001e0fd0;
    q128 q3 = g::q_001e0fd0;
    p1->q_07d0 = q3;
    q128 q4 = g::q_001e0fd0;
    p1->q_07e0 = q4;
    vu.hset(2, q4.hi);
    vu.hset(3, q3.hi);
}

// gamecore_sub_01410240 (0x1410240)
void gamecore_sub_01410240(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float xd{}, x3{}, x4{}, x5{};
    gptr<S1105> p4{};
    int32_t n3{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t n4{};
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 0.0f;
    tick(8);
    gamecore_sub_01410B48(fr, p1, p2, x1, fr);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    if ((uint32_t)p2->p_0000->i32_00a8 == 1)
        at<float>(fr + 20) = 0.0f;
    tick(8);
    gamecore_sub_01410C78(fr + 24, fr + 28, p1, p2, p3);
    tick(8);
    x3 = GAMEUTIL_increase_yaw(0, at<float>(fr + 16), at<float>(fr + 24));
    p1->f32_0030 = x3;
    p4 = p2->p_0000;
    tick(8);
    GAMEUTIL_increase_pitch_limit_clip(0, 0, at<float>(fr + 20), at<float>(fr + 28), xmul(p4->f32_00ac, 0.017453292f), xmul(p4->f32_00b0, 0.017453292f), fr, x4);
    p1->f32_0034 = x4;
    tick(8);
    x5 = get_upper_limit_clip_default_pitch_camera_target_approach((uint32_t)p2 + 1696, x4);
    p1->f32_0034 = x5;
    tick(8);
    gamecore_sub_01410D58(p1, p2, n1, n2, p1->f32_0030, x5, x2, fr);
    n3 = p2->p_0000->i32_00d0;
    if (n3 != 1)
    {
        n4 = p1->i32_0378;
        n5 = (int32_t)((n4 ^ 1) != 0);
    }
    else
    {
        tick(8);
        n6 = get_yaw_pitch_camera_target_lost_angle((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p2 + 1632, p2, p1->f32_0030, p1->f32_0034, fr);
        if (n6 != n3)
        {
            n7 = p1->i32_0378;
            if (n7 == n3)
                n5 = 0;
            else
            {
                tick(8);
                n8 = is_must_reach_normal_default_angle(p2, fr);
                if (n8 == n3)
                {
                    tick(8);
                    n9 = begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p1 + 912, p2, 0, 0, 0, 0.0f, p1->f32_0030, p1->f32_0034, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    if (n9 == n8)
                    {
                        n5 = 3;
                        goto L_141040c;
                    }
                    n5 = 1;
                    goto L_141040c;
                }
                n5 = 1;
            }
        }
        else
            n5 = 2;
    }
L_141040c:;
    if (n5 != 3)
    {
        tick(8);
        end_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 912);
    }
    tick(8);
    GAMEUTIL_doit_status_manager(p1, n5, 0, 0.0f, x2);
}

// get_base_default_direction (0x1410460)
int32_t get_base_default_direction(gptr<S1105> p1, gptr<S8453> p2, int32_t n1, int32_t n2, gptr<S8456> p3, int32_t n3, int32_t n4, gptr<S1105> p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 192;
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint32_t n7{}, nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{};
    n5 = at<int32_t>(sp);
    n6 = p4->p_00a4;
    n7 = p4->i32_008c;
    n8 = p4->p_0090;
    n9 = p4->i32_009c;
    n10 = p4->p_0098;
    if (p2 != 0)
        p2->i32_0000 = 0;
    if (p3 != 0)
        p3->i32_0000 = 0;
    if (n7 != 1)
    {
        if (n7 != 2)
        {
            if (n7 != 3)
            {
                tick(8);
                n11 = gamecore_sub_01410E20(n8, n5, n10, n2, p3, n3, n4, p4, fr);
                if (n11 == 0)
                    n12 = 0;
                else
                {
                    if (n7 < 9u)
                    {
                        switch (n7)
                        {
                        case 0:
                        {
                            n13 = slot::GetCharacterClass(n11, xd, nd, 0x1410658u);
                            if (n13 == 0)
                            {
                                n12 = 0;
                                goto L_141088c;
                            }
                            tick(8);
                            GetCharacterClassControlFrontDirection(p1, n13);
                            x2 = vu.get(21);
                            x3 = vu.get(22);
                            x4 = vu.get(23);
                            x5 = vu.get(31);
                            n12 = 1;
                            x6 = x1;
                            goto L_1410890;
                        }
                        case 1: case 2: case 3:
                        {
                            goto L_1410888;
                        }
                        case 4:
                        {
                            tick(8);
                            GAMEUTIL_get_local_directionX(p1, n11, fr);
                            x2 = vu.get(21);
                            x3 = vu.get(22);
                            x4 = vu.get(23);
                            x5 = vu.get(31);
                            n12 = 1;
                            x6 = x1;
                            goto L_1410890;
                        }
                        case 5:
                        {
                            tick(8);
                            GAMEUTIL_get_local_directionY(p1, n11, fr);
                            x2 = vu.get(21);
                            x3 = vu.get(22);
                            x4 = vu.get(23);
                            x5 = vu.get(31);
                            n12 = 1;
                            x6 = x1;
                            goto L_1410890;
                        }
                        case 6:
                        {
                            tick(8);
                            GAMEUTIL_get_local_directionZ(p1, n11, fr);
                            x2 = vu.get(21);
                            x3 = vu.get(22);
                            x4 = vu.get(23);
                            x5 = vu.get(31);
                            n12 = 1;
                            x6 = x1;
                            goto L_1410890;
                        }
                        case 7:
                        {
                            tick(8);
                            x6 = nico_playerSightOnDirection(p1, n11, x1, fr);
                            x2 = vu.get(21);
                            x3 = vu.get(22);
                            x4 = vu.get(23);
                            x5 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 8:
                        {
                            tick(8);
                            GAMEUTIL_get_local_quaternion(fr, n11, fr);
                            p5 = fr;
                            x7 = at<float>(p5);
                            x8 = at<float>(p5 + 4);
                            x9 = at<float>(p5 + 8);
                            x10 = at<float>(p5 + 12);
                            x11 = vx::mul(x9, x9);
                            x12 = vx::add(1.0f, 1.0f);
                            at<float>(fr + 16) = vx::mul(vx::add(vx::mul(x8, x7), vx::mul(x10, x9)), x12);
                            at<float>(fr + 20) = vx::add(vx::mul(vx::sub(vx::sub(0.0f, vx::mul(x7, x7)), x11), x12), 1.0f);
                            at<float>(fr + 24) = vx::mul(vx::sub(vx::add(0.0f, vx::mul(x9, x8)), vx::mul(x7, x10)), x12);
                            at<float>(fr + 28) = vx::sub(1.0f, 1.0f);
                            vu.set(21, vx::mul(x8, x8));
                            vu.set(22, x11);
                            vu.set(23, x12);
                            tick(8);
                            iosGetInverseVectorXYZ(fr + 16, fr + 16);
                            p6 = fr;
                            x13 = at<float>(p6);
                            x14 = at<float>(p6 + 4);
                            x15 = at<float>(p6 + 8);
                            x16 = at<float>(p6 + 12);
                            x17 = vx::mul(x14, x14);
                            x18 = vx::mul(x13, x16);
                            x19 = vx::add(1.0f, 1.0f);
                            at<float>(fr + 32) = vx::mul(vx::sub(vx::mul(x15, x13), vx::mul(x16, x14)), x19);
                            at<float>(fr + 36) = vx::mul(vx::add(vx::mul(x15, x14), x18), x19);
                            at<float>(fr + 40) = vx::add(vx::mul(vx::sub(vx::sub(0.0f, vx::mul(x13, x13)), x17), x19), 1.0f);
                            at<float>(fr + 44) = vx::sub(1.0f, 1.0f);
                            vu.set(21, x17);
                            vu.set(22, vx::mul(x15, x15));
                            vu.set(23, x19);
                            vu.set(31, x18);
                            tick(8);
                            GAMEUTIL_get_yaw_pitch_by_direction(fr + 80, fr + 84, fr + 16, fr, xd);
                            x20 = at<float>(fr + 84);
                            if (xlt(x20, 0.0f))
                                x20 = -x20;
                            tick(8);
                            x21 = GAMEUTIL_get_dist_ratio(x20, 0.8726646f, 1.3962634f);
                            if (!xlt(0.0f, x21))
                            {
                                x22 = at<float>(fr + 84);
                                n12 = 1;
                            }
                            else
                            {
                                x23 = (float)(1.0 - (double)x21);
                                p7 = fr + 16;
                                x24 = at<float>(p7 + 4);
                                x25 = at<float>(p7 + 8);
                                x26 = at<float>(p7 + 12);
                                at<float>(fr + 48) = vx::mul(at<float>(p7), x23);
                                at<float>(fr + 52) = vx::mul(x24, x23);
                                at<float>(fr + 56) = vx::mul(x25, x23);
                                at<float>(fr + 60) = x26;
                                p8 = fr + 32;
                                x27 = at<float>(p8 + 4);
                                x28 = at<float>(p8 + 8);
                                x29 = at<float>(p8 + 12);
                                at<float>(fr + 64) = vx::mul(at<float>(p8), x21);
                                at<float>(fr + 68) = vx::mul(x27, x21);
                                at<float>(fr + 72) = vx::mul(x28, x21);
                                at<float>(fr + 76) = x29;
                                x30 = at<float>(fr + 60);
                                x31 = vx::add(at<float>(fr + 52), at<float>(fr + 68));
                                x32 = vx::add(at<float>(fr + 56), at<float>(fr + 72));
                                at<float>(fr + 48) = vx::add(at<float>(fr + 48), at<float>(fr + 64));
                                at<float>(fr + 52) = x31;
                                at<float>(fr + 56) = x32;
                                at<float>(fr + 60) = x30;
                                at<float>(fr + 52) = 0.0f;
                                vu.set(21, x31);
                                vu.set(22, x32);
                                vu.set(23, x30);
                                tick(8);
                                n14 = GAMEUTIL_check_and_get_normalize_vector(fr + 48, 0, fr + 48, xd);
                                if (n14 != 1)
                                    n12 = 0;
                                else
                                {
                                    tick(8);
                                    x33 = GAMEUTIL_get_yaw_by_direction(fr + 48, fr);
                                    at<float>(fr + 80) = x33;
                                    n12 = 1;
                                }
                                x22 = at<float>(fr + 84);
                            }
                            if (xlt(1.4835298f, x22))
                            {
                                at<float>(fr + 84) = 1.4835298f;
                                x22 = 1.4835298f;
                            }
                            if (!xlt(x22, -1.4835298f))
                                x34 = at<float>(fr + 80);
                            else
                            {
                                at<float>(fr + 84) = -1.4835298f;
                                x34 = at<float>(fr + 80);
                                x22 = -1.4835298f;
                            }
                            tick(8);
                            x6 = GAMEUTIL_get_direction_by_yaw_pitch(p1, x34, x22, fr);
                            x2 = vu.get(21);
                            x3 = vu.get(22);
                            x4 = vu.get(23);
                            x5 = vu.get(31);
                            goto L_1410890;
                        }
                        default: __builtin_unreachable();
                        }
                    }
L_1410888:;
                    trap(0x1410888u);
                    n12 = 1;
                }
            }
            else
            {
                tick(8);
                n15 = gamecore_sub_014108C8(fr, n8, n10, n5, x1, fr, x35);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
                if (n15 != 1)
                {
                    n12 = 0;
                    x6 = x35;
                    goto L_1410890;
                }
                tick(8);
                n16 = gamecore_sub_014108C8(fr + 16, n9, n6, n5, x35, fr, x6);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
                if (n16 != n15)
                {
                    n12 = 0;
                    goto L_1410890;
                }
                x36 = at<float>(fr + 28);
                p9 = fr;
                x37 = vx::sub(at<float>(fr + 20), at<float>(p9 + 4));
                x38 = vx::sub(at<float>(fr + 24), at<float>(p9 + 8));
                p1->f32_0000 = vx::sub(at<float>(fr + 16), at<float>(p9));
                p1->f32_0004 = x37;
                p1->f32_0008 = x38;
                p1->f32_000c = x36;
                vu.set(21, x37);
                vu.set(22, x38);
                vu.set(23, x36);
                tick(8);
                n17 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, x1);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
                if (n17 != n16)
                {
                    n12 = 0;
                    x6 = x1;
                    goto L_1410890;
                }
                n12 = 1;
            }
        }
        else
        {
            tick(8);
            n18 = gamecore_sub_01410E20(n8, n5, n1, n2, p3, n3, n4, p4, fr);
            n19 = slot::GetSkeletonFocusNode(n10, fr, xd, nd, 0x1410534u);
            tick(8);
            n20 = GAMEUTIL_get_node_quaternion_posi_by_id_extend(fr, fr + 16, n18, n19, 1, 1, x1, fr, x6);
            x2 = vu.get(21);
            x3 = vu.get(22);
            x4 = vu.get(23);
            x5 = vu.get(31);
            if (n20 != 1)
            {
                n12 = 0;
                goto L_1410890;
            }
            p10 = fr;
            x39 = at<float>(p10);
            x40 = at<float>(p10 + 4);
            x41 = at<float>(p10 + 8);
            x42 = at<float>(p10 + 12);
            x2 = vx::mul(x40, x40);
            x5 = vx::mul(x39, x42);
            x4 = vx::add(1.0f, 1.0f);
            p1->f32_0000 = vx::mul(vx::sub(vx::mul(x41, x39), vx::mul(x42, x40)), x4);
            p1->f32_0004 = vx::mul(vx::add(vx::mul(x41, x40), x5), x4);
            p1->f32_0008 = vx::add(vx::mul(vx::sub(vx::sub(0.0f, vx::mul(x39, x39)), x2), x4), 1.0f);
            p1->f32_000c = vx::sub(1.0f, 1.0f);
            n12 = 1;
            x3 = vx::mul(x41, x41);
            x1 = x6;
        }
    }
    else
    {
        tick(8);
        n21 = get_place_status_camera_place_status(n5 + 4720);
        p11 = n21 == 2 ? n5 + 5056 : n5 + 5184;
        if (at<int32_t>(p11 + 8) == 0)
            n12 = 0;
        else
        {
            x4 = at<float>(p11 + 44);
            x2 = vx::mul(at<float>(p11 + 36), -1.0f);
            x3 = vx::mul(at<float>(p11 + 40), -1.0f);
            p1->f32_0000 = vx::mul(at<float>(p11 + 32), -1.0f);
            p1->f32_0004 = x2;
            p1->f32_0008 = x3;
            p1->f32_000c = x4;
            p1->p_000c = 0;
            n12 = 1;
            x1 = -1.0f;
        }
    }
L_141088c:;
    x6 = x1;
L_1410890:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    r_f0 = x6;
    return n12;
}

// gamecore_sub_014108C8 (0x14108c8)
int32_t gamecore_sub_014108C8(gptr<S8459> p1, int32_t n1, int32_t n2, gptr<S4229> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{}, x2{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    q128 q1{};
    if (n1 != 105)
    {
        n3 = slot::GetSkeletonFocusNode(n2, fr, xd, nd, 0x1410930u);
        if ((uint32_t)(n1 - 100) >= 6u)
            n4 = 0;
        else
        {
            switch (n1 - 100)
            {
            case 0: case 5:
            {
                n4 = 0;
                goto L_14109cc;
            }
            case 1:
            {
                tick(8);
                n4 = CAM_get_target_obj((uint32_t)p2 + 572);
                goto L_14109cc;
            }
            case 2:
            {
                tick(8);
                n5 = get_place_status_camera_place_status((uint32_t)p2 + 4720);
                if (n5 != 2)
                {
                    tick(8);
                    n6 = CAM_get_target_obj((uint32_t)p2 + 572);
                    tick(8);
                    n4 = GAMEUTIL_get_parent_object(n6, fr);
                    goto L_14109cc;
                }
                tick(8);
                n4 = get_manage_obj_camera_place_status((uint32_t)p2 + 4720);
                goto L_14109cc;
            }
            case 3:
            {
                tick(8);
                n4 = get_manage_obj_camera_place_status((uint32_t)p2 + 4720);
                goto L_14109cc;
            }
            case 4:
            {
                tick(8);
                n4 = GAMEUTIL_get_boss_obj(0, p2, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                goto L_14109cc;
            }
            default: __builtin_unreachable();
            }
        }
L_14109cc:;
        n7 = GAMEUTIL_get_node_posi_by_id(p1, n4, n3, x1, fr + 48, x2);
        r_f0 = x2;
        return n7;
    }
    q1 = p2->q_0070;
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
    r_f0 = x1;
    return 1;
}

// get_cur_attr_camera_default_angle (0x14109f8)
int32_t get_cur_attr_camera_default_angle(int32_t n1)
{
    return GAMEUTIL_get_cur_status_status_manager(n1);
}

// is_safety_camera_default_angle (0x1410a10)
int32_t is_safety_camera_default_angle(gptr<S1105> p1)
{
    const uint32_t n1 = GAMEUTIL_get_cur_status_status_manager(p1);
    return (int32_t)((n1 ^ 1) != 0);
}

// is_must_reach_normal_default_angle (0x1410a38)
int32_t is_must_reach_normal_default_angle(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = CAM_get_ground_contact_obj((uint32_t)p1 + 572);
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1 || (uint32_t)p1->p_0000->p_0004 == 2)
        return 1;
    return 0;
}

// gamecore_sub_01410A90 (0x1410a90)
void gamecore_sub_01410A90(gptr<S1105> p1)
{
    p1->i32_0378 = 1;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

// gamecore_sub_01410AB8 (0x1410ab8)
float gamecore_sub_01410AB8(gptr<S8468> p1)
{
    float x1{};
    if (p1->i32_0060 != 1)
    {
        x1 = p1->f32_001c;
        const float x2 = p1->f32_002c;
        p1->f32_0040 = x1;
        p1->f32_0044 = x2;
        p1->f32_0038 = x1;
        p1->f32_003c = x2;
        return x1;
    }
    const float x3 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 96);
    const float x4 = GAMEUTIL_get_interp_yaw(p1->f32_0038, p1->f32_001c, x3);
    const float x5 = p1->f32_003c;
    p1->f32_0040 = x4;
    x1 = GAMEUTIL_get_interp_pitch(x5, p1->f32_002c, x3);
    p1->f32_0044 = x1;
    return x1;
}

// gamecore_sub_01410B48 (0x1410b48)
void gamecore_sub_01410B48(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const gptr<S1105> p4 = p3->p_0000;
    at<int32_t>(fr) = p3;
    tick(8);
    float xd{};
    const int32_t n1 = get_base_default_direction(p1, (uint32_t)p2 + 1920, (uint32_t)p2 + 1936, (uint32_t)p2 + 1952, (uint32_t)p2 + 1968, (uint32_t)p2 + 1984, (uint32_t)p2 + 2000, p4, x1, fr, xd);
    uint64_t w1 = vu.hget(2);
    if (n1 == 0)
    {
        tick(8);
        const int32_t n2 = CAM_get_target_obj((uint32_t)p3 + 572);
        uint32_t nd{};
        const int32_t n3 = slot::GetCharacterClass(n2, xd, nd, 0x1410bacu);
        if (n3 == 0)
        {
            q128 q1 = g::q_001e1010;
            p1->q_0000 = q1;
            w1 = q1.hi;
        }
        else
        {
            tick(8);
            GetCharacterClassControlFrontDirection(p1, n3);
        }
    }
    vu.hset(2, w1);
    tick(8);
    const int32_t n4 = GAMEUTIL_is_yaw_pitch_get_direction(p1, xd);
    uint64_t w2{}, w3{};
    if (n4 != 0)
    {
        q128 q2 = p1->q_0000;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        const float x2 = p1->f32_0004;
        const float x3 = p1->f32_0008;
        const float x4 = p1->f32_000c;
        const uint32_t p5 = (uint32_t)p2 + 80;
        const float x5 = at<float>(p5 + 4);
        const float x6 = at<float>(p5 + 8);
        const float x7 = vx::sub(1.0f, 0.5f);
        at<float>(fr + 16) = vx::add(vx::mul(p1->f32_0000, 0.5f), vx::mul(at<float>(p5), x7));
        at<float>(fr + 20) = vx::add(vx::mul(x2, 0.5f), vx::mul(x5, x7));
        at<float>(fr + 24) = vx::add(vx::mul(x3, 0.5f), vx::mul(x6, x7));
        at<float>(fr + 28) = x4;
        const float x8 = at<float>(fr + 16);
        const float x9 = at<float>(fr + 20);
        const float x10 = at<float>(fr + 24);
        const float x11 = at<float>(fr + 28);
        const float x12 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x8, x8)), vx::mul(1.0f, vx::mul(x9, x9))), vx::mul(1.0f, vx::mul(x10, x10))));
        at<float>(fr + 16) = vx::mul(x8, x12);
        at<float>(fr + 20) = vx::mul(x9, x12);
        at<float>(fr + 24) = vx::mul(x10, x12);
        at<float>(fr + 28) = x11;
        tick(8);
        const int32_t n5 = GAMEUTIL_is_yaw_pitch_get_direction(fr + 16, xd);
        uint64_t w4{}, w5{};
        if (n5 != 1)
        {
            q128 q3 = at<q128>((uint32_t)p2 + 80);
            w4 = q3.lo;
            w5 = q3.hi;
        }
        else
        {
            q128 q4 = at<q128>(fr + 16);
            w4 = q4.lo;
            w5 = q4.hi;
        }
        p1->q_0000 = q128{w4, w5};
        q128 q5 = p1->q_0000;
        w2 = q5.lo;
        w3 = q5.hi;
    }
    p2->q_0050 = q128{w2, w3};
    vu.hset(2, w3);
}

// gamecore_sub_01410C78 (0x1410c78)
void gamecore_sub_01410C78(gptr<S8469> p1, gptr<S8470> p2, int32_t n1, gptr<S1105> p3, gptr<S1105> p4)
{
    p2->f32_0000 = 0.0f;
    p1->f32_0000 = 0.0f;
    const float x1 = CAM_get_interp_slope_pitch_ofst(n1 + 144);
    p2->f32_0000 = xadd(p2->f32_0000, x1);
    const int32_t n2 = CAM_is_need_obstacle_avoid_ofst(p4);
    gptr<S1105> p5{};
    if (n2 != 1)
        p5 = p3->p_0000;
    else
    {
        p2->f32_0000 = xadd(p2->f32_0000, xmul(p3->f32_175c, xmul(p4->p_2c44->f32_00b0, 0.017453292f)));
        p5 = p3->p_0000;
    }
    p1->f32_0000 = xadd(p1->f32_0000, xmul(p5->f32_00c8, 0.017453292f));
    p2->f32_0000 = xadd(p2->f32_0000, xmul(p3->p_0000->f32_00cc, 0.017453292f));
}

// gamecore_sub_01410D58 (0x1410d58)
void gamecore_sub_01410D58(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_01410EE8(p1, n2, x1, x2, x3, fr);
    tick(8);
    gamecore_sub_01410F68(p1, p2, n1, n2, x3, fr);
    if (n2 != 1)
    {
        doit_camera_target_visible_angle_manager((uint32_t)p1 + 912, p2, n1, x3, sp);
        return;
    }
    reset_camera_target_visible_angle_manager((uint32_t)p1 + 912);
}

// gamecore_sub_01410E20 (0x1410e20)
int32_t gamecore_sub_01410E20(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if ((uint32_t)(n1 - 100) >= 6u)
        return 0;
    int32_t n9{};
    switch (n1 - 100)
    {
    case 0: case 5:
    {
        return 0;
    }
    case 1:
    {
        tick(8);
        n9 = CAM_get_target_obj(n2 + 572);
        return n9;
    }
    case 2:
    {
        tick(8);
        const int32_t n10 = get_place_status_camera_place_status(n2 + 4720);
        if (n10 != 2)
        {
            tick(8);
            const int32_t n11 = CAM_get_target_obj(n2 + 572);
            tick(8);
            n9 = GAMEUTIL_get_parent_object(n11, fr);
            return n9;
        }
        tick(8);
        n9 = get_manage_obj_camera_place_status(n2 + 4720);
        return n9;
    }
    case 3:
    {
        tick(8);
        n9 = get_manage_obj_camera_place_status(n2 + 4720);
        return n9;
    }
    case 4:
    {
        tick(8);
        n9 = GAMEUTIL_get_boss_obj(n3, n4, n5, n6, n7, n8, fr);
        return n9;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_01410EE8 (0x1410ee8)
void gamecore_sub_01410EE8(gptr<S1105> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->f32_0350 = x1;
    p1->f32_0354 = x2;
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 856, n1, x1, 0.0f, x3, fr);
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 872, n1, x2, 0.0f, x3, sp);
}

// gamecore_sub_01410F68 (0x1410f68)
void gamecore_sub_01410F68(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (n2 != 1)
    {
        tick(8);
        GAMEUTIL_get_direction_by_yaw_pitch(fr, p1->f32_0364, p1->f32_0374, fr);
        tick(8);
        CAM_get_camera_position_by_look_at((uint32_t)p1 + 2016, fr, (uint32_t)p2 + 112, p2->f32_0098);
        tick(8);
        const int32_t n3 = CAM_get_target_riding_obj((uint32_t)p2 + 572);
        tick(8);
        const int32_t n4 = CAM_act_ray_check_for_camera(0, (uint32_t)p2 + 1312, (uint32_t)p1 + 2016, n1, 0, n3, fr);
        tick(8);
        GAMEUTIL_doit_status_manager((uint32_t)p1 + 892, n4, 0, 0.0f, x1);
        tick(8);
        const float x2 = GAMEUTIL_get_status_continue_time_status_manager((uint32_t)p1 + 892);
        if (xle(1.0f, x2))
        {
            tick(8);
            const int32_t n5 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 892);
            p1->i32_0378 = n5;
        }
        return;
    }
    p1->i32_0378 = n2;
    tick(8);
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

// gamecore_sub_01411090 (0x1411090)
void gamecore_sub_01411090(gptr<S8475> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    int32_t n2{}, n4{}, n5{}, n6{}, n7{};
    uint32_t n3{}, p4{};
    uint64_t w1{}, w2{};
    float x3{}, x4{}, x5{}, x6{};
    q128 q1{}, q2{};
    tick(8);
    n2 = is_reset_or_lws_movie_or_cutout_game_camera(p3);
    if (n2 != 1)
    {
        n3 = p1->i32_0000;
        if (n3 >= 2u)
        {
            tick(8);
            n4 = gamecore_sub_014114D0(p1, p2, p3, n1, fr);
            w1 = vu.hget(3);
            if (n4 != 0)
            {
                gamecore_sub_01411708(p1, p2);
                return;
            }
            tick(8);
            n5 = gamecore_sub_01411608(p1, p2, x1, fr);
            x2 = vu.get(31);
            w2 = vu.hget(2);
            if (n5 == 1)
                p1->i32_0000 = 0;
        }
        else
        {
            tick(8);
            n6 = gamecore_sub_014114D0(p1, p2, p3, n1, fr);
            x2 = vu.get(31);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            if (n6 != 0)
            {
                x3 = xadd(p1->f32_0004, x1);
                p1->f32_0004 = x3;
                if (n6 == 1)
                {
                    if (p2->i32_05d0 == 2)
                        goto L_1411174;
                    if (!xle(p2->f32_0014, x3))
                    {
                        n7 = 0;
                        goto L_1411178;
                    }
                }
L_1411174:;
                n7 = 1;
L_1411178:;
                if (n7 != 1)
                {
                    p1->i32_0000 = 1;
                    goto L_1411228;
                }
                p1->i32_0000 = 2;
                p4 = (uint32_t)p2 + 1312;
                x4 = vx::sub(p2->f32_0060, at<float>(p4));
                x5 = vx::sub(p2->f32_0064, at<float>(p4 + 4));
                x6 = vx::sub(p2->f32_0068, at<float>(p4 + 8));
                x2 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x4, x4)), vx::mul(1.0f, vx::mul(x5, x5))), vx::mul(1.0f, vx::mul(x6, x6)));
                p1->f32_0008 = vx::sqrt(x2);
                tick(8);
                gamecore_sub_01411708(p1, p2);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
            }
            p1->i32_0004 = 0;
        }
    }
    else
    {
        p1->i32_0000 = 0;
        p1->f32_0008 = 1.0f;
        p1->i32_0004 = 0;
        q1 = g::q_001e0fd0;
        p1->q_0010 = q1;
        q2 = g::q_001e0fc0;
        p1->i32_0030 = 0;
        p1->q_0020 = q2;
        w2 = q1.hi;
        w1 = q2.hi;
    }
L_1411228:;
    vu.set(31, x2);
    vu.hset(2, w2);
    vu.hset(3, w1);
}

// constructor_camera_dist_to_look_at (0x1411250)
void constructor_camera_dist_to_look_at(gptr<S2874> p1)
{
    const slot::Vu vu = slot::vufile();
    constructor_double_spring_interp_cntrl(p1, 0.0009999999f);
    float xd{};
    reset_double_spring_interp_cntrl(p1, 4.5f, xd);
    p1->f32_0020 = 4.5f;
    p1->i32_0030 = 0;
    p1->f32_0038 = 1.0f;
    p1->i32_0034 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0040 = q1;
    q128 q2 = g::q_001e0fc0;
    p1->i32_0060 = 0;
    p1->q_0050 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    reset_time_interp_param_camera_dist_to_look_at(p1);
    p1->i32_007c = 0;
}

// doit_camera_dist_to_look_at (0x14112e8)
void doit_camera_dist_to_look_at(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x2{}, x3{}, xd{}, x4{};
    int32_t n2{}, n3{}, n4{};
    gptr<S1105> p4{};
    p1->f32_001c = p2->f32_00d8;
    tick(8);
    x2 = gamecore_sub_01411728(p1, p2, p3, x1);
    p1->f32_0020 = x2;
    tick(8);
    gamecore_sub_01411090((uint32_t)p1 + 48, p2, p3, n1, x1, fr);
    tick(8);
    n2 = is_leave_camera_dist_to_look_at(p2);
    if (n2 != 1)
    {
        if (p1->i32_0030 != 2)
        {
            p4 = p2->p_0000;
            goto L_1411398;
        }
        x3 = 0.099999994f;
    }
    else
        x3 = p2->f32_00d8;
    p1->f32_0020 = x3;
    p4 = p2->p_0000;
L_1411398:;
    tick(8);
    set_param_double_spring_interp_common(p1, p4->f32_0144, p4->f32_014c, p4->f32_0148, -1.0f);
    tick(8);
    n3 = is_reset_or_lws_movie_or_cutout_game_camera(p3);
    tick(8);
    doit_double_spring_interp_cntrl(p1, n3, p1->f32_0020, x1, fr, xd);
    tick(8);
    n4 = GAMEUTIL_is_diff_nearly_equal_zero(at<float>((uint32_t)p2 + 160 + 56), p1->f32_001c, 0.0009999999f, xd);
    if (n4 != 0)
        return;
    x4 = p1->f32_001c;
    at<float>((uint32_t)p2 + 160 + 56) = x4;
    CAM_get_camera_position_by_look_at((uint32_t)p2 + 160, (uint32_t)p2 + 160 + 32, (uint32_t)p2 + 160 + 16, x4);
}

// gamecore_sub_014114D0 (0x14114d0)
int32_t gamecore_sub_014114D0(gptr<S8475> p1, int32_t n1, gptr<S1105> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    gptr<S8730> p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    float x1{}, xd{};
    uint32_t nd{};
    if (p1->i32_0000 != 2)
    {
        if (p2->i32_1364 == 1)
            p3 = p2->p_2c44;
        else
        {
            if ((uint32_t)p2->p_1360 != 1)
                goto L_1411534;
            p3 = p2->p_2c44;
        }
        if (p3->i32_0004 != 1)
        {
            n3 = p2->p_1360;
            goto L_1411588;
        }
    }
L_1411534:;
    tick(8);
    n4 = CAM_is_return_cam_posi_target_visibility(n1 + 1312);
    if (n4 == 1)
        return n4;
    tick(8);
    n5 = CAM_is_visible_now_target_visibility(n1 + 1312);
    if (n5 != 0)
        n3 = p2->p_1360;
    else
    {
        tick(8);
        n6 = is_safety_camera_default_angle(n1 + 1840);
        if (n6 == 0)
        {
            n4 = 2;
            goto L_14115e8;
        }
        tick(8);
        x1 = GAMEUTIL_get_status_continue_time_status_manager(n1 + 1312 + 52);
        if (xle(3.0f, x1))
        {
            n4 = 2;
            goto L_14115e8;
        }
        n3 = p2->p_1360;
    }
L_1411588:;
    if (n3 != 1)
        n4 = 0;
    else
    {
        n7 = p2->p_2c44->i32_0008;
        if (n7 != n3)
            n4 = 0;
        else
        {
            tick(8);
            n8 = CAM_is_visible_now_target_visibility(n1 + 1312);
            if (n8 != n7)
                n4 = 0;
            else
            {
                tick(8);
                n9 = CAM_get_target_riding_obj(n1 + 572);
                n10 = slot::camera_invisible_collision_check_direct_by_exception_obj(fr, n1 + 1312, n1 + 96, n2, n9, 1, fr, xd, nd, 0x14115dcu);
                n4 = n10 != n8 ? 0 : 2;
            }
        }
    }
L_14115e8:;
    return n4;
}

// gamecore_sub_01411608 (0x1411608)
int32_t gamecore_sub_01411608(gptr<S8494> p1, gptr<S2775> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    const int32_t n1 = CAM_is_visible_now_target_visibility((uint32_t)p2 + 1312);
    int32_t n2 = acted_camera_warp(p2->i32_1838);
    if (n2 != 1)
    {
        if (n1 != 1)
            p1->i32_0030 = 0;
        else
            p1->f32_0030 = xadd(p1->f32_0030, x1);
        if (xle(0.19999999f, p1->f32_0030))
            n2 = 1;
        else if (n1 != 1)
            n2 = 0;
        else
        {
            const int32_t n3 = CAM_get_target_obj((uint32_t)p2 + 572);
            const float x3 = GAMEUTIL_get_object_move_noise(n3, fr);
            const float x4 = p1->f32_0014;
            const float x5 = p1->f32_0018;
            const float x6 = p1->f32_001c;
            const float x7 = p2->f32_0064;
            const float x8 = p2->f32_0068;
            const uint32_t p3 = fr;
            at<float>(p3) = vx::sub(p1->f32_0010, p2->f32_0060);
            at<float>(p3 + 4) = vx::sub(x4, x7);
            at<float>(p3 + 8) = vx::sub(x5, x8);
            at<float>(p3 + 12) = x6;
            float xd{};
            iosGetExceptAxisVector(fr, fr, (uint32_t)p1 + 32, xd);
            const uint32_t p4 = fr;
            const float x9 = at<float>(p4);
            const float x10 = at<float>(p4 + 4);
            const float x11 = at<float>(p4 + 8);
            x2 = at<float>(p4 + 12);
            const float x12 = vx::mul(x10, x10);
            const float x13 = vx::mul(x11, x11);
            w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x2)) << 32;
            n2 = xle(xmul(x3, x3), asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x9, x9), x12), x13)) | 0))) ? 1 : 0;
        }
    }
    vu.set(31, x2);
    vu.hset(2, w1);
    return n2;
}

// gamecore_sub_01411728 (0x1411728)
float gamecore_sub_01411728(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, float x1)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t p4 = get_cur_using_lws_anime_mode_base_class(p3);
    const int32_t n1 = is_reset_or_lws_movie_or_cutout_game_camera(p3);
    if (n1 == 1)
        reset_time_interp_param_camera_dist_to_look_at(p1);
    float x6{};
    if (p4 == 0)
    {
        const float x3 = xadd(p1->f32_0074, x1);
        const float x4 = p1->f32_0070;
        p1->f32_0074 = x3;
        const float x5 = GAMEUTIL_get_dist_ratio(x3, 0.0f, x4);
        x6 = GAMEUTIL_get_interp_value(p2->f32_0030, p1->f32_0078, x5);
        vu.set(31, x2);
        return x6;
    }
    const float x7 = vx::sub(at<float>(p4 + 560), at<float>(p4 + 576));
    const float x8 = vx::sub(at<float>(p4 + 564), at<float>(p4 + 580));
    const float x9 = vx::sub(at<float>(p4 + 568), at<float>(p4 + 584));
    x2 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x7, x7)), vx::mul(1.0f, vx::mul(x8, x8))), vx::mul(1.0f, vx::mul(x9, x9)));
    x6 = vx::sqrt(x2);
    vu.set(31, x2);
    return x6;
}

// doit_camera_etc_condition (0x1411808)
void doit_camera_etc_condition(gptr<S8501> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{}, p4{}, p5{};
    float xd{}, x2{};
    uint64_t w2{};
    q128 q1{}, q2{};
    tick(8);
    n1 = is_reset_or_lws_movie_or_cutout_game_camera(p2);
    if (n1 != 1)
    {
        tick(8);
        n2 = CAM_get_target_obj((uint32_t)p2 + 5548);
        p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1411888u);
        tick(8);
        gamecore_sub_01411B18(p1, n2, (uint32_t)p2 + 5548, p3, fr);
        tick(8);
        n3 = is_hit_cam_opt_leave_collision_attribute(fr, at<int32_t>(p4 + 312), at<int32_t>(p4 + 308), p3, fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        if (n3 != 1)
        {
            n4 = p1->i32_0004;
            if (n4 != 1)
                p1->i32_0004 = 0;
            else
            {
                tick(8);
                p5 = GAMEUTIL_get_motion_kind(n2);
                at<uint64_t>(fr + 16) = 0ull;
                if (p5 == 0)
                    goto L_141194c;
                if (at<int32_t>(p5 + 144) == 4)
                    goto L_1411950;
                tick(8);
                n5 = GAMEUTIL_get_parent_collision_attribute(fr + 16, n2, fr);
                if (n5 != n4)
                    goto L_1411950;
                x2 = fin(p1->f32_0034) + fin(x1);
                p1->f32_0034 = x2;
                if (3e+01f > x2)
                    goto L_1411950;
                p1->i32_0004 = 0;
            }
            q1 = g::q_001e0fd0;
            p1->i32_0030 = 0;
            p1->q_0020 = q1;
            w2 = q1.hi;
        }
        else
        {
            q2 = at<q128>(fr);
            if (p1->i32_0004 == 1)
                w1 = q2.hi;
            else
            {
                p1->i32_0004 = 1;
                p1->q_0020 = q2;
                p1->i32_0030 = 0;
                w1 = q2.hi;
            }
        }
        p1->i32_0034 = 0;
L_141194c:;
L_1411950:;
        vu.hset(2, w1);
        vu.hset(3, w2);
        tick(8);
        n6 = GAMEUTIL_is_horse_obj_contact_ground(0, n2);
        p1->i32_000c = n6;
        at<uint64_t>(fr + 24) = 0ull;
        tick(8);
        n7 = get_on_boss_camera_col_attr_camera_place_status(fr + 24, (uint32_t)p2 + 4976 + 4720);
        if (n7 != 1)
            p1->i32_0010 = 0;
        else if ((at<uint64_t>(fr + 24) & 1ull) == 0ull)
            p1->i32_0010 = 0;
        else
            p1->i32_0010 = n7;
    }
    else
    {
        p1->i32_0000 = 0;
        p1->i32_000c = 0;
        p1->i32_0010 = 0;
        tick(8);
        gamecore_sub_01411AF8(p1);
        w2 = vu.hget(3);
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// constructor_camera_etc_condition (0x14119c0)
void constructor_camera_etc_condition(gptr<S8502> p1)
{
    gamecore_sub_01411AD0(p1);
    p1->i32_0008 = 0;
}

// set_post_boss_dead_playable_flag_camera_etc_condition (0x1411aa8)
void set_post_boss_dead_playable_flag_camera_etc_condition(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::get_game_camera(n1, xd, nd, 0x1411abcu);
    at<int32_t>(p1 + 24) = n2;
}

// gamecore_sub_01411AD0 (0x1411ad0)
void gamecore_sub_01411AD0(gptr<S8502> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    p1->i32_000c = 0;
    gamecore_sub_01411AF8(p1);
}

// gamecore_sub_01411B18 (0x1411b18)
void gamecore_sub_01411B18(gptr<S8501> p1, int32_t n1, gptr<S6492> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    int32_t n2{}, n3{}, n4{};
    uint32_t nd{}, p4{}, n5{};
    float xd{}, x1{}, x3{}, x2{};
    q128 q1{};
    tick(8);
    n2 = GAMEUTIL_is_horse_obj_contact_ground(0, n1);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1411b58u);
    n3 = p1->i32_0000;
    q1 = at<q128>(at<int32_t>(p4 + 308));
    at<q128>(fr + 96) = q1;
    at<q128>(fr + 80) = q1;
    if (n3 != 1)
    {
        x1 = at<float>(fr + 100);
        if (n2 == 1)
        {
            x3 = fin(x1) - 3.5f;
            goto L_1411bc4;
        }
        x2 = 2.5f;
    }
    else if (n2 != 1)
    {
        x1 = at<float>(fr + 100);
        x2 = 1.0f;
    }
    else
    {
        x1 = at<float>(fr + 100);
        x2 = 2.0f;
    }
    x3 = fin(x1) - x2;
L_1411bc4:;
    at<float>(fr + 100) = x3;
    vu.hset(2, q1.hi);
    tick(8);
    n4 = CAM_get_target_riding_obj(p2);
    tick(8);
    n5 = player_collision_check_direct_water_surface_plus(fr, fr + 80, fr + 96, p3, n4, 1, fr);
    p1->i32_0000 = (int32_t)((n5 ^ 1) != 0);
}

// doit_camera_final_update (0x1411c18)
uint64_t doit_camera_final_update(gptr<S8509> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 368;
    uint32_t p4{}, nd{}, p5{}, p6{}, p7{}, p8{};
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    at<int32_t>(fr + 256) = (uint32_t)p2 + 224;
    tick(8);
    p4 = get_cur_using_lws_anime_mode_base_class(p3);
    tick(8);
    copy_mode_common_camera_data((uint32_t)p2 + 288, at<int32_t>(fr + 256));
    p2->f32_01c4 = p2->f32_01c0;
    tick(8);
    x2 = gamecore_sub_01411ED0(p1, p2, p3, x1, fr);
    tick(8);
    x3 = gamecore_sub_014121B0(p1, p2, p3, x2, fr);
    w1 = vu.hget(2);
    if (p4 != 0)
    {
        q1 = at<q128>(fr + 32);
        if (at<int32_t>(p4 + 156) != 0)
        {
            w2 = q1.lo;
            w3 = q1.hi;
            goto L_1411e84;
        }
        w1 = q1.hi;
    }
    vu.hset(2, w1);
    tick(8);
    n2 = CAM_get_target_obj((uint32_t)p2 + 572);
    p5 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1411cdcu);
    tick(8);
    n3 = get_blend_sub_camera_lws_animation(fr, (uint32_t)p2 + 288, at<int32_t>(p5 + 308), (uint32_t)p2 + 304, fr, x3);
    if (n3 != 1)
    {
        q2 = at<q128>(fr + 32);
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        tick(8);
        CAM_get_camera_space_axisXY(fr + 144, fr + 160, (uint32_t)p2 + 320, p2->f32_01c0, fr, xd);
        tick(8);
        n4 = GAMEUTIL_get_offset_position_by_option_space(fr + 176, (uint32_t)p2 + 288, fr + 64, 1, fr + 144, fr + 160, (uint32_t)p2 + 320, fr);
        w4 = vu.hget(2);
        if (n4 != 1)
            x4 = at<float>(fr + 32);
        else
        {
            tick(8);
            n5 = camera_collision_check_with_keep(fr + 208, p2, (uint32_t)p2 + 288, fr + 176, n1, 0, fr, xd);
            if (n5 != 1)
            {
                q3 = at<q128>(fr + 176);
                w5 = q3.lo;
                w4 = q3.hi;
            }
            else
            {
                q4 = at<q128>(fr + 208);
                w5 = q4.lo;
                w4 = q4.hi;
            }
            at<q128>((uint32_t)p2 + 288) = q128{w5, w4};
            x5 = p2->f32_0158;
            p6 = (uint32_t)p2 + 320;
            x6 = at<float>(p6 + 4);
            x7 = at<float>(p6 + 8);
            x8 = at<float>(p6 + 12);
            at<float>(fr + 192) = vx::mul(at<float>(p6), x5);
            at<float>(fr + 196) = vx::mul(x6, x5);
            at<float>(fr + 200) = vx::mul(x7, x5);
            at<float>(fr + 204) = x8;
            p7 = (uint32_t)p2 + 288;
            x9 = at<float>(p7 + 4);
            x10 = at<float>(p7 + 8);
            x11 = at<float>(p7 + 12);
            x12 = at<float>(fr + 196);
            x13 = at<float>(fr + 200);
            p8 = (uint32_t)p2 + 304;
            at<float>(p8) = vx::add(at<float>(p7), at<float>(fr + 192));
            at<float>(p8 + 4) = vx::add(x9, x12);
            at<float>(p8 + 8) = vx::add(x10, x13);
            at<float>(p8 + 12) = x11;
            x4 = at<float>(fr + 32);
        }
        x14 = at<float>(fr + 36);
        x15 = p2->f32_0158;
        vu.hset(2, w4);
        tick(8);
        n6 = CAM_get_new_look_at_posi_from_camera_posi_and_rotXY((uint32_t)p2 + 304, 1, (uint32_t)p2 + 304, (uint32_t)p2 + 288, (uint32_t)p2 + 320, x4, x14, x15, fr);
        if (n6 != 1)
            n7 = 1;
        else
        {
            tick(8);
            update_by_cam_and_look_at_posi_mode_common_camera_data((uint32_t)p2 + 288, fr);
            tick(8);
            n7 = CAM_get_camera_space_axisXY(fr + 144, fr + 160, (uint32_t)p2 + 320, p2->f32_01c0, fr, xd);
        }
        if (n7 != 1)
            n8 = at<int32_t>(fr + 256);
        else
        {
            tick(8);
            n9 = GAMEUTIL_get_offset_position_by_option_space((uint32_t)p2 + 304, (uint32_t)p2 + 304, fr + 112, 1, fr + 144, fr + 160, (uint32_t)p2 + 320, fr);
            if (n9 == n7)
            {
                tick(8);
                update_by_cam_and_look_at_posi_mode_common_camera_data((uint32_t)p2 + 288, fr);
                tick(8);
                n7 = GAMEUTIL_is_yaw_pitch_get_direction((uint32_t)p2 + 320, xd);
            }
            if (n7 == 1)
            {
                n10 = slot::GAMEUTIL_is_nearly_equal_zero(at<float>(fr + 40), 0.0001f, x3, nd, 0x1411e58u);
                q5 = at<q128>(fr + 32);
                if (n10 != 0)
                {
                    w2 = q5.lo;
                    w3 = q5.hi;
                    goto L_1411e84;
                }
                x3 = xadd(p2->f32_01c4, at<float>(fr + 40));
                p2->f32_01c4 = x3;
                goto L_1411e80;
            }
            n8 = at<int32_t>(fr + 256);
        }
        x3 = copy_mode_common_camera_data((uint32_t)p2 + 288, n8);
L_1411e80:;
        q6 = at<q128>(fr + 32);
        w2 = q6.lo;
        w3 = q6.hi;
    }
L_1411e84:;
    q7 = at<q128>(fr + 64);
    q8 = at<q128>(fr + 112);
    p2->q_1880 = q128{w2, w3};
    p2->q_18b0 = q8;
    p2->q_1890 = q7;
    vu.hset(2, w3);
    vu.hset(3, q8.hi);
    vu.hset(4, q7.hi);
    r_f0 = x3;
    return w2;
}

// gamecore_sub_01411ED0 (0x1411ed0)
float gamecore_sub_01411ED0(gptr<S8509> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t p4{}, nd{};
    int32_t n1{}, n2{}, n3{}, n4{};
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    lib::memset(fr, 0, 16);
    p4 = get_cur_using_lws_anime_mode_base_class(p3);
    if (p4 == 0)
        n1 = 0;
    else
    {
        n1 = at<int32_t>(p4 + 152);
        if (n1 != 0)
            goto L_1412008;
        x2 = p2->f32_000c;
        if (!xlt(0.0f, x2))
        {
            if (!xlt(x2, 0.0f))
            {
                x3 = p2->f32_0010;
                goto L_1411fa0;
            }
            at<float>(fr) = xmul(-x2, xmul(at<float>(p4 + 168), 0.017453292f));
        }
        else
            at<float>(fr) = xmul(x2, xmul(at<float>(p4 + 164), 0.017453292f));
        x3 = p2->f32_0010;
L_1411fa0:;
        if (!xlt(0.0f, x3))
        {
            if (!xlt(x3, 0.0f))
                goto L_1412004;
            at<float>(fr + 4) = xmul(x3, xmul(at<float>(p4 + 176), 0.017453292f));
        }
        else
            at<float>(fr + 4) = xmul(-x3, xmul(at<float>(p4 + 172), 0.017453292f));
    }
L_1412004:;
L_1412008:;
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 16, fr, n1, x1, fr, xd);
    n2 = GAMEUTIL_is_nearly_equal_zero3D((uint32_t)p1 + 64, 0.0001f, x4);
    if (n2 != 0)
        return x4;
    n3 = CAM_get_camera_space_axisXY(0, fr + 16, (uint32_t)p2 + 320, 0.0f, fr, x4);
    if (n3 == 1)
    {
        slot::iosRotMatrixAxis(fr + 48, fr + 16, 1, p1->f32_0040, fr, xd, nd, 0x1412078u);
        slot::iosApplyRotMatrix(fr + 32, fr + 48, (uint32_t)p2 + 320, xd, nd, 0x141208cu);
        n4 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 112, fr + 116, fr + 32, fr, x4);
        if (n4 != n3)
            return x4;
        x5 = at<float>(fr + 116);
        p2->f32_0150 = at<float>(fr + 112);
        x6 = GAMEUTIL_increase_pitch(0, 0, x5, p1->f32_0044, 1.4835298f, -1.4835298f);
        p2->f32_0154 = x6;
        GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p2 + 320, p2->f32_0150, x6, fr);
        x4 = p2->f32_0158;
        x7 = p2->f32_0144;
        x8 = p2->f32_0148;
        x9 = p2->f32_014c;
        at<float>(fr + 32) = vx::mul(p2->f32_0140, x4);
        at<float>(fr + 36) = vx::mul(x7, x4);
        at<float>(fr + 40) = vx::mul(x8, x4);
        at<float>(fr + 44) = x9;
        x10 = p2->f32_0124;
        x11 = p2->f32_0128;
        x12 = p2->f32_012c;
        x13 = at<float>(fr + 36);
        x14 = at<float>(fr + 40);
        p2->f32_0130 = vx::add(p2->f32_0120, at<float>(fr + 32));
        p2->f32_0134 = vx::add(x10, x13);
        p2->f32_0138 = vx::add(x11, x14);
        p2->f32_013c = x12;
    }
    return x4;
}

// constructor_camera_final_update (0x1412148)
void constructor_camera_final_update(gptr<S8510> p1)
{
    p1->i32_0000 = -1;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 16, 0.0001f, 0.0f);
    set_param_double_spring_interp_common((uint32_t)p1 + 16, 6.0f, -1.0f, 3.0f, -1.0f);
}

// gamecore_sub_014121B0 (0x14121b0)
float gamecore_sub_014121B0(gptr<S8509> p1, gptr<S1105> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n2 = CAM_get_target_obj((uint32_t)p2 + 572);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x14121e8u);
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    g::q_014671b0 = q1;
    vu.hset(2, q1.hi);
    tick(8);
    SetGeometryPointerGlobalStatePointer(g::a_01467160, g::a_014671a0, g::a_014671b0, g::a_001e0f40, g::a_001e0fd0);
    tick(8);
    const int32_t n3 = is_base_mode_manager_update_game_camera_param_manager(n1 + 80);
    if (n3 != 1)
        return x1;
    const gptr<S3068> p4 = p2->p_0000->p_0014;
    const uint32_t n4 = p4->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n5));
    int32_t n6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    const int32_t n7 = is_same_camera_lws_animation(p1->i32_0000, n6);
    if (n7 != 0)
        return x1;
    tick(8);
    const float x2 = end_camera_lws_animation(p1->i32_0000, x1, fr);
    tick(8);
    const int32_t n8 = boot_camera_lws_animation(n6, g::a_01467160, 0, 0, 0, 0, 0, x2, 0.0f, fr, x1);
    p1->i32_0000 = n8;
    return x1;
}

// reset_camera_vs_ofst_cntrl_param_segment_array (0x14122f8)
void reset_camera_vs_ofst_cntrl_param_segment_array()
{
    lib::memset(18855384, 0, 40);
}

// get_nearest_camera_vs_ofst_cntrl_position (0x1412320)
uint64_t get_nearest_camera_vs_ofst_cntrl_position(gptr<S8511> p1, gptr<S8512> p2, int32_t n1, gptr<S8513> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(7));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 208;
    float x2 = g::f32_0146c380;
    q128 q1 = p3->q_0000;
    at<q128>(fr) = q1;
    int32_t n2 = 18855384;
    uint64_t w3 = 0ull;
    int32_t n3 = 9;
    uint64_t w4 = q1.hi;
    for (;;)
    {
        const uint32_t p4 = at<int32_t>(n2);
        if (p4 != 0)
        {
            uint32_t p5 = at<int32_t>(p4 + 16);
            if (at<int32_t>(p4 + 12) > 0)
            {
                float x3 = at<float>(p5);
                int32_t n4 = 0;
                uint64_t w5 = sx64(n2);
                for (;;)
                {
                    at<float>(fr + 32) = x3;
                    at<float>(fr + 36) = at<float>(p5 + 4);
                    const float x4 = at<float>(p5 + 8);
                    at<float>(fr + 44) = 1.0f;
                    at<float>(fr + 40) = x4;
                    const uint64_t w6 = at<uint64_t>(fr + 40);
                    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                    at<uint64_t>(fr + 24) = w6;
                    const uint32_t p6 = fr + 16;
                    const float x5 = vx::sub(p2->f32_0000, at<float>(p6));
                    const float x6 = vx::sub(p2->f32_0004, at<float>(p6 + 4));
                    const float x7 = vx::sub(p2->f32_0008, at<float>(p6 + 8));
                    x1 = vx::sub(p2->f32_000c, at<float>(p6 + 12));
                    const float x8 = vx::mul(x6, x6);
                    const float x9 = vx::mul(x7, x7);
                    w4 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(x1)) << 32;
                    float x10 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x5, x5), x8), x9)) | 0));
                    if (n1 == 1)
                    {
                        at<q128>(fr + 48) = q128{w5, w1};
                        at<q128>(fr + 64) = q128{w3, w2};
                        vu.hset(2, w4);
                        vu.hset(6, w1);
                        vu.hset(7, w2);
                        const int32_t n5 = GAMEUTIL_is_diff_nearly_equal_zero3D(fr + 16, fr, 0.0009999999f, fr);
                        q128 q2 = at<q128>(fr + 48);
                        q128 q3 = at<q128>(fr + 64);
                        if (n5 != n1)
                        {
                            w5 = q2.lo;
                            w1 = q2.hi;
                            w3 = q3.lo;
                            w2 = q3.hi;
                        }
                        else
                        {
                            x10 = xsub(x10, 64.0f);
                            if (!xlt(x10, 0.0f))
                            {
                                w5 = q2.lo;
                                w1 = q2.hi;
                                w3 = q3.lo;
                                w2 = q3.hi;
                            }
                            else
                            {
                                x10 = 0.0f;
                                w5 = q2.lo;
                                w1 = q2.hi;
                                w3 = q3.lo;
                                w2 = q3.hi;
                            }
                        }
                    }
                    int32_t n6{};
                    if (!xlt(x10, x2))
                        n6 = at<int32_t>(p4 + 12);
                    else
                    {
                        q128 q4 = at<q128>(fr + 16);
                        p1->q_0000 = q4;
                        n6 = at<int32_t>(p4 + 12);
                        w3 = 1ull;
                        x2 = x10;
                        w4 = q4.hi;
                    }
                    if (n4 + 1 >= n6)
                    {
                        n2 = (uint32_t)w5;
                        break;
                    }
                    x3 = at<float>(p5 + 12);
                    p5 += 12;
                    n4 += 1;
                }
            }
        }
        if (n3 - 1 < 0)
            break;
        n2 += 4;
        n3 -= 1;
    }
    vu.set(31, x1);
    vu.hset(2, w4);
    vu.hset(6, w1);
    vu.hset(7, w2);
    return w3;
}

// disp_camera_vs_ofst_cntrl_position (0x14124e8)
int32_t disp_camera_vs_ofst_cntrl_position(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    at<float>(fr + 8) = 0.5f;
    at<float>(fr) = 1.0f;
    at<float>(fr + 12) = x1;
    at<float>(fr + 4) = 0.5f;
    int32_t n7 = 18855384;
    int32_t n8 = 9;
    int32_t n9 = 18874368;
    float x9 = 0.5f;
    for (;;)
    {
        tick(32);
        const uint32_t p1 = at<int32_t>(n7);
        if (p1 != 0)
        {
            n9 = at<int32_t>(p1 + 12);
            uint32_t p2 = at<int32_t>(p1 + 16);
            if (n9 > 0)
            {
                float x10 = at<float>(p2);
                int32_t n10 = 0;
                for (;;)
                {
                    tick(32);
                    at<float>(fr + 32) = x10;
                    at<float>(fr + 36) = at<float>(p2 + 4);
                    const float x11 = at<float>(p2 + 8);
                    at<float>(fr + 44) = 1.0f;
                    at<float>(fr + 40) = x11;
                    const uint64_t w1 = at<uint64_t>(fr + 40);
                    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                    at<uint64_t>(fr + 24) = w1;
                    slot::dyn(linkjal<0x14125b0u>(), fr + 16, fr, n1, n2, n3, n4, n5, n6, 2.0f, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x14125b8u);
                    const bool b1 = n10 + 1 < at<int32_t>(p1 + 12);
                    if (!b1)
                    {
                        n9 = (int32_t)(b1);
                        break;
                    }
                    x10 = at<float>(p2 + 12);
                    n10 += 1;
                    p2 += 12;
                }
            }
        }
        if (n8 - 1 < 0)
        {
            r_f0 = x9;
            return n9;
        }
        n7 += 4;
        n8 -= 1;
    }
}

// add_camera_vs_ofst_cntrl_param_segment (0x1412600)
int32_t add_camera_vs_ofst_cntrl_param_segment(int32_t n1)
{
    int32_t n2 = 18855384;
    int32_t n3 = 0;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(n2);
        if (n4 == 0)
        {
            at<int32_t>(n2) = n1;
            return n4;
        }
        const bool b1 = n3 + 1 < 10;
        if (!b1)
        {
            trap(0x1412638u);
            return (int32_t)(b1);
        }
        n2 += 4;
        n3 += 1;
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void gamecore_sub_0140C268_0x140c268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c268u); float r1; e.si(2, nb::gamecore_sub_0140C268(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriAdjustment_0x140c3d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c3d0u); e.si(2, nb::SCRFuncYamoriAdjustment(e.i(4), e.i(10), e.f(12), e.i(29))); }
void a6ad::SCRYamori2BeginStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c820u); e.si(2, nb::SCRYamori2BeginStand(e.i(4))); }
void SCRYamori2BeginStand_0x140c820(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20SCRYamori2BeginStandEPhP12R5900ContextP10PS2Runtime", { a6ad::SCRYamori2BeginStand(m, c, r); })
void a6ad::SCRYamoriBReadyToBreeze(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c840u); e.si(2, nb::SCRYamoriBReadyToBreeze(e.i(4))); }
void SCRYamoriBReadyToBreeze_0x140c840(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad23SCRYamoriBReadyToBreezeEPhP12R5900ContextP10PS2Runtime", { a6ad::SCRYamoriBReadyToBreeze(m, c, r); })
void a6ad::SCRYamoriBReadyToBreeze2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c860u); e.si(2, nb::SCRYamoriBReadyToBreeze2(e.i(4))); }
void SCRYamoriBReadyToBreeze2_0x140c860(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad24SCRYamoriBReadyToBreeze2EPhP12R5900ContextP10PS2Runtime", { a6ad::SCRYamoriBReadyToBreeze2(m, c, r); })
void a7ad::SCRFuncYamoriBDamageCheckInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c880u); float r1; e.si(2, nb::SCRFuncYamoriBDamageCheckInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBDamageCheckInit_0x140c880(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad29SCRFuncYamoriBDamageCheckInitEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBDamageCheckInit(m, c, r); })
void SCRFuncYamoriBDamageCheckMain_0x140c8c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c8c8u); e.si(2, nb::SCRFuncYamoriBDamageCheckMain(e.i(4), e.f(12), e.i(29))); }
void a7ad::SCRConditionYamoriBDamageCheckFrontR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ca40u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckFrontR(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckFrontR_0x140ca40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad36SCRConditionYamoriBDamageCheckFrontREPhP12R5900ContextP10PS2Runtime", { a7ad::SCRConditionYamoriBDamageCheckFrontR(m, c, r); })
void a7ad::SCRConditionYamoriBDamageCheckBackR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ca78u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckBackR(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckBackR_0x140ca78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad35SCRConditionYamoriBDamageCheckBackREPhP12R5900ContextP10PS2Runtime", { a7ad::SCRConditionYamoriBDamageCheckBackR(m, c, r); })
void a7ad::SCRConditionYamoriBDamageCheckFrontL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cab0u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckFrontL(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckFrontL_0x140cab0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad36SCRConditionYamoriBDamageCheckFrontLEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRConditionYamoriBDamageCheckFrontL(m, c, r); })
void a7ad::SCRConditionYamoriBDamageCheckBackL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cae8u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckBackL(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckBackL_0x140cae8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad35SCRConditionYamoriBDamageCheckBackLEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRConditionYamoriBDamageCheckBackL(m, c, r); })
void SCRFuncYamoriBSendKLeftStandUpLey_0x140cb20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cb20u); float r1; e.sl(2, nb::SCRFuncYamoriBSendKLeftStandUpLey(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a7ad::SCRFuncYamoriBSetCalcPosOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cd28u); e.si(2, nb::SCRFuncYamoriBSetCalcPosOffset(e.i(4), e.f(12), e.i(29))); }
void SCRFuncYamoriBSetCalcPosOffset_0x140cd28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad30SCRFuncYamoriBSetCalcPosOffsetEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBSetCalcPosOffset(m, c, r); })
void SCRFuncYamoriBSetAttainPointForAttack_0x140cd50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cd50u); float r1; e.sl(2, nb::SCRFuncYamoriBSetAttainPointForAttack(e.i(4), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBSetAttainPointForWindAttack_0x140cdd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cdd0u); e.sl(2, nb::SCRFuncYamoriBSetAttainPointForWindAttack(e.i(4), e.f(12), e.i(29))); }
void SCRConditionYamoriBChangeAttainPointForAttack_0x140d048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d048u); e.si(2, nb::SCRConditionYamoriBChangeAttainPointForAttack(e.i(4), e.i(6), e.i(29))); }
void a7ad::SCRFuncYamoriBSetBreathVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d0b0u); e.si(2, nb::SCRFuncYamoriBSetBreathVolume(e.i(4), e.i(10), e.i(29))); }
void SCRFuncYamoriBSetBreathVolume_0x140d0b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad29SCRFuncYamoriBSetBreathVolumeEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBSetBreathVolume(m, c, r); })
void a7ad::SCRFuncYamoriBGounrdAttackMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d0d8u); e.si(2, nb::SCRFuncYamoriBGounrdAttackMain(e.i(4), e.i(29))); }
void SCRFuncYamoriBGounrdAttackMain_0x140d0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad30SCRFuncYamoriBGounrdAttackMainEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBGounrdAttackMain(m, c, r); })
void a7ad::SCRFuncYamoriBSetRandomRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d150u); e.si(2, nb::SCRFuncYamoriBSetRandomRadius(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncYamoriBSetRandomRadius_0x140d150(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad29SCRFuncYamoriBSetRandomRadiusEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBSetRandomRadius(m, c, r); })
void a7ad::SCRFuncYamoriBSetRandomRadius2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d198u); e.si(2, nb::SCRFuncYamoriBSetRandomRadius2(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncYamoriBSetRandomRadius2_0x140d198(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad30SCRFuncYamoriBSetRandomRadius2EPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBSetRandomRadius2(m, c, r); })
void a7ad::SCRFuncYamoriBUnsetRandom(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d1e0u); e.si(2, nb::SCRFuncYamoriBUnsetRandom(e.i(4), e.i(29))); }
void SCRFuncYamoriBUnsetRandom_0x140d1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad25SCRFuncYamoriBUnsetRandomEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBUnsetRandom(m, c, r); })
void a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d208u); e.si(2, nb::SCRFuncYamoriBSetAttackPosAndGazePosInit(e.i(4), e.i(29))); }
void SCRFuncYamoriBSetAttackPosAndGazePosInit_0x140d208(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad40SCRFuncYamoriBSetAttackPosAndGazePosInitEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(m, c, r); })
void SCRFuncYamoriBSetAttackPosAndGazePosMain_0x140d228(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d228u); e.si(2, nb::SCRFuncYamoriBSetAttackPosAndGazePosMain(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void a7ad::SCRFuncYamoriBSetBellyDamageParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4b8u); e.si(2, nb::SCRFuncYamoriBSetBellyDamageParam(e.i(4), e.f(12), e.i(29))); }
void SCRFuncYamoriBSetBellyDamageParam_0x140d4b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad33SCRFuncYamoriBSetBellyDamageParamEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBSetBellyDamageParam(m, c, r); })
void a7ad::SCRFuncYamoriBSetBellyDamageInitWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4e0u); float r1; e.si(2, nb::SCRFuncYamoriBSetBellyDamageInitWork(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBSetBellyDamageInitWork_0x140d4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad36SCRFuncYamoriBSetBellyDamageInitWorkEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBSetBellyDamageInitWork(m, c, r); })
void a7ad::SCRConditionYamoriBLessBellyDamageProgress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d510u); float r1; e.si(2, nb::SCRConditionYamoriBLessBellyDamageProgress(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBLessBellyDamageProgress_0x140d510(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad42SCRConditionYamoriBLessBellyDamageProgressEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRConditionYamoriBLessBellyDamageProgress(m, c, r); })
void a7ad::SCRConditionYamoriBBellyDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d548u); e.si(2, nb::SCRConditionYamoriBBellyDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionYamoriBBellyDamageCheck_0x140d548(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad35SCRConditionYamoriBBellyDamageCheckEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRConditionYamoriBBellyDamageCheck(m, c, r); })
void SCRFuncYamoriBSetAttainPos_0x140d578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d578u); e.sl(2, nb::SCRFuncYamoriBSetAttainPos(e.i(4), e.i(6), e.i(29))); }
void a7ad::SCRFuncYamoriBSetAttainPosForGroundAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d640u); e.sl(2, nb::SCRFuncYamoriBSetAttainPosForGroundAttack(e.i(4), e.i(29))); }
void SCRFuncYamoriBSetAttainPosForGroundAttack_0x140d640(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad41SCRFuncYamoriBSetAttainPosForGroundAttackEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBSetAttainPosForGroundAttack(m, c, r); })
void a7ad::SCRFuncYamoriBAimInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d6f0u); e.sl(2, nb::SCRFuncYamoriBAimInit(e.i(4), e.f(13), e.i(29))); }
void SCRFuncYamoriBAimInit_0x140d6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad21SCRFuncYamoriBAimInitEPhP12R5900ContextP10PS2Runtime", { a7ad::SCRFuncYamoriBAimInit(m, c, r); })
void nico_yamoriArmRightTexEnd_0x140d7b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d7b0u); e.si(2, nb::nico_yamoriArmRightTexEnd(e.i(29))); }
void nico_yamoriArmRightTexStart_0x140d7e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d7e8u); e.si(2, nb::nico_yamoriArmRightTexStart(e.i(29))); }
void nico_yamoriArmLeftTexEnd_0x140d828(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d828u); e.si(2, nb::nico_yamoriArmLeftTexEnd(e.i(29))); }
void nico_yamoriArmLeftTexStart_0x140d860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d860u); e.si(2, nb::nico_yamoriArmLeftTexStart(e.i(29))); }
void nico_yamoriLegRightTexEnd_0x140d8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d8a0u); e.si(2, nb::nico_yamoriLegRightTexEnd(e.i(29))); }
void nico_yamoriLegRightTexStart_0x140d8d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d8d8u); e.si(2, nb::nico_yamoriLegRightTexStart(e.i(29))); }
void nico_yamoriLegLeftTexEnd_0x140d918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d918u); e.si(2, nb::nico_yamoriLegLeftTexEnd(e.i(29))); }
void nico_yamoriLegLeftTexStart_0x140d950(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d950u); e.si(2, nb::nico_yamoriLegLeftTexStart(e.i(29))); }
void nico_yamoriAllTexEnd_0x140d990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d990u); e.si(2, nb::nico_yamoriAllTexEnd(e.i(29))); }
void nico_yamoriAllTexStart_0x140da30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140da30u); e.si(2, nb::nico_yamoriAllTexStart(e.i(29))); }
void a6ad::gamecore_sub_0140DAD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dad8u); nb::gamecore_sub_0140DAD8(); }
void gamecore_sub_0140DAD8_0x140dad8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21gamecore_sub_0140DAD8EPhP12R5900ContextP10PS2Runtime", { a6ad::gamecore_sub_0140DAD8(m, c, r); })
void gamecore_sub_0140DAE0_0x140dae0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dae0u); float r1; e.si(2, nb::gamecore_sub_0140DAE0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_0140DB90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140db90u); e.sf(0, nb::gamecore_sub_0140DB90(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0140DB90_0x140db90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140DB90EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140DB90(m, c, r); })
void lift_d1::gamecore_sub_0140DD30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dd30u); e.sf(0, nb::gamecore_sub_0140DD30(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0140DD30_0x140dd30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140DD30EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140DD30(m, c, r); })
void lift_d1::demo_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140deb0u); float r1; e.si(2, nb::demo_common(e.i(29), r1)); e.sf(0, r1); }
void demo_common_0x140deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d111demo_commonEPhP12R5900ContextP10PS2Runtime", { lift_d1::demo_common(m, c, r); })
void lift_d1::demoManBootRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e2f0u); nb::demoManBootRequest(e.i(4), e.i(29)); }
void demoManBootRequest_0x140e2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118demoManBootRequestEPhP12R5900ContextP10PS2Runtime", { lift_d1::demoManBootRequest(m, c, r); })
void lift_d1::demoManBootChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e328u); e.si(2, nb::demoManBootChk(e.i(4), e.i(29))); }
void demoManBootChk_0x140e328(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114demoManBootChkEPhP12R5900ContextP10PS2Runtime", { lift_d1::demoManBootChk(m, c, r); })
void lift_d1::demoManStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e350u); nb::demoManStart(e.i(4), e.i(5), e.i(29)); }
void demoManStart_0x140e350(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112demoManStartEPhP12R5900ContextP10PS2Runtime", { lift_d1::demoManStart(m, c, r); })
void lift_d1::demoManChkStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e398u); e.si(2, nb::demoManChkStart(e.i(4), e.i(29))); }
void demoManChkStart_0x140e398(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115demoManChkStartEPhP12R5900ContextP10PS2Runtime", { lift_d1::demoManChkStart(m, c, r); })
void lift_d1::demoManEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e3c0u); nb::demoManEnd(e.i(4), e.i(29)); }
void demoManEnd_0x140e3c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d110demoManEndEPhP12R5900ContextP10PS2Runtime", { lift_d1::demoManEnd(m, c, r); })
void a7ad::demoManChkLoadFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e468u); e.si(2, nb::demoManChkLoadFinish(e.i(4), e.i(29))); }
void demoManChkLoadFinish_0x140e468(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad20demoManChkLoadFinishEPhP12R5900ContextP10PS2Runtime", { a7ad::demoManChkLoadFinish(m, c, r); })
void demoManSkip_0x140e4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e4b0u); nb::demoManSkip(e.i(4), e.i(5), e.i(29)); }
void a7ad::IsForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e4e8u); e.si(2, nb::IsForwardTime__DemoMan(e.i(4), e.f(12), e.i(29))); }
void IsForwardTime__DemoMan_0x140e4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad22IsForwardTime__DemoManEPhP12R5900ContextP10PS2Runtime", { a7ad::IsForwardTime__DemoMan(m, c, r); })
void a7ad::ForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e540u); nb::ForwardTime__DemoMan(e.i(4), e.f(12), e.i(29)); }
void ForwardTime__DemoMan_0x140e540(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad20ForwardTime__DemoManEPhP12R5900ContextP10PS2Runtime", { a7ad::ForwardTime__DemoMan(m, c, r); })
void lift_d1::gamecore_sub_0140E598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e598u); float r1; e.si(2, nb::gamecore_sub_0140E598(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140E598_0x140e598(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140E598EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140E598(m, c, r); })
void lift_d1::player_collision_check_direct_water_surface_plus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e5c0u); e.si(2, nb::player_collision_check_direct_water_surface_plus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_water_surface_plus_0x140e5c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d148player_collision_check_direct_water_surface_plusEPhP12R5900ContextP10PS2Runtime", { lift_d1::player_collision_check_direct_water_surface_plus(m, c, r); })
void lift_d1::get_camera_collision_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e788u); nb::get_camera_collision_data(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void get_camera_collision_data_0x140e788(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125get_camera_collision_dataEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_camera_collision_data(m, c, r); })
void lift_d1::gamecore_sub_0140EBD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ebd0u); e.si(2, nb::gamecore_sub_0140EBD0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void gamecore_sub_0140EBD0_0x140ebd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140EBD0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140EBD0(m, c, r); })
void lift_d1::acted_camera_warp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ee50u); e.si(2, nb::acted_camera_warp(e.i(4))); }
void acted_camera_warp_0x140ee50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117acted_camera_warpEPhP12R5900ContextP10PS2Runtime", { lift_d1::acted_camera_warp(m, c, r); })
void lift_d1::player_collision_check_direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f0c8u); e.si(2, nb::player_collision_check_direct(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_0x140f0c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129player_collision_check_directEPhP12R5900ContextP10PS2Runtime", { lift_d1::player_collision_check_direct(m, c, r); })
void lift_d1::is_hit_cam_opt_leave_collision_attribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f1d0u); e.si(2, nb::is_hit_cam_opt_leave_collision_attribute(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void is_hit_cam_opt_leave_collision_attribute_0x140f1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140is_hit_cam_opt_leave_collision_attributeEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_hit_cam_opt_leave_collision_attribute(m, c, r); })
void lift_d1::create_camera_collisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f2d8u); nb::create_camera_collisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.i(29)); }
void create_camera_collisionDB_0x140f2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125create_camera_collisionDBEPhP12R5900ContextP10PS2Runtime", { lift_d1::create_camera_collisionDB(m, c, r); })
void lift_d1::get_camera_collision_data_base_filter_radius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f418u); e.sf(0, nb::get_camera_collision_data_base_filter_radius(e.f(12), e.f(13), e.f(14))); }
void get_camera_collision_data_base_filter_radius_0x140f418(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d144get_camera_collision_data_base_filter_radiusEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_camera_collision_data_base_filter_radius(m, c, r); })
void lift_d1::camera_collision_check_with_keep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f448u); float r1; e.si(2, nb::camera_collision_check_with_keep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void camera_collision_check_with_keep_0x140f448(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132camera_collision_check_with_keepEPhP12R5900ContextP10PS2Runtime", { lift_d1::camera_collision_check_with_keep(m, c, r); })
void lift_d1::check_camera_position_float_by_collision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f618u); e.si(2, nb::check_camera_position_float_by_collision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29))); }
void check_camera_position_float_by_collision_0x140f618(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140check_camera_position_float_by_collisionEPhP12R5900ContextP10PS2Runtime", { lift_d1::check_camera_position_float_by_collision(m, c, r); })
void lift_d1::get_camera_position_float_by_hit_collision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f7d0u); nb::get_camera_position_float_by_hit_collision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29)); }
void get_camera_position_float_by_hit_collision_0x140f7d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d142get_camera_position_float_by_hit_collisionEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_camera_position_float_by_hit_collision(m, c, r); })
void lift_d1::constructor_camera_collision_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f9e8u); nb::constructor_camera_collision_data(e.i(4), e.i(29)); }
void constructor_camera_collision_data_0x140f9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133constructor_camera_collision_dataEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_collision_data(m, c, r); })
void lift_d1::reset_camera_collision_data_except_slide_move_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fa28u); nb::reset_camera_collision_data_except_slide_move_ratio(e.i(4), e.i(29)); }
void reset_camera_collision_data_except_slide_move_ratio_0x140fa28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d151reset_camera_collision_data_except_slide_move_ratioEPhP12R5900ContextP10PS2Runtime", { lift_d1::reset_camera_collision_data_except_slide_move_ratio(m, c, r); })
void lift_d1::gamecore_sub_0140FA58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fa58u); e.si(2, nb::gamecore_sub_0140FA58(e.i(4), e.i(5))); }
void gamecore_sub_0140FA58_0x140fa58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140FA58EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140FA58(m, c, r); })
void lift_d1::gamecore_sub_0140FAD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fad8u); float r1; e.si(2, nb::gamecore_sub_0140FAD8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140FAD8_0x140fad8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140FAD8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140FAD8(m, c, r); })
void lift_d1::gamecore_sub_0140FB20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fb20u); nb::gamecore_sub_0140FB20(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_0140FB20_0x140fb20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140FB20EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140FB20(m, c, r); })
void lift_d1::gamecore_sub_0140FCB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fcb0u); e.si(2, nb::gamecore_sub_0140FCB0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_0140FCB0_0x140fcb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140FCB0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140FCB0(m, c, r); })
void lift_d1::gamecore_sub_0140FE00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe00u); e.sf(0, nb::gamecore_sub_0140FE00(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE00_0x140fe00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140FE00EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140FE00(m, c, r); })
void lift_d1::gamecore_sub_0140FE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe20u); e.sf(0, nb::gamecore_sub_0140FE20(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_0140FE20_0x140fe20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140FE20EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140FE20(m, c, r); })
void lift_d1::gamecore_sub_0140FE50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe50u); e.sf(0, nb::gamecore_sub_0140FE50(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE50_0x140fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140FE50EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140FE50(m, c, r); })
void lift_d1::gamecore_sub_0140FE70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe70u); e.si(2, nb::gamecore_sub_0140FE70(e.f(12))); }
void gamecore_sub_0140FE70_0x140fe70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0140FE70EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0140FE70(m, c, r); })
void lift_d1::constructor_camera_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fea0u); nb::constructor_camera_default_angle(e.i(4), e.i(29)); }
void constructor_camera_default_angle_0x140fea0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132constructor_camera_default_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_default_angle(m, c, r); })
void lift_d1::gamecore_sub_01410240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410240u); nb::gamecore_sub_01410240(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.f(12), e.i(29)); }
void gamecore_sub_01410240_0x1410240(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01410240EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01410240(m, c, r); })
void lift_d1::get_base_default_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410460u); float r1; e.si(2, nb::get_base_default_direction(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void get_base_default_direction_0x1410460(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126get_base_default_directionEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_base_default_direction(m, c, r); })
void lift_d1::gamecore_sub_014108C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14108c8u); float r1; e.si(2, nb::gamecore_sub_014108C8(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_014108C8_0x14108c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014108C8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014108C8(m, c, r); })
void lift_d1::get_cur_attr_camera_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14109f8u); e.si(2, nb::get_cur_attr_camera_default_angle(e.i(4))); }
void get_cur_attr_camera_default_angle_0x14109f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133get_cur_attr_camera_default_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_cur_attr_camera_default_angle(m, c, r); })
void lift_d1::is_safety_camera_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a10u); e.si(2, nb::is_safety_camera_default_angle(e.i(4))); }
void is_safety_camera_default_angle_0x1410a10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130is_safety_camera_default_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_safety_camera_default_angle(m, c, r); })
void lift_d1::is_must_reach_normal_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a38u); e.si(2, nb::is_must_reach_normal_default_angle(e.i(4), e.i(29))); }
void is_must_reach_normal_default_angle_0x1410a38(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134is_must_reach_normal_default_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_must_reach_normal_default_angle(m, c, r); })
void lift_d1::gamecore_sub_01410A90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a90u); nb::gamecore_sub_01410A90(e.i(4)); }
void gamecore_sub_01410A90_0x1410a90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01410A90EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01410A90(m, c, r); })
void lift_d1::gamecore_sub_01410AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ab8u); e.sf(0, nb::gamecore_sub_01410AB8(e.i(4))); }
void gamecore_sub_01410AB8_0x1410ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01410AB8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01410AB8(m, c, r); })
void lift_d1::gamecore_sub_01410B48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410b48u); nb::gamecore_sub_01410B48(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29)); }
void gamecore_sub_01410B48_0x1410b48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01410B48EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01410B48(m, c, r); })
void lift_d1::gamecore_sub_01410C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410c78u); nb::gamecore_sub_01410C78(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void gamecore_sub_01410C78_0x1410c78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01410C78EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01410C78(m, c, r); })
void lift_d1::gamecore_sub_01410D58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410d58u); nb::gamecore_sub_01410D58(e.i(4), e.i(5), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01410D58_0x1410d58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01410D58EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01410D58(m, c, r); })
void lift_d1::gamecore_sub_01410E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410e20u); e.si(2, nb::gamecore_sub_01410E20(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01410E20_0x1410e20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01410E20EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01410E20(m, c, r); })
void lift_d1::gamecore_sub_01410EE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ee8u); nb::gamecore_sub_01410EE8(e.i(4), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01410EE8_0x1410ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01410EE8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01410EE8(m, c, r); })
void lift_d1::gamecore_sub_01410F68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410f68u); nb::gamecore_sub_01410F68(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01410F68_0x1410f68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01410F68EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01410F68(m, c, r); })
void lift_d1::gamecore_sub_01411090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411090u); nb::gamecore_sub_01411090(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01411090_0x1411090(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01411090EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01411090(m, c, r); })
void lift_d1::constructor_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411250u); nb::constructor_camera_dist_to_look_at(e.i(4)); }
void constructor_camera_dist_to_look_at_0x1411250(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134constructor_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_dist_to_look_at(m, c, r); })
void lift_d1::doit_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14112e8u); nb::doit_camera_dist_to_look_at(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_dist_to_look_at_0x14112e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127doit_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_camera_dist_to_look_at(m, c, r); })
void lift_d1::reset_time_interp_param_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411448u); nb::reset_time_interp_param_camera_dist_to_look_at(e.i(4)); }
void reset_time_interp_param_camera_dist_to_look_at_0x1411448(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d146reset_time_interp_param_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::reset_time_interp_param_camera_dist_to_look_at(m, c, r); })
void a6ad::begin_time_interp_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411460u); nb::begin_time_interp_camera_dist_to_look_at(e.i(4), e.f(12), e.f(13)); }
void begin_time_interp_camera_dist_to_look_at_0x1411460(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad40begin_time_interp_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { a6ad::begin_time_interp_camera_dist_to_look_at(m, c, r); })
void a6ad::set_stretch_phase_ratio_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411470u); nb::set_stretch_phase_ratio_camera_dist_to_look_at(e.i(4), e.f(12)); }
void set_stretch_phase_ratio_camera_dist_to_look_at_0x1411470(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad46set_stretch_phase_ratio_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { a6ad::set_stretch_phase_ratio_camera_dist_to_look_at(m, c, r); })
void a6ad::get_stretch_phase_ratio_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411478u); e.sf(0, nb::get_stretch_phase_ratio_camera_dist_to_look_at(e.i(4))); }
void get_stretch_phase_ratio_camera_dist_to_look_at_0x1411478(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad46get_stretch_phase_ratio_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { a6ad::get_stretch_phase_ratio_camera_dist_to_look_at(m, c, r); })
void lift_d1::is_acting_rewind_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411480u); e.si(2, nb::is_acting_rewind_camera_dist_to_look_at(e.i(4))); }
void is_acting_rewind_camera_dist_to_look_at_0x1411480(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139is_acting_rewind_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_acting_rewind_camera_dist_to_look_at(m, c, r); })
void lift_d1::get_rewind_begin_dist_to_target_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411490u); e.sf(0, nb::get_rewind_begin_dist_to_target_camera_dist_to_look_at(e.i(4), e.f(12))); }
void get_rewind_begin_dist_to_target_camera_dist_to_look_at_0x1411490(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d154get_rewind_begin_dist_to_target_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_rewind_begin_dist_to_target_camera_dist_to_look_at(m, c, r); })
void lift_d1::end_rewind_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14114b0u); nb::end_rewind_camera_dist_to_look_at(e.i(4)); }
void end_rewind_camera_dist_to_look_at_0x14114b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133end_rewind_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::end_rewind_camera_dist_to_look_at(m, c, r); })
void lift_d1::is_leave_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14114b8u); e.si(2, nb::is_leave_camera_dist_to_look_at(e.i(4))); }
void is_leave_camera_dist_to_look_at_0x14114b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131is_leave_camera_dist_to_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_leave_camera_dist_to_look_at(m, c, r); })
void lift_d1::gamecore_sub_014114D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14114d0u); e.si(2, nb::gamecore_sub_014114D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014114D0_0x14114d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014114D0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014114D0(m, c, r); })
void lift_d1::gamecore_sub_01411608(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411608u); e.si(2, nb::gamecore_sub_01411608(e.i(4), e.i(5), e.f(12), e.i(29))); }
void gamecore_sub_01411608_0x1411608(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01411608EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01411608(m, c, r); })
void lift_d1::gamecore_sub_01411708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411708u); nb::gamecore_sub_01411708(e.i(4), e.i(5)); }
void gamecore_sub_01411708_0x1411708(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01411708EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01411708(m, c, r); })
void lift_d1::gamecore_sub_01411728(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411728u); e.sf(0, nb::gamecore_sub_01411728(e.i(4), e.i(5), e.i(6), e.f(12))); }
void gamecore_sub_01411728_0x1411728(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01411728EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01411728(m, c, r); })
void lift_d1::doit_camera_etc_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411808u); nb::doit_camera_etc_condition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_etc_condition_0x1411808(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125doit_camera_etc_conditionEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_camera_etc_condition(m, c, r); })
void lift_d1::constructor_camera_etc_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14119c0u); nb::constructor_camera_etc_condition(e.i(4)); }
void constructor_camera_etc_condition_0x14119c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132constructor_camera_etc_conditionEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_etc_condition(m, c, r); })
void lift_d1::set_post_boss_dead_playable_flag_camera_etc_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411aa8u); nb::set_post_boss_dead_playable_flag_camera_etc_condition(e.i(4), e.i(5)); }
void set_post_boss_dead_playable_flag_camera_etc_condition_0x1411aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d153set_post_boss_dead_playable_flag_camera_etc_conditionEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_post_boss_dead_playable_flag_camera_etc_condition(m, c, r); })
void lift_d1::gamecore_sub_01411AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ad0u); nb::gamecore_sub_01411AD0(e.i(4)); }
void gamecore_sub_01411AD0_0x1411ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01411AD0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01411AD0(m, c, r); })
void lift_d1::gamecore_sub_01411AF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411af8u); nb::gamecore_sub_01411AF8(e.i(4)); }
void gamecore_sub_01411AF8_0x1411af8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01411AF8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01411AF8(m, c, r); })
void lift_d1::gamecore_sub_01411B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411b18u); nb::gamecore_sub_01411B18(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01411B18_0x1411b18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01411B18EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01411B18(m, c, r); })
void lift_d1::doit_camera_final_update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411c18u); float r1; e.sl(2, nb::doit_camera_final_update(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void doit_camera_final_update_0x1411c18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124doit_camera_final_updateEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_camera_final_update(m, c, r); })
void lift_d1::gamecore_sub_01411ED0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ed0u); e.sf(0, nb::gamecore_sub_01411ED0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void gamecore_sub_01411ED0_0x1411ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01411ED0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01411ED0(m, c, r); })
void lift_d1::constructor_camera_final_update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412148u); nb::constructor_camera_final_update(e.i(4)); }
void constructor_camera_final_update_0x1412148(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131constructor_camera_final_updateEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_final_update(m, c, r); })
void lift_d1::gamecore_sub_014121B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14121b0u); e.sf(0, nb::gamecore_sub_014121B0(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void gamecore_sub_014121B0_0x14121b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014121B0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014121B0(m, c, r); })
void lift_d1::reset_camera_vs_ofst_cntrl_param_segment_array(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14122f8u); nb::reset_camera_vs_ofst_cntrl_param_segment_array(); }
void reset_camera_vs_ofst_cntrl_param_segment_array_0x14122f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d146reset_camera_vs_ofst_cntrl_param_segment_arrayEPhP12R5900ContextP10PS2Runtime", { lift_d1::reset_camera_vs_ofst_cntrl_param_segment_array(m, c, r); })
void lift_d1::get_nearest_camera_vs_ofst_cntrl_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412320u); e.sl(2, nb::get_nearest_camera_vs_ofst_cntrl_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void get_nearest_camera_vs_ofst_cntrl_position_0x1412320(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d141get_nearest_camera_vs_ofst_cntrl_positionEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_nearest_camera_vs_ofst_cntrl_position(m, c, r); })
void disp_camera_vs_ofst_cntrl_position_0x14124e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14124e8u); float r1; e.si(2, nb::disp_camera_vs_ofst_cntrl_position(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::add_camera_vs_ofst_cntrl_param_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412600u); e.si(2, nb::add_camera_vs_ofst_cntrl_param_segment(e.i(4))); }
void add_camera_vs_ofst_cntrl_param_segment_0x1412600(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138add_camera_vs_ofst_cntrl_param_segmentEPhP12R5900ContextP10PS2Runtime", { lift_d1::add_camera_vs_ofst_cntrl_param_segment(m, c, r); })
#endif
