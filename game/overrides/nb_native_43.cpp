// nb_native_43.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
            tick(8);
            CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(fr + 80), at<int32_t>(at<int32_t>(linked<0x13d136cu, 0x13d1370u>()) + 4), fr);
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

// nico_shamanStart (0x13d13a0)
void nico_shamanStart(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d13c8u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 15603, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d13dcu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13d13e8u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13d1404u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13d140cu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 15552, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d143cu);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 15548) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    tick(8);
    createUserPathWork(n1, p3 + 16, 0, 5.0f, 1e+01f, fr);
    tick(8);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    tick(8);
    setAttainRangeData(p3 + 16, fr, 0.0f, 1.0f, 3.1415925f, 1e+01f);
    tick(8);
    setCreateTempAttain(p3 + 16, 0);
    tick(8);
    getPointPosFromEvent(p3 + 16, 0, fr + 16);
    tick(8);
    setAttainmentPos(p3 + 16, fr + 16);
    const uint32_t p5 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d14e0u);
    tick(8);
    createHumanCtrlWork(p3 + 15472, at<int32_t>(p5 + 68), p3 + 16);
    tick(8);
    setAttainModePathWork(p3 + 16, 0);
    tick(8);
    _setExecBaseMoveWork(p3 + 15472, 1);
    tick(8);
    setDashHumanCtrlWork(p3 + 15472, 1);
    tick(8);
    setUserPathMode(p3 + 16, 0);
    at<int32_t>(p3 + 15536) = 0;
    at<float>(p3 + 15540) = 0.0f;
    at<int32_t>(p3 + 15544) = 0;
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x13d1538u);
    tick(8);
    setExecGazeIKWork(n4, 1);
    const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x13d154cu);
    tick(8);
    setGoingAngleGazeIKWork(n5, 8e+01f);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_013d15b0, 0, fr);
    slot::scrRunM(1, fr, xd, nd, 0x13d1578u);
    tick(8);
    isysJumpSubThread(g::a_013d0c30, p3);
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
            tick(8);
            x351 = adjustAnglePI(x350 + x350);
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

// AI_CheckDamage_SoundBow (0x13d5390)
int32_t AI_CheckDamage_SoundBow(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d53a0u);
    if (p1 != 0)
    {
        const int32_t n2 = at<int32_t>(p1);
        if (n2 != 3)
            return 0;
        if (at<int32_t>(p1 + 96) == n2)
            return 1;
    }
    return 0;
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
    int32_t n1{}, n2{}, n3{};
    uint32_t p3{}, nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    q128 q1{};
    n1 = get_main_cameraman_camera_obj();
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
            n9 = AI_CheckDamage_SoundBow(n1, fr);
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

// nico_SmallBatStart (0x13d85d8)
void nico_SmallBatStart(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d8600u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 1491, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d8614u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13d8620u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13d8634u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13d863cu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 1440, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d8668u);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 32) = n3;
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        vu.hset(3, w2);
        int32_t n6{}, n7{}, n5{}, n9{}, n8{}, n4{};
        const int32_t n10 = slot::SCRGetFirstObj(g::a_01465900, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x13d8690u);
        at<int32_t>(p3 + 36) = n10;
        if (n10 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13d8688u);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    tick(8);
    AI_InitAnimalWork(p3, 4);
    tick(8);
    AI_InitAnimalOptimize(p3 + 20);
    at<int32_t>(p3 + 424) = -1;
    at<int32_t>(p3 + 408) = -1;
    at<int32_t>(p3 + 436) = 7;
    at<int32_t>(p3 + 428) = 8;
    at<int32_t>(p3 + 52) = 1;
    at<int32_t>(p3 + 412) = 0;
    at<int32_t>(p3 + 416) = 0;
    at<int32_t>(p3 + 420) = 0;
    at<int32_t>(p3 + 40) = 0;
    at<int32_t>(p3 + 48) = 0;
    at<int32_t>(p3 + 44) = 0;
    at<int32_t>(p3 + 564) = 0;
    at<int32_t>(p3 + 440) = 0;
    at<int32_t>(p3 + 444) = 0;
    at<int32_t>(p3 + 448) = 0;
    at<int32_t>(p3 + 452) = 0;
    at<int32_t>(p3 + 456) = 0;
    at<int32_t>(p3 + 460) = 0;
    at<int32_t>(p3 + 464) = 0;
    at<q128>(p3 + 368) = g::q_001e0fc0;
    at<q128>(p3 + 528) = g::q_001e0f90;
    at<q128>(p3 + 544) = g::q_001e0f90;
    q128 q1 = g::q_001e0f90;
    at<q128>(p3 + 496) = q1;
    q128 q2 = g::q_001e0f90;
    at<int32_t>(p3 + 560) = 0;
    at<q128>(p3 + 512) = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    tick(8);
    Kite_InitKitePathPoint(p3 + 1264);
    tick(8);
    Kite_InitKitePathPoint(p3 + 1328);
    tick(8);
    Kite_InitKitePathPoint(p3 + 1392);
    tick(8);
    Kite_InitKitePathPoint(p3 + 1296);
    tick(8);
    Kite_InitKitePathPoint(p3 + 1360);
    tick(8);
    Kite_InitEventCheck(p3 + 1424);
    at<int32_t>(p3 + 1168) = 0;
    at<int32_t>(p3 + 1172) = 0;
    at<float>(p3 + 1232) = 0.0f;
    at<float>(p3 + 1236) = 0.0f;
    at<float>(p3 + 1240) = 0.0f;
    at<float>(p3 + 1244) = 1.0f;
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d8798u);
    q128 q3 = at<q128>(at<int32_t>(p5 + 308));
    at<q128>(p3 + 1248) = q3;
    at<q128>(p3 + 1184) = q3;
    at<q128>(p3 + 1216) = q3;
    at<q128>(p3 + 1200) = q3;
    at<q128>(p3 + 1264) = q3;
    at<q128>(p3 + 1392) = at<q128>(p3 + 1248);
    at<int32_t>(p3 + 628) = 1;
    at<int32_t>(p3 + 1168) = 0;
    at<int32_t>(p3 + 1172) = 0;
    at<int32_t>(p3 + 620) = 0;
    at<int32_t>(p3 + 624) = 0;
    const uint32_t p6 = at<int32_t>(p3 + 32);
    q128 q4 = g::q_001e0fa0;
    at<q128>(p3 + 592) = q4;
    q128 q5 = g::q_001e0fb0;
    at<int32_t>(p3 + 608) = 0;
    at<q128>(p3 + 352) = q5;
    at<int32_t>(p3 + 632) = 0;
    const float x1 = at<float>(p6 + 76);
    const float x2 = at<float>(p6 + 72);
    vu.hset(2, q4.hi);
    vu.hset(3, q5.hi);
    tick(8);
    Kite_InitKitePathWork(p3 + 640, n1, x2, x1);
    tick(8);
    Kite_SetAnimalID_KitePathWork(p3 + 640, 4);
    tick(8);
    gamecore_sub_013D84F0(p3, fr);
    const int32_t n11 = slot::isysGetThisSubThread(xd, nd, 0x13d882cu);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n11, g::a_013d8870, p3, fr);
    isysJumpSubThread(g::a_013d7e90, p3);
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
            tick(8);
            const int32_t n7 = GetGeometryPointerCollisionDB(fr + 80);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::st_boss_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0be0u); nb::st_boss_status(e.i(29)); }
void st_boss_status_0x13d0be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_boss_status(m, c, r); }
void gamecore_sub_013D0C30_0x13d0c30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0c30u); nb::gamecore_sub_013D0C30(e.i(4), e.i(29)); }
void nico_shamanStart_0x13d13a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d13a0u); nb::nico_shamanStart(e.i(29)); }
void a7ad::gamecore_sub_013D15B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15b0u); e.si(2, nb::gamecore_sub_013D15B0(e.i(4), e.i(29))); }
void gamecore_sub_013D15B0_0x13d15b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D15B0(m, c, r); }
void lift_d1::nico_sheathScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15d0u); nb::nico_sheathScript(e.i(29)); }
void nico_sheathScript_0x13d15d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_sheathScript(m, c, r); }
void a6ad::AI_UpdateVelocityXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2580u); float r1; e.si(2, nb::AI_UpdateVelocityXYZ(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_UpdateVelocityXYZ_0x13d2580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocityXYZ(m, c, r); }
void lift_d1::AI_GetRandomSphereOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2690u); float r1; e.si(2, nb::AI_GetRandomSphereOfs(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void AI_GetRandomSphereOfs_0x13d2690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomSphereOfs(m, c, r); }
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
void lift_d1::AI_CheckDamage_SoundBow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5390u); e.si(2, nb::AI_CheckDamage_SoundBow(e.i(5), e.i(29))); }
void AI_CheckDamage_SoundBow_0x13d5390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_SoundBow(m, c, r); }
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
void a6ad::AI_DebugDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5940u); nb::AI_DebugDir(); }
void AI_DebugDir_0x13d5940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_DebugDir(m, c, r); }
void a6ad::AI_DebugArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5948u); nb::AI_DebugArrow(); }
void AI_DebugArrow_0x13d5948(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_DebugArrow(m, c, r); }
void a6ad::AI_DebugCylinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5950u); nb::AI_DebugCylinder(); }
void AI_DebugCylinder_0x13d5950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_DebugCylinder(m, c, r); }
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
void a6ad::AIDebug_SetAdvertisePauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5998u); nb::AIDebug_SetAdvertisePauseFlag(); }
void AIDebug_SetAdvertisePauseFlag_0x13d5998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_SetAdvertisePauseFlag(m, c, r); }
void a6ad::getDebugAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a0u); e.si(2, nb::getDebugAdvertiseLoopFlag()); }
void getDebugAdvertiseLoopFlag_0x13d59a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAdvertiseLoopFlag(m, c, r); }
void a6ad::getDebugAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a8u); e.si(2, nb::getDebugAnimalMode()); }
void getDebugAnimalMode_0x13d59a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalMode(m, c, r); }
void a6ad::getDebugAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b0u); e.si(2, nb::getDebugAnimalDispType()); }
void getDebugAnimalDispType_0x13d59b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispType(m, c, r); }
void a6ad::getDebugAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b8u); e.si(2, nb::getDebugAnimalDispID()); }
void getDebugAnimalDispID_0x13d59b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispID(m, c, r); }
void a6ad::AIDebug_AdvertisePauseKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59c0u); nb::AIDebug_AdvertisePauseKey(); }
void AIDebug_AdvertisePauseKey_0x13d59c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_AdvertisePauseKey(m, c, r); }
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
void nico_SmallBatStart_0x13d85d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d85d8u); nb::nico_SmallBatStart(e.i(29)); }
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
#endif
